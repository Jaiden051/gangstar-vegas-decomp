#include "Core/Utils/DecompTypes.h"
#include "gaia/GaiaLegacyDecls.h"
#include "gaia_Gaia_Iris.h"
extern "C" void g4r_1447430(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_144ec00(void);
extern "C" void g4r_144ed70(void);
extern "C" void g4r_144f010(void);
extern "C" void g4r_144f170(void);
extern "C" void g4r_144f440(void);
extern "C" void g4r_144f660(void);
extern "C" void g4r_144f890(void);
extern "C" void g4r_14501c0(void);
extern "C" void g4r_14504c0(void);
extern "C" void g4r_14507a0(void);
extern "C" void g4r_1450920(void);
extern "C" void g4r_1450e90(void);
extern "C" void g4r_14511e0(void);
extern "C" void g4r_147a200(void);
extern "C" void g4r_147a4e0(void);
extern "C" void g4r_147aa50(void);
extern "C" void g4r_14911b0(void);
extern "C" void g4r_1491520(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_144ed70(void);
extern "C" void g4r_144f170(void);
extern "C" void g4r_14504c0(void);
extern "C" void g4r_1450920(void);
extern "C" void g4r_1450e90(void);
extern "C" void g4r_14511e0(void);
extern "C" void g4r_147a200(void);
extern "C" void g4r_147a4e0(void);
extern "C" void g4r_147aa50(void);

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Iris::CancelRequest  (binary VA: 0x1447430)
// Original: gaia::Gaia_Iris::CancelRequest
// ----------------------------------------------------------------------------
int gaia::Gaia_Iris::CancelRequest(glwebtools::Mutex::Self *a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1447430)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Iris::GetIrisStatus  (binary VA: 0x144ea90)
// Original: gaia::Gaia_Iris::GetIrisStatus
// ----------------------------------------------------------------------------
int gaia::Gaia_Iris::GetIrisStatus(gaia::Gaia_Iris::Self *self)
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
    v2 = (glwebtools::Mutex::Self *)(gaia::Gaia::GetInstance() + 448);
    glwebtools::Mutex::Lock(v2);
    ServiceUrl = 0;
    if ( *(uint32_t *)(gaia::Gaia::GetInstance() + 28) == 0 )
    {
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v7_str), (char *)&unk_1B15112, (int)(uintptr_t)(&v7_alloc));
      Instance = gaia::Gaia::GetInstance();
      ServiceUrl = gaia::Gaia::GetServiceUrl(Instance, "asset", (int)(uintptr_t)(&v7_str), 0, 0, 0);
      glwebtools::Mutex::Lock(self);
      if ( ServiceUrl != 0
        || (v6 = gaia::Gaia::GetInstance(),
            v5 = (gaia::BaseServiceManager::Self *)opNew(0x9Cu),
            gaia::Iris::Construct(v5, (int)(uintptr_t)(&v7_str), v6 + 240),
            *(uint32_t *)(gaia::Gaia::GetInstance() + 28) = (uint32_t)(uintptr_t)(v5),
            *(uint32_t *)(gaia::Gaia::GetInstance() + 28) == 0) )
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
// Function: gaia::Gaia_Iris::RedeemCoupon  (binary VA: 0x144ec00)
// Original: gaia::Gaia_Iris::RedeemCoupon
// ----------------------------------------------------------------------------
int gaia::Gaia_Iris::RedeemCoupon(gaia::Gaia::Self *a1, uint32_t *a2, void **a3, int *a4, char a5, int a6, int a7)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_144ec00)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Iris::RedeemCoupon  (binary VA: 0x144ed70)
// Original: gaia::Gaia_Iris::RedeemCoupon
// ----------------------------------------------------------------------------
int gaia::Gaia_Iris::RedeemCoupon(gaia::Gaia_Iris::Self *self, gaia::GaiaRequest::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_144ed70)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Iris::GetAssetURL  (binary VA: 0x144f010)
// Original: gaia::Gaia_Iris::GetAssetURL
// ----------------------------------------------------------------------------
int gaia::Gaia_Iris::GetAssetURL(gaia::Gaia::Self *a1, uint32_t *a2, int a3, char a4, int a5, int a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_144f010)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Iris::GetAssetURL  (binary VA: 0x144f170)
// Original: gaia::Gaia_Iris::GetAssetURL
// ----------------------------------------------------------------------------
int gaia::Gaia_Iris::GetAssetURL(gaia::Gaia_Iris::Self *self, gaia::GaiaRequest::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_144f170)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Iris::GetAssetSize  (binary VA: 0x144f440)
// Original: gaia::Gaia_Iris::GetAssetSize
// ----------------------------------------------------------------------------
int gaia::Gaia_Iris::GetAssetSize(gaia::Gaia_Iris::Self *a1, uint32_t *a2, int a3, char a4, int a5, int a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_144f440)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Iris::GetAssetHash  (binary VA: 0x144f660)
// Original: gaia::Gaia_Iris::GetAssetHash
// ----------------------------------------------------------------------------
int gaia::Gaia_Iris::GetAssetHash(gaia::Gaia_Iris::Self *a1, uint32_t *a2, int a3, char a4, int a5, int a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_144f660)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Iris::GetAsset  (binary VA: 0x144f890)
// Original: gaia::Gaia_Iris::GetAsset
// ----------------------------------------------------------------------------
int gaia::Gaia_Iris::GetAsset(gaia::Gaia_Iris::Self *a1, uint32_t *a2, void **a3, int *a4, int a5, int a6, char a7, int a8, int a9)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_144f890)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7, (uint32_t)a8, (uint32_t)a9);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Iris::GetAssetCheckEtag  (binary VA: 0x144fb20)
// Original: gaia::Gaia_Iris::GetAssetCheckEtag
// ----------------------------------------------------------------------------
int gaia::Gaia_Iris::GetAssetCheckEtag(gaia::Gaia_Iris::Self *self, gaia::GaiaRequest::Self *a2)
{
  void *v2;
  void *v3;
  void *v4;
  void *v5;
  int IrisStatus;
  int v7;
  void *v8;
  int v9;
  void *v10;
  Json::Value::Self *v11;
  int v12;
  Json::Value::Self *v13;
  int v14;
  int Instance;
  int Asset;
  int result;
  void *v18;
  void *v19;
  Json::Value::Self *v20;
  Json::Value::Self *v21;
  int v22;
  int v23;
  int started;
  int v25;
  int v26;
  int v27;
  int v28;
  char *v29;
  int v30;
  char *v31;
  char *v32;
  int v33;
  uint8_t v34_alloc;
  uint8_t v35_alloc[4];
  uint8_t v36_alloc;
  uint8_t v37[7];
  alignas(4) int v38;
  alignas(4) int v39;
  alignas(4) int v40;
  alignas(4) int v41;
  alignas(4) int v42;
  alignas(4) int v43;
  alignas(4) void *ptr;
  alignas(4) int v45;
  alignas(4) int v46;
  alignas(4) int v47;
  alignas(4) int v48;
  alignas(4) int v49;
  alignas(4) int v50;
  alignas(4) int v51;
  alignas(4) int v52;
  alignas(4) uint8_t v53[68];

  gaia::Gaia::GetInstance();
  if ( (uint8_t)gaia::Gaia::IsInitialized() != 0 )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v38), "asset_name", (int)(uintptr_t)(&v34_alloc));
    gaia::GaiaRequest::ValidateMandatoryParam(a2, (int)(uintptr_t)(&v38), 4);
    v2 = (void *)(v38 - 12);
    if ( (uint32_t *)(v38 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v38 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v2);
    }
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v39), "Etag", (int)(uintptr_t)(&v35_alloc[0]));
    gaia::GaiaRequest::ValidateMandatoryParam(a2, (int)(uintptr_t)(&v39), 4);
    v3 = (void *)(v39 - 12);
    if ( (uint32_t *)(v39 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v39 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v3);
    }
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v40), "fromOffset", (int)(uintptr_t)(&v35_alloc[1]));
    gaia::GaiaRequest::ValidateOptionalParam(a2, (int)(uintptr_t)(&v40), 1);
    v4 = (void *)(v40 - 12);
    if ( (uint32_t *)(v40 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v40 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v4);
    }
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v41), "toOffset", (int)(uintptr_t)(&v35_alloc[2]));
    gaia::GaiaRequest::ValidateOptionalParam(a2, (int)(uintptr_t)(&v41), 1);
    v5 = (void *)(v41 - 12);
    if ( (uint32_t *)(v41 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v41 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v5);
    }
    if ( (uint8_t)gaia::GaiaRequest::isValid(a2) != 0 )
    {
      if ( (uint8_t)gaia::GaiaRequest::isAsyncOperation(a2) != 0 )
      {
        gaia::GaiaRequest::SetOperationCode(a2, 4502);
        gaia::Gaia::GetInstance();
        gaia::GaiaRequest::Construct((gaia::GaiaRequest::Self *)v53, a2);
        started = gaia::Gaia::StartWorkerThread((const gaia::GaiaRequest::Self *)v53);
        gaia::GaiaRequest::Destroy((gaia::GaiaRequest::Self *)v53);
        return started;
      }
      else
      {
        IrisStatus = gaia::Gaia_Iris::GetIrisStatus(self);
        if ( IrisStatus != 0 )
        {
          v25 = IrisStatus;
          gaia::GaiaRequest::SetResponseCode(a2, IrisStatus);
          return v25;
        }
        else
        {
          g4_std::string::construct_from_cstr((int)(uintptr_t)(&v46), "asset_name", (int)(uintptr_t)(&v36_alloc));
          v7 = gaia::GaiaRequest::opIndex(a2, &v46);
          Json::Value::asString((Json::Value::Self *)&v42, v7);
          v8 = (void *)(v46 - 12);
          if ( (uint32_t *)(v46 - 12) != dword_213B808
            && __sync_fetch_and_add((volatile int32_t *)(v46 - 4), 0xFFFFFFFF) <= 0 )
          {
            g4_std::string::Rep::M_destroy(v8);
          }
          g4_std::string::construct_from_cstr((int)(uintptr_t)(&v47), "Etag", (int)(uintptr_t)(v37));
          v9 = gaia::GaiaRequest::opIndex(a2, &v47);
          Json::Value::asString((Json::Value::Self *)&v43, v9);
          v10 = (void *)(v47 - 12);
          if ( (uint32_t *)(v47 - 12) != dword_213B808
            && __sync_fetch_and_add((volatile int32_t *)(v47 - 4), 0xFFFFFFFF) <= 0 )
          {
            g4_std::string::Rep::M_destroy(v10);
          }
          g4_std::string::construct_from_cstr((int)(uintptr_t)(&v48), "fromOffset", (int)(uintptr_t)(&v37[1]));
          v11 = (Json::Value::Self *)gaia::GaiaRequest::opIndex(a2, &v48);
          v12 = Json::Value::type(v11);
          v32 = (char *)(v48 - 12);
          if ( (uint32_t *)(v48 - 12) != dword_213B808
            && __sync_fetch_and_add((volatile int32_t *)(v48 - 4), 0xFFFFFFFF) <= 0 )
          {
            v28 = v12;
            g4_std::string::Rep::M_destroy(v32);
            v12 = v28;
          }
          v33 = -1;
          if ( v12 != 0 )
          {
            g4_std::string::construct_from_cstr((int)(uintptr_t)(&v49), "fromOffset", (int)(uintptr_t)(&v37[2]));
            v21 = (Json::Value::Self *)gaia::GaiaRequest::opIndex(a2, &v49);
            v33 = Json::Value::asInt(v21);
            g4_std::string::Destroy(&v49);
          }
          g4_std::string::construct_from_cstr((int)(uintptr_t)(&v50), "toOffset", (int)(uintptr_t)(&v37[3]));
          v13 = (Json::Value::Self *)gaia::GaiaRequest::opIndex(a2, &v50);
          v14 = Json::Value::type(v13);
          v29 = (char *)(v50 - 12);
          if ( (uint32_t *)(v50 - 12) != dword_213B808
            && __sync_fetch_and_add((volatile int32_t *)(v50 - 4), 0xFFFFFFFF) <= 0 )
          {
            v26 = v14;
            g4_std::string::Rep::M_destroy(v29);
            v14 = v26;
          }
          v30 = -1;
          if ( v14 != 0 )
          {
            g4_std::string::construct_from_cstr((int)(uintptr_t)(&v51), "toOffset", (int)(uintptr_t)(&v37[4]));
            v20 = (Json::Value::Self *)gaia::GaiaRequest::opIndex(a2, &v51);
            v30 = Json::Value::asInt(v20);
            g4_std::string::Destroy(&v51);
          }
          g4_std::string::construct_copy(&v52, &v43);
          Instance = gaia::Gaia::GetInstance();
          Asset = gaia::Iris::getAsset(
                    *(gaia::BaseServiceManager::Self **)(Instance + 28),
                    (int)(uintptr_t)(&v42),
                    &ptr,
                    &v45,
                    v33,
                    v30,
                    (int)(uintptr_t)(&v52),
                    (int)(uintptr_t)(a2));
          v31 = (char *)(v52 - 12);
          if ( (uint32_t *)(v52 - 12) != dword_213B808
            && __sync_fetch_and_add((volatile int32_t *)(v52 - 4), 0xFFFFFFFF) <= 0 )
          {
            v27 = Asset;
            g4_std::string::Rep::M_destroy(v31);
            Asset = v27;
          }
          v22 = Asset;
          gaia::GaiaRequest::SetResponseCode(a2, Asset);
          gaia::GaiaRequest::SetResponse(a2, ptr, &v45);
          free(ptr);
          result = v22;
          v18 = (void *)(v43 - 12);
          if ( (uint32_t *)(v43 - 12) != dword_213B808
            && __sync_fetch_and_add((volatile int32_t *)(v43 - 4), 0xFFFFFFFF) <= 0 )
          {
            g4_std::string::Rep::M_destroy(v18);
            result = v22;
          }
          v19 = (void *)(v42 - 12);
          if ( (uint32_t *)(v42 - 12) != dword_213B808
            && __sync_fetch_and_add((volatile int32_t *)(v42 - 4), 0xFFFFFFFF) <= 0 )
          {
            v23 = result;
            g4_std::string::Rep::M_destroy(v19);
            return v23;
          }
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
// Function: gaia::Gaia_Iris::GetAssetCheckEtag  (binary VA: 0x14501c0)
// Original: gaia::Gaia_Iris::GetAssetCheckEtag
// ----------------------------------------------------------------------------
int gaia::Gaia_Iris::GetAssetCheckEtag(gaia::Gaia_Iris::Self *a1, uint32_t *a2, uint32_t *a3, void **a4, int *a5, int a6, int a7, char a8, int a9, int a10)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_14501c0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6, (uint32_t)a7, (uint32_t)a8, (uint32_t)a9, (uint32_t)a10);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Iris::GetAssetETag  (binary VA: 0x14504c0)
// Original: gaia::Gaia_Iris::GetAssetETag
// ----------------------------------------------------------------------------
int gaia::Gaia_Iris::GetAssetETag(gaia::Gaia_Iris::Self *self, gaia::GaiaRequest::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_14504c0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Iris::GetAssetETag  (binary VA: 0x14507a0)
// Original: gaia::Gaia_Iris::GetAssetETag
// ----------------------------------------------------------------------------
int gaia::Gaia_Iris::GetAssetETag(gaia::Gaia::Self *a1, uint32_t *a2, int a3, char a4, int a5, int a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_14507a0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Iris::GetAsset  (binary VA: 0x1450920)
// Original: gaia::Gaia_Iris::GetAsset
// ----------------------------------------------------------------------------
int gaia::Gaia_Iris::GetAsset(gaia::Gaia_Iris::Self *self, gaia::GaiaRequest::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1450920)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Iris::GetAssetSize  (binary VA: 0x1450e90)
// Original: gaia::Gaia_Iris::GetAssetSize
// ----------------------------------------------------------------------------
int gaia::Gaia_Iris::GetAssetSize(gaia::Gaia_Iris::Self *self, gaia::GaiaRequest::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1450e90)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Iris::GetAssetHash  (binary VA: 0x14511e0)
// Original: gaia::Gaia_Iris::GetAssetHash
// ----------------------------------------------------------------------------
int gaia::Gaia_Iris::GetAssetHash(gaia::Gaia_Iris::Self *self, gaia::GaiaRequest::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_14511e0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Iris::StartAndAuthorizeIris  (binary VA: 0x147a160)
// Original: gaia::Gaia_Iris::StartAndAuthorizeIris
// ----------------------------------------------------------------------------
int gaia::Gaia_Iris::StartAndAuthorizeIris(gaia::Gaia_Iris::Self *self, gaia::GaiaRequest::Self *a2)
{
  int result;
  int Instance;
  int v4;
  uint8_t v5[72];

  gaia::Gaia::GetInstance();
  if ( (uint8_t)gaia::Gaia::IsInitialized() != 0 )
  {
    result = gaia::Gaia_Iris::GetIrisStatus(self);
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
// Function: gaia::Gaia_Iris::GetAccessToken  (binary VA: 0x147a200)
// Original: gaia::Gaia_Iris::GetAccessToken
// ----------------------------------------------------------------------------
int gaia::Gaia_Iris::GetAccessToken(gaia::Gaia::Self *a1, gaia::GaiaRequest::Self *a2, uint32_t *a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_147a200)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Iris::CreateCoupons  (binary VA: 0x147a4e0)
// Original: gaia::Gaia_Iris::CreateCoupons
// ----------------------------------------------------------------------------
int gaia::Gaia_Iris::CreateCoupons(gaia::Gaia_Iris::Self *self, gaia::GaiaRequest::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_147a4e0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Iris::UploadAsset  (binary VA: 0x147aa50)
// Original: gaia::Gaia_Iris::UploadAsset
// ----------------------------------------------------------------------------
int gaia::Gaia_Iris::UploadAsset(gaia::Gaia_Iris::Self *self, gaia::GaiaRequest::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_147aa50)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Iris::StartAndAuthorizeIris  (binary VA: 0x1491140)
// Original: gaia::Gaia_Iris::StartAndAuthorizeIris
// ----------------------------------------------------------------------------
int gaia::Gaia_Iris::StartAndAuthorizeIris(gaia::Gaia::Self *a1, int a2, uint32_t *a3)
{
  char IsInitialized;
  int result;
  int Instance;

  gaia::Gaia::GetInstance();
  IsInitialized = gaia::Gaia::IsInitialized();
  result = -21;
  if ( IsInitialized != 0 )
  {
    result = gaia::Gaia_Iris::GetIrisStatus((gaia::Gaia_Iris::Self *)(a1));
    if ( result == 0 )
    {
      Instance = gaia::Gaia::GetInstance();
      return gaia::Gaia::Authorize(Instance, a3, a2, 0, 0, 0);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Iris::CreateCoupons  (binary VA: 0x14911b0)
// Original: gaia::Gaia_Iris::CreateCoupons
// ----------------------------------------------------------------------------
int gaia::Gaia_Iris::CreateCoupons(gaia::Gaia::Self *a1, int a2, uint32_t *a3, int a4, unsigned int a5, unsigned int a6, unsigned int a7, char a8, int a9, int a10)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_14911b0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7, (uint32_t)a8, (uint32_t)a9, (uint32_t)a10);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Iris::UploadAsset  (binary VA: 0x1491520)
// Original: gaia::Gaia_Iris::UploadAsset
// ----------------------------------------------------------------------------
int gaia::Gaia_Iris::UploadAsset(gaia::Gaia::Self *a1, int a2, uint32_t *a3, void *a4, size_t a5, char a6, char a7, char a8, int a9, int a10)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1491520)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7, (uint32_t)a8, (uint32_t)a9, (uint32_t)a10);
}


