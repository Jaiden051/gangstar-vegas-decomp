#include "Core/Utils/DecompTypes.h"
#include "gaia_Gaia.h"


// recovered bodies (sources/Recovered)
extern "C" void g4r_1448d60(void);
extern "C" void g4r_14524a0(void);
extern "C" void g4r_1457650(void);
extern "C" void g4r_149cf50(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_14524a0(void);
extern "C" void g4r_1457650(void);
extern "C" void g4r_149cf50(void);

// ----------------------------------------------------------------------------
// Function: gaia::Gaia::CanDelete  (binary VA: 0x1442840)
// Original: gaia::Gaia::CanDelete
// ----------------------------------------------------------------------------
bool gaia::Gaia::CanDelete(gaia::Gaia::Self *self)
{
  return (int32_t)(*((uint32_t *)self + 59)) <= 0;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia::callbackRequestCompleted  (binary VA: 0x1442850)
// Original: gaia::Gaia::callbackRequestCompleted
// ----------------------------------------------------------------------------
int gaia::Gaia::callbackRequestCompleted(int a1, int a2, int a3, int a4)
{
  int result;
  int v5;
  gaia::BaseServiceManager::Self *v6;
  uint32_t *v7;

  result = a4;
  if ( a3 == 0 )
  {
    v5 = -1;
    if ( (unsigned int)(a1 - 3006) <= 0xA )
      v5 = dword_1D11160[a1 - 3006];
    v6 = *(gaia::BaseServiceManager::Self **)(a4 + 4 * v5 + 4);
    if ( v6 != nullptr )
    {
      v7 = (uint32_t *)(a4 + 4 * v5 + 148);
      result = *(uint32_t *)(*v7 - 12);
      if ( result != 0 )
        return gaia::BaseServiceManager::UpdateServiceUrl(v6, (int)(uintptr_t)(v7));
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia::Construct  (binary VA: 0x1443900)
// Original: gaia::Gaia::Gaia
// ----------------------------------------------------------------------------
gaia::Gaia::Self * gaia::Gaia::Construct(gaia::Gaia::Self *self)
{
  gaia::Gaia::Self *v1;
  gaia::Gaia::Self *v2;
  int i;
  gid::GlobalDeviceIDManager::Self *v4;
  glwebtools::Mutex::Self *v5;
  glwebtools::Mutex::Self *v6;
  gaia::DataCenterManager::Self *v7;
  glwebtools::Mutex::Self *v8;
  glwebtools::Mutex::Self *v9;
  glwebtools::Mutex::Self *v10;
  glwebtools::Mutex::Self *v11;
  glwebtools::Mutex::Self *v12;
  gaia::Gaia_Hestia::Self *v13;
  gaia::Gaia_GlobalDeviceID::Self *v14;
  gaia::Gaia_GlobalDeviceID::Self *v15;
  gaia::Gaia_Eve::Self *v16;
  gaia::Gaia_Eve::Self *v17;
  gaia::Gaia::Self *result;
  glwebtools::Mutex::Self *v19;
  gaia::ThreadManager::Self *v20;
  void *v21;

  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_2095A90);
  v1 = (gaia::Gaia::Self *)((char *)self + 148);
  do
  {
    *(uint32_t *)v1 = (uint32_t)(uintptr_t)(&dword_213B814);
    v1 = (gaia::Gaia::Self *)((char *)v1 + 4);
  }
  while ( v1 != (gaia::Gaia::Self *)((char *)self + 220) );
  glwebtools::Mutex::Construct(v1);
  glwebtools::Mutex::Construct((gaia::Gaia::Self *)((char *)self + 228));
  *((uint32_t *)self + 60) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 66) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 67) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 69) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 70) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 59) = 0;
  *((uint32_t *)self + 61) = 2;
  g4_std_compat::string_assign((int)(uintptr_t)(self) + 268, &unk_1B15112, 0);
  g4_std_compat::string_assign((int)(uintptr_t)(self) + 264, &unk_1B15112, 0);
  g4_std_compat::string_assign((int)(uintptr_t)(self) + 276, &unk_1B15112, 0);
  *((uint32_t *)self + 76) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 77) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 79) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 80) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 62) = 0;
  *((uint32_t *)self + 63) = 0;
  *((uint32_t *)self + 64) = 0;
  *((uint32_t *)self + 65) = 0;
  *((uint32_t *)self + 68) = 0;
  *((uint32_t *)self + 71) = 2;
  g4_std_compat::string_assign((int)(uintptr_t)(self) + 308, &unk_1B15112, 0);
  g4_std_compat::string_assign((int)(uintptr_t)(self) + 304, &unk_1B15112, 0);
  g4_std_compat::string_assign((int)(uintptr_t)(self) + 316, &unk_1B15112, 0);
  *((uint32_t *)self + 81) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 82) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 83) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 84) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 85) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 86) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 88) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 89) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 96) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 93) = (uint32_t)(uintptr_t)((char *)self + 364);
  *((uint32_t *)self + 94) = (uint32_t)(uintptr_t)((char *)self + 364);
  *((uint32_t *)self + 72) = 0;
  *((uint32_t *)self + 73) = 0;
  *((uint32_t *)self + 74) = 0;
  *((uint32_t *)self + 75) = 0;
  *((uint32_t *)self + 78) = 0;
  *((uint32_t *)self + 91) = 0;
  *((uint32_t *)self + 92) = 0;
  *((uint32_t *)self + 95) = 0;
  v2 = (gaia::Gaia::Self *)((char *)self + 400);
  glwebtools::Mutex::Construct((gaia::Gaia::Self *)((char *)self + 392));
  do
  {
    v19 = (glwebtools::Mutex::Self *)(v2);
    v2 = (gaia::Gaia::Self *)((char *)v2 + 8);
    glwebtools::Mutex::Construct(v19);
  }
  while ( v2 != (gaia::Gaia::Self *)((char *)self + 544) );
  *((uint32_t *)self + 137) = 0;
  *((uint32_t *)self + 141) = 0;
  *((uint32_t *)self + 148) = 0;
  gaia::Console::SetLogLevel(nullptr, (unsigned int)(uintptr_t)(v21));
  gaia::ThreadManager::GetInstance(v20);
  for ( i = 0; i != 18; ++i )
    *((uint32_t *)self + i + 1) = 0;
  *((uint32_t *)self + 29) = (uint32_t)(uintptr_t)("auth");
  *((uint32_t *)self + 20) = (uint32_t)(uintptr_t)("storage");
  *((uint32_t *)self + 21) = (uint32_t)(uintptr_t)("message");
  *((uint32_t *)self + 22) = (uint32_t)(uintptr_t)("feeds");
  *((uint32_t *)self + 23) = (uint32_t)(uintptr_t)("leaderboard");
  *((uint32_t *)self + 24) = (uint32_t)(uintptr_t)("social");
  *((uint32_t *)self + 25) = (uint32_t)(uintptr_t)("asset");
  *((uint32_t *)self + 26) = (uint32_t)(uintptr_t)("matchmaker");
  *((uint32_t *)self + 27) = (uint32_t)(uintptr_t)("lottery");
  *((uint32_t *)self + 28) = (uint32_t)(uintptr_t)("voice");
  *((uint32_t *)self + 30) = (uint32_t)(uintptr_t)("pandora");
  *((uint32_t *)self + 31) = (uint32_t)(uintptr_t)("config");
  *((uint32_t *)self + 32) = (uint32_t)(uintptr_t)("alert");
  *((uint32_t *)self + 33) = (uint32_t)(uintptr_t)("schedule");
  *((uint32_t *)self + 34) = (uint32_t)(uintptr_t)("globalidservice");
  *((uint32_t *)self + 35) = (uint32_t)(uintptr_t)("transaction");
  v4 = (gid::GlobalDeviceIDManager::Self *)opNew(0xA0u);
  gid::GlobalDeviceIDManager::Construct(v4);
  ISingleton<gid::GlobalDeviceIDManager::Self>::s_instance = v4;
  v5 = (glwebtools::Mutex::Self *)opNew(8u);
  *(uint32_t *)v5 = 0;
  *((uint32_t *)v5 + 1) = 0;
  glwebtools::Mutex::Construct(v5);
  *((uint32_t *)self + 140) = (uint32_t)(uintptr_t)(v5);
  v6 = (glwebtools::Mutex::Self *)opNew(8u);
  *(uint32_t *)v6 = 0;
  *((uint32_t *)v6 + 1) = 0;
  glwebtools::Mutex::Construct(v6);
  *((uint32_t *)self + 139) = (uint32_t)(uintptr_t)(v6);
  v7 = (gaia::DataCenterManager::Self *)opNew(0x18u);
  gaia::DataCenterManager::Construct(v7);
  ISingleton<gaia::DataCenterManager::Self>::s_instance = v7;
  v8 = (glwebtools::Mutex::Self *)opNew(8u);
  *(uint32_t *)v8 = 0;
  *((uint32_t *)v8 + 1) = 0;
  glwebtools::Mutex::Construct(v8);
  *((uint32_t *)self + 142) = (uint32_t)(uintptr_t)(v8);
  v9 = (glwebtools::Mutex::Self *)opNew(8u);
  *(uint32_t *)v9 = 0;
  *((uint32_t *)v9 + 1) = 0;
  glwebtools::Mutex::Construct(v9);
  *((uint32_t *)self + 143) = (uint32_t)(uintptr_t)(v9);
  v10 = (glwebtools::Mutex::Self *)opNew(8u);
  *(uint32_t *)v10 = 0;
  *((uint32_t *)v10 + 1) = 0;
  glwebtools::Mutex::Construct(v10);
  *((uint32_t *)self + 144) = (uint32_t)(uintptr_t)(v10);
  v11 = (glwebtools::Mutex::Self *)opNew(8u);
  *(uint32_t *)v11 = 0;
  *((uint32_t *)v11 + 1) = 0;
  glwebtools::Mutex::Construct(v11);
  *((uint32_t *)self + 145) = (uint32_t)(uintptr_t)(v11);
  v12 = (glwebtools::Mutex::Self *)opNew(8u);
  *(uint32_t *)v12 = 0;
  *((uint32_t *)v12 + 1) = 0;
  glwebtools::Mutex::Construct(v12);
  *((uint32_t *)self + 146) = (uint32_t)(uintptr_t)(v12);
  v13 = (gaia::Gaia_Hestia::Self *)opNew(0xA4u);
  gaia::Gaia_Hestia::Construct(v13);
  *((uint32_t *)self + 147) = (uint32_t)(uintptr_t)(v13);
  v14 = (gaia::Gaia_GlobalDeviceID::Self *)opNew(0x14u);
  gaia::Gaia_GlobalDeviceID::Construct(v14);
  v15 = *((gaia::Gaia_GlobalDeviceID::Self **)self + 148);
  if ( v14 != v15 )
  {
    if ( v15 != nullptr )
    {
      gaia::Gaia_GlobalDeviceID::Destroy(*((gaia::Gaia_GlobalDeviceID::Self **)self + 148));
      opDelete(v15);
    }
    *((uint32_t *)self + 148) = (uint32_t)(uintptr_t)(v14);
  }
  v16 = (gaia::Gaia_Eve::Self *)opNew(4u);
  gaia::Gaia_Eve::Construct(v16);
  v17 = *((gaia::Gaia_Eve::Self **)self + 141);
  if ( v16 != v17 )
  {
    if ( v17 != nullptr )
    {
      gaia::Gaia_Eve::Destroy(*((gaia::Gaia_Eve::Self **)self + 141));
      opDelete(v17);
    }
    *((uint32_t *)self + 141) = (uint32_t)(uintptr_t)(v16);
  }
  *((uint8_t *)self + 553) = 1;
  *((uint8_t *)self + 552) = 0;
  *((uint32_t *)self + 136) = 1;
  gaia::Gaia::m_threadedUpdatePeriod = 100;
  gaia::Gaia::s_glwtInstance = 0;
  result = (gaia::Gaia::Self *)opNew(0x20u);
  *((uint32_t *)result + 4) = (uint32_t)(uintptr_t)((char *)result + 8);
  *((uint32_t *)result + 5) = (uint32_t)(uintptr_t)((char *)result + 8);
  *((uint32_t *)result + 2) = 0;
  *((uint32_t *)result + 3) = 0;
  *((uint32_t *)result + 6) = 0;
  *((uint32_t *)result + 7) = ((uint32_t)(uintptr_t)&off_2095B1C);
  *(uint32_t *)result = ((uint32_t)(uintptr_t)&off_2095B08);
  ISingleton<gaia::GaiaActionsManager::Self>::s_instance = (gaia::GaiaActionsManager::Self *)(result);
  return result;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia::InitGLUID  (binary VA: 0x1443e90)
