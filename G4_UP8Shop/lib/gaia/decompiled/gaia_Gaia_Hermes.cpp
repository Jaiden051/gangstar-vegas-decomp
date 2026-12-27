#include "Core/Utils/DecompTypes.h"
#include "gaia_Gaia_Hermes.h"


// recovered bodies (sources/Recovered)
extern "C" void g4r_147b0b0(void);
extern "C" void g4r_147b390(void);
extern "C" void g4r_147c3b0(void);
extern "C" void g4r_147c7a0(void);
extern "C" void g4r_147cc20(void);
extern "C" void g4r_147d0a0(void);
extern "C" void g4r_147d940(void);
extern "C" void g4r_147e380(void);
extern "C" void g4r_147e650(void);
extern "C" void g4r_1493990(void);
extern "C" void g4r_1493d50(void);
extern "C" void g4r_1494030(void);
extern "C" void g4r_1494300(void);
extern "C" void g4r_14949e0(void);
extern "C" void g4r_1495150(void);
extern "C" void g4r_1495890(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_147b0b0(void);
extern "C" void g4r_147b390(void);
extern "C" void g4r_147c3b0(void);
extern "C" void g4r_147c7a0(void);
extern "C" void g4r_147cc20(void);
extern "C" void g4r_147d0a0(void);
extern "C" void g4r_147d940(void);
extern "C" void g4r_147e380(void);
extern "C" void g4r_147e650(void);

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hermes::CheckActiveNotification  (binary VA: 0x1442da0)
// Original: gaia::Gaia_Hermes::CheckActiveNotification
// ----------------------------------------------------------------------------
int gaia::Gaia_Hermes::CheckActiveNotification()
{
  return 4;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hermes::CancelRequest  (binary VA: 0x1445850)
// Original: gaia::Gaia_Hermes::CancelRequest
// ----------------------------------------------------------------------------
int gaia::Gaia_Hermes::CancelRequest(glwebtools::Mutex::Self *a1, int a2)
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
    if ( *(uint32_t *)(gaia::Gaia::GetInstance() + 12) != 0 )
    {
      if ( a2 == 1 )
      {
        Instance = (int)(uintptr_t)(gaia::ThreadManager::GetInstance(v7));
        gaia::ThreadManager::CancelRequest(Instance, 3500);
      }
      v3 = gaia::Gaia::GetInstance();
      v2 = gaia::BaseServiceManager::CancelRequest(*(uint32_t *)(v3 + 12), a2);
      glwebtools::Mutex::Unlock(a1);
    }
    else
    {
      v6 = gaia::Gaia::GetInstance();
      v2 = 0;
      gaia::BaseServiceManager::CancelRequest(*(uint32_t *)(v6 + 48), 3008);
      glwebtools::Mutex::Unlock(a1);
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hermes::GetHermesStatus  (binary VA: 0x1451690)
// Original: gaia::Gaia_Hermes::GetHermesStatus
// ----------------------------------------------------------------------------
int gaia::Gaia_Hermes::GetHermesStatus(gaia::Gaia_Hermes::Self *self)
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
    v2 = (glwebtools::Mutex::Self *)(gaia::Gaia::GetInstance() + 416);
    glwebtools::Mutex::Lock(v2);
    ServiceUrl = 0;
    if ( *(uint32_t *)(gaia::Gaia::GetInstance() + 12) == 0 )
    {
      g4_std::string::construct_from_cstr((int)(uintptr_t)(v7) + 1, (char *)&unk_1B15112, (int)(uintptr_t)(v7));
      Instance = gaia::Gaia::GetInstance();
      ServiceUrl = gaia::Gaia::GetServiceUrl(Instance, "message", (int)(uintptr_t)(v7) + 1, 0, 0, 0);
      glwebtools::Mutex::Lock(self);
      if ( ServiceUrl != 0
        || (v6 = gaia::Gaia::GetInstance(),
            v5 = (gaia::BaseServiceManager::Self *)opNew(0x9Cu),
            gaia::Hermes::Construct(v5, (int)(uintptr_t)(v7) + 1, v6 + 240),
            *(uint32_t *)(gaia::Gaia::GetInstance() + 12) = (uint32_t)(uintptr_t)(v5),
            *(uint32_t *)(gaia::Gaia::GetInstance() + 12) == 0) )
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
// Function: gaia::Gaia_Hermes::StartAndAuthorizeHermes  (binary VA: 0x147b000)
// Original: gaia::Gaia_Hermes::StartAndAuthorizeHermes
// ----------------------------------------------------------------------------
int gaia::Gaia_Hermes::StartAndAuthorizeHermes(gaia::Gaia_Hermes::Self *self, gaia::GaiaRequest::Self *a2)
{
  int HermesStatus;
  int v3;
  int Instance;
  uint8_t v6[68];

  gaia::Gaia::GetInstance();
  if ( (uint8_t)gaia::Gaia::IsInitialized() != 0 )
  {
    HermesStatus = gaia::Gaia_Hermes::GetHermesStatus(self);
    v3 = HermesStatus;
    if ( HermesStatus != 0 )
    {
      gaia::GaiaRequest::SetResponseCode(a2, HermesStatus);
    }
    else
    {
      gaia::GaiaRequest::Construct((gaia::GaiaRequest::Self *)v6, a2);
      Instance = gaia::Gaia::GetInstance();
      v3 = gaia::Gaia::Authorize(Instance, (gaia::GaiaRequest::Self *)v6);
      gaia::GaiaRequest::Destroy((gaia::GaiaRequest::Self *)v6);
    }
  }
  else
  {
    v3 = -21;
    gaia::GaiaRequest::SetResponseCode(a2, -21);
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hermes::GetAccessToken  (binary VA: 0x147b0b0)
// Original: gaia::Gaia_Hermes::GetAccessToken
// ----------------------------------------------------------------------------
int gaia::Gaia_Hermes::GetAccessToken(gaia::Gaia::Self *a1, gaia::GaiaRequest::Self *a2, uint32_t *a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_147b0b0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hermes::ListRegisteredDevices  (binary VA: 0x147b390)
// Original: gaia::Gaia_Hermes::ListRegisteredDevices
// ----------------------------------------------------------------------------
int gaia::Gaia_Hermes::ListRegisteredDevices(gaia::Gaia_Hermes::Self *self, gaia::GaiaRequest::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_147b390)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hermes::ShowSubscriptions  (binary VA: 0x147b6f0)
// Original: gaia::Gaia_Hermes::ShowSubscriptions
// ----------------------------------------------------------------------------
int gaia::Gaia_Hermes::ShowSubscriptions(gaia::Gaia_Hermes::Self *self, gaia::GaiaRequest::Self *a2)
{
  int HermesStatus;
  int v3;
  int AccessToken;
  void *v5;
  int Instance;
  gaia::BaseJSONServiceResponse::Self *v7;
  gaia::BaseJSONServiceResponse::Self *v8;
  void *v9;
  int started;
  typedef gaia::BaseJSONServiceResponse::Self *_g4_t_ptr;
  typedef int _g4_t_v13;
  typedef uint8_t _g4_t_v14[7];
  typedef int _g4_t_v15;
  typedef char *_g4_t_v16;
  typedef int _g4_t_v17;
  typedef gaia::BaseJSONServiceResponse::Self *_g4_t_v18;
  typedef gaia::BaseJSONServiceResponse::Self *_g4_t_v19;
  typedef int _g4_t_v20;
  typedef uint8_t _g4_t_v21[96];
  enum : size_t {
    _g4_s0 = 256u,
    _g4_s1 = (0u + sizeof(_g4_t_ptr)) > _g4_s0 ? (0u + sizeof(_g4_t_ptr)) : _g4_s0,
    _g4_s2 = (44u + sizeof(_g4_t_v13)) > _g4_s1 ? (44u + sizeof(_g4_t_v13)) : _g4_s1,
    _g4_s3 = (61u + sizeof(_g4_t_v14)) > _g4_s2 ? (61u + sizeof(_g4_t_v14)) : _g4_s2,
    _g4_s4 = (68u + sizeof(_g4_t_v15)) > _g4_s3 ? (68u + sizeof(_g4_t_v15)) : _g4_s3,
    _g4_s5 = (72u + sizeof(_g4_t_v16)) > _g4_s4 ? (72u + sizeof(_g4_t_v16)) : _g4_s4,
    _g4_s6 = (76u + sizeof(_g4_t_v17)) > _g4_s5 ? (76u + sizeof(_g4_t_v17)) : _g4_s5,
    _g4_s7 = (80u + sizeof(_g4_t_v18)) > _g4_s6 ? (80u + sizeof(_g4_t_v18)) : _g4_s6,
    _g4_s8 = (84u + sizeof(_g4_t_v19)) > _g4_s7 ? (84u + sizeof(_g4_t_v19)) : _g4_s7,
    _g4_s9 = (88u + sizeof(_g4_t_v20)) > _g4_s8 ? (88u + sizeof(_g4_t_v20)) : _g4_s8,
    _g4_s10 = (92u + sizeof(_g4_t_v21)) > _g4_s9 ? (92u + sizeof(_g4_t_v21)) : _g4_s9
  };
  alignas(16) uint8_t _g4_sf[_g4_s10];
  _g4_t_ptr &ptr = *reinterpret_cast<_g4_t_ptr *>(_g4_sf + 0u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 44u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 61u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 68u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 72u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 76u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 80u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 84u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 88u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 92u);

  gaia::Gaia::GetInstance();
  if ( (uint8_t)gaia::Gaia::IsInitialized() == 0 )
  {
    AccessToken = -21;
    gaia::GaiaRequest::SetResponseCode(a2, -21);
    return AccessToken;
  }
  if ( (uint8_t)gaia::GaiaRequest::isAsyncOperation(a2) != 0 )
  {
    gaia::GaiaRequest::SetOperationCode(a2, 3510);
    gaia::Gaia::GetInstance();
    gaia::GaiaRequest::Construct((gaia::GaiaRequest::Self *)v21, a2);
    started = gaia::Gaia::StartWorkerThread((const gaia::GaiaRequest::Self *)v21);
    gaia::GaiaRequest::Destroy((gaia::GaiaRequest::Self *)v21);
    return started;
  }
  else
  {
    HermesStatus = gaia::Gaia_Hermes::GetHermesStatus(self);
    v3 = HermesStatus;
    if ( HermesStatus == 0 )
    {
      v18 = nullptr;
      v19 = nullptr;
      v20 = 0;
      *(uint32_t *)&v14[3] = (uint32_t)(uintptr_t)(&dword_213B814);
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v15), "message", (int)(uintptr_t)(v14));
      AccessToken = gaia::Gaia_Hermes::GetAccessToken((gaia::Gaia::Self *)(self), a2, (uint32_t *)(&v15), (int)(uintptr_t)(&v14[3]));
      v5 = (void *)(v15 - 12);
      if ( (uint32_t *)(v15 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v15 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v5);
      }
      if ( AccessToken == 0 )
      {
        v16 = nullptr;
        v17 = 0;
        Instance = gaia::Gaia::GetInstance();
        AccessToken = gaia::Hermes::ShowSubscriptions(
                        *(gaia::BaseServiceManager::Self **)(Instance + 12),
                        (int)(uintptr_t)(&v14[3]),
                        (void **)&v16,
                        &v17,
                        (int)(uintptr_t)(a2));
        if ( AccessToken == 0 )
          gaia::BaseServiceManager::ParseMessages(v16, v17, (int)(uintptr_t)(&v18), 2);
        free(v16);
        gaia::GaiaRequest::SetResponse(a2, (const std::vector<gaia::BaseJSONServiceResponse::Self> *)&v18);
      }
      gaia::GaiaRequest::SetResponseCode(a2, AccessToken);
      v7 = v18;
      if ( v19 != v18 )
      {
        v13 = AccessToken;
        v8 = v19;
        do
        {
          ptr = v7;
          v7 = (gaia::BaseJSONServiceResponse::Self *)((char *)v7 + 20);
          gaia::BaseJSONServiceResponse::Destroy(ptr);
        }
        while ( v8 != v7 );
        AccessToken = v13;
        v7 = v18;
      }
      if ( v7 != nullptr )
        opDelete(v7);
      v9 = (void *)(*(uint32_t *)&v14[3] - 12);
      if ( (uint32_t *)(*(uint32_t *)&v14[3] - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)&v14[3] - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v9);
      }
      return AccessToken;
    }
    gaia::GaiaRequest::SetResponseCode(a2, HermesStatus);
    return v3;
  }
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hermes::UpdateListSubscription  (binary VA: 0x147b980)
// Original: gaia::Gaia_Hermes::UpdateListSubscription
// ----------------------------------------------------------------------------
int gaia::Gaia_Hermes::UpdateListSubscription(gaia::Gaia_Hermes::Self *self, gaia::GaiaRequest::Self *a2)
{
  void *v2;
  void *v3;
  int HermesStatus;
  int v5;
  void *v6;
  void *v7;
  Json::Value::Self *v8;
  void *v9;
  int AccessToken;
  int result;
  void *v12;
  void *v13;
  int Instance;
  typedef int _g4_t_v15;
  typedef int _g4_t_v16;
  typedef int _g4_t_started;
  typedef int _g4_t_v18;
  typedef int _g4_t_v19;
  typedef char *_g4_t_v20;
  typedef char _g4_t_v21;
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
    _g4_s6 = (8u + sizeof(_g4_t_v20)) > _g4_s5 ? (8u + sizeof(_g4_t_v20)) : _g4_s5,
    _g4_s7 = (15u + sizeof(_g4_t_v21)) > _g4_s6 ? (15u + sizeof(_g4_t_v21)) : _g4_s6,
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
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 8u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 15u);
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
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v25), "unsubscribe", (int)(uintptr_t)(&v23));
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
        gaia::GaiaRequest::SetOperationCode(a2, 3509);
        gaia::Gaia::GetInstance();
        gaia::GaiaRequest::Construct((gaia::GaiaRequest::Self *)v32, a2);
        started = gaia::Gaia::StartWorkerThread((const gaia::GaiaRequest::Self *)v32);
        gaia::GaiaRequest::Destroy((gaia::GaiaRequest::Self *)v32);
        return started;
      }
      else
      {
        HermesStatus = gaia::Gaia_Hermes::GetHermesStatus(self);
        if ( HermesStatus != 0 )
        {
          v18 = HermesStatus;
          gaia::GaiaRequest::SetResponseCode(a2, HermesStatus);
          return v18;
        }
        else
        {
          v26 = (int)(uintptr_t)(&dword_213B814);
          v27 = (int)(uintptr_t)(&dword_213B814);
          g4_std::string::construct_from_cstr((int)(uintptr_t)(&v28), "name", (int)(uintptr_t)(&v23) + 1);
          v5 = gaia::GaiaRequest::opIndex(a2, &v28);
          Json::Value::asString((Json::Value::Self *)&v29, v5);
          g4_std::string::assign_str(&v26, &v29);
          v6 = (void *)(v29 - 12);
          if ( (uint32_t *)(v29 - 12) != dword_213B808
            && __sync_fetch_and_add((volatile int32_t *)(v29 - 4), 0xFFFFFFFF) <= 0 )
          {
            g4_std::string::Rep::M_destroy(v6);
          }
          v7 = (void *)(v28 - 12);
          if ( (uint32_t *)(v28 - 12) != dword_213B808
            && __sync_fetch_and_add((volatile int32_t *)(v28 - 4), 0xFFFFFFFF) <= 0 )
          {
            g4_std::string::Rep::M_destroy(v7);
          }
          g4_std::string::construct_from_cstr((int)(uintptr_t)(&v30), "unsubscribe", (int)(uintptr_t)(&v23) + 2);
          v8 = (Json::Value::Self *)gaia::GaiaRequest::opIndex(a2, &v30);
          v21 = Json::Value::asBool(v8);
          v9 = (void *)(v30 - 12);
          if ( (uint32_t *)(v30 - 12) != dword_213B808
            && __sync_fetch_and_add((volatile int32_t *)(v30 - 4), 0xFFFFFFFF) <= 0 )
          {
            g4_std::string::Rep::M_destroy(v9);
          }
          g4_std::string::construct_from_cstr((int)(uintptr_t)(&v31), "message", (int)(uintptr_t)(&v23) + 3);
          AccessToken = gaia::Gaia_Hermes::GetAccessToken((gaia::Gaia::Self *)(self), a2, (uint32_t *)(&v31), (int)(uintptr_t)(&v27));
          v20 = (char *)(v31 - 12);
          if ( (uint32_t *)(v31 - 12) != dword_213B808
            && __sync_fetch_and_add((volatile int32_t *)(v31 - 4), 0xFFFFFFFF) <= 0 )
          {
            v19 = AccessToken;
            g4_std::string::Rep::M_destroy(v20);
            AccessToken = v19;
          }
          if ( AccessToken == 0 )
          {
            Instance = gaia::Gaia::GetInstance();
            AccessToken = gaia::Hermes::UpdateListSubscription(
                            *(gaia::BaseServiceManager::Self **)(Instance + 12),
                            (int)(uintptr_t)(&v26),
                            (int)(uintptr_t)(&v27),
                            v21,
                            (int)(uintptr_t)(a2));
          }
          v15 = AccessToken;
          gaia::GaiaRequest::SetResponseCode(a2, AccessToken);
          result = v15;
          v12 = (void *)(v27 - 12);
          if ( (uint32_t *)(v27 - 12) != dword_213B808
            && __sync_fetch_and_add((volatile int32_t *)(v27 - 4), 0xFFFFFFFF) <= 0 )
          {
            g4_std::string::Rep::M_destroy(v12);
            result = v15;
          }
          v13 = (void *)(v26 - 12);
          if ( (uint32_t *)(v26 - 12) != dword_213B808
            && __sync_fetch_and_add((volatile int32_t *)(v26 - 4), 0xFFFFFFFF) <= 0 )
          {
            v16 = result;
            g4_std::string::Rep::M_destroy(v13);
            return v16;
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
// Function: gaia::Gaia_Hermes::UnSubscribeFromList  (binary VA: 0x147bdf0)
// Original: gaia::Gaia_Hermes::UnSubscribeFromList
// ----------------------------------------------------------------------------
int gaia::Gaia_Hermes::UnSubscribeFromList(gaia::Gaia_Hermes::Self *self, gaia::GaiaRequest::Self *a2)
{
  Json::Value::Self *v2;
  void *v3;
  typedef uint16_t _g4_t_v5[3];
  typedef uint8_t _g4_t_v6[28];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (10u + sizeof(_g4_t_v5)) > _g4_s0 ? (10u + sizeof(_g4_t_v5)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v6)) > _g4_s1 ? (16u + sizeof(_g4_t_v6)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 10u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 16u);

  gaia::Gaia::GetInstance();
  if ( (uint8_t)gaia::Gaia::IsInitialized() != 0 )
  {
    Json::Value::Construct((Json::Value::Self *)v6, true);
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v5[1]), "unsubscribe", (int)(uintptr_t)(v5));
    v2 = (Json::Value::Self *)gaia::GaiaRequest::opIndex(a2, &v5[1]);
    Json::Value::opAssign(v2, (const Json::Value::Self *)v6);
    v3 = (void *)(*(uint32_t *)&v5[1] - 12);
    if ( (uint32_t *)(*(uint32_t *)&v5[1] - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)&v5[1] - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v3);
    }
    Json::Value::Destroy((Json::Value::Self *)v6);
    return gaia::Gaia_Hermes::UpdateListSubscription(self, a2);
  }
  else
  {
    gaia::GaiaRequest::SetResponseCode(a2, -21);
    return -21;
  }
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hermes::SubscribeToList  (binary VA: 0x147bef0)
// Original: gaia::Gaia_Hermes::SubscribeToList
// ----------------------------------------------------------------------------
int gaia::Gaia_Hermes::SubscribeToList(gaia::Gaia_Hermes::Self *self, gaia::GaiaRequest::Self *a2)
{
  Json::Value::Self *v2;
  void *v3;
  typedef uint16_t _g4_t_v5[3];
  typedef uint8_t _g4_t_v6[28];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (10u + sizeof(_g4_t_v5)) > _g4_s0 ? (10u + sizeof(_g4_t_v5)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v6)) > _g4_s1 ? (16u + sizeof(_g4_t_v6)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 10u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 16u);

  gaia::Gaia::GetInstance();
  if ( (uint8_t)gaia::Gaia::IsInitialized() != 0 )
  {
    Json::Value::Construct((Json::Value::Self *)v6, false);
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v5[1]), "unsubscribe", (int)(uintptr_t)(v5));
    v2 = (Json::Value::Self *)gaia::GaiaRequest::opIndex(a2, &v5[1]);
    Json::Value::opAssign(v2, (const Json::Value::Self *)v6);
    v3 = (void *)(*(uint32_t *)&v5[1] - 12);
    if ( (uint32_t *)(*(uint32_t *)&v5[1] - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)&v5[1] - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v3);
    }
    Json::Value::Destroy((Json::Value::Self *)v6);
    return gaia::Gaia_Hermes::UpdateListSubscription(self, a2);
  }
  else
  {
    gaia::GaiaRequest::SetResponseCode(a2, -21);
    return -21;
  }
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hermes::DeleteAllMessages  (binary VA: 0x147bff0)
// Original: gaia::Gaia_Hermes::DeleteAllMessages
// ----------------------------------------------------------------------------
int gaia::Gaia_Hermes::DeleteAllMessages(gaia::Gaia_Hermes::Self *self, gaia::GaiaRequest::Self *a2)
{
  void *v2;
  void *v3;
  int HermesStatus;
  Json::Value::Self *v5;
  int v6;
  void *v7;
  int Instance;
  int v9;
  void *v10;
  typedef int _g4_t_AccessToken;
  typedef int _g4_t_v13;
  typedef int _g4_t_started;
  typedef int _g4_t_v15;
  typedef char *_g4_t_v16;
  typedef int _g4_t_v17;
  typedef int _g4_t_v18;
  typedef int _g4_t_v19;
  typedef int _g4_t_v20;
  typedef int _g4_t_v21;
  typedef int _g4_t_v22;
  typedef int _g4_t_v23;
  typedef int _g4_t_v24;
  typedef int _g4_t_v25;
  typedef uint8_t _g4_t_v26[96];
  enum : size_t {
    _g4_s0 = 224u,
    _g4_s1 = (8u + sizeof(_g4_t_AccessToken)) > _g4_s0 ? (8u + sizeof(_g4_t_AccessToken)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v13)) > _g4_s1 ? (8u + sizeof(_g4_t_v13)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_started)) > _g4_s2 ? (8u + sizeof(_g4_t_started)) : _g4_s2,
    _g4_s4 = (8u + sizeof(_g4_t_v15)) > _g4_s3 ? (8u + sizeof(_g4_t_v15)) : _g4_s3,
    _g4_s5 = (12u + sizeof(_g4_t_v16)) > _g4_s4 ? (12u + sizeof(_g4_t_v16)) : _g4_s4,
    _g4_s6 = (23u + sizeof(_g4_t_v17)) > _g4_s5 ? (23u + sizeof(_g4_t_v17)) : _g4_s5,
    _g4_s7 = (24u + sizeof(_g4_t_v18)) > _g4_s6 ? (24u + sizeof(_g4_t_v18)) : _g4_s6,
    _g4_s8 = (32u + sizeof(_g4_t_v19)) > _g4_s7 ? (32u + sizeof(_g4_t_v19)) : _g4_s7,
    _g4_s9 = (36u + sizeof(_g4_t_v20)) > _g4_s8 ? (36u + sizeof(_g4_t_v20)) : _g4_s8,
    _g4_s10 = (40u + sizeof(_g4_t_v21)) > _g4_s9 ? (40u + sizeof(_g4_t_v21)) : _g4_s9,
    _g4_s11 = (44u + sizeof(_g4_t_v22)) > _g4_s10 ? (44u + sizeof(_g4_t_v22)) : _g4_s10,
    _g4_s12 = (48u + sizeof(_g4_t_v23)) > _g4_s11 ? (48u + sizeof(_g4_t_v23)) : _g4_s11,
    _g4_s13 = (52u + sizeof(_g4_t_v24)) > _g4_s12 ? (52u + sizeof(_g4_t_v24)) : _g4_s12,
    _g4_s14 = (56u + sizeof(_g4_t_v25)) > _g4_s13 ? (56u + sizeof(_g4_t_v25)) : _g4_s13,
    _g4_s15 = (60u + sizeof(_g4_t_v26)) > _g4_s14 ? (60u + sizeof(_g4_t_v26)) : _g4_s14
  };
  alignas(16) uint8_t _g4_sf[_g4_s15];
  _g4_t_AccessToken &AccessToken = *reinterpret_cast<_g4_t_AccessToken *>(_g4_sf + 8u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 8u);
  _g4_t_started &started = *reinterpret_cast<_g4_t_started *>(_g4_sf + 8u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 8u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 12u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 23u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 24u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 32u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 36u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 40u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 44u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 48u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 52u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 56u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 60u);

  gaia::Gaia::GetInstance();
  if ( (uint8_t)gaia::Gaia::IsInitialized() != 0 )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v19), "transport", (int)(uintptr_t)(&v17));
    gaia::GaiaRequest::ValidateMandatoryParam(a2, (int)(uintptr_t)(&v19), 1);
    v2 = (void *)(v19 - 12);
    if ( (uint32_t *)(v19 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v19 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v2);
    }
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v20), "msgids", (int)(uintptr_t)(&v18));
    gaia::GaiaRequest::ValidateOptionalParam(a2, (int)(uintptr_t)(&v20), 4);
    v3 = (void *)(v20 - 12);
    if ( (uint32_t *)(v20 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v20 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v3);
    }
    if ( (uint8_t)gaia::GaiaRequest::isValid(a2) != 0 )
    {
      if ( (uint8_t)gaia::GaiaRequest::isAsyncOperation(a2) != 0 )
      {
        gaia::GaiaRequest::SetOperationCode(a2, 3508);
        gaia::Gaia::GetInstance();
        gaia::GaiaRequest::Construct((gaia::GaiaRequest::Self *)v26, a2);
        started = gaia::Gaia::StartWorkerThread((const gaia::GaiaRequest::Self *)v26);
        gaia::GaiaRequest::Destroy((gaia::GaiaRequest::Self *)v26);
        return started;
      }
      else
      {
        HermesStatus = gaia::Gaia_Hermes::GetHermesStatus(self);
        if ( HermesStatus != 0 )
        {
          v15 = HermesStatus;
          gaia::GaiaRequest::SetResponseCode(a2, HermesStatus);
          return v15;
        }
        else
        {
          g4_std::string::construct_from_cstr((int)(uintptr_t)(&v21), "transport", (int)(uintptr_t)(&v18) + 1);
          v5 = (Json::Value::Self *)gaia::GaiaRequest::opIndex(a2, &v21);
          v16 = (char *)Json::Value::asInt(v5);
          g4_std::string::Destroy(&v21);
          g4_std::string::construct_from_cstr((int)(uintptr_t)(&v23), "msgids", (int)(uintptr_t)(&v18) + 2);
          v6 = gaia::GaiaRequest::opIndex(a2, &v23);
          Json::Value::asString((Json::Value::Self *)&v22, v6);
          v7 = (void *)(v23 - 12);
          if ( (uint32_t *)(v23 - 12) != dword_213B808
            && __sync_fetch_and_add((volatile int32_t *)(v23 - 4), 0xFFFFFFFF) <= 0 )
          {
            g4_std::string::Rep::M_destroy(v7);
          }
          v24 = (int)(uintptr_t)(&dword_213B814);
          g4_std::string::construct_from_cstr((int)(uintptr_t)(&v25), "message", (int)(uintptr_t)(&v18) + 3);
          AccessToken = gaia::Gaia_Hermes::GetAccessToken((gaia::Gaia::Self *)(self), a2, (uint32_t *)(&v25), (int)(uintptr_t)(&v24));
          g4_std::string::Destroy(&v25);
          if ( AccessToken == 0 )
          {
            Instance = gaia::Gaia::GetInstance();
            AccessToken = gaia::Hermes::DeleteAllMessages(
                            *(gaia::BaseServiceManager::Self **)(Instance + 12),
                            (int)(uintptr_t)(v16),
                            (int)(uintptr_t)(&v22),
                            (int)(uintptr_t)(&v24),
                            (int)(uintptr_t)(a2));
          }
          gaia::GaiaRequest::SetResponseCode(a2, AccessToken);
          v9 = AccessToken;
          v10 = (void *)(v24 - 12);
          if ( (uint32_t *)(v24 - 12) != dword_213B808
            && __sync_fetch_and_add((volatile int32_t *)(v24 - 4), 0xFFFFFFFF) <= 0 )
          {
            g4_std::string::Rep::M_destroy(v10);
            v9 = AccessToken;
          }
          v13 = v9;
          g4_std::string::Destroy(&v22);
          return v13;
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
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hermes::DeleteMessage  (binary VA: 0x147c3b0)
// Original: gaia::Gaia_Hermes::DeleteMessage
// ----------------------------------------------------------------------------
int gaia::Gaia_Hermes::DeleteMessage(gaia::Gaia_Hermes::Self *self, gaia::GaiaRequest::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_147c3b0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hermes::RetrieveMessage  (binary VA: 0x147c7a0)
// Original: gaia::Gaia_Hermes::RetrieveMessage
// ----------------------------------------------------------------------------
int gaia::Gaia_Hermes::RetrieveMessage(gaia::Gaia_Hermes::Self *self, gaia::GaiaRequest::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_147c7a0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hermes::RetrieveMessages  (binary VA: 0x147cc20)
// Original: gaia::Gaia_Hermes::RetrieveMessages
// ----------------------------------------------------------------------------
int gaia::Gaia_Hermes::RetrieveMessages(gaia::Gaia_Hermes::Self *self, gaia::GaiaRequest::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_147cc20)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hermes::SendMessageToMultipleUsers  (binary VA: 0x147d0a0)
// Original: gaia::Gaia_Hermes::SendMessageToMultipleUsers
// ----------------------------------------------------------------------------
int gaia::Gaia_Hermes::SendMessageToMultipleUsers(long double a1, gaia::Gaia_Hermes::Self *self, gaia::GaiaRequest::Self *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_147d0a0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hermes::SendMessageToUser  (binary VA: 0x147d940)
// Original: gaia::Gaia_Hermes::SendMessageToUser
// ----------------------------------------------------------------------------
int gaia::Gaia_Hermes::SendMessageToUser(gaia::Gaia_Hermes::Self *self, gaia::GaiaRequest::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_147d940)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hermes::UnregisterDevices  (binary VA: 0x147e380)
// Original: gaia::Gaia_Hermes::UnregisterDevices
// ----------------------------------------------------------------------------
int gaia::Gaia_Hermes::UnregisterDevices(gaia::Gaia_Hermes::Self *self, gaia::GaiaRequest::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_147e380)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hermes::RegisterEndpoint  (binary VA: 0x147e650)
// Original: gaia::Gaia_Hermes::RegisterEndpoint
// ----------------------------------------------------------------------------
int gaia::Gaia_Hermes::RegisterEndpoint(gaia::Gaia_Hermes::Self *self, gaia::GaiaRequest::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_147e650)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hermes::StartAndAuthorizeHermes  (binary VA: 0x14933c0)
// Original: gaia::Gaia_Hermes::StartAndAuthorizeHermes
// ----------------------------------------------------------------------------
int gaia::Gaia_Hermes::StartAndAuthorizeHermes(gaia::Gaia::Self *a1, int a2, uint32_t *a3)
{
  char IsInitialized;
  int result;
  int Instance;

  gaia::Gaia::GetInstance();
  IsInitialized = gaia::Gaia::IsInitialized();
  result = -21;
  if ( IsInitialized != 0 )
  {
    result = gaia::Gaia_Hermes::GetHermesStatus((gaia::Gaia_Hermes::Self *)(a1));
    if ( result == 0 )
    {
      Instance = gaia::Gaia::GetInstance();
      return gaia::Gaia::Authorize(Instance, a3, a2, 0, 0, 0);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hermes::ListRegisteredDevices  (binary VA: 0x1493430)
// Original: gaia::Gaia_Hermes::ListRegisteredDevices
// ----------------------------------------------------------------------------
int gaia::Gaia_Hermes::ListRegisteredDevices(gaia::Gaia::Self *a1, int a2, int a3, int a4, char a5, int a6, int a7)
{
  int InitializationAndLoginStatus;
  int Instance;
  void *v9;
  uint32_t *v11;
  Json::Value::Self *v12;
  Json::Value::Self *v13;
  int v14;
  int v15;
  int v16;
  typedef gaia::ThreadManager::Self *_g4_t_ptr;
  typedef uint16_t _g4_t_v18[3];
  typedef char *_g4_t_v19;
  typedef int _g4_t_v20;
  typedef uint8_t _g4_t_v21[4];
  typedef uint8_t _g4_t_v22[16];
  typedef uint8_t _g4_t_v23[28];
  enum : size_t {
    _g4_s0 = 208u,
    _g4_s1 = (0u + sizeof(_g4_t_ptr)) > _g4_s0 ? (0u + sizeof(_g4_t_ptr)) : _g4_s0,
    _g4_s2 = (62u + sizeof(_g4_t_v18)) > _g4_s1 ? (62u + sizeof(_g4_t_v18)) : _g4_s1,
    _g4_s3 = (68u + sizeof(_g4_t_v19)) > _g4_s2 ? (68u + sizeof(_g4_t_v19)) : _g4_s2,
    _g4_s4 = (72u + sizeof(_g4_t_v20)) > _g4_s3 ? (72u + sizeof(_g4_t_v20)) : _g4_s3,
    _g4_s5 = (76u + sizeof(_g4_t_v21)) > _g4_s4 ? (76u + sizeof(_g4_t_v21)) : _g4_s4,
    _g4_s6 = (80u + sizeof(_g4_t_v22)) > _g4_s5 ? (80u + sizeof(_g4_t_v22)) : _g4_s5,
    _g4_s7 = (96u + sizeof(_g4_t_v23)) > _g4_s6 ? (96u + sizeof(_g4_t_v23)) : _g4_s6
  };
  alignas(16) uint8_t _g4_sf[_g4_s7];
  _g4_t_ptr &ptr = *reinterpret_cast<_g4_t_ptr *>(_g4_sf + 0u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 62u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 68u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 72u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 76u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 80u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 96u);

  gaia::Gaia::GetInstance();
  InitializationAndLoginStatus = -21;
  if ( (uint8_t)gaia::Gaia::IsInitialized() != 0 )
  {
    Instance = gaia::Gaia::GetInstance();
    InitializationAndLoginStatus = gaia::Gaia::GetInitializationAndLoginStatus(Instance, a2);
    if ( InitializationAndLoginStatus == 0 )
    {
      if ( a5 != 0 )
      {
        v11 = (uint32_t *)opNew(0x44u);
        *v11 = a7;
        v11[1] = a6;
        v11[2] = 3511;
        Json::Value::Construct((int)(uintptr_t)(v11 + 3), nullptr);
        v11[7] = 0;
        v11[8] = 0;
        Json::Value::Construct((int)(uintptr_t)(v11 + 9), nullptr);
        v11[13] = 0;
        v11[14] = 0;
        v11[15] = 0;
        v11[16] = 0;
        Json::Value::Construct((Json::Value::Self *)v22, a2);
        v12 = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)(v11 + 3), (char *)("accountType"));
        Json::Value::opAssign(v12, (const Json::Value::Self *)v22);
        Json::Value::Destroy((Json::Value::Self *)v22);
        Json::Value::Construct((Json::Value::Self *)v23, a3);
        v13 = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)(v11 + 3), (char *)("forTransport"));
        Json::Value::opAssign(v13, (const Json::Value::Self *)v23);
        Json::Value::Destroy((Json::Value::Self *)v23);
        v11[7] = a4;
        v14 = (int)(uintptr_t)(gaia::ThreadManager::GetInstance(ptr));
        return gaia::ThreadManager::pushTask((int)(uintptr_t)(v14), (int)(uintptr_t)(v11));
      }
      else
      {
        g4_std::string::construct_from_cstr((int)(uintptr_t)(&v18[1]), "message", (int)(uintptr_t)(v18));
        InitializationAndLoginStatus = gaia::Gaia_Hermes::StartAndAuthorizeHermes(a1, a2, &v18[1]);
        v9 = (void *)(*(uint32_t *)&v18[1] - 12);
        if ( (uint32_t *)(*(uint32_t *)&v18[1] - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)&v18[1] - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v9);
        }
        if ( InitializationAndLoginStatus == 0 )
        {
          v19 = nullptr;
          v20 = 0;
          v15 = gaia::Gaia::GetInstance();
          gaia::Gaia::GetJanusToken((int)(uintptr_t)(v21), v15);
          v16 = gaia::Gaia::GetInstance();
          InitializationAndLoginStatus = gaia::Hermes::ListRegisteredDevices(
                                           *(gaia::BaseServiceManager::Self **)(v16 + 12),
                                           a3,
                                           (int)(uintptr_t)(v21),
                                           (void **)&v19,
                                           &v20,
                                           0);
          g4_std::string::Destroy(v21);
          if ( InitializationAndLoginStatus == 0 )
            gaia::BaseServiceManager::ParseMessages(v19, v20, a4, 3);
          free(v19);
        }
      }
    }
  }
  return InitializationAndLoginStatus;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hermes::ShowSubscriptions  (binary VA: 0x1493710)
// Original: gaia::Gaia_Hermes::ShowSubscriptions
// ----------------------------------------------------------------------------
int gaia::Gaia_Hermes::ShowSubscriptions(gaia::Gaia::Self *a1, int a2, int a3, char a4, int a5, int a6)
{
  int InitializationAndLoginStatus;
  int Instance;
  void *v8;
  uint32_t *v10;
  Json::Value::Self *v11;
  int v12;
  int v13;
  int v14;
  typedef gaia::ThreadManager::Self *_g4_t_ptr;
  typedef uint16_t _g4_t_v16[3];
  typedef char *_g4_t_v17;
  typedef int _g4_t_v18;
  typedef uint8_t _g4_t_v19[4];
  typedef uint8_t _g4_t_v20[28];
  enum : size_t {
    _g4_s0 = 192u,
    _g4_s1 = (0u + sizeof(_g4_t_ptr)) > _g4_s0 ? (0u + sizeof(_g4_t_ptr)) : _g4_s0,
    _g4_s2 = (62u + sizeof(_g4_t_v16)) > _g4_s1 ? (62u + sizeof(_g4_t_v16)) : _g4_s1,
    _g4_s3 = (68u + sizeof(_g4_t_v17)) > _g4_s2 ? (68u + sizeof(_g4_t_v17)) : _g4_s2,
    _g4_s4 = (72u + sizeof(_g4_t_v18)) > _g4_s3 ? (72u + sizeof(_g4_t_v18)) : _g4_s3,
    _g4_s5 = (76u + sizeof(_g4_t_v19)) > _g4_s4 ? (76u + sizeof(_g4_t_v19)) : _g4_s4,
    _g4_s6 = (80u + sizeof(_g4_t_v20)) > _g4_s5 ? (80u + sizeof(_g4_t_v20)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_ptr &ptr = *reinterpret_cast<_g4_t_ptr *>(_g4_sf + 0u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 62u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 68u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 72u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 76u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 80u);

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
        v10[2] = 3510;
        Json::Value::Construct((int)(uintptr_t)(v10 + 3), nullptr);
        v10[7] = 0;
        v10[8] = 0;
        Json::Value::Construct((int)(uintptr_t)(v10 + 9), nullptr);
        v10[13] = 0;
        v10[14] = 0;
        v10[15] = 0;
        v10[16] = 0;
        v10[7] = a3;
        Json::Value::Construct((Json::Value::Self *)v20, a2);
        v11 = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)(v10 + 3), (char *)("accountType"));
        Json::Value::opAssign(v11, (const Json::Value::Self *)v20);
        Json::Value::Destroy((Json::Value::Self *)v20);
        v12 = (int)(uintptr_t)(gaia::ThreadManager::GetInstance(ptr));
        return gaia::ThreadManager::pushTask((int)(uintptr_t)(v12), (int)(uintptr_t)(v10));
      }
      else
      {
        g4_std::string::construct_from_cstr((int)(uintptr_t)(&v16[1]), "message", (int)(uintptr_t)(v16));
        InitializationAndLoginStatus = gaia::Gaia_Hermes::StartAndAuthorizeHermes(a1, a2, &v16[1]);
        v8 = (void *)(*(uint32_t *)&v16[1] - 12);
        if ( (uint32_t *)(*(uint32_t *)&v16[1] - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)&v16[1] - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v8);
        }
        if ( InitializationAndLoginStatus == 0 )
        {
          v17 = nullptr;
          v13 = gaia::Gaia::GetInstance();
          gaia::Gaia::GetJanusToken((int)(uintptr_t)(v19), v13);
          v14 = gaia::Gaia::GetInstance();
          InitializationAndLoginStatus = gaia::Hermes::ShowSubscriptions(
                                           *(gaia::BaseServiceManager::Self **)(v14 + 12),
                                           (int)(uintptr_t)(v19),
                                           (void **)&v17,
                                           &v18,
                                           0);
          g4_std::string::Destroy(v19);
          if ( InitializationAndLoginStatus == 0 )
            gaia::BaseServiceManager::ParseMessages(v17, v18, a3, 2);
          free(v17);
        }
      }
    }
  }
  return InitializationAndLoginStatus;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hermes::UpdateListSubscription  (binary VA: 0x1493990)
// Original: gaia::Gaia_Hermes::UpdateListSubscription
// ----------------------------------------------------------------------------
char gaia::Gaia_Hermes::UpdateListSubscription(gaia::Gaia::Self *a1, int a2, uint32_t *a3, char a4, char a5, int a6, int a7)
{
  return (char)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1493990)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hermes::UnSubscribeFromList  (binary VA: 0x1493c70)
// Original: gaia::Gaia_Hermes::UnSubscribeFromList
// ----------------------------------------------------------------------------
char gaia::Gaia_Hermes::UnSubscribeFromList(gaia::Gaia::Self *a1, int a2, uint32_t *a3, char a4, int a5, int a6)
{
  char IsInitialized;
  char result;

  gaia::Gaia::GetInstance();
  IsInitialized = gaia::Gaia::IsInitialized();
  result = -21;
  if ( IsInitialized != 0 )
    return gaia::Gaia_Hermes::UpdateListSubscription(a1, a2, a3, 1, a4, a5, a6);
  return result;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hermes::SubscribeToList  (binary VA: 0x1493ce0)
// Original: gaia::Gaia_Hermes::SubscribeToList
// ----------------------------------------------------------------------------
char gaia::Gaia_Hermes::SubscribeToList(gaia::Gaia::Self *a1, int a2, uint32_t *a3, char a4, int a5, int a6)
{
  char IsInitialized;
  char result;

  gaia::Gaia::GetInstance();
  IsInitialized = gaia::Gaia::IsInitialized();
  result = -21;
  if ( IsInitialized != 0 )
    return gaia::Gaia_Hermes::UpdateListSubscription(a1, a2, a3, 0, a4, a5, a6);
  return result;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hermes::DeleteAllMessages  (binary VA: 0x1493d50)
// Original: gaia::Gaia_Hermes::DeleteAllMessages
// ----------------------------------------------------------------------------
int gaia::Gaia_Hermes::DeleteAllMessages(gaia::Gaia::Self *a1, int a2, int a3, uint32_t *a4, char a5, int a6, int a7)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1493d50)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hermes::DeleteMessage  (binary VA: 0x1494030)
// Original: gaia::Gaia_Hermes::DeleteMessage
// ----------------------------------------------------------------------------
char gaia::Gaia_Hermes::DeleteMessage(gaia::Gaia::Self *a1, int a2, int a3, uint32_t *a4, char a5, int a6, int a7)
{
  return (char)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1494030)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hermes::RetrieveMessage  (binary VA: 0x1494300)
// Original: gaia::Gaia_Hermes::RetrieveMessage
// ----------------------------------------------------------------------------
int gaia::Gaia_Hermes::RetrieveMessage(gaia::Gaia::Self *a1, int a2, int a3, uint32_t *a4, int a5, char a6, char a7, int a8, int a9)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1494300)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7, (uint32_t)a8, (uint32_t)a9);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hermes::RetrieveMessages  (binary VA: 0x14946a0)
// Original: gaia::Gaia_Hermes::RetrieveMessages
// ----------------------------------------------------------------------------
int gaia::Gaia_Hermes::RetrieveMessages(gaia::Gaia::Self *a1, int a2, int a3, int a4, char a5, char a6, int a7, int a8)
{
  int InitializationAndLoginStatus;
  int Instance;
  void *v10;
  uint32_t *v12;
  Json::Value::Self *v13;
  Json::Value::Self *v14;
  Json::Value::Self *v15;
  int v16;
  int v17;
  int v18;
  typedef gaia::ThreadManager::Self *_g4_t_ptr;
  typedef uint16_t _g4_t_v20[3];
  typedef char *_g4_t_v21;
  typedef int _g4_t_v22;
  typedef uint8_t _g4_t_v23[4];
  typedef uint8_t _g4_t_v24[16];
  typedef uint8_t _g4_t_v25[16];
  typedef uint8_t _g4_t_v26[28];
  enum : size_t {
    _g4_s0 = 224u,
    _g4_s1 = (0u + sizeof(_g4_t_ptr)) > _g4_s0 ? (0u + sizeof(_g4_t_ptr)) : _g4_s0,
    _g4_s2 = (62u + sizeof(_g4_t_v20)) > _g4_s1 ? (62u + sizeof(_g4_t_v20)) : _g4_s1,
    _g4_s3 = (68u + sizeof(_g4_t_v21)) > _g4_s2 ? (68u + sizeof(_g4_t_v21)) : _g4_s2,
    _g4_s4 = (72u + sizeof(_g4_t_v22)) > _g4_s3 ? (72u + sizeof(_g4_t_v22)) : _g4_s3,
    _g4_s5 = (76u + sizeof(_g4_t_v23)) > _g4_s4 ? (76u + sizeof(_g4_t_v23)) : _g4_s4,
    _g4_s6 = (80u + sizeof(_g4_t_v24)) > _g4_s5 ? (80u + sizeof(_g4_t_v24)) : _g4_s5,
    _g4_s7 = (96u + sizeof(_g4_t_v25)) > _g4_s6 ? (96u + sizeof(_g4_t_v25)) : _g4_s6,
    _g4_s8 = (112u + sizeof(_g4_t_v26)) > _g4_s7 ? (112u + sizeof(_g4_t_v26)) : _g4_s7
  };
  alignas(16) uint8_t _g4_sf[_g4_s8];
  _g4_t_ptr &ptr = *reinterpret_cast<_g4_t_ptr *>(_g4_sf + 0u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 62u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 68u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 72u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 76u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 80u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 96u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 112u);

  InitializationAndLoginStatus = -21;
  gaia::Gaia::GetInstance();
  if ( (uint8_t)gaia::Gaia::IsInitialized() != 0 )
  {
    Instance = gaia::Gaia::GetInstance();
    InitializationAndLoginStatus = gaia::Gaia::GetInitializationAndLoginStatus(Instance, a2);
    if ( InitializationAndLoginStatus == 0 )
    {
      if ( a6 != 0 )
      {
        v12 = (uint32_t *)opNew(0x44u);
        *v12 = a8;
        v12[1] = a7;
        v12[2] = 3505;
        Json::Value::Construct((int)(uintptr_t)(v12 + 3), nullptr);
        v12[7] = 0;
        v12[8] = 0;
        Json::Value::Construct((int)(uintptr_t)(v12 + 9), nullptr);
        v12[13] = 0;
        v12[7] = a4;
        v12[14] = 0;
        v12[15] = 0;
        v12[16] = 0;
        Json::Value::Construct((Json::Value::Self *)v24, a2);
        v13 = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)(v12 + 3), (char *)("accountType"));
        Json::Value::opAssign(v13, (const Json::Value::Self *)v24);
        Json::Value::Destroy((Json::Value::Self *)v24);
        Json::Value::Construct((Json::Value::Self *)v25, a3);
        v14 = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)(v12 + 3), (char *)("forTransport"));
        Json::Value::opAssign(v14, (const Json::Value::Self *)v25);
        Json::Value::Destroy((Json::Value::Self *)v25);
        Json::Value::Construct((Json::Value::Self *)v26, a5);
        v15 = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)(v12 + 3), (char *)("deleteAfterRetrieval"));
        Json::Value::opAssign(v15, (const Json::Value::Self *)v26);
        Json::Value::Destroy((Json::Value::Self *)v26);
        v16 = (int)(uintptr_t)(gaia::ThreadManager::GetInstance(ptr));
        return gaia::ThreadManager::pushTask((int)(uintptr_t)(v16), (int)(uintptr_t)(v12));
      }
      else
      {
        g4_std::string::construct_from_cstr((int)(uintptr_t)(&v20[1]), "message", (int)(uintptr_t)(v20));
        InitializationAndLoginStatus = gaia::Gaia_Hermes::StartAndAuthorizeHermes(a1, a2, &v20[1]);
        v10 = (void *)(*(uint32_t *)&v20[1] - 12);
        if ( (uint32_t *)(*(uint32_t *)&v20[1] - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)&v20[1] - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v10);
        }
        if ( InitializationAndLoginStatus == 0 )
        {
          v21 = nullptr;
          v17 = gaia::Gaia::GetInstance();
          gaia::Gaia::GetJanusToken((int)(uintptr_t)(v23), v17);
          v18 = gaia::Gaia::GetInstance();
          InitializationAndLoginStatus = gaia::Hermes::RetrieveMessages(
                                           *(gaia::BaseServiceManager::Self **)(v18 + 12),
                                           a3,
                                           (int)(uintptr_t)(v23),
                                           (void **)&v21,
                                           &v22,
                                           a5,
                                           0);
          g4_std::string::Destroy(v23);
          if ( InitializationAndLoginStatus == 0 )
            gaia::BaseServiceManager::ParseMessages(v21, v22, a4, 1);
          free(v21);
        }
      }
    }
  }
  return InitializationAndLoginStatus;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hermes::SendMessageToMultipleUsers  (binary VA: 0x14949e0)
