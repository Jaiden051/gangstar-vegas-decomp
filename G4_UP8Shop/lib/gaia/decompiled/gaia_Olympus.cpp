#include "Core/Utils/DecompTypes.h"
#include "gaia/GaiaLegacyDecls.h"
#include "gaia_Olympus.h"


// recovered bodies (sources/Recovered)
extern "C" void g4r_14bd910(void);
extern "C" void g4r_14bde10(void);
extern "C" void g4r_14becd0(void);
extern "C" void g4r_14befe0(void);
extern "C" void g4r_14bf2f0(void);
extern "C" void g4r_14bf620(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_14bd910(void);
extern "C" void g4r_14bde10(void);

// ----------------------------------------------------------------------------
// Function: gaia::Olympus::Destroy  (binary VA: 0x14aa850)
// Original: gaia::Olympus::~Olympus
// ----------------------------------------------------------------------------
void gaia::Olympus::Destroy(gaia::Olympus::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2095CE8);
  gaia::BaseServiceManager::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: gaia::Olympus::Destroy_ea14aa880  (binary VA: 0x14aa880)
// Original: gaia::Olympus::~Olympus
// ----------------------------------------------------------------------------
void gaia::Olympus::Destroy_ea14aa880(gaia::Olympus::Self *self)
{
  gaia::Olympus::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: gaia::Olympus::ClearLeaderboard  (binary VA: 0x14b0e20)
// Original: gaia::Olympus::ClearLeaderboard
// ----------------------------------------------------------------------------
int gaia::Olympus::ClearLeaderboard(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, gaia::GaiaRequest::Self *a4)
{
  gaia::ServiceRequest::Self *v4;
  int v5;
  typedef uint8_t _g4_t_v7[7];
  typedef int _g4_t_v8;
  typedef int _g4_t_v9;
  typedef int _g4_t_v10[8];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (13u + sizeof(_g4_t_v7)) > _g4_s0 ? (13u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (20u + sizeof(_g4_t_v8)) > _g4_s1 ? (20u + sizeof(_g4_t_v8)) : _g4_s1,
    _g4_s3 = (24u + sizeof(_g4_t_v9)) > _g4_s2 ? (24u + sizeof(_g4_t_v9)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v10)) > _g4_s3 ? (28u + sizeof(_g4_t_v10)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 13u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 20u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 24u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 28u);

  v4 = (gaia::ServiceRequest::Self *)opNew(0x98u);
  gaia::ServiceRequest::Construct(v4, a4);
  *((uint32_t *)v4 + 8) = 2004;
  *((uint32_t *)v4 + 4) = 1;
  g4_std_compat::string_assign((int)(uintptr_t)(v4) + 40, "https://", 8u);
  *(uint32_t *)&v7[3] = (uint32_t)(uintptr_t)(&dword_213B814);
  g4_std::string::append((int)(uintptr_t)(&v7[3]), "/leaderboards/desc", 0x12u);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v8), "/", (int)(uintptr_t)(v7));
  gaia::BaseServiceManager::appendEncodedParams((int)(uintptr_t)(a1), (int)(uintptr_t)(&v7[3]), &v8, a2);
  g4_std::string::Destroy(&v8);
  g4_std::string::append((int)(uintptr_t)(&v7[3]), "/clear", 6u);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v9), (char *)&unk_1B15112, (int)(uintptr_t)(&v7[1]));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v10), "access_token=", (int)(uintptr_t)(&v7[2]));
  gaia::BaseServiceManager::appendEncodedParams((int)(uintptr_t)(a1), (int)(uintptr_t)(&v9), v10, a3);
  g4_std::string::Destroy(v10);
  g4_std::string::assign_str((char *)v4 + 44, &v7[3]);
  g4_std::string::assign_str((char *)v4 + 48, &v9);
  v5 = gaia::BaseServiceManager::SendCompleteRequest(a1, v4);
  g4_std::string::Destroy(&v9);
  g4_std::string::Destroy(&v7[3]);
  return v5;
}

