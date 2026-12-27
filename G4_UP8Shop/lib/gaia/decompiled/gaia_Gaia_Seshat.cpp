#include "Core/Utils/DecompTypes.h"
#include "gaia_Gaia_Seshat.h"


// recovered bodies (sources/Recovered)
extern "C" void g4r_1451d50(void);
extern "C" void g4r_1452030(void);
extern "C" void g4r_145c310(void);
extern "C" void g4r_145ca00(void);
extern "C" void g4r_145cd90(void);
extern "C" void g4r_145d480(void);
extern "C" void g4r_145d950(void);
extern "C" void g4r_145e1a0(void);
extern "C" void g4r_145e670(void);
extern "C" void g4r_145ef90(void);
extern "C" void g4r_145f6a0(void);
extern "C" void g4r_14600b0(void);
extern "C" void g4r_1460440(void);
extern "C" void g4r_14609b0(void);
extern "C" void g4r_1461010(void);
extern "C" void g4r_1461720(void);
extern "C" void g4r_1480b70(void);
extern "C" void g4r_1480dd0(void);
extern "C" void g4r_1481170(void);
extern "C" void g4r_1481440(void);
extern "C" void g4r_1482990(void);
extern "C" void g4r_1482e30(void);
extern "C" void g4r_14835e0(void);
extern "C" void g4r_1483840(void);
extern "C" void g4r_1483c60(void);
extern "C" void g4r_14840a0(void);
extern "C" void g4r_1484640(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1451d50(void);
extern "C" void g4r_145c310(void);
extern "C" void g4r_145ca00(void);
extern "C" void g4r_145cd90(void);
extern "C" void g4r_145d480(void);
extern "C" void g4r_145d950(void);
extern "C" void g4r_145e1a0(void);
extern "C" void g4r_145e670(void);
extern "C" void g4r_145ef90(void);
extern "C" void g4r_145f6a0(void);
extern "C" void g4r_14600b0(void);
extern "C" void g4r_1460440(void);
extern "C" void g4r_14609b0(void);
extern "C" void g4r_1461010(void);
extern "C" void g4r_1461720(void);

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Seshat::GetSeshatStatus  (binary VA: 0x1451be0)
// Original: gaia::Gaia_Seshat::GetSeshatStatus
// ----------------------------------------------------------------------------
int gaia::Gaia_Seshat::GetSeshatStatus(gaia::Gaia_Seshat::Self *self)
{
  int ServiceUrl;
  glwebtools::Mutex::Self *v2;
  int Instance;
  typedef gaia::BaseServiceManager::Self *_g4_t_v5;
  typedef int _g4_t_v6;
  typedef int _g4_t_v7[4];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (8u + sizeof(_g4_t_v5)) > _g4_s0 ? (8u + sizeof(_g4_t_v5)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v6)) > _g4_s1 ? (12u + sizeof(_g4_t_v6)) : _g4_s1,
    _g4_s3 = (27u + sizeof(_g4_t_v7)) > _g4_s2 ? (27u + sizeof(_g4_t_v7)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 8u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 12u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 27u);

  ServiceUrl = -21;
  gaia::Gaia::GetInstance();
  if ( (uint8_t)gaia::Gaia::IsInitialized() != 0 )
  {
    v2 = (glwebtools::Mutex::Self *)(gaia::Gaia::GetInstance() + 408);
    glwebtools::Mutex::Lock(v2);
    ServiceUrl = 0;
    if ( *(uint32_t *)(gaia::Gaia::GetInstance() + 8) == 0 )
    {
      g4_std::string::construct_from_cstr((int)(uintptr_t)(v7) + 1, (char *)&unk_1B15112, (int)(uintptr_t)(v7));
      Instance = gaia::Gaia::GetInstance();
      ServiceUrl = gaia::Gaia::GetServiceUrl(Instance, "storage", (int)(uintptr_t)(v7) + 1, 0, 0, 0);
      glwebtools::Mutex::Lock(self);
      if ( ServiceUrl != 0
        || (v6 = gaia::Gaia::GetInstance(),
            v5 = (gaia::BaseServiceManager::Self *)opNew(0xB4u),
            gaia::Seshat::Construct(v5, (int)(uintptr_t)(v7) + 1, v6 + 240),
            *(uint32_t *)(gaia::Gaia::GetInstance() + 8) = (uint32_t)(uintptr_t)(v5),
            *(uint32_t *)(gaia::Gaia::GetInstance() + 8) == 0) )
      {
        ServiceUrl = -1;
        glwebtools::Mutex::Unlock(self);
        g4_std::string::Destroy((char *)v7 + 1);
      }
      else
      {
        glwebtools::Mutex::Unlock(self);
        g4_std::string::Destroy((char *)v7 + 1);
      }
    }
    glwebtools::Mutex::Unlock(v2);
  }
  return ServiceUrl;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Seshat::GetEtagForKey  (binary VA: 0x1451d50)
// Original: gaia::Gaia_Seshat::GetEtagForKey
// ----------------------------------------------------------------------------
int gaia::Gaia_Seshat::GetEtagForKey(gaia::Gaia_Seshat::Self *self, gaia::GaiaRequest::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1451d50)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Seshat::GetEtagForKey  (binary VA: 0x1451fd0)
// Original: gaia::Gaia_Seshat::GetEtagForKey
// ----------------------------------------------------------------------------
int gaia::Gaia_Seshat::GetEtagForKey(gaia::Gaia::Self *a1, int a2, int a3)
{
  char IsInitialized;
  int result;
  int Instance;

  gaia::Gaia::GetInstance();
  IsInitialized = gaia::Gaia::IsInitialized();
  result = -21;
  if ( IsInitialized != 0 )
  {
    result = gaia::Gaia_Seshat::GetSeshatStatus((gaia::Gaia_Seshat::Self *)(a1));
    if ( result == 0 )
    {
      Instance = gaia::Gaia::GetInstance();
      return gaia::Seshat::GetEtagForKey(*(uint32_t *)(Instance + 8), a2, a3);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Seshat::GetData  (binary VA: 0x1452030)
// Original: gaia::Gaia_Seshat::GetData
// ----------------------------------------------------------------------------
Json::Value::Self * gaia::Gaia_Seshat::GetData(gaia::Gaia_Seshat::Self *a1, uint32_t *a2, uint32_t *a3, void **a4, int *a5, char a6, int a7, int a8)
{
  return (Json::Value::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1452030)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6, (uint32_t)a7, (uint32_t)a8);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Seshat::GetStandardUserProfile  (binary VA: 0x1452260)
// Original: gaia::Gaia_Seshat::GetStandardUserProfile
// ----------------------------------------------------------------------------
int gaia::Gaia_Seshat::GetStandardUserProfile()
{
  gaia::UserProfile::Self *v1;

  return (int)(uintptr_t)(gaia::UserProfile::GetInstance(v1));
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Seshat::ReleaseStandardUserProfile  (binary VA: 0x1452280)
// Original: gaia::Gaia_Seshat::ReleaseStandardUserProfile
// ----------------------------------------------------------------------------
int gaia::Gaia_Seshat::ReleaseStandardUserProfile()
{
  gaia::UserProfile::Self *v1;

  gaia::UserProfile::Release(v1);
  return 1;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Seshat::CancelRequest  (binary VA: 0x14522a0)
// Original: gaia::Gaia_Seshat::CancelRequest
// ----------------------------------------------------------------------------
int gaia::Gaia_Seshat::CancelRequest(glwebtools::Mutex::Self *a1, int a2)
{
  int v2;
  int v3;
  int Instance;
  int v6;
  glwebtools::Mutex::Self *v7;

  v2 = -21;
  if ( (uint8_t)gaia::Gaia::IsInitialized() != 0 )
  {
    glwebtools::Mutex::Lock(a1);
    if ( *(uint32_t *)(gaia::Gaia::GetInstance() + 8) != 0 )
    {
      if ( a2 == 1 )
      {
        Instance = (int)(uintptr_t)(gaia::ThreadManager::GetInstance(v7));
        gaia::ThreadManager::CancelRequest(Instance, 1000);
      }
      v3 = gaia::Gaia::GetInstance();
      v2 = gaia::BaseServiceManager::CancelRequest(*(uint32_t *)(v3 + 8), a2);
      glwebtools::Mutex::Unlock(a1);
    }
    else
    {
      v6 = gaia::Gaia::GetInstance();
      v2 = 0;
      gaia::BaseServiceManager::CancelRequest(*(uint32_t *)(v6 + 48), 3007);
      glwebtools::Mutex::Unlock(a1);
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Seshat::StartAndAuthorizeSeshat  (binary VA: 0x145c270)
// Original: gaia::Gaia_Seshat::StartAndAuthorizeSeshat
// ----------------------------------------------------------------------------
int gaia::Gaia_Seshat::StartAndAuthorizeSeshat(gaia::Gaia_Seshat::Self *self, gaia::GaiaRequest::Self *a2)
{
  int result;
  int Instance;
  typedef int _g4_t_v4;
  typedef uint8_t _g4_t_v5[72];
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (12u + sizeof(_g4_t_v4)) > _g4_s0 ? (12u + sizeof(_g4_t_v4)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v5)) > _g4_s1 ? (28u + sizeof(_g4_t_v5)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 12u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 28u);

  gaia::Gaia::GetInstance();
  if ( (uint8_t)gaia::Gaia::IsInitialized() != 0 )
  {
    result = gaia::Gaia_Seshat::GetSeshatStatus(self);
    if ( result == 0 )
    {
      gaia::GaiaRequest::Construct((gaia::GaiaRequest::Self *)v5, a2);
      Instance = gaia::Gaia::GetInstance();
      v4 = gaia::Gaia::Authorize(Instance, (gaia::GaiaRequest::Self *)v5);
      gaia::GaiaRequest::Destroy((gaia::GaiaRequest::Self *)v5);
      return v4;
    }
  }
  else
  {
    gaia::GaiaRequest::SetResponseCode(a2, -21);
    return -21;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Seshat::GetAccessToken  (binary VA: 0x145c310)
// Original: gaia::Gaia_Seshat::GetAccessToken
// ----------------------------------------------------------------------------
int gaia::Gaia_Seshat::GetAccessToken(gaia::Gaia::Self *a1, gaia::GaiaRequest::Self *a2, uint32_t *a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_145c310)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Seshat::ListMatchers  (binary VA: 0x145c5f0)
// Original: gaia::Gaia_Seshat::ListMatchers
// ----------------------------------------------------------------------------
int gaia::Gaia_Seshat::ListMatchers(gaia::Gaia_Seshat::Self *self, gaia::GaiaRequest::Self *a2)
{
  int SeshatStatus;
  int AccessToken;
  void *v4;
  int Instance;
  gaia::BaseJSONServiceResponse::Self *v6;
  gaia::BaseJSONServiceResponse::Self *v7;
  void *v8;
  int started;
  typedef gaia::BaseJSONServiceResponse::Self *_g4_t_ptr;
  typedef int _g4_t_v12;
  typedef int _g4_t_v13;
  typedef char *_g4_t_v14;
  typedef int _g4_t_v15;
  typedef int _g4_t_v16;
  typedef gaia::BaseJSONServiceResponse::Self *_g4_t_v17;
  typedef gaia::BaseJSONServiceResponse::Self *_g4_t_v18;
  typedef int _g4_t_v19;
  typedef uint8_t _g4_t_v20[96];
  enum : size_t {
    _g4_s0 = 240u,
    _g4_s1 = (0u + sizeof(_g4_t_ptr)) > _g4_s0 ? (0u + sizeof(_g4_t_ptr)) : _g4_s0,
    _g4_s2 = (44u + sizeof(_g4_t_v12)) > _g4_s1 ? (44u + sizeof(_g4_t_v12)) : _g4_s1,
    _g4_s3 = (48u + sizeof(_g4_t_v13)) > _g4_s2 ? (48u + sizeof(_g4_t_v13)) : _g4_s2,
    _g4_s4 = (52u + sizeof(_g4_t_v14)) > _g4_s3 ? (52u + sizeof(_g4_t_v14)) : _g4_s3,
    _g4_s5 = (56u + sizeof(_g4_t_v15)) > _g4_s4 ? (56u + sizeof(_g4_t_v15)) : _g4_s4,
    _g4_s6 = (60u + sizeof(_g4_t_v16)) > _g4_s5 ? (60u + sizeof(_g4_t_v16)) : _g4_s5,
    _g4_s7 = (64u + sizeof(_g4_t_v17)) > _g4_s6 ? (64u + sizeof(_g4_t_v17)) : _g4_s6,
    _g4_s8 = (68u + sizeof(_g4_t_v18)) > _g4_s7 ? (68u + sizeof(_g4_t_v18)) : _g4_s7,
    _g4_s9 = (72u + sizeof(_g4_t_v19)) > _g4_s8 ? (72u + sizeof(_g4_t_v19)) : _g4_s8,
    _g4_s10 = (76u + sizeof(_g4_t_v20)) > _g4_s9 ? (76u + sizeof(_g4_t_v20)) : _g4_s9
  };
  alignas(16) uint8_t _g4_sf[_g4_s10];
  _g4_t_ptr &ptr = *reinterpret_cast<_g4_t_ptr *>(_g4_sf + 0u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 44u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 48u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 52u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 56u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 60u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 64u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 68u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 72u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 76u);

  gaia::Gaia::GetInstance();
  if ( (uint8_t)gaia::Gaia::IsInitialized() == 0 )
  {
    AccessToken = -21;
    gaia::GaiaRequest::SetResponseCode(a2, -21);
    return AccessToken;
  }
  if ( (uint8_t)gaia::GaiaRequest::isAsyncOperation(a2) == 0 )
  {
    SeshatStatus = gaia::Gaia_Seshat::GetSeshatStatus(self);
    AccessToken = SeshatStatus;
    if ( SeshatStatus != 0 )
    {
      gaia::GaiaRequest::SetResponseCode(a2, SeshatStatus);
    }
    else
    {
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v13), (char *)&unk_1B15112, (int)(uintptr_t)(&v12));
      v17 = nullptr;
      v18 = nullptr;
      v19 = 0;
      v14 = nullptr;
      v15 = 0;
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v16), "storage_admin", (int)(uintptr_t)(&v12) + 1);
      AccessToken = gaia::Gaia_Seshat::GetAccessToken((gaia::Gaia::Self *)(self), a2, (uint32_t *)(&v16), (int)(uintptr_t)(&v13));
      v4 = (void *)(v16 - 12);
      if ( (uint32_t *)(v16 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v16 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v4);
      }
      if ( AccessToken != 0 )
      {
        gaia::GaiaRequest::SetResponseCode(a2, AccessToken);
      }
      else
      {
        Instance = gaia::Gaia::GetInstance();
        AccessToken = gaia::Seshat::ListMatchers(
                        *(gaia::BaseServiceManager::Self **)(Instance + 8),
                        (int)(uintptr_t)(&v13),
                        (void **)&v14,
                        &v15,
                        0);
        if ( AccessToken == 0 )
          AccessToken = gaia::BaseServiceManager::ParseMessages(v14, v15, (int)(uintptr_t)(&v17), 21);
        gaia::GaiaRequest::SetResponse(a2, (const std::vector<gaia::BaseJSONServiceResponse::Self> *)&v17);
        gaia::GaiaRequest::SetResponseCode(a2, AccessToken);
        free(v14);
      }
      v6 = v18;
      v7 = v17;
      if ( v18 != v17 )
      {
        do
        {
          ptr = v7;
          v7 = (gaia::BaseJSONServiceResponse::Self *)((char *)v7 + 20);
          gaia::BaseJSONServiceResponse::Destroy(ptr);
        }
        while ( v6 != v7 );
        v7 = v17;
      }
      if ( v7 != nullptr )
        opDelete(v7);
      v8 = (void *)(v13 - 12);
      if ( (uint32_t *)(v13 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v13 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v8);
      }
    }
    return AccessToken;
  }
  gaia::GaiaRequest::SetOperationCode(a2, 1014);
  gaia::Gaia::GetInstance();
  gaia::GaiaRequest::Construct((gaia::GaiaRequest::Self *)v20, a2);
  started = gaia::Gaia::StartWorkerThread((const gaia::GaiaRequest::Self *)v20);
  gaia::GaiaRequest::Destroy((gaia::GaiaRequest::Self *)v20);
  return started;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Seshat::ListMatchers  (binary VA: 0x145c890)
// Original: gaia::Gaia_Seshat::ListMatchers
// ----------------------------------------------------------------------------
int gaia::Gaia_Seshat::ListMatchers(gaia::Gaia_Seshat::Self *a1, int a2, std::vector<gaia::BaseJSONServiceResponse::Self> *a3, char a4, int a5, int a6)
{
  int v6;
  Json::Value::Self *v7;
  void *v8;
  typedef uint16_t _g4_t_v10[3];
  typedef uint8_t _g4_t_v11[16];
  typedef uint8_t _g4_t_v12[80];
  enum : size_t {
    _g4_s0 = 192u,
    _g4_s1 = (6u + sizeof(_g4_t_v10)) > _g4_s0 ? (6u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v11)) > _g4_s1 ? (12u + sizeof(_g4_t_v11)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v12)) > _g4_s2 ? (28u + sizeof(_g4_t_v12)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 6u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 12u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 28u);

  v6 = -21;
  gaia::Gaia::GetInstance();
  if ( (uint8_t)gaia::Gaia::IsInitialized() != 0 )
  {
    gaia::GaiaRequest::Construct((gaia::GaiaRequest::Self *)v12);
    Json::Value::Construct((Json::Value::Self *)v11, a2);
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v10[1]), "accountType", (int)(uintptr_t)(v10));
    v7 = (Json::Value::Self *)gaia::GaiaRequest::opIndex(v12, &v10[1]);
    Json::Value::opAssign(v7, (const Json::Value::Self *)v11);
    v8 = (void *)(*(uint32_t *)&v10[1] - 12);
    if ( (uint32_t *)(*(uint32_t *)&v10[1] - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)&v10[1] - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v8);
    }
    Json::Value::Destroy((Json::Value::Self *)v11);
    gaia::GaiaRequest::SetParamsForOutput((gaia::GaiaRequest::Self *)v12, a3);
    if ( a4 != 0 )
      gaia::GaiaRequest::SetRunAsynchronous(v12, a5, a6);
    v6 = gaia::Gaia_Seshat::ListMatchers(a1, (gaia::GaiaRequest::Self *)v12);
    gaia::GaiaRequest::Destroy((gaia::GaiaRequest::Self *)v12);
  }
  return v6;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Seshat::DeleteMatcher  (binary VA: 0x145ca00)
// Original: gaia::Gaia_Seshat::DeleteMatcher
// ----------------------------------------------------------------------------
int gaia::Gaia_Seshat::DeleteMatcher(gaia::Gaia_Seshat::Self *self, gaia::GaiaRequest::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_145ca00)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Seshat::GetMatches  (binary VA: 0x145cd90)
// Original: gaia::Gaia_Seshat::GetMatches
// ----------------------------------------------------------------------------
int gaia::Gaia_Seshat::GetMatches(gaia::Gaia_Seshat::Self *self, gaia::GaiaRequest::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_145cd90)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Seshat::CreateMatcher  (binary VA: 0x145d480)
// Original: gaia::Gaia_Seshat::CreateMatcher
// ----------------------------------------------------------------------------
int gaia::Gaia_Seshat::CreateMatcher(gaia::Gaia_Seshat::Self *self, gaia::GaiaRequest::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_145d480)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Seshat::GetBatchProfiles  (binary VA: 0x145d950)
// Original: gaia::Gaia_Seshat::GetBatchProfiles
// ----------------------------------------------------------------------------
int gaia::Gaia_Seshat::GetBatchProfiles(gaia::Gaia_Seshat::Self *self, gaia::GaiaRequest::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_145d950)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Seshat::GetProfileVisibility  (binary VA: 0x145dee0)
// Original: gaia::Gaia_Seshat::GetProfileVisibility
// ----------------------------------------------------------------------------
int gaia::Gaia_Seshat::GetProfileVisibility(gaia::Gaia_Seshat::Self *self, gaia::GaiaRequest::Self *a2)
{
  int SeshatStatus;
  void *v3;
  gaia::BaseJSONServiceResponse::Self *v4;
  gaia::BaseJSONServiceResponse::Self *v5;
  void *v6;
  int Instance;
  typedef gaia::BaseJSONServiceResponse::Self *_g4_t_ptr;
  typedef int _g4_t_v10;
  typedef int _g4_t_AccessToken;
  typedef int _g4_t_started;
  typedef uint8_t _g4_t_v13[7];
  typedef char *_g4_t_v14;
  typedef int _g4_t_v15;
  typedef int _g4_t_v16;
  typedef gaia::BaseJSONServiceResponse::Self *_g4_t_v17;
  typedef gaia::BaseJSONServiceResponse::Self *_g4_t_v18;
  typedef int _g4_t_v19;
  typedef uint8_t _g4_t_v20[96];
  enum : size_t {
    _g4_s0 = 256u,
    _g4_s1 = (0u + sizeof(_g4_t_ptr)) > _g4_s0 ? (0u + sizeof(_g4_t_ptr)) : _g4_s0,
    _g4_s2 = (44u + sizeof(_g4_t_v10)) > _g4_s1 ? (44u + sizeof(_g4_t_v10)) : _g4_s1,
    _g4_s3 = (44u + sizeof(_g4_t_AccessToken)) > _g4_s2 ? (44u + sizeof(_g4_t_AccessToken)) : _g4_s2,
    _g4_s4 = (44u + sizeof(_g4_t_started)) > _g4_s3 ? (44u + sizeof(_g4_t_started)) : _g4_s3,
    _g4_s5 = (61u + sizeof(_g4_t_v13)) > _g4_s4 ? (61u + sizeof(_g4_t_v13)) : _g4_s4,
    _g4_s6 = (68u + sizeof(_g4_t_v14)) > _g4_s5 ? (68u + sizeof(_g4_t_v14)) : _g4_s5,
    _g4_s7 = (72u + sizeof(_g4_t_v15)) > _g4_s6 ? (72u + sizeof(_g4_t_v15)) : _g4_s6,
    _g4_s8 = (76u + sizeof(_g4_t_v16)) > _g4_s7 ? (76u + sizeof(_g4_t_v16)) : _g4_s7,
    _g4_s9 = (80u + sizeof(_g4_t_v17)) > _g4_s8 ? (80u + sizeof(_g4_t_v17)) : _g4_s8,
    _g4_s10 = (84u + sizeof(_g4_t_v18)) > _g4_s9 ? (84u + sizeof(_g4_t_v18)) : _g4_s9,
    _g4_s11 = (88u + sizeof(_g4_t_v19)) > _g4_s10 ? (88u + sizeof(_g4_t_v19)) : _g4_s10,
    _g4_s12 = (92u + sizeof(_g4_t_v20)) > _g4_s11 ? (92u + sizeof(_g4_t_v20)) : _g4_s11
  };
  alignas(16) uint8_t _g4_sf[_g4_s12];
  _g4_t_ptr &ptr = *reinterpret_cast<_g4_t_ptr *>(_g4_sf + 0u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 44u);
  _g4_t_AccessToken &AccessToken = *reinterpret_cast<_g4_t_AccessToken *>(_g4_sf + 44u);
  _g4_t_started &started = *reinterpret_cast<_g4_t_started *>(_g4_sf + 44u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 61u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 68u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 72u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 76u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 80u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 84u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 88u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 92u);

  gaia::Gaia::GetInstance();
  if ( (uint8_t)gaia::Gaia::IsInitialized() == 0 )
  {
    gaia::GaiaRequest::SetResponseCode(a2, -21);
    return -21;
  }
  if ( (uint8_t)gaia::GaiaRequest::isAsyncOperation(a2) != 0 )
  {
    gaia::GaiaRequest::SetOperationCode(a2, 1017);
    gaia::Gaia::GetInstance();
    gaia::GaiaRequest::Construct((gaia::GaiaRequest::Self *)v20, a2);
    started = gaia::Gaia::StartWorkerThread((const gaia::GaiaRequest::Self *)v20);
    gaia::GaiaRequest::Destroy((gaia::GaiaRequest::Self *)v20);
    return started;
  }
  else
  {
    SeshatStatus = gaia::Gaia_Seshat::GetSeshatStatus(self);
    v10 = SeshatStatus;
    if ( SeshatStatus == 0 )
    {
      v17 = nullptr;
      v18 = nullptr;
      v19 = 0;
      v14 = nullptr;
      v15 = 0;
      *(uint32_t *)&v13[3] = (uint32_t)(uintptr_t)(&dword_213B814);
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v16), "storage", (int)(uintptr_t)(v13));
      AccessToken = gaia::Gaia_Seshat::GetAccessToken((gaia::Gaia::Self *)(self), a2, (uint32_t *)(&v16), (int)(uintptr_t)(&v13[3]));
      v3 = (void *)(v16 - 12);
      if ( (uint32_t *)(v16 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v16 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v3);
      }
      if ( AccessToken != 0 )
      {
        gaia::GaiaRequest::SetResponseCode(a2, AccessToken);
      }
      else
      {
        Instance = gaia::Gaia::GetInstance();
        AccessToken = gaia::Seshat::GetProfileVisibility(
                        *(gaia::BaseServiceManager::Self **)(Instance + 8),
                        (int)(uintptr_t)(&v13[3]),
                        (void **)&v14,
                        &v15,
                        (int)(uintptr_t)(a2));
        if ( AccessToken == 0 )
          AccessToken = gaia::BaseServiceManager::ParseMessages(v14, v15, (int)(uintptr_t)(&v17), 22);
        gaia::GaiaRequest::SetResponse(a2, (const std::vector<gaia::BaseJSONServiceResponse::Self> *)&v17);
        gaia::GaiaRequest::SetResponseCode(a2, AccessToken);
        free(v14);
      }
      v4 = v18;
      v5 = v17;
      if ( v18 != v17 )
      {
        do
        {
          ptr = v5;
          v5 = (gaia::BaseJSONServiceResponse::Self *)((char *)v5 + 20);
          gaia::BaseJSONServiceResponse::Destroy(ptr);
        }
        while ( v4 != v5 );
        v5 = v17;
      }
      if ( v5 != nullptr )
        opDelete(v5);
      v6 = (void *)(*(uint32_t *)&v13[3] - 12);
      if ( (uint32_t *)(*(uint32_t *)&v13[3] - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)&v13[3] - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v6);
      }
      return AccessToken;
    }
    gaia::GaiaRequest::SetResponseCode(a2, SeshatStatus);
    return v10;
  }
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Seshat::SetProfileVisibilitySelector  (binary VA: 0x145e1a0)
// Original: gaia::Gaia_Seshat::SetProfileVisibilitySelector
// ----------------------------------------------------------------------------
int gaia::Gaia_Seshat::SetProfileVisibilitySelector(gaia::Gaia_Seshat::Self *self, gaia::GaiaRequest::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_145e1a0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Seshat::SetProfileVisibility  (binary VA: 0x145e670)
// Original: gaia::Gaia_Seshat::SetProfileVisibility
// ----------------------------------------------------------------------------
int gaia::Gaia_Seshat::SetProfileVisibility(gaia::Gaia_Seshat::Self *self, gaia::GaiaRequest::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_145e670)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Seshat::SetProfileVisibilityObject  (binary VA: 0x145ea00)
// Original: gaia::Gaia_Seshat::SetProfileVisibilityObject
// ----------------------------------------------------------------------------
int gaia::Gaia_Seshat::SetProfileVisibilityObject(gaia::Gaia_Seshat::Self *self, gaia::GaiaRequest::Self *a2)
{
  char IsInitialized;
  int result;
  void *v4;
  void *v5;
  int v6;
  int v7;
  int v8;
  int Instance;
  typedef int _g4_t_started;
  typedef int _g4_t_AccessToken;
  typedef int _g4_t_v12;
  typedef int _g4_t_v13;
  typedef int _g4_t_v14;
  typedef int _g4_t_v15;
  typedef int _g4_t_v16;
  typedef int _g4_t_v17;
  typedef int _g4_t_v18;
  typedef int _g4_t_v19;
  typedef int _g4_t_v20;
  typedef int _g4_t_v21;
  typedef uint8_t _g4_t_v22[4];
  typedef int _g4_t_v23;
  typedef uint8_t _g4_t_v24[4];
  typedef int _g4_t_v25;
  typedef uint8_t _g4_t_v26[96];
  enum : size_t {
    _g4_s0 = 240u,
    _g4_s1 = (8u + sizeof(_g4_t_started)) > _g4_s0 ? (8u + sizeof(_g4_t_started)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_AccessToken)) > _g4_s1 ? (8u + sizeof(_g4_t_AccessToken)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v12)) > _g4_s2 ? (8u + sizeof(_g4_t_v12)) : _g4_s2,
    _g4_s4 = (26u + sizeof(_g4_t_v13)) > _g4_s3 ? (26u + sizeof(_g4_t_v13)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v14)) > _g4_s4 ? (28u + sizeof(_g4_t_v14)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v15)) > _g4_s5 ? (32u + sizeof(_g4_t_v15)) : _g4_s5,
    _g4_s7 = (36u + sizeof(_g4_t_v16)) > _g4_s6 ? (36u + sizeof(_g4_t_v16)) : _g4_s6,
    _g4_s8 = (40u + sizeof(_g4_t_v17)) > _g4_s7 ? (40u + sizeof(_g4_t_v17)) : _g4_s7,
    _g4_s9 = (44u + sizeof(_g4_t_v18)) > _g4_s8 ? (44u + sizeof(_g4_t_v18)) : _g4_s8,
    _g4_s10 = (48u + sizeof(_g4_t_v19)) > _g4_s9 ? (48u + sizeof(_g4_t_v19)) : _g4_s9,
    _g4_s11 = (52u + sizeof(_g4_t_v20)) > _g4_s10 ? (52u + sizeof(_g4_t_v20)) : _g4_s10,
    _g4_s12 = (56u + sizeof(_g4_t_v21)) > _g4_s11 ? (56u + sizeof(_g4_t_v21)) : _g4_s11,
    _g4_s13 = (60u + sizeof(_g4_t_v22)) > _g4_s12 ? (60u + sizeof(_g4_t_v22)) : _g4_s12,
    _g4_s14 = (64u + sizeof(_g4_t_v23)) > _g4_s13 ? (64u + sizeof(_g4_t_v23)) : _g4_s13,
    _g4_s15 = (68u + sizeof(_g4_t_v24)) > _g4_s14 ? (68u + sizeof(_g4_t_v24)) : _g4_s14,
    _g4_s16 = (72u + sizeof(_g4_t_v25)) > _g4_s15 ? (72u + sizeof(_g4_t_v25)) : _g4_s15,
    _g4_s17 = (76u + sizeof(_g4_t_v26)) > _g4_s16 ? (76u + sizeof(_g4_t_v26)) : _g4_s16
  };
  alignas(16) uint8_t _g4_sf[_g4_s17];
  _g4_t_started &started = *reinterpret_cast<_g4_t_started *>(_g4_sf + 8u);
  _g4_t_AccessToken &AccessToken = *reinterpret_cast<_g4_t_AccessToken *>(_g4_sf + 8u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 8u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 26u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 28u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 32u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 36u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 40u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 44u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 48u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 52u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 56u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 60u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 64u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 68u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 72u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 76u);

  gaia::Gaia::GetInstance();
  IsInitialized = gaia::Gaia::IsInitialized();
  result = -21;
  if ( IsInitialized != 0 )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v16), "visibility", (int)(uintptr_t)(&v13));
    gaia::GaiaRequest::ValidateMandatoryParam(a2, (int)(uintptr_t)(&v16), 4);
    v4 = (void *)(v16 - 12);
    if ( (uint32_t *)(v16 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v16 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v4);
    }
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v17), "operation", (int)(uintptr_t)(&v13) + 1);
    gaia::GaiaRequest::ValidateMandatoryParam(a2, (int)(uintptr_t)(&v17), 4);
    v5 = (void *)(v17 - 12);
    if ( (uint32_t *)(v17 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v17 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v5);
    }
    if ( (uint8_t)gaia::GaiaRequest::isValid(a2) != 0 )
    {
      if ( (uint8_t)gaia::GaiaRequest::isAsyncOperation(a2) != 0 )
      {
        gaia::GaiaRequest::SetOperationCode(a2, 1010);
        gaia::Gaia::GetInstance();
        gaia::GaiaRequest::Construct((gaia::GaiaRequest::Self *)v26, a2);
        started = gaia::Gaia::StartWorkerThread((const gaia::GaiaRequest::Self *)v26);
        gaia::GaiaRequest::Destroy((gaia::GaiaRequest::Self *)v26);
        return started;
      }
      else
      {
        result = gaia::Gaia_Seshat::GetSeshatStatus(self);
        if ( result == 0 )
        {
          g4_std::string::construct_from_cstr((int)(uintptr_t)(&v18), (char *)&unk_1B15112, (int)(uintptr_t)(&v14));
          g4_std::string::construct_from_cstr((int)(uintptr_t)(&v19), (char *)&unk_1B15112, (int)(uintptr_t)(&v14) + 1);
          g4_std::string::construct_from_cstr((int)(uintptr_t)(&v20), (char *)&unk_1B15112, (int)(uintptr_t)(&v14) + 2);
          g4_std::string::construct_from_cstr((int)(uintptr_t)(&v21), "visibility", (int)(uintptr_t)(&v14) + 3);
          v6 = gaia::GaiaRequest::opIndex(a2, &v21);
          Json::Value::asString((Json::Value::Self *)v22, v6);
          g4_std::string::assign_str(&v20, v22);
          g4_std::string::Destroy(v22);
          g4_std::string::Destroy(&v21);
          g4_std::string::construct_from_cstr((int)(uintptr_t)(&v23), "operation", (int)(uintptr_t)(&v15));
          v7 = gaia::GaiaRequest::opIndex(a2, &v23);
          Json::Value::asString((Json::Value::Self *)v24, v7);
          g4_std::string::assign_str(&v19, v24);
          g4_std::string::Destroy(v24);
          g4_std::string::Destroy(&v23);
          g4_std::string::construct_from_cstr((int)(uintptr_t)(&v25), "storage", (int)(uintptr_t)(&v15) + 1);
          AccessToken = gaia::Gaia_Seshat::GetAccessToken((gaia::Gaia::Self *)(self), a2, &v25, (int)(uintptr_t)(&v18));
          g4_std::string::Destroy(&v25);
          if ( AccessToken != 0 )
          {
            gaia::GaiaRequest::SetResponseCode(a2, AccessToken);
            v8 = AccessToken;
          }
          else
          {
            Instance = gaia::Gaia::GetInstance();
            v8 = gaia::Seshat::SetProfileVisibilityObject(
                   *(gaia::BaseServiceManager::Self **)(Instance + 8),
                   (int)(uintptr_t)(&v18),
                   (int)(uintptr_t)(&v19),
                   (int)(uintptr_t)(&v20),
                   (int)(uintptr_t)(a2));
          }
          v12 = v8;
          g4_std::string::Destroy(&v20);
          g4_std::string::Destroy(&v19);
          g4_std::string::Destroy(&v18);
          return v12;
        }
      }
    }
    else
    {
      return gaia::GaiaRequest::GetResponseCode(a2);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Seshat::DeleteProfile  (binary VA: 0x145edb0)
// Original: gaia::Gaia_Seshat::DeleteProfile
// ----------------------------------------------------------------------------
int gaia::Gaia_Seshat::DeleteProfile(gaia::Gaia_Seshat::Self *self, gaia::GaiaRequest::Self *a2)
{
  int SeshatStatus;
  int started;
  void *v4;
  void *v5;
  int Instance;
  typedef int _g4_t_v8;
  typedef int _g4_t_v9;
  typedef int _g4_t_v10;
  typedef uint8_t _g4_t_v11[80];
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (0u + sizeof(_g4_t_v8)) > _g4_s0 ? (0u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v9)) > _g4_s1 ? (4u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v10)) > _g4_s2 ? (8u + sizeof(_g4_t_v10)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v11)) > _g4_s3 ? (12u + sizeof(_g4_t_v11)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 0u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 4u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 8u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 12u);

  gaia::Gaia::GetInstance();
  if ( (uint8_t)gaia::Gaia::IsInitialized() != 0 )
  {
    if ( (uint8_t)gaia::GaiaRequest::isAsyncOperation(a2) != 0 )
    {
      gaia::GaiaRequest::SetOperationCode(a2, 1009);
      gaia::Gaia::GetInstance();
      gaia::GaiaRequest::Construct((gaia::GaiaRequest::Self *)v11, a2);
      started = gaia::Gaia::StartWorkerThread((const gaia::GaiaRequest::Self *)v11);
      gaia::GaiaRequest::Destroy((gaia::GaiaRequest::Self *)v11);
    }
    else
    {
      SeshatStatus = gaia::Gaia_Seshat::GetSeshatStatus(self);
      started = SeshatStatus;
      if ( SeshatStatus != 0 )
      {
        gaia::GaiaRequest::SetResponseCode(a2, SeshatStatus);
      }
      else
      {
        g4_std::string::construct_from_cstr((int)(uintptr_t)(&v9), (char *)&unk_1B15112, (int)(uintptr_t)(&v8));
        g4_std::string::construct_from_cstr((int)(uintptr_t)(&v10), "storage", (int)(uintptr_t)(&v8) + 1);
        started = gaia::Gaia_Seshat::GetAccessToken((gaia::Gaia::Self *)(self), a2, &v10, (int)(uintptr_t)(&v9));
        v4 = (void *)(v10 - 12);
        if ( (uint32_t *)(v10 - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v10 - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v4);
        }
        if ( started == 0 )
        {
          Instance = gaia::Gaia::GetInstance();
          started = gaia::Seshat::DeleteProfile(*(gaia::BaseServiceManager::Self **)(Instance + 8), (int)(uintptr_t)(&v9), (int)(uintptr_t)(a2));
        }
        gaia::GaiaRequest::SetResponseCode(a2, started);
        v5 = (void *)(v9 - 12);
        if ( (uint32_t *)(v9 - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v9 - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v5);
        }
      }
    }
  }
  else
  {
    started = -21;
    gaia::GaiaRequest::SetResponseCode(a2, -21);
  }
  return started;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Seshat::GetProfile  (binary VA: 0x145ef90)
