#include "Core/Utils/DecompTypes.h"
#include "gaia/GaiaLegacyDecls.h"
#include "gaia_Gaia_Pandora.h"
extern "C" void g4r_1448360(void);
extern "C" void g4r_14519b0(void);
extern "C" void g4r_1451b00(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_1448690(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1448690(void);

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Pandora::GetServiceUrl  (binary VA: 0x1448140)
// Original: gaia::Gaia_Pandora::GetServiceUrl
// ----------------------------------------------------------------------------
int gaia::Gaia_Pandora::GetServiceUrl(int a1, int a2, Json::Value::Self *a3, int a4, char a5, int a6, int a7)
{
  char IsInitialized;
  int result;
  int v9;
  uint32_t *v10;
  Json::Value::Self *v11;
  Json::Value::Self *v12;
  int Instance;
  typedef gaia::ThreadManager::Self *_g4_t_v14;
  typedef uint8_t _g4_t_v15[16];
  typedef uint8_t _g4_t_v16[28];
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (0u + sizeof(_g4_t_v14)) > _g4_s0 ? (0u + sizeof(_g4_t_v14)) : _g4_s0,
    _g4_s2 = (48u + sizeof(_g4_t_v15)) > _g4_s1 ? (48u + sizeof(_g4_t_v15)) : _g4_s1,
    _g4_s3 = (64u + sizeof(_g4_t_v16)) > _g4_s2 ? (64u + sizeof(_g4_t_v16)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 0u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 48u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 64u);

  gaia::Gaia::GetInstance();
  IsInitialized = gaia::Gaia::IsInitialized();
  result = -21;
  if ( IsInitialized != 0 )
  {
    if ( a5 != 0 )
    {
      v10 = (uint32_t *)opNew(0x44u);
      *v10 = a7;
      v10[1] = a6;
      v10[2] = 3003;
      Json::Value::Construct((int)(uintptr_t)(v10 + 3), nullptr);
      v10[7] = 0;
      v10[8] = 0;
      Json::Value::Construct((int)(uintptr_t)(v10 + 9), nullptr);
      v10[13] = 0;
      v10[14] = 0;
      v10[15] = 0;
      v10[16] = 0;
      Json::Value::Construct((Json::Value::Self *)v15, a2);
      v11 = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)(v10 + 3), (char *)("accountType"));
      Json::Value::opAssign(v11, (const Json::Value::Self *)v15);
      Json::Value::Destroy((Json::Value::Self *)v15);
      Json::Value::Construct((Json::Value::Self *)v16, (const char *)a3);
      v12 = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)(v10 + 3), (char *)("serviceName"));
      Json::Value::opAssign(v12, (const Json::Value::Self *)v16);
      Json::Value::Destroy((Json::Value::Self *)v16);
      v10[15] = a4;
      Instance = (int)(uintptr_t)(gaia::ThreadManager::GetInstance(v14));
      return gaia::ThreadManager::pushTask((int)(uintptr_t)(Instance), (int)(uintptr_t)(v10));
    }
    else
    {
      v9 = gaia::Gaia::GetInstance();
      return gaia::Pandora::GetServiceUrl(*(uint32_t *)(v9 + 48), a2, a3, a4, 0, 0, a6, a7);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Pandora::GetPandoraUrl  (binary VA: 0x1448360)
// Original: gaia::Gaia_Pandora::GetPandoraUrl
// ----------------------------------------------------------------------------
int gaia::Gaia_Pandora::GetPandoraUrl(gaia::Gaia_Pandora::Self *self, gaia::GaiaRequest::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1448360)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Pandora::GetServiceUrl  (binary VA: 0x1448690)
// Original: gaia::Gaia_Pandora::GetServiceUrl
// ----------------------------------------------------------------------------
int gaia::Gaia_Pandora::GetServiceUrl(gaia::Gaia_Pandora::Self *self, gaia::GaiaRequest::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1448690)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Pandora::GetCachedUrlFromEve  (binary VA: 0x1448b60)
// Original: gaia::Gaia_Pandora::GetCachedUrlFromEve
// ----------------------------------------------------------------------------
int gaia::Gaia_Pandora::GetCachedUrlFromEve(int a1, int a2, int a3)
{
  char IsInitialized;
  int result;
  int Instance;

  gaia::Gaia::GetInstance();
  IsInitialized = gaia::Gaia::IsInitialized();
  result = -21;
  if ( IsInitialized != 0 )
  {
    Instance = gaia::Gaia::GetInstance();
    return gaia::Pandora::GetCachedUrlFromEve(*(uint32_t *)(Instance + 48), a2, a3);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Pandora::getServerTimeStamp  (binary VA: 0x144a670)
// Original: gaia::Gaia_Pandora::getServerTimeStamp
// ----------------------------------------------------------------------------
int gaia::Gaia_Pandora::getServerTimeStamp(gaia::Gaia_Pandora::Self *self, gaia::GaiaRequest::Self *a2)
{
  int Instance;
  int started;
  typedef int _g4_t_v5;
  typedef uint8_t _g4_t_v6[68];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (8u + sizeof(_g4_t_v5)) > _g4_s0 ? (8u + sizeof(_g4_t_v5)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v6)) > _g4_s1 ? (12u + sizeof(_g4_t_v6)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 8u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 12u);

  gaia::Gaia::GetInstance();
  if ( (uint8_t)gaia::Gaia::IsInitialized() != 0 )
  {
    if ( (uint8_t)gaia::GaiaRequest::isAsyncOperation(a2) != 0 )
    {
      gaia::GaiaRequest::SetOperationCode(a2, 3001);
      gaia::Gaia::GetInstance();
      gaia::GaiaRequest::Construct((gaia::GaiaRequest::Self *)v6, a2);
      started = gaia::Gaia::StartWorkerThread((const gaia::GaiaRequest::Self *)v6);
      gaia::GaiaRequest::Destroy((gaia::GaiaRequest::Self *)v6);
    }
    else
    {
      v5 = 0;
      Instance = gaia::Gaia::GetInstance();
      started = gaia::Pandora::GetServerTimeStamp(*(gaia::Pandora::Self **)(Instance + 48), &v5, a2);
      gaia::GaiaRequest::SetResponseCode(a2, started);
      gaia::GaiaRequest::SetResponse(a2, v5);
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
// Function: gaia::Gaia_Pandora::GetServiceUrl  (binary VA: 0x144a7a0)
// Original: gaia::Gaia_Pandora::GetServiceUrl
// ----------------------------------------------------------------------------
int gaia::Gaia_Pandora::GetServiceUrl(int a1, Json::Value::Self *a2, int a3, char a4, int a5, int a6)
{
  char IsInitialized;
  int result;
  int v8;
  uint32_t *v9;
  Json::Value::Self *v10;
  int Instance;
  typedef gaia::ThreadManager::Self *_g4_t_v12;
  typedef uint8_t _g4_t_v13[28];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (0u + sizeof(_g4_t_v12)) > _g4_s0 ? (0u + sizeof(_g4_t_v12)) : _g4_s0,
    _g4_s2 = (48u + sizeof(_g4_t_v13)) > _g4_s1 ? (48u + sizeof(_g4_t_v13)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 0u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 48u);

  gaia::Gaia::GetInstance();
  IsInitialized = gaia::Gaia::IsInitialized();
  result = -21;
  if ( IsInitialized != 0 )
  {
    if ( a4 != 0 )
    {
      v9 = (uint32_t *)opNew(0x44u);
      *v9 = a6;
      v9[1] = a5;
      v9[2] = 3002;
      Json::Value::Construct((int)(uintptr_t)(v9 + 3), nullptr);
      v9[7] = 0;
      v9[8] = 0;
      Json::Value::Construct((int)(uintptr_t)(v9 + 9), nullptr);
      v9[13] = 0;
      v9[14] = 0;
      v9[15] = 0;
      v9[16] = 0;
      Json::Value::Construct((Json::Value::Self *)v13, (const char *)a2);
      v10 = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)(v9 + 3), (char *)("serviceName"));
      Json::Value::opAssign(v10, (const Json::Value::Self *)v13);
      Json::Value::Destroy((Json::Value::Self *)v13);
      v9[15] = a3;
      Instance = (int)(uintptr_t)(gaia::ThreadManager::GetInstance(v12));
      return gaia::ThreadManager::pushTask((int)(uintptr_t)(Instance), (int)(uintptr_t)(v9));
    }
    else
    {
      v8 = gaia::Gaia::GetInstance();
      return gaia::Pandora::GetServiceUrl(*(uint32_t *)(v8 + 48), a2, a3, 0, 0, a5, a6);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Pandora::getServerTimeStamp  (binary VA: 0x14519b0)
// Original: gaia::Gaia_Pandora::getServerTimeStamp
// ----------------------------------------------------------------------------
int gaia::Gaia_Pandora::getServerTimeStamp(int a1, int *a2, char a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_14519b0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Pandora::CancelRequest  (binary VA: 0x1451b00)
// Original: gaia::Gaia_Pandora::CancelRequest
// ----------------------------------------------------------------------------
int gaia::Gaia_Pandora::CancelRequest(glwebtools::Mutex::Self *a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1451b00)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}


