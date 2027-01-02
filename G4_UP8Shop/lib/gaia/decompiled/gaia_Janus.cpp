#include "Core/Utils/DecompTypes.h"
#include "gaia/GaiaLegacyDecls.h"
#include "gaia_Janus.h"
extern "C" void g4r_14abaf0(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_14c1490(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_14c1490(void);

// ----------------------------------------------------------------------------
// Function: gaia::Janus::ConstructJanusAuthScopesLog  (binary VA: 0x14abaf0)
// Original: gaia::Janus::ConstructJanusAuthScopesLog
// ----------------------------------------------------------------------------
gaia::Janus::Self * gaia::Janus::ConstructJanusAuthScopesLog(gaia::Janus::Self *self, gaia::BaseServiceManager::Self *a2)
{
  return (gaia::Janus::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_14abaf0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Janus::FlushTokensLoggedAccount  (binary VA: 0x14ac420)
// Original: gaia::Janus::FlushTokensLoggedAccount
// ----------------------------------------------------------------------------
int gaia::Janus::FlushTokensLoggedAccount(uint32_t *a1, int a2, const void **a3, const void **a4)
{
  uint32_t *v4;
  uint32_t *v5;
  size_t n;
  size_t v8;
  void **v9;
  uint32_t *s1;
  uint32_t *v11;

  glwebtools::Mutex::Lock((glwebtools::Mutex::Self *)(a1 + 39));
  v4 = (uint32_t *)a1[43];
  if ( v4 != nullptr )
  {
    v5 = a1 + 42;
    do
    {
      while ( a2 <= (int32_t)v4[4] )
      {
        v5 = v4;
        v4 = (uint32_t *)v4[2];
        if ( v4 == nullptr )
          goto LABEL_6;
      }
      v4 = (uint32_t *)v4[3];
    }
    while ( v4 != nullptr );
LABEL_6:
    if ( v5 != a1 + 42 && a2 >= (int32_t)v5[4] )
    {
      s1 = (uint32_t *)v5[14];
      n = *(s1 - 3);
      if ( n == *((uint32_t *)*a3 - 3) && memcmp(s1, *a3, n) == 0 )
      {
        v11 = (uint32_t *)v5[15];
        v8 = *(v11 - 3);
        if ( v8 == *((uint32_t *)*a4 - 3) && memcmp(v11, *a4, v8) == 0 )
        {
          v9 = (void **)sub_1904AE0(v5, a1 + 42);
          g4_std::Rb_tree_string_pair_string_const_5a9cf3::M_erase(
            (int)(uintptr_t)(v9 + 28),
            v9[30]);
          g4_std::Rb_tree_string_pair_string_const_5a9cf3::M_erase(
            (int)(uintptr_t)(v9 + 22),
            v9[24]);
          g4_std::Rb_tree_string_pair_string_const_5a9cf3::M_erase(
            (int)(uintptr_t)(v9 + 16),
            v9[18]);
          g4_std::string::Destroy(v9 + 15);
          g4_std::string::Destroy(v9 + 14);
          gaia::BaseJSONServiceResponse::Destroy((gaia::BaseJSONServiceResponse::Self *)(v9 + 8));
          g4_std::string::Destroy(v9 + 7);
          g4_std::string::Destroy(v9 + 6);
          g4_std::string::Destroy(v9 + 5);
          opDelete(v9);
          --a1[46];
        }
      }
    }
  }
  return glwebtools::Mutex::Unlock((glwebtools::Mutex::Self *)(a1 + 39));
}

// ----------------------------------------------------------------------------
// Function: gaia::Janus::FlushTokens  (binary VA: 0x14ac5a0)
// Original: gaia::Janus::FlushTokens
// ----------------------------------------------------------------------------
int gaia::Janus::FlushTokens(void **self)
{
  glwebtools::Mutex::Lock((glwebtools::Mutex::Self *)(self + 39));
  g4_std::Rb_tree_gaia_BaseServiceManager_e51e1b::M_erase(
    (int)(uintptr_t)(self + 41),
    *(self + 43));
  *(self + 43) = nullptr;
  *(self + 44) = self + 42;
  *(self + 45) = self + 42;
  *(self + 46) = nullptr;
  return glwebtools::Mutex::Unlock((glwebtools::Mutex::Self *)(self + 39));
}

// ----------------------------------------------------------------------------
// Function: gaia::Janus::Destroy  (binary VA: 0x14ac630)
// Original: gaia::Janus::~Janus
// ----------------------------------------------------------------------------
void gaia::Janus::Destroy(void **self)
{
  *self = (void *)(uintptr_t)(((uint32_t)(uintptr_t)&off_2095B68));
  glwebtools::Mutex::Destroy((glwebtools::Mutex::Self *)(self + 47));
  g4_std::Rb_tree_gaia_BaseServiceManager_e51e1b::M_erase(
    (int)(uintptr_t)(self + 41),
    *(self + 43));
  glwebtools::Mutex::Destroy((glwebtools::Mutex::Self *)(self + 39));
  gaia::BaseServiceManager::Destroy((gaia::BaseServiceManager::Self *)self);
}

// ----------------------------------------------------------------------------
// Function: gaia::Janus::Destroy_ea14ac6a0  (binary VA: 0x14ac6a0)
// Original: gaia::Janus::~Janus
// ----------------------------------------------------------------------------
void gaia::Janus::Destroy_ea14ac6a0(void **self)
{
  gaia::Janus::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: gaia::Janus::FlushTokens  (binary VA: 0x14ac6e0)
// Original: gaia::Janus::FlushTokens
// ----------------------------------------------------------------------------
int gaia::Janus::FlushTokens(uint32_t *a1, int a2)
{
  uint32_t *v2;
  uint32_t *v3;
  void **v4;

  glwebtools::Mutex::Lock((glwebtools::Mutex::Self *)(a1 + 39));
  v2 = (uint32_t *)a1[43];
  if ( v2 != nullptr )
  {
    v3 = a1 + 42;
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
    if ( a1 + 42 != v3 && (int32_t)v3[4] <= a2 )
    {
      v4 = (void **)sub_1904AE0(v3, a1 + 42);
      g4_std::Rb_tree_string_pair_string_const_5a9cf3::M_erase(
        (int)(uintptr_t)(v4 + 28),
        v4[30]);
      g4_std::Rb_tree_string_pair_string_const_5a9cf3::M_erase(
        (int)(uintptr_t)(v4 + 22),
        v4[24]);
      g4_std::Rb_tree_string_pair_string_const_5a9cf3::M_erase(
        (int)(uintptr_t)(v4 + 16),
        v4[18]);
      g4_std::string::Destroy(v4 + 15);
      g4_std::string::Destroy(v4 + 14);
      gaia::BaseJSONServiceResponse::Destroy((gaia::BaseJSONServiceResponse::Self *)(v4 + 8));
      g4_std::string::Destroy(v4 + 7);
      g4_std::string::Destroy(v4 + 6);
      g4_std::string::Destroy(v4 + 5);
      opDelete(v4);
      --a1[46];
    }
  }
  return glwebtools::Mutex::Unlock((glwebtools::Mutex::Self *)(a1 + 39));
}

// ----------------------------------------------------------------------------
// Function: gaia::Janus::SetApprovalStatus_Reject  (binary VA: 0x14b22f0)
// Original: gaia::Janus::SetApprovalStatus_Reject
// ----------------------------------------------------------------------------
int gaia::Janus::SetApprovalStatus_Reject(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, gaia::GaiaRequest::Self *a4)
{
  gaia::ServiceRequest::Self *v4;
  int v5;
  uint8_t v7_alloc;
  uint8_t v8_alloc[4];
  alignas(4) uint32_t v8_str;
  alignas(4) int v9;
  alignas(4) int v10;
  alignas(4) int v11;
  alignas(4) int v12;
  alignas(4) int v13[8];

  v4 = (gaia::ServiceRequest::Self *)opNew(0x98u);
  gaia::ServiceRequest::Construct(v4, a4);
  *((uint32_t *)v4 + 8) = 2522;
  *((uint32_t *)v4 + 4) = 0;
  g4_std_compat::string_assign((int)(uintptr_t)(v4) + 40, "https://", 8u);
  v8_str = (uint32_t)(uintptr_t)(&dword_213B814);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v9), "/users/me/approvals/", (int)(uintptr_t)(&v7_alloc));
  gaia::BaseServiceManager::appendEncodedParams((int)(uintptr_t)(a1), (int)(uintptr_t)(&v8_str), &v9, a3);
  g4_std::string::Destroy(&v9);
  g4_std::string::append((int)(uintptr_t)(&v8_str), "/set", 4u);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v10), (char *)&unk_1B15112, (int)(uintptr_t)(&v8_alloc[0]));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v11), "access_token=", (int)(uintptr_t)(&v8_alloc[1]));
  gaia::BaseServiceManager::appendEncodedParams((int)(uintptr_t)(a1), (int)(uintptr_t)(&v10), &v11, a2);
  g4_std::string::Destroy(&v11);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v13), "False", (int)(uintptr_t)(&v8_alloc[3]));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v12), "&granted=", (int)(uintptr_t)(&v8_alloc[2]));
  gaia::BaseServiceManager::appendEncodedParams((int)(uintptr_t)(a1), (int)(uintptr_t)(&v10), &v12, (char **)v13);
  g4_std::string::Destroy(&v12);
  g4_std::string::Destroy(v13);
  g4_std::string::assign_str((char *)v4 + 44, &v8_str);
  g4_std::string::assign_str((char *)v4 + 48, &v10);
  v5 = gaia::BaseServiceManager::SendCompleteRequest(a1, v4);
  g4_std::string::Destroy(&v10);
  g4_std::string::Destroy(&v8_str);
  return v5;
}

