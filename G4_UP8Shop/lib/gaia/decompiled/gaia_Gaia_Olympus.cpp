#include "Core/Utils/DecompTypes.h"
#include "gaia_Gaia_Olympus.h"


// recovered bodies (sources/Recovered)
extern "C" void g4r_1476080(void);
extern "C" void g4r_1476360(void);
extern "C" void g4r_1476bb0(void);
extern "C" void g4r_1476ea0(void);
extern "C" void g4r_1477560(void);
extern "C" void g4r_14782f0(void);
extern "C" void g4r_1478f10(void);
extern "C" void g4r_1479590(void);
extern "C" void g4r_1479f30(void);
extern "C" void g4r_148f630(void);
extern "C" void g4r_148fa10(void);
extern "C" void g4r_148fc60(void);
extern "C" void g4r_1490050(void);
extern "C" void g4r_1490560(void);
extern "C" void g4r_14909a0(void);
extern "C" void g4r_1490db0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1476080(void);
extern "C" void g4r_1476360(void);
extern "C" void g4r_1476bb0(void);
extern "C" void g4r_1476ea0(void);
extern "C" void g4r_1477560(void);
extern "C" void g4r_14782f0(void);
extern "C" void g4r_1478f10(void);
extern "C" void g4r_1479590(void);

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Olympus::CancelRequest  (binary VA: 0x1447fa0)
// Original: gaia::Gaia_Olympus::CancelRequest
// ----------------------------------------------------------------------------
int gaia::Gaia_Olympus::CancelRequest(glwebtools::Mutex::Self *a1, int a2)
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
    if ( *(uint32_t *)(gaia::Gaia::GetInstance() + 20) != 0 )
    {
      if ( a2 == 1 )
      {
        Instance = (int)(uintptr_t)(gaia::ThreadManager::GetInstance(v7));
        gaia::ThreadManager::CancelRequest(Instance, 2000);
      }
      v3 = gaia::Gaia::GetInstance();
      v2 = gaia::BaseServiceManager::CancelRequest(*(uint32_t *)(v3 + 20), a2);
      glwebtools::Mutex::Unlock(a1);
    }
    else
    {
      v6 = gaia::Gaia::GetInstance();
      v2 = 0;
      gaia::BaseServiceManager::CancelRequest(*(uint32_t *)(v6 + 48), 3010);
      glwebtools::Mutex::Unlock(a1);
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Olympus::GetOlympusStatus  (binary VA: 0x144aed0)
// Original: gaia::Gaia_Olympus::GetOlympusStatus
// ----------------------------------------------------------------------------
int gaia::Gaia_Olympus::GetOlympusStatus(gaia::Gaia_Olympus::Self *self)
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
    v2 = (glwebtools::Mutex::Self *)(gaia::Gaia::GetInstance() + 432);
    glwebtools::Mutex::Lock(v2);
    ServiceUrl = 0;
    if ( *(uint32_t *)(gaia::Gaia::GetInstance() + 20) == 0 )
    {
      g4_std::string::construct_from_cstr((int)(uintptr_t)(v7) + 1, (char *)&unk_1B15112, (int)(uintptr_t)(v7));
      Instance = gaia::Gaia::GetInstance();
      ServiceUrl = gaia::Gaia::GetServiceUrl(Instance, "leaderboard", (int)(uintptr_t)(v7) + 1, 0, 0, 0);
      glwebtools::Mutex::Lock(self);
      if ( ServiceUrl != 0
        || (v6 = gaia::Gaia::GetInstance(),
            v5 = (gaia::BaseServiceManager::Self *)opNew(0x9Cu),
            gaia::Olympus::Construct(v5, (int)(uintptr_t)(v7) + 1, v6 + 240),
            *(uint32_t *)(gaia::Gaia::GetInstance() + 20) = (uint32_t)(uintptr_t)(v5),
            *(uint32_t *)(gaia::Gaia::GetInstance() + 20) == 0) )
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
// Function: gaia::Gaia_Olympus::StartAndAuthorizeOlympus  (binary VA: 0x1475fe0)
// Original: gaia::Gaia_Olympus::StartAndAuthorizeOlympus
// ----------------------------------------------------------------------------
int gaia::Gaia_Olympus::StartAndAuthorizeOlympus(gaia::Gaia_Olympus::Self *self, gaia::GaiaRequest::Self *a2)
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
    result = gaia::Gaia_Olympus::GetOlympusStatus(self);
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
// Function: gaia::Gaia_Olympus::GetAccessToken  (binary VA: 0x1476080)
// Original: gaia::Gaia_Olympus::GetAccessToken
// ----------------------------------------------------------------------------
int gaia::Gaia_Olympus::GetAccessToken(gaia::Gaia::Self *a1, gaia::GaiaRequest::Self *a2, uint32_t *a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1476080)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Olympus::RetriveTopOfLeaderboard  (binary VA: 0x1476360)
// Original: gaia::Gaia_Olympus::RetriveTopOfLeaderboard
// ----------------------------------------------------------------------------
int gaia::Gaia_Olympus::RetriveTopOfLeaderboard(gaia::Gaia_Olympus::Self *self, gaia::GaiaRequest::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1476360)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Olympus::ClearLeaderboard  (binary VA: 0x1476bb0)
// Original: gaia::Gaia_Olympus::ClearLeaderboard
// ----------------------------------------------------------------------------
int gaia::Gaia_Olympus::ClearLeaderboard(gaia::Gaia_Olympus::Self *self, gaia::GaiaRequest::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1476bb0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Olympus::RetrieveLeaderboardAroundArbitraryEntry  (binary VA: 0x1476ea0)
// Original: gaia::Gaia_Olympus::RetrieveLeaderboardAroundArbitraryEntry
// ----------------------------------------------------------------------------
int gaia::Gaia_Olympus::RetrieveLeaderboardAroundArbitraryEntry(gaia::Gaia_Olympus::Self *self, gaia::GaiaRequest::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1476ea0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Olympus::PostArbitraryEntry  (binary VA: 0x1477560)
// Original: gaia::Gaia_Olympus::PostArbitraryEntry
// ----------------------------------------------------------------------------
int gaia::Gaia_Olympus::PostArbitraryEntry(gaia::Gaia_Olympus::Self *self, gaia::GaiaRequest::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1477560)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Olympus::PostEntry  (binary VA: 0x14782f0)
// Original: gaia::Gaia_Olympus::PostEntry
// ----------------------------------------------------------------------------
int gaia::Gaia_Olympus::PostEntry(gaia::Gaia_Olympus::Self *self, gaia::GaiaRequest::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_14782f0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Olympus::RetrieveFriendLeaderboard  (binary VA: 0x1478f10)
// Original: gaia::Gaia_Olympus::RetrieveFriendLeaderboard
// ----------------------------------------------------------------------------
int gaia::Gaia_Olympus::RetrieveFriendLeaderboard(gaia::Gaia_Olympus::Self *self, gaia::GaiaRequest::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1478f10)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Olympus::RetrieveLeaderboardAroundCurrentUser  (binary VA: 0x1479590)
// Original: gaia::Gaia_Olympus::RetrieveLeaderboardAroundCurrentUser
// ----------------------------------------------------------------------------
int gaia::Gaia_Olympus::RetrieveLeaderboardAroundCurrentUser(gaia::Gaia_Olympus::Self *self, gaia::GaiaRequest::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1479590)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Olympus::DeleteEntry  (binary VA: 0x1479ac0)
// Original: gaia::Gaia_Olympus::DeleteEntry
// ----------------------------------------------------------------------------
int gaia::Gaia_Olympus::DeleteEntry(gaia::Gaia_Olympus::Self *self, gaia::GaiaRequest::Self *a2)
{
  void *v2;
  void *v3;
  int v4;
  void *v5;
  Json::Value::Self *v6;
  char v7;
  void *v8;
  int AccessToken;
  int Instance;
  int result;
  void *v12;
  void *v13;
  void *v14;
  typedef int _g4_t_v15;
  typedef int _g4_t_v16;
  typedef int _g4_t_started;
  typedef char _g4_t_v18;
  typedef int _g4_t_v19;
  typedef int _g4_t_v20;
  typedef void *_g4_t_v21;
  typedef int _g4_t_v22;
  typedef int _g4_t_v23;
  typedef int _g4_t_v24;
  typedef int _g4_t_v25;
  typedef int _g4_t_v26;
  typedef int _g4_t_v27;
  typedef int _g4_t_v28;
  typedef int _g4_t_v29;
  typedef int _g4_t_v30;
  typedef int _g4_t_v31;
  typedef uint8_t _g4_t_v32[96];
  enum : size_t {
    _g4_s0 = 240u,
    _g4_s1 = (4u + sizeof(_g4_t_v15)) > _g4_s0 ? (4u + sizeof(_g4_t_v15)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v16)) > _g4_s1 ? (4u + sizeof(_g4_t_v16)) : _g4_s1,
    _g4_s3 = (4u + sizeof(_g4_t_started)) > _g4_s2 ? (4u + sizeof(_g4_t_started)) : _g4_s2,
    _g4_s4 = (4u + sizeof(_g4_t_v18)) > _g4_s3 ? (4u + sizeof(_g4_t_v18)) : _g4_s3,
    _g4_s5 = (4u + sizeof(_g4_t_v19)) > _g4_s4 ? (4u + sizeof(_g4_t_v19)) : _g4_s4,
    _g4_s6 = (4u + sizeof(_g4_t_v20)) > _g4_s5 ? (4u + sizeof(_g4_t_v20)) : _g4_s5,
    _g4_s7 = (12u + sizeof(_g4_t_v21)) > _g4_s6 ? (12u + sizeof(_g4_t_v21)) : _g4_s6,
    _g4_s8 = (31u + sizeof(_g4_t_v22)) > _g4_s7 ? (31u + sizeof(_g4_t_v22)) : _g4_s7,
    _g4_s9 = (32u + sizeof(_g4_t_v23)) > _g4_s8 ? (32u + sizeof(_g4_t_v23)) : _g4_s8,
    _g4_s10 = (44u + sizeof(_g4_t_v24)) > _g4_s9 ? (44u + sizeof(_g4_t_v24)) : _g4_s9,
    _g4_s11 = (48u + sizeof(_g4_t_v25)) > _g4_s10 ? (48u + sizeof(_g4_t_v25)) : _g4_s10,
    _g4_s12 = (52u + sizeof(_g4_t_v26)) > _g4_s11 ? (52u + sizeof(_g4_t_v26)) : _g4_s11,
    _g4_s13 = (56u + sizeof(_g4_t_v27)) > _g4_s12 ? (56u + sizeof(_g4_t_v27)) : _g4_s12,
    _g4_s14 = (60u + sizeof(_g4_t_v28)) > _g4_s13 ? (60u + sizeof(_g4_t_v28)) : _g4_s13,
    _g4_s15 = (64u + sizeof(_g4_t_v29)) > _g4_s14 ? (64u + sizeof(_g4_t_v29)) : _g4_s14,
    _g4_s16 = (68u + sizeof(_g4_t_v30)) > _g4_s15 ? (68u + sizeof(_g4_t_v30)) : _g4_s15,
    _g4_s17 = (72u + sizeof(_g4_t_v31)) > _g4_s16 ? (72u + sizeof(_g4_t_v31)) : _g4_s16,
    _g4_s18 = (76u + sizeof(_g4_t_v32)) > _g4_s17 ? (76u + sizeof(_g4_t_v32)) : _g4_s17
  };
  alignas(16) uint8_t _g4_sf[_g4_s18];
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 4u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 4u);
  _g4_t_started &started = *reinterpret_cast<_g4_t_started *>(_g4_sf + 4u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 4u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 4u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 4u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 12u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 31u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 32u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 44u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 48u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 52u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 56u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 60u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 64u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 68u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 72u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 76u);

  gaia::Gaia::GetInstance();
  if ( (uint8_t)gaia::Gaia::IsInitialized() != 0 )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v24), "name", (int)(uintptr_t)(&v22));
    gaia::GaiaRequest::ValidateMandatoryParam(a2, (int)(uintptr_t)(&v24), 4);
    v2 = (void *)(v24 - 12);
    if ( (uint32_t *)(v24 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v24 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v2);
    }
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v25), "sort", (int)(uintptr_t)(&v23));
    gaia::GaiaRequest::ValidateMandatoryParam(a2, (int)(uintptr_t)(&v25), 5);
    v3 = (void *)(v25 - 12);
    if ( (uint32_t *)(v25 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v25 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v3);
    }
    if ( (uint8_t)gaia::GaiaRequest::isValid(a2) != 0 )
    {
      if ( (uint8_t)gaia::GaiaRequest::isAsyncOperation(a2) != 0 )
      {
        gaia::GaiaRequest::SetOperationCode(a2, 2008);
        gaia::Gaia::GetInstance();
        gaia::GaiaRequest::Construct((gaia::GaiaRequest::Self *)v32, a2);
        started = gaia::Gaia::StartWorkerThread((const gaia::GaiaRequest::Self *)v32);
        gaia::GaiaRequest::Destroy((gaia::GaiaRequest::Self *)v32);
        return started;
      }
      else
      {
        g4_std::string::construct_from_cstr((int)(uintptr_t)(&v27), "name", (int)(uintptr_t)(&v23) + 1);
        v4 = gaia::GaiaRequest::opIndex(a2, &v27);
        Json::Value::asString((Json::Value::Self *)&v26, v4);
        v5 = (void *)(v27 - 12);
        if ( (uint32_t *)(v27 - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v27 - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v5);
        }
        g4_std::string::construct_from_cstr((int)(uintptr_t)(&v28), "sort", (int)(uintptr_t)(&v23) + 2);
        v6 = (Json::Value::Self *)gaia::GaiaRequest::opIndex(a2, &v28);
        v7 = Json::Value::asBool(v6);
        v8 = (void *)(v28 - 12);
        if ( (uint32_t *)(v28 - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v28 - 4), 0xFFFFFFFF) <= 0 )
        {
          v18 = v7;
          g4_std::string::Rep::M_destroy(v8);
          v7 = v18;
        }
        v29 = (int)(uintptr_t)(&dword_213B814);
        if ( v7 != 0 )
          g4_std_compat::string_assign((int)(uintptr_t)(&v29), &off_1B70A38, 3u);
        else
          g4_std_compat::string_assign((int)(uintptr_t)(&v29), "desc", 4u);
        v30 = (int)(uintptr_t)(&dword_213B814);
        g4_std::string::construct_from_cstr((int)(uintptr_t)(&v31), "leaderboard", (int)(uintptr_t)(&v23) + 3);
        AccessToken = gaia::Gaia_Olympus::GetAccessToken(self, a2, &v31, (int)(uintptr_t)(&v30));
        v21 = (void *)(v31 - 12);
        if ( (uint32_t *)(v31 - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v31 - 4), 0xFFFFFFFF) <= 0 )
        {
          v20 = AccessToken;
          g4_std::string::Rep::M_destroy(v21);
          AccessToken = v20;
        }
        if ( AccessToken == 0 )
        {
          Instance = gaia::Gaia::GetInstance();
          AccessToken = gaia::Olympus::DeleteEntry(
                          *(gaia::BaseServiceManager::Self **)(Instance + 20),
                          (int)(uintptr_t)(&v30),
                          (int)(uintptr_t)(&v26),
                          (int)(uintptr_t)(&v29),
                          (int)(uintptr_t)(a2));
        }
        v15 = AccessToken;
        gaia::GaiaRequest::SetResponseCode(a2, AccessToken);
        result = v15;
        v12 = (void *)(v30 - 12);
        if ( (uint32_t *)(v30 - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v30 - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v12);
          result = v15;
        }
        v13 = (void *)(v29 - 12);
        if ( (uint32_t *)(v29 - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v29 - 4), 0xFFFFFFFF) <= 0 )
        {
          v19 = result;
          g4_std::string::Rep::M_destroy(v13);
          result = v19;
        }
        v14 = (void *)(v26 - 12);
        if ( (uint32_t *)(v26 - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v26 - 4), 0xFFFFFFFF) <= 0 )
        {
          v16 = result;
          g4_std::string::Rep::M_destroy(v14);
          return v16;
        }
      }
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
  return result;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Olympus::DeleteEntry  (binary VA: 0x1479f30)
