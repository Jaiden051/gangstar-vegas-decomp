#include "Core/Utils/DecompTypes.h"
#include "gaia/GaiaLegacyDecls.h"
#include "gaia_DataCenterManager.h"
extern "C" void g4r_14d6610(void);
extern "C" void g4r_14dd140(void);

// ----------------------------------------------------------------------------
// Function: gaia::DataCenterManager::Destroy  (binary VA: 0x14d6310)
// Original: gaia::DataCenterManager::~DataCenterManager
// ----------------------------------------------------------------------------
void gaia::DataCenterManager::Destroy(gaia::DataCenterManager::Self *self)
{
  glwebtools::Mutex::Self *v1;
  glwebtools::Mutex::Self *v2;
  glwebtools::Mutex::Self *v3;

  v1 = *((glwebtools::Mutex::Self **)self + 4);
  v2 = *((glwebtools::Mutex::Self **)self + 3);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2095EB8);
  if ( v1 != v2 )
  {
    do
    {
      v3 = v2;
      v2 = (glwebtools::Mutex::Self *)((char *)v2 + 32);
      gaia::DataCenterConfig::Destroy(v3);
    }
    while ( v1 != v2 );
    v2 = *((glwebtools::Mutex::Self **)self + 3);
  }
  if ( v2 != nullptr )
    opDelete(v2);
  glwebtools::Mutex::Destroy((gaia::DataCenterManager::Self *)((char *)self + 4));
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2096008);
}

// ----------------------------------------------------------------------------
// Function: gaia::DataCenterManager::Destroy_ea14d6380  (binary VA: 0x14d6380)
// Original: gaia::DataCenterManager::~DataCenterManager
// ----------------------------------------------------------------------------
void gaia::DataCenterManager::Destroy_ea14d6380(gaia::DataCenterManager::Self *self)
{
  gaia::DataCenterManager::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: gaia::DataCenterManager::Construct  (binary VA: 0x14d65b0)
// Original: gaia::DataCenterManager::DataCenterManager
// ----------------------------------------------------------------------------
pthread_mutex_t ** gaia::DataCenterManager::Construct(gaia::DataCenterManager::Self *self)
{
  pthread_mutex_t **result;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2095EB8);
  result = glwebtools::Mutex::Construct((gaia::DataCenterManager::Self *)((char *)self + 4));
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 5) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: gaia::DataCenterManager::GetCachedDataCenters  (binary VA: 0x14d6610)
// Original: gaia::DataCenterManager::GetCachedDataCenters
// ----------------------------------------------------------------------------
int gaia::DataCenterManager::GetCachedDataCenters(gaia::DataCenterManager::Self *self, gaia::DataCenterConfig::Self **a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_14d6610)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::DataCenterManager::GetCachedPreferredDataCenter  (binary VA: 0x14d6980)
// Original: gaia::DataCenterManager::GetCachedPreferredDataCenter
// ----------------------------------------------------------------------------
int gaia::DataCenterManager::GetCachedPreferredDataCenter(gaia::DataCenterManager::Self *self, gaia::DataCenterConfig::Self *a2)
{
  uint8_t *v2;
  uint8_t *v3;
  int v4;
  int v6;

  glwebtools::Mutex::Lock((gaia::DataCenterManager::Self *)((char *)self + 4));
  v2 = *((uint8_t **)self + 3);
  v3 = *((uint8_t **)self + 4);
  v4 = 404;
  if ( v2 != v3 )
  {
    do
    {
      if ( *v2 != 0 )
      {
        *(uint8_t *)a2 = *v2;
        g4_std::string::assign_str((char *)a2 + 4, v2 + 4);
        g4_std::string::assign_str((char *)a2 + 8, v2 + 8);
        g4_std::string::assign_str((char *)a2 + 12, v2 + 12);
        Json::Value::opAssign((gaia::DataCenterConfig::Self *)((char *)a2 + 16), (const Json::Value::Self *)(v2 + 16));
        v4 = 0;
        goto LABEL_6;
      }
      v2 += 32;
    }
    while ( v2 != v3 );
    v4 = 404;
  }
LABEL_6:
  v6 = v4;
  glwebtools::Mutex::Unlock((gaia::DataCenterManager::Self *)((char *)self + 4));
  return v6;
}