// Original: gaia::Gaia_Hermes::SendMessageToMultipleUsers
// ----------------------------------------------------------------------------
int gaia::Gaia_Hermes::SendMessageToMultipleUsers(long double a1, gaia::Gaia::Self *a2, int a3, Json::Value::Self *a4, int a5, void *a6, int a7, char a8, int a9, int a10)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_14949e0)((uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)a7, (uint32_t)a8, (uint32_t)a9, (uint32_t)a10);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hermes::SendMessageToUser  (binary VA: 0x1495150)
// Original: gaia::Gaia_Hermes::SendMessageToUser
// ----------------------------------------------------------------------------
int gaia::Gaia_Hermes::SendMessageToUser(gaia::Gaia::Self *a1, int a2, int a3, uint32_t *a4, int a5, uint32_t *a6, int a7, int a8, void *a9, int a10, char a11, char a12, int a13, int a14)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1495150)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)a7, (uint32_t)a8, (uint32_t)(uintptr_t)a9, (uint32_t)a10, (uint32_t)a11, (uint32_t)a12, (uint32_t)a13, (uint32_t)a14);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hermes::UnregisterDevices  (binary VA: 0x1495640)
// Original: gaia::Gaia_Hermes::UnregisterDevices
// ----------------------------------------------------------------------------
int gaia::Gaia_Hermes::UnregisterDevices(gaia::Gaia::Self *a1, int a2, int a3, char a4, int a5, int a6)
{
  char IsInitialized;
  int result;
  int Instance;
  void *v9;
  uint32_t *v10;
  Json::Value::Self *v11;
  Json::Value::Self *v12;
  int v13;
  int v14;
  int v15;
  typedef gaia::ThreadManager::Self *_g4_t_v16;
  typedef Json::Value::Self *_g4_t_v17;
  typedef Json::Value::Self *_g4_t_v18;
  typedef uint16_t _g4_t_v19[3];
  typedef int _g4_t_v20;
  typedef uint8_t _g4_t_v21[16];
  typedef uint8_t _g4_t_v22[28];
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (0u + sizeof(_g4_t_v16)) > _g4_s0 ? (0u + sizeof(_g4_t_v16)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v17)) > _g4_s1 ? (28u + sizeof(_g4_t_v17)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v18)) > _g4_s2 ? (28u + sizeof(_g4_t_v18)) : _g4_s2,
    _g4_s4 = (38u + sizeof(_g4_t_v19)) > _g4_s3 ? (38u + sizeof(_g4_t_v19)) : _g4_s3,
    _g4_s5 = (44u + sizeof(_g4_t_v20)) > _g4_s4 ? (44u + sizeof(_g4_t_v20)) : _g4_s4,
    _g4_s6 = (48u + sizeof(_g4_t_v21)) > _g4_s5 ? (48u + sizeof(_g4_t_v21)) : _g4_s5,
    _g4_s7 = (64u + sizeof(_g4_t_v22)) > _g4_s6 ? (64u + sizeof(_g4_t_v22)) : _g4_s6
  };
  alignas(16) uint8_t _g4_sf[_g4_s7];
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 0u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 28u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 28u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 38u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 44u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 48u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 64u);

  gaia::Gaia::GetInstance();
  IsInitialized = gaia::Gaia::IsInitialized();
  result = -21;
  if ( IsInitialized != 0 )
  {
    Instance = gaia::Gaia::GetInstance();
    result = gaia::Gaia::GetInitializationAndLoginStatus(Instance, a2);
    if ( result == 0 )
    {
      if ( a4 != 0 )
      {
        v10 = (uint32_t *)opNew(0x44u);
        *v10 = a6;
        v10[1] = a5;
        v10[2] = 3502;
        Json::Value::Construct((int)(uintptr_t)(v10 + 3), nullptr);
        v10[7] = 0;
        v10[8] = 0;
        Json::Value::Construct((int)(uintptr_t)(v10 + 9), nullptr);
        v10[13] = 0;
        v10[14] = 0;
        v10[15] = 0;
        v10[16] = 0;
        Json::Value::Construct((Json::Value::Self *)v21, a2);
        v11 = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)(v10 + 3), (char *)("accountType"));
        Json::Value::opAssign(v11, (const Json::Value::Self *)v21);
        Json::Value::Destroy((Json::Value::Self *)v21);
        Json::Value::Construct((Json::Value::Self *)v22, a3);
        v12 = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)(v10 + 3), (char *)("transport"));
        Json::Value::opAssign(v12, (const Json::Value::Self *)v22);
        Json::Value::Destroy((Json::Value::Self *)v22);
        v13 = (int)(uintptr_t)(gaia::ThreadManager::GetInstance(v16));
        return gaia::ThreadManager::pushTask((int)(uintptr_t)(v13), (int)(uintptr_t)(v10));
      }
      else
      {
        g4_std::string::construct_from_cstr((int)(uintptr_t)(&v19[1]), "message", (int)(uintptr_t)(v19));
        result = gaia::Gaia_Hermes::StartAndAuthorizeHermes(a1, a2, &v19[1]);
        v9 = (void *)(*(uint32_t *)&v19[1] - 12);
        if ( (uint32_t *)(*(uint32_t *)&v19[1] - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)&v19[1] - 4), 0xFFFFFFFF) <= 0 )
        {
          v18 = (Json::Value::Self *)result;
          g4_std::string::Rep::M_destroy(v9);
          result = (int)(uintptr_t)(v18);
        }
        if ( result == 0 )
        {
          v14 = gaia::Gaia::GetInstance();
          gaia::Gaia::GetJanusToken((int)(uintptr_t)(&v20), v14);
          v15 = gaia::Gaia::GetInstance();
          v17 = (Json::Value::Self *)gaia::Hermes::UnregisterDevices(
                                 *(gaia::BaseServiceManager::Self **)(v15 + 12),
                                 a3,
                                 (int)(uintptr_t)(&v20),
                                 0);
          g4_std::string::Destroy(&v20);
          return (int)(uintptr_t)(v17);
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Hermes::RegisterEndpoint  (binary VA: 0x1495890)
// Original: gaia::Gaia_Hermes::RegisterEndpoint
// ----------------------------------------------------------------------------
int gaia::Gaia_Hermes::RegisterEndpoint(gaia::Gaia::Self *a1, int a2, uint32_t *a3, int a4, char a5, int a6, int a7)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1495890)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7);
}