// Original: gaia::Gaia::InitGLUID
// ----------------------------------------------------------------------------
int gaia::Gaia::InitGLUID(gaia::Gaia::Self *self)
{
  uint32_t *v1;
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  void *v5;
  void *v6;
  void *v7;
  void *v8;
  void *v9;
  uint32_t *v10;
  uint32_t *v11;
  uint32_t *v12;
  void *v13;
  void *v14;
  void *v15;
  void *v16;
  typedef int _g4_t_v18;
  typedef int _g4_t_v19;
  typedef int _g4_t_v20;
  typedef int _g4_t_v21;
  typedef int _g4_t_v22;
  typedef int _g4_t_v23;
  typedef uint32_t _g4_t_v24[2];
  typedef int _g4_t_v25;
  typedef int _g4_t_v26;
  typedef int _g4_t_v27;
  typedef int _g4_t_v28;
  typedef int _g4_t_v29;
  typedef int _g4_t_v30;
  typedef int _g4_t_v31;
  typedef uint32_t *_g4_t_v32;
  typedef uint32_t *_g4_t_v33;
  typedef int _g4_t_v34;
  typedef uint32_t *_g4_t_v35;
  typedef uint32_t *_g4_t_v36;
  typedef int _g4_t_v37;
  typedef int _g4_t_v38;
  typedef int _g4_t_v39;
  typedef int _g4_t_v40;
  typedef int _g4_t_v41;
  typedef int _g4_t_v42;
  typedef uint32_t _g4_t_v43[2];
  typedef int _g4_t_v44;
  typedef int _g4_t_v45;
  typedef int _g4_t_v46;
  typedef int _g4_t_v47;
  typedef int _g4_t_v48;
  typedef int _g4_t_v49;
  typedef int _g4_t_v50;
  typedef uint32_t *_g4_t_v51;
  typedef uint32_t *_g4_t_v52;
  typedef int _g4_t_v53;
  typedef uint32_t *_g4_t_v54;
  typedef uint32_t _g4_t_v55[8];
  enum : size_t {
    _g4_s0 = 256u,
    _g4_s1 = (0u + sizeof(_g4_t_v18)) > _g4_s0 ? (0u + sizeof(_g4_t_v18)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v19)) > _g4_s1 ? (4u + sizeof(_g4_t_v19)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v20)) > _g4_s2 ? (8u + sizeof(_g4_t_v20)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v21)) > _g4_s3 ? (12u + sizeof(_g4_t_v21)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v22)) > _g4_s4 ? (16u + sizeof(_g4_t_v22)) : _g4_s4,
    _g4_s6 = (20u + sizeof(_g4_t_v23)) > _g4_s5 ? (20u + sizeof(_g4_t_v23)) : _g4_s5,
    _g4_s7 = (24u + sizeof(_g4_t_v24)) > _g4_s6 ? (24u + sizeof(_g4_t_v24)) : _g4_s6,
    _g4_s8 = (32u + sizeof(_g4_t_v25)) > _g4_s7 ? (32u + sizeof(_g4_t_v25)) : _g4_s7,
    _g4_s9 = (36u + sizeof(_g4_t_v26)) > _g4_s8 ? (36u + sizeof(_g4_t_v26)) : _g4_s8,
    _g4_s10 = (40u + sizeof(_g4_t_v27)) > _g4_s9 ? (40u + sizeof(_g4_t_v27)) : _g4_s9,
    _g4_s11 = (44u + sizeof(_g4_t_v28)) > _g4_s10 ? (44u + sizeof(_g4_t_v28)) : _g4_s10,
    _g4_s12 = (48u + sizeof(_g4_t_v29)) > _g4_s11 ? (48u + sizeof(_g4_t_v29)) : _g4_s11,
    _g4_s13 = (52u + sizeof(_g4_t_v30)) > _g4_s12 ? (52u + sizeof(_g4_t_v30)) : _g4_s12,
    _g4_s14 = (56u + sizeof(_g4_t_v31)) > _g4_s13 ? (56u + sizeof(_g4_t_v31)) : _g4_s13,
    _g4_s15 = (60u + sizeof(_g4_t_v32)) > _g4_s14 ? (60u + sizeof(_g4_t_v32)) : _g4_s14,
    _g4_s16 = (64u + sizeof(_g4_t_v33)) > _g4_s15 ? (64u + sizeof(_g4_t_v33)) : _g4_s15,
    _g4_s17 = (68u + sizeof(_g4_t_v34)) > _g4_s16 ? (68u + sizeof(_g4_t_v34)) : _g4_s16,
    _g4_s18 = (72u + sizeof(_g4_t_v35)) > _g4_s17 ? (72u + sizeof(_g4_t_v35)) : _g4_s17,
    _g4_s19 = (76u + sizeof(_g4_t_v36)) > _g4_s18 ? (76u + sizeof(_g4_t_v36)) : _g4_s18,
    _g4_s20 = (80u + sizeof(_g4_t_v37)) > _g4_s19 ? (80u + sizeof(_g4_t_v37)) : _g4_s19,
    _g4_s21 = (84u + sizeof(_g4_t_v38)) > _g4_s20 ? (84u + sizeof(_g4_t_v38)) : _g4_s20,
    _g4_s22 = (88u + sizeof(_g4_t_v39)) > _g4_s21 ? (88u + sizeof(_g4_t_v39)) : _g4_s21,
    _g4_s23 = (92u + sizeof(_g4_t_v40)) > _g4_s22 ? (92u + sizeof(_g4_t_v40)) : _g4_s22,
    _g4_s24 = (96u + sizeof(_g4_t_v41)) > _g4_s23 ? (96u + sizeof(_g4_t_v41)) : _g4_s23,
    _g4_s25 = (100u + sizeof(_g4_t_v42)) > _g4_s24 ? (100u + sizeof(_g4_t_v42)) : _g4_s24,
    _g4_s26 = (104u + sizeof(_g4_t_v43)) > _g4_s25 ? (104u + sizeof(_g4_t_v43)) : _g4_s25,
    _g4_s27 = (112u + sizeof(_g4_t_v44)) > _g4_s26 ? (112u + sizeof(_g4_t_v44)) : _g4_s26,
    _g4_s28 = (116u + sizeof(_g4_t_v45)) > _g4_s27 ? (116u + sizeof(_g4_t_v45)) : _g4_s27,
    _g4_s29 = (120u + sizeof(_g4_t_v46)) > _g4_s28 ? (120u + sizeof(_g4_t_v46)) : _g4_s28,
    _g4_s30 = (124u + sizeof(_g4_t_v47)) > _g4_s29 ? (124u + sizeof(_g4_t_v47)) : _g4_s29,
    _g4_s31 = (128u + sizeof(_g4_t_v48)) > _g4_s30 ? (128u + sizeof(_g4_t_v48)) : _g4_s30,
    _g4_s32 = (132u + sizeof(_g4_t_v49)) > _g4_s31 ? (132u + sizeof(_g4_t_v49)) : _g4_s31,
    _g4_s33 = (136u + sizeof(_g4_t_v50)) > _g4_s32 ? (136u + sizeof(_g4_t_v50)) : _g4_s32,
    _g4_s34 = (140u + sizeof(_g4_t_v51)) > _g4_s33 ? (140u + sizeof(_g4_t_v51)) : _g4_s33,
    _g4_s35 = (144u + sizeof(_g4_t_v52)) > _g4_s34 ? (144u + sizeof(_g4_t_v52)) : _g4_s34,
    _g4_s36 = (148u + sizeof(_g4_t_v53)) > _g4_s35 ? (148u + sizeof(_g4_t_v53)) : _g4_s35,
    _g4_s37 = (152u + sizeof(_g4_t_v54)) > _g4_s36 ? (152u + sizeof(_g4_t_v54)) : _g4_s36,
    _g4_s38 = (156u + sizeof(_g4_t_v55)) > _g4_s37 ? (156u + sizeof(_g4_t_v55)) : _g4_s37
  };
  alignas(16) uint8_t _g4_sf[_g4_s38];
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 0u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 4u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 8u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 12u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 16u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 20u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 24u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 32u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 36u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 40u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 44u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 48u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 52u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 56u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 60u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 64u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 68u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 72u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 76u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 80u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 84u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 88u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 92u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 96u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 100u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 104u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 112u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 116u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 120u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 124u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 128u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 132u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 136u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 140u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 144u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 148u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 152u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 156u);

  gaia::GameloftID::RetrieveAnonymousGLUID((gaia::GameloftID::Self *)&v18);
  if ( &v18 == (int *)((char *)self + 244) )
  {
    v32 = &dword_213B814;
    v33 = &dword_213B814;
    v35 = &dword_213B814;
    v36 = &dword_213B814;
    v27 = *((uint32_t *)self + 61);
    v28 = v19;
    v29 = v20;
    v30 = v21;
    v31 = v22;
    g4_std::string::assign_str(&v33, v24);
    g4_std::string::assign_str(&v32, &v23);
    g4_std::string::assign_str(&v35, &v25);
    v34 = *((uint32_t *)self + 68);
    g4_std::string::assign_str(&v36, &v26);
  }
  else
  {
    *((uint32_t *)self + 62) = v19;
    *((uint32_t *)self + 63) = v20;
    *((uint32_t *)self + 64) = v21;
    *((uint32_t *)self + 65) = v22;
    g4_std::string::assign_str((char *)self + 268, v24);
    g4_std::string::assign_str((char *)self + 264, &v23);
    g4_std::string::assign_str((char *)self + 276, &v25);
    *((uint32_t *)self + 61) = v18;
    *((uint32_t *)self + 68) = v24[1];
    v32 = &dword_213B814;
    v33 = &dword_213B814;
    v35 = &dword_213B814;
    v36 = &dword_213B814;
    v27 = v18;
    v28 = *((uint32_t *)self + 62);
    v29 = *((uint32_t *)self + 63);
    v30 = *((uint32_t *)self + 64);
    v31 = *((uint32_t *)self + 65);
    g4_std::string::assign_str(&v33, (char *)self + 268);
    g4_std::string::assign_str(&v32, (char *)self + 264);
    g4_std::string::assign_str(&v35, (char *)self + 276);
    v34 = *((uint32_t *)self + 68);
    g4_std::string::assign_str(&v36, (char *)self + 280);
  }
  v1 = v36 - 3;
  if ( v36 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v36 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v1);
  v2 = v35 - 3;
  if ( v35 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v35 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v2);
  v3 = v33 - 3;
  if ( v33 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v33 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v3);
  v4 = v32 - 3;
  if ( v32 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v32 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v4);
  v5 = (void *)(v26 - 12);
  if ( (uint32_t *)(v26 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v26 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v5);
  }
  v6 = (void *)(v25 - 12);
  if ( (uint32_t *)(v25 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v25 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v6);
  }
  v7 = (void *)(v24[0] - 12);
  if ( (uint32_t *)(v24[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v24[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v7);
  }
  v8 = (void *)(v23 - 12);
  if ( (uint32_t *)(v23 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v23 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v8);
  }
  gaia::GameloftID::RetrieveEncryptionGLUID((gaia::GameloftID::Self *)&v37);
  if ( &v37 == (int *)((char *)self + 284) )
  {
    v51 = &dword_213B814;
    v52 = &dword_213B814;
    v54 = &dword_213B814;
    v55[0] = (uint32_t)(uintptr_t)(&dword_213B814);
    v46 = *((uint32_t *)self + 71);
    v47 = v38;
    v48 = v39;
    v49 = v40;
    v50 = v41;
    g4_std::string::assign_str(&v52, v43);
    g4_std::string::assign_str(&v51, &v42);
    g4_std::string::assign_str(&v54, &v44);
    v53 = *((uint32_t *)self + 78);
    g4_std::string::assign_str(v55, &v45);
  }
  else
  {
    *((uint32_t *)self + 72) = v38;
    *((uint32_t *)self + 73) = v39;
    *((uint32_t *)self + 74) = v40;
    *((uint32_t *)self + 75) = v41;
    g4_std::string::assign_str((char *)self + 308, v43);
    g4_std::string::assign_str((char *)self + 304, &v42);
    g4_std::string::assign_str((char *)self + 316, &v44);
    *((uint32_t *)self + 71) = v37;
    *((uint32_t *)self + 78) = v43[1];
    v51 = &dword_213B814;
    v52 = &dword_213B814;
    v54 = &dword_213B814;
    v55[0] = (uint32_t)(uintptr_t)(&dword_213B814);
    v46 = v37;
    v47 = *((uint32_t *)self + 72);
    v48 = *((uint32_t *)self + 73);
    v49 = *((uint32_t *)self + 74);
    v50 = *((uint32_t *)self + 75);
    g4_std::string::assign_str(&v52, (char *)self + 308);
    g4_std::string::assign_str(&v51, (char *)self + 304);
    g4_std::string::assign_str(&v54, (char *)self + 316);
    v53 = *((uint32_t *)self + 78);
    g4_std::string::assign_str(v55, (char *)self + 320);
  }
  v9 = (void *)(v55[0] - 12);
  if ( (uint32_t *)(v55[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v55[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v9);
  }
  v10 = v54 - 3;
  if ( v54 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v54 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v10);
  v11 = v52 - 3;
  if ( v52 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v52 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v11);
  v12 = v51 - 3;
  if ( v51 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v51 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v12);
  v13 = (void *)(v45 - 12);
  if ( (uint32_t *)(v45 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v45 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v13);
  }
  v14 = (void *)(v44 - 12);
  if ( (uint32_t *)(v44 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v44 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v14);
  }
  v15 = (void *)(v43[0] - 12);
  if ( (uint32_t *)(v43[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v43[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v15);
  }
  v16 = (void *)(v42 - 12);
  if ( (uint32_t *)(v42 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v42 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v16);
  }
  return 1;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia::GetGameloftDeviceId  (binary VA: 0x1444680)
// Original: gaia::Gaia::GetGameloftDeviceId
// ----------------------------------------------------------------------------
int gaia::Gaia::GetGameloftDeviceId(int a1, int a2)
{
  int v2;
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
  typedef uint32_t *_g4_t_v27;
  typedef uint32_t *_g4_t_v28;
  typedef uint32_t *_g4_t_v29;
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (12u + sizeof(_g4_t_v17)) > _g4_s0 ? (12u + sizeof(_g4_t_v17)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v18)) > _g4_s1 ? (16u + sizeof(_g4_t_v18)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v19)) > _g4_s2 ? (20u + sizeof(_g4_t_v19)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v20)) > _g4_s3 ? (24u + sizeof(_g4_t_v20)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v21)) > _g4_s4 ? (28u + sizeof(_g4_t_v21)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v22)) > _g4_s5 ? (32u + sizeof(_g4_t_v22)) : _g4_s5,
    _g4_s7 = (36u + sizeof(_g4_t_v23)) > _g4_s6 ? (36u + sizeof(_g4_t_v23)) : _g4_s6,
    _g4_s8 = (40u + sizeof(_g4_t_v24)) > _g4_s7 ? (40u + sizeof(_g4_t_v24)) : _g4_s7,
    _g4_s9 = (44u + sizeof(_g4_t_v25)) > _g4_s8 ? (44u + sizeof(_g4_t_v25)) : _g4_s8,
    _g4_s10 = (48u + sizeof(_g4_t_v26)) > _g4_s9 ? (48u + sizeof(_g4_t_v26)) : _g4_s9,
    _g4_s11 = (52u + sizeof(_g4_t_v27)) > _g4_s10 ? (52u + sizeof(_g4_t_v27)) : _g4_s10,
    _g4_s12 = (56u + sizeof(_g4_t_v28)) > _g4_s11 ? (56u + sizeof(_g4_t_v28)) : _g4_s11,
    _g4_s13 = (60u + sizeof(_g4_t_v29)) > _g4_s12 ? (60u + sizeof(_g4_t_v29)) : _g4_s12
  };
  alignas(16) uint8_t _g4_sf[_g4_s13];
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 12u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 16u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 20u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 24u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 28u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 32u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 36u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 40u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 44u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 48u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 52u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 56u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 60u);

  v2 = 701;
  v17 = &dword_213B814;
  v18 = &dword_213B814;
  v19 = &dword_213B814;
  v20 = &dword_213B814;
  v21 = &dword_213B814;
  v22 = &dword_213B814;
  v23 = &dword_213B814;
  v24 = &dword_213B814;
  v25 = &dword_213B814;
  v26 = &dword_213B814;
  v27 = &dword_213B814;
  v28 = &dword_213B814;
  v29 = &dword_213B814;
  if ( gid::GlobalDeviceIDManager::GetSynchedDeviceIds(
         ISingleton<gid::GlobalDeviceIDManager::Self>::s_instance,
         (gid::DeviceIds::Self *)&v17) == 0 )
  {
    LOWORD(v2) = 0;
    g4_std::string::assign_str(a2, &v28);
  }
  v3 = v29 - 3;
  if ( v29 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v29 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v3);
  v4 = v28 - 3;
  if ( v28 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v28 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v4);
  v5 = v27 - 3;
  if ( v27 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v27 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v5);
  v6 = v26 - 3;
  if ( v26 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v26 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v6);
  v7 = v25 - 3;
  if ( v25 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v25 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v7);
  v8 = v24 - 3;
  if ( v24 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v24 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v8);
  v9 = v23 - 3;
  if ( v23 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v23 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v9);
  v10 = v22 - 3;
  if ( v22 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v22 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v10);
  v11 = v21 - 3;
  if ( v21 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v21 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v11);
  v12 = v20 - 3;
  if ( v20 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v20 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v12);
  v13 = v19 - 3;
  if ( v19 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v19 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v13);
  v14 = v18 - 3;
  if ( v18 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v18 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v14);
  v15 = v17 - 3;
  if ( v17 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v17 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v15);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia::CompleteAsyncAction  (binary VA: 0x14449c0)