// ----------------------------------------------------------------------------
// Function: gaia::Janus::AddPermission  (binary VA: 0x14b24f0)
// Original: gaia::Janus::AddPermission
// ----------------------------------------------------------------------------
int gaia::Janus::AddPermission(gaia::BaseServiceManager::Self *a1, char **a2, int a3, char **a4, char **a5, gaia::GaiaRequest::Self *a6)
{
  gaia::ServiceRequest::Self *v6;
  int v7;
  int v9;
  alignas(16) int64_t v10;
  alignas(8) int v11;
  int v12;
  alignas(16) int v13;
  char *v14;
  alignas(8) int v15;
  int v16[8];

  v6 = (gaia::ServiceRequest::Self *)opNew(0x98u);
  gaia::ServiceRequest::Construct(v6, a6);
  *((uint32_t *)v6 + 8) = 2516;
  *((uint32_t *)v6 + 4) = 1;
  g4_std_compat::string_assign((int)(uintptr_t)(v6) + 40, "https://", 8u);
  HIDWORD(v10) = (uint32_t)(uintptr_t)(&dword_213B814);
  g4_std::string::append((int)(uintptr_t)(&v10) + 4, "/me/permissions", 0xFu);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v11), (char *)&unk_1B15112, (int)(uintptr_t)(&v9));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v12), "username=", (int)(uintptr_t)(&v10));
  gaia::BaseServiceManager::appendEncodedParams((int)(uintptr_t)(a1), (int)(uintptr_t)(&v11), &v12, a2);
  g4_std::string::Destroy(&v12);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v13), "&access_token=", (int)(uintptr_t)(&v10) + 1);
  gaia::BaseServiceManager::appendEncodedParams((int)(uintptr_t)(a1), (int)(uintptr_t)(&v11), &v13, a4);
  g4_std::string::Destroy(&v13);
  gaia::BaseServiceManager::GetCredentialString((int)(uintptr_t)(&v14), &a3);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v15), "&credential_type=", (int)(uintptr_t)(&v10) + 2);
  gaia::BaseServiceManager::appendEncodedParams((int)(uintptr_t)(a1), (int)(uintptr_t)(&v11), &v15, &v14);
  g4_std::string::Destroy(&v15);
  g4_std::string::Destroy(&v14);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v16), "&scope=", (int)(uintptr_t)(&v10) + 3);
  gaia::BaseServiceManager::appendEncodedParams((int)(uintptr_t)(a1), (int)(uintptr_t)(&v11), v16, a5);
  g4_std::string::Destroy(v16);
  g4_std::string::assign_str((char *)v6 + 44, (char *)&v10 + 4);
  g4_std::string::assign_str((char *)v6 + 48, &v11);
  v7 = gaia::BaseServiceManager::SendCompleteRequest(a1, v6);
  g4_std::string::Destroy(&v11);
  g4_std::string::Destroy((char *)&v10 + 4);
  return v7;
}

// ----------------------------------------------------------------------------
// Function: gaia::Janus::RemoveCredential  (binary VA: 0x14b2750)
// Original: gaia::Janus::RemoveCredential
// ----------------------------------------------------------------------------
int gaia::Janus::RemoveCredential(gaia::BaseServiceManager::Self *a1, int a2, int a3, char **a4, gaia::GaiaRequest::Self *a5)
{
  gaia::ServiceRequest::Self *v5;
  int v6;
  int v8;
  alignas(16) char *v9;
  alignas(4) uint8_t v10[4];
  alignas(8) int v11;
  alignas(4) uint8_t v12[4];
  alignas(16) int v13;
  int v14;
  alignas(8) int v15;
  int v16[8];

  v5 = (gaia::ServiceRequest::Self *)opNew(0x98u);
  gaia::ServiceRequest::Construct(v5, a5);
  *((uint32_t *)v5 + 8) = 2515;
  *((uint32_t *)v5 + 4) = 1;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v11), ":", (int)(uintptr_t)(&v8));
  gaia::BaseServiceManager::GetCredentialString((int)(uintptr_t)(v10), &a2);
  sub_134F3A0((int)(uintptr_t)(v12), (int)(uintptr_t)(v10), (int)(uintptr_t)(&v11));
  sub_134F3A0((int)(uintptr_t)(&v9), (int)(uintptr_t)(v12), a3);
  g4_std::string::Destroy(v12);
  g4_std::string::Destroy(v10);
  g4_std::string::Destroy(&v11);
  g4_std_compat::string_assign((int)(uintptr_t)(v5) + 40, "https://", 8u);
  v13 = (int)(uintptr_t)(&dword_213B814);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v14), "/users/me/credentials/", (int)(uintptr_t)(&v8) + 1);
  gaia::BaseServiceManager::appendEncodedParams((int)(uintptr_t)(a1), (int)(uintptr_t)(&v13), &v14, &v9);
  g4_std::string::Destroy(&v14);
  g4_std::string::append((int)(uintptr_t)(&v13), "/unlink", 7u);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v15), (char *)&unk_1B15112, (int)(uintptr_t)(&v8) + 2);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v16), "access_token=", (int)(uintptr_t)(&v8) + 3);
  gaia::BaseServiceManager::appendEncodedParams((int)(uintptr_t)(a1), (int)(uintptr_t)(&v15), v16, a4);
  g4_std::string::Destroy(v16);
  g4_std::string::assign_str((char *)v5 + 44, &v13);
  g4_std::string::assign_str((char *)v5 + 48, &v15);
  v6 = gaia::BaseServiceManager::SendCompleteRequest(a1, v5);
  g4_std::string::Destroy(&v15);
  g4_std::string::Destroy(&v13);
  g4_std::string::Destroy(&v9);
  return v6;
}

// ----------------------------------------------------------------------------
// Function: gaia::Janus::AddCredential  (binary VA: 0x14b2980)
// Original: gaia::Janus::AddCredential
// ----------------------------------------------------------------------------
int gaia::Janus::AddCredential(gaia::BaseServiceManager::Self *a1, int a2, char **a3, int a4, char **a5, char **a6, gaia::GaiaRequest::Self *a7)
{
  gaia::ServiceRequest::Self *v7;
  int v8;
  uint8_t v10_alloc[2];
  uint8_t v11_alloc[4];
  alignas(4) uint32_t v11_str;
  alignas(4) int v12;
  alignas(4) char *v13;
  alignas(4) uint8_t v14[4];
  alignas(4) int v15;
  alignas(4) uint8_t v16[4];
  alignas(4) int v17;
  alignas(4) int v18;
  alignas(4) int v19;
  alignas(4) int v20[8];

  v7 = (gaia::ServiceRequest::Self *)opNew(0x98u);
  gaia::ServiceRequest::Construct(v7, a7);
  *((uint32_t *)v7 + 8) = 2513;
  *((uint32_t *)v7 + 4) = 1;
  g4_std_compat::string_assign((int)(uintptr_t)(v7) + 40, "https://", 8u);
  v11_str = (uint32_t)(uintptr_t)(&dword_213B814);
  g4_std::string::append((int)(uintptr_t)(&v11_str), "/users/me/credentials", 0x15u);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v12), (char *)&unk_1B15112, (int)(uintptr_t)(&v10_alloc[0]));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v15), ":", (int)(uintptr_t)(&v10_alloc[1]));
  gaia::BaseServiceManager::GetCredentialString((int)(uintptr_t)(v14), &a4);
  sub_134F3A0((int)(uintptr_t)(v16), (int)(uintptr_t)(v14), (int)(uintptr_t)(&v15));
  sub_134F3A0((int)(uintptr_t)(&v13), (int)(uintptr_t)(v16), a2);
  g4_std::string::Destroy(v16);
  g4_std::string::Destroy(v14);
  g4_std::string::Destroy(&v15);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v17), "credential=", (int)(uintptr_t)(&v11_alloc[0]));
  gaia::BaseServiceManager::appendEncodedParams((int)(uintptr_t)(a1), (int)(uintptr_t)(&v12), &v17, &v13);
  g4_std::string::Destroy(&v17);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v18), "&password=", (int)(uintptr_t)(&v11_alloc[1]));
  gaia::BaseServiceManager::appendEncodedParams((int)(uintptr_t)(a1), (int)(uintptr_t)(&v12), &v18, a3);
  g4_std::string::Destroy(&v18);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v19), "&access_token=", (int)(uintptr_t)(&v11_alloc[2]));
  gaia::BaseServiceManager::appendEncodedParams((int)(uintptr_t)(a1), (int)(uintptr_t)(&v12), &v19, a5);
  g4_std::string::Destroy(&v19);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v20), "&if_exists=", (int)(uintptr_t)(&v11_alloc[3]));
  gaia::BaseServiceManager::appendEncodedParams((int)(uintptr_t)(a1), (int)(uintptr_t)(&v12), v20, a6);
  g4_std::string::Destroy(v20);
  g4_std::string::assign_str((char *)v7 + 44, &v11_str);
  g4_std::string::assign_str((char *)v7 + 48, &v12);
  v8 = gaia::BaseServiceManager::SendCompleteRequest(a1, v7);
  g4_std::string::Destroy(&v13);
  g4_std::string::Destroy(&v12);
  g4_std::string::Destroy(&v11_str);
  return v8;
}

// ----------------------------------------------------------------------------
// Function: gaia::Janus::RetrievePassword  (binary VA: 0x14b2c60)
// Original: gaia::Janus::RetrievePassword
// ----------------------------------------------------------------------------
int gaia::Janus::RetrievePassword(gaia::BaseServiceManager::Self *a1, char **a2, int a3, gaia::GaiaRequest::Self *a4)
{
  gaia::ServiceRequest::Self *v4;
  int v5;
  union {
    alignas(16) uint8_t _g4_raw[20];
    struct { uint8_t _p[14]; uint16_t _m[3]; } _s0;
  } _g4_u0;
  uint16_t (&v7)[3] = _g4_u0._s0._m;
  char *v8;
  alignas(8) int v9;
  int v10[8];

  v4 = (gaia::ServiceRequest::Self *)opNew(0x98u);
  gaia::ServiceRequest::Construct(v4, a4);
  *((uint32_t *)v4 + 8) = 2512;
  *((uint32_t *)v4 + 4) = 1;
  g4_std_compat::string_assign((int)(uintptr_t)(v4) + 40, "https://", 8u);
  *(uint32_t *)&v7[1] = (uint32_t)(uintptr_t)(&dword_213B814);
  gaia::BaseServiceManager::GetCredentialString((int)(uintptr_t)(&v8), &a3);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v9), "/", (int)(uintptr_t)(v7));
  gaia::BaseServiceManager::appendEncodedParams((int)(uintptr_t)(a1), (int)(uintptr_t)(&v7[1]), &v9, &v8);
  g4_std::string::Destroy(&v9);
  g4_std::string::Destroy(&v8);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v10), ":", (int)(uintptr_t)(v7) + 1);
  gaia::BaseServiceManager::appendEncodedParams((int)(uintptr_t)(a1), (int)(uintptr_t)(&v7[1]), v10, a2);
  g4_std::string::Destroy(v10);
  g4_std::string::append((int)(uintptr_t)(&v7[1]), "/password", 9u);
  g4_std::string::assign_str((char *)v4 + 44, &v7[1]);
  v5 = gaia::BaseServiceManager::SendCompleteRequest(a1, v4);
  g4_std::string::Destroy(&v7[1]);
  return v5;
}