// ----------------------------------------------------------------------------
// Function: gaia::DataCenterManager::SaveDataCenter  (binary VA: 0x14d6a40)
// Original: gaia::DataCenterManager::SaveDataCenter
// ----------------------------------------------------------------------------
int gaia::DataCenterManager::SaveDataCenter(gaia::DataCenterManager::Self *self, const gaia::DataCenterConfig::Self *a2)
{
  typedef DataSharing::Self *_g4_t_v3;
  typedef DataSharing::Self *_g4_t_v4;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (8u + sizeof(_g4_t_v3)) > _g4_s0 ? (8u + sizeof(_g4_t_v3)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v4)) > _g4_s1 ? (12u + sizeof(_g4_t_v4)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v3 &v3 = *reinterpret_cast<_g4_t_v3 *>(_g4_sf + 8u);
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 12u);

  GameUtils_GetGameName((int)(uintptr_t)(&v3));
  g4_std::string::append((int)(uintptr_t)(&v3), "_SELECTED_DC", 0xCu);
  g4_std::string::construct_copy(&v4, (char *)a2 + 4);
  DataSharing_setSharedValue(v3, v4);
  g4_std::string::Destroy(&v4);
  { g4_std::string::Destroy(&v3); return 0; }
}

// ----------------------------------------------------------------------------
// Function: gaia::DataCenterManager::GetDataCenter  (binary VA: 0x14d6ae0)
// Original: gaia::DataCenterManager::GetDataCenter
// ----------------------------------------------------------------------------
int gaia::DataCenterManager::GetDataCenter(gaia::DataCenterManager::Self *self, gaia::DataCenterConfig::Self *a2)
{
  int v2;
  typedef uint32_t *_g4_t_v4;
  typedef DataSharing::Self *_g4_t_v5;
  typedef uint8_t _g4_t_v6[16];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (4u + sizeof(_g4_t_v4)) > _g4_s0 ? (4u + sizeof(_g4_t_v4)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v5)) > _g4_s1 ? (8u + sizeof(_g4_t_v5)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v6)) > _g4_s2 ? (12u + sizeof(_g4_t_v6)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 4u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 8u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 12u);

  v4 = &dword_213B814;
  v2 = 0;
  GameUtils_GetGameName((int)(uintptr_t)(&v5));
  g4_std::string::append((int)(uintptr_t)(&v5), "_SELECTED_DC", 0xCu);
  if ( (uint8_t)DataSharing_isSharedValue(v5) != 0 )
  {
    DataSharing_getSharedValue((DataSharing::Self *)v6, v5);
    g4_std::string::assign_str(&v4, v6);
    v2 = 1;
    g4_std::string::Destroy(v6);
    g4_std::string::assign_str((char *)a2 + 4, &v4);
  }
  g4_std::string::Destroy(&v5);
  g4_std::string::Destroy(&v4);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: gaia::DataCenterManager::DeleteDataCenter  (binary VA: 0x14d6bc0)
// Original: gaia::DataCenterManager::DeleteDataCenter
// ----------------------------------------------------------------------------
int gaia::DataCenterManager::DeleteDataCenter()
{
  DataSharing::Self *v1[2];

  GameUtils_GetGameName((int)(uintptr_t)(v1));
  g4_std::string::append((int)(uintptr_t)(v1), "_SELECTED_DC", 0xCu);
  DataSharing_deleteSharedValue(v1[0]);
  { g4_std::string::Destroy(v1); return 0; }
}