// ----------------------------------------------------------------------------
// Function: gaia::Olympus::DeleteEntry  (binary VA: 0x14b0fc0)
// Original: gaia::Olympus::DeleteEntry
// ----------------------------------------------------------------------------
int gaia::Olympus::DeleteEntry(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, char **a4, gaia::GaiaRequest::Self *a5)
{
  gaia::ServiceRequest::Self *v5;
  int v6;
  typedef uint8_t _g4_t_v8[7];
  typedef int _g4_t_v9;
  typedef int _g4_t_v10;
  typedef uint32_t *_g4_t_v11;
  typedef int _g4_t_v12[8];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (9u + sizeof(_g4_t_v8)) > _g4_s0 ? (9u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v9)) > _g4_s1 ? (16u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v10)) > _g4_s2 ? (20u + sizeof(_g4_t_v10)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v11)) > _g4_s3 ? (24u + sizeof(_g4_t_v11)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v12)) > _g4_s4 ? (28u + sizeof(_g4_t_v12)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 9u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 16u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 20u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 24u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 28u);

  v5 = (gaia::ServiceRequest::Self *)opNew(0x98u);
  gaia::ServiceRequest::Construct(v5, a5);
  *((uint32_t *)v5 + 8) = 2008;
  *((uint32_t *)v5 + 4) = 1;
  g4_std_compat::string_assign((int)(uintptr_t)(v5) + 40, "https://", 8u);
  *(uint32_t *)&v8[3] = (uint32_t)(uintptr_t)(&dword_213B814);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v9), "/leaderboards/", (int)(uintptr_t)(v8));
  gaia::BaseServiceManager::appendEncodedParams((int)(uintptr_t)(a1), (int)(uintptr_t)(&v8[3]), &v9, a4);
  g4_std::string::Destroy(&v9);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v10), "/", (int)(uintptr_t)(&v8[1]));
  gaia::BaseServiceManager::appendEncodedParams((int)(uintptr_t)(a1), (int)(uintptr_t)(&v8[3]), &v10, a3);
  g4_std::string::Destroy(&v10);
  g4_std::string::append((int)(uintptr_t)(&v8[3]), "/me/delete", 0xAu);
  v11 = &dword_213B814;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v12), "access_token=", (int)(uintptr_t)(&v8[2]));
  gaia::BaseServiceManager::appendEncodedParams((int)(uintptr_t)(a1), (int)(uintptr_t)(&v11), v12, a2);
  g4_std::string::Destroy(v12);
  g4_std::string::assign_str((char *)v5 + 44, &v8[3]);
  g4_std::string::assign_str((char *)v5 + 48, &v11);
  v6 = gaia::BaseServiceManager::SendCompleteRequest(a1, v5);
  g4_std::string::Destroy(&v11);
  g4_std::string::Destroy(&v8[3]);
  return v6;
}

// ----------------------------------------------------------------------------
// Function: gaia::Olympus::PostArbitraryEntry  (binary VA: 0x14bd910)
// Original: gaia::Olympus::PostArbitraryEntry
// ----------------------------------------------------------------------------
int gaia::Olympus::PostArbitraryEntry(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, char **a4, char **a5, char **a6, int a7, char **a8, char **a9, int a10, char a11, char **a12, gaia::GaiaRequest::Self *a13)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_14bd910)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)a7, (uint32_t)(uintptr_t)a8, (uint32_t)(uintptr_t)a9, (uint32_t)a10, (uint32_t)a11, (uint32_t)(uintptr_t)a12, (uint32_t)(uintptr_t)a13);
}