// ----------------------------------------------------------------------------
// Function: gaia::Janus::CreateAccount  (binary VA: 0x14b2de0)
// Original: gaia::Janus::CreateAccount
// ----------------------------------------------------------------------------
int gaia::Janus::CreateAccount(gaia::BaseServiceManager::Self *a1, char **a2, int a3, char **a4, char **a5, char **a6, gaia::GaiaRequest::Self *a7)
{
  int v7;
  int v8;
  uint8_t v10_alloc[2];
  uint8_t v11_alloc[4];
  alignas(4) uint32_t v11_str;
  alignas(4) char *v12;
  alignas(4) int v13;
  alignas(4) int v14;
  alignas(4) int v15;
  alignas(4) int v16;
  alignas(4) int v17;
  alignas(4) int v18[8];

  v7 = opNew(0x98u);
  gaia::ServiceRequest::Construct((gaia::ServiceRequest::Self *)v7, a7);
  *(uint32_t *)(v7 + 32) = 2511;
  *(uint32_t *)(v7 + 16) = 1;
  *(uint8_t *)(v7 + 12) = 0;
  g4_std_compat::string_assign(v7 + 40, "https://", 8u);
  v11_str = (uint32_t)(uintptr_t)(&dword_213B814);
  gaia::BaseServiceManager::GetCredentialString((int)(uintptr_t)(&v12), &a3);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v13), "/", (int)(uintptr_t)(&v10_alloc[0]));
  gaia::BaseServiceManager::appendEncodedParams((int)(uintptr_t)(a1), (int)(uintptr_t)(&v11_str), &v13, &v12);
  g4_std::string::Destroy(&v13);
  g4_std::string::Destroy(&v12);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v14), ":", (int)(uintptr_t)(&v10_alloc[1]));
  gaia::BaseServiceManager::appendEncodedParams((int)(uintptr_t)(a1), (int)(uintptr_t)(&v11_str), &v14, a2);
  g4_std::string::Destroy(&v14);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v15), (char *)&unk_1B15112, (int)(uintptr_t)(&v11_alloc[0]));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v16), "password=", (int)(uintptr_t)(&v11_alloc[1]));
  gaia::BaseServiceManager::appendEncodedParams((int)(uintptr_t)(a1), (int)(uintptr_t)(&v15), &v16, a4);
  g4_std::string::Destroy(&v16);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v17), "&contact_address=", (int)(uintptr_t)(&v11_alloc[2]));
  gaia::BaseServiceManager::appendEncodedParams((int)(uintptr_t)(a1), (int)(uintptr_t)(&v15), &v17, a5);
  g4_std::string::Destroy(&v17);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v18), "&language=", (int)(uintptr_t)(&v11_alloc[3]));
  gaia::BaseServiceManager::appendEncodedParams((int)(uintptr_t)(a1), (int)(uintptr_t)(&v15), v18, a6);
  g4_std::string::Destroy(v18);
  g4_std::string::assign_str(v7 + 44, &v11_str);
  g4_std::string::assign_str(v7 + 48, &v15);
  v8 = gaia::BaseServiceManager::SendCompleteRequest(a1, (gaia::ServiceRequest::Self *)v7);
  g4_std::string::Destroy(&v15);
  g4_std::string::Destroy(&v11_str);
  return v8;
}

// ----------------------------------------------------------------------------
// Function: gaia::Janus::SetDeviceInfo  (binary VA: 0x14b3060)
// Original: gaia::Janus::SetDeviceInfo
// ----------------------------------------------------------------------------
int gaia::Janus::SetDeviceInfo(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, char **a4, char **a5, char **a6, gaia::GaiaRequest::Self *a7)
{
  gaia::ServiceRequest::Self *v7;
  int v8;
  int v10;
  alignas(16) int64_t v11;
  alignas(8) int v12;
  int v13;
  alignas(16) int v14;
  int v15;
  alignas(8) int v16;
  int v17[8];

  v7 = (gaia::ServiceRequest::Self *)opNew(0x98u);
  gaia::ServiceRequest::Construct(v7, a7);
  *((uint32_t *)v7 + 8) = 2509;
  *((uint32_t *)v7 + 4) = 1;
  g4_std_compat::string_assign((int)(uintptr_t)(v7) + 40, "https://", 8u);
  HIDWORD(v11) = (uint32_t)(uintptr_t)(&dword_213B814);
  g4_std::string::append((int)(uintptr_t)(&v11) + 4, "/devices/mydevice", 0x11u);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v12), (char *)&unk_1B15112, (int)(uintptr_t)(&v10));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v13), "access_token=", (int)(uintptr_t)(&v10) + 1);
  gaia::BaseServiceManager::appendEncodedParams((int)(uintptr_t)(a1), (int)(uintptr_t)(&v12), &v13, a2);
  g4_std::string::Destroy(&v13);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v14), "&model=", (int)(uintptr_t)(&v11));
  gaia::BaseServiceManager::appendEncodedParams((int)(uintptr_t)(a1), (int)(uintptr_t)(&v12), &v14, a3);
  g4_std::string::Destroy(&v14);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v15), "&carrier=", (int)(uintptr_t)(&v11) + 1);
  gaia::BaseServiceManager::appendEncodedParams((int)(uintptr_t)(a1), (int)(uintptr_t)(&v12), &v15, a4);
  g4_std::string::Destroy(&v15);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v16), "&country=", (int)(uintptr_t)(&v11) + 2);
  gaia::BaseServiceManager::appendEncodedParams((int)(uintptr_t)(a1), (int)(uintptr_t)(&v12), &v16, a5);
  g4_std::string::Destroy(&v16);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v17), "&language=", (int)(uintptr_t)(&v11) + 3);
  gaia::BaseServiceManager::appendEncodedParams((int)(uintptr_t)(a1), (int)(uintptr_t)(&v12), v17, a6);
  g4_std::string::Destroy(v17);
  g4_std::string::assign_str((char *)v7 + 44, (char *)&v11 + 4);
  g4_std::string::assign_str((char *)v7 + 48, &v12);
  v8 = gaia::BaseServiceManager::SendCompleteRequest(a1, v7);
  g4_std::string::Destroy(&v12);
  g4_std::string::Destroy((char *)&v11 + 4);
  return v8;
}

// ----------------------------------------------------------------------------
// Function: gaia::Janus::sendAuthentificate  (binary VA: 0x14b32e0)
// Original: gaia::Janus::sendAuthentificate
// ----------------------------------------------------------------------------
int gaia::Janus::sendAuthentificate(char **a1, char **a2, char **a3, int a4, gaia::GaiaRequest::Self *a5)
{
  gaia::ServiceRequest::Self *v5;
  int v6;
  int v8;
  alignas(16) int64_t v9;
  alignas(8) char *v10;
  int v11;
  alignas(16) int v12;
  int v13;
  alignas(8) int v14;
  int v15[8];

  v5 = (gaia::ServiceRequest::Self *)opNew(0x98u);
  gaia::ServiceRequest::Construct(v5, a5);
  *((uint32_t *)v5 + 8) = 2508;
  g4_std_compat::string_assign((int)(uintptr_t)(v5) + 40, "https://", 8u);
  HIDWORD(v9) = (uint32_t)(uintptr_t)(&dword_213B814);
  gaia::BaseServiceManager::GetCredentialString((int)(uintptr_t)(&v10), &a4);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v11), "/", (int)(uintptr_t)(&v8));
  gaia::BaseServiceManager::appendEncodedParams((int)(uintptr_t)(a1), (int)(uintptr_t)(&v9) + 4, &v11, &v10);
  g4_std::string::Destroy(&v11);
  g4_std::string::Destroy(&v10);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v12), ":", (int)(uintptr_t)(&v9));
  gaia::BaseServiceManager::appendEncodedParams((int)(uintptr_t)(a1), (int)(uintptr_t)(&v9) + 4, &v12, a2);
  g4_std::string::Destroy(&v12);
  g4_std::string::append((int)(uintptr_t)(&v9) + 4, "/authenticate", 0xDu);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v13), (char *)&unk_1B15112, (int)(uintptr_t)(&v9) + 1);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v14), "password=", (int)(uintptr_t)(&v9) + 2);
  gaia::BaseServiceManager::appendEncodedParams((int)(uintptr_t)(a1), (int)(uintptr_t)(&v13), &v14, a3);
  g4_std::string::Destroy(&v14);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v15), "&client_id=", (int)(uintptr_t)(&v9) + 3);
  gaia::BaseServiceManager::appendEncodedParams((int)(uintptr_t)(a1), (int)(uintptr_t)(&v13), v15, a1 + 33);
  g4_std::string::Destroy(v15);
  g4_std::string::assign_str((char *)v5 + 44, (char *)&v9 + 4);
  g4_std::string::assign_str((char *)v5 + 48, &v13);
  v6 = gaia::BaseServiceManager::SendCompleteRequest((gaia::BaseServiceManager::Self *)a1, v5);
  g4_std::string::Destroy(&v13);
  g4_std::string::Destroy((char *)&v9 + 4);
  return v6;
}