// Original: gaia::Gaia::CompleteAsyncAction
// ----------------------------------------------------------------------------
int gaia::Gaia::CompleteAsyncAction(uint32_t *a1, int a2, uint32_t *a3)
{
  int result;
  int (*v4)(uint32_t, int, uint32_t, uint32_t);

  result = (int)(uintptr_t)(a1);
  v4 = (int (*)(uint32_t, int, uint32_t, uint32_t))a1[1];
  if ( v4 != nullptr )
    return v4(a1[2], a2, *a3, *a1);
  return result;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia::CompleteAsyncAction  (binary VA: 0x1444a00)
// Original: gaia::Gaia::CompleteAsyncAction
// ----------------------------------------------------------------------------
int gaia::Gaia::CompleteAsyncAction(gaia::Gaia::Self *self)
{
  return gaia::GaiaRequest::TriggerCallback(self);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia::TriggerAllCallbacks  (binary VA: 0x1444a30)
// Original: gaia::Gaia::TriggerAllCallbacks
// ----------------------------------------------------------------------------
int gaia::Gaia::TriggerAllCallbacks()
{
  int v0;
  unsigned int v1;
  gaia::GaiaRequestCallback::Self **v2;
  gaia::GaiaRequestCallback::Self *v3;

  glwebtools::Mutex::Lock((glwebtools::Mutex::Self *)&gaia::Gaia::s_CallbackRequestMutex);
  v0 = gaia::Gaia::s_CallbackRequest;
  if ( (unsigned int)((uintptr_t)(*(uint8_t **)unk_2119B2C) - (uintptr_t)(gaia::Gaia::s_CallbackRequest)) >> 2 != 0 )
  {
    v1 = 0;
    do
    {
      gaia::GaiaRequestCallback::TriggerCallback(*(gaia::GaiaRequestCallback::Self **)(v0 + 4 * v1));
      v2 = (gaia::GaiaRequestCallback::Self **)(gaia::Gaia::s_CallbackRequest + 4 * v1);
      v3 = *v2;
      if ( *v2 != nullptr )
      {
        gaia::GaiaRequestCallback::Destroy(*v2);
        opDelete(v3);
        v2 = (gaia::GaiaRequestCallback::Self **)(gaia::Gaia::s_CallbackRequest + 4 * v1);
      }
      *v2 = nullptr;
      v0 = gaia::Gaia::s_CallbackRequest;
      ++v1;
    }
    while ( v1 < ((uintptr_t)(*(uint8_t **)unk_2119B2C) - (uintptr_t)(gaia::Gaia::s_CallbackRequest)) >> 2 );
  }
  *(uintptr_t *)(unk_2119B2C) = (uintptr_t)(v0);
  return glwebtools::Mutex::Unlock((glwebtools::Mutex::Self *)&gaia::Gaia::s_CallbackRequestMutex);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia::GetInstance  (binary VA: 0x1444ae0)
// Original: gaia::Gaia::GetInstance
// ----------------------------------------------------------------------------
int gaia::Gaia::GetInstance()
{
  gaia::Gaia::Self *v1;

  if ( gaia::Gaia::s_hasCachedInstance == 0 )
  {
    glwebtools::Mutex::Lock((glwebtools::Mutex::Self *)&gaia::Gaia::s_InstanceMutex);
    if ( gaia::Gaia::s_instance == 0 )
    {
      v1 = (gaia::Gaia::Self *)opNew(0x254u);
      gaia::Gaia::Construct(v1);
      gaia::Gaia::s_instance = (uintptr_t)(uintptr_t)(v1);
    }
    gaia::Gaia::s_hasCachedInstance = 1;
    glwebtools::Mutex::Unlock((glwebtools::Mutex::Self *)&gaia::Gaia::s_InstanceMutex);
  }
  return gaia::Gaia::s_instance;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia::StartWorkerThread  (binary VA: 0x1445190)
// Original: gaia::Gaia::StartWorkerThread
// ----------------------------------------------------------------------------
int gaia::Gaia::StartWorkerThread(const gaia::GaiaRequest::Self *a1)
{
  gaia::GaiaRequest::Self *v1;
  gaia::ThreadManager::Self *Instance;
  gaia::ThreadManager::Self *v4;

  v1 = (gaia::GaiaRequest::Self *)opNew(0x44u);
  gaia::GaiaRequest::Construct(v1, a1);
  Instance = (gaia::ThreadManager::Self *)gaia::ThreadManager::GetInstance(v4);
  return gaia::ThreadManager::pushTask(Instance, v1);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia::GetServiceMutex  (binary VA: 0x14454f0)
// Original: gaia::Gaia::GetServiceMutex
// ----------------------------------------------------------------------------
char * gaia::Gaia::GetServiceMutex(gaia::Gaia::Self *self, int a2)
{
  char *result;

  switch ( a2 )
  {
    case 0:
      result = (char *)self + 220;
      break;
    case 1:
      result = *((char **)self + 142);
      break;
    case 2:
      result = *((char **)self + 143);
      break;
    case 3:
    case 7:
    case 8:
    case 9:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
      result = (char *)self + 228;
      break;
    case 4:
      result = *((char **)self + 144);
      break;
    case 5:
      result = *((char **)self + 145);
      break;
    case 6:
      result = *((char **)self + 146);
      break;
    case 10:
      result = *((char **)self + 140);
      break;
    case 11:
      result = *((char **)self + 139);
      break;
    case 12:
      result = (char *)(*((uint32_t *)self + 147) + 40);
      break;
    default:
      result = (char *)self + 228;
      break;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia::CancelRunningRequestForUserProfile  (binary VA: 0x1445580)
// Original: gaia::Gaia::CancelRunningRequestForUserProfile
// ----------------------------------------------------------------------------
int gaia::Gaia::CancelRunningRequestForUserProfile(gaia::Gaia::Self *self)
{
  char *ServiceMutex;
  int v2;
  int v3;
  char *v5;
  int Instance;
  int v7;

  ServiceMutex = gaia::Gaia::GetServiceMutex(self, 1);
  glwebtools::Mutex::Lock((glwebtools::Mutex::Self *)ServiceMutex);
  v2 = *((uint32_t *)self + 2);
  if ( v2 != 0 )
  {
    v3 = 1020;
    while ( 1 )
    {
      v7 = v3++;
      gaia::BaseServiceManager::CancelRequest(v2, v7);
      if ( v3 == 1027 )
        break;
      v2 = *((uint32_t *)self + 2);
    }
  }
  else
  {
    v5 = gaia::Gaia::GetServiceMutex(self, 11);
    glwebtools::Mutex::Lock((glwebtools::Mutex::Self *)v5);
    Instance = gaia::Gaia::GetInstance();
    gaia::BaseServiceManager::CancelRequest(*(uint32_t *)(Instance + 48), 3007);
    glwebtools::Mutex::Unlock((glwebtools::Mutex::Self *)v5);
  }
  return glwebtools::Mutex::Unlock((glwebtools::Mutex::Self *)ServiceMutex);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia::DeleteThread  (binary VA: 0x1445630)
// Original: gaia::Gaia::DeleteThread
// ----------------------------------------------------------------------------
void gaia::Gaia::DeleteThread(gaia::Gaia::Self *self)
{
  pthread_t **v1;
  void *v2;

  v1 = *((pthread_t ***)self + 137);
  if ( v1 != nullptr )
  {
    *((uint8_t *)self + 552) = 0;
    glwebtools::Thread::Join(v1);
    v2 = *((void **)self + 137);
    if ( v2 != nullptr )
    {
      glwebtools::Thread::Destroy(*((glwebtools::Thread::Self **)self + 137));
      opDelete(v2);
    }
    *((uint32_t *)self + 137) = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia::Shutdown  (binary VA: 0x14456a0)
// Original: gaia::Gaia::Shutdown
// ----------------------------------------------------------------------------
int gaia::Gaia::Shutdown(gaia::Gaia_GlobalDeviceID::Self **self)
{
  int v1;
  int v2;
  glwebtools::Mutex::Self *v3;
  glwebtools::Mutex::Self *ServiceMutex;

  v1 = 0;
  glwebtools::Mutex::Lock((glwebtools::Mutex::Self *)(self + 98));
  gaia::Gaia::DeleteThread((gaia::Gaia::Self *)self);
  gaia::Gaia_GlobalDeviceID::ShutDown(*(self + 148));
  gaia::Gaia::s_IsInitialized = 0;
  do
  {
    ServiceMutex = (glwebtools::Mutex::Self *)gaia::Gaia::GetServiceMutex((gaia::Gaia::Self *)self, v1);
    glwebtools::Mutex::Lock(ServiceMutex);
    v2 = (int)(uintptr_t)(*(self + v1 + 1));
    v3 = ServiceMutex;
    if ( v2 != 0 )
    {
      (*(void (**)(uint32_t))(*(uint32_t *)v2 + 16))((uint32_t)(uintptr_t)(*(self + v1 + 1)));
      *(self + v1 + 1) = nullptr;
      v3 = ServiceMutex;
    }
    ++v1;
    glwebtools::Mutex::Unlock(v3);
  }
  while ( v1 != 18 );
  gid::GlobalDeviceIDManager::ShutDown(ISingleton<gid::GlobalDeviceIDManager::Self>::s_instance);
  gaia::Gaia::TriggerAllCallbacks();
  glwebtools::Mutex::Unlock((glwebtools::Mutex::Self *)(self + 98));
  return 1;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia::IsInitialized  (binary VA: 0x1445760)
// Original: gaia::Gaia::IsInitialized
// ----------------------------------------------------------------------------
int gaia::Gaia::IsInitialized()
{
  return gaia::Gaia::s_IsInitialized;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia::IsInitializing  (binary VA: 0x1447260)
// Original: gaia::Gaia::IsInitializing
// ----------------------------------------------------------------------------
int gaia::Gaia::IsInitializing()
{
  return gaia::Gaia::s_IsInitializing;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia::SetUserToPerformActionsFor  (binary VA: 0x1447280)
// Original: gaia::Gaia::SetUserToPerformActionsFor
// ----------------------------------------------------------------------------
int gaia::Gaia::SetUserToPerformActionsFor(int a1, int a2, int a3)
{
  int Instance;
  int v4;

  Instance = gaia::Gaia::GetInstance();
  gaia::Janus::FlushTokens(*(gaia::Janus::Self **)(Instance + 44));
  *(uint32_t *)(gaia::Gaia::GetInstance() + 388) = a2;
  v4 = gaia::Gaia::GetInstance();
  g4_std::string::assign_str(v4 + 384, a3);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia::ResetUserToPerformActionsFor  (binary VA: 0x14472e0)
// Original: gaia::Gaia::ResetUserToPerformActionsFor
// ----------------------------------------------------------------------------
int gaia::Gaia::ResetUserToPerformActionsFor()
{
  int Instance;
  int v1;

  Instance = gaia::Gaia::GetInstance();
  gaia::Janus::FlushTokens(*(gaia::Janus::Self **)(Instance + 44));
  v1 = gaia::Gaia::GetInstance();
  g4_std_compat::string_assign(v1 + 384, &unk_1B15112, 0);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia::GetNumberOfRequest  (binary VA: 0x1447330)
// Original: gaia::Gaia::GetNumberOfRequest
// ----------------------------------------------------------------------------
int gaia::Gaia::GetNumberOfRequest()
{
  gaia::ThreadManager::Self *Instance;
  gaia::ThreadManager::Self *v2;

  Instance = (gaia::ThreadManager::Self *)gaia::ThreadManager::GetInstance(v2);
  return gaia::ThreadManager::GetNumerOfRequest(Instance);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia::GetGLWTInstance  (binary VA: 0x1447360)
// Original: gaia::Gaia::GetGLWTInstance
// ----------------------------------------------------------------------------
glwebtools::GlWebTools::Self * gaia::Gaia::GetGLWTInstance()
{
  glwebtools::GlWebTools::Self *result;
  glwebtools::GlWebTools::Self *v1;
  typedef uint8_t _g4_t_v2[32];
  typedef uint8_t _g4_t_v3[4];
  typedef uint8_t _g4_t_v4[4];
  typedef uint8_t _g4_t_v5[4];
  typedef uint8_t _g4_t_v6[4];
  typedef uint8_t _g4_t_v7[4];
  typedef uint8_t _g4_t_v8[4];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (8u + sizeof(_g4_t_v2)) > _g4_s0 ? (8u + sizeof(_g4_t_v2)) : _g4_s0,
    _g4_s2 = (40u + sizeof(_g4_t_v3)) > _g4_s1 ? (40u + sizeof(_g4_t_v3)) : _g4_s1,
    _g4_s3 = (44u + sizeof(_g4_t_v4)) > _g4_s2 ? (44u + sizeof(_g4_t_v4)) : _g4_s2,
    _g4_s4 = (48u + sizeof(_g4_t_v5)) > _g4_s3 ? (48u + sizeof(_g4_t_v5)) : _g4_s3,
    _g4_s5 = (52u + sizeof(_g4_t_v6)) > _g4_s4 ? (52u + sizeof(_g4_t_v6)) : _g4_s4,
    _g4_s6 = (56u + sizeof(_g4_t_v7)) > _g4_s5 ? (56u + sizeof(_g4_t_v7)) : _g4_s5,
    _g4_s7 = (60u + sizeof(_g4_t_v8)) > _g4_s6 ? (60u + sizeof(_g4_t_v8)) : _g4_s6
  };
  alignas(16) uint8_t _g4_sf[_g4_s7];
  _g4_t_v2 &v2 = *reinterpret_cast<_g4_t_v2 *>(_g4_sf + 8u);
  _g4_t_v3 &v3 = *reinterpret_cast<_g4_t_v3 *>(_g4_sf + 40u);
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 44u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 48u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 52u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 56u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 60u);

  result = (glwebtools::GlWebTools::Self *)(uintptr_t)(gaia::Gaia::s_glwtInstance);
  if ( gaia::Gaia::s_glwtInstance == 0 )
  {
    v1 = (glwebtools::GlWebTools::Self *)opNew(4u);
    glwebtools::GlWebTools::Construct(v1);
    gaia::Gaia::s_glwtInstance = (uintptr_t)(uintptr_t)(v1);
    if ( (uint8_t)glwebtools::GlWebTools::IsInitialized((glwebtools::GlWebToolsCore::Self **)v1) == 0 )
    {
      glwebtools::GlWebTools::CreationSettings::Construct((glwebtools::GlWebTools::CreationSettings::Self *)v2);
      glwebtools::GlWebTools::Initialize(
        gaia::Gaia::s_glwtInstance,
        (const glwebtools::GlWebTools::CreationSettings::Self *)v2);
      g4_std::string::Destroy(v8);
      g4_std::string::Destroy(v7);
      g4_std::string::Destroy(v6);
      g4_std::string::Destroy(v5);
      g4_std::string::Destroy(v4);
      g4_std::string::Destroy(v3);
    }
    return (glwebtools::GlWebTools::Self *)(uintptr_t)(gaia::Gaia::s_glwtInstance);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia::IsLoggedIn  (binary VA: 0x1447640)
// Original: gaia::Gaia::IsLoggedIn
// ----------------------------------------------------------------------------
bool gaia::Gaia::IsLoggedIn(int a1, int a2)
{
  return gaia::Gaia_Janus::IsLoggedIn(*(uint32_t *)(a1 + 560), a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia::GetInitializationAndLoginStatus  (binary VA: 0x1447670)
// Original: gaia::Gaia::GetInitializationAndLoginStatus
// ----------------------------------------------------------------------------
unsigned int gaia::Gaia::GetInitializationAndLoginStatus(int a1, int a2)
{
  char IsInitialized;
  int v3;

  IsInitialized = gaia::Gaia::IsInitialized();
  v3 = -21;
  if ( IsInitialized != 0 )
  {
    v3 = 0;
    if ( a2 != 19 )
      return !gaia::Gaia::IsLoggedIn(a1, a2) ? 0xFFFFFFED : 0;
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia::GetJanusToken  (binary VA: 0x1447c60)
// Original: gaia::Gaia::GetJanusToken
// ----------------------------------------------------------------------------
int gaia::Gaia::GetJanusToken(int a1, int a2)
{
  gaia::Gaia_Janus::GetJanusToken(a1, *(glwebtools::Mutex::Self **)(a2 + 560));
  return a1;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia::GetServiceUrl  (binary VA: 0x1448300)
// Original: gaia::Gaia::GetServiceUrl
// ----------------------------------------------------------------------------
int gaia::Gaia::GetServiceUrl(int a1, int a2, char *a3, int a4, char a5, int a6, int a7)
{
  return gaia::Gaia_Pandora::GetServiceUrl(*(uint32_t *)(a1 + 556), a2, (Json::Value::Self *)a3, a4, a5, a6, a7);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia::GetServiceUrl  (binary VA: 0x1448b30)
// Original: gaia::Gaia::GetServiceUrl
// ----------------------------------------------------------------------------
int gaia::Gaia::GetServiceUrl(gaia::Gaia_Pandora::Self **self, gaia::GaiaRequest::Self *a2)
{
  return gaia::Gaia_Pandora::GetServiceUrl(*(self + 139), a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia::InternalInitialize  (binary VA: 0x1448d60)
// Original: gaia::Gaia::InternalInitialize
// ----------------------------------------------------------------------------
Json::Value::Self * gaia::Gaia::InternalInitialize(gaia::BaseServiceManager::Self ***a1, uint32_t *a2, uint32_t *a3, uint32_t *a4, int a5, char a6, int a7, int a8)
{
  return (Json::Value::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1448d60)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7, (uint32_t)a8);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia::Initialize  (binary VA: 0x14499f0)
// Original: gaia::Gaia::Initialize
// ----------------------------------------------------------------------------
Json::Value::Self * gaia::Gaia::Initialize(gaia::BaseServiceManager::Self ***a1, uint32_t *a2, uint32_t *a3, uint32_t *a4, char a5, int a6, int a7)
{
  Json::Value::Self *result;
  void *v8;
  typedef Json::Value::Self *_g4_t_v9;
  typedef int _g4_t_v10[4];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v9)) > _g4_s0 ? (12u + sizeof(_g4_t_v9)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v10)) > _g4_s1 ? (28u + sizeof(_g4_t_v10)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 12u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 28u);

  v10[0] = (int)(uintptr_t)(&dword_213B814);
  result = gaia::Gaia::InternalInitialize(a1, a2, a3, a4, (int)(uintptr_t)(v10), a5, a6, a7);
  v8 = (void *)(v10[0] - 12);
  if ( (uint32_t *)(v10[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v10[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    v9 = result;
    g4_std::string::Rep::M_destroy(v8);
    return v9;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia::InternalInitialize  (binary VA: 0x144a430)
// Original: gaia::Gaia::InternalInitialize
// ----------------------------------------------------------------------------
Json::Value::Self * gaia::Gaia::InternalInitialize(gaia::Gaia::Self *a1, uint32_t *a2, int a3, char a4, int a5, int a6)
{
  glwebtools::Mutex::Self *v6;
  char inited;
  int v8;
  uint32_t *v10;
  Json::Value::Self *v11;
  int Instance;
  gaia::ThreadManager::Self *v13;
  typedef gaia::ThreadManager::Self *_g4_t_v14;
  typedef gaia::ThreadManager::Self *_g4_t_v15;
  typedef Json::Value::Self *_g4_t_v16;
  typedef uint8_t _g4_t_v17[28];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (0u + sizeof(_g4_t_v14)) > _g4_s0 ? (0u + sizeof(_g4_t_v14)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v15)) > _g4_s1 ? (0u + sizeof(_g4_t_v15)) : _g4_s1,
    _g4_s3 = (24u + sizeof(_g4_t_v16)) > _g4_s2 ? (24u + sizeof(_g4_t_v16)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v17)) > _g4_s3 ? (32u + sizeof(_g4_t_v17)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 0u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 0u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 24u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 32u);

  v6 = (glwebtools::Mutex::Self *)((gaia::Gaia::Self *)((char *)a1 + 392));
  glwebtools::Mutex::Lock((gaia::Gaia::Self *)((char *)a1 + 392));
  if ( gaia::Gaia::s_IsInitialized != 0 )
  {
    v8 = 0;
    goto LABEL_3;
  }
  inited = gaia::Gaia::InitGLUID(a1);
  v8 = -20;
  if ( inited == 0 )
  {
LABEL_3:
    v16 = (Json::Value::Self *)v8;
    glwebtools::Mutex::Unlock(v6);
    return v16;
  }
  glwebtools::Mutex::Unlock(v6);
  if ( a4 == 0 )
    return (Json::Value::Self *)sub_1449A90((int)(uintptr_t)(a1), (int)(uintptr_t)(a2), a3);
  glwebtools::Mutex::Lock(v6);
  v10 = (uint32_t *)opNew(0x44u);
  *v10 = a6;
  v10[1] = a5;
  v10[2] = 501;
  Json::Value::Construct((int)(uintptr_t)(v10 + 3), nullptr);
  v10[7] = 0;
  v10[8] = 0;
  Json::Value::Construct((int)(uintptr_t)(v10 + 9), nullptr);
  v10[13] = 0;
  v10[14] = 0;
  v10[15] = 0;
  v10[16] = 0;
  Json::Value::Construct_ea11a1e10((int)(uintptr_t)(v17), a2);
  v11 = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)(v10 + 3), (char *)("clientID"));
  Json::Value::opAssign(v11, (const Json::Value::Self *)v17);
  Json::Value::Destroy((Json::Value::Self *)v17);
  Instance = (int)(uintptr_t)(gaia::ThreadManager::GetInstance(v14));
  gaia::ThreadManager::pushTask((int)(uintptr_t)(Instance), (int)(uintptr_t)(v10));
  v13 = (gaia::ThreadManager::Self *)gaia::ThreadManager::GetInstance(v15);
  gaia::ThreadManager::Update(v13);
  glwebtools::Mutex::Unlock(v6);
  return nullptr;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia::Initialize  (binary VA: 0x144a5e0)
// Original: gaia::Gaia::Initialize
// ----------------------------------------------------------------------------
Json::Value::Self * gaia::Gaia::Initialize(gaia::Gaia::Self *a1, uint32_t *a2, char a3, int a4, int a5)
{
  Json::Value::Self *result;
  void *v6;
  typedef Json::Value::Self *_g4_t_v7;
  typedef int _g4_t_v8[4];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v7)) > _g4_s0 ? (12u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v8)) > _g4_s1 ? (28u + sizeof(_g4_t_v8)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 12u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 28u);

  v8[0] = (int)(uintptr_t)(&dword_213B814);
  result = gaia::Gaia::InternalInitialize(a1, a2, (int)(uintptr_t)(v8), a3, a4, a5);
  v6 = (void *)(v8[0] - 12);
  if ( (uint32_t *)(v8[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v8[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    v7 = result;
    g4_std::string::Rep::M_destroy(v6);
    return v7;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia::getServerTimeStamp  (binary VA: 0x144a770)
// Original: gaia::Gaia::getServerTimeStamp
// ----------------------------------------------------------------------------
int gaia::Gaia::getServerTimeStamp(gaia::Gaia_Pandora::Self **self, gaia::GaiaRequest::Self *a2)
{
  return gaia::Gaia_Pandora::getServerTimeStamp(*(self + 139), a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia::GetServiceUrl  (binary VA: 0x144a910)
// Original: gaia::Gaia::GetServiceUrl
// ----------------------------------------------------------------------------
int gaia::Gaia::GetServiceUrl(int a1, char *a2, int a3, char a4, int a5, int a6)
{
  return gaia::Gaia_Pandora::GetServiceUrl(*(uint32_t *)(a1 + 556), (Json::Value::Self *)a2, a3, a4, a5, a6);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia::RefreshAccessToken  (binary VA: 0x144c1f0)
// Original: gaia::Gaia::RefreshAccessToken
// ----------------------------------------------------------------------------
int gaia::Gaia::RefreshAccessToken(int a1, int a2, uint32_t *a3, uint32_t *a4, uint32_t *a5, char a6, int a7, int a8)
{
  return gaia::Gaia_Janus::RefreshAccessToken(*(gaia::Gaia_Janus::Self **)(a1 + 560), a2, a3, a4, a5, a6, a7, a8);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia::EncryptToken  (binary VA: 0x144c430)
// Original: gaia::Gaia::EncryptToken
// ----------------------------------------------------------------------------
int gaia::Gaia::EncryptToken(int a1, uint32_t *a2, uint32_t *a3, void **a4, int *a5, char a6, int a7, int a8)
{
  return gaia::Gaia_Janus::EncryptToken(*(gaia::Gaia::Self **)(a1 + 560), a2, a3, a4, a5, a6, a7, a8);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia::RetrievePassword  (binary VA: 0x144c640)
// Original: gaia::Gaia::RetrievePassword
// ----------------------------------------------------------------------------
int gaia::Gaia::RetrievePassword(int a1, uint32_t *a2, int a3, char a4, int a5, int a6)
{
  return gaia::Gaia_Janus::RetrievePassword(*(gaia::Gaia::Self **)(a1 + 560), a2, a3, a4, a5, a6);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia::CreateAccount  (binary VA: 0x144c940)
// Original: gaia::Gaia::CreateAccount
// ----------------------------------------------------------------------------
int gaia::Gaia::CreateAccount(int a1, uint32_t *a2, int a3, uint32_t *a4, uint32_t *a5, uint32_t *a6, char a7, int a8, int a9)
{
  return gaia::Gaia_Janus::CreateAccount(*(gaia::Gaia::Self **)(a1 + 560), a2, a3, a4, a5, a6, a7, a8, a9);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia::SendAuthentificate  (binary VA: 0x144cbc0)
// Original: gaia::Gaia::SendAuthentificate
// ----------------------------------------------------------------------------
int gaia::Gaia::SendAuthentificate(int a1, uint32_t *a2, uint32_t *a3, int a4, char a5, int a6, int a7)
{
  return gaia::Gaia_Janus::SendAuthentificate(*(gaia::Gaia::Self **)(a1 + 560), a2, a3, a4, a5, a6, a7);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia::GetJanusStatus  (binary VA: 0x144ea60)
// Original: gaia::Gaia::GetJanusStatus
// ----------------------------------------------------------------------------
int gaia::Gaia::GetJanusStatus(gaia::Gaia_Janus::Self **self)
{
  return gaia::Gaia_Janus::GetJanusStatus(*(self + 140));
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia::Update  (binary VA: 0x1451800)
// Original: gaia::Gaia::Update
// ----------------------------------------------------------------------------
int gaia::Gaia::Update(gaia::Gaia::Self *self)
{
  int v1;
  gaia::ThreadManager::Self *Instance;
  int v3;
  gaia::BaseServiceManager::Self **v4;
  char *ServiceMutex;
  glwebtools::Mutex::Self *v7;

  v1 = 0;
  Instance = (gaia::ThreadManager::Self *)gaia::ThreadManager::GetInstance(v7);
  gaia::ThreadManager::Update(Instance);
  gid::GlobalDeviceIDManager::Update(ISingleton<gid::GlobalDeviceIDManager::Self>::s_instance);
  v3 = gaia::Gaia::GetInstance();
  gaia::Gaia_GlobalDeviceID::Update(*(gaia::Gaia_GlobalDeviceID::Self **)(v3 + 592));
  v4 = (gaia::BaseServiceManager::Self **)((char *)self + 4);
  do
  {
    ServiceMutex = gaia::Gaia::GetServiceMutex(self, v1);
    glwebtools::Mutex::Lock((glwebtools::Mutex::Self *)ServiceMutex);
    if ( *v4 != nullptr )
    {
      if ( G4_VCALL<uint8_t>(*v4, 24) != 0 )
      {
        gaia::BaseServiceManager::ResetUsageCount(*v4);
        if ( *((uint8_t *)*v4 + 4) != 0 )
          gaia::Gaia_Pandora::GetServiceUrl(
            *((uint32_t *)self + 139),
            *((uint32_t *)*v4 + 2),
            v4[18],
            (int)(uintptr_t)(self) + 4 * v1 + 148,
            1,
            (int)(uintptr_t)((int (*)(int, int, int, int))gaia::Gaia::callbackRequestCompleted),
            (int)(uintptr_t)(self));
        else
          gaia::Gaia_Pandora::GetServiceUrl(
            *((uint32_t *)self + 139),
            v4[18],
            (int)(uintptr_t)(self) + 4 * v1 + 148,
            1,
            (int)(uintptr_t)((int (*)(int, int, int, int))gaia::Gaia::callbackRequestCompleted),
            (int)(uintptr_t)(self));
      }
      if ( *v4 != nullptr )
        G4_VCALL<void>(*v4, 20);
    }
    ++v1;
    ++v4;
    glwebtools::Mutex::Unlock((glwebtools::Mutex::Self *)ServiceMutex);
  }
  while ( v1 != 18 );
  return gaia::Gaia::TriggerAllCallbacks();
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia::UpdateStatic  (binary VA: 0x1451950)
// Original: gaia::Gaia::UpdateStatic
// ----------------------------------------------------------------------------
int gaia::Gaia::UpdateStatic(gaia::Gaia::Self *self)
{
  int result;

  if ( self != nullptr && *((uint8_t *)self + 552) != 0 )
  {
    do
    {
      gaia::Gaia::Update(self);
      result = glwebtools::Thread::Sleep(gaia::Gaia::m_threadedUpdatePeriod);
    }
    while ( *((uint8_t *)self + 552) != 0 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia::getServerTimeStamp  (binary VA: 0x1451ab0)
// Original: gaia::Gaia::getServerTimeStamp
// ----------------------------------------------------------------------------
int gaia::Gaia::getServerTimeStamp(int a1, int *a2, char a3, int a4, int a5)
{
  return gaia::Gaia_Pandora::getServerTimeStamp(*(uint32_t *)(a1 + 556), a2, a3, a4, a5);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia::CancelAllRequests  (binary VA: 0x1452370)
// Original: gaia::Gaia::CancelAllRequests
// ----------------------------------------------------------------------------
int gaia::Gaia::CancelAllRequests(gaia::Gaia::Self *self)
{
  int v1;
  char *ServiceMutex;
  int v3;
  int result;

  v1 = 0;
  gaia::Gaia_Janus::CancelRequest(*((glwebtools::Mutex::Self **)self + 140), 1);
  gaia::Gaia_Pandora::CancelRequest(*((glwebtools::Mutex::Self **)self + 139), 1);
  gaia::Gaia_Seshat::CancelRequest(*((glwebtools::Mutex::Self **)self + 142), 1);
  gaia::Gaia_Hermes::CancelRequest(*((glwebtools::Mutex::Self **)self + 143), 1);
  gaia::Gaia_Olympus::CancelRequest(*((glwebtools::Mutex::Self **)self + 144), 1);
  gaia::Gaia_Osiris::CancelRequest(*((glwebtools::Mutex::Self **)self + 145), 1);
  gaia::Gaia_Iris::CancelRequest(*((glwebtools::Mutex::Self **)self + 146), 1);
  gaia::Gaia_Hestia::CancelRequest(*((uint32_t *)self + 147), 1);
  gaia::Gaia_GlobalDeviceID::CancelRequest(*((glwebtools::Mutex::Self **)self + 148), 1);
  gaia::Gaia_GlobalDeviceID::Update(*((gaia::Gaia_GlobalDeviceID::Self **)self + 148));
  do
  {
    ServiceMutex = gaia::Gaia::GetServiceMutex(self, v1);
    glwebtools::Mutex::Lock((glwebtools::Mutex::Self *)ServiceMutex);
    v3 = *((uint32_t *)self + v1 + 1);
    if ( v3 != 0 )
      (*(void (**)(uint32_t))(*(uint32_t *)v3 + 20))(*((uint32_t *)self + v1 + 1));
    ++v1;
    result = glwebtools::Mutex::Unlock((glwebtools::Mutex::Self *)ServiceMutex);
  }
  while ( v1 != 18 );
  return result;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia::Destroy  (binary VA: 0x14524a0)
// Original: gaia::Gaia::~Gaia
// ----------------------------------------------------------------------------
void gaia::Gaia::Destroy(gaia::Gaia::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_14524a0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia::DestroyInstance  (binary VA: 0x1452b70)
// Original: gaia::Gaia::DestroyInstance
// ----------------------------------------------------------------------------
int gaia::Gaia::DestroyInstance()
{
  int v0;
  gaia::ThreadManager::Self *Instance;
  gaia::Gaia::Self *v3;
  gaia::ThreadManager::Self *v4;

  v0 = 0;
  if ( gaia::Gaia::s_instance != 0
    && (**(uint8_t (***)(gaia::Gaia::Self *))gaia::Gaia::s_instance)((gaia::Gaia::Self *)(uintptr_t)(gaia::Gaia::s_instance)) != 0 )
  {
    gaia::Gaia::DeleteThread((gaia::Gaia::Self *)(uintptr_t)(gaia::Gaia::s_instance));
    gaia::Gaia::CancelAllRequests((gaia::Gaia::Self *)(uintptr_t)(gaia::Gaia::s_instance));
    Instance = (gaia::ThreadManager::Self *)gaia::ThreadManager::GetInstance(v4);
    gaia::ThreadManager::ForceCloseAllThreads(Instance);
    gaia::Gaia::Shutdown((gaia::Gaia_GlobalDeviceID::Self **)gaia::Gaia::s_instance);
    v3 = (gaia::Gaia::Self *)(uintptr_t)(gaia::Gaia::s_instance);
    if ( gaia::Gaia::s_instance != 0 )
    {
      gaia::Gaia::Destroy((gaia::Gaia::Self *)(uintptr_t)(gaia::Gaia::s_instance));
      opDelete(v3);
    }
    gaia::Gaia::s_instance = (uintptr_t)(uintptr_t)(nullptr);
    v0 = 1;
    gaia::Gaia::s_hasCachedInstance = 0;
    gaia::Gaia::TriggerAllCallbacks();
  }
  return v0;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia::Logout  (binary VA: 0x1452e70)
// Original: gaia::Gaia::Logout
// ----------------------------------------------------------------------------
int gaia::Gaia::Logout(int a1, int a2)
{
  return gaia::Gaia_Janus::Logout(*(uint32_t *)(a1 + 560), a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia::GetCredentialDetails  (binary VA: 0x1457650)
// Original: gaia::Gaia::GetCredentialDetails
// ----------------------------------------------------------------------------
int gaia::Gaia::GetCredentialDetails(gaia::Gaia::Self *a1, int a2, int a3, gaia::Gaia::Self *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1457650)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia::Authorize  (binary VA: 0x145c240)
// Original: gaia::Gaia::Authorize
// ----------------------------------------------------------------------------
int gaia::Gaia::Authorize(int a1, gaia::GaiaRequest::Self *a2)
{
  return gaia::Gaia_Janus::Authorize(*(gaia::Gaia_Janus::Self **)(a1 + 560), a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia::Login  (binary VA: 0x147efd0)
// Original: gaia::Gaia::Login
// ----------------------------------------------------------------------------
int gaia::Gaia::Login(int a1, int a2, uint32_t *a3, uint32_t *a4, char a5, int a6, int a7)
{
  return gaia::Gaia_Janus::Login(*(gaia::Gaia::Self **)(a1 + 560), a2, a3, a4, a5, a6, a7);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia::AddPermission  (binary VA: 0x147fa10)
// Original: gaia::Gaia::AddPermission
// ----------------------------------------------------------------------------
int gaia::Gaia::AddPermission(int a1, uint32_t *a2, int a3, int a4, uint32_t *a5, char a6, int a7, int a8)
{
  return gaia::Gaia_Janus::AddPermission(*(gaia::Gaia_Janus::Self **)(a1 + 560), a2, a3, a4, a5, a6, a7, a8);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia::AddCredential  (binary VA: 0x14800d0)
// Original: gaia::Gaia::AddCredential
// ----------------------------------------------------------------------------
int gaia::Gaia::AddCredential(int a1, uint32_t *a2, uint32_t *a3, int a4, int a5, uint32_t *a6, char a7, int a8, int a9)
{
  return gaia::Gaia_Janus::AddCredential(*(gaia::Gaia_Janus::Self **)(a1 + 560), a2, a3, a4, a5, a6, a7, a8, a9);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia::AddAlias  (binary VA: 0x1480350)
// Original: gaia::Gaia::AddAlias
// ----------------------------------------------------------------------------
int gaia::Gaia::AddAlias(int a1, int a2, int a3, char a4, int a5, int a6)
{
  int Instance;

  Instance = gaia::Gaia::GetInstance();
  return gaia::Gaia_Janus::AddAlias(*(gaia::Gaia::Self **)(Instance + 560), a2, a3, a4, a5, a6);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia::FindUserByAlias  (binary VA: 0x1480640)
// Original: gaia::Gaia::FindUserByAlias
// ----------------------------------------------------------------------------
int gaia::Gaia::FindUserByAlias(int a1, int a2, int a3, uint32_t *a4, char a5, int a6, int a7)
{
  int Instance;

  Instance = gaia::Gaia::GetInstance();
  return gaia::Gaia_Janus::FindUserByAlias(*(gaia::Gaia::Self **)(Instance + 560), a2, a3, a4, a5, a6, a7);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia::SetDeviceInfo  (binary VA: 0x14809f0)
// Original: gaia::Gaia::SetDeviceInfo
// ----------------------------------------------------------------------------
int gaia::Gaia::SetDeviceInfo(int a1, int a2, uint32_t *a3, uint32_t *a4, uint32_t *a5, uint32_t *a6, char a7, int a8, int a9)
{
  return gaia::Gaia_Janus::SetDeviceInfo(*(gaia::Gaia::Self **)(a1 + 560), a2, a3, a4, a5, a6, a7, a8, a9);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia::StartAndAuthorizeJanus  (binary VA: 0x1480a60)
// Original: gaia::Gaia::StartAndAuthorizeJanus
// ----------------------------------------------------------------------------
int gaia::Gaia::StartAndAuthorizeJanus(int a1, int a2, uint32_t *a3)
{
  return gaia::Gaia_Janus::StartAndAuthorizeJanus(*(gaia::Gaia_Janus::Self **)(a1 + 560), a2, a3);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia::Authorize  (binary VA: 0x1480aa0)
// Original: gaia::Gaia::Authorize
// ----------------------------------------------------------------------------
int gaia::Gaia::Authorize(int a1, uint32_t *a2, int a3, char a4, int a5, int a6)
{
  return gaia::Gaia_Janus::Authorize(*(gaia::Gaia_Janus::Self **)(a1 + 560), a2, a3, a4, a5, a6);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia::Login  (binary VA: 0x1496150)
// Original: gaia::Gaia::Login
// ----------------------------------------------------------------------------
int gaia::Gaia::Login(int a1, int a2, uint32_t *a3, uint32_t *a4, uint32_t *a5, char a6, int a7, int a8)
{
  return gaia::Gaia_Janus::Login(*(gaia::Gaia::Self **)(a1 + 560), a2, a3, a4, a5, a6, a7, a8);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia::GetCredentialListForAccount  (binary VA: 0x14967c0)
// Original: gaia::Gaia::GetCredentialListForAccount
// ----------------------------------------------------------------------------
int gaia::Gaia::GetCredentialListForAccount(int a1, int a2, int a3, char a4, int a5, int a6)
{
  return gaia::Gaia_Janus::GetCredentialListForAccount(*(gaia::Gaia_Janus::Self **)(a1 + 560), a2, a3, a4, a5, a6);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia::PerformAsyncActionDataContainerPtr  (binary VA: 0x1499390)
// Original: gaia::Gaia::PerformAsyncActionDataContainerPtr
// ----------------------------------------------------------------------------
int gaia::Gaia::PerformAsyncActionDataContainerPtr(long double a1, gaia::Gaia::Self *self, gaia::GaiaRequest::Self *a3)
{
  int OperationCode;
  int v4;
  Json::Value::Self *Data;
  gaia::Gaia_Pandora::Self **v6;
  int v7;
  int v8;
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
  int v21;
  int v22;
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
  int v37;
  int v38;
  int v39;
  int v40;
  int v41;
  int v42;
  int v43;
  int v44;
  int v45;
  int v46;
  int v47;
  int v48;
  int v49;
  int v50;
  int v51;
  int v52;
  int v53;
  int v54;
  int v55;
  int v56;
  int v57;
  int v58;
  int Instance;
  int v60;
  int v61;
  int v62;
  int v63;
  int v64;
  int v65;
  gaia::Gaia_Pandora::Self **v66;
  int v67;
  int v68;
  int v69;
  int v70;
  int v71;
  int v72;
  int v73;
  int v74;
  int v75;
  int v76;
  int v77;
  int v78;
  int v79;
  int v80;
  int v81;
  int v82;
  int v83;
  int v84;
  int v85;
  int v86;
  int v87;
  int v88;
  int v89;
  int v90;
  int v91;
  int v92;
  int v93;
  int v94;
  int v95;
  int v96;
  int v97;
  int v98;
  int v99;
  int v100;
  int v101;
  int v102;
  int v103;
  int v104;
  int v105;
  int v106;
  int v107;
  int v108;
  int v109;
  int v110;
  int v111;
  int v112;
  int v113;
  int v114;
  int v115;
  int v116;
  int v117;
  int v118;
  Json::Value::Self *v119;
  int v120;
  Json::Value::Self *v121;
  int v122;
  int v123;
  int v124;
  int v125;
  int v126;
  int v127;
  int v128;
  typedef int _g4_t_GroupField;
  typedef bool _g4_t_isNull;
  typedef bool _g4_t_v131;
  typedef int _g4_t_v132;
  typedef int _g4_t_v133;
  typedef int _g4_t_v134;
  typedef uint8_t _g4_t_v135[68];
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (12u + sizeof(_g4_t_GroupField)) > _g4_s0 ? (12u + sizeof(_g4_t_GroupField)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_isNull)) > _g4_s1 ? (12u + sizeof(_g4_t_isNull)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v131)) > _g4_s2 ? (12u + sizeof(_g4_t_v131)) : _g4_s2,
    _g4_s4 = (18u + sizeof(_g4_t_v132)) > _g4_s3 ? (18u + sizeof(_g4_t_v132)) : _g4_s3,
    _g4_s5 = (20u + sizeof(_g4_t_v133)) > _g4_s4 ? (20u + sizeof(_g4_t_v133)) : _g4_s4,
    _g4_s6 = (24u + sizeof(_g4_t_v134)) > _g4_s5 ? (24u + sizeof(_g4_t_v134)) : _g4_s5,
    _g4_s7 = (28u + sizeof(_g4_t_v135)) > _g4_s6 ? (28u + sizeof(_g4_t_v135)) : _g4_s6
  };
  alignas(16) uint8_t _g4_sf[_g4_s7];
  _g4_t_GroupField &GroupField = *reinterpret_cast<_g4_t_GroupField *>(_g4_sf + 12u);
  _g4_t_isNull &isNull = *reinterpret_cast<_g4_t_isNull *>(_g4_sf + 12u);
  _g4_t_v131 &v131 = *reinterpret_cast<_g4_t_v131 *>(_g4_sf + 12u);
  _g4_t_v132 &v132 = *reinterpret_cast<_g4_t_v132 *>(_g4_sf + 18u);
  _g4_t_v133 &v133 = *reinterpret_cast<_g4_t_v133 *>(_g4_sf + 20u);
  _g4_t_v134 &v134 = *reinterpret_cast<_g4_t_v134 *>(_g4_sf + 24u);
  _g4_t_v135 &v135 = *reinterpret_cast<_g4_t_v135 *>(_g4_sf + 28u);

  gaia::GaiaRequest::SetAsyncOperation(a3, false);
  OperationCode = gaia::GaiaRequest::GetOperationCode(a3);
  if ( OperationCode == 4003 )
  {
    Instance = gaia::Gaia::GetInstance();
    Data = (Json::Value::Self *)gaia::Gaia_Osiris::ConnectionExists(*(gaia::Gaia_Osiris::Self **)(Instance + 580), a3);
    goto LABEL_50;
  }
  if ( OperationCode <= 4003 )
  {
    if ( OperationCode == 2508 )
    {
      v60 = gaia::Gaia::GetInstance();
      Data = (Json::Value::Self *)gaia::Gaia_Janus::SendAuthentificate(*(gaia::Gaia_Janus::Self **)(v60 + 560), a3);
      goto LABEL_50;
    }
    if ( OperationCode <= 2508 )
    {
      if ( OperationCode == 1015 )
      {
        v40 = gaia::Gaia::GetInstance();
        Data = (Json::Value::Self *)gaia::Gaia_Seshat::SetProfileVisibility(*(gaia::Gaia_Seshat::Self **)(v40 + 568), a3);
        goto LABEL_50;
      }
      if ( OperationCode <= 1015 )
      {
        if ( OperationCode == 1007 )
        {
          v48 = gaia::Gaia::GetInstance();
          Data = (Json::Value::Self *)gaia::Gaia_Seshat::SetProfile(*(gaia::Gaia_Seshat::Self **)(v48 + 568), a3);
          goto LABEL_50;
        }
        if ( OperationCode <= 1007 )
        {
          if ( OperationCode == 1002 )
          {
            v47 = gaia::Gaia::GetInstance();
            Data = (Json::Value::Self *)gaia::Gaia_Seshat::GetData(*(gaia::Gaia_Seshat::Self **)(v47 + 568), a3);
            goto LABEL_50;
          }
          if ( OperationCode > 1002 )
          {
            if ( OperationCode == 1005 )
            {
              v92 = gaia::Gaia::GetInstance();
              Data = (Json::Value::Self *)gaia::Gaia_Seshat::PutDataCheckEtag(*(gaia::Gaia_Seshat::Self **)(v92 + 568), a3);
              goto LABEL_50;
            }
            if ( OperationCode > 1005 )
            {
              v93 = gaia::Gaia::GetInstance();
              Data = (Json::Value::Self *)gaia::Gaia_Seshat::GetDataCheckEtag(*(gaia::Gaia_Seshat::Self **)(v93 + 568), a3);
              goto LABEL_50;
            }
            if ( OperationCode == 1004 )
            {
              v91 = gaia::Gaia::GetInstance();
              Data = (Json::Value::Self *)gaia::Gaia_Seshat::DeleteData(*(gaia::Gaia_Seshat::Self **)(v91 + 568), a3);
              goto LABEL_50;
            }
          }
          else
          {
            if ( OperationCode == 503 )
            {
              v54 = gaia::Gaia::GetInstance();
              Data = (Json::Value::Self *)gaia::Gaia_Pandora::GetPandoraUrl(*(gaia::Gaia_Pandora::Self **)(v54 + 556), a3);
              goto LABEL_50;
            }
            if ( OperationCode == 1001 )
            {
              v10 = gaia::Gaia::GetInstance();
              Data = (Json::Value::Self *)gaia::Gaia_Seshat::PutData(*(gaia::Gaia_Seshat::Self **)(v10 + 568), a3);
              goto LABEL_50;
            }
          }
          goto LABEL_49;
        }
        if ( OperationCode == 1011 )
        {
          v71 = gaia::Gaia::GetInstance();
          Data = (Json::Value::Self *)gaia::Gaia_Seshat::CreateMatcher(*(gaia::Gaia_Seshat::Self **)(v71 + 568), a3);
        }
        else if ( OperationCode > 1011 )
        {
          if ( OperationCode == 1013 )
          {
            v80 = gaia::Gaia::GetInstance();
            Data = (Json::Value::Self *)gaia::Gaia_Seshat::DeleteMatcher(*(gaia::Gaia_Seshat::Self **)(v80 + 568), a3);
          }
          else if ( OperationCode <= 1013 )
          {
            v81 = gaia::Gaia::GetInstance();
            Data = (Json::Value::Self *)gaia::Gaia_Seshat::GetMatches(*(gaia::Gaia_Seshat::Self **)(v81 + 568), a3);
          }
          else
          {
            v79 = gaia::Gaia::GetInstance();
            Data = (Json::Value::Self *)gaia::Gaia_Seshat::ListMatchers(*(gaia::Gaia_Seshat::Self **)(v79 + 568), a3);
          }
        }
        else if ( OperationCode == 1009 )
        {
          v70 = gaia::Gaia::GetInstance();
          Data = (Json::Value::Self *)gaia::Gaia_Seshat::DeleteProfile(*(gaia::Gaia_Seshat::Self **)(v70 + 568), a3);
        }
        else if ( OperationCode <= 1009 )
        {
          v69 = gaia::Gaia::GetInstance();
          Data = (Json::Value::Self *)gaia::Gaia_Seshat::GetProfile(*(gaia::Gaia_Seshat::Self **)(v69 + 568), a3);
        }
        else
        {
          v17 = gaia::Gaia::GetInstance();
          Data = (Json::Value::Self *)gaia::Gaia_Seshat::SetProfileVisibilityObject(*(gaia::Gaia_Seshat::Self **)(v17 + 568), a3);
        }
      }
      else
      {
        if ( OperationCode == 2004 )
        {
          v44 = gaia::Gaia::GetInstance();
          Data = (Json::Value::Self *)gaia::Gaia_Olympus::ClearLeaderboard(*(gaia::Gaia_Olympus::Self **)(v44 + 576), a3);
          goto LABEL_50;
        }
        if ( OperationCode > 2004 )
        {
          if ( OperationCode == 2008 )
          {
            v57 = gaia::Gaia::GetInstance();
            Data = (Json::Value::Self *)gaia::Gaia_Olympus::DeleteEntry(*(gaia::Gaia_Olympus::Self **)(v57 + 576), a3);
            goto LABEL_50;
          }
          if ( OperationCode > 2008 )
          {
            switch ( OperationCode )
            {
              case 2501:
                v85 = gaia::Gaia::GetInstance();
                Data = (Json::Value::Self *)gaia::Gaia_Janus::Login(*(gaia::Gaia_Janus::Self **)(v85 + 560), a3);
                goto LABEL_50;
              case 2502:
                v86 = gaia::Gaia::GetInstance();
                Data = (Json::Value::Self *)gaia::Gaia_Janus::Authorize(*(gaia::Gaia_Janus::Self **)(v86 + 560), a3);
                goto LABEL_50;
              case 2503:
                v87 = gaia::Gaia::GetInstance();
                Data = (Json::Value::Self *)gaia::Gaia_Janus::AuthorizeExclusive(*(gaia::Gaia_Janus::Self **)(v87 + 560), a3);
                goto LABEL_50;
              default:
                goto LABEL_49;
            }
          }
          if ( OperationCode == 2006 )
          {
            v56 = gaia::Gaia::GetInstance();
            Data = (Json::Value::Self *)gaia::Gaia_Olympus::PostArbitraryEntry(*(gaia::Gaia_Olympus::Self **)(v56 + 576), a3);
          }
          else if ( OperationCode <= 2006 )
          {
            v55 = gaia::Gaia::GetInstance();
            Data = (Json::Value::Self *)gaia::Gaia_Olympus::RetrieveFriendLeaderboard(*(gaia::Gaia_Olympus::Self **)(v55 + 576), a3);
          }
          else
          {
            v16 = gaia::Gaia::GetInstance();
            Data = (Json::Value::Self *)gaia::Gaia_Olympus::PostEntry(*(gaia::Gaia_Olympus::Self **)(v16 + 576), a3);
          }
        }
        else
        {
          if ( OperationCode == 1018 )
          {
            v45 = gaia::Gaia::GetInstance();
            Data = (Json::Value::Self *)gaia::Gaia_Seshat::GetBatchProfiles(*(gaia::Gaia_Seshat::Self **)(v45 + 568), a3);
            goto LABEL_50;
          }
          if ( OperationCode > 1018 )
          {
            if ( OperationCode == 2002 )
            {
              v98 = gaia::Gaia::GetInstance();
              Data = (Json::Value::Self *)gaia::Gaia_Olympus::RetrieveLeaderboardAroundArbitraryEntry(
                                      *(gaia::Gaia_Olympus::Self **)(v98 + 576),
                                      a3);
              goto LABEL_50;
            }
            if ( OperationCode > 2002 )
            {
              v99 = gaia::Gaia::GetInstance();
              Data = (Json::Value::Self *)gaia::Gaia_Olympus::RetrieveLeaderboardAroundCurrentUser(
                                      *(gaia::Gaia_Olympus::Self **)(v99 + 576),
                                      a3);
              goto LABEL_50;
            }
            if ( OperationCode == 2001 )
            {
              v97 = gaia::Gaia::GetInstance();
              Data = (Json::Value::Self *)gaia::Gaia_Olympus::RetriveTopOfLeaderboard(*(gaia::Gaia_Olympus::Self **)(v97 + 576), a3);
              goto LABEL_50;
            }
            goto LABEL_49;
          }
          if ( OperationCode == 1016 )
          {
            v73 = gaia::Gaia::GetInstance();
            Data = (Json::Value::Self *)gaia::Gaia_Seshat::SetProfileVisibilitySelector(
                                    *(gaia::Gaia_Seshat::Self **)(v73 + 568),
                                    a3);
          }
          else
          {
            v8 = gaia::Gaia::GetInstance();
            Data = (Json::Value::Self *)gaia::Gaia_Seshat::GetProfileVisibility(*(gaia::Gaia_Seshat::Self **)(v8 + 568), a3);
          }
        }
      }
    }
    else
    {
      if ( OperationCode == 2526 )
      {
        v53 = gaia::Gaia::GetInstance();
        Data = (Json::Value::Self *)gaia::Gaia_Janus::TransferCodeToken(*(gaia::Gaia_Janus::Self **)(v53 + 560), a3);
        goto LABEL_50;
      }
      if ( OperationCode <= 2526 )
      {
        if ( OperationCode == 2516 )
        {
          v25 = gaia::Gaia::GetInstance();
          Data = (Json::Value::Self *)gaia::Gaia_Janus::AddPermission(*(gaia::Gaia_Janus::Self **)(v25 + 560), a3);
          goto LABEL_50;
        }
        if ( OperationCode > 2516 )
        {
          if ( OperationCode == 2521 )
          {
            v78 = gaia::Gaia::GetInstance();
            Data = (Json::Value::Self *)gaia::Gaia_Janus::FindUserByAlias(*(gaia::Gaia_Janus::Self **)(v78 + 560), a3);
            goto LABEL_50;
          }
          if ( OperationCode > 2521 )
          {
            if ( OperationCode == 2524 )
            {
              v83 = gaia::Gaia::GetInstance();
              Data = (Json::Value::Self *)gaia::Gaia_Janus::ChangePassword(*(gaia::Gaia_Janus::Self **)(v83 + 560), a3);
              goto LABEL_50;
            }
            if ( OperationCode > 2524 )
            {
              v84 = gaia::Gaia::GetInstance();
              Data = (Json::Value::Self *)gaia::Gaia_Janus::CreateTransferCode(*(gaia::Gaia_Janus::Self **)(v84 + 560), a3);
              goto LABEL_50;
            }
            if ( OperationCode == 2522 )
            {
              v82 = gaia::Gaia::GetInstance();
              Data = (Json::Value::Self *)gaia::Gaia_Janus::SetApprovalStatus_Reject(*(gaia::Gaia_Janus::Self **)(v82 + 560), a3);
              goto LABEL_50;
            }
          }
          else
          {
            if ( OperationCode == 2519 )
            {
              v77 = gaia::Gaia::GetInstance();
              Data = (Json::Value::Self *)gaia::Gaia_Janus::RefreshAccessToken(*(gaia::Gaia_Janus::Self **)(v77 + 560), a3);
              goto LABEL_50;
            }
            if ( OperationCode > 2519 )
            {
              v76 = gaia::Gaia::GetInstance();
              Data = (Json::Value::Self *)gaia::Gaia_Janus::AddAlias(*(gaia::Gaia_Janus::Self **)(v76 + 560), a3);
              goto LABEL_50;
            }
            if ( OperationCode == 2517 )
            {
              v19 = gaia::Gaia::GetInstance();
              Data = (Json::Value::Self *)gaia::Gaia_Janus::EncryptToken(*(gaia::Gaia_Janus::Self **)(v19 + 560), a3);
              goto LABEL_50;
            }
          }
          goto LABEL_49;
        }
        if ( OperationCode == 2512 )
        {
          v21 = gaia::Gaia::GetInstance();
          Data = (Json::Value::Self *)gaia::Gaia_Janus::RetrievePassword(*(gaia::Gaia_Janus::Self **)(v21 + 560), a3);
          goto LABEL_50;
        }
        if ( OperationCode <= 2512 )
        {
          if ( OperationCode == 2509 )
          {
            v52 = gaia::Gaia::GetInstance();
            Data = (Json::Value::Self *)gaia::Gaia_Janus::SetDeviceInfo(*(gaia::Gaia_Janus::Self **)(v52 + 560), a3);
            goto LABEL_50;
          }
          if ( OperationCode == 2511 )
          {
            v51 = gaia::Gaia::GetInstance();
            Data = (Json::Value::Self *)gaia::Gaia_Janus::CreateAccount(*(gaia::Gaia_Janus::Self **)(v51 + 560), a3);
            goto LABEL_50;
          }
          goto LABEL_49;
        }
        if ( OperationCode == 2514 )
        {
          v104 = gaia::Gaia::GetInstance();
          Data = (Json::Value::Self *)gaia::Gaia_Janus::AddCredentialWithTokenRefresh(*(gaia::Gaia_Janus::Self **)(v104 + 560), a3);
        }
        else if ( OperationCode <= 2514 )
        {
          v105 = gaia::Gaia::GetInstance();
          Data = (Json::Value::Self *)gaia::Gaia_Janus::AddCredential(*(gaia::Gaia_Janus::Self **)(v105 + 560), a3);
        }
        else
        {
          v103 = gaia::Gaia::GetInstance();
          Data = (Json::Value::Self *)gaia::Gaia_Janus::RemoveCredential(*(gaia::Gaia_Janus::Self **)(v103 + 560), a3);
        }
      }
      else
      {
        if ( OperationCode == 3506 )
        {
          v43 = gaia::Gaia::GetInstance();
          Data = (Json::Value::Self *)gaia::Gaia_Hermes::RetrieveMessage(*(gaia::Gaia_Hermes::Self **)(v43 + 572), a3);
          goto LABEL_50;
        }
        if ( OperationCode > 3506 )
        {
          if ( OperationCode == 3510 )
          {
            v39 = gaia::Gaia::GetInstance();
            Data = (Json::Value::Self *)gaia::Gaia_Hermes::ShowSubscriptions(*(gaia::Gaia_Hermes::Self **)(v39 + 572), a3);
            goto LABEL_50;
          }
          if ( OperationCode > 3510 )
          {
            if ( OperationCode == 4001 )
            {
              v116 = gaia::Gaia::GetInstance();
              Data = (Json::Value::Self *)gaia::Gaia_Osiris::AddConnection(*(gaia::Gaia_Osiris::Self **)(v116 + 580), a3);
              goto LABEL_50;
            }
            if ( OperationCode > 4001 )
            {
              v117 = gaia::Gaia::GetInstance();
              Data = (Json::Value::Self *)gaia::Gaia_Osiris::DeleteConnection(*(gaia::Gaia_Osiris::Self **)(v117 + 580), a3);
              goto LABEL_50;
            }
            if ( OperationCode == 3511 )
            {
              v115 = gaia::Gaia::GetInstance();
              Data = (Json::Value::Self *)gaia::Gaia_Hermes::ListRegisteredDevices(*(gaia::Gaia_Hermes::Self **)(v115 + 572), a3);
              goto LABEL_50;
            }
            goto LABEL_49;
          }
          if ( OperationCode == 3508 )
          {
            v38 = gaia::Gaia::GetInstance();
            Data = (Json::Value::Self *)gaia::Gaia_Hermes::DeleteAllMessages(*(gaia::Gaia_Hermes::Self **)(v38 + 572), a3);
          }
          else if ( OperationCode <= 3508 )
          {
            v37 = gaia::Gaia::GetInstance();
            Data = (Json::Value::Self *)gaia::Gaia_Hermes::DeleteMessage(*(gaia::Gaia_Hermes::Self **)(v37 + 572), a3);
          }
          else
          {
            v15 = gaia::Gaia::GetInstance();
            Data = (Json::Value::Self *)gaia::Gaia_Hermes::UpdateListSubscription(*(gaia::Gaia_Hermes::Self **)(v15 + 572), a3);
          }
        }
        else
        {
          if ( OperationCode == 3502 )
          {
            v46 = gaia::Gaia::GetInstance();
            Data = (Json::Value::Self *)gaia::Gaia_Hermes::UnregisterDevices(*(gaia::Gaia_Hermes::Self **)(v46 + 572), a3);
            goto LABEL_50;
          }
          if ( OperationCode <= 3502 )
          {
            switch ( OperationCode )
            {
              case 3001:
                v6 = (gaia::Gaia_Pandora::Self **)gaia::Gaia::GetInstance();
                Data = (Json::Value::Self *)gaia::Gaia::getServerTimeStamp(v6, a3);
                goto LABEL_50;
              case 3002:
                v66 = (gaia::Gaia_Pandora::Self **)gaia::Gaia::GetInstance();
                Data = (Json::Value::Self *)gaia::Gaia::GetServiceUrl(v66, a3);
                goto LABEL_50;
              case 3501:
                v65 = gaia::Gaia::GetInstance();
                Data = (Json::Value::Self *)gaia::Gaia_Hermes::RegisterEndpoint(*(gaia::Gaia_Hermes::Self **)(v65 + 572), a3);
                goto LABEL_50;
              default:
                goto LABEL_49;
            }
          }
          if ( OperationCode == 3504 )
          {
            v101 = gaia::Gaia::GetInstance();
            Data = (Json::Value::Self *)gaia::Gaia_Hermes::SendMessageToMultipleUsers(
                                    a1,
                                    *(gaia::Gaia_Hermes::Self **)(v101 + 572),
                                    a3);
          }
          else if ( OperationCode <= 3504 )
          {
            v102 = gaia::Gaia::GetInstance();
            Data = (Json::Value::Self *)gaia::Gaia_Hermes::SendMessageToUser(*(gaia::Gaia_Hermes::Self **)(v102 + 572), a3);
          }
          else
          {
            v100 = gaia::Gaia::GetInstance();
            Data = (Json::Value::Self *)gaia::Gaia_Hermes::RetrieveMessages(*(gaia::Gaia_Hermes::Self **)(v100 + 572), a3);
          }
        }
      }
    }
  }
  else
  {
    if ( OperationCode == 4034 )
    {
      v61 = gaia::Gaia::GetInstance();
      Data = (Json::Value::Self *)gaia::Gaia_Osiris::SetTournamentInfo(*(gaia::Gaia_Osiris::Self **)(v61 + 580), a3);
      goto LABEL_50;
    }
    if ( OperationCode <= 4034 )
    {
      if ( OperationCode == 4018 )
      {
        v58 = gaia::Gaia::GetInstance();
        Data = (Json::Value::Self *)gaia::Gaia_Osiris::DeleteGroup(*(gaia::Gaia_Osiris::Self **)(v58 + 580), a3);
        goto LABEL_50;
      }
      if ( OperationCode <= 4018 )
      {
        if ( OperationCode == 4010 )
        {
          v26 = gaia::Gaia::GetInstance();
          Data = (Json::Value::Self *)gaia::Gaia_Osiris::AcceptRequest(*(gaia::Gaia_Osiris::Self **)(v26 + 580), a3);
        }
        else if ( OperationCode > 4010 )
        {
          if ( OperationCode == 4014 )
          {
            v24 = gaia::Gaia::GetInstance();
            Data = (Json::Value::Self *)gaia::Gaia_Osiris::GetProfile(*(gaia::Gaia_Osiris::Self **)(v24 + 580), a3);
          }
          else if ( OperationCode > 4014 )
          {
            if ( OperationCode == 4016 )
            {
              v107 = gaia::Gaia::GetInstance();
              Data = (Json::Value::Self *)gaia::Gaia_Osiris::CreateGroup(*(gaia::Gaia_Osiris::Self **)(v107 + 580), a3);
            }
            else if ( OperationCode <= 4016 )
            {
              v108 = gaia::Gaia::GetInstance();
              Data = (Json::Value::Self *)gaia::Gaia_Osiris::UpdateStatusLine(*(gaia::Gaia_Osiris::Self **)(v108 + 580), a3);
            }
            else
            {
              v106 = gaia::Gaia::GetInstance();
              Data = (Json::Value::Self *)gaia::Gaia_Osiris::UpdateGroup(*(gaia::Gaia_Osiris::Self **)(v106 + 580), a3);
            }
          }
          else if ( OperationCode == 4012 )
          {
            v23 = gaia::Gaia::GetInstance();
            Data = (Json::Value::Self *)gaia::Gaia_Osiris::IgnoreRequest(*(gaia::Gaia_Osiris::Self **)(v23 + 580), a3);
          }
          else if ( OperationCode <= 4012 )
          {
            v22 = gaia::Gaia::GetInstance();
            Data = (Json::Value::Self *)gaia::Gaia_Osiris::RejectRequest(*(gaia::Gaia_Osiris::Self **)(v22 + 580), a3);
          }
          else
          {
            v20 = gaia::Gaia::GetInstance();
            Data = (Json::Value::Self *)gaia::Gaia_Osiris::UpdateProfile(*(gaia::Gaia_Osiris::Self **)(v20 + 580), a3);
          }
        }
        else if ( OperationCode == 4006 )
        {
          v27 = gaia::Gaia::GetInstance();
          Data = (Json::Value::Self *)gaia::Gaia_Osiris::ListConnections(*(gaia::Gaia_Osiris::Self **)(v27 + 580), a3);
        }
        else if ( OperationCode > 4006 )
        {
          if ( OperationCode == 4008 )
          {
            v110 = gaia::Gaia::GetInstance();
            Data = (Json::Value::Self *)gaia::Gaia_Osiris::ListSentRequests(*(gaia::Gaia_Osiris::Self **)(v110 + 580), a3);
          }
          else if ( OperationCode <= 4008 )
          {
            v111 = gaia::Gaia::GetInstance();
            Data = (Json::Value::Self *)gaia::Gaia_Osiris::ListRequests(*(gaia::Gaia_Osiris::Self **)(v111 + 580), a3);
          }
          else
          {
            v109 = gaia::Gaia::GetInstance();
            Data = (Json::Value::Self *)gaia::Gaia_Osiris::CancelSentRequest(*(gaia::Gaia_Osiris::Self **)(v109 + 580), a3);
          }
        }
        else if ( OperationCode == 4004 )
        {
          v75 = gaia::Gaia::GetInstance();
          Data = (Json::Value::Self *)gaia::Gaia_Osiris::ImportFriends(*(gaia::Gaia_Osiris::Self **)(v75 + 580), a3);
        }
        else
        {
          v12 = gaia::Gaia::GetInstance();
          Data = (Json::Value::Self *)gaia::Gaia_Osiris::Import(*(gaia::Gaia_Osiris::Self **)(v12 + 580), a3);
        }
      }
      else
      {
        if ( OperationCode == 4026 )
        {
          v41 = gaia::Gaia::GetInstance();
          Data = (Json::Value::Self *)gaia::Gaia_Osiris::MemberUpdateCustomFields(*(gaia::Gaia_Osiris::Self **)(v41 + 580), a3);
          goto LABEL_50;
        }
        if ( OperationCode > 4026 )
        {
          if ( OperationCode == 4030 )
          {
            v36 = gaia::Gaia::GetInstance();
            Data = (Json::Value::Self *)gaia::Gaia_Osiris::DeleteEvent(*(gaia::Gaia_Osiris::Self **)(v36 + 580), a3);
          }
          else if ( OperationCode > 4030 )
          {
            if ( OperationCode == 4032 )
            {
              v127 = gaia::Gaia::GetInstance();
              Data = (Json::Value::Self *)gaia::Gaia_Osiris::GetEvents(*(gaia::Gaia_Osiris::Self **)(v127 + 580), a3);
            }
            else if ( OperationCode <= 4032 )
            {
              v128 = gaia::Gaia::GetInstance();
              Data = (Json::Value::Self *)gaia::Gaia_Osiris::ShowEvent(*(gaia::Gaia_Osiris::Self **)(v128 + 580), a3);
            }
            else
            {
              v126 = gaia::Gaia::GetInstance();
              Data = (Json::Value::Self *)gaia::Gaia_Osiris::SearchEvents(*(gaia::Gaia_Osiris::Self **)(v126 + 580), a3);
            }
          }
          else if ( OperationCode == 4028 )
          {
            v35 = gaia::Gaia::GetInstance();
            Data = (Json::Value::Self *)gaia::Gaia_Osiris::CreateEvent(*(gaia::Gaia_Osiris::Self **)(v35 + 580), a3);
          }
          else if ( OperationCode <= 4028 )
          {
            v34 = gaia::Gaia::GetInstance();
            Data = (Json::Value::Self *)gaia::Gaia_Osiris::ListGroupMembers(*(gaia::Gaia_Osiris::Self **)(v34 + 580), a3);
          }
          else
          {
            v14 = gaia::Gaia::GetInstance();
            Data = (Json::Value::Self *)gaia::Gaia_Osiris::UpdateEvent(*(gaia::Gaia_Osiris::Self **)(v14 + 580), a3);
          }
        }
        else
        {
          if ( OperationCode == 4021 )
          {
            v42 = gaia::Gaia::GetInstance();
            Data = (Json::Value::Self *)gaia::Gaia_Osiris::SearchClansByRecommendationScore(
                                    *(gaia::Gaia_Osiris::Self **)(v42 + 580),
                                    a3);
            goto LABEL_50;
          }
          if ( OperationCode > 4021 )
          {
            if ( OperationCode == 4024 )
            {
              g4_std::string::construct_from_cstr((int)(uintptr_t)(&v133), "credential", (int)(uintptr_t)(&v132));
              v119 = (Json::Value::Self *)gaia::GaiaRequest::opIndex(a3, &v133);
              isNull = Json::Value::isNull(v119);
              g4_std::string::Destroy(&v133);
              v120 = gaia::Gaia::GetInstance();
              if ( isNull )
                Data = (Json::Value::Self *)gaia::Gaia_Osiris::JoinGroup(*(gaia::Gaia_Osiris::Self **)(v120 + 580), a3);
              else
                Data = (Json::Value::Self *)gaia::Gaia_Osiris::AddMemberToGroup(*(gaia::Gaia_Osiris::Self **)(v120 + 580), a3);
            }
            else
            {
              if ( OperationCode <= 4024 )
              {
                if ( OperationCode == 4023 )
                {
                  v118 = gaia::Gaia::GetInstance();
                  Data = (Json::Value::Self *)gaia::Gaia_Osiris::MembershipCheck(*(gaia::Gaia_Osiris::Self **)(v118 + 580), a3);
                  goto LABEL_50;
                }
                goto LABEL_49;
              }
              g4_std::string::construct_from_cstr((int)(uintptr_t)(&v134), "credential", (int)(uintptr_t)(&v132) + 1);
              v121 = (Json::Value::Self *)gaia::GaiaRequest::opIndex(a3, &v134);
              v131 = Json::Value::isNull(v121);
              g4_std::string::Destroy(&v134);
              v122 = gaia::Gaia::GetInstance();
              if ( v131 )
                Data = (Json::Value::Self *)gaia::Gaia_Osiris::LeaveGroup(*(gaia::Gaia_Osiris::Self **)(v122 + 580), a3);
              else
                Data = (Json::Value::Self *)gaia::Gaia_Osiris::DeleteMemberFromGroup(*(gaia::Gaia_Osiris::Self **)(v122 + 580), a3);
            }
          }
          else if ( OperationCode == 4019 )
          {
            v30 = gaia::Gaia::GetInstance();
            Data = (Json::Value::Self *)gaia::Gaia_Osiris::ShowGroup(*(gaia::Gaia_Osiris::Self **)(v30 + 580), a3);
          }
          else
          {
            v7 = gaia::Gaia::GetInstance();
            Data = (Json::Value::Self *)gaia::Gaia_Osiris::SearchGroups(*(gaia::Gaia_Osiris::Self **)(v7 + 580), a3);
          }
        }
      }
    }
    else
    {
      if ( OperationCode == 4049 )
      {
        v72 = gaia::Gaia::GetInstance();
        Data = (Json::Value::Self *)gaia::Gaia_Osiris::ParticipateEvent(*(gaia::Gaia_Osiris::Self **)(v72 + 580), a3);
        goto LABEL_50;
      }
      if ( OperationCode <= 4049 )
      {
        if ( OperationCode == 4041 )
        {
          v29 = gaia::Gaia::GetInstance();
          Data = (Json::Value::Self *)gaia::Gaia_Osiris::ListAchievements(*(gaia::Gaia_Osiris::Self **)(v29 + 580), a3);
        }
        else if ( OperationCode > 4041 )
        {
          if ( OperationCode == 4045 )
          {
            gaia::GaiaRequest::Construct((gaia::GaiaRequest::Self *)v135, a3);
            v33 = gaia::Gaia::GetInstance();
            GroupField = gaia::Gaia_Osiris::GetGroupField(*(gaia::Gaia::Self **)(v33 + 580), (gaia::GaiaRequest::Self *)v135);
            gaia::GaiaRequest::Destroy((gaia::GaiaRequest::Self *)v135);
            Data = (Json::Value::Self *)GroupField;
          }
          else if ( OperationCode > 4045 )
          {
            if ( OperationCode == 4047 )
            {
              v124 = gaia::Gaia::GetInstance();
              Data = (Json::Value::Self *)gaia::Gaia_Osiris::DeliverAwards(*(gaia::Gaia_Osiris::Self **)(v124 + 580), a3);
            }
            else if ( OperationCode <= 4047 )
            {
              v125 = gaia::Gaia::GetInstance();
              Data = (Json::Value::Self *)gaia::Gaia_Osiris::IncrementDecrementGroupField(
                                      *(gaia::Gaia_Osiris::Self **)(v125 + 580),
                                      a3);
            }
            else
            {
              v123 = gaia::Gaia::GetInstance();
              Data = (Json::Value::Self *)gaia::Gaia_Osiris::DeliverParticipantAwards(*(gaia::Gaia_Osiris::Self **)(v123 + 580), a3);
            }
          }
          else if ( OperationCode == 4043 )
          {
            v32 = gaia::Gaia::GetInstance();
            Data = (Json::Value::Self *)gaia::Gaia_Osiris::GetPictureFromUrl(*(gaia::Gaia_Osiris::Self **)(v32 + 580), a3);
          }
          else if ( OperationCode <= 4043 )
          {
            v31 = gaia::Gaia::GetInstance();
            Data = (Json::Value::Self *)gaia::Gaia_Osiris::UpvoteWallPost(*(gaia::Gaia_Osiris::Self **)(v31 + 580), a3);
          }
          else
          {
            v13 = gaia::Gaia::GetInstance();
            Data = (Json::Value::Self *)gaia::Gaia_Osiris::SetGroupField(*(gaia::Gaia_Osiris::Self **)(v13 + 580), a3);
          }
        }
        else if ( OperationCode == 4037 )
        {
          v28 = gaia::Gaia::GetInstance();
          Data = (Json::Value::Self *)gaia::Gaia_Osiris::PostOnWall(*(gaia::Gaia_Osiris::Self **)(v28 + 580), a3);
        }
        else if ( OperationCode > 4037 )
        {
          if ( OperationCode == 4039 )
          {
            v113 = gaia::Gaia::GetInstance();
            Data = (Json::Value::Self *)gaia::Gaia_Osiris::ViewFeed(*(gaia::Gaia_Osiris::Self **)(v113 + 580), a3);
          }
          else if ( OperationCode <= 4039 )
          {
            v114 = gaia::Gaia::GetInstance();
            Data = (Json::Value::Self *)gaia::Gaia_Osiris::ViewWall(*(gaia::Gaia_Osiris::Self **)(v114 + 580), a3);
          }
          else
          {
            v112 = gaia::Gaia::GetInstance();
            Data = (Json::Value::Self *)gaia::Gaia_Osiris::RecordAchievement(*(gaia::Gaia_Osiris::Self **)(v112 + 580), a3);
          }
        }
        else if ( OperationCode == 4035 )
        {
          v74 = gaia::Gaia::GetInstance();
          Data = (Json::Value::Self *)gaia::Gaia_Osiris::AddEventAward(*(gaia::Gaia_Osiris::Self **)(v74 + 580), a3);
        }
        else
        {
          v11 = gaia::Gaia::GetInstance();
          Data = (Json::Value::Self *)gaia::Gaia_Osiris::DeleteEventAward(*(gaia::Gaia_Osiris::Self **)(v11 + 580), a3);
        }
      }
      else
      {
        if ( OperationCode == 4508 )
        {
          v49 = gaia::Gaia::GetInstance();
          Data = (Json::Value::Self *)gaia::Gaia_Iris::GetAssetURL(*(gaia::Gaia_Iris::Self **)(v49 + 584), a3);
          goto LABEL_50;
        }
        if ( OperationCode > 4508 )
        {
          if ( OperationCode == 8002 )
          {
            v64 = gaia::Gaia::GetInstance();
            Data = (Json::Value::Self *)gaia::Gaia_GlobalDeviceID::UpdateDeviceId(
                                    *(gaia::Gaia_GlobalDeviceID::Self **)(v64 + 592),
                                    a3);
            goto LABEL_50;
          }
          if ( OperationCode > 8002 )
          {
            if ( OperationCode == 8004 )
            {
              v89 = gaia::Gaia::GetInstance();
              Data = (Json::Value::Self *)gaia::Gaia_GlobalDeviceID::GetGlobalId(
                                      *(gaia::Gaia_GlobalDeviceID::Self **)(v89 + 592),
                                      a3);
              goto LABEL_50;
            }
            if ( OperationCode < 8004 )
            {
              v90 = gaia::Gaia::GetInstance();
              Data = (Json::Value::Self *)gaia::Gaia_GlobalDeviceID::GetDeviceId(
                                      *(gaia::Gaia_GlobalDeviceID::Self **)(v90 + 592),
                                      a3);
              goto LABEL_50;
            }
            if ( OperationCode == 9001 )
            {
              v88 = gaia::Gaia::GetInstance();
              Data = (Json::Value::Self *)gaia::Gaia_Eve::ListDataCenters(*(gaia::Gaia_Eve::Self **)(v88 + 564), a3);
              goto LABEL_50;
            }
          }
          else
          {
            switch ( OperationCode )
            {
              case 6501:
                v63 = gaia::Gaia::GetInstance();
                Data = gaia::Gaia_Hestia::GetClientConfig(*(gaia::Gaia_Hestia::Self **)(v63 + 588), a3);
                goto LABEL_50;
              case 8001:
                v62 = gaia::Gaia::GetInstance();
                Data = (Json::Value::Self *)gaia::Gaia_GlobalDeviceID::AssignGlobalId(
                                        *(gaia::Gaia_GlobalDeviceID::Self **)(v62 + 592),
                                        a3);
                goto LABEL_50;
              case 4509:
                v18 = gaia::Gaia::GetInstance();
                Data = (Json::Value::Self *)gaia::Gaia_Iris::GetAssetETag(*(gaia::Gaia_Iris::Self **)(v18 + 584), a3);
                goto LABEL_50;
              default:
                break;
            }
          }
          goto LABEL_49;
        }
        if ( OperationCode == 4504 )
        {
          v50 = gaia::Gaia::GetInstance();
          Data = (Json::Value::Self *)gaia::Gaia_Iris::GetAssetHash(*(gaia::Gaia_Iris::Self **)(v50 + 584), a3);
          goto LABEL_50;
        }
        if ( OperationCode <= 4504 )
        {
          if ( OperationCode == 4502 )
          {
            v68 = gaia::Gaia::GetInstance();
            Data = (Json::Value::Self *)gaia::Gaia_Iris::GetAssetCheckEtag(*(gaia::Gaia_Iris::Self **)(v68 + 584), a3);
            goto LABEL_50;
          }
          if ( OperationCode > 4502 )
          {
            v67 = gaia::Gaia::GetInstance();
            Data = (Json::Value::Self *)gaia::Gaia_Iris::UploadAsset(*(gaia::Gaia_Iris::Self **)(v67 + 584), a3);
            goto LABEL_50;
          }
          if ( OperationCode == 4501 )
          {
            v4 = gaia::Gaia::GetInstance();
            Data = (Json::Value::Self *)gaia::Gaia_Iris::GetAsset(*(gaia::Gaia_Iris::Self **)(v4 + 584), a3);
            goto LABEL_50;
          }
LABEL_49:
          Data = (Json::Value::Self *)-1996;
          goto LABEL_50;
        }
        if ( OperationCode == 4506 )
        {
          v95 = gaia::Gaia::GetInstance();
          Data = (Json::Value::Self *)gaia::Gaia_Iris::CreateCoupons(*(gaia::Gaia_Iris::Self **)(v95 + 584), a3);
        }
        else if ( OperationCode <= 4506 )
        {
          v96 = gaia::Gaia::GetInstance();
          Data = (Json::Value::Self *)gaia::Gaia_Iris::GetAssetSize(*(gaia::Gaia_Iris::Self **)(v96 + 584), a3);
        }
        else
        {
          v94 = gaia::Gaia::GetInstance();
          Data = (Json::Value::Self *)gaia::Gaia_Iris::RedeemCoupon(*(gaia::Gaia_Iris::Self **)(v94 + 584), a3);
        }
      }
    }
  }
LABEL_50:
  gaia::GaiaRequest::SetResponseCode(a3, (int)(uintptr_t)(Data));
  return gaia::Gaia::CompleteAsyncAction(a3);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia::GetMinimalFedAccountList  (binary VA: 0x149b5f0)
// Original: gaia::Gaia::GetMinimalFedAccountList
// ----------------------------------------------------------------------------
int gaia::Gaia::GetMinimalFedAccountList(int a1, int a2, char a3, int a4, int a5)
{
  return gaia::Gaia_Janus::GetMinimalFedAccountList(*(gaia::Gaia::Self **)(a1 + 560), a2, a3, a4, a5);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia::PerformAsyncAction  (binary VA: 0x149cf50)
// Original: gaia::Gaia::PerformAsyncAction
// ----------------------------------------------------------------------------
int gaia::Gaia::PerformAsyncAction(long double a1, gaia::Gaia::Self *self, uint32_t *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_149cf50)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia::RunInstalledAppDetection  (binary VA: 0x14e6f10)
// Original: gaia::Gaia::RunInstalledAppDetection
// ----------------------------------------------------------------------------
void gaia::Gaia::RunInstalledAppDetection()
{
  int v0;
  void **v1;
  void **v2;
  int v3;
  typedef void *_g4_t_v4[2];
  typedef const char *_g4_t_v5[4];
  typedef int _g4_t_v6;
  typedef char _g4_t_v7;
  typedef void *_g4_t_v8;
  typedef int _g4_t_v9;
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (0u + sizeof(_g4_t_v4)) > _g4_s0 ? (0u + sizeof(_g4_t_v4)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v5)) > _g4_s1 ? (8u + sizeof(_g4_t_v5)) : _g4_s1,
    _g4_s3 = (24u + sizeof(_g4_t_v6)) > _g4_s2 ? (24u + sizeof(_g4_t_v6)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v7)) > _g4_s3 ? (28u + sizeof(_g4_t_v7)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v8)) > _g4_s4 ? (32u + sizeof(_g4_t_v8)) : _g4_s4,
    _g4_s6 = (36u + sizeof(_g4_t_v9)) > _g4_s5 ? (36u + sizeof(_g4_t_v9)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 0u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 8u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 24u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 28u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 32u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 36u);

  gaia::GetApplist((gaia::Self *)v5);
  if ( (uint8_t)gaia::ShouldDetectInstalledApps(v5) != 0 )
  {
    gaia::GetAppsToCheckFor((gaia::Self *)&v6, (const Json::Value::Self *)v5);
    v0 = v9;
    v4[0] = v4;
    for ( v4[1] = v4; (char *)v0 != &v7; v0 = sub_1904890(v0) )
    {
      if ( gaia::IsAppInstalled((uint32_t *)(v0 + 20)) )
      {
        v3 = opNew(0xCu);
        if ( v3 != -8 )
          *(uint32_t *)(v3 + 8) = *(uint32_t *)(v0 + 16);
        sub_1901920(v3, v4);
      }
    }
    gaia::ReportInstalledApps((uint32_t **)v4);
    gaia::SaveCurrentTimestamp();
    v1 = (void **)v4[0];
    if ( v4[0] != v4 )
    {
      while ( 1 )
      {
        v2 = (void **)*v1;
        opDelete(v1);
        if ( v2 == v4 )
          break;
        v1 = v2;
      }
    }
    g4_std::Rb_tree_int_pair_int_const_strin_314bef::M_erase(
      (int)(uintptr_t)(&v6),
      v8);
  }
  Json::Value::Destroy((Json::Value::Self *)v5);
}