// ----------------------------------------------------------------------------
// Function: gaia::Olympus::PostEntry  (binary VA: 0x14bde10)
// Original: gaia::Olympus::PostEntry
// ----------------------------------------------------------------------------
int gaia::Olympus::PostEntry(gaia::BaseServiceManager::Self *a1, char a2, char **a3, char **a4, int a5, char **a6, char **a7, char **a8, char **a9, int a10, gaia::GaiaRequest::Self *a11)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_14bde10)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)(uintptr_t)a7, (uint32_t)(uintptr_t)a8, (uint32_t)(uintptr_t)a9, (uint32_t)a10, (uint32_t)(uintptr_t)a11);
}

// ----------------------------------------------------------------------------
// Function: gaia::Olympus::RetrieveLeaderboardAroundArbitraryEntry  (binary VA: 0x14becd0)
// Original: gaia::Olympus::RetrieveLeaderboardAroundArbitraryEntry
// ----------------------------------------------------------------------------
int gaia::Olympus::RetrieveLeaderboardAroundArbitraryEntry(gaia::BaseServiceManager::Self *a1, void **a2, int *a3, char **a4, char **a5, char **a6, char a7, int a8, gaia::GaiaRequest::Self *a9)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_14becd0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)a7, (uint32_t)a8, (uint32_t)(uintptr_t)a9);
}

// ----------------------------------------------------------------------------
// Function: gaia::Olympus::RetrieveFriendLeaderboard  (binary VA: 0x14befe0)
// Original: gaia::Olympus::RetrieveFriendLeaderboard
// ----------------------------------------------------------------------------
int gaia::Olympus::RetrieveFriendLeaderboard(gaia::BaseServiceManager::Self *a1, void **a2, int *a3, char a4, char **a5, char **a6, int a7, int a8, gaia::GaiaRequest::Self *a9)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_14befe0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)a7, (uint32_t)a8, (uint32_t)(uintptr_t)a9);
}

// ----------------------------------------------------------------------------
// Function: gaia::Olympus::RetrieveLeaderboardAroundCurrentUser  (binary VA: 0x14bf2f0)
// Original: gaia::Olympus::RetrieveLeaderboardAroundCurrentUser
// ----------------------------------------------------------------------------
int gaia::Olympus::RetrieveLeaderboardAroundCurrentUser(gaia::BaseServiceManager::Self *a1, void **a2, int *a3, char **a4, char a5, char **a6, int a7, gaia::GaiaRequest::Self *a8)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_14bf2f0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)a7, (uint32_t)(uintptr_t)a8);
}

// ----------------------------------------------------------------------------
// Function: gaia::Olympus::RetriveTopOfLeaderboard  (binary VA: 0x14bf620)
// Original: gaia::Olympus::RetriveTopOfLeaderboard
// ----------------------------------------------------------------------------
int gaia::Olympus::RetriveTopOfLeaderboard(gaia::BaseServiceManager::Self *a1, void **a2, int *a3, char a4, char **a5, char **a6, int a7, int a8, char **a9, gaia::GaiaRequest::Self *a10)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_14bf620)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)a7, (uint32_t)a8, (uint32_t)(uintptr_t)a9, (uint32_t)(uintptr_t)a10);
}

// ----------------------------------------------------------------------------
// Function: gaia::Olympus::Construct  (binary VA: 0x14c0a60)
// Original: gaia::Olympus::Olympus
// ----------------------------------------------------------------------------
int gaia::Olympus::Construct(gaia::BaseServiceManager::Self *a1, int a2, int a3)
{
  int MaxParalelRequests;
  int v5[4];

  MaxParalelRequests = gaia::utils::GetMaxParalelRequests(4);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v5) + 1, "olympus", (int)(uintptr_t)(v5));
  gaia::BaseServiceManager::Construct(a1, (int)(uintptr_t)(v5) + 1, a3, MaxParalelRequests);
  g4_std::string::Destroy((char *)v5 + 1);
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2095CE8);
  return (int)(uintptr_t)(g4_std::string::assign_str((char *)a1 + 52, a2));
}