// ----------------------------------------------------------------------------
// Function: gaia::Janus::ChangePassword  (binary VA: 0x14b3530)
// Original: gaia::Janus::ChangePassword
// ----------------------------------------------------------------------------
int gaia::Janus::ChangePassword(gaia::BaseServiceManager::Self *a1, char **a2, int a3, int a4, char **a5, char **a6, gaia::GaiaRequest::Self *a7)
{
  gaia::ServiceRequest::Self *v7;
  int v8;
  uint8_t v10_alloc[2];
  uint8_t v11_alloc[4];
  alignas(4) uint32_t v11_str;
  alignas(4) uint8_t v12[4];
  alignas(4) int v13;
  alignas(4) uint8_t v14[4];
  alignas(4) int v15;
  alignas(4) int v16;
  alignas(4) int v17;
  alignas(4) int v18;
  alignas(4) int v19;
  alignas(4) int v20[8];

  v7 = (gaia::ServiceRequest::Self *)opNew(0x98u);
  gaia::ServiceRequest::Construct(v7, a7);
  *((uint32_t *)v7 + 8) = 2524;
  *((uint32_t *)v7 + 4) = 1;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v13), ":", (int)(uintptr_t)(&v10_alloc[0]));
  gaia::BaseServiceManager::GetCredentialString((int)(uintptr_t)(v12), &a3);
  sub_134F3A0((int)(uintptr_t)(v14), (int)(uintptr_t)(v12), (int)(uintptr_t)(&v13));
  sub_134F3A0((int)(uintptr_t)(&v11_str), (int)(uintptr_t)(v14), a4);
  g4_std::string::Destroy(v14);
  g4_std::string::Destroy(v12);
  g4_std::string::Destroy(&v13);
  g4_std_compat::string_assign((int)(uintptr_t)(v7) + 40, "https://", 8u);
  v15 = (int)(uintptr_t)(&dword_213B814);
  g4_std::string::append((int)(uintptr_t)(&v15), "/users/me", 9u);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v16), "/", (int)(uintptr_t)(&v10_alloc[1]));
  gaia::BaseServiceManager::appendEncodedParams((int)(uintptr_t)(a1), (int)(uintptr_t)(&v15), &v16, (char **)&v11_str);
  g4_std::string::Destroy(&v16);
  g4_std::string::append((int)(uintptr_t)(&v15), "/change_password", 0x10u);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v17), (char *)&unk_1B15112, (int)(uintptr_t)(&v11_alloc[0]));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v18), "access_token=", (int)(uintptr_t)(&v11_alloc[1]));
  gaia::BaseServiceManager::appendEncodedParams((int)(uintptr_t)(a1), (int)(uintptr_t)(&v17), &v18, a2);
  g4_std::string::Destroy(&v18);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v19), "&password=", (int)(uintptr_t)(&v11_alloc[2]));
  gaia::BaseServiceManager::appendEncodedParams((int)(uintptr_t)(a1), (int)(uintptr_t)(&v17), &v19, a5);
  g4_std::string::Destroy(&v19);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v20), "&gamespace=", (int)(uintptr_t)(&v11_alloc[3]));
  gaia::BaseServiceManager::appendEncodedParams((int)(uintptr_t)(a1), (int)(uintptr_t)(&v17), v20, a6);
  g4_std::string::Destroy(v20);
  g4_std::string::assign_str((char *)v7 + 44, &v15);
  g4_std::string::assign_str((char *)v7 + 48, &v17);
  v8 = gaia::BaseServiceManager::SendCompleteRequest(a1, v7);
  g4_std::string::Destroy(&v17);
  g4_std::string::Destroy(&v15);
  g4_std::string::Destroy(&v11_str);
  return v8;
}

// ----------------------------------------------------------------------------
// Function: gaia::Janus::TransferCodeToken  (binary VA: 0x14b6c70)
// Original: gaia::Janus::TransferCodeToken
// ----------------------------------------------------------------------------
int gaia::Janus::TransferCodeToken(int a1, int a2, char **a3, char **a4, gaia::GaiaRequest::Self *a5)
{
  gaia::ServiceRequest::Self *v5;
  int v6;
  int v8;
  alignas(16) int64_t v9;
  alignas(8) int v10;
  int v11;
  alignas(16) int v12;
  int v13;
  alignas(8) int v14;
  int v15[8];

  v5 = (gaia::ServiceRequest::Self *)opNew(0x98u);
  gaia::ServiceRequest::Construct(v5, a5);
  *((uint32_t *)v5 + 8) = 2526;
  *((uint32_t *)v5 + 4) = 1;
  g4_std_compat::string_assign((int)(uintptr_t)(v5) + 40, "https://", 8u);
  g4_std_compat::string_assign((int)(uintptr_t)(v5) + 44, "/authorize", 0xAu);
  HIDWORD(v9) = (uint32_t)(uintptr_t)(&dword_213B814);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v11), "transfer_code", (int)(uintptr_t)(&v8) + 1);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v10), "grant_type=", (int)(uintptr_t)(&v8));
  gaia::BaseServiceManager::appendEncodedParams(a1, (int)(uintptr_t)(&v9) + 4, &v10, (char **)&v11);
  g4_std::string::Destroy(&v10);
  g4_std::string::Destroy(&v11);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v13), "auth", (int)(uintptr_t)(&v9) + 1);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v12), "&scope=", (int)(uintptr_t)(&v9));
  gaia::BaseServiceManager::appendEncodedParams(a1, (int)(uintptr_t)(&v9) + 4, &v12, (char **)&v13);
  g4_std::string::Destroy(&v12);
  g4_std::string::Destroy(&v13);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v14), "&client_id=", (int)(uintptr_t)(&v9) + 2);
  gaia::BaseServiceManager::appendEncodedParams(a1, (int)(uintptr_t)(&v9) + 4, &v14, a3);
  g4_std::string::Destroy(&v14);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v15), "&transfer_code=", (int)(uintptr_t)(&v9) + 3);
  gaia::BaseServiceManager::appendEncodedParams(a1, (int)(uintptr_t)(&v9) + 4, v15, a4);
  g4_std::string::Destroy(v15);
  g4_std::string::assign_str((char *)v5 + 48, (char *)&v9 + 4);
  v6 = gaia::BaseServiceManager::SendCompleteRequest(a1, v5, a2);
  g4_std::string::Destroy((char *)&v9 + 4);
  return v6;
}

// ----------------------------------------------------------------------------
// Function: gaia::Janus::CreateTransferCode  (binary VA: 0x14b6ec0)
// Original: gaia::Janus::CreateTransferCode
// ----------------------------------------------------------------------------
int gaia::Janus::CreateTransferCode(int a1, int a2, char **a3, gaia::GaiaRequest::Self *a4)
{
  gaia::ServiceRequest::Self *v4;
  int v5;
  uint8_t v7[5];
  int v8[4];

  v4 = (gaia::ServiceRequest::Self *)opNew(0x98u);
  gaia::ServiceRequest::Construct(v4, a4);
  *((uint32_t *)v4 + 8) = 2525;
  *((uint32_t *)v4 + 4) = 1;
  g4_std_compat::string_assign((int)(uintptr_t)(v4) + 40, "https://", 8u);
  g4_std_compat::string_assign((int)(uintptr_t)(v4) + 44, "/users/me/transfer_code", 0x17u);
  *(uint32_t *)&v7[1] = (uint32_t)(uintptr_t)(&dword_213B814);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v8), "access_token=", (int)(uintptr_t)(v7));
  gaia::BaseServiceManager::appendEncodedParams(a1, (int)(uintptr_t)(&v7[1]), v8, a3);
  g4_std::string::Destroy(v8);
  g4_std::string::assign_str((char *)v4 + 48, &v7[1]);
  v5 = gaia::BaseServiceManager::SendCompleteRequest(a1, v4, a2);
  g4_std::string::Destroy(&v7[1]);
  return v5;
}

// ----------------------------------------------------------------------------
// Function: gaia::Janus::RefreshAccessToken  (binary VA: 0x14b6ff0)
// Original: gaia::Janus::RefreshAccessToken
// ----------------------------------------------------------------------------
int gaia::Janus::RefreshAccessToken(int a1, int a2, int a3, char **a4, char **a5, char **a6, gaia::GaiaRequest::Self *a7)
{
  gaia::ServiceRequest::Self *v7;
  void *v8;
  int v9;
  int v11;
  alignas(8) int v12;
  int v13;
  alignas(16) int v14;
  int v15;
  alignas(8) int v16;
  int v17[8];

  v7 = (gaia::ServiceRequest::Self *)opNew(0x98u);
  gaia::ServiceRequest::Construct(v7, a7);
  *((uint32_t *)v7 + 8) = 2519;
  *((uint32_t *)v7 + 4) = 1;
  g4_std_compat::string_assign((int)(uintptr_t)(v7) + 40, "https://", 8u);
  v13 = (int)(uintptr_t)(&dword_213B814);
  g4_std::string::append((int)(uintptr_t)(&v13), "/authorize", 0xAu);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v14), (char *)&unk_1B15112, (int)(uintptr_t)(&v11));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v15), "grant_type=", (int)(uintptr_t)(&v12));
  gaia::BaseServiceManager::appendEncodedParams(a1, (int)(uintptr_t)(&v14), &v15, a4);
  g4_std::string::Destroy(&v15);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v16), "&refresh_token=", (int)(uintptr_t)(&v12) + 1);
  gaia::BaseServiceManager::appendEncodedParams(a1, (int)(uintptr_t)(&v14), &v16, a5);
  v8 = (void *)(v16 - 12);
  if ( (uint32_t *)(v16 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v16 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v8);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v17), "&scope=", (int)(uintptr_t)(&v12) + 2);
  gaia::BaseServiceManager::appendEncodedParams(a1, (int)(uintptr_t)(&v14), v17, a6);
  g4_std::string::Destroy(v17);
  g4_std::string::assign_str((char *)v7 + 44, &v13);
  g4_std::string::assign_str((char *)v7 + 48, &v14);
  v9 = gaia::BaseServiceManager::SendCompleteRequest(a1, v7, a2);
  g4_std::string::Destroy(&v14);
  g4_std::string::Destroy(&v13);
  return v9;
}

// ----------------------------------------------------------------------------
// Function: gaia::Janus::AddAlias  (binary VA: 0x14b7200)
// Original: gaia::Janus::AddAlias
// ----------------------------------------------------------------------------
int gaia::Janus::AddAlias(int a1, int a2, char **a3, gaia::GaiaRequest::Self *a4)
{
  gaia::ServiceRequest::Self *v4;
  int v5;
  uint16_t v7[3];
  alignas(8) int v8;
  int v9[8];

  v4 = (gaia::ServiceRequest::Self *)opNew(0x98u);
  gaia::ServiceRequest::Construct(v4, a4);
  *((uint32_t *)v4 + 8) = 2520;
  *((uint32_t *)v4 + 4) = 1;
  g4_std_compat::string_assign((int)(uintptr_t)(v4) + 40, "https://", 8u);
  *(uint32_t *)&v7[1] = (uint32_t)(uintptr_t)(&dword_213B814);
  g4_std::string::append((int)(uintptr_t)(&v7[1]), "/games/mygame/alias", 0x13u);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v8), (char *)&unk_1B15112, (int)(uintptr_t)(v7));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v9), "access_token=", (int)(uintptr_t)(v7) + 1);
  gaia::BaseServiceManager::appendEncodedParams(a1, (int)(uintptr_t)(&v8), v9, a3);
  g4_std::string::Destroy(v9);
  g4_std::string::assign_str((char *)v4 + 44, &v7[1]);
  g4_std::string::assign_str((char *)v4 + 48, &v8);
  v5 = gaia::BaseServiceManager::SendCompleteRequest(a1, v4, a2);
  g4_std::string::Destroy(&v8);
  g4_std::string::Destroy(&v7[1]);
  return v5;
}

