#include "Core/Utils/DecompTypes.h"
#include "gaia/GaiaLegacyDecls.h"
#include "gaia_Gaia_Olympus.h"
extern "C" void g4r_1447fa0(void);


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
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1447fa0)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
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
  gaia::BaseServiceManager::Self *v5;
  int v6;
  uint8_t v7_alloc;
  alignas(4) uint32_t v7_str;

  ServiceUrl = -21;
  gaia::Gaia::GetInstance();
  if ( (uint8_t)gaia::Gaia::IsInitialized() != 0 )
  {
    v2 = (glwebtools::Mutex::Self *)(gaia::Gaia::GetInstance() + 432);
    glwebtools::Mutex::Lock(v2);
    ServiceUrl = 0;
    if ( *(uint32_t *)(gaia::Gaia::GetInstance() + 20) == 0 )
    {
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v7_str), (char *)&unk_1B15112, (int)(uintptr_t)(&v7_alloc));
      Instance = gaia::Gaia::GetInstance();
      ServiceUrl = gaia::Gaia::GetServiceUrl(Instance, "leaderboard", (int)(uintptr_t)(&v7_str), 0, 0, 0);
      glwebtools::Mutex::Lock(self);
      if ( ServiceUrl != 0
        || (v6 = gaia::Gaia::GetInstance(),
            v5 = (gaia::BaseServiceManager::Self *)opNew(0x9Cu),
            gaia::Olympus::Construct(v5, (int)(uintptr_t)(&v7_str), v6 + 240),
            *(uint32_t *)(gaia::Gaia::GetInstance() + 20) = (uint32_t)(uintptr_t)(v5),
            *(uint32_t *)(gaia::Gaia::GetInstance() + 20) == 0) )
      {
        ServiceUrl = -1;
        glwebtools::Mutex::Unlock(self);
        g4_std::string::Destroy(&v7_str);
      }
      else
      {
        glwebtools::Mutex::Unlock(self);
        g4_std::string::Destroy(&v7_str);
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
  int v4;
  uint8_t v5[72];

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
  int v15;
  int v16;
  int started;
  char v18;
  int v19;
  int v20;
  void *v21;
  uint8_t v22_alloc;
  uint8_t v23_alloc[4];
  alignas(4) int v24;
  alignas(4) int v25;
  alignas(4) int v26;
  alignas(4) int v27;
  alignas(4) int v28;
  alignas(4) int v29;
  alignas(4) int v30;
  alignas(4) int v31;
  alignas(4) uint8_t v32[68];

  gaia::Gaia::GetInstance();
  if ( (uint8_t)gaia::Gaia::IsInitialized() != 0 )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v24), "name", (int)(uintptr_t)(&v22_alloc));
    gaia::GaiaRequest::ValidateMandatoryParam(a2, (int)(uintptr_t)(&v24), 4);
    v2 = (void *)(v24 - 12);
    if ( (uint32_t *)(v24 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v24 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v2);
    }
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v25), "sort", (int)(uintptr_t)(&v23_alloc[0]));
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
        g4_std::string::construct_from_cstr((int)(uintptr_t)(&v27), "name", (int)(uintptr_t)(&v23_alloc[1]));
        v4 = gaia::GaiaRequest::opIndex(a2, &v27);
        Json::Value::asString((Json::Value::Self *)&v26, v4);
        v5 = (void *)(v27 - 12);
        if ( (uint32_t *)(v27 - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v27 - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v5);
        }
        g4_std::string::construct_from_cstr((int)(uintptr_t)(&v28), "sort", (int)(uintptr_t)(&v23_alloc[2]));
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
        g4_std::string::construct_from_cstr((int)(uintptr_t)(&v31), "leaderboard", (int)(uintptr_t)(&v23_alloc[3]));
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


