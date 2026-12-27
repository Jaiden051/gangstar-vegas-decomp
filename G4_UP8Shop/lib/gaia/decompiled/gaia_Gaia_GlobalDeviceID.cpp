#include "Core/Utils/DecompTypes.h"
#include "gaia_Gaia_GlobalDeviceID.h"



// recovered bodies (sources/Recovered)
extern "C" void g4r_1442c60(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_1445920(void);
extern "C" void g4r_1446030(void);
extern "C" void g4r_1455090(void);
extern "C" void g4r_1456370(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1445920(void);
extern "C" void g4r_1446030(void);
extern "C" void g4r_1455090(void);
extern "C" void g4r_1456370(void);

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_GlobalDeviceID::Construct  (binary VA: 0x1442b40)
// Original: gaia::Gaia_GlobalDeviceID::Gaia_GlobalDeviceID
// ----------------------------------------------------------------------------
gaia::Gaia_GlobalDeviceID::Self * gaia::Gaia_GlobalDeviceID::Construct(gaia::Gaia_GlobalDeviceID::Self *self)
{
  gaia::Gaia_GlobalDeviceID::Self *result;
  typedef int _g4_t_v2;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v2)) > _g4_s0 ? (12u + sizeof(_g4_t_v2)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v2 &v2 = *reinterpret_cast<_g4_t_v2 *>(_g4_sf + 12u);

  glwebtools::Mutex::Construct(self);
  *((uint32_t *)self + 2) = 0;
  result = (gaia::Gaia_GlobalDeviceID::Self *)g4_std::string::construct_from_cstr((int)(uintptr_t)(self) + 12, (char *)&unk_1B15112, (int)(uintptr_t)(&v2));
  *((uint8_t *)self + 16) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_GlobalDeviceID::ShutDown  (binary VA: 0x1442ba0)
// Original: gaia::Gaia_GlobalDeviceID::ShutDown
// ----------------------------------------------------------------------------
int gaia::Gaia_GlobalDeviceID::ShutDown(gaia::Gaia_GlobalDeviceID::Self *self)
{
  int v1;

  glwebtools::Mutex::Lock(self);
  v1 = *((uint32_t *)self + 2);
  *((uint32_t *)self + 2) = 0;
  if ( v1 != 0 )
    G4_VCALL<void>(v1, 16);
  *((uint8_t *)self + 16) = 0;
  return (int)(uintptr_t)(glwebtools::Mutex::Unlock(self));
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_GlobalDeviceID::GetGlobalDeviceIDStatus  (binary VA: 0x1442c00)
// Original: gaia::Gaia_GlobalDeviceID::GetGlobalDeviceIDStatus
// ----------------------------------------------------------------------------
unsigned int gaia::Gaia_GlobalDeviceID::GetGlobalDeviceIDStatus(gaia::Gaia_GlobalDeviceID::Self *self)
{
  return *((uint32_t *)self + 2) == 0 ? 0xFFFFFED1 : 0;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_GlobalDeviceID::Update  (binary VA: 0x1442c10)
// Original: gaia::Gaia_GlobalDeviceID::Update
// ----------------------------------------------------------------------------
int gaia::Gaia_GlobalDeviceID::Update(gaia::Gaia_GlobalDeviceID::Self *self)
{
  int v1;

  glwebtools::Mutex::Lock(self);
  v1 = *((uint32_t *)self + 2);
  if ( v1 != 0 )
    (*(void (**)(uint32_t))(*(uint32_t *)v1 + 20))(*((uint32_t *)self + 2));
  return (int)(uintptr_t)(glwebtools::Mutex::Unlock(self));
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_GlobalDeviceID::Destroy  (binary VA: 0x1442c60)
// Original: gaia::Gaia_GlobalDeviceID::~Gaia_GlobalDeviceID
// ----------------------------------------------------------------------------
void gaia::Gaia_GlobalDeviceID::Destroy(gaia::Gaia_GlobalDeviceID::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1442c60)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_GlobalDeviceID::CancelRequest  (binary VA: 0x1442cd0)
// Original: gaia::Gaia_GlobalDeviceID::CancelRequest
// ----------------------------------------------------------------------------
int gaia::Gaia_GlobalDeviceID::CancelRequest(glwebtools::Mutex::Self *a1, int a2)
{
  int v2;
  int v3;
  int Instance;
  glwebtools::Mutex::Self *v6;

  v2 = -303;
  glwebtools::Mutex::Lock(a1);
  if ( *((uint8_t *)a1 + 16) != 0 )
  {
    v3 = *((uint32_t *)a1 + 2);
    if ( v3 != 0 )
    {
      if ( a2 == 1 )
      {
        Instance = (int)(uintptr_t)(gaia::ThreadManager::GetInstance(v6));
        gaia::ThreadManager::CancelRequest(Instance, 8000);
        v3 = *((uint32_t *)a1 + 2);
        if ( v3 == 0 )
        {
          __assert2(
            "../../../../../lib/glitch/include/boost/smart_ptr/scoped_ptr.hpp",
            99,
            "T* boost::scoped_ptr<T>::operator->() const [with T = gaia::GlobalDeviceID]",
            "px != 0");
          v3 = *((uint32_t *)a1 + 2);
        }
      }
      v2 = 0;
      gaia::BaseServiceManager::CancelRequest(v3, a2);
    }
  }
  glwebtools::Mutex::Unlock(a1);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_GlobalDeviceID::GetDeviceId  (binary VA: 0x1445920)
// Original: gaia::Gaia_GlobalDeviceID::GetDeviceId
// ----------------------------------------------------------------------------
int gaia::Gaia_GlobalDeviceID::GetDeviceId(gaia::Gaia_GlobalDeviceID::Self *self, gaia::GaiaRequest::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1445920)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_GlobalDeviceID::UpdateDeviceId  (binary VA: 0x1446030)
// Original: gaia::Gaia_GlobalDeviceID::UpdateDeviceId
// ----------------------------------------------------------------------------
int gaia::Gaia_GlobalDeviceID::UpdateDeviceId(gaia::Gaia_GlobalDeviceID::Self *self, gaia::GaiaRequest::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1446030)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_GlobalDeviceID::Initialize  (binary VA: 0x1448bb0)
// Original: gaia::Gaia_GlobalDeviceID::Initialize
// ----------------------------------------------------------------------------
int gaia::Gaia_GlobalDeviceID::Initialize(gaia::BaseServiceManager::Self **a1, int a2)
{
  int Instance;
  int CachedUrlFromEve;
  void *v4;
  void *v5;
  gaia::BaseServiceManager::Self *v7;
  gaia::BaseServiceManager::Self *v8;
  typedef gaia::BaseServiceManager::Self *_g4_t_v9;
  typedef uint8_t _g4_t_v10[7];
  typedef int _g4_t_v11[4];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (8u + sizeof(_g4_t_v9)) > _g4_s0 ? (8u + sizeof(_g4_t_v9)) : _g4_s0,
    _g4_s2 = (21u + sizeof(_g4_t_v10)) > _g4_s1 ? (21u + sizeof(_g4_t_v10)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v11)) > _g4_s2 ? (28u + sizeof(_g4_t_v11)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 8u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 21u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 28u);

  glwebtools::Mutex::Lock((glwebtools::Mutex::Self *)a1);
  g4_std::string::assign_str(a1 + 3, a2);
  *(uint32_t *)&v10[3] = (uint32_t)(uintptr_t)(&dword_213B814);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v11), "gdid", (int)(uintptr_t)(v10));
  Instance = gaia::Gaia::GetInstance();
  CachedUrlFromEve = gaia::Gaia_Pandora::GetCachedUrlFromEve(*(uint32_t *)(Instance + 556), (int)(uintptr_t)(v11), (int)(uintptr_t)(&v10[3]));
  v4 = (void *)(v11[0] - 12);
  if ( (uint32_t *)(v11[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v11[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v4);
  }
  if ( CachedUrlFromEve == 0 )
  {
    v9 = (gaia::BaseServiceManager::Self *)opNew(0xA0u);
    gaia::GlobalDeviceID::Construct(v9, (int)(uintptr_t)(&v10[3]), (int)(uintptr_t)(a1 + 3));
    v7 = v9;
    v8 = a1[2];
    if ( v9 != nullptr && v9 == v8 )
    {
      __assert2(
        "../../../../../lib/glitch/include/boost/smart_ptr/scoped_ptr.hpp",
        87,
        "void boost::scoped_ptr<T>::reset(T*) [with T = gaia::GlobalDeviceID]",
        "p == 0 || p != px");
      v8 = a1[2];
      v7 = v9;
    }
    a1[2] = v7;
    if ( v8 != nullptr )
      G4_VCALL<void>(v8, 16);
    *((uint8_t *)a1 + 16) = 1;
  }
  v5 = (void *)(*(uint32_t *)&v10[3] - 12);
  if ( (uint32_t *)(*(uint32_t *)&v10[3] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)&v10[3] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v5);
  }
  glwebtools::Mutex::Unlock((glwebtools::Mutex::Self *)a1);
  return CachedUrlFromEve;
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_GlobalDeviceID::GetGlobalId  (binary VA: 0x1455090)
// Original: gaia::Gaia_GlobalDeviceID::GetGlobalId
// ----------------------------------------------------------------------------
int gaia::Gaia_GlobalDeviceID::GetGlobalId(gaia::Gaia_GlobalDeviceID::Self *self, gaia::GaiaRequest::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1455090)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::Gaia_GlobalDeviceID::AssignGlobalId  (binary VA: 0x1456370)
// Original: gaia::Gaia_GlobalDeviceID::AssignGlobalId
// ----------------------------------------------------------------------------
int gaia::Gaia_GlobalDeviceID::AssignGlobalId(gaia::Gaia_GlobalDeviceID::Self *self, gaia::GaiaRequest::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1456370)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}