// ----------------------------------------------------------------------------
// Function: gaia::Janus::FindUserByAlias  (binary VA: 0x14b7350)
// Original: gaia::Janus::FindUserByAlias
// ----------------------------------------------------------------------------
int gaia::Janus::FindUserByAlias(int a1, int a2, char **a3, char **a4, gaia::GaiaRequest::Self *a5)
{
  gaia::ServiceRequest::Self *v5;
  int v6;
  int v8;
  alignas(16) int v9;
  int v10;
  alignas(8) int v11;
  int v12[8];

  v5 = (gaia::ServiceRequest::Self *)opNew(0x98u);
  gaia::ServiceRequest::Construct(v5, a5);
  *((uint32_t *)v5 + 8) = 2521;
  g4_std_compat::string_assign((int)(uintptr_t)(v5) + 40, "https://", 8u);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v9), "/games/mygame/alias", (int)(uintptr_t)(&v8));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v10), "/", (int)(uintptr_t)(&v8) + 1);
  gaia::BaseServiceManager::appendEncodedParams(a1, (int)(uintptr_t)(&v9), &v10, a3);
  g4_std::string::Destroy(&v10);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v11), (char *)&unk_1B15112, (int)(uintptr_t)(&v8) + 2);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v12), "access_token=", (int)(uintptr_t)(&v8) + 3);
  gaia::BaseServiceManager::appendEncodedParams(a1, (int)(uintptr_t)(&v11), v12, a4);
  g4_std::string::Destroy(v12);
  g4_std::string::assign_str((char *)v5 + 44, &v9);
  g4_std::string::assign_str((char *)v5 + 48, &v11);
  v6 = gaia::BaseServiceManager::SendCompleteRequest(a1, v5, a2);
  g4_std::string::Destroy(&v11);
  g4_std::string::Destroy(&v9);
  return v6;
}

// ----------------------------------------------------------------------------
// Function: gaia::Janus::AuthorizeExclusive  (binary VA: 0x14b74d0)
// Original: gaia::Janus::AuthorizeExclusive
// ----------------------------------------------------------------------------
int gaia::Janus::AuthorizeExclusive(int a1, int a2, int a3, char **a4, int a5, char **a6, char **a7, char a8, char **a9, int a10, gaia::GaiaRequest::Self *a11)
{
  gaia::ServiceRequest::Self *v11;
  int v12;
  uint8_t v14;
  uint8_t v15_alloc[3];
  uint8_t v16_alloc[4];
  uint8_t v17_alloc[4];
  alignas(4) uint32_t v17_str;
  alignas(4) int v18;
  alignas(4) int v19;
  alignas(4) int v20;
  alignas(4) uint8_t v21[4];
  alignas(4) int v22;
  alignas(4) int v23;
  alignas(4) int v24;
  alignas(4) int v25;
  alignas(4) int v26;
  alignas(4) int v27;
  alignas(4) int v28;
  alignas(4) char *v29;
  alignas(4) int v30[8];

  v14 = a8;
  v11 = (gaia::ServiceRequest::Self *)opNew(0x98u);
  gaia::ServiceRequest::Construct(v11, a11);
  *((uint32_t *)v11 + 8) = 2503;
  *((uint32_t *)v11 + 4) = 1;
  g4_std_compat::string_assign((int)(uintptr_t)(v11) + 40, "https://", 8u);
  v17_str = (uint32_t)(uintptr_t)(&dword_213B814);
  g4_std::string::append((int)(uintptr_t)(&v17_str), "/authorize", 0xAu);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v18), (char *)&unk_1B15112, (int)(uintptr_t)(&v15_alloc[0]));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v19), "client_id=", (int)(uintptr_t)(&v15_alloc[1]));
  gaia::BaseServiceManager::appendEncodedParams(a1, (int)(uintptr_t)(&v18), &v19, (char **)(a1 + 132));
  g4_std::string::Destroy(&v19);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v20), (char *)&unk_1B15112, (int)(uintptr_t)(&v15_alloc[2]));
  gaia::BaseServiceManager::GetCredentialString((int)(uintptr_t)(v21), &a5);
  g4_std::string::assign_str(&v20, v21);
  g4_std::string::Destroy(v21);
  g4_std::string::append((int)(uintptr_t)(&v20), ":", 1u);
  g4_std::string::append_str(&v20, a3);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v22), "&username=", (int)(uintptr_t)(&v16_alloc[0]));
  gaia::BaseServiceManager::appendEncodedParams(a1, (int)(uintptr_t)(&v18), &v22, (char **)&v20);
  g4_std::string::Destroy(&v22);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v23), "&password=", (int)(uintptr_t)(&v16_alloc[1]));
  gaia::BaseServiceManager::appendEncodedParams(a1, (int)(uintptr_t)(&v18), &v23, a4);
  g4_std::string::Destroy(&v23);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v25), "password", (int)(uintptr_t)(&v16_alloc[3]));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v24), "&grant_type=", (int)(uintptr_t)(&v16_alloc[2]));
  gaia::BaseServiceManager::appendEncodedParams(a1, (int)(uintptr_t)(&v18), &v24, (char **)&v25);
  g4_std::string::Destroy(&v24);
  g4_std::string::Destroy(&v25);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v26), "&scope=", (int)(uintptr_t)(&v17_alloc[0]));
  gaia::BaseServiceManager::appendEncodedParams(a1, (int)(uintptr_t)(&v18), &v26, a6);
  g4_std::string::Destroy(&v26);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v27), "&device_id=", (int)(uintptr_t)(&v17_alloc[1]));
  gaia::BaseServiceManager::appendEncodedParams(a1, (int)(uintptr_t)(&v18), &v27, a7);
  g4_std::string::Destroy(&v27);
  if ( *((uint32_t *)*a9 - 3) != 0 )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v28), "&for_username=", (int)(uintptr_t)(&v17_alloc[2]));
    gaia::BaseServiceManager::appendEncodedParams(a1, (int)(uintptr_t)(&v18), &v28, a9);
    g4_std::string::Destroy(&v28);
    gaia::BaseServiceManager::GetCredentialString((int)(uintptr_t)(&v29), &a10);
    g4_std::string::construct_from_cstr((int)(uintptr_t)(v30), "&for_credential_type=", (int)(uintptr_t)(&v17_alloc[3]));
    gaia::BaseServiceManager::appendEncodedParams(a1, (int)(uintptr_t)(&v18), v30, &v29);
    g4_std::string::Destroy(v30);
    g4_std::string::Destroy(&v29);
  }
  if ( v14 != 0 )
    g4_std::string::append((int)(uintptr_t)(&v18), "&access_token_only=1", 0x14u);
  g4_std::string::assign_str((char *)v11 + 44, &v17_str);
  g4_std::string::assign_str((char *)v11 + 48, &v18);
  v12 = gaia::BaseServiceManager::SendCompleteRequest(a1, v11, a2);
  g4_std::string::Destroy(&v20);
  g4_std::string::Destroy(&v18);
  g4_std::string::Destroy(&v17_str);
  return v12;
}

// ----------------------------------------------------------------------------
// Function: gaia::Janus::EncryptToken  (binary VA: 0x14b9e20)
// Original: gaia::Janus::EncryptToken
// ----------------------------------------------------------------------------
int gaia::Janus::EncryptToken(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, void **a4, int *a5, gaia::GaiaRequest::Self *a6)
{
  gaia::ServiceRequest::Self *v6;
  int v7;
  uint8_t v9[7];
  int v10;
  alignas(8) int v11;
  int v12[8];

  v6 = (gaia::ServiceRequest::Self *)opNew(0x98u);
  gaia::ServiceRequest::Construct(v6, a6);
  *((uint32_t *)v6 + 8) = 2517;
  *((uint32_t *)v6 + 4) = 1;
  g4_std_compat::string_assign((int)(uintptr_t)(v6) + 40, "https://", 8u);
  *(uint32_t *)&v9[3] = (uint32_t)(uintptr_t)(&dword_213B814);
  g4_std::string::append((int)(uintptr_t)(&v9[3]), "/encrypt_token", 0xEu);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v10), (char *)&unk_1B15112, (int)(uintptr_t)(v9));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v11), "access_token=", (int)(uintptr_t)(&v9[1]));
  gaia::BaseServiceManager::appendEncodedParams((int)(uintptr_t)(a1), (int)(uintptr_t)(&v10), &v11, a2);
  g4_std::string::Destroy(&v11);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v12), "&nonce=", (int)(uintptr_t)(&v9[2]));
  gaia::BaseServiceManager::appendEncodedParams((int)(uintptr_t)(a1), (int)(uintptr_t)(&v10), v12, a3);
  g4_std::string::Destroy(v12);
  g4_std::string::assign_str((char *)v6 + 44, &v9[3]);
  g4_std::string::assign_str((char *)v6 + 48, &v10);
  v7 = gaia::BaseServiceManager::SendCompleteRequest(a1, v6, a4, a5);
  g4_std::string::Destroy(&v10);
  g4_std::string::Destroy(&v9[3]);
  return v7;
}

// ----------------------------------------------------------------------------
// Function: gaia::Janus::GetCredentialListForAccount  (binary VA: 0x14b9fc0)
// Original: gaia::Janus::GetCredentialListForAccount
// ----------------------------------------------------------------------------
int gaia::Janus::GetCredentialListForAccount(gaia::BaseServiceManager::Self *a1, void **a2, int *a3, char **a4, gaia::GaiaRequest::Self *a5)
{
  gaia::ServiceRequest::Self *v5;
  int v6;
  uint16_t v8[3];
  alignas(8) int v9;
  int v10[8];

  v5 = (gaia::ServiceRequest::Self *)opNew(0x98u);
  gaia::ServiceRequest::Construct(v5, a5);
  *((uint32_t *)v5 + 8) = 2507;
  g4_std_compat::string_assign((int)(uintptr_t)(v5) + 40, "https://", 8u);
  *(uint32_t *)&v8[1] = (uint32_t)(uintptr_t)(&dword_213B814);
  g4_std::string::append((int)(uintptr_t)(&v8[1]), "/users/me", 9u);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v9), (char *)&unk_1B15112, (int)(uintptr_t)(v8));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v10), "access_token=", (int)(uintptr_t)(v8) + 1);
  gaia::BaseServiceManager::appendEncodedParams((int)(uintptr_t)(a1), (int)(uintptr_t)(&v9), v10, a4);
  g4_std::string::Destroy(v10);
  g4_std::string::assign_str((char *)v5 + 44, &v8[1]);
  g4_std::string::assign_str((char *)v5 + 48, &v9);
  v6 = gaia::BaseServiceManager::SendCompleteRequest(a1, v5, a2, a3);
  g4_std::string::Destroy(&v9);
  g4_std::string::Destroy(&v8[1]);
  return v6;
}

