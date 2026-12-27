#include "Core/Utils/DecompTypes.h"
#include "gaia_Gaia_Janus.h"


// recovered bodies (sources/Recovered)
extern "C" void g4r_1447cb0(void);
extern "C" void g4r_144b1b0(void);
extern "C" void g4r_144bc00(void);
extern "C" void g4r_144bf50(void);
extern "C" void g4r_144c260(void);
extern "C" void g4r_144c4a0(void);
extern "C" void g4r_144c6a0(void);
extern "C" void g4r_144c9b0(void);
extern "C" void g4r_144cc20(void);
extern "C" void g4r_144d150(void);
extern "C" void g4r_144d8b0(void);
extern "C" void g4r_144dbf0(void);
extern "C" void g4r_144e380(void);
extern "C" void g4r_144e800(void);
extern "C" void g4r_1457e30(void);
extern "C" void g4r_1458ac0(void);
extern "C" void g4r_14590e0(void);
extern "C" void g4r_1459710(void);
extern "C" void g4r_14598c0(void);
extern "C" void g4r_1459ca0(void);
extern "C" void g4r_145a430(void);
extern "C" void g4r_145ab40(void);
extern "C" void g4r_145b080(void);
extern "C" void g4r_145b8d0(void);
extern "C" void g4r_147ea60(void);
extern "C" void g4r_147f030(void);
extern "C" void g4r_147f700(void);
extern "C" void g4r_147fa80(void);
extern "C" void g4r_147fd30(void);
extern "C" void g4r_14803c0(void);
extern "C" void g4r_14806b0(void);
extern "C" void g4r_1495bc0(void);
extern "C" void g4r_14961c0(void);
extern "C" void g4r_1496820(void);
extern "C" void g4r_14973f0(void);
extern "C" void g4r_1497a80(void);
extern "C" void g4r_1498580(void);
extern "C" void g4r_149a730(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_144b1b0(void);
extern "C" void g4r_144cc20(void);
extern "C" void g4r_144d150(void);
extern "C" void g4r_144d8b0(void);
extern "C" void g4r_144dbf0(void);
extern "C" void g4r_144e380(void);
extern "C" void g4r_144e800(void);
extern "C" void g4r_1457e30(void);
extern "C" void g4r_1458ac0(void);
extern "C" void g4r_14598c0(void);
extern "C" void g4r_1459ca0(void);
extern "C" void g4r_145a430(void);
extern "C" void g4r_145ab40(void);
extern "C" void g4r_145b080(void);
extern "C" void g4r_145b8d0(void);
extern "C" void g4r_147ea60(void);
extern "C" void g4r_147f030(void);
extern "C" void g4r_1495bc0(void);
extern "C" void g4r_14973f0(void);
extern "C" void g4r_1497a80(void);
extern "C" void g4r_1498580(void);
extern "C" void g4r_149a730(void);

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Janus::CancelRequest  (binary VA: 0x1447500)
// Original: gaia::Gaia_Janus::CancelRequest
// ----------------------------------------------------------------------------
int gaia::Gaia_Janus::CancelRequest(glwebtools::Mutex::Self *a1, int a2)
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
    if ( *(uint32_t *)(gaia::Gaia::GetInstance() + 44) != 0 )
    {
      if ( a2 == 1 )
      {
        Instance = (int)(uintptr_t)(gaia::ThreadManager::GetInstance(v7));
        gaia::ThreadManager::CancelRequest(Instance, 2500);
      }
      v3 = gaia::Gaia::GetInstance();
      v2 = gaia::BaseServiceManager::CancelRequest(*(uint32_t *)(v3 + 44), a2);
      glwebtools::Mutex::Unlock(a1);
    }
    else
    {
      v6 = gaia::Gaia::GetInstance();
      v2 = 0;
      gaia::BaseServiceManager::CancelRequest(*(uint32_t *)(v6 + 48), 3006);
      glwebtools::Mutex::Unlock(a1);
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Janus::IsLoggedIn  (binary VA: 0x14475d0)
// Original: gaia::Gaia_Janus::IsLoggedIn
// ----------------------------------------------------------------------------
bool gaia::Gaia_Janus::IsLoggedIn(int a1, int a2)
{
  bool result;
  int Instance;
  int v4;
  uint32_t *v5;
  uint32_t *v6;

  result = true;
  if ( a2 != 19 )
  {
    Instance = gaia::Gaia::GetInstance();
    v4 = Instance + 364;
    v5 = *(uint32_t **)(Instance + 368);
    v6 = (uint32_t *)v4;
    if ( v5 != nullptr )
    {
      do
      {
        while ( (int32_t)v5[4] >= a2 )
        {
          v6 = v5;
          v5 = (uint32_t *)v5[2];
          if ( v5 == nullptr )
            goto LABEL_7;
        }
        v5 = (uint32_t *)v5[3];
      }
      while ( v5 != nullptr );
LABEL_7:
      if ( (uint32_t *)v4 != v6 && (int32_t)v6[4] > a2 )
        v6 = (uint32_t *)v4;
    }
    return v6 != (uint32_t *)(gaia::Gaia::GetInstance() + 364);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Janus::IsLoggedIn  (binary VA: 0x14476d0)
// Original: gaia::Gaia_Janus::IsLoggedIn
// ----------------------------------------------------------------------------
bool gaia::Gaia_Janus::IsLoggedIn(int a1, int a2, const void **a3)
{
  int Instance;
  int v4;
  uint32_t *v5;
  uint32_t *v6;
  volatile int32_t *v7;
  size_t v8;
  size_t v9;
  size_t n;
  int v11;
  bool result;
  typedef bool _g4_t_v13;
  typedef int _g4_t_v14;
  typedef const void *_g4_t_s2[8];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v13)) > _g4_s0 ? (12u + sizeof(_g4_t_v13)) : _g4_s0,
    _g4_s2 = (26u + sizeof(_g4_t_v14)) > _g4_s1 ? (26u + sizeof(_g4_t_v14)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_s2)) > _g4_s2 ? (28u + sizeof(_g4_t_s2)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 12u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 26u);
  _g4_t_s2 &s2 = *reinterpret_cast<_g4_t_s2 *>(_g4_sf + 28u);

  g4_std::string::construct_from_cstr((int)(uintptr_t)(s2), (char *)&unk_1B15112, (int)(uintptr_t)(&v14));
  if ( a2 == 19 )
    goto LABEL_15;
  Instance = gaia::Gaia::GetInstance();
  v4 = Instance + 364;
  v5 = *(uint32_t **)(Instance + 368);
  v6 = (uint32_t *)v4;
  if ( v5 != nullptr )
  {
    do
    {
      while ( (int32_t)v5[4] >= a2 )
      {
        v6 = v5;
        v5 = (uint32_t *)v5[2];
        if ( v5 == nullptr )
          goto LABEL_7;
      }
      v5 = (uint32_t *)v5[3];
    }
    while ( v5 != nullptr );
LABEL_7:
    if ( (uint32_t *)v4 != v6 && (int32_t)v6[4] > a2 )
      v6 = (uint32_t *)v4;
  }
  if ( v6 == (uint32_t *)(gaia::Gaia::GetInstance() + 364) )
  {
LABEL_15:
    v7 = (volatile int32_t *)s2[0];
    result = false;
  }
  else
  {
    g4_std::string::assign_str(s2, v6 + 6);
    v7 = (volatile int32_t *)s2[0];
    v8 = *((uint32_t *)s2[0] - 3);
    v9 = *((uint32_t *)*a3 - 3);
    n = v9;
    if ( v8 <= v9 )
      n = *((uint32_t *)s2[0] - 3);
    v11 = memcmp(*a3, s2[0], n);
    result = false;
    if ( v11 == 0 )
      result = v9 == v8;
  }
  if ( v7 - 3 != (volatile int32_t *)(dword_213B808) && __sync_fetch_and_add(v7 - 1, 0xFFFFFFFF) <= 0 )
  {
    v13 = result;
    g4_std::string::Rep::M_destroy((void *)(v7 - 3));
    return v13;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Janus::GetJanusApprovals  (binary VA: 0x14477f0)
// Original: gaia::Gaia_Janus::GetJanusApprovals
// ----------------------------------------------------------------------------
int gaia::Gaia_Janus::GetJanusApprovals(glwebtools::Mutex::Self *a1, int a2, Json::Value::Self *a3)
{
  int JanusApprovals;
  int Instance;

  gaia::Gaia::GetInstance();
  JanusApprovals = -21;
  if ( (uint8_t)gaia::Gaia::IsInitialized() != 0 )
  {
    LOWORD(JanusApprovals) = -303;
    glwebtools::Mutex::Lock(a1);
    if ( *(uint32_t *)(gaia::Gaia::GetInstance() + 44) != 0 )
    {
      Instance = gaia::Gaia::GetInstance();
      JanusApprovals = gaia::Janus::GetJanusApprovals(*(uint32_t *)(Instance + 44), a2, a3);
    }
    glwebtools::Mutex::Unlock(a1);
  }
  return JanusApprovals;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Janus::GetJanusRefreshToken  (binary VA: 0x1447880)
// Original: gaia::Gaia_Janus::GetJanusRefreshToken
// ----------------------------------------------------------------------------
int gaia::Gaia_Janus::GetJanusRefreshToken(glwebtools::Mutex::Self *a1, int a2, int a3)
{
  int JanusRefreshToken;
  int Instance;

  gaia::Gaia::GetInstance();
  JanusRefreshToken = -21;
  if ( (uint8_t)gaia::Gaia::IsInitialized() != 0 )
  {
    LOWORD(JanusRefreshToken) = -303;
    glwebtools::Mutex::Lock(a1);
    if ( *(uint32_t *)(gaia::Gaia::GetInstance() + 44) != 0 )
    {
      Instance = gaia::Gaia::GetInstance();
      JanusRefreshToken = gaia::Janus::GetJanusRefreshToken(*(gaia::Janus::Self **)(Instance + 44), a2, a3);
    }
    glwebtools::Mutex::Unlock(a1);
  }
  return JanusRefreshToken;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Janus::GetJanusRefreshToken  (binary VA: 0x1447910)
// Original: gaia::Gaia_Janus::GetJanusRefreshToken
// ----------------------------------------------------------------------------
int gaia::Gaia_Janus::GetJanusRefreshToken(gaia::Gaia_Janus::Self *self, gaia::GaiaRequest::Self *a2)
{
  void *v2;
  Json::Value::Self *v3;
  int v4;
  void *v5;
  int JanusRefreshToken;
  void *v7;
  typedef int _g4_t_v9;
  typedef int _g4_t_v10;
  typedef int _g4_t_v11;
  typedef int _g4_t_v12;
  typedef int _g4_t_v13;
  typedef int _g4_t_v14[4];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (12u + sizeof(_g4_t_v9)) > _g4_s0 ? (12u + sizeof(_g4_t_v9)) : _g4_s0,
    _g4_s2 = (30u + sizeof(_g4_t_v10)) > _g4_s1 ? (30u + sizeof(_g4_t_v10)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v11)) > _g4_s2 ? (32u + sizeof(_g4_t_v11)) : _g4_s2,
    _g4_s4 = (36u + sizeof(_g4_t_v12)) > _g4_s3 ? (36u + sizeof(_g4_t_v12)) : _g4_s3,
    _g4_s5 = (40u + sizeof(_g4_t_v13)) > _g4_s4 ? (40u + sizeof(_g4_t_v13)) : _g4_s4,
    _g4_s6 = (44u + sizeof(_g4_t_v14)) > _g4_s5 ? (44u + sizeof(_g4_t_v14)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 12u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 30u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 32u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 36u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 40u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 44u);

  gaia::Gaia::GetInstance();
  if ( (uint8_t)gaia::Gaia::IsInitialized() != 0 )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v12), (char *)&unk_1B15112, (int)(uintptr_t)(&v10));
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v13), "accountType", (int)(uintptr_t)(&v10) + 1);
    gaia::GaiaRequest::ValidateMandatoryParam(a2, (int)(uintptr_t)(&v13), 1);
    v2 = (void *)(v13 - 12);
    if ( (uint32_t *)(v13 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v13 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v2);
    }
    if ( (uint8_t)gaia::GaiaRequest::isValid(a2) != 0 )
    {
      g4_std::string::construct_from_cstr((int)(uintptr_t)(v14), "accountType", (int)(uintptr_t)(&v11));
      v3 = (Json::Value::Self *)gaia::GaiaRequest::opIndex(a2, v14);
      v4 = Json::Value::asInt(v3);
      v5 = (void *)(v14[0] - 12);
      if ( (uint32_t *)(v14[0] - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v14[0] - 4), 0xFFFFFFFF) <= 0 )
      {
        v9 = v4;
        g4_std::string::Rep::M_destroy(v5);
        v4 = v9;
      }
      JanusRefreshToken = gaia::Gaia_Janus::GetJanusRefreshToken(self, v4, (int)(uintptr_t)(&v12));
      gaia::GaiaRequest::SetResponse(a2, &v12);
      gaia::GaiaRequest::SetResponseCode(a2, JanusRefreshToken);
    }
    else
    {
      JanusRefreshToken = gaia::GaiaRequest::GetResponseCode(a2);
    }
    v7 = (void *)(v12 - 12);
    if ( (uint32_t *)(v12 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v12 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v7);
    }
  }
  else
  {
    JanusRefreshToken = -21;
    gaia::GaiaRequest::SetResponseCode(a2, -21);
  }
  return JanusRefreshToken;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Janus::GetJanusToken  (binary VA: 0x1447b00)
