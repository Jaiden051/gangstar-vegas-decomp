#include "Core/Utils/DecompTypes.h"
#include "gaia/GaiaLegacyDecls.h"
#include "gaia_Gaia_Eve.h"


// recovered bodies (sources/Recovered)
extern "C" void g4r_1442af0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1442af0(void);

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Eve::Construct  (binary VA: 0x14429e0)
// Original: gaia::Gaia_Eve::Gaia_Eve
// ----------------------------------------------------------------------------
gaia::Gaia_Eve::Self * gaia::Gaia_Eve::Construct(gaia::Gaia_Eve::Self *self)
{
  gaia::BaseServiceManager::Self *v1;
  void *v2;
  gaia::Gaia_Eve::Self *result;
  void *v4;
  int v5;
  alignas(8) int v6;
  int v7[4];

  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v6), "eve.gameloft.com:20001", (int)(uintptr_t)(&v5));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v7), "Eve doesn't need clientID", (int)(uintptr_t)(&v5) + 1);
  v1 = (gaia::BaseServiceManager::Self *)opNew(0x9Cu);
  gaia::Eve::Construct(v1, (int)(uintptr_t)(&v6), (int)(uintptr_t)(v7));
  *(uint32_t *)self = (uint32_t)(uintptr_t)(v1);
  v2 = (void *)(v7[0] - 12);
  if ( (uint32_t *)(v7[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v7[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v2);
  }
  result = (gaia::Gaia_Eve::Self *)v6;
  v4 = (void *)(v6 - 12);
  if ( (uint32_t *)(v6 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v6 - 4), 0xFFFFFFFF) <= 0 )
  {
    return (g4_std::string::Rep::M_destroy(v4), (gaia::Gaia_Eve::Self *)0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Eve::Destroy  (binary VA: 0x1442ad0)
// Original: gaia::Gaia_Eve::~Gaia_Eve
// ----------------------------------------------------------------------------
void gaia::Gaia_Eve::Destroy(gaia::Gaia_Eve::Self *self)
{
  if ( *(uint32_t *)self != 0 )
    (*(void (**)(uint32_t))(**(uint32_t **)self + 16))(*(uint32_t *)self);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Eve::UpdateByTheGame  (binary VA: 0x1442af0)
// Original: gaia::Gaia_Eve::UpdateByTheGame
// ----------------------------------------------------------------------------
int gaia::Gaia_Eve::UpdateByTheGame(gaia::ThreadManager::Self **self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1442af0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Eve::GetBaseService  (binary VA: 0x1442b30)
// Original: gaia::Gaia_Eve::GetBaseService
// ----------------------------------------------------------------------------
int gaia::Gaia_Eve::GetBaseService(gaia::Gaia_Eve::Self *self)
{
  return *(uint32_t *)self;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_Eve::ListDataCenters  (binary VA: 0x14451f0)
// Original: gaia::Gaia_Eve::ListDataCenters
// ----------------------------------------------------------------------------
int gaia::Gaia_Eve::ListDataCenters(gaia::Gaia_Eve::Self *self, gaia::GaiaRequest::Self *a2)
{
  int v2;
  Json::Value::Self *v3;
  int BaseService;
  Json::Value::Self *v5;
  Json::Value::Self *v6;
  char *v7;
  uint32_t *v8;
  void *v9;
  int v11;
  Json::Value::Self *v12;
  union { int started; int v13; };
  alignas(16) int v15;
  uint32_t *v16;
  alignas(8) char v17[4];
  char *v18;
  union {
    alignas(16) uint8_t _g4_raw[12];
    void *_m0;
    struct { uint8_t _p[4]; Json::Value::Self *_m; } _s1;
    struct { uint8_t _p[8]; int _m; } _s2;
  } _g4_u0;
  void *&v19 = _g4_u0._m0;
  Json::Value::Self *&v20 = _g4_u0._s1._m;
  int &v21 = _g4_u0._s2._m;
  alignas(4) uint8_t v22[96];

  gaia::GaiaRequest::ValidateMandatoryParam(a2, (int)(uintptr_t)(&unk_2119B50), 4);
  gaia::GaiaRequest::ValidateOptionalParam(a2, (int)(uintptr_t)(&unk_2119B54), 4);
  if ( (uint8_t)gaia::GaiaRequest::isValid(a2) == 0 )
    return gaia::GaiaRequest::GetResponseCode(a2);
  if ( (uint8_t)gaia::GaiaRequest::isAsyncOperation(a2) != 0 )
  {
    gaia::GaiaRequest::SetOperationCode(a2, 9001);
    gaia::Gaia::GetInstance();
    gaia::GaiaRequest::Construct((gaia::GaiaRequest::Self *)v22, a2);
    started = gaia::Gaia::StartWorkerThread((const gaia::GaiaRequest::Self *)v22);
    gaia::GaiaRequest::Destroy((gaia::GaiaRequest::Self *)v22);
    return started;
  }
  else
  {
    v2 = gaia::GaiaRequest::opIndex(a2, &unk_2119B50);
    Json::Value::asString((Json::Value::Self *)&v15, v2);
    v16 = &dword_213B814;
    v3 = (Json::Value::Self *)gaia::GaiaRequest::opIndex(a2, &unk_2119B54);
    if ( Json::Value::type(v3) == 4 )
    {
      v11 = gaia::GaiaRequest::opIndex(a2, &unk_2119B54);
      Json::Value::asString((Json::Value::Self *)v17, v11);
      g4_std::string::assign_str(&v16, v17);
      g4_std::string::Destroy(v17);
    }
    v18 = (char *)&dword_213B814;
    v19 = nullptr;
    v20 = nullptr;
    v21 = 0;
    BaseService = gaia::Gaia_Eve::GetBaseService(self);
    v13 = gaia::Eve::ListDataCenters(BaseService, &v18, &v15, &v16, a2);
    if ( v13 == 0 )
      v13 = gaia::BaseServiceManager::ParseMessages(v18, *((uint32_t *)v18 - 3), (int)(uintptr_t)(&v19), 27);
    gaia::GaiaRequest::SetResponse(a2, (const std::vector<gaia::BaseJSONServiceResponse::Self> *)&v19);
    gaia::GaiaRequest::SetResponseCode(a2, v13);
    v5 = v20;
    v6 = (Json::Value::Self *)v19;
    if ( v20 != v19 )
    {
      do
      {
        v12 = v6;
        v6 = (Json::Value::Self *)((char *)v6 + 20);
        gaia::BaseJSONServiceResponse::Destroy(v12);
      }
      while ( v5 != v6 );
      v6 = (Json::Value::Self *)v19;
    }
    if ( v6 != nullptr )
      opDelete(v6);
    v7 = v18 - 12;
    if ( v18 - 12 != (char *)dword_213B808 && __sync_fetch_and_add((volatile int32_t *)v18 - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy(v7);
    v8 = v16 - 3;
    if ( v16 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v16 - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy(v8);
    v9 = (void *)(v15 - 12);
    if ( (uint32_t *)(v15 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v15 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v9);
    }
    return v13;
  }
}