// Original: gaia::Gaia_Olympus::DeleteEntry
// ----------------------------------------------------------------------------
int gaia::Gaia_Olympus::DeleteEntry(gaia::Gaia_Olympus::Self *a1, int a2, uint32_t *a3, char a4, char a5, int a6, int a7)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1479f30)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Olympus::StartAndAuthorizeOlympus  (binary VA: 0x148f5c0)
// Original: gaia::Gaia_Olympus::StartAndAuthorizeOlympus
// ----------------------------------------------------------------------------
int gaia::Gaia_Olympus::StartAndAuthorizeOlympus(gaia::Gaia::Self *a1, int a2, uint32_t *a3)
{
  char IsInitialized;
  int result;
  int Instance;

  gaia::Gaia::GetInstance();
  IsInitialized = gaia::Gaia::IsInitialized();
  result = -21;
  if ( IsInitialized != 0 )
  {
    result = gaia::Gaia_Olympus::GetOlympusStatus((gaia::Gaia_Olympus::Self *)(a1));
    if ( result == 0 )
    {
      Instance = gaia::Gaia::GetInstance();
      return gaia::Gaia::Authorize(Instance, a3, a2, 0, 0, 0);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Olympus::RetriveTopOfLeaderboard  (binary VA: 0x148f630)
// Original: gaia::Gaia_Olympus::RetriveTopOfLeaderboard
// ----------------------------------------------------------------------------
int gaia::Gaia_Olympus::RetriveTopOfLeaderboard(gaia::Gaia::Self *a1, int a2, uint32_t *a3, int a4, char a5, int a6, int a7, uint32_t *a8, char a9, int a10, int a11)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_148f630)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7, (uint32_t)(uintptr_t)a8, (uint32_t)a9, (uint32_t)a10, (uint32_t)a11);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Olympus::ClearLeaderboard  (binary VA: 0x148fa10)
// Original: gaia::Gaia_Olympus::ClearLeaderboard
// ----------------------------------------------------------------------------
int gaia::Gaia_Olympus::ClearLeaderboard(gaia::Gaia::Self *a1, int a2, uint32_t *a3, char a4, int a5, int a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_148fa10)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Olympus::RetrieveLeaderboardAroundArbitraryEntry  (binary VA: 0x148fc60)
// Original: gaia::Gaia_Olympus::RetrieveLeaderboardAroundArbitraryEntry
// ----------------------------------------------------------------------------
int gaia::Gaia_Olympus::RetrieveLeaderboardAroundArbitraryEntry(gaia::Gaia::Self *a1, int a2, uint32_t *a3, int a4, uint32_t *a5, char a6, int a7, char a8, int a9, int a10)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_148fc60)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6, (uint32_t)a7, (uint32_t)a8, (uint32_t)a9, (uint32_t)a10);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Olympus::PostArbitraryEntry  (binary VA: 0x1490050)
// Original: gaia::Gaia_Olympus::PostArbitraryEntry
// ----------------------------------------------------------------------------
int gaia::Gaia_Olympus::PostArbitraryEntry(gaia::Gaia::Self *a1, int a2, uint32_t *a3, uint32_t *a4, uint32_t *a5, uint32_t *a6, int a7, char a8, uint32_t *a9, uint32_t *a10, uint32_t *a11, int a12, char a13, int a14, int a15)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1490050)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)a7, (uint32_t)a8, (uint32_t)(uintptr_t)a9, (uint32_t)(uintptr_t)a10, (uint32_t)(uintptr_t)a11, (uint32_t)a12, (uint32_t)a13, (uint32_t)a14, (uint32_t)a15);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Olympus::PostEntry  (binary VA: 0x1490560)
// Original: gaia::Gaia_Olympus::PostEntry
// ----------------------------------------------------------------------------
int gaia::Gaia_Olympus::PostEntry(gaia::Gaia::Self *a1, int a2, uint32_t *a3, uint32_t *a4, int a5, char a6, uint32_t *a7, uint32_t *a8, uint32_t *a9, int a10, char a11, int a12, int a13)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1490560)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)(uintptr_t)a7, (uint32_t)(uintptr_t)a8, (uint32_t)(uintptr_t)a9, (uint32_t)a10, (uint32_t)a11, (uint32_t)a12, (uint32_t)a13);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Olympus::RetrieveFriendLeaderboard  (binary VA: 0x14909a0)
// Original: gaia::Gaia_Olympus::RetrieveFriendLeaderboard
// ----------------------------------------------------------------------------
int gaia::Gaia_Olympus::RetrieveFriendLeaderboard(gaia::Gaia::Self *a1, int a2, uint32_t *a3, int a4, char a5, int a6, int a7, char a8, int a9, int a10)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_14909a0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7, (uint32_t)a8, (uint32_t)a9, (uint32_t)a10);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Olympus::RetrieveLeaderboardAroundCurrentUser  (binary VA: 0x1490db0)
// Original: gaia::Gaia_Olympus::RetrieveLeaderboardAroundCurrentUser
// ----------------------------------------------------------------------------
int gaia::Gaia_Olympus::RetrieveLeaderboardAroundCurrentUser(gaia::Gaia::Self *a1, int a2, uint32_t *a3, int a4, char a5, int a6, char a7, int a8, int a9)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1490db0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7, (uint32_t)a8, (uint32_t)a9);
}