// ----------------------------------------------------------------------------
// Function: gaia::Janus::Construct  (binary VA: 0x14c0e20)
// Original: gaia::Janus::Janus
// ----------------------------------------------------------------------------
int gaia::Janus::Construct(gaia::BaseServiceManager::Self *a1, int a2, int a3)
{
  int MaxParalelRequests;
  int v5[4];

  MaxParalelRequests = gaia::utils::GetMaxParalelRequests(10);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v5) + 1, "janus", (int)(uintptr_t)(v5));
  gaia::BaseServiceManager::Construct(a1, (int)(uintptr_t)(v5) + 1, a3, MaxParalelRequests);
  g4_std::string::Destroy((char *)v5 + 1);
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2095B68);
  glwebtools::Mutex::Construct((gaia::BaseServiceManager::Self *)((char *)a1 + 156));
  *((uint32_t *)a1 + 42) = 0;
  *((uint32_t *)a1 + 44) = (uint32_t)(uintptr_t)((char *)a1 + 168);
  *((uint32_t *)a1 + 45) = (uint32_t)(uintptr_t)((char *)a1 + 168);
  *((uint32_t *)a1 + 43) = 0;
  *((uint32_t *)a1 + 46) = 0;
  glwebtools::Mutex::Construct((gaia::BaseServiceManager::Self *)((char *)a1 + 188));
  return (int)(uintptr_t)(g4_std::string::assign_str((char *)a1 + 52, a2));
}

// ----------------------------------------------------------------------------
// Function: gaia::Janus::UpdateTokens  (binary VA: 0x14c0fc0)
// Original: gaia::Janus::UpdateTokens
// ----------------------------------------------------------------------------
int gaia::Janus::UpdateTokens(gaia::Janus::Self *self)
{
  int i;
  __time_t TimeStamp;

  glwebtools::Mutex::Lock((gaia::Janus::Self *)((char *)self + 156));
  for ( i = *((uint32_t *)self + 44); (gaia::Janus::Self *)i != (gaia::Janus::Self *)((char *)self + 168); i = sub_1904890(i) )
  {
    TimeStamp = gaia::BaseServiceManager::GetTimeStamp();
    gaia::Janus::JanusToken::UpdateScopeList((gaia::Janus::JanusToken::Self *)(i + 20), TimeStamp);
  }
  return (int)(uintptr_t)(glwebtools::Mutex::Unlock((gaia::Janus::Self *)((char *)self + 156)));
}

// ----------------------------------------------------------------------------
// Function: gaia::Janus::GetJanusToken  (binary VA: 0x14c1040)
// Original: gaia::Janus::GetJanusToken
// ----------------------------------------------------------------------------
int gaia::Janus::GetJanusToken(gaia::Janus::Self *a1, int a2, uint32_t *a3)
{
  uint32_t *v3;
  int v4;
  uint32_t *v5;
  int v6;
  int v8;

  gaia::Janus::UpdateTokens(a1);
  glwebtools::Mutex::Lock((gaia::Janus::Self *)((char *)a1 + 156));
  v3 = *((uint32_t **)a1 + 43);
  v4 = 404;
  if ( v3 != nullptr )
  {
    v5 = (uint32_t *)((char *)a1 + 168);
    do
    {
      while ( (int32_t)v3[4] >= a2 )
      {
        v5 = v3;
        v3 = (uint32_t *)v3[2];
        if ( v3 == nullptr )
          goto LABEL_6;
      }
      v3 = (uint32_t *)v3[3];
    }
    while ( v3 != nullptr );
LABEL_6:
    v4 = 404;
    if ( (uint32_t *)((char *)a1 + 168) != v5 && (int32_t)v5[4] <= a2 )
    {
      v6 = g4_std::map_gaia_BaseServiceManager_2de1d3::opIndex((char *)a1 + 164, &a2);
      g4_std::string::assign_str(a3, v6);
      v4 = *(uint32_t *)(*a3 - 12) == 0 ? 0x194 : 0;
    }
  }
  v8 = v4;
  glwebtools::Mutex::Unlock((gaia::Janus::Self *)((char *)a1 + 156));
  return v8;
}

// ----------------------------------------------------------------------------
// Function: gaia::Janus::GetJanusRefreshToken  (binary VA: 0x14c1110)
// Original: gaia::Janus::GetJanusRefreshToken
// ----------------------------------------------------------------------------
int gaia::Janus::GetJanusRefreshToken(gaia::Janus::Self *a1, int a2, int a3)
{
  int v3;
  uint32_t *v4;
  uint32_t *v5;
  int v7;

  v3 = 404;
  gaia::Janus::UpdateTokens(a1);
  glwebtools::Mutex::Lock((gaia::Janus::Self *)((char *)a1 + 156));
  v4 = *((uint32_t **)a1 + 43);
  if ( v4 != nullptr )
  {
    v5 = (uint32_t *)((char *)a1 + 168);
    do
    {
      while ( (int32_t)v4[4] >= a2 )
      {
        v5 = v4;
        v4 = (uint32_t *)v4[2];
        if ( v4 == nullptr )
          goto LABEL_6;
      }
      v4 = (uint32_t *)v4[3];
    }
    while ( v4 != nullptr );
LABEL_6:
    v3 = 404;
    if ( (uint32_t *)((char *)a1 + 168) != v5
      && (int32_t)v5[4] <= a2
      && *(uint32_t *)(*(uint32_t *)(g4_std::map_gaia_BaseServiceManager_2de1d3::opIndex(
                                   (char *)a1 + 164,
                                   &a2)
                               + 8)
                   - 12) != 0 )
    {
      v7 = g4_std::map_gaia_BaseServiceManager_2de1d3::opIndex((char *)a1 + 164, &a2);
      LOWORD(v3) = 0;
      g4_std::string::assign_str(a3, v7 + 8);
    }
  }
  glwebtools::Mutex::Unlock((gaia::Janus::Self *)((char *)a1 + 156));
  return v3;
}

// ----------------------------------------------------------------------------
// Function: gaia::Janus::GetJanusToken  (binary VA: 0x14c11f0)
// Original: gaia::Janus::GetJanusToken
// ----------------------------------------------------------------------------
int gaia::Janus::GetJanusToken(int a1, gaia::Janus::Self *a2, int a3)
{
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  int v6;
  int v8;
  uint32_t v9[8];

  gaia::Janus::UpdateTokens(a2);
  glwebtools::Mutex::Lock((gaia::Janus::Self *)((char *)a2 + 156));
  v3 = &dword_213B814;
  v4 = *((uint32_t **)a2 + 43);
  v9[0] = (uint32_t)(uintptr_t)(&dword_213B814);
  if ( v4 != nullptr )
  {
    v5 = (uint32_t *)((char *)a2 + 168);
    do
    {
      while ( (int32_t)v4[4] >= a3 )
      {
        v5 = v4;
        v4 = (uint32_t *)v4[2];
        if ( v4 == nullptr )
          goto LABEL_6;
      }
      v4 = (uint32_t *)v4[3];
    }
    while ( v4 != nullptr );
LABEL_6:
    v3 = &dword_213B814;
    if ( (uint32_t *)((char *)a2 + 168) != v5 && (int32_t)v5[4] <= a3 )
    {
      v6 = g4_std::map_gaia_BaseServiceManager_2de1d3::opIndex((char *)a2 + 164, &a3);
      g4_std::string::assign_str(v9, v6);
      v3 = (uint32_t *)v9[0];
    }
  }
  if ( *(v3 - 3) != 0 )
    g4_std::string::construct_copy(a1, v9);
  else
    g4_std::string::construct_from_cstr(a1, "Token NOT Available", (int)(uintptr_t)(&v8));
  g4_std::string::Destroy(v9);
  glwebtools::Mutex::Unlock((gaia::Janus::Self *)((char *)a2 + 156));
  return a1;
}

// ----------------------------------------------------------------------------
// Function: gaia::Janus::GetJanusApprovals  (binary VA: 0x14c1310)
// Original: gaia::Janus::GetJanusApprovals
// ----------------------------------------------------------------------------
int gaia::Janus::GetJanusApprovals(uint32_t *a1, int a2, Json::Value::Self *a3)
{
  int v3;
  uint32_t *v4;
  uint32_t *v5;
  int v6;
  const char **JSONMessage;
  int v9;
  char v10;
  alignas(4) uint8_t v11[16];
  alignas(4) uint8_t v12[16];
  union {
    alignas(4) uint8_t _g4_raw[20];
    uint8_t _m0[16];
    struct { uint8_t _p[16]; int _m; } _s1;
  } _g4_u0;
  uint8_t (&v13)[16] = _g4_u0._m0;
  int &v14 = _g4_u0._s1._m;

  glwebtools::Mutex::Lock((glwebtools::Mutex::Self *)(a1 + 39));
  Json::Value::Construct((int)(uintptr_t)(v11), (uint32_t *)(uintptr_t)7);  // objectValue
  gaia::BaseJSONServiceResponse::Construct((Json::Value::Self *)v13, (Json::Value::Self *)v11);
  Json::Value::opAssign(a3, (const Json::Value::Self *)v13);
  *((uint32_t *)a3 + 4) = v14;
  gaia::BaseJSONServiceResponse::Destroy((gaia::BaseJSONServiceResponse::Self *)v13);
  v3 = 404;
  Json::Value::Destroy((Json::Value::Self *)v11);
  v4 = (uint32_t *)a1[43];
  if ( v4 != nullptr )
  {
    v5 = a1 + 42;
    do
    {
      while ( (int32_t)v4[4] >= a2 )
      {
        v5 = v4;
        v4 = (uint32_t *)v4[2];
        if ( v4 == nullptr )
          goto LABEL_6;
      }
      v4 = (uint32_t *)v4[3];
    }
    while ( v4 != nullptr );
LABEL_6:
    v3 = 404;
    if ( a1 + 42 != v5 && (int32_t)v5[4] <= a2 )
    {
      Json::Value::Construct((int)(uintptr_t)(v12), nullptr);
      v6 = g4_std::map_gaia_BaseServiceManager_2de1d3::opIndex(a1 + 41, &a2);
      JSONMessage = (const char **)gaia::BaseJSONServiceResponse::GetJSONMessage((gaia::BaseJSONServiceResponse::Self *)(v6 + 12));
      v10 = Json::Value::opEq(JSONMessage, (const Json::Value::Self *)v12);
      Json::Value::Destroy((Json::Value::Self *)v12);
      if ( v10 == 0 )
      {
        LOWORD(v3) = 0;
        v9 = g4_std::map_gaia_BaseServiceManager_2de1d3::opIndex(a1 + 41, &a2);
        Json::Value::opAssign(a3, (const Json::Value::Self *)(v9 + 12));
        *((uint32_t *)a3 + 4) = *(uint32_t *)(v9 + 28);
      }
    }
  }
  glwebtools::Mutex::Unlock((glwebtools::Mutex::Self *)(a1 + 39));
  return v3;
}

