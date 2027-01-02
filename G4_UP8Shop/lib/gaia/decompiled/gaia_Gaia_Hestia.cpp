#include "Core/Utils/DecompTypes.h"
#include "gaia/GaiaLegacyDecls.h"
#include "gaia_Gaia_Hestia.h"
extern "C" void g4r_1453210(void);
extern "C" void g4r_1453470(void);
extern "C" void g4r_1445780(void);
extern "C" void g4r_1492b70(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_14535f0(void);
extern "C" void g4r_1453ff0(void);
extern "C" void g4r_14546a0(void);
extern "C" void g4r_1491960(void);
extern "C" void g4r_1491fe0(void);
extern "C" void g4r_1492720(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1453ff0(void);
extern "C" void g4r_14546a0(void);
extern "C" void g4r_1491fe0(void);

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hestia::SetSaveConfigFlag  (binary VA: 0x1442db0)
// Original: gaia::Gaia_Hestia::SetSaveConfigFlag
// ----------------------------------------------------------------------------
gaia::Gaia_Hestia::Self * gaia::Gaia_Hestia::SetSaveConfigFlag(gaia::Gaia_Hestia::Self *self, bool a2)
{
  *((uint8_t *)self + 60) = a2;
  return self;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hestia::GetSaveConfigFlag  (binary VA: 0x1442dc0)
// Original: gaia::Gaia_Hestia::GetSaveConfigFlag
// ----------------------------------------------------------------------------
int gaia::Gaia_Hestia::GetSaveConfigFlag(gaia::Gaia_Hestia::Self *self)
{
  return *((uint8_t *)self + 60);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hestia::DecryptConfig  (binary VA: 0x1442dd0)
// Original: gaia::Gaia_Hestia::DecryptConfig
// ----------------------------------------------------------------------------
char * gaia::Gaia_Hestia::DecryptConfig(int a1, int *a2, int a3)
{
  int v3;
  int *s;
  size_t v5;
  size_t n;
  char v7;
  int v8;
  int v9;
  int v10;
  void *v12;
  union { char *s2; char *s2a; char *s2b; char *s2c; };
  alignas(4) char v17;
  uint8_t v18[7];
  int v19;
  alignas(16) char v20[60];

  v3 = 0;
  s = nullptr;
  v5 = a2[1] - *a2;
  if ( v5 != 0 )
  {
    s2 = (char *)(a2[1] - *a2);
    v3 = opNew(v5);
    s = (int *)v3;
    v5 = (size_t)s2;
  }
  n = (size_t)s + v5 - v3;
  s2a = (char *)v5;
  memset(s, 0, n);
  v7 = glwebtools::Codec::DecryptXXTEA(
         (glwebtools::Codec::Self *)*a2,
         (size_t)s2a,
         (glwebtools::Codec::Self *)s,
         s2a,
         (unsigned int)(uintptr_t)(&unk_20C68A0));
  v8 = -3;
  if ( v7 != 0 )
  {
    v9 = *s;
    if ( *s <= n - 4 )
    {
      sub_193A970((int)(uintptr_t)(&v18[3]), (char *)s + v9 + 4, 32, (int)(uintptr_t)(&v17));
      glwebtools::Codec::GenerateMD5((glwebtools::Codec::Self *)s, v9 + 4, (unsigned int)(uintptr_t)(v20));
      v10 = *(uint32_t *)&v18[3];
      if ( strncmp(*(const char **)&v18[3], v20, 0x20u) == 0 )
      {
        sub_193A970((int)(uintptr_t)(&v19), s + 1, v9, (int)(uintptr_t)(v18));
        g4_std::string::assign_str(a3, &v19);
        v12 = (void *)(v19 - 12);
        if ( (uint32_t *)(v19 - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v19 - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v12);
        }
        v10 = *(uint32_t *)&v18[3];
        v8 = 0;
      }
      else
      {
        v8 = -4;
      }
      if ( (uint32_t *)(v10 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v10 - 4), 0xFFFFFFFF) <= 0 )
      {
        s2c = (char *)v8;
        g4_std::string::Rep::M_destroy((void *)(v10 - 12));
        v8 = (int)(uintptr_t)(s2c);
      }
    }
  }
  if ( s != nullptr )
  {
    s2b = (char *)v8;
    opDelete(s);
    return s2b;
  }
  return (char *)v8;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hestia::SaveConfig  (binary VA: 0x1442f90)
// Original: gaia::Gaia_Hestia::SaveConfig
// ----------------------------------------------------------------------------
int gaia::Gaia_Hestia::SaveConfig(int a1, int a2, int a3)
{
  FILE *s;
  void *v4;
  int result;
  size_t v6;
  int v7;
  uint32_t v8[4];

  g4_std::string::construct_from_cstr((int)(uintptr_t)(v8), "wb", (int)(uintptr_t)(&v7));
  s = (FILE *)gaia::IStorageWrapper::OpenFile(a1 + 48, a3, v8);
  v4 = (void *)(v8[0] - 12);
  if ( (uint32_t *)(v8[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v8[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v4);
  }
  if ( s == nullptr )
    return -6;
  v6 = fwrite(*(const void **)a2, 1u, *(uint32_t *)(a2 + 4) - *(uint32_t *)a2, s);
  gaia::IStorageWrapper::CloseFile(a1 + 48, s);
  result = -6;
  if ( v6 == *(uint32_t *)(a2 + 4) - *(uint32_t *)a2 )
    return 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hestia::ConvertTimeStringToSec  (binary VA: 0x1443090)
// Original: gaia::Gaia_Hestia::ConvertTimeStringToSec
// ----------------------------------------------------------------------------
int gaia::Gaia_Hestia::ConvertTimeStringToSec(int a1, int *a2)
{
  int v2;
  int result;
  struct tm *v4;
  time_t v5;
  struct tm *v6;
  int v7;
  alignas(16) time_t timer;
  struct tm tp;

  v2 = *a2;
  result = -1;
  if ( *(uint32_t *)(*a2 - 12) != 0 )
  {
    memset(&tp, 0, sizeof(tp));
    strptime((const char *)(uintptr_t)v2, "%Y-%m-%d %H:%M:%SZ", &tp);
    time(&timer);
    v4 = localtime(&timer);
    v5 = mktime(v4);
    v6 = (struct tm *)gaia::utils::gmtimeMx((gaia::utils::Self *)&timer);
    v7 = v5 - mktime(v6);
    return v7 + mktime(&tp);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hestia::GetTimeString  (binary VA: 0x1443140)
// Original: gaia::Gaia_Hestia::GetTimeString
// ----------------------------------------------------------------------------
int gaia::Gaia_Hestia::GetTimeString(int a1, int a2, int a3)
{
  struct tm *v3;
  time_t v4;
  struct tm *v5;
  struct tm *v6;
  int v7;
  int tm_mon;
  size_t v9;
  signed int tm_mday;
  signed int tm_hour;
  signed int tm_min;
  size_t tm_sec;
  time_t timer;
  time_t v16;
  char s[20];
  char dest[49];

  time(&timer);
  v3 = localtime(&timer);
  v4 = mktime(v3);
  v5 = gmtime(&timer);
  v16 = a2 - (v4 - mktime(v5));
  v6 = localtime(&v16);
  v6->tm_yday = -1;
  v6->tm_isdst = -1;
  v7 = v6->tm_year + 1900;
  dest[0] = 0;
  sprintf(s, "%d-", v7);
  strcat(dest, s);
  tm_mon = v6->tm_mon;
  if ( tm_mon <= 8 )
    sprintf(s, "0%d-", tm_mon + 1);
  else
    sprintf(s, "%d-", tm_mon + 1);
  strcat(dest, s);
  tm_mday = v6->tm_mday;
  if ( tm_mday <= 9 )
    sprintf(s, "0%d ", tm_mday);
  else
    sprintf(s, "%d ", tm_mday);
  strcat(dest, s);
  tm_hour = v6->tm_hour;
  if ( tm_hour <= 9 )
    sprintf(s, "0%d:", tm_hour);
  else
    sprintf(s, "%d:", tm_hour);
  strcat(dest, s);
  tm_min = v6->tm_min;
  if ( tm_min <= 9 )
    sprintf(s, "0%d:", tm_min);
  else
    sprintf(s, "%d:", tm_min);
  strcat(dest, s);
  tm_sec = v6->tm_sec;
  if ( v6->tm_sec > 9 )
    sprintf(s, "%dZ", tm_sec);
  else
    sprintf(s, "0%dZ", tm_sec);
  strcat(dest, s);
  sub_1939D80(a3, 0x14u, 0);
  v9 = strlen(dest);
  return (int)(uintptr_t)(g4_std_compat::string_assign(a3, dest, v9));
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hestia::SetAccountToUse  (binary VA: 0x14433a0)
// Original: gaia::Gaia_Hestia::SetAccountToUse
// ----------------------------------------------------------------------------
int gaia::Gaia_Hestia::SetAccountToUse(int a1, int a2)
{
  *(uint32_t *)(a1 + 56) = a2;
  return 0;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hestia::UpdateCRMLanguage  (binary VA: 0x14433b0)
// Original: gaia::Gaia_Hestia::UpdateCRMLanguage
// ----------------------------------------------------------------------------
int gaia::Gaia_Hestia::UpdateCRMLanguage(int a1, int a2)
{
  return (int)(uintptr_t)(g4_std::string::assign_str(a1 + 52, a2));
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hestia::Construct  (binary VA: 0x1443450)
// Original: gaia::Gaia_Hestia::Gaia_Hestia
// ----------------------------------------------------------------------------
gaia::Gaia_Hestia::Self * gaia::Gaia_Hestia::Construct(gaia::Gaia_Hestia::Self *self)
{
  gaia::defaultCRMConfig::Self *v1;
  gaia::Gaia_Hestia::Self *result;
  int v3[7];

  *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)((char *)self + 8);
  *((uint32_t *)self + 5) = (uint32_t)(uintptr_t)((char *)self + 8);
  *((uint32_t *)self + 2) = 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2095A78);
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 6) = 0;
  glwebtools::Mutex::Construct((gaia::Gaia_Hestia::Self *)((char *)self + 40));
  *((uint32_t *)self + 12) = (uint32_t)(uintptr_t)(&off_2095EA8);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(self) + 52, (char *)&unk_1B15112, (int)(uintptr_t)(v3));
  *((uint32_t *)self + 19) = (uint32_t)(uintptr_t)((char *)self + 68);
  *((uint32_t *)self + 20) = (uint32_t)(uintptr_t)((char *)self + 68);
  *((uint32_t *)self + 14) = 19;
  *((uint8_t *)self + 60) = 1;
  *((uint8_t *)self + 61) = 1;
  *((uint32_t *)self + 17) = 0;
  *((uint32_t *)self + 18) = 0;
  *((uint32_t *)self + 21) = 0;
  *((uint8_t *)self + 88) = 0;
  *((uint32_t *)self + 24) = 0;
  *((uint32_t *)self + 26) = 19;
  *((uint32_t *)self + 27) = (uint32_t)(uintptr_t)(&dword_213B814);
  g4_std_compat::string_assign((int)(uintptr_t)(self) + 108, "en", 2u);
  *((uint32_t *)self + 33) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 28) = 0;
  *((uint32_t *)self + 29) = 0;
  *((uint32_t *)self + 30) = 0;
  *((uint32_t *)self + 31) = 0;
  g4_std_compat::string_assign((int)(uintptr_t)(self) + 132, &unk_1B15112, 0);
  *((uint32_t *)self + 36) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint8_t *)self + 136) = 0;
  *((uint8_t *)self + 137) = 0;
  *((uint8_t *)self + 138) = 0;
  *((uint8_t *)self + 139) = 0;
  g4_std_compat::string_assign((int)(uintptr_t)(self) + 144, &unk_1B15112, 0);
  *((uint8_t *)self + 148) = 0;
  *((uint8_t *)self + 153) = 0;
  *((uint8_t *)self + 149) = 0;
  *((uint8_t *)self + 150) = 0;
  *((uint8_t *)self + 151) = 0;
  *((uint8_t *)self + 152) = 0;
  *((uint32_t *)self + 39) = -1;
  *((uint32_t *)self + 40) = -1;
  v1 = (gaia::defaultCRMConfig::Self *)opNew(8u);
  result = (gaia::Gaia_Hestia::Self *)(gaia::defaultCRMConfig::defaultCRMConfig(v1));
  *((uint32_t *)self + 32) = (uint32_t)(uintptr_t)(v1);
  return result;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hestia::IAPRefreshCB  (binary VA: 0x1444b70)
// Original: gaia::Gaia_Hestia::IAPRefreshCB
// ----------------------------------------------------------------------------
int gaia::Gaia_Hestia::IAPRefreshCB(gaia::Gaia_Hestia::Self *self)
{
  int result;
  void (*v2)(int);
  int v3;
  uint8_t *v4;
  void (*v5)(int);
  int v6;
  uint8_t *v7;
  int v8;
  int v9;
  int v10;
  int Instance;

  if ( *(uint32_t *)(*(uint32_t *)(gaia::Gaia::GetInstance() + 588) + 160) == 1 )
  {
    if ( *(uint32_t *)(*(uint32_t *)(gaia::Gaia::GetInstance() + 588) + 156) == 1 )
    {
      *(uint8_t *)(*(uint32_t *)(gaia::Gaia::GetInstance() + 588) + 152) = (uint8_t)(uintptr_t)self;
      if ( (uint8_t)(uintptr_t)self != 0 )
      {
        *(uint8_t *)(*(uint32_t *)(gaia::Gaia::GetInstance() + 588) + 152) = 1;
      }
      else
      {
        *(uint8_t *)(*(uint32_t *)(gaia::Gaia::GetInstance() + 588) + 148) = 1;
        Instance = gaia::Gaia::GetInstance();
        g4_std::string::append(*(uint32_t *)(Instance + 588) + 144, "Failed to refresh IAP with default config", 0x29u);
        *(uint8_t *)(*(uint32_t *)(gaia::Gaia::GetInstance() + 588) + 152) = 0;
      }
    }
    if ( *(uint32_t *)(*(uint32_t *)(gaia::Gaia::GetInstance() + 588) + 156) == 2 )
    {
      *(uint8_t *)(*(uint32_t *)(gaia::Gaia::GetInstance() + 588) + 152) = (uint8_t)(uintptr_t)self;
      if ( (uint8_t)(uintptr_t)self != 0 )
      {
        *(uint8_t *)(*(uint32_t *)(gaia::Gaia::GetInstance() + 588) + 152) = 1;
      }
      else
      {
        *(uint8_t *)(*(uint32_t *)(gaia::Gaia::GetInstance() + 588) + 148) = 1;
        v10 = gaia::Gaia::GetInstance();
        g4_std::string::append(*(uint32_t *)(v10 + 588) + 144, "Failed to refresh IAP with cached config", 0x28u);
        *(uint8_t *)(*(uint32_t *)(gaia::Gaia::GetInstance() + 588) + 152) = 0;
      }
    }
    v5 = *(void (**)(int))(*(uint32_t *)(gaia::Gaia::GetInstance() + 588) + 32);
    v6 = gaia::Gaia::GetInstance();
    v5(*(uint32_t *)(v6 + 588) + 140);
    v7 = *(uint8_t **)(gaia::Gaia::GetInstance() + 588);
    g4_std_compat::string_assign((int)(uintptr_t)(v7 + 144), &unk_1B15112, 0);
    v7[148] = 0;
    v7[153] = 0;
    v7[149] = 0;
    v7[150] = 0;
    v7[151] = 0;
    v7[152] = 0;
  }
  result = *(uint32_t *)(gaia::Gaia::GetInstance() + 588);
  if ( *(uint32_t *)(result + 160) == 2 )
  {
    if ( *(uint32_t *)(*(uint32_t *)(gaia::Gaia::GetInstance() + 588) + 156) == 1 )
    {
      *(uint8_t *)(*(uint32_t *)(gaia::Gaia::GetInstance() + 588) + 139) = (uint8_t)(uintptr_t)self;
      if ( (uint8_t)(uintptr_t)self != 0 )
      {
        *(uint8_t *)(*(uint32_t *)(gaia::Gaia::GetInstance() + 588) + 139) = 1;
      }
      else
      {
        *(uint8_t *)(*(uint32_t *)(gaia::Gaia::GetInstance() + 588) + 136) = 1;
        v8 = gaia::Gaia::GetInstance();
        g4_std::string::append(*(uint32_t *)(v8 + 588) + 132, "Failed to refresh IAP with default config", 0x29u);
        *(uint8_t *)(*(uint32_t *)(gaia::Gaia::GetInstance() + 588) + 139) = 0;
      }
    }
    if ( *(uint32_t *)(*(uint32_t *)(gaia::Gaia::GetInstance() + 588) + 156) == 2 )
    {
      *(uint8_t *)(*(uint32_t *)(gaia::Gaia::GetInstance() + 588) + 139) = (uint8_t)(uintptr_t)self;
      if ( (uint8_t)(uintptr_t)self != 0 )
      {
        *(uint8_t *)(*(uint32_t *)(gaia::Gaia::GetInstance() + 588) + 139) = 1;
      }
      else
      {
        *(uint8_t *)(*(uint32_t *)(gaia::Gaia::GetInstance() + 588) + 136) = 1;
        v9 = gaia::Gaia::GetInstance();
        g4_std::string::append(*(uint32_t *)(v9 + 588) + 132, "Failed to refresh IAP with cached config", 0x28u);
        *(uint8_t *)(*(uint32_t *)(gaia::Gaia::GetInstance() + 588) + 139) = 0;
      }
    }
    v2 = *(void (**)(int))(*(uint32_t *)(gaia::Gaia::GetInstance() + 588) + 36);
    v3 = gaia::Gaia::GetInstance();
    v2(*(uint32_t *)(v3 + 588) + 132);
    v4 = *(uint8_t **)(gaia::Gaia::GetInstance() + 588);
    result = (int)(uintptr_t)(g4_std_compat::string_assign((int)(uintptr_t)(v4 + 132), &unk_1B15112, 0));
    v4[136] = 0;
    v4[137] = 0;
    v4[138] = 0;
    v4[139] = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hestia::DispatchDefaultConfig  (binary VA: 0x1444f40)
// Original: gaia::Gaia_Hestia::DispatchDefaultConfig
// ----------------------------------------------------------------------------
int gaia::Gaia_Hestia::DispatchDefaultConfig(int a1, int a2, char a3, int a4, int a5)
{
  oi::OfflineStore::Self *v5;
  int v6;
  gaia::CrmManager::Self *v7;
  void (*v8)(int);
  int v9;
  void *v10;
  uint32_t *v12;
  int Instance;
  union { char *s; oi::OfflineStore::Self *sa; gaia::ThreadManager::Self *sb; };
  union {
    alignas(16) uint8_t _g4_raw[12];
    struct { uint8_t _p[6]; uint16_t _m[3]; } _s0;
  } _g4_u0;
  uint16_t (&v17)[3] = _g4_u0._s0._m;
  alignas(4) char v18[32];

  if ( a3 != 0 )
  {
    v12 = (uint32_t *)opNew(0x44u);
    *v12 = a5;
    v12[1] = a4;
    v12[2] = 6505;
    Json::Value::Construct((int)(uintptr_t)(v12 + 3), nullptr);
    v12[7] = 0;
    v12[8] = 0;
    Json::Value::Construct((int)(uintptr_t)(v12 + 9), nullptr);
    v12[13] = 0;
    v12[14] = 0;
    v12[15] = a1 + 104;
    v12[16] = a2;
    Instance = (int)(uintptr_t)(gaia::ThreadManager::GetInstance(sb));
    gaia::ThreadManager::pushTask((int)(uintptr_t)(Instance), (int)(uintptr_t)(v12));
    return 0;
  }
  else
  {
    *(uint32_t *)(a1 + 36) = a2;
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v17[1]), (char *)&unk_1B15112, (int)(uintptr_t)(v17));
    gaia::defaultCRMConfig::GetOfflineItemsConfig(*(uint32_t *)(a1 + 128), (int)(uintptr_t)(&v17[1]));
    v5 = (oi::OfflineStore::Self *)oi::OfflineStore::GetInstance(sa);
    v6 = oi::OfflineStore::Refresh(v5, (int)(uintptr_t)(&v17[1]));
    if ( v6 != 0 )
    {
      *(uint8_t *)(a1 + 136) = 1;
      g4_std::string::append(a1 + 132, "Failed to refresh offline items with cached config, error: ", 0x3Bu);
      sprintf(v18, "%d\n", v6);
      g4_std::string::append(a1 + 132, v18, strlen(v18));
      *(uint8_t *)(a1 + 137) = 0;
    }
    else
    {
      *(uint8_t *)(a1 + 137) = 1;
    }
    v7 = (gaia::CrmManager::Self *)gaia::CrmManager::GetInstance((gaia::CrmManager::Self *)s);
    gaia::CrmManager::ResetCrmManager((void **)v7);
    v8 = *(void (**)(int))(a1 + 36);
    v9 = gaia::Gaia::GetInstance();
    v8(*(uint32_t *)(v9 + 588) + 132);
    v10 = (void *)(*(uint32_t *)&v17[1] - 12);
    if ( (uint32_t *)(*(uint32_t *)&v17[1] - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)&v17[1] - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v10);
    }
  }
  return v6;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hestia::GetFeedEtag  (binary VA: 0x1445160)
// Original: gaia::Gaia_Hestia::GetFeedEtag
// ----------------------------------------------------------------------------
int gaia::Gaia_Hestia::GetFeedEtag(int a1, int a2)
{
  int Instance;

  Instance = gaia::Gaia::GetInstance();
  return gaia::Hestia::GetFeedEtag(*(uint32_t *)(Instance + 52), a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hestia::CancelRequest  (binary VA: 0x1445780)
// Original: gaia::Gaia_Hestia::CancelRequest
// ----------------------------------------------------------------------------
int gaia::Gaia_Hestia::CancelRequest(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1445780)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hestia::GetHestiaStatus  (binary VA: 0x1451540)
// Original: gaia::Gaia_Hestia::GetHestiaStatus
// ----------------------------------------------------------------------------
int gaia::Gaia_Hestia::GetHestiaStatus(gaia::Gaia_Hestia::Self *self)
{
  glwebtools::Mutex::Self *v1;
  int ServiceUrl;
  int Instance;
  gaia::BaseServiceManager::Self *v5;
  glwebtools::Mutex::Self *v6;
  int v7;
  uint8_t v8_alloc;
  alignas(4) uint32_t v8_str;

  v1 = (glwebtools::Mutex::Self *)(gaia::Gaia::GetInstance() + 496);
  glwebtools::Mutex::Lock(v1);
  ServiceUrl = 0;
  if ( *(uint32_t *)(gaia::Gaia::GetInstance() + 52) == 0 )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v8_str), (char *)&unk_1B15112, (int)(uintptr_t)(&v8_alloc));
    Instance = gaia::Gaia::GetInstance();
    ServiceUrl = gaia::Gaia::GetServiceUrl(Instance, "config", (int)(uintptr_t)(&v8_str), 0, 0, 0);
    v6 = (glwebtools::Mutex::Self *)((gaia::Gaia_Hestia::Self *)((char *)self + 40));
    glwebtools::Mutex::Lock((gaia::Gaia_Hestia::Self *)((char *)self + 40));
    if ( ServiceUrl != 0
      || (v7 = gaia::Gaia::GetInstance(),
          v5 = (gaia::BaseServiceManager::Self *)opNew(0xA0u),
          gaia::Hestia::Construct(v5, (int)(uintptr_t)(&v8_str), v7 + 240),
          *(uint32_t *)(gaia::Gaia::GetInstance() + 52) = (uint32_t)(uintptr_t)(v5),
          *(uint32_t *)(gaia::Gaia::GetInstance() + 52) == 0) )
    {
      ServiceUrl = -1;
      glwebtools::Mutex::Unlock(v6);
      g4_std::string::Destroy(&v8_str);
    }
    else
    {
      glwebtools::Mutex::Unlock(v6);
      g4_std::string::Destroy(&v8_str);
    }
  }
  glwebtools::Mutex::Unlock(v1);
  return ServiceUrl;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hestia::Destroy  (binary VA: 0x1453090)
// Original: gaia::Gaia_Hestia::~Gaia_Hestia
// ----------------------------------------------------------------------------
void gaia::Gaia_Hestia::Destroy(gaia::Gaia_Hestia::Self *self)
{
  gaia::defaultCRMConfig::Self *v1;
  int v2;
  int v3;
  int v4;
  int v5;

  v1 = *((gaia::defaultCRMConfig::Self **)self + 32);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2095A78);
  if ( v1 != nullptr )
  {
    gaia::defaultCRMConfig::Destroy(v1);
    opDelete(v1);
  }
  v2 = *((uint32_t *)self + 36);
  if ( (uint32_t *)(v2 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v2 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v2 - 12));
  }
  v3 = *((uint32_t *)self + 33);
  if ( (uint32_t *)(v3 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v3 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v3 - 12));
  }
  v4 = *((uint32_t *)self + 27);
  if ( (uint32_t *)(v4 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v4 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v4 - 12));
  }
  g4_std::Rb_tree_unsigned_long_pair_unsig_4fe1b0::M_erase(
    (int)(uintptr_t)(self) + 64,
    *((void **)self + 18));
  v5 = *((uint32_t *)self + 13);
  if ( (uint32_t *)(v5 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v5 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v5 - 12));
  }
  glwebtools::Mutex::Destroy((gaia::Gaia_Hestia::Self *)((char *)self + 40));
  gaia::GaiaSimpleEventDispatcher_string_4c037c::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hestia::Destroy_ea14531d0  (binary VA: 0x14531d0)
// Original: gaia::Gaia_Hestia::~Gaia_Hestia
// ----------------------------------------------------------------------------
void gaia::Gaia_Hestia::Destroy_ea14531d0(gaia::Gaia_Hestia::Self *self)
{
  gaia::Gaia_Hestia::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hestia::GetCurrentConfig  (binary VA: 0x1453210)
// Original: gaia::Gaia_Hestia::GetCurrentConfig
// ----------------------------------------------------------------------------
int gaia::Gaia_Hestia::GetCurrentConfig(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1453210)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hestia::EncryptConfig  (binary VA: 0x1453470)
// Original: gaia::Gaia_Hestia::EncryptConfig
// ----------------------------------------------------------------------------
unsigned int gaia::Gaia_Hestia::EncryptConfig(int a1, const void **a2, glwebtools::Codec::Self **a3)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1453470)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hestia::SaveConfigTable  (binary VA: 0x14535f0)
// Original: gaia::Gaia_Hestia::SaveConfigTable
// ----------------------------------------------------------------------------
unsigned int gaia::Gaia_Hestia::SaveConfigTable(long double a1, gaia::Gaia_Hestia::Self *self)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_14535f0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hestia::InvalidateConfigsStartingFrom  (binary VA: 0x1453ca0)
// Original: gaia::Gaia_Hestia::InvalidateConfigsStartingFrom
// ----------------------------------------------------------------------------
unsigned int gaia::Gaia_Hestia::InvalidateConfigsStartingFrom(long double a1, gaia::Gaia_Hestia::Self *self, int a3)
{
  char **v3;
  void *v4;
  char *v5;
  uint32_t *v6;
  int v7;
  int v8;
  int v10;
  char **v11;
  int v12;
  char **v13;
  union { uint32_t *v14; uint32_t *v15; };
  char *v16;
  alignas(8) int v17;
  int v18[8];

  v3 = *((char ***)self + 19);
  if ( (unsigned int)a3 < *((uint32_t *)self + 21) )
  {
    if ( a3 <= 0 )
    {
      if ( a3 != 0 )
      {
        v12 = a3 + 1;
        v13 = *((char ***)self + 19);
        do
        {
          ++v12;
          v13 = (char **)sub_19048F0(v13);
        }
        while ( v12 != 1 );
        v3 = v13;
      }
    }
    else
    {
      v10 = a3 - 1;
      v11 = *((char ***)self + 19);
      do
      {
        --v10;
        v11 = (char **)sub_1904890(v11);
      }
      while ( v10 != -1 );
      v3 = v11;
    }
  }
  v16 = (char *)self + 68;
  if ( (char **)((char *)self + 68) != v3 )
  {
    while ( 1 )
    {
      g4_std::string::construct_from_cstr((int)(uintptr_t)(v18), v3[5], (int)(uintptr_t)(&v17));
      gaia::IStorageWrapper::Remove((char *)self + 48, v18);
      v4 = (void *)(v18[0] - 12);
      if ( (uint32_t *)(v18[0] - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v18[0] - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v4);
      }
      v5 = (char *)sub_1904890(v3);
      v6 = (uint32_t *)sub_1904AE0(v3, v16);
      v7 = v6[6];
      if ( (uint32_t *)(v7 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v7 - 4), 0xFFFFFFFF) <= 0 )
      {
        v15 = v6;
        g4_std::string::Rep::M_destroy((void *)(v7 - 12));
        v6 = v15;
      }
      v8 = v6[5];
      if ( (uint32_t *)(v8 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v8 - 4), 0xFFFFFFFF) <= 0 )
      {
        v14 = v6;
        g4_std::string::Rep::M_destroy((void *)(v8 - 12));
        v6 = v14;
      }
      opDelete(v6);
      --*((uint32_t *)self + 21);
      if ( v5 == v16 )
        break;
      v3 = (char **)v5;
    }
  }
  return gaia::Gaia_Hestia::SaveConfigTable(a1, self);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hestia::InvalidateAllCRMConfigs  (binary VA: 0x1453e70)
// Original: gaia::Gaia_Hestia::InvalidateAllCRMConfigs
// ----------------------------------------------------------------------------
unsigned int gaia::Gaia_Hestia::InvalidateAllCRMConfigs(long double a1, gaia::Gaia_Hestia::Self *self)
{
  return gaia::Gaia_Hestia::InvalidateConfigsStartingFrom(a1, self, 0);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hestia::DeleteExpiredConfigs  (binary VA: 0x1453ea0)
// Original: gaia::Gaia_Hestia::DeleteExpiredConfigs
// ----------------------------------------------------------------------------
int gaia::Gaia_Hestia::DeleteExpiredConfigs(long double a1, gaia::Gaia_Hestia::Self *self)
{
  int Instance;
  unsigned int TimeStamp;
  char *v4;
  char *v5;
  uint32_t *v6;
  int v7;
  int v8;
  char *v10;
  uint32_t *v11;
  uint32_t *v12;
  char *v13;

  Instance = gaia::Gaia::GetInstance();
  TimeStamp = gaia::BaseServiceManager::GetTimeStamp(*(gaia::BaseServiceManager::Self **)(Instance + 52));
  v4 = *((char **)self + 19);
  v5 = (char *)self + 68;
  while ( v5 != v4 )
  {
    while ( TimeStamp > *((uint32_t *)v4 + 4) && *((uint32_t *)self + 21) > 1u )
    {
      v10 = v4;
      gaia::IStorageWrapper::Remove((char *)self + 48, v4 + 20);
      v13 = (char *)sub_1904890(v10);
      v6 = (uint32_t *)sub_1904AE0(v10, (char *)self + 68);
      v7 = v6[6];
      if ( (uint32_t *)(v7 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v7 - 4), 0xFFFFFFFF) <= 0 )
      {
        v11 = v6;
        g4_std::string::Rep::M_destroy((void *)(v7 - 12));
        v6 = v11;
      }
      v8 = v6[5];
      if ( (uint32_t *)(v8 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v8 - 4), 0xFFFFFFFF) <= 0 )
      {
        v12 = v6;
        g4_std::string::Rep::M_destroy((void *)(v8 - 12));
        v6 = v12;
      }
      opDelete(v6);
      v4 = v13;
      --*((uint32_t *)self + 21);
      if ( v5 == v13 )
        goto LABEL_8;
    }
    v4 = (char *)sub_1904890(v4);
  }
LABEL_8:
  gaia::Gaia_Hestia::SaveConfigTable(a1, self);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hestia::storeNewConfig  (binary VA: 0x1453ff0)
// Original: gaia::Gaia_Hestia::storeNewConfig
// ----------------------------------------------------------------------------
int gaia::Gaia_Hestia::storeNewConfig(long double a1, gaia::Gaia_Hestia::Self *a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1453ff0)((uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hestia::LoadConfigTable  (binary VA: 0x14546a0)
// Original: gaia::Gaia_Hestia::LoadConfigTable
// ----------------------------------------------------------------------------
int gaia::Gaia_Hestia::LoadConfigTable(gaia::Gaia_Hestia::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_14546a0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hestia::InitializeLocalData  (binary VA: 0x1454f80)
// Original: gaia::Gaia_Hestia::InitializeLocalData
// ----------------------------------------------------------------------------
unsigned int gaia::Gaia_Hestia::InitializeLocalData(gaia::Gaia_Hestia::Self *self)
{
  unsigned int result;
  int ConfigTable;

  result = 0;
  if ( *((uint8_t *)self + 88) == 0 )
  {
    ConfigTable = gaia::Gaia_Hestia::LoadConfigTable(self);
    *((uint8_t *)self + 88) = ConfigTable == 0;
    return ConfigTable != 0 ? 0xFFFFFFF2 : 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hestia::GetNumberOfStoredConfigs  (binary VA: 0x1454fd0)
// Original: gaia::Gaia_Hestia::GetNumberOfStoredConfigs
// ----------------------------------------------------------------------------
int gaia::Gaia_Hestia::GetNumberOfStoredConfigs(gaia::Gaia_Hestia::Self *self)
{
  int v1;
  unsigned int v2;

  v1 = -11;
  if ( *((uint8_t *)self + 61) != 0 )
  {
    v2 = gaia::Gaia_Hestia::InitializeLocalData(self);
    v1 = 0;
    if ( v2 == 0 )
      return *((uint32_t *)self + 21);
  }
  return v1;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hestia::GetCurrentExpiryDate  (binary VA: 0x1455020)
// Original: gaia::Gaia_Hestia::GetCurrentExpiryDate
// ----------------------------------------------------------------------------
int gaia::Gaia_Hestia::GetCurrentExpiryDate(gaia::Gaia_Hestia::Self *a1, int a2)
{
  int v2;
  int NumberOfStoredConfigs;

  v2 = -11;
  if ( *((uint8_t *)a1 + 61) != 0 )
  {
    NumberOfStoredConfigs = gaia::Gaia_Hestia::GetNumberOfStoredConfigs(a1);
    v2 = -12;
    if ( NumberOfStoredConfigs > 0 )
    {
      gaia::Gaia_Hestia::GetTimeString((int)(uintptr_t)(a1), *(uint32_t *)(*((uint32_t *)a1 + 19) + 16), a2);
      return 0;
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hestia::StartAndAuthorizeHestia  (binary VA: 0x1491900)
// Original: gaia::Gaia_Hestia::StartAndAuthorizeHestia
// ----------------------------------------------------------------------------
int gaia::Gaia_Hestia::StartAndAuthorizeHestia(gaia::Gaia::Self *a1, int a2, uint32_t *a3)
{
  int result;
  int Instance;

  result = gaia::Gaia_Hestia::GetHestiaStatus((gaia::Gaia_Hestia::Self *)(a1));
  if ( result == 0 )
  {
    Instance = gaia::Gaia::GetInstance();
    return gaia::Gaia::Authorize(Instance, a3, a2, 0, 0, 0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hestia::GetClustersByUser  (binary VA: 0x1491960)
// Original: gaia::Gaia_Hestia::GetClustersByUser
// ----------------------------------------------------------------------------
int gaia::Gaia_Hestia::GetClustersByUser(gaia::Gaia::Self *a1, int a2, uint32_t *a3, int a4, char a5, int a6, int a7)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1491960)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hestia::GetClusters  (binary VA: 0x1491cd0)
// Original: gaia::Gaia_Hestia::GetClusters
// ----------------------------------------------------------------------------
int gaia::Gaia_Hestia::GetClusters(gaia::Gaia::Self *a1, int a2, int a3, char a4, int a5, int a6)
{
  int result;
  void *v7;
  void *v8;
  int v9;
  int v10;
  int v11;
  uint32_t *v12;
  Json::Value::Self *v13;
  int Instance;
  gaia::ThreadManager::Self *ptr;
  int v16;
  int Clusters;
  int v18;
  int v19;
  int v20;
  uint8_t v21_alloc;
  alignas(4) int v22;
  alignas(4) int v23;
  alignas(4) int v24;
  alignas(4) int v25;
  alignas(4) char *v26;
  alignas(4) int v27;
  alignas(4) uint8_t v28[4];
  alignas(8) uint8_t v29[28];

  if ( a4 != 0 )
  {
    v12 = (uint32_t *)opNew(0x44u);
    *v12 = a6;
    v12[1] = a5;
    v12[2] = 6506;
    Json::Value::Construct((int)(uintptr_t)(v12 + 3), nullptr);
    v12[7] = 0;
    v12[8] = 0;
    Json::Value::Construct((int)(uintptr_t)(v12 + 9), nullptr);
    v12[13] = 0;
    v12[14] = 0;
    v12[15] = 0;
    v12[16] = 0;
    Json::Value::Construct((Json::Value::Self *)v29, a2);
    v13 = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)(v12 + 3), (char *)("accountType"));
    Json::Value::opAssign(v13, (const Json::Value::Self *)v29);
    Json::Value::Destroy((Json::Value::Self *)v29);
    v12[7] = a3;
    Instance = (int)(uintptr_t)(gaia::ThreadManager::GetInstance(ptr));
    return gaia::ThreadManager::pushTask((int)(uintptr_t)(Instance), (int)(uintptr_t)(v12));
  }
  else
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v23), "config", (int)(uintptr_t)(&v21_alloc));
    result = gaia::Gaia_Hestia::StartAndAuthorizeHestia(a1, a2, (uint32_t *)(&v23));
    v7 = (void *)(v23 - 12);
    if ( (uint32_t *)(v23 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v23 - 4), 0xFFFFFFFF) <= 0 )
    {
      v19 = result;
      g4_std::string::Rep::M_destroy(v7);
      result = v19;
    }
    if ( result == 0 )
    {
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v24), "storage", (int)(uintptr_t)(&v22));
      result = gaia::Gaia_Hestia::StartAndAuthorizeHestia(a1, a2, (uint32_t *)(&v24));
      v8 = (void *)(v24 - 12);
      if ( (uint32_t *)(v24 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v24 - 4), 0xFFFFFFFF) <= 0 )
      {
        v20 = result;
        g4_std::string::Rep::M_destroy(v8);
        result = v20;
      }
      if ( result == 0 )
      {
        g4_std::string::construct_from_cstr((int)(uintptr_t)(&v25), "config_structure", (int)(uintptr_t)(&v22) + 1);
        v16 = gaia::Gaia_Hestia::StartAndAuthorizeHestia(a1, a2, (uint32_t *)(&v25));
        g4_std::string::Destroy(&v25);
        result = v16;
        if ( v16 == 0 )
        {
          v26 = nullptr;
          v27 = 0;
          v9 = gaia::Gaia::GetInstance();
          gaia::Gaia::GetJanusToken((int)(uintptr_t)(v28), v9, a2);
          v10 = gaia::Gaia::GetInstance();
          Clusters = gaia::Hestia::GetClusters(*(uint32_t *)(v10 + 52), &v26, &v27, v28, nullptr);
          g4_std::string::Destroy(v28);
          v11 = Clusters;
          if ( Clusters == 0 )
            v11 = gaia::BaseServiceManager::ParseMessages(v26, v27, a3, 28);
          v18 = v11;
          free(v26);
          return v18;
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hestia::GetClientConfig  (binary VA: 0x1491fe0)
// Original: gaia::Gaia_Hestia::GetClientConfig
// ----------------------------------------------------------------------------
Json::Value::Self * gaia::Gaia_Hestia::GetClientConfig(gaia::Gaia_Hestia::Self *self, gaia::GaiaRequest::Self *a2)
{
  return (Json::Value::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1491fe0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hestia::GetClientConfig  (binary VA: 0x1492720)
// Original: gaia::Gaia_Hestia::GetClientConfig
// ----------------------------------------------------------------------------
int gaia::Gaia_Hestia::GetClientConfig(gaia::Gaia::Self *a1, int a2, uint32_t *a3, int a4, uint32_t *a5, uint32_t *a6, uint32_t *a7, uint32_t *a8, char a9, int a10, int a11)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1492720)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)(uintptr_t)a7, (uint32_t)(uintptr_t)a8, (uint32_t)a9, (uint32_t)a10, (uint32_t)a11);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hestia::RefreshConfigs  (binary VA: 0x1492b70)
// Original: gaia::Gaia_Hestia::RefreshConfigs
// ----------------------------------------------------------------------------
int gaia::Gaia_Hestia::RefreshConfigs(long double a1, gaia::Gaia_Hestia::Self *a2, int a3, int a4, char a5, int a6, int a7)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1492b70)((uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hestia::DispatchCurrentConfig  (binary VA: 0x149b640)
// Original: gaia::Gaia_Hestia::DispatchCurrentConfig
// ----------------------------------------------------------------------------
int gaia::Gaia_Hestia::DispatchCurrentConfig(gaia::Gaia_Hestia::Self *a1, int a2, char a3, int a4, int a5)
{
  int NumberOfStoredConfigs;
  int CurrentConfig;
  void *v7;
  uint32_t *v9;
  int Instance;
  unsigned int v11;
  oi::OfflineStore::Self *v12;
  gaia::CrmManager::Self *v13;
  gaia::CrmManager::Self *v14;
  char *v15;
  int v16;
  unsigned int v17;
  gaia::GaiaSimpleEventDispatcher<Json::Value::Self> *v18;
  gaia::GaiaSimpleEventDispatcher<Json::Value::Self> *v19;
  gaia::GaiaSimpleEventDispatcher<Json::Value::Self> *v20;
  gaia::GaiaSimpleEventDispatcher<Json::Value::Self> *v21;
  gaia::GaiaSimpleEventDispatcher<Json::Value::Self> *v22;
  gaia::GaiaSimpleEventDispatcher<Json::Value::Self> *v23;
  gaia::GaiaSimpleEventDispatcher<Json::Value::Self> *v24;
  gaia::GaiaSimpleEventDispatcher<Json::Value::Self> *v25;
  gaia::GaiaSimpleEventDispatcher<Json::Value::Self> *v26;
  int v27;
  void (*v28)(int);
  int v29;
  bool (__high *v52)(void *, bool, Json::Value::Self);
  bool (__high *v53)(void *, bool, Json::Value::Self);
  bool (__high *v54)(void *, bool, Json::Value::Self);
  bool (__high *v55)(void *, bool, Json::Value::Self);
  bool (__high *v56)(void *, bool, Json::Value::Self);
  bool (__high *v57)(void *, bool, Json::Value::Self);
  bool (__high *v58)(void *, bool, Json::Value::Self);
  bool (__high *v59)(void *, bool, Json::Value::Self);
  bool (__high *v60)(void *, bool, Json::Value::Self);
  bool (__high *v61)(void *, bool, Json::Value::Self);
  gaia::ThreadManager::Self *sb;
  oi::OfflineStore::Self *sc;
  char *s;
  gaia::CrmManager::Self *sd;
  char *sa;
  gaia::CrmManager::Self *se;
  gaia::CrmManager::Self *sf;
  gaia::CrmManager::Self *sg;
  gaia::CrmManager::Self *sh;
  gaia::CrmManager::Self *si;
  gaia::CrmManager::Self *sj;
  gaia::CrmManager::Self *sk;
  gaia::CrmManager::Self *sl;
  gaia::CrmManager::Self *v43;
  gaia::CrmManager::Self *v44;
  gaia::CrmManager::Self *v45;
  gaia::CrmManager::Self *v46;
  gaia::CrmManager::Self *v47;
  gaia::CrmManager::Self *v48;
  gaia::CrmManager::Self *v49;
  gaia::CrmManager::Self *v50;
  gaia::CrmManager::Self *v51;
  int v62;
  unsigned int v63;
  uint8_t v64_alloc[2];
  alignas(4) uint32_t v64_str;
  alignas(4) int v65;
  alignas(4) uint8_t v66[4];
  alignas(8) char v67[16];
  alignas(8) char v68[16];
  alignas(8) char v69[32];

  if ( a3 != 0 )
  {
    v9 = (uint32_t *)opNew(0x44u);
    *v9 = a5;
    v9[1] = a4;
    v9[2] = 6504;
    Json::Value::Construct((int)(uintptr_t)(v9 + 3), nullptr);
    v9[7] = 0;
    v9[8] = 0;
    Json::Value::Construct((int)(uintptr_t)(v9 + 9), nullptr);
    v9[13] = 0;
    v9[14] = 0;
    v9[15] = (uint32_t)(uintptr_t)((char *)a1 + 104);
    v9[16] = a2;
    Instance = (int)(uintptr_t)(gaia::ThreadManager::GetInstance(sb));
    gaia::ThreadManager::pushTask((int)(uintptr_t)(Instance), (int)(uintptr_t)(v9));
    return 0;
  }
  else
  {
    *((uint32_t *)a1 + 9) = a2;
    NumberOfStoredConfigs = gaia::Gaia_Hestia::GetNumberOfStoredConfigs(a1);
    CurrentConfig = -11;
    if ( NumberOfStoredConfigs != -11 )
    {
      v52 = (bool (__high *)(void *, bool, Json::Value::Self))NumberOfStoredConfigs;
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v64_str), (char *)&unk_1B15112, (int)(uintptr_t)(&v64_alloc[0]));
      glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v67);
      if ( (int)(uintptr_t)(v52) <= 0 )
      {
        *((uint8_t *)a1 + 136) = 1;
        CurrentConfig = -12;
        g4_std::string::append((int)(uintptr_t)(a1) + 132, "No cached config available", 0x1Au);
        *((uint8_t *)a1 + 137) = 0;
        *((uint8_t *)a1 + 138) = 0;
        *((uint8_t *)a1 + 139) = 0;
      }
      else
      {
        CurrentConfig = gaia::Gaia_Hestia::GetCurrentConfig((int)(uintptr_t)(a1), (int)(uintptr_t)(&v64_str));
        if ( CurrentConfig == 0 )
        {
          v11 = glwebtools::JsonReader::parse((glwebtools::Json::Value::Self *)v67, (int)(uintptr_t)(&v64_str));
          if ( v11 != 0 )
          {
            *((uint8_t *)a1 + 136) = 1;
            g4_std::string::append((int)(uintptr_t)(a1) + 132, "Failed to parse current config, error: ", 0x27u);
            sprintf(v69, "%d \n", v11);
            g4_std::string::append((int)(uintptr_t)(a1) + 132, v69, strlen(v69));
          }
          glwebtools::JsonReader::opIndex(
            (glwebtools::JsonReader::Self *)v68,
            (glwebtools::Json::Value::Self *)v67,
            "offline_store");
          glwebtools::JsonReader::ToString((glwebtools::JsonReader::Self *)&v65, (glwebtools::JsonReader::Self *)v68);
          v12 = (oi::OfflineStore::Self *)oi::OfflineStore::GetInstance(sc);
          v62 = oi::OfflineStore::Refresh(v12, (int)(uintptr_t)(&v65));
          g4_std::string::Destroy(&v65);
          if ( v62 != 0 )
          {
            *((uint8_t *)a1 + 136) = 1;
            g4_std::string::append((int)(uintptr_t)(a1) + 132, "Failed to refresh offline items with cached config, error: ", 0x3Bu);
            sprintf(v69, "%d\n", v62);
            g4_std::string::append((int)(uintptr_t)(a1) + 132, v69, strlen(v69));
            *((uint8_t *)a1 + 137) = 0;
          }
          else
          {
            *((uint8_t *)a1 + 137) = 1;
          }
          v13 = (gaia::CrmManager::Self *)gaia::CrmManager::GetInstance((gaia::CrmManager::Self *)s);
          gaia::CrmManager::ResetCrmManager((void **)v13);
          glwebtools::JsonReader::ToString((glwebtools::JsonReader::Self *)v66, (glwebtools::JsonReader::Self *)v67);
          v14 = (gaia::CrmManager::Self *)gaia::CrmManager::GetInstance(sd);
          CurrentConfig = gaia::CrmManager::Initialize(v14, (int)(uintptr_t)(v66));
          g4_std::string::Destroy(v66);
          if ( CurrentConfig != 0 )
          {
            g4_std::string::append((int)(uintptr_t)(a1) + 132, "Failed to refresh crm manager with cached config, error: ", 0x39u);
            sprintf(v69, "%d \n", CurrentConfig);
            v15 = v69;
            do
            {
              v16 = *(uint32_t *)v15;
              v15 += 4;
              v63 = ~v16 & (v16 - 16843009) & 0x80808080;
            }
            while ( v63 == 0 );
            v17 = HIWORD(v63);
            if ( (v63 & 0x8080) != 0 )
              LOBYTE(v17) = v63;
            else
              v15 += 2;
            g4_std::string::append((int)(uintptr_t)(a1) + 132, v69, &v15[-__CFADD__((uint8_t)v17, (uint8_t)v17) - 3] - v69);
            *((uint8_t *)a1 + 138) = 0;
          }
          else
          {
            v53 = *((bool (__high **)(void *, bool, Json::Value::Self))a1 + 30);
            v43 = *((gaia::CrmManager::Self **)a1 + 31);
            v18 = (gaia::GaiaSimpleEventDispatcher<Json::Value::Self> *)gaia::CrmManager::GetInstance((gaia::CrmManager::Self *)sa);
            gaia::GaiaSimpleEventDispatcher_Json_Value_886827::RegisterEventListener(v18, 6, v53, v43);
            v54 = *((bool (__high **)(void *, bool, Json::Value::Self))a1 + 30);
            v44 = *((gaia::CrmManager::Self **)a1 + 31);
            v19 = (gaia::GaiaSimpleEventDispatcher<Json::Value::Self> *)gaia::CrmManager::GetInstance(se);
            gaia::GaiaSimpleEventDispatcher_Json_Value_886827::RegisterEventListener(v19, 9, v54, v44);
            v55 = *((bool (__high **)(void *, bool, Json::Value::Self))a1 + 30);
            v45 = *((gaia::CrmManager::Self **)a1 + 31);
            v20 = (gaia::GaiaSimpleEventDispatcher<Json::Value::Self> *)gaia::CrmManager::GetInstance(sf);
            gaia::GaiaSimpleEventDispatcher_Json_Value_886827::RegisterEventListener(v20, 7, v55, v45);
            v56 = *((bool (__high **)(void *, bool, Json::Value::Self))a1 + 30);
            v46 = *((gaia::CrmManager::Self **)a1 + 31);
            v21 = (gaia::GaiaSimpleEventDispatcher<Json::Value::Self> *)gaia::CrmManager::GetInstance(sg);
            gaia::GaiaSimpleEventDispatcher_Json_Value_886827::RegisterEventListener(v21, 8, v56, v46);
            v57 = *((bool (__high **)(void *, bool, Json::Value::Self))a1 + 30);
            v47 = *((gaia::CrmManager::Self **)a1 + 31);
            v22 = (gaia::GaiaSimpleEventDispatcher<Json::Value::Self> *)gaia::CrmManager::GetInstance(sh);
            gaia::GaiaSimpleEventDispatcher_Json_Value_886827::RegisterEventListener(v22, 10, v57, v47);
            v58 = *((bool (__high **)(void *, bool, Json::Value::Self))a1 + 30);
            v48 = *((gaia::CrmManager::Self **)a1 + 31);
            v23 = (gaia::GaiaSimpleEventDispatcher<Json::Value::Self> *)gaia::CrmManager::GetInstance(si);
            gaia::GaiaSimpleEventDispatcher_Json_Value_886827::RegisterEventListener(v23, 11, v58, v48);
            v59 = *((bool (__high **)(void *, bool, Json::Value::Self))a1 + 30);
            v49 = *((gaia::CrmManager::Self **)a1 + 31);
            v24 = (gaia::GaiaSimpleEventDispatcher<Json::Value::Self> *)gaia::CrmManager::GetInstance(sj);
            gaia::GaiaSimpleEventDispatcher_Json_Value_886827::RegisterEventListener(v24, 13, v59, v49);
            v60 = *((bool (__high **)(void *, bool, Json::Value::Self))a1 + 30);
            v50 = *((gaia::CrmManager::Self **)a1 + 31);
            v25 = (gaia::GaiaSimpleEventDispatcher<Json::Value::Self> *)gaia::CrmManager::GetInstance(sk);
            gaia::GaiaSimpleEventDispatcher_Json_Value_886827::RegisterEventListener(v25, 14, v60, v50);
            v61 = *((bool (__high **)(void *, bool, Json::Value::Self))a1 + 30);
            v51 = *((gaia::CrmManager::Self **)a1 + 31);
            v26 = (gaia::GaiaSimpleEventDispatcher<Json::Value::Self> *)gaia::CrmManager::GetInstance(sl);
            gaia::GaiaSimpleEventDispatcher_Json_Value_886827::RegisterEventListener(v26, 15, v61, v51);
            v27 = *((uint32_t *)a1 + 31);
            *((uint8_t *)a1 + 138) = 1;
            *((uint32_t *)a1 + 24) = v27;
            *((uint32_t *)a1 + 25) = *((uint32_t *)a1 + 30);
          }
          v28 = *((void (**)(int))a1 + 9);
          v29 = gaia::Gaia::GetInstance();
          v28(*(uint32_t *)(v29 + 588) + 132);
          glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v68);
        }
      }
      glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v67);
      v7 = (void *)(v64_str - 12);
      if ( (uint32_t *)(v64_str - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v64_str - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v7);
      }
    }
  }
  return CurrentConfig;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hestia::InitializeCRM  (binary VA: 0x149bd10)
// Original: gaia::Gaia_Hestia::InitializeCRM
// ----------------------------------------------------------------------------
int gaia::Gaia_Hestia::InitializeCRM(long double a1, gaia::Gaia::Self *a2, int a3, int a4, char a5, int a6, int a7)
{
  int result;
  int v8;
  gaia::Gaia::Self *v9;
  size_t v10;
  char *v11;
  char *v12;
  signed int n;
  char *v14;
  int v15;
  bool (__high *v16)(void *, bool, Json::Value::Self);
  gaia::GaiaSimpleEventDispatcher<Json::Value::Self> *v17;
  bool (__high *v18)(void *, bool, Json::Value::Self);
  gaia::GaiaSimpleEventDispatcher<Json::Value::Self> *v19;
  bool (__high *v20)(void *, bool, Json::Value::Self);
  gaia::GaiaSimpleEventDispatcher<Json::Value::Self> *v21;
  bool (__high *v22)(void *, bool, Json::Value::Self);
  gaia::GaiaSimpleEventDispatcher<Json::Value::Self> *v23;
  bool (__high *v24)(void *, bool, Json::Value::Self);
  gaia::GaiaSimpleEventDispatcher<Json::Value::Self> *v25;
  bool (__high *v26)(void *, bool, Json::Value::Self);
  gaia::GaiaSimpleEventDispatcher<Json::Value::Self> *v27;
  bool (__high *v28)(void *, bool, Json::Value::Self);
  gaia::GaiaSimpleEventDispatcher<Json::Value::Self> *v29;
  bool (__high *v30)(void *, bool, Json::Value::Self);
  gaia::GaiaSimpleEventDispatcher<Json::Value::Self> *v31;
  bool (__high *v32)(void *, bool, Json::Value::Self);
  gaia::GaiaSimpleEventDispatcher<Json::Value::Self> *v33;
  int NumberOfStoredConfigs;
  oi::OfflineStore::Self *v35;
  int v36;
  void *v37;
  bool (__high *v38)(void *, bool, Json::Value::Self);
  gaia::GaiaSimpleEventDispatcher<Json::Value::Self> *v39;
  void *v40;
  bool (__high *v41)(void *, bool, Json::Value::Self);
  gaia::GaiaSimpleEventDispatcher<Json::Value::Self> *v42;
  void *v43;
  bool (__high *v44)(void *, bool, Json::Value::Self);
  gaia::GaiaSimpleEventDispatcher<Json::Value::Self> *v45;
  void *v46;
  bool (__high *v47)(void *, bool, Json::Value::Self);
  gaia::GaiaSimpleEventDispatcher<Json::Value::Self> *v48;
  void *v49;
  bool (__high *v50)(void *, bool, Json::Value::Self);
  gaia::GaiaSimpleEventDispatcher<Json::Value::Self> *v51;
  void *v52;
  bool (__high *v53)(void *, bool, Json::Value::Self);
  gaia::GaiaSimpleEventDispatcher<Json::Value::Self> *v54;
  void *v55;
  void (*v56)(int);
  int v57;
  uint32_t *v58;
  uint32_t *v59;
  uint32_t *v60;
  int Instance;
  gaia::UserProfile::Self *StandardUserProfile;
  int v63;
  gaia::Gaia::Self *v64;
  int v65;
  void *v66;
  size_t v67;
  char *v68;
  char *v69;
  int v70;
  int v71;
  int v72;
  int v73;
  int i;
  int v75;
  gaia::UserProfile::Self *v76;
  int v77;
  char *v78;
  int v79;
  unsigned int v80;
  oi::OfflineStore::Self *v81;
  int v82;
  void *v83;
  oi::OfflineStore::Self *v84;
  int v85;
  gaia::CrmManager::Self *v86;
  gaia::CrmManager::Self *v87;
  int v88;
  void *v89;
  int v90;
  struct alignas(4) StdVectorBuf {
    void *dest;
    char *v143;
    char *v144;
  };
  struct alignas(4) DeviceInfoOrBuf {
    char v148[4];
    int v149;
    int v150;
    int v151;
    int v152;
    uint8_t v153[32];
  };
  static_assert(sizeof(StdVectorBuf) == 12, "StdVectorBuf layout");
  static_assert(sizeof(DeviceInfoOrBuf) == 52, "DeviceInfoOrBuf layout");
  gaia::CrmManager::Self *s;
  gaia::CrmManager::Self *sc;
  gaia::CrmManager::Self *sd;
  gaia::CrmManager::Self *se;
  gaia::CrmManager::Self *sf;
  gaia::CrmManager::Self *sg;
  gaia::CrmManager::Self *sh;
  gaia::CrmManager::Self *si;
  gaia::CrmManager::Self *sj;
  oi::OfflineStore::Self *sk;
  gaia::CrmManager::Self *sa;
  gaia::CrmManager::Self *sl;
  gaia::CrmManager::Self *sm;
  gaia::CrmManager::Self *sn;
  gaia::CrmManager::Self *so;
  gaia::CrmManager::Self *sp;
  gaia::ThreadManager::Self *sq;
  oi::OfflineStore::Self *sr;
  oi::OfflineStore::Self *ss;
  gaia::CrmManager::Self *sb;
  gaia::CrmManager::Self *st;
  char *v113;
  void *v114;
  void *v115;
  void *v116;
  void *v117;
  void *v118;
  void *v119;
  void *v120;
  void *v121;
  void *v122;
  void *v123;
  int v124;
  char *format;
  unsigned int formata;
  char *formatb;
  char *formatc;
  char *v129;
  size_t v130;
  size_t v131;
  char *v132;
  uint8_t v133_alloc[6];
  alignas(4) uint32_t *v136;
  alignas(4) int v137;
  alignas(4) uint32_t *v138;
  alignas(4) int v139;
  alignas(4) int v140;
  alignas(4) int v141;
  StdVectorBuf vec;
  void *&dest = vec.dest;
  char *&v143 = vec.v143;
  char *&v144 = vec.v144;
  alignas(8) void *s1[4];
  alignas(8) void *s2[4];
  alignas(8) char v147[20];
  alignas(8) DeviceInfoOrBuf devBuf;
  char (&v148)[4] = devBuf.v148;
  int &v149 = devBuf.v149;
  int &v150 = devBuf.v150;
  int &v151 = devBuf.v151;
  int &v152 = devBuf.v152;
  uint8_t (&v153)[32] = devBuf.v153;

  result = -22;
  v8 = a3;
  v9 = a2;
  if ( *(int *)(a3 + 12) > 0 )
  {
    *((uint32_t *)a2 + 26) = *(uint32_t *)a3;
    g4_std::string::assign_str((char *)a2 + 108, a3 + 4);
    *((uint32_t *)a2 + 28) = *(uint32_t *)(a3 + 8);
    *((uint32_t *)a2 + 29) = *(uint32_t *)(a3 + 12);
    *((uint32_t *)a2 + 30) = *(uint32_t *)(a3 + 16);
    *((uint32_t *)a2 + 31) = *(uint32_t *)(a3 + 20);
    if ( a5 != 0 )
    {
      v60 = (uint32_t *)opNew(0x44u);
      *v60 = a7;
      v60[1] = a6;
      v60[2] = 6503;
      Json::Value::Construct((int)(uintptr_t)(v60 + 3), nullptr);
      v60[7] = 0;
      v60[8] = 0;
      Json::Value::Construct((int)(uintptr_t)(v60 + 9), nullptr);
      v60[15] = (uint32_t)(uintptr_t)((char *)a2 + 104);
      v60[16] = a4;
      v60[13] = 0;
      v60[14] = 0;
      Instance = (int)(uintptr_t)(gaia::ThreadManager::GetInstance(sq));
      gaia::ThreadManager::pushTask((int)(uintptr_t)(Instance), (int)(uintptr_t)(v60));
      return 0;
    }
    else
    {
      v132 = (char *)a2 + 52;
      g4_std::string::assign_str((char *)a2 + 52, a3 + 4);
      v10 = *(uint32_t *)(a3 + 12);
      v11 = nullptr;
      dest = nullptr;
      v143 = nullptr;
      v144 = nullptr;
      v136 = &dword_213B814;
      v12 = nullptr;
      if ( v10 != 0 )
      {
        v12 = (char *)opNew(v10);
        v11 = v12;
      }
      dest = v12;
      v144 = &v12[v10];
      memset(v12, 0, &v12[v10] - v11);
      n = *(uint32_t *)(a3 + 12);
      v143 = v144;
      if ( n <= 0 )
      {
        v129 = (char *)a2 + 144;
        g4_std::string::append((int)(uintptr_t)(a2) + 144, "Default config is empty !", 0x19u);
      }
      else
      {
        memcpy(dest, *(const void **)(a3 + 8), n);
        v129 = (char *)a2 + 144;
      }
      v14 = gaia::Gaia_Hestia::DecryptConfig((int)(uintptr_t)(a2), (int *)&dest, (int)(uintptr_t)(&v136));
      if ( v14 != nullptr )
      {
        v113 = v14;
        g4_std::string::append((int)(uintptr_t)(v129), "Default config failed to decrypt, error: ", 0x29u);
        sprintf(v148, "%d\n", v113);
        g4_std::string::append((int)(uintptr_t)(v129), v148, strlen(v148));
      }
      else
      {
        gaia::defaultCRMConfig::Initialize(*((uint32_t *)a2 + 32), (int)(uintptr_t)(&v136));
      }
      if ( gaia::Gaia_Hestia::InitializeLocalData((gaia::Gaia_Hestia::Self *)(a2)) == -14 )
      {
        g4_std::string::append((int)(uintptr_t)(v129), "Could not init local data, error: ", 0x22u);
        sprintf(v148, "%d\n", -14);
        g4_std::string::append((int)(uintptr_t)(v129), v148, strlen(v148));
      }
      *((uint32_t *)a2 + 8) = a4;
      gaia::Gaia::GetInstance();
      StandardUserProfile = (gaia::UserProfile::Self *)gaia::Gaia_Seshat::GetStandardUserProfile();
      *((uint32_t *)a2 + 23) = (uint32_t)(uintptr_t)(StandardUserProfile);
      if ( *((uint8_t *)StandardUserProfile + 36) != 0 )
      {
        v63 = *(uint32_t *)a3;
        s1[0] = &dword_213B814;
        s2[0] = &dword_213B814;
        v64 = (gaia::Gaia::Self *)gaia::Gaia::GetInstance();
        gaia::Gaia::GetCredentialDetails(v64, v63, 2, (gaia::Gaia::Self *)s1);
        Json::Value::Construct((int)(uintptr_t)(v147), nullptr);
        gaia::UserProfile::GetProfile(*((gaia::UserProfile::Self **)a2 + 23), (Json::Value::Self *)v147);
        v65 = (int)(uintptr_t)(Json::Value::opIndex((Json::Value::Self *)v147, (char *)("credential")));
        Json::Value::asString((Json::Value::Self *)&v137, v65);
        g4_std::string::assign_str(s2, &v137);
        v66 = (void *)(v137 - 12);
        if ( (uint32_t *)(v137 - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v137 - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v66);
        }
        format = *((char **)s1[0] - 3);
        v130 = *((uint32_t *)s2[0] - 3);
        v67 = (size_t)format;
        if ( v130 <= (unsigned int)(uintptr_t)(format) )
          v67 = *((uint32_t *)s2[0] - 3);
        if ( memcmp(s1[0], s2[0], v67) != 0 || format != (char *)v130 )
        {
          gaia::Gaia_Hestia::InvalidateAllCRMConfigs(a1, (gaia::Gaia_Hestia::Self *)(a2));
          gaia::Gaia::GetInstance();
          gaia::Gaia_Seshat::ReleaseStandardUserProfile();
          gaia::Gaia::GetInstance();
          v76 = (gaia::UserProfile::Self *)gaia::Gaia_Seshat::GetStandardUserProfile();
          *((uint32_t *)a2 + 23) = (uint32_t)(uintptr_t)(v76);
          v77 = gaia::UserProfile::Initialize(v76, *(uint32_t *)a3, 0, 0, 0);
          if ( v77 != 0 )
          {
            v123 = (void *)v77;
            g4_std::string::append((int)(uintptr_t)(v129), "UserProfile failed to initialize, error: ", 0x29u);
            *(uint32_t *)v148 = 0;
            v149 = 0;
            v150 = 0;
            v151 = 0;
            v152 = 0;
            sprintf(v148, "%d\n", v123);
            v78 = v148;
            do
            {
              v79 = *(uint32_t *)v78;
              v78 += 4;
              formata = ~v79 & (v79 - 16843009) & 0x80808080;
            }
            while ( formata == 0 );
            v80 = HIWORD(formata);
            if ( (formata & 0x8080) != 0 )
              LOBYTE(v80) = formata;
            else
              v78 += 2;
            g4_std::string::append((int)(uintptr_t)(v129), v148, &v78[-__CFADD__((uint8_t)v80, (uint8_t)v80) - 3] - v148);
          }
          else
          {
            *((uint8_t *)a2 + 151) = 1;
            gaia::GameloftID::RetrieveDeviceInfo((gaia::GameloftID::Self *)v148);
            g4_std::string::assign_str(&v151, v132);
            formatc = *(char **)a3;
            v131 = gaia::Gaia::GetInstance();
            gaia::Gaia_Janus::SetDeviceInfo(
              *(gaia::Gaia::Self **)(v131 + 560),
              (int)(uintptr_t)(formatc),
              v148,
              &v149,
              &v150,
              &v151,
              0,
              0,
              0);
            g4_std::string::Destroy(v153);
            g4_std::string::Destroy(&v152);
            g4_std::string::Destroy(&v151);
            g4_std::string::Destroy(&v150);
            g4_std::string::Destroy(&v149);
            g4_std::string::Destroy(v148);
          }
        }
        Json::Value::Destroy((Json::Value::Self *)v147);
        v68 = (char *)s2[0] - 12;
        if ( (char *)s2[0] - 12 != (char *)dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)s2[0] - 1, 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v68);
        }
        v69 = (char *)s1[0] - 12;
        if ( (char *)s1[0] - 12 != (char *)dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)s1[0] - 1, 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v69);
        }
      }
      else
      {
        v75 = gaia::UserProfile::Initialize((gaia::UserProfile::Self *)StandardUserProfile, *(uint32_t *)a3, 0, 0, 0);
        if ( v75 != 0 )
        {
          *((uint8_t *)a2 + 148) = 1;
          g4_std::string::append((int)(uintptr_t)(v129), "UserProfile failed to initialize, error: ", 0x29u);
          *(uint32_t *)v148 = 0;
          v149 = 0;
          v150 = 0;
          v151 = 0;
          v152 = 0;
          sprintf(v148, "%d\n", v75);
          g4_std::string::append((int)(uintptr_t)(v129), v148, strlen(v148));
        }
        else
        {
          *((uint8_t *)a2 + 151) = 1;
          gaia::GameloftID::RetrieveDeviceInfo((gaia::GameloftID::Self *)v148);
          g4_std::string::assign_str(&v151, v132);
          formatb = *(char **)a3;
          v90 = gaia::Gaia::GetInstance();
          gaia::Gaia_Janus::SetDeviceInfo(*(gaia::Gaia::Self **)(v90 + 560), (int)(uintptr_t)(formatb), v148, &v149, &v150, &v151, 0, 0, 0);
          g4_std::string::Destroy(v153);
          g4_std::string::Destroy(&v152);
          g4_std::string::Destroy(&v151);
          g4_std::string::Destroy(&v150);
          g4_std::string::Destroy(&v149);
          g4_std::string::Destroy(v148);
        }
      }
      v70 = *((uint32_t *)a2 + 24);
      if ( v70 != 0 )
      {
        v124 = *((uint32_t *)a2 + 25);
        v71 = (int)(uintptr_t)(gaia::CrmManager::GetInstance(s));
        v15 = *(uint32_t *)(v71 + 16);
        v72 = v71 + 8;
        if ( v15 != v72 )
        {
          v73 = v72;
          do
          {
            for ( i = *(uint32_t *)(v15 + 20); i != *(uint32_t *)(v15 + 24); i += 12 )
            {
              if ( v70 == *(uint32_t *)(i + 4) && v124 == *(uint32_t *)i )
                *(uint8_t *)(i + 8) = 0;
            }
            v15 = sub_1904890(v15);
          }
          while ( v15 != v73 );
          v9 = a2;
          v8 = a3;
        }
      }
      v16 = *(bool (__high **)(void *, bool, Json::Value::Self))(v8 + 16);
      v114 = *(void **)(v8 + 20);
      v17 = (gaia::GaiaSimpleEventDispatcher<Json::Value::Self> *)gaia::CrmManager::GetInstance(s);
      gaia::GaiaSimpleEventDispatcher_Json_Value_886827::RegisterEventListener(v17, 6, v16, v114);
      v18 = *(bool (__high **)(void *, bool, Json::Value::Self))(v8 + 16);
      v115 = *(void **)(v8 + 20);
      v19 = (gaia::GaiaSimpleEventDispatcher<Json::Value::Self> *)gaia::CrmManager::GetInstance(sc);
      gaia::GaiaSimpleEventDispatcher_Json_Value_886827::RegisterEventListener(v19, 9, v18, v115);
      v20 = *(bool (__high **)(void *, bool, Json::Value::Self))(v8 + 16);
      v116 = *(void **)(v8 + 20);
      v21 = (gaia::GaiaSimpleEventDispatcher<Json::Value::Self> *)gaia::CrmManager::GetInstance(sd);
      gaia::GaiaSimpleEventDispatcher_Json_Value_886827::RegisterEventListener(v21, 7, v20, v116);
      v22 = *(bool (__high **)(void *, bool, Json::Value::Self))(v8 + 16);
      v117 = *(void **)(v8 + 20);
      v23 = (gaia::GaiaSimpleEventDispatcher<Json::Value::Self> *)gaia::CrmManager::GetInstance(se);
      gaia::GaiaSimpleEventDispatcher_Json_Value_886827::RegisterEventListener(v23, 8, v22, v117);
      v24 = *(bool (__high **)(void *, bool, Json::Value::Self))(v8 + 16);
      v118 = *(void **)(v8 + 20);
      v25 = (gaia::GaiaSimpleEventDispatcher<Json::Value::Self> *)gaia::CrmManager::GetInstance(sf);
      gaia::GaiaSimpleEventDispatcher_Json_Value_886827::RegisterEventListener(v25, 10, v24, v118);
      v26 = *(bool (__high **)(void *, bool, Json::Value::Self))(v8 + 16);
      v119 = *(void **)(v8 + 20);
      v27 = (gaia::GaiaSimpleEventDispatcher<Json::Value::Self> *)gaia::CrmManager::GetInstance(sg);
      gaia::GaiaSimpleEventDispatcher_Json_Value_886827::RegisterEventListener(v27, 11, v26, v119);
      v28 = *(bool (__high **)(void *, bool, Json::Value::Self))(v8 + 16);
      v120 = *(void **)(v8 + 20);
      v29 = (gaia::GaiaSimpleEventDispatcher<Json::Value::Self> *)gaia::CrmManager::GetInstance(sh);
      gaia::GaiaSimpleEventDispatcher_Json_Value_886827::RegisterEventListener(v29, 13, v28, v120);
      v30 = *(bool (__high **)(void *, bool, Json::Value::Self))(v8 + 16);
      v121 = *(void **)(v8 + 20);
      v31 = (gaia::GaiaSimpleEventDispatcher<Json::Value::Self> *)gaia::CrmManager::GetInstance(si);
      gaia::GaiaSimpleEventDispatcher_Json_Value_886827::RegisterEventListener(v31, 14, v30, v121);
      v32 = *(bool (__high **)(void *, bool, Json::Value::Self))(v8 + 16);
      v122 = *(void **)(v8 + 20);
      v33 = (gaia::GaiaSimpleEventDispatcher<Json::Value::Self> *)gaia::CrmManager::GetInstance(sj);
      gaia::GaiaSimpleEventDispatcher_Json_Value_886827::RegisterEventListener(v33, 15, v32, v122);
      *((uint32_t *)v9 + 24) = *(uint32_t *)(v8 + 20);
      *((uint32_t *)v9 + 25) = *(uint32_t *)(v8 + 16);
      NumberOfStoredConfigs = gaia::Gaia_Hestia::GetNumberOfStoredConfigs((gaia::Gaia_Hestia::Self *)(v9));
      v138 = &dword_213B814;
      if ( NumberOfStoredConfigs <= 0
        || gaia::Gaia_Hestia::DeleteExpiredConfigs(a1, (gaia::Gaia_Hestia::Self *)(v9)) != 0
        || gaia::Gaia_Hestia::GetCurrentConfig((int)(uintptr_t)(v9), (int)(uintptr_t)(&v138)) != 0 )
      {
        g4_std::string::append(
          (int)(uintptr_t)(v129),
          "Error getting a stored config, the CrmManager will not be Initialized and Offline Items and IAP will be using "
          "the default game config \n",
          0x87u);
        g4_std::string::construct_from_cstr((int)(uintptr_t)(v147), (char *)&unk_1B15112, (int)(uintptr_t)(&v133_alloc[1]));
        gaia::defaultCRMConfig::GetOfflineItemsConfig(*((uint32_t *)v9 + 32), (int)(uintptr_t)(v147));
        v35 = (oi::OfflineStore::Self *)oi::OfflineStore::GetInstance(sk);
        v36 = oi::OfflineStore::Initialize(v35, (int)(uintptr_t)(v147));
        if ( v36 != 0 )
        {
          *((uint8_t *)v9 + 148) = 1;
          g4_std::string::append((int)(uintptr_t)(v129), "Error initializing OfflineItems with the default game config \n", 0x3Eu);
          sprintf(v148, "%d", v36);
          g4_std::string::append((int)(uintptr_t)(v129), v148, strlen(v148));
        }
        else
        {
          *((uint8_t *)v9 + 149) = 1;
        }
        v37 = *(void **)(v8 + 20);
        v38 = *(bool (__high **)(void *, bool, Json::Value::Self))(v8 + 16);
        v39 = (gaia::GaiaSimpleEventDispatcher<Json::Value::Self> *)gaia::CrmManager::GetInstance(sa);
        gaia::GaiaSimpleEventDispatcher_Json_Value_886827::RegisterEventListener(v39, 6, v38, v37);
        v40 = *(void **)(v8 + 20);
        v41 = *(bool (__high **)(void *, bool, Json::Value::Self))(v8 + 16);
        v42 = (gaia::GaiaSimpleEventDispatcher<Json::Value::Self> *)gaia::CrmManager::GetInstance(sl);
        gaia::GaiaSimpleEventDispatcher_Json_Value_886827::RegisterEventListener(v42, 9, v41, v40);
        v43 = *(void **)(v8 + 20);
        v44 = *(bool (__high **)(void *, bool, Json::Value::Self))(v8 + 16);
        v45 = (gaia::GaiaSimpleEventDispatcher<Json::Value::Self> *)gaia::CrmManager::GetInstance(sm);
        gaia::GaiaSimpleEventDispatcher_Json_Value_886827::RegisterEventListener(v45, 7, v44, v43);
        v46 = *(void **)(v8 + 20);
        v47 = *(bool (__high **)(void *, bool, Json::Value::Self))(v8 + 16);
        v48 = (gaia::GaiaSimpleEventDispatcher<Json::Value::Self> *)gaia::CrmManager::GetInstance(sn);
        gaia::GaiaSimpleEventDispatcher_Json_Value_886827::RegisterEventListener(v48, 8, v47, v46);
        v49 = *(void **)(v8 + 20);
        v50 = *(bool (__high **)(void *, bool, Json::Value::Self))(v8 + 16);
        v51 = (gaia::GaiaSimpleEventDispatcher<Json::Value::Self> *)gaia::CrmManager::GetInstance(so);
        gaia::GaiaSimpleEventDispatcher_Json_Value_886827::RegisterEventListener(v51, 10, v50, v49);
        v52 = *(void **)(v8 + 20);
        v53 = *(bool (__high **)(void *, bool, Json::Value::Self))(v8 + 16);
        v54 = (gaia::GaiaSimpleEventDispatcher<Json::Value::Self> *)gaia::CrmManager::GetInstance(sp);
        gaia::GaiaSimpleEventDispatcher_Json_Value_886827::RegisterEventListener(v54, 11, v53, v52);
        v55 = (void *)(*(uint32_t *)v147 - 12);
        if ( (uint32_t *)(*(uint32_t *)v147 - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)v147 - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v55);
        }
      }
      else
      {
        glwebtools::JsonReader::Construct((glwebtools::Json::Value::Self *)s1, (int)(uintptr_t)(&v138));
        glwebtools::JsonReader::opIndex((glwebtools::JsonReader::Self *)s2, (glwebtools::Json::Value::Self *)s1, "offline_store");
        glwebtools::JsonReader::ToString((glwebtools::JsonReader::Self *)&v139, (glwebtools::JsonReader::Self *)s2);
        v81 = (oi::OfflineStore::Self *)oi::OfflineStore::GetInstance(sr);
        v82 = oi::OfflineStore::Initialize(v81, (int)(uintptr_t)(&v139));
        v83 = (void *)(v139 - 12);
        if ( (uint32_t *)(v139 - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v139 - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v83);
        }
        if ( v82 != 0 )
        {
          g4_std::string::append((int)(uintptr_t)(v129), "OfflineItems failed to initialize with the cached game config, error: ", 0x46u);
          sprintf(v147, "%d\n", v82);
          g4_std::string::append((int)(uintptr_t)(v129), v147, strlen(v147));
          g4_std::string::construct_from_cstr((int)(uintptr_t)(&v140), (char *)&unk_1B15112, (int)(uintptr_t)(&v133_alloc[0]));
          gaia::defaultCRMConfig::GetOfflineItemsConfig(*((uint32_t *)v9 + 32), (int)(uintptr_t)(&v140));
          v84 = (oi::OfflineStore::Self *)oi::OfflineStore::GetInstance(ss);
          v85 = oi::OfflineStore::Initialize(v84, (int)(uintptr_t)(&v140));
          if ( v85 != 0 )
          {
            *((uint8_t *)v9 + 148) = 1;
            g4_std::string::append((int)(uintptr_t)(v129), "Error initializing OfflineItems with the default game config, error: ", 0x45u);
            sprintf(v148, "%d\n", v85);
            g4_std::string::append((int)(uintptr_t)(v129), v148, strlen(v148));
          }
          else
          {
            g4_std::string::append((int)(uintptr_t)(v129), "OfflineItems initialized with the default game config\n", 0x36u);
            *((uint8_t *)v9 + 149) = 1;
          }
          g4_std::string::Destroy(&v140);
        }
        else
        {
          g4_std::string::append((int)(uintptr_t)(v129), "OfflineItems initialized with the cached game config\n", 0x35u);
          *((uint8_t *)v9 + 149) = 1;
        }
        v86 = (gaia::CrmManager::Self *)gaia::CrmManager::GetInstance(sb);
        gaia::CrmManager::ResetCrmManager((void **)v86);
        glwebtools::JsonReader::ToString((glwebtools::JsonReader::Self *)&v141, (glwebtools::JsonReader::Self *)s1);
        v87 = (gaia::CrmManager::Self *)gaia::CrmManager::GetInstance(st);
        v88 = gaia::CrmManager::Initialize(v87, (int)(uintptr_t)(&v141));
        v89 = (void *)(v141 - 12);
        if ( (uint32_t *)(v141 - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v141 - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v89);
        }
        if ( v88 != 0 )
        {
          g4_std::string::append((int)(uintptr_t)(v129), "\nCrmManager failed to initialize, error: ", 0x29u);
          sprintf(v148, "%d\n", v88);
          g4_std::string::append((int)(uintptr_t)(v129), v148, strlen(v148));
        }
        else
        {
          *((uint8_t *)v9 + 150) = 1;
        }
        glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)s2);
        glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)s1);
      }
      v56 = *(void (**)(int))(*(uint32_t *)(gaia::Gaia::GetInstance() + 588) + 32);
      v57 = gaia::Gaia::GetInstance();
      v56(*(uint32_t *)(v57 + 588) + 140);
      v58 = v138 - 3;
      if ( v138 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v138 - 1, 0xFFFFFFFF) <= 0 )
        g4_std::string::Rep::M_destroy(v58);
      if ( dest != nullptr )
        opDelete(dest);
      v59 = v136 - 3;
      if ( v136 - 3 == dword_213B808 )
      {
        return 0;
      }
      else
      {
        result = 0;
        if ( (int32_t)__sync_fetch_and_add(v136 - 1, 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v59);
          return 0;
        }
      }
    }
  }
  return result;
}