// Original: gaia::Gaia_Seshat::GetProfile
// ----------------------------------------------------------------------------
int gaia::Gaia_Seshat::GetProfile(gaia::Gaia_Seshat::Self *self, gaia::GaiaRequest::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_145ef90)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Seshat::SetProfile  (binary VA: 0x145f6a0)
// Original: gaia::Gaia_Seshat::SetProfile
// ----------------------------------------------------------------------------
int gaia::Gaia_Seshat::SetProfile(gaia::Gaia_Seshat::Self *self, gaia::GaiaRequest::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_145f6a0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Seshat::DeleteData  (binary VA: 0x14600b0)
// Original: gaia::Gaia_Seshat::DeleteData
// ----------------------------------------------------------------------------
int gaia::Gaia_Seshat::DeleteData(gaia::Gaia_Seshat::Self *self, gaia::GaiaRequest::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_14600b0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Seshat::GetData  (binary VA: 0x1460440)
// Original: gaia::Gaia_Seshat::GetData
// ----------------------------------------------------------------------------
int gaia::Gaia_Seshat::GetData(gaia::Gaia_Seshat::Self *self, gaia::GaiaRequest::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1460440)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Seshat::GetDataCheckEtag  (binary VA: 0x14609b0)
// Original: gaia::Gaia_Seshat::GetDataCheckEtag
// ----------------------------------------------------------------------------
int gaia::Gaia_Seshat::GetDataCheckEtag(gaia::Gaia_Seshat::Self *self, gaia::GaiaRequest::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_14609b0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Seshat::PutData  (binary VA: 0x1461010)
// Original: gaia::Gaia_Seshat::PutData
// ----------------------------------------------------------------------------
int gaia::Gaia_Seshat::PutData(gaia::Gaia_Seshat::Self *self, gaia::GaiaRequest::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1461010)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Seshat::PutDataCheckEtag  (binary VA: 0x1461720)
// Original: gaia::Gaia_Seshat::PutDataCheckEtag
// ----------------------------------------------------------------------------
int gaia::Gaia_Seshat::PutDataCheckEtag(gaia::Gaia_Seshat::Self *self, gaia::GaiaRequest::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1461720)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Seshat::StartAndAuthorizeSeshat  (binary VA: 0x1480b00)
// Original: gaia::Gaia_Seshat::StartAndAuthorizeSeshat
// ----------------------------------------------------------------------------
int gaia::Gaia_Seshat::StartAndAuthorizeSeshat(gaia::Gaia::Self *a1, int a2, uint32_t *a3)
{
  char IsInitialized;
  int result;
  int Instance;

  gaia::Gaia::GetInstance();
  IsInitialized = gaia::Gaia::IsInitialized();
  result = -21;
  if ( IsInitialized != 0 )
  {
    result = gaia::Gaia_Seshat::GetSeshatStatus((gaia::Gaia_Seshat::Self *)(a1));
    if ( result == 0 )
    {
      Instance = gaia::Gaia::GetInstance();
      return gaia::Gaia::Authorize(Instance, a3, a2, 0, 0, 0);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Seshat::DeleteMatcher  (binary VA: 0x1480b70)
// Original: gaia::Gaia_Seshat::DeleteMatcher
// ----------------------------------------------------------------------------
char gaia::Gaia_Seshat::DeleteMatcher(gaia::Gaia::Self *a1, int a2, uint32_t *a3, char a4, int a5, int a6)
{
  return (char)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1480b70)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Seshat::GetMatches  (binary VA: 0x1480dd0)
// Original: gaia::Gaia_Seshat::GetMatches
// ----------------------------------------------------------------------------
int gaia::Gaia_Seshat::GetMatches(gaia::Gaia::Self *a1, int a2, int a3, uint32_t *a4, uint32_t *a5, unsigned int a6, int a7, char a8, int a9, int a10)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1480dd0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6, (uint32_t)a7, (uint32_t)a8, (uint32_t)a9, (uint32_t)a10);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Seshat::CreateMatcher  (binary VA: 0x1481170)
// Original: gaia::Gaia_Seshat::CreateMatcher
// ----------------------------------------------------------------------------
char gaia::Gaia_Seshat::CreateMatcher(gaia::Gaia::Self *a1, int a2, uint32_t *a3, uint32_t *a4, char a5, int a6, int a7)
{
  return (char)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1481170)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Seshat::GetBatchProfiles  (binary VA: 0x1481440)
// Original: gaia::Gaia_Seshat::GetBatchProfiles
// ----------------------------------------------------------------------------
int gaia::Gaia_Seshat::GetBatchProfiles(gaia::Gaia::Self *a1, int a2, int a3, uint32_t *a4, uint32_t *a5, char a6, int a7, int a8)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1481440)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6, (uint32_t)a7, (uint32_t)a8);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Seshat::GetProfileVisibility  (binary VA: 0x1481770)
// Original: gaia::Gaia_Seshat::GetProfileVisibility
// ----------------------------------------------------------------------------
int gaia::Gaia_Seshat::GetProfileVisibility(gaia::Gaia::Self *a1, int a2, int a3, char a4, int a5, int a6)
{
  int InitializationAndLoginStatus;
  int Instance;
  void *v8;
  uint32_t *v10;
  Json::Value::Self *v11;
  int v12;
  int v13;
  int v14;
  Json::Value::Self *v15;
  bool v16;
  int v17;
  typedef gaia::ThreadManager::Self *_g4_t_ptr;
  typedef Json::Value::Self *_g4_t_v19;
  typedef uint16_t _g4_t_v20[3];
  typedef char *_g4_t_v21;
  typedef int _g4_t_v22;
  typedef uint8_t _g4_t_v23[4];
  typedef uint8_t _g4_t_v24[16];
  typedef uint8_t _g4_t_v25[16];
  typedef uint8_t _g4_t_v26[16];
  typedef uint8_t _g4_t_v27[16];
  typedef int _g4_t_v28;
  typedef uint8_t _g4_t_v29[124];
  enum : size_t {
    _g4_s0 = 352u,
    _g4_s1 = (0u + sizeof(_g4_t_ptr)) > _g4_s0 ? (0u + sizeof(_g4_t_ptr)) : _g4_s0,
    _g4_s2 = (36u + sizeof(_g4_t_v19)) > _g4_s1 ? (36u + sizeof(_g4_t_v19)) : _g4_s1,
    _g4_s3 = (58u + sizeof(_g4_t_v20)) > _g4_s2 ? (58u + sizeof(_g4_t_v20)) : _g4_s2,
    _g4_s4 = (64u + sizeof(_g4_t_v21)) > _g4_s3 ? (64u + sizeof(_g4_t_v21)) : _g4_s3,
    _g4_s5 = (68u + sizeof(_g4_t_v22)) > _g4_s4 ? (68u + sizeof(_g4_t_v22)) : _g4_s4,
    _g4_s6 = (72u + sizeof(_g4_t_v23)) > _g4_s5 ? (72u + sizeof(_g4_t_v23)) : _g4_s5,
    _g4_s7 = (76u + sizeof(_g4_t_v24)) > _g4_s6 ? (76u + sizeof(_g4_t_v24)) : _g4_s6,
    _g4_s8 = (92u + sizeof(_g4_t_v25)) > _g4_s7 ? (92u + sizeof(_g4_t_v25)) : _g4_s7,
    _g4_s9 = (108u + sizeof(_g4_t_v26)) > _g4_s8 ? (108u + sizeof(_g4_t_v26)) : _g4_s8,
    _g4_s10 = (124u + sizeof(_g4_t_v27)) > _g4_s9 ? (124u + sizeof(_g4_t_v27)) : _g4_s9,
    _g4_s11 = (140u + sizeof(_g4_t_v28)) > _g4_s10 ? (140u + sizeof(_g4_t_v28)) : _g4_s10,
    _g4_s12 = (144u + sizeof(_g4_t_v29)) > _g4_s11 ? (144u + sizeof(_g4_t_v29)) : _g4_s11
  };
  alignas(16) uint8_t _g4_sf[_g4_s12];
  _g4_t_ptr &ptr = *reinterpret_cast<_g4_t_ptr *>(_g4_sf + 0u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 36u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 58u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 64u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 68u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 72u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 76u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 92u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 108u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 124u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 140u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 144u);

  gaia::Gaia::GetInstance();
  InitializationAndLoginStatus = -21;
  if ( (uint8_t)gaia::Gaia::IsInitialized() != 0 )
  {
    Instance = gaia::Gaia::GetInstance();
    InitializationAndLoginStatus = gaia::Gaia::GetInitializationAndLoginStatus(Instance, a2);
    if ( InitializationAndLoginStatus == 0 )
    {
      if ( a4 != 0 )
      {
        v10 = (uint32_t *)opNew(0x44u);
        *v10 = a6;
        v10[1] = a5;
        v10[2] = 1017;
        Json::Value::Construct((int)(uintptr_t)(v10 + 3), nullptr);
        v10[7] = 0;
        v10[8] = 0;
        Json::Value::Construct((int)(uintptr_t)(v10 + 9), nullptr);
        v10[13] = 0;
        v10[14] = 0;
        v10[15] = 0;
        v10[16] = 0;
        Json::Value::Construct((Json::Value::Self *)v24, a2);
        v11 = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)(v10 + 3), (char *)("accountType"));
        Json::Value::opAssign(v11, (const Json::Value::Self *)v24);
        Json::Value::Destroy((Json::Value::Self *)v24);
        v10[7] = a3;
        v12 = (int)(uintptr_t)(gaia::ThreadManager::GetInstance(ptr));
        return gaia::ThreadManager::pushTask((int)(uintptr_t)(v12), (int)(uintptr_t)(v10));
      }
      else
      {
        g4_std::string::construct_from_cstr((int)(uintptr_t)(&v20[1]), "storage", (int)(uintptr_t)(v20));
        InitializationAndLoginStatus = gaia::Gaia_Seshat::StartAndAuthorizeSeshat(a1, a2, &v20[1]);
        v8 = (void *)(*(uint32_t *)&v20[1] - 12);
        if ( (uint32_t *)(*(uint32_t *)&v20[1] - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)&v20[1] - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v8);
        }
        if ( InitializationAndLoginStatus == 0 )
        {
          v21 = nullptr;
          v13 = gaia::Gaia::GetInstance();
          gaia::Gaia::GetJanusToken((int)(uintptr_t)(v23), v13);
          v14 = gaia::Gaia::GetInstance();
          InitializationAndLoginStatus = gaia::Seshat::GetProfileVisibility(
                                           *(gaia::BaseServiceManager::Self **)(v14 + 8),
                                           (int)(uintptr_t)(v23),
                                           (void **)&v21,
                                           &v22,
                                           0);
          g4_std::string::Destroy(v23);
          if ( InitializationAndLoginStatus == 0 )
          {
            Json::Reader::Construct((Json::Reader::Self *)v29);
            Json::Value::Construct((int)(uintptr_t)(v25), nullptr);
            if ( (uint8_t)Json::Reader::parse((Json::Reader::Self *)v29, v21, &v21[v22], (Json::Value::Self *)v25, true) == 0 )
            {
              InitializationAndLoginStatus = -12;
              free(v21);
              Json::Value::Destroy((Json::Value::Self *)v25);
              sub_545800((int)(uintptr_t)(v29));
              return InitializationAndLoginStatus;
            }
            Json::Value::Construct((Json::Value::Self *)v26, (const Json::Value::Self *)v25);
            gaia::BaseJSONServiceResponse::Construct((Json::Value::Self *)v27, (Json::Value::Self *)v26);
            Json::Value::Destroy((Json::Value::Self *)v26);
            v15 = *(Json::Value::Self **)(a3 + 4);
            v16 = v15 == *(Json::Value::Self **)(a3 + 8);
            v28 = 22;
            if ( v16 )
            {
              g4_std::vector_gaia_BaseJSONServiceResp_48cd2f::M_insert_aux(a3, v15, (Json::Value::Self *)v27);
            }
            else
            {
              v17 = 0;
              if ( v15 != nullptr )
              {
                v19 = v15;
                Json::Value::Construct(v15, (const Json::Value::Self *)v27);
                *((uint32_t *)v19 + 4) = v28;
                v17 = *(uint32_t *)(a3 + 4);
              }
              *(uint32_t *)(a3 + 4) = v17 + 20;
            }
            gaia::BaseJSONServiceResponse::Destroy((gaia::BaseJSONServiceResponse::Self *)v27);
            Json::Value::Destroy((Json::Value::Self *)v25);
            sub_545800((int)(uintptr_t)(v29));
          }
          free(v21);
        }
      }
    }
  }
  return InitializationAndLoginStatus;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Seshat::SetProfileVisibilitySelector  (binary VA: 0x1481b30)
// Original: gaia::Gaia_Seshat::SetProfileVisibilitySelector
// ----------------------------------------------------------------------------
int gaia::Gaia_Seshat::SetProfileVisibilitySelector(long double a1, gaia::Gaia::Self *a2, int a3, Json::Value::Self *a4, Json::Value::Self *a5, char a6, int a7, int a8)
{
  char IsInitialized;
  int result;
  int Instance;
  void *v11;
  uint32_t *v12;
  Json::Value::Self *v13;
  Json::Value::Self *v14;
  Json::Value::Self *v15;
  int v16;
  int v17;
  int v18;
  typedef gaia::ThreadManager::Self *_g4_t_v19;
  typedef int *_g4_t_v20;
  typedef int _g4_t_v21;
  typedef int _g4_t_v22;
  typedef int _g4_t_v23;
  typedef int _g4_t_v24;
  typedef uint8_t _g4_t_v25[4];
  typedef int _g4_t_v26;
  typedef uint32_t *_g4_t_v27;
  typedef int _g4_t_v28;
  typedef int _g4_t_v29;
  typedef uint8_t _g4_t_v30[16];
  typedef int (**_g4_t_v31)(int);
  typedef int _g4_t_v32;
  typedef int _g4_t_v33;
  typedef uint32_t _g4_t_v34[3];
  typedef uint8_t *_g4_t_v35;
  typedef void *_g4_t_v36;
  typedef int _g4_t_v37;
  typedef int _g4_t_v38;
  typedef uint8_t _g4_t_v39[4];
  typedef int _g4_t_v40;
  typedef uint32_t *_g4_t_v41;
  typedef uint32_t _g4_t_v42[29];
  typedef char _g4_t_v43;
  typedef char _g4_t_v44;
  typedef int _g4_t_v45;
  typedef int _g4_t_v46;
  typedef int _g4_t_v47;
  typedef int _g4_t_v48;
  enum : size_t {
    _g4_s0 = 416u,
    _g4_s1 = (0u + sizeof(_g4_t_v19)) > _g4_s0 ? (0u + sizeof(_g4_t_v19)) : _g4_s0,
    _g4_s2 = (48u + sizeof(_g4_t_v20)) > _g4_s1 ? (48u + sizeof(_g4_t_v20)) : _g4_s1,
    _g4_s3 = (52u + sizeof(_g4_t_v21)) > _g4_s2 ? (52u + sizeof(_g4_t_v21)) : _g4_s2,
    _g4_s4 = (52u + sizeof(_g4_t_v22)) > _g4_s3 ? (52u + sizeof(_g4_t_v22)) : _g4_s3,
    _g4_s5 = (88u + sizeof(_g4_t_v23)) > _g4_s4 ? (88u + sizeof(_g4_t_v23)) : _g4_s4,
    _g4_s6 = (92u + sizeof(_g4_t_v24)) > _g4_s5 ? (92u + sizeof(_g4_t_v24)) : _g4_s5,
    _g4_s7 = (96u + sizeof(_g4_t_v25)) > _g4_s6 ? (96u + sizeof(_g4_t_v25)) : _g4_s6,
    _g4_s8 = (100u + sizeof(_g4_t_v26)) > _g4_s7 ? (100u + sizeof(_g4_t_v26)) : _g4_s7,
    _g4_s9 = (104u + sizeof(_g4_t_v27)) > _g4_s8 ? (104u + sizeof(_g4_t_v27)) : _g4_s8,
    _g4_s10 = (108u + sizeof(_g4_t_v28)) > _g4_s9 ? (108u + sizeof(_g4_t_v28)) : _g4_s9,
    _g4_s11 = (112u + sizeof(_g4_t_v29)) > _g4_s10 ? (112u + sizeof(_g4_t_v29)) : _g4_s10,
    _g4_s12 = (116u + sizeof(_g4_t_v30)) > _g4_s11 ? (116u + sizeof(_g4_t_v30)) : _g4_s11,
    _g4_s13 = (132u + sizeof(_g4_t_v31)) > _g4_s12 ? (132u + sizeof(_g4_t_v31)) : _g4_s12,
    _g4_s14 = (136u + sizeof(_g4_t_v32)) > _g4_s13 ? (136u + sizeof(_g4_t_v32)) : _g4_s13,
    _g4_s15 = (140u + sizeof(_g4_t_v33)) > _g4_s14 ? (140u + sizeof(_g4_t_v33)) : _g4_s14,
    _g4_s16 = (144u + sizeof(_g4_t_v34)) > _g4_s15 ? (144u + sizeof(_g4_t_v34)) : _g4_s15,
    _g4_s17 = (156u + sizeof(_g4_t_v35)) > _g4_s16 ? (156u + sizeof(_g4_t_v35)) : _g4_s16,
    _g4_s18 = (160u + sizeof(_g4_t_v36)) > _g4_s17 ? (160u + sizeof(_g4_t_v36)) : _g4_s17,
    _g4_s19 = (164u + sizeof(_g4_t_v37)) > _g4_s18 ? (164u + sizeof(_g4_t_v37)) : _g4_s18,
    _g4_s20 = (168u + sizeof(_g4_t_v38)) > _g4_s19 ? (168u + sizeof(_g4_t_v38)) : _g4_s19,
    _g4_s21 = (172u + sizeof(_g4_t_v39)) > _g4_s20 ? (172u + sizeof(_g4_t_v39)) : _g4_s20,
    _g4_s22 = (176u + sizeof(_g4_t_v40)) > _g4_s21 ? (176u + sizeof(_g4_t_v40)) : _g4_s21,
    _g4_s23 = (180u + sizeof(_g4_t_v41)) > _g4_s22 ? (180u + sizeof(_g4_t_v41)) : _g4_s22,
    _g4_s24 = (184u + sizeof(_g4_t_v42)) > _g4_s23 ? (184u + sizeof(_g4_t_v42)) : _g4_s23,
    _g4_s25 = (300u + sizeof(_g4_t_v43)) > _g4_s24 ? (300u + sizeof(_g4_t_v43)) : _g4_s24,
    _g4_s26 = (301u + sizeof(_g4_t_v44)) > _g4_s25 ? (301u + sizeof(_g4_t_v44)) : _g4_s25,
    _g4_s27 = (304u + sizeof(_g4_t_v45)) > _g4_s26 ? (304u + sizeof(_g4_t_v45)) : _g4_s26,
    _g4_s28 = (308u + sizeof(_g4_t_v46)) > _g4_s27 ? (308u + sizeof(_g4_t_v46)) : _g4_s27,
    _g4_s29 = (312u + sizeof(_g4_t_v47)) > _g4_s28 ? (312u + sizeof(_g4_t_v47)) : _g4_s28,
    _g4_s30 = (316u + sizeof(_g4_t_v48)) > _g4_s29 ? (316u + sizeof(_g4_t_v48)) : _g4_s29
  };
  alignas(16) uint8_t _g4_sf[_g4_s30];
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 0u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 48u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 52u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 52u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 88u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 92u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 96u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 100u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 104u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 108u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 112u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 116u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 132u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 136u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 140u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 144u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 156u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 160u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 164u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 168u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 172u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 176u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 180u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 184u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 300u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 301u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 304u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 308u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 312u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 316u);

  gaia::Gaia::GetInstance();
  IsInitialized = gaia::Gaia::IsInitialized();
  result = -21;
  if ( IsInitialized != 0 )
  {
    Instance = gaia::Gaia::GetInstance();
    result = gaia::Gaia::GetInitializationAndLoginStatus(Instance, a3);
    if ( result == 0 )
    {
      if ( a6 != 0 )
      {
        v12 = (uint32_t *)opNew(0x44u);
        *v12 = a8;
        v12[1] = a7;
        v12[2] = 1016;
        Json::Value::Construct((int)(uintptr_t)(v12 + 3), nullptr);
        v12[7] = 0;
        v12[8] = 0;
        Json::Value::Construct((int)(uintptr_t)(v12 + 9), nullptr);
        v12[13] = 0;
        v12[14] = 0;
        v12[15] = 0;
        v12[16] = 0;
        Json::Value::Construct((Json::Value::Self *)v30, a3);
        v13 = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)(v12 + 3), (char *)("accountType"));
        Json::Value::opAssign(v13, (const Json::Value::Self *)v30);
        Json::Value::Destroy((Json::Value::Self *)v30);
        v14 = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)(v12 + 3), (char *)("selector"));
        Json::Value::opAssign(v14, a4);
        v15 = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)(v12 + 3), (char *)("visibility"));
        Json::Value::opAssign(v15, a5);
        v16 = (int)(uintptr_t)(gaia::ThreadManager::GetInstance(v19));
        return gaia::ThreadManager::pushTask((int)(uintptr_t)(v16), (int)(uintptr_t)(v12));
      }
      else
      {
        g4_std::string::construct_from_cstr((int)(uintptr_t)(&v24), "storage", (int)(uintptr_t)(&v23));
        result = gaia::Gaia_Seshat::StartAndAuthorizeSeshat(a2, a3, &v24);
        v11 = (void *)(v24 - 12);
        if ( (uint32_t *)(v24 - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v24 - 4), 0xFFFFFFFF) <= 0 )
        {
          v22 = result;
          g4_std::string::Rep::M_destroy(v11);
          result = v22;
        }
        if ( result == 0 )
        {
          sub_1900810(v42);
          v42[28] = 0;
          v43 = 0;
          v44 = 0;
          v45 = 0;
          v46 = 0;
          v47 = 0;
          v48 = 0;
          v31 = (int (**)(int))(uintptr_t)(&off_20AAF2C);
          v42[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
          *(int (***)(int))((char *)&v31 + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
          v32 = 0;
          sub_19119D0((char *)&v31 + (uint32_t)(uintptr_t)(*(v31 - 3)), 0);
          v33 = (int)(uintptr_t)(&off_20AAEEC);
          *(uint32_t *)((char *)&v34[-1] + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
          sub_19119D0((char *)&v34[-1] + *(uint32_t *)(v33 - 12), 0);
          v31 = (int (**)(int))(uintptr_t)(&off_20AAF6C);
          *(int (***)(int))((char *)&v31 + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
          v34[1] = 0;
          v34[2] = 0;
          v35 = nullptr;
          v36 = nullptr;
          v37 = 0;
          v38 = 0;
          v31 = (int (**)(int))(uintptr_t)(&off_20AAFEC);
          v42[0] = (uint32_t)(uintptr_t)(&off_20AB014);
          v33 = (int)((uint32_t)(uintptr_t)&off_20AB000);
          v34[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
          sub_1903A70(v39);
          v41 = &dword_213B814;
          v34[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
          v40 = 24;
          sub_19119D0(v42, v34);
          Json::opShl(a1, (int)(uintptr_t)(&v33), a5);
          v27 = &dword_213B814;
          if ( v37 != 0 )
          {
            if ( v37 <= (unsigned int)(uintptr_t)(v35) )
            {
              v20 = &v28;
              sub_11A9950(&v28, v36, v35);
            }
            else
            {
              v20 = &v29;
              sub_11A9950(&v29, v36, (uint8_t *)v37);
            }
            g4_std::string::assign_str(&v27, v20);
            g4_std::string::Destroy(v20);
          }
          else
          {
            g4_std::string::assign_str(&v27, &v41);
          }
          Json::Value::asString((Json::Value::Self *)&v26, (int)(uintptr_t)(a4));
          v17 = gaia::Gaia::GetInstance();
          gaia::Gaia::GetJanusToken((int)(uintptr_t)(v25), v17);
          v18 = gaia::Gaia::GetInstance();
          v21 = gaia::Seshat::SetProfileVisibilitySelector(
                  *(gaia::BaseServiceManager::Self **)(v18 + 8),
                  (int)(uintptr_t)(v25),
                  (int)(uintptr_t)(&v26),
                  (int)(uintptr_t)(&v27),
                  0);
          g4_std::string::Destroy(v25);
          g4_std::string::Destroy(&v26);
          g4_std::string::Destroy(&v27);
          v31 = (int (**)(int))(uintptr_t)(&off_20AAFEC);
          v42[0] = (uint32_t)(uintptr_t)(&off_20AB014);
          v33 = (int)((uint32_t)(uintptr_t)&off_20AB000);
          v34[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
          g4_std::string::Destroy(&v41);
          v34[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
          sub_1902180(v39);
          v31 = (int (**)(int))(uintptr_t)(&off_20AAF6C);
          *(int (***)(int))((char *)&v31 + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
          v33 = (int)(uintptr_t)(&off_20AAEEC);
          *(uint32_t *)((char *)&v34[-1] + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
          v31 = (int (**)(int))(uintptr_t)(&off_20AAF2C);
          *(int (***)(int))((char *)&v31 + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
          v32 = 0;
          v42[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
          sub_1900B90(v42);
          return v21;
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Seshat::SetProfileVisibility  (binary VA: 0x14821b0)
// Original: gaia::Gaia_Seshat::SetProfileVisibility
// ----------------------------------------------------------------------------
int gaia::Gaia_Seshat::SetProfileVisibility(long double a1, gaia::Gaia::Self *a2, int a3, Json::Value::Self *a4, char a5, int a6, int a7)
{
  char IsInitialized;
  int result;
  int Instance;
  void *v10;
  uint32_t *v11;
  Json::Value::Self *v12;
  Json::Value::Self *v13;
  int v14;
  int v15;
  int v16;
  typedef gaia::ThreadManager::Self *_g4_t_v17;
  typedef gaia::Gaia::Self *_g4_t_v18;
  typedef int _g4_t_v19;
  typedef int _g4_t_v20;
  typedef int _g4_t_v21;
  typedef int _g4_t_v22;
  typedef uint8_t _g4_t_v23[4];
  typedef uint32_t *_g4_t_v24;
  typedef int _g4_t_v25;
  typedef int _g4_t_v26;
  typedef uint8_t _g4_t_v27[16];
  typedef int (**_g4_t_v28)(int);
  typedef int _g4_t_v29;
  typedef int _g4_t_v30;
  typedef uint32_t _g4_t_v31[3];
  typedef uint8_t *_g4_t_v32;
  typedef void *_g4_t_v33;
  typedef int _g4_t_v34;
  typedef int _g4_t_v35;
  typedef uint8_t _g4_t_v36[4];
  typedef int _g4_t_v37;
  typedef uint32_t *_g4_t_v38;
  typedef uint32_t _g4_t_v39[29];
  typedef char _g4_t_v40;
  typedef char _g4_t_v41;
  typedef int _g4_t_v42;
  typedef int _g4_t_v43;
  typedef int _g4_t_v44;
  typedef int _g4_t_v45;
  enum : size_t {
    _g4_s0 = 400u,
    _g4_s1 = (0u + sizeof(_g4_t_v17)) > _g4_s0 ? (0u + sizeof(_g4_t_v17)) : _g4_s0,
    _g4_s2 = (32u + sizeof(_g4_t_v18)) > _g4_s1 ? (32u + sizeof(_g4_t_v18)) : _g4_s1,
    _g4_s3 = (36u + sizeof(_g4_t_v19)) > _g4_s2 ? (36u + sizeof(_g4_t_v19)) : _g4_s2,
    _g4_s4 = (36u + sizeof(_g4_t_v20)) > _g4_s3 ? (36u + sizeof(_g4_t_v20)) : _g4_s3,
    _g4_s5 = (76u + sizeof(_g4_t_v21)) > _g4_s4 ? (76u + sizeof(_g4_t_v21)) : _g4_s4,
    _g4_s6 = (80u + sizeof(_g4_t_v22)) > _g4_s5 ? (80u + sizeof(_g4_t_v22)) : _g4_s5,
    _g4_s7 = (84u + sizeof(_g4_t_v23)) > _g4_s6 ? (84u + sizeof(_g4_t_v23)) : _g4_s6,
    _g4_s8 = (88u + sizeof(_g4_t_v24)) > _g4_s7 ? (88u + sizeof(_g4_t_v24)) : _g4_s7,
    _g4_s9 = (92u + sizeof(_g4_t_v25)) > _g4_s8 ? (92u + sizeof(_g4_t_v25)) : _g4_s8,
    _g4_s10 = (96u + sizeof(_g4_t_v26)) > _g4_s9 ? (96u + sizeof(_g4_t_v26)) : _g4_s9,
    _g4_s11 = (100u + sizeof(_g4_t_v27)) > _g4_s10 ? (100u + sizeof(_g4_t_v27)) : _g4_s10,
    _g4_s12 = (116u + sizeof(_g4_t_v28)) > _g4_s11 ? (116u + sizeof(_g4_t_v28)) : _g4_s11,
    _g4_s13 = (120u + sizeof(_g4_t_v29)) > _g4_s12 ? (120u + sizeof(_g4_t_v29)) : _g4_s12,
    _g4_s14 = (124u + sizeof(_g4_t_v30)) > _g4_s13 ? (124u + sizeof(_g4_t_v30)) : _g4_s13,
    _g4_s15 = (128u + sizeof(_g4_t_v31)) > _g4_s14 ? (128u + sizeof(_g4_t_v31)) : _g4_s14,
    _g4_s16 = (140u + sizeof(_g4_t_v32)) > _g4_s15 ? (140u + sizeof(_g4_t_v32)) : _g4_s15,
    _g4_s17 = (144u + sizeof(_g4_t_v33)) > _g4_s16 ? (144u + sizeof(_g4_t_v33)) : _g4_s16,
    _g4_s18 = (148u + sizeof(_g4_t_v34)) > _g4_s17 ? (148u + sizeof(_g4_t_v34)) : _g4_s17,
    _g4_s19 = (152u + sizeof(_g4_t_v35)) > _g4_s18 ? (152u + sizeof(_g4_t_v35)) : _g4_s18,
    _g4_s20 = (156u + sizeof(_g4_t_v36)) > _g4_s19 ? (156u + sizeof(_g4_t_v36)) : _g4_s19,
    _g4_s21 = (160u + sizeof(_g4_t_v37)) > _g4_s20 ? (160u + sizeof(_g4_t_v37)) : _g4_s20,
    _g4_s22 = (164u + sizeof(_g4_t_v38)) > _g4_s21 ? (164u + sizeof(_g4_t_v38)) : _g4_s21,
    _g4_s23 = (168u + sizeof(_g4_t_v39)) > _g4_s22 ? (168u + sizeof(_g4_t_v39)) : _g4_s22,
    _g4_s24 = (284u + sizeof(_g4_t_v40)) > _g4_s23 ? (284u + sizeof(_g4_t_v40)) : _g4_s23,
    _g4_s25 = (285u + sizeof(_g4_t_v41)) > _g4_s24 ? (285u + sizeof(_g4_t_v41)) : _g4_s24,
    _g4_s26 = (288u + sizeof(_g4_t_v42)) > _g4_s25 ? (288u + sizeof(_g4_t_v42)) : _g4_s25,
    _g4_s27 = (292u + sizeof(_g4_t_v43)) > _g4_s26 ? (292u + sizeof(_g4_t_v43)) : _g4_s26,
    _g4_s28 = (296u + sizeof(_g4_t_v44)) > _g4_s27 ? (296u + sizeof(_g4_t_v44)) : _g4_s27,
    _g4_s29 = (300u + sizeof(_g4_t_v45)) > _g4_s28 ? (300u + sizeof(_g4_t_v45)) : _g4_s28
  };
  alignas(16) uint8_t _g4_sf[_g4_s29];
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 0u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 32u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 36u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 36u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 76u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 80u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 84u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 88u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 92u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 96u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 100u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 116u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 120u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 124u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 128u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 140u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 144u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 148u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 152u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 156u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 160u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 164u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 168u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 284u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 285u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 288u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 292u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 296u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 300u);

  gaia::Gaia::GetInstance();
  IsInitialized = gaia::Gaia::IsInitialized();
  result = -21;
  if ( IsInitialized != 0 )
  {
    Instance = gaia::Gaia::GetInstance();
    result = gaia::Gaia::GetInitializationAndLoginStatus(Instance, a3);
    if ( result == 0 )
    {
      if ( a5 != 0 )
      {
        v11 = (uint32_t *)opNew(0x44u);
        *v11 = a7;
        v11[1] = a6;
        v11[2] = 1015;
        Json::Value::Construct((int)(uintptr_t)(v11 + 3), nullptr);
        v11[7] = 0;
        v11[8] = 0;
        Json::Value::Construct((int)(uintptr_t)(v11 + 9), nullptr);
        v11[13] = 0;
        v11[14] = 0;
        v11[15] = 0;
        v11[16] = 0;
        Json::Value::Construct((Json::Value::Self *)v27, a3);
        v12 = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)(v11 + 3), (char *)("accountType"));
        Json::Value::opAssign(v12, (const Json::Value::Self *)v27);
        Json::Value::Destroy((Json::Value::Self *)v27);
        v13 = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)(v11 + 3), (char *)("visibility"));
        Json::Value::opAssign(v13, a4);
        v14 = (int)(uintptr_t)(gaia::ThreadManager::GetInstance(v17));
        return gaia::ThreadManager::pushTask((int)(uintptr_t)(v14), (int)(uintptr_t)(v11));
      }
      else
      {
        g4_std::string::construct_from_cstr((int)(uintptr_t)(&v22), "storage", (int)(uintptr_t)(&v21));
        result = gaia::Gaia_Seshat::StartAndAuthorizeSeshat(a2, a3, &v22);
        v10 = (void *)(v22 - 12);
        if ( (uint32_t *)(v22 - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v22 - 4), 0xFFFFFFFF) <= 0 )
        {
          v20 = result;
          g4_std::string::Rep::M_destroy(v10);
          result = v20;
        }
        if ( result == 0 )
        {
          sub_1900810(v39);
          v39[28] = 0;
          v40 = 0;
          v41 = 0;
          v42 = 0;
          v43 = 0;
          v44 = 0;
          v45 = 0;
          v39[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
          v28 = (int (**)(int))(uintptr_t)(&off_20AAF2C);
          *(int (***)(int))((char *)&v28 + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
          v29 = 0;
          sub_19119D0((char *)&v28 + (uint32_t)(uintptr_t)(*(v28 - 3)), 0);
          v30 = (int)(uintptr_t)(&off_20AAEEC);
          *(uint32_t *)((char *)&v31[-1] + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
          sub_19119D0((char *)&v31[-1] + *(uint32_t *)(v30 - 12), 0);
          v28 = (int (**)(int))(uintptr_t)(&off_20AAF6C);
          *(int (***)(int))((char *)&v28 + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
          v31[1] = 0;
          v31[2] = 0;
          v32 = nullptr;
          v33 = nullptr;
          v34 = 0;
          v35 = 0;
          v28 = (int (**)(int))(uintptr_t)(&off_20AAFEC);
          v39[0] = (uint32_t)(uintptr_t)(&off_20AB014);
          v30 = (int)((uint32_t)(uintptr_t)&off_20AB000);
          v31[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
          sub_1903A70(v36);
          v38 = &dword_213B814;
          v31[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
          v37 = 24;
          sub_19119D0(v39, v31);
          Json::opShl(a1, (int)(uintptr_t)(&v30), a4);
          v24 = &dword_213B814;
          if ( v34 != 0 )
          {
            if ( v34 <= (unsigned int)(uintptr_t)(v32) )
            {
              v18 = (gaia::Gaia::Self *)&v25;
              sub_11A9950(&v25, v33, v32);
            }
            else
            {
              v18 = (gaia::Gaia::Self *)&v26;
              sub_11A9950(&v26, v33, (uint8_t *)v34);
            }
            g4_std::string::assign_str(&v24, v18);
            g4_std::string::Destroy(v18);
          }
          else
          {
            g4_std::string::assign_str(&v24, &v38);
          }
          v15 = gaia::Gaia::GetInstance();
          gaia::Gaia::GetJanusToken((int)(uintptr_t)(v23), v15);
          v16 = gaia::Gaia::GetInstance();
          v19 = gaia::Seshat::SetProfileVisibility(*(gaia::BaseServiceManager::Self **)(v16 + 8), (int)(uintptr_t)(v23), (int)(uintptr_t)(&v24), 0);
          g4_std::string::Destroy(v23);
          g4_std::string::Destroy(&v24);
          v28 = (int (**)(int))(uintptr_t)(&off_20AAFEC);
          v39[0] = (uint32_t)(uintptr_t)(&off_20AB014);
          v30 = (int)((uint32_t)(uintptr_t)&off_20AB000);
          v31[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
          g4_std::string::Destroy(&v38);
          v31[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
          sub_1902180(v36);
          v28 = (int (**)(int))(uintptr_t)(&off_20AAF6C);
          *(int (***)(int))((char *)&v28 + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
          v30 = (int)(uintptr_t)(&off_20AAEEC);
          *(uint32_t *)((char *)&v31[-1] + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
          v28 = (int (**)(int))(uintptr_t)(&off_20AAF2C);
          *(int (***)(int))((char *)&v28 + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
          v29 = 0;
          v39[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
          sub_1900B90(v39);
          return v19;
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Seshat::DeleteProfile  (binary VA: 0x1482790)
// Original: gaia::Gaia_Seshat::DeleteProfile
// ----------------------------------------------------------------------------
int gaia::Gaia_Seshat::DeleteProfile(gaia::Gaia::Self *a1, int a2, char a3, int a4, int a5)
{
  char IsInitialized;
  int result;
  int Instance;
  void *v8;
  uint32_t *v9;
  Json::Value::Self *v10;
  int v11;
  int v12;
  int v13;
  typedef gaia::ThreadManager::Self *_g4_t_v14;
  typedef int _g4_t_v15;
  typedef int _g4_t_v16;
  typedef uint16_t _g4_t_v17[3];
  typedef int _g4_t_v18;
  typedef uint8_t _g4_t_v19[28];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (0u + sizeof(_g4_t_v14)) > _g4_s0 ? (0u + sizeof(_g4_t_v14)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v15)) > _g4_s1 ? (28u + sizeof(_g4_t_v15)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v16)) > _g4_s2 ? (28u + sizeof(_g4_t_v16)) : _g4_s2,
    _g4_s4 = (38u + sizeof(_g4_t_v17)) > _g4_s3 ? (38u + sizeof(_g4_t_v17)) : _g4_s3,
    _g4_s5 = (44u + sizeof(_g4_t_v18)) > _g4_s4 ? (44u + sizeof(_g4_t_v18)) : _g4_s4,
    _g4_s6 = (48u + sizeof(_g4_t_v19)) > _g4_s5 ? (48u + sizeof(_g4_t_v19)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 0u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 28u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 28u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 38u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 44u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 48u);

  gaia::Gaia::GetInstance();
  IsInitialized = gaia::Gaia::IsInitialized();
  result = -21;
  if ( IsInitialized != 0 )
  {
    Instance = gaia::Gaia::GetInstance();
    result = gaia::Gaia::GetInitializationAndLoginStatus(Instance, a2);
    if ( result == 0 )
    {
      if ( a3 != 0 )
      {
        v9 = (uint32_t *)opNew(0x44u);
        *v9 = a5;
        v9[1] = a4;
        v9[2] = 1009;
        Json::Value::Construct((int)(uintptr_t)(v9 + 3), nullptr);
        v9[7] = 0;
        v9[8] = 0;
        Json::Value::Construct((int)(uintptr_t)(v9 + 9), nullptr);
        v9[13] = 0;
        v9[14] = 0;
        v9[15] = 0;
        v9[16] = 0;
        Json::Value::Construct((Json::Value::Self *)v19, a2);
        v10 = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)(v9 + 3), (char *)("accountType"));
        Json::Value::opAssign(v10, (const Json::Value::Self *)v19);
        Json::Value::Destroy((Json::Value::Self *)v19);
        v11 = (int)(uintptr_t)(gaia::ThreadManager::GetInstance(v14));
        return gaia::ThreadManager::pushTask((int)(uintptr_t)(v11), (int)(uintptr_t)(v9));
      }
      else
      {
        g4_std::string::construct_from_cstr((int)(uintptr_t)(&v17[1]), "storage", (int)(uintptr_t)(v17));
        result = gaia::Gaia_Seshat::StartAndAuthorizeSeshat(a1, a2, &v17[1]);
        v8 = (void *)(*(uint32_t *)&v17[1] - 12);
        if ( (uint32_t *)(*(uint32_t *)&v17[1] - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)&v17[1] - 4), 0xFFFFFFFF) <= 0 )
        {
          v16 = result;
          g4_std::string::Rep::M_destroy(v8);
          result = v16;
        }
        if ( result == 0 )
        {
          v12 = gaia::Gaia::GetInstance();
          gaia::Gaia::GetJanusToken((int)(uintptr_t)(&v18), v12);
          v13 = gaia::Gaia::GetInstance();
          v15 = gaia::Seshat::DeleteProfile(*(gaia::BaseServiceManager::Self **)(v13 + 8), (int)(uintptr_t)(&v18), 0);
          g4_std::string::Destroy(&v18);
          return v15;
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Seshat::GetProfile  (binary VA: 0x1482990)
// Original: gaia::Gaia_Seshat::GetProfile
// ----------------------------------------------------------------------------
int gaia::Gaia_Seshat::GetProfile(gaia::Gaia::Self *a1, int a2, int a3, uint32_t *a4, uint32_t *a5, uint32_t *a6, char a7, int a8, int a9)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1482990)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)a7, (uint32_t)a8, (uint32_t)a9);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Seshat::SetProfile  (binary VA: 0x1482e30)
// Original: gaia::Gaia_Seshat::SetProfile
// ----------------------------------------------------------------------------
int gaia::Gaia_Seshat::SetProfile(long double a1, gaia::Gaia::Self *a2, int a3, Json::Value::Self *a4, int a5, uint32_t *a6, uint32_t *a7, uint32_t *a8, char a9, int a10, int a11)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1482e30)((uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)(uintptr_t)a7, (uint32_t)(uintptr_t)a8, (uint32_t)a9, (uint32_t)a10, (uint32_t)a11);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Seshat::DeleteData  (binary VA: 0x14835e0)
// Original: gaia::Gaia_Seshat::DeleteData
// ----------------------------------------------------------------------------
char gaia::Gaia_Seshat::DeleteData(gaia::Gaia::Self *a1, uint32_t *a2, int a3, char a4, int a5, int a6)
{
  return (char)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_14835e0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Seshat::DeprecatedGetData  (binary VA: 0x1483840)
// Original: gaia::Gaia_Seshat::DeprecatedGetData
// ----------------------------------------------------------------------------
char gaia::Gaia_Seshat::DeprecatedGetData(gaia::Gaia::Self *a1, uint32_t *a2, void **a3, int *a4, int a5, int a6, uint32_t *a7, char a8, int a9, int a10)
{
  return (char)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1483840)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)(uintptr_t)a7, (uint32_t)a8, (uint32_t)a9, (uint32_t)a10);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Seshat::GetDataCheckEtag  (binary VA: 0x1483c60)
// Original: gaia::Gaia_Seshat::GetDataCheckEtag
// ----------------------------------------------------------------------------
int gaia::Gaia_Seshat::GetDataCheckEtag(gaia::Gaia::Self *a1, uint32_t *a2, uint32_t *a3, int a4, int a5, int a6, int a7, uint32_t *a8, char a9, int a10, int a11)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1483c60)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7, (uint32_t)(uintptr_t)a8, (uint32_t)a9, (uint32_t)a10, (uint32_t)a11);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Seshat::PutData  (binary VA: 0x14840a0)
// Original: gaia::Gaia_Seshat::PutData
// ----------------------------------------------------------------------------
char gaia::Gaia_Seshat::PutData(gaia::Gaia::Self *a1, uint32_t *a2, uint32_t *a3, int a4, int a5, uint32_t *a6, int a7, char a8, int a9, int a10)
{
  return (char)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_14840a0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)a7, (uint32_t)a8, (uint32_t)a9, (uint32_t)a10);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Seshat::PutData  (binary VA: 0x1484540)
// Original: gaia::Gaia_Seshat::PutData
// ----------------------------------------------------------------------------
char gaia::Gaia_Seshat::PutData(gaia::Gaia::Self *a1, uint32_t *a2, void *a3, int a4, int a5, int a6, uint32_t *a7, int a8, char a9, int a10, int a11)
{
  char IsInitialized;
  char result;
  void *v13;
  typedef char _g4_t_v14;
  typedef uint16_t _g4_t_v15[3];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v14)) > _g4_s0 ? (12u + sizeof(_g4_t_v14)) : _g4_s0,
    _g4_s2 = (26u + sizeof(_g4_t_v15)) > _g4_s1 ? (26u + sizeof(_g4_t_v15)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 12u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 26u);

  gaia::Gaia::GetInstance();
  IsInitialized = gaia::Gaia::IsInitialized();
  result = -21;
  if ( IsInitialized != 0 )
  {
    sub_193A970((int)(uintptr_t)(&v15[1]), a3, a4, (int)(uintptr_t)(v15));
    result = gaia::Gaia_Seshat::PutData(a1, a2, &v15[1], a5, a6, a7, a8, a9, a10, a11);
    v13 = (void *)(*(uint32_t *)&v15[1] - 12);
    if ( (uint32_t *)(*(uint32_t *)&v15[1] - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)&v15[1] - 4), 0xFFFFFFFF) <= 0 )
    {
      v14 = result;
      g4_std::string::Rep::M_destroy(v13);
      return v14;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Seshat::PutDataCheckEtag  (binary VA: 0x1484640)
// Original: gaia::Gaia_Seshat::PutDataCheckEtag
// ----------------------------------------------------------------------------
char gaia::Gaia_Seshat::PutDataCheckEtag(gaia::Gaia::Self *a1, uint32_t *a2, uint32_t *a3, uint32_t *a4, int a5, int a6, uint32_t *a7, int a8, char a9, int a10, int a11)
{
  return (char)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1484640)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)(uintptr_t)a7, (uint32_t)a8, (uint32_t)a9, (uint32_t)a10, (uint32_t)a11);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Seshat::PutDataCheckEtag  (binary VA: 0x1484b20)
// Original: gaia::Gaia_Seshat::PutDataCheckEtag
// ----------------------------------------------------------------------------
char gaia::Gaia_Seshat::PutDataCheckEtag(gaia::Gaia::Self *a1, uint32_t *a2, uint32_t *a3, void *a4, int a5, int a6, int a7, uint32_t *a8, int a9, char a10, int a11, int a12)
{
  char IsInitialized;
  char result;
  void *v14;
  typedef char _g4_t_v15;
  typedef int _g4_t_v16;
  typedef uint32_t _g4_t_v17[4];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v15)) > _g4_s0 ? (12u + sizeof(_g4_t_v15)) : _g4_s0,
    _g4_s2 = (26u + sizeof(_g4_t_v16)) > _g4_s1 ? (26u + sizeof(_g4_t_v16)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v17)) > _g4_s2 ? (28u + sizeof(_g4_t_v17)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 12u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 26u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 28u);

  gaia::Gaia::GetInstance();
  IsInitialized = gaia::Gaia::IsInitialized();
  result = -21;
  if ( IsInitialized != 0 )
  {
    sub_193A970((int)(uintptr_t)(v17), a4, a5, (int)(uintptr_t)(&v16));
    result = gaia::Gaia_Seshat::PutDataCheckEtag(a1, a2, a3, v17, a6, a7, a8, a9, a10, a11, a12);
    v14 = (void *)(v17[0] - 12);
    if ( (uint32_t *)(v17[0] - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v17[0] - 4), 0xFFFFFFFF) <= 0 )
    {
      v15 = result;
      g4_std::string::Rep::M_destroy(v14);
      return v15;
    }
  }
  return result;
}