// ----------------------------------------------------------------------------
// Function: gaia::Janus::Authorize  (binary VA: 0x14c1490)
// Original: gaia::Janus::Authorize
// ----------------------------------------------------------------------------
int gaia::Janus::Authorize(char **a1, int a2, char **a3, int a4, uint32_t *a5, char **a6, int a7, char **a8, int a9, gaia::GaiaRequest::Self *a10)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_14c1490)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)a7, (uint32_t)(uintptr_t)a8, (uint32_t)a9, (uint32_t)(uintptr_t)a10);
}

// ----------------------------------------------------------------------------
// Function: gaia::Janus::JanusToken::UpdateScopeList  (binary VA: 0x14c87a0)
// Original: gaia::Janus::JanusToken::UpdateScopeList
// ----------------------------------------------------------------------------
void gaia::Janus::JanusToken::UpdateScopeList(gaia::Janus::JanusToken::Self *self, int a2)
{
  char *v2;
  char *v3;
  char *v4;
  int i;
  bool v6;
  int v7;
  char *v8;
  char *v9;
  size_t v10;
  size_t v11;
  size_t n;
  int v13;
  int v14;
  size_t v15;
  size_t v16;
  int v17;
  int v18;
  char *v19;
  uint32_t *v20;
  size_t v21;
  size_t v22;
  int v23;
  int v24;
  char *j;
  char *v26;
  char *v27;
  char *v28;
  char *v29;
  char *v30;
  char *v31;
  char *v32;
  char *v33;
  char *v34;
  size_t v35;
  size_t v36;
  size_t v37;
  int v38;
  int v39;
  size_t v40;
  size_t v41;
  int v42;
  int v43;
  char *v44;
  uint32_t *v45;
  size_t v46;
  size_t v47;
  int v48;
  int v49;
  char *k;
  char *v51;
  char *v52;
  char *v53;
  char *v54;
  char *v55;
  char *v56;
  char *v57;
  char *v58;
  size_t v59;
  char *v60;
  size_t v61;
  size_t v62;
  int v63;
  char *v64;
  size_t v65;
  size_t v66;
  int v67;
  int v68;
  char *v69;
  size_t v70;
  char *v71;
  size_t v72;
  size_t v73;
  int v74;
  char *v75;
  size_t v76;
  size_t v77;
  int v78;
  int v79;
  char *s1;
  char *s1a;
  char *s1b;
  char *s1c;
  size_t v84;
  size_t v85;
  size_t v86;
  size_t v87;
  const void *s2;
  char *v89;
  size_t v90;
  const void *v91;
  char *v92;
  size_t v93;
  char *v94;
  void *v95;
  char *v96;
  void *v97;
  char *v98;
  char *v99;
  char *v100;
  char *v101;
  char *v102;
  char *v103;
  char *v104;
  char *v105;
  void **v106;
  void **v107;
  char *v108;
  char *v109;
  alignas(4) char *v110;
  alignas(4) char *v111;
  alignas(4) char *v112;
  alignas(4) const void *v113;
  alignas(4) const void *v114;
  alignas(4) const void *v115[2];
  alignas(4) const void *v116[2];
  struct alignas(4) StdVectorBuf {
    void *v117;
    char *v118;
    char *v119;
  };
  static_assert(sizeof(StdVectorBuf) == 12, "StdVectorBuf layout");
  StdVectorBuf vec1;
  StdVectorBuf vec2;
  void *&v117 = vec1.v117;
  char *&v118 = vec1.v118;
  char *&v119 = vec1.v119;
  void *&v120 = vec2.v117;
  char *&v121 = vec2.v118;
  char *&v122 = vec2.v119;

  v2 = nullptr;
  v117 = nullptr;
  v118 = nullptr;
  v119 = nullptr;
  if ( *((uint32_t *)self + 16) == 0 )
    goto LABEL_53;
  v3 = *((char **)self + 14);
  v104 = (char *)self + 48;
  if ( v3 == (char *)self + 48 )
    goto LABEL_53;
  v4 = (char *)self + 48;
  for ( i = g4_std::string::compare((int)(uintptr_t)(v3 + 16), "auth_credential"); ; i = g4_std::string::compare((int)(uintptr_t)(v3 + 16), "auth_credential") )
  {
    v6 = i == 0;
    v7 = *((uint32_t *)v3 + 5);
    if ( v6 )
    {
      if ( v7 - a2 + 720 > 0 )
        goto LABEL_5;
    }
    else if ( v7 - a2 + 7200 > 0 )
    {
      goto LABEL_5;
    }
    if ( v118 != v119 )
      break;
    g4_std::vector_string_86c307::M_insert_aux((int *)&v117, v118, (int)(uintptr_t)(v3 + 16));
LABEL_5:
    v3 = (char *)sub_1904890(v3);
    if ( v4 == v3 )
      goto LABEL_13;
LABEL_6:
    ;
  }
  v8 = nullptr;
  if ( v118 != nullptr )
  {
    g4_std::string::construct_copy(v118, v3 + 16);
    v8 = v118;
  }
  v118 = v8 + 4;
  v3 = (char *)sub_1904890(v3);
  if ( v4 != v3 )
    goto LABEL_6;
LABEL_13:
  v2 = (char *)v117;
  v108 = v118;
  if ( v117 == v118 )
    goto LABEL_53;
  v102 = (char *)v117;
  while ( 2 )
  {
    g4_std::string::construct_copy(&v113, v102);
    v9 = *((char **)self + 19);
    if ( v9 == nullptr )
    {
      v94 = (char *)self + 72;
      goto LABEL_30;
    }
    s2 = v113;
    v10 = *((uint32_t *)v113 - 3);
    v94 = (char *)self + 72;
    do
    {
      while ( 1 )
      {
        v11 = *(uint32_t *)(*((uint32_t *)v9 + 4) - 12);
        n = v11;
        if ( v10 <= v11 )
          n = v10;
        v13 = v11 - v10;
        v14 = memcmp(*((const void **)v9 + 4), s2, n);
        if ( v14 == 0 )
          v14 = v13;
        if ( v14 < 0 )
          break;
        v94 = v9;
        v9 = *((char **)v9 + 2);
        if ( v9 == nullptr )
          goto LABEL_24;
      }
      v9 = *((char **)v9 + 3);
    }
    while ( v9 != nullptr );
LABEL_24:
    if ( (char *)self + 72 == v94 )
      goto LABEL_30;
    v15 = *(uint32_t *)(*((uint32_t *)v94 + 4) - 12);
    v16 = v15;
    if ( v10 <= v15 )
      v16 = v10;
    v17 = v10 - v15;
    v18 = memcmp(s2, *((const void **)v94 + 4), v16);
    if ( v18 == 0 )
      v18 = v17;
    if ( v18 < 0 )
    {
LABEL_30:
      g4_std::string::construct_copy(v115, &v113);
      v115[1] = nullptr;
      g4_std::Rb_tree_string_pair_string_const_5a9cf3::M_insert_unique(
        (int *)&v112,
        (int *)self + 17,
        (int)(uintptr_t)(v94),
        v115);
      v94 = v112;
      g4_std::string::Destroy(v115);
    }
    *((uint32_t *)v94 + 5) = 0;
    v106 = *((void ***)self + 13);
    v89 = (char *)self + 48;
    v98 = (char *)self + 48;
    if ( v106 != nullptr )
    {
      v19 = *((char **)self + 13);
      v95 = (void *)v113;
      v90 = *((uint32_t *)v113 - 3);
      while ( 1 )
      {
        while ( 1 )
        {
          v20 = *((uint32_t **)v19 + 4);
          v21 = v90;
          v22 = *(v20 - 3);
          if ( v90 > v22 )
            v21 = *(v20 - 3);
          v84 = v21;
          v23 = memcmp(v20, v95, v21);
          if ( v23 == 0 )
            v23 = v22 - v90;
          if ( v23 >= 0 )
            break;
          v19 = *((char **)v19 + 3);
          if ( v19 == nullptr )
            goto LABEL_43;
        }
        v24 = memcmp(v95, v20, v84);
        if ( v24 == 0 )
          v24 = v90 - v22;
        if ( v24 >= 0 )
          break;
        v98 = v19;
        v19 = *((char **)v19 + 2);
        if ( v19 == nullptr )
        {
LABEL_43:
          v89 = v98;
          goto LABEL_44;
        }
      }
      v69 = *((char **)v19 + 3);
      v70 = v90;
      v71 = *((char **)v19 + 2);
      v89 = v98;
      if ( v69 != nullptr )
      {
        v101 = *((char **)v19 + 2);
        v111 = v19;
        do
        {
          while ( 1 )
          {
            v72 = v70;
            v73 = *(uint32_t *)(*((uint32_t *)v69 + 4) - 12);
            if ( v73 <= v70 )
              v72 = *(uint32_t *)(*((uint32_t *)v69 + 4) - 12);
            v74 = memcmp(v95, *((const void **)v69 + 4), v72);
            if ( v74 == 0 )
              v74 = v70 - v73;
            if ( v74 >= 0 )
              break;
            v89 = v69;
            v69 = *((char **)v69 + 2);
            if ( v69 == nullptr )
              goto LABEL_146;
          }
          v69 = *((char **)v69 + 3);
        }
        while ( v69 != nullptr );
LABEL_146:
        v71 = v101;
        v19 = v111;
      }
      v98 = v19;
      if ( v71 != nullptr )
      {
        v75 = v71;
        do
        {
          v76 = v70;
          v77 = *(uint32_t *)(*((uint32_t *)v75 + 4) - 12);
          if ( v77 <= v70 )
            v76 = *(uint32_t *)(*((uint32_t *)v75 + 4) - 12);
          v78 = v77 - v70;
          v79 = memcmp(*((const void **)v75 + 4), v95, v76);
          if ( v79 == 0 )
            v79 = v78;
          if ( v79 >= 0 )
          {
            v98 = v75;
            v75 = *((char **)v75 + 2);
          }
          else
          {
            v75 = *((char **)v75 + 3);
          }
        }
        while ( v75 != nullptr );
      }
    }
LABEL_44:
    if ( *((char **)self + 14) == v98 && v104 == v89 )
    {
      g4_std::Rb_tree_string_pair_string_const_5a9cf3::M_erase(
        (int)(uintptr_t)(self) + 44,
        v106);
      *((uint32_t *)self + 14) = (uint32_t)(uintptr_t)(v104);
      *((uint32_t *)self + 13) = 0;
      *((uint32_t *)self + 15) = (uint32_t)(uintptr_t)(v104);
      *((uint32_t *)self + 16) = 0;
    }
    else if ( v89 != v98 )
    {
      for ( j = v98; ; j = v26 )
      {
        v26 = (char *)sub_19048E0(j);
        v27 = (char *)sub_1904AE0(j, (char *)self + 48);
        g4_std::string::Destroy(v27 + 16);
        opDelete(v27);
        --*((uint32_t *)self + 16);
        if ( v89 == v26 )
          break;
      }
    }
    g4_std::string::Destroy(&v113);
    v102 += 4;
    if ( v108 != v102 )
      continue;
    break;
  }
  v2 = (char *)v117;
  v28 = v118;
  if ( v117 != v118 )
  {
    v29 = (char *)v117;
    do
    {
      s1 = v29;
      v29 += 4;
      g4_std::string::Destroy(s1);
    }
    while ( v29 != v28 );
  }
LABEL_53:
  v30 = nullptr;
  v118 = v2;
  v120 = nullptr;
  v121 = nullptr;
  v122 = nullptr;
  v31 = *((char **)self + 26);
  v105 = (char *)self + 96;
  if ( v31 == (char *)self + 96 )
    goto LABEL_101;
  v32 = (char *)self + 96;
  while ( 2 )
  {
    while ( 2 )
    {
      if ( (int32_t)(*((uint32_t *)v31 + 5) - a2) >= -299 )
      {
LABEL_55:
        v31 = (char *)sub_1904890(v31);
        if ( v32 == v31 )
          goto LABEL_61;
        continue;
      }
      break;
    }
    if ( v122 == v30 )
    {
      v87 = (size_t)v31;
      g4_std::vector_string_86c307::M_insert_aux((int *)&v120, v30, (int)(uintptr_t)(v31 + 16));
      v30 = v121;
      v31 = (char *)v87;
      goto LABEL_55;
    }
    v33 = nullptr;
    if ( v30 != nullptr )
    {
      v85 = (size_t)v31;
      g4_std::string::construct_copy(v30, v31 + 16);
      v33 = v121;
      v31 = (char *)v85;
    }
    v30 = v33 + 4;
    v121 = v33 + 4;
    v31 = (char *)sub_1904890(v31);
    if ( v32 != v31 )
      continue;
    break;
  }
LABEL_61:
  v109 = v30;
  v30 = (char *)v120;
  if ( v120 == v109 )
    goto LABEL_101;
  v103 = (char *)v120;
  while ( 2 )
  {
    g4_std::string::construct_copy(&v114, v103);
    v34 = *((char **)self + 19);
    if ( v34 == nullptr )
    {
      v96 = (char *)self + 72;
      goto LABEL_78;
    }
    v91 = v114;
    v35 = *((uint32_t *)v114 - 3);
    v96 = (char *)self + 72;
    do
    {
      while ( 1 )
      {
        v36 = v35;
        v37 = *(uint32_t *)(*((uint32_t *)v34 + 4) - 12);
        if ( v37 <= v35 )
          v36 = *(uint32_t *)(*((uint32_t *)v34 + 4) - 12);
        v38 = v37 - v35;
        v39 = memcmp(*((const void **)v34 + 4), v91, v36);
        if ( v39 == 0 )
          v39 = v38;
        if ( v39 < 0 )
          break;
        v96 = v34;
        v34 = *((char **)v34 + 2);
        if ( v34 == nullptr )
          goto LABEL_72;
      }
      v34 = *((char **)v34 + 3);
    }
    while ( v34 != nullptr );
LABEL_72:
    if ( (char *)self + 72 == v96 )
      goto LABEL_78;
    v40 = v35;
    v41 = *(uint32_t *)(*((uint32_t *)v96 + 4) - 12);
    if ( v41 <= v35 )
      v40 = *(uint32_t *)(*((uint32_t *)v96 + 4) - 12);
    v42 = v35 - v41;
    v43 = memcmp(v91, *((const void **)v96 + 4), v40);
    if ( v43 == 0 )
      v43 = v42;
    if ( v43 < 0 )
    {
LABEL_78:
      g4_std::string::construct_copy(v116, &v114);
      v116[1] = nullptr;
      g4_std::Rb_tree_string_pair_string_const_5a9cf3::M_insert_unique(
        (int *)&v112,
        (int *)self + 17,
        (int)(uintptr_t)(v96),
        v116);
      v96 = v112;
      g4_std::string::Destroy(v116);
    }
    *((uint32_t *)v96 + 5) = 0;
    v107 = *((void ***)self + 25);
    v92 = (char *)self + 96;
    v99 = (char *)self + 96;
    if ( v107 != nullptr )
    {
      v44 = *((char **)self + 25);
      v97 = (void *)v114;
      v93 = *((uint32_t *)v114 - 3);
      while ( 1 )
      {
        while ( 1 )
        {
          v45 = *((uint32_t **)v44 + 4);
          v46 = v93;
          v47 = *(v45 - 3);
          if ( v47 <= v93 )
            v46 = *(v45 - 3);
          v86 = v46;
          v48 = memcmp(v45, v97, v46);
          if ( v48 == 0 )
            v48 = v47 - v93;
          if ( v48 >= 0 )
            break;
          v44 = *((char **)v44 + 3);
          if ( v44 == nullptr )
            goto LABEL_91;
        }
        v49 = memcmp(v97, v45, v86);
        if ( v49 == 0 )
          v49 = v93 - v47;
        if ( v49 >= 0 )
          break;
        v99 = v44;
        v44 = *((char **)v44 + 2);
        if ( v44 == nullptr )
        {
LABEL_91:
          v92 = v99;
          goto LABEL_92;
        }
      }
      v58 = *((char **)v44 + 3);
      v59 = v93;
      v60 = *((char **)v44 + 2);
      v92 = v99;
      if ( v58 != nullptr )
      {
        v100 = *((char **)v44 + 2);
        v110 = v44;
        do
        {
          while ( 1 )
          {
            v61 = v59;
            v62 = *(uint32_t *)(*((uint32_t *)v58 + 4) - 12);
            if ( v62 <= v59 )
              v61 = *(uint32_t *)(*((uint32_t *)v58 + 4) - 12);
            v63 = memcmp(v97, *((const void **)v58 + 4), v61);
            if ( v63 == 0 )
              v63 = v59 - v62;
            if ( v63 >= 0 )
              break;
            v92 = v58;
            v58 = *((char **)v58 + 2);
            if ( v58 == nullptr )
              goto LABEL_123;
          }
          v58 = *((char **)v58 + 3);
        }
        while ( v58 != nullptr );
LABEL_123:
        v60 = v100;
        v44 = v110;
      }
      v99 = v44;
      if ( v60 != nullptr )
      {
        v64 = v60;
        do
        {
          v65 = *(uint32_t *)(*((uint32_t *)v64 + 4) - 12);
          v66 = v65;
          if ( v59 <= v65 )
            v66 = v59;
          v67 = v65 - v59;
          v68 = memcmp(*((const void **)v64 + 4), v97, v66);
          if ( v68 == 0 )
            v68 = v67;
          if ( v68 >= 0 )
          {
            v99 = v64;
            v64 = *((char **)v64 + 2);
          }
          else
          {
            v64 = *((char **)v64 + 3);
          }
        }
        while ( v64 != nullptr );
      }
    }
LABEL_92:
    if ( *((char **)self + 26) == v99 && v105 == v92 )
    {
      g4_std::Rb_tree_string_pair_string_const_5a9cf3::M_erase(
        (int)(uintptr_t)(self) + 92,
        v107);
      *((uint32_t *)self + 26) = (uint32_t)(uintptr_t)(v105);
      *((uint32_t *)self + 25) = 0;
      *((uint32_t *)self + 27) = (uint32_t)(uintptr_t)(v105);
      *((uint32_t *)self + 28) = 0;
    }
    else if ( v92 != v99 )
    {
      for ( k = v99; ; k = v51 )
      {
        v51 = (char *)sub_19048E0(k);
        v52 = (char *)sub_1904AE0(k, (char *)self + 96);
        g4_std::string::Destroy(v52 + 16);
        opDelete(v52);
        --*((uint32_t *)self + 28);
        if ( v92 == v51 )
          break;
      }
    }
    g4_std::string::Destroy(&v114);
    v103 += 4;
    if ( v109 != v103 )
      continue;
    break;
  }
  v30 = (char *)v120;
  v53 = v121;
  if ( v120 != v121 )
  {
    v54 = (char *)v120;
    do
    {
      s1a = v54;
      v54 += 4;
      g4_std::string::Destroy(s1a);
    }
    while ( v54 != v53 );
  }
LABEL_101:
  v121 = v30;
  if ( *((uint32_t *)self + 16) == 0 )
  {
    g4_std_compat::string_assign((int)(uintptr_t)(self), &unk_1B15112, 0);
    v30 = v121;
  }
  v55 = (char *)v120;
  if ( v30 != v120 )
  {
    do
    {
      s1b = v55;
      v55 += 4;
      g4_std::string::Destroy(s1b);
    }
    while ( v30 != v55 );
    v55 = (char *)v120;
  }
  if ( v55 != nullptr )
    opDelete(v55);
  v56 = v118;
  v57 = (char *)v117;
  if ( v118 != v117 )
  {
    do
    {
      s1c = v57;
      v57 += 4;
      g4_std::string::Destroy(s1c);
    }
    while ( v56 != v57 );
    v57 = (char *)v117;
  }
  if ( v57 != nullptr )
    opDelete(v57);
}


