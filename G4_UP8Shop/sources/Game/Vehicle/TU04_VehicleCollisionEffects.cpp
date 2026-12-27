#include "Core/Utils/DecompTypes.h"
#include "TU04_VehicleCollisionEffects.h"












// recovered bodies (sources/Recovered)
extern "C" void g4r_62c940(void);
extern "C" void g4r_632350(void);
extern "C" void g4r_6385b0(void);
extern "C" void g4r_640e30(void);
extern "C" void g4r_64c7e0(void);
extern "C" void g4r_64c890(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_621650(void);
extern "C" void g4r_621960(void);
extern "C" void g4r_622970(void);
extern "C" void g4r_628fd0(void);
extern "C" void g4r_62eec0(void);
extern "C" void g4r_63ea30(void);
extern "C" void g4r_64f8f0(void);
extern "C" void g4r_652590(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_625580(void);
extern "C" void g4r_627840(void);
extern "C" void g4r_636c50(void);
extern "C" void g4r_638fa0(void);
extern "C" void g4r_63dd70(void);
extern "C" void g4r_63f620(void);
extern "C" void g4r_641c20(void);
extern "C" void g4r_6425e0(void);
extern "C" void g4r_644540(void);
extern "C" void g4r_6448a0(void);
extern "C" void g4r_644ac0(void);
extern "C" void g4r_644ed0(void);
extern "C" void g4r_647100(void);
extern "C" void g4r_6476c0(void);
extern "C" void g4r_648720(void);
extern "C" void g4r_648b10(void);
extern "C" void g4r_64b050(void);
extern "C" void g4r_650260(void);
extern "C" void g4r_6518f0(void);
extern "C" void g4r_652650(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_622ab0(void);
extern "C" void g4r_625220(void);
extern "C" void g4r_6262b0(void);
extern "C" void g4r_626c10(void);
extern "C" void g4r_628c60(void);
extern "C" void g4r_629350(void);
extern "C" void g4r_62f050(void);
extern "C" void g4r_639620(void);
extern "C" void g4r_64c270(void);
extern "C" void g4r_64cac0(void);
extern "C" void g4r_64d8c0(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_622ab0(void);
extern "C" void g4r_625220(void);
extern "C" void g4r_6262b0(void);
extern "C" void g4r_626c10(void);
extern "C" void g4r_628c60(void);
extern "C" void g4r_629350(void);
extern "C" void g4r_62f050(void);
extern "C" void g4r_639620(void);
extern "C" void g4r_64c270(void);
extern "C" void g4r_64cac0(void);
extern "C" void g4r_64d8c0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_63a530(void);

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_62a2a0(void);
}
extern "C" int g4_noop_ret0();

// ----------------------------------------------------------------------------
// Function: sub_61E7D0  (binary VA: 0x61e7d0)
// Original: sub_61E7D0
// ----------------------------------------------------------------------------
const char * sub_61E7D0()
{
  const char *result;
  typedef glf::TlsNode::Self *_g4_t_lpfunc;
  typedef glf::TlsNode::Self *_g4_t_lpfunca;
  typedef int _g4_t_v3;
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (0u + sizeof(_g4_t_lpfunc)) > _g4_s0 ? (0u + sizeof(_g4_t_lpfunc)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_lpfunca)) > _g4_s1 ? (0u + sizeof(_g4_t_lpfunca)) : _g4_s1,
    _g4_s3 = (29u + sizeof(_g4_t_v3)) > _g4_s2 ? (29u + sizeof(_g4_t_v3)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_lpfunc &lpfunc = *reinterpret_cast<_g4_t_lpfunc *>(_g4_sf + 0u);
  _g4_t_lpfunca &lpfunca = *reinterpret_cast<_g4_t_lpfunca *>(_g4_sf + 0u);
  _g4_t_v3 &v3 = *reinterpret_cast<_g4_t_v3 *>(_g4_sf + 29u);

  sub_1900D70(&unk_20D48FC);
  __cxa_atexit((void (*)(void *))sub_19014D0, &unk_20D48FC, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20D4900), "UNKNOWN", (int)(uintptr_t)(&v3));
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20D4900, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20D4904), "IMEI", (int)(uintptr_t)(&v3) + 1);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20D4904, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20D4908), "HDIDFV", (int)(uintptr_t)(&v3) + 2);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20D4908, &unk_20D1280);
  dword_20D4414 = (int)(uintptr_t)(&dword_20DE814);
  dword_20D4418 = (int)(uintptr_t)("Projectile");
  dword_20D490C = 1056964608;
  dword_20D4910 = 1056964608;
  dword_20D4914 = 1056964608;
  dword_20D4410 = 1920234601;
  __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &dword_20D4410, &unk_20D1280);
  dword_20D4408 = (int)(uintptr_t)(&dword_20DE814);
  dword_20D4404 = 1920234601;
  dword_20D440C = (int)(uintptr_t)("Weapon");
  __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &dword_20D4404, &unk_20D1280);
  dword_20D43E0 = *(uint32_t *)glf::TlsNode::GetHead(lpfunc);
  dword_20D43E4 = 1;
  dword_20D43EC = (int)(uintptr_t)(&unk_1C818B0);
  dword_20D43E8 = 0;
  dword_20D43F0 = 0;
  dword_20D43F4 = 0;
  dword_20D43F8 = 0;
  dword_20D43FC = 0;
  dword_20D4400 = 0;
  glf::TlsNode::Init((glf::TlsNode::Self *)&dword_20D43E0);
  *(uint32_t *)glf::TlsNode::GetHead(lpfunca) = (uint32_t)(uintptr_t)(&dword_20D43E0);
  __cxa_atexit((void (*)(void *))sub_5E7B40, &dword_20D43E0, &unk_20D1280);
  dword_20D43B0 = 0;
  __cxa_atexit((void (*)(void *))sub_5EB890, &dword_20D43B0, &unk_20D1280);
  dword_20D43A0 = 0;
  __cxa_atexit((void (*)(void *))sub_5EB890, &dword_20D43A0, &unk_20D1280);
  dword_20D432C = (int)(uintptr_t)(&dword_20D4324);
  dword_20D4330 = (int)(uintptr_t)(&dword_20D4324);
  dword_20D4344 = 0;
  dword_20D4348 = 0;
  dword_20D434C = 0;
  dword_20D4324 = 0;
  dword_20D4328 = 0;
  dword_20D4334 = 0;
  __cxa_atexit((void (*)(void *))g4_std::set_string_f21c9c::Destroy, &dword_20D4324 - 1, &unk_20D1280);
  dword_20D42F0 = 1920234601;
  dword_20D42F4 = (int)(uintptr_t)(&dword_20D61E8);
  dword_20D42F8 = (int)(uintptr_t)("SoundEmitter");
  __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &dword_20D42F0, &unk_20D1280);
  dword_20D42E4 = 1920234601;
  dword_20D42EC = (int)(uintptr_t)("SplineSoundEmitter");
  dword_20D42E8 = (int)(uintptr_t)(&dword_20D42F0);
  __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &dword_20D42E4, &unk_20D1280);
  dword_20D42D8 = 1920234601;
  dword_20D42E0 = (int)(uintptr_t)("VoxAmbienceZone");
  dword_20D42DC = (int)(uintptr_t)(&dword_20D42F0);
  result = (const char *)__cxa_atexit((void (*)(void *))(&g4_noop_ret0), &dword_20D42D8, &unk_20D1280);
  if ( byte_20D3F40 == 0 )
  {
    result = "static char const* boost::detail::sp_typeid_<T>::name() [with T = void]";
    byte_20D3F40 = 1;
    dword_20D3F50 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = void]");
  }
  if ( byte_20D5640 == 0 )
  {
    byte_20D5640 = 1;
    result = (const char *)__cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D53E0, &unk_20D1280);
  }
  if ( byte_20D5650 == 0 )
  {
    byte_20D5650 = 1;
    return (const char *)sub_605B50();
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_61EB70  (binary VA: 0x61eb70)
// Original: sub_61EB70
// ----------------------------------------------------------------------------
int sub_61EB70(int a1, int a2)
{
  return sub_61EB80(a1 - 4, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_61EB80  (binary VA: 0x61eb80)
// Original: sub_61EB80
// ----------------------------------------------------------------------------
int sub_61EB80(int a1, int a2)
{
  return G4_VCALL<int>(a2, 8);
}

// ----------------------------------------------------------------------------
// Function: nullsub_78  (binary VA: 0x61eba8)
// Original: nullsub_78
// ----------------------------------------------------------------------------
void nullsub_78()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_79  (binary VA: 0x61ebb8)
// Original: nullsub_79
// ----------------------------------------------------------------------------
void nullsub_79()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_80  (binary VA: 0x61ebc8)
// Original: nullsub_80
// ----------------------------------------------------------------------------
void nullsub_80()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_61EBD0  (binary VA: 0x61ebd0)
// Original: sub_61EBD0
// ----------------------------------------------------------------------------
uint32_t * sub_61EBD0(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_204BDA8);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: nullsub_81  (binary VA: 0x61ebf8)
// Original: nullsub_81
// ----------------------------------------------------------------------------
void nullsub_81()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_82  (binary VA: 0x61ec08)
// Original: nullsub_82
// ----------------------------------------------------------------------------
void nullsub_82()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_83  (binary VA: 0x61ec18)
// Original: nullsub_83
// ----------------------------------------------------------------------------
void nullsub_83()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_84  (binary VA: 0x61ec28)
// Original: nullsub_84
// ----------------------------------------------------------------------------
void nullsub_84()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_85  (binary VA: 0x61ec38)
// Original: nullsub_85
// ----------------------------------------------------------------------------
void nullsub_85()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_86  (binary VA: 0x61ec48)
// Original: nullsub_86
// ----------------------------------------------------------------------------
void nullsub_86()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_61EC50  (binary VA: 0x61ec50)
// Original: sub_61EC50
// ----------------------------------------------------------------------------
uint32_t * sub_61EC50(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_204BDA8);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: nullsub_87  (binary VA: 0x61ec78)
// Original: nullsub_87
// ----------------------------------------------------------------------------
void nullsub_87()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_88  (binary VA: 0x61ec88)
// Original: nullsub_88
// ----------------------------------------------------------------------------
void nullsub_88()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_89  (binary VA: 0x61ec98)
// Original: nullsub_89
// ----------------------------------------------------------------------------
void nullsub_89()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_61ECA0  (binary VA: 0x61eca0)
// Original: sub_61ECA0
// ----------------------------------------------------------------------------
uint32_t * sub_61ECA0(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_204BDA8);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: nullsub_90  (binary VA: 0x61ecc8)
// Original: nullsub_90
// ----------------------------------------------------------------------------
void nullsub_90()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_61ECD0  (binary VA: 0x61ecd0)
// Original: sub_61ECD0
// ----------------------------------------------------------------------------
int sub_61ECD0(uint32_t *a1)
{
  int (***v1)(uint32_t);
  int result;

  *a1 = (uint32_t)(uintptr_t)(&off_204B628);
  v1 = (int (***)(uint32_t))(a1 + 157);
  do
  {
    v1 -= 26;
    result = (**v1)((uint32_t)(uintptr_t)(v1));
  }
  while ( a1 + 1 != (uint32_t *)(v1) );
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_61ED30  (binary VA: 0x61ed30)
// Original: sub_61ED30
// ----------------------------------------------------------------------------
int sub_61ED30(int a1, int a2)
{
  *(uint32_t *)(a1 + 8) += a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_61ED40  (binary VA: 0x61ed40)
// Original: sub_61ED40
// ----------------------------------------------------------------------------
int sub_61ED40(int a1)
{
  return *(uint32_t *)(a1 + 24);
}

// ----------------------------------------------------------------------------
// Function: sub_61ED50  (binary VA: 0x61ed50)
// Original: sub_61ED50
// ----------------------------------------------------------------------------
bool sub_61ED50(int a1, int a2)
{
  return *(uint32_t *)(a1 + 20) == a2;
}

// ----------------------------------------------------------------------------
// Function: sub_61ED60  (binary VA: 0x61ed60)
// Original: sub_61ED60
// ----------------------------------------------------------------------------
float * sub_61ED60(float *a1)
{
  float *result;
  int v2;
  float *v3;
  float v4; // xmm1_4
  float v5; // xmm0_4
  float v6; // xmm0_4
  int v7;
  float v8; // xmm0_4

  result = a1;
  v2 = (int)(uintptr_t)(a1) - *((uint32_t *)a1 + 1) + 4;
  a1[3] = *(float *)(v2 + 844);
  v3 = *((float **)a1 + 2);
  *(float *)(v2 + 552) = v3[2];
  v4 = v3[3];
  v5 = v3[2];
  if ( v5 > v4 )
  {
    v3[3] = v5;
    v6 = 0.0;
  }
  else
  {
    v6 = v4 - v5;
  }
  v3[1] = v6;
  v7 = *((uint32_t *)a1 + 2);
  v8 = *(float *)(v7 + 4);
  if ( v8 == 0.0 )
    a1[5] = 0.0;
  else
    a1[5] = *(float *)(v7 + 84) / v8;
  return result;
}

// ----------------------------------------------------------------------------
// Function: nullsub_91  (binary VA: 0x61ede8)
// Original: nullsub_91
// ----------------------------------------------------------------------------
void nullsub_91()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_61EDF0  (binary VA: 0x61edf0)
// Original: sub_61EDF0
// ----------------------------------------------------------------------------
int sub_61EDF0(int a1, int a2, uint32_t *a3, int a4, uint32_t *a5)
{
  *(uint8_t *)(a1 + 34) = 1;
  *(uint8_t *)(a1 + 33) = 0;
  *(uint32_t *)(a1 + 64) = 0;
  *(uint32_t *)(a1 + 36) = a2;
  *(uint32_t *)(a1 + 40) = *a3;
  *(uint32_t *)(a1 + 44) = a3[1];
  *(uint32_t *)(a1 + 48) = a3[2];
  *(uint32_t *)(a1 + 52) = *a5;
  *(uint32_t *)(a1 + 56) = a5[1];
  *(uint32_t *)(a1 + 60) = a5[2];
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_61EE40  (binary VA: 0x61ee40)
// Original: sub_61EE40
// ----------------------------------------------------------------------------
int sub_61EE40(int a1)
{
  return *(uint32_t *)(a1 + 24);
}

// ----------------------------------------------------------------------------
// Function: sub_61EE50  (binary VA: 0x61ee50)
// Original: sub_61EE50
// ----------------------------------------------------------------------------
int sub_61EE50(int a1)
{
  int v1;
  int result;

  v1 = *(uint32_t *)(a1 + 8);
  result = *(uint32_t *)(v1 + 16);
  if ( result < 0 || result >= (unsigned int)dword_20D9440 )
    *(uint32_t *)(v1 + 16) = -1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_61EE90  (binary VA: 0x61ee90)
// Original: sub_61EE90
// ----------------------------------------------------------------------------
int sub_61EE90(int a1)
{
  return *(uint32_t *)(*(uint32_t *)(a1 + 40) + 4 * *(uint32_t *)(a1 + 52));
}

// ----------------------------------------------------------------------------
// Function: sub_61EEA0  (binary VA: 0x61eea0)
// Original: sub_61EEA0
// ----------------------------------------------------------------------------
float * sub_61EEA0(float *a1, int a2)
{
  float *v2;
  float v3; // xmm0_4
  float v4; // xmm1_4
  float v5; // xmm2_4

  v2 = (float *)(*(int (**)(uint32_t))(**(uint32_t **)(*(uint32_t *)(a2 + 40) + 4 * *(uint32_t *)(a2 + 52)) + 72))(*(uint32_t *)(*(uint32_t *)(a2 + 40) + 4 * *(uint32_t *)(a2 + 52)));
  v3 = -v2[6];
  v4 = -v2[5];
  v5 = -v2[4];
  *a1 = v5;
  a1[1] = v4;
  a1[2] = v3;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_61EF10  (binary VA: 0x61ef10)
// Original: sub_61EF10
// ----------------------------------------------------------------------------
int sub_61EF10(int a1, int a2)
{
  return (*(int (**)(uint32_t, int))(**(uint32_t **)(a1 + 12) + 12))(*(uint32_t *)(a1 + 12), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_61EF30  (binary VA: 0x61ef30)
// Original: sub_61EF30
// ----------------------------------------------------------------------------
unsigned int sub_61EF30(int a1, int a2)
{
  uint32_t *v2;
  unsigned int result;

  (*(void (**)(uint32_t, int))(**(uint32_t **)(a1 + 12) + 16))(*(uint32_t *)(a1 + 12), a2);
  ++*(uint32_t *)(*(uint32_t *)(a1 + 16) + 52);
  v2 = *(uint32_t **)(a1 + 16);
  result = ((int32_t)(v2[11] - v2[10])) >> 2;
  if ( v2[13] >= result )
    v2[13] = 0;
  return result;
}



// ============================================================================
// Address:   0x61ef80 (size: 78 bytes)
// Symbol:    sub_61EF80
// Demangled: sub_61EF80
// ============================================================================
int (**sub_61EF80(uint32_t *a1))(int)
{
  int v1;

  *a1 = (uint32_t)(uintptr_t)(&off_204BD28);
  v1 = a1[3];
  if ( v1 != 0 )
    (*(void (**)(uint32_t))(*(uint32_t *)v1 + 4))(a1[3]);
  a1[3] = 0;
  *a1 = (uint32_t)(uintptr_t)(&off_2049FE8);
  return (int (**)(int))(uintptr_t)(&off_2049FE8);
}
// ----------------------------------------------------------------------------
// Function: sub_61EFD0  (binary VA: 0x61efd0)
// Original: sub_61EFD0
// ----------------------------------------------------------------------------
int sub_61EFD0(int a1)
{
  int *v1;
  int result;

  v1 = *(int **)(*(uint32_t *)(a1 + 36) + 4 * *(uint32_t *)(a1 + 68));
  if ( v1 == nullptr )
    return 0;
  result = *v1;
  if ( *v1 == 0 )
    return v1[1];
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_61F010  (binary VA: 0x61f010)
// Original: sub_61F010
// ----------------------------------------------------------------------------
float * sub_61F010(float *a1, int a2)
{
  int v2;
  float *v3;
  float v4; // xmm0_4
  float v5; // xmm1_4
  float v6; // xmm2_4

  v2 = G4_VCALL<int>(a2, 36);
  v3 = (float *)G4_VCALL<int>(v2, 72);
  v4 = -v3[6];
  v5 = -v3[5];
  v6 = -v3[4];
  *a1 = v6;
  a1[1] = v5;
  a1[2] = v4;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_61F080  (binary VA: 0x61f080)
// Original: sub_61F080
// ----------------------------------------------------------------------------
int sub_61F080(int a1)
{
  int v1;
  int result;

  v1 = *(uint32_t *)(a1 + 8);
  result = *(uint32_t *)(v1 + 16);
  if ( result < 0 || result >= (unsigned int)dword_20D9440 )
    *(uint32_t *)(v1 + 16) = -1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_61F0C0  (binary VA: 0x61f0c0)
// Original: sub_61F0C0
// ----------------------------------------------------------------------------
void sub_61F0C0(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_204BDA8);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_61F0F0  (binary VA: 0x61f0f0)
// Original: sub_61F0F0
// ----------------------------------------------------------------------------
void sub_61F0F0(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_204BDA8);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_61F120  (binary VA: 0x61f120)
// Original: sub_61F120
// ----------------------------------------------------------------------------
void sub_61F120(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_204BDA8);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_61F150  (binary VA: 0x61f150)
// Original: sub_61F150
// ----------------------------------------------------------------------------
void sub_61F150(char *a1)
{
  char *v1;

  v1 = a1 + 628;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_204B628);
  do
  {
    v1 -= 104;
    (**(void (***)(char *))v1)(v1);
  }
  while ( a1 + 4 != v1 );
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_61F1C0  (binary VA: 0x61f1c0)
// Original: sub_61F1C0
// ----------------------------------------------------------------------------
void sub_61F1C0(uint32_t *a1)
{
  int v1;

  *a1 = (uint32_t)(uintptr_t)(&off_204BD28);
  v1 = a1[3];
  if ( v1 != 0 )
    (*(void (**)(uint32_t))(*(uint32_t *)v1 + 4))(a1[3]);
  a1[3] = 0;
  *a1 = (uint32_t)(uintptr_t)(&off_2049FE8);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_61F220  (binary VA: 0x61f220)
// Original: sub_61F220
// ----------------------------------------------------------------------------
int sub_61F220(uint32_t *a1, uint32_t *a2)
{
  int result;

  a1[16] = a2[16];
  a1[42] = a2[42];
  g4_std::string::assign_str(a1 + 43, a2 + 43);
  result = a2[44];
  a1[44] = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_61F290  (binary VA: 0x61f290)
// Original: sub_61F290
// ----------------------------------------------------------------------------
uint32_t * sub_61F290(int a1, uint32_t *a2)
{
  int v2;
  int v3;
  int v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *result;

  *(uint32_t *)(a1 + 64) = a2[16];
  *(uint32_t *)(a1 + 68) = a2[17];
  *(uint32_t *)(a1 + 168) = a2[42];
  g4_std::string::assign_str(a1 + 172, a2 + 43);
  v2 = 0;
  *(uint32_t *)(a1 + 176) = a2[44];
  *(uint32_t *)(a1 + 460) = a2[115];
  *(uint32_t *)(a1 + 464) = a2[116];
  *(uint32_t *)(a1 + 468) = a2[117];
  *(uint32_t *)(a1 + 472) = a2[118];
  *(uint32_t *)(a1 + 476) = a2[119];
  *(uint32_t *)(a1 + 480) = a2[120];
  *(uint32_t *)(a1 + 484) = a2[121];
  *(uint32_t *)(a1 + 488) = a2[122];
  *(uint32_t *)(a1 + 492) = a2[123];
  *(uint32_t *)(a1 + 496) = a2[124];
  *(uint32_t *)(a1 + 724) = a2[181];
  *(uint8_t *)(a1 + 728) = 1;
  *(uint32_t *)(a1 + 732) = a2[183];
  *(uint32_t *)(a1 + 736) = a2[184];
  *(uint32_t *)(a1 + 748) = a2[187];
  *(uint32_t *)(a1 + 752) = a2[188];
  *(uint32_t *)(a1 + 756) = a2[189];
  *(uint32_t *)(a1 + 760) = a2[190];
  *(uint32_t *)(a1 + 764) = a2[191];
  *(uint32_t *)(a1 + 768) = a2[192];
  *(uint32_t *)(a1 + 772) = a2[193];
  *(uint32_t *)(a1 + 776) = a2[194];
  do
  {
    v3 = 3 * v2++;
    v4 = 8 * v3 + 784;
    v5 = (uint32_t *)((char *)a2 + v4);
    v6 = (uint32_t *)(a1 + v4);
    v6[1] = v5[1];
    result = v6 + 1;
    v6[2] = v5[2];
    v6[3] = v5[3];
    v6[4] = v5[4];
    v6[5] = v5[5];
    v6[6] = v5[6];
  }
  while ( v2 != 16 );
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_61F450  (binary VA: 0x61f450)
// Original: sub_61F450
// ----------------------------------------------------------------------------
float * sub_61F450(float *a1, int a2)
{
  int v2;
  float *v3;
  float v4; // xmm0_4
  float v5; // xmm1_4

  if ( *(uint32_t *)(a2 + 32) != 0 )
  {
    glitch::scene::ISceneNode::updateAbsolutePosition(*(glitch::scene::ISceneNode::Self **)(a2 + 32), false);
    v2 = *(uint32_t *)(a2 + 32);
  }
  else
  {
    if ( *(uint32_t *)(a2 + 24) == 0 )
    {
      (*(void (**)(float *, int))(*(uint32_t *)(a2 + 4 - *(uint32_t *)(a2 + 4)) + 296))(a1, (int)(uintptr_t)((uint32_t *)(a2 + 4 - *(uint32_t *)(a2 + 4))));
      return a1;
    }
    glitch::scene::ISceneNode::updateAbsolutePosition(*(glitch::scene::ISceneNode::Self **)(a2 + 24), false);
    v2 = *(uint32_t *)(a2 + 24);
  }
  v3 = (float *)G4_VCALL<int>(v2, 72);
  v4 = -v3[6];
  v5 = -v3[5];
  *a1 = -v3[4];
  a1[1] = v5;
  a1[2] = v4;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_61F530  (binary VA: 0x61f530)
// Original: sub_61F530
// ----------------------------------------------------------------------------
int sub_61F530(uint32_t *a1)
{
  int v1;
  char v2;
  int v3;
  int v4;

  v1 = (int)(uintptr_t)(a1) - a1[1] + 4;
  a1[4] = *(uint32_t *)(v1 + 844);
  v2 = sub_5B1AE0(v1);
  v3 = (int)(uintptr_t)(a1) - a1[1] + 4;
  if ( v2 != 0 )
  {
    v4 = opNew(0x24u);
    *(uint32_t *)(v4 + 4) = v4 + 4 - v3;
    *(uint32_t *)(v4 + 8) = 0;
    *(uint32_t *)(v4 + 16) = 0;
    *(uint32_t *)(v4 + 20) = 0;
    *(uint8_t *)(v4 + 24) = 0;
    *(uint32_t *)(v4 + 28) = 0;
    *(uint32_t *)v4 = (uint32_t)(uintptr_t)(&off_2049828);
  }
  else
  {
    v4 = opNew(0x24u);
    *(uint32_t *)(v4 + 4) = v4 + 4 - v3;
    *(uint32_t *)(v4 + 8) = 0;
    *(uint32_t *)(v4 + 16) = 0;
    *(uint32_t *)v4 = (uint32_t)(uintptr_t)(&off_204B988);
    *(uint32_t *)(v4 + 20) = 0;
    *(uint8_t *)(v4 + 24) = 0;
    *(uint32_t *)(v4 + 28) = 0;
  }
  a1[3] = v4;
  *(uint32_t *)(v4 + 8) = (uint32_t)(uintptr_t)((char *)a1 - a1[1] + 876);
  return G4_VCALL<int>(a1[3], 8);
}

// ----------------------------------------------------------------------------
// Function: sub_61F620  (binary VA: 0x61f620)
// Original: sub_61F620
// ----------------------------------------------------------------------------
int sub_61F620(int a1)
{
  return sub_61F630(a1 - 12);
}

// ----------------------------------------------------------------------------
// Function: sub_61F630  (binary VA: 0x61f630)
// Original: sub_61F630
// ----------------------------------------------------------------------------
int sub_61F630(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_204BA48);
  a1[3] = ((uint32_t)(uintptr_t)&off_204BBC4);
  g4_std::string::Destroy(a1 + 138);
  g4_std::string::Destroy(a1 + 137);
  vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)(a1 + 121));
  g4_std::string::Destroy(a1 + 116);
  return sub_C1ACB0(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_61F6B0  (binary VA: 0x61f6b0)
// Original: sub_61F6B0
// ----------------------------------------------------------------------------
int sub_61F6B0(int a1)
{
  return sub_61F6C0(a1 - 12);
}

// ----------------------------------------------------------------------------
// Function: sub_61F6C0  (binary VA: 0x61f6c0)
// Original: sub_61F6C0
// ----------------------------------------------------------------------------
int sub_61F6C0(int a1)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_204B688);
  *(uint32_t *)(a1 + 12) = ((uint32_t)(uintptr_t)&off_204B804);
  if ( *(uint32_t *)(a1 + 1172) != 0 )
    opDelete(*(void **)(a1 + 1172));
  g4_std::string::Destroy(a1 + 780);
  return sub_C1ACB0(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_61F720  (binary VA: 0x61f720)
// Original: sub_61F720
// ----------------------------------------------------------------------------
int sub_61F720(int a1)
{
  sub_5B2F90(a1 + 4 - *(uint32_t *)(a1 + 4));
  return (*(int (**)(uint32_t, uint32_t))(**(uint32_t **)(a1 + 12) + 76))(*(uint32_t *)(a1 + 12), 0);
}

// ----------------------------------------------------------------------------
// Function: sub_61F770  (binary VA: 0x61f770)
// Original: sub_61F770
// ----------------------------------------------------------------------------
int sub_61F770(int a1, uint8_t a2)
{
  int result;

  result = sub_C15FD0(a1 + 4 - *(uint32_t *)(a1 + 4), a2);
  *(uint32_t *)(a1 + 12) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_61F7C0  (binary VA: 0x61f7c0)
// Original: sub_61F7C0
// ----------------------------------------------------------------------------
int sub_61F7C0(int a1, int a2)
{
  uint32_t *v2;
  int v3;
  void *v4;
  typedef int _g4_t_v6;
  typedef float _g4_t_v7;
  typedef float _g4_t_v8;
  typedef uint8_t _g4_t_v9[24];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (8u + sizeof(_g4_t_v6)) > _g4_s0 ? (8u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v7)) > _g4_s1 ? (12u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v8)) > _g4_s2 ? (16u + sizeof(_g4_t_v8)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v9)) > _g4_s3 ? (24u + sizeof(_g4_t_v9)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 8u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 12u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 16u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 24u);

  v2 = (uint32_t *)(a1 + 4);
  v6 = *(uint32_t *)((char *)v2 - *v2 + 596);
  v3 = sub_5B18C0((int)(uintptr_t)(v2) - *v2);
  v7 = (float)sub_5B2260(a1 + 4 - *(uint32_t *)(a1 + 4));
  v8 = (float)sub_5B2200(a1 + 4 - *(uint32_t *)(a1 + 4));
  (*(void (**)(uint8_t *, int))(*(uint32_t *)(a1 + 4 - *(uint32_t *)(a1 + 4)) + 52))(v9, (int)(uintptr_t)((uint32_t *)(a1 + 4 - *(uint32_t *)(a1 + 4))));
  if ( byte_20D4D58 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4D58) != 0 )
  {
    sub_8082D0(&unk_20D4D60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4D58);
    __cxa_atexit((void (*)(void *))sub_7F4170, &unk_20D4D60, &unk_20D1280);
  }
  v4 = nullptr;
  if ( byte_20D4D64 == 0 )
    v4 = &unk_20D4D60;
  return ((sub_808430(v4, v9, LODWORD(v8), 0, LODWORD(v7), a2, v3, 1, v6, 0)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_61F920  (binary VA: 0x61f920)
// Original: sub_61F920
// ----------------------------------------------------------------------------
int sub_61F920(int a1, int a2)
{
  int *v2;

  if ( a2 == 0 )
    return 1;
  v2 = (int *)G4_VCALL<int>(a2, 16);
  if ( v2 == nullptr )
    return 1;
  while ( v2 != (int *)(&dword_20D6180) )
  {
    v2 = (int *)v2[1];
    if ( v2 == nullptr )
      return 1;
  }
  sub_739D00(a2);
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_61F990  (binary VA: 0x61f990)
// Original: sub_61F990
// ----------------------------------------------------------------------------
int sub_61F990()
{
  return sub_5BCA80(dword_20D42C0);
}

// ----------------------------------------------------------------------------
// Function: sub_61F9C0  (binary VA: 0x61f9c0)
// Original: sub_61F9C0
// ----------------------------------------------------------------------------
void sub_61F9C0(int a1, int a2, char a3)
{
  if ( *(uint32_t *)(a1 + 16) != 0
    && ((*(uint8_t (**)(int, int))(*(uint32_t *)a1 + 48))(a1, a2) == 0 || a3 != 0) )
  {
    (*(void (**)(uint32_t, char *))(**(uint32_t **)(a1 + 16) + 56))(*(uint32_t *)(a1 + 16), (char *)(uintptr_t)(off_2030898[a2]));
    *(uint32_t *)(a1 + 20) = a2;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_61FA40  (binary VA: 0x61fa40)
// Original: sub_61FA40
// ----------------------------------------------------------------------------
int sub_61FA40()
{
  grapher::ActorManager::Construct((grapher::ActorManager::Self *)&unk_20D5B60);
  _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5B50);
  return __cxa_atexit((void (*)(void *))grapher::ActorManager::Destroy, &unk_20D5B60, &unk_20D1280);
}

// ----------------------------------------------------------------------------
// Function: sub_61FAA0  (binary VA: 0x61faa0)
// Original: sub_61FAA0
// ----------------------------------------------------------------------------
int sub_61FAA0()
{
  sub_902F90(&dword_20D5540);
  _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5530);
  return __cxa_atexit((void (*)(void *))sub_901820, &dword_20D5540, &unk_20D1280);
}

// ----------------------------------------------------------------------------
// Function: sub_61FB00  (binary VA: 0x61fb00)
// Original: sub_61FB00
// ----------------------------------------------------------------------------
int sub_61FB00(uint32_t **a1, int a2)
{
  int result;

  result = a2;
  if ( a2 == 0 )
  {
    (*(void (**)(uint32_t *, uint32_t))(*a1[9] + 76))(a1[9], 0);
    return ((int (*)(uint32_t **, uint32_t, uint32_t))(*a1)[11])(a1, 0, 0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_61FB50  (binary VA: 0x61fb50)
// Original: sub_61FB50
// ----------------------------------------------------------------------------
int sub_61FB50(int a1)
{
  int result;

  if ( *(uint8_t *)(a1 + 36) != 0 )
  {
    result = *(uint32_t *)(a1 + 48);
    if ( result == 0 )
      return *(uint32_t *)(a1 + 44);
  }
  else
  {
    result = *(uint32_t *)(a1 + 32);
    if ( result == 0 )
      return *(uint32_t *)(a1 + 24);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_61FB80  (binary VA: 0x61fb80)
// Original: sub_61FB80
// ----------------------------------------------------------------------------
int sub_61FB80(uint32_t *a1)
{
  int result;

  result = a1[8];
  if ( result == 0 )
  {
    result = a1[7];
    if ( result == 0 )
      return a1[6];
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_61FBA0  (binary VA: 0x61fba0)
// Original: sub_61FBA0
// ----------------------------------------------------------------------------
void sub_61FBA0(int a1, int a2)
{
  int (***v2)(uint32_t, int);
  int v3;
  int v4;

  if ( G4_VCALL<int>(a1, 168) != 0 )
  {
    sub_C16F50(a1, a2);
    *(uint32_t *)(a1 + 512) = *(uint32_t *)(a1 + 500);
    *(uint32_t *)(a1 + 516) = *(uint32_t *)(a1 + 504);
    *(uint32_t *)(a1 + 520) = *(uint32_t *)(a1 + 508);
    v2 = *(int (****)(uint32_t, int))(a1 + 1172);
    if ( v2 != nullptr )
    {
      v3 = (**v2)((uint32_t)(uintptr_t)(v2), a2);
      v4 = *(uint32_t *)(a1 + 1172);
      if ( v3 != v4 )
      {
        if ( v4 != 0 )
          opDelete(*(void **)(a1 + 1172));
        *(uint32_t *)(a1 + 1172) = v3;
        *(uint32_t *)(v3 + 12) = a1;
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_61FC50  (binary VA: 0x61fc50)
// Original: sub_61FC50
// ----------------------------------------------------------------------------
bool sub_61FC50(int a1)
{
  bool result;

  result = false;
  if ( *(uint8_t *)(a1 + 34) == 0 )
    return (int32_t)*(uint32_t *)(a1 + 64) < (int32_t)(*(uint32_t *)(*(uint32_t *)(a1 + 8) + 44));
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_61FC70  (binary VA: 0x61fc70)
// Original: sub_61FC70
// ----------------------------------------------------------------------------
int sub_61FC70(int a1, int a2)
{
  bool v2;
  float v3; // xmm0_4
  int result;
  float v5; // xmm0_4
  float v6; // xmm0_4
  int *v7;
  int v8;
  float v9;
  float v10;

  v2 = *(uint8_t *)(a1 + 24) == 0;
  *(float *)(a1 + 16) = *(float *)(a1 + 16) + (float)a2;
  if ( !v2 )
  {
    v3 = *(float *)(a1 + 20) + *(float *)(a1 + 28);
    *(uint32_t *)(a1 + 16) = 0;
    *(float *)(a1 + 28) = v3;
    if ( v3 >= 1.0 )
      *(uint32_t *)(a1 + 28) = 1065353216;
    *(uint8_t *)(a1 + 24) = 0;
    result = *(uint32_t *)(a1 + 8);
    if ( *(float *)(result + 80) >= 0.0 )
      return result;
LABEL_9:
    result = (*(int (**)(uint32_t, int))(**(uint32_t **)(a1 + 12) + 48))(*(uint32_t *)(a1 + 12), 3);
    if ( (uint8_t)result != 0 )
    {
      v2 = (uint8_t)sub_BDEE50(a1 - *(uint32_t *)(a1 + 4) + 544, 0) == 0;
      v7 = *(int **)(a1 + 12);
      v8 = *v7;
      if ( v2 )
        return (*(int (**)(int *, int, uint32_t))(v8 + 44))(v7, 2, 0);
      else
        return (*(int (**)(int *, uint32_t, uint32_t))(v8 + 44))(v7, 0, 0);
    }
    return result;
  }
  v10 = *(float *)(a1 + 28);
  v9 = sub_5B1940(a1 + 4 - *(uint32_t *)(a1 + 4));
  v5 = v10 - (float)(v9 * (float)a2);
  *(float *)(a1 + 28) = v5;
  if ( v5 < 0.0 )
    *(uint32_t *)(a1 + 28) = 0;
  v6 = *(float *)(a1 + 16);
  *(uint8_t *)(a1 + 24) = 0;
  result = *(uint32_t *)(a1 + 8);
  if ( v6 > *(float *)(result + 80) )
    goto LABEL_9;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_61FDE0  (binary VA: 0x61fde0)
// Original: sub_61FDE0
// ----------------------------------------------------------------------------
unsigned int * sub_61FDE0(unsigned int *result)
{
  unsigned int v1;
  unsigned int v2;
  int v3;
  int v4;
  char v5;

  v1 = result[1];
  v2 = *result + 1;
  v3 = 12 * v2;
  while ( 1 )
  {
    *result = v2;
    v4 = *(uint32_t *)(v1 + 4);
    if ( v2 >= -1431655765 * (((int32_t)(*(uint32_t *)(v1 + 8) - v4)) >> 2) )
      break;
    v5 = *(uint8_t *)(v4 + v3 + 4);
    v3 += 12;
    if ( v5 != 0 )
      break;
    ++v2;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_61FE30  (binary VA: 0x61fe30)
// Original: sub_61FE30
// ----------------------------------------------------------------------------
size_t sub_61FE30(int *a1, uint32_t *a2)
{
  char *src;
  int v4;
  size_t result;
  int v6;
  unsigned int v7;
  uint32_t *v8;
  int v9;
  char *v10;
  uint32_t *v11;
  char *v12;
  char *v13;
  uint32_t *v14;
  int v15;
  unsigned int v17;
  int v18;
  size_t v19;

  src = (char *)a1[1];
  if ( src == (char *)a1[2] )
  {
    v7 = (int)(uintptr_t)(&src[-*a1]) >> 2;
    v19 = 4;
    if ( v7 != 0 )
    {
      v19 = 0xFFFFFFFC;
      if ( v7 <= 2 * v7 )
      {
        v15 = 8 * v7;
        if ( 2 * v7 > 0x3FFFFFFF )
          v15 = -4;
        v19 = v15;
      }
    }
    v18 = sub_4EB830(v19);
    v17 = v18 + 4;
    v8 = (uint32_t *)(v18 + 4 * v7);
    if ( v8 != nullptr )
      *v8 = *a2;
    v9 = *a1;
    if ( src != (char *)*a1 )
    {
      v10 = (char *)*a1;
      v11 = (uint32_t *)v18;
      do
      {
        if ( v11 != nullptr )
          *v11 = *(uint32_t *)v10;
        v10 += 4;
        ++v11;
      }
      while ( src != v10 );
      v17 = v18 + 4 * ((unsigned int)(uintptr_t)(&src[-v9 - 4]) >> 2) + 8;
    }
    v12 = (char *)a1[1];
    if ( src != v12 )
    {
      v13 = src;
      v14 = (uint32_t *)v17;
      do
      {
        if ( v14 != nullptr )
          *v14 = *(uint32_t *)v13;
        v13 += 4;
        ++v14;
      }
      while ( v12 != v13 );
      v17 += 4 * ((unsigned int)(v12 - (src + 4)) >> 2) + 4;
    }
    if ( *a1 != 0 )
      sub_4EB870(*a1);
    *a1 = v18;
    a1[1] = v17;
    a1[2] = v19 + v18;
    return v19 + v18;
  }
  else
  {
    v4 = 0;
    if ( src != nullptr )
    {
      *(uint32_t *)src = *((uint32_t *)src - 1);
      v4 = a1[1];
    }
    a1[1] = v4 + 4;
    result = (v4 - 4 - (int)(uintptr_t)(src)) >> 2;
    v6 = *a2;
    if ( result != 0 )
      result = (size_t)memmove((void *)(v4 - 4 * result), src, 4 * result);
    *(uint32_t *)src = v6;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_61FFB0  (binary VA: 0x61ffb0)
// Original: sub_61FFB0
// ----------------------------------------------------------------------------
int sub_61FFB0(float *a1, float *a2)
{
  float v3; // xmm6_4
  float v4; // xmm3_4
  float v5; // xmm7_4
  float v6; // xmm4_4
  float v7; // xmm2_4
  float v8; // xmm0_4
  float v9; // xmm5_4
  float v10; // xmm1_4
  float v11; // xmm7_4
  float v12; // xmm0_4
  float v13; // xmm3_4
  float v14; // xmm1_4
  float v15; // xmm5_4
  float v16; // xmm6_4
  float v17; // xmm7_4
  float v18; // xmm4_4
  float v19; // xmm5_4
  float v20; // xmm0_4
  float v21; // xmm6_4
  float v22; // xmm2_4
  float v23; // xmm3_4
  int result;
  float v25; // xmm4_4
  float v26; // xmm1_4
  float v27; // xmm3_4
  double v28; // xmm0_8
  int v29;
  float v30; // xmm3_4
  double v31; // xmm1_8
  float v32; // xmm0_4
  float v33;
  float v34;
  float v35;
  float v36;
  float v37;
  float v38;
  float v39;
  float v40;
  float v41;
  float v42;

  v3 = a1[15];
  v4 = a1[10];
  v5 = a1[14];
  v6 = a1[11];
  v7 = a1[7];
  v8 = a1[6];
  v42 = (float)(v3 * v4) - (float)(v5 * v6);
  v41 = (float)(v8 * v3) - (float)(v7 * v5);
  v9 = (float)(v8 * v6) - (float)(v7 * v4);
  v10 = a1[3];
  v11 = v5 * v10;
  v12 = v8 * v10;
  v13 = v4 * v10;
  v14 = a1[12];
  v40 = v9;
  v15 = a1[2];
  v16 = (float)(v3 * v15) - v11;
  v17 = a1[8];
  v18 = (float)(v6 * v15) - v13;
  v33 = a1[5];
  v19 = (float)(v15 * v7) - v12;
  v34 = a1[9];
  v39 = v16;
  v35 = a1[13];
  v38 = v18;
  v20 = a1[4];
  v37 = (float)(v35 * v17) - (float)(v34 * v14);
  v21 = a1[1];
  v36 = (float)(v35 * v20) - (float)(v33 * v14);
  v22 = (float)(v34 * v20) - (float)(v33 * v17);
  v23 = *a1;
  result = 0;
  v25 = (float)(v35 * v23) - (float)(v14 * v21);
  v26 = (float)(v34 * v23) - (float)(v17 * v21);
  v27 = (float)(v23 * v33) - (float)(v20 * v21);
  v28 = (double)v25 * v40
      + (double)v27 * v42
      + (double)v22 * v39
      + (double)v37 * v19
      - (double)v26 * v41
      - (double)v36 * v38;
  if ( fabs(v28) > 0.00000001 )
  {
    v29 = 0;
    *a2 = (float)((float)(v40 * v35) + (float)(v42 * v33)) - (float)(v41 * v34);
    a2[1] = (float)((float)(v39 * a1[9]) - (float)(v42 * a1[1])) - (float)(v38 * a1[13]);
    a2[2] = (float)((float)(a1[13] * v19) + (float)(v41 * a1[1])) - (float)(v39 * a1[5]);
    a2[3] = (float)((float)(v38 * a1[5]) - (float)(v40 * a1[1])) - (float)(a1[9] * v19);
    a2[4] = (float)((float)(v41 * a1[8]) - (float)(v42 * a1[4])) - (float)(v40 * a1[12]);
    a2[5] = (float)((float)(v38 * a1[12]) + (float)(v42 * *a1)) - (float)(v39 * a1[8]);
    a2[6] = (float)((float)(v39 * a1[4]) - (float)(v41 * *a1)) - (float)(a1[12] * v19);
    a2[7] = (float)((float)(v19 * a1[8]) + (float)(v40 * *a1)) - (float)(v38 * a1[4]);
    a2[8] = (float)((float)(a1[15] * v22) + (float)(v37 * a1[7])) - (float)(v36 * a1[11]);
    a2[9] = (float)((float)(a1[11] * v25) - (float)(v37 * a1[3])) - (float)(a1[15] * v26);
    a2[10] = (float)((float)(a1[15] * v27) + (float)(v36 * a1[3])) - (float)(a1[7] * v25);
    a2[11] = (float)((float)(a1[7] * v26) - (float)(a1[3] * v22)) - (float)(a1[11] * v27);
    a2[12] = (float)((float)(v36 * a1[10]) - (float)(v37 * a1[6])) - (float)(a1[14] * v22);
    a2[13] = (float)((float)(a1[14] * v26) + (float)(v37 * a1[2])) - (float)(a1[10] * v25);
    a2[14] = (float)((float)(v25 * a1[6]) - (float)(v36 * a1[2])) - (float)(a1[14] * v27);
    v30 = (float)((float)(v27 * a1[10]) + (float)(v22 * a1[2])) - (float)(v26 * a1[6]);
    v31 = 1.0 / v28;
    a2[15] = v30;
    do
    {
      v32 = a2[v29] * v31;
      a2[v29++] = v32;
    }
    while ( v29 != 16 );
    return 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_620490  (binary VA: 0x620490)
// Original: sub_620490
// ----------------------------------------------------------------------------
size_t sub_620490(uint16_t *a1)
{
  uint16_t *src;
  int v3;
  size_t result;
  int16_t v5; // di
  unsigned int v6;
  unsigned int v7;
  uint16_t *v8;
  int v9;
  uint16_t *v10;
  uint16_t *v11;
  int v12;
  uint16_t *v13;
  uint16_t *v14;
  int v15;
  int v16;
  int v17;
  size_t v18;

  src = (uint16_t *)dword_20D5894;
  if ( dword_20D5894 == dword_20D5898 )
  {
    v6 = (dword_20D5894 - dword_20D5890) >> 1;
    v18 = 2;
    if ( v6 != 0 )
    {
      if ( v6 <= 2 * v6 )
      {
        v15 = 4 * v6;
        if ( 2 * v6 > 0x7FFFFFFF )
          v15 = -2;
        v18 = v15;
      }
      else
      {
        v18 = 0xFFFFFFFE;
      }
    }
    v16 = (dword_20D5894 - dword_20D5890) >> 1;
    v17 = sub_4EB830(v18);
    v7 = v17 + 2;
    v8 = (uint16_t *)(v17 + 2 * v16);
    if ( v8 != nullptr )
      *v8 = *a1;
    v9 = dword_20D5890;
    if ( src != (uint16_t *)dword_20D5890 )
    {
      v10 = (uint16_t *)dword_20D5890;
      v11 = (uint16_t *)v17;
      do
      {
        if ( v11 != nullptr )
          *v11 = *v10;
        ++v10;
        ++v11;
      }
      while ( src != v10 );
      v7 = v17 + 2 * (((unsigned int)(uintptr_t)(src) - v9 - 2) >> 1) + 4;
    }
    v12 = dword_20D5894;
    if ( src != (uint16_t *)dword_20D5894 )
    {
      v13 = src;
      v14 = (uint16_t *)v7;
      do
      {
        if ( v14 != nullptr )
          *v14 = *v13;
        ++v13;
        ++v14;
      }
      while ( (uint16_t *)v12 != v13 );
      v7 += 2 * ((unsigned int)(v12 - (uint32_t)(uintptr_t)(src + 1)) >> 1) + 2;
    }
    if ( dword_20D5890 != 0 )
      sub_4EB870(dword_20D5890);
    dword_20D5894 = v7;
    dword_20D5890 = v17;
    dword_20D5898 = v18 + v17;
    return v18 + v17;
  }
  else
  {
    v3 = 0;
    if ( dword_20D5894 != 0 )
    {
      *(uint16_t *)dword_20D5894 = *(uint16_t *)(dword_20D5894 - 2);
      v3 = dword_20D5894;
    }
    dword_20D5894 = v3 + 2;
    result = (v3 - 2 - (int)(uintptr_t)(src)) >> 1;
    v5 = *a1;
    if ( result != 0 )
      result = (size_t)memmove((void *)(v3 - 2 * result), src, 2 * result);
    *src = v5;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_620630  (binary VA: 0x620630)
// Original: sub_620630
// ----------------------------------------------------------------------------
int sub_620630(uint32_t *a1)
{
  uint32_t *v2;
  int v3;
  int v4;
  int v5;
  int result;
  int v7;
  int v8;
  unsigned int v9;
  unsigned int v10;
  uint32_t *v11;
  int v12;
  uint32_t *v13;
  uint32_t *v14;
  int v15;
  uint32_t *v16;
  uint32_t *v17;
  int v18;
  int v19;
  int v20;

  v2 = (uint32_t *)dword_20D58A4;
  if ( dword_20D58A4 == dword_20D58A8 )
  {
    v9 = (dword_20D58A4 - dword_20D58A0) >> 2;
    v20 = 4;
    if ( v9 != 0 )
    {
      if ( v9 > 2 * v9 || 2 * v9 > 0x3FFFFFFF )
        v20 = -4;
      else
        v20 = 8 * v9;
    }
    v18 = (dword_20D58A4 - dword_20D58A0) >> 2;
    v19 = sub_4EB830(v20);
    v10 = v19 + 4;
    v11 = (uint32_t *)(v19 + 4 * v18);
    if ( v11 != nullptr )
      *v11 = *a1;
    v12 = dword_20D58A0;
    if ( v2 != (uint32_t *)dword_20D58A0 )
    {
      v13 = (uint32_t *)dword_20D58A0;
      v14 = (uint32_t *)v19;
      do
      {
        if ( v14 != nullptr )
          *v14 = *v13;
        ++v13;
        ++v14;
      }
      while ( v2 != v13 );
      v10 = v19 + 4 * (((unsigned int)(uintptr_t)(v2) - v12 - 4) >> 2) + 8;
    }
    v15 = dword_20D58A4;
    if ( v2 != (uint32_t *)dword_20D58A4 )
    {
      v16 = v2;
      v17 = (uint32_t *)v10;
      do
      {
        if ( v17 != nullptr )
          *v17 = *v16;
        ++v16;
        ++v17;
      }
      while ( (uint32_t *)v15 != v16 );
      v10 += 4 * ((unsigned int)(v15 - (uint32_t)(uintptr_t)(v2 + 1)) >> 2) + 4;
    }
    if ( dword_20D58A0 != 0 )
      sub_4EB870(dword_20D58A0);
    dword_20D58A4 = v10;
    dword_20D58A0 = v19;
    dword_20D58A8 = v20 + v19;
    return v20 + v19;
  }
  else
  {
    v3 = 0;
    if ( dword_20D58A4 != 0 )
    {
      *(uint32_t *)dword_20D58A4 = *(uint32_t *)(dword_20D58A4 - 4);
      v3 = dword_20D58A4;
    }
    v4 = v3 - 4;
    dword_20D58A4 = v3 + 4;
    v5 = *a1;
    result = (v3 - 4 - (int)(uintptr_t)(v2)) >> 2;
    if ( result > 0 )
    {
      v7 = -4 * result + v3;
      v8 = -4 * result + v4;
      do
      {
        *(uint32_t *)(v7 + 4 * result - 4) = *(uint32_t *)(v8 + 4 * result - 4);
        --result;
      }
      while ( result != 0 );
    }
    *v2 = v5;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6207B0  (binary VA: 0x6207b0)
// Original: sub_6207B0
// ----------------------------------------------------------------------------
uint32_t * sub_6207B0(int *a1)
{
  uint32_t *v2;
  int v3;
  uint32_t *result;
  int v5;
  int v6;
  uint32_t *v7;
  int v8;
  int v9;
  unsigned int v10;
  int *v11;
  int v12;
  uint32_t *v13;
  uint32_t *v14;
  int v15;
  uint32_t *v16;
  uint32_t *v17;
  unsigned int v18;
  int v19;
  int v20;
  size_t v21;
  int v22;

  v2 = (uint32_t *)dword_20D58B4;
  if ( dword_20D58B4 != dword_20D58B8 )
  {
    v3 = 0;
    if ( dword_20D58B4 != 0 )
    {
      *(uint32_t *)dword_20D58B4 = *(uint32_t *)(dword_20D58B4 - 12);
      v2[1] = *(v2 - 2);
      v2[2] = *(v2 - 1);
      v3 = dword_20D58B4;
    }
    dword_20D58B4 = v3 + 12;
    result = (uint32_t *)(v3 - 12);
    v5 = *a1;
    v6 = -1431655765 * ((v3 - 12 - (int)(uintptr_t)(v2)) >> 2);
    v19 = a1[1];
    v21 = a1[2];
    if ( v6 > 0 )
    {
      v7 = (uint32_t *)(v3 - 24);
      do
      {
        --v6;
        *result = *v7;
        result[1] = v7[1];
        result[2] = v7[2];
        v7 -= 3;
        result -= 3;
      }
      while ( v6 != 0 );
    }
    *v2 = v5;
    v2[1] = v19;
    v2[2] = v21;
    return result;
  }
  v22 = 12;
  v8 = -1431655765 * ((dword_20D58B4 - dword_20D58B0) >> 2);
  if ( v8 != 0 )
  {
    if ( -1431655765 * ((dword_20D58B4 - dword_20D58B0) >> 2) <= (unsigned int)(1431655766
                                                                              * ((dword_20D58B4 - dword_20D58B0) >> 2))
      && (unsigned int)(1431655766 * ((dword_20D58B4 - dword_20D58B0) >> 2)) <= 0x15555555 )
    {
      v22 = 8 * ((dword_20D58B4 - dword_20D58B0) >> 2);
      v9 = sub_4EB830(v22);
      goto LABEL_12;
    }
    v22 = -4;
  }
  v9 = sub_4EB830(v22);
LABEL_12:
  v20 = v9;
  v10 = v9 + 12;
  v11 = (int *)(v9 + 12 * v8);
  if ( v11 != nullptr )
  {
    *v11 = *a1;
    v11[1] = a1[1];
    v11[2] = a1[2];
  }
  v12 = dword_20D58B0;
  if ( v2 != (uint32_t *)dword_20D58B0 )
  {
    v13 = (uint32_t *)dword_20D58B0;
    v14 = (uint32_t *)v20;
    do
    {
      if ( v14 != nullptr )
      {
        *v14 = *v13;
        v14[1] = v13[1];
        v14[2] = v13[2];
      }
      v13 += 3;
      v14 += 3;
    }
    while ( v2 != v13 );
    v10 = v20 + 4 * (((unsigned int)(uintptr_t)(v2) - v12 - 12) >> 2) + 24;
  }
  v15 = dword_20D58B4;
  if ( v2 != (uint32_t *)dword_20D58B4 )
  {
    v16 = v2;
    v17 = (uint32_t *)v10;
    do
    {
      if ( v17 != nullptr )
      {
        *v17 = *v16;
        v17[1] = v16[1];
        v17[2] = v16[2];
      }
      v16 += 3;
      v17 += 3;
    }
    while ( (uint32_t *)v15 != v16 );
    v10 += 4 * ((unsigned int)(v15 - (uint32_t)(uintptr_t)(v2 + 3)) >> 2) + 12;
  }
  if ( dword_20D58B0 != 0 )
  {
    v18 = v10;
    sub_4EB870(dword_20D58B0);
    v10 = v18;
  }
  dword_20D58B4 = v10;
  dword_20D58B0 = v20;
  dword_20D58B8 = v22 + v20;
  return (uint32_t *)(v22 + v20);
}

// ----------------------------------------------------------------------------
// Function: sub_6209C0  (binary VA: 0x6209c0)
// Original: sub_6209C0
// ----------------------------------------------------------------------------
unsigned int * sub_6209C0(int a1, char *a2, unsigned int a3, unsigned int *a4)
{
  unsigned int v4;
  unsigned int *result;
  unsigned int *v6;
  char *v7;
  unsigned int v8;
  unsigned int v9;
  bool v10;
  unsigned int v11;
  int v12;
  int v13;
  unsigned int *v14;
  unsigned int v15;
  unsigned int v16;
  char *v17;
  uint32_t *v18;
  int v19;
  char *v20;
  char *v21;
  uint32_t *v22;
  int v23;
  unsigned int v24;
  unsigned int *v25;
  unsigned int *v26;
  unsigned int *v27;
  unsigned int v28;
  int v29;
  unsigned int *v30;
  unsigned int *v31;
  unsigned int v32;
  unsigned int *v33;
  int v34;
  unsigned int v35;
  g4_int128_t v36;
  unsigned int v37;
  int v38;
  size_t v39;
  unsigned int v40;
  unsigned int *v41;
  unsigned int *v42;
  unsigned int *v43;
  unsigned int v44;
  int v45;
  unsigned int v46;
  g4_int128_t v47;
  unsigned int v48;
  int v49;
  unsigned int v50;
  int v51;
  unsigned int v52;
  int v53;
  unsigned int v54;
  unsigned int *v56;
  char *v58;
  uint32_t *v59;
  unsigned int v60;
  unsigned int v61;

  v4 = a3;
  result = (unsigned int *)a2;
  if ( a3 == 0 )
    return result;
  v6 = *(unsigned int **)(a1 + 4);
  if ( a3 > ((int32_t)(*(uint32_t *)(a1 + 8) - (int)(uintptr_t)(v6))) >> 3 )
  {
    v7 = *(char **)a1;
    v8 = ((int32_t)((int)(uintptr_t)(v6) - *(uint32_t *)a1)) >> 3;
    if ( a3 > 0x1FFFFFFF - v8 )
      sub_1900180("vector::_M_fill_insert");
    v9 = a3;
    if ( v8 >= a3 )
      v9 = v8;
    v10 = __CFADD__(v8, v9);
    v11 = v8 + v9;
    if ( v10 || v11 > 0x1FFFFFFF )
    {
      v51 = -8;
      v38 = a2 - v7;
      v39 = 0xFFFFFFF8;
      v12 = v38 >> 3;
    }
    else
    {
      v12 = (a2 - v7) >> 3;
      if ( v11 == 0 )
      {
        v53 = 0;
        v51 = 0;
        v13 = 0;
        goto LABEL_10;
      }
      v51 = 8 * v11;
      v39 = 8 * v11;
    }
    v53 = opNew(v39);
    v4 = a3;
    v13 = v53;
LABEL_10:
    v14 = (unsigned int *)(v13 + 8 * v12);
    v15 = v4;
    do
    {
      if ( v14 != nullptr )
      {
        v16 = *a4;
        v14[1] = a4[1];
        *v14 = v16;
      }
      v14 += 2;
      --v15;
    }
    while ( v15 != 0 );
    v58 = *(char **)a1;
    v17 = *(char **)a1;
    v18 = (uint32_t *)v53;
    if ( a2 != *(char **)a1 )
    {
      do
      {
        if ( v18 != nullptr )
        {
          v19 = *(uint32_t *)v17;
          v18[1] = *((uint32_t *)v17 + 1);
          *v18 = v19;
        }
        v17 += 8;
        v18 += 2;
      }
      while ( a2 != v17 );
      v18 = (uint32_t *)(v53 + 8 * ((unsigned int)(a2 - (v58 + 8)) >> 3) + 8);
    }
    v59 = &v18[2 * v4];
    v20 = *(char **)(a1 + 4);
    if ( a2 != v20 )
    {
      v21 = a2;
      v22 = v59;
      do
      {
        if ( v22 != nullptr )
        {
          v23 = *(uint32_t *)v21;
          v22[1] = *((uint32_t *)v21 + 1);
          *v22 = v23;
        }
        v21 += 8;
        v22 += 2;
      }
      while ( v20 != v21 );
      v59 += 2 * ((unsigned int)(v20 - (a2 + 8)) >> 3) + 2;
    }
    if ( *(uint32_t *)a1 != 0 )
      opDelete(*(void **)a1);
    *(uint32_t *)a1 = v53;
    *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v59);
    result = (unsigned int *)(v53 + v51);
    *(uint32_t *)(a1 + 8) = v53 + v51;
    return result;
  }
  v52 = a4[1];
  v54 = *a4;
  v24 = ((char *)v6 - a2) >> 3;
  if ( a3 >= v24 )
  {
    v40 = a3 - v24;
    v41 = *(unsigned int **)(a1 + 4);
    if ( a3 != v24 )
    {
      do
      {
        if ( v41 != nullptr )
        {
          *v41 = v54;
          v41[1] = v52;
        }
        v41 += 2;
        --v40;
      }
      while ( v40 != 0 );
      v41 = *(unsigned int **)(a1 + 4);
      v40 = a3 - v24;
    }
    v42 = &v41[2 * v40];
    *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v42);
    if ( a2 == (char *)v6 )
    {
      result = &v42[2 * v24];
      *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(result);
    }
    else
    {
      v43 = (unsigned int *)a2;
      v50 = v24;
      do
      {
        if ( v42 != nullptr )
        {
          v44 = *v43;
          v42[1] = v43[1];
          *v42 = v44;
        }
        v43 += 2;
        v42 += 2;
      }
      while ( v6 != v43 );
      *(uint32_t *)(a1 + 4) += 8 * v50;
      v61 = ((unsigned int)((char *)v6 - (a2 + 8)) >> 3) + 1;
      v45 = 2 * (v61 >> 1);
      if ( v61 <= 2 )
        goto LABEL_72;
      if ( v45 == 0 )
        goto LABEL_72;
      v46 = 0;
      *(uint64_t *)&v47 =g4_m128_lane<uint64_t>(_mm_unpacklo_epi32(_mm_cvtsi32_si128(v54), _mm_cvtsi32_si128(v52)), 0);
      *((uint64_t *)&v47 + 1) = (uint64_t)(uintptr_t)(v47);
      do
      {
        v48 = v46++;
        *(g4_int128_t *)&a2[16 * v48] = v47;
      }
      while ( v61 >> 1 > v46 );
      result = (unsigned int *)&a2[16 * (v61 >> 1)];
      if ( v61 != v45 )
      {
LABEL_72:
        do
        {
          *result = v54;
          result[1] = v52;
          result += 2;
        }
        while ( v6 != result );
      }
    }
  }
  else
  {
    v25 = &v6[-2 * a3];
    v49 = 8 * a3;
    v26 = *(unsigned int **)(a1 + 4);
    if ( v6 != v25 )
    {
      v27 = &v6[-2 * a3];
      do
      {
        if ( v26 != nullptr )
        {
          v28 = *v27;
          v26[1] = v27[1];
          *v26 = v28;
        }
        v27 += 2;
        v26 += 2;
      }
      while ( v6 != v27 );
      v25 = &v6[-2 * a3];
      v26 = *(unsigned int **)(a1 + 4);
    }
    *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(&v26[v49 / 4u]);
    v29 = ((char *)v25 - a2) >> 3;
    if ( v29 > 0 )
    {
      v56 = result;
      v30 = &v25[-2 * v29];
      v31 = &v6[-2 * v29];
      do
      {
        v32 = v30[2 * v29 - 2];
        v31[2 * v29 - 1] = v30[2 * v29 - 1];
        v31[2 * v29-- - 2] = v32;
      }
      while ( v29 != 0 );
      result = v56;
    }
    v33 = (unsigned int *)&a2[v49];
    if ( a2 != &a2[v49] )
    {
      v60 = ((unsigned int)(v49 - 8) >> 3) + 1;
      v34 = 2 * (v60 >> 1);
      if ( v60 <= 2 )
        goto LABEL_73;
      if ( v34 == 0 )
        goto LABEL_73;
      v35 = 0;
      *(uint64_t *)&v36 =g4_m128_lane<uint64_t>(_mm_unpacklo_epi32(_mm_cvtsi32_si128(v54), _mm_cvtsi32_si128(v52)), 0);
      *((uint64_t *)&v36 + 1) = (uint64_t)(uintptr_t)(v36);
      do
      {
        v37 = v35++;
        *(g4_int128_t *)&a2[16 * v37] = v36;
      }
      while ( v60 >> 1 > v35 );
      v33 = (unsigned int *)&a2[v49];
      result = (unsigned int *)&a2[16 * (v60 >> 1)];
      if ( v60 != v34 )
      {
LABEL_73:
        do
        {
          *result = v54;
          result[1] = v52;
          result += 2;
        }
        while ( v33 != result );
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_620E50  (binary VA: 0x620e50)
// Original: sub_620E50
// ----------------------------------------------------------------------------
int sub_620E50(int *a1, int a2, int a3)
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
// Function: sub_621130  (binary VA: 0x621130)
// Original: sub_621130
// ----------------------------------------------------------------------------
void sub_621130(int a1, uint32_t *a2)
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
                                      sub_621130(a1, v9[3]);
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
// Function: sub_6212E0  (binary VA: 0x6212e0)
// Original: sub_6212E0
// ----------------------------------------------------------------------------
int sub_6212E0(int a1)
{
  sub_5B2F90(a1 + 4 - *(uint32_t *)(a1 + 4));
  (*(void (**)(uint32_t, uint32_t))(**(uint32_t **)(a1 + 12) + 76))(*(uint32_t *)(a1 + 12), 0);
  return (*(int (**)(uint32_t, uint32_t))(**(uint32_t **)(a1 + 40) + 76))(*(uint32_t *)(a1 + 40), 0);
}

// ----------------------------------------------------------------------------
// Function: sub_621340  (binary VA: 0x621340)
// Original: sub_621340
// ----------------------------------------------------------------------------
int sub_621340(int a1)
{
  return ((sub_621350((void *)(a1 - 4))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_621350  (binary VA: 0x621350)
// Original: sub_621350
// ----------------------------------------------------------------------------
void sub_621350(uint32_t *a1)
{
  bool v1;
  int *v2;

  *a1 = (uint32_t)(uintptr_t)(&off_204B3C8);
  v1 = byte_20D5480 == 0;
  a1[1] = ((uint32_t)(uintptr_t)&off_204B408);
  if ( v1 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5480) != 0 )
  {
    sub_A6BF60(&dword_20D54A0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5480);
    __cxa_atexit((void (*)(void *))sub_A732E0, &dword_20D54A0, &unk_20D1280);
  }
  v2 = nullptr;
  if ( byte_20D54A8 == 0 )
    v2 = (int *)(&dword_20D54A0);
  sub_A6C300(v2, 4, a1 + 1);
  a1[1] = (uint32_t)(uintptr_t)(&off_204BDE8);
  *a1 = (uint32_t)(uintptr_t)(&off_204BDA8);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_621440  (binary VA: 0x621440)
// Original: sub_621440
// ----------------------------------------------------------------------------
int sub_621440(int a1)
{
  return sub_621450(a1 - 4);
}



// ============================================================================
// Address:   0x621450 (size: 225 bytes)
// Symbol:    sub_621450
// Demangled: sub_621450
// ============================================================================
int (**sub_621450(uint32_t *a1))(int)
{
  bool v1;
  int *v2;

  *a1 = (uint32_t)(uintptr_t)(&off_204B3C8);
  v1 = byte_20D5480 == 0;
  a1[1] = ((uint32_t)(uintptr_t)&off_204B408);
  if ( v1 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5480) != 0 )
  {
    sub_A6BF60(&dword_20D54A0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5480);
    __cxa_atexit((void (*)(void *))sub_A732E0, &dword_20D54A0, &unk_20D1280);
  }
  v2 = nullptr;
  if ( byte_20D54A8 == 0 )
    v2 = (int *)(&dword_20D54A0);
  sub_A6C300(v2, 4, a1 + 1);
  a1[1] = (uint32_t)(uintptr_t)(&off_204BDE8);
  *a1 = (uint32_t)(uintptr_t)(&off_204BDA8);
  return (int (**)(int))(uintptr_t)(&off_204BDA8);
}
// ----------------------------------------------------------------------------
// Function: sub_621540  (binary VA: 0x621540)
// Original: sub_621540
// ----------------------------------------------------------------------------
int sub_621540(int a1)
{
  return ((sub_621550((void *)(a1 - 12))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_621550  (binary VA: 0x621550)
// Original: sub_621550
// ----------------------------------------------------------------------------
void sub_621550(char *a1)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_204B688);
  *((uint32_t *)a1 + 3) = ((uint32_t)(uintptr_t)&off_204B804);
  if ( *((uint32_t *)a1 + 293) != 0 )
    opDelete(*((void **)a1 + 293));
  g4_std::string::Destroy(a1 + 780);
  sub_C1ACB0(a1);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6215C0  (binary VA: 0x6215c0)
// Original: sub_6215C0
// ----------------------------------------------------------------------------
int sub_6215C0(int a1)
{
  return ((sub_6215D0((void *)(a1 - 12))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6215D0  (binary VA: 0x6215d0)
// Original: sub_6215D0
// ----------------------------------------------------------------------------
void sub_6215D0(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_204BA48);
  a1[3] = ((uint32_t)(uintptr_t)&off_204BBC4);
  g4_std::string::Destroy(a1 + 138);
  g4_std::string::Destroy(a1 + 137);
  vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)(a1 + 121));
  g4_std::string::Destroy(a1 + 116);
  sub_C1ACB0(a1);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_621650  (binary VA: 0x621650)
// Original: sub_621650
// ----------------------------------------------------------------------------
int sub_621650(int a1, char a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_621650)((uint32_t)a1, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_621880  (binary VA: 0x621880)
// Original: sub_621880
// ----------------------------------------------------------------------------
uint32_t * sub_621880(uint32_t *a1)
{
  uint32_t *result;
  uint32_t *v2;
  char *v3;
  float *v4;
  float v5; // xmm1_4
  float v6; // xmm0_4
  float v7; // xmm0_4
  int v8;
  float v9; // xmm0_4
  int v10;

  result = a1;
  v2 = a1 + 1;
  v3 = (char *)v2 - *v2;
  a1[3] = *((uint32_t *)v3 + 211);
  v4 = (float *)a1[2];
  *((float *)v3 + 138) = v4[2];
  v5 = v4[3];
  v6 = v4[2];
  if ( v6 > v5 )
  {
    v4[3] = v6;
    v7 = 0.0;
  }
  else
  {
    v7 = v5 - v6;
  }
  v4[1] = v7;
  v8 = a1[2];
  v9 = *(float *)(v8 + 4);
  if ( v9 == 0.0 )
    a1[5] = 0;
  else
    *((float *)a1 + 5) = *(float *)(v8 + 84) / v9;
  v10 = *(uint32_t *)((char *)v2 - a1[1] + 844);
  a1[10] = v10;
  a1[9] = v10 + 40;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_621930  (binary VA: 0x621930)
// Original: sub_621930
// ----------------------------------------------------------------------------
uint32_t * sub_621930(uint32_t *result, uint32_t *a2)
{
  if ( result == nullptr )
    return nullptr;
  *result = (uint32_t)(uintptr_t)(a2);
  if ( a2 != nullptr )
  {
    result = *(uint32_t **)(*a2 - 16);
    __sync_add_and_fetch((volatile int32_t *)((char *)result + (uint32_t)(uintptr_t)(a2) + 4), 1u);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_621950  (binary VA: 0x621950)
// Original: sub_621950
// ----------------------------------------------------------------------------
uint32_t * sub_621950(uint32_t *result, int a2)
{
  if ( result == nullptr )
    return nullptr;
  *result = a2;
  if ( a2 != 0 )
    __sync_add_and_fetch((volatile int32_t *)(a2 + 4), 1u);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_621960  (binary VA: 0x621960)
// Original: sub_621960
// ----------------------------------------------------------------------------
unsigned int sub_621960(int a1, int a2, int a3, unsigned int a4, int a5)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_621960)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_621A80  (binary VA: 0x621a80)
// Original: sub_621A80
// ----------------------------------------------------------------------------
int sub_621A80(int a1)
{
  int v1;
  int v2;
  int result;
  void *v4;

  v2 = sub_8F0680(v1);
  result = G4_VCALL<int>(v2, 456);
  if ( result != 0 )
    result = G4_VCALL<int>(result, 380, 0);
  if ( *(uint8_t *)(a1 + 13) != 0 || *(uint8_t *)(a1 + 21) != 0 )
  {
    if ( byte_20D54E0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D54E0) != 0 )
    {
      sub_51DC30((int)(uintptr_t)(&unk_20D5500));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D54E0);
      __cxa_atexit((void (*)(void *))sub_4EEA60, &unk_20D5500, &unk_20D1280);
    }
    v4 = nullptr;
    if ( byte_20D5514 == 0 )
      v4 = &unk_20D5500;
    return sub_51DED0((int)(uintptr_t)(v4));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_621B50  (binary VA: 0x621b50)
// Original: sub_621B50
// ----------------------------------------------------------------------------
int sub_621B50(int a1)
{
  unsigned int v1;
  unsigned int v3;
  unsigned int v4;
  int v5;
  size_t v6;

  v1 = *(uint32_t *)a1;
  v3 = *(uint32_t *)(a1 + 4);
  if ( v1 > 0x3FFFFFFC )
    sub_1900180("basic_string::_S_create");
  if ( v1 > v3 && v1 < 2 * v3 )
    v1 = 2 * v3;
  if ( v1 + 29 > 0x1000 && v3 < v1 )
  {
    v4 = v1 + 4096 - (((uint16_t)v1 + 29) & 0xFFF);
    v1 = 1073741820;
    if ( v4 <= 0x3FFFFFFC )
      v1 = v4;
  }
  v5 = sub_4EBDC0(v1 + 13);
  *(uint32_t *)(v5 + 4) = v1;
  *(uint32_t *)(v5 + 8) = 0;
  v6 = 0;
  if ( *(uint32_t *)a1 != 0 )
  {
    if ( *(uint32_t *)a1 == 1 )
      *(uint8_t *)(v5 + 12) = *(uint8_t *)(a1 + 12);
    else
      memcpy((void *)(v5 + 12), (const void *)(a1 + 12), *(uint32_t *)a1);
    v6 = *(uint32_t *)a1;
  }
  if ( (void *)v5 != &unk_20D3E6C )
  {
    *(uint32_t *)(v5 + 8) = 0;
    *(uint32_t *)v5 = v6;
    *(uint8_t *)(v5 + v6 + 12) = 0;
  }
  return v5 + 12;
}

// ----------------------------------------------------------------------------
// Function: sub_621C60  (binary VA: 0x621c60)
// Original: sub_621C60
// ----------------------------------------------------------------------------
void * sub_621C60(uint32_t *a1, unsigned int a2)
{
  uint8_t *v2;
  unsigned int v4;
  unsigned int v5;
  int v6;
  int v7;
  int v8;
  size_t n;
  void *result;
  void *v11;
  unsigned int v12;
  uint8_t *src;

  v2 = (uint8_t *)*a1;
  v4 = *(uint32_t *)(*a1 - 12);
  v5 = *(uint32_t *)(*a1 - 8);
  if ( a2 >= *((uint32_t *)v2 - 3) )
    v4 = a2;
  if ( v4 > 0x3FFFFFFC )
    sub_1900180("basic_string::_S_create");
  if ( v5 < v4 )
  {
    if ( v4 < 2 * v5 )
      v4 = 2 * v5;
    if ( v4 + 29 > 0x1000 && v4 > v5 )
    {
      v12 = v4 + 4096 - (((uint16_t)v4 + 29) & 0xFFF);
      v4 = 1073741820;
      if ( v12 <= 0x3FFFFFFC )
        v4 = v12;
    }
  }
  src = v2;
  v6 = sub_4EBDC0(v4 + 13);
  *(uint32_t *)(v6 + 4) = v4;
  *(uint32_t *)(v6 + 8) = 0;
  v7 = v6;
  v8 = 0;
  n = *((uint32_t *)src - 3);
  if ( n != 0 )
  {
    if ( n == 1 )
      *(uint8_t *)(v7 + 12) = *src;
    else
      memcpy((void *)(v7 + 12), src, n);
    v8 = *((uint32_t *)src - 3);
  }
  result = &unk_20D3E6C;
  if ( (void *)v7 != &unk_20D3E6C )
  {
    *(uint32_t *)(v7 + 8) = 0;
    *(uint32_t *)v7 = v8;
    *(uint8_t *)(v7 + v8 + 12) = 0;
  }
  v11 = (void *)(*a1 - 12);
  if ( v11 != &unk_20D3E6C )
  {
    result = (void *)__sync_fetch_and_add((volatile int32_t *)(*a1 - 4), 0xFFFFFFFF);
    if ( (int)(uintptr_t)(result) <= 0 )
      result = (void *)gll_operator_delete_arr((int)(uintptr_t)(v11));
  }
  *a1 = v7 + 12;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_621DC0  (binary VA: 0x621dc0)
// Original: sub_621DC0
// ----------------------------------------------------------------------------
int sub_621DC0(int *a1, int a2, int a3)
{
  int v3;
  int v5;
  unsigned int v6;
  unsigned int v7;
  unsigned int v8;
  unsigned int v9;
  int v10;
  int v11;
  int result;
  uint8_t *src;
  uint8_t *dest;
  size_t n;

  v3 = *a1;
  v5 = *(uint32_t *)(*a1 - 12);
  v6 = *(uint32_t *)(*a1 - 8);
  v7 = v5 + a3 - a2;
  n = v5 - a2;
  if ( v7 <= v6 && *(int *)(v3 - 4) <= 0 )
  {
    if ( a3 != a2 && n != 0 )
    {
      src = (uint8_t *)(v3 + a2);
      dest = (uint8_t *)(a3 + v3);
      if ( n == 1 )
        *dest = *src;
      else
        memmove(dest, src, n);
      v3 = *a1;
    }
  }
  else
  {
    if ( v7 > 0x3FFFFFFC )
      sub_1900180("basic_string::_S_create");
    v8 = v5 + a3 - a2;
    if ( v7 > v6 )
    {
      v8 = 2 * v6;
      if ( v7 >= 2 * v6 )
        v8 = v5 + a3 - a2;
    }
    if ( v8 + 29 > 0x1000 && v6 < v8 )
    {
      v9 = v8 + 4096 - (((uint16_t)v8 + 29) & 0xFFF);
      v8 = 1073741820;
      if ( v9 <= 0x3FFFFFFC )
        v8 = v9;
    }
    v10 = sub_4EBDC0(v8 + 13);
    *(uint32_t *)(v10 + 4) = v8;
    *(uint32_t *)(v10 + 8) = 0;
    v3 = v10 + 12;
    if ( n != 0 )
    {
      if ( n == 1 )
        *(uint8_t *)(v3 + a3) = *(uint8_t *)(*a1 + a2);
      else
        memcpy((void *)(v3 + a3), (const void *)(*a1 + a2), n);
    }
    v11 = *a1;
    if ( (void *)(*a1 - 12) != &unk_20D3E6C
      && __sync_fetch_and_add((volatile int32_t *)(v11 - 4), 0xFFFFFFFF) <= 0 )
    {
      gll_operator_delete_arr(v11 - 12);
    }
    *a1 = v3;
  }
  result = v3 - 12;
  if ( (void *)(v3 - 12) != &unk_20D3E6C )
  {
    *(uint32_t *)(v3 - 4) = 0;
    *(uint32_t *)(v3 - 12) = v7;
    *(uint8_t *)(v3 + v7) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_621F90  (binary VA: 0x621f90)
// Original: sub_621F90
// ----------------------------------------------------------------------------
unsigned int sub_621F90(int a1, int a2)
{
  bool v2;
  float v3; // xmm0_4
  float v4; // xmm0_4
  int v5;
  unsigned int v6;
  int v7;
  unsigned int result;
  unsigned int v9;
  int v10;
  int v11;
  unsigned int v12;
  int v13;
  unsigned int v14;
  uint32_t *v15;
  int v16;
  int v17;
  int *v18;
  int *v19;
  unsigned int v20;
  int v21;
  float v22; // xmm0_4
  typedef int _g4_t_v23;
  typedef float _g4_t_v24;
  typedef float _g4_t_v25;
  typedef int _g4_t_v26;
  typedef int _g4_t_i;
  typedef int _g4_t_v28;
  typedef int _g4_t_v29;
  typedef int _g4_t_v30;
  typedef unsigned int _g4_t_v31;
  typedef int _g4_t_v32;
  typedef int _g4_t_v33;
  typedef int _g4_t_v34;
  typedef int _g4_t_v35;
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (8u + sizeof(_g4_t_v23)) > _g4_s0 ? (8u + sizeof(_g4_t_v23)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v24)) > _g4_s1 ? (12u + sizeof(_g4_t_v24)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v25)) > _g4_s2 ? (16u + sizeof(_g4_t_v25)) : _g4_s2,
    _g4_s4 = (52u + sizeof(_g4_t_v26)) > _g4_s3 ? (52u + sizeof(_g4_t_v26)) : _g4_s3,
    _g4_s5 = (52u + sizeof(_g4_t_i)) > _g4_s4 ? (52u + sizeof(_g4_t_i)) : _g4_s4,
    _g4_s6 = (56u + sizeof(_g4_t_v28)) > _g4_s5 ? (56u + sizeof(_g4_t_v28)) : _g4_s5,
    _g4_s7 = (56u + sizeof(_g4_t_v29)) > _g4_s6 ? (56u + sizeof(_g4_t_v29)) : _g4_s6,
    _g4_s8 = (60u + sizeof(_g4_t_v30)) > _g4_s7 ? (60u + sizeof(_g4_t_v30)) : _g4_s7,
    _g4_s9 = (64u + sizeof(_g4_t_v31)) > _g4_s8 ? (64u + sizeof(_g4_t_v31)) : _g4_s8,
    _g4_s10 = (68u + sizeof(_g4_t_v32)) > _g4_s9 ? (68u + sizeof(_g4_t_v32)) : _g4_s9,
    _g4_s11 = (84u + sizeof(_g4_t_v33)) > _g4_s10 ? (84u + sizeof(_g4_t_v33)) : _g4_s10,
    _g4_s12 = (88u + sizeof(_g4_t_v34)) > _g4_s11 ? (88u + sizeof(_g4_t_v34)) : _g4_s11,
    _g4_s13 = (92u + sizeof(_g4_t_v35)) > _g4_s12 ? (92u + sizeof(_g4_t_v35)) : _g4_s12
  };
  alignas(16) uint8_t _g4_sf[_g4_s13];
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 8u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 12u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 16u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 52u);
  _g4_t_i &i = *reinterpret_cast<_g4_t_i *>(_g4_sf + 52u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 56u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 56u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 60u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 64u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 68u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 84u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 88u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 92u);

  v2 = *(uint8_t *)(a1 + 24) == 0;
  *(float *)(a1 + 16) = *(float *)(a1 + 16) + (float)a2;
  if ( v2 )
  {
    v25 = *(float *)(a1 + 28);
    v24 = sub_5B1940(a1 + 4 - *(uint32_t *)(a1 + 4));
    v5 = a1;
    v22 = v25 - (float)(v24 * (float)a2);
    *(float *)(a1 + 28) = v22;
    if ( v22 < 0.0 )
    {
      *(uint32_t *)(a1 + 28) = 0;
      v4 = *(float *)(a1 + 16);
    }
    else
    {
      v4 = *(float *)(a1 + 16);
      v5 = a1;
    }
  }
  else
  {
    v3 = *(float *)(a1 + 20) + *(float *)(a1 + 28);
    *(uint32_t *)(a1 + 16) = 0;
    *(float *)(a1 + 28) = v3;
    if ( v3 >= 1.0 )
      *(uint32_t *)(a1 + 28) = 1065353216;
    v4 = 0.0;
    v5 = a1;
  }
  *(uint8_t *)(v5 + 24) = 0;
  if ( v4 > *(float *)(*(uint32_t *)(v5 + 8) + 80) )
  {
    if ( (*(uint8_t (**)(uint32_t, int))(**(uint32_t **)(v5 + 12) + 48))(*(uint32_t *)(v5 + 12), 3) != 0 )
    {
      if ( (uint8_t)sub_BDEE50(a1 - *(uint32_t *)(a1 + 4) + 544, 0) != 0 )
      {
        (*(void (**)(uint32_t, uint32_t, uint32_t))(**(uint32_t **)(a1 + 12) + 44))(*(uint32_t *)(a1 + 12), 0, 0);
        v5 = a1;
        goto LABEL_6;
      }
      (*(void (**)(uint32_t, int, uint32_t))(**(uint32_t **)(a1 + 12) + 44))(*(uint32_t *)(a1 + 12), 2, 0);
    }
    v5 = a1;
  }
LABEL_6:
  v6 = 0;
  v32 = *(uint32_t *)(v5 + 36);
  v31 = 0;
  v7 = *(uint32_t *)(v32 + 4);
  v28 = *(uint32_t *)(v32 + 8);
  if ( -1431655765 * ((v28 - v7) >> 2) != 0 && *(uint8_t *)(v7 + 4) == 0 )
  {
    sub_61FDE0(&v31);
    v6 = v31;
    v7 = *(uint32_t *)(v32 + 4);
    v28 = *(uint32_t *)(v32 + 8);
  }
  while ( 1 )
  {
    result = -1431655765 * ((v28 - v7) >> 2);
    if ( v6 >= result )
      break;
    (*(void (**)(uint32_t, int))(**(uint32_t **)(v7 + 12 * v6) + 24))(*(uint32_t *)(v7 + 12 * v6), a2);
    v6 = v31;
    v7 = *(uint32_t *)(v32 + 4);
    v28 = *(uint32_t *)(v32 + 8);
    v9 = -1431655765 * ((v28 - v7) >> 2);
    v10 = 0;
    if ( v31 < v9 )
      v10 = *(uint32_t *)(v7 + 12 * v31);
    v11 = *(uint32_t *)(v10 + 1172);
    v12 = 0xFFFFFFFF;
    if ( v11 != 0 )
      v12 = *(uint32_t *)(v11 + 8) / 0x3E8u;
    if ( *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a1 + 40) + 8) + 12) < v12 )
    {
      v13 = 0;
      if ( v31 < v9 )
        v13 = *(uint32_t *)(v7 + 12 * v31);
      G4_VCALL<void>(v13, 108, 0);
      v6 = v31;
      v14 = *(uint32_t *)(v32 + 4) + 12 * v31;
      *(uint8_t *)(v14 + 4) = 0;
      *(uint32_t *)(v14 + 8) = 0;
      v15 = *(uint32_t **)(a1 + 36);
      v30 = *v15 - 1;
      if ( v30 >= 0 )
      {
        v16 = 12 * (*v15 - 1);
        do
        {
          v17 = v15[1];
          v18 = (int *)(v17 + v16);
          if ( *(uint8_t *)(v17 + v16 + 4) == 0 )
          {
            v19 = (int *)(v17 + 4 * (3 * *v15 - 3));
            v33 = *v18;
            v29 = v33;
            v34 = v18[1];
            v23 = v34;
            v35 = v18[2];
            v26 = v35;
            *v18 = *v19;
            v18[1] = v19[1];
            v18[2] = v19[2];
            v19[1] = v23;
            *v19 = v29;
            *((uint8_t *)v19 + 4) = 0;
            v19[2] = v26;
            --*v15;
          }
          --v30;
          v16 -= 12;
        }
        while ( v30 != -1 );
        v6 = v31;
      }
      v7 = *(uint32_t *)(v32 + 4);
      v28 = *(uint32_t *)(v32 + 8);
      v9 = -1431655765 * ((v28 - v7) >> 2);
    }
    if ( v6 < v9 )
    {
      v20 = v6 + 1;
      v6 = v20;
      for ( i = 12 * v20; v9 > v20; v6 = ++v20 )
      {
        v21 = i;
        i += 12;
        if ( *(uint8_t *)(v7 + v21 + 4) != 0 )
          break;
      }
      v31 = v6;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_622320  (binary VA: 0x622320)
// Original: sub_622320
// ----------------------------------------------------------------------------
uint32_t * sub_622320(uint32_t *result, uint32_t *a2)
{
  *result = *a2;
  result[1] = a2[1];
  result[2] = a2[2];
  result[3] = a2[3];
  result[4] = a2[4];
  result[5] = a2[5];
  result[6] = a2[6];
  result[7] = a2[7];
  result[8] = a2[8];
  result[9] = a2[9];
  result[10] = a2[10];
  result[11] = a2[11];
  result[12] = a2[12];
  result[13] = a2[13];
  result[14] = a2[14];
  result[15] = a2[15];
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_622380  (binary VA: 0x622380)
// Original: sub_622380
// ----------------------------------------------------------------------------
char * sub_622380()
{
  char *result;
  char v1; // si
  char *v2;
  gameswf::Self *v3;
  char *v4;
  gameswf::Self *v5;
  const char *v6;
  char **v7;
  char *v8;
  void *v9;
  int v10;
  typedef unsigned int _g4_t_v11;
  typedef const char *_g4_t_v12;
  typedef const char *_g4_t_v13;
  typedef char *_g4_t_v14;
  typedef char *_g4_t_v15;
  typedef char *_g4_t_v16;
  typedef char *_g4_t_v17;
  typedef char **_g4_t_v18;
  typedef char **_g4_t_v19;
  typedef uint8_t _g4_t_v20[12];
  typedef uint8_t _g4_t_v21[12];
  typedef uint32_t _g4_t_dest[4];
  typedef char _g4_t_v23;
  typedef char _g4_t_v24;
  typedef char *_g4_t_v25;
  typedef void *_g4_t_v26;
  typedef gameswf::Self *_g4_t_v27;
  typedef int _g4_t_v28;
  typedef uint8_t _g4_t_v29[12];
  typedef char _g4_t_v30;
  typedef char _g4_t_v31;
  typedef char *_g4_t_v32;
  typedef void *_g4_t_v33;
  typedef gameswf::Self *_g4_t_v34;
  typedef int _g4_t_v35;
  typedef uint8_t _g4_t_v36[24];
  enum : size_t {
    _g4_s0 = 288u,
    _g4_s1 = (0u + sizeof(_g4_t_v11)) > _g4_s0 ? (0u + sizeof(_g4_t_v11)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v12)) > _g4_s1 ? (4u + sizeof(_g4_t_v12)) : _g4_s1,
    _g4_s3 = (4u + sizeof(_g4_t_v13)) > _g4_s2 ? (4u + sizeof(_g4_t_v13)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v14)) > _g4_s3 ? (28u + sizeof(_g4_t_v14)) : _g4_s3,
    _g4_s5 = (40u + sizeof(_g4_t_v15)) > _g4_s4 ? (40u + sizeof(_g4_t_v15)) : _g4_s4,
    _g4_s6 = (56u + sizeof(_g4_t_v16)) > _g4_s5 ? (56u + sizeof(_g4_t_v16)) : _g4_s5,
    _g4_s7 = (72u + sizeof(_g4_t_v17)) > _g4_s6 ? (72u + sizeof(_g4_t_v17)) : _g4_s6,
    _g4_s8 = (76u + sizeof(_g4_t_v18)) > _g4_s7 ? (76u + sizeof(_g4_t_v18)) : _g4_s7,
    _g4_s9 = (80u + sizeof(_g4_t_v19)) > _g4_s8 ? (80u + sizeof(_g4_t_v19)) : _g4_s8,
    _g4_s10 = (96u + sizeof(_g4_t_v20)) > _g4_s9 ? (96u + sizeof(_g4_t_v20)) : _g4_s9,
    _g4_s11 = (108u + sizeof(_g4_t_v21)) > _g4_s10 ? (108u + sizeof(_g4_t_v21)) : _g4_s10,
    _g4_s12 = (120u + sizeof(_g4_t_dest)) > _g4_s11 ? (120u + sizeof(_g4_t_dest)) : _g4_s11,
    _g4_s13 = (136u + sizeof(_g4_t_v23)) > _g4_s12 ? (136u + sizeof(_g4_t_v23)) : _g4_s12,
    _g4_s14 = (137u + sizeof(_g4_t_v24)) > _g4_s13 ? (137u + sizeof(_g4_t_v24)) : _g4_s13,
    _g4_s15 = (140u + sizeof(_g4_t_v25)) > _g4_s14 ? (140u + sizeof(_g4_t_v25)) : _g4_s14,
    _g4_s16 = (144u + sizeof(_g4_t_v26)) > _g4_s15 ? (144u + sizeof(_g4_t_v26)) : _g4_s15,
    _g4_s17 = (148u + sizeof(_g4_t_v27)) > _g4_s16 ? (148u + sizeof(_g4_t_v27)) : _g4_s16,
    _g4_s18 = (152u + sizeof(_g4_t_v28)) > _g4_s17 ? (152u + sizeof(_g4_t_v28)) : _g4_s17,
    _g4_s19 = (156u + sizeof(_g4_t_v29)) > _g4_s18 ? (156u + sizeof(_g4_t_v29)) : _g4_s18,
    _g4_s20 = (168u + sizeof(_g4_t_v30)) > _g4_s19 ? (168u + sizeof(_g4_t_v30)) : _g4_s19,
    _g4_s21 = (169u + sizeof(_g4_t_v31)) > _g4_s20 ? (169u + sizeof(_g4_t_v31)) : _g4_s20,
    _g4_s22 = (172u + sizeof(_g4_t_v32)) > _g4_s21 ? (172u + sizeof(_g4_t_v32)) : _g4_s21,
    _g4_s23 = (176u + sizeof(_g4_t_v33)) > _g4_s22 ? (176u + sizeof(_g4_t_v33)) : _g4_s22,
    _g4_s24 = (180u + sizeof(_g4_t_v34)) > _g4_s23 ? (180u + sizeof(_g4_t_v34)) : _g4_s23,
    _g4_s25 = (184u + sizeof(_g4_t_v35)) > _g4_s24 ? (184u + sizeof(_g4_t_v35)) : _g4_s24,
    _g4_s26 = (188u + sizeof(_g4_t_v36)) > _g4_s25 ? (188u + sizeof(_g4_t_v36)) : _g4_s25
  };
  alignas(16) uint8_t _g4_sf[_g4_s26];
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 0u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 4u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 4u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 28u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 40u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 56u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 72u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 76u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 80u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 96u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 108u);
  _g4_t_dest &dest = *reinterpret_cast<_g4_t_dest *>(_g4_sf + 120u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 136u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 137u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 140u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 144u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 148u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 152u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 156u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 168u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 169u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 172u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 176u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 180u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 184u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 188u);

  memset(dest, 0, sizeof(dest));
  if ( byte_20D5530 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5530) != 0 )
  {
    sub_902F90(&dword_20D5540);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5530);
    __cxa_atexit((void (*)(void *))sub_901820, &dword_20D5540, &unk_20D1280);
  }
  result = (char *)sub_8EB8C0(&dword_20D5540);
  v1 = (char)(uintptr_t)(result);
  if ( (uint8_t)(uintptr_t)(result) != 0 )
  {
    if ( byte_20D5530 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5530) != 0 )
    {
      sub_902F90(&dword_20D5540);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5530);
      __cxa_atexit((void (*)(void *))sub_901820, &dword_20D5540, &unk_20D1280);
    }
    result = (char *)off_20BB9C4;
    if ( dword_20D5548 != 1 )
      return result;
LABEL_9:
    result = strcpy((char *)dest, *(const char **)result);
    if ( LOBYTE(dest[0]) != 0 )
    {
      v17 = nullptr;
      v18 = nullptr;
      LOWORD(v28) = -1;
      v19 = nullptr;
      v23 = 1;
      HIBYTE(v28) = ((uint16_t)(HIWORD(v28) | 0x7F) >> 8) | 1;
      v24 = 0;
      BYTE2(v28) = 127;
      v29[0] = 0;
      v29[1] = 0;
      gameswf::String::resize((gameswf::String::Self *)&v23, 6);
      if ( v23 == -1 )
      {
        v2 = v25;
        v3 = v27;
      }
      else
      {
        v2 = (char *)v23;
        v3 = (gameswf::Self *)&v24;
      }
      gameswf::Strcpy_s(v3, v2, (gameswf::Self *)"toTime", v12);
      v28 |= 0x7FFFFFu;
      v21[0] = 0;
      v21[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v21, (const char *)dest);
      gameswf::ASValue::opAssign((gameswf::ASValue::Self *)v29, (const gameswf::ASValue::Self *)v21);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v21);
      v16 = &v23;
      sub_61FE30((int *)&v17, &v16);
      v30 = 1;
      v31 = 0;
      LOWORD(v35) = -1;
      v36[0] = 0;
      BYTE2(v35) = 127;
      HIBYTE(v35) |= 1u;
      v36[1] = 0;
      gameswf::String::resize((gameswf::String::Self *)&v30, 8);
      if ( v30 == -1 )
      {
        v4 = v32;
        v5 = v34;
      }
      else
      {
        v4 = (char *)v30;
        v5 = (gameswf::Self *)&v31;
      }
      gameswf::Strcpy_s(v5, v4, (gameswf::Self *)"fromTime", v13);
      v35 |= 0x7FFFFFu;
      if ( v1 != 0 )
        v6 = (const char *)(uintptr_t)(off_20BB9C8[0]);
      else
        v6 = (const char *)(uintptr_t)(off_20BB9C4[0]);
      v20[0] = 0;
      v20[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v20, v6);
      gameswf::ASValue::opAssign((gameswf::ASValue::Self *)v36, (const gameswf::ASValue::Self *)v20);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v20);
      v15 = &v30;
      if ( v18 == v19 )
      {
        sub_61FE30((int *)&v17, &v15);
      }
      else
      {
        v7 = nullptr;
        if ( v18 != nullptr )
        {
          *v18 = &v30;
          v7 = v18;
        }
        v18 = v7 + 1;
      }
      v8 = (char *)(uintptr_t)(off_20BB9CC[0]);
      if ( byte_20D2B90 == 0 )
      {
        v14 = (char *)(uintptr_t)(off_20BB9CC[0]);
        v10 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2B90);
        v8 = v14;
        if ( v10 != 0 )
        {
          sub_793360(&unk_20D2B98);
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2B90);
          __cxa_atexit((void (*)(void *))sub_77D630, &unk_20D2B98, &unk_20D1280);
          v8 = v14;
        }
      }
      v9 = nullptr;
      if ( byte_20D2B9C == 0 )
        v9 = &unk_20D2B98;
      sub_7B84B0(v9, 1, v8, &v17, 0);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v36);
      if ( v30 == -1 && (v35 & 0x1000000) != 0 )
        gameswf::free_internal(v34, v33, v11);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v29);
      if ( v23 == -1 && (v28 & 0x1000000) != 0 )
        gameswf::free_internal(v27, v26, v11);
      result = v17;
      if ( v17 != nullptr )
        return (char *)sub_4EB870((int)(uintptr_t)(v17));
    }
    return result;
  }
  if ( byte_20D5530 == 0 )
  {
    result = (char *)_cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5530);
    if ( result != nullptr )
    {
      sub_902F90(&dword_20D5540);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5530);
      result = (char *)__cxa_atexit((void (*)(void *))sub_901820, &dword_20D5540, &unk_20D1280);
    }
  }
  if ( dword_20D5548 == 3 )
  {
    result = (char *)off_20BB9C8;
    goto LABEL_9;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_622970  (binary VA: 0x622970)
// Original: sub_622970
// ----------------------------------------------------------------------------
int sub_622970(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)()>(&g4r_622970)();
}

// ----------------------------------------------------------------------------
// Function: sub_622AB0  (binary VA: 0x622ab0)
// Original: sub_622AB0
// ----------------------------------------------------------------------------
int * sub_622AB0(float *a1, int *a2)
{
  return (int *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_622ab0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_623540  (binary VA: 0x623540)
// Original: sub_623540
// ----------------------------------------------------------------------------
char sub_623540(int a1, int *a2)
{
  char result;

  sub_622AB0((float *)a1, a2);
  (*(void (**)(uint32_t))(**(uint32_t **)(a1 + 12) + 52))(*(uint32_t *)(a1 + 12));
  result = sub_5B1C50(a1 + 4 - *(uint32_t *)(a1 + 4));
  if ( result == 0 )
  {
    sub_622AB0((float *)a1, a2);
    return (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 12) + 52))(*(uint32_t *)(a1 + 12));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6235D0  (binary VA: 0x6235d0)
// Original: sub_6235D0
// ----------------------------------------------------------------------------
int sub_6235D0(int a1)
{
  uint32_t *v1;
  bool v2;
  uint32_t *v3;
  char *v4;
  uint32_t *v5;
  uint32_t *v6;
  char *v7;
  uint32_t *v8;
  uint32_t *v9;
  char *v10;
  uint32_t *v11;
  uint32_t *v12;
  char *v13;
  uint32_t *v14;
  uint32_t *v15;
  char *v16;
  uint32_t *v17;
  uint32_t *v18;
  char *v19;
  uint32_t *v20;
  uint32_t *v21;
  char *v22;
  uint32_t *v23;
  uint32_t *v24;
  char *v25;
  uint32_t *v26;
  char *v27;
  typedef uint32_t *_g4_t_v29;
  typedef uint32_t *_g4_t_v30;
  typedef int _g4_t_v31;
  typedef int _g4_t_v32;
  typedef int64_t _g4_t_v33;
  typedef uint8_t _g4_t_v34[4];
  typedef uint8_t _g4_t_v35[32];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (4u + sizeof(_g4_t_v29)) > _g4_s0 ? (4u + sizeof(_g4_t_v29)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v30)) > _g4_s1 ? (4u + sizeof(_g4_t_v30)) : _g4_s1,
    _g4_s3 = (27u + sizeof(_g4_t_v31)) > _g4_s2 ? (27u + sizeof(_g4_t_v31)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v32)) > _g4_s3 ? (28u + sizeof(_g4_t_v32)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v33)) > _g4_s4 ? (32u + sizeof(_g4_t_v33)) : _g4_s4,
    _g4_s6 = (40u + sizeof(_g4_t_v34)) > _g4_s5 ? (40u + sizeof(_g4_t_v34)) : _g4_s5,
    _g4_s7 = (44u + sizeof(_g4_t_v35)) > _g4_s6 ? (44u + sizeof(_g4_t_v35)) : _g4_s6
  };
  alignas(16) uint8_t _g4_sf[_g4_s7];
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 4u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 4u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 27u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 28u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 32u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 40u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 44u);

  sub_C12D00(a1);
  v1 = (uint32_t *)opNew(0x10u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  v3 = v1;
  *v1 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v4 = "NonEmptyString";
  else
    v4 = "CenterOfMassPositionCoefficient";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v1 + 2), v4, (int)(uintptr_t)(&v31));
  v3[1] = 748;
  v3[3] = 1042536202;
  *v3 = (uint32_t)(uintptr_t)(&off_204A308);
  sub_A7A910(a1, "CenterOfMassPositionCoefficient", v3);
  v5 = (uint32_t *)opNew(0x10u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  v6 = v5;
  *v5 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v7 = "NonEmptyString";
  else
    v7 = "HitGroundOffset";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v5 + 2), v7, (int)(uintptr_t)(&v32));
  v6[1] = 752;
  v6[3] = 1092616192;
  *v6 = (uint32_t)(uintptr_t)(&off_204A308);
  sub_A7A910(a1, "HitGroundOffset", v6);
  v8 = (uint32_t *)opNew(0x10u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  v9 = v8;
  *v8 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v10 = "NonEmptyString";
  else
    v10 = "HitVehicleOffset";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v8 + 2), v10, (int)(uintptr_t)(&v32) + 1);
  v9[1] = 756;
  v9[3] = 1092616192;
  *v9 = (uint32_t)(uintptr_t)(&off_204A308);
  sub_A7A910(a1, "HitVehicleOffset", v9);
  v11 = (uint32_t *)opNew(0x10u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  v12 = v11;
  *v11 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v13 = "NonEmptyString";
  else
    v13 = "ArrowVehiclePenetrating";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v11 + 2), v13, (int)(uintptr_t)(&v32) + 2);
  v12[1] = 768;
  v12[3] = 1101004800;
  *v12 = (uint32_t)(uintptr_t)(&off_204A308);
  sub_A7A910(a1, "ArrowVehiclePenetrating", v12);
  v14 = (uint32_t *)opNew(0x10u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  v15 = v14;
  *v14 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v16 = "NonEmptyString";
  else
    v16 = "BodyRelativeCorrection";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v14 + 2), v16, (int)(uintptr_t)(&v32) + 3);
  v15[1] = 772;
  v15[3] = 1060320051;
  *v15 = (uint32_t)(uintptr_t)(&off_204A308);
  sub_A7A910(a1, "BodyRelativeCorrection", v15);
  v17 = (uint32_t *)opNew(0x10u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  v18 = v17;
  *v17 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v19 = "NonEmptyString";
  else
    v19 = "VehicleAbsoluteCorrection";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v17 + 2), v19, (int)(uintptr_t)(&v33));
  v18[1] = 776;
  v18[3] = 1092616192;
  *v18 = (uint32_t)(uintptr_t)(&off_204A308);
  sub_A7A910(a1, "VehicleAbsoluteCorrection", v18);
  v20 = (uint32_t *)opNew(0x10u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  v21 = v20;
  *v20 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v22 = "NonEmptyString";
  else
    v22 = "ArrowCapsulePenetrating";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v20 + 2), v22, (int)(uintptr_t)(&v33) + 1);
  v21[1] = 760;
  v21[3] = 1108082688;
  *v21 = (uint32_t)(uintptr_t)(&off_204A308);
  sub_A7A910(a1, "ArrowCapsulePenetrating", v21);
  v23 = (uint32_t *)opNew(0x10u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  v24 = v23;
  *v23 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v25 = "NonEmptyString";
  else
    v25 = "ArrowMinBodyPenetrating";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v23 + 2), v25, (int)(uintptr_t)(&v33) + 2);
  *v24 = (uint32_t)(uintptr_t)(&off_204A308);
  v24[1] = 764;
  v24[3] = 1084227584;
  sub_A7A910(a1, "ArrowMinBodyPenetrating", v24);
  HIDWORD(v33) = (uint32_t)(uintptr_t)(&dword_213B814);
  g4_std::string::construct_copy(v34, (char *)&v33 + 4);
  v29 = (uint32_t *)opNew(0x14u);
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    g4_std::string::construct_copy(v35, v34);
    v26 = v29;
    v27 = "BoundingBoxesBdaePath";
  }
  else
  {
    g4_std::string::construct_copy(v35, v34);
    v26 = v29;
    v27 = "NonEmptyString";
  }
  *v29 = (uint32_t)(uintptr_t)(&off_204A1C8);
  v30 = v26;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v26 + 2), v27, (int)(uintptr_t)(&v33) + 3);
  v30[1] = 780;
  *v30 = (uint32_t)(uintptr_t)(&off_204A488);
  g4_std::string::construct_copy(v30 + 3, v35);
  g4_std::string::Destroy(v35);
  *v30 = (uint32_t)(uintptr_t)(&off_204A4C8);
  g4_std::string::construct_copy(v30 + 4, v34);
  sub_A7A910(a1, "BoundingBoxesBdaePath", v30);
  g4_std::string::Destroy(v34);
  return ((g4_std::string::Destroy((char *)&v33 + 4)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_623B20  (binary VA: 0x623b20)
// Original: sub_623B20
// ----------------------------------------------------------------------------
int sub_623B20(int a1)
{
  uint32_t *v1;
  char *v2;
  uint32_t *v3;
  bool v4;
  uint32_t *v5;
  char *v6;
  uint32_t *v7;
  uint32_t *v8;
  char *v9;
  uint32_t *v10;
  uint32_t *v11;
  char *v12;
  uint32_t *v13;
  uint32_t *v14;
  char *v15;
  uint32_t *v16;
  uint32_t *v17;
  char *v18;
  uint32_t *v19;
  uint32_t *v20;
  char *v21;
  uint32_t *v22;
  uint32_t *v23;
  char *v24;
  uint32_t *v25;
  uint32_t *v26;
  char *v27;
  uint32_t *v28;
  uint32_t *v29;
  char *v30;
  uint32_t *v31;
  uint32_t *v32;
  char *v33;
  uint32_t *v34;
  char *v35;
  uint32_t *v36;
  char *v37;
  uint32_t *v38;
  uint32_t *v39;
  char *v40;
  uint32_t *v41;
  uint32_t *v42;
  char *v43;
  uint32_t *v44;
  uint32_t *v45;
  char *v46;
  uint32_t *v47;
  uint32_t *v48;
  char *v49;
  uint32_t *v50;
  uint32_t *v51;
  char *v52;
  uint32_t *v53;
  uint32_t *v54;
  char *v55;
  uint32_t *v56;
  uint32_t *v57;
  char *v58;
  uint32_t *v59;
  uint32_t *v60;
  char *v61;
  uint32_t *v62;
  uint32_t *v63;
  char *v64;
  uint32_t *v65;
  uint32_t *v66;
  char *v67;
  uint32_t *v68;
  uint32_t *v69;
  char *v70;
  uint32_t *v71;
  uint32_t *v72;
  char *v73;
  typedef uint32_t *_g4_t_v75;
  typedef uint32_t *_g4_t_v76;
  typedef uint32_t *_g4_t_v77;
  typedef uint32_t *_g4_t_v78;
  typedef uint32_t *_g4_t_v79;
  typedef uint32_t *_g4_t_v80;
  typedef int _g4_t_v81;
  typedef int _g4_t_v82;
  typedef int _g4_t_v83;
  typedef int _g4_t_v84;
  typedef int _g4_t_v85;
  typedef int _g4_t_v86;
  typedef int64_t _g4_t_v87;
  typedef uint8_t _g4_t_v88[4];
  typedef uint8_t _g4_t_v89[4];
  typedef void *_g4_t_v90;
  typedef uint8_t _g4_t_v91[4];
  typedef uint8_t _g4_t_v92[4];
  typedef void *_g4_t_v93;
  typedef uint8_t _g4_t_v94[4];
  typedef uint8_t _g4_t_v95[32];
  enum : size_t {
    _g4_s0 = 192u,
    _g4_s1 = (4u + sizeof(_g4_t_v75)) > _g4_s0 ? (4u + sizeof(_g4_t_v75)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v76)) > _g4_s1 ? (4u + sizeof(_g4_t_v76)) : _g4_s1,
    _g4_s3 = (4u + sizeof(_g4_t_v77)) > _g4_s2 ? (4u + sizeof(_g4_t_v77)) : _g4_s2,
    _g4_s4 = (4u + sizeof(_g4_t_v78)) > _g4_s3 ? (4u + sizeof(_g4_t_v78)) : _g4_s3,
    _g4_s5 = (4u + sizeof(_g4_t_v79)) > _g4_s4 ? (4u + sizeof(_g4_t_v79)) : _g4_s4,
    _g4_s6 = (4u + sizeof(_g4_t_v80)) > _g4_s5 ? (4u + sizeof(_g4_t_v80)) : _g4_s5,
    _g4_s7 = (35u + sizeof(_g4_t_v81)) > _g4_s6 ? (35u + sizeof(_g4_t_v81)) : _g4_s6,
    _g4_s8 = (36u + sizeof(_g4_t_v82)) > _g4_s7 ? (36u + sizeof(_g4_t_v82)) : _g4_s7,
    _g4_s9 = (40u + sizeof(_g4_t_v83)) > _g4_s8 ? (40u + sizeof(_g4_t_v83)) : _g4_s8,
    _g4_s10 = (44u + sizeof(_g4_t_v84)) > _g4_s9 ? (44u + sizeof(_g4_t_v84)) : _g4_s9,
    _g4_s11 = (48u + sizeof(_g4_t_v85)) > _g4_s10 ? (48u + sizeof(_g4_t_v85)) : _g4_s10,
    _g4_s12 = (52u + sizeof(_g4_t_v86)) > _g4_s11 ? (52u + sizeof(_g4_t_v86)) : _g4_s11,
    _g4_s13 = (56u + sizeof(_g4_t_v87)) > _g4_s12 ? (56u + sizeof(_g4_t_v87)) : _g4_s12,
    _g4_s14 = (64u + sizeof(_g4_t_v88)) > _g4_s13 ? (64u + sizeof(_g4_t_v88)) : _g4_s13,
    _g4_s15 = (68u + sizeof(_g4_t_v89)) > _g4_s14 ? (68u + sizeof(_g4_t_v89)) : _g4_s14,
    _g4_s16 = (72u + sizeof(_g4_t_v90)) > _g4_s15 ? (72u + sizeof(_g4_t_v90)) : _g4_s15,
    _g4_s17 = (76u + sizeof(_g4_t_v91)) > _g4_s16 ? (76u + sizeof(_g4_t_v91)) : _g4_s16,
    _g4_s18 = (80u + sizeof(_g4_t_v92)) > _g4_s17 ? (80u + sizeof(_g4_t_v92)) : _g4_s17,
    _g4_s19 = (84u + sizeof(_g4_t_v93)) > _g4_s18 ? (84u + sizeof(_g4_t_v93)) : _g4_s18,
    _g4_s20 = (88u + sizeof(_g4_t_v94)) > _g4_s19 ? (88u + sizeof(_g4_t_v94)) : _g4_s19,
    _g4_s21 = (92u + sizeof(_g4_t_v95)) > _g4_s20 ? (92u + sizeof(_g4_t_v95)) : _g4_s20
  };
  alignas(16) uint8_t _g4_sf[_g4_s21];
  _g4_t_v75 &v75 = *reinterpret_cast<_g4_t_v75 *>(_g4_sf + 4u);
  _g4_t_v76 &v76 = *reinterpret_cast<_g4_t_v76 *>(_g4_sf + 4u);
  _g4_t_v77 &v77 = *reinterpret_cast<_g4_t_v77 *>(_g4_sf + 4u);
  _g4_t_v78 &v78 = *reinterpret_cast<_g4_t_v78 *>(_g4_sf + 4u);
  _g4_t_v79 &v79 = *reinterpret_cast<_g4_t_v79 *>(_g4_sf + 4u);
  _g4_t_v80 &v80 = *reinterpret_cast<_g4_t_v80 *>(_g4_sf + 4u);
  _g4_t_v81 &v81 = *reinterpret_cast<_g4_t_v81 *>(_g4_sf + 35u);
  _g4_t_v82 &v82 = *reinterpret_cast<_g4_t_v82 *>(_g4_sf + 36u);
  _g4_t_v83 &v83 = *reinterpret_cast<_g4_t_v83 *>(_g4_sf + 40u);
  _g4_t_v84 &v84 = *reinterpret_cast<_g4_t_v84 *>(_g4_sf + 44u);
  _g4_t_v85 &v85 = *reinterpret_cast<_g4_t_v85 *>(_g4_sf + 48u);
  _g4_t_v86 &v86 = *reinterpret_cast<_g4_t_v86 *>(_g4_sf + 52u);
  _g4_t_v87 &v87 = *reinterpret_cast<_g4_t_v87 *>(_g4_sf + 56u);
  _g4_t_v88 &v88 = *reinterpret_cast<_g4_t_v88 *>(_g4_sf + 64u);
  _g4_t_v89 &v89 = *reinterpret_cast<_g4_t_v89 *>(_g4_sf + 68u);
  _g4_t_v90 &v90 = *reinterpret_cast<_g4_t_v90 *>(_g4_sf + 72u);
  _g4_t_v91 &v91 = *reinterpret_cast<_g4_t_v91 *>(_g4_sf + 76u);
  _g4_t_v92 &v92 = *reinterpret_cast<_g4_t_v92 *>(_g4_sf + 80u);
  _g4_t_v93 &v93 = *reinterpret_cast<_g4_t_v93 *>(_g4_sf + 84u);
  _g4_t_v94 &v94 = *reinterpret_cast<_g4_t_v94 *>(_g4_sf + 88u);
  _g4_t_v95 &v95 = *reinterpret_cast<_g4_t_v95 *>(_g4_sf + 92u);

  sub_C12D00(a1);
  HIDWORD(v87) = (uint32_t)(uintptr_t)(&dword_213B814);
  g4_std::string::construct_copy(v88, (char *)&v87 + 4);
  v75 = (uint32_t *)opNew(0x14u);
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    g4_std::string::construct_copy(v89, v88);
    v1 = v75;
    v2 = "physicsFile";
  }
  else
  {
    g4_std::string::construct_copy(v89, v88);
    v1 = v75;
    v2 = "NonEmptyString";
  }
  *v75 = (uint32_t)(uintptr_t)(&off_204A1C8);
  v76 = v1;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v1 + 2), v2, (int)(uintptr_t)(&v81));
  *v76 = (uint32_t)(uintptr_t)(&off_204A488);
  v76[1] = 464;
  g4_std::string::construct_copy(v76 + 3, v89);
  g4_std::string::Destroy(v89);
  *v76 = (uint32_t)(uintptr_t)(&off_204A4C8);
  g4_std::string::construct_copy(v76 + 4, v88);
  sub_A7A910(a1, "physicsFile", v76);
  g4_std::string::Destroy(v88);
  g4_std::string::Destroy((char *)&v87 + 4);
  v3 = (uint32_t *)opNew(0x10u);
  v4 = *(uint8_t *)(a1 + 4) == 0;
  v5 = v3;
  *v3 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v4 )
    v6 = "NonEmptyString";
  else
    v6 = "restitution";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v3 + 2), v6, (int)(uintptr_t)(&v82));
  v5[1] = 468;
  v5[3] = 1056964608;
  *v5 = (uint32_t)(uintptr_t)(&off_204A308);
  sub_A7A910(a1, "restitution", v5);
  v7 = (uint32_t *)opNew(0x10u);
  v4 = *(uint8_t *)(a1 + 4) == 0;
  v8 = v7;
  *v7 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v4 )
    v9 = "NonEmptyString";
  else
    v9 = "friction";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v7 + 2), v9, (int)(uintptr_t)(&v82) + 1);
  v8[1] = 472;
  *v8 = (uint32_t)(uintptr_t)(&off_204A308);
  v8[3] = 1056964608;
  sub_A7A910(a1, "friction", v8);
  v10 = (uint32_t *)opNew(0x10u);
  v4 = *(uint8_t *)(a1 + 4) == 0;
  v11 = v10;
  *v10 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v4 )
    v12 = "NonEmptyString";
  else
    v12 = "collision_energy_soft";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v10 + 2), v12, (int)(uintptr_t)(&v82) + 2);
  v11[1] = 516;
  *v11 = (uint32_t)(uintptr_t)(&off_204A308);
  v11[3] = 0;
  sub_A7A910(a1, "collision_energy_soft", v11);
  v13 = (uint32_t *)opNew(0x10u);
  v4 = *(uint8_t *)(a1 + 4) == 0;
  v14 = v13;
  *v13 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v4 )
    v15 = "NonEmptyString";
  else
    v15 = "collision_energy_hard";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v13 + 2), v15, (int)(uintptr_t)(&v82) + 3);
  v14[1] = 520;
  *v14 = (uint32_t)(uintptr_t)(&off_204A308);
  v14[3] = 0;
  sub_A7A910(a1, "collision_energy_hard", v14);
  v16 = (uint32_t *)opNew(0x10u);
  v4 = *(uint8_t *)(a1 + 4) == 0;
  v17 = v16;
  *v16 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v4 )
    v18 = "NonEmptyString";
  else
    v18 = "soundSet";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v16 + 2), v18, (int)(uintptr_t)(&v83));
  v17[1] = 524;
  v17[3] = 0;
  *v17 = (uint32_t)(uintptr_t)(&off_204A188);
  sub_A7A910(a1, "soundSet", v17);
  v19 = (uint32_t *)opNew(0x10u);
  v4 = *(uint8_t *)(a1 + 4) == 0;
  v20 = v19;
  *v19 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v4 )
    v21 = "NonEmptyString";
  else
    v21 = "mass";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v19 + 2), v21, (int)(uintptr_t)(&v83) + 1);
  v20[1] = 528;
  *v20 = (uint32_t)(uintptr_t)(&off_204A308);
  v20[3] = 0;
  sub_A7A910(a1, "mass", v20);
  v22 = (uint32_t *)opNew(0x10u);
  v4 = *(uint8_t *)(a1 + 4) == 0;
  v23 = v22;
  *v22 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v4 )
    v24 = "NonEmptyString";
  else
    v24 = "npc_mass";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v22 + 2), v24, (int)(uintptr_t)(&v83) + 2);
  v23[1] = 532;
  *v23 = (uint32_t)(uintptr_t)(&off_204A308);
  v23[3] = 0;
  sub_A7A910(a1, "npc_mass", v23);
  v25 = (uint32_t *)opNew(0x10u);
  v4 = *(uint8_t *)(a1 + 4) == 0;
  v26 = v25;
  *v25 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v4 )
    v27 = "NonEmptyString";
  else
    v27 = "elasticity";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v25 + 2), v27, (int)(uintptr_t)(&v83) + 3);
  v26[1] = 536;
  *v26 = (uint32_t)(uintptr_t)(&off_204A308);
  v26[3] = 0;
  sub_A7A910(a1, "elasticity", v26);
  v28 = (uint32_t *)opNew(0x10u);
  v4 = *(uint8_t *)(a1 + 4) == 0;
  v29 = v28;
  *v28 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v4 )
    v30 = "NonEmptyString";
  else
    v30 = "energyAbsorbtion";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v28 + 2), v30, (int)(uintptr_t)(&v84));
  v29[1] = 540;
  *v29 = (uint32_t)(uintptr_t)(&off_204A308);
  v29[3] = 0;
  sub_A7A910(a1, "energyAbsorbtion", v29);
  v31 = (uint32_t *)opNew(0x10u);
  v4 = *(uint8_t *)(a1 + 4) == 0;
  v32 = v31;
  *v31 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v4 )
    v33 = "NonEmptyString";
  else
    v33 = "vfxMinEnergy";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v31 + 2), v33, (int)(uintptr_t)(&v84) + 1);
  v32[1] = 544;
  *v32 = (uint32_t)(uintptr_t)(&off_204A308);
  v32[3] = 0;
  sub_A7A910(a1, "vfxMinEnergy", v32);
  v90 = &dword_213B814;
  g4_std::string::construct_copy(v91, &v90);
  v77 = (uint32_t *)opNew(0x14u);
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    g4_std::string::construct_copy(v92, v91);
    v34 = v77;
    v35 = "collisionSoftSound";
  }
  else
  {
    g4_std::string::construct_copy(v92, v91);
    v34 = v77;
    v35 = "NonEmptyString";
  }
  *v77 = (uint32_t)(uintptr_t)(&off_204A1C8);
  v78 = v34;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v34 + 2), v35, (int)(uintptr_t)(&v84) + 2);
  *v78 = (uint32_t)(uintptr_t)(&off_204A488);
  v78[1] = 548;
  g4_std::string::construct_copy(v78 + 3, v92);
  g4_std::string::Destroy(v92);
  *v78 = (uint32_t)(uintptr_t)(&off_204A4C8);
  g4_std::string::construct_copy(v78 + 4, v91);
  sub_A7A910(a1, "collisionSoftSound", v78);
  g4_std::string::Destroy(v91);
  g4_std::string::Destroy(&v90);
  v93 = &dword_213B814;
  g4_std::string::construct_copy(v94, &v93);
  v79 = (uint32_t *)opNew(0x14u);
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    g4_std::string::construct_copy(v95, v94);
    v36 = v79;
    v37 = "collisionHardsound";
  }
  else
  {
    g4_std::string::construct_copy(v95, v94);
    v36 = v79;
    v37 = "NonEmptyString";
  }
  *v79 = (uint32_t)(uintptr_t)(&off_204A1C8);
  v80 = v36;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v36 + 2), v37, (int)(uintptr_t)(&v84) + 3);
  *v80 = (uint32_t)(uintptr_t)(&off_204A488);
  v80[1] = 552;
  g4_std::string::construct_copy(v80 + 3, v95);
  g4_std::string::Destroy(v95);
  *v80 = (uint32_t)(uintptr_t)(&off_204A4C8);
  g4_std::string::construct_copy(v80 + 4, v94);
  sub_A7A910(a1, "collisionHardsound", v80);
  g4_std::string::Destroy(v94);
  g4_std::string::Destroy(&v93);
  v38 = (uint32_t *)opNew(0x10u);
  v4 = *(uint8_t *)(a1 + 4) == 0;
  v39 = v38;
  *v38 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v4 )
    v40 = "NonEmptyString";
  else
    v40 = "maxAfterHitVelocity";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v38 + 2), v40, (int)(uintptr_t)(&v85));
  v39[1] = 556;
  *v39 = (uint32_t)(uintptr_t)(&off_204A308);
  v39[3] = 1157234688;
  sub_A7A910(a1, "maxAfterHitVelocity", v39);
  v41 = (uint32_t *)opNew(0x10u);
  v4 = *(uint8_t *)(a1 + 4) == 0;
  v42 = v41;
  *v41 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v4 )
    v43 = "NonEmptyString";
  else
    v43 = "speedReductionStep";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v41 + 2), v43, (int)(uintptr_t)(&v85) + 1);
  v42[1] = 560;
  *v42 = (uint32_t)(uintptr_t)(&off_204A308);
  v42[3] = 0x40000000;
  sub_A7A910(a1, "speedReductionStep", v42);
  v44 = (uint32_t *)opNew(0x10u);
  v4 = *(uint8_t *)(a1 + 4) == 0;
  v45 = v44;
  *v44 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v4 )
    v46 = "NonEmptyString";
  else
    v46 = "afterHitVelocitySameness";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v44 + 2), v46, (int)(uintptr_t)(&v85) + 2);
  v45[1] = 564;
  *v45 = (uint32_t)(uintptr_t)(&off_204A308);
  v45[3] = 1056964608;
  sub_A7A910(a1, "afterHitVelocitySameness", v45);
  v47 = (uint32_t *)opNew(0x10u);
  v4 = *(uint8_t *)(a1 + 4) == 0;
  v48 = v47;
  *v47 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v4 )
    v49 = "NonEmptyString";
  else
    v49 = "timer";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v47 + 2), v49, (int)(uintptr_t)(&v85) + 3);
  v48[1] = 572;
  v48[3] = 0;
  *v48 = (uint32_t)(uintptr_t)(&off_204A3C8);
  sub_A7A910(a1, "timer", v48);
  v50 = (uint32_t *)opNew(0x10u);
  v4 = *(uint8_t *)(a1 + 4) == 0;
  v51 = v50;
  *v50 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v4 )
    v52 = "NonEmptyString";
  else
    v52 = "force";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v50 + 2), v52, (int)(uintptr_t)(&v86));
  v51[1] = 580;
  *v51 = (uint32_t)(uintptr_t)(&off_204A308);
  v51[3] = 0;
  sub_A7A910(a1, "force", v51);
  v53 = (uint32_t *)opNew(0x10u);
  v4 = *(uint8_t *)(a1 + 4) == 0;
  v54 = v53;
  *v53 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v4 )
    v55 = "NonEmptyString";
  else
    v55 = "physicsInnerRadius";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v53 + 2), v55, (int)(uintptr_t)(&v86) + 1);
  v54[1] = 584;
  *v54 = (uint32_t)(uintptr_t)(&off_204A308);
  v54[3] = 0;
  sub_A7A910(a1, "physicsInnerRadius", v54);
  v56 = (uint32_t *)opNew(0x10u);
  v4 = *(uint8_t *)(a1 + 4) == 0;
  v57 = v56;
  *v56 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v4 )
    v58 = "NonEmptyString";
  else
    v58 = "physicsOuterRadius";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v56 + 2), v58, (int)(uintptr_t)(&v86) + 2);
  v57[1] = 588;
  *v57 = (uint32_t)(uintptr_t)(&off_204A308);
  v57[3] = 0;
  sub_A7A910(a1, "physicsOuterRadius", v57);
  v59 = (uint32_t *)opNew(0x10u);
  v4 = *(uint8_t *)(a1 + 4) == 0;
  v60 = v59;
  *v59 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v4 )
    v61 = "NonEmptyString";
  else
    v61 = "projectileOID";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v59 + 2), v61, (int)(uintptr_t)(&v86) + 3);
  v60[1] = 592;
  *v60 = (uint32_t)(uintptr_t)(&off_204A188);
  v60[3] = 0;
  sub_A7A910(a1, "projectileOID", v60);
  v62 = (uint32_t *)opNew(0x10u);
  v4 = *(uint8_t *)(a1 + 4) == 0;
  v63 = v62;
  *v62 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v4 )
    v64 = "NonEmptyString";
  else
    v64 = "damage";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v62 + 2), v64, (int)(uintptr_t)(&v87));
  v63[1] = 596;
  *v63 = (uint32_t)(uintptr_t)(&off_204A308);
  v63[3] = 0;
  sub_A7A910(a1, "damage", v63);
  v65 = (uint32_t *)opNew(0x10u);
  v4 = *(uint8_t *)(a1 + 4) == 0;
  v66 = v65;
  *v65 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v4 )
    v67 = "NonEmptyString";
  else
    v67 = "AOEInnerRadius";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v65 + 2), v67, (int)(uintptr_t)(&v87) + 1);
  v66[1] = 600;
  *v66 = (uint32_t)(uintptr_t)(&off_204A308);
  v66[3] = 0;
  sub_A7A910(a1, "AOEInnerRadius", v66);
  v68 = (uint32_t *)opNew(0x10u);
  v4 = *(uint8_t *)(a1 + 4) == 0;
  v69 = v68;
  *v68 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v4 )
    v70 = "NonEmptyString";
  else
    v70 = "AOEOuterRadius";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v68 + 2), v70, (int)(uintptr_t)(&v87) + 2);
  v69[1] = 604;
  *v69 = (uint32_t)(uintptr_t)(&off_204A308);
  v69[3] = 0;
  sub_A7A910(a1, "AOEOuterRadius", v69);
  v71 = (uint32_t *)opNew(0x10u);
  v4 = *(uint8_t *)(a1 + 4) == 0;
  v72 = v71;
  *v71 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v4 )
    v73 = "NonEmptyString";
  else
    v73 = "useAbility";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v72 + 2), v73, (int)(uintptr_t)(&v87) + 3);
  v72[1] = 576;
  *((uint8_t *)v72 + 12) = 0;
  *v72 = (uint32_t)(uintptr_t)(&off_204A448);
  return sub_A7A910(a1, "useAbility", v72);
}

// ----------------------------------------------------------------------------
// Function: sub_6249C0  (binary VA: 0x6249c0)
// Original: sub_6249C0
// ----------------------------------------------------------------------------
int sub_6249C0(int a1, int a2)
{
  int *v2;
  int v3;
  void *v4;
  int v5;
  int v6;
  char *s;
  size_t v8;
  char v9;
  int *v10;
  char v11;
  char *v12;
  int *v13;
  int *v14;
  char *v15;
  bool v16;
  int *v17;
  char *i;
  uint8_t *v19;
  int *v20;
  char *v21;
  char **v22;
  int v23;
  char *v24;
  char *v25;
  size_t v26;
  const char *v27;
  int *v28;
  int v30;
  int *v31;
  int v32;
  typedef g4_cxa_guard_t *_g4_t_v33;
  typedef int _g4_t_v34;
  typedef int _g4_t_v35;
  typedef g4_cxa_guard_t *_g4_t_v36;
  typedef uint16_t _g4_t_v39[3];
  typedef char *_g4_t_v40[9];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (8u + sizeof(_g4_t_v33)) > _g4_s0 ? (8u + sizeof(_g4_t_v33)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v34)) > _g4_s1 ? (12u + sizeof(_g4_t_v34)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v35)) > _g4_s2 ? (20u + sizeof(_g4_t_v35)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v36)) > _g4_s3 ? (24u + sizeof(_g4_t_v36)) : _g4_s3,
    _g4_s5 = (50u + sizeof(_g4_t_v39)) > _g4_s4 ? (50u + sizeof(_g4_t_v39)) : _g4_s4,
    _g4_s6 = (56u + sizeof(_g4_t_v40)) > _g4_s5 ? (56u + sizeof(_g4_t_v40)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 8u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 12u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 20u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 24u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 50u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 56u);

  if ( byte_20D33C0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D33C0) != 0 )
  {
    sub_55B1B0((int)(uintptr_t)(&dword_20D33E0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D33C0);
    __cxa_atexit((void (*)(void *))sub_5785F0, &dword_20D33E0, &unk_20D1280);
  }
  v2 = nullptr;
  if ( byte_20D33E4 == 0 )
    v2 = (int *)(&dword_20D33E0);
  v3 = sub_55C470((int)(uintptr_t)(v2));
  if ( v3 != 0 && *(uint8_t *)(v3 + 62) != 0 )
  {
    v30 = v3 + 8;
    if ( byte_20D33C0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D33C0) != 0 )
    {
      sub_55B1B0((int)(uintptr_t)(&dword_20D33E0));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D33C0);
      __cxa_atexit((void (*)(void *))sub_5785F0, &dword_20D33E0, &unk_20D1280);
    }
    v31 = nullptr;
    if ( byte_20D33E4 == 0 )
      v31 = (int *)(&dword_20D33E0);
    v32 = sub_55D4B0((int)(uintptr_t)(v31), v30);
    if ( v32 != 0 )
      sub_8EB1A0(*(uint32_t *)(a1 + 492), v32);
  }
  if ( byte_20D3530 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3530) != 0 )
  {
    sub_ACCC60((int)(uintptr_t)(&unk_20D3540));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3530);
    __cxa_atexit((void (*)(void *))sub_ACDC20, &unk_20D3540, &unk_20D1280);
  }
  v4 = nullptr;
  if ( byte_20D3544 == 0 )
    v4 = &unk_20D3540;
  sub_AA3B60(v4);
  v35 = 164 * a2;
  v5 = dword_20D9970;
  v6 = dword_20D9970 + 164 * a2;
  v36 = *(g4_cxa_guard_t **)(v6 + 108);
  if ( (int)(uintptr_t)(v36) > 0 )
  {
    v33 = nullptr;
    while ( 1 )
    {
      s = *(char **)(*(uint32_t *)(v5 + v35 + 104) + 4 * (uint32_t)(uintptr_t)(v33));
      v40[0] = (char *)v40;
      v40[1] = (char *)v40;
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v39[1]), "gamedata/leveldesign/", (int)(uintptr_t)(v39) + 1);
      v8 = strlen(s);
      g4_std::string::append((int)(uintptr_t)(&v39[1]), s, v8);
      GLFUtils::ToLowerCase(&v39[1], 0, -1);
      v9 = *((uint8_t *)&reinterpret_cast<G4Elf32Sym *>(stru_1AA54)->st_size + (uint32_t)(uintptr_t)(&dword_20B9FF4));
      if ( v9 == 0 )
      {
        if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
        {
          sub_5B3AF0((int)(uintptr_t)(&dword_20D4A60));
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
          __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
        }
        v9 = *((uint8_t *)&reinterpret_cast<G4Elf32Sym *>(stru_1AA54)->st_size + (uint32_t)(uintptr_t)(&dword_20B9FF4));
      }
      v10 = nullptr;
      v11 = *(&reinterpret_cast<G4Elf32Sym *>(stru_1AA64)->st_info + (uint32_t)(uintptr_t)(&dword_20B9FF4));
      v12 = *(char **)&v39[1];
      if ( v11 == 0 )
        v10 = (int *)(&dword_20D4A60);
      *((uint8_t *)v10 + 57) = 1;
      if ( v9 == 0 )
      {
        if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
        {
          sub_5B3AF0((int)(uintptr_t)(&dword_20D4A60));
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
          __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
        }
        v11 = *(&reinterpret_cast<G4Elf32Sym *>(stru_1AA64)->st_info + (uint32_t)(uintptr_t)(&dword_20B9FF4));
      }
      v13 = nullptr;
      if ( v11 == 0 )
        v13 = (int *)(&dword_20D4A60);
      sub_5CC910(v13, v12, (int ***)v40);
      if ( *((uint8_t *)&reinterpret_cast<G4Elf32Sym *>(stru_1AA54)->st_size + (uint32_t)(uintptr_t)(&dword_20B9FF4)) == 0
        && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
      {
        sub_5B3AF0((int)(uintptr_t)(&dword_20D4A60));
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
        __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
      }
      v14 = nullptr;
      v15 = *(char **)&v39[1];
      if ( *(&reinterpret_cast<G4Elf32Sym *>(stru_1AA64)->st_info + (uint32_t)(uintptr_t)(&dword_20B9FF4)) == 0 )
        v14 = (int *)(&dword_20D4A60);
      v16 = *((uint8_t *)&reinterpret_cast<G4Elf32Sym *>(stru_1B0C4)->st_size + (uint32_t)(uintptr_t)(&dword_20B9FF4)) == 0;
      *((uint8_t *)v14 + 57) = 0;
      if ( v16 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D50C0) != 0 )
      {
        sub_AABA80(dword_20D50C8);
        *((uint8_t *)&reinterpret_cast<G4Elf32Sym *>(stru_1B0E4)->st_size + (uint32_t)(uintptr_t)(&dword_20B9FF4)) = 0;
        dword_20D50C8[0] = (int)(uintptr_t)(&off_2049AE8);
        dword_20D50DC = (int)((uint32_t)(uintptr_t)&off_2049AFC);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D50C0);
        __cxa_atexit((void (*)(void *))sub_5E7AD0, dword_20D50C8, &unk_20D1280);
      }
      v17 = nullptr;
      if ( *((uint8_t *)&reinterpret_cast<G4Elf32Sym *>(stru_1B0E4)->st_size + (uint32_t)(uintptr_t)(&dword_20B9FF4)) == 0 )
        v17 = (int *)(dword_20D50C8);
      sub_AB03D0((int)(uintptr_t)(v17), v15);
      for ( i = v40[0]; i != (char *)v40; i = *(char **)i )
      {
        v19 = *((uint8_t **)i + 2);
        if ( v19 != nullptr )
        {
          v20 = (int *)(*(int (**)(uint32_t))(*(uint32_t *)v19 + 16))(*((uint32_t *)i + 2));
          if ( v20 != nullptr )
          {
            while ( v20 != (int *)(uintptr_t)(&dword_20DE814) )
            {
              v20 = (int *)v20[1];
              if ( v20 == nullptr )
                goto LABEL_30;
            }
            v19[180] = 1;
          }
        }
LABEL_30:
        ;
      }
      g4_std::string::Destroy(&v39[1]);
      v21 = v40[0];
      if ( (char **)v40[0] != v40 )
      {
        while ( 1 )
        {
          v22 = *(char ***)v21;
          sub_4EB870((int)(uintptr_t)(v21));
          if ( v22 == v40 )
            break;
          v21 = (char *)v22;
        }
      }
      v33 = (g4_cxa_guard_t *)((char *)v33 + 1);
      if ( v36 == v33 )
        break;
      v5 = dword_20D9970;
    }
    v5 = dword_20D9970;
    v6 = dword_20D9970 + v35;
  }
  *(uint32_t *)(a1 + 60) = a2;
  v34 = *(uint32_t *)(v6 + 116);
  if ( v34 > 0 )
  {
    v23 = 0;
    while ( 1 )
    {
      v24 = *(char **)(*(uint32_t *)(v5 + v35 + 112) + 4 * v23);
      v25 = (char *)sub_854A80();
      g4_std::string::construct_from_cstr((int)(uintptr_t)(v40), v25, (int)(uintptr_t)(v39));
      v26 = strlen(v24);
      g4_std::string::append((int)(uintptr_t)(v40), v24, v26);
      GLFUtils::ToLowerCase(v40, 0, -1);
      v27 = v40[0];
      if ( *((uint8_t *)&reinterpret_cast<G4Elf32Sym *>(stru_1BB54)->st_size + (uint32_t)(uintptr_t)(&dword_20B9FF4)) == 0
        && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5B50) != 0 )
      {
        grapher::ActorManager::Construct((grapher::ActorManager::Self *)&unk_20D5B60);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5B50);
        __cxa_atexit((void (*)(void *))grapher::ActorManager::Destroy, &unk_20D5B60, &unk_20D1280);
      }
      ++v23;
      grapher::ActorManager::LoadFile((grapher::ActorManager::Self *)&unk_20D5B60, v27, true);
      g4_std::string::Destroy(v40);
      if ( v34 == v23 )
        break;
      v5 = dword_20D9970;
    }
  }
  if ( byte_20D5B50 != 0 || _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5B50) == 0 )
  {
    if ( byte_20D5160 != 0 )
      goto LABEL_57;
  }
  else
  {
    grapher::ActorManager::Construct((grapher::ActorManager::Self *)&unk_20D5B60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5B50);
    __cxa_atexit((void (*)(void *))grapher::ActorManager::Destroy, &unk_20D5B60, &unk_20D1280);
    if ( byte_20D5160 != 0 )
      goto LABEL_57;
  }
  if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5160) != 0 )
  {
    sub_6DFAA0(&dword_20D5180);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5160);
    __cxa_atexit((void (*)(void *))sub_6FCB10, &dword_20D5180, &unk_20D1280);
  }
LABEL_57:
  v28 = nullptr;
  if ( byte_20D5184 == 0 )
    v28 = (int *)(&dword_20D5180);
  sub_7050C0(v28, a2);
  *(uint8_t *)(a1 + 450) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_625130  (binary VA: 0x625130)
// Original: sub_625130
// ----------------------------------------------------------------------------
uint32_t * sub_625130(int a1)
{
  typedef uint32_t *_g4_t_v2;
  typedef uint32_t *_g4_t_v3;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (8u + sizeof(_g4_t_v2)) > _g4_s0 ? (8u + sizeof(_g4_t_v2)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v3)) > _g4_s1 ? (12u + sizeof(_g4_t_v3)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v2 &v2 = *reinterpret_cast<_g4_t_v2 *>(_g4_sf + 8u);
  _g4_t_v3 &v3 = *reinterpret_cast<_g4_t_v3 *>(_g4_sf + 12u);

  (*(void (**)(uint32_t, int))(**(uint32_t **)(a1 + 12) + 76))(*(uint32_t *)(a1 + 12), 1);
  glitch::scene::ISceneNode::getSceneNodeFromName((glitch::scene::ISceneNode::Self *)&v3, *(glitch::scene::ISceneNode::Self **)(a1 + 12), (int)(uintptr_t)"pos");
  sub_621930(&v2, v3);
  sub_5EDFE0(&v3);
  if ( v2 != nullptr )
    G4_VCALL<void>(v2, 76, 0, "pos");
  return sub_5EDFE0(&v2);
}

// ----------------------------------------------------------------------------
// Function: sub_6251D0  (binary VA: 0x6251d0)
// Original: sub_6251D0
// ----------------------------------------------------------------------------
int * sub_6251D0(int *result)
{
  int *v1;
  int v2;
  int v3;
  uint32_t **v4;

  v1 = result;
  v2 = result[1];
  v3 = *result;
  if ( v2 != *result )
  {
    do
    {
      v4 = (uint32_t **)v3;
      v3 += 4;
      result = (int *)(sub_5EDFE0(v4));
    }
    while ( v2 != v3 );
    v3 = *v1;
  }
  if ( v3 != 0 )
    return (int *)gll_operator_delete_arr(v3);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_625220  (binary VA: 0x625220)
// Original: sub_625220
// ----------------------------------------------------------------------------
int sub_625220(uint32_t *a1, uint8_t a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_625220)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_625330  (binary VA: 0x625330)
// Original: sub_625330
// ----------------------------------------------------------------------------
uint32_t * sub_625330(uint32_t *a1)
{
  uint32_t *v1;
  uint32_t *v2;
  uint32_t *v3;
  typedef uint32_t *_g4_t_v5;
  typedef uint32_t *_g4_t_v6;
  typedef uint32_t *_g4_t_v7;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (4u + sizeof(_g4_t_v5)) > _g4_s0 ? (4u + sizeof(_g4_t_v5)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v6)) > _g4_s1 ? (8u + sizeof(_g4_t_v6)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v7)) > _g4_s2 ? (12u + sizeof(_g4_t_v7)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 4u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 8u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 12u);

  sub_C15D00((char *)a1 - a1[1] + 4);
  sub_621930(&v5, nullptr);
  v1 = (uint32_t *)a1[6];
  a1[6] = (uint32_t)(uintptr_t)(v5);
  v5 = v1;
  sub_5EDFE0(&v5);
  sub_621930(&v6, nullptr);
  v2 = (uint32_t *)a1[7];
  a1[7] = (uint32_t)(uintptr_t)(v6);
  v6 = v2;
  sub_5EDFE0(&v6);
  sub_621930(&v7, nullptr);
  v3 = (uint32_t *)a1[8];
  a1[8] = (uint32_t)(uintptr_t)(v7);
  v7 = v3;
  return sub_5EDFE0(&v7);
}

// ----------------------------------------------------------------------------
// Function: sub_6253E0  (binary VA: 0x6253e0)
// Original: sub_6253E0
// ----------------------------------------------------------------------------
uint32_t * sub_6253E0(uint32_t *a1)
{
  uint32_t *v1;
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *result;
  uint32_t *v5;
  typedef uint32_t *_g4_t_v6;
  typedef uint32_t *_g4_t_v7;
  typedef uint32_t *_g4_t_v8;
  typedef uint32_t *_g4_t_v9[4];
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (0u + sizeof(_g4_t_v6)) > _g4_s0 ? (0u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v7)) > _g4_s1 ? (4u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v8)) > _g4_s2 ? (8u + sizeof(_g4_t_v8)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v9)) > _g4_s3 ? (12u + sizeof(_g4_t_v9)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 0u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 4u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 8u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 12u);

  sub_C15D00((char *)a1 - a1[1] + 4);
  sub_621930(&v6, nullptr);
  v1 = (uint32_t *)a1[6];
  a1[6] = (uint32_t)(uintptr_t)(v6);
  v6 = v1;
  sub_5EDFE0(&v6);
  sub_621930(&v7, nullptr);
  v2 = (uint32_t *)a1[7];
  a1[7] = (uint32_t)(uintptr_t)(v7);
  v7 = v2;
  sub_5EDFE0(&v7);
  sub_621930(&v8, nullptr);
  v3 = (uint32_t *)a1[8];
  a1[8] = (uint32_t)(uintptr_t)(v8);
  v8 = v3;
  sub_5EDFE0(&v8);
  result = (uint32_t *)a1[10];
  if ( result != nullptr )
  {
    (*(void (**)(uint32_t))(*result + 132))(a1[10]);
    sub_621930(v9, nullptr);
    v5 = (uint32_t *)a1[10];
    a1[10] = (uint32_t)(uintptr_t)(v9[0]);
    v9[0] = v5;
    result = sub_5EDFE0(v9);
  }
  a1[11] = 0;
  a1[12] = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6254C0  (binary VA: 0x6254c0)
// Original: sub_6254C0
// ----------------------------------------------------------------------------
int sub_6254C0(int a1)
{
  typedef uint32_t *_g4_t_v2;
  typedef uint32_t *_g4_t_v3[4];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (8u + sizeof(_g4_t_v2)) > _g4_s0 ? (8u + sizeof(_g4_t_v2)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v3)) > _g4_s1 ? (12u + sizeof(_g4_t_v3)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v2 &v2 = *reinterpret_cast<_g4_t_v2 *>(_g4_sf + 8u);
  _g4_t_v3 &v3 = *reinterpret_cast<_g4_t_v3 *>(_g4_sf + 12u);

  (*(void (**)(uint32_t, int))(**(uint32_t **)(a1 + 12) + 76))(*(uint32_t *)(a1 + 12), 1);
  glitch::scene::ISceneNode::getSceneNodeFromName((glitch::scene::ISceneNode::Self *)v3, *(glitch::scene::ISceneNode::Self **)(a1 + 12), (int)(uintptr_t)"pos");
  sub_621930(&v2, v3[0]);
  sub_5EDFE0(v3);
  if ( v2 != nullptr )
    G4_VCALL<void>(v2, 76, 0, "pos");
  sub_5EDFE0(&v2);
  return (*(int (**)(uint32_t, int))(**(uint32_t **)(a1 + 40) + 76))(*(uint32_t *)(a1 + 40), 1);
}

// ----------------------------------------------------------------------------
// Function: sub_625580  (binary VA: 0x625580)
// Original: sub_625580
// ----------------------------------------------------------------------------
unsigned int sub_625580(int a1)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_625580)((uint32_t)a1);
}



// ============================================================================
// Address:   0x6256e0 (size: 318 bytes)
// Symbol:    sub_6256E0
// Demangled: sub_6256E0
// ============================================================================
int (**sub_6256E0(int a1))(int)
{
  char *v1;
  bool v2;
  int v3;
  int v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  typedef uint32_t *_g4_t_v9;
  typedef uint32_t *_g4_t_v10;
  typedef uint32_t *_g4_t_v11[8];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (4u + sizeof(_g4_t_v9)) > _g4_s0 ? (4u + sizeof(_g4_t_v9)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v10)) > _g4_s1 ? (8u + sizeof(_g4_t_v10)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v11)) > _g4_s2 ? (12u + sizeof(_g4_t_v11)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 4u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 8u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 12u);

  v1 = *(char **)(a1 + 36);
  v2 = *(uint32_t *)(a1 + 40) == (uint32_t)(uintptr_t)(v1);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_204BD48);
  if ( !v2 )
  {
    while ( 1 )
    {
      v3 = *(uint32_t *)v1;
      v4 = *(uint32_t *)(*(uint32_t *)v1 + 8);
      if ( v4 == 0 )
        goto LABEL_5;
      if ( *(uint32_t *)(v3 + 4) != 0 )
        break;
LABEL_7:
      if ( *(uint32_t *)v3 != 0 )
      {
        sub_621930(v11, nullptr);
        v7 = v11[0];
        v11[0] = *(uint32_t **)v3;
        *(uint32_t *)v3 = (uint32_t)(uintptr_t)(v7);
        sub_5EDFE0(v11);
      }
      v1 += 4;
      if ( v1 == *(char **)(a1 + 40) )
      {
        v1 = *(char **)(a1 + 36);
        goto LABEL_11;
      }
    }
    (*(void (**)(uint32_t, int))(*(uint32_t *)v4 + 116))(*(uint32_t *)(*(uint32_t *)v1 + 8), v3 + 4);
    sub_621930(&v9, nullptr);
    v5 = *(uint32_t **)(v3 + 8);
    *(uint32_t *)(v3 + 8) = (uint32_t)(uintptr_t)(v9);
    v9 = v5;
    sub_5EDFE0(&v9);
LABEL_5:
    if ( *(uint32_t *)(v3 + 4) != 0 )
    {
      sub_621930(&v10, nullptr);
      v6 = *(uint32_t **)(v3 + 4);
      *(uint32_t *)(v3 + 4) = (uint32_t)(uintptr_t)(v10);
      v10 = v6;
      sub_5EDFE0(&v10);
    }
    goto LABEL_7;
  }
LABEL_11:
  *(uint32_t *)(a1 + 40) = (uint32_t)(uintptr_t)(v1);
  *(uint32_t *)(a1 + 64) = 0;
  if ( v1 != nullptr )
    opDelete(v1);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_204B928);
  sub_5EDFE0((uint32_t **)(a1 + 32));
  sub_5EDFE0((uint32_t **)(a1 + 28));
  sub_5EDFE0((uint32_t **)(a1 + 24));
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_204A068);
  return (int (**)(int))(uintptr_t)(&off_204A068);
}
// ----------------------------------------------------------------------------
// Function: sub_625820  (binary VA: 0x625820)
// Original: sub_625820
// ----------------------------------------------------------------------------
void sub_625820(uint32_t *a1)
{
  char *v1;
  bool v2;
  int v3;
  int v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  typedef uint32_t *_g4_t_v8;
  typedef uint32_t *_g4_t_v9;
  typedef uint32_t *_g4_t_v10[8];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (4u + sizeof(_g4_t_v8)) > _g4_s0 ? (4u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v9)) > _g4_s1 ? (8u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v10)) > _g4_s2 ? (12u + sizeof(_g4_t_v10)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 4u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 8u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 12u);

  v1 = (char *)a1[9];
  v2 = a1[10] == (uint32_t)(uintptr_t)(v1);
  *a1 = (uint32_t)(uintptr_t)(&off_204BD48);
  if ( !v2 )
  {
    while ( 1 )
    {
      v3 = *(uint32_t *)v1;
      v4 = *(uint32_t *)(*(uint32_t *)v1 + 8);
      if ( v4 == 0 )
        goto LABEL_5;
      if ( *(uint32_t *)(v3 + 4) != 0 )
        break;
LABEL_7:
      if ( *(uint32_t *)v3 != 0 )
      {
        sub_621930(v10, nullptr);
        v7 = v10[0];
        v10[0] = *(uint32_t **)v3;
        *(uint32_t *)v3 = (uint32_t)(uintptr_t)(v7);
        sub_5EDFE0(v10);
      }
      v1 += 4;
      if ( v1 == (char *)a1[10] )
      {
        v1 = (char *)a1[9];
        goto LABEL_11;
      }
    }
    (*(void (**)(uint32_t, int))(*(uint32_t *)v4 + 116))(*(uint32_t *)(*(uint32_t *)v1 + 8), v3 + 4);
    sub_621930(&v8, nullptr);
    v5 = *(uint32_t **)(v3 + 8);
    *(uint32_t *)(v3 + 8) = (uint32_t)(uintptr_t)(v8);
    v8 = v5;
    sub_5EDFE0(&v8);
LABEL_5:
    if ( *(uint32_t *)(v3 + 4) != 0 )
    {
      sub_621930(&v9, nullptr);
      v6 = *(uint32_t **)(v3 + 4);
      *(uint32_t *)(v3 + 4) = (uint32_t)(uintptr_t)(v9);
      v9 = v6;
      sub_5EDFE0(&v9);
    }
    goto LABEL_7;
  }
LABEL_11:
  a1[10] = (uint32_t)(uintptr_t)(v1);
  a1[16] = 0;
  if ( v1 != nullptr )
    opDelete(v1);
  *a1 = (uint32_t)(uintptr_t)(&off_204B928);
  sub_5EDFE0((uint32_t **)a1 + 8);
  sub_5EDFE0((uint32_t **)a1 + 7);
  sub_5EDFE0((uint32_t **)a1 + 6);
  *a1 = (uint32_t)(uintptr_t)(&off_204A068);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_625970  (binary VA: 0x625970)
// Original: sub_625970
// ----------------------------------------------------------------------------
uint32_t * sub_625970(int a1)
{
  uint32_t *v1;
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *result;
  uint32_t *v5;
  int v6;
  uint32_t *v7;
  uint32_t *v8;
  int v9;
  uint32_t *v10;
  uint32_t *v11;
  uint32_t *v12;
  typedef int _g4_t_v13;
  typedef uint32_t *_g4_t_v14;
  typedef uint32_t *_g4_t_v15;
  typedef int _g4_t_v16;
  typedef uint32_t *_g4_t_v17;
  typedef uint32_t *_g4_t_v18;
  typedef uint32_t *_g4_t_v19;
  typedef uint32_t *_g4_t_v20;
  typedef uint32_t *_g4_t_v21;
  typedef uint32_t *_g4_t_v22;
  typedef uint32_t *_g4_t_v23;
  typedef uint32_t *_g4_t_v24;
  typedef uint32_t *_g4_t_v25;
  typedef uint32_t *_g4_t_v26;
  typedef uint32_t _g4_t_v27[10];
  enum : size_t {
    _g4_s0 = 208u,
    _g4_s1 = (8u + sizeof(_g4_t_v13)) > _g4_s0 ? (8u + sizeof(_g4_t_v13)) : _g4_s0,
    _g4_s2 = (36u + sizeof(_g4_t_v14)) > _g4_s1 ? (36u + sizeof(_g4_t_v14)) : _g4_s1,
    _g4_s3 = (36u + sizeof(_g4_t_v15)) > _g4_s2 ? (36u + sizeof(_g4_t_v15)) : _g4_s2,
    _g4_s4 = (40u + sizeof(_g4_t_v16)) > _g4_s3 ? (40u + sizeof(_g4_t_v16)) : _g4_s3,
    _g4_s5 = (40u + sizeof(_g4_t_v17)) > _g4_s4 ? (40u + sizeof(_g4_t_v17)) : _g4_s4,
    _g4_s6 = (56u + sizeof(_g4_t_v18)) > _g4_s5 ? (56u + sizeof(_g4_t_v18)) : _g4_s5,
    _g4_s7 = (60u + sizeof(_g4_t_v19)) > _g4_s6 ? (60u + sizeof(_g4_t_v19)) : _g4_s6,
    _g4_s8 = (64u + sizeof(_g4_t_v20)) > _g4_s7 ? (64u + sizeof(_g4_t_v20)) : _g4_s7,
    _g4_s9 = (68u + sizeof(_g4_t_v21)) > _g4_s8 ? (68u + sizeof(_g4_t_v21)) : _g4_s8,
    _g4_s10 = (72u + sizeof(_g4_t_v22)) > _g4_s9 ? (72u + sizeof(_g4_t_v22)) : _g4_s9,
    _g4_s11 = (76u + sizeof(_g4_t_v23)) > _g4_s10 ? (76u + sizeof(_g4_t_v23)) : _g4_s10,
    _g4_s12 = (80u + sizeof(_g4_t_v24)) > _g4_s11 ? (80u + sizeof(_g4_t_v24)) : _g4_s11,
    _g4_s13 = (84u + sizeof(_g4_t_v25)) > _g4_s12 ? (84u + sizeof(_g4_t_v25)) : _g4_s12,
    _g4_s14 = (88u + sizeof(_g4_t_v26)) > _g4_s13 ? (88u + sizeof(_g4_t_v26)) : _g4_s13,
    _g4_s15 = (92u + sizeof(_g4_t_v27)) > _g4_s14 ? (92u + sizeof(_g4_t_v27)) : _g4_s14
  };
  alignas(16) uint8_t _g4_sf[_g4_s15];
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 8u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 36u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 36u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 40u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 40u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 56u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 60u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 64u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 68u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 72u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 76u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 80u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 84u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 88u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 92u);

  v27[6] = (uint32_t)(uintptr_t)(&a1);
  v16 = a1;
  v14 = (uint32_t *)(a1 + 4);
  sub_5B1B10((int)(uintptr_t)(v14) - *v14);
  sub_621930(&v18, *(uint32_t **)(v16 + 12));
  sub_520B60(&v19, (const char **)&v18, (int)(uintptr_t)("hand_dummy-node"));
  sub_621930(&v24, v19);
  v1 = v24;
  v24 = *(uint32_t **)(v16 + 24);
  *(uint32_t *)(v16 + 24) = (uint32_t)(uintptr_t)(v1);
  sub_5EDFE0(&v24);
  sub_5EDFE0(&v19);
  sub_5EDFE0(&v18);
  sub_621930(&v20, *(uint32_t **)(v16 + 12));
  sub_520B60(&v21, (const char **)&v20, (int)(uintptr_t)("rocket_dummy_gun-node"));
  sub_621930(&v25, v21);
  v2 = v25;
  v25 = *(uint32_t **)(v16 + 28);
  *(uint32_t *)(v16 + 28) = (uint32_t)(uintptr_t)(v2);
  sub_5EDFE0(&v25);
  sub_5EDFE0(&v21);
  sub_5EDFE0(&v20);
  LOBYTE(v14) = sub_5B1B10((int)(uintptr_t)(v14) - *(uint32_t *)(v16 + 4));
  sub_621930(&v22, *(uint32_t **)(v16 + 12));
  v13 = (uint8_t)(uintptr_t)(v14);
  sub_520B60(&v23, (const char **)&v22, (int)(uintptr_t)("flash_dummy_gun-node"));
  sub_621930(&v26, v23);
  v3 = v26;
  v26 = *(uint32_t **)(v16 + 32);
  *(uint32_t *)(v16 + 32) = (uint32_t)(uintptr_t)(v3);
  sub_5EDFE0(&v26);
  sub_5EDFE0(&v23);
  sub_5EDFE0(&v22);
  result = (uint32_t *)glitch::scene::ISceneNode::getAnimators(*(glitch::scene::ISceneNode::Self **)(v16 + 12));
  v27[0] = (uint32_t)(uintptr_t)(v27);
  v27[1] = (uint32_t)(uintptr_t)(v27);
  v5 = (uint32_t *)*result;
  v15 = result;
  if ( result != (uint32_t *)*result )
  {
    do
    {
      v6 = sub_4EBDC0(0xCu);
      if ( v6 != -8 )
      {
        v7 = (uint32_t *)v5[2];
        *(uint32_t *)(v6 + 8) = (uint32_t)(uintptr_t)(v7);
        if ( v7 != nullptr )
          __sync_add_and_fetch((uint32_t *)((char *)v7 + *(uint32_t *)(*v7 - 12) + 4), 1u);
      }
      result = (uint32_t *)sub_1901920(v6, v27);
      v5 = (uint32_t *)*v5;
    }
    while ( v15 != v5 );
    if ( (uint32_t *)v27[0] != v27 )
    {
      v8 = (uint32_t *)v27[0];
      do
        v8 = (uint32_t *)*v8;
      while ( v8 != v27 );
      v9 = *(uint32_t *)(v27[0] + 8);
      *(uint32_t *)(v16 + 16) = v9;
      v10 = (uint32_t *)G4_VCALL<int>(v9, 68);
      G4_VCALL<void>(*v10, 72, 1);
      result = (uint32_t *)G4_VCALL<int>(v16, 44, 2, 0, v13);
      v11 = (uint32_t *)v27[0];
      if ( (uint32_t *)v27[0] != v27 )
      {
        while ( 1 )
        {
          v17 = (uint32_t *)*v11;
          v12 = (uint32_t *)v11[2];
          if ( v12 != nullptr )
            sub_5459C0((uint32_t *)((char *)v12 + *(uint32_t *)(*v12 - 12)));
          result = (uint32_t *)gll_operator_delete_arr((int)(uintptr_t)(v11));
          if ( v17 == v27 )
            break;
          v11 = v17;
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_625C20  (binary VA: 0x625c20)
// Original: sub_625C20
// ----------------------------------------------------------------------------
uint32_t * sub_625C20(int a1)
{
  int v1;
  uint32_t *result;
  const char *v3;
  uint32_t *v4;
  glitch::video::CMaterial::Self *v5;
  bool v6;
  char TechniqueID;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v8;
  typedef glitch::core::detail::SSharedStringHeapEntry::SData::Self *_g4_t_v9;
  typedef glitch::video::CMaterialRenderer::Self *_g4_t_v10;
  typedef char _g4_t_v11;
  typedef int _g4_t_v12;
  typedef uint32_t *_g4_t_v13[4];
  typedef int _g4_t_v14;
  typedef const char *_g4_t_v15;
  typedef uint32_t *_g4_t_v16;
  typedef uint32_t *_g4_t_v17;
  typedef uint32_t *_g4_t_v18;
  typedef glitch::video::CMaterial::Self *_g4_t_v19;
  typedef uint32_t *_g4_t_v20;
  typedef glitch::core::detail::SSharedStringHeapEntry::SData::Self *_g4_t_v21[7];
  enum : size_t {
    _g4_s0 = 192u,
    _g4_s1 = (8u + sizeof(_g4_t_v9)) > _g4_s0 ? (8u + sizeof(_g4_t_v9)) : _g4_s0,
    _g4_s2 = (32u + sizeof(_g4_t_v10)) > _g4_s1 ? (32u + sizeof(_g4_t_v10)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v11)) > _g4_s2 ? (32u + sizeof(_g4_t_v11)) : _g4_s2,
    _g4_s4 = (51u + sizeof(_g4_t_v12)) > _g4_s3 ? (51u + sizeof(_g4_t_v12)) : _g4_s3,
    _g4_s5 = (52u + sizeof(_g4_t_v13)) > _g4_s4 ? (52u + sizeof(_g4_t_v13)) : _g4_s4,
    _g4_s6 = (68u + sizeof(_g4_t_v14)) > _g4_s5 ? (68u + sizeof(_g4_t_v14)) : _g4_s5,
    _g4_s7 = (72u + sizeof(_g4_t_v15)) > _g4_s6 ? (72u + sizeof(_g4_t_v15)) : _g4_s6,
    _g4_s8 = (76u + sizeof(_g4_t_v16)) > _g4_s7 ? (76u + sizeof(_g4_t_v16)) : _g4_s7,
    _g4_s9 = (80u + sizeof(_g4_t_v17)) > _g4_s8 ? (80u + sizeof(_g4_t_v17)) : _g4_s8,
    _g4_s10 = (84u + sizeof(_g4_t_v18)) > _g4_s9 ? (84u + sizeof(_g4_t_v18)) : _g4_s9,
    _g4_s11 = (88u + sizeof(_g4_t_v19)) > _g4_s10 ? (88u + sizeof(_g4_t_v19)) : _g4_s10,
    _g4_s12 = (92u + sizeof(_g4_t_v20)) > _g4_s11 ? (92u + sizeof(_g4_t_v20)) : _g4_s11,
    _g4_s13 = (96u + sizeof(_g4_t_v21)) > _g4_s12 ? (96u + sizeof(_g4_t_v21)) : _g4_s12
  };
  alignas(16) uint8_t _g4_sf[_g4_s13];
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 8u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 32u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 32u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 51u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 52u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 68u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 72u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 76u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 80u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 84u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 88u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 92u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 96u);

  v21[3] = (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)&a1;
  v1 = a1;
  sub_625970(a1);
  result = *(uint32_t **)(v1 + 40);
  if ( result != nullptr )
  {
    glitch::scene::ISceneNode::updateAbsolutePosition(*(glitch::scene::ISceneNode::Self **)(v1 + 40), false);
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v14), "muzzle_flash-mesh", (int)(uintptr_t)(&v12));
    v3 = nullptr;
    v15 = *(const char **)(v1 + 40);
    if ( v15 != nullptr )
    {
      __sync_add_and_fetch((volatile int32_t *)&v15[*(uint32_t *)(*(uint32_t *)v15 - 16) + 4], 1u);
      v3 = v15;
    }
    glitch::scene::ISceneNode::getSceneNodeFromUID((glitch::scene::ISceneNode::Self *)&v20, v3, "muzzle_flash-mesh");
 // (sret, node, uid)
    v4 = v20;
    sub_5EDFE0(&v20);
    if ( v4 != nullptr )
    {
      (*(void (**)(glitch::video::CMaterial::Self **, int, int))(*v4 + 156))(&v19, (int)(uintptr_t)(v4), 0);
      v5 = v19;
      if ( v19 != nullptr )
      {
        v6 = *(uint32_t *)v19 == 2;
        _mm_mfence();
        if ( v6 )
          glitch::video::CMaterial::removeFromRootSceneNode(v5);
        if ( __sync_fetch_and_add((volatile int32_t *)v5, 0xFFFFFFFF) == 1 )
        {
          glitch::video::CMaterial::Destroy(v5);
          gll_operator_delete_arr((int)(uintptr_t)(v5));
        }
        v10 = *((glitch::video::CMaterialRenderer::Self **)v5 + 1);
        v21[0] = (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)glitch::core::detail::SSharedStringHeapEntry::SData::get(
                                                                          (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)"default",
                                                                          nullptr,
                                                                          false);
        TechniqueID = glitch::video::CMaterialRenderer::getTechniqueID(v10, (const glitch::core::SSharedString::Self *)v21);
        v8 = v21[0];
        if ( v21[0] != nullptr && __sync_fetch_and_add((volatile int32_t *)v21[0], 0xFFFFFFFF) == 1 )
        {
          v11 = TechniqueID;
          glitch::core::detail::SSharedStringHeapEntry::SData::release(v8, v9);
          TechniqueID = v11;
        }
        if ( TechniqueID != -1 )
          *((uint8_t *)v5 + 8) = TechniqueID;
      }
    }
    sub_5EDFE0((uint32_t **)&v15);
    g4_std::string::Destroy(&v14);
    v13[0] = *(uint32_t **)(v1 + 40);
    if ( v13[0] != nullptr )
      __sync_add_and_fetch((uint32_t *)((char *)v13[0] + *(uint32_t *)(*v13[0] - 16) + 4), 1u);
    sub_520B60(&v16, (const char **)v13, (int)(uintptr_t)("hand_dummy-node"));
    *(uint32_t *)(v1 + 44) = (uint32_t)(uintptr_t)(v16);
    sub_5EDFE0(&v16);
    sub_5EDFE0(v13);
    v18 = *(uint32_t **)(v1 + 40);
    if ( v18 != nullptr )
      __sync_add_and_fetch((uint32_t *)((char *)v18 + *(uint32_t *)(*v18 - 16) + 4), 1u);
    sub_520B60(&v17, (const char **)&v18, (int)(uintptr_t)("flash_dummy_gun-node"));
    *(uint32_t *)(v1 + 48) = (uint32_t)(uintptr_t)(v17);
    sub_5EDFE0(&v17);
    return sub_5EDFE0(&v18);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_625E70  (binary VA: 0x625e70)
// Original: sub_625E70
// ----------------------------------------------------------------------------
int32_t sub_625E70(int a1)
{
  int v1;
  volatile int32_t *v2;
  void *v3;
  uint32_t *v4;
  int32_t result;
  glitch::video::CMaterial::Self *v6;
  bool v7;

  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_204B618);
  v1 = *(uint32_t *)(a1 + 100);
  if ( v1 != 0 )
    (*(void (**)(uint32_t))(*(uint32_t *)v1 + 132))(*(uint32_t *)(a1 + 100));
  v2 = *(volatile int32_t **)(a1 + 96);
  if ( v2 != nullptr )
  {
    *(uint32_t *)(a1 + 96) = 0;
    sub_5459C0(v2);
  }
  v3 = *(void **)(a1 + 36);
  *(uint32_t *)(a1 + 4) = 600;
  *(uint32_t *)(a1 + 8) = 1103626240;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint32_t *)(a1 + 32) = 0;
  *(uint32_t *)(a1 + 40) = 0;
  *(uint32_t *)(a1 + 44) = 0;
  if ( v3 != nullptr )
    opDeleteArray(v3);
  v4 = *(uint32_t **)(a1 + 100);
  *(uint32_t *)(a1 + 36) = 0;
  *(uint8_t *)(a1 + 84) = 0;
  if ( v4 != nullptr )
    sub_5459C0((uint32_t *)((char *)v4 + *(uint32_t *)(*v4 - 16)));
  if ( *(uint32_t *)(a1 + 96) != 0 )
    sub_5459C0(*(volatile int32_t **)(a1 + 96));
  result = *(uint32_t *)(a1 + 92);
  if ( result != 0 )
    result = sub_5459C0(*(volatile int32_t **)(a1 + 92));
  v6 = *(glitch::video::CMaterial::Self **)(a1 + 88);
  if ( v6 != nullptr )
  {
    v7 = *(uint32_t *)v6 == 2;
    _mm_mfence();
    if ( v7 )
      glitch::video::CMaterial::removeFromRootSceneNode(v6);
    result = __sync_fetch_and_add((volatile int32_t *)v6, 0xFFFFFFFF);
    if ( result == 1 )
    {
      glitch::video::CMaterial::Destroy(v6);
      return gll_operator_delete_arr((int)(uintptr_t)(v6));
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_625F90  (binary VA: 0x625f90)
// Original: sub_625F90
// ----------------------------------------------------------------------------
void sub_625F90(void *a1)
{
  int v1;
  volatile int32_t *v2;
  void *v3;
  uint32_t *v4;
  glitch::video::CMaterial::Self *v5;
  bool v6;

  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_204B618);
  v1 = *((uint32_t *)a1 + 25);
  if ( v1 != 0 )
    (*(void (**)(uint32_t))(*(uint32_t *)v1 + 132))(*((uint32_t *)a1 + 25));
  v2 = *((volatile int32_t **)a1 + 24);
  if ( v2 != nullptr )
  {
    *((uint32_t *)a1 + 24) = 0;
    sub_5459C0(v2);
  }
  v3 = *((void **)a1 + 9);
  *((uint32_t *)a1 + 1) = 600;
  *((uint32_t *)a1 + 2) = 1103626240;
  *((uint32_t *)a1 + 4) = 0;
  *((uint32_t *)a1 + 5) = 0;
  *((uint32_t *)a1 + 6) = 0;
  *((uint32_t *)a1 + 7) = 0;
  *((uint32_t *)a1 + 8) = 0;
  *((uint32_t *)a1 + 10) = 0;
  *((uint32_t *)a1 + 11) = 0;
  if ( v3 != nullptr )
    opDeleteArray(v3);
  v4 = *((uint32_t **)a1 + 25);
  *((uint32_t *)a1 + 9) = 0;
  *((uint8_t *)a1 + 84) = 0;
  if ( v4 != nullptr )
    sub_5459C0((uint32_t *)((char *)v4 + *(uint32_t *)(*v4 - 16)));
  if ( *((uint32_t *)a1 + 24) != 0 )
    sub_5459C0(*((volatile int32_t **)a1 + 24));
  if ( *((uint32_t *)a1 + 23) != 0 )
    sub_5459C0(*((volatile int32_t **)a1 + 23));
  v5 = *((glitch::video::CMaterial::Self **)a1 + 22);
  if ( v5 == nullptr )
    goto LABEL_17;
  v6 = *(uint32_t *)v5 == 2;
  _mm_mfence();
  if ( v6 )
    glitch::video::CMaterial::removeFromRootSceneNode(v5);
  if ( __sync_fetch_and_add((volatile int32_t *)v5, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CMaterial::Destroy(v5);
    gll_operator_delete_arr((int)(uintptr_t)(v5));
    opDelete(a1);
  }
  else
  {
LABEL_17:
    opDelete(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6260C0  (binary VA: 0x6260c0)
// Original: sub_6260C0
// ----------------------------------------------------------------------------
float * sub_6260C0(float *a1, uint32_t *a2)
{
  int *v2;

  v2 = (int *)G4_VCALL<int>(a2, 36);
  if ( v2 != nullptr )
    sub_5EBF20(a1, v2);
  else
    (*(void (**)(float *, int))(*(uint32_t *)((char *)a2 - a2[1] + 4) + 52))(a1, (int)(uintptr_t)((uint32_t *)((char *)a2 - a2[1] + 4)));
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_626120  (binary VA: 0x626120)
// Original: sub_626120
// ----------------------------------------------------------------------------
float * sub_626120(float *a1, uint32_t *a2)
{
  int *v2;

  v2 = (int *)G4_VCALL<int>(a2, 36);
  if ( v2 != nullptr )
    sub_5EBF20(a1, v2);
  else
    (*(void (**)(float *, int))(*(uint32_t *)((char *)a2 - a2[1] + 4) + 52))(a1, (int)(uintptr_t)((uint32_t *)((char *)a2 - a2[1] + 4)));
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_626180  (binary VA: 0x626180)
// Original: sub_626180
// ----------------------------------------------------------------------------
bool sub_626180()
{
  return strstr(*(const char **)(dword_20D90F0 + 540 * dword_20BAD70 + 208), "android") != nullptr;
}

// ----------------------------------------------------------------------------
// Function: sub_6261D0  (binary VA: 0x6261d0)
// Original: sub_6261D0
// ----------------------------------------------------------------------------
bool sub_6261D0()
{
  return strstr(*(const char **)(dword_20D90F0 + 540 * dword_20BAD70 + 208), (const char *)&off_1B1DB5C) != nullptr;
}

// ----------------------------------------------------------------------------
// Function: sub_626220  (binary VA: 0x626220)
// Original: sub_626220
// ----------------------------------------------------------------------------
int sub_626220()
{
  return dword_20D5900;
}

// ----------------------------------------------------------------------------
// Function: sub_626240  (binary VA: 0x626240)
// Original: sub_626240
// ----------------------------------------------------------------------------
int sub_626240()
{
  return dword_20D58F0;
}

// ----------------------------------------------------------------------------
// Function: sub_626260  (binary VA: 0x626260)
// Original: sub_626260
// ----------------------------------------------------------------------------
uint32_t * sub_626260(uint32_t *a1)
{
  uint32_t *result;
  uint32_t *v2;

  result = a1;
  v2 = (uint32_t *)dword_20D58C0;
  *a1 = dword_20D58C0;
  if ( v2 != nullptr )
    __sync_add_and_fetch((uint32_t *)((char *)v2 + *(uint32_t *)(*v2 - 16) + 4), 1u);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_626290  (binary VA: 0x626290)
// Original: sub_626290
// ----------------------------------------------------------------------------
int sub_626290()
{
  return dword_20D58E0;
}

// ----------------------------------------------------------------------------
// Function: sub_6262B0  (binary VA: 0x6262b0)
// Original: sub_6262B0
// ----------------------------------------------------------------------------
uint32_t * sub_6262B0(int a1, uint32_t *a2, char *a3)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_6262b0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_626AE0  (binary VA: 0x626ae0)
// Original: sub_626AE0
// ----------------------------------------------------------------------------
int sub_626AE0(int *a1, int a2)
{
  int result;
  typedef int _g4_t_v3;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v3)) > _g4_s0 ? (12u + sizeof(_g4_t_v3)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v3 &v3 = *reinterpret_cast<_g4_t_v3 *>(_g4_sf + 12u);

  result = *a1;
  if ( *a1 != 0 && a2 != 0 )
  {
    result = glitch::video::CMaterialRenderer::getParameterID(*(uint32_t *)(result + 4), 2, 0, 0);
    if ( (uint16_t)result != 0xFFFF )
    {
      v3 = a2;
      __sync_add_and_fetch((volatile int32_t *)(a2 + 4), 1u);
      glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_intrusive_ptr_video_ITex_4a91ce(
        *a1,
        result,
        0,
        &v3);
      return sub_5ED480(&v3);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_626B80  (binary VA: 0x626b80)
// Original: sub_626B80
// ----------------------------------------------------------------------------
int sub_626B80(uint32_t *a1, uint32_t *a2)
{
  int result;

  result = *a1;
  if ( *a1 != 0 && *a2 != 0 )
  {
    result = glitch::video::CMaterialRenderer::getParameterID(*(uint32_t *)(result + 4), 2, 0, 0);
    if ( (uint16_t)result != 0xFFFF )
      return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_intrusive_ptr_video_ITex_4a91ce(
               *a1,
               result,
               0,
               a2);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_626C10  (binary VA: 0x626c10)
// Original: sub_626C10
// ----------------------------------------------------------------------------
void * sub_626C10(const char *a1, int a2)
{
  return (void *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_626c10)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_627480  (binary VA: 0x627480)
// Original: sub_627480
// ----------------------------------------------------------------------------
uint32_t * sub_627480(int a1, int a2)
{
  uint32_t *result;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  uint32_t *v9;
  uint32_t *v10;
  uint32_t *v11;
  uint32_t *kk;
  uint32_t *v13;
  uint32_t *v14;
  uint32_t *jj;
  uint32_t *v16;
  uint32_t *ii;
  uint32_t *v18;
  uint32_t *v19;
  uint32_t *v20;
  uint32_t *v21;
  uint32_t *v22;
  uint32_t *v23;
  uint32_t *i;
  uint32_t *n;
  uint32_t *m;
  uint32_t *k;
  uint32_t *j;

  result = (uint32_t *)(a1 + 212);
  v18 = *(uint32_t **)(a1 + 212);
  if ( v18 != (uint32_t *)(a1 + 212) )
  {
    result = *(uint32_t **)(a1 + 212);
    do
    {
      v3 = result - 1;
      if ( v18 == nullptr )
        v3 = nullptr;
      v19 = (uint32_t *)v3[53];
      for ( i = v3 + 53; v19 != i; v19 = (uint32_t *)*v19 )
      {
        v4 = v19 - 1;
        if ( v19 == nullptr )
          v4 = nullptr;
        v20 = (uint32_t *)v4[53];
        for ( j = v4 + 53; v20 != j; v20 = (uint32_t *)*v20 )
        {
          v5 = v20 - 1;
          if ( v20 == nullptr )
            v5 = nullptr;
          v21 = (uint32_t *)v5[53];
          for ( k = v5 + 53; v21 != k; v21 = (uint32_t *)*v21 )
          {
            v6 = v21 - 1;
            if ( v21 == nullptr )
              v6 = nullptr;
            v22 = (uint32_t *)v6[53];
            for ( m = v6 + 53; v22 != m; v22 = (uint32_t *)*v22 )
            {
              v7 = v22 - 1;
              if ( v22 == nullptr )
                v7 = nullptr;
              v23 = (uint32_t *)v7[53];
              for ( n = v7 + 53; v23 != n; v23 = (uint32_t *)*v23 )
              {
                v8 = v23 - 1;
                if ( v23 == nullptr )
                  v8 = nullptr;
                v16 = (uint32_t *)v8[53];
                for ( ii = v8 + 53; v16 != ii; v16 = (uint32_t *)*v16 )
                {
                  v9 = v16 - 1;
                  if ( v16 == nullptr )
                    v9 = nullptr;
                  v14 = (uint32_t *)v9[53];
                  for ( jj = v9 + 53; v14 != jj; v14 = (uint32_t *)*v14 )
                  {
                    v10 = v14 - 1;
                    if ( v14 == nullptr )
                      v10 = nullptr;
                    v11 = (uint32_t *)v10[53];
                    for ( kk = v10 + 53; v11 != kk; v11 = (uint32_t *)*v11 )
                    {
                      v13 = v11 - 1;
                      if ( v11 == nullptr )
                        v13 = nullptr;
                      sub_627480(v13, a2);
                    }
                  }
                }
              }
            }
          }
        }
      }
      result = (uint32_t *)*v18;
      v18 = (uint32_t *)*v18;
    }
    while ( v18 != (uint32_t *)(a1 + 212) );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6276D0  (binary VA: 0x6276d0)
// Original: sub_6276D0
// ----------------------------------------------------------------------------
void sub_6276D0(const char *a1, glitch::video::IVideoDriver::Self **a2, int a3)
{
  const char *v3;
  int v4;
  int16_t ParameterID;
  glitch::video::CMaterial::Self *v6;
  bool v7;
  typedef glitch::video::IVideoDriver::Self **_g4_t_v8;
  typedef glitch::video::CMaterial::Self *_g4_t_v9[10];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (0u + sizeof(_g4_t_v8)) > _g4_s0 ? (0u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v9)) > _g4_s1 ? (4u + sizeof(_g4_t_v9)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 0u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 4u);

  v9[6] = (glitch::video::CMaterial::Self *)&a1;
  v3 = a1;
  v8 = a2;
  if ( a1 != nullptr )
  {
    while ( G4_VCALL<int>(v3, 212) != 1919246692 )
    {
      v3 = *((const char **)v3 + 52);
      if ( v3 == nullptr )
        return;
    }
    sub_B97E20(v4);
    glitch::collada::CRootSceneNode::getMaterial((glitch::collada::CRootSceneNode::Self *)v9, v3, *v8);
    if ( v9[0] != nullptr )
    {
      ParameterID = glitch::video::CMaterialRenderer::getParameterID(
                      *((glitch::video::CMaterialRenderer::Self **)v9[0] + 1),
                      "Object_Alpha",
                      0);
      if ( ParameterID != -1 )
        glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_float_id_ca1afb(
          v9[0],
          ParameterID,
          0,
          &a3);
      v6 = v9[0];
      if ( v9[0] != nullptr )
      {
        v7 = *(uint32_t *)v9[0] == 2;
        _mm_mfence();
        if ( v7 )
          glitch::video::CMaterial::removeFromRootSceneNode(v6);
        if ( __sync_fetch_and_add((volatile int32_t *)v6, 0xFFFFFFFF) == 1 )
        {
          glitch::video::CMaterial::Destroy(v6);
          gll_operator_delete_arr((int)(uintptr_t)(v6));
        }
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_627840  (binary VA: 0x627840)
// Original: sub_627840
// ----------------------------------------------------------------------------
glitch::scene::ISceneNode::Self * sub_627840(glitch::scene::ISceneNode::Self *a1)
{
  return (glitch::scene::ISceneNode::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_627840)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_627BF0  (binary VA: 0x627bf0)
// Original: sub_627BF0
// ----------------------------------------------------------------------------
uint32_t * sub_627BF0(uint32_t *a1, char *needle)
{
  uint32_t *v2;
  const char *haystack;
  uint32_t *result;
  const char *v5;
  const char *v6;
  const char *v7;
  const char *v8;
  const char *v9;
  const char *v10;
  const char *v11;
  uint32_t *v12;
  const char *v13;
  uint32_t *v14;
  uint32_t *v15;
  int v16;
  uint32_t *v17;
  uint32_t *v18;
  uint32_t *v19;
  uint32_t *v20;
  uint32_t *v21;
  uint32_t *v22;
  uint32_t *v23;
  uint32_t *v24;

  v2 = a1;
  if ( a1 == nullptr )
    return v2;
  haystack = (const char *)G4_VCALL<int>(a1, 96);
  if ( strstr(haystack, needle) != nullptr )
    return v2;
  v2 = nullptr;
  v24 = (uint32_t *)a1[53];
  if ( v24 == a1 + 53 )
    return v2;
  while ( 1 )
  {
    if ( v24 != nullptr )
    {
      v2 = v24 - 1;
      if ( v24 != (uint32_t *)&loc_4 )
      {
        v5 = (const char *)(*(int (**)(uint32_t *))(*(v24 - 1) + 96))(v24 - 1);
        if ( strstr(v5, needle) != nullptr )
          return v2;
        v23 = (uint32_t *)v24[52];
        if ( v23 != v24 + 52 )
          break;
      }
    }
LABEL_51:
    v24 = (uint32_t *)*v24;
    if ( v24 == a1 + 53 )
      return nullptr;
  }
  while ( 1 )
  {
    if ( v23 != nullptr )
    {
      v2 = v23 - 1;
      if ( v23 != (uint32_t *)&loc_4 )
      {
        v6 = (const char *)(*(int (**)(uint32_t *))(*(v23 - 1) + 96))(v23 - 1);
        if ( strstr(v6, needle) != nullptr )
          return v2;
        v22 = (uint32_t *)v23[52];
        if ( v22 != v23 + 52 )
          break;
      }
    }
LABEL_50:
    v23 = (uint32_t *)*v23;
    if ( v23 == v24 + 52 )
      goto LABEL_51;
  }
  while ( 1 )
  {
    if ( v22 != nullptr )
    {
      v2 = v22 - 1;
      if ( v22 != (uint32_t *)&loc_4 )
      {
        v7 = (const char *)(*(int (**)(uint32_t *))(*(v22 - 1) + 96))(v22 - 1);
        if ( strstr(v7, needle) != nullptr )
          return v2;
        v21 = (uint32_t *)v22[52];
        if ( v21 != v22 + 52 )
          break;
      }
    }
LABEL_49:
    v22 = (uint32_t *)*v22;
    if ( v22 == v23 + 52 )
      goto LABEL_50;
  }
  while ( 1 )
  {
    if ( v21 != nullptr )
    {
      v2 = v21 - 1;
      if ( v21 != (uint32_t *)&loc_4 )
      {
        v8 = (const char *)(*(int (**)(uint32_t *))(*(v21 - 1) + 96))(v21 - 1);
        if ( strstr(v8, needle) != nullptr )
          return v2;
        v19 = (uint32_t *)v21[52];
        if ( v19 != v21 + 52 )
          break;
      }
    }
LABEL_48:
    v21 = (uint32_t *)*v21;
    if ( v21 == v22 + 52 )
      goto LABEL_49;
  }
  while ( 1 )
  {
    if ( v19 != nullptr )
    {
      v2 = v19 - 1;
      if ( v19 != (uint32_t *)&loc_4 )
      {
        v9 = (const char *)(*(int (**)(uint32_t *))(*(v19 - 1) + 96))(v19 - 1);
        if ( strstr(v9, needle) != nullptr )
          return v2;
        v18 = (uint32_t *)v19[52];
        if ( v18 != v19 + 52 )
          break;
      }
    }
LABEL_47:
    v19 = (uint32_t *)*v19;
    if ( v19 == v21 + 52 )
      goto LABEL_48;
  }
  while ( 1 )
  {
    if ( v18 != nullptr )
    {
      v2 = v18 - 1;
      if ( v18 != (uint32_t *)&loc_4 )
      {
        v10 = (const char *)(*(int (**)(uint32_t *))(*(v18 - 1) + 96))(v18 - 1);
        if ( strstr(v10, needle) != nullptr )
          return v2;
        v17 = (uint32_t *)v18[52];
        if ( v17 != v18 + 52 )
          break;
      }
    }
LABEL_46:
    v18 = (uint32_t *)*v18;
    if ( v18 == v19 + 52 )
      goto LABEL_47;
  }
  while ( 1 )
  {
    if ( v17 != nullptr )
    {
      v2 = v17 - 1;
      if ( v17 != (uint32_t *)&loc_4 )
      {
        v11 = (const char *)(*(int (**)(uint32_t *))(*(v17 - 1) + 96))(v17 - 1);
        if ( strstr(v11, needle) != nullptr )
          return v2;
        v12 = (uint32_t *)v17[52];
        if ( v12 != v17 + 52 )
          break;
      }
    }
LABEL_45:
    v17 = (uint32_t *)*v17;
    if ( v17 == v18 + 52 )
      goto LABEL_46;
  }
  while ( 1 )
  {
    if ( v12 != nullptr )
    {
      v2 = v12 - 1;
      if ( v12 != (uint32_t *)&loc_4 )
      {
        v13 = (const char *)(*(int (**)(uint32_t *))(*(v12 - 1) + 96))(v12 - 1);
        if ( strstr(v13, needle) != nullptr )
          return v2;
        v14 = (uint32_t *)v12[52];
        if ( v14 != v12 + 52 )
          break;
      }
    }
LABEL_44:
    v12 = (uint32_t *)*v12;
    if ( v12 == v17 + 52 )
      goto LABEL_45;
  }
  v20 = v12;
  v15 = v12 + 52;
  while ( 1 )
  {
    v16 = (int)(uintptr_t)(v14 - 1);
    if ( v14 == nullptr )
      v16 = 0;
    result = (uint32_t *)sub_627BF0(v16, needle);
    if ( result != nullptr )
      return result;
    v14 = (uint32_t *)*v14;
    if ( v14 == v15 )
    {
      v12 = v20;
      goto LABEL_44;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_628040  (binary VA: 0x628040)
// Original: sub_628040
// ----------------------------------------------------------------------------
uint32_t * sub_628040(uint32_t *a1, int a2)
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  int v5;
  uint32_t *v7;
  uint32_t *v8;
  uint32_t *v9;
  uint32_t *v10;
  uint32_t *v11;
  uint32_t *v12;
  uint32_t *v13;
  uint32_t *v14;

  v2 = a1;
  if ( a1 != nullptr && G4_VCALL<int>(a1, 212) != a2 )
  {
    v2 = nullptr;
    v9 = (uint32_t *)a1[53];
    if ( v9 != a1 + 53 )
    {
      while ( 1 )
      {
        if ( v9 != nullptr )
        {
          v2 = v9 - 1;
          if ( v9 != (uint32_t *)&loc_4 )
          {
            if ( a2 == (*(int (**)(uint32_t *))(*(v9 - 1) + 212))(v9 - 1) )
              return v2;
            v10 = (uint32_t *)v9[52];
            if ( v10 != v9 + 52 )
              break;
          }
        }
LABEL_50:
        v9 = (uint32_t *)*v9;
        if ( v9 == a1 + 53 )
          return nullptr;
      }
      while ( 1 )
      {
        if ( v10 != nullptr )
        {
          v2 = v10 - 1;
          if ( v10 != (uint32_t *)&loc_4 )
          {
            if ( a2 == (*(int (**)(uint32_t *))(*(v10 - 1) + 212))(v10 - 1) )
              return v2;
            v11 = (uint32_t *)v10[52];
            if ( v11 != v10 + 52 )
              break;
          }
        }
LABEL_49:
        v10 = (uint32_t *)*v10;
        if ( v10 == v9 + 52 )
          goto LABEL_50;
      }
      while ( 1 )
      {
        if ( v11 != nullptr )
        {
          v2 = v11 - 1;
          if ( v11 != (uint32_t *)&loc_4 )
          {
            if ( a2 == (*(int (**)(uint32_t *))(*(v11 - 1) + 212))(v11 - 1) )
              return v2;
            v12 = (uint32_t *)v11[52];
            if ( v12 != v11 + 52 )
              break;
          }
        }
LABEL_48:
        v11 = (uint32_t *)*v11;
        if ( v11 == v10 + 52 )
          goto LABEL_49;
      }
      while ( 1 )
      {
        if ( v12 != nullptr )
        {
          v2 = v12 - 1;
          if ( v12 != (uint32_t *)&loc_4 )
          {
            if ( a2 == (*(int (**)(uint32_t *))(*(v12 - 1) + 212))(v12 - 1) )
              return v2;
            v13 = (uint32_t *)v12[52];
            if ( v13 != v12 + 52 )
              break;
          }
        }
LABEL_47:
        v12 = (uint32_t *)*v12;
        if ( v12 == v11 + 52 )
          goto LABEL_48;
      }
      while ( 1 )
      {
        if ( v13 != nullptr )
        {
          v2 = v13 - 1;
          if ( v13 != (uint32_t *)&loc_4 )
          {
            if ( a2 == (*(int (**)(uint32_t *))(*(v13 - 1) + 212))(v13 - 1) )
              return v2;
            v14 = (uint32_t *)v13[52];
            if ( v14 != v13 + 52 )
              break;
          }
        }
LABEL_46:
        v13 = (uint32_t *)*v13;
        if ( v13 == v12 + 52 )
          goto LABEL_47;
      }
      while ( 1 )
      {
        if ( v14 != nullptr )
        {
          v2 = v14 - 1;
          if ( v14 != (uint32_t *)&loc_4 )
          {
            if ( a2 == (*(int (**)(uint32_t *))(*(v14 - 1) + 212))(v14 - 1) )
              return v2;
            v8 = (uint32_t *)v14[52];
            if ( v8 != v14 + 52 )
              break;
          }
        }
LABEL_45:
        v14 = (uint32_t *)*v14;
        if ( v14 == v13 + 52 )
          goto LABEL_46;
      }
      while ( 1 )
      {
        if ( v8 != nullptr )
        {
          v2 = v8 - 1;
          if ( v8 != (uint32_t *)&loc_4 )
          {
            if ( a2 == (*(int (**)(uint32_t *))(*(v8 - 1) + 212))(v8 - 1) )
              return v2;
            v7 = (uint32_t *)v8[52];
            if ( v7 != v8 + 52 )
              break;
          }
        }
LABEL_44:
        v8 = (uint32_t *)*v8;
        if ( v8 == v14 + 52 )
          goto LABEL_45;
      }
      while ( 1 )
      {
        if ( v7 != nullptr )
        {
          v2 = v7 - 1;
          if ( v7 != (uint32_t *)&loc_4 )
          {
            if ( a2 == (*(int (**)(uint32_t *))(*(v7 - 1) + 212))(v7 - 1) )
              return v2;
            v3 = (uint32_t *)v7[52];
            if ( v3 != v7 + 52 )
              break;
          }
        }
LABEL_43:
        v7 = (uint32_t *)*v7;
        if ( v7 == v8 + 52 )
          goto LABEL_44;
      }
      while ( 1 )
      {
        v4 = v3 - 1;
        if ( v3 == nullptr )
          v4 = nullptr;
        v5 = (int)(uintptr_t)(sub_628040(v4, a2));
        if ( v5 != 0 )
          return (uint32_t *)v5;
        v3 = (uint32_t *)*v3;
        if ( v3 == v7 + 52 )
          goto LABEL_43;
      }
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_628430  (binary VA: 0x628430)
// Original: sub_628430
// ----------------------------------------------------------------------------
char * sub_628430(glitch::scene::ISceneNode::Self *a1)
{
  char *result;
  char *i;
  uint32_t *j;
  uint32_t *k;
  uint32_t *m;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  uint32_t *v9;
  int v10;
  glitch::scene::ISceneNode::Self *v11;
  int v12;
  uint32_t *v13;
  uint32_t *v14;
  bool v15;
  glitch::scene::ISceneNode::Self *v16;
  const char *haystack;
  const char *v18;
  int v19;
  const char *v20;
  int v21;
  const char *v22;
  int v23;
  const char *v24;
  int v25;
  const char *v26;
  int v27;
  const char *v28;
  int v29;
  const char *v30;
  int v31;
  const char *v32;
  int v33;
  int Children;
  int v35;
  glitch::scene::ISceneNode::Self *v36;
  int v37;
  uint32_t *v38;
  uint32_t *v39;
  glitch::scene::ISceneNode::Self *v40;
  uint32_t *v41;
  uint32_t *v42;
  char *v43;
  uint32_t *v44;
  uint32_t *v45;
  uint32_t *v46;
  uint32_t *v47;
  glitch::scene::ISceneNode::Self *v48;
  glitch::scene::ISceneNode::Self *v49;
  glitch::scene::ISceneNode::Self *v50;
  glitch::scene::ISceneNode::Self *v51;
  glitch::scene::ISceneNode::Self *v52;
  glitch::scene::ISceneNode::Self *v53;
  uint32_t *v54;
  char *v55;
  uint32_t *v56;
  uint32_t *v57;
  uint32_t *v58;
  uint32_t *v59;

  result = (char *)a1;
  if ( a1 != nullptr )
  {
    v43 = *((char **)a1 + 53);
    for ( i = (char *)a1 + 212; v43 != i; i = (char *)a1 + 212 )
    {
      v55 = *(char **)v43;
      if ( v43 != nullptr )
      {
        v48 = (glitch::scene::ISceneNode::Self *)(v43 - 4);
        if ( v43 != (char *)&loc_4 )
        {
          v44 = *((uint32_t **)v43 + 52);
          for ( j = (uint32_t *)(v43 + 208); v44 != j; j = (uint32_t *)(v43 + 208) )
          {
            v56 = (uint32_t *)*v44;
            if ( v44 != nullptr )
            {
              v49 = (glitch::scene::ISceneNode::Self *)(v44 - 1);
              if ( v44 != (uint32_t *)&loc_4 )
              {
                v45 = (uint32_t *)v44[52];
                for ( k = v44 + 52; v45 != k; k = v44 + 52 )
                {
                  v57 = (uint32_t *)*v45;
                  if ( v45 != nullptr )
                  {
                    v50 = (glitch::scene::ISceneNode::Self *)(v45 - 1);
                    if ( v45 != (uint32_t *)&loc_4 )
                    {
                      v46 = (uint32_t *)v45[52];
                      for ( m = v45 + 52; v46 != m; m = v45 + 52 )
                      {
                        v58 = (uint32_t *)*v46;
                        if ( v46 != nullptr )
                        {
                          v51 = (glitch::scene::ISceneNode::Self *)(v46 - 1);
                          if ( v46 != (uint32_t *)&loc_4 )
                          {
                            v47 = (uint32_t *)v46[52];
                            if ( v47 != v46 + 52 )
                            {
                              do
                              {
                                v59 = (uint32_t *)*v47;
                                if ( v47 == nullptr )
                                  goto LABEL_54;
                                v52 = (glitch::scene::ISceneNode::Self *)(v47 - 1);
                                if ( v47 == (uint32_t *)&loc_4 )
                                  goto LABEL_54;
                                v41 = (uint32_t *)v47[52];
                                v6 = v47 + 52;
LABEL_22:
                                if ( v41 != v6 )
                                {
                                  do
                                  {
                                    v7 = (uint32_t *)*v41;
                                    if ( v41 != nullptr )
                                    {
                                      v54 = (uint32_t *)*v41;
                                      v53 = (glitch::scene::ISceneNode::Self *)(v41 - 1);
                                      if ( v41 == (uint32_t *)&loc_4 )
                                        goto LABEL_49;
                                      v39 = (uint32_t *)v41[52];
                                      v8 = v41 + 52;
LABEL_26:
                                      if ( v39 != v8 )
                                      {
                                        do
                                        {
                                          v9 = (uint32_t *)*v39;
                                          if ( v39 != nullptr )
                                          {
                                            v42 = (uint32_t *)*v39;
                                            v40 = (glitch::scene::ISceneNode::Self *)(v39 - 1);
                                            if ( v39 != (uint32_t *)&loc_4 )
                                            {
                                              v10 = v39[52];
                                              v38 = v39 + 52;
LABEL_30:
                                              while ( (uint32_t *)v10 != v38 )
                                              {
                                                while ( 1 )
                                                {
                                                  if ( v10 == 0 )
                                                  {
                                                    v10 = 1179403647;
                                                    goto LABEL_30;
                                                  }
                                                  v11 = (glitch::scene::ISceneNode::Self *)(v10 - 4);
                                                  v37 = *(uint32_t *)v10;
                                                  if ( v10 == 4 )
                                                    break;
                                                  v12 = v10 + 208;
                                                  if ( *(uint32_t *)(v10 + 208) != v10 + 208 )
                                                  {
                                                    v35 = v10;
                                                    v36 = (glitch::scene::ISceneNode::Self *)(v10 - 4);
                                                    v13 = *(uint32_t **)(v10 + 208);
                                                    v14 = (uint32_t *)v12;
                                                    do
                                                    {
                                                      v15 = v13 == nullptr;
                                                      v16 = (glitch::scene::ISceneNode::Self *)(v13 - 1);
                                                      v13 = (uint32_t *)*v13;
                                                      if ( v15 )
                                                        v16 = nullptr;
                                                      sub_628430(v16);
                                                    }
                                                    while ( v13 != v14 );
                                                    v10 = v35;
                                                    v11 = v36;
                                                  }
                                                  haystack = (const char *)(*(int (**)(glitch::scene::ISceneNode::Self *))(*(uint32_t *)(v10 - 4) + 48))(v11);
                                                  if ( strstr(haystack, "_PIVOT") != nullptr )
                                                  {
                                                    Children = (int)(uintptr_t)(glitch::scene::ISceneNode::getChildren(v11));
                                                    if ( Children == *(uint32_t *)glitch::scene::ISceneNode::getChildren(v11) )
                                                      (*(void (**)(glitch::scene::ISceneNode::Self *))(*(uint32_t *)(v10 - 4) + 132))(v11);
                                                  }
                                                  v10 = v37;
                                                  if ( (uint32_t *)v37 == v38 )
                                                    goto LABEL_43;
                                                }
                                                v10 = (int)(uintptr_t)(loc_4);
                                              }
LABEL_43:
                                              v18 = (const char *)(*(int (**)(glitch::scene::ISceneNode::Self *))(*(v39 - 1) + 48))(v40);
                                              if ( strstr(v18, "_PIVOT") != nullptr )
                                              {
                                                v19 = (int)(uintptr_t)(glitch::scene::ISceneNode::getChildren(v40));
                                                if ( v19 == *(uint32_t *)glitch::scene::ISceneNode::getChildren(v40) )
                                                {
                                                  (*(void (**)(glitch::scene::ISceneNode::Self *))(*(v39 - 1) + 132))(v40);
                                                  v39 = v42;
                                                  v8 = v41 + 52;
                                                  goto LABEL_26;
                                                }
                                              }
                                            }
                                            v9 = v42;
                                          }
                                          v39 = v9;
                                        }
                                        while ( v9 != v41 + 52 );
                                      }
                                      v20 = (const char *)(*(int (**)(glitch::scene::ISceneNode::Self *))(*(v41 - 1) + 48))(v53);
                                      if ( strstr(v20, "_PIVOT") != nullptr )
                                      {
                                        v21 = (int)(uintptr_t)(glitch::scene::ISceneNode::getChildren(v53));
                                        if ( v21 == *(uint32_t *)glitch::scene::ISceneNode::getChildren(v53) )
                                        {
                                          (*(void (**)(glitch::scene::ISceneNode::Self *))(*(v41 - 1) + 132))(v53);
                                          v41 = v54;
                                          v6 = v47 + 52;
                                          goto LABEL_22;
                                        }
                                      }
LABEL_49:
                                      v7 = v54;
                                    }
                                    v41 = v7;
                                  }
                                  while ( v7 != v47 + 52 );
                                }
                                v22 = (const char *)(*(int (**)(glitch::scene::ISceneNode::Self *))(*(v47 - 1) + 48))(v52);
                                if ( strstr(v22, "_PIVOT") != nullptr )
                                {
                                  v23 = (int)(uintptr_t)(glitch::scene::ISceneNode::getChildren(v52));
                                  if ( v23 == *(uint32_t *)glitch::scene::ISceneNode::getChildren(v52) )
                                    (*(void (**)(glitch::scene::ISceneNode::Self *))(*(v47 - 1) + 132))(v52);
                                }
LABEL_54:
                                v47 = v59;
                              }
                              while ( v59 != v46 + 52 );
                            }
                            v24 = (const char *)(*(int (**)(glitch::scene::ISceneNode::Self *))(*(v46 - 1) + 48))(v51);
                            if ( strstr(v24, "_PIVOT") != nullptr )
                            {
                              v25 = (int)(uintptr_t)(glitch::scene::ISceneNode::getChildren(v51));
                              if ( v25 == *(uint32_t *)glitch::scene::ISceneNode::getChildren(v51) )
                                (*(void (**)(glitch::scene::ISceneNode::Self *))(*(v46 - 1) + 132))(v51);
                            }
                          }
                        }
                        v46 = v58;
                      }
                      v26 = (const char *)(*(int (**)(glitch::scene::ISceneNode::Self *))(*(v45 - 1) + 48))(v50);
                      if ( strstr(v26, "_PIVOT") != nullptr )
                      {
                        v27 = (int)(uintptr_t)(glitch::scene::ISceneNode::getChildren(v50));
                        if ( v27 == *(uint32_t *)glitch::scene::ISceneNode::getChildren(v50) )
                          (*(void (**)(glitch::scene::ISceneNode::Self *))(*(v45 - 1) + 132))(v50);
                      }
                    }
                  }
                  v45 = v57;
                }
                v28 = (const char *)(*(int (**)(glitch::scene::ISceneNode::Self *))(*(v44 - 1) + 48))(v49);
                if ( strstr(v28, "_PIVOT") != nullptr )
                {
                  v29 = (int)(uintptr_t)(glitch::scene::ISceneNode::getChildren(v49));
                  if ( v29 == *(uint32_t *)glitch::scene::ISceneNode::getChildren(v49) )
                    (*(void (**)(glitch::scene::ISceneNode::Self *))(*(v44 - 1) + 132))(v49);
                }
              }
            }
            v44 = v56;
          }
          v30 = (const char *)(*(int (**)(glitch::scene::ISceneNode::Self *))(*((uint32_t *)v43 - 1) + 48))(v48);
          if ( strstr(v30, "_PIVOT") != nullptr )
          {
            v31 = (int)(uintptr_t)(glitch::scene::ISceneNode::getChildren(v48));
            if ( v31 == *(uint32_t *)glitch::scene::ISceneNode::getChildren(v48) )
              (*(void (**)(glitch::scene::ISceneNode::Self *))(*((uint32_t *)v43 - 1) + 132))(v48);
          }
        }
      }
      v43 = v55;
    }
    v32 = (const char *)G4_VCALL<int>(a1, 48);
    result = (char *)(strstr(v32, "_PIVOT"));
    if ( result != nullptr )
    {
      v33 = (int)(uintptr_t)(glitch::scene::ISceneNode::getChildren(a1));
      result = (char *)glitch::scene::ISceneNode::getChildren(a1);
      if ( v33 == *(uint32_t *)result )
        return (char *)G4_VCALL<int>(a1, 132);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_628B20  (binary VA: 0x628b20)
// Original: sub_628B20
// ----------------------------------------------------------------------------
int sub_628B20(char *s)
{
  uint32_t *v1;
  size_t v3;
  char *v4;

  if ( byte_20D3530 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3530) != 0 )
  {
    sub_ACCC60((int)(uintptr_t)(&unk_20D3540));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3530);
    __cxa_atexit((void (*)(void *))sub_ACDC20, &unk_20D3540, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D3544 == 0 )
    v1 = (uint32_t *)(&unk_20D3540);
  if ( s != nullptr && *s != 0 )
  {
    v3 = strlen(s);
    g4_std_compat::string_assign((int)(uintptr_t)(v1 + 305), s, v3);
  }
  else
  {
    g4_std::string::clear(v1 + 305, 0, *(uint32_t *)(v1[305] - 12), 0);
  }
  return glf::Strcpy_s((glf::Self *)&unk_20D5980, (char *)&dword_40, s, v4);
}

// ----------------------------------------------------------------------------
// Function: sub_628C50  (binary VA: 0x628c50)
// Original: sub_628C50
// ----------------------------------------------------------------------------
void sub_628C50()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_628C60  (binary VA: 0x628c60)
// Original: sub_628C60
// ----------------------------------------------------------------------------
int sub_628C60(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_628c60)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_628FD0  (binary VA: 0x628fd0)
// Original: sub_628FD0
// ----------------------------------------------------------------------------
time_t sub_628FD0(int a1)
{
  return (time_t)reinterpret_cast<uint32_t (*)()>(&g4r_628fd0)();
}

// ----------------------------------------------------------------------------
// Function: sub_629150  (binary VA: 0x629150)
// Original: sub_629150
// ----------------------------------------------------------------------------
void sub_629150()
{
  int v0;
  int v1;
  int v2;
  uint32_t *v3;
  int v4;
  CGameConfig::Self *v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  typedef int _g4_t_v14;
  typedef CGameConfig::Self *_g4_t_v15;
  typedef int _g4_t_v16[4];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (4u + sizeof(_g4_t_v14)) > _g4_s0 ? (4u + sizeof(_g4_t_v14)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v15)) > _g4_s1 ? (12u + sizeof(_g4_t_v15)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v16)) > _g4_s2 ? (28u + sizeof(_g4_t_v16)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 4u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 12u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 28u);

  if ( (*(uint32_t *)unk_20DDAE8) != 0 && (&dword_20DDAF0)[0] != 0 )
  {
    v0 = time(nullptr) - (*(const int *)&unk_20DDAEC);
    if ( v0 > 2 )
    {
      v1 = sub_5BC940();
      v2 = v1 != 0 ? *(uint32_t *)(v1 + 40) : nativeGetControllerNumber();
      v14 = v2;
      nativeGetControllerName();
      v4 = v14;
      if ( v14 == -1 )
        goto LABEL_14;
      v3 = (uint32_t *)(&CGameConfig::m_instance);
      v5 = (CGameConfig::Self *)CGameConfig::m_instance;
      if ( CGameConfig::m_instance == 0 )
      {
        v15 = (CGameConfig::Self *)opNew(0x200u);
        CGameConfig::Construct(v15);
        v3 = (uint32_t *)(&CGameConfig::m_instance);
        v5 = v15;
        CGameConfig::m_instance = (uintptr_t)(uintptr_t)(v15);
        v4 = v14;
      }
      v6 = v4 == 4 || *((int *)v5 + 5) > 4 ? 5 : 8;
      if ( v6 < v0 || (uint8_t)sub_628C60(v4) == 0 )
      {
LABEL_14:
        v7 = sub_B97E20(v3);
        glitch::video::CTextureManager::removeTexture(
          *(glitch::video::CTextureManager::Self **)(v7 + 456),
          (boost::intrusive_ptr<glitch::video::ITexture::Self> *)&dword_20DDAF0);
        v9 = sub_B97E20(v8);
        glitch::video::CTextureManager::removeTexture(
          *(glitch::video::CTextureManager::Self **)(v9 + 456),
          (boost::intrusive_ptr<glitch::video::ITexture::Self> *)&dword_20D575C);
        v11 = sub_B97E20(v10);
        glitch::video::CTextureManager::removeTexture(
          *(glitch::video::CTextureManager::Self **)(v11 + 456),
          (boost::intrusive_ptr<glitch::video::ITexture::Self> *)&dword_20D5758);
        v12 = (&dword_20DDAF0)[0];
        (&dword_20DDAF0)[0] = 0;
        v16[0] = v12;
        sub_5ED480(v16);
        *(uintptr_t *)(unk_20DDAE8) = (uintptr_t)(0);
        if ( byte_20D32F8 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D32F8) != 0 )
        {
          sub_A728F0(&unk_20D3300);
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D32F8);
          __cxa_atexit((void (*)(void *))sub_545B10, &unk_20D3300, &unk_20D1280);
        }
        byte_20D3355 = 0;
        sub_628FD0(v13);
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_629350  (binary VA: 0x629350)
// Original: sub_629350
// ----------------------------------------------------------------------------
int sub_629350(const char **a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_629350)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_629420  (binary VA: 0x629420)
// Original: sub_629420
// ----------------------------------------------------------------------------
int sub_629420()
{
  time_t v0;
  int result;

  v0 = time(nullptr);
  result = 0;
  if ( v0 - (*(const int *)&unk_20DDAEC) > 2 )
  {
    byte_20D5824 = 1;
    *(uintptr_t *)(unk_20DDAEC) = (uintptr_t)(time(nullptr));
    return 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_629480  (binary VA: 0x629480)
// Original: sub_629480
// ----------------------------------------------------------------------------
bool sub_629480()
{
  int v0;
  int *v1;

  v0 = time(nullptr) - (*(const int *)&unk_20DDAEC);
  if ( byte_20D2800 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2800) != 0 )
  {
    sub_AABC00((int)(uintptr_t)(&dword_20D2820));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2800);
    __cxa_atexit((void (*)(void *))sub_542BE0, &dword_20D2820, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D2824 == 0 )
    v1 = (int *)(&dword_20D2820);
  return ((uint8_t)sub_AADB30((int)(uintptr_t)(v1)) == 0 ? 20 : 10) <= v0;
}

// ----------------------------------------------------------------------------
// Function: sub_629550  (binary VA: 0x629550)
// Original: sub_629550
// ----------------------------------------------------------------------------
int sub_629550()
{
  char *v0;
  char *v1;
  const char *v2;
  const char *v3;
  int v5;
  int v6;
  typedef char *_g4_t_v7;
  typedef const char *_g4_t_v8;
  typedef uint16_t _g4_t_v9[3];
  typedef char *_g4_t_v10[8];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (8u + sizeof(_g4_t_v7)) > _g4_s0 ? (8u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v8)) > _g4_s1 ? (8u + sizeof(_g4_t_v8)) : _g4_s1,
    _g4_s3 = (22u + sizeof(_g4_t_v9)) > _g4_s2 ? (22u + sizeof(_g4_t_v9)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v10)) > _g4_s3 ? (28u + sizeof(_g4_t_v10)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 8u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 8u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 22u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 28u);

  v0 = (char *)sub_854AA0();
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v9[1]), v0, (int)(uintptr_t)(v9));
  v1 = (char *)sub_854AC0();
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v10), v1, (int)(uintptr_t)(v9) + 1);
  if ( (uint8_t)sub_854A70() != 0 )
  {
    if ( byte_20D5B50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5B50) != 0 )
    {
      grapher::ActorManager::Construct((grapher::ActorManager::Self *)&unk_20D5B60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5B50);
      __cxa_atexit((void (*)(void *))grapher::ActorManager::Destroy, &unk_20D5B60, &unk_20D1280);
    }
    dword_20D5BE0 = 5;
  }
  GLFUtils::ToLowerCase(&v9[1], 0, -1);
  GLFUtils::ToLowerCase(v10, 0, -1);
  v2 = *(const char **)&v9[1];
  if ( byte_20D5B50 == 0 )
  {
    v8 = *(const char **)&v9[1];
    v6 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5B50);
    v2 = v8;
    if ( v6 != 0 )
    {
      grapher::ActorManager::Construct((grapher::ActorManager::Self *)&unk_20D5B60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5B50);
      __cxa_atexit((void (*)(void *))grapher::ActorManager::Destroy, &unk_20D5B60, &unk_20D1280);
      v2 = v8;
    }
  }
  grapher::ActorManager::LoadActorFiles((grapher::ActorManager::Self *)&unk_20D5B60, v2, true, true, true);
  v3 = v10[0];
  if ( byte_20D5B50 == 0 )
  {
    v7 = v10[0];
    v5 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5B50);
    v3 = v7;
    if ( v5 != 0 )
    {
      grapher::ActorManager::Construct((grapher::ActorManager::Self *)&unk_20D5B60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5B50);
      __cxa_atexit((void (*)(void *))grapher::ActorManager::Destroy, &unk_20D5B60, &unk_20D1280);
      v3 = v7;
    }
  }
  grapher::ActorManager::LoadActorFiles((grapher::ActorManager::Self *)&unk_20D5B60, v3, true, true, true);
  g4_std::string::Destroy(v10);
  return ((g4_std::string::Destroy(&v9[1])), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_629790  (binary VA: 0x629790)
// Original: sub_629790
// ----------------------------------------------------------------------------
bool sub_629790()
{
  return dword_20D5760 == 33;
}

// ----------------------------------------------------------------------------
// Function: sub_6297B0  (binary VA: 0x6297b0)
// Original: sub_6297B0
// ----------------------------------------------------------------------------
int sub_6297B0()
{
  return dword_20D5760;
}

// ----------------------------------------------------------------------------
// Function: sub_6297D0  (binary VA: 0x6297d0)
// Original: sub_6297D0
// ----------------------------------------------------------------------------
int sub_6297D0()
{
  uint32_t *v0;
  uint32_t *v1;
  int v2;
  void *v3;
  char v4;
  int v5;
  void *v6;
  char v7;
  void *v8;
  char v9; // si
  int v10;
  int v11;
  int v12;
  int result;
  int v14;
  g4_cxa_guard_t *v15;
  void *v16;
  char v17;
  int v18;
  g4_cxa_guard_t *v19;

  v0 = *(uint32_t **)(*(uint32_t *)(dword_20D58D0 + 32) + 16);
  if ( v0 != nullptr )
  {
    while ( 1 )
    {
      v1 = (uint32_t *)v0[111];
      if ( G4_VCALL<int>(v0, 168) == 0 )
        goto LABEL_3;
      if ( (*(uint32_t *)((*(int (**)(uint32_t *))(*v0 + 168))(v0) + 244) & 0x18) != 0x18 )
        goto LABEL_3;
      if ( *(uint32_t *)(v0[102] - 12) == 0 )
        goto LABEL_3;
      v2 = v0[101];
      if ( v2 == 0 || ((*(int (**)(uint32_t))(*(uint32_t *)v2 + 32))(v0[101]) & 2) == 0 )
        goto LABEL_3;
      if ( byte_20D5030 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5030) != 0 )
      {
        sub_804900(&unk_20D5038);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5030);
        __cxa_atexit((void (*)(void *))sub_8136E0, &unk_20D5038, &unk_20D1280);
      }
      v3 = nullptr;
      if ( byte_20D503C == 0 )
        v3 = &unk_20D5038;
      v4 = sub_804A50(v3);
      sub_C18150(v0, v4);
      v5 = G4_VCALL<int>(v0, 428);
      if ( v5 != 0 )
      {
        if ( byte_20D5030 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5030) != 0 )
        {
          sub_804900(&unk_20D5038);
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5030);
          __cxa_atexit((void (*)(void *))sub_8136E0, &unk_20D5038, &unk_20D1280);
        }
        v6 = nullptr;
        if ( byte_20D503C == 0 )
          v6 = &unk_20D5038;
        v7 = sub_804A50(v6);
        sub_5B31B0(v5, v7);
        if ( v1 == nullptr )
          break;
      }
      else
      {
LABEL_3:
        if ( v1 == nullptr )
          break;
      }
      v0 = v1;
    }
  }
  if ( byte_20D5030 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5030) != 0 )
  {
    sub_804900(&unk_20D5038);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5030);
    __cxa_atexit((void (*)(void *))sub_8136E0, &unk_20D5038, &unk_20D1280);
  }
  v8 = nullptr;
  if ( byte_20D503C == 0 )
    v8 = &unk_20D5038;
  v9 = sub_804A50(v8);
  v11 = sub_8F0680(v10);
  sub_C18150(v11, v9);
  result = sub_8F0680(v12);
  v14 = *(uint32_t *)(result + 1132);
  if ( v14 != 0 )
  {
    v19 = *(g4_cxa_guard_t **)(v14 + 52);
    v15 = v19;
    do
    {
      v18 = sub_8ECC30(v14, v15);
      if ( v18 != 0 )
      {
        if ( byte_20D5030 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5030) != 0 )
        {
          sub_804900(&unk_20D5038);
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5030);
          __cxa_atexit((void (*)(void *))sub_8136E0, &unk_20D5038, &unk_20D1280);
        }
        v16 = nullptr;
        if ( byte_20D503C == 0 )
          v16 = &unk_20D5038;
        v17 = sub_804A50(v16);
        sub_5B31B0(v18, v17);
      }
      result = sub_8ECC60(v14, 1, v15, 0);
      v15 = (g4_cxa_guard_t *)result;
    }
    while ( v19 != (g4_cxa_guard_t *)result );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_629B10  (binary VA: 0x629b10)
// Original: sub_629B10
// ----------------------------------------------------------------------------
int sub_629B10(int a1)
{
  int v1;
  unsigned int v2;
  int v3;
  int v4;
  int v5;
  unsigned int v6;
  typedef float _g4_t_v8;
  typedef int _g4_t_v9;
  typedef float _g4_t_v10;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (8u + sizeof(_g4_t_v8)) > _g4_s0 ? (8u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v9)) > _g4_s1 ? (12u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v10)) > _g4_s2 ? (16u + sizeof(_g4_t_v10)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 8u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 12u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 16u);

  v1 = dword_20D5814;
  v10 = 0.0;
  v9 = 0;
  if ( (unsigned int)(dword_20D5814 - dword_20D5810) >> 2 != 0 )
  {
    v2 = 0;
    v3 = dword_20D5810;
    v8 = 0.0;
    v4 = *(uint32_t *)dword_20D5810;
    if ( *(uint32_t *)dword_20D5810 != 0 )
      goto LABEL_3;
    while ( 1 )
    {
      v5 = v3;
LABEL_14:
      v6 = ++v2;
      if ( v2 >= (v1 - v5) >> 2 )
        break;
      while ( 1 )
      {
        v4 = *(uint32_t *)(v5 + 4 * v6);
        v3 = v5;
        if ( v4 == 0 )
          break;
LABEL_3:
        if ( (uint8_t)sub_86F300(v4, a1) == 0
          || *(int *)(v4 + 1096) > 0 && **(uint32_t **)(v4 + 1104) != 0 && *(uint8_t *)(v4 + 1134) == 0 )
        {
          v1 = dword_20D5814;
          v5 = dword_20D5810;
          goto LABEL_14;
        }
        if ( G4_VCALL<uint8_t>(a1, 608, v4, &v10) == 0 || v10 == 0.0 )
        {
          v5 = dword_20D5810;
          v1 = dword_20D5814;
        }
        else
        {
          v5 = dword_20D5810;
          v1 = dword_20D5814;
          if ( v9 == 0 || v8 > v10 )
          {
            v8 = v10;
            v9 = v4;
          }
        }
        v6 = ++v2;
        if ( v2 >= (v1 - v5) >> 2 )
          return v9;
      }
    }
  }
  return v9;
}

// ----------------------------------------------------------------------------
// Function: sub_629C70  (binary VA: 0x629c70)
// Original: sub_629C70
// ----------------------------------------------------------------------------
int sub_629C70(int a1)
{
  int result;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;

  result = 0;
  if ( *(uint32_t *)(a1 + 2908) + 250 <= (unsigned int)dword_20DDD80 )
  {
    v2 = *(uint32_t *)a1;
    *(uint32_t *)(a1 + 2908) = dword_20DDD80;
    if ( (*(int (**)(int))(v2 + 456))(a1) != 0
      && (v3 = *(uint32_t *)(a1 + 1872), v4 = *(uint32_t *)(a1 + 1876), (v3 & 0x100) != 0)
      && v3 >= 0
      && (v4 & 1) == 0
      && (v4 & 4) == 0
      || *(uint8_t *)(a1 + 3201) != 0
      || *(uint8_t *)(a1 + 3202) != 0
      || (v5 = sub_629B10(a1), v6 = v5, v5 == 0)
      || G4_VCALL<uint8_t>(v5, 212) == 0 )
    {
      sub_9AC2C0(a1, 0);
      return 0;
    }
    else
    {
      sub_9AC2C0(a1, v6);
      return 1;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_629D50  (binary VA: 0x629d50)
// Original: sub_629D50
// ----------------------------------------------------------------------------
uint32_t * sub_629D50(int a1, int a2)
{
  int *v2;
  int *v3;
  uint32_t *v4;
  int *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  int *v9;
  float v10; // xmm0_4
  uint32_t *v11;
  int *v12;
  int *v13;
  typedef uint32_t *_g4_t_v15;
  typedef int _g4_t_v16;
  typedef uint32_t *_g4_t_v17;
  typedef float _g4_t_v18;
  typedef int _g4_t_v19;
  typedef float _g4_t_v20;
  typedef float _g4_t_v21;
  typedef float _g4_t_v22;
  typedef float _g4_t_v23;
  typedef float _g4_t_v24;
  typedef float _g4_t_v25;
  typedef float _g4_t_v26;
  typedef float _g4_t_v27;
  typedef float _g4_t_v28;
  typedef float _g4_t_v29;
  typedef float _g4_t_v30;
  typedef float _g4_t_v31;
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (8u + sizeof(_g4_t_v15)) > _g4_s0 ? (8u + sizeof(_g4_t_v15)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v16)) > _g4_s1 ? (12u + sizeof(_g4_t_v16)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v17)) > _g4_s2 ? (20u + sizeof(_g4_t_v17)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v18)) > _g4_s3 ? (24u + sizeof(_g4_t_v18)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v19)) > _g4_s4 ? (28u + sizeof(_g4_t_v19)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v20)) > _g4_s5 ? (32u + sizeof(_g4_t_v20)) : _g4_s5,
    _g4_s7 = (36u + sizeof(_g4_t_v21)) > _g4_s6 ? (36u + sizeof(_g4_t_v21)) : _g4_s6,
    _g4_s8 = (40u + sizeof(_g4_t_v22)) > _g4_s7 ? (40u + sizeof(_g4_t_v22)) : _g4_s7,
    _g4_s9 = (44u + sizeof(_g4_t_v23)) > _g4_s8 ? (44u + sizeof(_g4_t_v23)) : _g4_s8,
    _g4_s10 = (48u + sizeof(_g4_t_v24)) > _g4_s9 ? (48u + sizeof(_g4_t_v24)) : _g4_s9,
    _g4_s11 = (52u + sizeof(_g4_t_v25)) > _g4_s10 ? (52u + sizeof(_g4_t_v25)) : _g4_s10,
    _g4_s12 = (56u + sizeof(_g4_t_v26)) > _g4_s11 ? (56u + sizeof(_g4_t_v26)) : _g4_s11,
    _g4_s13 = (60u + sizeof(_g4_t_v27)) > _g4_s12 ? (60u + sizeof(_g4_t_v27)) : _g4_s12,
    _g4_s14 = (64u + sizeof(_g4_t_v28)) > _g4_s13 ? (64u + sizeof(_g4_t_v28)) : _g4_s13,
    _g4_s15 = (68u + sizeof(_g4_t_v29)) > _g4_s14 ? (68u + sizeof(_g4_t_v29)) : _g4_s14,
    _g4_s16 = (72u + sizeof(_g4_t_v30)) > _g4_s15 ? (72u + sizeof(_g4_t_v30)) : _g4_s15,
    _g4_s17 = (76u + sizeof(_g4_t_v31)) > _g4_s16 ? (76u + sizeof(_g4_t_v31)) : _g4_s16
  };
  alignas(16) uint8_t _g4_sf[_g4_s17];
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 8u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 12u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 20u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 24u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 28u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 32u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 36u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 40u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 44u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 48u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 52u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 56u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 60u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 64u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 68u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 72u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 76u);

  v17 = nullptr;
  if ( a1 != 0 )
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
    v16 = sub_5B4440((int)(uintptr_t)(v2), 3);
    if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
    {
      sub_5B3AF0((int)(uintptr_t)(&dword_20D4A60));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
      __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
    }
    v3 = nullptr;
    if ( byte_20D4A64 == 0 )
      v3 = (int *)(&dword_20D4A60);
    v19 = sub_5B4440((int)(uintptr_t)(v3), 0);
    if ( *(uint32_t *)(v16 + 8) != 0 )
    {
      v4 = *(uint32_t **)(v16 + 8);
      while ( 1 )
      {
        v5 = (int *)G4_VCALL<int>(v4, 16);
        if ( v5 != nullptr )
          break;
LABEL_40:
        v4 = (uint32_t *)v4[12];
        if ( v4 == nullptr )
          goto LABEL_41;
      }
      while ( v5 != (int *)(uintptr_t)(&dword_20D6220) )
      {
        v5 = (int *)v5[1];
        if ( v5 == nullptr )
          goto LABEL_40;
      }
      (*(void (**)(float *, uint32_t))(*(uint32_t *)a1 + 52))(&v20, (uint32_t)(uintptr_t)(a1));
      v6 = v4;
      v17 = nullptr;
      v18 = -1.0;
      if ( (a2 & v4[22]) != 0 )
        goto LABEL_22;
      while ( 1 )
      {
        v7 = (uint32_t *)v6[12];
        if ( v7 == nullptr )
          break;
        while ( 2 )
        {
          v8 = v7;
          while ( 1 )
          {
            v9 = (int *)G4_VCALL<int>(v8, 16);
            if ( v9 != nullptr )
              break;
LABEL_38:
            v8 = (uint32_t *)v8[12];
            if ( v8 == nullptr )
              return v17;
          }
          while ( v9 != (int *)(uintptr_t)(&dword_20D6220) )
          {
            v9 = (int *)v9[1];
            if ( v9 == nullptr )
              goto LABEL_38;
          }
          v6 = v8;
          if ( (a2 & v8[22]) != 0 )
          {
LABEL_22:
            v15 = v6;
            (*(void (**)(float *, int))(*v6 + 52))(&v23, (int)(uintptr_t)(v6));
            v6 = v15;
            v10 = (float)((float)((float)(v20 - v23) * (float)(v20 - v23))
                        + (float)((float)(v21 - v24) * (float)(v21 - v24)))
                + (float)((float)(v22 - v25) * (float)(v22 - v25));
            if ( v17 == nullptr || v18 > v10 && v10 >= 160000.0 )
            {
              v11 = *(uint32_t **)(v19 + 8);
              if ( v11 != nullptr )
              {
                while ( 1 )
                {
                  v12 = (int *)G4_VCALL<int>(v11, 16);
                  if ( v12 != nullptr )
                    break;
LABEL_42:
                  v11 = (uint32_t *)v11[12];
                  if ( v11 == nullptr )
                  {
                    v6 = v15;
                    goto LABEL_44;
                  }
                }
                while ( v12 != (int *)(uintptr_t)(&dword_20D68D0) )
                {
                  v12 = (int *)v12[1];
                  if ( v12 == nullptr )
                    goto LABEL_42;
                }
LABEL_30:
                (*(void (**)(float *, int))(*v15 + 52))(&v29, (int)(uintptr_t)(v15));
                (*(void (**)(float *, int))(*v11 + 52))(&v26, (int)(uintptr_t)(v11));
                if ( (float)((float)((float)((float)(v27 - v30) * (float)(v27 - v30))
                                   + (float)((float)(v26 - v29) * (float)(v26 - v29)))
                           + (float)((float)(v28 - v31) * (float)(v28 - v31))) >= 640000.0 )
                {
                  while ( 1 )
                  {
                    v11 = (uint32_t *)v11[12];
                    if ( v11 == nullptr )
                      break;
LABEL_32:
                    v13 = (int *)G4_VCALL<int>(v11, 16);
                    if ( v13 != nullptr )
                    {
                      while ( v13 != (int *)(uintptr_t)(&dword_20D68D0) )
                      {
                        v13 = (int *)v13[1];
                        if ( v13 == nullptr )
                        {
                          v11 = (uint32_t *)v11[12];
                          if ( v11 != nullptr )
                            goto LABEL_32;
                          goto LABEL_36;
                        }
                      }
                      goto LABEL_30;
                    }
                  }
LABEL_36:
                  v17 = v15;
                  v18 = v10;
                  v7 = (uint32_t *)v15[12];
                  if ( v7 != nullptr )
                    continue;
                  return v17;
                }
                v6 = v15;
              }
              else
              {
LABEL_44:
                v17 = v6;
                v18 = v10;
              }
            }
          }
          break;
        }
      }
    }
    else
    {
LABEL_41:
      (*(void (**)(float *, uint32_t))(*(uint32_t *)a1 + 52))(&v20, (uint32_t)(uintptr_t)(a1));
      return nullptr;
    }
  }
  return v17;
}

// ----------------------------------------------------------------------------
// Function: sub_62A190  (binary VA: 0x62a190)
// Original: sub_62A190
// ----------------------------------------------------------------------------
uint32_t * sub_62A190(int a1, int a2)
{
  int *v2;
  int v3;
  int *v4;
  char v5;
  int *v6;
  int v7;

  if ( a2 == 0 )
    return nullptr;
  v2 = (int *)G4_VCALL<int>(a2, 16);
  v3 = 0;
  if ( v2 != nullptr )
  {
    v3 = a2;
    if ( v2 != (int *)(uintptr_t)(&dword_20D6F04) )
    {
      do
      {
        v2 = (int *)v2[1];
        if ( v2 == nullptr )
        {
          v3 = 0;
          goto LABEL_8;
        }
      }
      while ( v2 != (int *)(uintptr_t)(&dword_20D6F04) );
      v3 = a2;
    }
  }
LABEL_8:
  v4 = (int *)G4_VCALL<int>(a2, 16);
  if ( v4 == nullptr )
    goto LABEL_13;
  v5 = 1;
  if ( v4 != (int *)(uintptr_t)(&dword_20D6F10) )
  {
    while ( 1 )
    {
      v4 = (int *)v4[1];
      if ( v4 == nullptr )
        break;
      if ( v4 == (int *)(uintptr_t)(&dword_20D6F10) )
      {
LABEL_20:
        v5 = 1;
        v7 = 2;
        if ( v3 != 0 )
          return sub_629D50(a1, v7);
        goto LABEL_21;
      }
    }
LABEL_13:
    v6 = (int *)G4_VCALL<int>(a2, 16);
    v5 = 0;
    if ( v6 != nullptr )
    {
      v5 = 1;
      if ( v6 != (int *)(uintptr_t)(&dword_20D6EE0) )
      {
        while ( 1 )
        {
          v6 = (int *)v6[1];
          if ( v6 == nullptr )
            break;
          if ( v6 == (int *)(uintptr_t)(&dword_20D6EE0) )
            goto LABEL_20;
        }
        v5 = 0;
      }
    }
  }
  v7 = 2;
  if ( v3 == 0 )
LABEL_21:
    v7 = v5 == 0 ? 1 : 4;
  return sub_629D50(a1, v7);
}

// ----------------------------------------------------------------------------
// Function: sub_62A2A0  (binary VA: 0x62a2a0)
// Original: sub_62A2A0
// ----------------------------------------------------------------------------
int sub_62A2A0(glitch::scene::ISceneNode::Self *a1, char a2, int i, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, char a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, int a29, int a30, int a31, int a32, int a33, int a34, int a35, int a36, int a37, int a38, int a39, int a40)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_62a2a0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)i);
}

// ----------------------------------------------------------------------------
// Function: sub_62AB00  (binary VA: 0x62ab00)
// Original: sub_62AB00
// ----------------------------------------------------------------------------
int sub_62AB00(int *a1, int *a2)
{
  int v2;
  int result;

  dword_20D5920 = *a1;
  v2 = a1[2];
  dword_20D5924 = a1[1];
  dword_20D5928 = v2;
  dword_20D5910 = *a2;
  result = a2[2];
  dword_20D5914 = a2[1];
  dword_20D5918 = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_62AB50  (binary VA: 0x62ab50)
// Original: sub_62AB50
// ----------------------------------------------------------------------------
uint16_t * sub_62AB50(int *a1, int *a2, int a3)
{
  int v3;
  int v4;
  int v5;
  int *v6;
  int v7;
  uint32_t *v8;
  int v9;
  int v10;
  uint32_t *v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  uint16_t *result;
  int v18;
  int v19;
  typedef int16_t _g4_t_v20;
  typedef int16_t _g4_t_v21;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (0u + sizeof(_g4_t_v20)) > _g4_s0 ? (0u + sizeof(_g4_t_v20)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v21)) > _g4_s1 ? (16u + sizeof(_g4_t_v21)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 0u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 16u);

  v3 = dword_20D58B4;
  v4 = dword_20D58B8;
  if ( dword_20D58B4 == dword_20D58B8 )
  {
    sub_6207B0(a1);
    v6 = (int *)dword_20D58B4;
    if ( dword_20D58B4 != dword_20D58B8 )
      goto LABEL_5;
LABEL_22:
    sub_6207B0(a2);
    v8 = (uint32_t *)dword_20D58A4;
    v9 = dword_20D58A8;
    if ( dword_20D58A4 != dword_20D58A8 )
      goto LABEL_8;
    goto LABEL_23;
  }
  v5 = 0;
  if ( dword_20D58B4 != 0 )
  {
    *(uint32_t *)dword_20D58B4 = *a1;
    *(uint32_t *)(v3 + 4) = a1[1];
    *(uint32_t *)(v3 + 8) = a1[2];
    v5 = dword_20D58B4;
    v4 = dword_20D58B8;
  }
  v6 = (int *)(v5 + 12);
  dword_20D58B4 = v5 + 12;
  if ( v5 + 12 == v4 )
    goto LABEL_22;
LABEL_5:
  v7 = 0;
  if ( v6 != nullptr )
  {
    *v6 = *a2;
    v6[1] = a2[1];
    v6[2] = a2[2];
    v7 = dword_20D58B4;
  }
  v8 = (uint32_t *)dword_20D58A4;
  dword_20D58B4 = v7 + 12;
  v9 = dword_20D58A8;
  if ( dword_20D58A4 != dword_20D58A8 )
  {
LABEL_8:
    v10 = 0;
    if ( v8 != nullptr )
    {
      *v8 = a3;
      v10 = dword_20D58A4;
      v9 = dword_20D58A8;
    }
    v11 = (uint32_t *)(v10 + 4);
    dword_20D58A4 = (int)(uintptr_t)(v11);
    if ( v11 != (uint32_t *)v9 )
      goto LABEL_11;
LABEL_24:
    sub_620630(&a3);
    goto LABEL_14;
  }
LABEL_23:
  sub_620630(&a3);
  v11 = (uint32_t *)dword_20D58A4;
  if ( dword_20D58A4 == dword_20D58A8 )
    goto LABEL_24;
LABEL_11:
  v12 = 0;
  if ( v11 != nullptr )
  {
    *v11 = a3;
    v12 = dword_20D58A4;
  }
  dword_20D58A4 = v12 + 4;
LABEL_14:
  v13 = dword_20D5890;
  v14 = dword_20D5898;
  v15 = (dword_20D5894 - dword_20D5890) >> 1;
  v20 = v15;
  if ( dword_20D5894 != dword_20D5898 )
  {
    v16 = 0;
    if ( dword_20D5894 != 0 )
    {
      *(uint16_t *)dword_20D5894 = v15;
      v16 = dword_20D5894;
      v13 = dword_20D5890;
      v14 = dword_20D5898;
    }
    result = (uint16_t *)(v16 + 2);
    dword_20D5894 = (int)(uintptr_t)(result);
    v18 = ((int)(uintptr_t)(result) - v13) >> 1;
    v21 = v18;
    if ( result != (uint16_t *)v14 )
      goto LABEL_18;
    return (uint16_t *)sub_620490(&v21);
  }
  sub_620490(&v20);
  result = (uint16_t *)dword_20D5894;
  v18 = (dword_20D5894 - dword_20D5890) >> 1;
  v21 = v18;
  if ( dword_20D5894 == dword_20D5898 )
    return (uint16_t *)sub_620490(&v21);
LABEL_18:
  v19 = 0;
  if ( result != nullptr )
  {
    *result = v18;
    v19 = dword_20D5894;
  }
  dword_20D5894 = v19 + 2;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_62AD70  (binary VA: 0x62ad70)
// Original: sub_62AD70
// ----------------------------------------------------------------------------
uint16_t * sub_62AD70(int a1, int a2, float a3, int a4)
{
  float v4; // xmm0_4

  v4 = a3 + *(float *)(a2 + 8);
  *(float *)(a1 + 8) = *(float *)(a1 + 8) + a3;
  *(float *)(a2 + 8) = v4;
  return sub_62AB50((int *)a1, (int *)a2, a4);
}

// ----------------------------------------------------------------------------
// Function: sub_62ADB0  (binary VA: 0x62adb0)
// Original: sub_62ADB0
// ----------------------------------------------------------------------------
uint16_t * sub_62ADB0(int a1, float *a2, float a3, int a4)
{
  int v4; // xmm4_4
  float v5; // xmm3_4
  float v6; // xmm2_4
  float v7; // xmm1_4
  float v8; // xmm0_4
  float v9; // xmm4_4
  float v10; // xmm5_4
  float v11; // xmm0_4
  float v12; // xmm3_4
  float v13; // xmm2_4
  float v14; // xmm1_4
  float v15; // xmm6_4
  float v16; // xmm5_4
  float v17; // xmm0_4
  float v18; // xmm4_4
  float v19; // xmm0_4
  float v20; // xmm5_4
  float v21; // xmm6_4
  float v22; // xmm7_4
  float v23; // xmm7_4
  float v24; // xmm5_4
  float v25; // xmm0_4
  float v26; // xmm6_4
  float v27; // xmm3_4
  float v28; // xmm2_4
  float v29; // xmm1_4
  float v31; // xmm7_4
  float v32; // xmm4_4
  float v33; // xmm6_4
  float v34; // xmm5_4
  float v63;
  typedef float _g4_t_v35;
  typedef float _g4_t_v36;
  typedef float _g4_t_v37;
  typedef float _g4_t_v38;
  typedef float _g4_t_v39;
  typedef float _g4_t_v40;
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
  typedef float _g4_t_v53;
  typedef float _g4_t_v54;
  typedef float _g4_t_v55;
  typedef float _g4_t_v56;
  typedef float _g4_t_v57[5];
  typedef int _g4_t_v58[3];
  typedef float _g4_t_v59[3];
  typedef float _g4_t_v60[3];
  typedef float _g4_t_v61[3];
  typedef float _g4_t_v62[6];
  enum : size_t {
    _g4_s0 = 224u,
    _g4_s1 = (12u + sizeof(_g4_t_v35)) > _g4_s0 ? (12u + sizeof(_g4_t_v35)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v36)) > _g4_s1 ? (16u + sizeof(_g4_t_v36)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v37)) > _g4_s2 ? (20u + sizeof(_g4_t_v37)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v38)) > _g4_s3 ? (24u + sizeof(_g4_t_v38)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v39)) > _g4_s4 ? (28u + sizeof(_g4_t_v39)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v40)) > _g4_s5 ? (32u + sizeof(_g4_t_v40)) : _g4_s5,
    _g4_s7 = (36u + sizeof(_g4_t_v41)) > _g4_s6 ? (36u + sizeof(_g4_t_v41)) : _g4_s6,
    _g4_s8 = (40u + sizeof(_g4_t_v42)) > _g4_s7 ? (40u + sizeof(_g4_t_v42)) : _g4_s7,
    _g4_s9 = (40u + sizeof(_g4_t_v43)) > _g4_s8 ? (40u + sizeof(_g4_t_v43)) : _g4_s8,
    _g4_s10 = (44u + sizeof(_g4_t_v44)) > _g4_s9 ? (44u + sizeof(_g4_t_v44)) : _g4_s9,
    _g4_s11 = (48u + sizeof(_g4_t_v45)) > _g4_s10 ? (48u + sizeof(_g4_t_v45)) : _g4_s10,
    _g4_s12 = (52u + sizeof(_g4_t_v46)) > _g4_s11 ? (52u + sizeof(_g4_t_v46)) : _g4_s11,
    _g4_s13 = (52u + sizeof(_g4_t_v47)) > _g4_s12 ? (52u + sizeof(_g4_t_v47)) : _g4_s12,
    _g4_s14 = (52u + sizeof(_g4_t_v48)) > _g4_s13 ? (52u + sizeof(_g4_t_v48)) : _g4_s13,
    _g4_s15 = (56u + sizeof(_g4_t_v49)) > _g4_s14 ? (56u + sizeof(_g4_t_v49)) : _g4_s14,
    _g4_s16 = (56u + sizeof(_g4_t_v50)) > _g4_s15 ? (56u + sizeof(_g4_t_v50)) : _g4_s15,
    _g4_s17 = (56u + sizeof(_g4_t_v51)) > _g4_s16 ? (56u + sizeof(_g4_t_v51)) : _g4_s16,
    _g4_s18 = (60u + sizeof(_g4_t_v52)) > _g4_s17 ? (60u + sizeof(_g4_t_v52)) : _g4_s17,
    _g4_s19 = (60u + sizeof(_g4_t_v53)) > _g4_s18 ? (60u + sizeof(_g4_t_v53)) : _g4_s18,
    _g4_s20 = (60u + sizeof(_g4_t_v54)) > _g4_s19 ? (60u + sizeof(_g4_t_v54)) : _g4_s19,
    _g4_s21 = (60u + sizeof(_g4_t_v55)) > _g4_s20 ? (60u + sizeof(_g4_t_v55)) : _g4_s20,
    _g4_s22 = (60u + sizeof(_g4_t_v56)) > _g4_s21 ? (60u + sizeof(_g4_t_v56)) : _g4_s21,
    _g4_s23 = (64u + sizeof(_g4_t_v57)) > _g4_s22 ? (64u + sizeof(_g4_t_v57)) : _g4_s22,
    _g4_s24 = (84u + sizeof(_g4_t_v58)) > _g4_s23 ? (84u + sizeof(_g4_t_v58)) : _g4_s23,
    _g4_s25 = (96u + sizeof(_g4_t_v59)) > _g4_s24 ? (96u + sizeof(_g4_t_v59)) : _g4_s24,
    _g4_s26 = (108u + sizeof(_g4_t_v60)) > _g4_s25 ? (108u + sizeof(_g4_t_v60)) : _g4_s25,
    _g4_s27 = (120u + sizeof(_g4_t_v61)) > _g4_s26 ? (120u + sizeof(_g4_t_v61)) : _g4_s26,
    _g4_s28 = (132u + sizeof(_g4_t_v62)) > _g4_s27 ? (132u + sizeof(_g4_t_v62)) : _g4_s27
  };
  alignas(16) uint8_t _g4_sf[_g4_s28];
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 12u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 16u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 20u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 24u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 28u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 32u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 36u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 40u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 40u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 44u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 48u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 52u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 52u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 52u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 56u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 56u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 56u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 60u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 60u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 60u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 60u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 60u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 64u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 84u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 96u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 108u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 120u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 132u);

  v4 = *(uint32_t *)(a1 + 4);
  v5 = *a2;
  v6 = a2[1];
  v45 = *(float *)a1;
  v58[0] = *(uint32_t *)a1;
  v44 = *(float *)&v4;
  v58[1] = v4;
  v7 = a2[2];
  v63 = a3 + *(float *)(a1 + 8);
  v8 = (float)((float)(v6 * v6) + (float)(v5 * v5)) + (float)(v7 * v7);
  v9 = 0.0;
  *(float *)&v58[2] = v63;
  if ( v8 != 0.0 )
  {
    v10 = 1.0 / fsqrt(v8);
    v11 = (float)((float)((float)(v8 * v10) * v10) + -3.0) * (float)(v10 * -0.5);
    v5 = v5 * v11;
    v6 = v6 * v11;
    v7 = v7 * v11;
  }
  v12 = v5 * 100.0;
  v13 = v6 * 100.0;
  v14 = v7 * 100.0;
  v15 = v13 - v14;
  v16 = v14 - v12;
  v57[0] = v45 + v12;
  v52 = v12 - v13;
  v57[1] = v44 + v13;
  v57[2] = v63 + v14;
  v17 = (float)((float)(v16 * v16) + (float)(v15 * v15)) + (float)((float)(v12 - v13) * (float)(v12 - v13));
  if ( v17 < 0.0 )
  {
    v25 = -0.0;
    v26 = 0.0;
    v24 = -0.0;
    v36 = -0.0;
    v39 = 0.0;
    v40 = 0.0;
    v55 = -0.0;
    v48 = -0.0;
    v51 = -0.0;
    v41 = 0.0;
    v38 = 0.0;
  }
  else if ( v17 == 0.0 )
  {
    v35 = (float)(v16 * v12) - (float)(v15 * v13);
    v43 = (float)(v15 * v14) - (float)(v52 * v12);
    v31 = (float)(v52 * v13) - (float)(v16 * v14);
    v32 = fsqrt((float)((float)(v13 * v13) + (float)(v12 * v12)) + (float)(v14 * v14));
    v33 = v15 * v32;
    v34 = v16 * v32;
    v56 = v32 * v52;
    v38 = v34 * 0.14999998f;
    v41 = v56 * 0.14999998f;
    v48 = v34 * -0.14999998f;
    v51 = v33 * -0.14999998f;
    v26 = v33 * 0.14999998f;
    v55 = v56 * -0.14999998f;
    v40 = v31 * 0.14999998f;
    v36 = v31 * -0.14999998f;
    v9 = 0.14999998f * v35;
    v39 = v43 * 0.14999998f;
    v24 = v43 * -0.14999998f;
    v25 = -0.14999998f * v35;
  }
  else
  {
    v18 = fsqrt(v17);
    v19 = (float)((float)((float)(v17 * (float)(1.0 / v18)) * (float)(1.0 / v18)) + -3.0)
        * (float)((float)(1.0 / v18) * -0.5);
    v49 = v15 * v19;
    v46 = v16 * v19;
    v53 = v19 * v52;
    v42 = (float)((float)(v16 * v19) * v12) - (float)((float)(v15 * v19) * v13);
    v20 = (float)((float)(v15 * v19) * v14) - (float)(v53 * v12);
    v21 = (float)(v53 * v13) - (float)(v46 * v14);
    v22 = fsqrt((float)((float)(v12 * v12) + (float)(v14 * v14)) + (float)(v13 * v13));
    v47 = v46 * v22;
    v50 = v49 * v22;
    v54 = v22 * v53;
    v37 = v50 * 0.14999998f;
    v38 = v47 * 0.14999998f;
    v41 = v54 * 0.14999998f;
    v51 = v50 * -0.14999998f;
    v48 = v47 * -0.14999998f;
    v55 = v54 * -0.14999998f;
    v40 = v21 * 0.14999998f;
    v23 = v20 * 0.14999998f;
    v24 = v20 * -0.14999998f;
    v9 = 0.14999998f * v42;
    v25 = -0.14999998f * v42;
    v36 = v21 * -0.14999998f;
    v39 = v23;
    v26 = v37;
  }
  v27 = (float)(v12 * 0.85f) + v45;
  v28 = (float)(v13 * 0.85f) + v44;
  v29 = (float)(v14 * 0.85f) + v63;
  v59[0] = v26 + v27;
  v60[2] = v55 + v29;
  v61[2] = v9 + v29;
  v62[1] = v24 + v28;
  v62[2] = v25 + v29;
  v59[1] = v38 + v28;
  v59[2] = v41 + v29;
  v60[0] = v51 + v27;
  v60[1] = v48 + v28;
  v61[0] = v40 + v27;
  v62[0] = v27 + v36;
  v61[1] = v39 + v28;
  sub_62AB50(v58, (int *)v57, a4);
  sub_62AB50((int *)v57, (int *)v59, a4);
  sub_62AB50((int *)v57, (int *)v60, a4);
  sub_62AB50((int *)v57, (int *)v61, a4);
  return sub_62AB50((int *)v57, (int *)v62, a4);
}

// ----------------------------------------------------------------------------
// Function: sub_62B340  (binary VA: 0x62b340)
// Original: sub_62B340
// ----------------------------------------------------------------------------
int sub_62B340(int a1, float a2, unsigned int a3, int *a4)
{
  int v4;
  int v5;
  int v6; // xmm2_4
  float v7; // xmm1_4
  float v8; // xmm3_4
  float v9; // xmm0_4
  int v10;
  int result;
  typedef float _g4_t_v12;
  typedef float _g4_t_v13;
  typedef float _g4_t_v14;
  typedef float _g4_t_v15;
  typedef int _g4_t_v16;
  typedef float _g4_t_v17;
  typedef int _g4_t_v18;
  typedef int _g4_t_v19;
  typedef float _g4_t_v20;
  typedef int _g4_t_v21;
  typedef int _g4_t_v22;
  typedef float _g4_t_v23;
  typedef int _g4_t_v24;
  typedef int _g4_t_v25;
  typedef float _g4_t_v26;
  typedef int _g4_t_v27;
  typedef float _g4_t_v28;
  typedef float _g4_t_v29;
  typedef int _g4_t_v30;
  typedef float _g4_t_v31;
  typedef float _g4_t_v32;
  typedef int _g4_t_v33;
  typedef float _g4_t_v34;
  typedef float _g4_t_v35;
  typedef int _g4_t_v36;
  typedef float _g4_t_v37;
  typedef float _g4_t_v38;
  typedef int _g4_t_v39;
  typedef int _g4_t_v40;
  typedef float _g4_t_v41;
  typedef int _g4_t_v42;
  typedef int _g4_t_v43;
  typedef float _g4_t_v44;
  typedef int _g4_t_v45;
  typedef int _g4_t_v46;
  typedef float _g4_t_v47;
  typedef int _g4_t_v48;
  typedef int _g4_t_v49;
  typedef float _g4_t_v50;
  typedef int _g4_t_v51;
  typedef float _g4_t_v52;
  typedef float _g4_t_v53;
  typedef int _g4_t_v54;
  typedef float _g4_t_v55;
  typedef float _g4_t_v56;
  typedef int _g4_t_v57;
  typedef float _g4_t_v58;
  typedef float _g4_t_v59;
  typedef int _g4_t_v60;
  typedef float _g4_t_v61;
  typedef float _g4_t_v62;
  typedef int _g4_t_v63;
  enum : size_t {
    _g4_s0 = 368u,
    _g4_s1 = (12u + sizeof(_g4_t_v12)) > _g4_s0 ? (12u + sizeof(_g4_t_v12)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v13)) > _g4_s1 ? (12u + sizeof(_g4_t_v13)) : _g4_s1,
    _g4_s3 = (48u + sizeof(_g4_t_v14)) > _g4_s2 ? (48u + sizeof(_g4_t_v14)) : _g4_s2,
    _g4_s4 = (76u + sizeof(_g4_t_v15)) > _g4_s3 ? (76u + sizeof(_g4_t_v15)) : _g4_s3,
    _g4_s5 = (80u + sizeof(_g4_t_v16)) > _g4_s4 ? (80u + sizeof(_g4_t_v16)) : _g4_s4,
    _g4_s6 = (84u + sizeof(_g4_t_v17)) > _g4_s5 ? (84u + sizeof(_g4_t_v17)) : _g4_s5,
    _g4_s7 = (88u + sizeof(_g4_t_v18)) > _g4_s6 ? (88u + sizeof(_g4_t_v18)) : _g4_s6,
    _g4_s8 = (92u + sizeof(_g4_t_v19)) > _g4_s7 ? (92u + sizeof(_g4_t_v19)) : _g4_s7,
    _g4_s9 = (96u + sizeof(_g4_t_v20)) > _g4_s8 ? (96u + sizeof(_g4_t_v20)) : _g4_s8,
    _g4_s10 = (100u + sizeof(_g4_t_v21)) > _g4_s9 ? (100u + sizeof(_g4_t_v21)) : _g4_s9,
    _g4_s11 = (104u + sizeof(_g4_t_v22)) > _g4_s10 ? (104u + sizeof(_g4_t_v22)) : _g4_s10,
    _g4_s12 = (108u + sizeof(_g4_t_v23)) > _g4_s11 ? (108u + sizeof(_g4_t_v23)) : _g4_s11,
    _g4_s13 = (112u + sizeof(_g4_t_v24)) > _g4_s12 ? (112u + sizeof(_g4_t_v24)) : _g4_s12,
    _g4_s14 = (116u + sizeof(_g4_t_v25)) > _g4_s13 ? (116u + sizeof(_g4_t_v25)) : _g4_s13,
    _g4_s15 = (120u + sizeof(_g4_t_v26)) > _g4_s14 ? (120u + sizeof(_g4_t_v26)) : _g4_s14,
    _g4_s16 = (124u + sizeof(_g4_t_v27)) > _g4_s15 ? (124u + sizeof(_g4_t_v27)) : _g4_s15,
    _g4_s17 = (128u + sizeof(_g4_t_v28)) > _g4_s16 ? (128u + sizeof(_g4_t_v28)) : _g4_s16,
    _g4_s18 = (132u + sizeof(_g4_t_v29)) > _g4_s17 ? (132u + sizeof(_g4_t_v29)) : _g4_s17,
    _g4_s19 = (136u + sizeof(_g4_t_v30)) > _g4_s18 ? (136u + sizeof(_g4_t_v30)) : _g4_s18,
    _g4_s20 = (140u + sizeof(_g4_t_v31)) > _g4_s19 ? (140u + sizeof(_g4_t_v31)) : _g4_s19,
    _g4_s21 = (144u + sizeof(_g4_t_v32)) > _g4_s20 ? (144u + sizeof(_g4_t_v32)) : _g4_s20,
    _g4_s22 = (148u + sizeof(_g4_t_v33)) > _g4_s21 ? (148u + sizeof(_g4_t_v33)) : _g4_s21,
    _g4_s23 = (152u + sizeof(_g4_t_v34)) > _g4_s22 ? (152u + sizeof(_g4_t_v34)) : _g4_s22,
    _g4_s24 = (156u + sizeof(_g4_t_v35)) > _g4_s23 ? (156u + sizeof(_g4_t_v35)) : _g4_s23,
    _g4_s25 = (160u + sizeof(_g4_t_v36)) > _g4_s24 ? (160u + sizeof(_g4_t_v36)) : _g4_s24,
    _g4_s26 = (164u + sizeof(_g4_t_v37)) > _g4_s25 ? (164u + sizeof(_g4_t_v37)) : _g4_s25,
    _g4_s27 = (168u + sizeof(_g4_t_v38)) > _g4_s26 ? (168u + sizeof(_g4_t_v38)) : _g4_s26,
    _g4_s28 = (172u + sizeof(_g4_t_v39)) > _g4_s27 ? (172u + sizeof(_g4_t_v39)) : _g4_s27,
    _g4_s29 = (176u + sizeof(_g4_t_v40)) > _g4_s28 ? (176u + sizeof(_g4_t_v40)) : _g4_s28,
    _g4_s30 = (180u + sizeof(_g4_t_v41)) > _g4_s29 ? (180u + sizeof(_g4_t_v41)) : _g4_s29,
    _g4_s31 = (184u + sizeof(_g4_t_v42)) > _g4_s30 ? (184u + sizeof(_g4_t_v42)) : _g4_s30,
    _g4_s32 = (188u + sizeof(_g4_t_v43)) > _g4_s31 ? (188u + sizeof(_g4_t_v43)) : _g4_s31,
    _g4_s33 = (192u + sizeof(_g4_t_v44)) > _g4_s32 ? (192u + sizeof(_g4_t_v44)) : _g4_s32,
    _g4_s34 = (196u + sizeof(_g4_t_v45)) > _g4_s33 ? (196u + sizeof(_g4_t_v45)) : _g4_s33,
    _g4_s35 = (200u + sizeof(_g4_t_v46)) > _g4_s34 ? (200u + sizeof(_g4_t_v46)) : _g4_s34,
    _g4_s36 = (204u + sizeof(_g4_t_v47)) > _g4_s35 ? (204u + sizeof(_g4_t_v47)) : _g4_s35,
    _g4_s37 = (208u + sizeof(_g4_t_v48)) > _g4_s36 ? (208u + sizeof(_g4_t_v48)) : _g4_s36,
    _g4_s38 = (212u + sizeof(_g4_t_v49)) > _g4_s37 ? (212u + sizeof(_g4_t_v49)) : _g4_s37,
    _g4_s39 = (216u + sizeof(_g4_t_v50)) > _g4_s38 ? (216u + sizeof(_g4_t_v50)) : _g4_s38,
    _g4_s40 = (220u + sizeof(_g4_t_v51)) > _g4_s39 ? (220u + sizeof(_g4_t_v51)) : _g4_s39,
    _g4_s41 = (224u + sizeof(_g4_t_v52)) > _g4_s40 ? (224u + sizeof(_g4_t_v52)) : _g4_s40,
    _g4_s42 = (228u + sizeof(_g4_t_v53)) > _g4_s41 ? (228u + sizeof(_g4_t_v53)) : _g4_s41,
    _g4_s43 = (232u + sizeof(_g4_t_v54)) > _g4_s42 ? (232u + sizeof(_g4_t_v54)) : _g4_s42,
    _g4_s44 = (236u + sizeof(_g4_t_v55)) > _g4_s43 ? (236u + sizeof(_g4_t_v55)) : _g4_s43,
    _g4_s45 = (240u + sizeof(_g4_t_v56)) > _g4_s44 ? (240u + sizeof(_g4_t_v56)) : _g4_s44,
    _g4_s46 = (244u + sizeof(_g4_t_v57)) > _g4_s45 ? (244u + sizeof(_g4_t_v57)) : _g4_s45,
    _g4_s47 = (248u + sizeof(_g4_t_v58)) > _g4_s46 ? (248u + sizeof(_g4_t_v58)) : _g4_s46,
    _g4_s48 = (252u + sizeof(_g4_t_v59)) > _g4_s47 ? (252u + sizeof(_g4_t_v59)) : _g4_s47,
    _g4_s49 = (256u + sizeof(_g4_t_v60)) > _g4_s48 ? (256u + sizeof(_g4_t_v60)) : _g4_s48,
    _g4_s50 = (260u + sizeof(_g4_t_v61)) > _g4_s49 ? (260u + sizeof(_g4_t_v61)) : _g4_s49,
    _g4_s51 = (264u + sizeof(_g4_t_v62)) > _g4_s50 ? (264u + sizeof(_g4_t_v62)) : _g4_s50,
    _g4_s52 = (268u + sizeof(_g4_t_v63)) > _g4_s51 ? (268u + sizeof(_g4_t_v63)) : _g4_s51
  };
  alignas(16) uint8_t _g4_sf[_g4_s52];
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 12u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 12u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 48u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 76u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 80u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 84u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 88u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 92u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 96u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 100u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 104u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 108u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 112u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 116u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 120u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 124u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 128u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 132u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 136u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 140u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 144u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 148u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 152u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 156u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 160u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 164u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 168u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 172u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 176u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 180u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 184u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 188u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 192u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 196u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 200u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 204u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 208u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 212u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 216u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 220u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 224u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 228u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 232u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 236u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 240u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 244u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 248u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 252u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 256u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 260u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 264u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 268u);

  sub_B97E20(v4);
  v5 = *(uint32_t *)(a1 + 8);
  v6 = *(int *)a1;
  v18 = v5;
  v16 = v6;
  v21 = v5;
  v19 = v6;
  v24 = v5;
  v22 = v6;
  v27 = v5;
  v25 = v6;
  v30 = v5;
  v33 = v5;
  v36 = v5;
  v15 = 6.2831855f / (float)((float)((float)HIWORD(a3) * 65536.0) + (float)(uint16_t)a3);
  v8 = *(float *)(a1 + 4) - a2;
  v29 = *(float *)(a1 + 4);
  v7 = v29;
  v32 = v29;
  v35 = v29;
  v17 = a2 + v29;
  v26 = a2 + v29;
  v20 = v8;
  v23 = v8;
  v38 = v29;
  v31 = *(float *)&v6 - a2;
  v37 = *(float *)&v6 - a2;
  v9 = 0.0;
  v28 = a2 + *(float *)&v6;
  v34 = a2 + *(float *)&v6;
  v39 = v5;
  while ( 1 )
  {
    v12 = sinf(v9 + v15);
    v14 = v12;
    v13 = cosf(v9 + v15);
    v42 = v5;
    v45 = v5;
    v48 = v5;
    v51 = v5;
    v54 = v5;
    v57 = v5;
    *(float *)&v43 = *(float *)&v6 - (float)(v14 * a2);
    v41 = (float)(v13 * a2) + v7;
    v49 = v43;
    v50 = v41;
    *(float *)&v40 = (float)(v14 * a2) + *(float *)&v6;
    v44 = v7 - (float)(v13 * a2);
    v46 = v40;
    v47 = v44;
    v53 = (float)(v14 * a2) + v7;
    v52 = (float)(v13 * a2) + *(float *)&v6;
    v55 = *(float *)&v6 - (float)(v13 * a2);
    v56 = v7 - (float)(v14 * a2);
    v58 = v52;
    v59 = v56;
    v10 = *a4;
    v61 = v55;
    v62 = v53;
    v60 = v5;
    v63 = v5;
    sub_62AB50(&v16, &v40, v10);
    sub_62AB50(&v19, &v43, *a4);
    sub_62AB50(&v22, &v46, *a4);
    sub_62AB50(&v25, &v49, *a4);
    sub_62AB50((int *)&v28, (int *)&v52, *a4);
    sub_62AB50((int *)&v31, (int *)&v55, *a4);
    sub_62AB50((int *)&v34, (int *)&v58, *a4);
    sub_62AB50((int *)&v37, (int *)&v61, *a4);
    v16 = v40;
    v17 = v41;
    v18 = v42;
    v19 = v43;
    v20 = v44;
    v21 = v45;
    v22 = v46;
    v23 = v47;
    v24 = v48;
    v25 = v49;
    v26 = v50;
    v27 = v51;
    v28 = v52;
    v29 = v53;
    v30 = v54;
    v31 = v55;
    v32 = v56;
    v33 = v57;
    v34 = v58;
    v35 = v59;
    v36 = v60;
    v37 = v61;
    v38 = v62;
    result = v63;
    v39 = v63;
    if ( (float)(v9 + v15) > 0.7853982f )
      break;
    v5 = *(uint32_t *)(a1 + 8);
    v7 = *(float *)(a1 + 4);
    v6 = *(int *)a1;
    v9 = v9 + v15;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_62B870  (binary VA: 0x62b870)
// Original: sub_62B870
// ----------------------------------------------------------------------------
uint16_t * sub_62B870(float *a1, int a2, float *a3)
{
  int v3;
  float v4; // xmm6_4
  float v5; // xmm4_4
  float v6; // xmm1_4
  float v7; // xmm7_4
  float v8; // xmm5_4
  float v9; // xmm0_4
  float v10; // xmm3_4
  float v11; // xmm2_4
  float v12; // xmm6_4
  float v13; // xmm1_4
  float v14; // xmm4_4
  float v15; // xmm5_4
  float v16; // xmm6_4
  float v17; // xmm7_4
  float v18; // xmm2_4
  float v19; // xmm1_4
  float v20; // xmm0_4
  typedef float _g4_t_v22;
  typedef float _g4_t_v23;
  typedef float _g4_t_v24;
  typedef float _g4_t_v25;
  typedef float _g4_t_v26;
  typedef float _g4_t_v27;
  typedef float _g4_t_v28;
  typedef float _g4_t_v29;
  typedef float _g4_t_v30;
  typedef float _g4_t_v31;
  typedef float _g4_t_v32;
  typedef float _g4_t_v33;
  typedef float _g4_t_v34;
  typedef float _g4_t_v35;
  typedef float _g4_t_v36;
  typedef float _g4_t_v37;
  typedef float _g4_t_v38;
  typedef float _g4_t_v39;
  typedef float _g4_t_v40;
  typedef float _g4_t_v41;
  typedef float _g4_t_v42;
  typedef float _g4_t_v43;
  typedef float _g4_t_v44;
  typedef float _g4_t_v45;
  typedef float _g4_t_v46;
  typedef float _g4_t_v47;
  typedef float _g4_t_v48[4];
  typedef float _g4_t_v49[4];
  typedef float _g4_t_v50[4];
  typedef float _g4_t_v51[4];
  typedef float _g4_t_v52[4];
  typedef float _g4_t_v53[4];
  typedef float _g4_t_v54[4];
  typedef float _g4_t_v55[7];
  enum : size_t {
    _g4_s0 = 320u,
    _g4_s1 = (12u + sizeof(_g4_t_v22)) > _g4_s0 ? (12u + sizeof(_g4_t_v22)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v23)) > _g4_s1 ? (28u + sizeof(_g4_t_v23)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v24)) > _g4_s2 ? (32u + sizeof(_g4_t_v24)) : _g4_s2,
    _g4_s4 = (36u + sizeof(_g4_t_v25)) > _g4_s3 ? (36u + sizeof(_g4_t_v25)) : _g4_s3,
    _g4_s5 = (40u + sizeof(_g4_t_v26)) > _g4_s4 ? (40u + sizeof(_g4_t_v26)) : _g4_s4,
    _g4_s6 = (48u + sizeof(_g4_t_v27)) > _g4_s5 ? (48u + sizeof(_g4_t_v27)) : _g4_s5,
    _g4_s7 = (52u + sizeof(_g4_t_v28)) > _g4_s6 ? (52u + sizeof(_g4_t_v28)) : _g4_s6,
    _g4_s8 = (56u + sizeof(_g4_t_v29)) > _g4_s7 ? (56u + sizeof(_g4_t_v29)) : _g4_s7,
    _g4_s9 = (60u + sizeof(_g4_t_v30)) > _g4_s8 ? (60u + sizeof(_g4_t_v30)) : _g4_s8,
    _g4_s10 = (64u + sizeof(_g4_t_v31)) > _g4_s9 ? (64u + sizeof(_g4_t_v31)) : _g4_s9,
    _g4_s11 = (68u + sizeof(_g4_t_v32)) > _g4_s10 ? (68u + sizeof(_g4_t_v32)) : _g4_s10,
    _g4_s12 = (72u + sizeof(_g4_t_v33)) > _g4_s11 ? (72u + sizeof(_g4_t_v33)) : _g4_s11,
    _g4_s13 = (76u + sizeof(_g4_t_v34)) > _g4_s12 ? (76u + sizeof(_g4_t_v34)) : _g4_s12,
    _g4_s14 = (80u + sizeof(_g4_t_v35)) > _g4_s13 ? (80u + sizeof(_g4_t_v35)) : _g4_s13,
    _g4_s15 = (84u + sizeof(_g4_t_v36)) > _g4_s14 ? (84u + sizeof(_g4_t_v36)) : _g4_s14,
    _g4_s16 = (84u + sizeof(_g4_t_v37)) > _g4_s15 ? (84u + sizeof(_g4_t_v37)) : _g4_s15,
    _g4_s17 = (88u + sizeof(_g4_t_v38)) > _g4_s16 ? (88u + sizeof(_g4_t_v38)) : _g4_s16,
    _g4_s18 = (92u + sizeof(_g4_t_v39)) > _g4_s17 ? (92u + sizeof(_g4_t_v39)) : _g4_s17,
    _g4_s19 = (92u + sizeof(_g4_t_v40)) > _g4_s18 ? (92u + sizeof(_g4_t_v40)) : _g4_s18,
    _g4_s20 = (96u + sizeof(_g4_t_v41)) > _g4_s19 ? (96u + sizeof(_g4_t_v41)) : _g4_s19,
    _g4_s21 = (96u + sizeof(_g4_t_v42)) > _g4_s20 ? (96u + sizeof(_g4_t_v42)) : _g4_s20,
    _g4_s22 = (100u + sizeof(_g4_t_v43)) > _g4_s21 ? (100u + sizeof(_g4_t_v43)) : _g4_s21,
    _g4_s23 = (100u + sizeof(_g4_t_v44)) > _g4_s22 ? (100u + sizeof(_g4_t_v44)) : _g4_s22,
    _g4_s24 = (104u + sizeof(_g4_t_v45)) > _g4_s23 ? (104u + sizeof(_g4_t_v45)) : _g4_s23,
    _g4_s25 = (104u + sizeof(_g4_t_v46)) > _g4_s24 ? (104u + sizeof(_g4_t_v46)) : _g4_s24,
    _g4_s26 = (108u + sizeof(_g4_t_v47)) > _g4_s25 ? (108u + sizeof(_g4_t_v47)) : _g4_s25,
    _g4_s27 = (112u + sizeof(_g4_t_v48)) > _g4_s26 ? (112u + sizeof(_g4_t_v48)) : _g4_s26,
    _g4_s28 = (128u + sizeof(_g4_t_v49)) > _g4_s27 ? (128u + sizeof(_g4_t_v49)) : _g4_s27,
    _g4_s29 = (144u + sizeof(_g4_t_v50)) > _g4_s28 ? (144u + sizeof(_g4_t_v50)) : _g4_s28,
    _g4_s30 = (160u + sizeof(_g4_t_v51)) > _g4_s29 ? (160u + sizeof(_g4_t_v51)) : _g4_s29,
    _g4_s31 = (176u + sizeof(_g4_t_v52)) > _g4_s30 ? (176u + sizeof(_g4_t_v52)) : _g4_s30,
    _g4_s32 = (192u + sizeof(_g4_t_v53)) > _g4_s31 ? (192u + sizeof(_g4_t_v53)) : _g4_s31,
    _g4_s33 = (208u + sizeof(_g4_t_v54)) > _g4_s32 ? (208u + sizeof(_g4_t_v54)) : _g4_s32,
    _g4_s34 = (224u + sizeof(_g4_t_v55)) > _g4_s33 ? (224u + sizeof(_g4_t_v55)) : _g4_s33
  };
  alignas(16) uint8_t _g4_sf[_g4_s34];
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 12u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 28u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 32u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 36u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 40u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 48u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 52u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 56u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 60u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 64u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 68u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 72u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 76u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 80u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 84u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 84u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 88u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 92u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 92u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 96u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 96u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 100u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 100u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 104u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 104u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 108u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 112u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 128u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 144u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 160u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 176u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 192u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 208u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 224u);

  sub_B97E20(v3);
  v4 = a1[3];
  v5 = a1[4];
  v6 = a1[5];
  v7 = *a1;
  v8 = a1[1];
  v9 = a1[2];
  v48[0] = v4;
  v48[1] = v5;
  v48[2] = v6;
  v49[0] = v4;
  v49[1] = v8;
  v49[2] = v6;
  v50[0] = v7;
  v50[1] = v5;
  v50[2] = v6;
  v51[0] = v7;
  v51[1] = v8;
  v51[2] = v6;
  v52[0] = v4;
  v52[1] = v5;
  v52[2] = v9;
  v53[0] = v4;
  v53[1] = v8;
  v53[2] = v9;
  v54[0] = v7;
  v54[1] = v5;
  v54[2] = v9;
  v55[0] = v7;
  v55[1] = v8;
  v55[2] = v9;
  if ( a3 != nullptr )
  {
    v10 = a3[4];
    v34 = *a3;
    v45 = *a3 * v4;
    v32 = a3[8];
    v33 = (float)(v10 * v5) + v45;
    v31 = a3[12];
    v43 = a3[5];
    v22 = (float)(v32 * v6) + v31;
    v30 = a3[1];
    v36 = v43 * v5;
    v41 = v30 * v4;
    v28 = a3[9];
    v29 = (float)(v43 * v5) + (float)(v30 * v4);
    v11 = (float)(v28 * v6) + a3[13];
    v27 = a3[13];
    v35 = a3[2];
    v39 = v4 * v35;
    v12 = a3[6];
    v26 = v39 + (float)(v5 * v12);
    v25 = a3[10];
    v24 = a3[14];
    v23 = v12 * v8;
    v13 = (float)(v6 * v25) + v24;
    v48[0] = v33 + v22;
    v47 = v10 * v8;
    v48[1] = v29 + v11;
    v46 = (float)(v10 * v8) + v45;
    v48[2] = v26 + v13;
    v44 = v43 * v8;
    v42 = v44 + v41;
    v49[0] = v46 + v22;
    v40 = v39 + (float)(v12 * v8);
    v49[1] = v42 + v11;
    v49[2] = v40 + v13;
    v38 = (float)(v10 * v5) + (float)(v34 * v7);
    v37 = v36 + (float)(v30 * v7);
    v14 = (float)(v5 * v12) + (float)(v35 * v7);
    v50[0] = v38 + v22;
    v15 = (float)(v30 * v7) + v44;
    v16 = (float)(v34 * v7) + v47;
    v50[1] = v37 + v11;
    v50[2] = v14 + v13;
    v17 = v23 + (float)(v35 * v7);
    v51[1] = v11 + v15;
    v18 = (float)(v32 * v9) + v31;
    v51[0] = v22 + v16;
    v51[2] = v17 + v13;
    v19 = (float)(v28 * v9) + v27;
    v20 = (float)(v9 * v25) + v24;
    v52[0] = v18 + v33;
    v52[1] = v29 + v19;
    v54[2] = v14 + v20;
    v52[2] = v26 + v20;
    v53[0] = v46 + v18;
    v53[1] = v42 + v19;
    v53[2] = v40 + v20;
    v54[0] = v38 + v18;
    v54[1] = v37 + v19;
    v55[0] = v18 + v16;
    v55[1] = v15 + v19;
    v55[2] = v20 + v17;
  }
  sub_62AB50((int *)v48, (int *)v49, a2);
  sub_62AB50((int *)v48, (int *)v50, a2);
  sub_62AB50((int *)v48, (int *)v52, a2);
  sub_62AB50((int *)v49, (int *)v51, a2);
  sub_62AB50((int *)v49, (int *)v53, a2);
  sub_62AB50((int *)v50, (int *)v54, a2);
  sub_62AB50((int *)v50, (int *)v51, a2);
  sub_62AB50((int *)v51, (int *)v55, a2);
  sub_62AB50((int *)v52, (int *)v53, a2);
  sub_62AB50((int *)v52, (int *)v54, a2);
  sub_62AB50((int *)v53, (int *)v55, a2);
  return sub_62AB50((int *)v54, (int *)v55, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_62C630  (binary VA: 0x62c630)
// Original: sub_62C630
// ----------------------------------------------------------------------------
void * sub_62C630(int *a1)
{
  void *result;
  int *v2;
  const char *haystack;
  int *v4;
  const char *v5;
  const char *v6;
  typedef int *_g4_t_i;
  typedef float _g4_t_v8[3];
  typedef float _g4_t_v9[10];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (4u + sizeof(_g4_t_i)) > _g4_s0 ? (4u + sizeof(_g4_t_i)) : _g4_s0,
    _g4_s2 = (24u + sizeof(_g4_t_v8)) > _g4_s1 ? (24u + sizeof(_g4_t_v8)) : _g4_s1,
    _g4_s3 = (36u + sizeof(_g4_t_v9)) > _g4_s2 ? (36u + sizeof(_g4_t_v9)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_i &i = *reinterpret_cast<_g4_t_i *>(_g4_sf + 4u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 24u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 36u);

  result = sub_5EBF20(v8, a1);
  v2 = (int *)a1[53];
  for ( i = a1 + 53; i != v2; v2 = (int *)*v2 )
  {
    while ( 1 )
    {
      v4 = nullptr;
      if ( v2 != nullptr )
        v4 = v2 - 1;
      v5 = (const char *)G4_VCALL<int>(v4, 48);
      if ( strstr(v5, "root") != nullptr
        || (v6 = (const char *)G4_VCALL<int>(v4, 48), (result = (void *)(strstr(v6, "Bip01"))) != nullptr) )
      {
        haystack = (const char *)G4_VCALL<int>(v4, 48);
        result = (void *)(strstr(haystack, "Ragdoll"));
        if ( result == nullptr )
          break;
      }
      v2 = (int *)*v2;
      if ( i == v2 )
        return result;
    }
    sub_5EBF20(v9, v4);
    sub_62AB50((int *)v8, (int *)v9, 65280);
    result = (void *)sub_62C630(v4);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_62C770  (binary VA: 0x62c770)
// Original: sub_62C770
// ----------------------------------------------------------------------------
uint16_t * sub_62C770(int *a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  typedef int _g4_t_v7[3];
  typedef int _g4_t_v8[3];
  typedef int _g4_t_v9[3];
  typedef int _g4_t_v10[3];
  typedef int _g4_t_v11[3];
  typedef int _g4_t_v12[3];
  typedef int _g4_t_v13[3];
  typedef int _g4_t_v14[6];
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (0u + sizeof(_g4_t_v7)) > _g4_s0 ? (0u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v8)) > _g4_s1 ? (12u + sizeof(_g4_t_v8)) : _g4_s1,
    _g4_s3 = (24u + sizeof(_g4_t_v9)) > _g4_s2 ? (24u + sizeof(_g4_t_v9)) : _g4_s2,
    _g4_s4 = (36u + sizeof(_g4_t_v10)) > _g4_s3 ? (36u + sizeof(_g4_t_v10)) : _g4_s3,
    _g4_s5 = (48u + sizeof(_g4_t_v11)) > _g4_s4 ? (48u + sizeof(_g4_t_v11)) : _g4_s4,
    _g4_s6 = (60u + sizeof(_g4_t_v12)) > _g4_s5 ? (60u + sizeof(_g4_t_v12)) : _g4_s5,
    _g4_s7 = (72u + sizeof(_g4_t_v13)) > _g4_s6 ? (72u + sizeof(_g4_t_v13)) : _g4_s6,
    _g4_s8 = (84u + sizeof(_g4_t_v14)) > _g4_s7 ? (84u + sizeof(_g4_t_v14)) : _g4_s7
  };
  alignas(16) uint8_t _g4_sf[_g4_s8];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 0u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 12u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 24u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 36u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 48u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 60u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 72u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 84u);

  v1 = a1[5];
  v2 = a1[4];
  v3 = a1[3];
  v4 = a1[2];
  v5 = a1[1];
  v9[0] = *a1;
  v10[0] = v9[0];
  v11[0] = v9[0];
  v14[0] = v9[0];
  v11[1] = v5;
  v12[1] = v5;
  v13[1] = v5;
  v7[0] = v3;
  v7[1] = v2;
  v7[2] = v1;
  v8[0] = v3;
  v8[1] = v2;
  v8[2] = v4;
  v9[1] = v2;
  v9[2] = v4;
  v10[1] = v2;
  v10[2] = v1;
  v11[2] = v4;
  v12[0] = v3;
  v12[2] = v4;
  v13[0] = v3;
  v13[2] = v1;
  v14[1] = v5;
  v14[2] = v1;
  sub_62AB50(v7, v8, -16777216);
  sub_62AB50(v8, v9, -16777216);
  sub_62AB50(v9, v10, -16777216);
  sub_62AB50(v10, v7, -16777216);
  sub_62AB50(v11, v12, -16777216);
  sub_62AB50(v12, v13, -16777216);
  sub_62AB50(v13, v14, -16777216);
  sub_62AB50(v14, v11, -16777216);
  sub_62AB50(v7, v13, -16777216);
  sub_62AB50(v8, v12, -16777216);
  sub_62AB50(v11, v9, -16777216);
  return sub_62AB50(v10, v14, -16777216);
}

// ----------------------------------------------------------------------------
// Function: sub_62C940  (binary VA: 0x62c940)
// Original: sub_62C940
// ----------------------------------------------------------------------------
void sub_62C940(int a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_62c940)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_62D630  (binary VA: 0x62d630)
// Original: sub_62D630
// ----------------------------------------------------------------------------
uint16_t * sub_62D630(int *a1, int *a2)
{
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  typedef int _g4_t_v8[3];
  typedef int _g4_t_v9[3];
  typedef int _g4_t_v10[3];
  typedef int _g4_t_v11[3];
  typedef int _g4_t_v12[3];
  typedef int _g4_t_v13[3];
  typedef int _g4_t_v14[3];
  typedef int _g4_t_v15[2];
  typedef int _g4_t_v16;
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (0u + sizeof(_g4_t_v8)) > _g4_s0 ? (0u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v9)) > _g4_s1 ? (12u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (24u + sizeof(_g4_t_v10)) > _g4_s2 ? (24u + sizeof(_g4_t_v10)) : _g4_s2,
    _g4_s4 = (36u + sizeof(_g4_t_v11)) > _g4_s3 ? (36u + sizeof(_g4_t_v11)) : _g4_s3,
    _g4_s5 = (48u + sizeof(_g4_t_v12)) > _g4_s4 ? (48u + sizeof(_g4_t_v12)) : _g4_s4,
    _g4_s6 = (60u + sizeof(_g4_t_v13)) > _g4_s5 ? (60u + sizeof(_g4_t_v13)) : _g4_s5,
    _g4_s7 = (72u + sizeof(_g4_t_v14)) > _g4_s6 ? (72u + sizeof(_g4_t_v14)) : _g4_s6,
    _g4_s8 = (84u + sizeof(_g4_t_v15)) > _g4_s7 ? (84u + sizeof(_g4_t_v15)) : _g4_s7,
    _g4_s9 = (92u + sizeof(_g4_t_v16)) > _g4_s8 ? (92u + sizeof(_g4_t_v16)) : _g4_s8
  };
  alignas(16) uint8_t _g4_sf[_g4_s9];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 0u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 12u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 24u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 36u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 48u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 60u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 72u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 84u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 92u);

  v16 = a1[5];
  v8[2] = v16;
  v2 = a1[4];
  v3 = a1[2];
  v4 = *a1;
  v5 = a1[1];
  v8[0] = a1[3];
  v11[2] = v16;
  v9[0] = v8[0];
  v13[0] = v8[0];
  v14[0] = v8[0];
  v8[1] = v2;
  v9[1] = v2;
  v9[2] = v3;
  v10[0] = v4;
  v10[1] = v2;
  v10[2] = v3;
  v11[0] = v4;
  v11[1] = v2;
  v12[0] = v4;
  v12[1] = v5;
  v12[2] = v3;
  v13[1] = v5;
  v13[2] = v3;
  v14[1] = v5;
  v14[2] = v16;
  v15[1] = v5;
  v6 = *a2;
  v15[0] = v4;
  sub_62AB50(v8, v9, v6);
  sub_62AB50(v9, v10, *a2);
  sub_62AB50(v10, v11, *a2);
  sub_62AB50(v11, v8, *a2);
  sub_62AB50(v12, v13, *a2);
  sub_62AB50(v13, v14, *a2);
  sub_62AB50(v14, v15, *a2);
  sub_62AB50(v15, v12, *a2);
  sub_62AB50(v8, v14, *a2);
  sub_62AB50(v9, v13, *a2);
  sub_62AB50(v12, v10, *a2);
  return sub_62AB50(v11, v15, *a2);
}

// ----------------------------------------------------------------------------
// Function: sub_62D800  (binary VA: 0x62d800)
// Original: sub_62D800
// ----------------------------------------------------------------------------
uint16_t * sub_62D800(float *a1, int *a2)
{
  float v2; // xmm2_4
  float v3; // xmm1_4
  int v4; // xmm3_4
  int v6[9];

  v2 = a1[1];
  v3 = a1[2];
  *(float *)&v4 = *a1 + 5.0;
  *(float *)v6 = *a1 - 5.0;
  v6[3] = v4;
  *(float *)&v6[1] = v2 - 5.0;
  *(float *)&v6[4] = v2 + 5.0;
  *(float *)&v6[2] = v3 - 5.0;
  *(float *)&v6[5] = v3 + 5.0;
  return sub_62D630(v6, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_62D890  (binary VA: 0x62d890)
// Original: sub_62D890
// ----------------------------------------------------------------------------
uint16_t * sub_62D890(int *a1, int *a2, int a3, int a4)
{
  int v4;
  int v5;
  int v6;
  int *v7;
  int v8;
  uint32_t *v9;
  int v10;
  int v11;
  uint32_t *v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  uint16_t *result;
  int v19;
  int v20;
  typedef int16_t _g4_t_v21;
  typedef int16_t _g4_t_v22;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (0u + sizeof(_g4_t_v21)) > _g4_s0 ? (0u + sizeof(_g4_t_v21)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v22)) > _g4_s1 ? (16u + sizeof(_g4_t_v22)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 0u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 16u);

  v4 = dword_20D58B4;
  v5 = dword_20D58B8;
  if ( dword_20D58B4 == dword_20D58B8 )
  {
    sub_6207B0(a1);
    v7 = (int *)dword_20D58B4;
    if ( dword_20D58B4 != dword_20D58B8 )
      goto LABEL_5;
LABEL_22:
    sub_6207B0(a2);
    v9 = (uint32_t *)dword_20D58A4;
    v10 = dword_20D58A8;
    if ( dword_20D58A4 != dword_20D58A8 )
      goto LABEL_8;
    goto LABEL_23;
  }
  v6 = 0;
  if ( dword_20D58B4 != 0 )
  {
    *(uint32_t *)dword_20D58B4 = *a1;
    *(uint32_t *)(v4 + 4) = a1[1];
    *(uint32_t *)(v4 + 8) = a1[2];
    v6 = dword_20D58B4;
    v5 = dword_20D58B8;
  }
  v7 = (int *)(v6 + 12);
  dword_20D58B4 = v6 + 12;
  if ( v6 + 12 == v5 )
    goto LABEL_22;
LABEL_5:
  v8 = 0;
  if ( v7 != nullptr )
  {
    *v7 = *a2;
    v7[1] = a2[1];
    v7[2] = a2[2];
    v8 = dword_20D58B4;
  }
  v9 = (uint32_t *)dword_20D58A4;
  dword_20D58B4 = v8 + 12;
  v10 = dword_20D58A8;
  if ( dword_20D58A4 != dword_20D58A8 )
  {
LABEL_8:
    v11 = 0;
    if ( v9 != nullptr )
    {
      *v9 = a3;
      v11 = dword_20D58A4;
      v10 = dword_20D58A8;
    }
    v12 = (uint32_t *)(v11 + 4);
    dword_20D58A4 = (int)(uintptr_t)(v12);
    if ( v12 != (uint32_t *)v10 )
      goto LABEL_11;
LABEL_24:
    sub_620630(&a4);
    goto LABEL_14;
  }
LABEL_23:
  sub_620630(&a3);
  v12 = (uint32_t *)dword_20D58A4;
  if ( dword_20D58A4 == dword_20D58A8 )
    goto LABEL_24;
LABEL_11:
  v13 = 0;
  if ( v12 != nullptr )
  {
    *v12 = a4;
    v13 = dword_20D58A4;
  }
  dword_20D58A4 = v13 + 4;
LABEL_14:
  v14 = dword_20D5890;
  v15 = dword_20D5898;
  v16 = (dword_20D5894 - dword_20D5890) >> 1;
  v21 = v16;
  if ( dword_20D5894 != dword_20D5898 )
  {
    v17 = 0;
    if ( dword_20D5894 != 0 )
    {
      *(uint16_t *)dword_20D5894 = v16;
      v17 = dword_20D5894;
      v14 = dword_20D5890;
      v15 = dword_20D5898;
    }
    result = (uint16_t *)(v17 + 2);
    dword_20D5894 = (int)(uintptr_t)(result);
    v19 = ((int)(uintptr_t)(result) - v14) >> 1;
    v22 = v19;
    if ( result != (uint16_t *)v15 )
      goto LABEL_18;
    return (uint16_t *)sub_620490(&v22);
  }
  sub_620490(&v21);
  result = (uint16_t *)dword_20D5894;
  v19 = (dword_20D5894 - dword_20D5890) >> 1;
  v22 = v19;
  if ( dword_20D5894 == dword_20D5898 )
    return (uint16_t *)sub_620490(&v22);
LABEL_18:
  v20 = 0;
  if ( result != nullptr )
  {
    *result = v19;
    v20 = dword_20D5894;
  }
  dword_20D5894 = v20 + 2;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_62DAB0  (binary VA: 0x62dab0)
// Original: sub_62DAB0
// ----------------------------------------------------------------------------
uint16_t * sub_62DAB0(int *a1, int a2)
{
  int v2;
  int v3;
  int v4;
  int v5;
  typedef int _g4_t_v7[3];
  typedef int _g4_t_v8[3];
  typedef int _g4_t_v9[3];
  typedef int _g4_t_v10[3];
  typedef int _g4_t_v11[3];
  typedef int _g4_t_v12[3];
  typedef int _g4_t_v13[3];
  typedef int _g4_t_v14;
  typedef int _g4_t_v15;
  typedef int _g4_t_v16;
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (0u + sizeof(_g4_t_v7)) > _g4_s0 ? (0u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v8)) > _g4_s1 ? (12u + sizeof(_g4_t_v8)) : _g4_s1,
    _g4_s3 = (24u + sizeof(_g4_t_v9)) > _g4_s2 ? (24u + sizeof(_g4_t_v9)) : _g4_s2,
    _g4_s4 = (36u + sizeof(_g4_t_v10)) > _g4_s3 ? (36u + sizeof(_g4_t_v10)) : _g4_s3,
    _g4_s5 = (48u + sizeof(_g4_t_v11)) > _g4_s4 ? (48u + sizeof(_g4_t_v11)) : _g4_s4,
    _g4_s6 = (60u + sizeof(_g4_t_v12)) > _g4_s5 ? (60u + sizeof(_g4_t_v12)) : _g4_s5,
    _g4_s7 = (72u + sizeof(_g4_t_v13)) > _g4_s6 ? (72u + sizeof(_g4_t_v13)) : _g4_s6,
    _g4_s8 = (84u + sizeof(_g4_t_v14)) > _g4_s7 ? (84u + sizeof(_g4_t_v14)) : _g4_s7,
    _g4_s9 = (88u + sizeof(_g4_t_v15)) > _g4_s8 ? (88u + sizeof(_g4_t_v15)) : _g4_s8,
    _g4_s10 = (92u + sizeof(_g4_t_v16)) > _g4_s9 ? (92u + sizeof(_g4_t_v16)) : _g4_s9
  };
  alignas(16) uint8_t _g4_sf[_g4_s10];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 0u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 12u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 24u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 36u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 48u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 60u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 72u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 84u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 88u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 92u);

  v15 = a1[4];
  v8[1] = v15;
  v2 = a1[1];
  v16 = a1[5];
  v3 = a1[2];
  v9[2] = v16;
  v4 = *a1;
  v5 = a1[3];
  v10[1] = v15;
  v7[1] = v2;
  v9[1] = v2;
  v10[2] = v16;
  v11[1] = v2;
  v11[0] = v5;
  v12[0] = v5;
  v7[0] = v4;
  v7[2] = v3;
  v8[0] = v4;
  v8[2] = v3;
  v9[0] = v4;
  v10[0] = v4;
  v11[2] = v3;
  v12[1] = v15;
  v13[1] = v2;
  v13[2] = v16;
  v12[2] = v3;
  v13[0] = v5;
  v14 = v5;
  sub_62AB50(v7, v8, a2);
  sub_62AB50(v7, v9, a2);
  sub_62AB50(v7, v11, a2);
  sub_62AB50(v8, v10, a2);
  sub_62AB50(v8, v12, a2);
  sub_62AB50(v9, v10, a2);
  sub_62AB50(v9, v13, a2);
  sub_62AB50(v10, &v14, a2);
  sub_62AB50(v11, v12, a2);
  sub_62AB50(v11, v13, a2);
  sub_62AB50(v12, &v14, a2);
  return sub_62AB50(v13, &v14, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_62DC90  (binary VA: 0x62dc90)
// Original: sub_62DC90
// ----------------------------------------------------------------------------
uint16_t * sub_62DC90(float *a1, float a2, float a3, int a4)
{
  int v4;
  float v5; // xmm2_4
  int v6; // xmm3_4
  float v7; // xmm1_4
  int v9[9];

  v5 = a1[1];
  *(float *)&v6 = *a1 + a3;
  v7 = a2 + a1[2];
  *(float *)v9 = *a1 - a3;
  v9[3] = v6;
  *(float *)&v9[1] = v5 - a3;
  *(float *)&v9[4] = v5 + a3;
  *(float *)&v9[2] = v7 - a3;
  *(float *)&v9[5] = a3 + v7;
  sub_B97E20(v4);
  return sub_62DAB0(v9, a4);
}

// ----------------------------------------------------------------------------
// Function: sub_62DD30  (binary VA: 0x62dd30)
// Original: sub_62DD30
// ----------------------------------------------------------------------------
void sub_62DD30(int *a1)
{
  int v1;
  int *v2;
  int v3;
  uint32_t *v4;
  int v5;
  uint32_t *v6;
  int v7;
  uint32_t *v8;
  int v9;
  uint32_t *v10;
  int v11;
  uint32_t *v12;
  int v13;
  uint32_t *v14;
  int v15;
  uint32_t *v16;
  uint32_t *n;
  uint32_t *v18;
  int v19;
  uint32_t *v20;
  uint32_t *v21;
  uint32_t *v22;
  uint32_t *v23;
  uint32_t *v24;
  bool v25;
  typedef uint32_t *_g4_t_v26;
  typedef uint32_t *_g4_t_v27;
  typedef uint32_t *_g4_t_v28;
  typedef int *_g4_t_i;
  typedef uint32_t *_g4_t_v30;
  typedef uint32_t *_g4_t_v31;
  typedef uint32_t *_g4_t_v32;
  typedef uint32_t *_g4_t_v33;
  typedef uint32_t *_g4_t_v34;
  typedef uint32_t *_g4_t_v35;
  typedef uint32_t *_g4_t_j;
  typedef uint32_t *_g4_t_v37;
  typedef uint32_t *_g4_t_m;
  typedef uint32_t *_g4_t_k;
  typedef float _g4_t_v40;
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
  typedef float _g4_t_v69;
  typedef float _g4_t_v70;
  typedef float _g4_t_v71;
  typedef float _g4_t_v72;
  enum : size_t {
    _g4_s0 = 304u,
    _g4_s1 = (4u + sizeof(_g4_t_v26)) > _g4_s0 ? (4u + sizeof(_g4_t_v26)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v27)) > _g4_s1 ? (8u + sizeof(_g4_t_v27)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v28)) > _g4_s2 ? (12u + sizeof(_g4_t_v28)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_i)) > _g4_s3 ? (16u + sizeof(_g4_t_i)) : _g4_s3,
    _g4_s5 = (20u + sizeof(_g4_t_v30)) > _g4_s4 ? (20u + sizeof(_g4_t_v30)) : _g4_s4,
    _g4_s6 = (24u + sizeof(_g4_t_v31)) > _g4_s5 ? (24u + sizeof(_g4_t_v31)) : _g4_s5,
    _g4_s7 = (28u + sizeof(_g4_t_v32)) > _g4_s6 ? (28u + sizeof(_g4_t_v32)) : _g4_s6,
    _g4_s8 = (32u + sizeof(_g4_t_v33)) > _g4_s7 ? (32u + sizeof(_g4_t_v33)) : _g4_s7,
    _g4_s9 = (36u + sizeof(_g4_t_v34)) > _g4_s8 ? (36u + sizeof(_g4_t_v34)) : _g4_s8,
    _g4_s10 = (40u + sizeof(_g4_t_v35)) > _g4_s9 ? (40u + sizeof(_g4_t_v35)) : _g4_s9,
    _g4_s11 = (44u + sizeof(_g4_t_j)) > _g4_s10 ? (44u + sizeof(_g4_t_j)) : _g4_s10,
    _g4_s12 = (48u + sizeof(_g4_t_v37)) > _g4_s11 ? (48u + sizeof(_g4_t_v37)) : _g4_s11,
    _g4_s13 = (52u + sizeof(_g4_t_m)) > _g4_s12 ? (52u + sizeof(_g4_t_m)) : _g4_s12,
    _g4_s14 = (60u + sizeof(_g4_t_k)) > _g4_s13 ? (60u + sizeof(_g4_t_k)) : _g4_s13,
    _g4_s15 = (76u + sizeof(_g4_t_v40)) > _g4_s14 ? (76u + sizeof(_g4_t_v40)) : _g4_s14,
    _g4_s16 = (80u + sizeof(_g4_t_v41)) > _g4_s15 ? (80u + sizeof(_g4_t_v41)) : _g4_s15,
    _g4_s17 = (84u + sizeof(_g4_t_v42)) > _g4_s16 ? (84u + sizeof(_g4_t_v42)) : _g4_s16,
    _g4_s18 = (88u + sizeof(_g4_t_v43)) > _g4_s17 ? (88u + sizeof(_g4_t_v43)) : _g4_s17,
    _g4_s19 = (92u + sizeof(_g4_t_v44)) > _g4_s18 ? (92u + sizeof(_g4_t_v44)) : _g4_s18,
    _g4_s20 = (96u + sizeof(_g4_t_v45)) > _g4_s19 ? (96u + sizeof(_g4_t_v45)) : _g4_s19,
    _g4_s21 = (100u + sizeof(_g4_t_v46)) > _g4_s20 ? (100u + sizeof(_g4_t_v46)) : _g4_s20,
    _g4_s22 = (104u + sizeof(_g4_t_v47)) > _g4_s21 ? (104u + sizeof(_g4_t_v47)) : _g4_s21,
    _g4_s23 = (108u + sizeof(_g4_t_v48)) > _g4_s22 ? (108u + sizeof(_g4_t_v48)) : _g4_s22,
    _g4_s24 = (112u + sizeof(_g4_t_v49)) > _g4_s23 ? (112u + sizeof(_g4_t_v49)) : _g4_s23,
    _g4_s25 = (116u + sizeof(_g4_t_v50)) > _g4_s24 ? (116u + sizeof(_g4_t_v50)) : _g4_s24,
    _g4_s26 = (120u + sizeof(_g4_t_v51)) > _g4_s25 ? (120u + sizeof(_g4_t_v51)) : _g4_s25,
    _g4_s27 = (124u + sizeof(_g4_t_v52)) > _g4_s26 ? (124u + sizeof(_g4_t_v52)) : _g4_s26,
    _g4_s28 = (128u + sizeof(_g4_t_v53)) > _g4_s27 ? (128u + sizeof(_g4_t_v53)) : _g4_s27,
    _g4_s29 = (132u + sizeof(_g4_t_v54)) > _g4_s28 ? (132u + sizeof(_g4_t_v54)) : _g4_s28,
    _g4_s30 = (136u + sizeof(_g4_t_v55)) > _g4_s29 ? (136u + sizeof(_g4_t_v55)) : _g4_s29,
    _g4_s31 = (140u + sizeof(_g4_t_v56)) > _g4_s30 ? (140u + sizeof(_g4_t_v56)) : _g4_s30,
    _g4_s32 = (144u + sizeof(_g4_t_v57)) > _g4_s31 ? (144u + sizeof(_g4_t_v57)) : _g4_s31,
    _g4_s33 = (148u + sizeof(_g4_t_v58)) > _g4_s32 ? (148u + sizeof(_g4_t_v58)) : _g4_s32,
    _g4_s34 = (152u + sizeof(_g4_t_v59)) > _g4_s33 ? (152u + sizeof(_g4_t_v59)) : _g4_s33,
    _g4_s35 = (156u + sizeof(_g4_t_v60)) > _g4_s34 ? (156u + sizeof(_g4_t_v60)) : _g4_s34,
    _g4_s36 = (160u + sizeof(_g4_t_v61)) > _g4_s35 ? (160u + sizeof(_g4_t_v61)) : _g4_s35,
    _g4_s37 = (164u + sizeof(_g4_t_v62)) > _g4_s36 ? (164u + sizeof(_g4_t_v62)) : _g4_s36,
    _g4_s38 = (168u + sizeof(_g4_t_v63)) > _g4_s37 ? (168u + sizeof(_g4_t_v63)) : _g4_s37,
    _g4_s39 = (172u + sizeof(_g4_t_v64)) > _g4_s38 ? (172u + sizeof(_g4_t_v64)) : _g4_s38,
    _g4_s40 = (176u + sizeof(_g4_t_v65)) > _g4_s39 ? (176u + sizeof(_g4_t_v65)) : _g4_s39,
    _g4_s41 = (180u + sizeof(_g4_t_v66)) > _g4_s40 ? (180u + sizeof(_g4_t_v66)) : _g4_s40,
    _g4_s42 = (184u + sizeof(_g4_t_v67)) > _g4_s41 ? (184u + sizeof(_g4_t_v67)) : _g4_s41,
    _g4_s43 = (188u + sizeof(_g4_t_v68)) > _g4_s42 ? (188u + sizeof(_g4_t_v68)) : _g4_s42,
    _g4_s44 = (192u + sizeof(_g4_t_v69)) > _g4_s43 ? (192u + sizeof(_g4_t_v69)) : _g4_s43,
    _g4_s45 = (196u + sizeof(_g4_t_v70)) > _g4_s44 ? (196u + sizeof(_g4_t_v70)) : _g4_s44,
    _g4_s46 = (200u + sizeof(_g4_t_v71)) > _g4_s45 ? (200u + sizeof(_g4_t_v71)) : _g4_s45,
    _g4_s47 = (204u + sizeof(_g4_t_v72)) > _g4_s46 ? (204u + sizeof(_g4_t_v72)) : _g4_s46
  };
  alignas(16) uint8_t _g4_sf[_g4_s47];
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 4u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 8u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 12u);
  _g4_t_i &i = *reinterpret_cast<_g4_t_i *>(_g4_sf + 16u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 20u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 24u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 28u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 32u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 36u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 40u);
  _g4_t_j &j = *reinterpret_cast<_g4_t_j *>(_g4_sf + 44u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 48u);
  _g4_t_m &m = *reinterpret_cast<_g4_t_m *>(_g4_sf + 52u);
  _g4_t_k &k = *reinterpret_cast<_g4_t_k *>(_g4_sf + 60u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 76u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 80u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 84u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 88u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 92u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 96u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 100u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 104u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 108u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 112u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 116u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 120u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 124u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 128u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 132u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 136u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 140u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 144u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 148u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 152u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 156u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 160u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 164u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 168u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 172u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 176u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 180u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 184u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 188u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 192u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 196u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 200u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 204u);

  if ( a1 != nullptr )
  {
    sub_5EBF20(&v40, a1);
    v67 = v40 - 5.0;
    v70 = v40 + 5.0;
    v68 = v41 - 5.0;
    v71 = v41 + 5.0;
    v69 = v42 - 5.0;
    v72 = v42 + 5.0;
    sub_B97E20(v1);
    sub_62DAB0((int *)&v67, -1);
  }
  for ( i = (int *)a1[53]; i != a1 + 53; i = (int *)*i )
  {
    v2 = nullptr;
    if ( i != nullptr )
    {
      v2 = i - 1;
      if ( i != (int *)&loc_4 )
      {
        sub_5EBF20(&v43, i - 1);
        v67 = v43 - 5.0;
        v70 = v43 + 5.0;
        v68 = v44 - 5.0;
        v71 = v44 + 5.0;
        v69 = v45 - 5.0;
        v72 = v45 + 5.0;
        sub_B97E20(v3);
        sub_62DAB0((int *)&v67, -1);
      }
    }
    v31 = (uint32_t *)v2[53];
    for ( j = (uint32_t *)(v2 + 53); v31 != j; v31 = (uint32_t *)*v31 )
    {
      v4 = nullptr;
      if ( v31 != nullptr )
      {
        v4 = v31 - 1;
        if ( v31 != (uint32_t *)&loc_4 )
        {
          sub_5EBF20(&v46, v31 - 1);
          v67 = v46 - 5.0;
          v70 = v46 + 5.0;
          v68 = v47 - 5.0;
          v71 = v47 + 5.0;
          v69 = v48 - 5.0;
          v72 = v48 + 5.0;
          sub_B97E20(v5);
          sub_62DAB0((int *)&v67, -1);
        }
      }
      v33 = (uint32_t *)v4[53];
      for ( k = v4 + 53; v33 != k; v33 = (uint32_t *)*v33 )
      {
        v6 = nullptr;
        if ( v33 != nullptr )
        {
          v6 = v33 - 1;
          if ( v33 != (uint32_t *)&loc_4 )
          {
            sub_5EBF20(&v49, v33 - 1);
            v67 = v49 - 5.0;
            v70 = v49 + 5.0;
            v68 = v50 - 5.0;
            v71 = v50 + 5.0;
            v69 = v51 - 5.0;
            v72 = v51 + 5.0;
            sub_B97E20(v7);
            sub_62DAB0((int *)&v67, -1);
          }
        }
        v34 = (uint32_t *)v6[53];
        for ( m = v6 + 53; v34 != m; v34 = (uint32_t *)*v34 )
        {
          v8 = nullptr;
          if ( v34 != nullptr )
          {
            v8 = v34 - 1;
            if ( v34 != (uint32_t *)&loc_4 )
            {
              sub_5EBF20(&v52, v34 - 1);
              v67 = v52 - 5.0;
              v70 = v52 + 5.0;
              v68 = v53 - 5.0;
              v71 = v53 + 5.0;
              v69 = v54 - 5.0;
              v72 = v54 + 5.0;
              sub_B97E20(v9);
              sub_62DAB0((int *)&v67, -1);
            }
          }
          v30 = (uint32_t *)v8[53];
          v35 = v8 + 53;
          if ( v8 + 53 != v30 )
          {
            do
            {
              v10 = nullptr;
              if ( v30 != nullptr )
              {
                v10 = v30 - 1;
                if ( v30 != (uint32_t *)&loc_4 )
                {
                  sub_5EBF20(&v55, v30 - 1);
                  v67 = v55 - 5.0;
                  v70 = v55 + 5.0;
                  v68 = v56 - 5.0;
                  v71 = v56 + 5.0;
                  v69 = v57 - 5.0;
                  v72 = v57 + 5.0;
                  sub_B97E20(v11);
                  sub_62DAB0((int *)&v67, -1);
                }
              }
              v32 = (uint32_t *)v10[53];
              v37 = v10 + 53;
              if ( v10 + 53 != v32 )
              {
                do
                {
                  v12 = nullptr;
                  if ( v32 != nullptr )
                  {
                    v12 = v32 - 1;
                    if ( v32 != (uint32_t *)&loc_4 )
                    {
                      sub_5EBF20(&v58, v32 - 1);
                      v67 = v58 - 5.0;
                      v70 = v58 + 5.0;
                      v68 = v59 - 5.0;
                      v71 = v59 + 5.0;
                      v69 = v60 - 5.0;
                      v72 = v60 + 5.0;
                      sub_B97E20(v13);
                      sub_62DAB0((int *)&v67, -1);
                    }
                  }
                  v27 = (uint32_t *)v12[53];
                  v28 = v12 + 53;
                  if ( v12 + 53 != v27 )
                  {
                    do
                    {
                      v14 = nullptr;
                      if ( v27 != nullptr )
                      {
                        v14 = v27 - 1;
                        if ( v27 != (uint32_t *)&loc_4 )
                        {
                          sub_5EBF20(&v61, v27 - 1);
                          v67 = v61 - 5.0;
                          v70 = v61 + 5.0;
                          v68 = v62 - 5.0;
                          v71 = v62 + 5.0;
                          v69 = v63 - 5.0;
                          v72 = v63 + 5.0;
                          sub_B97E20(v15);
                          sub_62DAB0((int *)&v67, -1);
                        }
                      }
                      v16 = (uint32_t *)v14[53];
                      for ( n = v14 + 53; n != v16; v16 = (uint32_t *)*v16 )
                      {
                        v18 = nullptr;
                        if ( v16 != nullptr )
                        {
                          v18 = v16 - 1;
                          if ( v16 != (uint32_t *)&loc_4 )
                          {
                            sub_5EBF20(&v64, v16 - 1);
                            v67 = v64 - 5.0;
                            v70 = v64 + 5.0;
                            v68 = v65 - 5.0;
                            v71 = v65 + 5.0;
                            v69 = v66 - 5.0;
                            v72 = v66 + 5.0;
                            sub_B97E20(v19);
                            sub_62DAB0((int *)&v67, -1);
                          }
                        }
                        v20 = (uint32_t *)v18[53];
                        v21 = v18 + 53;
                        if ( v21 != v20 )
                        {
                          v26 = v16;
                          v22 = v21;
                          v23 = v20;
                          do
                          {
                            v24 = v23 - 1;
                            if ( v23 == nullptr )
                              v24 = nullptr;
                            sub_62DD30(v24);
                            v23 = (uint32_t *)*v23;
                          }
                          while ( v22 != v23 );
                          v16 = v26;
                        }
                      }
                      v25 = v28 == (uint32_t *)*v27;
                      v27 = (uint32_t *)*v27;
                    }
                    while ( !v25 );
                  }
                  v25 = v37 == (uint32_t *)*v32;
                  v32 = (uint32_t *)*v32;
                }
                while ( !v25 );
              }
              v25 = v35 == (uint32_t *)*v30;
              v30 = (uint32_t *)*v30;
            }
            while ( !v25 );
          }
        }
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_62E5F0  (binary VA: 0x62e5f0)
// Original: sub_62E5F0
// ----------------------------------------------------------------------------
unsigned int sub_62E5F0(int a1)
{
  glitch::video::IVideoDriver::Self *v1;
  int v2;
  int v3;
  unsigned int result;
  int v5;
  int16_t v6;
  glitch::video::CMaterial::Self *v7;
  bool v8;
  glitch::video::CMaterialVertexAttributeMap::Self *v9;
  glitch::video::IVideoDriver::Self *v10;
  signed int v11;
  int v12;
  int v13;
  unsigned int v14;
  typedef int _g4_t_v15;
  typedef int _g4_t_v16;
  typedef uint32_t _g4_t_v17;
  typedef int _g4_t_v18;
  typedef int _g4_t_v19;
  typedef signed int _g4_t_v20;
  typedef glitch::video::CMaterialVertexAttributeMap::Self *_g4_t_v21;
  typedef glitch::video::CMaterial::Self *_g4_t_v22[7];
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (12u + sizeof(_g4_t_v15)) > _g4_s0 ? (12u + sizeof(_g4_t_v15)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v16)) > _g4_s1 ? (16u + sizeof(_g4_t_v16)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v17)) > _g4_s2 ? (20u + sizeof(_g4_t_v17)) : _g4_s2,
    _g4_s4 = (48u + sizeof(_g4_t_v18)) > _g4_s3 ? (48u + sizeof(_g4_t_v18)) : _g4_s3,
    _g4_s5 = (64u + sizeof(_g4_t_v19)) > _g4_s4 ? (64u + sizeof(_g4_t_v19)) : _g4_s4,
    _g4_s6 = (68u + sizeof(_g4_t_v20)) > _g4_s5 ? (68u + sizeof(_g4_t_v20)) : _g4_s5,
    _g4_s7 = (72u + sizeof(_g4_t_v21)) > _g4_s6 ? (72u + sizeof(_g4_t_v21)) : _g4_s6,
    _g4_s8 = (84u + sizeof(_g4_t_v22)) > _g4_s7 ? (84u + sizeof(_g4_t_v22)) : _g4_s7
  };
  alignas(16) uint8_t _g4_sf[_g4_s8];
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 12u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 16u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 20u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 48u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 64u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 68u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 72u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 84u);

  v22[3] = (glitch::video::CMaterial::Self *)&a1;
  v1 = (glitch::video::IVideoDriver::Self *)sub_B97E20(&a1);
  v2 = dword_20D58A0;
  v3 = 0;
  if ( (unsigned int)(dword_20D58A4 - dword_20D58A0) >> 2 != 0 )
  {
    glitch::video::IVideoDriver::clearBuffers(v1, 2);
    v5 = *((uint32_t *)v1 + 113);
    v21 = nullptr;
    v6 = *(uint16_t *)(v5 + 40);
    if ( v6 == -1 )
      LOBYTE(v6) = glitch::video::CMaterialRendererManager::createMaterialRenderer(v5, (int)(uintptr_t)(v1), 0, nullptr);
    glitch::video::CMaterialRendererManager::getMaterialInstance((glitch::video::CMaterial::Self **)v22, (int)(uintptr_t)(v5), v6, 1);
    glitch::video::IVideoDriver::setMaterial(v1, (int)(uintptr_t)(v22), (int)(uintptr_t)(&v21));
    v7 = v22[0];
    if ( v22[0] != nullptr )
    {
      v8 = *(uint32_t *)v22[0] == 2;
      _mm_mfence();
      if ( v8 )
        glitch::video::CMaterial::removeFromRootSceneNode(v7);
      if ( __sync_fetch_and_add((volatile int32_t *)v7, 0xFFFFFFFF) == 1 )
      {
        glitch::video::CMaterial::Destroy(v7);
        gll_operator_delete_arr((int)(uintptr_t)(v7));
      }
    }
    v9 = v21;
    if ( v21 != nullptr && __sync_fetch_and_add((volatile int32_t *)v21, 0xFFFFFFFF) == 1 )
    {
      glitch::video::CMaterialVertexAttributeMap::Destroy(v9);
      gll_operator_delete_arr((int)(uintptr_t)(v9));
    }
    v19 = dword_20D5890;
    v10 = v1;
    v11 = 0;
    v20 = (unsigned int)(((dword_20D5894 - dword_20D5890) >> 1) - 1) >> 16;
    v12 = 0;
    while ( 1 )
    {
      if ( v11 == v20 )
      {
        v14 = (uint16_t)((dword_20D5894 - v19) >> 1);
        v13 = v14 >> 1;
      }
      else
      {
        v13 = 0x8000;
        v14 = 0x10000;
      }
      v17 = *(uint32_t *)((char *)&reinterpret_cast<G4Elf32Sym *>(stru_1B8A4)->st_size + (uint32_t)(uintptr_t)(&dword_20B9FF4)) + (v11 << 18);
      v16 = v19 + (v11++ << 17);
      v18 = (int)(uintptr_t)(v10);
      v15 = v12 + *(uint32_t *)((char *)&reinterpret_cast<G4Elf32Sym *>(stru_1B8B4)->st_size + (uint32_t)(uintptr_t)(&dword_20B9FF4));
      v12 += 786432;
      G4_VCALL<void>(v10, 36, v15, v16, v17, v14, v13);
      v10 = (glitch::video::IVideoDriver::Self *)v18;
      if ( v20 < v11 )
        break;
      v19 = dword_20D5890;
    }
    v2 = *(uint32_t *)((char *)&reinterpret_cast<G4Elf32Sym *>(stru_1B8A4)->st_size + (uint32_t)(uintptr_t)(&dword_20B9FF4));
    v3 = (dword_20D58A4 - v2) >> 2;
  }
  if ( -1431655765 * ((dword_20D58B4 - dword_20D58B0) >> 2) != 0 )
    dword_20D58B4 = dword_20D58B0;
  if ( v3 != 0 )
    dword_20D58A4 = v2;
  result = (unsigned int)(dword_20D5894 - dword_20D5890) >> 1;
  if ( result != 0 )
    dword_20D5894 = dword_20D5890;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_62E870  (binary VA: 0x62e870)
// Original: sub_62E870
// ----------------------------------------------------------------------------
int sub_62E870(int a1)
{
  int *v1;
  int *v2;
  int *v3;
  int result;
  g4_cxa_guard_t *v5;

  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_204B3C8);
  *(uint32_t *)(a1 + 4) = ((uint32_t)(uintptr_t)&off_204B408);
  *(uint8_t *)(a1 + 12) = 0;
  *(uint8_t *)(a1 + 13) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  sub_62E5F0((int)(uintptr_t)(v5));
  if ( byte_20D5350 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5350) != 0 )
  {
    dword_20D5360 = (int)(uintptr_t)(&off_204A790);
    byte_20D5364 = 0;
    TiXmlDocument::Construct((TiXmlDocument::Self *)&unk_20D5368, true);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5350);
    __cxa_atexit((void (*)(void *))sub_5E8920, (char *)&unk_20D5368 - 8, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D5364 == 0 )
    v1 = (int *)(&dword_20D5360);
  sub_BA03A0(v1);
  if ( byte_20D5350 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5350) != 0 )
  {
    dword_20D5360 = (int)(uintptr_t)(&off_204A790);
    byte_20D5364 = 0;
    TiXmlDocument::Construct((TiXmlDocument::Self *)&unk_20D5368, true);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5350);
    __cxa_atexit((void (*)(void *))sub_5E8920, (char *)&unk_20D5368 - 8, &unk_20D1280);
  }
  v2 = nullptr;
  if ( byte_20D5364 == 0 )
    v2 = (int *)(&dword_20D5360);
  sub_BA0460(v2);
  if ( byte_20D5350 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5350) != 0 )
  {
    dword_20D5360 = (int)(uintptr_t)(&off_204A790);
    byte_20D5364 = 0;
    TiXmlDocument::Construct((TiXmlDocument::Self *)&unk_20D5368, true);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5350);
    __cxa_atexit((void (*)(void *))sub_5E8920, (char *)&unk_20D5368 - 8, &unk_20D1280);
  }
  v3 = nullptr;
  if ( byte_20D5364 == 0 )
    v3 = (int *)(&dword_20D5360);
  result = sub_BA0530((int)(uintptr_t)(v3), "movieBackgroundFix");
  dword_20D5968 = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_62EA90  (binary VA: 0x62ea90)
// Original: sub_62EA90
// ----------------------------------------------------------------------------
int sub_62EA90(int a1, int *a2)
{
  int v2;
  int v3;
  int v4;
  int v5;
  int result;

  v2 = sub_4EBBF0(0x14u, 1);
  sub_62E870(v2);
  sub_51DE60(a2, v2);
  v3 = sub_4EBBF0(0xCu, 1);
  sub_C0FF40(v3);
  sub_51DCA0(a2, v3);
  v4 = *(uint32_t *)(v3 + 4);
  if ( v4 != 0 )
    (*(void (**)(uint32_t))(*(uint32_t *)v4 + 4))(*(uint32_t *)(v3 + 4));
  v5 = sub_4EBBF0(8u, 1);
  result = sub_C10300(v5);
  *(uint32_t *)(v3 + 4) = v5;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_62EB60  (binary VA: 0x62eb60)
// Original: sub_62EB60
// ----------------------------------------------------------------------------
int sub_62EB60(const char **a1, char *needle, void *dest)
{
  int v3;
  char *v4;
  const char *v5;
  char *v6;
  char *v7;
  size_t n;
  char *s;

  v3 = 0;
  if ( a1 != nullptr )
  {
    s = (char *)*a1;
    v4 = (char *)(strstr(*a1, needle));
    v5 = v4;
    if ( v4 != nullptr )
    {
      v6 = strchr(v4, 59);
      if ( v6 == nullptr )
      {
        v6 = (char *)(strchr(v5, 10));
        if ( v6 == nullptr )
          v6 = &s[strlen(s)];
      }
      v7 = (char *)(strchr(v5, 61) + 1);
      n = v6 - v7;
      memcpy(dest, v7, n);
      *((uint8_t *)dest + n + 1) = 0;
      return 1;
    }
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: sub_62EC40  (binary VA: 0x62ec40)
// Original: sub_62EC40
// ----------------------------------------------------------------------------
int sub_62EC40(int a1)
{
  int v1;
  int v2;
  int result;
  uint32_t *v4;

  v2 = *(uint32_t *)(*(uint32_t *)(dword_20D58D0 + 32) + 16);
  result = sub_8F0680(v1);
  v4 = (uint32_t *)result;
  while ( v2 != 0 )
  {
    while ( *(uint32_t *)(v2 + 168) == a1 )
    {
      result = sub_C16830(v2);
      if ( (uint8_t)result != 0 && (*(uint8_t *)(v2 + 177) & 2) != 0 )
      {
        if ( v2 == v4[1062] )
          break;
      }
      else
      {
        result = sub_C16830(v2);
        if ( (uint8_t)result != 0 || (*(uint32_t *)(v2 + 176) & 0x220) == 0 || v2 == v4[1062] )
          break;
      }
      result = G4_VCALL<int>(v4, 456);
      if ( result == v2 || v2 == v4[947] || v2 == v4[1247] )
        break;
      result = sub_5D8870(dword_20D58D0, (uint32_t *)v2, 0);
      v2 = result;
      if ( result == 0 )
        return result;
    }
    v2 = *(uint32_t *)(v2 + 444);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_62ED20  (binary VA: 0x62ed20)
// Original: sub_62ED20
// ----------------------------------------------------------------------------
uint32_t * sub_62ED20(int a1)
{
  int v1;
  uint32_t *result;

  dword_20D5820 = a1;
  result = *(uint32_t **)(sub_B97E20(v1) + 304);
  if ( 2 * (dword_20D5820 == 2) != result[14] )
    return (uint32_t *)G4_VCALL<int>(result, 24, 2 * (dword_20D5820 == 2));
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_62ED70  (binary VA: 0x62ed70)
// Original: sub_62ED70
// ----------------------------------------------------------------------------
void sub_62ED70()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_92  (binary VA: 0x62ed88)
// Original: nullsub_92
// ----------------------------------------------------------------------------
void nullsub_92()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_62ED90  (binary VA: 0x62ed90)
// Original: sub_62ED90
// ----------------------------------------------------------------------------
bool sub_62ED90()
{
  return dword_20D57C0 != 0;
}

// ----------------------------------------------------------------------------
// Function: sub_62EDB0  (binary VA: 0x62edb0)
// Original: sub_62EDB0
// ----------------------------------------------------------------------------
int sub_62EDB0()
{
  return dword_20BAD80;
}

// ----------------------------------------------------------------------------
// Function: sub_62EDD0  (binary VA: 0x62edd0)
// Original: sub_62EDD0
// ----------------------------------------------------------------------------
int sub_62EDD0()
{
  int result;
  bool v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int *v6;

  result = dword_20D90F0 + 540 * dword_20BAD70;
  if ( *(uint8_t *)(result + 158) == 0 )
  {
    v1 = *(uint32_t *)(dword_20D9610 + 28) == 3;
    dword_20D5958 = *(uint32_t *)(dword_20D9610 + 8);
    dword_20D595C = *(uint32_t *)(dword_20D9610 + 12);
    dword_20D5960 = *(uint32_t *)(dword_20D9610 + 16);
    dword_20D5964 = *(uint32_t *)(dword_20D9610 + 20);
    v2 = -1082130432;
    v3 = -1082130432;
    v4 = -1082130432;
    if ( v1 )
    {
      v6 = *(int **)(dword_20D9610 + 24);
      v2 = v6[2];
      v3 = v6[1];
      v4 = *v6;
    }
    v5 = *(uint32_t *)(dword_20D9610 + 32);
    dword_20D5948 = v4;
    dword_20D594C = v3;
    dword_20D5950 = v2;
    dword_20D5954 = v5;
    return sub_622970(v3);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_62EE90  (binary VA: 0x62ee90)
// Original: sub_62EE90
// ----------------------------------------------------------------------------
int sub_62EE90()
{
  int result;

  result = dword_20D90F0 + 540 * dword_20BAD70;
  if ( *(uint8_t *)(result + 158) == 0 )
    return sub_622970((int)(uintptr_t)(&dword_20B9FF4));
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_62EEC0  (binary VA: 0x62eec0)
// Original: sub_62EEC0
// ----------------------------------------------------------------------------
int sub_62EEC0(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)()>(&g4r_62eec0)();
}

// ----------------------------------------------------------------------------
// Function: sub_62EF80  (binary VA: 0x62ef80)
// Original: sub_62EF80
// ----------------------------------------------------------------------------
int sub_62EF80(int a1)
{
  char v1; // di
  typedef g4_cxa_guard_t *_g4_t_v3;
  typedef int _g4_t_v4;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (0u + sizeof(_g4_t_v3)) > _g4_s0 ? (0u + sizeof(_g4_t_v3)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v4)) > _g4_s1 ? (28u + sizeof(_g4_t_v4)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v3 &v3 = *reinterpret_cast<_g4_t_v3 *>(_g4_sf + 0u);
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 28u);

  if ( byte_20D5530 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5530) != 0 )
  {
    sub_902F90(&dword_20D5540);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5530);
    __cxa_atexit((void (*)(void *))sub_901820, &dword_20D5540, &unk_20D1280);
  }
  v1 = sub_8EB8C0(&dword_20D5540);
  g4_std::string::construct_copy(&v4, a1);
  byte_20BAD74 = v1;
  if ( *(uint32_t *)(v4 - 12) != 0 )
    sub_621650((int)(uintptr_t)(&v4), v1, (int)(uintptr_t)(v3));
  return ((g4_std::string::Destroy(&v4)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_62F050  (binary VA: 0x62f050)
// Original: sub_62F050
// ----------------------------------------------------------------------------
int sub_62F050(uint32_t *a1, char a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_62f050)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_62F2E0  (binary VA: 0x62f2e0)
// Original: sub_62F2E0
// ----------------------------------------------------------------------------
int sub_62F2E0()
{
  int result;
  typedef g4_cxa_guard_t *_g4_t_v1;
  typedef char _g4_t_v2;
  typedef int _g4_t_v3;
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (0u + sizeof(_g4_t_v1)) > _g4_s0 ? (0u + sizeof(_g4_t_v1)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v2)) > _g4_s1 ? (28u + sizeof(_g4_t_v2)) : _g4_s1,
    _g4_s3 = (44u + sizeof(_g4_t_v3)) > _g4_s2 ? (44u + sizeof(_g4_t_v3)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v1 &v1 = *reinterpret_cast<_g4_t_v1 *>(_g4_sf + 0u);
  _g4_t_v2 &v2 = *reinterpret_cast<_g4_t_v2 *>(_g4_sf + 28u);
  _g4_t_v3 &v3 = *reinterpret_cast<_g4_t_v3 *>(_g4_sf + 44u);

  if ( byte_20D5530 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5530) != 0 )
  {
    sub_902F90(&dword_20D5540);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5530);
    __cxa_atexit((void (*)(void *))sub_901820, &dword_20D5540, &unk_20D1280);
  }
  result = sub_8EB8C0(&dword_20D5540);
  if ( (uint8_t)result != byte_20BAD74 )
  {
    v2 = result;
    g4_std::string::construct_copy(&v3, &dword_20D5830);
    byte_20BAD74 = v2;
    if ( *(uint32_t *)(v3 - 12) != 0 )
      sub_621650((int)(uintptr_t)(&v3), v2, (int)(uintptr_t)(v1));
    return ((g4_std::string::Destroy(&v3)), (int)0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_62F3C0  (binary VA: 0x62f3c0)
// Original: sub_62F3C0
// ----------------------------------------------------------------------------
int sub_62F3C0(int a1)
{
  int result;
  typedef int _g4_t_v2;
  typedef uint32_t _g4_t_v3[4];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (0u + sizeof(_g4_t_v2)) > _g4_s0 ? (0u + sizeof(_g4_t_v2)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v3)) > _g4_s1 ? (28u + sizeof(_g4_t_v3)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v2 &v2 = *reinterpret_cast<_g4_t_v2 *>(_g4_sf + 0u);
  _g4_t_v3 &v3 = *reinterpret_cast<_g4_t_v3 *>(_g4_sf + 28u);

  result = a1;
  if ( (uint8_t)a1 != byte_20BAD74 )
  {
    g4_std::string::construct_copy(v3, &dword_20D5830);
    byte_20BAD74 = a1;
    if ( *(uint32_t *)(v3[0] - 12) != 0 )
      sub_621650((int)(uintptr_t)(v3), a1, v2);
    return ((g4_std::string::Destroy(v3)), (int)0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_62F450  (binary VA: 0x62f450)
// Original: sub_62F450
// ----------------------------------------------------------------------------
int sub_62F450(char a1)
{
  int *v1;
  int v2;
  int v3;
  int *v5;

  if ( byte_20D5220 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5220) != 0 )
  {
    sub_976230(&dword_20D5240);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5220);
    __cxa_atexit((void (*)(void *))sub_992DE0, &dword_20D5240, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D5248 == 0 )
    v1 = (int *)(&dword_20D5240);
  v2 = sub_9767E0(v1);
  v3 = 0;
  if ( (uint8_t)v2 == 0 )
  {
    v3 = v2;
    if ( dword_20D57C0 == 0 )
    {
      if ( byte_20D5DA0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5DA0) != 0 )
      {
        sub_9BA6C0(&dword_20D5DA8);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5DA0);
        __cxa_atexit((void (*)(void *))sub_9657F0, &dword_20D5DA8, &unk_20D1280);
      }
      v5 = nullptr;
      if ( byte_20D5DAC == 0 )
        v5 = (int *)(&dword_20D5DA8);
      if ( (uint8_t)sub_977B30(v5) == 0 || (v3 = 0, a1 != 0) )
      {
        v3 = 0;
        if ( byte_20D5785 == 0 )
          LOBYTE(v3) = dword_20D57C0 == 0;
      }
    }
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: sub_62F5D0  (binary VA: 0x62f5d0)
// Original: sub_62F5D0
// ----------------------------------------------------------------------------
char * sub_62F5D0()
{
  char *result;

  result = (char *)(&byte_20D186E);
  if ( byte_20D186E == 0 )
    byte_20D5785 = 1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_62F5F0  (binary VA: 0x62f5f0)
// Original: sub_62F5F0
// ----------------------------------------------------------------------------
char * sub_62F5F0()
{
  char *result;
  int *v1;

  result = (char *)(&byte_20D186E);
  if ( byte_20D186E == 0 )
  {
    if ( byte_20D5D70 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5D70) != 0 )
    {
      sub_785A60(&dword_20D5D78);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5D70);
      __cxa_atexit((void (*)(void *))sub_785B80, &dword_20D5D78, &unk_20D1280);
    }
    v1 = nullptr;
    if ( byte_20D5D7C == 0 )
      v1 = (int *)(&dword_20D5D78);
    result = (char *)sub_7B8F10(v1, 0, -1);
    byte_20D5785 = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_62F6B0  (binary VA: 0x62f6b0)
// Original: sub_62F6B0
// ----------------------------------------------------------------------------
int sub_62F6B0()
{
  return dword_20D5820;
}

// ----------------------------------------------------------------------------
// Function: sub_62F6D0  (binary VA: 0x62f6d0)
// Original: sub_62F6D0
// ----------------------------------------------------------------------------
char * sub_62F6D0(char a1)
{
  char *result;
  char **v2;
  char *v3;
  gameswf::Self *v4;
  char *v5;
  void *v6;
  int v7;
  char *v8;
  gameswf::Self *v9;
  const char *v10;
  char **v11;
  typedef unsigned int _g4_t_v12;
  typedef const char *_g4_t_v13;
  typedef const char *_g4_t_v14;
  typedef char *_g4_t_v15;
  typedef char _g4_t_v16;
  typedef char *_g4_t_v17;
  typedef char *_g4_t_v18;
  typedef char *_g4_t_v19;
  typedef char **_g4_t_v20;
  typedef char **_g4_t_v21;
  typedef uint8_t _g4_t_v22[12];
  typedef uint8_t _g4_t_v23[12];
  typedef uint32_t _g4_t_dest[4];
  typedef char _g4_t_v25;
  typedef char _g4_t_v26;
  typedef char *_g4_t_v27;
  typedef void *_g4_t_v28;
  typedef gameswf::Self *_g4_t_v29;
  typedef int _g4_t_v30;
  typedef uint8_t _g4_t_v31[12];
  typedef char _g4_t_v32;
  typedef char _g4_t_v33;
  typedef char *_g4_t_v34;
  typedef void *_g4_t_v35;
  typedef gameswf::Self *_g4_t_v36;
  typedef int _g4_t_v37;
  typedef uint8_t _g4_t_v38[24];
  enum : size_t {
    _g4_s0 = 304u,
    _g4_s1 = (0u + sizeof(_g4_t_v12)) > _g4_s0 ? (0u + sizeof(_g4_t_v12)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v13)) > _g4_s1 ? (4u + sizeof(_g4_t_v13)) : _g4_s1,
    _g4_s3 = (4u + sizeof(_g4_t_v14)) > _g4_s2 ? (4u + sizeof(_g4_t_v14)) : _g4_s2,
    _g4_s4 = (40u + sizeof(_g4_t_v15)) > _g4_s3 ? (40u + sizeof(_g4_t_v15)) : _g4_s3,
    _g4_s5 = (52u + sizeof(_g4_t_v16)) > _g4_s4 ? (52u + sizeof(_g4_t_v16)) : _g4_s4,
    _g4_s6 = (56u + sizeof(_g4_t_v17)) > _g4_s5 ? (56u + sizeof(_g4_t_v17)) : _g4_s5,
    _g4_s7 = (72u + sizeof(_g4_t_v18)) > _g4_s6 ? (72u + sizeof(_g4_t_v18)) : _g4_s6,
    _g4_s8 = (88u + sizeof(_g4_t_v19)) > _g4_s7 ? (88u + sizeof(_g4_t_v19)) : _g4_s7,
    _g4_s9 = (92u + sizeof(_g4_t_v20)) > _g4_s8 ? (92u + sizeof(_g4_t_v20)) : _g4_s8,
    _g4_s10 = (96u + sizeof(_g4_t_v21)) > _g4_s9 ? (96u + sizeof(_g4_t_v21)) : _g4_s9,
    _g4_s11 = (112u + sizeof(_g4_t_v22)) > _g4_s10 ? (112u + sizeof(_g4_t_v22)) : _g4_s10,
    _g4_s12 = (124u + sizeof(_g4_t_v23)) > _g4_s11 ? (124u + sizeof(_g4_t_v23)) : _g4_s11,
    _g4_s13 = (136u + sizeof(_g4_t_dest)) > _g4_s12 ? (136u + sizeof(_g4_t_dest)) : _g4_s12,
    _g4_s14 = (152u + sizeof(_g4_t_v25)) > _g4_s13 ? (152u + sizeof(_g4_t_v25)) : _g4_s13,
    _g4_s15 = (153u + sizeof(_g4_t_v26)) > _g4_s14 ? (153u + sizeof(_g4_t_v26)) : _g4_s14,
    _g4_s16 = (156u + sizeof(_g4_t_v27)) > _g4_s15 ? (156u + sizeof(_g4_t_v27)) : _g4_s15,
    _g4_s17 = (160u + sizeof(_g4_t_v28)) > _g4_s16 ? (160u + sizeof(_g4_t_v28)) : _g4_s16,
    _g4_s18 = (164u + sizeof(_g4_t_v29)) > _g4_s17 ? (164u + sizeof(_g4_t_v29)) : _g4_s17,
    _g4_s19 = (168u + sizeof(_g4_t_v30)) > _g4_s18 ? (168u + sizeof(_g4_t_v30)) : _g4_s18,
    _g4_s20 = (172u + sizeof(_g4_t_v31)) > _g4_s19 ? (172u + sizeof(_g4_t_v31)) : _g4_s19,
    _g4_s21 = (184u + sizeof(_g4_t_v32)) > _g4_s20 ? (184u + sizeof(_g4_t_v32)) : _g4_s20,
    _g4_s22 = (185u + sizeof(_g4_t_v33)) > _g4_s21 ? (185u + sizeof(_g4_t_v33)) : _g4_s21,
    _g4_s23 = (188u + sizeof(_g4_t_v34)) > _g4_s22 ? (188u + sizeof(_g4_t_v34)) : _g4_s22,
    _g4_s24 = (192u + sizeof(_g4_t_v35)) > _g4_s23 ? (192u + sizeof(_g4_t_v35)) : _g4_s23,
    _g4_s25 = (196u + sizeof(_g4_t_v36)) > _g4_s24 ? (196u + sizeof(_g4_t_v36)) : _g4_s24,
    _g4_s26 = (200u + sizeof(_g4_t_v37)) > _g4_s25 ? (200u + sizeof(_g4_t_v37)) : _g4_s25,
    _g4_s27 = (204u + sizeof(_g4_t_v38)) > _g4_s26 ? (204u + sizeof(_g4_t_v38)) : _g4_s26
  };
  alignas(16) uint8_t _g4_sf[_g4_s27];
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 0u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 4u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 4u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 40u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 52u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 56u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 72u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 88u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 92u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 96u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 112u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 124u);
  _g4_t_dest &dest = *reinterpret_cast<_g4_t_dest *>(_g4_sf + 136u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 152u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 153u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 156u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 160u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 164u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 168u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 172u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 184u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 185u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 188u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 192u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 196u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 200u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 204u);

  memset(dest, 0, sizeof(dest));
  if ( byte_20D5530 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5530) != 0 )
  {
    sub_902F90(&dword_20D5540);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5530);
    __cxa_atexit((void (*)(void *))sub_901820, &dword_20D5540, &unk_20D1280);
  }
  result = (char *)sub_8EB8C0(&dword_20D5540);
  v16 = (char)(uintptr_t)(result);
  if ( (uint8_t)(uintptr_t)(result) != 0 )
  {
    if ( byte_20D5530 == 0 )
    {
      result = (char *)_cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5530);
      if ( result != nullptr )
      {
        sub_902F90(&dword_20D5540);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5530);
        result = (char *)__cxa_atexit((void (*)(void *))sub_901820, &dword_20D5540, &unk_20D1280);
      }
    }
    if ( dword_20D5548 == 1 || a1 == 0 )
    {
      v2 = (char **)(off_20BB9C4);
LABEL_7:
      result = strcpy((char *)dest, *v2);
    }
  }
  else
  {
    if ( byte_20D5530 == 0 )
    {
      result = (char *)_cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5530);
      if ( result != nullptr )
      {
        sub_902F90(&dword_20D5540);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5530);
        result = (char *)__cxa_atexit((void (*)(void *))sub_901820, &dword_20D5540, &unk_20D1280);
      }
    }
    if ( dword_20D5548 == 3 || a1 == 0 )
    {
      v2 = (char **)(off_20BB9C8);
      goto LABEL_7;
    }
  }
  if ( LOBYTE(dest[0]) != 0 )
  {
    v19 = nullptr;
    v20 = nullptr;
    LOWORD(v30) = -1;
    v21 = nullptr;
    BYTE2(v30) = 127;
    v25 = 1;
    v26 = 0;
    HIBYTE(v30) |= 1u;
    v31[0] = 0;
    v31[1] = 0;
    gameswf::String::resize((gameswf::String::Self *)&v25, 6);
    if ( v25 == -1 )
    {
      v3 = v27;
      v4 = v29;
    }
    else
    {
      v3 = (char *)v25;
      v4 = (gameswf::Self *)&v26;
    }
    gameswf::Strcpy_s(v4, v3, (gameswf::Self *)"toTime", v13);
    v30 |= 0x7FFFFFu;
    v22[0] = 0;
    v22[1] = 0;
    gameswf::ASValue::setString((gameswf::ASValue::Self *)v22, (const char *)dest);
    gameswf::ASValue::opAssign((gameswf::ASValue::Self *)v31, (const gameswf::ASValue::Self *)v22);
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v22);
    v17 = &v25;
    sub_61FE30((int *)&v19, &v17);
    v32 = 1;
    v33 = 0;
    LOWORD(v37) = -1;
    v38[0] = 0;
    BYTE2(v37) = 127;
    HIBYTE(v37) |= 1u;
    v38[1] = 0;
    if ( a1 != 0 )
    {
      gameswf::String::resize((gameswf::String::Self *)&v32, 8);
      if ( v32 == -1 )
      {
        v8 = v34;
        v9 = v36;
      }
      else
      {
        v8 = (char *)v32;
        v9 = (gameswf::Self *)&v33;
      }
      gameswf::Strcpy_s(v9, v8, (gameswf::Self *)"fromTime", v14);
      v37 |= 0x7FFFFFu;
      if ( v16 != 0 )
        v10 = (const char *)(uintptr_t)(off_20BB9C8[0]);
      else
        v10 = (const char *)(uintptr_t)(off_20BB9C4[0]);
      v23[0] = 0;
      v23[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v23, v10);
      gameswf::ASValue::opAssign((gameswf::ASValue::Self *)v38, (const gameswf::ASValue::Self *)v23);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v23);
      v18 = &v32;
      if ( v20 == v21 )
      {
        sub_61FE30((int *)&v19, &v18);
      }
      else
      {
        v11 = nullptr;
        if ( v20 != nullptr )
        {
          *v20 = &v32;
          v11 = v20;
        }
        v20 = v11 + 1;
      }
    }
    v5 = (char *)(uintptr_t)(off_20BB9CC[0]);
    if ( byte_20D2B90 == 0 )
    {
      v15 = (char *)(uintptr_t)(off_20BB9CC[0]);
      v7 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2B90);
      v5 = v15;
      if ( v7 != 0 )
      {
        sub_793360(&unk_20D2B98);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2B90);
        __cxa_atexit((void (*)(void *))sub_77D630, &unk_20D2B98, &unk_20D1280);
        v5 = v15;
      }
    }
    v6 = nullptr;
    if ( byte_20D2B9C == 0 )
      v6 = &unk_20D2B98;
    sub_7B84B0(v6, 1, v5, &v19, 0);
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v38);
    if ( v32 == -1 && (v37 & 0x1000000) != 0 )
      gameswf::free_internal(v36, v35, v12);
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v31);
    if ( v25 == -1 && (v30 & 0x1000000) != 0 )
      gameswf::free_internal(v29, v28, v12);
    result = v19;
    if ( v19 != nullptr )
      return (char *)sub_4EB870((int)(uintptr_t)(v19));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: nullsub_93  (binary VA: 0x62fce8)
// Original: nullsub_93
// ----------------------------------------------------------------------------
void nullsub_93()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_62FCF0  (binary VA: 0x62fcf0)
// Original: sub_62FCF0
// ----------------------------------------------------------------------------
int * sub_62FCF0()
{
  char v0;
  int *result;
  int *v2;
  int v3;
  int v4;
  int v5;
  unsigned int v6;
  unsigned int v7;
  int v8;
  int v9;
  int v10;
  unsigned int v11;
  unsigned int v12;
  int v13;
  int v14;

  if ( byte_20D5CB0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5CB0) != 0 )
  {
    sub_96F310(&dword_20D5CC0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5CB0);
    __cxa_atexit((void (*)(void *))sub_9AC0D0, &dword_20D5CC0, &unk_20D1280);
  }
  v0 = byte_20D5CC4;
  result = nullptr;
  if ( byte_20D5CC4 == 0 )
    result = (int *)(&dword_20D5CC0);
  if ( *((uint8_t *)result + 32) != 0 )
  {
    if ( byte_20D5CB0 == 0 )
    {
      if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5CB0) != 0 )
      {
        sub_96F310(&dword_20D5CC0);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5CB0);
        __cxa_atexit((void (*)(void *))sub_9AC0D0, &dword_20D5CC0, &unk_20D1280);
      }
      v0 = byte_20D5CC4;
    }
    v2 = nullptr;
    if ( v0 == 0 )
      v2 = (int *)(&dword_20D5CC0);
    sub_96F3E0(v2);
    v3 = dword_20D5804;
    v4 = dword_20D5800;
    v5 = dword_20D5800;
    if ( (unsigned int)(dword_20D5804 - dword_20D5800) >> 2 != 0 )
    {
      v6 = 0;
      v7 = 0;
      while ( 1 )
      {
        v8 = *(uint32_t *)(v4 + 4 * v6);
        if ( v8 != 0 )
        {
          sub_97E970(v8, dword_20D76B0);
          v5 = dword_20D5800;
          v3 = dword_20D5804;
        }
        v6 = ++v7;
        if ( v7 >= (v3 - v5) >> 2 )
          break;
        v4 = v5;
      }
    }
    v9 = dword_20D57E4;
    v10 = dword_20D57E0;
    if ( (unsigned int)(dword_20D57E4 - dword_20D57E0) >> 2 != 0 )
    {
      v3 = dword_20D57E0;
      v11 = 0;
      v12 = 0;
      while ( 1 )
      {
        if ( *(uint32_t *)(v5 + 4 * v11) != 0 )
        {
          sub_97E970(*(uint32_t *)(v10 + 4 * v11), dword_20D76E0);
          v3 = dword_20D57E0;
          v9 = dword_20D57E4;
        }
        v11 = ++v12;
        if ( v12 >= (v9 - v3) >> 2 )
          break;
        v5 = dword_20D5800;
        v10 = v3;
      }
    }
    v13 = dword_20D76E0;
    v14 = sub_8F0680(v3);
    return (int *)sub_97E970(v14, v13);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_62FEE0  (binary VA: 0x62fee0)
// Original: sub_62FEE0
// ----------------------------------------------------------------------------
char * sub_62FEE0()
{
  char *result;
  int v1;
  int v2;
  int v3;
  unsigned int v4;
  unsigned int i;
  int v6;
  unsigned int v7;
  unsigned int v8;
  int v9;
  uint8_t *v10;
  bool v11;
  int v12;
  uint32_t *v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  unsigned int v19;

  result = (char *)dword_20D57C0;
  if ( dword_20D57C0 == 0 )
  {
    result = (char *)(&byte_20DDDF5);
    if ( byte_20DDDF5 == 0 )
    {
      v1 = dword_20D5804;
      v2 = dword_20D5800;
      v3 = (dword_20D5804 - dword_20D5800) >> 2;
      if ( v3 != 0 )
      {
        v4 = 0;
        for ( i = 0; i != v3; v4 = i )
        {
          v6 = *(uint32_t *)(dword_20D5800 + 4 * v4);
          if ( v6 != 0 && *(uint8_t *)(v6 + 2897) != 0 )
          {
            *(uint8_t *)(v6 + 2897) = 0;
            v19 = i;
            goto LABEL_8;
          }
          ++i;
        }
        v19 = (dword_20D57F0 + 1) % i;
        dword_20D57F0 = v19;
LABEL_8:
        v7 = 0;
        v8 = 0;
        do
        {
          v9 = 4 * v7;
          v10 = *(uint8_t **)(v2 + 4 * v7);
          if ( v10 != nullptr )
          {
            v11 = true;
            if ( v10[1916] == 0 && v10[1102] == 0 )
              v11 = (v10[1875] & 0x40) != 0;
            v12 = sub_8F0680(v2);
            v13 = (uint32_t *)(dword_20D5800 + v9);
            v14 = dword_20D58C4;
            *(uint32_t *)(*v13 + 420) = -(!v11 && v8 != v19 && *(uint32_t *)(v12 + 2296) != *v13);
            G4_VCALL<void>(*v13, 24, v14);
            v2 = dword_20D5800;
            v1 = dword_20D5804;
          }
          v7 = ++v8;
        }
        while ( v8 < (v1 - v2) >> 2 );
      }
      result = (char *)(&byte_20D186E);
      dword_20D57D0 = 0;
      dword_20D57D4 = 0;
      if ( byte_20D186E == 0 )
      {
        sub_978270(*(uint32_t *)(dword_20DDDC0 + 868));
        v16 = sub_8F0680(v15);
        G4_VCALL<void>(v16, 24, dword_20D58C4);
        v18 = sub_8F0680(v17);
        return (char *)G4_VCALL<int>(v18, 352);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6300A0  (binary VA: 0x6300a0)
// Original: sub_6300A0
// ----------------------------------------------------------------------------
int sub_6300A0(int a1)
{
  uint32_t *v1;
  int v2;
  int result;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  typedef const char *_g4_t_v9;
  typedef const char *_g4_t_v10;
  typedef const char *_g4_t_v11;
  typedef int _g4_t_v12;
  typedef char *_g4_t_v13;
  typedef int _g4_t_v14;
  typedef char *_g4_t_v15;
  typedef int _g4_t_v16;
  typedef char *_g4_t_v17;
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (8u + sizeof(_g4_t_v9)) > _g4_s0 ? (8u + sizeof(_g4_t_v9)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v10)) > _g4_s1 ? (8u + sizeof(_g4_t_v10)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v11)) > _g4_s2 ? (8u + sizeof(_g4_t_v11)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v12)) > _g4_s3 ? (28u + sizeof(_g4_t_v12)) : _g4_s3,
    _g4_s5 = (36u + sizeof(_g4_t_v13)) > _g4_s4 ? (36u + sizeof(_g4_t_v13)) : _g4_s4,
    _g4_s6 = (40u + sizeof(_g4_t_v14)) > _g4_s5 ? (40u + sizeof(_g4_t_v14)) : _g4_s5,
    _g4_s7 = (48u + sizeof(_g4_t_v15)) > _g4_s6 ? (48u + sizeof(_g4_t_v15)) : _g4_s6,
    _g4_s8 = (52u + sizeof(_g4_t_v16)) > _g4_s7 ? (52u + sizeof(_g4_t_v16)) : _g4_s7,
    _g4_s9 = (60u + sizeof(_g4_t_v17)) > _g4_s8 ? (60u + sizeof(_g4_t_v17)) : _g4_s8
  };
  alignas(16) uint8_t _g4_sf[_g4_s9];
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 8u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 8u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 8u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 28u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 36u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 40u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 48u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 52u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 60u);

  v1 = (uint32_t *)sub_8F0680(a1);
  if ( G4_VCALL<int>(v1, 456) != 0
    && (result = v1[468], v4 = v1[469], (result & 0x100) != 0)
    && result >= 0
    && (v4 & 1) == 0
    && (v4 & 4) == 0
    || (result = G4_VCALL<int>(v1, 456)) != 0 && ((result = v1[468]) & 0x800) != 0 )
  {
    if ( (result & 0x800000) != 0 )
    {
      v5 = sub_8F0680(v2);
      v6 = G4_VCALL<int>(v5, 456);
      v7 = 1;
      sub_AB7AC0((int)(uintptr_t)(&v12), (glf::Self *)"Ambulance");
      if ( glf::Stricmp(*(glf::Self **)(v6 + 408), v13, v9) != 0 )
      {
        sub_AB7AC0((int)(uintptr_t)(&v14), (glf::Self *)"Scooter");
        if ( glf::Stricmp(*(glf::Self **)(v6 + 408), v15, v10) != 0 )
        {
          sub_AB7AC0((int)(uintptr_t)(&v16), (glf::Self *)"Taxi");
          v8 = glf::Stricmp(*(glf::Self **)(v6 + 408), v17, v11);
          LOBYTE(v8) = v8 == 0;
          v7 = v8;
          g4_std::string::Destroy(&v17);
        }
        g4_std::string::Destroy(&v15);
      }
      g4_std::string::Destroy(&v13);
      result = v7;
      if ( (uint8_t)v7 != 0 )
      {
        result = dword_20D57C0;
        if ( dword_20D57C0 == 0 )
        {
          result = (int)(uintptr_t)(&byte_20DDDF5);
          if ( byte_20DDDF5 == 0 )
            return ((sub_671880(dword_20D58C4)), (int)0);
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_630250  (binary VA: 0x630250)
// Original: sub_630250
// ----------------------------------------------------------------------------
unsigned int sub_630250()
{
  unsigned int result;
  int v1;
  unsigned int v2;
  unsigned int v3;

  result = dword_20D57C0;
  if ( dword_20D57C0 == 0 )
  {
    result = (unsigned int)(uintptr_t)(&byte_20DDDF5);
    if ( byte_20DDDF5 == 0 )
    {
      v1 = dword_20D5810;
      result = (unsigned int)(dword_20D5814 - dword_20D5810) >> 2;
      if ( result != 0 )
      {
        v2 = 0;
        v3 = 0;
        do
        {
          ++v3;
          (*(void (**)(uint32_t, int))(**(uint32_t **)(v1 + 4 * v2) + 24))(*(uint32_t *)(v1 + 4 * v2), dword_20D58C4);
          v1 = *(uint32_t *)((char *)&reinterpret_cast<G4Elf32Sym *>(stru_1B814)->st_size + (uint32_t)(uintptr_t)(&dword_20B9FF4));
          v2 = v3;
          result = (*(uint32_t *)(&reinterpret_cast<G4Elf32Sym *>(stru_1B814)->st_info + (uint32_t)(uintptr_t)(&dword_20B9FF4)) - v1) >> 2;
        }
        while ( v3 < result );
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6302E0  (binary VA: 0x6302e0)
// Original: sub_6302E0
// ----------------------------------------------------------------------------
void sub_6302E0()
{
  dword_20D5840 = 0;
}

// ----------------------------------------------------------------------------
// Function: sub_630300  (binary VA: 0x630300)
// Original: sub_630300
// ----------------------------------------------------------------------------
void sub_630300()
{
  float v0; // xmm0_4
  float *v1;
  int *v2;
  float v3; // xmm1_4
  int v4;
  float v5; // xmm0_4
  int v6;
  char v7;
  uint8_t *v8;
  char v9;
  float *v10;
  char v11; // di
  float v12;

  if ( byte_20BADE4 == 0 )
    goto LABEL_2;
  if ( byte_20D5DA0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5DA0) != 0 )
  {
    sub_9BA6C0(&dword_20D5DA8);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5DA0);
    __cxa_atexit((void (*)(void *))sub_9657F0, &dword_20D5DA8, &unk_20D1280);
  }
  v2 = nullptr;
  if ( byte_20D5DAC == 0 )
    v2 = (int *)(&dword_20D5DA8);
  if ( (uint8_t)sub_977B50(v2) == 0 || dword_20D57C0 != 0 || byte_20DDDF5 != 0 )
  {
LABEL_2:
    v0 = (float)*(int *)(dword_20DDDC0 + 1080) * 0.001f;
    if ( byte_20D4E40 == 0 )
    {
      v12 = (float)*(int *)(dword_20DDDC0 + 1080) * 0.001f;
      v0 = v12;
      if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
      {
        sub_9C9CC0(&unk_20D4E60);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
        __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
        v0 = v12;
      }
    }
    v1 = nullptr;
    if ( byte_20D4E64 == 0 )
      v1 = (float *)&unk_20D4E60;
    sub_9A2B80(v1, v0);
  }
  else
  {
    v3 = (float)*(int *)(dword_20DDDC0 + 1080) * 0.001f;
    v4 = (int)(float)(119.99999f * (float)(*(float *)&dword_20D5850 + v3));
    v5 = (float)v4;
    *(float *)&dword_20D5850 = (float)(*(float *)&dword_20D5850 + v3) - (float)(0.008333334f * (float)v4);
    if ( v4 <= 240 )
    {
      if ( v4 <= 0 )
      {
        v5 = 1.0;
        v6 = 0;
      }
      else
      {
        v6 = v4 - 1;
      }
    }
    else
    {
      dword_20D5850 = 0;
      v6 = 239;
      v5 = 240.0;
    }
    do
    {
      v11 = *((uint8_t *)&reinterpret_cast<G4Elf32Sym *>(stru_1AE44)->st_size + (uint32_t)(uintptr_t)(&dword_20B9FF4));
      if ( v11 == 0 )
      {
        if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
        {
          sub_9C9CC0(&unk_20D4E60);
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
          __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
        }
        v11 = *((uint8_t *)&reinterpret_cast<G4Elf32Sym *>(stru_1AE44)->st_size + (uint32_t)(uintptr_t)(&dword_20B9FF4));
      }
      v7 = *(&reinterpret_cast<G4Elf32Sym *>(stru_1AE64)->st_info + (uint32_t)(uintptr_t)(&dword_20B9FF4));
      v8 = nullptr;
      if ( v7 == 0 )
        v8 = (uint8_t *)(&unk_20D4E60);
      v9 = v8[75];
      if ( v6 != 0 )
        v9 = 0;
      v8[76] = v9;
      if ( v11 == 0 )
      {
        if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
        {
          sub_9C9CC0(&unk_20D4E60);
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
          __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
        }
        v7 = *(&reinterpret_cast<G4Elf32Sym *>(stru_1AE64)->st_info + (uint32_t)(uintptr_t)(&dword_20B9FF4));
      }
      v10 = nullptr;
      if ( v7 == 0 )
        v10 = (float *)&unk_20D4E60;
      --v6;
      sub_9A2B80(v10, v3 / v5);
    }
    while ( v6 != -1 );
  }
}

// ----------------------------------------------------------------------------
// Function: sub_630650  (binary VA: 0x630650)
// Original: sub_630650
// ----------------------------------------------------------------------------
int sub_630650(unsigned int a1)
{
  int v1;
  unsigned int v2;
  int v3;
  int result;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;

  v1 = dword_20D5810;
  if ( (unsigned int)(dword_20D5814 - dword_20D5810) >> 2 != 0 )
  {
    a1 = 0;
    v2 = 0;
    do
    {
      ++v2;
      sub_870650(*(uint32_t *)(v1 + 4 * a1));
      v1 = *(uint32_t *)((char *)&reinterpret_cast<G4Elf32Sym *>(stru_1B814)->st_size + (uint32_t)(uintptr_t)(&dword_20B9FF4));
      a1 = v2;
    }
    while ( v2 < (*(uint32_t *)(&reinterpret_cast<G4Elf32Sym *>(stru_1B814)->st_info + (uint32_t)(uintptr_t)(&dword_20B9FF4)) - v1) >> 2 );
  }
  v3 = sub_8F0680(a1);
  result = G4_VCALL<int>(v3, 208);
  if ( (uint8_t)result == 0 )
  {
    v6 = sub_8F0680(v5);
    result = dword_20DDD80;
    if ( dword_20DDD80 >= (unsigned int)(*(uint32_t *)(v6 + 2908) + 250) )
    {
      *(uint32_t *)(v6 + 2908) = dword_20DDD80;
      if ( G4_VCALL<int>(v6, 456) != 0 )
      {
        v7 = *(uint32_t *)(v6 + 1872);
        v8 = *(uint32_t *)(v6 + 1876);
        if ( (v7 & 0x100) != 0 && v7 >= 0 && (v8 & 1) == 0 && (v8 & 4) == 0 )
          return ((sub_9AC2C0(v6, 0)), (int)0);
      }
      if ( *(uint8_t *)(v6 + 3201) != 0 )
        return ((sub_9AC2C0(v6, 0)), (int)0);
      if ( *(uint8_t *)(v6 + 3202) != 0 )
        return ((sub_9AC2C0(v6, 0)), (int)0);
      v9 = sub_629B10(v6);
      v10 = v9;
      if ( v9 == 0 || G4_VCALL<uint8_t>(v9, 212) == 0 )
        return ((sub_9AC2C0(v6, 0)), (int)0);
      else
        return ((sub_9AC2C0(v6, v10)), (int)0);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_630780  (binary VA: 0x630780)
// Original: sub_630780
// ----------------------------------------------------------------------------
int sub_630780()
{
  int *v0;
  int result;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  bool v9; // cc
  int v10;
  uint32_t *v11;
  volatile int32_t *v12;
  unsigned int *v13;
  int v14;
  uint8_t *v15;
  int v16;
  int v17;
  uint8_t *v18;
  char v19;
  int v20;
  int v21;
  int i;
  int v23;
  int v24;

  if ( byte_20D3BA0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3BA0) != 0 )
  {
    sub_971D40(&dword_20D3BC0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3BA0);
    __cxa_atexit((void (*)(void *))sub_964D30, &dword_20D3BC0, &unk_20D1280);
  }
  v0 = nullptr;
  if ( byte_20D3BC4 == 0 )
    v0 = (int *)(&dword_20D3BC0);
  result = G4_VCALL<int>(v0, 8, dword_20D58C4);
  v23 = dword_20D58F0;
  if ( dword_20D58F0 != 0 )
  {
    result = *(uint32_t *)(dword_20D58F0 + 636);
    if ( result > 0 )
    {
      for ( i = 0; i < (int32_t)*(uint32_t *)(v23 + 636); ++i )
      {
        v2 = 0;
        v3 = *(uint32_t *)(v23 + 104 * i + 20);
        *(uint32_t *)(v23 + 104 * i + 48) = 0;
        if ( v3 > 0 )
        {
          v4 = *(uint32_t *)(v23 + 104 * i + 40);
          if ( (int)--*(uint32_t *)(v4 + 24) >= 0 )
            v2 = *(uint32_t *)(v4 + 24);
          *(uint32_t *)(v4 + 24) = v2;
          v5 = 0;
          if ( *(int *)(*(uint32_t *)(v23 + 104 * i + 40) + 24) > 0 )
          {
            while ( 1 )
            {
              ++v5;
              v8 = *(uint32_t *)(v23 + 104 * i + 48) + 1;
              v9 = v5 < (int32_t)*(uint32_t *)(v23 + 104 * i + 20);
              *(uint32_t *)(v23 + 104 * i + 48) = v8;
              if ( !v9 )
                break;
              v6 = *(uint32_t *)(v23 + 104 * i + 40) + 32 * v5;
              --*(uint32_t *)(v6 + 24);
              v7 = 0;
              if ( *(int *)(v6 + 24) >= 0 )
                v7 = *(uint32_t *)(v6 + 24);
              *(uint32_t *)(v6 + 24) = v7;
              if ( *(int *)(*(uint32_t *)(v23 + 104 * i + 40) + 32 * v5 + 24) <= 0 )
                goto LABEL_19;
            }
            v10 = 2 * (3 * v8 - 3);
            v2 = 0;
            if ( v10 <= 0 )
              goto LABEL_17;
LABEL_20:
            v11 = *(uint32_t **)(v23 + 104 * i + 100);
            v11[7] = *(uint32_t *)(v23 + 104 * i + 32);
            v11[5] = v10;
            v11[4] = 0;
            v11[6] = 0;
            v12 = *(volatile int32_t **)(v23 + 104 * i + 96);
            v13 = nullptr;
            if ( v12 != nullptr )
            {
              __sync_add_and_fetch(v12 + 1, 1u);
              v13 = *(unsigned int **)(v23 + 104 * i + 96);
            }
            v14 = glitch::video::IBuffer::mapInternal((glitch::video::IBuffer::Self *)v13, 2u, 0, v13[5], 0);
            v24 = v14;
            if ( *(int *)(v23 + 104 * i + 20) > 0 )
            {
              v21 = v14 + 24;
              v15 = (uint8_t *)(v14 + 27);
              v16 = 0;
              v20 = v14 + 60;
              do
              {
                v19 = 0;
                v17 = *(uint32_t *)(v23 + 104 * i + 40) + 32 * v16;
                if ( *(uint8_t *)(v17 + 28) == 0 )
                  v19 = (int)(float)((float)((float)*(int *)(v17 + 24) / (float)*(int *)(v23 + 104 * i + 8)) * 232.0);
                v18 = &v15[-v21];
                ++v16;
                *v15 = v19;
                v15 += 72;
                v18[v20] = v19;
              }
              while ( v16 < (int32_t)*(uint32_t *)(v23 + 104 * i + 20) );
            }
            if ( v24 != 0 )
              glitch::video::IBuffer::unmap((glitch::video::IBuffer::Self *)v12);
            v2 = 1;
            if ( v12 != nullptr )
              sub_5459C0(v12);
            goto LABEL_17;
          }
LABEL_19:
          v2 = 0;
          v10 = 2 * (3 * *(uint32_t *)(v23 + 104 * i + 48) - 3);
          if ( v10 > 0 )
            goto LABEL_20;
        }
LABEL_17:
        result = (*(int (**)(uint32_t, int))(**(uint32_t **)(v23 + 104 * i + 104) + 76))(
                   *(uint32_t *)(v23 + 104 * i + 104),
                   v2);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_630A10  (binary VA: 0x630a10)
// Original: sub_630A10
// ----------------------------------------------------------------------------
int * sub_630A10()
{
  int *v0;
  int *result;
  int v2;

  if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
  {
    sub_5B3AF0((int)(uintptr_t)(&dword_20D4A60));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
    __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
  }
  v0 = nullptr;
  if ( byte_20D4A64 == 0 )
    v0 = (int *)(&dword_20D4A60);
  sub_5D8200((int)(uintptr_t)(v0));
  result = (int *)(&dword_20D6190);
  v2 = dword_20D6190;
  if ( dword_20D5860 != dword_20D6190 )
  {
    if ( dword_20D6190 != 0 )
      result = (int *)G4_VCALL<int>(dword_20D6190, 392);
    dword_20D5860 = v2;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_630AE0  (binary VA: 0x630ae0)
// Original: sub_630AE0
// ----------------------------------------------------------------------------
bool sub_630AE0(int a1)
{
  return (dword_20D5780 == 0) == a1 % (int32_t)dword_20BAD60;
}

// ----------------------------------------------------------------------------
// Function: sub_630B10  (binary VA: 0x630b10)
// Original: sub_630B10
// ----------------------------------------------------------------------------
uint32_t * sub_630B10(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_204B4A8);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_630B30  (binary VA: 0x630b30)
// Original: sub_630B30
// ----------------------------------------------------------------------------
int sub_630B30(int a1)
{
  *(uint8_t *)(a1 + 21) = 1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_630B40  (binary VA: 0x630b40)
// Original: sub_630B40
// ----------------------------------------------------------------------------
int sub_630B40(int a1, int a2)
{
  *(uint32_t *)(a1 + 8) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_630B50  (binary VA: 0x630b50)
// Original: sub_630B50
// ----------------------------------------------------------------------------
int sub_630B50(int a1)
{
  return *(uint32_t *)(a1 + 8);
}

// ----------------------------------------------------------------------------
// Function: sub_630B60  (binary VA: 0x630b60)
// Original: sub_630B60
// ----------------------------------------------------------------------------
uint32_t * sub_630B60(uint32_t *a1)
{
  a1[1] = 0;
  *a1 = (uint32_t)(uintptr_t)(&off_204B588);
  a1[2] = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_630B90  (binary VA: 0x630b90)
// Original: sub_630B90
// ----------------------------------------------------------------------------
char * sub_630B90(int a1)
{
  *(uint32_t *)(a1 + 4) = 0;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_204B5C8);
  *(uint32_t *)(a1 + 8) = 0;
  *(uint8_t *)(a1 + 12) = 0;
  byte_20D186E = 1;
  return (char *)(&byte_20D186E);
}

// ----------------------------------------------------------------------------
// Function: sub_630BF0  (binary VA: 0x630bf0)
// Original: sub_630BF0
// ----------------------------------------------------------------------------
int sub_630BF0(int a1)
{
  uint32_t *v1;
  int v2;
  int v3;
  char *v4;
  int v5;
  unsigned int v6;
  unsigned int v7;
  unsigned int v8;
  int v9;
  unsigned int v10;
  int v11;
  int v12;
  int v13;
  int result;
  typedef int _g4_t_v15;
  typedef int _g4_t_v16;
  typedef int _g4_t_v17;
  typedef unsigned int _g4_t_v18;
  typedef unsigned int _g4_t_v19[9];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (4u + sizeof(_g4_t_v15)) > _g4_s0 ? (4u + sizeof(_g4_t_v15)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v16)) > _g4_s1 ? (8u + sizeof(_g4_t_v16)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v17)) > _g4_s2 ? (12u + sizeof(_g4_t_v17)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v18)) > _g4_s3 ? (12u + sizeof(_g4_t_v18)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v19)) > _g4_s4 ? (24u + sizeof(_g4_t_v19)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 4u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 8u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 12u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 12u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 24u);

  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_204B608);
  *(uint32_t *)(a1 + 20) = a1 + 12;
  *(uint32_t *)(a1 + 24) = a1 + 12;
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint8_t *)(a1 + 32) = 1;
  *(uint32_t *)(a1 + 40) = 0;
  *(uint32_t *)(a1 + 48) = 1;
  *(uint32_t *)(a1 + 60) = -1;
  *(uint32_t *)(a1 + 64) = 0;
  *(uint32_t *)(a1 + 68) = 0;
  *(uint32_t *)(a1 + 72) = 0;
  *(uint32_t *)(a1 + 76) = 0;
  *(uint32_t *)(a1 + 80) = 0;
  *(uint32_t *)(a1 + 84) = 0;
  *(uint32_t *)(a1 + 88) = 0;
  *(uint32_t *)(a1 + 92) = 0;
  *(uint32_t *)(a1 + 96) = 0;
  *(uint32_t *)(a1 + 100) = 0;
  *(uint32_t *)(a1 + 104) = 0;
  *(uint32_t *)(a1 + 108) = 0;
  *(uint32_t *)(a1 + 112) = 0;
  *(uint32_t *)(a1 + 116) = 0;
  *(uint32_t *)(a1 + 120) = 0;
  *(uint32_t *)(a1 + 124) = (uint32_t)(uintptr_t)(&dword_213B814);
  *(uint32_t *)(a1 + 128) = -1;
  *(uint32_t *)(a1 + 136) = -1;
  *(uint32_t *)(a1 + 140) = -1;
  *(uint32_t *)(a1 + 144) = -1;
  *(uint32_t *)(a1 + 148) = 0;
  *(uint32_t *)(a1 + 152) = -1;
  *(uint32_t *)(a1 + 412) = -1;
  *(uint32_t *)(a1 + 416) = -1;
  *(uint32_t *)(a1 + 420) = -1;
  *(uint32_t *)(a1 + 424) = -1;
  *(uint32_t *)(a1 + 428) = -1;
  *(uint8_t *)(a1 + 432) = 1;
  *(uint32_t *)(a1 + 436) = 0;
  *(uint32_t *)(a1 + 440) = 0;
  *(uint8_t *)(a1 + 444) = 0;
  *(uint8_t *)(a1 + 445) = 0;
  *(uint8_t *)(a1 + 446) = 0;
  *(uint8_t *)(a1 + 447) = 0;
  *(uint8_t *)(a1 + 448) = 0;
  *(uint8_t *)(a1 + 449) = 0;
  *(uint8_t *)(a1 + 450) = 0;
  *(uint8_t *)(a1 + 451) = 0;
  *(uint8_t *)(a1 + 452) = 0;
  *(uint32_t *)(a1 + 456) = 0;
  *(uint32_t *)(a1 + 460) = 0;
  *(uint32_t *)(a1 + 464) = 0;
  *(uint32_t *)(a1 + 468) = 0;
  *(uint32_t *)(a1 + 472) = 0;
  *(uint32_t *)(a1 + 476) = 0;
  *(uint32_t *)(a1 + 480) = 0;
  *(uint8_t *)(a1 + 484) = 0;
  *(uint8_t *)(a1 + 485) = 0;
  *(uint8_t *)(a1 + 486) = 0;
  *(uint32_t *)(a1 + 492) = 0;
  v1 = (uint32_t *)sub_4EBC30(4u, 1);
  *(uint32_t *)(a1 + 44) = (uint32_t)(uintptr_t)(v1);
  *v1 = 0;
  v2 = sub_4EBBF0(0x90u, 1);
  sub_668A60(v2);
  *(uint32_t *)(a1 + 52) = v2;
  v3 = sub_4EBBF0(0x34u, 1);
  sub_671EC0(v3);
  v4 = *(char **)(a1 + 460);
  *(uint32_t *)(a1 + 56) = v3;
  v19[0] = 4;
  v19[1] = 0xFFFFFFFF;
  v5 = dword_20D9980;
  v17 = *(uint32_t *)(a1 + 456);
  v6 = (int)(uintptr_t)(&v4[-v17]) >> 3;
  if ( dword_20D9980 > v6 )
  {
    sub_6209C0(a1 + 456, v4, dword_20D9980 - v6, v19);
    v4 = *(char **)(a1 + 460);
    v17 = *(uint32_t *)(a1 + 456);
    v6 = (int)(uintptr_t)(&v4[-v17]) >> 3;
  }
  else if ( dword_20D9980 < v6 )
  {
    v4 = (char *)(v17 + 8 * dword_20D9980);
    *(uint32_t *)(a1 + 460) = (uint32_t)(uintptr_t)(v4);
    v6 = (8 * v5) >> 3;
  }
  if ( v6 != 0 )
  {
    v7 = 0;
    v8 = (int)(uintptr_t)(&v4[-v17]) >> 3;
    v9 = dword_20D9970;
    v18 = dword_20D9A20;
    v15 = dword_20D9A10;
    v16 = dword_20D9A60;
    v10 = 0;
    do
    {
      v11 = *(uint32_t *)(v9 + 164 * v7 + 8);
      if ( v11 >= 0 && v11 < v18 )
      {
        v12 = *(uint32_t *)(v15 + 32 * v11 + 12);
        if ( v12 != 0 )
        {
          if ( v12 >= 0 && v12 < v16 )
            ++*(uint32_t *)(a1 + 472);
        }
        else
        {
          ++*(uint32_t *)(a1 + 468);
        }
      }
      v7 = ++v10;
    }
    while ( v10 < v8 );
  }
  v13 = opNew(0x3Cu);
  sub_8EA810(v13);
  *(uint32_t *)(a1 + 492) = v13;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_630F80  (binary VA: 0x630f80)
// Original: sub_630F80
// ----------------------------------------------------------------------------
int sub_630F80(int a1)
{
  int v1;
  int result;

  v1 = *(uint32_t *)(dword_20D93B0 + 8);
  result = sub_8F0680(a1);
  *(uint32_t *)(result + 3396) = v1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_630FC0  (binary VA: 0x630fc0)
// Original: sub_630FC0
// ----------------------------------------------------------------------------
int sub_630FC0()
{
  int *v0;

  if ( byte_20D2CF0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2CF0) != 0 )
  {
    sub_6E55D0(&dword_20D2D00);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2CF0);
    __cxa_atexit((void (*)(void *))sub_6D4BF0, &dword_20D2D00, &unk_20D1280);
  }
  v0 = nullptr;
  if ( byte_20D2D0C == 0 )
    v0 = (int *)(&dword_20D2D00);
  return sub_6E5770(v0, 0);
}

// ----------------------------------------------------------------------------
// Function: sub_631060  (binary VA: 0x631060)
// Original: sub_631060
// ----------------------------------------------------------------------------
int sub_631060(int a1)
{
  *(uint8_t *)(a1 + 450) = 1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_631070  (binary VA: 0x631070)
// Original: sub_631070
// ----------------------------------------------------------------------------
bool sub_631070(int a1)
{
  bool result;

  result = false;
  if ( *(uint32_t *)(a1 + 52) != 0 )
    return sub_669490(*(uint32_t *)(a1 + 52)) != 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6310A0  (binary VA: 0x6310a0)
// Original: sub_6310A0
// ----------------------------------------------------------------------------
int sub_6310A0(int a1, int a2, int a3)
{
  *(uint32_t *)(a1 + 420) = a2;
  *(uint32_t *)(a1 + 424) = a3;
  *(uint8_t *)(a1 + 450) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6310C0  (binary VA: 0x6310c0)
// Original: sub_6310C0
// ----------------------------------------------------------------------------
int sub_6310C0(int a1, int a2)
{
  int result;

  result = a1;
  if ( a2 >= 0 && a2 < (unsigned int)dword_20D9980 )
    return sub_6249C0(a1, a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6310F0  (binary VA: 0x6310f0)
// Original: sub_6310F0
// ----------------------------------------------------------------------------
int sub_6310F0(int a1, int a2, int a3, char a4, char a5)
{
  int v5;
  bool v6;
  int *v7;
  char *v8;
  void *v9;
  int v10;
  int v12;
  int v13;
  typedef int _g4_t_v14;
  typedef const char *_g4_t_v15[8];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (7u + sizeof(_g4_t_v14)) > _g4_s0 ? (7u + sizeof(_g4_t_v14)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v15)) > _g4_s1 ? (12u + sizeof(_g4_t_v15)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 7u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 12u);

  v5 = *(uint32_t *)(a1 + 52);
  if ( v5 != 0 )
  {
    *(uint32_t *)(a1 + 140) = -1;
    *(uint32_t *)(a1 + 136) = -1;
    *(uint32_t *)(a1 + 144) = -1;
    sub_66F290(v5, a2, a3, a4, a5);
    v6 = byte_20D33C0 == 0;
    *(uint8_t *)(a1 + 444) = 0;
    *(uint32_t *)(a1 + 128) = -1;
    if ( v6 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D33C0) != 0 )
    {
      sub_55B1B0((int)(uintptr_t)(&dword_20D33E0));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D33C0);
      __cxa_atexit((void (*)(void *))sub_5785F0, &dword_20D33E0, &unk_20D1280);
    }
    v7 = nullptr;
    if ( byte_20D33E4 == 0 )
      v7 = (int *)(&dword_20D33E0);
    *((uint8_t *)v7 + 203) = 0;
  }
  v8 = (char *)&unk_1B15112;
  if ( a2 >= 0 && a2 < (unsigned int)dword_20D9980 )
    v8 = (char *)sub_655550(a2);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v14) + 1, v8, (int)(uintptr_t)(&v14));
  g4_std::string::construct_copy(v15, (char *)&v14 + 1);
  if ( byte_20D2560 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2560) != 0 )
  {
    sub_56E5D0((int)(uintptr_t)(&unk_20D2580));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2560);
    __cxa_atexit((void (*)(void *))sub_57A380, &unk_20D2580, &unk_20D1280);
  }
  v9 = nullptr;
  if ( byte_20D2584 == 0 )
    v9 = &unk_20D2580;
  sub_585EC0((int)(uintptr_t)(v9), v15);
  g4_std::string::Destroy(v15);
  if ( *(uint8_t *)(sub_8F0680(v10) + 5467) == 0 && g4_std::string::compare((int)(uintptr_t)(&v14) + 1, "c1m03_shoptutorial") == 0 )
  {
    v13 = sub_8F0680(v12);
    sub_909BC0(v13);
  }
  return ((g4_std::string::Destroy((char *)&v14 + 1)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_631310  (binary VA: 0x631310)
// Original: sub_631310
// ----------------------------------------------------------------------------
int sub_631310(int a1, char a2, char a3)
{
  int result;
  int v4;
  int v5;

  result = a1;
  v4 = *(uint32_t *)(a1 + 52);
  if ( v4 != 0 )
  {
    v5 = *(uint32_t *)(v4 + 36);
    *(uint8_t *)(a1 + 432) = a2;
    *(uint32_t *)(a1 + 428) = v5;
    *(uint8_t *)(a1 + 485) = a3;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_631340  (binary VA: 0x631340)
// Original: sub_631340
// ----------------------------------------------------------------------------
uint32_t * sub_631340(uint32_t *a1, int a2, int a3, int a4)
{
  uint32_t *result;
  int v5;

  result = a1;
  v5 = a1[13];
  if ( v5 != 0 )
  {
    a1[35] = a2;
    a1[34] = a3;
    a1[36] = a4;
    a1[104] = *(uint32_t *)(v5 + 36);
    return (uint32_t *)sub_6690D0(v5);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6313C0  (binary VA: 0x6313c0)
// Original: sub_6313C0
// ----------------------------------------------------------------------------
int sub_6313C0(int a1, int a2)
{
  return (int)(uintptr_t)(g4_std::string::assign_str(a1 + 124, a2));
}

// ----------------------------------------------------------------------------
// Function: sub_6313F0  (binary VA: 0x6313f0)
// Original: sub_6313F0
// ----------------------------------------------------------------------------
int sub_6313F0(int a1)
{
  return a1 + 124;
}

// ----------------------------------------------------------------------------
// Function: sub_631400  (binary VA: 0x631400)
// Original: sub_631400
// ----------------------------------------------------------------------------
int sub_631400(int a1)
{
  int v1;
  int v2;
  int v3;

  *(uint8_t *)(a1 + 445) = *(uint8_t *)(sub_8F0680(v1) + 190);
  v3 = sub_8F0680(v2);
  return G4_VCALL<int>(v3, 260, 1);
}

// ----------------------------------------------------------------------------
// Function: sub_631450  (binary VA: 0x631450)
// Original: sub_631450
// ----------------------------------------------------------------------------
int sub_631450(int a1)
{
  int v1;
  int v2;

  v2 = sub_8F0680(v1);
  return G4_VCALL<int>(v2, 260, *(uint8_t *)(a1 + 445));
}

// ----------------------------------------------------------------------------
// Function: sub_631490  (binary VA: 0x631490)
// Original: sub_631490
// ----------------------------------------------------------------------------
int sub_631490(int a1)
{
  int v1;
  int v2;
  int result;

  *(uint8_t *)(a1 + 446) = *(uint8_t *)(sub_8F0680(v1) + 1943);
  result = sub_8F0680(v2);
  *(uint8_t *)(result + 2534) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6314D0  (binary VA: 0x6314d0)
// Original: sub_6314D0
// ----------------------------------------------------------------------------
int sub_6314D0(int a1)
{
  int v1;
  char v2; // si
  int result;

  v2 = *(uint8_t *)(a1 + 446);
  result = sub_8F0680(v1);
  *(uint8_t *)(result + 2534) = v2;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_631510  (binary VA: 0x631510)
// Original: sub_631510
// ----------------------------------------------------------------------------
int sub_631510(int a1)
{
  int result;

  result = *(uint32_t *)(a1 + 52);
  if ( result != 0 )
    return sub_6694B0(*(uint32_t *)(a1 + 52));
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_631540  (binary VA: 0x631540)
// Original: sub_631540
// ----------------------------------------------------------------------------
int sub_631540(int a1)
{
  int result;

  result = *(uint32_t *)(a1 + 52);
  if ( result != 0 )
    return sub_6694C0(*(uint32_t *)(a1 + 52));
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_631570  (binary VA: 0x631570)
// Original: sub_631570
// ----------------------------------------------------------------------------
int sub_631570(int a1)
{
  int result;

  result = *(uint32_t *)(a1 + 52);
  if ( result != 0 )
    return ((sub_669150(*(uint32_t *)(a1 + 52))), (int)0);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6315F0  (binary VA: 0x6315f0)
// Original: sub_6315F0
// ----------------------------------------------------------------------------
int sub_6315F0(int a1)
{
  return *(uint32_t *)(a1 + 128);
}

// ----------------------------------------------------------------------------
// Function: sub_631600  (binary VA: 0x631600)
// Original: sub_631600
// ----------------------------------------------------------------------------
int sub_631600(int a1, int a2)
{
  int v2;
  int result;
  int v4;
  int v5;
  int v6;

  v2 = *(uint32_t *)(a1 + 64);
  result = ((int32_t)(*(uint32_t *)(a1 + 68) - v2)) >> 2;
  v4 = result - 1;
  if ( result - 1 >= 0 )
  {
    if ( a2 >= (int32_t)(*(uint32_t *)(v2 + 4 * (result - 1))) )
    {
      --result;
    }
    else
    {
      v5 = 4 * result - 8;
      while ( --v4 != -1 )
      {
        v6 = *(uint32_t *)(v2 + v5);
        v5 -= 4;
        if ( v6 <= a2 )
          return v4;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_631660  (binary VA: 0x631660)
// Original: sub_631660
// ----------------------------------------------------------------------------
int sub_631660(int a1, int a2)
{
  int v2;
  int result;
  int v4;
  unsigned int v5;

  v2 = a2;
  result = 0;
  if ( a2 >= 0 )
  {
    v4 = *(uint32_t *)(a1 + 64);
    v5 = ((int32_t)(*(uint32_t *)(a1 + 68) - v4)) >> 2;
    if ( v5 != 0 )
    {
      if ( a2 >= v5 )
        v2 = v5 - 1;
      return *(uint32_t *)(v4 + 4 * v2);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6316A0  (binary VA: 0x6316a0)
// Original: sub_6316A0
// ----------------------------------------------------------------------------
int sub_6316A0(int a1)
{
  return ((int32_t)(*(uint32_t *)(a1 + 68) - *(uint32_t *)(a1 + 64))) >> 2;
}

// ----------------------------------------------------------------------------
// Function: sub_6316B0  (binary VA: 0x6316b0)
// Original: sub_6316B0
// ----------------------------------------------------------------------------
int * sub_6316B0(int *a1, int a2, int a3)
{
  int v3;
  int v4;
  char **v5;
  int v6;
  int v7;
  char *v8;
  char *v9;
  char *v10;
  uint32_t *v11;

  if ( a3 < 0 || (v3 = *(uint32_t *)(a2 + 76), a3 >= (unsigned int)(-1431655765 * ((*(uint32_t *)(a2 + 80) - v3) >> 2))) )
  {
    *a1 = 0;
    a1[1] = 0;
    a1[2] = 0;
  }
  else
  {
    v4 = 0;
    v5 = (char **)(v3 + 12 * a3);
    v6 = 0;
    v7 = (v5[1] - *v5) >> 2;
    *a1 = 0;
    a1[1] = 0;
    a1[2] = 0;
    if ( v7 != 0 )
    {
      v4 = 4 * v7;
      v6 = sub_4EB830(4 * v7);
    }
    *a1 = v6;
    a1[1] = v6;
    a1[2] = v6 + v4;
    v8 = v5[1];
    v9 = *v5;
    if ( v8 != v9 )
    {
      v10 = v9;
      v11 = (uint32_t *)v6;
      do
      {
        if ( v11 != nullptr )
          *v11 = *(uint32_t *)v10;
        v10 += 4;
        ++v11;
      }
      while ( v8 != v10 );
      v6 += 4 * ((unsigned int)(v8 - (v9 + 4)) >> 2) + 4;
    }
    a1[1] = v6;
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6317B0  (binary VA: 0x6317b0)
// Original: sub_6317B0
// ----------------------------------------------------------------------------
int sub_6317B0()
{
  return dword_20D5690;
}

// ----------------------------------------------------------------------------
// Function: sub_6317D0  (binary VA: 0x6317d0)
// Original: sub_6317D0
// ----------------------------------------------------------------------------
int sub_6317D0(int a1)
{
  int v1;
  int v2;
  int v3;
  grapher::ActorManager::Self *v4;
  int *v5;
  char *v6;
  int *v7;
  char *v8;
  size_t v9;
  char *v10;
  g4_cxa_guard_t *v11;
  int v12;
  int *v13;
  int *v14;
  void *v15;
  int v16;
  void *v17;
  int *v18;
  vox::EmitterHandle::Self *v19;
  int *v20;
  int result;
  int *v22;
  bool v23;
  int *v24;
  char *v25;
  void *v26;
  int v27;
  int v28;
  char *v29;
  char *v30;
  size_t v31;
  const char *v32;
  grapher::ActorContext::Self *v33;
  int v34;
  int *v35;
  g4_cxa_guard_t *v36;
  int *v37;
  char *j;
  int *v39;
  char *v40;
  int *v41;
  int *v42;
  int Microseconds;
  int v44;
  uint32_t v45;
  int *v46;
  int v47;
  int v48;
  const char *v49;
  bool v50;
  bool v51;
  const char *v52;
  int v53;
  int v54;
  glitch::os::Timer::Self *v55;
  typedef char *_g4_t_s;
  typedef void *_g4_t_obj;
  typedef const char *_g4_t_v58;
  typedef grapher::ActorManager::Self *_g4_t_v59;
  typedef grapher::ActorManager::Self *_g4_t_v60;
  typedef int _g4_t_v61;
  typedef g4_cxa_guard_t *_g4_t_v62;
  typedef g4_cxa_guard_t *_g4_t_v63;
  typedef int _g4_t_i;
  typedef char *_g4_t_v65;
  typedef uint32_t _g4_t_v66[71];
  enum : size_t {
    _g4_s0 = 432u,
    _g4_s1 = (0u + sizeof(_g4_t_s)) > _g4_s0 ? (0u + sizeof(_g4_t_s)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_obj)) > _g4_s1 ? (4u + sizeof(_g4_t_obj)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v58)) > _g4_s2 ? (32u + sizeof(_g4_t_v58)) : _g4_s2,
    _g4_s4 = (36u + sizeof(_g4_t_v59)) > _g4_s3 ? (36u + sizeof(_g4_t_v59)) : _g4_s3,
    _g4_s5 = (36u + sizeof(_g4_t_v60)) > _g4_s4 ? (36u + sizeof(_g4_t_v60)) : _g4_s4,
    _g4_s6 = (40u + sizeof(_g4_t_v61)) > _g4_s5 ? (40u + sizeof(_g4_t_v61)) : _g4_s5,
    _g4_s7 = (40u + sizeof(_g4_t_v62)) > _g4_s6 ? (40u + sizeof(_g4_t_v62)) : _g4_s6,
    _g4_s8 = (44u + sizeof(_g4_t_v63)) > _g4_s7 ? (44u + sizeof(_g4_t_v63)) : _g4_s7,
    _g4_s9 = (48u + sizeof(_g4_t_i)) > _g4_s8 ? (48u + sizeof(_g4_t_i)) : _g4_s8,
    _g4_s10 = (78u + sizeof(_g4_t_v65)) > _g4_s9 ? (78u + sizeof(_g4_t_v65)) : _g4_s9,
    _g4_s11 = (80u + sizeof(_g4_t_v66)) > _g4_s10 ? (80u + sizeof(_g4_t_v66)) : _g4_s10
  };
  alignas(16) uint8_t _g4_sf[_g4_s11];
  _g4_t_s &s = *reinterpret_cast<_g4_t_s *>(_g4_sf + 0u);
  _g4_t_obj &obj = *reinterpret_cast<_g4_t_obj *>(_g4_sf + 4u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 32u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 36u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 36u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 40u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 40u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 44u);
  _g4_t_i &i = *reinterpret_cast<_g4_t_i *>(_g4_sf + 48u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 78u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 80u);

  v1 = *(uint32_t *)(a1 + 416);
  if ( v1 >= 0 && v1 < (unsigned int)dword_20D9980 )
  {
    v2 = dword_20D9970;
    v3 = dword_20D9970 + 164 * v1;
    v59 = *(grapher::ActorManager::Self **)(v3 + 108);
    if ( (int)(uintptr_t)(v59) > 0 )
    {
      v4 = nullptr;
      while ( 1 )
      {
        v8 = *(char **)(*(uint32_t *)(v2 + 164 * v1 + 104) + 4 * (uint32_t)(uintptr_t)(v4));
        g4_std::string::construct_from_cstr((int)(uintptr_t)(v66), "gamedata/leveldesign/", (int)(uintptr_t)(&v65));
        v9 = strlen(v8);
        g4_std::string::append((int)(uintptr_t)(v66), v8, v9);
        v10 = (char *)v66[0];
        if ( *((uint8_t *)&reinterpret_cast<G4Elf32Sym *>(stru_1AA54)->st_size + (uint32_t)(uintptr_t)(&dword_20B9FF4)) == 0
          && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
        {
          sub_5B3AF0((int)(uintptr_t)(&dword_20D4A60));
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
          __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
        }
        v5 = nullptr;
        if ( *(&reinterpret_cast<G4Elf32Sym *>(stru_1AA64)->st_info + (uint32_t)(uintptr_t)(&dword_20B9FF4)) == 0 )
          v5 = (int *)(&dword_20D4A60);
        sub_5C1350(v5, v10, 1);
        v6 = (char *)v66[0];
        if ( *((uint8_t *)&reinterpret_cast<G4Elf32Sym *>(stru_1B0C4)->st_size + (uint32_t)(uintptr_t)(&dword_20B9FF4)) == 0
          && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D50C0) != 0 )
        {
          sub_AABA80(dword_20D50C8);
          *((uint8_t *)&reinterpret_cast<G4Elf32Sym *>(stru_1B0E4)->st_size + (uint32_t)(uintptr_t)(&dword_20B9FF4)) = 0;
          dword_20D50C8[0] = (int)(uintptr_t)(&off_2049AE8);
          dword_20D50DC = (int)((uint32_t)(uintptr_t)&off_2049AFC);
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D50C0);
          __cxa_atexit((void (*)(void *))sub_5E7AD0, dword_20D50C8, &unk_20D1280);
        }
        v7 = nullptr;
        if ( *((uint8_t *)&reinterpret_cast<G4Elf32Sym *>(stru_1B0E4)->st_size + (uint32_t)(uintptr_t)(&dword_20B9FF4)) == 0 )
          v7 = (int *)(dword_20D50C8);
        v4 = (grapher::ActorManager::Self *)((char *)v4 + 1);
        sub_AB03D0((int)(uintptr_t)(v7), v6);
        g4_std::string::Destroy(v66);
        if ( v59 == v4 )
          break;
        v2 = dword_20D9970;
        v1 = *(uint32_t *)(a1 + 416);
      }
      v1 = *(uint32_t *)(a1 + 416);
      v2 = dword_20D9970;
      v3 = dword_20D9970 + 164 * v1;
    }
    v61 = *(uint32_t *)(v3 + 116);
    if ( v61 > 0 )
    {
      v28 = 0;
      while ( 1 )
      {
        v29 = *(char **)(*(uint32_t *)(v2 + 164 * v1 + 112) + 4 * v28);
        v30 = (char *)sub_854A80();
        g4_std::string::construct_from_cstr((int)(uintptr_t)(v66), v30, (int)(uintptr_t)(&v65) + 1);
        v31 = strlen(v29);
        g4_std::string::append((int)(uintptr_t)(v66), v29, v31);
        v32 = (const char *)v66[0];
        v33 = *(grapher::ActorContext::Self **)(a1 + 36);
        if ( *((uint8_t *)&reinterpret_cast<G4Elf32Sym *>(stru_1BB54)->st_size + (uint32_t)(uintptr_t)(&dword_20B9FF4)) == 0 )
        {
          v58 = (const char *)v66[0];
          v34 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5B50);
          v32 = v58;
          if ( v34 != 0 )
          {
            grapher::ActorManager::Construct((grapher::ActorManager::Self *)&unk_20D5B60);
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5B50);
            __cxa_atexit((void (*)(void *))grapher::ActorManager::Destroy, &unk_20D5B60, &unk_20D1280);
            v32 = v58;
          }
        }
        ++v28;
        grapher::ActorManager::Unload((grapher::ActorManager::Self *)&unk_20D5B60, v32, v33);
        g4_std::string::Destroy(v66);
        if ( v61 == v28 )
          break;
        v2 = dword_20D9970;
        v1 = *(uint32_t *)(a1 + 416);
      }
    }
    if ( *(uint32_t *)(a1 + 36) != 0 )
      grapher::ActorContext::Reset(*(grapher::ActorContext::Self **)(a1 + 36));
    for ( i = 0; i != 4; ++i )
    {
      if ( *((uint8_t *)&reinterpret_cast<G4Elf32Sym *>(stru_1AA54)->st_size + (uint32_t)(uintptr_t)(&dword_20B9FF4)) == 0
        && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
      {
        sub_5B3AF0((int)(uintptr_t)(&dword_20D4A60));
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
        __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
      }
      v35 = nullptr;
      if ( *(&reinterpret_cast<G4Elf32Sym *>(stru_1AA64)->st_info + (uint32_t)(uintptr_t)(&dword_20B9FF4)) == 0 )
        v35 = (int *)(&dword_20D4A60);
      v36 = *(g4_cxa_guard_t **)(sub_5B4440((int)(uintptr_t)(v35), i) + 8);
      if ( v36 != nullptr )
      {
        v11 = v36;
        while ( 1 )
        {
          v37 = (int *)G4_VCALL<int>(v11, 16);
          if ( v37 != nullptr )
            break;
LABEL_15:
          v11 = (g4_cxa_guard_t *)v11[12];
          if ( v11 == nullptr )
            goto LABEL_16;
        }
        while ( v37 != (int *)(uintptr_t)(&dword_20D61E8) )
        {
          v37 = (int *)v37[1];
          if ( v37 == nullptr )
            goto LABEL_15;
        }
        v63 = v11;
        for ( j = (char *)v11; ; j = (char *)v60 )
        {
          s = j;
          v39 = (int *)(*(int (**)(uint32_t))(*(uint32_t *)j + 16))((uint32_t)(uintptr_t)(j));
          v62 = nullptr;
          if ( v39 != nullptr )
          {
            v62 = v63;
            if ( v39 != (int *)(uintptr_t)(&dword_20DE814) )
            {
              do
              {
                v39 = (int *)v39[1];
                if ( v39 == nullptr )
                {
                  v62 = nullptr;
                  goto LABEL_79;
                }
              }
              while ( v39 != (int *)(uintptr_t)(&dword_20DE814) );
              v62 = v63;
            }
          }
LABEL_79:
          v60 = (grapher::ActorManager::Self *)v63[12];
          if ( v60 != nullptr )
          {
            v40 = (char *)v63[12];
            while ( 1 )
            {
              s = v40;
              v41 = (int *)(*(int (**)(uint32_t))(*(uint32_t *)v40 + 16))((uint32_t)(uintptr_t)(v40));
              if ( v41 != nullptr )
                break;
LABEL_96:
              v40 = *((char **)v40 + 12);
              if ( v40 == nullptr )
                goto LABEL_85;
            }
            while ( v41 != (int *)(uintptr_t)(&dword_20D61E8) )
            {
              v41 = (int *)v41[1];
              if ( v41 == nullptr )
                goto LABEL_96;
            }
LABEL_85:
            v60 = (grapher::ActorManager::Self *)v40;
          }
          if ( v62 != nullptr && *((uint8_t *)v62 + 180) != 0 )
          {
            if ( *((uint8_t *)v62 + 181) != 0 )
            {
              if ( *((uint8_t *)v62 + 188) != 0 )
              {
                v46 = (int *)G4_VCALL<int>(v62, 16);
                if ( v46 != nullptr )
                {
                  if ( v46 == (int *)(uintptr_t)(&dword_20D68D0) )
                  {
LABEL_106:
                    v48 = sub_8F0680(v47);
                    if ( (g4_cxa_guard_t *)G4_VCALL<int>(v48, 456) == v62 )
                    {
                      v49 = "Jetpack";
                      v52 = *(const char **)(G4_VCALL<int>(v62, 16) + 8);
                      v53 = 8;
                      do
                      {
                        if ( v53 == 0 )
                          break;
                        v50 = *v52 < (unsigned int)*v49;
                        v51 = *v52++ == *v49++;
                        --v53;
                      }
                      while ( v51 );
                      v54 = (char)((!v50 && !v51) - v50);
                      v55 = (glitch::os::Timer::Self *)sub_8F0680(v53);
                      sub_90C010(v55, v54 == 0);
                    }
                  }
                  else
                  {
                    while ( 1 )
                    {
                      v46 = (int *)v46[1];
                      if ( v46 == nullptr )
                        break;
                      if ( v46 == (int *)(uintptr_t)(&dword_20D68D0) )
                        goto LABEL_106;
                    }
                  }
                }
              }
              G4_VCALL<void>(v62, 124);
              if ( *((uint8_t *)&reinterpret_cast<G4Elf32Sym *>(stru_1AA54)->st_size + (uint32_t)(uintptr_t)(&dword_20B9FF4)) == 0
                && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
              {
                sub_5B3AF0((int)(uintptr_t)(&dword_20D4A60));
                _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
                __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
              }
              v42 = nullptr;
              if ( *(&reinterpret_cast<G4Elf32Sym *>(stru_1AA64)->st_info + (uint32_t)(uintptr_t)(&dword_20B9FF4)) == 0 )
                v42 = (int *)(&dword_20D4A60);
              G4_VCALL<void>(v42, 12, v63);
            }
            else
            {
              Microseconds = glf::GetMicroseconds((glf::Self *)s);
              v44 = G4_VCALL<int>(v62, 44);
              sprintf((char *)v66, "FROM_MISSION_%s_%u", v44, Microseconds);
              sub_C17C30((int)(uintptr_t)(v62), (char *)v66);
              v45 = *v62;
              *((uint8_t *)v62 + 180) = 0;
              (*(void (**)(g4_cxa_guard_t *, int, int))(v45 + 40))(v62, 32, 1);
            }
          }
          if ( v60 == nullptr )
            break;
          v63 = (g4_cxa_guard_t *)v60;
        }
      }
LABEL_16:
      ;
    }
    v12 = *(uint32_t *)(a1 + 416);
    if ( byte_20D5160 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5160) != 0 )
    {
      sub_6DFAA0(&dword_20D5180);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5160);
      __cxa_atexit((void (*)(void *))sub_6FCB10, &dword_20D5180, &unk_20D1280);
    }
    v13 = nullptr;
    if ( byte_20D5184 == 0 )
      v13 = (int *)(&dword_20D5180);
    sub_6DFD30(v13, v12);
    if ( byte_20D5160 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5160) != 0 )
    {
      sub_6DFAA0(&dword_20D5180);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5160);
      __cxa_atexit((void (*)(void *))sub_6FCB10, &dword_20D5180, &unk_20D1280);
    }
    v14 = nullptr;
    if ( byte_20D5184 == 0 )
      v14 = (int *)(&dword_20D5180);
    v15 = &unk_1B15112;
    sub_705140(v14, 0);
    v16 = *(uint32_t *)(a1 + 416);
    if ( v16 >= 0 && v16 < (unsigned int)dword_20D9980 )
      v15 = (void *)sub_655550(*(uint32_t *)(a1 + 416));
    if ( byte_20D3530 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3530) != 0 )
    {
      sub_ACCC60((int)(uintptr_t)(&unk_20D3540));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3530);
      __cxa_atexit((void (*)(void *))sub_ACDC20, &unk_20D3540, &unk_20D1280);
    }
    v17 = nullptr;
    obj = v15;
    if ( byte_20D3544 == 0 )
      v17 = &unk_20D3540;
    sub_ACE050((int)(uintptr_t)(v17));
  }
  if ( byte_20D5220 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5220) != 0 )
  {
    sub_976230(&dword_20D5240);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5220);
    __cxa_atexit((void (*)(void *))sub_992DE0, &dword_20D5240, &unk_20D1280);
  }
  v18 = nullptr;
  if ( byte_20D5248 == 0 )
    v18 = (int *)(&dword_20D5240);
  v19 = (vox::EmitterHandle::Self *)sub_977870(v18, obj);
  sub_99BC10(v19);
  if ( byte_20D33C0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D33C0) != 0 )
  {
    sub_55B1B0((int)(uintptr_t)(&dword_20D33E0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D33C0);
    __cxa_atexit((void (*)(void *))sub_5785F0, &dword_20D33E0, &unk_20D1280);
  }
  v20 = nullptr;
  if ( byte_20D33E4 == 0 )
    v20 = (int *)(&dword_20D33E0);
  result = sub_55C500((int)(uintptr_t)(v20));
  if ( result != 0 && (result = a1, *(uint8_t *)(a1 + 448) != 0) )
  {
    if ( byte_20D33C0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D33C0) != 0 )
    {
      sub_55B1B0((int)(uintptr_t)(&dword_20D33E0));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D33C0);
      __cxa_atexit((void (*)(void *))sub_5785F0, &dword_20D33E0, &unk_20D1280);
    }
    v22 = nullptr;
    if ( byte_20D33E4 == 0 )
      v22 = (int *)(&dword_20D33E0);
    v23 = sub_55C500((int)(uintptr_t)(v22)) == 3;
    if ( byte_20D33C0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D33C0) != 0 )
    {
      sub_55B1B0((int)(uintptr_t)(&dword_20D33E0));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D33C0);
      __cxa_atexit((void (*)(void *))sub_5785F0, &dword_20D33E0, &unk_20D1280);
    }
    v24 = nullptr;
    if ( byte_20D33E4 == 0 )
      v24 = (int *)(&dword_20D33E0);
    sub_55C4F0((int)(uintptr_t)(v24), 0);
    v25 = *(char **)(dword_20D92F0 + 560);
    if ( byte_20D2D50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50) != 0 )
    {
      sub_7D7730(&unk_20D2D60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
      __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
    }
    v26 = nullptr;
    if ( byte_20D2D64 == 0 )
      v26 = &unk_20D2D60;
    sub_7A08C0(v26, v25, 1, v23, -1, -1);
    v27 = a1;
  }
  else
  {
    v27 = a1;
    *(uint8_t *)(a1 + 450) = 1;
  }
  *(uint8_t *)(v27 + 448) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_632350  (binary VA: 0x632350)
// Original: sub_632350
// ----------------------------------------------------------------------------
int sub_632350(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_632350)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_632470  (binary VA: 0x632470)
// Original: sub_632470
// ----------------------------------------------------------------------------
int sub_632470(int a1, int a2)
{
  int result;
  int v3;

  result = 0;
  if ( a2 >= 0 && a2 < (int32_t)dword_20D9980 && dword_20D9980 == ((int32_t)(*(uint32_t *)(a1 + 460) - *(uint32_t *)(a1 + 456))) >> 3 )
  {
    v3 = *(uint32_t *)(dword_20D9970 + 164 * a2 + 68);
    if ( v3 >= 0 && v3 < (unsigned int)dword_20D9A80 )
      return *(uint32_t *)(dword_20D9A70 + 20 * v3 + 12);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_632510  (binary VA: 0x632510)
// Original: sub_632510
// ----------------------------------------------------------------------------
const char * sub_632510(int a1)
{
  uint32_t *v1;
  int v2;
  const char *result;
  int v4;

  if ( byte_20D2D50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50) != 0 )
  {
    sub_7D7730(&unk_20D2D60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
    __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D2D64 == 0 )
    v1 = (uint32_t *)(&unk_20D2D60);
  v2 = v1[18];
  result = nullptr;
  if ( v2 >= 0 && v2 < (int32_t)dword_20D9980 && dword_20D9980 == ((int32_t)(*(uint32_t *)(a1 + 460) - *(uint32_t *)(a1 + 456))) >> 3 )
  {
    v4 = *(uint32_t *)(dword_20D9970 + 164 * v2 + 68);
    if ( v4 >= 0 && v4 < (unsigned int)dword_20D9A80 )
      return sub_AC5E50(*(uint32_t **)(dword_20DDDC0 + 864), *(uint32_t *)(dword_20D9A70 + 20 * v4 + 16));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_632640  (binary VA: 0x632640)
// Original: sub_632640
// ----------------------------------------------------------------------------
int sub_632640(int a1)
{
  *(uint8_t *)(a1 + 449) = 1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_632650  (binary VA: 0x632650)
// Original: sub_632650
// ----------------------------------------------------------------------------
int sub_632650(uint32_t *a1)
{
  int v1;
  int result;

  v1 = *(uint32_t *)(a1[13] + 36);
  result = 0;
  if ( v1 >= 0 && v1 < (int32_t)dword_20D9980 && dword_20D9980 == ((int32_t)(a1[115] - a1[114])) >> 3 )
    return *(uint8_t *)(dword_20D9970 + 164 * v1 + 133);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6326E0  (binary VA: 0x6326e0)
// Original: sub_6326E0
// ----------------------------------------------------------------------------
int sub_6326E0(uint32_t *a1)
{
  int v1;
  int result;

  v1 = *(uint32_t *)(a1[13] + 36);
  result = 1;
  if ( v1 >= 0 && v1 < (int32_t)dword_20D9980 && dword_20D9980 == ((int32_t)(a1[115] - a1[114])) >> 3 )
    return *(uint8_t *)(dword_20D9970 + 164 * v1 + 132);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_632770  (binary VA: 0x632770)
// Original: sub_632770
// ----------------------------------------------------------------------------
int sub_632770(uint32_t *a1)
{
  int v1;
  int result;

  v1 = *(uint32_t *)(a1[13] + 36);
  result = 0;
  if ( v1 >= 0 && v1 < (int32_t)dword_20D9980 && dword_20D9980 == ((int32_t)(a1[115] - a1[114])) >> 3 )
    return *(uint8_t *)(dword_20D9970 + 164 * v1 + 134);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_632800  (binary VA: 0x632800)
// Original: sub_632800
// ----------------------------------------------------------------------------
int sub_632800(uint32_t *a1)
{
  int v1;
  int result;

  v1 = *(uint32_t *)(a1[13] + 36);
  result = 0;
  if ( v1 >= 0 && v1 < (int32_t)dword_20D9980 && dword_20D9980 == ((int32_t)(a1[115] - a1[114])) >> 3 )
    return *(uint8_t *)(dword_20D9970 + 164 * v1 + 135);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_632890  (binary VA: 0x632890)
// Original: sub_632890
// ----------------------------------------------------------------------------
bool sub_632890(int a1, int a2)
{
  bool result;

  result = false;
  if ( a2 >= 0 && a2 < (int32_t)dword_20D9980 )
    return dword_20D9980 == ((int32_t)(*(uint32_t *)(a1 + 460) - *(uint32_t *)(a1 + 456))) >> 3;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6328E0  (binary VA: 0x6328e0)
// Original: sub_6328E0
// ----------------------------------------------------------------------------
int sub_6328E0()
{
  return dword_20D9980;
}

// ----------------------------------------------------------------------------
// Function: sub_632900  (binary VA: 0x632900)
// Original: sub_632900
// ----------------------------------------------------------------------------
int sub_632900(int a1, int a2)
{
  int result;
  int v3;

  result = 0;
  if ( a2 >= 0 && a2 < (int32_t)dword_20D9980 )
  {
    v3 = *(uint32_t *)(a1 + 456);
    if ( dword_20D9980 == ((int32_t)(*(uint32_t *)(a1 + 460) - v3)) >> 3 )
      return v3 + 8 * a2;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_632960  (binary VA: 0x632960)
// Original: sub_632960
// ----------------------------------------------------------------------------
int * sub_632960(int a1, int a2, int a3)
{
  int *result;
  int v4;
  int v5;

  result = (int *)a2;
  if ( a2 >= 0 && a2 < (int32_t)dword_20D9980 )
  {
    v4 = *(uint32_t *)(a1 + 456);
    if ( dword_20D9980 == ((int32_t)(*(uint32_t *)(a1 + 460) - v4)) >> 3 )
    {
      result = (int *)(v4 + 8 * a2);
      if ( result != nullptr )
      {
        v5 = *result;
        *result = a3;
        if ( a3 != v5 )
          *(uint8_t *)(a1 + 484) = 1;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6329F0  (binary VA: 0x6329f0)
// Original: sub_6329F0
// ----------------------------------------------------------------------------
int sub_6329F0(int a1, int a2)
{
  int v2;
  int result;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int *v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int *v18;
  int v19;
  int v20;
  int v21;
  int v22;
  int v23;
  int v24;
  int v25;
  int v26;
  int v27;
  int v29;
  bool v31;
  int v32;

  if ( a2 >= 0 && a2 < (int32_t)dword_20D9980 )
  {
    v2 = *(uint32_t *)(a1 + 456);
    if ( dword_20D9980 == ((int32_t)(*(uint32_t *)(a1 + 460) - v2)) >> 3 )
    {
      v18 = (int *)(v2 + 8 * a2);
      if ( v18 != nullptr )
      {
        result = dword_20D9970 + 164 * a2;
        v19 = *v18;
        v20 = *(uint32_t *)(result + 48);
        if ( *v18 != 4 )
          goto LABEL_24;
      }
      else
      {
        result = dword_20D9970 + 164 * a2;
        v20 = *(uint32_t *)(result + 48);
      }
      v19 = v20;
LABEL_24:
      if ( v19 != 0 )
      {
        if ( v18 != nullptr )
        {
          v21 = *v18;
          if ( v21 != 4 )
            v20 = v21;
        }
        if ( v20 == 5 )
        {
          v22 = *(uint32_t *)(result + 44);
          v23 = sub_8F0680(&dword_20D9970);
          v24 = sub_BDEDA0(v23 + 5468);
          result = sub_631600(a1, v24) + 1;
          if ( v22 <= result )
          {
            v25 = dword_20D9980;
            if ( a2 < (int32_t)dword_20D9980 )
              goto LABEL_31;
          }
        }
        return result;
      }
    }
  }
  result = 164 * a2 + dword_20D9970;
  v32 = result;
  v4 = *(uint32_t *)(result + 40);
  if ( v4 <= 0 )
    return result;
  v5 = *(uint32_t *)(result + 36);
  v31 = true;
  v6 = 0;
  v7 = dword_20D9980;
  do
  {
    while ( 1 )
    {
      v8 = *(uint32_t *)(v5 + 4 * v6);
      if ( v8 < 0 )
        goto LABEL_6;
      if ( v8 >= (int32_t)dword_20D9980 )
        goto LABEL_6;
      v9 = *(uint32_t *)(a1 + 456);
      v7 = ((int32_t)(*(uint32_t *)(a1 + 460) - v9)) >> 3;
      if ( dword_20D9980 == v7 )
      {
        v10 = (int *)(v9 + 8 * v8);
        if ( v10 != nullptr )
        {
          v7 = *v10;
          v11 = *(uint32_t *)(dword_20D9970 + 164 * v8 + 48);
          if ( v7 != 4 )
            goto LABEL_12;
        }
        else
        {
          v11 = *(uint32_t *)(dword_20D9970 + 164 * v8 + 48);
        }
        v7 = v11;
LABEL_12:
        if ( v31 )
          break;
      }
LABEL_6:
      if ( v4 == ++v6 )
        goto LABEL_14;
    }
    v31 = v7 == 3;
    ++v6;
  }
  while ( v4 != v6 );
LABEL_14:
  v29 = *(uint32_t *)(v32 + 44);
  v12 = sub_8F0680(v7);
  result = sub_BDEDA0(v12 + 5468);
  v13 = *(uint32_t *)(a1 + 64);
  v14 = ((int32_t)(*(uint32_t *)(a1 + 68) - v13)) >> 2;
  v15 = v14 - 1;
  if ( v14 - 1 >= 0 )
  {
    if ( result >= (int32_t)(*(uint32_t *)(v13 + 4 * (v14 - 1))) )
    {
      --v14;
    }
    else
    {
      v16 = 4 * v14 - 8;
      while ( --v15 != -1 )
      {
        v17 = *(uint32_t *)(v13 + v16);
        v16 -= 4;
        if ( result >= v17 )
        {
          v14 = v15;
          break;
        }
      }
    }
  }
  if ( v29 > v14 + 1 )
  {
    if ( v31 )
      return (int)(uintptr_t)(sub_632960(a1, a2, 5));
    return result;
  }
  if ( v31 && a2 >= 0 )
  {
    v25 = dword_20D9980;
    if ( a2 < (int32_t)dword_20D9980 )
    {
LABEL_31:
      v26 = *(uint32_t *)(a1 + 456);
      result = ((int32_t)(*(uint32_t *)(a1 + 460) - v26)) >> 3;
      if ( v25 == result )
      {
        result = v26 + 8 * a2;
        if ( result != 0 )
        {
          v27 = *(uint32_t *)result;
          *(uint32_t *)result = 1;
          if ( v27 != 1 )
            *(uint8_t *)(a1 + 484) = 1;
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_632CE0  (binary VA: 0x632ce0)
// Original: sub_632CE0
// ----------------------------------------------------------------------------
int sub_632CE0(int a1, int a2)
{
  int result;

  result = a1;
  if ( a2 >= 0 && a2 < (int32_t)dword_20D9980 && dword_20D9980 == ((int32_t)(*(uint32_t *)(a1 + 460) - *(uint32_t *)(a1 + 456))) >> 3 )
    return sub_6329F0(a1, a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_632D40  (binary VA: 0x632d40)
// Original: sub_632D40
// ----------------------------------------------------------------------------
int sub_632D40(int a1)
{
  int v2;
  int v3;
  int v4;
  int *v5;
  typedef int _g4_t_v7;
  typedef int (**_g4_t_v8)(int, int);
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v7)) > _g4_s0 ? (12u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v8)) > _g4_s1 ? (28u + sizeof(_g4_t_v8)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 12u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 28u);

  v2 = dword_20D9980;
  if ( (int32_t)dword_20D9980 > 0 )
  {
    v3 = 0;
    do
    {
      while ( (int32_t)dword_20D9980 <= v3 || dword_20D9980 != ((int32_t)(*(uint32_t *)(a1 + 460) - *(uint32_t *)(a1 + 456))) >> 3 )
      {
        if ( ++v3 == v2 )
          goto LABEL_7;
      }
      v4 = v3++;
      v7 = a1;
      sub_6329F0(a1, v4);
      a1 = v7;
    }
    while ( v3 != v2 );
  }
LABEL_7:
  if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
  {
    sub_5B3AF0((int)(uintptr_t)(&dword_20D4A60));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
    __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
  }
  v5 = nullptr;
  if ( byte_20D4A64 == 0 )
    v5 = (int *)(&dword_20D4A60);
  v8 = (int (**)(int, int))(uintptr_t)(&off_20308B0);
  return sub_5B4060((int)(uintptr_t)(v5), (int (***)(uint32_t, int, uint32_t))&v8);
}

// ----------------------------------------------------------------------------
// Function: sub_632E30  (binary VA: 0x632e30)
// Original: sub_632E30
// ----------------------------------------------------------------------------
unsigned int * sub_632E30(uint32_t *a1)
{
  unsigned int *result;
  char *v2;
  unsigned int v3[3];

  if ( a1[13] != 0 )
    sub_677820(a1[13]);
  result = (unsigned int *)&dword_20D9980;
  v2 = (char *)a1[114];
  a1[115] = (uint32_t)(uintptr_t)(v2);
  v3[0] = 4;
  v3[1] = 0xFFFFFFFF;
  if ( dword_20D9980 != 0 )
    return sub_6209C0((int)(uintptr_t)(a1 + 114), v2, dword_20D9980, v3);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_632EC0  (binary VA: 0x632ec0)
// Original: sub_632EC0
// ----------------------------------------------------------------------------
bool sub_632EC0(uint32_t *a1, int a2, int a3)
{
  bool result;
  int v4;
  int v5;
  char v6;
  int v7;
  int v8;

  result = false;
  if ( a2 >= 0 && a2 < (int32_t)dword_20D9980 )
  {
    v4 = a1[114];
    if ( dword_20D9980 == ((int32_t)(a1[115] - v4)) >> 3 )
    {
      v5 = *(uint32_t *)(v4 + 8 * a2 + 4);
      v6 = 0;
      v7 = *(uint32_t *)(dword_20D9970 + 164 * a2 + 80);
      v8 = a1[13];
      if ( v8 != 0 )
        v6 = sub_669090(v8, a2);
      result = a3 > v5;
      if ( v7 == 2 )
      {
        result = a3 < v5;
        if ( v6 != 0 )
          return a3 > v5;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_632F80  (binary VA: 0x632f80)
// Original: sub_632F80
// ----------------------------------------------------------------------------
bool sub_632F80(uint32_t *a1, int a2, int a3, int a4)
{
  bool result;
  char v5;
  int v6;
  int v7;

  result = false;
  if ( a2 >= 0 && a2 < (int32_t)dword_20D9980 && dword_20D9980 == ((int32_t)(a1[115] - a1[114])) >> 3 )
  {
    v5 = 0;
    v6 = *(uint32_t *)(dword_20D9970 + 164 * a2 + 80);
    v7 = a1[13];
    if ( v7 != 0 )
      v5 = sub_669090(v7, a2);
    result = a4 < a3;
    if ( v6 == 2 )
    {
      result = a4 > a3;
      if ( v5 != 0 )
        return a4 < a3;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_633030  (binary VA: 0x633030)
// Original: sub_633030
// ----------------------------------------------------------------------------
int sub_633030(uint32_t *a1, int a2, char a3)
{
  int result;
  int *v4;
  int *v5;
  int v6;
  int v7;
  int *v8;
  int v9;

  result = 0;
  if ( a2 < 0 || a2 >= (int32_t)dword_20D9980 || dword_20D9980 != ((int32_t)(a1[115] - a1[114])) >> 3 )
    return result;
  if ( a3 != 0 )
  {
    if ( byte_20D33C0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D33C0) != 0 )
    {
      sub_55B1B0((int)(uintptr_t)(&dword_20D33E0));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D33C0);
      __cxa_atexit((void (*)(void *))sub_5785F0, &dword_20D33E0, &unk_20D1280);
    }
    v8 = nullptr;
    if ( byte_20D33E4 == 0 )
      v8 = (int *)(&dword_20D33E0);
    v9 = sub_55C470((int)(uintptr_t)(v8));
    result = 1;
    if ( v9 != 0 )
      return result;
    if ( a2 >= (int32_t)dword_20D9980 || ((int32_t)(a1[115] - a1[114])) >> 3 != dword_20D9980 )
    {
LABEL_14:
      v7 = *(uint32_t *)(dword_20D9970 + 164 * a2 + 80);
      result = a1[13];
      if ( result != 0 )
        result = sub_669090(result, a2);
      if ( v7 != 2 )
        return 1;
      return result;
    }
  }
  if ( byte_20D33C0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D33C0) != 0 )
  {
    sub_55B1B0((int)(uintptr_t)(&dword_20D33E0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D33C0);
    __cxa_atexit((void (*)(void *))sub_5785F0, &dword_20D33E0, &unk_20D1280);
  }
  v4 = nullptr;
  if ( byte_20D33E4 == 0 )
    v4 = (int *)(&dword_20D33E0);
  if ( sub_55C470((int)(uintptr_t)(v4)) == 0 )
    goto LABEL_14;
  if ( byte_20D33C0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D33C0) != 0 )
  {
    sub_55B1B0((int)(uintptr_t)(&dword_20D33E0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D33C0);
    __cxa_atexit((void (*)(void *))sub_5785F0, &dword_20D33E0, &unk_20D1280);
  }
  v5 = nullptr;
  if ( byte_20D33E4 == 0 )
    v5 = (int *)(&dword_20D33E0);
  v6 = sub_55C470((int)(uintptr_t)(v5));
  result = 1;
  if ( a2 != *(uint32_t *)(v6 + 56) )
    goto LABEL_14;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6332A0  (binary VA: 0x6332a0)
// Original: sub_6332A0
// ----------------------------------------------------------------------------
uint32_t * sub_6332A0(uint32_t *a1, int a2, int a3)
{
  int *v4;
  int *v5;
  size_t v6;
  char *v7;
  char *s;
  size_t v9;
  int *v10;
  int v11;

  *a1 = (uint32_t)(uintptr_t)(&dword_213B814);
  if ( a3 >= 0 && a3 < (int32_t)dword_20D9980 && dword_20D9980 == ((int32_t)(*(uint32_t *)(a2 + 460) - *(uint32_t *)(a2 + 456))) >> 3 )
  {
    if ( byte_20D33C0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D33C0) != 0 )
    {
      sub_55B1B0((int)(uintptr_t)(&dword_20D33E0));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D33C0);
      __cxa_atexit((void (*)(void *))sub_5785F0, &dword_20D33E0, &unk_20D1280);
    }
    v4 = nullptr;
    if ( byte_20D33E4 == 0 )
      v4 = (int *)(&dword_20D33E0);
    if ( sub_55C470((int)(uintptr_t)(v4)) == 0 )
      goto LABEL_13;
    if ( byte_20D33C0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D33C0) != 0 )
    {
      sub_55B1B0((int)(uintptr_t)(&dword_20D33E0));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D33C0);
      __cxa_atexit((void (*)(void *))sub_5785F0, &dword_20D33E0, &unk_20D1280);
    }
    v5 = nullptr;
    if ( byte_20D33E4 == 0 )
      v5 = (int *)(&dword_20D33E0);
    if ( a3 == *(uint32_t *)(sub_55C470((int)(uintptr_t)(v5)) + 56) )
    {
      if ( byte_20D33C0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D33C0) != 0 )
      {
        sub_55B1B0((int)(uintptr_t)(&dword_20D33E0));
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D33C0);
        __cxa_atexit((void (*)(void *))sub_5785F0, &dword_20D33E0, &unk_20D1280);
      }
      v10 = nullptr;
      if ( byte_20D33E4 == 0 )
        v10 = (int *)(&dword_20D33E0);
      v11 = sub_55C470((int)(uintptr_t)(v10));
      g4_std::string::assign_str(a1, v11 + 40);
    }
    else
    {
LABEL_13:
      if ( a3 < (unsigned int)dword_20D9980 )
      {
        v7 = (char *)sub_655550(a3);
        v6 = strlen(v7);
      }
      else
      {
        v6 = 0;
        v7 = (char *)&unk_1B15112;
      }
      g4_std_compat::string_assign((int)(uintptr_t)(a1), v7, v6);
      s = *(char **)(dword_20D98F0 + 16);
      v9 = strlen(s);
      g4_std::string::append((int)(uintptr_t)(a1), s, v9);
    }
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_633520  (binary VA: 0x633520)
// Original: sub_633520
// ----------------------------------------------------------------------------
char sub_633520(int a1, int a2, char a3)
{
  int v3;

  LOBYTE(v3) = 4;
  if ( a3 == 0 )
  {
    LOBYTE(v3) = 0;
    if ( a2 >= 0 && a2 < (int32_t)dword_20D9980 && dword_20D9980 == ((int32_t)(*(uint32_t *)(a1 + 460) - *(uint32_t *)(a1 + 456))) >> 3 )
      return *(uint32_t *)(dword_20D9970 + 164 * a2 + 80);
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: sub_6335A0  (binary VA: 0x6335a0)
// Original: sub_6335A0
// ----------------------------------------------------------------------------
int sub_6335A0(int a1, int a2)
{
  int v2;
  int *v4;
  int v5;
  int *v6;
  int v7;
  int *v8;
  int v9;
  int *v10;

  v2 = 0;
  if ( a2 >= 0 && a2 < (int32_t)dword_20D9980 && dword_20D9980 == ((int32_t)(*(uint32_t *)(a1 + 460) - *(uint32_t *)(a1 + 456))) >> 3 )
  {
    if ( byte_20D33C0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D33C0) != 0 )
    {
      sub_55B1B0((int)(uintptr_t)(&dword_20D33E0));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D33C0);
      __cxa_atexit((void (*)(void *))sub_5785F0, &dword_20D33E0, &unk_20D1280);
    }
    v4 = nullptr;
    if ( byte_20D33E4 == 0 )
      v4 = (int *)(&dword_20D33E0);
    v5 = sub_55C470((int)(uintptr_t)(v4));
    v2 = 0;
    if ( v5 != 0 )
    {
      if ( byte_20D33C0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D33C0) != 0 )
      {
        sub_55B1B0((int)(uintptr_t)(&dword_20D33E0));
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D33C0);
        __cxa_atexit((void (*)(void *))sub_5785F0, &dword_20D33E0, &unk_20D1280);
      }
      v6 = nullptr;
      if ( byte_20D33E4 == 0 )
        v6 = (int *)(&dword_20D33E0);
      v7 = sub_55C470((int)(uintptr_t)(v6));
      v2 = 0;
      if ( a2 == *(uint32_t *)(v7 + 56) )
      {
        if ( byte_20D33C0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D33C0) != 0 )
        {
          sub_55B1B0((int)(uintptr_t)(&dword_20D33E0));
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D33C0);
          __cxa_atexit((void (*)(void *))sub_5785F0, &dword_20D33E0, &unk_20D1280);
        }
        v8 = nullptr;
        if ( byte_20D33E4 == 0 )
          v8 = (int *)(&dword_20D33E0);
        v9 = sub_55C470((int)(uintptr_t)(v8));
        v2 = 0;
        if ( v9 != 0 )
        {
          if ( byte_20D33C0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D33C0) != 0 )
          {
            sub_55B1B0((int)(uintptr_t)(&dword_20D33E0));
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D33C0);
            __cxa_atexit((void (*)(void *))sub_5785F0, &dword_20D33E0, &unk_20D1280);
          }
          v10 = nullptr;
          if ( byte_20D33E4 == 0 )
            v10 = (int *)(&dword_20D33E0);
          LOBYTE(v2) = *(uint32_t *)(sub_55C470((int)(uintptr_t)(v10)) + 72) == 1;
        }
      }
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_6337F0  (binary VA: 0x6337f0)
// Original: sub_6337F0
// ----------------------------------------------------------------------------
bool sub_6337F0(int a1, int a2)
{
  bool result;
  int *v3;
  int v4;
  int *v5;

  result = false;
  if ( a2 >= 0 && a2 < (int32_t)dword_20D9980 && dword_20D9980 == ((int32_t)(*(uint32_t *)(a1 + 460) - *(uint32_t *)(a1 + 456))) >> 3 )
  {
    if ( byte_20D33C0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D33C0) != 0 )
    {
      sub_55B1B0((int)(uintptr_t)(&dword_20D33E0));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D33C0);
      __cxa_atexit((void (*)(void *))sub_5785F0, &dword_20D33E0, &unk_20D1280);
    }
    v3 = nullptr;
    if ( byte_20D33E4 == 0 )
      v3 = (int *)(&dword_20D33E0);
    v4 = sub_55C470((int)(uintptr_t)(v3));
    result = false;
    if ( v4 != 0 )
    {
      if ( byte_20D33C0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D33C0) != 0 )
      {
        sub_55B1B0((int)(uintptr_t)(&dword_20D33E0));
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D33C0);
        __cxa_atexit((void (*)(void *))sub_5785F0, &dword_20D33E0, &unk_20D1280);
      }
      v5 = nullptr;
      if ( byte_20D33E4 == 0 )
        v5 = (int *)(&dword_20D33E0);
      return a2 == *(uint32_t *)(sub_55C470((int)(uintptr_t)(v5)) + 56);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_633950  (binary VA: 0x633950)
// Original: sub_633950
// ----------------------------------------------------------------------------
int sub_633950(int a1, int a2)
{
  int result;
  int v3;
  int *v4;
  int v5;

  result = 0;
  if ( a2 >= 0 && a2 < (int32_t)dword_20D9980 )
  {
    v3 = *(uint32_t *)(a1 + 456);
    if ( dword_20D9980 == ((int32_t)(*(uint32_t *)(a1 + 460) - v3)) >> 3 )
    {
      v4 = (int *)(v3 + 8 * a2);
      if ( v4 == nullptr )
        return *(uint32_t *)(dword_20D9970 + 164 * a2 + 48);
      result = *v4;
      v5 = *(uint32_t *)(dword_20D9970 + 164 * a2 + 48);
      if ( result != 4 )
        return result;
      return v5;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6339F0  (binary VA: 0x6339f0)
// Original: sub_6339F0
// ----------------------------------------------------------------------------
int sub_6339F0(int a1, int a2)
{
  int result;
  int v3;

  result = -1;
  if ( a2 >= 0 && a2 < (int32_t)dword_20D9980 )
  {
    v3 = *(uint32_t *)(a1 + 456);
    if ( dword_20D9980 == ((int32_t)(*(uint32_t *)(a1 + 460) - v3)) >> 3 )
      return *(uint32_t *)(v3 + 8 * a2 + 4);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_633A70  (binary VA: 0x633a70)
// Original: sub_633A70
// ----------------------------------------------------------------------------
bool sub_633A70(int a1, int a2)
{
  int v2;
  bool result;

  v2 = *(uint32_t *)(dword_20D9970 + 164 * a2 + 8);
  result = false;
  if ( v2 >= 0 && v2 < (unsigned int)dword_20D9A20 )
    return *(uint32_t *)(dword_20D9A10 + 32 * v2 + 12) == 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_633AC0  (binary VA: 0x633ac0)
// Original: sub_633AC0
// ----------------------------------------------------------------------------
int sub_633AC0(int a1, int a2)
{
  int v2;
  int result;
  int v4;
  unsigned int v5;

  v2 = *(uint32_t *)(dword_20D9970 + 164 * a2 + 8);
  result = 0;
  if ( v2 >= 0 && v2 < (unsigned int)dword_20D9A20 )
  {
    v4 = *(uint32_t *)(dword_20D9A10 + 32 * v2 + 12);
    if ( v4 >= 0 )
    {
      v5 = (unsigned int)(uintptr_t)(&dword_20D9A60);
      LOBYTE(v5) = v4 < (int32_t)dword_20D9A60;
      LOBYTE(v4) = v4 != 0;
      return v4 & v5;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_633B20  (binary VA: 0x633b20)
// Original: sub_633B20
// ----------------------------------------------------------------------------
int sub_633B20()
{
  int *v0;
  typedef int (**_g4_t_v2)(int, int);
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v2)) > _g4_s0 ? (12u + sizeof(_g4_t_v2)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v2 &v2 = *reinterpret_cast<_g4_t_v2 *>(_g4_sf + 12u);

  if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
  {
    sub_5B3AF0((int)(uintptr_t)(&dword_20D4A60));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
    __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
  }
  v0 = nullptr;
  if ( byte_20D4A64 == 0 )
    v0 = (int *)(&dword_20D4A60);
  v2 = (int (**)(int, int))(uintptr_t)(&off_20308B0);
  return sub_5B4060((int)(uintptr_t)(v0), (int (***)(uint32_t, int, uint32_t))&v2);
}

// ----------------------------------------------------------------------------
// Function: sub_633BE0  (binary VA: 0x633be0)
// Original: sub_633BE0
// ----------------------------------------------------------------------------
void sub_633BE0(uint32_t *a1, void **a2)
{
  int v2;
  size_t v3;
  size_t v4;
  size_t n;
  int v6;
  int v7;
  size_t v8;
  size_t v9;
  int v10;
  int v11;
  uint32_t *v12;
  int v13;
  void *v14;
  uint32_t *v15;
  int v16;
  uint32_t *v17;
  int v18;
  int v19;
  int v20;
  int v21;
  int v22;
  bool v23;
  char v24;
  bool v25;
  int v26;
  int v27;
  char v28;
  bool v29;
  uint32_t *v30;
  int *v31;
  char *v32;
  int v33;
  typedef int _g4_t_v34;
  typedef uint32_t *_g4_t_v35;
  typedef uint32_t *_g4_t_v36;
  typedef uint32_t *_g4_t_v37;
  typedef uint32_t *_g4_t_v38;
  typedef void *_g4_t_s2;
  typedef void *_g4_t_v40;
  typedef uint32_t *_g4_t_v41;
  typedef uint32_t *_g4_t_v42;
  typedef g4_cxa_guard_t *_g4_t_v43;
  typedef g4_cxa_guard_t *_g4_t_v44;
  typedef int _g4_t_v45;
  typedef int _g4_t_v46;
  typedef int _g4_t_v47;
  typedef int _g4_t_v48;
  typedef bool _g4_t_v49;
  typedef uint8_t _g4_t_v50[5];
  typedef int _g4_t_v51[8];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (8u + sizeof(_g4_t_v34)) > _g4_s0 ? (8u + sizeof(_g4_t_v34)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v35)) > _g4_s1 ? (12u + sizeof(_g4_t_v35)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v36)) > _g4_s2 ? (12u + sizeof(_g4_t_v36)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v37)) > _g4_s3 ? (12u + sizeof(_g4_t_v37)) : _g4_s3,
    _g4_s5 = (12u + sizeof(_g4_t_v38)) > _g4_s4 ? (12u + sizeof(_g4_t_v38)) : _g4_s4,
    _g4_s6 = (20u + sizeof(_g4_t_s2)) > _g4_s5 ? (20u + sizeof(_g4_t_s2)) : _g4_s5,
    _g4_s7 = (20u + sizeof(_g4_t_v40)) > _g4_s6 ? (20u + sizeof(_g4_t_v40)) : _g4_s6,
    _g4_s8 = (24u + sizeof(_g4_t_v41)) > _g4_s7 ? (24u + sizeof(_g4_t_v41)) : _g4_s7,
    _g4_s9 = (28u + sizeof(_g4_t_v42)) > _g4_s8 ? (28u + sizeof(_g4_t_v42)) : _g4_s8,
    _g4_s10 = (32u + sizeof(_g4_t_v43)) > _g4_s9 ? (32u + sizeof(_g4_t_v43)) : _g4_s9,
    _g4_s11 = (32u + sizeof(_g4_t_v44)) > _g4_s10 ? (32u + sizeof(_g4_t_v44)) : _g4_s10,
    _g4_s12 = (36u + sizeof(_g4_t_v45)) > _g4_s11 ? (36u + sizeof(_g4_t_v45)) : _g4_s11,
    _g4_s13 = (36u + sizeof(_g4_t_v46)) > _g4_s12 ? (36u + sizeof(_g4_t_v46)) : _g4_s12,
    _g4_s14 = (36u + sizeof(_g4_t_v47)) > _g4_s13 ? (36u + sizeof(_g4_t_v47)) : _g4_s13,
    _g4_s15 = (40u + sizeof(_g4_t_v48)) > _g4_s14 ? (40u + sizeof(_g4_t_v48)) : _g4_s14,
    _g4_s16 = (47u + sizeof(_g4_t_v49)) > _g4_s15 ? (47u + sizeof(_g4_t_v49)) : _g4_s15,
    _g4_s17 = (55u + sizeof(_g4_t_v50)) > _g4_s16 ? (55u + sizeof(_g4_t_v50)) : _g4_s16,
    _g4_s18 = (60u + sizeof(_g4_t_v51)) > _g4_s17 ? (60u + sizeof(_g4_t_v51)) : _g4_s17
  };
  alignas(16) uint8_t _g4_sf[_g4_s18];
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 8u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 12u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 12u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 12u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 12u);
  _g4_t_s2 &s2 = *reinterpret_cast<_g4_t_s2 *>(_g4_sf + 20u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 20u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 24u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 28u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 32u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 32u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 36u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 36u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 36u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 40u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 47u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 55u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 60u);

  v2 = a1[4];
  if ( v2 != 0 )
  {
    v42 = a1 + 3;
    v41 = a1 + 3;
    s2 = *a2;
    v3 = *((uint32_t *)*a2 - 3);
    do
    {
      while ( 1 )
      {
        v4 = *(uint32_t *)(*(uint32_t *)(v2 + 16) - 12);
        n = v4;
        if ( v3 <= v4 )
          n = v3;
        v6 = v4 - v3;
        v7 = memcmp(*(const void **)(v2 + 16), s2, n);
        if ( v7 == 0 )
          v7 = v6;
        if ( v7 < 0 )
          break;
        v41 = (uint32_t *)v2;
        v2 = *(uint32_t *)(v2 + 8);
        if ( v2 == 0 )
          goto LABEL_10;
      }
      v2 = *(uint32_t *)(v2 + 12);
    }
    while ( v2 != 0 );
LABEL_10:
    if ( v42 != v41 )
    {
      v8 = *(uint32_t *)(v41[4] - 12);
      v9 = v8;
      if ( v3 <= v8 )
        v9 = v3;
      v10 = v3 - v8;
      v11 = memcmp(s2, (const void *)v41[4], v9);
      if ( v11 == 0 )
        v11 = v10;
      if ( v11 >= 0 )
      {
        if ( byte_20D2450 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2450) != 0 )
        {
          sub_557B70((int)(uintptr_t)(&unk_20D2460));
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2450);
          __cxa_atexit((void (*)(void *))sub_550A70, &unk_20D2460, &unk_20D1280);
        }
        v12 = nullptr;
        if ( byte_20D2464 == 0 )
          v12 = (uint32_t *)(&unk_20D2460);
        v13 = v12[43];
        if ( byte_20D13A8 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D13A8) != 0 )
        {
          sub_52A480((int)(uintptr_t)(&unk_20D13C0));
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D13A8);
          __cxa_atexit((void (*)(void *))sub_529EE0, &unk_20D13C0, &unk_20D1280);
        }
        v14 = &unk_20D13C0;
        if ( byte_20D13C4 != 0 )
          v14 = nullptr;
        v40 = v14;
        if ( (uint8_t)sub_4FAFA0((int)(uintptr_t)(v14)) != 0 && v13 != 0 )
        {
          v15 = (uint32_t *)sub_5618A0(v13, 4);
          v16 = *v15;
          if ( -286331153 * (((int32_t)(v15[1] - *v15)) >> 3) != 0 )
          {
            v17 = v15;
            v18 = 0;
            v19 = 0;
            v20 = -286331153 * (((int32_t)(v15[1] - v16)) >> 3);
            while ( 1 )
            {
              v21 = v16 + v18;
              if ( *(uint8_t *)(v21 + 32) != 0 )
                goto LABEL_26;
              v48 = *(uint32_t *)(v21 + 4);
              v45 = v41[6];
              v22 = v41[7];
              if ( v22 < 0 || v22 >= (int32_t)dword_20D9980 || dword_20D9980 != ((int32_t)(a1[115] - a1[114])) >> 3 )
                goto LABEL_26;
              v43 = *(g4_cxa_guard_t **)(dword_20D9970 + 164 * v22 + 80);
              v34 = a1[13];
              v23 = false;
              if ( v34 != 0 )
              {
                v35 = v17;
                v24 = sub_669090(v34, v22);
                v17 = v35;
                v23 = v24 != 0;
              }
              v25 = v48 < v45;
              if ( v43 == (g4_cxa_guard_t *)(uintptr_t)((int *)((char *)&dword_0 + 2)) )
              {
                v25 = v48 > v45;
                if ( v23 )
                  v25 = v48 < v45;
              }
              if ( !v25 )
                goto LABEL_26;
              v46 = v41[5];
              v26 = v41[7];
              if ( v26 < 0 || v26 >= (int32_t)dword_20D9980 || dword_20D9980 != ((int32_t)(a1[115] - a1[114])) >> 3 )
                goto LABEL_26;
              v49 = false;
              v44 = *(g4_cxa_guard_t **)(dword_20D9970 + 164 * v26 + 80);
              v27 = a1[13];
              if ( v27 != 0 )
              {
                v36 = v17;
                v28 = sub_669090(v27, v26);
                v17 = v36;
                v49 = v28 != 0;
              }
              v29 = v48 > v46;
              if ( v44 == (g4_cxa_guard_t *)(uintptr_t)((int *)((char *)&dword_0 + 2)) )
              {
                v29 = v48 < v46;
                if ( v49 )
                  v29 = v48 > v46;
              }
              if ( v29 )
              {
                v37 = v17;
                sub_557620((int)(uintptr_t)(&v50[1]), (uint32_t *)(v18 + *v17 + 28));
                g4_std::string::construct_from_cstr((int)(uintptr_t)(v51), *(char **)&v50[1], (int)(uintptr_t)(v50));
                v47 = sub_4FC740((int)(uintptr_t)(v40), (int)(uintptr_t)(v51));
                v30 = v37;
                if ( byte_20D2C40 == 0 )
                {
                  v33 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2C40);
                  v30 = v37;
                  if ( v33 != 0 )
                  {
                    sub_7A0040(&dword_20D2C60);
                    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2C40);
                    __cxa_atexit((void (*)(void *))sub_7AE4A0, &dword_20D2C60, &unk_20D1280);
                    v30 = v37;
                  }
                }
                v31 = nullptr;
                v38 = v30;
                if ( byte_20D2C64 == 0 )
                  v31 = (int *)(&dword_20D2C60);
                ++v19;
                v18 += 120;
                sub_7887A0(v31, v47);
                g4_std::string::Destroy(v51);
                g4_std::string::Destroy(&v50[1]);
                v17 = v38;
                if ( v19 == v20 )
                  break;
              }
              else
              {
LABEL_26:
                ++v19;
                v18 += 120;
                if ( v19 == v20 )
                  break;
              }
              v16 = *v17;
            }
          }
        }
        v32 = (char *)sub_1904AE0(v41, v42);
        g4_std::string::Destroy(v32 + 16);
        opDelete(v32);
        --a1[7];
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_634140  (binary VA: 0x634140)
// Original: sub_634140
// ----------------------------------------------------------------------------
int sub_634140(uint32_t *a1)
{
  int result;
  int v2;
  grapher::ActorContext::Self *v3;
  const char *v4;
  int v5;
  typedef const char *_g4_t_v6;
  typedef grapher::ActorContext::Self *_g4_t_v7;
  typedef int _g4_t_v8;
  typedef uint32_t _g4_t_v9[2];
  typedef int _g4_t_v10;
  typedef char *_g4_t_v11;
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (8u + sizeof(_g4_t_v6)) > _g4_s0 ? (8u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v7)) > _g4_s1 ? (12u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (30u + sizeof(_g4_t_v8)) > _g4_s2 ? (30u + sizeof(_g4_t_v8)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v9)) > _g4_s3 ? (32u + sizeof(_g4_t_v9)) : _g4_s3,
    _g4_s5 = (40u + sizeof(_g4_t_v10)) > _g4_s4 ? (40u + sizeof(_g4_t_v10)) : _g4_s4,
    _g4_s6 = (44u + sizeof(_g4_t_v11)) > _g4_s5 ? (44u + sizeof(_g4_t_v11)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 8u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 12u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 30u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 32u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 40u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 44u);

  result = a1[13];
  if ( result != 0 )
  {
    result = sub_669490(a1[13]);
    if ( result != 0 )
    {
      a1[104] = *(uint32_t *)(a1[13] + 36);
      sub_6317D0((int)(uintptr_t)(a1));
      v2 = *(uint32_t *)(a1[13] + 36);
      if ( v2 >= 0 && v2 < (unsigned int)dword_20D9980 )
        sub_6249C0((int)(uintptr_t)(a1), v2);
      if ( g4_std::string::compare((int)(uintptr_t)(a1 + 31), (char *)&unk_1B15112) != 0 )
      {
        g4_std::string::construct_from_cstr((int)(uintptr_t)(&v10), "COMPLETED_", (int)(uintptr_t)(&v8));
        g4_std::string::construct_copy(&v11, &v10);
        g4_std::string::append_str(&v11, a1 + 31);
        g4_std::string::construct_from_cstr((int)(uintptr_t)(v9), v11, (int)(uintptr_t)(&v8) + 1);
        g4_std::string::Destroy(&v11);
        g4_std::string::Destroy(&v10);
        v3 = (grapher::ActorContext::Self *)a1[9];
        v4 = (const char *)v9[0];
        if ( byte_20D5B50 == 0 )
        {
          v7 = (grapher::ActorContext::Self *)a1[9];
          v6 = (const char *)v9[0];
          v5 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5B50);
          v3 = v7;
          v4 = v6;
          if ( v5 != 0 )
          {
            sub_61FA40();
            v4 = v6;
            v3 = v7;
          }
        }
        grapher::ActorManager::FireManualEvent((grapher::ActorManager::Self *)&unk_20D5B60, v4, v3);
        g4_std::string::Destroy(v9);
      }
      return sub_668C10(a1[13], *(uint32_t *)(a1[13] + 36));
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6342F0  (binary VA: 0x6342f0)
// Original: sub_6342F0
// ----------------------------------------------------------------------------
int sub_6342F0(int a1, int a2, int a3)
{
  char *v3;
  typedef int _g4_t_v5;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v5)) > _g4_s0 ? (12u + sizeof(_g4_t_v5)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 12u);

  v3 = (char *)&unk_1B15112;
  if ( a3 >= 0 && a3 < (unsigned int)dword_20D9980 )
    v3 = (char *)sub_655550(a3);
  g4_std::string::construct_from_cstr(a1, v3, (int)(uintptr_t)(&v5));
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_634350  (binary VA: 0x634350)
// Original: sub_634350
// ----------------------------------------------------------------------------
int sub_634350(int a1, int a2, int a3)
{
  int v3;
  unsigned int v4;
  int v5;
  int v6;
  int v7;
  unsigned int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  unsigned int v13;
  int v14;
  int v15;
  unsigned int v16;
  int v17;
  unsigned int v18;
  int v19;
  int v21;
  unsigned int v22;
  unsigned int v23;
  unsigned int v24;
  int v25;
  int v26;
  int v27;
  int *v28;
  int v29;

  v3 = *(uint32_t *)(a1 + 64);
  v4 = ((int32_t)(*(uint32_t *)(a1 + 68) - v3)) >> 2;
  v5 = v4 - 1;
  v22 = v4 - 1;
  if ( (int)(v4 - 1) < 0 )
  {
LABEL_6:
    v5 = ((int32_t)(*(uint32_t *)(a1 + 68) - v3)) >> 2;
    goto LABEL_7;
  }
  if ( a2 < (int32_t)*(uint32_t *)(v3 + 4 * v5) )
  {
    v6 = 4 * v4 - 8;
    while ( --v5 != -1 )
    {
      v7 = *(uint32_t *)(v3 + v6);
      v6 -= 4;
      if ( a2 >= v7 )
        goto LABEL_7;
    }
    goto LABEL_6;
  }
LABEL_7:
  v27 = 0;
  if ( a3 > v5 )
  {
    v28 = (int *)(v3 + 4 * v4);
    if ( v4 != 0 )
    {
      if ( v4 <= v22 )
      {
        v8 = v5;
        v29 = v5;
        v25 = *(uint32_t *)(a1 + 64);
        v9 = 4 * v5;
        v23 = ((int32_t)(*(uint32_t *)(a1 + 68) - v3)) >> 2;
        v10 = 0;
        while ( 1 )
        {
          v11 = 0;
          if ( (++v8 & 0x80000000) == 0 )
          {
            if ( v23 <= v8 )
              v11 = *v28;
            else
              v11 = *(uint32_t *)(v25 + v9 + 4);
          }
          v12 = 0;
          if ( (int)(v8 - 1) < 0 )
            goto LABEL_15;
          if ( v23 > v8 - 1 )
          {
            v21 = *(uint32_t *)(v25 + v9);
            v9 += 4;
            v10 += v11 - v21;
            if ( v8 == a3 )
            {
LABEL_39:
              v5 = v29;
              v3 = *(uint32_t *)(a1 + 64);
              v27 = v10;
              v4 = v23;
              goto LABEL_30;
            }
          }
          else
          {
            v12 = *v28;
LABEL_15:
            v9 += 4;
            v10 += v11 - v12;
            if ( v8 == a3 )
              goto LABEL_39;
          }
        }
      }
      v13 = v5;
      v26 = v5;
      v14 = 0;
      v24 = ((int32_t)(*(uint32_t *)(a1 + 68) - v3)) >> 2;
      do
      {
        v15 = 0;
        if ( (++v13 & 0x80000000) == 0 )
        {
          v16 = v22;
          if ( v24 > v13 )
            v16 = v13;
          v15 = *(uint32_t *)(v3 + 4 * v16);
        }
        v17 = 0;
        v18 = v13 - 1;
        if ( (int)(v13 - 1) >= 0 )
        {
          if ( v18 >= v24 )
            v18 = v22;
          v17 = *(uint32_t *)(v3 + 4 * v18);
        }
        v14 += v15 - v17;
      }
      while ( v13 != a3 );
      v5 = v26;
      v27 = v14;
      v4 = ((int32_t)(*(uint32_t *)(a1 + 68) - v3)) >> 2;
    }
  }
LABEL_30:
  v19 = 0;
  if ( v5 >= 0 && v4 != 0 )
  {
    if ( v4 <= v5 )
    {
      if ( v4 <= v22 )
      {
        v19 = *(uint32_t *)(v3 + 4 * v4);
        return v27 - (a2 - v19);
      }
      v5 = v22;
    }
    v19 = *(uint32_t *)(v3 + 4 * v5);
  }
  return v27 - (a2 - v19);
}

// ----------------------------------------------------------------------------
// Function: sub_6344E0  (binary VA: 0x6344e0)
// Original: sub_6344E0
// ----------------------------------------------------------------------------
int sub_6344E0(int a1)
{
  int v1;
  int i;
  int v3;
  int v4;
  int v5;
  int *v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;

  v15 = -1;
  v1 = dword_20D9980;
  if ( (int32_t)dword_20D9980 > 0 )
  {
    for ( i = 0; i != v1; ++i )
    {
      v3 = 164 * i;
      v4 = *(uint32_t *)(dword_20D9970 + 164 * i + 8);
      if ( v4 < 0 )
        continue;
      if ( v4 >= (unsigned int)dword_20D9A20 )
        continue;
      if ( *(uint32_t *)(dword_20D9A10 + 32 * v4 + 12) != 0 )
        continue;
      v5 = dword_20D9980;
      if ( (int32_t)dword_20D9980 <= i )
        continue;
      v12 = *(uint32_t *)(a1 + 456);
      v14 = *(uint32_t *)(a1 + 460);
      if ( dword_20D9980 == (v14 - v12) >> 3 )
      {
        v13 = v1;
        sub_6329F0(a1, i);
        v1 = v13;
        v5 = dword_20D9980;
        if ( (int32_t)dword_20D9980 <= i )
          continue;
        v12 = *(uint32_t *)(a1 + 456);
        v14 = *(uint32_t *)(a1 + 460);
      }
      if ( (v14 - v12) >> 3 == v5 )
      {
        v7 = (int *)(v12 + 8 * i);
        if ( v7 != nullptr )
        {
          v8 = dword_20D9970 + v3;
          v9 = *v7;
          v10 = *(uint32_t *)(v8 + 48);
          if ( v9 != 4 )
            goto LABEL_13;
        }
        else
        {
          v8 = dword_20D9970 + v3;
          v10 = *(uint32_t *)(v8 + 48);
        }
        v9 = v10;
LABEL_13:
        if ( v9 == 1 )
        {
          v11 = *(uint32_t *)(v8 + 44);
          if ( v15 >= v11 )
            v11 = v15;
          v15 = v11;
        }
      }
    }
  }
  return v15;
}

// ----------------------------------------------------------------------------
// Function: sub_634620  (binary VA: 0x634620)
// Original: sub_634620
// ----------------------------------------------------------------------------
void sub_634620(int a1)
{
  int v1;
  int i;
  int v3;
  int v4;
  int v5;
  int v6;
  int *v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;

  v10 = dword_20D9980;
  if ( (int32_t)dword_20D9980 > 0 )
  {
    v1 = 0;
    for ( i = 0; i != v10; ++i )
    {
      v3 = dword_20D9970 + v1;
      v4 = *(uint32_t *)(dword_20D9970 + v1 + 8);
      if ( v4 < 0 )
        goto LABEL_3;
      if ( v4 >= (unsigned int)dword_20D9A20 )
        goto LABEL_3;
      v5 = *(uint32_t *)(dword_20D9A10 + 32 * v4 + 12);
      if ( v5 < 0 )
        goto LABEL_3;
      if ( v5 >= (int32_t)dword_20D9A60 )
        goto LABEL_3;
      if ( v5 == 0 )
        goto LABEL_3;
      v6 = dword_20D9980;
      if ( (int32_t)dword_20D9980 <= i )
        goto LABEL_3;
      v12 = *(uint32_t *)(a1 + 456);
      v13 = *(uint32_t *)(a1 + 460);
      if ( dword_20D9980 != (v13 - v12) >> 3 )
        goto LABEL_3;
      v7 = (int *)(v12 + 8 * i);
      if ( v7 != nullptr )
      {
        v8 = *(uint32_t *)(v3 + 48);
        v11 = *v7;
        if ( *v7 != 4 )
          goto LABEL_13;
      }
      else
      {
        v8 = *(uint32_t *)(v3 + 48);
      }
      v11 = v8;
LABEL_13:
      if ( v11 == 1 )
      {
        if ( v7 != nullptr )
        {
          v9 = *v7;
          *v7 = 0;
          if ( v9 != 0 )
            *(uint8_t *)(a1 + 484) = 1;
          v6 = dword_20D9980;
          if ( (int32_t)dword_20D9980 <= i )
            goto LABEL_3;
          v12 = *(uint32_t *)(a1 + 456);
          v13 = *(uint32_t *)(a1 + 460);
        }
        if ( v6 == (v13 - v12) >> 3 )
          sub_6329F0(a1, i);
      }
LABEL_3:
      v1 += 164;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6347A0  (binary VA: 0x6347a0)
// Original: sub_6347A0
// ----------------------------------------------------------------------------
uint32_t * sub_6347A0()
{
  uint32_t *result;

  result = (uint32_t *)dword_20D5680;
  if ( dword_20D5680 == 0 )
  {
    result = (uint32_t *)sub_4EBBF0(0x14u, 1);
    *result = 0;
    result[1] = 0;
    result[2] = 0;
    result[3] = 0;
    dword_20D5680 = (int)(uintptr_t)(result);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_634800  (binary VA: 0x634800)
// Original: sub_634800
// ----------------------------------------------------------------------------
int sub_634800(int a1)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_204B618);
  *(uint32_t *)(a1 + 48) = 0;
  *(uint32_t *)(a1 + 52) = 0;
  *(uint32_t *)(a1 + 56) = 0;
  *(uint32_t *)(a1 + 60) = 0;
  *(uint32_t *)(a1 + 64) = 0;
  *(uint32_t *)(a1 + 68) = 0;
  *(uint32_t *)(a1 + 88) = 0;
  *(uint32_t *)(a1 + 92) = 0;
  *(uint32_t *)(a1 + 96) = 0;
  *(uint32_t *)(a1 + 100) = 0;
  *(uint32_t *)(a1 + 4) = 600;
  *(uint32_t *)(a1 + 8) = 1103626240;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint32_t *)(a1 + 32) = 0;
  *(uint32_t *)(a1 + 36) = 0;
  *(uint32_t *)(a1 + 40) = 0;
  *(uint8_t *)(a1 + 80) = -1;
  *(uint8_t *)(a1 + 81) = -1;
  *(uint8_t *)(a1 + 82) = -1;
  *(uint8_t *)(a1 + 83) = -1;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 72) = 0;
  *(uint32_t *)(a1 + 76) = 0;
  *(uint32_t *)(a1 + 44) = 0;
  *(uint8_t *)(a1 + 84) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6348C0  (binary VA: 0x6348c0)
// Original: sub_6348C0
// ----------------------------------------------------------------------------
void sub_6348C0(int a1)
{
  int v1;
  volatile int32_t *v2;
  void *v3;

  v1 = *(uint32_t *)(a1 + 100);
  if ( v1 != 0 )
    (*(void (**)(uint32_t))(*(uint32_t *)v1 + 132))(*(uint32_t *)(a1 + 100));
  v2 = *(volatile int32_t **)(a1 + 96);
  if ( v2 != nullptr )
  {
    *(uint32_t *)(a1 + 96) = 0;
    sub_5459C0(v2);
  }
  v3 = *(void **)(a1 + 36);
  *(uint32_t *)(a1 + 4) = 600;
  *(uint32_t *)(a1 + 8) = 1103626240;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint32_t *)(a1 + 32) = 0;
  *(uint32_t *)(a1 + 40) = 0;
  *(uint32_t *)(a1 + 44) = 0;
  if ( v3 != nullptr )
    opDeleteArray(v3);
  *(uint32_t *)(a1 + 36) = 0;
  *(uint8_t *)(a1 + 84) = 0;
}

// ----------------------------------------------------------------------------
// Function: sub_634980  (binary VA: 0x634980)
// Original: sub_634980
// ----------------------------------------------------------------------------
int sub_634980(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  bool v8; // cc
  int v9;
  uint32_t *v11;
  volatile int32_t *v12;
  unsigned int *v13;
  int v14;
  uint8_t *v15;
  int v16;
  int v17;
  uint8_t *v18;
  char v19;
  int v20;
  int v21;
  glitch::video::IBuffer::Self *v22;
  int v23;

  v1 = 0;
  v2 = *(uint32_t *)(a1 + 16);
  *(uint32_t *)(a1 + 44) = 0;
  if ( v2 <= 0 )
    return (*(int (**)(uint32_t, int))(**(uint32_t **)(a1 + 100) + 76))(*(uint32_t *)(a1 + 100), v1);
  v3 = *(uint32_t *)(a1 + 36);
  if ( (int)--*(uint32_t *)(v3 + 24) >= 0 )
    v1 = *(uint32_t *)(v3 + 24);
  *(uint32_t *)(v3 + 24) = v1;
  v4 = 0;
  if ( *(int *)(*(uint32_t *)(a1 + 36) + 24) <= 0 )
  {
LABEL_12:
    v1 = 0;
    v9 = 2 * (3 * *(uint32_t *)(a1 + 44) - 3);
    if ( v9 <= 0 )
      return (*(int (**)(uint32_t, int))(**(uint32_t **)(a1 + 100) + 76))(*(uint32_t *)(a1 + 100), v1);
    goto LABEL_13;
  }
  while ( 1 )
  {
    ++v4;
    v7 = *(uint32_t *)(a1 + 44) + 1;
    v8 = (int32_t)*(uint32_t *)(a1 + 16) <= v4;
    *(uint32_t *)(a1 + 44) = v7;
    if ( v8 )
      break;
    v5 = *(uint32_t *)(a1 + 36) + 32 * v4;
    --*(uint32_t *)(v5 + 24);
    v6 = 0;
    if ( *(int *)(v5 + 24) >= 0 )
      v6 = *(uint32_t *)(v5 + 24);
    *(uint32_t *)(v5 + 24) = v6;
    if ( *(int *)(*(uint32_t *)(a1 + 36) + 32 * v4 + 24) <= 0 )
      goto LABEL_12;
  }
  v9 = 2 * (3 * v7 - 3);
  v1 = 0;
  if ( v9 > 0 )
  {
LABEL_13:
    v11 = *(uint32_t **)(a1 + 96);
    v11[7] = *(uint32_t *)(a1 + 28);
    v11[5] = v9;
    v11[4] = 0;
    v11[6] = 0;
    v12 = *(volatile int32_t **)(a1 + 92);
    v13 = nullptr;
    v22 = (glitch::video::IBuffer::Self *)v12;
    if ( v12 != nullptr )
    {
      __sync_add_and_fetch(v12 + 1, 1u);
      v13 = *(unsigned int **)(a1 + 92);
    }
    v14 = glitch::video::IBuffer::mapInternal((glitch::video::IBuffer::Self *)v13, 2u, 0, v13[5], 0);
    v23 = v14;
    if ( *(int *)(a1 + 16) > 0 )
    {
      v15 = (uint8_t *)(v14 + 27);
      v21 = v14 + 24;
      v16 = 0;
      v20 = v14 + 60;
      do
      {
        v19 = 0;
        v17 = *(uint32_t *)(a1 + 36) + 32 * v16;
        if ( *(uint8_t *)(v17 + 28) == 0 )
          v19 = (int)(float)((float)((float)*(int *)(v17 + 24) / (float)*(int *)(a1 + 4)) * 232.0);
        v18 = &v15[-v21];
        ++v16;
        *v15 = v19;
        v15 += 72;
        v18[v20] = v19;
      }
      while ( (int32_t)*(uint32_t *)(a1 + 16) > v16 );
    }
    if ( v23 != 0 )
      glitch::video::IBuffer::unmap(v22);
    v1 = 1;
    if ( v22 != nullptr )
      sub_5459C0((volatile int32_t *)v22);
  }
  return (*(int (**)(uint32_t, int))(**(uint32_t **)(a1 + 100) + 76))(*(uint32_t *)(a1 + 100), v1);
}

// ----------------------------------------------------------------------------
// Function: nullsub_94  (binary VA: 0x634b58)
// Original: nullsub_94
// ----------------------------------------------------------------------------
void nullsub_94()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_634BC0  (binary VA: 0x634bc0)
// Original: sub_634BC0
// ----------------------------------------------------------------------------
int sub_634BC0(int a1, int a2, char a3)
{
  float *v3;
  int v4;
  float v5; // xmm6_4
  float *v6;
  float v7; // xmm5_4
  float v8; // xmm3_4
  float v9; // xmm4_4
  float v10; // xmm2_4
  float v11; // xmm1_4
  float v12; // xmm0_4
  float v13; // xmm7_4
  float v14; // xmm0_4
  float v15; // xmm0_4
  float v16; // xmm7_4
  float v17; // xmm2_4
  float v18; // xmm1_4
  float v19; // xmm3_4
  float v20; // xmm1_4
  float v21; // xmm1_4
  float v22; // xmm2_4
  float v23; // xmm0_4
  float v24; // xmm7_4
  float v25; // xmm1_4
  float v26; // xmm2_4
  float v27; // xmm3_4
  float v28; // xmm7_4
  float v29; // xmm1_4
  float v30; // xmm0_4
  float *v31;
  volatile int32_t *v32;
  unsigned int *v33;
  int v34;
  float v35; // xmm4_4
  float v36; // xmm5_4
  int v37;
  int v38;
  int v39;
  int v40;
  int result;
  float *v42;
  int v43;
  float v44;
  float v45;
  float v46;
  float v47;
  float v48;

  if ( a2 != 0 )
  {
    v6 = *(float **)(a1 + 36);
    v4 = a2;
    v42 = &v6[8 * a2 - 8];
    v3 = &v6[8 * a2];
    v5 = *v3;
    v7 = v3[1];
    v9 = v3[2];
    v8 = *v3 - *v42;
    v10 = v7 - v42[1];
    v11 = v9 - v42[2];
  }
  else
  {
    v3 = *(float **)(a1 + 36);
    v4 = 0;
    v5 = *v3;
    v6 = v3;
    v7 = v3[1];
    v8 = v3[8] - *v3;
    v9 = v3[2];
    v10 = v3[9] - v7;
    v11 = v3[10] - v9;
  }
  v12 = (float)((float)(v10 * v10) + (float)(v8 * v8)) + (float)(v11 * v11);
  if ( v12 != 0.0 )
  {
    v13 = 1.0 / fsqrt(v12);
    v14 = (float)((float)((float)(v12 * v13) * v13) + -3.0) * (float)(v13 * -0.5);
    v8 = v8 * v14;
    v10 = v10 * v14;
    v11 = v11 * v14;
  }
  v44 = v3[4];
  v46 = v3[3];
  v15 = (float)(v44 * v8) - (float)(v46 * v10);
  v47 = v3[5];
  v16 = (float)(v46 * v11) - (float)(v8 * v47);
  v17 = (float)(v10 * v47) - (float)(v11 * v44);
  v18 = (float)((float)(v16 * v16) + (float)(v17 * v17)) + (float)(v15 * v15);
  if ( v18 != 0.0 )
  {
    v19 = 1.0 / fsqrt(v18);
    v20 = (float)((float)((float)(v18 * v19) * v19) + -3.0) * (float)(v19 * -0.5);
    v17 = v17 * v20;
    v16 = v16 * v20;
    v15 = v15 * v20;
  }
  v21 = 0.5 * *(float *)(a1 + 8);
  v22 = v17 * v21;
  v23 = v15 * v21;
  v24 = v16 * v21;
  v25 = v5 - v22;
  v26 = v22 + v5;
  v27 = v7 - v24;
  v28 = v24 + v7;
  v48 = v25;
  v45 = v9 - v23;
  v29 = v23 + v9;
  v30 = 0.0;
  if ( *(uint32_t *)(a1 + 44) != a2 )
  {
    v31 = &v6[8 * v4 + 8];
    v30 = fsqrt(
            (float)((float)((float)(v7 - v31[1]) * (float)(v7 - v31[1]))
                  + (float)((float)(v5 - *v31) * (float)(v5 - *v31)))
          + (float)((float)(v9 - v31[2]) * (float)(v9 - v31[2])))
        * 0.001f;
  }
  v32 = *(volatile int32_t **)(a1 + 92);
  v33 = nullptr;
  if ( v32 != nullptr )
  {
    __sync_add_and_fetch(v32 + 1, 1u);
    v33 = *(unsigned int **)(a1 + 92);
  }
  v43 = v4;
  v34 = glitch::video::IBuffer::mapInternal((glitch::video::IBuffer::Self *)v33, 2u, 0, v33[5], 0);
  v35 = 0.0;
  v36 = 0.0;
  if ( a2 == 0 )
  {
    v36 = *(float *)(v34 + 100) + v30;
    v35 = *(float *)(v34 + 136) + v30;
  }
  v37 = v34 + 72 * v43;
  v38 = v37 + 36;
  *(float *)(v37 + 4) = v27;
  *(float *)v37 = v48;
  *(float *)(v37 + 8) = v45;
  *(uint32_t *)(v37 + 24) = *(uint32_t *)(a1 + 80);
  *(float *)(v37 + 36) = v26;
  *(float *)(v37 + 40) = v28;
  *(float *)(v37 + 44) = v29;
  *(uint32_t *)(v37 + 60) = *(uint32_t *)(a1 + 80);
  if ( a3 != 0 )
  {
    *(uint32_t *)(v37 + 28) = 0;
    *(uint32_t *)(v37 + 32) = 0;
    *(uint32_t *)(v37 + 64) = 0;
    *(uint32_t *)(v37 + 68) = 0;
    *(uint8_t *)(v37 + 63) = 0;
    *(uint8_t *)(v37 + 27) = 0;
  }
  else
  {
    v39 = *(uint32_t *)(a1 + 12);
    *(float *)(v37 + 28) = v36;
    *(float *)(v37 + 32) = 1.0 - dword_1C81BA4[2 * v39];
    v40 = *(uint32_t *)(a1 + 12);
    *(float *)(v38 + 28) = v35;
    *(float *)(v38 + 32) = 1.0 - *((float *)&unk_1C81BA0 + 2 * v40);
  }
  if ( v34 != 0 )
    glitch::video::IBuffer::unmap((glitch::video::IBuffer::Self *)v32);
  result = (int)(uintptr_t)(v32);
  if ( v32 != nullptr )
    return sub_5459C0(v32);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_634FB0  (binary VA: 0x634fb0)
// Original: sub_634FB0
// ----------------------------------------------------------------------------
int sub_634FB0(uint32_t *a1, uint32_t *a2, uint32_t *a3, char a4)
{
  unsigned int *v4;
  volatile int32_t *v5;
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
  int v16;
  bool v17;
  uint32_t *v18;
  uint32_t *v19;
  int v20;
  int v21;
  int result;
  int v23;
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
  glitch::video::IBuffer::Self *v37;

  v4 = nullptr;
  v5 = (volatile int32_t *)a1[23];
  v37 = (glitch::video::IBuffer::Self *)v5;
  if ( v5 != nullptr )
  {
    __sync_add_and_fetch(v5 + 1, 1u);
    v4 = (unsigned int *)a1[23];
  }
  v28 = glitch::video::IBuffer::mapInternal((glitch::video::IBuffer::Self *)v4, 2u, 0, v4[5], 0);
  v6 = a1[4];
  a1[12] = *a2;
  a1[13] = a2[1];
  a1[14] = a2[2];
  a1[15] = *a3;
  a1[16] = a3[1];
  a1[17] = a3[2];
  v7 = v6 - 1;
  v32 = v6;
  if ( v6 - 1 > 0 )
  {
    v29 = v6 - 1;
    v25 = 0;
    v8 = v28 + 72 * v6;
    v30 = v8 + 12;
    v31 = v8 + 12;
    v26 = v8 + 28;
    v27 = v8 + 32;
    v24 = v8 + 28;
    v23 = v8 + 32;
    v33 = 8 * (9 * v6 - 18);
    v34 = 72 * v7;
    v35 = v28 + v33 + 36;
    v36 = v28 + 72 * v7 + 36;
    do
    {
      v9 = a1[9];
      v10 = v9 + v25 + 32 * v32 - 64;
      v11 = v9 + v25 + 32 * v32 - 32;
      *(uint32_t *)v11 = *(uint32_t *)v10;
      *(uint32_t *)(v11 + 4) = *(uint32_t *)(v10 + 4);
      *(uint32_t *)(v11 + 8) = *(uint32_t *)(v10 + 8);
      *(uint32_t *)(v11 + 12) = *(uint32_t *)(v10 + 12);
      *(uint32_t *)(v11 + 16) = *(uint32_t *)(v10 + 16);
      *(uint32_t *)(v11 + 20) = *(uint32_t *)(v10 + 20);
      *(uint32_t *)(v11 + 24) = *(uint32_t *)(v10 + 24);
      *(uint8_t *)(v11 + 28) = *(uint8_t *)(v10 + 28);
      *(uint32_t *)(v8 - 72) = *(uint32_t *)(v8 - 144);
      *(uint32_t *)(v8 - 68) = *(uint32_t *)(v8 - 140);
      *(uint32_t *)(v8 - 64) = *(uint32_t *)(v8 - 136);
      v12 = v28 + v33 + 12;
      v13 = -72 * v32 - v28;
      v14 = v13 + v30;
      v15 = v13 + v31;
      v16 = v28 + v34 + 12;
      *(uint32_t *)(v15 + v16 - 12) = *(uint32_t *)(v14 + v28 + v33);
      *(uint32_t *)(v15 + v16 - 8) = *(uint32_t *)(v14 + v12 - 8);
      *(uint32_t *)(v15 + v16 - 4) = *(uint32_t *)(v14 + v12 - 4);
      *(uint32_t *)(v8 - 48) = *(uint32_t *)(v8 - 120);
      *(uint32_t *)(v26 - 72) = *(uint32_t *)(v24 - 144);
      *(uint32_t *)(v27 - 72) = *(uint32_t *)(v23 - 144);
      *(uint32_t *)(v8 - 36) = *(uint32_t *)(v8 - 108);
      *(uint32_t *)(v8 - 32) = *(uint32_t *)(v8 - 104);
      *(uint32_t *)(v8 - 28) = *(uint32_t *)(v8 - 100);
      *(uint32_t *)(v15 + v36) = *(uint32_t *)(v14 + v35);
      *(uint32_t *)(v15 + v36 + 4) = *(uint32_t *)(v14 + v35 + 4);
      *(uint32_t *)(v15 + v36 + 8) = *(uint32_t *)(v14 + v35 + 8);
      *(uint32_t *)(v8 - 12) = *(uint32_t *)(v8 - 84);
      v8 -= 72;
      *(uint32_t *)(v26 - 36) = *(uint32_t *)(v24 - 108);
      v25 -= 32;
      v30 -= 72;
      v31 -= 72;
      v24 -= 72;
      *(uint32_t *)(v27 - 36) = *(uint32_t *)(v23 - 108);
      v17 = v29-- == 1;
      v26 -= 72;
      v23 -= 72;
      v27 -= 72;
    }
    while ( !v17 );
  }
  *(uint32_t *)(a1[9] + 24) = a1[1];
  v18 = (uint32_t *)a1[9];
  *v18 = *a2;
  v18[1] = a2[1];
  v18[2] = a2[2];
  v19 = (uint32_t *)a1[9];
  v19[3] = *a3;
  v19[4] = a3[1];
  v19[5] = a3[2];
  *(uint8_t *)(a1[9] + 28) = a4;
  v20 = a1[11] + 1;
  v21 = a1[4];
  a1[11] = v20;
  if ( v20 > v21 )
  {
    a1[11] = v21;
    v20 = v21;
  }
  if ( v20 == 2 )
  {
    sub_634BC0((int)(uintptr_t)(a1), 0, a4);
    sub_634BC0((int)(uintptr_t)(a1), 1, a4);
    v20 = a1[11];
  }
  if ( v20 > 1 )
    sub_634BC0((int)(uintptr_t)(a1), 0, a4);
  if ( v28 != 0 )
    glitch::video::IBuffer::unmap(v37);
  result = (int)(uintptr_t)(v37);
  if ( v37 != nullptr )
    return sub_5459C0((volatile int32_t *)v37);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_635360  (binary VA: 0x635360)
// Original: sub_635360
// ----------------------------------------------------------------------------
int sub_635360(int a1, int a2, uint32_t *a3, char a4)
{
  float v4; // xmm4_4
  float v5; // xmm3_4
  float v6; // xmm1_4
  float v7; // xmm0_4
  float v8; // xmm2_4
  float v9; // xmm5_4
  float v10; // xmm7_4
  float v12; // xmm6_4
  float v13; // xmm2_4
  float v14; // xmm2_4
  float v15; // xmm5_4
  float v16; // xmm7_4
  float v17; // xmm5_4
  float v18; // xmm4_4
  float v19; // xmm3_4
  int v20;
  int v21;
  uint32_t *v22;
  uint32_t *v23;
  typedef uint32_t _g4_t_v24[3];
  typedef float _g4_t_v25[3];
  typedef float _g4_t_v26[6];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (12u + sizeof(_g4_t_v24)) > _g4_s0 ? (12u + sizeof(_g4_t_v24)) : _g4_s0,
    _g4_s2 = (24u + sizeof(_g4_t_v25)) > _g4_s1 ? (24u + sizeof(_g4_t_v25)) : _g4_s1,
    _g4_s3 = (36u + sizeof(_g4_t_v26)) > _g4_s2 ? (36u + sizeof(_g4_t_v26)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 12u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 24u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 36u);

  if ( *(int *)(a1 + 44) <= 1 )
  {
    sub_634FB0((uint32_t *)a1, (uint32_t *)a2, a3, 1);
    return 1;
  }
  v4 = *(float *)(a1 + 48);
  v5 = *(float *)(a1 + 52);
  v6 = *(float *)a2 - v4;
  v7 = *(float *)(a2 + 4) - v5;
  v8 = v6 * v6;
  v9 = v7 * v7;
  if ( a4 != 0 || (float)(v9 + v8) > *(float *)(a1 + 72) )
  {
    v10 = v9 + v8;
    if ( (float)(v9 + v8) < *(float *)(a1 + 76) )
    {
      *(uint8_t *)(a1 + 84) = 0;
LABEL_6:
      sub_634FB0((uint32_t *)a1, (uint32_t *)a2, a3, 0);
      return 1;
    }
    if ( *(uint8_t *)(a1 + 84) == 0 )
      goto LABEL_6;
    v12 = *(float *)(a1 + 56);
    v13 = *(float *)(a2 + 8);
    v24[0] = *(uint32_t *)(a1 + 60);
    v14 = v13 - v12;
    v24[1] = *(uint32_t *)(a1 + 64);
    v24[2] = *(uint32_t *)(a1 + 68);
    v15 = (float)(v14 * v14) + v10;
    if ( v15 != 0.0 )
    {
      v16 = 1.0 / fsqrt(v15);
      v17 = (float)((float)((float)(v15 * v16) * v16) + -3.0) * (float)(v16 * -0.5);
      v6 = v6 * v17;
      v7 = v7 * v17;
      v14 = v14 * v17;
    }
    v25[0] = v4 + (float)(v6 * 10.0);
    v25[1] = v5 + (float)(v7 * 10.0);
    v25[2] = v12 + (float)(v14 * 10.0);
    sub_634FB0((uint32_t *)a1, v25, v24, 1);
    v18 = *(float *)(a2 + 4) - (float)(v7 * 10.0);
    v19 = *(float *)(a2 + 8) - (float)(v14 * 10.0);
    v26[0] = *(float *)a2 - (float)(v6 * 10.0);
    v26[1] = v18;
    v26[2] = v19;
    sub_634FB0((uint32_t *)a1, v26, a3, 1);
    sub_634FB0((uint32_t *)a1, (uint32_t *)a2, a3, 0);
    *(uint8_t *)(a1 + 84) = 0;
    return 1;
  }
  else
  {
    v20 = *(uint32_t *)(a1 + 36);
    v21 = *(uint32_t *)(a1 + 4);
    *(uint8_t *)(a1 + 84) = 0;
    *(uint32_t *)(v20 + 24) = v21;
    v22 = *(uint32_t **)(a1 + 36);
    *v22 = *(uint32_t *)a2;
    v22[1] = *(uint32_t *)(a2 + 4);
    v22[2] = *(uint32_t *)(a2 + 8);
    v23 = *(uint32_t **)(a1 + 36);
    v23[3] = *a3;
    v23[4] = a3[1];
    v23[5] = a3[2];
    sub_634BC0(a1, 0, 0);
    return 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_635600  (binary VA: 0x635600)
// Original: sub_635600
// ----------------------------------------------------------------------------
int sub_635600(int a1)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_204B628);
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(&off_204B618);
  *(uint32_t *)(a1 + 52) = 0;
  *(uint32_t *)(a1 + 56) = 0;
  *(uint32_t *)(a1 + 60) = 0;
  *(uint32_t *)(a1 + 64) = 0;
  *(uint32_t *)(a1 + 68) = 0;
  *(uint32_t *)(a1 + 72) = 0;
  *(uint32_t *)(a1 + 92) = 0;
  *(uint32_t *)(a1 + 96) = 0;
  *(uint32_t *)(a1 + 100) = 0;
  *(uint32_t *)(a1 + 104) = 0;
  *(uint32_t *)(a1 + 8) = 600;
  *(uint32_t *)(a1 + 12) = 1103626240;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint32_t *)(a1 + 32) = 0;
  *(uint32_t *)(a1 + 36) = 0;
  *(uint32_t *)(a1 + 40) = 0;
  *(uint32_t *)(a1 + 44) = 0;
  *(uint8_t *)(a1 + 84) = -1;
  *(uint8_t *)(a1 + 85) = -1;
  *(uint8_t *)(a1 + 86) = -1;
  *(uint8_t *)(a1 + 87) = -1;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 76) = 0;
  *(uint32_t *)(a1 + 80) = 0;
  *(uint32_t *)(a1 + 48) = 0;
  *(uint8_t *)(a1 + 88) = 0;
  *(uint32_t *)(a1 + 108) = (uint32_t)(uintptr_t)(&off_204B618);
  *(uint32_t *)(a1 + 212) = (uint32_t)(uintptr_t)(&off_204B618);
  *(uint32_t *)(a1 + 156) = 0;
  *(uint32_t *)(a1 + 160) = 0;
  *(uint32_t *)(a1 + 164) = 0;
  *(uint32_t *)(a1 + 168) = 0;
  *(uint32_t *)(a1 + 172) = 0;
  *(uint32_t *)(a1 + 176) = 0;
  *(uint32_t *)(a1 + 196) = 0;
  *(uint32_t *)(a1 + 200) = 0;
  *(uint32_t *)(a1 + 204) = 0;
  *(uint32_t *)(a1 + 208) = 0;
  *(uint32_t *)(a1 + 112) = 600;
  *(uint32_t *)(a1 + 116) = 1103626240;
  *(uint32_t *)(a1 + 124) = 0;
  *(uint32_t *)(a1 + 128) = 0;
  *(uint32_t *)(a1 + 132) = 0;
  *(uint32_t *)(a1 + 136) = 0;
  *(uint32_t *)(a1 + 140) = 0;
  *(uint32_t *)(a1 + 144) = 0;
  *(uint32_t *)(a1 + 148) = 0;
  *(uint8_t *)(a1 + 188) = -1;
  *(uint8_t *)(a1 + 189) = -1;
  *(uint8_t *)(a1 + 190) = -1;
  *(uint8_t *)(a1 + 191) = -1;
  *(uint32_t *)(a1 + 120) = 0;
  *(uint32_t *)(a1 + 180) = 0;
  *(uint32_t *)(a1 + 184) = 0;
  *(uint32_t *)(a1 + 152) = 0;
  *(uint8_t *)(a1 + 192) = 0;
  *(uint32_t *)(a1 + 260) = 0;
  *(uint32_t *)(a1 + 264) = 0;
  *(uint32_t *)(a1 + 268) = 0;
  *(uint32_t *)(a1 + 272) = 0;
  *(uint32_t *)(a1 + 276) = 0;
  *(uint32_t *)(a1 + 316) = (uint32_t)(uintptr_t)(&off_204B618);
  *(uint32_t *)(a1 + 280) = 0;
  *(uint32_t *)(a1 + 300) = 0;
  *(uint32_t *)(a1 + 304) = 0;
  *(uint32_t *)(a1 + 308) = 0;
  *(uint32_t *)(a1 + 312) = 0;
  *(uint32_t *)(a1 + 216) = 600;
  *(uint32_t *)(a1 + 220) = 1103626240;
  *(uint32_t *)(a1 + 228) = 0;
  *(uint32_t *)(a1 + 232) = 0;
  *(uint32_t *)(a1 + 236) = 0;
  *(uint32_t *)(a1 + 240) = 0;
  *(uint32_t *)(a1 + 244) = 0;
  *(uint32_t *)(a1 + 248) = 0;
  *(uint32_t *)(a1 + 252) = 0;
  *(uint8_t *)(a1 + 292) = -1;
  *(uint8_t *)(a1 + 293) = -1;
  *(uint8_t *)(a1 + 294) = -1;
  *(uint8_t *)(a1 + 295) = -1;
  *(uint32_t *)(a1 + 224) = 0;
  *(uint32_t *)(a1 + 284) = 0;
  *(uint32_t *)(a1 + 288) = 0;
  *(uint32_t *)(a1 + 256) = 0;
  *(uint8_t *)(a1 + 296) = 0;
  *(uint32_t *)(a1 + 364) = 0;
  *(uint32_t *)(a1 + 368) = 0;
  *(uint32_t *)(a1 + 372) = 0;
  *(uint32_t *)(a1 + 376) = 0;
  *(uint32_t *)(a1 + 380) = 0;
  *(uint32_t *)(a1 + 384) = 0;
  *(uint32_t *)(a1 + 404) = 0;
  *(uint32_t *)(a1 + 408) = 0;
  *(uint32_t *)(a1 + 412) = 0;
  *(uint32_t *)(a1 + 416) = 0;
  *(uint32_t *)(a1 + 420) = (uint32_t)(uintptr_t)(&off_204B618);
  *(uint32_t *)(a1 + 320) = 600;
  *(uint32_t *)(a1 + 324) = 1103626240;
  *(uint32_t *)(a1 + 332) = 0;
  *(uint32_t *)(a1 + 336) = 0;
  *(uint32_t *)(a1 + 340) = 0;
  *(uint32_t *)(a1 + 344) = 0;
  *(uint32_t *)(a1 + 348) = 0;
  *(uint32_t *)(a1 + 352) = 0;
  *(uint32_t *)(a1 + 356) = 0;
  *(uint8_t *)(a1 + 396) = -1;
  *(uint8_t *)(a1 + 397) = -1;
  *(uint8_t *)(a1 + 398) = -1;
  *(uint8_t *)(a1 + 399) = -1;
  *(uint32_t *)(a1 + 328) = 0;
  *(uint32_t *)(a1 + 388) = 0;
  *(uint32_t *)(a1 + 392) = 0;
  *(uint32_t *)(a1 + 360) = 0;
  *(uint8_t *)(a1 + 400) = 0;
  *(uint32_t *)(a1 + 468) = 0;
  *(uint32_t *)(a1 + 472) = 0;
  *(uint32_t *)(a1 + 476) = 0;
  *(uint32_t *)(a1 + 480) = 0;
  *(uint32_t *)(a1 + 484) = 0;
  *(uint32_t *)(a1 + 488) = 0;
  *(uint32_t *)(a1 + 508) = 0;
  *(uint32_t *)(a1 + 512) = 0;
  *(uint32_t *)(a1 + 516) = 0;
  *(uint32_t *)(a1 + 520) = 0;
  *(uint32_t *)(a1 + 424) = 600;
  *(uint32_t *)(a1 + 428) = 1103626240;
  *(uint32_t *)(a1 + 436) = 0;
  *(uint32_t *)(a1 + 440) = 0;
  *(uint32_t *)(a1 + 444) = 0;
  *(uint32_t *)(a1 + 524) = (uint32_t)(uintptr_t)(&off_204B618);
  *(uint32_t *)(a1 + 448) = 0;
  *(uint32_t *)(a1 + 452) = 0;
  *(uint32_t *)(a1 + 456) = 0;
  *(uint32_t *)(a1 + 460) = 0;
  *(uint8_t *)(a1 + 500) = -1;
  *(uint8_t *)(a1 + 501) = -1;
  *(uint8_t *)(a1 + 502) = -1;
  *(uint8_t *)(a1 + 503) = -1;
  *(uint32_t *)(a1 + 432) = 0;
  *(uint32_t *)(a1 + 492) = 0;
  *(uint32_t *)(a1 + 496) = 0;
  *(uint32_t *)(a1 + 464) = 0;
  *(uint8_t *)(a1 + 504) = 0;
  *(uint32_t *)(a1 + 572) = 0;
  *(uint32_t *)(a1 + 576) = 0;
  *(uint32_t *)(a1 + 580) = 0;
  *(uint32_t *)(a1 + 584) = 0;
  *(uint32_t *)(a1 + 588) = 0;
  *(uint32_t *)(a1 + 592) = 0;
  *(uint32_t *)(a1 + 612) = 0;
  *(uint32_t *)(a1 + 616) = 0;
  *(uint32_t *)(a1 + 620) = 0;
  *(uint32_t *)(a1 + 624) = 0;
  *(uint32_t *)(a1 + 528) = 600;
  *(uint32_t *)(a1 + 532) = 1103626240;
  *(uint32_t *)(a1 + 540) = 0;
  *(uint32_t *)(a1 + 544) = 0;
  *(uint32_t *)(a1 + 548) = 0;
  *(uint32_t *)(a1 + 552) = 0;
  *(uint32_t *)(a1 + 556) = 0;
  *(uint32_t *)(a1 + 560) = 0;
  *(uint32_t *)(a1 + 564) = 0;
  *(uint8_t *)(a1 + 604) = -1;
  *(uint8_t *)(a1 + 605) = -1;
  *(uint8_t *)(a1 + 606) = -1;
  *(uint8_t *)(a1 + 607) = -1;
  *(uint32_t *)(a1 + 536) = 0;
  *(uint32_t *)(a1 + 596) = 0;
  *(uint32_t *)(a1 + 600) = 0;
  *(uint32_t *)(a1 + 568) = 0;
  *(uint8_t *)(a1 + 608) = 0;
  *(uint32_t *)(a1 + 636) = 0;
  *(uint32_t *)(a1 + 640) = 0;
  *(uint32_t *)(a1 + 644) = 0;
  *(uint32_t *)(a1 + 628) = 0;
  *(uint16_t *)(a1 + 632) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: nullsub_95  (binary VA: 0x635b88)
// Original: nullsub_95
// ----------------------------------------------------------------------------
void nullsub_95()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_635B90  (binary VA: 0x635b90)
// Original: sub_635B90
// ----------------------------------------------------------------------------
int sub_635B90(int a1, int a2)
{
  int result;
  int v3;

  result = *(uint32_t *)(a1 + 636);
  if ( result > 0 )
  {
    result = 0;
    do
    {
      v3 = 104 * result++;
      *(uint32_t *)(a1 + v3 + 12) = a2;
    }
    while ( (int32_t)*(uint32_t *)(a1 + 636) > result );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_635BC0  (binary VA: 0x635bc0)
// Original: sub_635BC0
// ----------------------------------------------------------------------------
int sub_635BC0(int a1)
{
  int result;
  int v2;

  result = 0;
  v2 = *(uint32_t *)(a1 + 636);
  if ( v2 > 0 )
  {
    if ( *(uint8_t *)(a1 + 628) != 0 )
    {
      while ( ++result != v2 )
      {
        if ( *(uint8_t *)(a1 + result + 628) == 0 )
          goto LABEL_8;
      }
      return 0;
    }
    else
    {
      result = 0;
LABEL_8:
      *(uint8_t *)(a1 + result + 628) = 1;
      result = a1 + 104 * result + 4;
      *(uint8_t *)(result + 84) = 1;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_635C10  (binary VA: 0x635c10)
// Original: sub_635C10
// ----------------------------------------------------------------------------
int sub_635C10(int a1, int *a2, int a3)
{
  int result;
  int v4;
  int v5;
  int i;
  int v7;
  int v8;

  result = 0;
  if ( a1 != -4 )
  {
    v4 = *(uint32_t *)(a1 + 636);
    v5 = 0;
    if ( v4 > 0 )
    {
      for ( i = 0; i < v4; ++i )
      {
        if ( *(uint8_t *)(a1 + i + 628) == 0 && *(int *)(*(uint32_t *)(a1 + 104 * i + 40) + 24) <= 0 )
        {
          a2[v5] = a1 + 104 * i + 4;
          *(uint8_t *)(a1 + i + 628) = 1;
          ++v5;
          v4 = *(uint32_t *)(a1 + 636);
        }
      }
    }
    result = 1;
    if ( v5 != a3 )
    {
      if ( v4 <= 0 || a3 <= 0 )
        return 0;
      result = 0;
      v7 = 0;
      v8 = *a2;
      if ( *a2 != 0 )
      {
        do
        {
          if ( v8 == a1 + 104 * result + 4 )
          {
            *(uint8_t *)(a1 + result + 628) = 0;
            ++v7;
          }
          ++result;
          if ( v7 >= a3 )
            break;
          if ( result >= v4 )
            break;
          v8 = a2[v7];
        }
        while ( v8 != 0 );
        return 0;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_635CF0  (binary VA: 0x635cf0)
// Original: sub_635CF0
// ----------------------------------------------------------------------------
void sub_635CF0(int a1, int a2)
{
  int v2;
  int v3;
  int v4;

  v2 = *(uint32_t *)(a1 + 636);
  if ( v2 > 0 )
  {
    v3 = a1 + 4;
    v4 = 0;
    if ( a1 + 4 == a2 )
    {
LABEL_7:
      *(uint8_t *)(a1 + v4 + 628) = 0;
      *(uint8_t *)(v3 + 84) = 1;
    }
    else
    {
      while ( ++v4 != v2 )
      {
        v3 = a1 + 104 * v4 + 4;
        if ( v3 == a2 )
          goto LABEL_7;
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_635D40  (binary VA: 0x635d40)
// Original: sub_635D40
// ----------------------------------------------------------------------------
void sub_635D40(int a1)
{
  int v1;
  int i;

  v1 = *(uint32_t *)(a1 + 636);
  if ( v1 > 0 )
  {
    for ( i = 0; i != v1; ++i )
      *(uint8_t *)(a1 + i + 628) = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_635D60  (binary VA: 0x635d60)
// Original: sub_635D60
// ----------------------------------------------------------------------------
int sub_635D60(int a1)
{
  int result;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  bool v9; // cc
  int v10;
  uint32_t *v11;
  volatile int32_t *v12;
  unsigned int *v13;
  int v14;
  uint8_t *v15;
  int v16;
  int v17;
  uint8_t *v18;
  char v19;
  int v20;
  int i;
  int v22;

  result = *(uint32_t *)(a1 + 636);
  if ( result > 0 )
  {
    for ( i = 0; (int32_t)*(uint32_t *)(a1 + 636) > i; ++i )
    {
      v2 = 0;
      v3 = *(uint32_t *)(a1 + 104 * i + 20);
      *(uint32_t *)(a1 + 104 * i + 48) = 0;
      if ( v3 > 0 )
      {
        v4 = *(uint32_t *)(a1 + 104 * i + 40);
        if ( (int)--*(uint32_t *)(v4 + 24) >= 0 )
          v2 = *(uint32_t *)(v4 + 24);
        *(uint32_t *)(v4 + 24) = v2;
        v5 = 0;
        if ( *(int *)(*(uint32_t *)(a1 + 104 * i + 40) + 24) > 0 )
        {
          while ( 1 )
          {
            ++v5;
            v8 = *(uint32_t *)(a1 + 104 * i + 48) + 1;
            v9 = v5 < (int32_t)*(uint32_t *)(a1 + 104 * i + 20);
            *(uint32_t *)(a1 + 104 * i + 48) = v8;
            if ( !v9 )
              break;
            v6 = *(uint32_t *)(a1 + 104 * i + 40) + 32 * v5;
            --*(uint32_t *)(v6 + 24);
            v7 = 0;
            if ( *(int *)(v6 + 24) >= 0 )
              v7 = *(uint32_t *)(v6 + 24);
            *(uint32_t *)(v6 + 24) = v7;
            if ( *(int *)(*(uint32_t *)(a1 + 104 * i + 40) + 32 * v5 + 24) <= 0 )
              goto LABEL_15;
          }
          v10 = 2 * (3 * v8 - 3);
          v2 = 0;
          if ( v10 <= 0 )
            goto LABEL_13;
LABEL_16:
          v11 = *(uint32_t **)(a1 + 104 * i + 100);
          v11[7] = *(uint32_t *)(a1 + 104 * i + 32);
          v11[5] = v10;
          v11[4] = 0;
          v11[6] = 0;
          v12 = *(volatile int32_t **)(a1 + 104 * i + 96);
          v13 = nullptr;
          if ( v12 != nullptr )
          {
            __sync_add_and_fetch(v12 + 1, 1u);
            v13 = *(unsigned int **)(a1 + 104 * i + 96);
          }
          v14 = glitch::video::IBuffer::mapInternal((glitch::video::IBuffer::Self *)v13, 2u, 0, v13[5], 0);
          v22 = v14;
          if ( *(int *)(a1 + 104 * i + 20) > 0 )
          {
            v20 = v14 + 24;
            v15 = (uint8_t *)(v14 + 27);
            v16 = 0;
            do
            {
              v19 = 0;
              v17 = *(uint32_t *)(a1 + 104 * i + 40) + 32 * v16;
              if ( *(uint8_t *)(v17 + 28) == 0 )
                v19 = (int)(float)((float)((float)*(int *)(v17 + 24) / (float)*(int *)(a1 + 104 * i + 8)) * 232.0);
              v18 = &v15[-v20];
              ++v16;
              *v15 = v19;
              v15 += 72;
              v18[v22 + 60] = v19;
            }
            while ( v16 < (int32_t)*(uint32_t *)(a1 + 104 * i + 20) );
          }
          if ( v22 != 0 )
            glitch::video::IBuffer::unmap((glitch::video::IBuffer::Self *)v12);
          v2 = 1;
          if ( v12 != nullptr )
            sub_5459C0(v12);
          goto LABEL_13;
        }
LABEL_15:
        v2 = 0;
        v10 = 2 * (3 * *(uint32_t *)(a1 + 104 * i + 48) - 3);
        if ( v10 > 0 )
          goto LABEL_16;
      }
LABEL_13:
      result = (*(int (**)(uint32_t, int))(**(uint32_t **)(a1 + 104 * i + 104) + 76))(
                 *(uint32_t *)(a1 + 104 * i + 104),
                 v2);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: nullsub_96  (binary VA: 0x635f68)
// Original: nullsub_96
// ----------------------------------------------------------------------------
void nullsub_96()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_635F70  (binary VA: 0x635f70)
// Original: sub_635F70
// ----------------------------------------------------------------------------
uint32_t * sub_635F70(int a1, int a2)
{
  uint16_t *v2;
  unsigned int v3;
  uint16_t *v4;

  sub_C1A3E0(a1, a2);
  v2 = (uint16_t *)(a1 + 540);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_204B688);
  *(uint32_t *)(a1 + 12) = ((uint32_t)(uintptr_t)&off_204B804);
  *(uint32_t *)(a1 + 460) = 0;
  *(uint32_t *)(a1 + 464) = 0;
  *(uint32_t *)(a1 + 468) = 0;
  *(uint32_t *)(a1 + 472) = 0;
  *(uint32_t *)(a1 + 476) = 0;
  *(uint32_t *)(a1 + 480) = 0;
  *(uint32_t *)(a1 + 484) = 0;
  *(uint32_t *)(a1 + 488) = 0;
  *(uint32_t *)(a1 + 492) = 0;
  *(uint32_t *)(a1 + 500) = 0;
  *(uint32_t *)(a1 + 504) = 0;
  *(uint32_t *)(a1 + 508) = 0;
  *(uint32_t *)(a1 + 512) = 0;
  *(uint32_t *)(a1 + 516) = 0;
  *(uint32_t *)(a1 + 520) = 0;
  *(uint32_t *)(a1 + 524) = 0;
  *(uint32_t *)(a1 + 528) = 0;
  *(uint32_t *)(a1 + 532) = 0;
  *(uint32_t *)(a1 + 536) = 1065353216;
  v3 = 64;
  if ( ((a1 + 540) & 1) != 0 )
  {
    v2 = (uint16_t *)(a1 + 541);
    *(uint8_t *)(a1 + 540) = 0;
    LOBYTE(v3) = 63;
    if ( ((a1 + 541) & 2) == 0 )
      goto LABEL_3;
  }
  else if ( ((uint8_t)(uintptr_t)(v2) & 2) == 0 )
  {
    goto LABEL_3;
  }
  *v2 = 0;
  v3 -= 2;
  ++v2;
LABEL_3:
  memset(v2, 0, 4 * (v3 >> 2));
  v4 = &v2[2 * (v3 >> 2)];
  if ( (v3 & 2) != 0 )
    *v4++ = 0;
  if ( (v3 & 1) != 0 )
    *(uint8_t *)v4 = 0;
  *(uint32_t *)(a1 + 540) = 1065353216;
  *(uint32_t *)(a1 + 560) = 1065353216;
  *(uint32_t *)(a1 + 580) = 1065353216;
  *(uint32_t *)(a1 + 600) = 1065353216;
  *(uint32_t *)(a1 + 604) = 0;
  *(uint32_t *)(a1 + 608) = 0;
  *(uint32_t *)(a1 + 612) = 0;
  *(uint32_t *)(a1 + 620) = 1065353216;
  *(uint32_t *)(a1 + 624) = 0;
  *(uint32_t *)(a1 + 628) = 0;
  *(uint32_t *)(a1 + 632) = 0;
  *(uint32_t *)(a1 + 636) = 1065353216;
  *(uint32_t *)(a1 + 640) = 0;
  *(uint32_t *)(a1 + 644) = 0;
  *(uint32_t *)(a1 + 648) = 0;
  *(uint32_t *)(a1 + 652) = 1065353216;
  *(uint32_t *)(a1 + 656) = 0;
  *(uint32_t *)(a1 + 660) = 0;
  *(uint32_t *)(a1 + 664) = 0;
  *(uint32_t *)(a1 + 668) = 0;
  *(uint32_t *)(a1 + 672) = 0;
  *(uint32_t *)(a1 + 676) = 0;
  *(uint32_t *)(a1 + 680) = 0;
  *(uint32_t *)(a1 + 684) = 0;
  *(uint32_t *)(a1 + 688) = 0;
  *(uint32_t *)(a1 + 692) = 0;
  *(uint32_t *)(a1 + 696) = 0;
  *(uint32_t *)(a1 + 700) = 0;
  *(uint32_t *)(a1 + 708) = 0;
  *(uint32_t *)(a1 + 712) = 0;
  *(uint32_t *)(a1 + 716) = 0;
  *(uint32_t *)(a1 + 780) = (uint32_t)(uintptr_t)(&dword_213B814);
  _mm_storel_ps((double *)(a1 + 788), G4_BITCAST<__m128>(xmmword_1C7C1E0));
  _mm_storeh_ps((double *)(a1 + 796), G4_BITCAST<__m128>(xmmword_1C7C1E0));
  _mm_storel_ps((double *)(a1 + 804), G4_BITCAST<__m128>(xmmword_1C7C1F0));
  _mm_storeh_ps((double *)(a1 + 812), G4_BITCAST<__m128>(xmmword_1C7C1F0));
  _mm_storel_ps((double *)(a1 + 820), G4_BITCAST<__m128>(xmmword_1C7C200));
  _mm_storeh_ps((double *)(a1 + 828), G4_BITCAST<__m128>(xmmword_1C7C200));
  _mm_storel_ps((double *)(a1 + 836), G4_BITCAST<__m128>(xmmword_1C7C1E0));
  _mm_storeh_ps((double *)(a1 + 844), G4_BITCAST<__m128>(xmmword_1C7C1E0));
  _mm_storel_ps((double *)(a1 + 852), G4_BITCAST<__m128>(xmmword_1C7C1F0));
  _mm_storel_ps((double *)(a1 + 860), G4_BITCAST<__m128>(xmmword_1C7C1E0));
  _mm_storeh_ps((double *)(a1 + 868), G4_BITCAST<__m128>(xmmword_1C7C1E0));
  _mm_storel_ps((double *)(a1 + 876), G4_BITCAST<__m128>(xmmword_1C7C1F0));
  _mm_storel_ps((double *)(a1 + 884), G4_BITCAST<__m128>(xmmword_1C7C1E0));
  _mm_storeh_ps((double *)(a1 + 892), G4_BITCAST<__m128>(xmmword_1C7C1E0));
  _mm_storel_ps((double *)(a1 + 900), G4_BITCAST<__m128>(xmmword_1C7C1F0));
  _mm_storel_ps((double *)(a1 + 908), G4_BITCAST<__m128>(xmmword_1C7C1E0));
  _mm_storeh_ps((double *)(a1 + 916), G4_BITCAST<__m128>(xmmword_1C7C1E0));
  _mm_storel_ps((double *)(a1 + 924), G4_BITCAST<__m128>(xmmword_1C7C1F0));
  _mm_storel_ps((double *)(a1 + 932), G4_BITCAST<__m128>(xmmword_1C7C1E0));
  _mm_storeh_ps((double *)(a1 + 940), G4_BITCAST<__m128>(xmmword_1C7C1E0));
  _mm_storel_ps((double *)(a1 + 948), G4_BITCAST<__m128>(xmmword_1C7C1F0));
  _mm_storel_ps((double *)(a1 + 956), G4_BITCAST<__m128>(xmmword_1C7C1E0));
  _mm_storeh_ps((double *)(a1 + 964), G4_BITCAST<__m128>(xmmword_1C7C1E0));
  _mm_storel_ps((double *)(a1 + 972), G4_BITCAST<__m128>(xmmword_1C7C1F0));
  _mm_storel_ps((double *)(a1 + 980), G4_BITCAST<__m128>(xmmword_1C7C1E0));
  _mm_storeh_ps((double *)(a1 + 988), G4_BITCAST<__m128>(xmmword_1C7C1E0));
  _mm_storel_ps((double *)(a1 + 996), G4_BITCAST<__m128>(xmmword_1C7C1F0));
  _mm_storel_ps((double *)(a1 + 1004), G4_BITCAST<__m128>(xmmword_1C7C1E0));
  _mm_storeh_ps((double *)(a1 + 1012), G4_BITCAST<__m128>(xmmword_1C7C1E0));
  _mm_storel_ps((double *)(a1 + 1020), G4_BITCAST<__m128>(xmmword_1C7C1F0));
  _mm_storel_ps((double *)(a1 + 1028), G4_BITCAST<__m128>(xmmword_1C7C1E0));
  _mm_storeh_ps((double *)(a1 + 1036), G4_BITCAST<__m128>(xmmword_1C7C1E0));
  _mm_storel_ps((double *)(a1 + 1044), G4_BITCAST<__m128>(xmmword_1C7C1F0));
  *(uint32_t *)(a1 + 1172) = 0;
  _mm_storel_ps((double *)(a1 + 1052), G4_BITCAST<__m128>(xmmword_1C7C1E0));
  _mm_storeh_ps((double *)(a1 + 1060), G4_BITCAST<__m128>(xmmword_1C7C1E0));
  _mm_storel_ps((double *)(a1 + 1068), G4_BITCAST<__m128>(xmmword_1C7C1F0));
  _mm_storel_ps((double *)(a1 + 1076), G4_BITCAST<__m128>(xmmword_1C7C1E0));
  _mm_storeh_ps((double *)(a1 + 1084), G4_BITCAST<__m128>(xmmword_1C7C1E0));
  _mm_storel_ps((double *)(a1 + 1092), G4_BITCAST<__m128>(xmmword_1C7C1F0));
  _mm_storel_ps((double *)(a1 + 1100), G4_BITCAST<__m128>(xmmword_1C7C1E0));
  _mm_storeh_ps((double *)(a1 + 1108), G4_BITCAST<__m128>(xmmword_1C7C1E0));
  _mm_storel_ps((double *)(a1 + 1116), G4_BITCAST<__m128>(xmmword_1C7C1F0));
  _mm_storel_ps((double *)(a1 + 1124), G4_BITCAST<__m128>(xmmword_1C7C1E0));
  _mm_storeh_ps((double *)(a1 + 1132), G4_BITCAST<__m128>(xmmword_1C7C1E0));
  _mm_storel_ps((double *)(a1 + 1140), G4_BITCAST<__m128>(xmmword_1C7C1F0));
  _mm_storel_ps((double *)(a1 + 1148), G4_BITCAST<__m128>(xmmword_1C7C1E0));
  _mm_storeh_ps((double *)(a1 + 1156), G4_BITCAST<__m128>(xmmword_1C7C1E0));
  _mm_storel_ps((double *)(a1 + 1164), G4_BITCAST<__m128>(xmmword_1C7C1F0));
  return &dword_213B814;
}

// ----------------------------------------------------------------------------
// Function: sub_6363A0  (binary VA: 0x6363a0)
// Original: sub_6363A0
// ----------------------------------------------------------------------------
int sub_6363A0(int a1, glf::Self **a2)
{
  typedef int _g4_t_v3[2];
  typedef uint8_t _g4_t_v4[4];
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (4u + sizeof(_g4_t_v3)) > _g4_s0 ? (4u + sizeof(_g4_t_v3)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v4)) > _g4_s1 ? (12u + sizeof(_g4_t_v4)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v3 &v3 = *reinterpret_cast<_g4_t_v3 *>(_g4_sf + 4u);
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 12u);

  sub_AB7AC0((int)(uintptr_t)(v3), *a2);
  sub_C16270(a1, v3);
  sub_A6AA10(a1);
  sub_A7BB00(a1);
  sub_A7C410(a1, v3[1]);
  return ((g4_std::string::Destroy(v4)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6366B0  (binary VA: 0x6366b0)
// Original: sub_6366B0
// ----------------------------------------------------------------------------
int sub_6366B0(int a1, int a2)
{
  float down[3] = {0.0f, -1.0f, 0.0f};

  sub_654730(a1, a2 + 524, down);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_636710  (binary VA: 0x636710)
// Original: sub_636710
// ----------------------------------------------------------------------------
float * sub_636710(float *a1, float *a2)
{
  float v2; // xmm0_4
  float v4; // xmm4_4
  float v5; // xmm2_4
  float v6; // xmm1_4
  float v7; // xmm0_4
  float v8; // xmm3_4
  float v9; // xmm0_4
  typedef float _g4_t_v10;
  typedef float _g4_t_v11[6];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (0u + sizeof(_g4_t_v10)) > _g4_s0 ? (0u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (24u + sizeof(_g4_t_v11)) > _g4_s1 ? (24u + sizeof(_g4_t_v11)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 0u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 24u);

  v2 = a2[187] * a2[124];
  v11[3] = 0.0;
  v11[5] = 0.0;
  v10 = v2;
  v11[4] = -1.0;
  sub_654730(v11, a2 + 131, &v11[3]);
  v4 = a2[125];
  v5 = v11[0];
  v6 = v11[1];
  *a1 = v4;
  v7 = v2 * v11[2];
  v8 = a2[126];
  a1[1] = v8;
  v9 = v7 + a2[127];
  *a1 = (float)(v5 * v10) + v4;
  a1[1] = (float)(v6 * v10) + v8;
  a1[2] = v9;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6368E0  (binary VA: 0x6368e0)
// Original: sub_6368E0
// ----------------------------------------------------------------------------
int sub_6368E0(int a1, float *a2)
{
  float v3[6];

  v3[0] = 0.0;
  v3[2] = 0.0;
  v3[1] = -1.0;
  return sub_5EB5D0(a1 + 524, v3, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_636920  (binary VA: 0x636920)
// Original: sub_636920
// ----------------------------------------------------------------------------
float * sub_636920(float *a1, float *a2, float *a3, float a4, char a5)
{
  float *result;
  float v6; // xmm0_4
  float v7; // xmm3_4
  float v8; // xmm4_4
  float v9; // xmm1_4
  float v10; // xmm2_4
  float v11; // xmm6_4
  float v12; // xmm0_4
  float v13; // xmm6_4
  float v14; // xmm3_4
  float v15; // xmm1_4
  float v16; // xmm2_4
  float v17; // xmm1_4
  float v18;
  float v19;
  float v20;

  result = a1;
  v18 = a1[125];
  v19 = a1[126];
  v20 = a1[127];
  v6 = v19 - a3[1];
  v7 = a2[1];
  v8 = (float)(v6 * *a2) - (float)((float)(v18 - *a3) * v7);
  v9 = a2[2];
  v10 = (float)((float)(v18 - *a3) * v9) - (float)((float)(v20 - a3[2]) * *a2);
  v11 = (float)((float)(v20 - a3[2]) * v7) - (float)(v6 * v9);
  v12 = (float)(v10 * *a2) - (float)(v11 * v7);
  v13 = (float)(v11 * v9) - (float)(*a2 * v8);
  v14 = (float)(v7 * v8) - (float)(v9 * v10);
  if ( a5 == 0 )
  {
    v15 = (float)((float)(v13 * v13) + (float)(v14 * v14)) + (float)(v12 * v12);
    if ( v15 != 0.0 )
    {
      v16 = 1.0 / fsqrt(v15);
      v17 = (float)((float)((float)(v15 * v16) * v16) + -3.0) * (float)(v16 * -0.5);
      v14 = v14 * v17;
      v13 = v13 * v17;
      v12 = v12 * v17;
    }
  }
  a1[125] = (float)(v14 * a4) + v18;
  a1[126] = (float)(v13 * a4) + v19;
  a1[127] = (float)(v12 * a4) + v20;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_636A90  (binary VA: 0x636a90)
// Original: sub_636A90
// ----------------------------------------------------------------------------
float * sub_636A90(float *a1, float *a2, float *a3, float a4)
{
  float *result;
  float v5; // xmm6_4
  float v6; // xmm4_4
  float v7; // xmm5_4
  float v8; // xmm2_4
  float v9; // xmm3_4
  float v10; // xmm0_4
  float v11; // xmm0_4

  result = a1;
  v5 = a1[125];
  v6 = a1[126];
  v7 = a2[1];
  v8 = a1[127];
  v9 = a2[2];
  v10 = (float)((float)((float)(a3[1] - v6) * v7) + (float)((float)(*a3 - v5) * *a2))
      + (float)((float)(a3[2] - v8) * v9);
  if ( a4 > (float)-v10 )
  {
    v11 = v10 + a4;
    a1[125] = (float)(*a2 * v11) + v5;
    a1[126] = (float)(v7 * v11) + v6;
    a1[127] = (float)(v9 * v11) + v8;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_636BC0  (binary VA: 0x636bc0)
// Original: sub_636BC0
// ----------------------------------------------------------------------------
uint32_t * sub_636BC0(uint32_t *a1, int a2)
{
  a1[1] = (uint32_t)(uintptr_t)((char *)a1 - a2 + 4);
  *a1 = (uint32_t)(uintptr_t)(&off_204B848);
  a1[2] = 0;
  a1[4] = 0;
  a1[6] = 0;
  a1[7] = 0;
  a1[8] = 0;
  a1[9] = 0;
  a1[10] = 0;
  a1[11] = 0;
  a1[12] = 0;
  a1[13] = 0;
  a1[14] = 0;
  a1[15] = 0;
  a1[16] = 0;
  a1[17] = 0;
  a1[18] = 0;
  a1[19] = 0;
  a1[20] = 1065353216;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_636C50  (binary VA: 0x636c50)
// Original: sub_636C50
// ----------------------------------------------------------------------------
uint32_t * sub_636C50(int a1, int a2)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_636c50)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6371A0  (binary VA: 0x6371a0)
// Original: sub_6371A0
// ----------------------------------------------------------------------------
int sub_6371A0(int a1)
{
  int v2;

  v2 = G4_VCALL<int>(a1 + 4 - *(uint32_t *)(a1 + 4), 168);
  G4_VCALL<void>(v2, 104, a1 + 36);
  (*(void (**)(uint32_t, int))(**(uint32_t **)(a1 + 36) + 184))(*(uint32_t *)(a1 + 36), a1 + 56);
  (*(void (**)(uint32_t, int))(**(uint32_t **)(a1 + 36) + 176))(*(uint32_t *)(a1 + 36), a1 + 68);
  (*(void (**)(uint32_t, int))(**(uint32_t **)(a1 + 36) + 76))(*(uint32_t *)(a1 + 36), 1);
  return G4_VCALL<int>(a1, 44, 1, 0);
}

// ----------------------------------------------------------------------------
// Function: sub_637230  (binary VA: 0x637230)
// Original: sub_637230
// ----------------------------------------------------------------------------
int sub_637230(int a1, int a2)
{
  *(uint32_t *)(a1 + 4) = a1 + 4 - a2;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint8_t *)(a1 + 24) = 0;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_204B8A8);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_637270  (binary VA: 0x637270)
// Original: sub_637270
// ----------------------------------------------------------------------------
uint32_t * sub_637270(uint32_t *a1, int a2)
{
  a1[1] = (uint32_t)(uintptr_t)((char *)a1 - a2 + 4);
  a1[2] = 0;
  a1[4] = 0;
  *a1 = (uint32_t)(uintptr_t)(&off_204B928);
  a1[6] = 0;
  a1[7] = 0;
  a1[8] = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6372C0  (binary VA: 0x6372c0)
// Original: sub_6372C0
// ----------------------------------------------------------------------------
int sub_6372C0(int a1, int a2)
{
  *(uint32_t *)(a1 + 4) = a1 + 4 - a2;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_204B988);
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint8_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 28) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_637300  (binary VA: 0x637300)
// Original: sub_637300
// ----------------------------------------------------------------------------
int sub_637300(int a1, int a2)
{
  *(uint32_t *)(a1 + 4) = a1 + 4 - a2;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint8_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_204BA08);
  *(uint8_t *)(a1 + 33) = 0;
  *(uint8_t *)(a1 + 34) = 0;
  *(uint32_t *)(a1 + 40) = 0;
  *(uint32_t *)(a1 + 44) = 0;
  *(uint32_t *)(a1 + 48) = 0;
  *(uint32_t *)(a1 + 52) = 0;
  *(uint32_t *)(a1 + 56) = 0;
  *(uint32_t *)(a1 + 60) = 0;
  *(uint16_t *)(a1 + 68) = -1;
  *(uint16_t *)(a1 + 70) = -1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_637360  (binary VA: 0x637360)
// Original: sub_637360
// ----------------------------------------------------------------------------
uint32_t * sub_637360(uint32_t *a1, int a2)
{
  sub_C1A3E0((int)(uintptr_t)(a1), a2);
  *a1 = (uint32_t)(uintptr_t)(&off_204BA48);
  a1[3] = ((uint32_t)(uintptr_t)&off_204BBC4);
  a1[116] = (uint32_t)(uintptr_t)(&dword_213B814);
  a1[122] = -1;
  a1[123] = -1;
  a1[124] = 0;
  a1[125] = 0;
  a1[126] = 0;
  a1[127] = 0;
  a1[128] = 0;
  a1[121] = ((uint32_t)(uintptr_t)&off_208D8A8);
  a1[131] = -1;
  a1[137] = (uint32_t)(uintptr_t)(&dword_213B814);
  a1[138] = (uint32_t)(uintptr_t)(&dword_213B814);
  return &dword_213B814;
}

// ----------------------------------------------------------------------------
// Function: sub_637420  (binary VA: 0x637420)
// Original: sub_637420
// ----------------------------------------------------------------------------
int sub_637420(int a1, glf::Self **a2)
{
  typedef int _g4_t_v3[2];
  typedef uint8_t _g4_t_v4[4];
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (4u + sizeof(_g4_t_v3)) > _g4_s0 ? (4u + sizeof(_g4_t_v3)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v4)) > _g4_s1 ? (12u + sizeof(_g4_t_v4)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v3 &v3 = *reinterpret_cast<_g4_t_v3 *>(_g4_sf + 4u);
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 12u);

  sub_AB7AC0((int)(uintptr_t)(v3), *a2);
  sub_C16270(a1, v3);
  sub_A6AA10(a1);
  sub_A7BB00(a1);
  sub_A7C410(a1, v3[1]);
  return ((g4_std::string::Destroy(v4)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6374A0  (binary VA: 0x6374a0)
// Original: sub_6374A0
// ----------------------------------------------------------------------------
int sub_6374A0(int a1, int a2)
{
  return (*(int (**)(uint32_t, int))(**(uint32_t **)(a1 + 460) + 96))(*(uint32_t *)(a1 + 460), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6374D0  (binary VA: 0x6374d0)
// Original: sub_6374D0
// ----------------------------------------------------------------------------
int sub_6374D0(uint32_t **a1)
{
  int v1;

  (*(void (**)(uint32_t *, int))(*a1[115] + 36))(a1[115], 1);
  v1 = ((int (*)(uint32_t **))(*a1)[42])(a1);
  return G4_VCALL<int>(v1, 76, 1);
}

// ----------------------------------------------------------------------------
// Function: sub_637510  (binary VA: 0x637510)
// Original: sub_637510
// ----------------------------------------------------------------------------
int sub_637510()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_637560  (binary VA: 0x637560)
// Original: sub_637560
// ----------------------------------------------------------------------------
uint32_t * sub_637560(uint32_t *a1, int a2)
{
  a1[1] = (uint32_t)(uintptr_t)((char *)a1 - a2 + 4);
  a1[2] = 0;
  a1[4] = 0;
  a1[6] = 0;
  a1[7] = 0;
  a1[8] = 0;
  *a1 = (uint32_t)(uintptr_t)(&off_204BC28);
  a1[10] = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6375B0  (binary VA: 0x6375b0)
// Original: sub_6375B0
// ----------------------------------------------------------------------------
int sub_6375B0(int a1, int a2)
{
  *(uint32_t *)(a1 + 4) = a1 + 4 - a2;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint8_t *)(a1 + 24) = 0;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_204BC88);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_637600  (binary VA: 0x637600)
// Original: sub_637600
// ----------------------------------------------------------------------------
uint32_t * sub_637600(uint32_t *a1, int a2)
{
  a1[1] = (uint32_t)(uintptr_t)((char *)a1 - a2 + 4);
  a1[2] = 0;
  *a1 = (uint32_t)(uintptr_t)(&off_204BD28);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_637630  (binary VA: 0x637630)
// Original: sub_637630
// ----------------------------------------------------------------------------
int sub_637630(int a1, int a2)
{
  *(uint32_t *)(a1 + 4) = a1 + 4 - a2;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_204BD48);
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint32_t *)(a1 + 32) = 0;
  *(uint32_t *)(a1 + 36) = 0;
  *(uint32_t *)(a1 + 40) = 0;
  *(uint32_t *)(a1 + 44) = 0;
  *(uint32_t *)(a1 + 48) = 0;
  *(uint32_t *)(a1 + 52) = 0;
  *(uint32_t *)(a1 + 56) = 0;
  *(uint8_t *)(a1 + 60) = 0;
  *(uint32_t *)(a1 + 64) = 0;
  *(uint32_t *)(a1 + 68) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6376B0  (binary VA: 0x6376b0)
// Original: sub_6376B0
// ----------------------------------------------------------------------------
int sub_6376B0(int a1, uint32_t *a2)
{
  *(uint32_t *)(a1 + 48) = *a2;
  *(uint32_t *)(a1 + 52) = a2[1];
  *(uint32_t *)(a1 + 56) = a2[2];
  *(uint8_t *)(a1 + 60) = 1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6376D0  (binary VA: 0x6376d0)
// Original: sub_6376D0
// ----------------------------------------------------------------------------
int sub_6376D0(int a1)
{
  int result;
  int *v2;
  int v3;
  int v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  typedef uint32_t *_g4_t_v8;
  typedef uint32_t *_g4_t_v9;
  typedef uint32_t *_g4_t_v10[4];
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (4u + sizeof(_g4_t_v8)) > _g4_s0 ? (4u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v9)) > _g4_s1 ? (8u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v10)) > _g4_s2 ? (12u + sizeof(_g4_t_v10)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 4u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 8u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 12u);

  result = a1;
  v2 = *(int **)(a1 + 36);
  if ( v2 != *(int **)(a1 + 40) )
  {
    while ( 1 )
    {
      v3 = *v2;
      v4 = *(uint32_t *)(*v2 + 8);
      if ( v4 == 0 )
        goto LABEL_5;
      if ( *(uint32_t *)(v3 + 4) != 0 )
        break;
LABEL_7:
      if ( *(uint32_t *)v3 != 0 )
      {
        sub_621930(v10, nullptr);
        v7 = v10[0];
        v10[0] = *(uint32_t **)v3;
        *(uint32_t *)v3 = (uint32_t)(uintptr_t)(v7);
        sub_5EDFE0(v10);
      }
      if ( ++v2 == *(int **)(a1 + 40) )
      {
        v2 = *(int **)(a1 + 36);
        result = a1;
        goto LABEL_11;
      }
    }
    (*(void (**)(uint32_t, int))(*(uint32_t *)v4 + 116))(*(uint32_t *)(*v2 + 8), v3 + 4);
    sub_621930(&v8, nullptr);
    v5 = *(uint32_t **)(v3 + 8);
    *(uint32_t *)(v3 + 8) = (uint32_t)(uintptr_t)(v8);
    v8 = v5;
    sub_5EDFE0(&v8);
LABEL_5:
    if ( *(uint32_t *)(v3 + 4) != 0 )
    {
      sub_621930(&v9, nullptr);
      v6 = *(uint32_t **)(v3 + 4);
      *(uint32_t *)(v3 + 4) = (uint32_t)(uintptr_t)(v9);
      v9 = v6;
      sub_5EDFE0(&v9);
    }
    goto LABEL_7;
  }
LABEL_11:
  *(uint32_t *)(result + 40) = (uint32_t)(uintptr_t)(v2);
  *(uint32_t *)(result + 64) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6377B0  (binary VA: 0x6377b0)
// Original: sub_6377B0
// ----------------------------------------------------------------------------
int sub_6377B0(uint32_t *a1)
{
  int *v1;
  int v2;
  uint32_t *v3;
  char *v4;
  int (*v5)(char *);
  typedef uint8_t _g4_t_v7[12];
  typedef uint32_t _g4_t_v8[4];
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (8u + sizeof(_g4_t_v7)) > _g4_s0 ? (8u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (20u + sizeof(_g4_t_v8)) > _g4_s1 ? (20u + sizeof(_g4_t_v8)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 8u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 20u);

  v1 = *(int **)(a1[9] + 4 * a1[17]);
  v2 = *v1;
  if ( *v1 == 0 )
    v2 = v1[1];
  v3 = (uint32_t *)G4_VCALL<int>(v2, 72);
  sub_622320(v8, v3);
  v4 = *(char **)(a1[16] + 780);
  v5 = *(int (**)(char *))(*(uint32_t *)&v4[*(uint32_t *)(*(uint32_t *)v4 - 12)] + 84);
  (*(void (**)(uint8_t *, int))(*(uint32_t *)((char *)a1 - a1[1] + 4) + 52))(v7, (int)(uintptr_t)(a1) - a1[1] + 4);
  return v5(&v4[*(uint32_t *)(*(uint32_t *)v4 - 12)]);
}

// ----------------------------------------------------------------------------
// Function: sub_637910  (binary VA: 0x637910)
// Original: sub_637910
// ----------------------------------------------------------------------------
int sub_637910()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_637920  (binary VA: 0x637920)
// Original: sub_637920
// ----------------------------------------------------------------------------
int sub_637920(uint32_t *a1)
{
  sub_621930(a1, nullptr);
  sub_621930(a1 + 1, nullptr);
  sub_621930(a1 + 2, nullptr);
  a1[3] = 0;
  a1[4] = 0;
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_637960  (binary VA: 0x637960)
// Original: sub_637960
// ----------------------------------------------------------------------------
uint32_t * sub_637960(uint32_t *a1)
{
  int v1;
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *result;
  uint32_t *v5;
  typedef uint32_t *_g4_t_v6;
  typedef uint32_t *_g4_t_v7;
  typedef uint32_t *_g4_t_v8[4];
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (4u + sizeof(_g4_t_v6)) > _g4_s0 ? (4u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v7)) > _g4_s1 ? (8u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v8)) > _g4_s2 ? (12u + sizeof(_g4_t_v8)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 4u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 8u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 12u);

  v1 = a1[2];
  if ( v1 != 0 )
  {
    if ( a1[1] == 0 )
      goto LABEL_6;
    G4_VCALL<void>(v1, 116, a1 + 1);
    sub_621930(&v6, nullptr);
    v2 = (uint32_t *)a1[2];
    a1[2] = (uint32_t)(uintptr_t)(v6);
    v6 = v2;
    sub_5EDFE0(&v6);
  }
  if ( a1[1] != 0 )
  {
    sub_621930(&v7, nullptr);
    v3 = (uint32_t *)a1[1];
    a1[1] = (uint32_t)(uintptr_t)(v7);
    v7 = v3;
    sub_5EDFE0(&v7);
  }
LABEL_6:
  result = (uint32_t *)*a1;
  if ( *a1 != 0 )
  {
    sub_621930(v8, nullptr);
    v5 = (uint32_t *)*a1;
    *a1 = (uint32_t)(uintptr_t)(v8[0]);
    v8[0] = v5;
    return sub_5EDFE0(v8);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_637A30  (binary VA: 0x637a30)
// Original: sub_637A30
// ----------------------------------------------------------------------------
void sub_637A30(int a1)
{
  int v1;
  uint32_t *v2;
  int *v3;
  uint32_t *v4;
  int *v5;
  int *v6;
  int *v7;
  int *v8;
  int *v9;
  uint8_t v10[24];

  if ( *(uint8_t *)(a1 + 12) == 0 )
  {
    sub_6E54B0(v10);
    if ( (uint8_t)sub_6F36B0(v10) == 0 )
    {
      v5 = sub_5F28E0();
      sub_AB0F40((int)(uintptr_t)(v5), 0.8f, "g_sfx", 0.05f);
      v6 = sub_5F28E0();
      sub_AB0F40((int)(uintptr_t)(v6), 0.8f, "unpaused", 0.05f);
      v7 = sub_5F28E0();
      sub_AB0F40((int)(uintptr_t)(v7), 0.8f, "g_voice", 0.05f);
      v8 = sub_5F28E0();
      sub_AB0F40((int)(uintptr_t)(v8), 0.8f, "g_music", 0.05f);
      v9 = sub_5F28E0();
      sub_AB0F40((int)(uintptr_t)(v9), 0.8f, "g_music_radio", 0.05f);
    }
    sub_6D4B90(v10);
  }
  v1 = dword_20DDDC0;
  if ( *(uint8_t *)(dword_20DDDC0 + 922) != 0 && *(uint8_t *)(dword_20DDDC0 + 921) != 0 )
  {
    v4 = *(uint32_t **)(dword_20DDDC0 + 996);
    v4[2] = 1200398336;
    v4[1] = 1200398336;
    *v4 = 1200398336;
    v4[3] = 0;
    v4[4] = 0;
  }
  if ( *(uint8_t *)(v1 + 937) != 0 && *(uint8_t *)(v1 + 936) != 0 )
  {
    v2 = *(uint32_t **)(v1 + 1000);
    v2[2] = 1200398336;
    v2[1] = 1200398336;
    *v2 = 1200398336;
    v2[3] = 0;
    v2[4] = 0;
  }
  v3 = sub_5F28E0();
  sub_AB0FD0((int)(uintptr_t)(v3), "music");
}

// ----------------------------------------------------------------------------
// Function: sub_637BF0  (binary VA: 0x637bf0)
// Original: sub_637BF0
// ----------------------------------------------------------------------------
int sub_637BF0(int a1)
{
  float v1;
  int *v2;

  v1 = *(float *)(a1 + 4);
  v2 = sub_5F28E0();
  return sub_AB0F40((int)(uintptr_t)(v2), v1, "paused", 0.05f);
}

// ----------------------------------------------------------------------------
// Function: sub_637C40  (binary VA: 0x637c40)
// Original: sub_637C40
// ----------------------------------------------------------------------------
char * sub_637C40(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int *v6;

  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_204B4E8);
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(&off_204B528);
  *(uint32_t *)(a1 + 8) = 0;
  *(uint8_t *)(a1 + 12) = 0;
  *(uint8_t *)(a1 + 13) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint8_t *)(a1 + 20) = 0;
  *(uint8_t *)(a1 + 21) = 0;
  *(uint32_t *)(a1 + 24) = -1;
  v2 = sub_8F0680(v1);
  if ( G4_VCALL<int>(v2, 456) != 0 )
  {
    v4 = sub_8F0680(v3);
    v5 = G4_VCALL<int>(v4, 456);
    G4_VCALL<void>(v5, 420);
  }
  v6 = sub_5F28E0();
  sub_AB0860((int)(uintptr_t)(v6), 4, "sfx", 0.0);
  byte_20D1866 = 1;
  return (char *)(&byte_20D1866);
}



// ============================================================================
// Address:   0x637cf0 (size: 95 bytes)
// Symbol:    sub_637CF0
// Demangled: sub_637CF0
// ============================================================================
int (**sub_637CF0(uint32_t *a1))(int)
{
  int *v1;

  *a1 = (uint32_t)(uintptr_t)(&off_204B468);
  v1 = sub_5F28E0();
  sub_AB0860((int)(uintptr_t)(v1), 8, "sfx", 0.0);
  *a1 = (uint32_t)(uintptr_t)(&off_204BDA8);
  return (int (**)(int))(uintptr_t)(&off_204BDA8);
}
// ----------------------------------------------------------------------------
// Function: sub_637D50  (binary VA: 0x637d50)
// Original: sub_637D50
// ----------------------------------------------------------------------------
bool sub_637D50(uint32_t *a1)
{
  int *v1;

  *a1 = (uint32_t)(uintptr_t)(&off_204B468);
  v1 = sub_5F28E0();
  return sub_AB0860((int)(uintptr_t)(v1), 4, "sfx", 0.0);
}



// ============================================================================
// Address:   0x637da0 (size: 95 bytes)
// Symbol:    sub_637DA0
// Demangled: sub_637DA0
// ============================================================================
int (**sub_637DA0(uint32_t *a1))(int)
{
  int *v1;

  *a1 = (uint32_t)(uintptr_t)(&off_204B428);
  v1 = sub_5F28E0();
  sub_AB0860((int)(uintptr_t)(v1), 8, "sfx", 0.0);
  *a1 = (uint32_t)(uintptr_t)(&off_204BDA8);
  return (int (**)(int))(uintptr_t)(&off_204BDA8);
}
// ----------------------------------------------------------------------------
// Function: sub_637E00  (binary VA: 0x637e00)
// Original: sub_637E00
// ----------------------------------------------------------------------------
bool sub_637E00(uint32_t *a1)
{
  int *v1;

  *a1 = (uint32_t)(uintptr_t)(&off_204B428);
  v1 = sub_5F28E0();
  return sub_AB0860((int)(uintptr_t)(v1), 4, "sfx", 0.0);
}

// ----------------------------------------------------------------------------
// Function: sub_637E50  (binary VA: 0x637e50)
// Original: sub_637E50
// ----------------------------------------------------------------------------
void sub_637E50()
{
  int *v0;
  int *v1;

  if ( *(uint8_t *)(dword_20D90F0 + 540 * dword_20BAD70 + 337) != 0 )
  {
    v1 = sub_5F28E0();
    sub_AB56D0((int)(uintptr_t)(v1));
  }
  else
  {
    v0 = sub_5F28E0();
    sub_AB57C0((int)(uintptr_t)(v0));
  }
}

// ----------------------------------------------------------------------------
// Function: sub_637EB0  (binary VA: 0x637eb0)
// Original: sub_637EB0
// ----------------------------------------------------------------------------
bool sub_637EB0()
{
  int *v0;

  v0 = sub_5F28E0();
  return sub_AB0860((int)(uintptr_t)(v0), 2, "sfx", 0.0);
}

// ----------------------------------------------------------------------------
// Function: sub_637EF0  (binary VA: 0x637ef0)
// Original: sub_637EF0
// ----------------------------------------------------------------------------
void sub_637EF0(int a1)
{
  int *v1;
  int *v2;
  int *v3;
  int *v4;
  int *v5;
  typedef uint8_t _g4_t_v6[32];
  typedef uint32_t _g4_t_v7[6];
  typedef char _g4_t_v8;
  typedef char _g4_t_v9;
  typedef int _g4_t_v10;
  typedef char _g4_t_v11;
  typedef int _g4_t_v12;
  typedef uint32_t _g4_t_v13[6];
  typedef char _g4_t_v14;
  typedef char _g4_t_v15;
  typedef int _g4_t_v16;
  typedef char _g4_t_v17;
  typedef int _g4_t_v18;
  enum : size_t {
    _g4_s0 = 208u,
    _g4_s1 = (0u + sizeof(_g4_t_v6)) > _g4_s0 ? (0u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (32u + sizeof(_g4_t_v7)) > _g4_s1 ? (32u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (56u + sizeof(_g4_t_v8)) > _g4_s2 ? (56u + sizeof(_g4_t_v8)) : _g4_s2,
    _g4_s4 = (57u + sizeof(_g4_t_v9)) > _g4_s3 ? (57u + sizeof(_g4_t_v9)) : _g4_s3,
    _g4_s5 = (60u + sizeof(_g4_t_v10)) > _g4_s4 ? (60u + sizeof(_g4_t_v10)) : _g4_s4,
    _g4_s6 = (64u + sizeof(_g4_t_v11)) > _g4_s5 ? (64u + sizeof(_g4_t_v11)) : _g4_s5,
    _g4_s7 = (68u + sizeof(_g4_t_v12)) > _g4_s6 ? (68u + sizeof(_g4_t_v12)) : _g4_s6,
    _g4_s8 = (72u + sizeof(_g4_t_v13)) > _g4_s7 ? (72u + sizeof(_g4_t_v13)) : _g4_s7,
    _g4_s9 = (96u + sizeof(_g4_t_v14)) > _g4_s8 ? (96u + sizeof(_g4_t_v14)) : _g4_s8,
    _g4_s10 = (97u + sizeof(_g4_t_v15)) > _g4_s9 ? (97u + sizeof(_g4_t_v15)) : _g4_s9,
    _g4_s11 = (100u + sizeof(_g4_t_v16)) > _g4_s10 ? (100u + sizeof(_g4_t_v16)) : _g4_s10,
    _g4_s12 = (104u + sizeof(_g4_t_v17)) > _g4_s11 ? (104u + sizeof(_g4_t_v17)) : _g4_s11,
    _g4_s13 = (108u + sizeof(_g4_t_v18)) > _g4_s12 ? (108u + sizeof(_g4_t_v18)) : _g4_s12
  };
  alignas(16) uint8_t _g4_sf[_g4_s13];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 0u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 32u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 56u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 57u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 60u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 64u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 68u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 72u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 96u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 97u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 100u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 104u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 108u);

  memset(v7, 0, 12);
  v7[3] = 1028443341;
  v7[4] = 1065353216;
  v7[5] = 1065353216;
  v12 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v1 = sub_5F28E0();
  sub_AC2DB0((int)(uintptr_t)(v1), 2, "mission_end", (int)(uintptr_t)(v7));
  memset(v13, 0, 12);
  v13[3] = 1028443341;
  v13[4] = 1065353216;
  v13[5] = 1065353216;
  v18 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v2 = sub_5F28E0();
  sub_AC2DB0((int)(uintptr_t)(v2), 2, "mission_start", (int)(uintptr_t)(v13));
  v3 = sub_5F28E0();
  *(float *)(a1 + 4) = sub_AB0FD0((int)(uintptr_t)(v3), "paused");
  v4 = sub_5F28E0();
  sub_AB0F40((int)(uintptr_t)(v4), 0.0, "paused", 0.05f);
  v5 = sub_5F28E0();
  sub_AC4FE0((vox::EmitterHandle::Self *)v6, (int)(uintptr_t)(v5), (glf::Self *)"mission_start", 1028443341);
  vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v6);
}

// ----------------------------------------------------------------------------
// Function: sub_638050  (binary VA: 0x638050)
// Original: sub_638050
// ----------------------------------------------------------------------------
void sub_638050(int a1)
{
  int v1;
  int *v2;
  int v3;
  glitch::video::CMaterial::Self *v4;
  int *v5;
  int v6;
  typedef float _g4_t_v7;
  typedef float _g4_t_v8;
  typedef int _g4_t_v9;
  typedef int _g4_t_v10;
  typedef uint32_t _g4_t_v11[4];
  typedef uint8_t _g4_t_v12[36];
  typedef uint8_t _g4_t_v13[64];
  enum : size_t {
    _g4_s0 = 240u,
    _g4_s1 = (0u + sizeof(_g4_t_v7)) > _g4_s0 ? (0u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (32u + sizeof(_g4_t_v8)) > _g4_s1 ? (32u + sizeof(_g4_t_v8)) : _g4_s1,
    _g4_s3 = (48u + sizeof(_g4_t_v9)) > _g4_s2 ? (48u + sizeof(_g4_t_v9)) : _g4_s2,
    _g4_s4 = (52u + sizeof(_g4_t_v10)) > _g4_s3 ? (52u + sizeof(_g4_t_v10)) : _g4_s3,
    _g4_s5 = (56u + sizeof(_g4_t_v11)) > _g4_s4 ? (56u + sizeof(_g4_t_v11)) : _g4_s4,
    _g4_s6 = (72u + sizeof(_g4_t_v12)) > _g4_s5 ? (72u + sizeof(_g4_t_v12)) : _g4_s5,
    _g4_s7 = (108u + sizeof(_g4_t_v13)) > _g4_s6 ? (108u + sizeof(_g4_t_v13)) : _g4_s6
  };
  alignas(16) uint8_t _g4_sf[_g4_s7];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 0u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 32u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 48u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 52u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 56u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 72u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 108u);

  v1 = a1;
  if ( dword_20D57C0 == 2 )
  {
    v5 = sub_5F28E0();
    sub_AB1060((int)(uintptr_t)(v5), 0.0);
    v6 = sub_732CE0();
    sub_733A60(v6, 1);
    gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)v13, nullptr);
    gameswf::RenderFX::find((gameswf::CharacterHandle::Self *)v12, (gameswf::Root::Self **)(uintptr_t)(*(uint32_t *)(uintptr_t)sub_733A60(v6, 1)), (char *)"hudFade_mc", (gameswf::CharacterHandle::Self *)v13);
    v1 = 255;
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v13);
    gameswf::CharacterHandle::gotoAndStop((gameswf::CharacterHandle::Self *)v12, "black");
    gameswf::CharacterHandle::setAlpha((gameswf::CharacterHandle::Self *)v12, 1.0);
  }
  else
  {
    v7 = (float)a1;
    v8 = 255.0 - (float)a1;
    v2 = sub_5F28E0();
    sub_AB1060((int)(uintptr_t)(v2), v8 * 0.003921569f);
    v3 = sub_732CE0();
    sub_733A60(v3, 1);
    gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)v13, nullptr);
    gameswf::RenderFX::find((gameswf::CharacterHandle::Self *)v12, (gameswf::Root::Self **)(uintptr_t)(*(uint32_t *)(uintptr_t)sub_733A60(v3, 1)), (char *)"hudFade_mc", (gameswf::CharacterHandle::Self *)v13);
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v13);
    gameswf::CharacterHandle::gotoAndStop((gameswf::CharacterHandle::Self *)v12, "black");
    gameswf::CharacterHandle::setAlpha((gameswf::CharacterHandle::Self *)v12, 0.003921569f * v7);
    if ( v1 <= 0 )
    {
      gameswf::CharacterHandle::setVisible((gameswf::CharacterHandle::Self *)v12, false);
      goto LABEL_4;
    }
  }
  v4 = *(glitch::video::CMaterial::Self **)(*(uint32_t *)(dword_20DDDC0 + 832) + 12);
  sub_B9D330(dword_20DDDC0, &v9, &v10);
  v11[0] = 0;
  v11[2] = v9;
  v11[3] = v10;
  v11[1] = 0;
  glitch::video::C2DDriver::draw2DRectangle(v4, v1 << 24, v11, 0);
  gameswf::CharacterHandle::setVisible((gameswf::CharacterHandle::Self *)v12, true);
LABEL_4:
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v12);
}

// ----------------------------------------------------------------------------
// Function: sub_638290  (binary VA: 0x638290)
// Original: sub_638290
// ----------------------------------------------------------------------------
void sub_638290(int a1)
{
  int v1;

  if ( sub_732CE0() != 0 )
  {
    v1 = sub_732CE0();
    if ( sub_733A60(v1, 1) != 0 )
      sub_638050(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6382F0  (binary VA: 0x6382f0)
// Original: sub_6382F0
// ----------------------------------------------------------------------------
void sub_6382F0(int a1, int a2)
{
  int v2;
  int v3;
  int v4;
  int v5;

  switch ( dword_20D57C0 )
  {
    case 1:
      a2 = 255 * dword_20D57B0 % dword_20D57A0;
      v2 = 255 * dword_20D57B0 / dword_20D57A0;
      break;
    case 2:
      v2 = 255;
LABEL_7:
      if ( sub_732CE0(a1, a2) != 0 )
      {
        v5 = sub_732CE0(v4, v3);
        if ( sub_733A60(v5, 1) != 0 )
          sub_638050(v2);
      }
      return;
    case 3:
      a2 = -255 * dword_20D57B0 % dword_20D57A0;
      v2 = -255 * dword_20D57B0 / dword_20D57A0 + 255;
      break;
    default:
      return;
  }
  if ( v2 > 0 )
    goto LABEL_7;
}

// ----------------------------------------------------------------------------
// Function: sub_6383B0  (binary VA: 0x6383b0)
// Original: sub_6383B0
// ----------------------------------------------------------------------------
void sub_6383B0(int a1, int a2)
{
  int v2;
  int v3;
  int v4;
  int v5;

  switch ( dword_20D57C0 )
  {
    case 0:
      return;
    case 1:
      a2 = 255 * dword_20D57B0 % dword_20D57A0;
      v2 = 255 * dword_20D57B0 / dword_20D57A0;
      break;
    case 2:
      v2 = 255;
LABEL_8:
      if ( sub_732CE0(a1, a2) != 0 )
      {
        v5 = sub_732CE0(v4, v3);
        if ( sub_733A60(v5, 1) != 0 )
          sub_638050(v2);
      }
      return;
    case 3:
      a2 = -255 * dword_20D57B0 % dword_20D57A0;
      v2 = -255 * dword_20D57B0 / dword_20D57A0 + 255;
      break;
    default:
      return;
  }
  if ( v2 > 0 )
    goto LABEL_8;
}



// ============================================================================
// Address:   0x638480 (size: 293 bytes)
// Symbol:    sub_638480
// Demangled: sub_638480
// ============================================================================
int (**sub_638480(uint32_t *a1))(int)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  void *v6;
  int *v7;

  *a1 = (uint32_t)(uintptr_t)(&off_204B4E8);
  a1[1] = (uint32_t)(uintptr_t)(&off_204B528);
  v2 = sub_8F0680(v1);
  if ( G4_VCALL<int>(v2, 456) != 0 )
  {
    v4 = sub_8F0680(v3);
    v5 = G4_VCALL<int>(v4, 456);
    G4_VCALL<void>(v5, 416);
  }
  if ( byte_20D2B90 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2B90) != 0 )
  {
    sub_793360(&unk_20D2B98);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2B90);
    __cxa_atexit((void (*)(void *))sub_77D630, &unk_20D2B98, &unk_20D1280);
  }
  v6 = nullptr;
  if ( byte_20D2B9C == 0 )
    v6 = &unk_20D2B98;
  sub_793820(v6, 0);
  v7 = sub_5F28E0();
  sub_AB0860((int)(uintptr_t)(v7), 8, "sfx", 0.0);
  byte_20D1866 = 0;
  *a1 = (uint32_t)(uintptr_t)(&off_204BDA8);
  return (int (**)(int))(uintptr_t)(&off_204BDA8);
}
// ----------------------------------------------------------------------------
// Function: sub_6385B0  (binary VA: 0x6385b0)
// Original: sub_6385B0
// ----------------------------------------------------------------------------
int sub_6385B0(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_6385b0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6388E0  (binary VA: 0x6388e0)
// Original: sub_6388E0
// ----------------------------------------------------------------------------
void sub_6388E0(uint32_t *a1)
{
  int *v1;

  *a1 = (uint32_t)(uintptr_t)(&off_204B428);
  v1 = sub_5F28E0();
  sub_AB0860((int)(uintptr_t)(v1), 8, "sfx", 0.0);
  *a1 = (uint32_t)(uintptr_t)(&off_204BDA8);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_638950  (binary VA: 0x638950)
// Original: sub_638950
// ----------------------------------------------------------------------------
void sub_638950(uint32_t *a1)
{
  int *v1;

  *a1 = (uint32_t)(uintptr_t)(&off_204B468);
  v1 = sub_5F28E0();
  sub_AB0860((int)(uintptr_t)(v1), 8, "sfx", 0.0);
  *a1 = (uint32_t)(uintptr_t)(&off_204BDA8);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6389C0  (binary VA: 0x6389c0)
// Original: sub_6389C0
// ----------------------------------------------------------------------------
int sub_6389C0()
{
  int *v0;
  int v1;
  uint32_t *v2;
  int v3;
  int *v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int *v11;

  if ( byte_20D5220 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5220) != 0 )
  {
    sub_976230(&dword_20D5240);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5220);
    __cxa_atexit((void (*)(void *))sub_992DE0, &dword_20D5240, &unk_20D1280);
  }
  v0 = nullptr;
  if ( byte_20D5248 == 0 )
    v0 = (int *)(&dword_20D5240);
  sub_9F3AA0(v0, 0, 0);
  sub_66E380(0);
  if ( byte_20D4E40 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
  {
    sub_9C9CC0(&unk_20D4E60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
    __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
  }
  v2 = nullptr;
  if ( byte_20D4E64 == 0 )
    v2 = (uint32_t *)(&unk_20D4E60);
  v2[111] = 0;
  v3 = sub_8F0680(v1);
  if ( G4_VCALL<uint8_t>(v3, 568) != 0 )
    sub_9C8050(*(uint32_t *)(dword_20DDDC0 + 868), 0, 1, 0);
  if ( byte_20D54E0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D54E0) != 0 )
  {
    sub_51DC30((int)(uintptr_t)(&unk_20D5500));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D54E0);
    __cxa_atexit((void (*)(void *))sub_4EEA60, &unk_20D5500, &unk_20D1280);
  }
  v4 = nullptr;
  if ( byte_20D5514 == 0 )
    v4 = (int *)&unk_20D5500;
  v5 = sub_4EBBF0(0x1Cu, 1);
  *(uint32_t *)v5 = (uint32_t)(uintptr_t)(&off_204B4E8);
  *(uint32_t *)(v5 + 4) = (uint32_t)(uintptr_t)(&off_204B528);
  *(uint32_t *)(v5 + 8) = 0;
  *(uint8_t *)(v5 + 12) = 0;
  *(uint8_t *)(v5 + 13) = 0;
  *(uint32_t *)(v5 + 16) = 0;
  *(uint8_t *)(v5 + 20) = 0;
  *(uint8_t *)(v5 + 21) = 0;
  *(uint32_t *)(v5 + 24) = -1;
  v7 = sub_8F0680(v6);
  if ( G4_VCALL<int>(v7, 456) != 0 )
  {
    v9 = sub_8F0680(v8);
    v10 = G4_VCALL<int>(v9, 456);
    G4_VCALL<void>(v10, 420);
  }
  v11 = sub_5F28E0();
  sub_AB0860((int)(uintptr_t)(v11), 4, "sfx", 0.0);
  byte_20D1866 = 1;
  return sub_51DCA0(v4, v5);
}

// ----------------------------------------------------------------------------
// Function: sub_638C50  (binary VA: 0x638c50)
// Original: sub_638C50
// ----------------------------------------------------------------------------
void sub_638C50(uint32_t *a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  void *v6;
  int *v7;

  *a1 = (uint32_t)(uintptr_t)(&off_204B4E8);
  a1[1] = (uint32_t)(uintptr_t)(&off_204B528);
  v2 = sub_8F0680(v1);
  if ( G4_VCALL<int>(v2, 456) != 0 )
  {
    v4 = sub_8F0680(v3);
    v5 = G4_VCALL<int>(v4, 456);
    G4_VCALL<void>(v5, 416);
  }
  if ( byte_20D2B90 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2B90) != 0 )
  {
    sub_793360(&unk_20D2B98);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2B90);
    __cxa_atexit((void (*)(void *))sub_77D630, &unk_20D2B98, &unk_20D1280);
  }
  v6 = nullptr;
  if ( byte_20D2B9C == 0 )
    v6 = &unk_20D2B98;
  sub_793820(v6, 0);
  v7 = sub_5F28E0();
  sub_AB0860((int)(uintptr_t)(v7), 8, "sfx", 0.0);
  byte_20D1866 = 0;
  *a1 = (uint32_t)(uintptr_t)(&off_204BDA8);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_638D80  (binary VA: 0x638d80)
// Original: sub_638D80
// ----------------------------------------------------------------------------
int sub_638D80(uint32_t *a1, glitch::core::CMatrix4<float> *a2)
{
  int v3;
  int v4;
  uint32_t *v5;
  int v6;
  glitch::scene::ISceneNode::Self *v7;
  typedef void (*_g4_t_v9)(int, uint32_t **);
  typedef uint32_t *_g4_t_v10[4];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v9)) > _g4_s0 ? (12u + sizeof(_g4_t_v9)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v10)) > _g4_s1 ? (28u + sizeof(_g4_t_v10)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 12u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 28u);

  v3 = sub_655B90();
  v4 = sub_5B9810(v3);
  v9 = *(void (**)(int, uint32_t **))(*(uint32_t *)v4 + 104);
  v5 = (uint32_t *)G4_VCALL<int>(a1, 168);
  sub_621930(v10, v5);
  v9(v4, v10);
  sub_5EDFE0(v10);
  v6 = a1[115];
  v7 = (glitch::scene::ISceneNode::Self *)G4_VCALL<int>(a1, 168);
  G4_VCALL<void>(v6, 160, a2);
  glitch::scene::ISceneNode::setAbsoluteTransformation(v7, a2);
  return (int)(uintptr_t)(glitch::scene::ISceneNode::updateAbsolutePosition(v7, true));
}

// ----------------------------------------------------------------------------
// Function: sub_638E50  (binary VA: 0x638e50)
// Original: sub_638E50
// ----------------------------------------------------------------------------
uint32_t * sub_638E50(void **a1)
{
  int v1;
  uint32_t *result;
  int v3;
  int v4;
  void (*v5)(int, uint32_t **);
  uint32_t *v6;
  uint32_t *v7[4];

  if ( a1[293] != nullptr )
    opDelete(a1[293]);
  v1 = opNew(0x10u);
  *(uint8_t *)(v1 + 4) = 0;
  *(uint32_t *)(v1 + 8) = 0;
  *(uint32_t *)v1 = (uint32_t)(uintptr_t)(&off_204B828);
  a1[293] = (void *)v1;
  *(uint32_t *)(v1 + 12) = (uint32_t)(uintptr_t)(a1);
  result = (uint32_t *)(*((int (**)(void **))*a1 + 42))(a1);
  if ( result != nullptr )
  {
    v3 = sub_655B90();
    v4 = sub_5B9810(v3);
    v5 = *(void (**)(int, uint32_t **))(*(uint32_t *)v4 + 104);
    v6 = (uint32_t *)(*((int (**)(void **))*a1 + 42))(a1);
    sub_621930(v7, v6);
    v5(v4, v7);
    return sub_5EDFE0(v7);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_638F10  (binary VA: 0x638f10)
// Original: sub_638F10
// ----------------------------------------------------------------------------
int sub_638F10()
{
  int v0;

  v0 = sub_655B90();
  return sub_5BF8B0(v0);
}

// ----------------------------------------------------------------------------
// Function: sub_638F40  (binary VA: 0x638f40)
// Original: sub_638F40
// ----------------------------------------------------------------------------
int sub_638F40()
{
  int v0;
  float v2[4];

  sub_5EBF20(v2, *(int **)(*(uint32_t *)(*(uint32_t *)(dword_20DDDC0 + 832) + 16) + 228));
  v0 = sub_655B90();
  return sub_5E2470(v0, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_638FA0  (binary VA: 0x638fa0)
// Original: sub_638FA0
// ----------------------------------------------------------------------------
int sub_638FA0(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_638fa0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_639620  (binary VA: 0x639620)
// Original: sub_639620
// ----------------------------------------------------------------------------
int sub_639620(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_639620)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_63A530  (binary VA: 0x63a530)
// Original: sub_63A530
// ----------------------------------------------------------------------------
int sub_63A530()
{
  return (int)reinterpret_cast<uint32_t (*)()>(&g4r_63a530)();
}

// ----------------------------------------------------------------------------
// Function: sub_63ACE0  (binary VA: 0x63ace0)
// Original: sub_63ACE0
// ----------------------------------------------------------------------------
int sub_63ACE0(uint8_t *a1)
{
  int v1;
  uint8_t *v2;
  int *i;
  int *v4;
  int v5;
  uint8_t *v6;
  int *v7;
  int v9;
  int v10;
  int v11;
  int v12;
  float v13; // xmm0_4
  float v14; // xmm1_4
  int *v15;
  int v16;
  int v17;
  typedef float _g4_t_v18;
  typedef float _g4_t_v19;
  typedef float _g4_t_v20;
  typedef float _g4_t_v21;
  typedef float _g4_t_v22;
  typedef float _g4_t_v23;
  typedef float _g4_t_v24;
  typedef float _g4_t_v25;
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (4u + sizeof(_g4_t_v18)) > _g4_s0 ? (4u + sizeof(_g4_t_v18)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v19)) > _g4_s1 ? (8u + sizeof(_g4_t_v19)) : _g4_s1,
    _g4_s3 = (48u + sizeof(_g4_t_v20)) > _g4_s2 ? (48u + sizeof(_g4_t_v20)) : _g4_s2,
    _g4_s4 = (52u + sizeof(_g4_t_v21)) > _g4_s3 ? (52u + sizeof(_g4_t_v21)) : _g4_s3,
    _g4_s5 = (56u + sizeof(_g4_t_v22)) > _g4_s4 ? (56u + sizeof(_g4_t_v22)) : _g4_s4,
    _g4_s6 = (60u + sizeof(_g4_t_v23)) > _g4_s5 ? (60u + sizeof(_g4_t_v23)) : _g4_s5,
    _g4_s7 = (64u + sizeof(_g4_t_v24)) > _g4_s6 ? (64u + sizeof(_g4_t_v24)) : _g4_s6,
    _g4_s8 = (68u + sizeof(_g4_t_v25)) > _g4_s7 ? (68u + sizeof(_g4_t_v25)) : _g4_s7
  };
  alignas(16) uint8_t _g4_sf[_g4_s8];
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 4u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 8u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 48u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 52u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 56u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 60u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 64u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 68u);

  v2 = a1;
  if ( a1 == nullptr || sub_8F0680(v1) == 0 )
    return (int)(uintptr_t)(v2);
  for ( i = (int *)G4_VCALL<int>(a1, 16);
        i != nullptr && i != (int *)(uintptr_t)(&dword_20D75F0);
        i = (int *)i[1] )
  {
    ;
  }
  v4 = (int *)G4_VCALL<int>(a1, 16);
  v6 = nullptr;
  if ( v4 != nullptr && (v6 = a1, v4 != (int *)(uintptr_t)(&dword_20D68D0)) )
  {
    do
    {
      v4 = (int *)v4[1];
      if ( v4 == nullptr )
      {
        v6 = nullptr;
        goto LABEL_14;
      }
    }
    while ( v4 != (int *)(uintptr_t)(&dword_20D68D0) );
    v6 = a1;
    if ( (a1[177] & 4) != 0 )
      goto LABEL_15;
  }
  else
  {
LABEL_14:
    if ( (a1[177] & 4) != 0 )
    {
LABEL_15:
      if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
      {
        sub_5B3AF0((int)(uintptr_t)(&dword_20D4A60));
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
        __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
      }
      v7 = nullptr;
      if ( byte_20D4A64 == 0 )
        v7 = (int *)(&dword_20D4A60);
      return sub_5D8870((int)(uintptr_t)(v7), a1, 0);
    }
  }
  v9 = sub_8F0680(v5);
  (*(void (**)(float *, uint32_t))(*(uint32_t *)v9 + 52))(&v20, (uint32_t)(uintptr_t)(v9));
  (*(void (**)(float *, uint32_t))(*(uint32_t *)a1 + 52))(&v23, (uint32_t)(uintptr_t)(a1));
  v19 = (float)((float)((float)(v21 - v24) * (float)(v21 - v24)) + (float)((float)(v20 - v23) * (float)(v20 - v23)))
      + (float)((float)(v22 - v25) * (float)(v22 - v25));
  if ( v6 != nullptr )
  {
    v11 = sub_8F0680(v10);
    v12 = sub_8F1F00(v11, 4);
    v13 = v19;
  }
  else
  {
    v13 = (float)((float)((float)(v21 - v24) * (float)(v21 - v24)) + (float)((float)(v20 - v23) * (float)(v20 - v23)))
        + (float)((float)(v22 - v25) * (float)(v22 - v25));
    if ( *(uint8_t *)(sub_655B90() + 184) != 0 )
    {
      v17 = sub_8F0680(v16);
      v12 = sub_8F1F00(v17, 3);
      v13 = v19;
    }
    else
    {
      v12 = *(uint32_t *)(dword_20D9390 + 96 * dword_20BAD80 + 36);
    }
  }
  if ( (uint8_t)sub_C17240((int)(uintptr_t)(a1), 0) != 0 )
    v14 = (float)*(int *)(dword_20D95F0 + 68 * v12 + 16);
  else
    v14 = (float)*(int *)(dword_20D95F0 + 68 * v12 + 20);
  if ( byte_20D3BA0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3BA0) != 0 )
  {
    sub_971D40(&dword_20D3BC0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3BA0);
    __cxa_atexit((void (*)(void *))sub_964D30, &dword_20D3BC0, &unk_20D1280);
  }
  v15 = nullptr;
  if ( byte_20D3BC4 == 0 )
    v15 = (int *)(&dword_20D3BC0);
  v18 = sub_973B20(v15);
  if ( v13 >= (float)(v14 * v14) || v13 >= v18 && (uint8_t)sub_C18D50(a1) != 0 )
    goto LABEL_15;
  return (int)(uintptr_t)(v2);
}

// ----------------------------------------------------------------------------
// Function: sub_63B9F0  (binary VA: 0x63b030)
// Original: sub_63B9F0
// ----------------------------------------------------------------------------
int sub_63B9F0(int a1, int a2, int a3, int a4, float a5, float a6)
{
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  uint32_t *v12;

  v6 = a1;
  *(float *)(a1 + 8) = a5;
  *(uint32_t *)(a1 + 12) = a3;
  *(float *)(a1 + 72) = a6 * a6;
  *(uint32_t *)(a1 + 4) = a4;
  *(uint32_t *)(a1 + 28) = 2 * a2;
  *(uint32_t *)(a1 + 20) = a2 - 1;
  *(uint32_t *)(a1 + 16) = a2;
  *(uint32_t *)(a1 + 32) = 6 * (a2 - 1);
  *(uint32_t *)(a1 + 24) = 2 * (a2 - 1);
  *(float *)(a1 + 76) = (float)(a5 * a5) * 4.0;
  v7 = sub_4EBC30(32 * a2, 1);
  if ( a2 != 0 )
  {
    v8 = v7;
    v9 = 0;
    v10 = v7 + 12;
    do
    {
      ++v9;
      v11 = v8 - v7;
      *(uint32_t *)v8 = 0;
      *(uint32_t *)(v8 + 4) = 0;
      *(uint32_t *)(v8 + 8) = 0;
      *(uint32_t *)(v11 + v10) = 0;
      *(uint32_t *)(v11 + v10 + 4) = 0;
      *(uint32_t *)(v11 + v10 + 8) = 0;
      *(uint32_t *)(v8 + 24) = 0;
      *(uint8_t *)(v8 + 28) = 0;
      v8 += 32;
    }
    while ( a2 != v9 );
    v6 = a1;
  }
  *(uint32_t *)(v6 + 36) = v7;
  v12 = *(uint32_t **)(v6 + 100);
  *(uint32_t *)(v6 + 100) = 0;
  if ( v12 != nullptr )
    sub_5459C0((uint32_t *)((char *)v12 + *(uint32_t *)(*v12 - 16)));
  *(uint8_t *)(v6 + 84) = 0;
  sub_63B030(v6);
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_63BB10  (binary VA: 0x63bb10)
// Original: sub_63BB10
// ----------------------------------------------------------------------------
int sub_63BB10(int a1, int a2, int a3, int a4, int a5, float a6, float a7)
{
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  uint32_t *v14;
  int v16;

  v16 = 0;
  *(float *)(a1 + 640) = a7;
  *(uint32_t *)(a1 + 644) = a4;
  *(uint32_t *)(a1 + 636) = 6;
  *(uint32_t *)(a1 + 628) = 0;
  *(uint16_t *)(a1 + 632) = 0;
  v7 = a1;
  do
  {
    v8 = v7 + 104 * v16 + 4;
    *(uint32_t *)(v8 + 12) = a4;
    *(uint32_t *)(v8 + 4) = a5;
    *(uint32_t *)(v8 + 16) = a3;
    *(uint32_t *)(v8 + 28) = 2 * a3;
    *(float *)(v8 + 72) = a7 * a7;
    *(uint32_t *)(v8 + 20) = a3 - 1;
    *(float *)(v8 + 76) = (float)(a6 * a6) * 4.0;
    *(uint32_t *)(v8 + 24) = 2 * (a3 - 1);
    *(uint32_t *)(v8 + 32) = 6 * (a3 - 1);
    *(float *)(v8 + 8) = a6;
    v9 = sub_4EBC30(32 * a3, 1);
    if ( a3 != 0 )
    {
      v10 = v9;
      v11 = 0;
      v12 = v9 + 12;
      do
      {
        ++v11;
        v13 = v10 - v9;
        *(uint32_t *)v10 = 0;
        *(uint32_t *)(v10 + 4) = 0;
        *(uint32_t *)(v10 + 8) = 0;
        *(uint32_t *)(v13 + v12) = 0;
        *(uint32_t *)(v13 + v12 + 4) = 0;
        *(uint32_t *)(v13 + v12 + 8) = 0;
        *(uint32_t *)(v10 + 24) = 0;
        *(uint8_t *)(v10 + 28) = 0;
        v10 += 32;
      }
      while ( v11 != a3 );
    }
    *(uint32_t *)(v8 + 36) = v9;
    v14 = *(uint32_t **)(v8 + 100);
    *(uint32_t *)(v8 + 100) = 0;
    if ( v14 != nullptr )
      sub_5459C0((uint32_t *)((char *)v14 + *(uint32_t *)(*v14 - 16)));
    *(uint8_t *)(v8 + 84) = 0;
    sub_63B030(v8);
    v7 = a1;
    ++v16;
  }
  while ( (int32_t)*(uint32_t *)(a1 + 636) > v16 );
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_63BCF0  (binary VA: 0x63bcf0)
// Original: sub_63BCF0
// ----------------------------------------------------------------------------
int sub_63BCF0()
{
  int *v0;
  int result;

  *(uint8_t *)(unk_20D1869) = (uint8_t)(uintptr_t)(0);
  v0 = sub_5EE750();
  sub_82D430(v0, 0);
  result = dword_20DDDC0;
  *(uint8_t *)(dword_20DDDC0 + 889) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_63BD40  (binary VA: 0x63bd40)
// Original: sub_63BD40
// ----------------------------------------------------------------------------
int sub_63BD40(int a1)
{
  int *v1;
  int v2;
  int v3;
  int result;

  *(uint8_t *)(unk_20D1869) = (uint8_t)(uintptr_t)(1);
  sub_5BCA80(dword_20D42C0);
  *(uint8_t *)(dword_20DDDC0 + 889) = 1;
  v1 = sub_5EE750();
  sub_82D060(v1, 0);
  v3 = sub_8F0680(v2);
  result = G4_VCALL<int>(v3, 456);
  *(uint32_t *)(a1 + 8) = result;
  if ( result != 0 )
    return G4_VCALL<int>(result, 76);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_63BDC0  (binary VA: 0x63bdc0)
// Original: sub_63BDC0
// ----------------------------------------------------------------------------
char * sub_63BDC0(uint32_t *a1)
{
  int *v1;
  int *v2;

  *a1 = (uint32_t)(uintptr_t)(&off_204B548);
  a1[1] = 0;
  sub_5BCA80(dword_20D42C0);
  v1 = sub_5EE750();
  sub_82D060(v1, 0);
  v2 = sub_5EE750();
  sub_82A420(v2, 1, 0);
  byte_20D186B = 1;
  return (char *)(&byte_20D186B);
}

// ----------------------------------------------------------------------------
// Function: sub_63BE40  (binary VA: 0x63be40)
// Original: sub_63BE40
// ----------------------------------------------------------------------------
int sub_63BE40()
{
  int *v0;
  int v1;
  int v2;

  *(uint8_t *)(unk_20D1869) = (uint8_t)(uintptr_t)(1);
  sub_5BCA80(dword_20D42C0);
  *(uint8_t *)(dword_20DDDC0 + 889) = 1;
  v0 = sub_5EE750();
  sub_82D060(v0, 0);
  byte_20D1868 = 0;
  v2 = sub_8F0680(v1);
  return sub_8F3630(v2);
}

// ----------------------------------------------------------------------------
// Function: sub_63BEB0  (binary VA: 0x63beb0)
// Original: sub_63BEB0
// ----------------------------------------------------------------------------
int sub_63BEB0()
{
  int *v0;
  int result;

  *(uint8_t *)(unk_20D1869) = (uint8_t)(uintptr_t)(0);
  v0 = sub_5EE750();
  sub_82AAC0(v0);
  result = dword_20DDDC0;
  *(uint8_t *)(dword_20DDDC0 + 889) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_63BEF0  (binary VA: 0x63bef0)
// Original: sub_63BEF0
// ----------------------------------------------------------------------------
int sub_63BEF0()
{
  int *v0;
  int result;

  *(uint8_t *)(unk_20D1869) = (uint8_t)(uintptr_t)(0);
  v0 = sub_5EE750();
  sub_82AAC0(v0);
  result = dword_20DDDC0;
  *(uint8_t *)(dword_20DDDC0 + 889) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_63BF30  (binary VA: 0x63bf30)
// Original: sub_63BF30
// ----------------------------------------------------------------------------
int sub_63BF30()
{
  int *v0;

  v0 = sub_5EE750();
  sub_82D430(v0, 0);
  return sub_5BCA80(dword_20D42C0);
}



// ============================================================================
// Address:   0x63bf70 (size: 266 bytes)
// Symbol:    sub_63BF70
// Demangled: sub_63BF70
// ============================================================================
int (**sub_63BF70(uint32_t *a1))(int)
{
  int *v1;
  int v2;
  int *v4;

  *a1 = (uint32_t)(uintptr_t)(&off_204B548);
  if ( byte_20D5220 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5220) != 0 )
  {
    sub_976230(&dword_20D5240);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5220);
    __cxa_atexit((void (*)(void *))sub_992DE0, &dword_20D5240, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D5248 == 0 )
    v1 = (int *)(&dword_20D5240);
  if ( (uint8_t)sub_9767E0(v1) == 0 )
  {
    v4 = sub_5EE750();
    sub_82D430(v4, 0);
  }
  v2 = dword_20DDDC0;
  *(uint8_t *)(dword_20DDDC0 + 889) = 0;
  sub_B9D390(v2, 1);
  byte_20D186B = 0;
  *a1 = (uint32_t)(uintptr_t)(&off_204BDA8);
  return (int (**)(int))(uintptr_t)(&off_204BDA8);
}
// ----------------------------------------------------------------------------
// Function: sub_63C080  (binary VA: 0x63c080)
// Original: sub_63C080
// ----------------------------------------------------------------------------
int sub_63C080(int a1, char a2)
{
  int *v2;
  int *v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int *v10;
  int *v11;
  int *v12;
  int *v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  char v22;
  char v23;
  uint8_t *v24;
  uint8_t *v25;
  int *v26;
  int *v27;
  int v28;
  bool v29;
  int v30;
  int v31;
  int v32;
  int result;
  int v34;
  int v35;
  int v36;
  int v37;
  int v38;
  int v39;
  void *v40;
  int v41;
  int v42;
  int v43;
  int v44;
  int v45;
  int v46;
  int *v47;

  sub_7349D0(0x7FFFFFFF, 1);
  if ( byte_20D5C00 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5C00) != 0 )
  {
    sub_76C650(&dword_20D5C20);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5C00);
    __cxa_atexit((void (*)(void *))sub_76F420, &dword_20D5C20, &unk_20D1280);
  }
  v2 = nullptr;
  if ( byte_20D5C24 == 0 )
    v2 = (int *)(&dword_20D5C20);
  sub_7368C0(v2, 0);
  if ( byte_20D3BA0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3BA0) != 0 )
  {
    sub_971D40(&dword_20D3BC0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3BA0);
    __cxa_atexit((void (*)(void *))sub_964D30, &dword_20D3BC0, &unk_20D1280);
  }
  v3 = nullptr;
  if ( byte_20D3BC4 == 0 )
    v3 = (int *)(&dword_20D3BC0);
  sub_9729A0(v3);
  v5 = sub_8F0680(v4);
  if ( (uint8_t)sub_8F4E30(v5) == 0 )
  {
    v41 = sub_8F0680(v6);
    sub_980410(v41, 0);
  }
  v7 = sub_8F0680(v6);
  G4_VCALL<void>(v7, 744, 0);
  v9 = sub_8F0680(v8);
  sub_9655C0(v9, 1);
  if ( a2 != 0 )
  {
    if ( byte_20D4E40 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
    {
      sub_9C9CC0(&unk_20D4E60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
      __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
    }
    v40 = nullptr;
    if ( byte_20D4E64 == 0 )
      v40 = &unk_20D4E60;
    sub_9CE370(v40, 0);
  }
  v10 = sub_5EE750();
  sub_82AAC0(v10);
  v11 = sub_5EE750();
  sub_82D430(v11, 1);
  v12 = sub_5EE750();
  sub_82E600(v12);
  if ( byte_20D5D70 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5D70) != 0 )
  {
    sub_785A60(&dword_20D5D78);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5D70);
    __cxa_atexit((void (*)(void *))sub_785B80, &dword_20D5D78, &unk_20D1280);
  }
  v13 = nullptr;
  if ( byte_20D5D7C == 0 )
    v13 = (int *)(&dword_20D5D78);
  sub_7B8F10(v13, -1, -1);
  v15 = *(uint32_t *)(sub_8F0680(v14) + 1132);
  sub_906590(v15, 0);
  v17 = sub_8F0680(v16);
  sub_90AB90(v17);
  v19 = sub_8F0680(v18);
  if ( G4_VCALL<int>(v19, 428) == 0 )
  {
    sub_8ED2D0(v15);
    v43 = sub_8F0680(v42);
    sub_9EE090(v43, 0);
    v45 = sub_8F0680(v44);
    v46 = G4_VCALL<int>(v45, 428);
    v47 = sub_5EE750();
    sub_82ADA0(v47, v46, 1, 0);
  }
  v21 = sub_8F0680(v20);
  v22 = byte_20D2D50;
  *(uint8_t *)(v21 + 3756) = 0;
  if ( v22 == 0 )
  {
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50) != 0 )
    {
      sub_7D7730(&unk_20D2D60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
      __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
    }
    v22 = byte_20D2D50;
  }
  v23 = byte_20D2D64;
  v24 = nullptr;
  if ( byte_20D2D64 == 0 )
    v24 = (uint8_t *)(&unk_20D2D60);
  v24[91] = 0;
  if ( v22 == 0 )
  {
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50) != 0 )
    {
      sub_7D7730(&unk_20D2D60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
      __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
    }
    v23 = byte_20D2D64;
  }
  v25 = nullptr;
  if ( v23 == 0 )
    v25 = (uint8_t *)(&unk_20D2D60);
  v25[92] = 0;
  byte_20C15B0 = 1;
  v26 = sub_5F28E0();
  sub_AB4E60((int)(uintptr_t)(v26));
  if ( byte_20D5B50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5B50) != 0 )
  {
    grapher::ActorManager::Construct((grapher::ActorManager::Self *)&unk_20D5B60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5B50);
    __cxa_atexit((void (*)(void *))grapher::ActorManager::Destroy, &unk_20D5B60, &unk_20D1280);
  }
  grapher::ActorManager::FireManualEvent((grapher::ActorManager::Self *)&unk_20D5B60, "reset_world", nullptr);
  if ( byte_20D5D00 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5D00) != 0 )
  {
    sub_735470(v39, &dword_20D5D20);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5D00);
    __cxa_atexit((void (*)(void *))sub_71FE50, &dword_20D5D20, &unk_20D1280);
  }
  v27 = nullptr;
  if ( byte_20D5D24 == 0 )
    v27 = (int *)(&dword_20D5D20);
  sub_735EC0(v27);
  v29 = *(uint8_t *)(a1 + 451) == 0;
  *(uint32_t *)(a1 + 136) = -1;
  *(uint32_t *)(a1 + 140) = -1;
  *(uint32_t *)(a1 + 144) = -1;
  if ( v29 )
  {
    v30 = sub_8F0680(v28);
    sub_92AFC0(v30);
    v32 = sub_8F0680(v31);
    result = G4_VCALL<int>(v32, 456);
    if ( result == 0
      || (v35 = sub_8F0680(v34),
          v36 = G4_VCALL<int>(v35, 456),
          result = sub_8F0680(v37),
          v36 != *(uint32_t *)(result + 5004)) )
    {
      *(uint8_t *)(a1 + 452) = 1;
    }
    *(uint8_t *)(a1 + 451) = 0;
  }
  else
  {
    v38 = sub_8F0680(v28);
    sub_95D520(v38);
    *(uint8_t *)(a1 + 451) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_63C6B0  (binary VA: 0x63c6b0)
// Original: sub_63C6B0
// ----------------------------------------------------------------------------
int sub_63C6B0(int a1, char a2, g4_cxa_guard_t *a3, char a4)
{
  char v4;
  int result;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  char *v12;
  void *v13;
  void *v14;
  int v15;
  glitch::os::Timer::Self *v16;
  void *v17;
  typedef int _g4_t_v18;
  typedef const char *_g4_t_v19[8];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (7u + sizeof(_g4_t_v18)) > _g4_s0 ? (7u + sizeof(_g4_t_v18)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v19)) > _g4_s1 ? (12u + sizeof(_g4_t_v19)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 7u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 12u);

  v4 = a4;
  result = *(uint32_t *)(a1 + 52);
  if ( result != 0 )
  {
    v6 = *(uint32_t *)(result + 36);
    if ( v6 >= 0 && v6 < (int32_t)dword_20D9980 && dword_20D9980 == ((int32_t)(*(uint32_t *)(a1 + 460) - *(uint32_t *)(a1 + 456))) >> 3 )
    {
      v15 = dword_20D9970 + 164 * v6;
      if ( *(uint8_t *)(v15 + 134) != 0 )
      {
        v16 = (glitch::os::Timer::Self *)sub_8F0680(v15);
        sub_9110D0(v16);
        v4 = a4;
        v6 = *(uint32_t *)(*(uint32_t *)(a1 + 52) + 36);
      }
    }
    *(uint32_t *)(a1 + 416) = v6;
    sub_63C080(a1, v4);
    sub_6697C0(*(g4_cxa_guard_t **)(a1 + 52), a2, a3, *(uint8_t *)(a1 + 485));
    *(uint8_t *)(sub_8F0680(v7) + 3199) = 1;
    *(uint8_t *)(sub_8F0680(v8) + 3200) = 1;
    v10 = sub_8F0680(v9);
    sub_90AB90(v10);
    v11 = *(uint32_t *)(*(uint32_t *)(a1 + 52) + 36);
    v12 = (char *)&unk_1B15112;
    if ( v11 >= 0 && v11 < (unsigned int)dword_20D9980 )
      v12 = (char *)sub_655550(*(uint32_t *)(*(uint32_t *)(a1 + 52) + 36));
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v18) + 1, v12, (int)(uintptr_t)(&v18));
    g4_std::string::construct_copy(v19, (char *)&v18 + 1);
    if ( byte_20D2560 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2560) != 0 )
    {
      sub_56E5D0((int)(uintptr_t)(&unk_20D2580));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2560);
      __cxa_atexit((void (*)(void *))sub_57A380, &unk_20D2580, &unk_20D1280);
    }
    v13 = nullptr;
    if ( byte_20D2584 == 0 )
      v13 = &unk_20D2580;
    sub_586350((int)(uintptr_t)(v13), v19);
    g4_std::string::Destroy(v19);
    if ( byte_20D2D50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50) != 0 )
    {
      sub_7D7730(&unk_20D2D60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
      __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
    }
    v14 = nullptr;
    if ( byte_20D2D64 == 0 )
      v14 = &unk_20D2D60;
    if ( (uint8_t)sub_795DB0(v14, 6) != 0 )
    {
      if ( byte_20D2D50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50) != 0 )
      {
        sub_7D7730(&unk_20D2D60);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
        __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
      }
      v17 = nullptr;
      if ( byte_20D2D64 == 0 )
        v17 = &unk_20D2D60;
      sub_795DD0(v17, 6, 0);
    }
    g4_std::string::Destroy((char *)&v18 + 1);
  }
  *(uint8_t *)(a1 + 485) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_63C9D0  (binary VA: 0x63c9d0)
// Original: sub_63C9D0
// ----------------------------------------------------------------------------
int sub_63C9D0()
{
  int *v0;
  int *v1;

  *(uint8_t *)(unk_20D1869) = (uint8_t)(uintptr_t)(1);
  sub_5BCA80(dword_20D42C0);
  *(uint8_t *)(dword_20DDDC0 + 889) = 1;
  v0 = sub_5EE750();
  sub_82AAB0(v0);
  if ( byte_20D5D70 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5D70) != 0 )
  {
    sub_785A60(&dword_20D5D78);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5D70);
    __cxa_atexit((void (*)(void *))sub_785B80, &dword_20D5D78, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D5D7C == 0 )
    v1 = (int *)(&dword_20D5D78);
  return sub_7B8F10(v1, 1, -1);
}

// ----------------------------------------------------------------------------
// Function: sub_63CAC0  (binary VA: 0x63cac0)
// Original: sub_63CAC0
// ----------------------------------------------------------------------------
int sub_63CAC0()
{
  int *v0;
  int *v1;
  int *v2;
  int result;
  int v4;
  int v5;
  typedef int _g4_t_v6;
  typedef int _g4_t_v7;
  typedef int _g4_t_v8;
  typedef int _g4_t_v9;
  typedef int _g4_t_v10;
  typedef int _g4_t_v11;
  typedef int _g4_t_v12;
  typedef int _g4_t_v13;
  typedef uint16_t _g4_t_v14[12];
  enum : size_t {
    _g4_s0 = 192u,
    _g4_s1 = (0u + sizeof(_g4_t_v6)) > _g4_s0 ? (0u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (65u + sizeof(_g4_t_v7)) > _g4_s1 ? (65u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (68u + sizeof(_g4_t_v8)) > _g4_s2 ? (68u + sizeof(_g4_t_v8)) : _g4_s2,
    _g4_s4 = (72u + sizeof(_g4_t_v9)) > _g4_s3 ? (72u + sizeof(_g4_t_v9)) : _g4_s3,
    _g4_s5 = (76u + sizeof(_g4_t_v10)) > _g4_s4 ? (76u + sizeof(_g4_t_v10)) : _g4_s4,
    _g4_s6 = (80u + sizeof(_g4_t_v11)) > _g4_s5 ? (80u + sizeof(_g4_t_v11)) : _g4_s5,
    _g4_s7 = (84u + sizeof(_g4_t_v12)) > _g4_s6 ? (84u + sizeof(_g4_t_v12)) : _g4_s6,
    _g4_s8 = (88u + sizeof(_g4_t_v13)) > _g4_s7 ? (88u + sizeof(_g4_t_v13)) : _g4_s7,
    _g4_s9 = (100u + sizeof(_g4_t_v14)) > _g4_s8 ? (100u + sizeof(_g4_t_v14)) : _g4_s8
  };
  alignas(16) uint8_t _g4_sf[_g4_s9];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 0u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 65u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 68u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 72u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 76u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 80u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 84u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 88u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 100u);

  *(uint8_t *)(unk_20D1869) = (uint8_t)(uintptr_t)(1);
  sub_5BCA80(dword_20D42C0);
  *(uint8_t *)(dword_20DDDC0 + 889) = 1;
  v0 = sub_5EE750();
  sub_82AAB0(v0);
  if ( byte_20D5D70 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5D70) != 0 )
  {
    sub_785A60(&dword_20D5D78);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5D70);
    __cxa_atexit((void (*)(void *))sub_785B80, &dword_20D5D78, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D5D7C == 0 )
    v1 = (int *)(&dword_20D5D78);
  sub_7B8F10(v1, -1, -1);
  *(uint64_t *)&v14[2] = 0xBFF0000000000000LL;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v14[0] = 2;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v10), (char *)&unk_1B15112, (int)(uintptr_t)(&v7) + 2);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v9), "ReviewPopupNeedLocalization", (int)(uintptr_t)(&v7) + 1);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v8), "ReviewPopupNeedLocalization", (int)(uintptr_t)(&v7));
  if ( byte_20D5D70 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5D70) != 0 )
  {
    sub_785A60(&dword_20D5D78);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5D70);
    __cxa_atexit((void (*)(void *))sub_785B80, &dword_20D5D78, &unk_20D1280);
  }
  v2 = nullptr;
  if ( byte_20D5D7C == 0 )
    v2 = (int *)(&dword_20D5D78);
  sub_7E2D40((int)(uintptr_t)(v2), (int)(uintptr_t)("DefaultDialog"), (int)(uintptr_t)(&v8), (int)(uintptr_t)(&v9), (int)(uintptr_t)(&v10), 0, (gameswf::ASValue::Self *)v14, (int)(uintptr_t)(&v11), 0);
  g4_std::string::Destroy(&v8);
  g4_std::string::Destroy(&v9);
  g4_std::string::Destroy(&v10);
  result = gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v14);
  v4 = v12;
  v5 = v11;
  if ( v12 != v11 )
  {
    do
    {
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v5 + 4));
      v6 = v5;
      v5 += 16;
      g4_std::string::Destroy(v6);
    }
    while ( v4 != v5 );
    v5 = v11;
  }
  if ( v5 != 0 )
    return sub_4EB870(v5);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_63CD50  (binary VA: 0x63cd50)
// Original: sub_63CD50
// ----------------------------------------------------------------------------
void sub_63CD50(uint32_t *a1)
{
  int *v1;
  int v2;
  int *v3;

  *a1 = (uint32_t)(uintptr_t)(&off_204B548);
  if ( byte_20D5220 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5220) != 0 )
  {
    sub_976230(&dword_20D5240);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5220);
    __cxa_atexit((void (*)(void *))sub_992DE0, &dword_20D5240, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D5248 == 0 )
    v1 = (int *)(&dword_20D5240);
  if ( (uint8_t)sub_9767E0(v1) == 0 )
  {
    v3 = sub_5EE750();
    sub_82D430(v3, 0);
  }
  v2 = dword_20DDDC0;
  *(uint8_t *)(dword_20DDDC0 + 889) = 0;
  sub_B9D390(v2, 1);
  byte_20D186B = 0;
  *a1 = (uint32_t)(uintptr_t)(&off_204BDA8);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_63CE70  (binary VA: 0x63ce70)
// Original: sub_63CE70
// ----------------------------------------------------------------------------
int sub_63CE70(long double a1, int a2)
{
  int result;
  int v3;
  char v4;
  int *v5;
  int v6;
  bool v7;
  uint32_t *v8;
  int v9;
  void *v10;
  int v11;
  int v12;
  int v13;
  int *v14;
  int *v15;
  int v16;
  int *v17;
  int v18;
  int *v19;
  uint32_t *v20;
  uint32_t *v21;
  bool v22;
  uint8_t *v23;
  long double v24; // fst7
  uint32_t *v25;
  bool v26;
  int v27;
  int v28;
  int v29;
  int v30;
  int v31;
  int v32;
  int v33;
  int v34;
  uint32_t *v35;
  int v36;
  void *v37;
  float *v38;
  int v39;
  int v40;
  int v41;
  int v42;
  int v43;
  void *v44;
  typedef g4_cxa_guard_t *_g4_t_v45;
  typedef void *_g4_t_obj;
  typedef void *_g4_t_obja;
  typedef void *_g4_t_v48;
  typedef void *_g4_t_v49;
  typedef void *_g4_t_v50;
  typedef bool _g4_t_v51;
  typedef g4_cxa_guard_t *_g4_t_v52;
  typedef g4_cxa_guard_t *_g4_t_v53;
  typedef float _g4_t_v54;
  typedef float _g4_t_v55[3];
  typedef float _g4_t_v56;
  typedef float _g4_t_v57;
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (4u + sizeof(_g4_t_v45)) > _g4_s0 ? (4u + sizeof(_g4_t_v45)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_obj)) > _g4_s1 ? (8u + sizeof(_g4_t_obj)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_obja)) > _g4_s2 ? (8u + sizeof(_g4_t_obja)) : _g4_s2,
    _g4_s4 = (40u + sizeof(_g4_t_v48)) > _g4_s3 ? (40u + sizeof(_g4_t_v48)) : _g4_s3,
    _g4_s5 = (40u + sizeof(_g4_t_v49)) > _g4_s4 ? (40u + sizeof(_g4_t_v49)) : _g4_s4,
    _g4_s6 = (40u + sizeof(_g4_t_v50)) > _g4_s5 ? (40u + sizeof(_g4_t_v50)) : _g4_s5,
    _g4_s7 = (44u + sizeof(_g4_t_v51)) > _g4_s6 ? (44u + sizeof(_g4_t_v51)) : _g4_s6,
    _g4_s8 = (44u + sizeof(_g4_t_v52)) > _g4_s7 ? (44u + sizeof(_g4_t_v52)) : _g4_s7,
    _g4_s9 = (44u + sizeof(_g4_t_v53)) > _g4_s8 ? (44u + sizeof(_g4_t_v53)) : _g4_s8,
    _g4_s10 = (48u + sizeof(_g4_t_v54)) > _g4_s9 ? (48u + sizeof(_g4_t_v54)) : _g4_s9,
    _g4_s11 = (60u + sizeof(_g4_t_v55)) > _g4_s10 ? (60u + sizeof(_g4_t_v55)) : _g4_s10,
    _g4_s12 = (72u + sizeof(_g4_t_v56)) > _g4_s11 ? (72u + sizeof(_g4_t_v56)) : _g4_s11,
    _g4_s13 = (76u + sizeof(_g4_t_v57)) > _g4_s12 ? (76u + sizeof(_g4_t_v57)) : _g4_s12
  };
  alignas(16) uint8_t _g4_sf[_g4_s13];
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 4u);
  _g4_t_obj &obj = *reinterpret_cast<_g4_t_obj *>(_g4_sf + 8u);
  _g4_t_obja &obja = *reinterpret_cast<_g4_t_obja *>(_g4_sf + 8u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 40u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 40u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 40u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 44u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 44u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 44u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 48u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 60u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 72u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 76u);

  dword_20D57B0 -= a2;
  sub_655B90();
  result = dword_20D57C0;
  if ( dword_20D57C0 != 2 )
  {
    if ( dword_20D57C0 == 3 )
    {
      if ( (int32_t)dword_20D57B0 < 0 )
      {
        dword_20D59D0 = 0;
        dword_20D57C0 = 2;
        dword_20D5790 = 0;
        dword_20D59E0 = 0;
      }
    }
    else if ( dword_20D57C0 == 1 )
    {
      if ( (int32_t)dword_20D57B0 <= 0 )
      {
        dword_20D57C0 = 0;
        dword_20D5790 = 0;
        dword_20D57A0 = 1;
        dword_20D57B0 = 0;
        sub_638290(0);
        v20 = (uint32_t *)(sub_548500());
        if ( sub_557AC0(1) && v20[42] != 0 )
        {
          v21 = (uint32_t *)(sub_548500());
          v22 = sub_557AC0(1);
          v23 = nullptr;
          if ( v22 )
            v23 = (uint8_t *)v21[42];
          sub_5130E0(a1, v23, 3u, 0);
          v25 = (uint32_t *)(sub_548500());
          v26 = sub_557AC0(1);
          v27 = 0;
          if ( v26 )
            v27 = v25[42];
          sub_526240(v24, v27, 0);
        }
      }
      return ((sub_B9BC50(dword_20DDDC0, 1, 0)), (int)0);
    }
    return result;
  }
  ++dword_20D59D0;
  v3 = sub_655B90();
  v4 = sub_5BF8B0(v3);
  byte_20DDDF5 = 1;
  *(uint8_t *)(unk_20DDDF4) = (uint8_t)(uintptr_t)(1);
  if ( v4 != 0 )
  {
    v7 = (int32_t)(dword_20D59E0 - 3) < 0;
    ++dword_20D59E0;
    v51 = !(v7 ^ __OFSUB__(dword_20D59E0, 4) | (dword_20D59E0 == 4));
  }
  else
  {
    dword_20D59E0 = 0;
    v51 = false;
  }
  glf::Thread::Sleep((glf::Thread::Self *)((char *)&dword_0 + 2), (unsigned int)(uintptr_t)(obj));
  v5 = *(int **)(*(uint32_t *)(*(uint32_t *)(dword_20DDDC0 + 832) + 16) + 228);
  if ( v5 != nullptr )
    __sync_add_and_fetch((int *)((char *)v5 + *(uint32_t *)(*v5 - 16) + 4), 1u);
  sub_5EBF20(v55, v5);
  if ( !v51 )
    goto LABEL_14;
  if ( byte_20D54E0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D54E0) != 0 )
  {
    sub_51DC30((int)(uintptr_t)(&unk_20D5500));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D54E0);
    __cxa_atexit((void (*)(void *))sub_4EEA60, &unk_20D5500, &unk_20D1280);
  }
  v8 = nullptr;
  if ( byte_20D5514 == 0 )
    v8 = (uint32_t *)(&unk_20D5500);
  v9 = v8[7];
  if ( (unsigned int)(v9 - v8[6]) >> 2 == 0 )
    goto LABEL_25;
  v16 = *(uint32_t *)(v9 - 4);
  if ( v16 == 0 )
    goto LABEL_25;
  v48 = *(void **)(v9 - 4);
  v17 = (int *)(*(int (**)(void *))(*(uint32_t *)v16 + 8))(v48);
  v10 = v48;
  if ( v17 == nullptr )
    goto LABEL_25;
  if ( v17 != (int *)(uintptr_t)(&dword_20D5770) )
  {
    while ( 1 )
    {
      v17 = (int *)v17[1];
      if ( v17 == nullptr )
        break;
      if ( v17 == (int *)(uintptr_t)(&dword_20D5770) )
        goto LABEL_26;
    }
LABEL_25:
    v10 = nullptr;
  }
LABEL_26:
  if ( (*(uint16_t *)unk_20D6448) != 0 && v10 != nullptr && (int32_t)dword_20D5730 <= 4 )
  {
    ++dword_20D5730;
    v52 = (g4_cxa_guard_t *)dword_20D4344;
    v54 = *(float *)&dword_20D4348;
    obja = (void *)sub_8F0680(v10);
    (*(void (**)(float *, uint32_t))(*(uint32_t *)obja + 52))(&v56, (uint32_t)(uintptr_t)(obja));
    v55[2] = 0.0;
    v55[0] = v56;
    v55[1] = v57;
    if ( (float)((float)((float)(v57 - v54) * (float)(v57 - v54))
               + (float)((float)(v56 - *(float *)&v52) * (float)(v56 - *(float *)&v52))) > 2250000.0 )
    {
      v30 = sub_8F0680(v29);
      v53 = (g4_cxa_guard_t *)(*(uint32_t *)((*(int (**)(int))(*(uint32_t *)v30 + 168))(v30) + 244) & 0x18);
      v32 = sub_8F0680(v31);
      v33 = G4_VCALL<int>(v32, 168);
      G4_VCALL<void>(v33, 76, 1);
      v35 = (uint32_t *)sub_8F0680(v34);
      if ( (uint8_t)sub_5EC9B0(v35) != 0 )
      {
        v43 = sub_8F0680(v36);
        v50 = (void *)G4_VCALL<int>(v43, 456);
        v44 = sub_5F2A60();
        sub_9CB030(v44, 1, v50, 0, 0, 1, 0, 1065353216);
      }
      else
      {
        v49 = (void *)sub_8F0680(v36);
        v37 = sub_5F2A60();
        sub_9CB030(v37, 0, v49, 0, 0, 1, 0, 1065353216);
      }
      v38 = (float *)sub_5F2A60();
      sub_9A2B80(v38, 1000.0);
      v39 = sub_655B90();
      sub_5E2470(v39, v55);
      v41 = sub_8F0680(v40);
      v42 = G4_VCALL<int>(v41, 168);
      G4_VCALL<void>(v42, 76, v53 == (g4_cxa_guard_t *)(uintptr_t)(&dword_18));
      dword_20D59E0 = 0;
LABEL_14:
      dword_20D59D0 = 0;
      v45 = *(g4_cxa_guard_t **)(*(uint32_t *)(*(uint32_t *)(dword_20DDDC0 + 832) + 16) + 228);
      G4_VCALL<void>(v45, 356);
      if ( byte_20BADE6 != 0 )
      {
        v28 = sub_655B90();
        sub_5E2470(v28, v55);
      }
      dword_20D5790 += a2;
      if ( (int32_t)dword_20D5790 > 1999 && byte_20D186E == 0 )
        byte_20D5785 = 1;
      v6 = dword_20DDDC0;
LABEL_18:
      sub_B9BC50(v6, 1, 1);
      if ( v5 != nullptr )
        return sub_5459C0((int *)((char *)v5 + *(uint32_t *)(*v5 - 16)));
      return result;
    }
  }
  dword_20D5730 = 0;
  *(uint16_t *)(unk_20D6448) = (uint16_t)(uintptr_t)(0);
  byte_20DDDF5 = 0;
  *(uint8_t *)(unk_20DDDF4) = (uint8_t)(uintptr_t)(0);
  if ( byte_20D5786 != 0 )
  {
    dword_20D57C0 = 0;
    if ( sub_732CE0(&byte_20DDDF5, &unk_20DDDF4) != 0 )
    {
      v13 = sub_732CE0(v12, v11);
      if ( sub_733A60(v13, 1) != 0 )
        sub_638050(0);
    }
    byte_20D5786 = 0;
  }
  else
  {
    v18 = sub_655B90();
    sub_5B9920(v18);
    dword_20D57C0 = 1;
    dword_20D57B0 = 500;
    dword_20D57A0 = 500;
  }
  if ( byte_20D186E == 0 )
  {
    if ( byte_20D5D70 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5D70) != 0 )
    {
      sub_785A60(&dword_20D5D78);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5D70);
      __cxa_atexit((void (*)(void *))sub_785B80, &dword_20D5D78, &unk_20D1280);
    }
    v19 = nullptr;
    if ( byte_20D5D7C == 0 )
      v19 = (int *)(&dword_20D5D78);
    sub_7B8F10(v19, 0, -1);
    byte_20D5785 = 0;
  }
  v14 = sub_5EE750();
  sub_82A420(v14, 1, 1);
  v15 = sub_5EE750();
  sub_82AAC0(v15);
  v6 = dword_20DDDC0;
  *(uint8_t *)(dword_20DDDC0 + 889) = 0;
  goto LABEL_18;
}

// ----------------------------------------------------------------------------
// Function: sub_63D5E0  (binary VA: 0x63d5e0)
// Original: sub_63D5E0
// ----------------------------------------------------------------------------
int sub_63D5E0(int a1, int a2)
{
  int v2;
  int v4;
  int v5;
  int *v6;
  int v7;
  int v8;

  v2 = 0;
  if ( a2 >= 0 && a2 < (unsigned int)dword_20D9980 )
  {
    v4 = (int)(uintptr_t)(sub_655F30());
    if ( a2 < (int32_t)dword_20D9980 )
    {
      v5 = *(uint32_t *)(v4 + 456);
      if ( dword_20D9980 == ((int32_t)(*(uint32_t *)(v4 + 460) - v5)) >> 3 )
      {
        v6 = (int *)(v5 + 8 * a2);
        if ( v6 != nullptr )
        {
          v7 = *v6;
          v8 = *(uint32_t *)(dword_20D9970 + 164 * a2 + 48);
          if ( v7 != 4 )
          {
LABEL_8:
            LOBYTE(v8) = v7 == 1;
            LOBYTE(v7) = v7 == 3;
            return v7 | v8;
          }
        }
        else
        {
          v8 = *(uint32_t *)(dword_20D9970 + 164 * a2 + 48);
        }
        v7 = v8;
        goto LABEL_8;
      }
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_63D6A0  (binary VA: 0x63d6a0)
// Original: sub_63D6A0
// ----------------------------------------------------------------------------
bool sub_63D6A0(int a1, int a2)
{
  bool result;
  int v3;

  result = false;
  if ( a2 >= 0 && a2 < (unsigned int)dword_20D9980 )
  {
    v3 = (int)(uintptr_t)(sub_655F30());
    return sub_633950(v3, a2) == 3;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_63D700  (binary VA: 0x63d700)
// Original: sub_63D700
// ----------------------------------------------------------------------------
int sub_63D700(int a1, int a2, int a3, char a4, char a5, char a6)
{
  int result;
  int v7;
  int v8;
  uint32_t *v9;
  uint8_t *v10;
  void *v11;
  char v12;
  int v13;

  result = 0;
  if ( a2 >= 0 && a2 < (int32_t)dword_20D9980 )
  {
    v13 = *(uint32_t *)(a1 + 456);
    if ( dword_20D9980 == ((int32_t)(*(uint32_t *)(a1 + 460) - v13)) >> 3 )
    {
      v7 = v13 + 8 * a2;
      if ( v7 != 0 && a3 >= 0 )
      {
        v8 = *(uint32_t *)(v7 + 4);
        *(uint32_t *)(*(uint32_t *)((char *)sub_655F30(a3) + 52) + 140) = v8;
        if ( a5 != 0 && (*(int *)(v7 + 4) < 0 || sub_632EC0((uint32_t *)a1, a2, a3) || a6 != 0) )
        {
          *(uint32_t *)(v7 + 4) = a3;
          *(uint8_t *)(a1 + 484) = 1;
        }
        result = 1;
        if ( a4 != 0 )
        {
          if ( byte_20D2450 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2450) != 0 )
          {
            sub_557B70((int)(uintptr_t)(&unk_20D2460));
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2450);
            __cxa_atexit((void (*)(void *))sub_550A70, &unk_20D2460, &unk_20D1280);
          }
          v9 = nullptr;
          if ( byte_20D2464 == 0 )
            v9 = (uint32_t *)(&unk_20D2460);
          v10 = (uint8_t *)v9[43];
          if ( byte_20D13A8 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D13A8) != 0 )
          {
            sub_52A480((int)(uintptr_t)(&unk_20D13C0));
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D13A8);
            __cxa_atexit((void (*)(void *))sub_529EE0, &unk_20D13C0, &unk_20D1280);
          }
          v11 = nullptr;
          if ( byte_20D13C4 == 0 )
            v11 = &unk_20D13C0;
          v12 = sub_4FAFA0((int)(uintptr_t)(v11));
          result = 1;
          if ( v12 != 0 && v10 != nullptr )
            return sub_57D6A0(v10, a3, a2, 0);
        }
      }
      else
      {
        return 0;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_63D940  (binary VA: 0x63d940)
// Original: sub_63D940
// ----------------------------------------------------------------------------
char sub_63D940(uint32_t *a1)
{
  int v1;
  uint32_t *v2;
  int v3;
  int v4;
  int v5;
  uint32_t *v6;
  bool v7;
  int v8;
  grapher::ActorContext::Self *v9;
  const char *v10;
  int v11;
  typedef const char *_g4_t_v13;
  typedef grapher::ActorContext::Self *_g4_t_v14;
  typedef int _g4_t_v15;
  typedef int _g4_t_v16;
  typedef uint16_t _g4_t_v17[3];
  typedef int _g4_t_v18;
  typedef char *_g4_t_v19;
  typedef const char *_g4_t_v20[4];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (12u + sizeof(_g4_t_v13)) > _g4_s0 ? (12u + sizeof(_g4_t_v13)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v14)) > _g4_s1 ? (16u + sizeof(_g4_t_v14)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v15)) > _g4_s2 ? (20u + sizeof(_g4_t_v15)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v16)) > _g4_s3 ? (24u + sizeof(_g4_t_v16)) : _g4_s3,
    _g4_s5 = (46u + sizeof(_g4_t_v17)) > _g4_s4 ? (46u + sizeof(_g4_t_v17)) : _g4_s4,
    _g4_s6 = (52u + sizeof(_g4_t_v18)) > _g4_s5 ? (52u + sizeof(_g4_t_v18)) : _g4_s5,
    _g4_s7 = (56u + sizeof(_g4_t_v19)) > _g4_s6 ? (56u + sizeof(_g4_t_v19)) : _g4_s6,
    _g4_s8 = (60u + sizeof(_g4_t_v20)) > _g4_s7 ? (60u + sizeof(_g4_t_v20)) : _g4_s7
  };
  alignas(16) uint8_t _g4_sf[_g4_s8];
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 12u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 16u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 20u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 24u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 46u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 52u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 56u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 60u);

  a1[104] = *(uint32_t *)(a1[13] + 36);
  sub_6317D0((int)(uintptr_t)(a1));
  v1 = *(uint32_t *)(a1[13] + 36);
  if ( v1 >= 0 && v1 < (unsigned int)dword_20D9980 )
    sub_6249C0((int)(uintptr_t)(a1), v1);
  if ( g4_std::string::compare((int)(uintptr_t)(a1 + 31), (char *)&unk_1B15112) != 0 )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v18), "EXEC_", (int)(uintptr_t)(v17));
    g4_std::string::construct_copy(&v19, &v18);
    g4_std::string::append_str(&v19, a1 + 31);
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v17[1]), v19, (int)(uintptr_t)(v17) + 1);
    g4_std::string::Destroy(&v19);
    g4_std::string::Destroy(&v18);
    v9 = (grapher::ActorContext::Self *)a1[9];
    v10 = *(const char **)&v17[1];
    if ( byte_20D5B50 == 0 )
    {
      v14 = (grapher::ActorContext::Self *)a1[9];
      v13 = *(const char **)&v17[1];
      v11 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5B50);
      v9 = v14;
      v10 = v13;
      if ( v11 != 0 )
      {
        grapher::ActorManager::Construct((grapher::ActorManager::Self *)&unk_20D5B60);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5B50);
        __cxa_atexit((void (*)(void *))grapher::ActorManager::Destroy, &unk_20D5B60, &unk_20D1280);
        v10 = v13;
        v9 = v14;
      }
    }
    grapher::ActorManager::FireManualEvent((grapher::ActorManager::Self *)&unk_20D5B60, v10, v9);
    g4_std::string::Destroy(&v17[1]);
  }
  sub_668C10(a1[13], *(uint32_t *)(a1[13] + 36));
  if ( byte_20D2450 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2450) != 0 )
  {
    sub_557B70((int)(uintptr_t)(&unk_20D2460));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2450);
    __cxa_atexit((void (*)(void *))sub_550A70, &unk_20D2460, &unk_20D1280);
  }
  v2 = nullptr;
  if ( byte_20D2464 == 0 )
    v2 = (uint32_t *)(&unk_20D2460);
  LOBYTE(v3) = sub_557AC0(1);
  if ( (uint8_t)v3 != 0 )
  {
    v3 = v2[42];
    if ( v3 != 0 )
    {
      v16 = sub_6694A0(a1[13]);
      v5 = (int)(uintptr_t)(sub_655F30(v4));
      g4_std::string::construct_copy(v20, v5 + 124);
      v15 = *(uint32_t *)(a1[13] + 36);
      if ( byte_20D2450 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2450) != 0 )
      {
        sub_557B70((int)(uintptr_t)(&unk_20D2460));
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2450);
        __cxa_atexit((void (*)(void *))sub_550A70, &unk_20D2460, &unk_20D1280);
      }
      v6 = nullptr;
      if ( byte_20D2464 == 0 )
        v6 = (uint32_t *)(&unk_20D2460);
      v7 = sub_557AC0(1);
      v8 = 0;
      if ( v7 )
        v8 = v6[42];
      sub_50FD00(v8, 1, v15, v20, 0, v16, 52224, 0, 0, 0, 0);
      g4_std::string::Destroy(v20);
    }
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: sub_63DCB0  (binary VA: 0x63dcb0)
// Original: sub_63DCB0
// ----------------------------------------------------------------------------
int sub_63DCB0(uint8_t *a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int *v8;
  int *v9;

  v2 = *(uint32_t *)(*(uint32_t *)((char *)sub_655F30(v1) + 52) + 36);
  v4 = (int)(uintptr_t)(sub_655F30(v3));
  sub_669130(*(uint32_t *)(v4 + 52), v2);
  v6 = sub_8F0680(v5);
  G4_VCALL<void>(v6, 260, a1[445]);
  LOBYTE(v2) = a1[446];
  *(uint8_t *)(sub_8F0680(v7) + 2534) = v2;
  a1[447] = 0;
  v8 = sub_5EE750();
  sub_82D430(v8, 0);
  v9 = sub_5EE750();
  return (int)(uintptr_t)(sub_82A420(v9, 1, 1));
}

// ----------------------------------------------------------------------------
// Function: sub_63DD70  (binary VA: 0x63dd70)
// Original: sub_63DD70
// ----------------------------------------------------------------------------
int sub_63DD70(long double a1, uint32_t *a2, uint8_t a3, char a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_63dd70)((uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: sub_63E600  (binary VA: 0x63e600)
// Original: sub_63E600
// ----------------------------------------------------------------------------
char * sub_63E600(int a1)
{
  char *result;
  int v2;

  if ( byte_20D5530 != 0 || _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5530) == 0 )
  {
    if ( byte_20D561D != 0 )
      goto LABEL_3;
  }
  else
  {
    sub_902F90(&dword_20D5540);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5530);
    __cxa_atexit((void (*)(void *))sub_901820, &dword_20D5540, &unk_20D1280);
    if ( byte_20D561D != 0 )
      goto LABEL_3;
  }
  v2 = *(uint32_t *)((char *)sub_655F30(a1) + 52);
  if ( v2 != 0 && sub_669490(v2) != 0 )
    return (char *)sub_925860((int)(uintptr_t)(&dword_20D5540));
LABEL_3:
  result = (char *)(*(int (**)(int *, int))(dword_20D5540 + 8))((int *)(&dword_20D5540), dword_20D58C4);
  if ( byte_20D5571 != 0 )
    return sub_622380();
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_63E700  (binary VA: 0x63e700)
// Original: sub_63E700
// ----------------------------------------------------------------------------
int sub_63E700(long double a1)
{
  uint32_t *v1;
  int v2;
  int v3;
  int *v4;
  uint32_t *v6;
  bool v7;
  uint32_t *v8;

  if ( byte_20D2450 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2450) != 0 )
  {
    sub_557B70((int)(uintptr_t)(&unk_20D2460));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2450);
    __cxa_atexit((void (*)(void *))sub_550A70, &unk_20D2460, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D2464 == 0 )
    v1 = (uint32_t *)(&unk_20D2460);
  if ( sub_557AC0(1) && v1[42] != 0 )
  {
    v3 = *(uint32_t *)((char *)sub_655F30(v2) + 52);
    if ( v3 != 0 && sub_669490(v3) != 0 )
    {
      if ( byte_20D2450 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2450) != 0 )
      {
        sub_557B70((int)(uintptr_t)(&unk_20D2460));
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2450);
        __cxa_atexit((void (*)(void *))sub_550A70, &unk_20D2460, &unk_20D1280);
      }
      v6 = nullptr;
      if ( byte_20D2464 == 0 )
        v6 = (uint32_t *)(&unk_20D2460);
      v7 = sub_557AC0(1);
      v8 = nullptr;
      if ( v7 )
        v8 = (uint32_t *)v6[42];
      sub_5098B0(v8, 0);
    }
  }
  sub_5BCA80(dword_20D42C0);
  v4 = sub_5F28E0();
  return sub_AC4910(a1, (int)(uintptr_t)(v4), 8, 0.0);
}

// ----------------------------------------------------------------------------
// Function: sub_63E8A0  (binary VA: 0x63e8a0)
// Original: sub_63E8A0
// ----------------------------------------------------------------------------
int sub_63E8A0(long double a1)
{
  uint32_t *v1;
  int v2;
  int v3;
  int *v4;
  uint32_t *v6;
  bool v7;
  uint32_t *v8;

  if ( byte_20D2450 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2450) != 0 )
  {
    sub_557B70((int)(uintptr_t)(&unk_20D2460));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2450);
    __cxa_atexit((void (*)(void *))sub_550A70, &unk_20D2460, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D2464 == 0 )
    v1 = (uint32_t *)(&unk_20D2460);
  if ( sub_557AC0(1) && v1[42] != 0 )
  {
    v3 = *(uint32_t *)((char *)sub_655F30(v2) + 52);
    if ( v3 != 0 && sub_669490(v3) != 0 )
    {
      if ( byte_20D2450 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2450) != 0 )
      {
        sub_557B70((int)(uintptr_t)(&unk_20D2460));
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2450);
        __cxa_atexit((void (*)(void *))sub_550A70, &unk_20D2460, &unk_20D1280);
      }
      v6 = nullptr;
      if ( byte_20D2464 == 0 )
        v6 = (uint32_t *)(&unk_20D2460);
      v7 = sub_557AC0(1);
      v8 = nullptr;
      if ( v7 )
        v8 = (uint32_t *)v6[42];
      sub_5098B0(v8, 1);
    }
  }
  v4 = sub_5F28E0();
  return sub_AC4910(a1, (int)(uintptr_t)(v4), 4, 0.0);
}

// ----------------------------------------------------------------------------
// Function: sub_63EA30  (binary VA: 0x63ea30)
// Original: sub_63EA30
// ----------------------------------------------------------------------------
int sub_63EA30(uint32_t *a1, char a2, int a3, long double a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_63ea30)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_63F280  (binary VA: 0x63f280)
// Original: sub_63F280
// ----------------------------------------------------------------------------
int sub_63F280(long double a1, int a2)
{
  int v2;
  char *v3;
  int v4;
  int v5;
  int *v6;
  int v7;
  int v8;
  void *v9;
  void *v10;
  uint8_t *v11;
  uint16_t *v12;
  unsigned int v13;
  int result;
  uint16_t *v15;
  unsigned int v16[9];

  if ( *(uint32_t *)(a2 + 52) != 0 )
  {
    if ( sub_669490(*(uint32_t *)(a2 + 52)) != 0 )
      sub_63EA30((uint32_t *)a2, 1, v2, a1);
    if ( *(uint32_t *)(a2 + 52) != 0 )
      sub_677820(*(uint32_t *)(a2 + 52));
  }
  v3 = *(char **)(a2 + 456);
  *(uint32_t *)(a2 + 460) = (uint32_t)(uintptr_t)(v3);
  v16[0] = 4;
  v16[1] = 0xFFFFFFFF;
  v4 = dword_20D9980;
  if ( dword_20D9980 != 0 )
    sub_6209C0(a2 + 456, v3, dword_20D9980, v16);
  v5 = sub_8F0680(v4);
  if ( v5 != 0 )
  {
    sub_906190(v5, *(uint32_t *)(dword_20D93B0 + 12));
    sub_BDEE30(v5 + 1852, 0);
    sub_8F2FE0(v5, 0);
    sub_8F3DC0(v5, 0);
    sub_91EC20(v5, 0);
    sub_BDEE30(v5 + 280, *(uint32_t *)(v5 + 296));
    *(uint32_t *)(v5 + 5000) = -1;
  }
  if ( byte_20D3BA0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3BA0) != 0 )
  {
    sub_971D40(&dword_20D3BC0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3BA0);
    __cxa_atexit((void (*)(void *))sub_964D30, &dword_20D3BC0, &unk_20D1280);
  }
  v6 = nullptr;
  if ( byte_20D3BC4 == 0 )
    v6 = (int *)(&dword_20D3BC0);
  sub_972630(v6, 0);
  **(uint32_t **)(a2 + 44) = 0;
  v8 = sub_8F0680(v7);
  if ( byte_20D4E40 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
  {
    sub_9C9CC0(&unk_20D4E60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
    __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
  }
  v9 = nullptr;
  if ( byte_20D4E64 == 0 )
    v9 = &unk_20D4E60;
  sub_9CB030(v9, 0, v8, 0, 0, 1, 0, 1065353216);
  if ( byte_20D4E40 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
  {
    sub_9C9CC0(&unk_20D4E60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
    __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
  }
  v10 = nullptr;
  if ( byte_20D4E64 == 0 )
    v10 = &unk_20D4E60;
  sub_974D70((int)(uintptr_t)(v10), nullptr);
  v11 = (uint8_t *)sub_6694E0(*(uint32_t *)(a2 + 52));
  v12 = (uint16_t *)(v11);
  v13 = 32;
  if ( ((uint8_t)(uintptr_t)(v11) & 1) != 0 )
  {
    v12 = (uint16_t *)(v11 + 1);
    *v11 = 0;
    LOBYTE(v13) = 31;
    if ( ((unsigned int)(uintptr_t)(v11 + 1) & 2) == 0 )
      goto LABEL_21;
  }
  else if ( ((uint8_t)(uintptr_t)(v11) & 2) == 0 )
  {
    goto LABEL_21;
  }
  *v12 = 0;
  v13 -= 2;
  ++v12;
LABEL_21:
  result = 0;
  memset(v12, 0, 4 * (v13 >> 2));
  v15 = &v12[2 * (v13 >> 2)];
  if ( (v13 & 2) != 0 )
    *v15++ = 0;
  if ( (v13 & 1) != 0 )
    *(uint8_t *)v15 = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_63F5E0  (binary VA: 0x63f5e0)
// Original: sub_63F5E0
// ----------------------------------------------------------------------------
bool sub_63F5E0(int a1)
{
  bool result;
  int v2;

  result = false;
  if ( (unsigned int)dword_20D9980 > 2 )
  {
    v2 = (int)(uintptr_t)(sub_655F30(a1));
    return sub_633950(v2, 2) == 3;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_63F620  (binary VA: 0x63f620)
// Original: sub_63F620
// ----------------------------------------------------------------------------
int sub_63F620(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_63f620)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_640180  (binary VA: 0x640180)
// Original: sub_640180
// ----------------------------------------------------------------------------
int sub_640180(int result, int *a2, unsigned int a3, std::vector<int, GameAllocator<int>> *a4)
{
  int v4;
  int v5;
  unsigned int v6;
  unsigned int v7;
  int v8;
  bool v9;
  unsigned int v10;
  size_t v11;
  int v12;
  int *v13;
  std::vector<int, GameAllocator<int>> *v14;
  int v15;
  int v16;
  uint32_t *v17;
  char *v18;
  char *v19;
  int *v20;
  int *v21;
  int v22;
  int v23;
  uint32_t *v24;
  char *v25;
  char *v26;
  int *v27;
  int *v28;
  int v29;
  int v30;
  uint32_t *v31;
  char *v32;
  char *v33;
  int *v34;
  int *v35;
  int *v36;
  int *v37;
  int v38;
  int v39;
  uint32_t *v40;
  char *v41;
  char *v42;
  int *v43;
  uint32_t *v44;
  uint32_t *v45;
  unsigned int v46;
  uint32_t *v47;
  int v48;
  int *v49;
  int v50;
  uint32_t *v51;
  int *v52;
  int v53;
  uint32_t *v54;
  int v55;
  char *v56;
  unsigned int v57;
  uint32_t *v58;
  uint32_t *v59;
  uint32_t *v60;
  unsigned int v61;
  int *v62;
  int *v63;
  int v64;
  int v65;
  int v66;
  uint32_t *v67;
  uint32_t *v68;
  uint32_t *v69;
  int *v70;
  int v71;
  int v72;
  uint32_t *v73;
  char *v74;
  char *v75;
  int *v76;
  int v77;
  uint32_t *v78;
  int v79;
  unsigned int v80;
  uint32_t *v81;
  typedef unsigned int _g4_t_v82;
  typedef int _g4_t_v83;
  typedef int _g4_t_v84;
  typedef uint32_t *_g4_t_v85;
  typedef int _g4_t_v86;
  typedef int _g4_t_v87;
  typedef int _g4_t_v88;
  typedef int _g4_t_v89;
  typedef int _g4_t_v90;
  typedef int _g4_t_v91;
  typedef unsigned int _g4_t_v92;
  typedef int *_g4_t_v93;
  typedef int **_g4_t_v94;
  typedef int _g4_t_v95;
  typedef uint32_t *_g4_t_v96;
  typedef int *_g4_t_v97;
  typedef char *_g4_t_v98;
  typedef char *_g4_t_v99;
  typedef void *_g4_t_v100;
  typedef int _g4_t_v101;
  typedef int _g4_t_v102;
  typedef int *_g4_t_v103;
  typedef uint32_t *_g4_t_v104;
  typedef uint32_t *_g4_t_v105;
  typedef char *_g4_t_v106;
  typedef int *_g4_t_v107;
  typedef int *_g4_t_v108;
  typedef unsigned int _g4_t_i;
  typedef int *_g4_t_j;
  typedef char *_g4_t_v111;
  typedef int *_g4_t_v112;
  typedef int _g4_t_v113;
  typedef uint8_t *_g4_t_v114;
  typedef int _g4_t_v115;
  typedef unsigned int _g4_t_v116;
  typedef uint32_t *_g4_t_v117;
  typedef void *_g4_t_v118;
  typedef int _g4_t_v119;
  typedef int _g4_t_v120;
  typedef int _g4_t_v121;
  typedef int _g4_t_v122;
  typedef int _g4_t_v123;
  typedef int *_g4_t_v124;
  typedef unsigned int _g4_t_v125;
  typedef int _g4_t_v126;
  typedef int _g4_t_v127;
  typedef unsigned int _g4_t_v128;
  typedef uint32_t _g4_t_v129[7];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (0u + sizeof(_g4_t_v82)) > _g4_s0 ? (0u + sizeof(_g4_t_v82)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v83)) > _g4_s1 ? (4u + sizeof(_g4_t_v83)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v84)) > _g4_s2 ? (8u + sizeof(_g4_t_v84)) : _g4_s2,
    _g4_s4 = (8u + sizeof(_g4_t_v85)) > _g4_s3 ? (8u + sizeof(_g4_t_v85)) : _g4_s3,
    _g4_s5 = (8u + sizeof(_g4_t_v86)) > _g4_s4 ? (8u + sizeof(_g4_t_v86)) : _g4_s4,
    _g4_s6 = (8u + sizeof(_g4_t_v87)) > _g4_s5 ? (8u + sizeof(_g4_t_v87)) : _g4_s5,
    _g4_s7 = (8u + sizeof(_g4_t_v88)) > _g4_s6 ? (8u + sizeof(_g4_t_v88)) : _g4_s6,
    _g4_s8 = (12u + sizeof(_g4_t_v89)) > _g4_s7 ? (12u + sizeof(_g4_t_v89)) : _g4_s7,
    _g4_s9 = (20u + sizeof(_g4_t_v90)) > _g4_s8 ? (20u + sizeof(_g4_t_v90)) : _g4_s8,
    _g4_s10 = (24u + sizeof(_g4_t_v91)) > _g4_s9 ? (24u + sizeof(_g4_t_v91)) : _g4_s9,
    _g4_s11 = (24u + sizeof(_g4_t_v92)) > _g4_s10 ? (24u + sizeof(_g4_t_v92)) : _g4_s10,
    _g4_s12 = (28u + sizeof(_g4_t_v93)) > _g4_s11 ? (28u + sizeof(_g4_t_v93)) : _g4_s11,
    _g4_s13 = (32u + sizeof(_g4_t_v94)) > _g4_s12 ? (32u + sizeof(_g4_t_v94)) : _g4_s12,
    _g4_s14 = (32u + sizeof(_g4_t_v95)) > _g4_s13 ? (32u + sizeof(_g4_t_v95)) : _g4_s13,
    _g4_s15 = (32u + sizeof(_g4_t_v96)) > _g4_s14 ? (32u + sizeof(_g4_t_v96)) : _g4_s14,
    _g4_s16 = (36u + sizeof(_g4_t_v97)) > _g4_s15 ? (36u + sizeof(_g4_t_v97)) : _g4_s15,
    _g4_s17 = (40u + sizeof(_g4_t_v98)) > _g4_s16 ? (40u + sizeof(_g4_t_v98)) : _g4_s16,
    _g4_s18 = (40u + sizeof(_g4_t_v99)) > _g4_s17 ? (40u + sizeof(_g4_t_v99)) : _g4_s17,
    _g4_s19 = (40u + sizeof(_g4_t_v100)) > _g4_s18 ? (40u + sizeof(_g4_t_v100)) : _g4_s18,
    _g4_s20 = (40u + sizeof(_g4_t_v101)) > _g4_s19 ? (40u + sizeof(_g4_t_v101)) : _g4_s19,
    _g4_s21 = (40u + sizeof(_g4_t_v102)) > _g4_s20 ? (40u + sizeof(_g4_t_v102)) : _g4_s20,
    _g4_s22 = (44u + sizeof(_g4_t_v103)) > _g4_s21 ? (44u + sizeof(_g4_t_v103)) : _g4_s21,
    _g4_s23 = (44u + sizeof(_g4_t_v104)) > _g4_s22 ? (44u + sizeof(_g4_t_v104)) : _g4_s22,
    _g4_s24 = (44u + sizeof(_g4_t_v105)) > _g4_s23 ? (44u + sizeof(_g4_t_v105)) : _g4_s23,
    _g4_s25 = (48u + sizeof(_g4_t_v106)) > _g4_s24 ? (48u + sizeof(_g4_t_v106)) : _g4_s24,
    _g4_s26 = (48u + sizeof(_g4_t_v107)) > _g4_s25 ? (48u + sizeof(_g4_t_v107)) : _g4_s25,
    _g4_s27 = (48u + sizeof(_g4_t_v108)) > _g4_s26 ? (48u + sizeof(_g4_t_v108)) : _g4_s26,
    _g4_s28 = (52u + sizeof(_g4_t_i)) > _g4_s27 ? (52u + sizeof(_g4_t_i)) : _g4_s27,
    _g4_s29 = (52u + sizeof(_g4_t_j)) > _g4_s28 ? (52u + sizeof(_g4_t_j)) : _g4_s28,
    _g4_s30 = (52u + sizeof(_g4_t_v111)) > _g4_s29 ? (52u + sizeof(_g4_t_v111)) : _g4_s29,
    _g4_s31 = (52u + sizeof(_g4_t_v112)) > _g4_s30 ? (52u + sizeof(_g4_t_v112)) : _g4_s30,
    _g4_s32 = (52u + sizeof(_g4_t_v113)) > _g4_s31 ? (52u + sizeof(_g4_t_v113)) : _g4_s31,
    _g4_s33 = (52u + sizeof(_g4_t_v114)) > _g4_s32 ? (52u + sizeof(_g4_t_v114)) : _g4_s32,
    _g4_s34 = (52u + sizeof(_g4_t_v115)) > _g4_s33 ? (52u + sizeof(_g4_t_v115)) : _g4_s33,
    _g4_s35 = (52u + sizeof(_g4_t_v116)) > _g4_s34 ? (52u + sizeof(_g4_t_v116)) : _g4_s34,
    _g4_s36 = (52u + sizeof(_g4_t_v117)) > _g4_s35 ? (52u + sizeof(_g4_t_v117)) : _g4_s35,
    _g4_s37 = (52u + sizeof(_g4_t_v118)) > _g4_s36 ? (52u + sizeof(_g4_t_v118)) : _g4_s36,
    _g4_s38 = (52u + sizeof(_g4_t_v119)) > _g4_s37 ? (52u + sizeof(_g4_t_v119)) : _g4_s37,
    _g4_s39 = (56u + sizeof(_g4_t_v120)) > _g4_s38 ? (56u + sizeof(_g4_t_v120)) : _g4_s38,
    _g4_s40 = (56u + sizeof(_g4_t_v121)) > _g4_s39 ? (56u + sizeof(_g4_t_v121)) : _g4_s39,
    _g4_s41 = (56u + sizeof(_g4_t_v122)) > _g4_s40 ? (56u + sizeof(_g4_t_v122)) : _g4_s40,
    _g4_s42 = (56u + sizeof(_g4_t_v123)) > _g4_s41 ? (56u + sizeof(_g4_t_v123)) : _g4_s41,
    _g4_s43 = (56u + sizeof(_g4_t_v124)) > _g4_s42 ? (56u + sizeof(_g4_t_v124)) : _g4_s42,
    _g4_s44 = (56u + sizeof(_g4_t_v125)) > _g4_s43 ? (56u + sizeof(_g4_t_v125)) : _g4_s43,
    _g4_s45 = (56u + sizeof(_g4_t_v126)) > _g4_s44 ? (56u + sizeof(_g4_t_v126)) : _g4_s44,
    _g4_s46 = (56u + sizeof(_g4_t_v127)) > _g4_s45 ? (56u + sizeof(_g4_t_v127)) : _g4_s45,
    _g4_s47 = (56u + sizeof(_g4_t_v128)) > _g4_s46 ? (56u + sizeof(_g4_t_v128)) : _g4_s46,
    _g4_s48 = (64u + sizeof(_g4_t_v129)) > _g4_s47 ? (64u + sizeof(_g4_t_v129)) : _g4_s47
  };
  alignas(16) uint8_t _g4_sf[_g4_s48];
  _g4_t_v82 &v82 = *reinterpret_cast<_g4_t_v82 *>(_g4_sf + 0u);
  _g4_t_v83 &v83 = *reinterpret_cast<_g4_t_v83 *>(_g4_sf + 4u);
  _g4_t_v84 &v84 = *reinterpret_cast<_g4_t_v84 *>(_g4_sf + 8u);
  _g4_t_v85 &v85 = *reinterpret_cast<_g4_t_v85 *>(_g4_sf + 8u);
  _g4_t_v86 &v86 = *reinterpret_cast<_g4_t_v86 *>(_g4_sf + 8u);
  _g4_t_v87 &v87 = *reinterpret_cast<_g4_t_v87 *>(_g4_sf + 8u);
  _g4_t_v88 &v88 = *reinterpret_cast<_g4_t_v88 *>(_g4_sf + 8u);
  _g4_t_v89 &v89 = *reinterpret_cast<_g4_t_v89 *>(_g4_sf + 12u);
  _g4_t_v90 &v90 = *reinterpret_cast<_g4_t_v90 *>(_g4_sf + 20u);
  _g4_t_v91 &v91 = *reinterpret_cast<_g4_t_v91 *>(_g4_sf + 24u);
  _g4_t_v92 &v92 = *reinterpret_cast<_g4_t_v92 *>(_g4_sf + 24u);
  _g4_t_v93 &v93 = *reinterpret_cast<_g4_t_v93 *>(_g4_sf + 28u);
  _g4_t_v94 &v94 = *reinterpret_cast<_g4_t_v94 *>(_g4_sf + 32u);
  _g4_t_v95 &v95 = *reinterpret_cast<_g4_t_v95 *>(_g4_sf + 32u);
  _g4_t_v96 &v96 = *reinterpret_cast<_g4_t_v96 *>(_g4_sf + 32u);
  _g4_t_v97 &v97 = *reinterpret_cast<_g4_t_v97 *>(_g4_sf + 36u);
  _g4_t_v98 &v98 = *reinterpret_cast<_g4_t_v98 *>(_g4_sf + 40u);
  _g4_t_v99 &v99 = *reinterpret_cast<_g4_t_v99 *>(_g4_sf + 40u);
  _g4_t_v100 &v100 = *reinterpret_cast<_g4_t_v100 *>(_g4_sf + 40u);
  _g4_t_v101 &v101 = *reinterpret_cast<_g4_t_v101 *>(_g4_sf + 40u);
  _g4_t_v102 &v102 = *reinterpret_cast<_g4_t_v102 *>(_g4_sf + 40u);
  _g4_t_v103 &v103 = *reinterpret_cast<_g4_t_v103 *>(_g4_sf + 44u);
  _g4_t_v104 &v104 = *reinterpret_cast<_g4_t_v104 *>(_g4_sf + 44u);
  _g4_t_v105 &v105 = *reinterpret_cast<_g4_t_v105 *>(_g4_sf + 44u);
  _g4_t_v106 &v106 = *reinterpret_cast<_g4_t_v106 *>(_g4_sf + 48u);
  _g4_t_v107 &v107 = *reinterpret_cast<_g4_t_v107 *>(_g4_sf + 48u);
  _g4_t_v108 &v108 = *reinterpret_cast<_g4_t_v108 *>(_g4_sf + 48u);
  _g4_t_i &i = *reinterpret_cast<_g4_t_i *>(_g4_sf + 52u);
  _g4_t_j &j = *reinterpret_cast<_g4_t_j *>(_g4_sf + 52u);
  _g4_t_v111 &v111 = *reinterpret_cast<_g4_t_v111 *>(_g4_sf + 52u);
  _g4_t_v112 &v112 = *reinterpret_cast<_g4_t_v112 *>(_g4_sf + 52u);
  _g4_t_v113 &v113 = *reinterpret_cast<_g4_t_v113 *>(_g4_sf + 52u);
  _g4_t_v114 &v114 = *reinterpret_cast<_g4_t_v114 *>(_g4_sf + 52u);
  _g4_t_v115 &v115 = *reinterpret_cast<_g4_t_v115 *>(_g4_sf + 52u);
  _g4_t_v116 &v116 = *reinterpret_cast<_g4_t_v116 *>(_g4_sf + 52u);
  _g4_t_v117 &v117 = *reinterpret_cast<_g4_t_v117 *>(_g4_sf + 52u);
  _g4_t_v118 &v118 = *reinterpret_cast<_g4_t_v118 *>(_g4_sf + 52u);
  _g4_t_v119 &v119 = *reinterpret_cast<_g4_t_v119 *>(_g4_sf + 52u);
  _g4_t_v120 &v120 = *reinterpret_cast<_g4_t_v120 *>(_g4_sf + 56u);
  _g4_t_v121 &v121 = *reinterpret_cast<_g4_t_v121 *>(_g4_sf + 56u);
  _g4_t_v122 &v122 = *reinterpret_cast<_g4_t_v122 *>(_g4_sf + 56u);
  _g4_t_v123 &v123 = *reinterpret_cast<_g4_t_v123 *>(_g4_sf + 56u);
  _g4_t_v124 &v124 = *reinterpret_cast<_g4_t_v124 *>(_g4_sf + 56u);
  _g4_t_v125 &v125 = *reinterpret_cast<_g4_t_v125 *>(_g4_sf + 56u);
  _g4_t_v126 &v126 = *reinterpret_cast<_g4_t_v126 *>(_g4_sf + 56u);
  _g4_t_v127 &v127 = *reinterpret_cast<_g4_t_v127 *>(_g4_sf + 56u);
  _g4_t_v128 &v128 = *reinterpret_cast<_g4_t_v128 *>(_g4_sf + 56u);
  _g4_t_v129 &v129 = *reinterpret_cast<_g4_t_v129 *>(_g4_sf + 64u);

  v97 = a2;
  v103 = a2;
  v94 = (int **)result;
  if ( a3 == 0 )
    return result;
  v4 = result;
  v5 = *(uint32_t *)(result + 4);
  if ( a3 > -1431655765 * (((int32_t)(*(uint32_t *)(v4 + 8) - v5)) >> 2) )
  {
    v6 = -1431655765 * ((v5 - (int)(uintptr_t)(*v94)) >> 2);
    if ( a3 > 357913941 - v6 )
      sub_1900180("vector::_M_fill_insert");
    v7 = a3;
    if ( v6 >= a3 )
      v7 = v6;
    v8 = -1431655765 * (v97 - *v94);
    v9 = __CFADD__(v7, v6);
    v10 = v7 + v6;
    if ( v9 || v10 > 0x15555555 )
    {
      v90 = -4;
      v11 = 0xFFFFFFFC;
    }
    else
    {
      if ( v10 == 0 )
      {
        v91 = 0;
        v90 = 0;
        v12 = 0;
LABEL_10:
        v13 = (int *)(v12 + 12 * v8);
        for ( i = a3; i != 0; --i )
        {
          if ( v13 != nullptr )
          {
            v14 = a4;
            v15 = 0;
            v120 = 0;
            v16 = ((int32_t)(*((uint32_t *)a4 + 1) - *(uint32_t *)a4)) >> 2;
            *v13 = 0;
            v13[1] = 0;
            v13[2] = 0;
            if ( v16 != 0 )
            {
              v15 = 4 * v16;
              v120 = sub_4EB830(4 * v16);
              v14 = a4;
            }
            v17 = (uint32_t *)v120;
            *v13 = v120;
            v13[1] = v120;
            v13[2] = v120 + v15;
            v18 = *((char **)v14 + 1);
            v98 = *(char **)v14;
            if ( v18 != *(char **)v14 )
            {
              v19 = *(char **)v14;
              do
              {
                if ( v17 != nullptr )
                  *v17 = *(uint32_t *)v19;
                v19 += 4;
                ++v17;
              }
              while ( v18 != v19 );
              v17 = (uint32_t *)(v120 + 4 * ((unsigned int)(v18 - (v98 + 4)) >> 2) + 4);
            }
            v13[1] = (int)(uintptr_t)(v17);
          }
          v13 += 3;
        }
        v20 = (int *)v91;
        for ( j = *v94; v97 != j; v20 += 3 )
        {
          if ( v20 != nullptr )
          {
            v21 = j;
            v22 = 0;
            v121 = 0;
            v23 = (j[1] - *j) >> 2;
            *v20 = 0;
            v20[1] = 0;
            v20[2] = 0;
            if ( v23 != 0 )
            {
              v22 = 4 * v23;
              v121 = sub_4EB830(4 * v23);
              v21 = j;
            }
            v24 = (uint32_t *)v121;
            *v20 = v121;
            v20[1] = v121;
            v20[2] = v121 + v22;
            v25 = (char *)v21[1];
            v106 = (char *)*v21;
            if ( v25 != (char *)*v21 )
            {
              v26 = (char *)*v21;
              do
              {
                if ( v24 != nullptr )
                  *v24 = *(uint32_t *)v26;
                v26 += 4;
                ++v24;
              }
              while ( v25 != v26 );
              v24 = (uint32_t *)(v121 + 4 * ((unsigned int)(v25 - (v106 + 4)) >> 2) + 4);
            }
            v20[1] = (int)(uintptr_t)(v24);
          }
          j += 3;
        }
        v27 = &v20[3 * a3];
        v107 = v94[1];
        if ( v97 != v107 )
        {
          do
          {
            if ( v27 != nullptr )
            {
              v28 = v103;
              v29 = 0;
              v122 = 0;
              v30 = (v103[1] - *v103) >> 2;
              *v27 = 0;
              v27[1] = 0;
              v27[2] = 0;
              if ( v30 != 0 )
              {
                v29 = 4 * v30;
                v122 = sub_4EB830(4 * v30);
                v28 = v103;
              }
              v31 = (uint32_t *)v122;
              *v27 = v122;
              v27[1] = v122;
              v27[2] = v122 + v29;
              v32 = (char *)v28[1];
              v111 = (char *)*v28;
              if ( v32 != (char *)*v28 )
              {
                v33 = (char *)*v28;
                do
                {
                  if ( v31 != nullptr )
                    *v31 = *(uint32_t *)v33;
                  v33 += 4;
                  ++v31;
                }
                while ( v32 != v33 );
                v31 = (uint32_t *)(v122 + 4 * ((unsigned int)(v32 - (v111 + 4)) >> 2) + 4);
              }
              v27[1] = (int)(uintptr_t)(v31);
            }
            v103 += 3;
            v27 += 3;
          }
          while ( v107 != v103 );
          v107 = v94[1];
        }
        v34 = *v94;
        if ( v107 != *v94 )
        {
          do
          {
            if ( *v34 != 0 )
              sub_4EB870(*v34);
            v34 += 3;
          }
          while ( v107 != v34 );
          v34 = *v94;
        }
        if ( v34 != nullptr )
          sub_4EB870((int)(uintptr_t)(v34));
        *v94 = (int *)v91;
        v94[1] = v27;
        result = v91 + v90;
        v94[2] = (int *)(v91 + v90);
        return result;
      }
      v90 = 12 * v10;
      v11 = 12 * v10;
    }
    v91 = sub_4EB830(v11);
    v12 = v91;
    goto LABEL_10;
  }
  g4_std_compat::vec_ctor((std::vector<int, GameAllocator<int>> *)v129, a4);
  v108 = v94[1];
  v92 = -1431655765 * (v108 - v97);
  if ( a3 >= v92 )
  {
    v61 = a3 - v92;
    v62 = v94[1];
    if ( a3 != v92 )
    {
      v116 = a3 - v92;
      v63 = v94[1];
      do
      {
        if ( v63 != nullptr )
        {
          v64 = v129[1] - v129[0];
          v65 = 0;
          *v63 = 0;
          v66 = v64 >> 2;
          v63[1] = 0;
          v63[2] = 0;
          v126 = 0;
          if ( v66 != 0 )
          {
            v65 = 4 * v66;
            v126 = sub_4EB830(4 * v66);
          }
          v67 = (uint32_t *)v126;
          *v63 = v126;
          v63[1] = v126;
          v63[2] = v126 + v65;
          v68 = (uint32_t *)v129[0];
          v69 = (uint32_t *)v129[1];
          v102 = v129[0];
          if ( v129[1] != v129[0] )
          {
            do
            {
              if ( v67 != nullptr )
                *v67 = *v68;
              ++v68;
              ++v67;
            }
            while ( v69 != v68 );
            v67 = (uint32_t *)(v126 + 4 * (((unsigned int)(uintptr_t)(v69) - v102 - 4) >> 2) + 4);
          }
          v63[1] = (int)(uintptr_t)(v67);
        }
        v63 += 3;
        --v116;
      }
      while ( v116 != 0 );
      v61 = a3 - v92;
      v62 = v94[1];
    }
    v70 = &v62[3 * v61];
    v94[1] = v70;
    if ( v97 == v108 )
    {
      result = (int)(uintptr_t)(&v70[v108 - v97]);
      v51 = (uint32_t *)v129[0];
      v94[1] = (int *)result;
    }
    else
    {
      do
      {
        if ( v70 != nullptr )
        {
          v71 = 0;
          v127 = 0;
          v72 = (v97[1] - *v97) >> 2;
          *v70 = 0;
          v70[1] = 0;
          v70[2] = 0;
          if ( v72 != 0 )
          {
            v71 = 4 * v72;
            v127 = sub_4EB830(4 * v72);
          }
          v73 = (uint32_t *)v127;
          *v70 = v127;
          v70[1] = v127;
          v70[2] = v127 + v71;
          v74 = (char *)v97[1];
          v117 = (uint32_t *)*v97;
          if ( v74 != (char *)*v97 )
          {
            v75 = (char *)*v97;
            do
            {
              if ( v73 != nullptr )
                *v73 = *(uint32_t *)v75;
              v75 += 4;
              ++v73;
            }
            while ( v74 != v75 );
            v73 = (uint32_t *)(v127 + 4 * ((unsigned int)(v74 - (char *)(v117 + 1)) >> 2) + 4);
          }
          v70[1] = (int)(uintptr_t)(v73);
        }
        v97 += 3;
        v70 += 3;
      }
      while ( v108 != v97 );
      v51 = (uint32_t *)v129[0];
      v76 = v103;
      result = 12 * v92;
      v94[1] += 3 * v92;
      do
      {
        if ( v76 != (int *)(uintptr_t)(v129) )
        {
          v118 = (void *)*v76;
          v105 = (uint32_t *)v129[1];
          v128 = ((int32_t)(v129[1] - (int)(uintptr_t)(v51))) >> 2;
          if ( v128 <= (v76[2] - *v76) >> 2 )
          {
            result = v76[1];
            v80 = (result - (int)(uintptr_t)(v118)) >> 2;
            if ( v128 > v80 )
            {
              v81 = &v51[v80];
              if ( v80 != 0 )
              {
                memmove(v118, v51, 4 * v80);
                result = v76[1];
                v105 = (uint32_t *)v129[1];
                v51 = (uint32_t *)v129[0];
                v118 = (void *)*v76;
                v81 = (uint32_t *)(v129[0] + ((result - *v76) & 0xFFFFFFFC));
              }
              if ( v105 == v81 )
              {
                result = (int)(uintptr_t)(v118);
                v79 = (int)(uintptr_t)(v118) + 4 * v128;
              }
              else
              {
                do
                {
                  if ( result != 0 )
                    *(uint32_t *)result = *v81;
                  ++v81;
                  result += 4;
                }
                while ( v81 != v105 );
                v79 = *v76 + 4 * v128;
                v51 = (uint32_t *)v129[0];
              }
            }
            else
            {
              result = ((int32_t)(v129[1] - (int)(uintptr_t)(v51))) >> 2;
              v79 = *v76;
              if ( v128 != 0 )
              {
                result = (int)(uintptr_t)(memmove(v118, v51, 4 * v128));
                v51 = (uint32_t *)v129[0];
                v79 = *v76 + 4 * v128;
              }
            }
          }
          else
          {
            v77 = 0;
            v119 = 0;
            if ( v128 != 0 )
            {
              v119 = 4 * v128;
              v77 = sub_4EB830(4 * v128);
            }
            if ( v105 != v51 )
            {
              v78 = (uint32_t *)v77;
              do
              {
                if ( v78 != nullptr )
                  *v78 = *v51;
                ++v51;
                ++v78;
              }
              while ( v105 != v51 );
            }
            result = *v76;
            if ( *v76 != 0 )
            {
              v86 = v77;
              result = sub_4EB870(result);
              v77 = v86;
            }
            *v76 = v77;
            v79 = v77 + v119;
            v51 = (uint32_t *)v129[0];
            v76[2] = v77 + v119;
          }
          v76[1] = v79;
        }
        v76 += 3;
      }
      while ( v108 != v76 );
    }
  }
  else
  {
    v89 = 3 * a3;
    v35 = v94[1];
    v93 = &v108[-3 * a3];
    if ( v108 != v93 )
    {
      v112 = &v108[-3 * a3];
      v36 = v94[1];
      do
      {
        if ( v36 != nullptr )
        {
          v37 = v112;
          v38 = 0;
          v123 = 0;
          v39 = (v112[1] - *v112) >> 2;
          *v36 = 0;
          v36[1] = 0;
          v36[2] = 0;
          if ( v39 != 0 )
          {
            v38 = 4 * v39;
            v123 = sub_4EB830(4 * v39);
            v37 = v112;
          }
          v40 = (uint32_t *)v123;
          *v36 = v123;
          v36[1] = v123;
          v36[2] = v123 + v38;
          v41 = (char *)v37[1];
          v99 = (char *)*v37;
          if ( v41 != (char *)*v37 )
          {
            v42 = (char *)*v37;
            do
            {
              if ( v40 != nullptr )
                *v40 = *(uint32_t *)v42;
              v42 += 4;
              ++v40;
            }
            while ( v41 != v42 );
            v40 = (uint32_t *)(v123 + 4 * ((unsigned int)(v41 - (v99 + 4)) >> 2) + 4);
          }
          v36[1] = (int)(uintptr_t)(v40);
        }
        v112 += 3;
        v36 += 3;
      }
      while ( v108 != v112 );
      v35 = v94[1];
    }
    v94[1] = &v35[v89];
    result = -1431655765 * (v93 - v97);
    v113 = result;
    if ( result > 0 )
    {
      v43 = v108;
      v124 = &v108[-3 * a3];
      do
      {
        v124 -= 3;
        v43 -= 3;
        if ( v124 != v43 )
        {
          v100 = (void *)*v43;
          v44 = (uint32_t *)*v124;
          v45 = (uint32_t *)v124[1];
          v46 = ((int)(uintptr_t)(v45) - *v124) >> 2;
          if ( v46 <= (v43[2] - *v43) >> 2 )
          {
            v82 = (v43[1] - (int)(uintptr_t)(v100)) >> 2;
            if ( v46 > v82 )
            {
              v49 = v108 - 3;
              v83 = *v124 + 4 * v82;
              if ( v82 != 0 )
              {
                v87 = (v124[1] - *v124) >> 2;
                memmove((void *)*v43, (const void *)*v124, 4 * v82);
                v46 = v87;
                v83 = *v124 + ((v43[1] - *v43) & 0xFFFFFFFC);
              }
              v96 = (uint32_t *)v124[1];
              if ( v96 != (uint32_t *)v83 )
              {
                v59 = (uint32_t *)v83;
                v60 = (uint32_t *)v43[1];
                do
                {
                  if ( v60 != nullptr )
                    *v60 = *v59;
                  ++v59;
                  ++v60;
                }
                while ( v96 != v59 );
              }
              v50 = *v43 + 4 * v46;
            }
            else if ( v46 != 0 )
            {
              v88 = 4 * v46;
              memmove(v100, v44, 4 * v46);
              v50 = *v43 + v88;
              v49 = v108 - 3;
            }
            else
            {
              v49 = v108 - 3;
              v50 = *v43;
            }
          }
          else
          {
            v95 = 0;
            v101 = 0;
            if ( v46 != 0 )
            {
              v85 = (uint32_t *)v124[1];
              v95 = 4 * v46;
              v101 = sub_4EB830(4 * v46);
              v45 = v85;
            }
            if ( v44 != v45 )
            {
              v47 = (uint32_t *)v101;
              do
              {
                if ( v47 != nullptr )
                  *v47 = *v44;
                ++v44;
                ++v47;
              }
              while ( v45 != v44 );
            }
            v48 = (char *)v43 - (char *)v108;
            v49 = v108 - 3;
            if ( *v43 != 0 )
            {
              sub_4EB870(*v43);
              v48 = (char *)v43 - (char *)v108;
            }
            v50 = v101 + v95;
            *(int *)((char *)v108 + v48) = v101;
            *(int *)((char *)v49 + v48 + 20) = v101 + v95;
          }
          result = (char *)v43 - (char *)v108;
          *(int *)((char *)v49  + ((uintptr_t)((char *)v43) - (uintptr_t)(char *)(v108)) + 16) = v50;
        }
        --v113;
      }
      while ( v113 != 0 );
    }
    v51 = (uint32_t *)v129[0];
    if ( v97 != &v97[v89] )
    {
      v52 = v103;
      do
      {
        if ( v52 != (int *)(uintptr_t)(v129) )
        {
          v114 = (uint8_t *)*v52;
          v104 = (uint32_t *)v129[1];
          v125 = ((int32_t)(v129[1] - (int)(uintptr_t)(v51))) >> 2;
          if ( v125 <= (v52[2] - *v52) >> 2 )
          {
            v56 = (char *)v52[1];
            v57 = (v56 - (char *)(v114)) >> 2;
            if ( v125 > v57 )
            {
              v58 = &v51[v57];
              if ( v57 != 0 )
              {
                memmove(v114, v51, 4 * v57);
                v56 = (char *)v52[1];
                v104 = (uint32_t *)v129[1];
                v51 = (uint32_t *)v129[0];
                v114 = (uint8_t *)*v52;
                v58 = (uint32_t *)(v129[0] + ((unsigned int)(uintptr_t)(&v56[-*v52]) & 0xFFFFFFFC));
              }
              if ( v104 == v58 )
              {
                result = (int)(uintptr_t)(v114);
                v55 = (int)(uintptr_t)(&v114[4 * v125]);
              }
              else
              {
                do
                {
                  if ( v56 != nullptr )
                    *(uint32_t *)v56 = *v58;
                  ++v58;
                  v56 += 4;
                }
                while ( v58 != v104 );
                result = *v52;
                v51 = (uint32_t *)v129[0];
                v55 = *v52 + 4 * v125;
              }
            }
            else
            {
              result = ((int32_t)(v129[1] - (int)(uintptr_t)(v51))) >> 2;
              v55 = *v52;
              if ( v125 != 0 )
              {
                result = (int)(uintptr_t)(memmove(v114, v51, 4 * v125));
                v51 = (uint32_t *)v129[0];
                v55 = *v52 + 4 * v125;
              }
            }
          }
          else
          {
            v53 = 0;
            v115 = 0;
            if ( v125 != 0 )
            {
              v115 = 4 * v125;
              v53 = sub_4EB830(4 * v125);
            }
            if ( v104 != v51 )
            {
              v54 = (uint32_t *)v53;
              do
              {
                if ( v54 != nullptr )
                  *v54 = *v51;
                ++v51;
                ++v54;
              }
              while ( v104 != v51 );
            }
            result = *v52;
            if ( *v52 != 0 )
            {
              v84 = v53;
              result = sub_4EB870(result);
              v53 = v84;
            }
            *v52 = v53;
            v55 = v53 + v115;
            v51 = (uint32_t *)v129[0];
            v52[2] = v53 + v115;
          }
          v52[1] = v55;
        }
        v52 += 3;
      }
      while ( &v97[v89] != v52 );
    }
  }
  if ( v51 != nullptr )
    return sub_4EB870((int)(uintptr_t)(v51));
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_640E30  (binary VA: 0x640e30)
// Original: sub_640E30
// ----------------------------------------------------------------------------
int sub_640E30(uint32_t *a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_640e30)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_641B10  (binary VA: 0x641b10)
// Original: sub_641B10
// ----------------------------------------------------------------------------
void sub_641B10(int a1, int a2, int a3, int a4)
{
  int v4;
  int v5;
  int v6;
  int *v7;
  bool v8;
  int v9;
  int v10;
  int v11;

  if ( a2 < 0 )
    return;
  v4 = dword_20D9980;
  if ( a2 >= (int32_t)dword_20D9980 )
    return;
  v5 = *(uint32_t *)(a1 + 460);
  v6 = *(uint32_t *)(a1 + 456);
  if ( dword_20D9980 != (v5 - v6) >> 3 )
    return;
  v11 = 8 * a2;
  v7 = (int *)(v6 + 8 * a2);
  if ( v7 == nullptr )
    goto LABEL_10;
  v8 = a3 == *v7;
  *v7 = a3;
  if ( !v8 )
    *(uint8_t *)(a1 + 484) = 1;
  v7 = (int *)(&dword_20D9980);
  v4 = dword_20D9980;
  if ( a2 < (int32_t)dword_20D9980 )
  {
    v6 = *(uint32_t *)(a1 + 456);
    v5 = *(uint32_t *)(a1 + 460);
LABEL_10:
    if ( v4 == (v5 - v6) >> 3 )
    {
      v9 = v6 + v11;
      if ( v6 + v11 != 0 && a4 >= 0 )
      {
        v10 = *(uint32_t *)(v9 + 4);
        *(uint32_t *)(*(uint32_t *)((char *)sub_655F30(v7) + 52) + 140) = v10;
        if ( *(int *)(v9 + 4) < 0 || sub_632EC0((uint32_t *)a1, a2, a4) )
        {
          *(uint32_t *)(v9 + 4) = a4;
          *(uint8_t *)(a1 + 484) = 1;
        }
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_641C20  (binary VA: 0x641c20)
// Original: sub_641C20
// ----------------------------------------------------------------------------
int sub_641C20(int a1, int *a2, int a3, float *a4, float *a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_641c20)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: sub_642350  (binary VA: 0x642350)
// Original: sub_642350
// ----------------------------------------------------------------------------
int sub_642350(int a1, int a2, int a3, float *a4, float *a5)
{
  int result;

  result = a1;
  if ( a3 != 0 && a2 != 0 && a2 != a3 && (*(uint8_t *)(a2 + 176) & 4) != 0 )
    return sub_641C20(a1, (int *)a2, a3, a4, a5);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6423B0  (binary VA: 0x6423b0)
// Original: sub_6423B0
// ----------------------------------------------------------------------------
int sub_6423B0(int a1, int a2, float *a3, float *a4)
{
  int *v4;
  float v5;
  float v6;
  float v7;
  int v8;
  bool v9;
  float v10;
  int v11;
  int result;
  typedef int _g4_t_v13;
  typedef float _g4_t_v14;
  typedef float _g4_t_v15;
  typedef float _g4_t_v16;
  typedef float _g4_t_v17[4];
  typedef float _g4_t_v18[6];
  typedef float _g4_t_v19[3];
  typedef float _g4_t_v20[6];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (4u + sizeof(_g4_t_v13)) > _g4_s0 ? (4u + sizeof(_g4_t_v13)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v14)) > _g4_s1 ? (4u + sizeof(_g4_t_v14)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v15)) > _g4_s2 ? (8u + sizeof(_g4_t_v15)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v16)) > _g4_s3 ? (12u + sizeof(_g4_t_v16)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v17)) > _g4_s4 ? (16u + sizeof(_g4_t_v17)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v18)) > _g4_s5 ? (32u + sizeof(_g4_t_v18)) : _g4_s5,
    _g4_s7 = (56u + sizeof(_g4_t_v19)) > _g4_s6 ? (56u + sizeof(_g4_t_v19)) : _g4_s6,
    _g4_s8 = (68u + sizeof(_g4_t_v20)) > _g4_s7 ? (68u + sizeof(_g4_t_v20)) : _g4_s7
  };
  alignas(16) uint8_t _g4_sf[_g4_s8];
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 4u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 4u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 8u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 12u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 16u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 32u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 56u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 68u);

  if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
  {
    sub_5B3AF0((int)(uintptr_t)(&dword_20D4A60));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
    __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
  }
  v4 = nullptr;
  if ( byte_20D4A64 == 0 )
    v4 = (int *)(&dword_20D4A60);
  v5 = *a4;
  v6 = a4[1];
  v7 = a4[2];
  v16 = a3[1];
  v8 = *(uint32_t *)(v4[8] + 16);
  v9 = v8 == 0;
  v13 = v8;
  v10 = *a3;
  v15 = a3[2];
  if ( !v9 )
  {
    v11 = v13;
    if ( a2 != 0 )
    {
      v14 = *a4;
      do
      {
        v18[0] = v14;
        v18[1] = v6;
        v18[2] = v7;
        v17[1] = v16;
        v17[0] = v10;
        v17[2] = v15;
        if ( v11 != a2 && (*(uint8_t *)(v11 + 176) & 4) != 0 )
        {
          sub_641C20(a1, (int *)v11, a2, v17, v18);
          v14 = *a4;
          v6 = a4[1];
          v7 = a4[2];
          v16 = a3[1];
          v10 = *a3;
          v15 = a3[2];
        }
        v11 = *(uint32_t *)(v11 + 444);
      }
      while ( v11 != 0 );
      v5 = v14;
    }
    else
    {
      do
      {
        v11 = *(uint32_t *)(v11 + 444);
        v17[1] = v16;
        v18[0] = v5;
        v18[1] = v6;
        v18[2] = v7;
        v17[0] = v10;
        v17[2] = v15;
      }
      while ( v11 != 0 );
    }
  }
  v20[0] = v5;
  v19[1] = v16;
  v20[1] = v6;
  v20[2] = v7;
  v19[0] = v10;
  v19[2] = v15;
  result = sub_8F0680(LODWORD(v6));
  if ( result != 0 && a2 != 0 && a2 != result && (*(uint8_t *)(result + 176) & 4) != 0 )
    return sub_641C20(a1, (int *)result, a2, v19, v20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6425E0  (binary VA: 0x6425e0)
// Original: sub_6425E0
// ----------------------------------------------------------------------------
int sub_6425E0(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_6425e0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_643110  (binary VA: 0x643110)
// Original: sub_643110
// ----------------------------------------------------------------------------
void sub_643110()
{
  int *v0;
  uint32_t *v1;
  int v2;
  uint32_t *v3;
  int v4;
  char *v5;
  char *v6;
  char *v7;
  int v8;
  int v9;
  int v10;
  __m128 v11;
  __m128 v12;
  typedef uint32_t *_g4_t_v13;
  typedef int _g4_t_v14;
  typedef int _g4_t_v15[7];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (0u + sizeof(_g4_t_v13)) > _g4_s0 ? (0u + sizeof(_g4_t_v13)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v14)) > _g4_s1 ? (28u + sizeof(_g4_t_v14)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v15)) > _g4_s2 ? (32u + sizeof(_g4_t_v15)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 0u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 28u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 32u);

  if ( byte_20D5220 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5220) != 0 )
  {
    sub_976230(&dword_20D5240);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5220);
    __cxa_atexit((void (*)(void *))sub_992DE0, &dword_20D5240, &unk_20D1280);
  }
  v0 = nullptr;
  if ( byte_20D5248 == 0 )
    v0 = (int *)(&dword_20D5240);
  if ( (uint8_t)sub_977850(v0) == 0 )
  {
    if ( byte_20D5A80 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5A80) != 0 )
    {
      dword_20D5A90 = 0;
      sub_5F76C0(&dword_20D5A90, 0);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5A80);
      __cxa_atexit((void (*)(void *))sub_656770, &dword_20D5A90, &unk_20D1280);
    }
    v1 = (uint32_t *)dword_20D5A90;
    v2 = dword_20D5AA0;
    if ( dword_20D5A90 == 0 )
    {
      v10 = sub_5B4440(dword_20D58D0, 0);
g4_m128_raw(v11) = 0;
g4_m128_lane<float>(v11, 0) = (float)((float)sub_5B3340(v10) * 0.05f) + 1.0;
      v1 = *(uint32_t **)(*(uint32_t *)(dword_20D58D0 + 32) + 40);
      v12 = _mm_cmple_ps(G4_BITCAST<__m128>(xmmword_1C7C220), v11);
      v2 = _mm_cvtsi128_si32(
             _mm_xor_si128(
               _mm_cvttps_epi32(_mm_sub_ps(v11, _mm_and_ps(G4_BITCAST<__m128>(xmmword_1C7C220), v12))),
               _mm_slli_epi32(g4_m128_raw(G4_BITCAST<__m128i>(v12)), 0x1Fu)));
      dword_20D5AA0 = v2;
    }
    v14 = v2;
    while ( v1 != nullptr )
    {
      if ( v14 <= 0 )
        break;
      v3 = (uint32_t *)v1[111];
      if ( G4_VCALL<int>(v1, 168) != 0
        && (*(uint32_t *)((*(int (**)(uint32_t *))(*v1 + 168))(v1) + 244) & 0x18) == 0x18
        && (uint32_t *)sub_8F0680(v4) != v1 )
      {
        v9 = *v1;
        v13 = v1;
        v1 = v3;
        (*(void (**)(uint32_t *))(v9 + 352))(v13);
        --v14;
      }
      else
      {
        v1 = v3;
      }
    }
    v5 = nullptr;
    if ( v1 != nullptr )
      v5 = (char *)(v1 + 3);
    if ( dword_20D5A90 != 0 )
      sub_5459F0((int)(uintptr_t)(&dword_20D5A90), dword_20D5A90 + 16);
    if ( v5 != nullptr )
    {
      v6 = nullptr;
      dword_20D5A90 = (int)(uintptr_t)(v5 - 12);
      v15[0] = (int)(uintptr_t)(&dword_20D5A90);
      if ( v5 != (char *)(uintptr_t)(&byte_9[3]) )
        v6 = v5;
      v7 = *((char **)v6 + 2);
      if ( v7 == *((char **)v6 + 3) )
      {
        g4_std::vector_Gangstar_Handleable_a745f6::M_insert_aux((int)(uintptr_t)(v6 + 4), v7, v15);
      }
      else
      {
        v8 = 0;
        if ( v7 != nullptr )
        {
          *(uint32_t *)v7 = (uint32_t)(uintptr_t)(&dword_20D5A90);
          v8 = *((uint32_t *)v6 + 2);
        }
        *((uint32_t *)v6 + 2) = v8 + 4;
      }
    }
    else
    {
      dword_20D5A90 = 0;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6433B0  (binary VA: 0x6433b0)
// Original: sub_6433B0
// ----------------------------------------------------------------------------
void sub_6433B0(int a1)
{
  char *v1;
  int v2;
  char *v3;
  char *v4;
  char *v5;
  int v6;
  int v7;
  int v8;
  __m128 v9;
  __m128 v10;
  typedef char *_g4_t_v11;
  typedef char *_g4_t_v12;
  typedef int _g4_t_v13[7];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (8u + sizeof(_g4_t_v11)) > _g4_s0 ? (8u + sizeof(_g4_t_v11)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v12)) > _g4_s1 ? (12u + sizeof(_g4_t_v12)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v13)) > _g4_s2 ? (16u + sizeof(_g4_t_v13)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 8u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 12u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 16u);

  if ( byte_20D5A40 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5A40) != 0 )
  {
    dword_20D5A50 = 0;
    sub_5F76C0(&dword_20D5A50, 0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5A40);
    __cxa_atexit((void (*)(void *))sub_656770, &dword_20D5A50, &unk_20D1280);
  }
  v1 = (char *)dword_20D5A50;
  v2 = dword_20D5A60;
  if ( dword_20D5A50 == 0 )
  {
    v8 = sub_5B4440(dword_20D58D0, 1);
g4_m128_raw(v9) = 0;
g4_m128_lane<float>(v9, 0) = (float)((float)sub_5B3340(v8) * 0.33333334f) + 1.0;
    v1 = *(char **)(*(uint32_t *)(dword_20D58D0 + 32) + 40);
    v10 = _mm_cmple_ps(G4_BITCAST<__m128>(xmmword_1C7C220), v9);
    v2 = _mm_cvtsi128_si32(
           _mm_xor_si128(
             _mm_cvttps_epi32(_mm_sub_ps(v9, _mm_and_ps(G4_BITCAST<__m128>(xmmword_1C7C220), v10))),
             _mm_slli_epi32(g4_m128_raw(G4_BITCAST<__m128i>(v10)), 0x1Fu)));
    dword_20D5A60 = v2;
  }
  if ( v2 > 0 && v1 != nullptr )
  {
    if ( (((uint8_t)dword_20D5A70 + 2) & 3) == 3 )
    {
      do
      {
        v7 = sub_63F620(a1, (int)(uintptr_t)(v1));
        if ( v7 == 0 )
          break;
        if ( (char *)v7 == v1 )
        {
          v12 = *((char **)v1 + 111);
          G4_VCALL<void>(v1, 24, dword_20D58C4);
          v1 = v12;
        }
        else
        {
          v1 = (char *)v7;
        }
        --v2;
        if ( v1 == nullptr )
          break;
      }
      while ( v2 > 0 );
    }
    else
    {
      do
      {
        v11 = *((char **)v1 + 111);
        G4_VCALL<void>(v1, 24, dword_20D58C4);
        --v2;
        v1 = v11;
      }
      while ( v11 != nullptr && v2 > 0 );
    }
  }
  v3 = nullptr;
  if ( v1 != nullptr )
    v3 = v1 + 12;
  if ( dword_20D5A50 != 0 )
    sub_5459F0((int)(uintptr_t)(&dword_20D5A50), dword_20D5A50 + 16);
  if ( v3 != nullptr )
  {
    v4 = nullptr;
    dword_20D5A50 = (int)(uintptr_t)(v3 - 12);
    v13[0] = (int)(uintptr_t)(&dword_20D5A50);
    if ( v3 != (char *)(uintptr_t)(&byte_9[3]) )
      v4 = v3;
    v5 = *((char **)v4 + 2);
    if ( v5 == *((char **)v4 + 3) )
    {
      g4_std::vector_Gangstar_Handleable_a745f6::M_insert_aux((int)(uintptr_t)(v4 + 4), v5, v13);
    }
    else
    {
      v6 = 0;
      if ( v5 != nullptr )
      {
        *(uint32_t *)v5 = (uint32_t)(uintptr_t)(&dword_20D5A50);
        v6 = *((uint32_t *)v4 + 2);
      }
      *((uint32_t *)v4 + 2) = v6 + 4;
    }
  }
  else
  {
    dword_20D5A50 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_643620  (binary VA: 0x643620)
// Original: sub_643620
// ----------------------------------------------------------------------------
int sub_643620(uint32_t *a1)
{
  uint32_t **v1;
  uint32_t **v2;
  int result;
  uint32_t **v4;
  uint32_t **v5;

  v1 = (uint32_t **)a1[11];
  v5 = (uint32_t **)a1[10];
  if ( v5 != v1 )
  {
    v2 = (uint32_t **)a1[10];
    do
    {
      v4 = v2++;
      sub_5EDFE0(v4);
    }
    while ( v1 != v2 );
  }
  a1[11] = (uint32_t)(uintptr_t)(v5);
  result = sub_6567A0(a1 + 9, 0);
  a1[13] = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_643680  (binary VA: 0x643680)
// Original: sub_643680
// ----------------------------------------------------------------------------
int sub_643680(uint32_t *a1, int a2)
{
  int result;

  a1[1] = (uint32_t)(uintptr_t)((char *)a1 - a2 + 4);
  a1[2] = 0;
  a1[4] = 0;
  a1[6] = 0;
  a1[7] = 0;
  a1[8] = 0;
  a1[9] = 0;
  *a1 = (uint32_t)(uintptr_t)(&off_204BCC8);
  result = sub_6567A0(a1 + 9, 0);
  a1[10] = 0;
  a1[11] = 0;
  a1[12] = 0;
  a1[13] = -1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_643720  (binary VA: 0x643720)
// Original: sub_643720
// ----------------------------------------------------------------------------
int sub_643720(uint32_t *a1, int a2)
{
  uint32_t *v2;
  int result;
  int v4;
  int v5;
  int v6;
  int v7;
  bool v8; // di
  int v9;
  uint32_t *v10;
  int v11;
  uint32_t *v12;
  bool v13;
  unsigned int v14;
  int v15;
  uint32_t **v16;
  uint32_t *v17;
  uint32_t **v18;
  uint32_t *v19;
  uint32_t *v20;
  uint32_t *v21;
  uint32_t *v22;
  uint32_t **v23;
  uint32_t *v24;
  uint32_t **v25;
  uint32_t **v26;
  uint32_t **v27;
  int v28;
  typedef uint32_t **_g4_t_v29;
  typedef int _g4_t_v30;
  typedef int _g4_t_v31;
  typedef uint32_t **_g4_t_v32;
  typedef uint32_t *_g4_t_v33;
  typedef int _g4_t_v34;
  typedef uint32_t **_g4_t_v35;
  typedef uint32_t *_g4_t_v36;
  typedef size_t _g4_t_v37;
  typedef uint32_t *_g4_t_v38;
  typedef uint32_t *_g4_t_v39;
  typedef int _g4_t_v40;
  typedef int _g4_t_v41;
  typedef int _g4_t_v42;
  typedef uint32_t *_g4_t_v43;
  typedef uint32_t *_g4_t_v44[8];
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (0u + sizeof(_g4_t_v29)) > _g4_s0 ? (0u + sizeof(_g4_t_v29)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v30)) > _g4_s1 ? (28u + sizeof(_g4_t_v30)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v31)) > _g4_s2 ? (28u + sizeof(_g4_t_v31)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v32)) > _g4_s3 ? (32u + sizeof(_g4_t_v32)) : _g4_s3,
    _g4_s5 = (36u + sizeof(_g4_t_v33)) > _g4_s4 ? (36u + sizeof(_g4_t_v33)) : _g4_s4,
    _g4_s6 = (40u + sizeof(_g4_t_v34)) > _g4_s5 ? (40u + sizeof(_g4_t_v34)) : _g4_s5,
    _g4_s7 = (44u + sizeof(_g4_t_v35)) > _g4_s6 ? (44u + sizeof(_g4_t_v35)) : _g4_s6,
    _g4_s8 = (44u + sizeof(_g4_t_v36)) > _g4_s7 ? (44u + sizeof(_g4_t_v36)) : _g4_s7,
    _g4_s9 = (48u + sizeof(_g4_t_v37)) > _g4_s8 ? (48u + sizeof(_g4_t_v37)) : _g4_s8,
    _g4_s10 = (52u + sizeof(_g4_t_v38)) > _g4_s9 ? (52u + sizeof(_g4_t_v38)) : _g4_s9,
    _g4_s11 = (52u + sizeof(_g4_t_v39)) > _g4_s10 ? (52u + sizeof(_g4_t_v39)) : _g4_s10,
    _g4_s12 = (56u + sizeof(_g4_t_v40)) > _g4_s11 ? (56u + sizeof(_g4_t_v40)) : _g4_s11,
    _g4_s13 = (60u + sizeof(_g4_t_v41)) > _g4_s12 ? (60u + sizeof(_g4_t_v41)) : _g4_s12,
    _g4_s14 = (60u + sizeof(_g4_t_v42)) > _g4_s13 ? (60u + sizeof(_g4_t_v42)) : _g4_s13,
    _g4_s15 = (72u + sizeof(_g4_t_v43)) > _g4_s14 ? (72u + sizeof(_g4_t_v43)) : _g4_s14,
    _g4_s16 = (76u + sizeof(_g4_t_v44)) > _g4_s15 ? (76u + sizeof(_g4_t_v44)) : _g4_s15
  };
  alignas(16) uint8_t _g4_sf[_g4_s16];
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 0u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 28u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 28u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 32u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 36u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 40u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 44u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 44u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 48u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 52u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 52u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 56u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 60u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 60u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 72u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 76u);

  v2 = a1;
  result = a1[2];
  if ( *(uint32_t *)(result + 16) != -1 )
  {
    v4 = 0;
    if ( a2 != 0 )
      v4 = a2 + 12;
    sub_6567A0(a1 + 9, v4);
    v5 = a1[9];
    if ( v5 != 0 )
    {
      v33 = (uint32_t *)(*(int (**)(uint32_t))(*(uint32_t *)v5 + 168))(a1[9]);
      v6 = dword_20D9430;
      v7 = *(uint32_t *)(a1[2] + 16);
      v34 = *(uint32_t *)(dword_20D9430 + 60 * v7 + 12);
      v8 = v34 > 0;
      if ( v33 != nullptr )
      {
        if ( v34 > 0 )
        {
          v9 = 0;
          while ( 1 )
          {
            v30 = *(uint32_t *)(*(uint32_t *)(v6 + 60 * v7 + 8) + 4 * v9);
            sub_621930(v44, v33);
            sub_520B60(&v43, (const char **)v44, v30);
            sub_5EDFE0(v44);
            v10 = (uint32_t *)v2[11];
            if ( v10 == (uint32_t *)v2[12] )
            {
              v37 = 4;
              v14 = ((int32_t)((int)(uintptr_t)(v10) - v2[10])) >> 2;
              if ( v14 != 0 )
              {
                if ( v14 <= 2 * v14 )
                {
                  v28 = -4;
                  if ( 2 * v14 <= 0x3FFFFFFF )
                    v28 = 8 * v14;
                  v37 = v28;
                }
                else
                {
                  v37 = 0xFFFFFFFC;
                }
              }
              v32 = (uint32_t **)v2[11];
              v31 = ((int32_t)((int)(uintptr_t)(v10) - v2[10])) >> 2;
              v15 = opNew(v37);
              v40 = v15;
              v38 = (uint32_t *)(v15 + 4);
              v16 = v32;
              if ( v15 + 4 * v31 != 0 )
              {
                v17 = v43;
                v13 = v43 == nullptr;
                *(uint32_t *)(v15 + 4 * v31) = (uint32_t)(uintptr_t)(v43);
                if ( !v13 )
                  __sync_add_and_fetch((uint32_t *)((char *)v17 + *(uint32_t *)(*v17 - 16) + 4), 1u);
              }
              v18 = (uint32_t **)v2[10];
              if ( v32 != v18 )
              {
                v39 = v2;
                v19 = (uint32_t *)v15;
                do
                {
                  if ( v19 != nullptr )
                  {
                    v20 = *v18;
                    v13 = *v18 == nullptr;
                    *v19 = (uint32_t)(uintptr_t)(*v18);
                    if ( !v13 )
                      __sync_add_and_fetch((uint32_t *)((char *)v20 + *(uint32_t *)(*v20 - 16) + 4), 1u);
                  }
                  ++v18;
                  ++v19;
                }
                while ( v32 != v18 );
                v21 = v19 + 1;
                v2 = v39;
                v38 = v21;
              }
              v35 = (uint32_t **)v2[11];
              if ( v32 != v35 )
              {
                v41 = v9;
                v22 = v38;
                v23 = (uint32_t **)v2[11];
                do
                {
                  if ( v22 != nullptr )
                  {
                    v24 = *v16;
                    v13 = *v16 == nullptr;
                    *v22 = (uint32_t)(uintptr_t)(*v16);
                    if ( !v13 )
                      __sync_add_and_fetch((uint32_t *)((char *)v24 + *(uint32_t *)(*v24 - 16) + 4), 1u);
                  }
                  ++v16;
                  ++v22;
                }
                while ( v23 != v16 );
                v38 = v22;
                v9 = v41;
                v35 = (uint32_t **)v2[11];
              }
              v25 = (uint32_t **)v2[10];
              if ( v25 != v35 )
              {
                v42 = v9;
                v26 = v35;
                v36 = v2;
                v27 = (uint32_t **)v2[10];
                do
                {
                  v29 = v27++;
                  sub_5EDFE0(v29);
                }
                while ( v27 != v26 );
                v2 = v36;
                v9 = v42;
                v25 = (uint32_t **)v36[10];
              }
              if ( v25 != nullptr )
                opDelete(v25);
              v2[10] = v40;
              v2[11] = (uint32_t)(uintptr_t)(v38);
              v2[12] = v37 + v40;
            }
            else
            {
              v11 = 0;
              if ( v10 != nullptr )
              {
                v12 = v43;
                v13 = v43 == nullptr;
                *v10 = (uint32_t)(uintptr_t)(v43);
                if ( !v13 )
                  __sync_add_and_fetch((uint32_t *)((char *)v12 + *(uint32_t *)(*v12 - 16) + 4), 1u);
                v11 = v2[11];
              }
              v2[11] = v11 + 4;
            }
            ++v9;
            sub_5EDFE0(&v43);
            if ( v34 <= v9 )
              break;
            v6 = dword_20D9430;
            v7 = *(uint32_t *)(v2[2] + 16);
          }
          goto LABEL_16;
        }
        goto LABEL_48;
      }
    }
    else
    {
      v8 = (int32_t)(*(uint32_t *)(dword_20D9430 + 60 * *(uint32_t *)(a1[2] + 16) + 12)) > 0;
    }
    if ( v8 )
    {
LABEL_16:
      result = 0;
LABEL_17:
      v2[13] = result;
      return result;
    }
LABEL_48:
    result = -1;
    goto LABEL_17;
  }
  return result;
}



// ============================================================================
// Address:   0x643a40 (size: 220 bytes)
// Symbol:    sub_643A40
// Demangled: sub_643A40
// ============================================================================
int (**sub_643A40(int a1))(int)
{
  uint32_t **v1;
  uint32_t **v2;
  uint32_t **v3;
  uint32_t **v4;
  uint32_t **v6;
  uint32_t **v7;
  uint32_t **v8;

  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_204BCC8);
  v1 = *(uint32_t ***)(a1 + 44);
  v8 = *(uint32_t ***)(a1 + 40);
  if ( v8 != v1 )
  {
    v2 = *(uint32_t ***)(a1 + 40);
    do
    {
      v6 = v2++;
      sub_5EDFE0(v6);
    }
    while ( v1 != v2 );
  }
  *(uint32_t *)(a1 + 44) = (uint32_t)(uintptr_t)(v8);
  sub_6567A0(a1 + 36, 0);
  v3 = *(uint32_t ***)(a1 + 44);
  v4 = *(uint32_t ***)(a1 + 40);
  *(uint32_t *)(a1 + 52) = 0;
  if ( v3 != v4 )
  {
    do
    {
      v7 = v4++;
      sub_5EDFE0(v7);
    }
    while ( v3 != v4 );
    v4 = *(uint32_t ***)(a1 + 40);
  }
  if ( v4 != nullptr )
    opDelete(v4);
  sub_6567A0(a1 + 36, 0);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_204B928);
  sub_5EDFE0((uint32_t **)(a1 + 32));
  sub_5EDFE0((uint32_t **)(a1 + 28));
  sub_5EDFE0((uint32_t **)(a1 + 24));
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_204A068);
  return (int (**)(int))(uintptr_t)(&off_204A068);
}
// ----------------------------------------------------------------------------
// Function: sub_643B20  (binary VA: 0x643b20)
// Original: sub_643B20
// ----------------------------------------------------------------------------
void sub_643B20(void *a1)
{
  sub_643A40((int)(uintptr_t)(a1));
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_643B60  (binary VA: 0x643b60)
// Original: sub_643B60
// ----------------------------------------------------------------------------
void sub_643B60(uint32_t *a1, int a2)
{
  a1[1] = (uint32_t)(uintptr_t)((char *)a1 - a2 + 4);
  a1[2] = 0;
  a1[3] = 0;
  *a1 = (uint32_t)(uintptr_t)(&off_204B8E8);
  sub_5F7820(a1 + 3, 0);
}



// ============================================================================
// Address:   0x643bb0 (size: 2223 bytes)
// Symbol:    sub_643BB0
// Demangled: sub_643BB0
// ============================================================================


// ============================================================================
// Address:   0x644460 (size: 99 bytes)
// Symbol:    sub_644460
// Demangled: sub_644460
// ============================================================================
int (**sub_644460(uint32_t *a1, int a2))(int)
{
  a1[1] = (uint32_t)(uintptr_t)((char *)a1 - a2 + 4);
  a1[2] = 0;
  a1[3] = 0;
  *a1 = (uint32_t)(uintptr_t)(&off_204B8E8);
  sub_5F7820(a1 + 3, 0);
  *a1 = (uint32_t)(uintptr_t)(&off_204B9C8);
  return (int (**)(int))(uintptr_t)(&off_204B9C8);
}


// ============================================================================
// Address:   0x6444d0 (size: 103 bytes)
// Symbol:    sub_6444D0
// Demangled: sub_6444D0
// ============================================================================
int (**sub_6444D0(int a1, int a2))(int)
{
  *(uint32_t *)(a1 + 4) = a1 + 4 - a2;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_204B8E8);
  sub_5F7820((uint32_t *)(a1 + 12), 0);
  *(uint8_t *)(a1 + 16) = 0;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_204BBE8);
  return (int (**)(int))(uintptr_t)(&off_204BBE8);
}
// ----------------------------------------------------------------------------
// Function: sub_644540  (binary VA: 0x644540)
// Original: sub_644540
// ----------------------------------------------------------------------------
uint32_t * sub_644540(int a1)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_644540)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6446B0  (binary VA: 0x6446b0)
// Original: sub_6446B0
// ----------------------------------------------------------------------------
void sub_6446B0(int a1, int a2, float *a3, float *a4)
{
  int v4;
  int v5;
  float v6; // xmm1_4
  float v7; // xmm0_4
  float v8; // xmm2_4
  int v9;
  typedef void *_g4_t_obj;
  typedef int _g4_t_v11;
  typedef uint32_t *_g4_t_v12;
  typedef uint32_t _g4_t_v13[6];
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (4u + sizeof(_g4_t_obj)) > _g4_s0 ? (4u + sizeof(_g4_t_obj)) : _g4_s0,
    _g4_s2 = (60u + sizeof(_g4_t_v11)) > _g4_s1 ? (60u + sizeof(_g4_t_v11)) : _g4_s1,
    _g4_s3 = (64u + sizeof(_g4_t_v12)) > _g4_s2 ? (64u + sizeof(_g4_t_v12)) : _g4_s2,
    _g4_s4 = (68u + sizeof(_g4_t_v13)) > _g4_s3 ? (68u + sizeof(_g4_t_v13)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_obj &obj = *reinterpret_cast<_g4_t_obj *>(_g4_sf + 4u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 60u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 64u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 68u);

  v4 = *(uint32_t *)(*(uint32_t *)(a1 + 8) + 16);
  if ( v4 >= 0 && v4 < (unsigned int)dword_20D94C0 )
  {
    sub_621930(&v12, nullptr);
    if ( byte_20D4B60 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4B60) != 0 )
    {
      sub_7B3590(v9, &unk_20D4B80, obj);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4B60);
      __cxa_atexit((void (*)(void *))sub_7B7D00, &unk_20D4B80, &unk_20D1280);
    }
    sub_7B30D0(&v11, byte_20D4B84 == 0 ? (int)(uintptr_t)(&unk_20D4B80) : 0, v4, (uint32_t *)a3, (int)(uintptr_t)(a2), (uint32_t **)&v12, 0);
    sub_5EDFE0(&v12);
    if ( v11 != 0 )
    {
      sub_7B0070(v11, a4);
      v5 = *(uint32_t *)(a1 + 8);
      if ( *(uint8_t *)(v5 + 8) != 0 )
      {
        v13[0] = 1065353216;
        v6 = a4[2] - a3[2];
        v7 = (float)((float)(a4[1] - a3[1]) * (float)(a4[1] - a3[1])) + (float)((float)(*a4 - *a3) * (float)(*a4 - *a3));
        v8 = *(float *)(v5 + 12);
        v13[2] = 1065353216;
        v13[1] = fminf(fmaxf(fsqrt(v7 + (float)(v6 * v6)) / fmaxf(v8, 0.0), 0.0), 100.0);
        sub_7AFC20(v11, v13);
      }
    }
    sub_5F7820(&v11, 0);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6448A0  (binary VA: 0x6448a0)
// Original: sub_6448A0
// ----------------------------------------------------------------------------
uint32_t * sub_6448A0(int a1)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_6448a0)((uint32_t)a1);
}



// ============================================================================
// Address:   0x644a10 (size: 75 bytes)
// Symbol:    sub_644A10
// Demangled: sub_644A10
// ============================================================================
int (**sub_644A10(uint32_t *a1))(int)
{
  *a1 = (uint32_t)(uintptr_t)(&off_204B8E8);
  sub_5F7820(a1 + 3, 0);
  *a1 = (uint32_t)(uintptr_t)(&off_204BF08);
  return (int (**)(int))(uintptr_t)(&off_204BF08);
}
// ----------------------------------------------------------------------------
// Function: sub_644A60  (binary VA: 0x644a60)
// Original: sub_644A60
// ----------------------------------------------------------------------------
void sub_644A60(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_204B8E8);
  sub_5F7820(a1 + 3, 0);
  *a1 = (uint32_t)(uintptr_t)(&off_204BF08);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_644AC0  (binary VA: 0x644ac0)
// Original: sub_644AC0
// ----------------------------------------------------------------------------
uint32_t * sub_644AC0(int a1)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_644ac0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_644ED0  (binary VA: 0x644ed0)
// Original: sub_644ED0
// ----------------------------------------------------------------------------
void sub_644ED0(uint32_t *a1, int a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_644ed0)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_645CE0  (binary VA: 0x645150)
// Original: sub_645CE0
// ----------------------------------------------------------------------------
int sub_645CE0(int a1)
{
  int v1;
  int v2;
  unsigned int v3;
  unsigned int v4;
  int v5;
  int v6;
  int v7;
  unsigned int v8;
  unsigned int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int *v21;
  int result;
  int i;
  int *v24;
  int *v25;
  int v26;
  int v27;
  int v28;
  int v29;
  int v30;
  uint32_t *v31;
  int v32;
  unsigned int v33;
  int v34;
  int v35;
  uint32_t *v36;
  int v37;
  uint32_t *v38;
  uint32_t *v39;
  int v40;
  uint32_t *v41;
  uint32_t *v42;
  int v43;
  int v44;
  int v45;
  char v46;
  int v47;
  int v48;
  int v49;
  uint32_t *v50;
  int v51;
  uint32_t *v52;
  int v53;
  unsigned int v54;
  uint32_t *v55;
  int v56;
  uint32_t *v57;
  uint32_t *v58;
  int v59;
  int v60;
  int v61;
  int v62;
  unsigned int v63;
  uint32_t *v64;
  int v65;
  uint32_t *v66;
  uint32_t *v67;
  int v68;
  int v69;
  int v70;
  int v71;
  size_t v72;
  size_t v73;
  size_t v74;
  size_t v75;
  size_t v76;
  size_t v77;
  int v78;
  int v79;
  int v80;
  int v81;
  uint32_t *v82;
  uint32_t *v83;
  int v84;
  int v85;
  uint32_t *v86;
  int v87;
  int v88;
  int v89;
  uint32_t *v90;
  int v91;
  int v92;
  int v93;
  int v94;
  uint32_t *v95;
  uint32_t *v96;
  int v97;
  uint32_t *v98;
  uint32_t *v99;
  int v100;
  int v101;
  size_t v102;
  size_t v103;
  size_t v104;
  int v105;
  int *v106;
  int *v107;
  int v108;
  int v109;
  int v110;
  uint32_t v111[8];

  v1 = dword_20D5814;
  v2 = dword_20D5810;
  dword_20D6190 = 0;
  if ( (unsigned int)(dword_20D5814 - dword_20D5810) >> 2 != 0 )
  {
    v3 = 0;
    v4 = 0;
    do
    {
      v5 = *(uint32_t *)(v2 + 4 * v3);
      if ( v5 != 0 )
      {
        G4_VCALL<void>(v5, 408, 0);
        v2 = dword_20D5810;
        v1 = dword_20D5814;
      }
      v3 = ++v4;
    }
    while ( v4 < (v1 - v2) >> 2 );
  }
  v6 = dword_20D5804;
  v7 = dword_20D5800;
  if ( (unsigned int)(dword_20D5804 - dword_20D5800) >> 2 != 0 )
  {
    v8 = 0;
    v9 = 0;
    do
    {
      v10 = *(uint32_t *)(v7 + 4 * v8);
      if ( v10 != 0 )
      {
        G4_VCALL<void>(v10, 372, 0);
        v7 = dword_20D5800;
        v6 = dword_20D5804;
      }
      v8 = ++v9;
    }
    while ( v9 < (v6 - v7) >> 2 );
  }
  v11 = sub_8F0680(v6);
  G4_VCALL<void>(v11, 368);
  v12 = dword_20D5810;
  v13 = dword_20D5814;
  if ( dword_20D5810 != dword_20D5814 )
  {
    v14 = dword_20D5810;
    do
    {
      v72 = v14;
      v14 += 4;
      sub_6567A0(v72, 0);
    }
    while ( v13 != v14 );
  }
  dword_20D5814 = v12;
  v15 = dword_20D5804;
  v16 = dword_20D5800;
  if ( dword_20D5800 != dword_20D5804 )
  {
    v17 = dword_20D5800;
    do
    {
      v73 = v17;
      v17 += 4;
      sub_656A10(v73, 0);
    }
    while ( v15 != v17 );
  }
  dword_20D5804 = v16;
  v18 = dword_20D57E4;
  v19 = dword_20D57E0;
  if ( dword_20D57E0 != dword_20D57E4 )
  {
    v20 = dword_20D57E0;
    do
    {
      v74 = v20;
      v20 += 4;
      sub_656B20(v74, 0);
    }
    while ( v18 != v20 );
  }
  dword_20D57E4 = v19;
  if ( byte_20D5220 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5220) != 0 )
  {
    sub_976230(&dword_20D5240);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5220);
    __cxa_atexit((void (*)(void *))sub_992DE0, &dword_20D5240, &unk_20D1280);
  }
  v21 = nullptr;
  if ( byte_20D5248 == 0 )
    v21 = (int *)(&dword_20D5240);
  result = sub_977850(v21);
  if ( (uint8_t)result == 0 )
  {
    i = *(uint32_t *)(*(uint32_t *)(dword_20D58D0 + 32) + 16);
    v94 = dword_20D5A70++ & 3;
    if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
    {
      sub_5B3AF0((int)(uintptr_t)(&dword_20D4A60));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
      __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
    }
    v24 = nullptr;
    if ( byte_20D4A64 == 0 )
      v24 = (int *)(&dword_20D4A60);
    result = 0;
    v24[2] = 0;
    v24[3] = 0;
    v24[4] = 0;
    v24[5] = 0;
    v24[6] = 0;
    v24[7] = 0;
    if ( i != 0 )
    {
      v24[2] = 1;
      if ( v94 == 3 )
        goto LABEL_40;
      while ( 1 )
      {
LABEL_30:
        v93 = *(uint32_t *)(i + 444);
        sub_C18410(i);
        v25 = (int *)G4_VCALL<int>(i, 16);
        v26 = 0;
        if ( v25 != nullptr && (v26 = i, v25 != (int *)(uintptr_t)(&dword_20D6180)) )
        {
          do
          {
            v25 = (int *)v25[1];
            if ( v25 == nullptr )
            {
              v26 = 0;
              goto LABEL_36;
            }
          }
          while ( v25 != (int *)(uintptr_t)(&dword_20D6180) );
          v26 = i;
          if ( *(uint8_t *)(i + 424) == 0 )
            goto LABEL_37;
        }
        else
        {
LABEL_36:
          if ( *(uint8_t *)(i + 424) == 0 )
            goto LABEL_37;
        }
        v78 = v26;
        v27 = G4_VCALL<int>(i, 168);
        v28 = v78;
        if ( v27 != 0 )
        {
          v29 = G4_VCALL<int>(i, 168);
          v28 = v78;
          if ( (*(uint32_t *)(v29 + 244) & 0x18) == 0x18 )
            goto LABEL_48;
        }
        if ( *(uint32_t *)(*(uint32_t *)(i + 408) - 12) != 0
          && (v45 = *(uint32_t *)(i + 404)) != 0
          && ((v81 = v28, v46 = (*(int (**)(int))(*(uint32_t *)v45 + 32))(v45), v28 = v81, (v46 & 2) != 0)
           || *(uint32_t *)(*(uint32_t *)(i + 408) - 12) != 0
           && (v47 = *(uint32_t *)(i + 404)) != 0
           && (v48 = (*(int (**)(uint32_t))(*(uint32_t *)v47 + 28))(*(uint32_t *)(i + 404)), v28 = v81, v48 == 29))
          || v28 != 0 )
        {
LABEL_48:
          ++v24[3];
          if ( *(uint32_t *)(*(uint32_t *)(i + 408) - 12) == 0 || (v30 = *(uint32_t *)(i + 404)) == 0 )
          {
LABEL_58:
            G4_VCALL<void>(i, 24, dword_20D58C4);
            goto LABEL_37;
          }
          if ( (*(uint8_t (**)(uint32_t))(*(uint32_t *)v30 + 36))(*(uint32_t *)(i + 404)) != 0 )
          {
            ++v24[7];
            v109 = 0;
            sub_6567A0(&v109, i + 12);
            v31 = (uint32_t *)dword_20D5814;
            if ( dword_20D5814 == dword_20D5818 )
            {
              v100 = 4;
              v33 = (dword_20D5814 - dword_20D5810) >> 2;
              if ( v33 != 0 )
              {
                if ( v33 > 2 * v33 || 2 * v33 > 0x3FFFFFFF )
                  v100 = -4;
                else
                  v100 = 8 * v33;
              }
              v84 = (dword_20D5814 - dword_20D5810) >> 2;
              v34 = sub_4EB830(v100);
              v35 = v34 + 4;
              v103 = v34;
              v36 = (uint32_t *)(v34 + 4 * v84);
              v95 = v36;
              if ( v36 != nullptr )
              {
                *v36 = 0;
                v37 = 0;
                v79 = v34 + 4;
                if ( v109 != 0 )
                  v37 = v109 + 12;
                sub_6567A0(v95, v37);
                v35 = v79;
              }
              if ( v31 != (uint32_t *)dword_20D5810 )
              {
                v96 = v31;
                v106 = v24;
                v38 = (uint32_t *)dword_20D5810;
                v39 = (uint32_t *)v103;
                do
                {
                  if ( v39 != nullptr )
                  {
                    *v39 = 0;
                    v40 = *v38 + 12;
                    if ( *v38 == 0 )
                      v40 = 0;
                    sub_6567A0(v39, v40);
                  }
                  ++v38;
                  ++v39;
                }
                while ( v96 != v38 );
                v41 = v39;
                v31 = v96;
                v24 = v106;
                v35 = (int)(uintptr_t)(v41 + 1);
              }
              v97 = dword_20D5814;
              if ( v31 != (uint32_t *)dword_20D5814 )
              {
                v107 = v24;
                v42 = (uint32_t *)v35;
                do
                {
                  if ( v42 != nullptr )
                  {
                    *v42 = 0;
                    v43 = *v31 + 12;
                    if ( *v31 == 0 )
                      v43 = 0;
                    sub_6567A0(v42, v43);
                  }
                  ++v31;
                  ++v42;
                }
                while ( (uint32_t *)v97 != v31 );
                v35 = (int)(uintptr_t)(v42);
                v97 = dword_20D5814;
                v24 = v107;
              }
              v44 = dword_20D5810;
              if ( dword_20D5810 != v97 )
              {
                v108 = v35;
                do
                {
                  v75 = v44;
                  v44 += 4;
                  sub_6567A0(v75, 0);
                }
                while ( v44 != v97 );
                v35 = v108;
                v44 = dword_20D5810;
              }
              if ( v44 != 0 )
              {
                v80 = v35;
                sub_4EB870(v44);
                v35 = v80;
              }
              dword_20D5814 = v35;
              dword_20D5810 = v103;
              dword_20D5818 = v100 + v103;
            }
            else
            {
              v32 = 0;
              if ( dword_20D5814 != 0 )
              {
                *(uint32_t *)dword_20D5814 = 0;
                if ( v109 != 0 )
                  v32 = v109 + 12;
                sub_6567A0(v31, v32);
                v32 = dword_20D5814;
              }
              dword_20D5814 = v32 + 4;
            }
            sub_6567A0(&v109, 0);
          }
          else
          {
            if ( *(uint32_t *)(*(uint32_t *)(i + 408) - 12) == 0 )
              goto LABEL_58;
            v49 = *(uint32_t *)(i + 404);
            if ( v49 == 0 || ((*(int (**)(uint32_t))(*(uint32_t *)v49 + 32))(*(uint32_t *)(i + 404)) & 2) == 0 )
              goto LABEL_58;
            ++v24[5];
            if ( (uint8_t)sub_97FD30(i) != 0 )
            {
              v111[0] = 0;
              sub_656B20(v111, i + 12);
              v52 = (uint32_t *)dword_20D57E4;
              if ( dword_20D57E4 == dword_20D57E8 )
              {
                v54 = (dword_20D57E4 - dword_20D57E0) >> 2;
                v101 = 4;
                if ( v54 != 0 )
                {
                  if ( v54 > 2 * v54 || 2 * v54 > 0x3FFFFFFF )
                    v101 = -4;
                  else
                    v101 = 8 * v54;
                }
                v85 = (dword_20D57E4 - dword_20D57E0) >> 2;
                v104 = sub_4EB830(v101);
                v98 = (uint32_t *)(v104 + 4);
                v55 = (uint32_t *)(v104 + 4 * v85);
                if ( v55 != nullptr )
                {
                  *v55 = 0;
                  v56 = 0;
                  if ( v111[0] != 0 )
                    v56 = v111[0] + 12;
                  sub_656B20(v55, v56);
                }
                v57 = (uint32_t *)dword_20D57E0;
                if ( v52 != (uint32_t *)dword_20D57E0 )
                {
                  v58 = (uint32_t *)v104;
                  do
                  {
                    if ( v58 != nullptr )
                    {
                      *v58 = 0;
                      v86 = v58;
                      v82 = v57;
                      v59 = 0;
                      if ( *v57 != 0 )
                        v59 = *v57 + 12;
                      sub_656B20(v58, v59);
                      v57 = v82;
                      v58 = v86;
                    }
                    ++v57;
                    ++v58;
                  }
                  while ( v52 != v57 );
                  v98 = v58 + 1;
                }
                v60 = dword_20D57E4;
                if ( v52 != (uint32_t *)dword_20D57E4 )
                {
                  do
                  {
                    if ( v98 != nullptr )
                    {
                      *v98 = 0;
                      v87 = v60;
                      v61 = *v52 + 12;
                      if ( *v52 == 0 )
                        v61 = 0;
                      sub_656B20(v98, v61);
                      v60 = v87;
                    }
                    ++v52;
                    ++v98;
                  }
                  while ( (uint32_t *)v60 != v52 );
                  v60 = dword_20D57E4;
                }
                v62 = dword_20D57E0;
                if ( dword_20D57E0 != v60 )
                {
                  do
                  {
                    v76 = v62;
                    v88 = v60;
                    v62 += 4;
                    sub_656B20(v76, 0);
                    v60 = v88;
                  }
                  while ( v62 != v88 );
                  v62 = dword_20D57E0;
                }
                if ( v62 != 0 )
                  sub_4EB870(v62);
                dword_20D57E0 = v104;
                dword_20D57E4 = (int)(uintptr_t)(v98);
                dword_20D57E8 = v101 + v104;
              }
              else
              {
                v53 = 0;
                if ( dword_20D57E4 != 0 )
                {
                  *(uint32_t *)dword_20D57E4 = 0;
                  if ( v111[0] != 0 )
                    v53 = v111[0] + 12;
                  sub_656B20(v52, v53);
                  v53 = dword_20D57E4;
                }
                dword_20D57E4 = v53 + 4;
              }
              sub_656B20(v111, 0);
            }
            else
            {
              v110 = 0;
              sub_656A10(&v110, i + 12);
              v50 = (uint32_t *)dword_20D5804;
              if ( dword_20D5804 == dword_20D5808 )
              {
                v63 = (dword_20D5804 - dword_20D5800) >> 2;
                v105 = 4;
                if ( v63 != 0 )
                {
                  if ( v63 > 2 * v63 || 2 * v63 > 0x3FFFFFFF )
                    v105 = -4;
                  else
                    v105 = 8 * v63;
                }
                v89 = (dword_20D5804 - dword_20D5800) >> 2;
                v102 = sub_4EB830(v105);
                v99 = (uint32_t *)(v102 + 4);
                v64 = (uint32_t *)(v102 + 4 * v89);
                if ( v64 != nullptr )
                {
                  *v64 = 0;
                  v65 = 0;
                  if ( v110 != 0 )
                    v65 = v110 + 12;
                  sub_656A10(v64, v65);
                }
                v66 = (uint32_t *)dword_20D5800;
                if ( v50 != (uint32_t *)dword_20D5800 )
                {
                  v67 = (uint32_t *)v102;
                  do
                  {
                    if ( v67 != nullptr )
                    {
                      *v67 = 0;
                      v90 = v67;
                      v83 = v66;
                      v68 = 0;
                      if ( *v66 != 0 )
                        v68 = *v66 + 12;
                      sub_656A10(v67, v68);
                      v66 = v83;
                      v67 = v90;
                    }
                    ++v66;
                    ++v67;
                  }
                  while ( v50 != v66 );
                  v99 = v67 + 1;
                }
                v69 = dword_20D5804;
                if ( v50 != (uint32_t *)dword_20D5804 )
                {
                  do
                  {
                    if ( v99 != nullptr )
                    {
                      *v99 = 0;
                      v91 = v69;
                      v70 = *v50 + 12;
                      if ( *v50 == 0 )
                        v70 = 0;
                      sub_656A10(v99, v70);
                      v69 = v91;
                    }
                    ++v50;
                    ++v99;
                  }
                  while ( (uint32_t *)v69 != v50 );
                  v69 = dword_20D5804;
                }
                v71 = dword_20D5800;
                if ( v69 != dword_20D5800 )
                {
                  do
                  {
                    v77 = v71;
                    v92 = v69;
                    v71 += 4;
                    sub_656A10(v77, 0);
                    v69 = v92;
                  }
                  while ( v92 != v71 );
                  v71 = dword_20D5800;
                }
                if ( v71 != 0 )
                  sub_4EB870(v71);
                dword_20D5800 = v102;
                dword_20D5804 = (int)(uintptr_t)(v99);
                dword_20D5808 = v105 + v102;
              }
              else
              {
                v51 = 0;
                if ( dword_20D5804 != 0 )
                {
                  *(uint32_t *)dword_20D5804 = 0;
                  if ( v110 != 0 )
                    v51 = v110 + 12;
                  sub_656A10(v50, v51);
                  v51 = dword_20D5804;
                }
                dword_20D5804 = v51 + 4;
              }
              sub_656A10(&v110, 0);
            }
          }
        }
LABEL_37:
        result = v93;
        if ( v93 == 0 )
          return result;
        for ( i = v93; ; i = result )
        {
          ++v24[2];
          if ( v94 != 3 )
            break;
LABEL_40:
          result = sub_63F620(a1, i);
          if ( result == 0 )
            return result;
          if ( result == i )
            goto LABEL_30;
        }
      }
    }
  }
  return result;
}



// ============================================================================
// Address:   0x6467f0 (size: 394 bytes)
// Symbol:    sub_6467F0
// Demangled: sub_6467F0
// ============================================================================
int (**sub_6467F0(int a1))(int)
{
  int v1;
  int v2;
  void *v3;
  void *v4;
  int *v5;
  int *v6;
  int *v7;
  int *v8;
  int *v9;
  int *v10;
  int *v11;
  int *v12;

  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_204B608);
  v1 = *(uint32_t *)(a1 + 52);
  if ( v1 != 0 )
    (*(void (**)(uint32_t))(*(uint32_t *)v1 + 12))(*(uint32_t *)(a1 + 52));
  v2 = *(uint32_t *)(a1 + 56);
  if ( v2 != 0 )
    (*(void (**)(uint32_t))(*(uint32_t *)v2 + 4))(*(uint32_t *)(a1 + 56));
  if ( *(uint32_t *)(a1 + 44) != 0 )
    opDeleteArray(*(void **)(a1 + 44));
  v3 = *(void **)(a1 + 492);
  *(uint32_t *)(a1 + 44) = 0;
  if ( v3 != nullptr )
  {
    sub_8EA3E0(v3);
    opDelete(v3);
  }
  v4 = *(void **)(a1 + 456);
  *(uint32_t *)(a1 + 492) = 0;
  if ( v4 != nullptr )
    opDelete(v4);
  g4_std::string::Destroy(a1 + 124);
  v5 = *(int **)(a1 + 116);
  v6 = *(int **)(a1 + 112);
  if ( v5 != v6 )
  {
    do
    {
      if ( *v6 != 0 )
        sub_4EB870(*v6);
      v6 += 3;
    }
    while ( v5 != v6 );
    v6 = *(int **)(a1 + 112);
  }
  if ( v6 != nullptr )
    sub_4EB870((int)(uintptr_t)(v6));
  v7 = *(int **)(a1 + 104);
  v8 = *(int **)(a1 + 100);
  if ( v7 != v8 )
  {
    do
    {
      if ( *v8 != 0 )
        sub_4EB870(*v8);
      v8 += 3;
    }
    while ( v7 != v8 );
    v8 = *(int **)(a1 + 100);
  }
  if ( v8 != nullptr )
    sub_4EB870((int)(uintptr_t)(v8));
  v9 = *(int **)(a1 + 92);
  v10 = *(int **)(a1 + 88);
  if ( v9 != v10 )
  {
    do
    {
      if ( *v10 != 0 )
        sub_4EB870(*v10);
      v10 += 3;
    }
    while ( v9 != v10 );
    v10 = *(int **)(a1 + 88);
  }
  if ( v10 != nullptr )
    sub_4EB870((int)(uintptr_t)(v10));
  v11 = *(int **)(a1 + 80);
  v12 = *(int **)(a1 + 76);
  if ( v11 != v12 )
  {
    do
    {
      if ( *v12 != 0 )
        sub_4EB870(*v12);
      v12 += 3;
    }
    while ( v11 != v12 );
    v12 = *(int **)(a1 + 76);
  }
  if ( v12 != nullptr )
    sub_4EB870((int)(uintptr_t)(v12));
  if ( *(uint32_t *)(a1 + 64) != 0 )
    sub_4EB870(*(uint32_t *)(a1 + 64));
  g4_std::Rb_tree_string_pair_string_const_352644::M_erase(
    a1 + 8,
    *(void **)(a1 + 16));
  *(uint8_t *)(a1 + 4) = 1;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  return (int (**)(int))(uintptr_t)(&off_2048CA0);
}
// ----------------------------------------------------------------------------
// Function: sub_646980  (binary VA: 0x646980)
// Original: sub_646980
// ----------------------------------------------------------------------------
void sub_646980(void *a1)
{
  sub_6467F0((int)(uintptr_t)(a1));
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6469C0  (binary VA: 0x6469c0)
// Original: sub_6469C0
// ----------------------------------------------------------------------------
int sub_6469C0(float *a1)
{
  float *v1;
  float v2; // xmm1_4
  float v3; // xmm2_4
  float v4; // xmm6_4
  float v5; // xmm5_4
  float v6; // xmm6_4
  float v7; // xmm4_4
  float v8; // xmm3_4
  float v9; // xmm1_4
  float v10; // xmm2_4
  float v11; // xmm5_4
  float v12; // xmm1_4
  float v13;
  float v14;
  float v15;
  float v16;
  float v17;
  float v18;
  glitch::scene::ISceneNode::Self *v19;
  glitch::scene::ISceneNode::Self *v20;
  typedef float _g4_t_v22;
  typedef float _g4_t_v23;
  typedef float _g4_t_v24;
  typedef float _g4_t_v25[16];
  typedef float _g4_t_v26[32];
  typedef float _g4_t_v27[32];
  typedef float _g4_t_v28;
  typedef float _g4_t_v29;
  typedef float _g4_t_v30;
  typedef float _g4_t_v31;
  typedef float _g4_t_v32;
  typedef float _g4_t_v33;
  typedef float _g4_t_v34;
  typedef float _g4_t_v35;
  typedef float _g4_t_v36;
  typedef float _g4_t_v37;
  typedef float _g4_t_v38;
  typedef float _g4_t_v39;
  typedef float _g4_t_v40;
  typedef float _g4_t_v41;
  typedef float _g4_t_v42;
  typedef float _g4_t_v43;
  typedef float _g4_t_v44[2];
  typedef float _g4_t_v45;
  typedef float _g4_t_v46;
  typedef float _g4_t_v47;
  typedef float _g4_t_v48;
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
  typedef float **_g4_t_v59;
  enum : size_t {
    _g4_s0 = 560u,
    _g4_s1 = (4u + sizeof(_g4_t_v22)) > _g4_s0 ? (4u + sizeof(_g4_t_v22)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v23)) > _g4_s1 ? (8u + sizeof(_g4_t_v23)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v24)) > _g4_s2 ? (12u + sizeof(_g4_t_v24)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v25)) > _g4_s3 ? (16u + sizeof(_g4_t_v25)) : _g4_s3,
    _g4_s5 = (80u + sizeof(_g4_t_v26)) > _g4_s4 ? (80u + sizeof(_g4_t_v26)) : _g4_s4,
    _g4_s6 = (208u + sizeof(_g4_t_v27)) > _g4_s5 ? (208u + sizeof(_g4_t_v27)) : _g4_s5,
    _g4_s7 = (336u + sizeof(_g4_t_v28)) > _g4_s6 ? (336u + sizeof(_g4_t_v28)) : _g4_s6,
    _g4_s8 = (340u + sizeof(_g4_t_v29)) > _g4_s7 ? (340u + sizeof(_g4_t_v29)) : _g4_s7,
    _g4_s9 = (344u + sizeof(_g4_t_v30)) > _g4_s8 ? (344u + sizeof(_g4_t_v30)) : _g4_s8,
    _g4_s10 = (348u + sizeof(_g4_t_v31)) > _g4_s9 ? (348u + sizeof(_g4_t_v31)) : _g4_s9,
    _g4_s11 = (352u + sizeof(_g4_t_v32)) > _g4_s10 ? (352u + sizeof(_g4_t_v32)) : _g4_s10,
    _g4_s12 = (356u + sizeof(_g4_t_v33)) > _g4_s11 ? (356u + sizeof(_g4_t_v33)) : _g4_s11,
    _g4_s13 = (360u + sizeof(_g4_t_v34)) > _g4_s12 ? (360u + sizeof(_g4_t_v34)) : _g4_s12,
    _g4_s14 = (364u + sizeof(_g4_t_v35)) > _g4_s13 ? (364u + sizeof(_g4_t_v35)) : _g4_s13,
    _g4_s15 = (368u + sizeof(_g4_t_v36)) > _g4_s14 ? (368u + sizeof(_g4_t_v36)) : _g4_s14,
    _g4_s16 = (372u + sizeof(_g4_t_v37)) > _g4_s15 ? (372u + sizeof(_g4_t_v37)) : _g4_s15,
    _g4_s17 = (376u + sizeof(_g4_t_v38)) > _g4_s16 ? (376u + sizeof(_g4_t_v38)) : _g4_s16,
    _g4_s18 = (380u + sizeof(_g4_t_v39)) > _g4_s17 ? (380u + sizeof(_g4_t_v39)) : _g4_s17,
    _g4_s19 = (384u + sizeof(_g4_t_v40)) > _g4_s18 ? (384u + sizeof(_g4_t_v40)) : _g4_s18,
    _g4_s20 = (388u + sizeof(_g4_t_v41)) > _g4_s19 ? (388u + sizeof(_g4_t_v41)) : _g4_s19,
    _g4_s21 = (392u + sizeof(_g4_t_v42)) > _g4_s20 ? (392u + sizeof(_g4_t_v42)) : _g4_s20,
    _g4_s22 = (396u + sizeof(_g4_t_v43)) > _g4_s21 ? (396u + sizeof(_g4_t_v43)) : _g4_s21,
    _g4_s23 = (400u + sizeof(_g4_t_v44)) > _g4_s22 ? (400u + sizeof(_g4_t_v44)) : _g4_s22,
    _g4_s24 = (408u + sizeof(_g4_t_v45)) > _g4_s23 ? (408u + sizeof(_g4_t_v45)) : _g4_s23,
    _g4_s25 = (412u + sizeof(_g4_t_v46)) > _g4_s24 ? (412u + sizeof(_g4_t_v46)) : _g4_s24,
    _g4_s26 = (416u + sizeof(_g4_t_v47)) > _g4_s25 ? (416u + sizeof(_g4_t_v47)) : _g4_s25,
    _g4_s27 = (420u + sizeof(_g4_t_v48)) > _g4_s26 ? (420u + sizeof(_g4_t_v48)) : _g4_s26,
    _g4_s28 = (424u + sizeof(_g4_t_v49)) > _g4_s27 ? (424u + sizeof(_g4_t_v49)) : _g4_s27,
    _g4_s29 = (428u + sizeof(_g4_t_v50)) > _g4_s28 ? (428u + sizeof(_g4_t_v50)) : _g4_s28,
    _g4_s30 = (432u + sizeof(_g4_t_v51)) > _g4_s29 ? (432u + sizeof(_g4_t_v51)) : _g4_s29,
    _g4_s31 = (436u + sizeof(_g4_t_v52)) > _g4_s30 ? (436u + sizeof(_g4_t_v52)) : _g4_s30,
    _g4_s32 = (440u + sizeof(_g4_t_v53)) > _g4_s31 ? (440u + sizeof(_g4_t_v53)) : _g4_s31,
    _g4_s33 = (444u + sizeof(_g4_t_v54)) > _g4_s32 ? (444u + sizeof(_g4_t_v54)) : _g4_s32,
    _g4_s34 = (448u + sizeof(_g4_t_v55)) > _g4_s33 ? (448u + sizeof(_g4_t_v55)) : _g4_s33,
    _g4_s35 = (452u + sizeof(_g4_t_v56)) > _g4_s34 ? (452u + sizeof(_g4_t_v56)) : _g4_s34,
    _g4_s36 = (456u + sizeof(_g4_t_v57)) > _g4_s35 ? (456u + sizeof(_g4_t_v57)) : _g4_s35,
    _g4_s37 = (460u + sizeof(_g4_t_v58)) > _g4_s36 ? (460u + sizeof(_g4_t_v58)) : _g4_s36,
    _g4_s38 = (472u + sizeof(_g4_t_v59)) > _g4_s37 ? (472u + sizeof(_g4_t_v59)) : _g4_s37
  };
  alignas(16) uint8_t _g4_sf[_g4_s38];
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 4u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 8u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 12u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 16u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 80u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 208u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 336u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 340u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 344u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 348u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 352u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 356u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 360u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 364u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 368u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 372u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 376u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 380u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 384u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 388u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 392u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 396u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 400u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 408u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 412u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 416u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 420u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 424u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 428u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 432u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 436u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 440u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 444u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 448u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 452u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 456u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 460u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 472u);

  v59 = &a1;
  v1 = a1;
  memset(v25, 0, sizeof(v25));
  v2 = -a1[123];
  v25[13] = -a1[122];
  v3 = a1[131];
  v25[14] = v2;
  v4 = a1[132];
  v25[12] = -a1[121];
  v5 = a1[133];
  v24 = (float)(v3 * v3) + (float)(v3 * v3);
  v6 = (float)(v4 * v3) + (float)(v4 * v3);
  v7 = (float)(v5 * v5) + (float)(v5 * v5);
  v23 = (float)(v3 * v1[134]) + (float)(v3 * v1[134]);
  v8 = (float)(v3 * v5) + (float)(v3 * v5);
  v9 = v1[134] * v1[132];
  v10 = (float)(v1[132] * v5) + (float)(v1[132] * v5);
  v11 = (float)(v5 * v1[134]) + (float)(v5 * v1[134]);
  v25[0] = 1.0;
  v25[5] = 1.0;
  v25[10] = 1.0;
  v25[15] = 1.0;
  v22 = v9 + v9;
  v12 = -(float)((float)(a1[132] * a1[132]) + (float)(a1[132] * a1[132]));
  v26[0] = (float)(v12 - v7) + 1.0;
  v26[3] = 0.0;
  v26[7] = 0.0;
  memset(&v26[11], 0, 16);
  v26[1] = v11 + v6;
  v26[4] = v6 - v11;
  v26[5] = 1.0 - (float)(v7 + v24);
  v26[2] = v8 - v22;
  v26[6] = v23 + v10;
  v26[8] = v8 + v22;
  v26[9] = v10 - v23;
  v26[10] = (float)(v12 - v24) + 1.0;
  v26[15] = 1.0;
  sub_5F87C0(&v28, v26, v25);
  v26[19] = v31;
  v26[20] = v32;
  v26[21] = v33;
  v26[22] = v34;
  v26[23] = v35;
  v26[24] = v36;
  v26[25] = v37;
  v26[26] = v38;
  v26[27] = v39;
  v26[28] = v40;
  v26[29] = v41;
  v13 = v30;
  v14 = v29;
  v26[30] = v42;
  v26[16] = v28;
  v26[17] = v29;
  v26[18] = v30;
  v26[31] = v43;
  v1[135] = v28;
  v1[136] = v14;
  v15 = v31;
  v1[137] = v13;
  v1[138] = v15;
  v1[139] = v32;
  v1[140] = v33;
  v1[141] = v34;
  v1[142] = v35;
  v1[143] = v36;
  v1[144] = v37;
  v1[145] = v38;
  v1[146] = v39;
  v1[147] = v40;
  v1[148] = v41;
  v1[149] = v42;
  v1[150] = v43;
  memset(v27, 0, 0x40u);
  v16 = v1[125];
  v27[0] = 1.0;
  v27[5] = 1.0;
  v27[10] = 1.0;
  v27[15] = 1.0;
  v27[12] = v16;
  v27[13] = v1[126];
  v27[14] = v1[127];
  sub_5F87C0(v44, v27, v1 + 135);
  v27[18] = v45;
  v27[19] = v46;
  v27[20] = v47;
  v27[21] = v48;
  v27[22] = v49;
  v27[23] = v50;
  v27[24] = v51;
  v27[25] = v52;
  v27[26] = v53;
  v27[27] = v54;
  v27[28] = v55;
  v27[29] = v56;
  v17 = v44[1];
  v27[30] = v57;
  v18 = v58;
  v27[16] = v44[0];
  v1[135] = v44[0];
  v27[17] = v17;
  v27[31] = v18;
  v1[136] = v17;
  v1[137] = v45;
  v1[138] = v46;
  v1[139] = v47;
  v1[140] = v48;
  v1[141] = v49;
  v1[142] = v50;
  v1[143] = v51;
  v1[144] = v52;
  v1[145] = v53;
  v1[146] = v54;
  v1[147] = v55;
  v1[148] = v56;
  v1[149] = v57;
  v1[150] = v58;
  v19 = (glitch::scene::ISceneNode::Self *)G4_VCALL<int>(v1, 168);
  glitch::scene::ISceneNode::setAbsoluteTransformation(v19, (const glitch::core::CMatrix4<float> *)(v1 + 135));
  v20 = (glitch::scene::ISceneNode::Self *)G4_VCALL<int>(v1, 168);
  return (int)(uintptr_t)(glitch::scene::ISceneNode::updateAbsolutePosition(v20, true));
}

// ----------------------------------------------------------------------------
// Function: sub_646F10  (binary VA: 0x646f10)
// Original: sub_646F10
// ----------------------------------------------------------------------------
int sub_646F10(int a1, int *a2)
{
  int v3;
  uint32_t *v4;
  int v5;
  uint32_t *v6;
  glitch::scene::ISceneNode::Self *v7;
  glitch::scene::ISceneNode::Self *v8;
  int result;
  typedef void (*_g4_t_v10)(int, uint32_t **);
  typedef uint32_t *_g4_t_v11;
  typedef uint32_t _g4_t_v12[19];
  enum : size_t {
    _g4_s0 = 192u,
    _g4_s1 = (12u + sizeof(_g4_t_v10)) > _g4_s0 ? (12u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v11)) > _g4_s1 ? (28u + sizeof(_g4_t_v11)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v12)) > _g4_s2 ? (32u + sizeof(_g4_t_v12)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 12u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 28u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 32u);

  sub_6469C0((float *)a1);
  v3 = G4_VCALL<int>(a1, 168);
  v4 = (uint32_t *)G4_VCALL<int>(v3, 72);
  sub_622320(v12, v4);
  v5 = *a2;
  v10 = *(void (**)(int, uint32_t **))(*(uint32_t *)*a2 + 104);
  v6 = (uint32_t *)G4_VCALL<int>(a1, 168);
  sub_621930(&v11, v6);
  v10(v5, &v11);
  sub_5EDFE0(&v11);
  v7 = (glitch::scene::ISceneNode::Self *)G4_VCALL<int>(a1, 168);
  glitch::scene::ISceneNode::setAbsoluteTransformation(v7, (const glitch::core::CMatrix4<float> *)v12);
  v8 = (glitch::scene::ISceneNode::Self *)G4_VCALL<int>(a1, 168);
  result = (int)(uintptr_t)(glitch::scene::ISceneNode::updateAbsolutePosition(v8, true));
  *(uint8_t *)(a1 + 744) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_647010  (binary VA: 0x647010)
// Original: sub_647010
// ----------------------------------------------------------------------------
int sub_647010(int a1, int *a2)
{
  int v4;
  uint32_t *v5;
  int v6;
  uint32_t *v7;
  glitch::scene::ISceneNode::Self *v8;
  glitch::scene::ISceneNode::Self *v9;
  int result;
  typedef void (*_g4_t_v11)(int, uint32_t **);
  typedef uint32_t *_g4_t_v12;
  typedef uint32_t _g4_t_v13[19];
  enum : size_t {
    _g4_s0 = 192u,
    _g4_s1 = (12u + sizeof(_g4_t_v11)) > _g4_s0 ? (12u + sizeof(_g4_t_v11)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v12)) > _g4_s1 ? (28u + sizeof(_g4_t_v12)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v13)) > _g4_s2 ? (32u + sizeof(_g4_t_v13)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 12u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 28u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 32u);

  sub_6469C0((float *)a1);
  v4 = G4_VCALL<int>(a1, 168);
  v5 = (uint32_t *)G4_VCALL<int>(v4, 72);
  sub_622320(v13, v5);
  v6 = *a2;
  v11 = *(void (**)(int, uint32_t **))(*(uint32_t *)v6 + 104);
  v7 = (uint32_t *)G4_VCALL<int>(a1, 168);
  sub_621930(&v12, v7);
  v11(v6, &v12);
  sub_5EDFE0(&v12);
  v8 = (glitch::scene::ISceneNode::Self *)G4_VCALL<int>(a1, 168);
  glitch::scene::ISceneNode::setAbsoluteTransformation(v8, (const glitch::core::CMatrix4<float> *)v13);
  v9 = (glitch::scene::ISceneNode::Self *)G4_VCALL<int>(a1, 168);
  result = (int)(uintptr_t)(glitch::scene::ISceneNode::updateAbsolutePosition(v9, true));
  *(uint8_t *)(a1 + 744) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_647100  (binary VA: 0x647100)
// Original: sub_647100
// ----------------------------------------------------------------------------
uint32_t * sub_647100(int a1, float *a2, uint32_t *a3)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_647100)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_6476C0  (binary VA: 0x6476c0)
// Original: sub_6476C0
// ----------------------------------------------------------------------------
int sub_6476C0(int a1, float *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_6476c0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_648720  (binary VA: 0x648720)
// Original: sub_648720
// ----------------------------------------------------------------------------
int * sub_648720(int a1, int a2)
{
  return (int *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_648720)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_648B10  (binary VA: 0x648b10)
// Original: sub_648B10
// ----------------------------------------------------------------------------
int sub_648B10(int a1, float *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_648b10)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_64A950  (binary VA: 0x64a950)
// Original: sub_64A950
// ----------------------------------------------------------------------------
int sub_64A950(int a1, uint32_t *a2)
{
  typedef uint32_t _g4_t_v3[16];
  typedef float _g4_t_v4[32];
  typedef float _g4_t_v5[19];
  enum : size_t {
    _g4_s0 = 336u,
    _g4_s1 = (0u + sizeof(_g4_t_v3)) > _g4_s0 ? (0u + sizeof(_g4_t_v3)) : _g4_s0,
    _g4_s2 = (64u + sizeof(_g4_t_v4)) > _g4_s1 ? (64u + sizeof(_g4_t_v4)) : _g4_s1,
    _g4_s3 = (192u + sizeof(_g4_t_v5)) > _g4_s2 ? (192u + sizeof(_g4_t_v5)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v3 &v3 = *reinterpret_cast<_g4_t_v3 *>(_g4_sf + 0u);
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 64u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 192u);

  *(uint8_t *)(a1 + 728) = 0;
  *(uint32_t *)(a1 + 540) = *a2;
  *(uint32_t *)(a1 + 544) = a2[1];
  *(uint32_t *)(a1 + 548) = a2[2];
  *(uint32_t *)(a1 + 552) = a2[3];
  *(uint32_t *)(a1 + 556) = a2[4];
  *(uint32_t *)(a1 + 560) = a2[5];
  *(uint32_t *)(a1 + 564) = a2[6];
  *(uint32_t *)(a1 + 568) = a2[7];
  *(uint32_t *)(a1 + 572) = a2[8];
  *(uint32_t *)(a1 + 576) = a2[9];
  *(uint32_t *)(a1 + 580) = a2[10];
  *(uint32_t *)(a1 + 584) = a2[11];
  *(uint32_t *)(a1 + 588) = a2[12];
  *(uint32_t *)(a1 + 592) = a2[13];
  *(uint32_t *)(a1 + 596) = a2[14];
  *(uint32_t *)(a1 + 600) = a2[15];
  memset(v3, 0, sizeof(v3));
  memset(v4, 0, 0x40u);
  v4[0] = 1.0;
  v4[5] = 1.0;
  v4[10] = 1.0;
  v4[15] = 1.0;
  v4[12] = *(float *)(a1 + 484);
  v4[13] = *(float *)(a1 + 488);
  v4[14] = *(float *)(a1 + 492);
  sub_5F87C0(v5, (float *)(a1 + 540), v4);
  std::memcpy(v3, v5, sizeof(v3));
  *(float *)(a1 + 500) = v5[12];
  *(uint32_t *)(a1 + 504) = v3[13];
  *(uint32_t *)(a1 + 508) = v3[14];
  sub_6544F0(a1 + 524, a1 + 540);
  return sub_6469C0((float *)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_64AB70  (binary VA: 0x64ab70)
// Original: sub_64AB70
// ----------------------------------------------------------------------------
int sub_64AB70(int a1, int a2, int a3, float *a4)
{
  uint32_t *v4;
  int v5;
  void *v6;
  int v7;
  int v8;
  int v9;
  uint32_t *v10;
  float v11;
  typedef void (*_g4_t_v13)(int, uint32_t **);
  typedef uint32_t *_g4_t_v14;
  typedef float _g4_t_v15[3];
  typedef uint32_t _g4_t_v16[3];
  typedef uint32_t _g4_t_v17[3];
  typedef uint32_t _g4_t_v18[32];
  typedef float _g4_t_v19[32];
  typedef float _g4_t_v20;
  typedef float _g4_t_v21;
  typedef float _g4_t_v22;
  typedef float _g4_t_v23;
  typedef float _g4_t_v24;
  typedef float _g4_t_v25;
  typedef float _g4_t_v26;
  typedef float _g4_t_v27;
  typedef float _g4_t_v28;
  typedef float _g4_t_v29;
  typedef float _g4_t_v30;
  typedef float _g4_t_v31;
  typedef float _g4_t_v32;
  typedef float _g4_t_v33;
  typedef float _g4_t_v34;
  typedef float _g4_t_v35;
  enum : size_t {
    _g4_s0 = 480u,
    _g4_s1 = (12u + sizeof(_g4_t_v13)) > _g4_s0 ? (12u + sizeof(_g4_t_v13)) : _g4_s0,
    _g4_s2 = (24u + sizeof(_g4_t_v14)) > _g4_s1 ? (24u + sizeof(_g4_t_v14)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v15)) > _g4_s2 ? (28u + sizeof(_g4_t_v15)) : _g4_s2,
    _g4_s4 = (40u + sizeof(_g4_t_v16)) > _g4_s3 ? (40u + sizeof(_g4_t_v16)) : _g4_s3,
    _g4_s5 = (52u + sizeof(_g4_t_v17)) > _g4_s4 ? (52u + sizeof(_g4_t_v17)) : _g4_s4,
    _g4_s6 = (64u + sizeof(_g4_t_v18)) > _g4_s5 ? (64u + sizeof(_g4_t_v18)) : _g4_s5,
    _g4_s7 = (192u + sizeof(_g4_t_v19)) > _g4_s6 ? (192u + sizeof(_g4_t_v19)) : _g4_s6,
    _g4_s8 = (320u + sizeof(_g4_t_v20)) > _g4_s7 ? (320u + sizeof(_g4_t_v20)) : _g4_s7,
    _g4_s9 = (324u + sizeof(_g4_t_v21)) > _g4_s8 ? (324u + sizeof(_g4_t_v21)) : _g4_s8,
    _g4_s10 = (328u + sizeof(_g4_t_v22)) > _g4_s9 ? (328u + sizeof(_g4_t_v22)) : _g4_s9,
    _g4_s11 = (332u + sizeof(_g4_t_v23)) > _g4_s10 ? (332u + sizeof(_g4_t_v23)) : _g4_s10,
    _g4_s12 = (336u + sizeof(_g4_t_v24)) > _g4_s11 ? (336u + sizeof(_g4_t_v24)) : _g4_s11,
    _g4_s13 = (340u + sizeof(_g4_t_v25)) > _g4_s12 ? (340u + sizeof(_g4_t_v25)) : _g4_s12,
    _g4_s14 = (344u + sizeof(_g4_t_v26)) > _g4_s13 ? (344u + sizeof(_g4_t_v26)) : _g4_s13,
    _g4_s15 = (348u + sizeof(_g4_t_v27)) > _g4_s14 ? (348u + sizeof(_g4_t_v27)) : _g4_s14,
    _g4_s16 = (352u + sizeof(_g4_t_v28)) > _g4_s15 ? (352u + sizeof(_g4_t_v28)) : _g4_s15,
    _g4_s17 = (356u + sizeof(_g4_t_v29)) > _g4_s16 ? (356u + sizeof(_g4_t_v29)) : _g4_s16,
    _g4_s18 = (360u + sizeof(_g4_t_v30)) > _g4_s17 ? (360u + sizeof(_g4_t_v30)) : _g4_s17,
    _g4_s19 = (364u + sizeof(_g4_t_v31)) > _g4_s18 ? (364u + sizeof(_g4_t_v31)) : _g4_s18,
    _g4_s20 = (368u + sizeof(_g4_t_v32)) > _g4_s19 ? (368u + sizeof(_g4_t_v32)) : _g4_s19,
    _g4_s21 = (372u + sizeof(_g4_t_v33)) > _g4_s20 ? (372u + sizeof(_g4_t_v33)) : _g4_s20,
    _g4_s22 = (376u + sizeof(_g4_t_v34)) > _g4_s21 ? (376u + sizeof(_g4_t_v34)) : _g4_s21,
    _g4_s23 = (380u + sizeof(_g4_t_v35)) > _g4_s22 ? (380u + sizeof(_g4_t_v35)) : _g4_s22
  };
  alignas(16) uint8_t _g4_sf[_g4_s23];
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 12u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 24u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 28u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 40u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 52u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 64u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 192u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 320u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 324u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 328u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 332u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 336u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 340u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 344u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 348u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 352u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 356u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 360u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 364u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 368u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 372u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 376u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 380u);

  v4 = (uint32_t *)(*(int (**)(uint32_t))(**(uint32_t **)(*(uint32_t *)(a1 + 40) + 36) + 72))(*(uint32_t *)(*(uint32_t *)(a1 + 40) + 36));
  sub_622320(v18, v4);
  v5 = sub_656550(*(uint32_t *)(a1 + 36));
  v6 = *(void **)(v5 + 1172);
  if ( v6 != nullptr )
    opDelete(v6);
  v7 = opNew(0x10u);
  *(uint8_t *)(v7 + 4) = 0;
  *(uint32_t *)(v7 + 8) = 0;
  *(uint32_t *)v7 = (uint32_t)(uintptr_t)(&off_204B828);
  *(uint32_t *)(v5 + 1172) = v7;
  *(uint32_t *)(v7 + 12) = v5;
  if ( G4_VCALL<int>(v5, 168) != 0 )
  {
    v8 = sub_655B90();
    v9 = sub_5B9810(v8);
    v13 = *(void (**)(int, uint32_t **))(*(uint32_t *)v9 + 104);
    v10 = (uint32_t *)G4_VCALL<int>(v5, 168);
    sub_621930(&v14, v10);
    v13(v9, &v14);
    sub_5EDFE0(&v14);
  }
  std::memcpy((void *)(v5 + 540), v18, 64);
  *(uint8_t *)(v5 + 728) = 0;
  memset(&v18[16], 0, 0x40u);
  memset(v19, 0, 0x40u);
  v19[12] = *(float *)(v5 + 484);
  v19[13] = *(float *)(v5 + 488);
  v19[14] = *(float *)(v5 + 492);
  v19[0] = 1.0;
  v19[5] = 1.0;
  v19[10] = 1.0;
  v19[15] = 1.0;
  sub_5F87C0(&v20, (float *)(v5 + 540), v19);
  v19[19] = v23;
  v19[20] = v24;
  v19[21] = v25;
  v19[22] = v26;
  v19[23] = v27;
  v19[24] = v28;
  v19[25] = v29;
  v19[26] = v30;
  v19[27] = v31;
  v19[28] = v32;
  v19[29] = v33;
  v19[30] = v34;
  v19[17] = v21;
  v19[16] = v20;
  v19[18] = v22;
  v19[31] = v35;
  *(float *)&v18[16] = v20;
  *(float *)&v18[17] = v21;
  *(float *)&v18[18] = v22;
  *(float *)&v18[20] = v24;
  *(float *)&v18[19] = v23;
  *(float *)&v18[22] = v26;
  *(float *)&v18[21] = v25;
  *(float *)&v18[24] = v28;
  *(float *)&v18[23] = v27;
  *(float *)&v18[26] = v30;
  *(float *)&v18[25] = v29;
  *(float *)&v18[28] = v32;
  *(float *)&v18[27] = v31;
  *(float *)&v18[30] = v34;
  *(float *)&v18[29] = v33;
  *(float *)(v5 + 500) = v32;
  v11 = v35;
  *(uint32_t *)(v5 + 504) = v18[29];
  *(float *)&v18[31] = v11;
  *(uint32_t *)(v5 + 508) = v18[30];
  sub_6544F0(v5 + 524, v5 + 540);
  sub_6469C0((float *)v5);
  v15[0] = 0.0;
  v15[1] = -1.0;
  v15[2] = 0.0;
  sub_5EB5D0(v5 + 524, v15, a4);
  v17[0] = 0;
  v17[1] = -1054867456;
  v17[2] = 0;
  sub_654730(v16, v5 + 524, v17);
  *(uint32_t *)(v5 + 680) = v16[0];
  *(uint32_t *)(v5 + 684) = v16[1];
  *(uint32_t *)(v5 + 688) = v16[2];
  *(uint32_t *)(v5 + 740) = a2;
  G4_VCALL<void>(v5, 112, 1, v17);
  return (*(int (**)(uint32_t, uint32_t))(**(uint32_t **)(*(uint32_t *)(a1 + 40) + 36) + 76))(
           *(uint32_t *)(*(uint32_t *)(a1 + 40) + 36),
           0);
}

// ----------------------------------------------------------------------------
// Function: sub_64B050  (binary VA: 0x64b050)
// Original: sub_64B050
// ----------------------------------------------------------------------------
int sub_64B050(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_64b050)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_64BF30  (binary VA: 0x64bf30)
// Original: sub_64BF30
// ----------------------------------------------------------------------------
int sub_64BF30(int a1)
{
  sub_64B050(a1);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_64BF50  (binary VA: 0x64bf50)
// Original: sub_64BF50
// ----------------------------------------------------------------------------
int sub_64BF50(int a1, int a2)
{
  uint32_t *v2;
  uint32_t *v3;
  void *v4;
  int v5;
  uint32_t *v6;
  typedef void (*_g4_t_v8)(int, uint32_t **);
  typedef uint32_t *_g4_t_v9;
  typedef uint32_t *_g4_t_v10;
  typedef uint32_t *_g4_t_v11;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (0u + sizeof(_g4_t_v8)) > _g4_s0 ? (0u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v9)) > _g4_s1 ? (8u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v10)) > _g4_s2 ? (12u + sizeof(_g4_t_v10)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v11)) > _g4_s3 ? (16u + sizeof(_g4_t_v11)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 0u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 8u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 12u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 16u);

  sub_C1A3E0(a1, (int)(uintptr_t)("LevelObject"));
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_204BA48);
  *(uint32_t *)(a1 + 12) = ((uint32_t)(uintptr_t)&off_204BBC4);
  *(uint32_t *)(a1 + 460) = 0;
  g4_std::string::construct_copy(a1 + 464, a2 + 464);
  *(uint32_t *)(a1 + 468) = *(uint32_t *)(a2 + 468);
  *(uint32_t *)(a1 + 472) = *(uint32_t *)(a2 + 472);
  *(uint32_t *)(a1 + 476) = *(uint32_t *)(a2 + 476);
  *(uint32_t *)(a1 + 488) = -1;
  *(uint32_t *)(a1 + 492) = -1;
  *(uint32_t *)(a1 + 496) = 0;
  *(uint32_t *)(a1 + 500) = 0;
  *(uint32_t *)(a1 + 504) = 0;
  *(uint32_t *)(a1 + 508) = 0;
  *(uint32_t *)(a1 + 512) = 0;
  *(uint32_t *)(a1 + 484) = ((uint32_t)(uintptr_t)&off_208D8A8);
  *(uint32_t *)(a1 + 516) = *(uint32_t *)(a2 + 516);
  *(uint32_t *)(a1 + 520) = *(uint32_t *)(a2 + 520);
  *(uint32_t *)(a1 + 524) = *(uint32_t *)(a2 + 524);
  *(uint32_t *)(a1 + 528) = *(uint32_t *)(a2 + 528);
  *(uint32_t *)(a1 + 532) = *(uint32_t *)(a2 + 532);
  *(uint32_t *)(a1 + 536) = *(uint32_t *)(a2 + 536);
  *(uint32_t *)(a1 + 548) = (uint32_t)(uintptr_t)(&dword_213B814);
  *(uint32_t *)(a1 + 552) = (uint32_t)(uintptr_t)(&dword_213B814);
  *(uint32_t *)(a1 + 556) = *(uint32_t *)(a2 + 556);
  *(uint32_t *)(a1 + 560) = *(uint32_t *)(a2 + 560);
  *(uint32_t *)(a1 + 564) = *(uint32_t *)(a2 + 564);
  *(uint32_t *)(a1 + 572) = *(uint32_t *)(a2 + 572);
  *(uint8_t *)(a1 + 576) = *(uint8_t *)(a2 + 576);
  *(uint32_t *)(a1 + 580) = *(uint32_t *)(a2 + 580);
  *(uint32_t *)(a1 + 584) = *(uint32_t *)(a2 + 584);
  *(uint32_t *)(a1 + 588) = *(uint32_t *)(a2 + 588);
  *(uint32_t *)(a1 + 592) = *(uint32_t *)(a2 + 592);
  *(uint32_t *)(a1 + 596) = *(uint32_t *)(a2 + 596);
  *(uint32_t *)(a1 + 600) = *(uint32_t *)(a2 + 600);
  *(uint32_t *)(a1 + 604) = *(uint32_t *)(a2 + 604);
  *(uint32_t *)(a1 + 64) = *(uint32_t *)(a2 + 64);
  *(uint32_t *)(a1 + 168) = *(uint32_t *)(a2 + 168);
  g4_std::string::assign_str(a1 + 172, a2 + 172);
  *(uint32_t *)(a1 + 176) = *(uint32_t *)(a2 + 176);
  (*(void (**)(uint32_t **, int))(**(uint32_t **)(a2 + 72) + 224))(&v9, (int)(uintptr_t)(*(uint32_t **)(a2 + 72)));
  v2 = nullptr;
  v11 = v9;
  if ( v9 != nullptr )
  {
    __sync_add_and_fetch((uint32_t *)((char *)v9 + *(uint32_t *)(*v9 - 16) + 4), 1u);
    v2 = v11;
  }
  v3 = *(uint32_t **)(a1 + 72);
  *(uint32_t *)(a1 + 72) = (uint32_t)(uintptr_t)(v2);
  v11 = v3;
  sub_5EDFE0(&v11);
  sub_5EDFE0(&v9);
  sub_64B050(a1);
  if ( byte_20D4D70 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4D70) != 0 )
  {
    sub_5BEF40((int)(uintptr_t)(&unk_20D4D80));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4D70);
    __cxa_atexit((void (*)(void *))sub_5BEE10, &unk_20D4D80, &unk_20D1280);
  }
  v4 = nullptr;
  if ( byte_20D4D84 == 0 )
    v4 = &unk_20D4D80;
  v5 = sub_5B9810((int)(uintptr_t)(v4));
  v8 = *(void (**)(int, uint32_t **))(*(uint32_t *)v5 + 104);
  v6 = (uint32_t *)sub_C11040(a1);
  sub_621930(&v10, v6);
  v8(v5, &v10);
  sub_5EDFE0(&v10);
  return sub_C10F90(a1, 3, 1);
}

// ----------------------------------------------------------------------------
// Function: sub_64C270  (binary VA: 0x64c270)
// Original: sub_64C270
// ----------------------------------------------------------------------------
int sub_64C270(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_64c270)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_64C700  (binary VA: 0x64c700)
// Original: sub_64C700
// ----------------------------------------------------------------------------
int sub_64C700()
{
  int v0;
  int v1;
  int *v2;
  int *v3;
  int v4;

  v0 = sub_5BC940();
  v1 = v0;
  if ( v0 != 0 )
  {
    g4_std::Rb_tree_int_pair_int_const_bool_c1a45c::M_erase(
      v0 + 44,
      *(void **)(v0 + 52));
    *(uint32_t *)(v1 + 52) = 0;
    *(uint32_t *)(v1 + 56) = v1 + 48;
    *(uint32_t *)(v1 + 60) = v1 + 48;
    *(uint32_t *)(v1 + 64) = 0;
    g4_std::Rb_tree_int_pair_int_const_Analo_5877fa::M_erase(
      v1 + 68,
      *(void **)(v1 + 76));
    *(uint32_t *)(v1 + 76) = 0;
    *(uint32_t *)(v1 + 80) = v1 + 72;
    *(uint32_t *)(v1 + 84) = v1 + 72;
    *(uint32_t *)(v1 + 88) = 0;
  }
  dword_20D57C0 = 3;
  dword_20D57B0 = 0;
  dword_20D57A0 = 200;
  v2 = sub_5EE750();
  sub_82A420(v2, 1, 0);
  v3 = sub_5EE750();
  sub_82AAB0(v3);
  *(uint8_t *)(dword_20DDDC0 + 889) = 1;
  v4 = sub_655B90();
  return sub_5B98A0(v4);
}

// ----------------------------------------------------------------------------
// Function: sub_64C7E0  (binary VA: 0x64c7e0)
// Original: sub_64C7E0
// ----------------------------------------------------------------------------
int sub_64C7E0()
{
  return (int)reinterpret_cast<uint32_t (*)()>(&g4r_64c7e0)();
}

// ----------------------------------------------------------------------------
// Function: sub_64C890  (binary VA: 0x64c890)
// Original: sub_64C890
// ----------------------------------------------------------------------------
int sub_64C890(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_64c890)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_64CAC0  (binary VA: 0x64cac0)
// Original: sub_64CAC0
// ----------------------------------------------------------------------------
int sub_64CAC0(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_64cac0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_64D8C0  (binary VA: 0x64d8c0)
// Original: sub_64D8C0
// ----------------------------------------------------------------------------
char sub_64D8C0(int a1)
{
  return (char)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_64d8c0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_64EF10  (binary VA: 0x64ef10)
// Original: sub_64EF10
// ----------------------------------------------------------------------------
uint32_t * sub_64EF10(uint32_t *a1, int a2, int *a3, int *a4)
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
// Function: sub_64F030  (binary VA: 0x64f030)
// Original: sub_64F030
// ----------------------------------------------------------------------------
int sub_64F030(int a1, int *a2)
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
    sub_64EF10(v12, 0, v11, a2);
LABEL_13:
    v9 = v12[0];
    *(uint8_t *)(a1 + 4) = 1;
    *(uint32_t *)a1 = v9;
    return a1;
  }
LABEL_10:
  if ( (int *)dword_20D7CE4 == v3 )
  {
    sub_64EF10(v12, 0, v3, a2);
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
// Function: sub_64F110  (binary VA: 0x64f110)
// Original: sub_64F110
// ----------------------------------------------------------------------------
int sub_64F110(int a1, int a2)
{
  int result;
  char *s;
  float v4; // xmm3_4
  int v5;
  int v6;
  float v7; // xmm1_4
  float v8; // xmm0_4
  float v9; // xmm4_4
  float v10; // xmm0_4
  int v11;
  int v12;
  float v13;

  result = a2;
  if ( *(uint32_t *)a1 != a2 )
  {
    *(uint32_t *)a1 = a2;
    s = "Set1";
    if ( a2 != 1 )
    {
      s = "Set0";
      if ( a2 == 2 )
        s = "Set2";
    }
    v11 = dword_20D9E70;
    v4 = *(float *)(v11 + 20 * sub_5A5890(s, 0x71EEAB61u) + 8);
    v12 = dword_20D9E70;
    v5 = sub_5A5890(s, 0x71EEAB61u);
    v6 = dword_20D9E70;
    v13 = *(float *)(v12 + 20 * v5 + 12);
    result = 5 * sub_5A5890(s, 0x71EEAB61u);
    v7 = *(float *)(v6 + 4 * result + 16);
    *(float *)(a1 + 4) = v4;
    *(float *)(a1 + 8) = v13;
    *(float *)(a1 + 12) = v7;
    v8 = (float)((float)(v13 * v13) + (float)(v4 * v4)) + (float)(v7 * v7);
    if ( v8 != 0.0 )
    {
      v9 = 1.0 / fsqrt(v8);
      v10 = (float)((float)((float)(v8 * v9) * v9) + -3.0) * (float)(v9 * -0.5);
      *(float *)(a1 + 4) = v4 * v10;
      *(float *)(a1 + 8) = v13 * v10;
      *(float *)(a1 + 12) = v10 * v7;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_64F270  (binary VA: 0x64f270)
// Original: sub_64F270
// ----------------------------------------------------------------------------
long double sub_64F270(int a1, float *a2, int a3)
{
  float v3; // xmm0_4
  float v4; // xmm6_4
  float v5; // xmm5_4
  float v6; // xmm4_4
  float v7; // xmm2_4
  float v8; // xmm1_4
  float v9; // xmm0_4
  int v10;
  float v11; // xmm1_4
  float v12; // xmm0_4
  char *v13;
  char *v14;
  int v15;
  int v16;
  typedef char *_g4_t_v18;
  typedef float _g4_t_v19;
  typedef float _g4_t_v20;
  typedef int _g4_t_v21;
  typedef char *_g4_t_v22;
  typedef char *_g4_t_v23;
  typedef char *_g4_t_v24;
  typedef char *_g4_t_v25;
  typedef int _g4_t_v26;
  typedef uint32_t _g4_t_v27[5];
  typedef float _g4_t_v28[14];
  enum : size_t {
    _g4_s0 = 192u,
    _g4_s1 = (4u + sizeof(_g4_t_v18)) > _g4_s0 ? (4u + sizeof(_g4_t_v18)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v19)) > _g4_s1 ? (12u + sizeof(_g4_t_v19)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v20)) > _g4_s2 ? (16u + sizeof(_g4_t_v20)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v21)) > _g4_s3 ? (20u + sizeof(_g4_t_v21)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v22)) > _g4_s4 ? (24u + sizeof(_g4_t_v22)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v23)) > _g4_s5 ? (28u + sizeof(_g4_t_v23)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v24)) > _g4_s6 ? (32u + sizeof(_g4_t_v24)) : _g4_s6,
    _g4_s8 = (36u + sizeof(_g4_t_v25)) > _g4_s7 ? (36u + sizeof(_g4_t_v25)) : _g4_s7,
    _g4_s9 = (40u + sizeof(_g4_t_v26)) > _g4_s8 ? (40u + sizeof(_g4_t_v26)) : _g4_s8,
    _g4_s10 = (48u + sizeof(_g4_t_v27)) > _g4_s9 ? (48u + sizeof(_g4_t_v27)) : _g4_s9,
    _g4_s11 = (68u + sizeof(_g4_t_v28)) > _g4_s10 ? (68u + sizeof(_g4_t_v28)) : _g4_s10
  };
  alignas(16) uint8_t _g4_sf[_g4_s11];
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 4u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 12u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 16u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 20u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 24u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 28u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 32u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 36u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 40u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 48u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 68u);

  v3 = 1.0;
  if ( *(uint8_t *)(a1 + 16) != 0 )
  {
    if ( a3 != -1 )
      sub_64F110(a1, a3);
    v27[0] = 3;
    v27[1] = 1;
    v27[2] = 1;
    v27[3] = 1;
    v27[4] = 1;
    v21 = 0;
    v19 = 0.0;
    v20 = 0.0;
    while ( 1 )
    {
      if ( v21 == 2 )
      {
        v6 = 10000.0;
        v5 = 10000.0;
        v4 = 0.0;
        goto LABEL_9;
      }
      if ( v21 > 2 )
      {
        if ( v21 == 3 )
        {
          v6 = 10000.0;
          v5 = 0.0;
          v4 = 10000.0;
          goto LABEL_9;
        }
        if ( v21 == 4 )
        {
          v5 = -10000.0;
          v6 = 10000.0;
          v4 = -10000.0;
          goto LABEL_9;
        }
      }
      else if ( v21 == 1 )
      {
        v5 = 0.0;
        v6 = 10000.0;
        v4 = 0.0;
        goto LABEL_9;
      }
      v4 = 10000.0 * *(float *)(a1 + 4);
      v5 = 10000.0 * *(float *)(a1 + 8);
      v6 = 10000.0 * *(float *)(a1 + 12);
LABEL_9:
      v7 = *a2;
      LODWORD(v28[0]) = (uint32_t)(uintptr_t)(&off_204B138);
      v8 = a2[1];
      v28[1] = 0.0;
      v9 = a2[2];
      LODWORD(v28[2]) = 16;
      LOBYTE(v28[3]) = 1;
      v28[5] = v7;
      v28[6] = v8;
      v28[4] = 0.0;
      v24 = nullptr;
      v25 = nullptr;
      v26 = 0;
      v28[7] = v9 + 100.0;
      v28[10] = v9 + v6;
      v28[8] = v7 + v4;
      v28[9] = v8 + v5;
      v10 = sub_6645E0(a2);
      if ( G4_VCALL<uint8_t>(v10, 52, v28, &v24) != 0 )
      {
        v11 = (float)(int)v27[v21];
        v12 = 0.0;
      }
      else
      {
        v12 = (float)(int)v27[v21];
        v11 = v12;
      }
      v22 = v25;
      v23 = v24;
      v20 = v12 + v20;
      v19 = v11 + v19;
      if ( v25 != v24 )
      {
        v13 = v24;
        v14 = v24 + 4;
        do
        {
          v15 = v13 - v23;
          v16 = *(uint32_t *)&v14[v13 - v23];
          if ( v16 != 0 )
          {
            v18 = v14;
            sub_5459F0((int)(uintptr_t)(v13 + 4), v16 + 4);
            v14 = v18;
          }
          v13 += 84;
          *(uint32_t *)&v14[v15] = 0;
        }
        while ( v22 != v13 );
        v23 = v24;
      }
      if ( v23 != nullptr )
        opDelete(v23);
      if ( ++v21 == 5 )
        return (float)(v20 / v19);
    }
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: sub_64F550  (binary VA: 0x64f550)
// Original: sub_64F550
// ----------------------------------------------------------------------------
bool sub_64F550(int a1, char **a2)
{
  int v2;
  int v3;
  bool result;
  int v5;

  v3 = sub_5A5890(*a2, 0x1A6EB70Au);
  result = false;
  if ( v3 >= 0 && v3 < (unsigned int)dword_20D9980 )
  {
    v5 = (int)(uintptr_t)(sub_655F30(v2));
    return sub_633950(v5, v3) == 3;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_64F5D0  (binary VA: 0x64f5d0)
// Original: sub_64F5D0
// ----------------------------------------------------------------------------
void sub_64F5D0(int a1, int a2)
{
  int v2;
  const char *v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  glitch::os::Timer::Self *v10;
  int *v11;
  int *v12;
  int *v13;
  typedef void *_g4_t_v14;
  typedef int _g4_t_v15[4];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v14)) > _g4_s0 ? (12u + sizeof(_g4_t_v14)) : _g4_s0,
    _g4_s2 = (27u + sizeof(_g4_t_v15)) > _g4_s1 ? (27u + sizeof(_g4_t_v15)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 12u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 27u);

  if ( (dword_20D5690 & 6) == 0 && a2 != -1 )
  {
    if ( a2 == 11 )
    {
      v10 = (glitch::os::Timer::Self *)sub_8F0680(v2);
      sub_9110D0(v10);
    }
    if ( byte_20D5AB0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5AB0) != 0 )
    {
      grapher::ActorContext::Construct((grapher::ActorContext::Self *)&unk_20D5AC0, "StoryManager");
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5AB0);
      __cxa_atexit((void (*)(void *))grapher::ActorContext::Destroy, &unk_20D5AC0, &unk_20D1280);
    }
    grapher::ActorContext::Reset((grapher::ActorContext::Self *)&unk_20D5AC0);
    *(uint32_t *)(a1 + 36) = (uint32_t)(uintptr_t)(&unk_20D5AC0);
    if ( a2 >= 0 && a2 < (unsigned int)dword_20D9980 )
      sub_6249C0(a1, a2);
    if ( a2 == sub_5A5890("c1m02", 0x1A6EB70Au) )
    {
      if ( (uint8_t)sub_B9EDF0(dword_20DDDC0) != 0 )
      {
        v12 = sub_5EE750();
        sub_82D430(v12, 1);
        v13 = sub_5EE750();
        sub_82D450(v13, 1);
      }
      if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
      {
        sub_5B3AF0((int)(uintptr_t)(&dword_20D4A60));
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
        __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
      }
      v11 = nullptr;
      if ( byte_20D4A64 == 0 )
        v11 = (int *)(&dword_20D4A60);
      v14 = (void *)sub_5C8D90(v11, "C1M02_B_CustomCameraMarker", 0);
      g4_std::string::construct_from_cstr((int)(uintptr_t)(v15) + 1, "c1m02_b.bdae", (int)(uintptr_t)(v15));
      sub_845700((char *)v15 + 1, v14);
      g4_std::string::Destroy((char *)v15 + 1);
    }
    v3 = **(const char ***)(dword_20D9970 + 164 * a2 + 120);
    if ( v3 != nullptr && *v3 != 0 )
    {
      if ( byte_20D5B50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5B50) != 0 )
        sub_61FA40();
      grapher::ActorManager::FireManualEvent(
        (grapher::ActorManager::Self *)&unk_20D5B60,
        v3,
        (grapher::ActorContext::Self *)&unk_20D5AC0);
    }
    g4_std_compat::string_assign(a1 + 124, &unk_1B15112, 0);
    *(uint8_t *)(a1 + 450) = 0;
    v5 = sub_8F0680(v4);
    v6 = sub_8F2280(v5);
    if ( v6 != 0 )
      sub_87B210(v6, 0);
    if ( sub_8F0680(v7) != 0 && *(uint8_t *)(dword_20D9970 + 164 * a2 + 136) != 0 )
    {
      v9 = sub_8F0680(v8);
      sub_92D320(v9);
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_64F8F0  (binary VA: 0x64f8f0)
// Original: sub_64F8F0
// ----------------------------------------------------------------------------
char sub_64F8F0(int a1, long double a2, int a3)
{
  return (char)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_64f8f0)((uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_64FCF0  (binary VA: 0x64fcf0)
// Original: sub_64FCF0
// ----------------------------------------------------------------------------
int sub_64FCF0(int a1, int a2, int a3)
{
  return sub_64FD00(a1 - 4, a2, a3);
}

// ----------------------------------------------------------------------------
// Function: sub_64FD00  (binary VA: 0x64fd00)
// Original: sub_64FD00
// ----------------------------------------------------------------------------
char sub_64FD00(int a1, long double a2, int a3, int a4, int a5)
{
  int v5;
  int *v6;
  int v7;
  char *v8;
  void *v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  uint32_t *v16;
  int v17;
  void *v18;
  int *v19;
  int *v20;
  int v21;
  int v22;
  int *v23;
  uint32_t *v24;
  uint32_t *v25;
  bool v26;
  int v27;
  typedef g4_cxa_guard_t *_g4_t_v29;
  typedef int _g4_t_v30;
  typedef int _g4_t_v31;
  typedef int _g4_t_v32[4];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v29)) > _g4_s0 ? (12u + sizeof(_g4_t_v29)) : _g4_s0,
    _g4_s2 = (22u + sizeof(_g4_t_v30)) > _g4_s1 ? (22u + sizeof(_g4_t_v30)) : _g4_s1,
    _g4_s3 = (24u + sizeof(_g4_t_v31)) > _g4_s2 ? (24u + sizeof(_g4_t_v31)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v32)) > _g4_s3 ? (28u + sizeof(_g4_t_v32)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 12u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 22u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 24u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 28u);

  LOBYTE(v5) = a5;
  if ( a4 == 16 )
    goto LABEL_9;
  if ( a5 == 8 )
  {
    if ( *(uint32_t *)(*(uint32_t *)((char *)sub_655F30(a1) + 52) + 36) != -1 )
    {
      v16 = (uint32_t *)sub_655F30(v15);
      sub_63EA30(v16, 1, v17, a2);
      if ( byte_20D5DC0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5DC0) != 0 )
      {
        sub_8078F0(&unk_20D5DC8);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5DC0);
        __cxa_atexit((void (*)(void *))sub_7F62A0, &unk_20D5DC8, &unk_20D1280);
      }
      v18 = nullptr;
      if ( byte_20D5DCC == 0 )
        v18 = &unk_20D5DC8;
      sub_807E80(v18, 1, 1);
      if ( byte_20D33C0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D33C0) != 0 )
      {
        sub_55B1B0((int)(uintptr_t)(&dword_20D33E0));
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D33C0);
        __cxa_atexit((void (*)(void *))sub_5785F0, &dword_20D33E0, &unk_20D1280);
      }
      v19 = nullptr;
      if ( byte_20D33E4 == 0 )
        v19 = (int *)(&dword_20D33E0);
      sub_55C4F0((int)(uintptr_t)(v19), 0);
    }
    if ( byte_20D5DA0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5DA0) != 0 )
    {
      sub_9BA6C0(&dword_20D5DA8);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5DA0);
      __cxa_atexit((void (*)(void *))sub_9657F0, &dword_20D5DA8, &unk_20D1280);
    }
    v20 = nullptr;
    if ( byte_20D5DAC == 0 )
      v20 = (int *)(&dword_20D5DA8);
    v21 = sub_977BB0(v20, 5);
    v22 = v21;
    if ( v21 != 0 && (uint8_t)sub_977A40(v21) != 0 )
    {
      if ( byte_20D5DA0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5DA0) != 0 )
      {
        sub_9BA6C0(&dword_20D5DA8);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5DA0);
        __cxa_atexit((void (*)(void *))sub_9657F0, &dword_20D5DA8, &unk_20D1280);
      }
      v23 = nullptr;
      if ( byte_20D5DAC == 0 )
        v23 = (int *)(&dword_20D5DA8);
      sub_99C110(v23, 5);
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v31), "missionAbord fade_in", (int)(uintptr_t)(&v30));
      sub_9779C0(v22, &v31);
      g4_std::string::Destroy(&v31);
    }
    v5 = *(uint32_t *)(a3 + 24);
    if ( v5 > 0 )
    {
      if ( byte_20D2450 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2450) != 0 )
      {
        sub_557B70((int)(uintptr_t)(&unk_20D2460));
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2450);
        __cxa_atexit((void (*)(void *))sub_550A70, &unk_20D2460, &unk_20D1280);
      }
      v24 = nullptr;
      if ( byte_20D2464 == 0 )
        v24 = (uint32_t *)(&unk_20D2460);
      LOBYTE(v5) = sub_557AC0(1);
      if ( (uint8_t)v5 != 0 )
      {
        v5 = v24[42];
        if ( v5 != 0 )
        {
          v29 = *(g4_cxa_guard_t **)(a3 + 24);
          if ( byte_20D2450 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2450) != 0 )
          {
            sub_557B70((int)(uintptr_t)(&unk_20D2460));
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2450);
            __cxa_atexit((void (*)(void *))sub_550A70, &unk_20D2460, &unk_20D1280);
          }
          v25 = nullptr;
          if ( byte_20D2464 == 0 )
            v25 = (uint32_t *)(&unk_20D2460);
          v26 = sub_557AC0(1);
          v27 = 0;
          if ( v26 )
            v27 = v25[42];
          LOBYTE(v5) = sub_51D2D0(v27, (int)(uintptr_t)(v29));
          *(uint32_t *)(a3 + 24) = -1;
        }
      }
    }
    goto LABEL_9;
  }
  if ( a5 <= 8 )
  {
    if ( a5 == 5 )
    {
      v5 = *(uint32_t *)((char *)sub_655F30(a1) + 52);
      if ( *(uint32_t *)(v5 + 36) != -1 )
      {
        v11 = (int)(uintptr_t)(sub_655F30(v10));
        *(uint8_t *)(a3 + 20) = g4_std::string::compare(v11 + 124, (char *)&unk_1B15112) != 0;
        v13 = (int)(uintptr_t)(sub_655F30(v12));
        LOBYTE(v5) = sub_64F8F0(v14, a2, v13);
      }
    }
    goto LABEL_9;
  }
  if ( a5 != 9 )
  {
    if ( a5 == 15 )
    {
      v5 = *(uint32_t *)(a3 + 24);
      if ( v5 >= 0 )
      {
        g4_std::string::construct_from_cstr((int)(uintptr_t)(v32), "video_injured", (int)(uintptr_t)(&v30) + 1);
        v6 = sub_548620();
        sub_5E0BE0((int)(uintptr_t)(v6), (int)(uintptr_t)(v32));
        g4_std::string::Destroy(v32);
      }
      return v5;
    }
LABEL_9:
    *(uint8_t *)(a3 + 13) = 1;
    return v5;
  }
  v7 = *(uint32_t *)(*(uint32_t *)((char *)sub_655F30(a1) + 52) + 36);
  v8 = *(char **)(dword_20D92F0 + 128);
  if ( byte_20D2D50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50) != 0 )
  {
    sub_7D7730(&unk_20D2D60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
    __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
  }
  v9 = nullptr;
  if ( byte_20D2D64 == 0 )
    v9 = &unk_20D2D60;
  sub_7A08C0(v9, v8, 1, v7, -1, -1);
  return v5;
}

// ----------------------------------------------------------------------------
// Function: sub_650260  (binary VA: 0x650260)
// Original: sub_650260
// ----------------------------------------------------------------------------
int sub_650260(long double a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_650260)((uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_651820  (binary VA: 0x651820)
// Original: sub_651820
// ----------------------------------------------------------------------------
void sub_651820(int a1)
{
  int v1;
  int v2;
  int v3;
  int *v4;
  int v5;
  int v6;

  if ( *(uint8_t *)(a1 + 32) != 0 && (int32_t)dword_20D9980 > 0 )
  {
    v1 = *(uint32_t *)(a1 + 456);
    v2 = dword_20D9970;
    v3 = 0;
    if ( dword_20D9980 != ((int32_t)(*(uint32_t *)(a1 + 460) - v1)) >> 3 )
    {
      do
        ++v3;
      while ( dword_20D9980 != v3 );
      return;
    }
    while ( 1 )
    {
      v4 = (int *)(v1 + 8 * v3);
      if ( v4 == nullptr )
        break;
      v5 = *v4;
      v6 = *(uint32_t *)(v2 + 48);
      if ( v5 == 4 )
        goto LABEL_12;
LABEL_7:
      if ( v5 == 1 && *(uint32_t *)(v2 + 100) == 1 )
      {
        sub_64F5D0(a1, v3);
        return;
      }
      ++v3;
      v2 += 164;
      if ( dword_20D9980 == v3 )
        return;
    }
    v6 = *(uint32_t *)(v2 + 48);
LABEL_12:
    v5 = v6;
    goto LABEL_7;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6518F0  (binary VA: 0x6518f0)
// Original: sub_6518F0
// ----------------------------------------------------------------------------
void sub_6518F0(int a1, int a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_6518f0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_652590  (binary VA: 0x652590)
// Original: sub_652590
// ----------------------------------------------------------------------------
int sub_652590(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)()>(&g4r_652590)();
}

// ----------------------------------------------------------------------------
// Function: sub_652650  (binary VA: 0x652650)
// Original: sub_652650
// ----------------------------------------------------------------------------
int sub_652650(long double a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_652650)((uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_652F40  (binary VA: 0x652f40)
// Original: sub_652F40
// ----------------------------------------------------------------------------
int sub_652F40()
{
  int v0;
  int v1;
  int v2;
  int v4;
  int v5;
  typedef char *_g4_t_v6;
  typedef char *_g4_t_s[4];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (11u + sizeof(_g4_t_v6)) > _g4_s0 ? (11u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_s)) > _g4_s1 ? (12u + sizeof(_g4_t_s)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 11u);
  _g4_t_s &s = *reinterpret_cast<_g4_t_s *>(_g4_sf + 12u);

  g4_std::string::construct_from_cstr((int)(uintptr_t)(s), "c1m03_shoptutorial", (int)(uintptr_t)(&v6));
  v0 = 0;
  v2 = sub_5A5890(s[0], 0x1A6EB70Au);
  if ( v2 >= 0 && v2 < (unsigned int)dword_20D9980 )
  {
    v4 = (int)(uintptr_t)(sub_655F30(v1));
    v5 = sub_633950(v4, v2);
    LOBYTE(v5) = v5 == 3;
    v0 = v5;
  }
  g4_std::string::Destroy(s);
  return v0;
}

// ----------------------------------------------------------------------------
// Function: sub_652FF0  (binary VA: 0x652ff0)
// Original: sub_652FF0
// ----------------------------------------------------------------------------
uint32_t * sub_652FF0(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_204BDA8);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_653010  (binary VA: 0x653010)
// Original: sub_653010
// ----------------------------------------------------------------------------
int * sub_653010()
{
  return (int *)(&dword_20D1870);
}

// ----------------------------------------------------------------------------
// Function: nullsub_97  (binary VA: 0x653038)
// Original: nullsub_97
// ----------------------------------------------------------------------------
void nullsub_97()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_98  (binary VA: 0x653048)
// Original: nullsub_98
// ----------------------------------------------------------------------------
void nullsub_98()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_99  (binary VA: 0x653058)
// Original: nullsub_99
// ----------------------------------------------------------------------------
void nullsub_99()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_100  (binary VA: 0x653068)
// Original: nullsub_100
// ----------------------------------------------------------------------------
void nullsub_100()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_101  (binary VA: 0x653078)
// Original: nullsub_101
// ----------------------------------------------------------------------------
void nullsub_101()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_102  (binary VA: 0x653088)
// Original: nullsub_102
// ----------------------------------------------------------------------------
void nullsub_102()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_103  (binary VA: 0x653098)
// Original: nullsub_103
// ----------------------------------------------------------------------------
void nullsub_103()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_104  (binary VA: 0x6530a8)
// Original: nullsub_104
// ----------------------------------------------------------------------------
void nullsub_104()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_105  (binary VA: 0x6530b8)
// Original: nullsub_105
// ----------------------------------------------------------------------------
void nullsub_105()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6530C0  (binary VA: 0x6530c0)
// Original: sub_6530C0
// ----------------------------------------------------------------------------
int sub_6530C0()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_6530D0  (binary VA: 0x6530d0)
// Original: sub_6530D0
// ----------------------------------------------------------------------------
uint32_t * sub_6530D0(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_204BDE8);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6530F0  (binary VA: 0x6530f0)
// Original: sub_6530F0
// ----------------------------------------------------------------------------
int * sub_6530F0()
{
  return (int *)(&dword_20D5770);
}

// ----------------------------------------------------------------------------
// Function: sub_653110  (binary VA: 0x653110)
// Original: sub_653110
// ----------------------------------------------------------------------------
int sub_653110(int a1)
{
  return *(uint8_t *)(a1 + 13);
}

// ----------------------------------------------------------------------------
// Function: sub_653120_ea653120  (binary VA: 0x653120)
// Original: sub_653120
// ----------------------------------------------------------------------------
int sub_653120_ea653120()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_653130  (binary VA: 0x653130)
// Original: sub_653130
// ----------------------------------------------------------------------------
int * sub_653130()
{
  return (int *)(&dword_20D56FC);
}

// ----------------------------------------------------------------------------
// Function: sub_653150  (binary VA: 0x653150)
// Original: sub_653150
// ----------------------------------------------------------------------------
int * sub_653150()
{
  return (int *)(&dword_20D5708);
}

// ----------------------------------------------------------------------------
// Function: sub_653170  (binary VA: 0x653170)
// Original: sub_653170
// ----------------------------------------------------------------------------
int * sub_653170()
{
  return (int *)(&dword_20D566C);
}

// ----------------------------------------------------------------------------
// Function: sub_653190  (binary VA: 0x653190)
// Original: sub_653190
// ----------------------------------------------------------------------------
int sub_653190()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: nullsub_106  (binary VA: 0x6531a8)
// Original: nullsub_106
// ----------------------------------------------------------------------------
void nullsub_106()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_107  (binary VA: 0x6531b8)
// Original: nullsub_107
// ----------------------------------------------------------------------------
void nullsub_107()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6531C0  (binary VA: 0x6531c0)
// Original: sub_6531C0
// ----------------------------------------------------------------------------
int sub_6531C0(uint8_t *a1)
{
  int result;

  result = G4_VCALL<int>(a1, 108, 0);
  a1[728] = 1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6531F0  (binary VA: 0x6531f0)
// Original: sub_6531F0
// ----------------------------------------------------------------------------
int * sub_6531F0()
{
  return (int *)(&dword_20D5660);
}

// ----------------------------------------------------------------------------
// Function: nullsub_108  (binary VA: 0x653218)
// Original: nullsub_108
// ----------------------------------------------------------------------------
void nullsub_108()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_109  (binary VA: 0x653228)
// Original: nullsub_109
// ----------------------------------------------------------------------------
void nullsub_109()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_653230  (binary VA: 0x653230)
// Original: sub_653230
// ----------------------------------------------------------------------------
int sub_653230(int a1)
{
  return G4_VCALL<int>(a1, 108, 0);
}

// ----------------------------------------------------------------------------
// Function: sub_653250  (binary VA: 0x653250)
// Original: sub_653250
// ----------------------------------------------------------------------------
int sub_653250(int a1)
{
  return *(uint32_t *)(a1 + 460);
}

// ----------------------------------------------------------------------------
// Function: sub_653260  (binary VA: 0x653260)
// Original: sub_653260
// ----------------------------------------------------------------------------
int * sub_653260()
{
  return (int *)(&dword_20D5720);
}

// ----------------------------------------------------------------------------
// Function: sub_653280  (binary VA: 0x653280)
// Original: sub_653280
// ----------------------------------------------------------------------------
int * sub_653280()
{
  return (int *)(&dword_20D5714);
}

// ----------------------------------------------------------------------------
// Function: sub_6532A0  (binary VA: 0x6532a0)
// Original: sub_6532A0
// ----------------------------------------------------------------------------
int * sub_6532A0()
{
  return (int *)(&dword_20D56F0);
}

// ----------------------------------------------------------------------------
// Function: sub_6532C0  (binary VA: 0x6532c0)
// Original: sub_6532C0
// ----------------------------------------------------------------------------
int * sub_6532C0()
{
  return (int *)(&dword_20D56E4);
}

// ----------------------------------------------------------------------------
// Function: sub_6532E0  (binary VA: 0x6532e0)
// Original: sub_6532E0
// ----------------------------------------------------------------------------
int * sub_6532E0()
{
  return (int *)(&dword_20D56D8);
}

// ----------------------------------------------------------------------------
// Function: sub_653300  (binary VA: 0x653300)
// Original: sub_653300
// ----------------------------------------------------------------------------
int sub_653300(int a1)
{
  *(uint8_t *)(a1 + 4) = 1;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_653320  (binary VA: 0x653320)
// Original: sub_653320
// ----------------------------------------------------------------------------
uint32_t * sub_653320(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2049FE8);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_653340  (binary VA: 0x653340)
// Original: sub_653340
// ----------------------------------------------------------------------------
uint32_t * sub_653340(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_204BF08);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: nullsub_110  (binary VA: 0x653368)
// Original: nullsub_110
// ----------------------------------------------------------------------------
void nullsub_110()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_111  (binary VA: 0x653378)
// Original: nullsub_111
// ----------------------------------------------------------------------------
void nullsub_111()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_112  (binary VA: 0x653388)
// Original: nullsub_112
// ----------------------------------------------------------------------------
void nullsub_112()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_653390  (binary VA: 0x653390)
// Original: sub_653390
// ----------------------------------------------------------------------------
int sub_653390(int a1)
{
  *(uint8_t *)(a1 + 36) ^= 1u;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6533A0  (binary VA: 0x6533a0)
// Original: sub_6533A0
// ----------------------------------------------------------------------------
int sub_6533A0(int a1)
{
  return *(uint32_t *)(a1 + 36);
}

// ----------------------------------------------------------------------------
// Function: sub_6533B0  (binary VA: 0x6533b0)
// Original: sub_6533B0
// ----------------------------------------------------------------------------
int sub_6533B0()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_6533C0  (binary VA: 0x6533c0)
// Original: sub_6533C0
// ----------------------------------------------------------------------------
long double sub_6533C0(int a1)
{
  float v1; // xmm0_4
  int v2;

  v1 = 0.0;
  v2 = *(uint32_t *)(a1 + 36);
  if ( *(uint32_t *)(a1 + 40) != v2 )
    return (float)(*(float *)(*(uint32_t *)v2 + 16) + *(float *)(*(uint32_t *)v2 + 12));
  return v1;
}

// ----------------------------------------------------------------------------
// Function: sub_6533F0  (binary VA: 0x6533f0)
// Original: sub_6533F0
// ----------------------------------------------------------------------------
int sub_6533F0(int a1)
{
  return *(uint32_t *)(a1 + 64);
}

// ----------------------------------------------------------------------------
// Function: sub_653400  (binary VA: 0x653400)
// Original: sub_653400
// ----------------------------------------------------------------------------
uint32_t * sub_653400(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2049FE8);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_653420  (binary VA: 0x653420)
// Original: sub_653420
// ----------------------------------------------------------------------------
uint32_t * sub_653420(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2049FE8);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_653440  (binary VA: 0x653440)
// Original: sub_653440
// ----------------------------------------------------------------------------
uint32_t * sub_653440(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2049FE8);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_653460  (binary VA: 0x653460)
// Original: sub_653460
// ----------------------------------------------------------------------------
uint32_t * sub_653460(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2049FE8);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_653480  (binary VA: 0x653480)
// Original: sub_653480
// ----------------------------------------------------------------------------
void sub_653480(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2049FE8);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6534B0  (binary VA: 0x6534b0)
// Original: sub_6534B0
// ----------------------------------------------------------------------------
void sub_6534B0(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2049FE8);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6534E0  (binary VA: 0x6534e0)
// Original: sub_6534E0
// ----------------------------------------------------------------------------
void sub_6534E0(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2049FE8);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_653510  (binary VA: 0x653510)
// Original: sub_653510
// ----------------------------------------------------------------------------
void sub_653510(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2049FE8);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_653540  (binary VA: 0x653540)
// Original: sub_653540
// ----------------------------------------------------------------------------
void sub_653540(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_204BF08);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_653570  (binary VA: 0x653570)
// Original: sub_653570
// ----------------------------------------------------------------------------
void sub_653570(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2049FE8);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6535A0  (binary VA: 0x6535a0)
// Original: sub_6535A0
// ----------------------------------------------------------------------------
void sub_6535A0(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_204BDE8);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6535D0  (binary VA: 0x6535d0)
// Original: sub_6535D0
// ----------------------------------------------------------------------------
void sub_6535D0(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_204BDA8);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_653600  (binary VA: 0x653600)
// Original: sub_653600
// ----------------------------------------------------------------------------
void sub_653600(uint8_t *a1)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  a1[4] = 1;
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_vector3d_float_GameAlloc_035aac::Destroy  (binary VA: 0x653630)
// Original: std::vector<glitch::core::vector3d<float>,GameAllocator<glitch::core::vector3d<float>>>::~vector
// ----------------------------------------------------------------------------
void g4_std::vector_vector3d_float_GameAlloc_035aac::Destroy(std::vector<glitch::core::vector3d<float>, GameAllocator<glitch::core::vector3d<float>>> *self)
{
  if ( *(uint32_t *)self != 0 )
    sub_4EB870(*(uint32_t *)self);
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_video_SColor_GameAllocat_3d4f1d::Destroy  (binary VA: 0x653660)
// Original: std::vector<glitch::video::SColor,GameAllocator<glitch::video::SColor>>::~vector
// ----------------------------------------------------------------------------
void g4_std::vector_video_SColor_GameAllocat_3d4f1d::Destroy(std::vector<glitch::video::SColor, GameAllocator<glitch::video::SColor>> *self)
{
  if ( *(uint32_t *)self != 0 )
    sub_4EB870(*(uint32_t *)self);
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_unsigned_short_GameAlloc_4e881c::Destroy  (binary VA: 0x653690)
// Original: std::vector<unsigned short,GameAllocator<unsigned short>>::~vector
// ----------------------------------------------------------------------------
void g4_std::vector_unsigned_short_GameAlloc_4e881c::Destroy(std::vector<unsigned short, GameAllocator<unsigned short>> *self)
{
  if ( *(uint32_t *)self != 0 )
    sub_4EB870(*(uint32_t *)self);
}

// ----------------------------------------------------------------------------
// Function: sub_6536C0  (binary VA: 0x6536c0)
// Original: sub_6536C0
// ----------------------------------------------------------------------------
void sub_6536C0(glitch::collada::CColladaFactory::Self *a1)
{
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_204C308);
  glitch::collada::CColladaFactory::Destroy(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6536F0  (binary VA: 0x6536f0)
// Original: sub_6536F0
// ----------------------------------------------------------------------------
void sub_6536F0(glitch::collada::CColladaFactory::Self *a1)
{
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_204C0C8);
  glitch::collada::CColladaFactory::Destroy(a1);
}

// ----------------------------------------------------------------------------
// Function: g4_std::basic_stringbuf_char_char_traits_char_SA_69cbb0::pbackfail  (binary VA: 0x653720)
// Original: std::basic_stringbuf<char,std::char_traits<char>,glitch::core::SAllocator<char,(glitch::memory::E_MEMORY_HINT)0>>::pbackfail
// ----------------------------------------------------------------------------
int g4_std::basic_stringbuf_char_char_traits_char_SA_69cbb0::pbackfail(std::basic_stringbuf<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *self, int a2)
{
  int v2;
  unsigned int v3;

  v2 = -1;
  v3 = *((uint32_t *)self + 2);
  if ( *((uint32_t *)self + 1) < v3 )
  {
    if ( a2 == -1 )
    {
      v2 = 0;
      *((uint32_t *)self + 2) = v3 - 1;
    }
    else if ( *(uint8_t *)(v3 - 1) == (uint8_t)a2 )
    {
      v2 = a2;
      *((uint32_t *)self + 2) = v3 - 1;
    }
    else if ( (*((uint32_t *)self + 8) & 0x10) != 0 )
    {
      *((uint32_t *)self + 2) = v3 - 1;
      v2 = a2;
      *(uint8_t *)(v3 - 1) = a2;
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: g4_std::basic_stringbuf_char_char_traits_char_SA_69cbb0::seekpos  (binary VA: 0x6537a0)
// Original: std::basic_stringbuf<char,std::char_traits<char>,glitch::core::SAllocator<char,(glitch::memory::E_MEMORY_HINT)0>>::seekpos
// ----------------------------------------------------------------------------
uint32_t * g4_std::basic_stringbuf_char_char_traits_char_SA_69cbb0::seekpos(uint32_t *a1, uint32_t *a2, int64_t a3, int a4, int a5)
{
  uint32_t *result;
  int v6;
  int v7;
  int v8;
  unsigned int v9;

  result = a1;
  v6 = a2[8];
  *a1 = -1;
  v7 = v6 & 8;
  a1[1] = -1;
  a1[2] = 0;
  if ( (v7 & a5) == 0 )
  {
    v8 = a2[4];
    if ( v8 != 0 )
      goto LABEL_3;
LABEL_19:
    if ( a3 != 0 )
      return result;
    goto LABEL_3;
  }
  v8 = a2[1];
  if ( v8 == 0 )
    goto LABEL_19;
LABEL_3:
  if ( (v7 & a5) != 0 || (v6 & 0x10 & (uint8_t)a5) != 0 )
  {
    v9 = a2[5];
    if ( v9 != 0 && v9 > a2[3] )
    {
      if ( (v6 & 8) == 0 )
      {
        a2[1] = v9;
        a2[2] = v9;
      }
      a2[3] = v9;
    }
    if ( a3 >= 0 && (int32_t)(a2[3] - v8) >= a3 )
    {
      if ( (v7 & a5) != 0 )
        a2[2] = a2[1] + a3;
      if ( (v6 & 0x10 & (uint8_t)a5) != 0 )
        a2[5] = a2[4] + a3;
      a1[2] = a4;
      *(uint64_t *)a1 = a3;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6538C0  (binary VA: 0x6538c0)
// Original: sub_6538C0
// ----------------------------------------------------------------------------
void sub_6538C0(glitch::collada::CColladaFactory::Self *a1)
{
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_204C0C8);
  glitch::collada::CColladaFactory::Destroy(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6538F0  (binary VA: 0x6538f0)
// Original: sub_6538F0
// ----------------------------------------------------------------------------
void sub_6538F0(glitch::collada::CColladaFactory::Self *a1)
{
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_204C308);
  glitch::collada::CColladaFactory::Destroy(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_653920  (binary VA: 0x653920)
// Original: sub_653920
// ----------------------------------------------------------------------------
void sub_653920(glitch::collada::CColladaFactory::Self *a1)
{
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_204C308);
  glitch::collada::CColladaFactory::Destroy(a1);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_653960  (binary VA: 0x653960)
// Original: sub_653960
// ----------------------------------------------------------------------------
void sub_653960(glitch::collada::CColladaFactory::Self *a1)
{
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_204C308);
  glitch::collada::CColladaFactory::Destroy(a1);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6539A0  (binary VA: 0x6539a0)
// Original: sub_6539A0
// ----------------------------------------------------------------------------
void sub_6539A0(glitch::collada::CColladaFactory::Self *a1)
{
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_204C0C8);
  glitch::collada::CColladaFactory::Destroy(a1);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6539E0  (binary VA: 0x6539e0)
// Original: sub_6539E0
// ----------------------------------------------------------------------------
void sub_6539E0(glitch::collada::CColladaFactory::Self *a1)
{
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_204C0C8);
  glitch::collada::CColladaFactory::Destroy(a1);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_653A20  (binary VA: 0x653a20)
// Original: sub_653A20
// ----------------------------------------------------------------------------
void sub_653A20(glitch::collada::CColladaFactory::Self *a1)
{
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2048E68);
  glitch::collada::CColladaFactory::Destroy(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_653A50  (binary VA: 0x653a50)
// Original: sub_653A50
// ----------------------------------------------------------------------------
void sub_653A50(glitch::collada::CColladaFactory::Self *a1)
{
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2048E68);
  glitch::collada::CColladaFactory::Destroy(a1);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: g4_std::basic_stringbuf_char_char_traits_char_SA_69cbb0::underflow  (binary VA: 0x653a90)
// Original: std::basic_stringbuf<char,std::char_traits<char>,glitch::core::SAllocator<char,(glitch::memory::E_MEMORY_HINT)0>>::underflow
// ----------------------------------------------------------------------------
int g4_std::basic_stringbuf_char_char_traits_char_SA_69cbb0::underflow(std::basic_stringbuf<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *self)
{
  int result;
  unsigned int v2;
  unsigned int v3;
  uint8_t *v4;

  result = -1;
  if ( (*((uint8_t *)self + 32) & 8) != 0 )
  {
    v2 = *((uint32_t *)self + 5);
    v3 = *((uint32_t *)self + 3);
    if ( v2 != 0 && v2 > v3 )
    {
      *((uint32_t *)self + 3) = v2;
      v3 = v2;
    }
    v4 = *((uint8_t **)self + 2);
    result = -1;
    if ( (unsigned int)(uintptr_t)(v4) < v3 )
      return *v4;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: g4_std::basic_stringbuf_char_char_traits_char_SA_69cbb0::showmanyc  (binary VA: 0x653ad0)
// Original: std::basic_stringbuf<char,std::char_traits<char>,glitch::core::SAllocator<char,(glitch::memory::E_MEMORY_HINT)0>>::showmanyc
// ----------------------------------------------------------------------------
int g4_std::basic_stringbuf_char_char_traits_char_SA_69cbb0::showmanyc(std::basic_stringbuf<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *self)
{
  int result;
  unsigned int v2;
  unsigned int v3;

  result = -1;
  if ( (*((uint8_t *)self + 32) & 8) != 0 )
  {
    v2 = *((uint32_t *)self + 5);
    v3 = *((uint32_t *)self + 3);
    if ( v2 != 0 && v2 > v3 )
    {
      *((uint32_t *)self + 3) = v2;
      v3 = v2;
    }
    return v3 - *((uint32_t *)self + 2);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: g4_std::basic_stringbuf_char_char_traits_char_SA_69cbb0::seekoff  (binary VA: 0x653b00)
// Original: std::basic_stringbuf<char,std::char_traits<char>,glitch::core::SAllocator<char,(glitch::memory::E_MEMORY_HINT)0>>::seekoff
// ----------------------------------------------------------------------------
uint32_t * g4_std::basic_stringbuf_char_char_traits_char_SA_69cbb0::seekoff(uint32_t *a1, uint32_t *a2, int64_t a3, int a4, int a5)
{
  int v5;
  bool v6;
  int v7;
  unsigned int v8;
  int64_t v10;
  int64_t v11;
  char v12;
  bool v13;
  bool v14;

  v5 = a2[8] & 8;
  v6 = ((uint8_t)a5 & a2[8] & 0x10) != 0;
  *a1 = -1;
  a1[1] = -1;
  a1[2] = 0;
  if ( (v5 & a5) != 0 )
  {
    v13 = false;
    if ( v6 )
      v13 = a4 != 1;
    v14 = v6 && (a5 & 8) == 0;
    if ( (a5 & 0x10) == 0 )
    {
      v7 = a2[1];
      v12 = 1;
      if ( v7 != 0 )
        goto LABEL_6;
      goto LABEL_26;
    }
  }
  else
  {
    v13 = false;
    v14 = (a5 & 8) == 0 && v6;
  }
  v7 = a2[4];
  v12 = 0;
  if ( v7 == 0 )
  {
LABEL_26:
    if ( a3 != 0 )
      return a1;
  }
LABEL_6:
  if ( v12 == 0 && !v14 && !v13 )
    return a1;
  v8 = a2[5];
  if ( v8 == 0 || v8 <= a2[3] )
  {
LABEL_13:
    if ( a4 != 1 )
      goto LABEL_14;
    goto LABEL_28;
  }
  if ( v5 == 0 )
  {
    a2[1] = v8;
    a2[2] = v8;
    a2[3] = v8;
    goto LABEL_13;
  }
  a2[3] = v8;
  if ( a4 != 1 )
  {
LABEL_14:
    v10 = a3;
    v11 = a3;
    if ( a4 == 2 )
    {
      v11 = a3 + a2[3] - v7;
      v10 = v11;
    }
    goto LABEL_16;
  }
LABEL_28:
  v11 = a3 + a2[2] - v7;
  v10 = a3 + (int)(v8 - v7);
LABEL_16:
  if ( (v12 != 0 || v13) && v11 >= 0 && v11 <= (int32_t)(a2[3] - v7) )
  {
    a2[2] = a2[1] + v11;
    *(uint64_t *)a1 = v11;
    a1[2] = 0;
  }
  if ( !v14 && !v13 || v10 < 0 || v10 > (int32_t)(a2[3] - v7) )
    return a1;
  a2[5] = a2[4] + v10;
  *(uint64_t *)a1 = v10;
  a1[2] = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: g4_std::basic_stringbuf_char_char_traits_char_SA_69cbb0::Destroy  (binary VA: 0x653db0)
// Original: std::basic_stringbuf<char,std::char_traits<char>,glitch::core::SAllocator<char,(glitch::memory::E_MEMORY_HINT)0>>::~basic_stringbuf
// ----------------------------------------------------------------------------
void g4_std::basic_stringbuf_char_char_traits_char_SA_69cbb0::Destroy(std::basic_stringbuf<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *self)
{
  int v1;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_204BFC8);
  v1 = *((uint32_t *)self + 9);
  if ( (void *)(v1 - 12) != &unk_20D3E6C
    && __sync_fetch_and_add((volatile int32_t *)(v1 - 4), 0xFFFFFFFF) <= 0 )
  {
    gll_operator_delete_arr(v1 - 12);
  }
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1902180((char *)self + 28);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: g4_std::basic_stringbuf_char_char_traits_char_SA_69cbb0::Destroy_ea653e30  (binary VA: 0x653e30)
// Original: std::basic_stringbuf<char,std::char_traits<char>,glitch::core::SAllocator<char,(glitch::memory::E_MEMORY_HINT)0>>::~basic_stringbuf
// ----------------------------------------------------------------------------
void g4_std::basic_stringbuf_char_char_traits_char_SA_69cbb0::Destroy_ea653e30(std::basic_stringbuf<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *self)
{
  int v1;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_204BFC8);
  v1 = *((uint32_t *)self + 9);
  if ( (void *)(v1 - 12) != &unk_20D3E6C
    && __sync_fetch_and_add((volatile int32_t *)(v1 - 4), 0xFFFFFFFF) <= 0 )
  {
    gll_operator_delete_arr(v1 - 12);
  }
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1902180((char *)self + 28);
}

// ----------------------------------------------------------------------------
// Function: g4_std::basic_stringbuf_char_char_traits_char_SA_69cbb0::overflow  (binary VA: 0x654050)
// Original: std::basic_stringbuf<char,std::char_traits<char>,glitch::core::SAllocator<char,(glitch::memory::E_MEMORY_HINT)0>>::overflow
// ----------------------------------------------------------------------------
extern "C" int g4_stringbuf_salloc_overflow_654050(uint32_t *self, int a2)
{
  if ( (*((uint8_t *)self + 32) & 0x10) == 0 )
    return -1;
  if ( a2 == -1 )
    return 0;
  int v2 = *(int *)(self[9] - 8);
  char *v3 = (char *)self[5];
  if ( (uintptr_t)v3 < (uintptr_t)self[6] )
  {
    *v3 = (char)a2;
    self[5] = (uint32_t)(uintptr_t)(v3 + 1);
    return a2;
  }
  if ( v2 == 1073741820 )
    return -1;
  unsigned int v4 = (unsigned int)(2 * v2);
  if ( v4 <= 0x1FFu )
    v4 = 512u;
  else if ( v4 > 0x3FFFFFFCu )
    v4 = 1073741820u;
  uint32_t v30 = (uint32_t)(uintptr_t)byte_20D3E78;
  char *v5 = (char *)byte_20D3E78;
  if ( v4 != *(uint32_t *)unk_20D3E70 || *(int32_t *)unk_20D3E74 > 0 )
  {
    sub_621C60(&v30, v4);
    v5 = (char *)(uintptr_t)v30;
  }
  char *v6 = (char *)(uintptr_t)self[4];
  if ( v6 != nullptr )
  {
    unsigned int v7 = (unsigned int)((uintptr_t)self[6] - (uintptr_t)v6);
    int v29 = *((int *)v5 - 3);
    if ( v7 > 0x3FFFFFFCu )
      sub_1900180((char *)"basic_string::assign");
    if ( v6 < v5 || v6 > v5 + v29 || *((int *)v5 - 1) > 0 )
    {
      sub_621DC0((int *)&v30, v29, (int)v7);
      v5 = (char *)(uintptr_t)v30;
      if ( v7 != 0 )
      {
        if ( v7 == 1 )
          *v5 = *v6;
        else
          memcpy(v5, v6, v7);
      }
    }
    else
    {
      if ( v7 != 1 )
      {
        if ( v6 != v5 )
          memmove(v5, v6, v7);
      }
      else
      {
        *v5 = *v6;
      }
      if ( v5 - 12 != (char *)&unk_20D3E6C )
      {
        *((int *)v5 - 1) = 0;
        *((int *)v5 - 3) = (int)v7;
        v5[v7] = 0;
      }
    }
  }
  int v8 = *((int *)v5 - 3);
  int v9 = v8 + 1;
  if ( (unsigned int)v9 > *((uint32_t *)v5 - 2) || *((int *)v5 - 1) > 0 )
  {
    sub_621C60(&v30, (unsigned int)v9);
    v5 = (char *)(uintptr_t)v30;
    v8 = *((int *)v5 - 3);
  }
  v5[v8] = (char)a2;
  if ( v5 - 12 != (char *)&unk_20D3E6C )
  {
    *((int *)v5 - 1) = 0;
    *((int *)v5 - 3) = v9;
    v5[v9] = 0;
  }
  char *oldStr = (char *)(uintptr_t)self[9];
  if ( *((int *)oldStr - 1) < 0 )
    *((int *)oldStr - 1) = 0;
  char *newStr = (char *)(uintptr_t)v30;
  if ( *((int *)newStr - 1) < 0 )
    *((int *)newStr - 1) = 0;
  uintptr_t oldPbase = (uintptr_t)self[4];
  uintptr_t oldGptr  = (uintptr_t)self[2];
  uintptr_t oldEback = (uintptr_t)self[1];
  uint32_t mode = self[8];
  self[9] = (uint32_t)(uintptr_t)newStr;
  bool isIn  = (mode & 8) != 0;
  bool isOut = (mode & 0x10) != 0;
  char *newEnd = newStr + *((int *)newStr - 3);
  uint32_t newCap = *((uint32_t *)newStr - 2);
  char *oldPptr = (char *)(uintptr_t)self[5];
  if ( isIn )
  {
    self[1] = (uint32_t)(uintptr_t)newStr;
    self[2] = (uint32_t)(uintptr_t)(newStr + (oldGptr - oldEback));
    self[3] = (uint32_t)(uintptr_t)newEnd;
  }
  if ( isOut )
  {
    self[4] = (uint32_t)(uintptr_t)newStr;
    self[6] = (uint32_t)(uintptr_t)(newStr + newCap);
    self[5] = (uint32_t)(uintptr_t)(newStr + ((uintptr_t)oldPptr - oldPbase));
    if ( !isIn )
    {
      self[1] = (uint32_t)(uintptr_t)newEnd;
      self[2] = (uint32_t)(uintptr_t)newEnd;
      self[3] = (uint32_t)(uintptr_t)newEnd;
    }
  }
  if ( oldStr - 12 != (char *)&unk_20D3E6C
    && __sync_fetch_and_add((volatile int32_t *)(oldStr - 4), 0xFFFFFFFF) <= 0 )
  {
    gll_operator_delete_arr((int)(uintptr_t)(oldStr - 12));
  }
  self[5] = self[5] + 1;
  return a2;
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_Gangstar_Handle_Player_f_a5db52::Destroy  (binary VA: 0x653ea0)
// Original: std::vector<Gangstar::Handle<Player,false>,GameAllocator<Gangstar::Handle<Player,false>>>::~vector
// ----------------------------------------------------------------------------
void g4_std::vector_Gangstar_Handle_Player_f_a5db52::Destroy(std::vector<Gangstar::Handle<Player, false>, GameAllocator<Gangstar::Handle<Player, false>>> *self)
{
  int v1;
  int v2;
  uint32_t *v3;

  v1 = *((uint32_t *)self + 1);
  v2 = *(uint32_t *)self;
  if ( v1 != *(uint32_t *)self )
  {
    do
    {
      v3 = (uint32_t *)v2;
      v2 += 4;
      sub_656B20(v3, 0);
    }
    while ( v1 != v2 );
    v2 = *(uint32_t *)self;
  }
  if ( v2 != 0 )
    sub_4EB870(v2);
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_string_pair_string_const_352644::M_erase  (binary VA: 0x656c30)
// Original: std::_Rb_tree<std::string,std::pair<std::string const,StoryManager::_DelayedNotification>,std::_Select1st<std::pair<std::string const,StoryManager::_DelayedNotification>>,std::less<std::string>,std::allocator<std::pair<std::string const,StoryManager::_DelayedNotification>>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_string_pair_string_const_352644::M_erase(int a1, uint32_t *a2)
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
                                      g4_std::Rb_tree_string_pair_string_const_352644::M_erase(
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
// Function: g4_std::vector_MountedWeaponScene_auxil_63d3a3::M_insert_aux  (binary VA: 0x656e70)
// Original: std::vector<MountedWeaponScene::auxiliaryTurret *>::_M_insert_aux
// ----------------------------------------------------------------------------
void g4_std::vector_MountedWeaponScene_auxil_63d3a3::M_insert_aux(int a1, char *src, int *a3)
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
// Function: g4_std::Rb_tree_int_pair_int_const_bool_c1a45c::M_erase  (binary VA: 0x657030)
// Original: std::_Rb_tree<int,std::pair<int const,bool>,std::_Select1st<std::pair<int const,bool>>,std::less<int>,std::allocator<std::pair<int const,bool>>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_int_pair_int_const_bool_c1a45c::M_erase(int a1, uint32_t *a2)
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
                                      g4_std::Rb_tree_int_pair_int_const_bool_c1a45c::M_erase(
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
// Function: g4_std::Rb_tree_int_pair_int_const_Analo_5877fa::M_erase  (binary VA: 0x6571e0)
// Original: std::_Rb_tree<int,std::pair<int const,AnalogStickMov>,std::_Select1st<std::pair<int const,AnalogStickMov>>,std::less<int>,std::allocator<std::pair<int const,AnalogStickMov>>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_int_pair_int_const_Analo_5877fa::M_erase(int a1, uint32_t *a2)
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
                                      g4_std::Rb_tree_int_pair_int_const_Analo_5877fa::M_erase(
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
// Function: sub_654CE0  (binary VA: 0x654ce0)
// Factory vtable slot 160 (create root scene node): (sret, factory, db).
// ----------------------------------------------------------------------------
glitch::collada::CColladaFactory::Self * sub_654CE0(glitch::collada::CColladaFactory::Self *a1, int a2, int a3)
{
  sub_873150(a1, (glitch::collada::CColladaDatabase::Self *)sub_5EC570(), a3, 24);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_655090  (binary VA: 0x655090)
// Factory vtable slot 160 (create root scene node): (sret, factory, db).
// ----------------------------------------------------------------------------
glitch::collada::CColladaFactory::Self * sub_655090(glitch::collada::CColladaFactory::Self *a1, int a2, int a3)
{
  sub_873150(a1, (glitch::collada::CColladaDatabase::Self *)sub_5EC570(), a3, 28);
  return a1;
}

// x86 0x6550f0: game collada factory override (vtable 0x204c1c8), forwards to the sub_5EC570() factory
int sub_6550F0(int a1, int a2, int a3, int a4, int a5)
{
  int *v = sub_5EC570();
  sub_873240((glitch::IObject::Self **)(uintptr_t)a1, (int)(uintptr_t)v, a3, a4, a5, 0x1C);
  return a1;
}

// x86 0x655160: game collada factory override (vtable 0x204c1c8), forwards to the sub_5EC570() factory
int sub_655160(int a1, int a2, int a3, int a4)
{
  int *v = sub_5EC570();
  (*(void (**)(int, int *, int, int))(*v + 136))(a1, v, a3, a4); // createNode(sret, factory, db, node)
  return a1;
}

// x86 0x6551a0: game collada factory override (vtable 0x204c1c8), forwards to the sub_5EC570() factory
int sub_6551A0(int a1, int a2, int a3, int a4, int a5)
{
  int *v = sub_5EC570();
  (*(void (**)(int, int *, int, int, int))(*v + 128))(a1, v, a3, a4, a5);
  return a1;
}

// x86 0x6551f0: game collada factory override (vtable 0x204c1c8), forwards to the sub_5EC570() factory
int sub_6551F0(int a1, int a2, int a3, int a4)
{
  int *v = sub_5EC570();
  sub_873420(a1, (int)(uintptr_t)v, a3, a4, 1);
  return a1;
}

// x86 0x655250: game collada factory override (vtable 0x204c1c8), forwards to the sub_5EC570() factory
int sub_655250(int a1, int a2, int a3, int a4)
{
  int *v = sub_5EC570();
  sub_8733C0(a1, (int)(uintptr_t)v, a3, a4, 1);
  return a1;
}

// x86 0x6552b0: game collada factory override (vtable 0x204c1c8), forwards to the sub_5EC570() factory
int sub_6552B0(int a1, int a2, int a3, int a4)
{
  int *v = sub_5EC570();
  return sub_873480((int)(uintptr_t)v, a2, a3, (uint32_t *)(uintptr_t)a4, 0x1C);
}

// x86 0x655300: game collada factory override (vtable 0x204c1c8), forwards to the sub_5EC570() factory
int sub_655300(int a1, int a2, int a3, int a4, int a5)
{
  int *v = sub_5EC570();
  sub_874AC0((glitch::collada::CColladaFactory::Self *)(uintptr_t)a1, (glitch::collada::CColladaDatabase::Self *)v, (char *)(uintptr_t)a3, (char *)(uintptr_t)a4, a5, 0);
  return a1;
}

// x86 0x655370: game collada factory override (vtable 0x204c1c8), forwards to the sub_5EC570() factory
int sub_655370(int a1, int a2, int a3, int a4, int a5)
{
  int *v = sub_5EC570();
  sub_88BDD0((int *)(uintptr_t)a1, (int)(uintptr_t)v, a3, a4, a5, 0x1C);
  return a1;
}