// Original: gaia::Gaia_Janus::GetJanusToken
// ----------------------------------------------------------------------------
int gaia::Gaia_Janus::GetJanusToken(glwebtools::Mutex::Self *a1, int a2, int a3)
{
  int JanusToken;
  int Instance;

  gaia::Gaia::GetInstance();
  JanusToken = -21;
  if ( (uint8_t)gaia::Gaia::IsInitialized() != 0 )
  {
    LOWORD(JanusToken) = -303;
    glwebtools::Mutex::Lock(a1);
    if ( *(uint32_t *)(gaia::Gaia::GetInstance() + 44) != 0 )
    {
      Instance = gaia::Gaia::GetInstance();
      JanusToken = gaia::Janus::GetJanusToken(*(gaia::Janus::Self **)(Instance + 44), a2, a3);
    }
    glwebtools::Mutex::Unlock(a1);
  }
  return JanusToken;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Janus::GetJanusToken  (binary VA: 0x1447b90)
// Original: gaia::Gaia_Janus::GetJanusToken
// ----------------------------------------------------------------------------
int gaia::Gaia_Janus::GetJanusToken(int a1, glwebtools::Mutex::Self *a2)
{
  typedef int _g4_t_v3;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v3)) > _g4_s0 ? (12u + sizeof(_g4_t_v3)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v3 &v3 = *reinterpret_cast<_g4_t_v3 *>(_g4_sf + 12u);

  gaia::Gaia::GetInstance();
  if ( (uint8_t)gaia::Gaia::IsInitialized() != 0 )
  {
    glwebtools::Mutex::Lock(a2);
    if ( *(uint32_t *)(gaia::Gaia::GetInstance() + 44) != 0 )
    {
      gaia::Gaia::GetInstance();
      gaia::Janus::GetJanusToken(a1);
    }
    else
    {
      g4_std::string::construct_from_cstr(a1, "Token NOT Available", (int)(uintptr_t)(&v3) + 1);
    }
    glwebtools::Mutex::Unlock(a2);
  }
  else
  {
    g4_std::string::construct_from_cstr(a1, "Gaia not Initialized", (int)(uintptr_t)(&v3));
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Janus::AuthorizeExclusive  (binary VA: 0x1447cb0)
// Original: gaia::Gaia_Janus::AuthorizeExclusive
// ----------------------------------------------------------------------------
char gaia::Gaia_Janus::AuthorizeExclusive(int a1, gaia::Gaia::Self *a2, uint32_t *a3, int a4, uint32_t *a5, uint32_t *a6, char a7, int a8, int a9)
{
  return (char)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1447cb0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)a7, (uint32_t)a8, (uint32_t)a9);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Janus::GetJanusStatus  (binary VA: 0x144b040)
// Original: gaia::Gaia_Janus::GetJanusStatus
// ----------------------------------------------------------------------------
int gaia::Gaia_Janus::GetJanusStatus(gaia::Gaia_Janus::Self *self)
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
    v2 = (glwebtools::Mutex::Self *)(gaia::Gaia::GetInstance() + 480);
    glwebtools::Mutex::Lock(v2);
    ServiceUrl = 0;
    if ( *(uint32_t *)(gaia::Gaia::GetInstance() + 44) == 0 )
    {
      g4_std::string::construct_from_cstr((int)(uintptr_t)(v7) + 1, (char *)&unk_1B15112, (int)(uintptr_t)(v7));
      Instance = gaia::Gaia::GetInstance();
      ServiceUrl = gaia::Gaia::GetServiceUrl(Instance, "auth", (int)(uintptr_t)(v7) + 1, 0, 0, 0);
      glwebtools::Mutex::Lock(self);
      if ( ServiceUrl != 0
        || (v6 = gaia::Gaia::GetInstance(),
            v5 = (gaia::BaseServiceManager::Self *)opNew(0xC4u),
            gaia::Janus::Construct(v5, (int)(uintptr_t)(v7) + 1, v6 + 240),
            *(uint32_t *)(gaia::Gaia::GetInstance() + 44) = (uint32_t)(uintptr_t)(v5),
            *(uint32_t *)(gaia::Gaia::GetInstance() + 44) == 0) )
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
// Function: gaia::Gaia_Janus::ChangePassword  (binary VA: 0x144b1b0)
// Original: gaia::Gaia_Janus::ChangePassword
// ----------------------------------------------------------------------------
int gaia::Gaia_Janus::ChangePassword(gaia::Gaia_Janus::Self *self, gaia::GaiaRequest::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_144b1b0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Janus::ChangePassword  (binary VA: 0x144bc00)
// Original: gaia::Gaia_Janus::ChangePassword
// ----------------------------------------------------------------------------
int gaia::Gaia_Janus::ChangePassword(gaia::Gaia_Janus::Self *a1, int a2, uint32_t *a3, uint32_t *a4, uint32_t *a5, uint32_t *a6, char a7, int a8, int a9)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_144bc00)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)a7, (uint32_t)a8, (uint32_t)a9);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Janus::RefreshAccessToken  (binary VA: 0x144bf50)
// Original: gaia::Gaia_Janus::RefreshAccessToken
// ----------------------------------------------------------------------------
int gaia::Gaia_Janus::RefreshAccessToken(gaia::Gaia_Janus::Self *a1, int a2, uint32_t *a3, uint32_t *a4, uint32_t *a5, char a6, int a7, int a8)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_144bf50)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6, (uint32_t)a7, (uint32_t)a8);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Janus::EncryptToken  (binary VA: 0x144c260)
// Original: gaia::Gaia_Janus::EncryptToken
// ----------------------------------------------------------------------------
int gaia::Gaia_Janus::EncryptToken(gaia::Gaia::Self *a1, uint32_t *a2, uint32_t *a3, void **a4, int *a5, char a6, int a7, int a8)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_144c260)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6, (uint32_t)a7, (uint32_t)a8);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Janus::RetrievePassword  (binary VA: 0x144c4a0)
// Original: gaia::Gaia_Janus::RetrievePassword
// ----------------------------------------------------------------------------
int gaia::Gaia_Janus::RetrievePassword(gaia::Gaia::Self *a1, uint32_t *a2, int a3, char a4, int a5, int a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_144c4a0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Janus::CreateAccount  (binary VA: 0x144c6a0)
// Original: gaia::Gaia_Janus::CreateAccount
// ----------------------------------------------------------------------------
int gaia::Gaia_Janus::CreateAccount(gaia::Gaia::Self *a1, uint32_t *a2, int a3, uint32_t *a4, uint32_t *a5, uint32_t *a6, char a7, int a8, int a9)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_144c6a0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)a7, (uint32_t)a8, (uint32_t)a9);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Janus::SendAuthentificate  (binary VA: 0x144c9b0)
// Original: gaia::Gaia_Janus::SendAuthentificate
// ----------------------------------------------------------------------------
int gaia::Gaia_Janus::SendAuthentificate(gaia::Gaia::Self *a1, uint32_t *a2, uint32_t *a3, int a4, char a5, int a6, int a7)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_144c9b0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Janus::RefreshAccessToken  (binary VA: 0x144cc20)
// Original: gaia::Gaia_Janus::RefreshAccessToken
// ----------------------------------------------------------------------------
int gaia::Gaia_Janus::RefreshAccessToken(gaia::Gaia_Janus::Self *self, gaia::GaiaRequest::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_144cc20)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Janus::EncryptToken  (binary VA: 0x144d150)
// Original: gaia::Gaia_Janus::EncryptToken
// ----------------------------------------------------------------------------
int gaia::Gaia_Janus::EncryptToken(gaia::Gaia_Janus::Self *self, gaia::GaiaRequest::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_144d150)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Janus::TransferCodeToken  (binary VA: 0x144d5e0)
// Original: gaia::Gaia_Janus::TransferCodeToken
// ----------------------------------------------------------------------------
int gaia::Gaia_Janus::TransferCodeToken(gaia::Gaia_Janus::Self *self, gaia::GaiaRequest::Self *a2)
{
  void *v2;
  int JanusStatus;
  int v4;
  void *v5;
  int v6;
  int result;
  uint32_t *v8;
  void *v9;
  typedef int _g4_t_v10;
  typedef int _g4_t_v11;
  typedef int _g4_t_started;
  typedef int _g4_t_v13;
  typedef int _g4_t_Instance;
  typedef int _g4_t_v15;
  typedef int _g4_t_v16;
  typedef int _g4_t_v17;
  typedef int _g4_t_v18;
  typedef uint32_t *_g4_t_v19;
  typedef uint8_t _g4_t_v20[80];
  enum : size_t {
    _g4_s0 = 208u,
    _g4_s1 = (8u + sizeof(_g4_t_v10)) > _g4_s0 ? (8u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v11)) > _g4_s1 ? (8u + sizeof(_g4_t_v11)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_started)) > _g4_s2 ? (8u + sizeof(_g4_t_started)) : _g4_s2,
    _g4_s4 = (8u + sizeof(_g4_t_v13)) > _g4_s3 ? (8u + sizeof(_g4_t_v13)) : _g4_s3,
    _g4_s5 = (12u + sizeof(_g4_t_Instance)) > _g4_s4 ? (12u + sizeof(_g4_t_Instance)) : _g4_s4,
    _g4_s6 = (22u + sizeof(_g4_t_v15)) > _g4_s5 ? (22u + sizeof(_g4_t_v15)) : _g4_s5,
    _g4_s7 = (28u + sizeof(_g4_t_v16)) > _g4_s6 ? (28u + sizeof(_g4_t_v16)) : _g4_s6,
    _g4_s8 = (32u + sizeof(_g4_t_v17)) > _g4_s7 ? (32u + sizeof(_g4_t_v17)) : _g4_s7,
    _g4_s9 = (36u + sizeof(_g4_t_v18)) > _g4_s8 ? (36u + sizeof(_g4_t_v18)) : _g4_s8,
    _g4_s10 = (40u + sizeof(_g4_t_v19)) > _g4_s9 ? (40u + sizeof(_g4_t_v19)) : _g4_s9,
    _g4_s11 = (44u + sizeof(_g4_t_v20)) > _g4_s10 ? (44u + sizeof(_g4_t_v20)) : _g4_s10
  };
  alignas(16) uint8_t _g4_sf[_g4_s11];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 8u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 8u);
  _g4_t_started &started = *reinterpret_cast<_g4_t_started *>(_g4_sf + 8u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 8u);
  _g4_t_Instance &Instance = *reinterpret_cast<_g4_t_Instance *>(_g4_sf + 12u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 22u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 28u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 32u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 36u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 40u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 44u);

  gaia::Gaia::GetInstance();
  if ( (uint8_t)gaia::Gaia::IsInitialized() != 0 )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v16), "transfer_code", (int)(uintptr_t)(&v15));
    gaia::GaiaRequest::ValidateMandatoryParam(a2, (int)(uintptr_t)(&v16), 4);
    v2 = (void *)(v16 - 12);
    if ( (uint32_t *)(v16 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v16 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v2);
    }
    if ( (uint8_t)gaia::GaiaRequest::isAsyncOperation(a2) != 0 )
    {
      gaia::GaiaRequest::SetOperationCode(a2, 2526);
      gaia::Gaia::GetInstance();
      gaia::GaiaRequest::Construct((gaia::GaiaRequest::Self *)v20, a2);
      started = gaia::Gaia::StartWorkerThread((const gaia::GaiaRequest::Self *)v20);
      gaia::GaiaRequest::Destroy((gaia::GaiaRequest::Self *)v20);
      return started;
    }
    else
    {
      JanusStatus = gaia::Gaia_Janus::GetJanusStatus(self);
      if ( JanusStatus != 0 )
      {
        v11 = JanusStatus;
        gaia::GaiaRequest::SetResponseCode(a2, JanusStatus);
        return v11;
      }
      else
      {
        g4_std::string::construct_from_cstr((int)(uintptr_t)(&v18), "transfer_code", (int)(uintptr_t)(&v15) + 1);
        v4 = gaia::GaiaRequest::opIndex(a2, &v18);
        Json::Value::asString((Json::Value::Self *)&v17, v4);
        v5 = (void *)(v18 - 12);
        if ( (uint32_t *)(v18 - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v18 - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v5);
        }
        v19 = &dword_213B814;
        Instance = gaia::Gaia::GetInstance();
        v6 = gaia::Gaia::GetInstance();
        v10 = gaia::Janus::TransferCodeToken(*(uint32_t *)(v6 + 44), &v19, Instance + 240, &v17, a2);
        gaia::GaiaRequest::SetResponse(a2, &v19);
        gaia::GaiaRequest::SetResponseCode(a2, v10);
        result = v10;
        v8 = v19 - 3;
        if ( v19 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v19 - 1, 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v8);
          result = v10;
        }
        v9 = (void *)(v17 - 12);
        if ( (uint32_t *)(v17 - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v17 - 4), 0xFFFFFFFF) <= 0 )
        {
          v13 = result;
          g4_std::string::Rep::M_destroy(v9);
          return v13;
        }
      }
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
// Function: gaia::Gaia_Janus::RetrievePassword  (binary VA: 0x144d8b0)
// Original: gaia::Gaia_Janus::RetrievePassword
// ----------------------------------------------------------------------------
int gaia::Gaia_Janus::RetrievePassword(gaia::Gaia_Janus::Self *self, gaia::GaiaRequest::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_144d8b0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Janus::CreateAccount  (binary VA: 0x144dbf0)
// Original: gaia::Gaia_Janus::CreateAccount
// ----------------------------------------------------------------------------
int gaia::Gaia_Janus::CreateAccount(gaia::Gaia_Janus::Self *self, gaia::GaiaRequest::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_144dbf0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Janus::SendAuthentificate  (binary VA: 0x144e380)
// Original: gaia::Gaia_Janus::SendAuthentificate
// ----------------------------------------------------------------------------
int gaia::Gaia_Janus::SendAuthentificate(gaia::Gaia_Janus::Self *self, gaia::GaiaRequest::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_144e380)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Janus::GetJanusToken  (binary VA: 0x144e800)
// Original: gaia::Gaia_Janus::GetJanusToken
// ----------------------------------------------------------------------------
int gaia::Gaia_Janus::GetJanusToken(gaia::Gaia_Janus::Self *self, gaia::GaiaRequest::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_144e800)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Janus::Logout  (binary VA: 0x1452c20)
// Original: gaia::Gaia_Janus::Logout
// ----------------------------------------------------------------------------
int gaia::Gaia_Janus::Logout(int a1, int a2)
{
  int v2;
  int v3;
  int Instance;
  int v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  uint32_t *v9;
  uint32_t *v10;
  uint32_t *v11;
  uint32_t *v12;
  int v13;
  int v14;
  int result;
  uint32_t *v16;
  uint32_t *v17;
  uint32_t *v18;
  uint32_t *v19;
  uint32_t *v20;
  uint32_t *v21;
  void *v22;

  v2 = a2;
  v3 = gaia::Gaia::GetInstance() + 364;
  Instance = gaia::Gaia::GetInstance();
  v5 = Instance + 364;
  v6 = *(uint32_t **)(Instance + 368);
  v7 = (uint32_t *)v5;
  if ( v6 != nullptr )
  {
    do
    {
      while ( a2 <= (int32_t)v6[4] )
      {
        v7 = v6;
        v6 = (uint32_t *)v6[2];
        if ( v6 == nullptr )
          goto LABEL_6;
      }
      v6 = (uint32_t *)v6[3];
    }
    while ( v6 != nullptr );
LABEL_6:
    if ( v7 != (uint32_t *)v5 && a2 < (int32_t)v7[4] )
      v7 = (uint32_t *)v5;
  }
  if ( (uint32_t *)v3 != v7 )
  {
    v8 = (uint32_t *)gaia::Gaia::GetInstance();
    v9 = (uint32_t *)v8[92];
    v22 = v9;
    v20 = v8 + 91;
    v21 = v8 + 91;
    v10 = v8 + 91;
    if ( v9 != nullptr )
    {
      while ( 1 )
      {
        while ( (int32_t)v9[4] < a2 )
        {
          v9 = (uint32_t *)v9[3];
          if ( v9 == nullptr )
            goto LABEL_16;
        }
        if ( (int32_t)v9[4] <= a2 )
          break;
        v10 = v9;
        v9 = (uint32_t *)v9[2];
        if ( v9 == nullptr )
        {
LABEL_16:
          v21 = v10;
          goto LABEL_17;
        }
      }
      v16 = (uint32_t *)v9[3];
      v17 = (uint32_t *)v9[2];
      v21 = v10;
      if ( v16 != nullptr )
      {
        do
        {
          while ( (int32_t)v16[4] > a2 )
          {
            v10 = v16;
            v16 = (uint32_t *)v16[2];
            if ( v16 == nullptr )
              goto LABEL_33;
          }
          v16 = (uint32_t *)v16[3];
        }
        while ( v16 != nullptr );
LABEL_33:
        v21 = v10;
      }
      v10 = v9;
      while ( v17 != nullptr )
      {
        while ( (int32_t)v17[4] >= a2 )
        {
          v10 = v17;
          v17 = (uint32_t *)v17[2];
          if ( v17 == nullptr )
            goto LABEL_17;
        }
        v17 = (uint32_t *)v17[3];
      }
    }
LABEL_17:
    if ( (uint32_t *)v8[93] == v10 && v20 == v21 )
    {
      g4_std::Rb_tree_gaia_BaseServiceManager_412088::M_erase(
        (int)(uintptr_t)(v8 + 90),
        v22);
      v8[92] = 0;
      v8[93] = (uint32_t)(uintptr_t)(v20);
      v8[94] = (uint32_t)(uintptr_t)(v20);
      v8[95] = 0;
    }
    else if ( v10 != v21 )
    {
      while ( 1 )
      {
        v11 = (uint32_t *)sub_19048E0(v10);
        v12 = (uint32_t *)sub_1904AE0(v10, v20);
        v13 = v12[7];
        if ( (uint32_t *)(v13 - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v13 - 4), 0xFFFFFFFF) <= 0 )
        {
          v18 = v12;
          g4_std::string::Rep::M_destroy((void *)(v13 - 12));
          v12 = v18;
        }
        v14 = v12[6];
        if ( (uint32_t *)(v14 - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v14 - 4), 0xFFFFFFFF) <= 0 )
        {
          v19 = v12;
          g4_std::string::Rep::M_destroy((void *)(v14 - 12));
          v12 = v19;
        }
        opDelete(v12);
        --v8[95];
        if ( v21 == v11 )
          break;
        v10 = v11;
      }
      v2 = a2;
    }
  }
  result = *(uint32_t *)(gaia::Gaia::GetInstance() + 44);
  if ( result != 0 )
    return gaia::Janus::FlushTokens(result, v2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Janus::GetJanusApprovals  (binary VA: 0x1452ea0)
// Original: gaia::Gaia_Janus::GetJanusApprovals
// ----------------------------------------------------------------------------
int gaia::Gaia_Janus::GetJanusApprovals(gaia::Gaia_Janus::Self *self, gaia::GaiaRequest::Self *a2)
{
  void *v2;
  Json::Value::Self *v3;
  int v4;
  void *v5;
  Json::Value::Self *v6;
  Json::Value::Self *v7;
  typedef Json::Value::Self *_g4_t_v9;
  typedef int _g4_t_JanusApprovals;
  typedef int _g4_t_v11;
  typedef int _g4_t_v12;
  typedef int _g4_t_v13;
  typedef void *_g4_t_v14;
  typedef Json::Value::Self *_g4_t_v15;
  typedef int _g4_t_v16;
  typedef int _g4_t_v17[12];
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (0u + sizeof(_g4_t_v9)) > _g4_s0 ? (0u + sizeof(_g4_t_v9)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_JanusApprovals)) > _g4_s1 ? (28u + sizeof(_g4_t_JanusApprovals)) : _g4_s1,
    _g4_s3 = (36u + sizeof(_g4_t_v11)) > _g4_s2 ? (36u + sizeof(_g4_t_v11)) : _g4_s2,
    _g4_s4 = (40u + sizeof(_g4_t_v12)) > _g4_s3 ? (40u + sizeof(_g4_t_v12)) : _g4_s3,
    _g4_s5 = (44u + sizeof(_g4_t_v13)) > _g4_s4 ? (44u + sizeof(_g4_t_v13)) : _g4_s4,
    _g4_s6 = (48u + sizeof(_g4_t_v14)) > _g4_s5 ? (48u + sizeof(_g4_t_v14)) : _g4_s5,
    _g4_s7 = (52u + sizeof(_g4_t_v15)) > _g4_s6 ? (52u + sizeof(_g4_t_v15)) : _g4_s6,
    _g4_s8 = (56u + sizeof(_g4_t_v16)) > _g4_s7 ? (56u + sizeof(_g4_t_v16)) : _g4_s7,
    _g4_s9 = (60u + sizeof(_g4_t_v17)) > _g4_s8 ? (60u + sizeof(_g4_t_v17)) : _g4_s8
  };
  alignas(16) uint8_t _g4_sf[_g4_s9];
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 0u);
  _g4_t_JanusApprovals &JanusApprovals = *reinterpret_cast<_g4_t_JanusApprovals *>(_g4_sf + 28u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 36u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 40u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 44u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 48u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 52u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 56u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 60u);

  gaia::Gaia::GetInstance();
  if ( (uint8_t)gaia::Gaia::IsInitialized() != 0 )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v12), "accountType", (int)(uintptr_t)(&v11));
    gaia::GaiaRequest::ValidateMandatoryParam(a2, (int)(uintptr_t)(&v12), 1);
    v2 = (void *)(v12 - 12);
    if ( (uint32_t *)(v12 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v12 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v2);
    }
    if ( (uint8_t)gaia::GaiaRequest::isValid(a2) != 0 )
    {
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v13), "accountType", (int)(uintptr_t)(&v11) + 1);
      v3 = (Json::Value::Self *)gaia::GaiaRequest::opIndex(a2, &v13);
      v4 = Json::Value::asInt(v3);
      v5 = (void *)(v13 - 12);
      if ( (uint32_t *)(v13 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v13 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v5);
      }
      gaia::BaseJSONServiceResponse::Construct((gaia::BaseJSONServiceResponse::Self *)v17);
      JanusApprovals = gaia::Gaia_Janus::GetJanusApprovals(self, v4, (Json::Value::Self *)v17);
      v14 = nullptr;
      v15 = nullptr;
      v16 = 0;
      g4_std::vector_gaia_BaseJSONServiceResp_48cd2f::M_insert_aux((int)(uintptr_t)(&v14), nullptr, (Json::Value::Self *)v17);
      gaia::GaiaRequest::SetResponse(a2, (const std::vector<gaia::BaseJSONServiceResponse::Self> *)&v14);
      gaia::GaiaRequest::SetResponseCode(a2, JanusApprovals);
      v6 = v15;
      v7 = (Json::Value::Self *)v14;
      if ( v15 != v14 )
      {
        do
        {
          v9 = v7;
          v7 = (Json::Value::Self *)((char *)v7 + 20);
          gaia::BaseJSONServiceResponse::Destroy(v9);
        }
        while ( v6 != v7 );
        v7 = (Json::Value::Self *)v14;
      }
      if ( v7 != nullptr )
        opDelete(v7);
      gaia::BaseJSONServiceResponse::Destroy((gaia::BaseJSONServiceResponse::Self *)v17);
      return 0;
    }
    else
    {
      return gaia::GaiaRequest::GetResponseCode(a2);
    }
  }
  else
  {
    gaia::GaiaRequest::SetResponseCode(a2, -21);
    return -21;
  }
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Janus::Authorize  (binary VA: 0x1457e30)
// Original: gaia::Gaia_Janus::Authorize
// ----------------------------------------------------------------------------
int gaia::Gaia_Janus::Authorize(gaia::Gaia_Janus::Self *self, gaia::GaiaRequest::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1457e30)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Janus::StartAndAuthorizeJanus  (binary VA: 0x1458a40)
// Original: gaia::Gaia_Janus::StartAndAuthorizeJanus
// ----------------------------------------------------------------------------
int gaia::Gaia_Janus::StartAndAuthorizeJanus(gaia::Gaia_Janus::Self *self, gaia::GaiaRequest::Self *a2)
{
  int result;

  gaia::Gaia::GetInstance();
  if ( (uint8_t)gaia::Gaia::IsInitialized() != 0 )
  {
    result = gaia::Gaia_Janus::GetJanusStatus(self);
    if ( result == 0 )
      return gaia::Gaia_Janus::Authorize(self, a2);
  }
  else
  {
    gaia::GaiaRequest::SetResponseCode(a2, -21);
    return -21;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Janus::GetAccessToken  (binary VA: 0x1458ac0)
// Original: gaia::Gaia_Janus::GetAccessToken
// ----------------------------------------------------------------------------
int gaia::Gaia_Janus::GetAccessToken(gaia::Gaia::Self *a1, gaia::GaiaRequest::Self *a2, uint32_t *a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1458ac0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Janus::SetApprovalStatus_Reject  (binary VA: 0x1458da0)
// Original: gaia::Gaia_Janus::SetApprovalStatus_Reject
// ----------------------------------------------------------------------------
int gaia::Gaia_Janus::SetApprovalStatus_Reject(gaia::Gaia_Janus::Self *self, gaia::GaiaRequest::Self *a2)
{
  char IsInitialized;
  int result;
  void *v4;
  void *v5;
  int JanusStatus;
  int v7;
  int Instance;
  int v9;
  typedef gaia::Gaia::Self *_g4_t_AccessToken;
  typedef gaia::Gaia::Self *_g4_t_v11;
  typedef gaia::Gaia::Self *_g4_t_started;
  typedef gaia::Gaia::Self *_g4_t_v13;
  typedef int _g4_t_v14;
  typedef int _g4_t_v15;
  typedef int _g4_t_v16;
  typedef int _g4_t_v17;
  typedef int _g4_t_v18;
  typedef int _g4_t_v19;
  typedef uint8_t _g4_t_v20[4];
  typedef int _g4_t_v21;
  typedef int _g4_t_v22;
  typedef uint8_t _g4_t_v23[96];
  enum : size_t {
    _g4_s0 = 224u,
    _g4_s1 = (8u + sizeof(_g4_t_AccessToken)) > _g4_s0 ? (8u + sizeof(_g4_t_AccessToken)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v11)) > _g4_s1 ? (8u + sizeof(_g4_t_v11)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_started)) > _g4_s2 ? (8u + sizeof(_g4_t_started)) : _g4_s2,
    _g4_s4 = (8u + sizeof(_g4_t_v13)) > _g4_s3 ? (8u + sizeof(_g4_t_v13)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v14)) > _g4_s4 ? (24u + sizeof(_g4_t_v14)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v15)) > _g4_s5 ? (28u + sizeof(_g4_t_v15)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v16)) > _g4_s6 ? (32u + sizeof(_g4_t_v16)) : _g4_s6,
    _g4_s8 = (36u + sizeof(_g4_t_v17)) > _g4_s7 ? (36u + sizeof(_g4_t_v17)) : _g4_s7,
    _g4_s9 = (40u + sizeof(_g4_t_v18)) > _g4_s8 ? (40u + sizeof(_g4_t_v18)) : _g4_s8,
    _g4_s10 = (44u + sizeof(_g4_t_v19)) > _g4_s9 ? (44u + sizeof(_g4_t_v19)) : _g4_s9,
    _g4_s11 = (48u + sizeof(_g4_t_v20)) > _g4_s10 ? (48u + sizeof(_g4_t_v20)) : _g4_s10,
    _g4_s12 = (52u + sizeof(_g4_t_v21)) > _g4_s11 ? (52u + sizeof(_g4_t_v21)) : _g4_s11,
    _g4_s13 = (56u + sizeof(_g4_t_v22)) > _g4_s12 ? (56u + sizeof(_g4_t_v22)) : _g4_s12,
    _g4_s14 = (60u + sizeof(_g4_t_v23)) > _g4_s13 ? (60u + sizeof(_g4_t_v23)) : _g4_s13
  };
  alignas(16) uint8_t _g4_sf[_g4_s14];
  _g4_t_AccessToken &AccessToken = *reinterpret_cast<_g4_t_AccessToken *>(_g4_sf + 8u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 8u);
  _g4_t_started &started = *reinterpret_cast<_g4_t_started *>(_g4_sf + 8u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 8u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 24u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 28u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 32u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 36u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 40u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 44u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 48u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 52u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 56u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 60u);

  gaia::Gaia::GetInstance();
  IsInitialized = gaia::Gaia::IsInitialized();
  result = -21;
  if ( IsInitialized != 0 )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v16), "accountType", (int)(uintptr_t)(&v14));
    gaia::GaiaRequest::ValidateMandatoryParam(a2, (int)(uintptr_t)(&v16), 1);
    v4 = (void *)(v16 - 12);
    if ( (uint32_t *)(v16 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v16 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v4);
    }
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v17), "type", (int)(uintptr_t)(&v14) + 1);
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
        gaia::GaiaRequest::SetOperationCode(a2, 2522);
        gaia::Gaia::GetInstance();
        gaia::GaiaRequest::Construct((gaia::GaiaRequest::Self *)v23, a2);
        started = (gaia::Gaia::Self *)gaia::Gaia::StartWorkerThread((const gaia::GaiaRequest::Self *)v23);
        gaia::GaiaRequest::Destroy((gaia::GaiaRequest::Self *)v23);
        return (int)(uintptr_t)(started);
      }
      else
      {
        JanusStatus = gaia::Gaia_Janus::GetJanusStatus(self);
        if ( JanusStatus != 0 )
        {
          v13 = (gaia::Gaia::Self *)JanusStatus;
          gaia::GaiaRequest::SetResponseCode(a2, JanusStatus);
          return (int)(uintptr_t)(v13);
        }
        else
        {
          g4_std::string::construct_from_cstr((int)(uintptr_t)(&v18), (char *)&unk_1B15112, (int)(uintptr_t)(&v15));
          g4_std::string::construct_from_cstr((int)(uintptr_t)(&v19), (char *)&unk_1B15112, (int)(uintptr_t)(&v15) + 1);
          g4_std::string::construct_from_cstr((int)(uintptr_t)(&v21), "type", (int)(uintptr_t)(&v15) + 2);
          v7 = gaia::GaiaRequest::opIndex(a2, &v21);
          Json::Value::asString((Json::Value::Self *)v20, v7);
          g4_std::string::assign_str(&v19, v20);
          g4_std::string::Destroy(v20);
          g4_std::string::Destroy(&v21);
          g4_std::string::construct_from_cstr((int)(uintptr_t)(&v22), "approval_grant", (int)(uintptr_t)(&v15) + 3);
          AccessToken = (gaia::Gaia::Self *)gaia::Gaia_Janus::GetAccessToken((gaia::Gaia::Self *)(self), a2, &v22, (int)(uintptr_t)(&v18));
          g4_std::string::Destroy(&v22);
          if ( AccessToken != nullptr )
          {
            gaia::GaiaRequest::SetResponseCode(a2, (int)(uintptr_t)(AccessToken));
            v9 = (int)(uintptr_t)(AccessToken);
          }
          else
          {
            Instance = gaia::Gaia::GetInstance();
            v9 = gaia::Janus::SetApprovalStatus_Reject(
                   *(gaia::BaseServiceManager::Self **)(Instance + 44),
                   (int)(uintptr_t)(&v18),
                   (int)(uintptr_t)(&v19),
                   (int)(uintptr_t)(a2));
          }
          v11 = (gaia::Gaia::Self *)v9;
          g4_std::string::Destroy(&v19);
          g4_std::string::Destroy(&v18);
          return (int)(uintptr_t)(v11);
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
// Function: gaia::Gaia_Janus::SetApprovalStatus_Reject  (binary VA: 0x14590e0)
// Original: gaia::Gaia_Janus::SetApprovalStatus_Reject
// ----------------------------------------------------------------------------
int gaia::Gaia_Janus::SetApprovalStatus_Reject(gaia::Gaia_Janus::Self *a1, int a2, uint32_t *a3, char a4, int a5, int a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_14590e0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Janus::AddCredentialWithTokenRefresh  (binary VA: 0x1459280)
// Original: gaia::Gaia_Janus::AddCredentialWithTokenRefresh
// ----------------------------------------------------------------------------
int gaia::Gaia_Janus::AddCredentialWithTokenRefresh(gaia::Gaia_Janus::Self *self, gaia::GaiaRequest::Self *a2)
{
  Json::Value::Self *v2;
  int Instance;
  unsigned int InitializationAndLoginStatus;
  int AccessToken;
  int v6;
  int v7;
  int v8;
  Json::Value::Self *v9;
  Json::Value::Self *v10;
  void *v11;
  int v12;
  void *v13;
  void *v14;
  void *v15;
  void *v16;
  int started;
  int v19;
  typedef char _g4_t_v20[4];
  typedef int _g4_t_v21;
  typedef int _g4_t_v22;
  typedef int _g4_t_v23;
  typedef int _g4_t_v24;
  typedef int _g4_t_v25;
  typedef int _g4_t_v26;
  typedef int _g4_t_v27;
  typedef int _g4_t_v28;
  typedef uint8_t _g4_t_v29[16];
  typedef uint8_t _g4_t_v30[96];
  enum : size_t {
    _g4_s0 = 256u,
    _g4_s1 = (12u + sizeof(_g4_t_v20)) > _g4_s0 ? (12u + sizeof(_g4_t_v20)) : _g4_s0,
    _g4_s2 = (32u + sizeof(_g4_t_v21)) > _g4_s1 ? (32u + sizeof(_g4_t_v21)) : _g4_s1,
    _g4_s3 = (44u + sizeof(_g4_t_v22)) > _g4_s2 ? (44u + sizeof(_g4_t_v22)) : _g4_s2,
    _g4_s4 = (50u + sizeof(_g4_t_v23)) > _g4_s3 ? (50u + sizeof(_g4_t_v23)) : _g4_s3,
    _g4_s5 = (56u + sizeof(_g4_t_v24)) > _g4_s4 ? (56u + sizeof(_g4_t_v24)) : _g4_s4,
    _g4_s6 = (60u + sizeof(_g4_t_v25)) > _g4_s5 ? (60u + sizeof(_g4_t_v25)) : _g4_s5,
    _g4_s7 = (64u + sizeof(_g4_t_v26)) > _g4_s6 ? (64u + sizeof(_g4_t_v26)) : _g4_s6,
    _g4_s8 = (68u + sizeof(_g4_t_v27)) > _g4_s7 ? (68u + sizeof(_g4_t_v27)) : _g4_s7,
    _g4_s9 = (72u + sizeof(_g4_t_v28)) > _g4_s8 ? (72u + sizeof(_g4_t_v28)) : _g4_s8,
    _g4_s10 = (76u + sizeof(_g4_t_v29)) > _g4_s9 ? (76u + sizeof(_g4_t_v29)) : _g4_s9,
    _g4_s11 = (92u + sizeof(_g4_t_v30)) > _g4_s10 ? (92u + sizeof(_g4_t_v30)) : _g4_s10
  };
  alignas(16) uint8_t _g4_sf[_g4_s11];
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 12u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 32u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 44u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 50u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 56u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 60u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 64u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 68u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 72u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 76u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 92u);

  gaia::Gaia::GetInstance();
  if ( (uint8_t)gaia::Gaia::IsInitialized() == 0 )
  {
    AccessToken = -21;
    gaia::GaiaRequest::SetResponseCode(a2, -21);
    return AccessToken;
  }
  gaia::GaiaRequest::ValidateMandatoryParam(a2, (int)(uintptr_t)(&unk_2119BA0), 4);
  gaia::GaiaRequest::ValidateMandatoryParam(a2, (int)(uintptr_t)(&unk_2119BA4), 4);
  gaia::GaiaRequest::ValidateMandatoryParam(a2, (int)(uintptr_t)(&unk_2119BA8), 1);
  gaia::GaiaRequest::ValidateMandatoryParam(a2, (int)(uintptr_t)(&unk_2119BAC), 1);
  gaia::GaiaRequest::ValidateMandatoryParam(a2, (int)(uintptr_t)(&unk_2119BB0), 4);
  if ( (uint8_t)gaia::GaiaRequest::isValid(a2) == 0 )
    return gaia::GaiaRequest::GetResponseCode(a2);
  v2 = (Json::Value::Self *)gaia::GaiaRequest::opIndex(a2, &unk_2119BAC);
  v22 = Json::Value::asInt(v2);
  Instance = gaia::Gaia::GetInstance();
  InitializationAndLoginStatus = gaia::Gaia::GetInitializationAndLoginStatus(Instance, v22);
  AccessToken = InitializationAndLoginStatus;
  if ( InitializationAndLoginStatus != 0 )
  {
    gaia::GaiaRequest::SetResponseCode(a2, InitializationAndLoginStatus);
    return AccessToken;
  }
  if ( (uint8_t)gaia::GaiaRequest::isAsyncOperation(a2) == 0 )
  {
    v6 = gaia::GaiaRequest::opIndex(a2, &unk_2119BA0);
    Json::Value::asString((Json::Value::Self *)&v24, v6);
    v7 = gaia::GaiaRequest::opIndex(a2, &unk_2119BA4);
    Json::Value::asString((Json::Value::Self *)&v25, v7);
    v8 = gaia::GaiaRequest::opIndex(a2, &unk_2119BB0);
    Json::Value::asString((Json::Value::Self *)&v26, v8);
    v9 = (Json::Value::Self *)gaia::GaiaRequest::opIndex(a2, &unk_2119BA8);
    v21 = Json::Value::asInt(v9);
    v27 = (int)(uintptr_t)(&dword_213B814);
    Json::Value::Construct((Json::Value::Self *)v29, v22);
    v10 = (Json::Value::Self *)gaia::GaiaRequest::opIndex(a2, &unk_2119BB4);
    Json::Value::opAssign(v10, (const Json::Value::Self *)v29);
    Json::Value::Destroy((Json::Value::Self *)v29);
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v28), "auth", (int)(uintptr_t)(&v23));
    AccessToken = gaia::Gaia_Janus::GetAccessToken((gaia::Gaia::Self *)(self), a2, &v28, (int)(uintptr_t)(&v27));
    v11 = (void *)(v28 - 12);
    if ( (uint32_t *)(v28 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v28 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v11);
    }
    if ( AccessToken != 0 )
    {
      gaia::GaiaRequest::SetResponseCode(a2, AccessToken);
    }
    else
    {
      v12 = gaia::Gaia::GetInstance();
      AccessToken = gaia::Janus::AddCredential(
                      *(gaia::BaseServiceManager::Self **)(v12 + 44),
                      (int)(uintptr_t)(&v24),
                      (int)(uintptr_t)(&v25),
                      v21,
                      (int)(uintptr_t)(&v27),
                      (int)(uintptr_t)(&v26),
                      (int)(uintptr_t)(a2));
      gaia::GaiaRequest::SetResponseCode(a2, AccessToken);
      if ( AccessToken == 0 )
      {
        v19 = gaia::Gaia::GetInstance();
        gaia::Janus::FlushTokensLoggedAccount(*(uint32_t *)(v19 + 44), v21, &v24, &v25);
        v20[0] = 0;
        (*(void (**)(uint32_t, uint32_t, int, char *))(*(uint32_t *)ISingleton<gaia::GaiaActionsManager::Self>::s_instance + 8))(
          (uint32_t)(uintptr_t)(ISingleton<gaia::GaiaActionsManager::Self>::s_instance),
          0,
          1,
          *(char **)v20);
      }
    }
    v13 = (void *)(v27 - 12);
    if ( (uint32_t *)(v27 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v27 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v13);
    }
    v14 = (void *)(v26 - 12);
    if ( (uint32_t *)(v26 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v26 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v14);
    }
    v15 = (void *)(v25 - 12);
    if ( (uint32_t *)(v25 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v25 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v15);
    }
    v16 = (void *)(v24 - 12);
    if ( (uint32_t *)(v24 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v24 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v16);
    }
    return AccessToken;
  }
  gaia::GaiaRequest::SetOperationCode(a2, 2514);
  gaia::Gaia::GetInstance();
  gaia::GaiaRequest::Construct((gaia::GaiaRequest::Self *)v30, a2);
  started = gaia::Gaia::StartWorkerThread((const gaia::GaiaRequest::Self *)v30);
  gaia::GaiaRequest::Destroy((gaia::GaiaRequest::Self *)v30);
  return started;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Janus::AddCredentialWithTokenRefresh  (binary VA: 0x1459710)
// Original: gaia::Gaia_Janus::AddCredentialWithTokenRefresh
// ----------------------------------------------------------------------------
int gaia::Gaia_Janus::AddCredentialWithTokenRefresh(gaia::Gaia_Janus::Self *a1, uint32_t *a2, uint32_t *a3, int a4, int a5, uint32_t *a6, char a7, int a8, int a9)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1459710)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)a7, (uint32_t)a8, (uint32_t)a9);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Janus::AddAlias  (binary VA: 0x14598c0)
// Original: gaia::Gaia_Janus::AddAlias
// ----------------------------------------------------------------------------
int gaia::Gaia_Janus::AddAlias(gaia::Gaia_Janus::Self *self, gaia::GaiaRequest::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_14598c0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Janus::FindUserByAlias  (binary VA: 0x1459ca0)
// Original: gaia::Gaia_Janus::FindUserByAlias
// ----------------------------------------------------------------------------
int gaia::Gaia_Janus::FindUserByAlias(gaia::Gaia_Janus::Self *self, gaia::GaiaRequest::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1459ca0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Janus::CreateTransferCode  (binary VA: 0x145a0c0)
// Original: gaia::Gaia_Janus::CreateTransferCode
// ----------------------------------------------------------------------------
int gaia::Gaia_Janus::CreateTransferCode(gaia::Gaia_Janus::Self *self, gaia::GaiaRequest::Self *a2)
{
  int JanusStatus;
  void *v3;
  int Instance;
  int result;
  uint32_t *v6;
  void *v7;
  typedef int _g4_t_v8;
  typedef int _g4_t_v9;
  typedef int _g4_t_started;
  typedef int _g4_t_v11;
  typedef int _g4_t_v12;
  typedef int _g4_t_v13;
  typedef uint32_t *_g4_t_v14;
  typedef int _g4_t_v15;
  typedef uint8_t _g4_t_v16[80];
  enum : size_t {
    _g4_s0 = 208u,
    _g4_s1 = (12u + sizeof(_g4_t_v8)) > _g4_s0 ? (12u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v9)) > _g4_s1 ? (12u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_started)) > _g4_s2 ? (12u + sizeof(_g4_t_started)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v11)) > _g4_s3 ? (12u + sizeof(_g4_t_v11)) : _g4_s3,
    _g4_s5 = (27u + sizeof(_g4_t_v12)) > _g4_s4 ? (27u + sizeof(_g4_t_v12)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v13)) > _g4_s5 ? (32u + sizeof(_g4_t_v13)) : _g4_s5,
    _g4_s7 = (36u + sizeof(_g4_t_v14)) > _g4_s6 ? (36u + sizeof(_g4_t_v14)) : _g4_s6,
    _g4_s8 = (40u + sizeof(_g4_t_v15)) > _g4_s7 ? (40u + sizeof(_g4_t_v15)) : _g4_s7,
    _g4_s9 = (44u + sizeof(_g4_t_v16)) > _g4_s8 ? (44u + sizeof(_g4_t_v16)) : _g4_s8
  };
  alignas(16) uint8_t _g4_sf[_g4_s9];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 12u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 12u);
  _g4_t_started &started = *reinterpret_cast<_g4_t_started *>(_g4_sf + 12u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 12u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 27u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 32u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 36u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 40u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 44u);

  gaia::Gaia::GetInstance();
  if ( (uint8_t)gaia::Gaia::IsInitialized() != 0 )
  {
    if ( (uint8_t)gaia::GaiaRequest::isAsyncOperation(a2) != 0 )
    {
      gaia::GaiaRequest::SetOperationCode(a2, 2525);
      gaia::Gaia::GetInstance();
      gaia::GaiaRequest::Construct((gaia::GaiaRequest::Self *)v16, a2);
      started = gaia::Gaia::StartWorkerThread((const gaia::GaiaRequest::Self *)v16);
      gaia::GaiaRequest::Destroy((gaia::GaiaRequest::Self *)v16);
      return started;
    }
    else
    {
      JanusStatus = gaia::Gaia_Janus::GetJanusStatus(self);
      if ( JanusStatus != 0 )
      {
        v9 = JanusStatus;
        gaia::GaiaRequest::SetResponseCode(a2, JanusStatus);
        return v9;
      }
      else
      {
        g4_std::string::construct_from_cstr((int)(uintptr_t)(&v13), (char *)&unk_1B15112, (int)(uintptr_t)(&v12));
        g4_std::string::construct_from_cstr((int)(uintptr_t)(&v15), "auth", (int)(uintptr_t)(&v12) + 1);
        gaia::Gaia_Janus::GetAccessToken(self, a2, &v15, (int)(uintptr_t)(&v13));
        v3 = (void *)(v15 - 12);
        if ( (uint32_t *)(v15 - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v15 - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v3);
        }
        v14 = &dword_213B814;
        Instance = gaia::Gaia::GetInstance();
        v8 = gaia::Janus::CreateTransferCode(*(uint32_t *)(Instance + 44), &v14, &v13, a2);
        gaia::GaiaRequest::SetResponse(a2, &v14);
        gaia::GaiaRequest::SetResponseCode(a2, v8);
        result = v8;
        v6 = v14 - 3;
        if ( v14 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v14 - 1, 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v6);
          result = v8;
        }
        v7 = (void *)(v13 - 12);
        if ( (uint32_t *)(v13 - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v13 - 4), 0xFFFFFFFF) <= 0 )
        {
          v11 = result;
          g4_std::string::Rep::M_destroy(v7);
          return v11;
        }
      }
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
// Function: gaia::Gaia_Janus::TransferCodeToken  (binary VA: 0x145a330)
// Original: gaia::Gaia_Janus::TransferCodeToken
// ----------------------------------------------------------------------------
int gaia::Gaia_Janus::TransferCodeToken(gaia::Gaia_Janus::Self *a1, int a2, char a3, int a4, int a5)
{
  int TransferCode;
  uint8_t v7[68];

  gaia::GaiaRequest::Construct((gaia::GaiaRequest::Self *)v7);
  if ( a3 != 0 )
    gaia::GaiaRequest::SetRunAsynchronous(v7, a4, a5);
  TransferCode = gaia::Gaia_Janus::CreateTransferCode(a1, (gaia::GaiaRequest::Self *)v7);
  gaia::GaiaRequest::Destroy((gaia::GaiaRequest::Self *)v7);
  return TransferCode;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Janus::CreateTransferCode  (binary VA: 0x145a3b0)
// Original: gaia::Gaia_Janus::CreateTransferCode
// ----------------------------------------------------------------------------
int gaia::Gaia_Janus::CreateTransferCode(gaia::Gaia_Janus::Self *a1, char a2, int a3, int a4)
{
  int TransferCode;
  uint8_t v6[68];

  gaia::GaiaRequest::Construct((gaia::GaiaRequest::Self *)v6);
  if ( a2 != 0 )
    gaia::GaiaRequest::SetRunAsynchronous(v6, a3, a4);
  TransferCode = gaia::Gaia_Janus::CreateTransferCode(a1, (gaia::GaiaRequest::Self *)v6);
  gaia::GaiaRequest::Destroy((gaia::GaiaRequest::Self *)v6);
  return TransferCode;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Janus::AddPermission  (binary VA: 0x145a430)
// Original: gaia::Gaia_Janus::AddPermission
// ----------------------------------------------------------------------------
int gaia::Gaia_Janus::AddPermission(gaia::Gaia_Janus::Self *self, gaia::GaiaRequest::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_145a430)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Janus::RemoveCredential  (binary VA: 0x145ab40)
// Original: gaia::Gaia_Janus::RemoveCredential
// ----------------------------------------------------------------------------
int gaia::Gaia_Janus::RemoveCredential(gaia::Gaia_Janus::Self *self, gaia::GaiaRequest::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_145ab40)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Janus::AddCredential  (binary VA: 0x145b080)
// Original: gaia::Gaia_Janus::AddCredential
// ----------------------------------------------------------------------------
int gaia::Gaia_Janus::AddCredential(gaia::Gaia_Janus::Self *self, gaia::GaiaRequest::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_145b080)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Janus::SetDeviceInfo  (binary VA: 0x145b8d0)
// Original: gaia::Gaia_Janus::SetDeviceInfo
// ----------------------------------------------------------------------------
int gaia::Gaia_Janus::SetDeviceInfo(gaia::Gaia_Janus::Self *self, gaia::GaiaRequest::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_145b8d0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Janus::Login  (binary VA: 0x147ea60)
// Original: gaia::Gaia_Janus::Login
// ----------------------------------------------------------------------------
int gaia::Gaia_Janus::Login(gaia::Gaia::Self *a1, int a2, uint32_t *a3, uint32_t *a4, char a5, int a6, int a7)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_147ea60)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Janus::Authorize  (binary VA: 0x147f030)
// Original: gaia::Gaia_Janus::Authorize
// ----------------------------------------------------------------------------
int gaia::Gaia_Janus::Authorize(gaia::Gaia_Janus::Self *a1, uint32_t *a2, int a3, char a4, int a5, int a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_147f030)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Janus::StartAndAuthorizeJanus  (binary VA: 0x147f680)
// Original: gaia::Gaia_Janus::StartAndAuthorizeJanus
// ----------------------------------------------------------------------------
int gaia::Gaia_Janus::StartAndAuthorizeJanus(gaia::Gaia_Janus::Self *a1, int a2, uint32_t *a3)
{
  char IsInitialized;
  int result;

  gaia::Gaia::GetInstance();
  IsInitialized = gaia::Gaia::IsInitialized();
  result = -21;
  if ( IsInitialized != 0 )
  {
    result = gaia::Gaia_Janus::GetJanusStatus(a1);
    if ( result == 0 )
      return gaia::Gaia_Janus::Authorize(a1, a3, a2, 0, 0, 0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Janus::AddPermission  (binary VA: 0x147f700)
// Original: gaia::Gaia_Janus::AddPermission
// ----------------------------------------------------------------------------
int gaia::Gaia_Janus::AddPermission(gaia::Gaia_Janus::Self *a1, uint32_t *a2, int a3, int a4, uint32_t *a5, char a6, int a7, int a8)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_147f700)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6, (uint32_t)a7, (uint32_t)a8);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Janus::RemoveCredential  (binary VA: 0x147fa80)
// Original: gaia::Gaia_Janus::RemoveCredential
// ----------------------------------------------------------------------------
int gaia::Gaia_Janus::RemoveCredential(gaia::Gaia_Janus::Self *a1, int a2, int a3, uint32_t *a4, char a5, int a6, int a7)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_147fa80)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Janus::AddCredential  (binary VA: 0x147fd30)
// Original: gaia::Gaia_Janus::AddCredential
// ----------------------------------------------------------------------------
int gaia::Gaia_Janus::AddCredential(gaia::Gaia_Janus::Self *a1, uint32_t *a2, uint32_t *a3, int a4, int a5, uint32_t *a6, char a7, int a8, int a9)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_147fd30)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)a7, (uint32_t)a8, (uint32_t)a9);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Janus::AddAlias  (binary VA: 0x1480140)
// Original: gaia::Gaia_Janus::AddAlias
// ----------------------------------------------------------------------------
int gaia::Gaia_Janus::AddAlias(gaia::Gaia::Self *a1, int a2, int a3, char a4, int a5, int a6)
{
  char IsInitialized;
  int result;
  void *v8;
  int v9;
  int v10;
  void *v11;
  uint32_t *v12;
  Json::Value::Self *v13;
  int Instance;
  typedef gaia::ThreadManager::Self *_g4_t_v15;
  typedef int _g4_t_v16;
  typedef int _g4_t_v17;
  typedef uint8_t _g4_t_v18[7];
  typedef int _g4_t_v19;
  typedef uint8_t _g4_t_v20[28];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (0u + sizeof(_g4_t_v15)) > _g4_s0 ? (0u + sizeof(_g4_t_v15)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v16)) > _g4_s1 ? (28u + sizeof(_g4_t_v16)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v17)) > _g4_s2 ? (28u + sizeof(_g4_t_v17)) : _g4_s2,
    _g4_s4 = (37u + sizeof(_g4_t_v18)) > _g4_s3 ? (37u + sizeof(_g4_t_v18)) : _g4_s3,
    _g4_s5 = (44u + sizeof(_g4_t_v19)) > _g4_s4 ? (44u + sizeof(_g4_t_v19)) : _g4_s4,
    _g4_s6 = (48u + sizeof(_g4_t_v20)) > _g4_s5 ? (48u + sizeof(_g4_t_v20)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 0u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 28u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 28u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 37u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 44u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 48u);

  gaia::Gaia::GetInstance();
  IsInitialized = gaia::Gaia::IsInitialized();
  result = -21;
  if ( IsInitialized != 0 )
  {
    if ( a4 != 0 )
    {
      v12 = (uint32_t *)opNew(0x44u);
      *v12 = a6;
      v12[1] = a5;
      v12[2] = 2520;
      Json::Value::Construct((int)(uintptr_t)(v12 + 3), nullptr);
      v12[7] = 0;
      v12[8] = 0;
      Json::Value::Construct((int)(uintptr_t)(v12 + 9), nullptr);
      v12[13] = 0;
      v12[15] = a3;
      v12[14] = 0;
      v12[16] = 0;
      Json::Value::Construct((Json::Value::Self *)v20, a2);
      v13 = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)(v12 + 3), (char *)("accountType"));
      Json::Value::opAssign(v13, (const Json::Value::Self *)v20);
      Json::Value::Destroy((Json::Value::Self *)v20);
      Instance = (int)(uintptr_t)(gaia::ThreadManager::GetInstance(v15));
      return gaia::ThreadManager::pushTask((int)(uintptr_t)(Instance), (int)(uintptr_t)(v12));
    }
    else
    {
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v18[3]), "auth", (int)(uintptr_t)(v18));
      result = gaia::Gaia_Janus::StartAndAuthorizeJanus(a1, a2, &v18[3]);
      v8 = (void *)(*(uint32_t *)&v18[3] - 12);
      if ( (uint32_t *)(*(uint32_t *)&v18[3] - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)&v18[3] - 4), 0xFFFFFFFF) <= 0 )
      {
        v17 = result;
        g4_std::string::Rep::M_destroy(v8);
        result = v17;
      }
      if ( result == 0 )
      {
        v9 = gaia::Gaia::GetInstance();
        gaia::Gaia::GetJanusToken((int)(uintptr_t)(&v19), v9);
        v10 = gaia::Gaia::GetInstance();
        result = gaia::Janus::AddAlias(*(uint32_t *)(v10 + 44), a3, &v19, nullptr);
        v11 = (void *)(v19 - 12);
        if ( (uint32_t *)(v19 - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v19 - 4), 0xFFFFFFFF) <= 0 )
        {
          v16 = result;
          g4_std::string::Rep::M_destroy(v11);
          return v16;
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Janus::FindUserByAlias  (binary VA: 0x14803c0)
// Original: gaia::Gaia_Janus::FindUserByAlias
// ----------------------------------------------------------------------------
int gaia::Gaia_Janus::FindUserByAlias(gaia::Gaia::Self *a1, int a2, int a3, uint32_t *a4, char a5, int a6, int a7)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_14803c0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Janus::SetDeviceInfo  (binary VA: 0x14806b0)
// Original: gaia::Gaia_Janus::SetDeviceInfo
// ----------------------------------------------------------------------------
int gaia::Gaia_Janus::SetDeviceInfo(gaia::Gaia::Self *a1, int a2, uint32_t *a3, uint32_t *a4, uint32_t *a5, uint32_t *a6, char a7, int a8, int a9)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_14806b0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)a7, (uint32_t)a8, (uint32_t)a9);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Janus::Login  (binary VA: 0x1495bc0)
// Original: gaia::Gaia_Janus::Login
// ----------------------------------------------------------------------------
int gaia::Gaia_Janus::Login(gaia::Gaia::Self *a1, int a2, uint32_t *a3, uint32_t *a4, uint32_t *a5, char a6, int a7, int a8)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1495bc0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6, (uint32_t)a7, (uint32_t)a8);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Janus::GetCredentialListForAccount  (binary VA: 0x14961c0)
// Original: gaia::Gaia_Janus::GetCredentialListForAccount
// ----------------------------------------------------------------------------
int gaia::Gaia_Janus::GetCredentialListForAccount(gaia::Gaia_Janus::Self *a1, int a2, const void **a3, uint32_t *a4, int a5, char a6, int a7, int a8)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_14961c0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7, (uint32_t)a8);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Janus::GetCredentialListForAccount  (binary VA: 0x1496620)
// Original: gaia::Gaia_Janus::GetCredentialListForAccount
// ----------------------------------------------------------------------------
int gaia::Gaia_Janus::GetCredentialListForAccount(gaia::Gaia_Janus::Self *a1, int a2, int a3, char a4, int a5, int a6)
{
  char IsInitialized;
  int result;
  gaia::Gaia::Self *Instance;
  void *v9;
  void *v10;
  gaia::Gaia::Self *v11;
  typedef int _g4_t_v12;
  typedef int _g4_t_v13;
  typedef int _g4_t_v14;
  typedef int _g4_t_v15;
  typedef int _g4_t_v16[4];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (8u + sizeof(_g4_t_v12)) > _g4_s0 ? (8u + sizeof(_g4_t_v12)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v13)) > _g4_s1 ? (8u + sizeof(_g4_t_v13)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v14)) > _g4_s2 ? (20u + sizeof(_g4_t_v14)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v15)) > _g4_s3 ? (24u + sizeof(_g4_t_v15)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v16)) > _g4_s4 ? (28u + sizeof(_g4_t_v16)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 8u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 8u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 20u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 24u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 28u);

  gaia::Gaia::GetInstance();
  IsInitialized = gaia::Gaia::IsInitialized();
  result = -21;
  if ( IsInitialized != 0 )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v15), (char *)&unk_1B15112, (int)(uintptr_t)(&v14));
    g4_std::string::construct_from_cstr((int)(uintptr_t)(v16), (char *)&unk_1B15112, (int)(uintptr_t)(&v14) + 1);
    Instance = (gaia::Gaia::Self *)gaia::Gaia::GetInstance();
    result = gaia::Gaia::GetCredentialDetails(Instance, a2, 0, (gaia::Gaia::Self *)&v15);
    if ( result == 0 )
    {
      v11 = (gaia::Gaia::Self *)gaia::Gaia::GetInstance();
      result = gaia::Gaia::GetCredentialDetails(v11, a2, 1, (gaia::Gaia::Self *)v16);
      if ( result == 0 )
        result = gaia::Gaia_Janus::GetCredentialListForAccount(a1, a2, (const void **)&v15, v16, a3, a4, a5, a6);
    }
    v9 = (void *)(v16[0] - 12);
    if ( (uint32_t *)(v16[0] - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v16[0] - 4), 0xFFFFFFFF) <= 0 )
    {
      v12 = result;
      g4_std::string::Rep::M_destroy(v9);
      result = v12;
    }
    v10 = (void *)(v15 - 12);
    if ( (uint32_t *)(v15 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v15 - 4), 0xFFFFFFFF) <= 0 )
    {
      v13 = result;
      g4_std::string::Rep::M_destroy(v10);
      return v13;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Janus::CheckForConflictingCredentials  (binary VA: 0x1496820)
// Original: gaia::Gaia_Janus::CheckForConflictingCredentials
// ----------------------------------------------------------------------------
int gaia::Gaia_Janus::CheckForConflictingCredentials(gaia::Gaia_Janus::Self *a1, int a2, int a3, const void **a4, uint32_t *a5, int a6, char a7, int a8, int a9)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1496820)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6, (uint32_t)a7, (uint32_t)a8, (uint32_t)a9);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Janus::AuthorizeExclusive  (binary VA: 0x14973f0)
// Original: gaia::Gaia_Janus::AuthorizeExclusive
// ----------------------------------------------------------------------------
int gaia::Gaia_Janus::AuthorizeExclusive(gaia::Gaia_Janus::Self *a1, int a2, uint32_t *a3, int a4, char a5, int a6, int a7)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_14973f0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Janus::AuthorizeExclusive  (binary VA: 0x1497a80)
// Original: gaia::Gaia_Janus::AuthorizeExclusive
// ----------------------------------------------------------------------------
int gaia::Gaia_Janus::AuthorizeExclusive(gaia::Gaia_Janus::Self *self, gaia::GaiaRequest::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1497a80)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Janus::Login  (binary VA: 0x1498580)
// Original: gaia::Gaia_Janus::Login
// ----------------------------------------------------------------------------
int gaia::Gaia_Janus::Login(gaia::Gaia_Janus::Self *self, gaia::GaiaRequest::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1498580)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Janus::GetMinimalFedAccountList  (binary VA: 0x149a730)
// Original: gaia::Gaia_Janus::GetMinimalFedAccountList
// ----------------------------------------------------------------------------
int gaia::Gaia_Janus::GetMinimalFedAccountList(gaia::Gaia::Self *a1, int a2, char a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_149a730)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
}