// ----------------------------------------------------------------------------
// Function: gaia::DataCenterManager::ProcessDataCenterMessage  (binary VA: 0x14d6c30)
// Original: gaia::DataCenterManager::ProcessDataCenterMessage
// ----------------------------------------------------------------------------
int gaia::DataCenterManager::ProcessDataCenterMessage(gaia::DataCenterManager::Self *self, Json::Value::Self *a2)
{
  int v2;
  Json::Value::Self *v4;
  int v5;
  int v6;
  int v7;
  Json::Value::Self *v8;
  int v9;
  Json::Value::Self *v10;
  int v11;
  Json::Value::Self *v12;
  typedef int _g4_t_v13;
  typedef int _g4_t_v14;
  typedef bool _g4_t_isString;
  typedef int _g4_t_v16;
  typedef int _g4_t_v17;
  typedef int _g4_t_v18;
  typedef int _g4_t_v19;
  typedef uint8_t _g4_t_v20[4];
  typedef uint8_t _g4_t_v21[4];
  typedef uint8_t _g4_t_v22[40];
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (8u + sizeof(_g4_t_v13)) > _g4_s0 ? (8u + sizeof(_g4_t_v13)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v14)) > _g4_s1 ? (8u + sizeof(_g4_t_v14)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_isString)) > _g4_s2 ? (12u + sizeof(_g4_t_isString)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v16)) > _g4_s3 ? (28u + sizeof(_g4_t_v16)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v17)) > _g4_s4 ? (32u + sizeof(_g4_t_v17)) : _g4_s4,
    _g4_s6 = (36u + sizeof(_g4_t_v18)) > _g4_s5 ? (36u + sizeof(_g4_t_v18)) : _g4_s5,
    _g4_s7 = (40u + sizeof(_g4_t_v19)) > _g4_s6 ? (40u + sizeof(_g4_t_v19)) : _g4_s6,
    _g4_s8 = (44u + sizeof(_g4_t_v20)) > _g4_s7 ? (44u + sizeof(_g4_t_v20)) : _g4_s7,
    _g4_s9 = (48u + sizeof(_g4_t_v21)) > _g4_s8 ? (48u + sizeof(_g4_t_v21)) : _g4_s8,
    _g4_s10 = (52u + sizeof(_g4_t_v22)) > _g4_s9 ? (52u + sizeof(_g4_t_v22)) : _g4_s9
  };
  alignas(16) uint8_t _g4_sf[_g4_s10];
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 8u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 8u);
  _g4_t_isString &isString = *reinterpret_cast<_g4_t_isString *>(_g4_sf + 12u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 28u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 32u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 36u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 40u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 44u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 48u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 52u);

  v2 = 0;
  if ( Json::Value::isMember(a2, "type") )
  {
    v4 = (Json::Value::Self *)Json::Value::opIndex(a2, (char *)("type"));
    if ( Json::Value::isString(v4) )
    {
      v5 = (int)(uintptr_t)(Json::Value::opIndex(a2, (char *)("type")));
      Json::Value::asString((Json::Value::Self *)&v16, v5);
      if ( g4_std::string::compare((int)(uintptr_t)(&v16), "gift") == 0
        && Json::Value::isMember(a2, "gift_type")
        && (v10 = (Json::Value::Self *)Json::Value::opIndex(a2, (char *)("gift_type")), Json::Value::isString(v10)) )
      {
        v11 = (int)(uintptr_t)(Json::Value::opIndex(a2, (char *)("gift_type")));
        Json::Value::asString((Json::Value::Self *)&v17, v11);
        isString = false;
        if ( g4_std::string::compare((int)(uintptr_t)(&v17), "alter_DC") == 0 && Json::Value::isMember(a2, "action") )
        {
          v12 = (Json::Value::Self *)Json::Value::opIndex(a2, (char *)("action"));
          isString = Json::Value::isString(v12);
        }
        g4_std::string::Destroy(&v17);
      }
      else
      {
        isString = false;
      }
      g4_std::string::Destroy(&v16);
      if ( isString )
      {
        v6 = (int)(uintptr_t)(Json::Value::opIndex(a2, (char *)("action")));
        Json::Value::asString((Json::Value::Self *)&v18, v6);
        v13 = g4_std::string::compare((int)(uintptr_t)(&v18), "reset");
        g4_std::string::Destroy(&v18);
        if ( v13 != 0 )
        {
          v7 = (int)(uintptr_t)(Json::Value::opIndex(a2, (char *)("action")));
          Json::Value::asString((Json::Value::Self *)&v19, v7);
          v14 = g4_std::string::compare((int)(uintptr_t)(&v19), "switch");
          g4_std::string::Destroy(&v19);
          v2 = 0;
          if ( v14 == 0 && Json::Value::isMember(a2, "dataCenterName") )
          {
            v8 = (Json::Value::Self *)Json::Value::opIndex(a2, (char *)("dataCenterName"));
            if ( Json::Value::isString(v8) )
            {
              gaia::DataCenterConfig::Construct((gaia::DataCenterConfig::Self *)v21);
              v9 = (int)(uintptr_t)(Json::Value::opIndex(a2, (char *)("dataCenterName")));
              Json::Value::asString((Json::Value::Self *)v20, v9);
              g4_std::string::assign_str(v22, v20);
              g4_std::string::Destroy(v20);
              gaia::DataCenterManager::SaveDataCenter(self, (const gaia::DataCenterConfig::Self *)v21);
              v2 = 1;
              gaia::DataCenterConfig::Destroy((gaia::DataCenterConfig::Self *)v21);
            }
          }
        }
        else
        {
          v2 = 1;
          gaia::DataCenterManager::DeleteDataCenter();
        }
      }
      else
      {
        return 0;
      }
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: gaia::DataCenterManager::GetServerDataConfigsAsync  (binary VA: 0x14db130)
// Original: gaia::DataCenterManager::GetServerDataConfigsAsync
// ----------------------------------------------------------------------------
int gaia::DataCenterManager::GetServerDataConfigsAsync(void *a1, uint32_t *a2, uint32_t *a3, int a4, int a5)
{
  Json::Value::Self *v5;
  Json::Value::Self *v6;
  uint32_t *v7;
  int Instance;
  int v9;
  typedef uint16_t _g4_t_v11[3];
  typedef int _g4_t_v12;
  typedef uint8_t _g4_t_v13[16];
  typedef uint8_t _g4_t_v14[16];
  typedef uint8_t _g4_t_v15[96];
  enum : size_t {
    _g4_s0 = 208u,
    _g4_s1 = (2u + sizeof(_g4_t_v11)) > _g4_s0 ? (2u + sizeof(_g4_t_v11)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v12)) > _g4_s1 ? (8u + sizeof(_g4_t_v12)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v13)) > _g4_s2 ? (12u + sizeof(_g4_t_v13)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v14)) > _g4_s3 ? (28u + sizeof(_g4_t_v14)) : _g4_s3,
    _g4_s5 = (44u + sizeof(_g4_t_v15)) > _g4_s4 ? (44u + sizeof(_g4_t_v15)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 2u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 8u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 12u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 28u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 44u);

  gaia::GaiaRequest::Construct((gaia::GaiaRequest::Self *)v15);
  Json::Value::Construct_ea11a1e10((int)(uintptr_t)(v13), a2);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v11[1]), "client_id", (int)(uintptr_t)(v11));
  v5 = (Json::Value::Self *)gaia::GaiaRequest::opIndex((int)(uintptr_t)(v15), (char **)&v11[1]);
  Json::Value::opAssign(v5, (const Json::Value::Self *)v13);
  g4_std::string::Destroy(&v11[1]);
  Json::Value::Destroy((Json::Value::Self *)v13);
  Json::Value::Construct_ea11a1e10((int)(uintptr_t)(v14), a3);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v12), "country", (int)(uintptr_t)(v11) + 1);
  v6 = (Json::Value::Self *)gaia::GaiaRequest::opIndex((int)(uintptr_t)(v15), (char **)&v12);
  Json::Value::opAssign(v6, (const Json::Value::Self *)v14);
  g4_std::string::Destroy(&v12);
  Json::Value::Destroy((Json::Value::Self *)v14);
  v7 = (uint32_t *)opNew(8u);
  *v7 = a4;
  v7[1] = a5;
  gaia::GaiaRequest::SetUserData((gaia::GaiaRequest::Self *)v15, v7);
  gaia::GaiaRequest::SetRunAsynchronous(
    (gaia::GaiaRequest::Self *)v15,
    (void (__high *)(gaia::GaiaRequest::Self))gaia::DataCenterManager::InternalStaticCallback,
    a1);
  Instance = gaia::Gaia::GetInstance();
  v9 = gaia::Gaia_Eve::ListDataCenters(*(gaia::Gaia_Eve::Self **)(Instance + 564), (gaia::GaiaRequest::Self *)v15);
  gaia::GaiaRequest::Destroy((gaia::GaiaRequest::Self *)v15);
  return v9;
}

// ----------------------------------------------------------------------------
// Function: gaia::DataCenterManager::InternalStaticCallback  (binary VA: 0x14dd140)
// Original: gaia::DataCenterManager::InternalStaticCallback
// ----------------------------------------------------------------------------
void gaia::DataCenterManager::InternalStaticCallback(gaia::GaiaRequest::Self *a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_14dd140)((uint32_t)(uintptr_t)a1);
}


