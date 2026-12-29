#include "Core/Utils/DecompTypes.h"
#include "Glotv3/Glotv3LegacyDecls.h"
#include "glotv3_DNSClient.h"
extern "C" void g4r_1339a20(void);






// recovered bodies (sources/Recovered)
extern "C" void g4r_133a1c0(void);

void g4_asio_resolver_basic_io_object_construct(void *self, void *io_svc);

// ----------------------------------------------------------------------------
// Function: glotv3::DNSClient::HandleResolve  (binary VA: 0x1339a20)
// Original: glotv3::DNSClient::HandleResolve
// ----------------------------------------------------------------------------
int32_t glotv3::DNSClient::HandleResolve(glotv3::DNSClient::Self *self, const boost::system::error_code::Self *a2)
{
  return (int32_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1339a20)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glotv3::DNSClient::Destroy  (binary VA: 0x1339db0)
// Original: glotv3::DNSClient::~DNSClient
// ----------------------------------------------------------------------------
void glotv3::DNSClient::Destroy(glotv3::DNSClient::Self *self)
{
  volatile int32_t *v1;
  volatile int32_t *v2;
  volatile int32_t *v3;
  volatile int32_t *v4;

  v1 = (volatile int32_t *)opNew(0x14u);
  *((uint32_t *)v1 + 1) = 1;
  *((uint32_t *)v1 + 2) = 1;
  *v1 = (volatile int32_t)((uint32_t)(uintptr_t)&off_2092828);
  *((uint32_t *)v1 + 3) = 0;
  v2 = *((volatile int32_t **)self + 5);
  *((uint32_t *)self + 4) = 0;
  v3 = v1;
  *((uint32_t *)self + 5) = (uint32_t)(uintptr_t)(v1);
  if ( v2 != nullptr )
  {
    if ( __sync_fetch_and_add(v2 + 1, 0xFFFFFFFF) == 1 )
    {
      G4_VCALL<void>(v2, 8);
      if ( __sync_fetch_and_add(v2 + 2, 0xFFFFFFFF) == 1 )
        G4_VCALL<void>(v2, 12);
    }
    v3 = *((volatile int32_t **)self + 5);
  }
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 5) = 0;
  if ( v3 != nullptr )
  {
    if ( __sync_fetch_and_add(v3 + 1, 0xFFFFFFFF) == 1 )
    {
      G4_VCALL<void>(v3, 8);
      if ( __sync_fetch_and_add(v3 + 2, 0xFFFFFFFF) == 1 )
        G4_VCALL<void>(v3, 12);
    }
    v4 = *((volatile int32_t **)self + 5);
    if ( v4 != nullptr && __sync_fetch_and_add(v4 + 1, 0xFFFFFFFF) == 1 )
    {
      G4_VCALL<void>(v4, 8);
      if ( __sync_fetch_and_add(v4 + 2, 0xFFFFFFFF) == 1 )
        G4_VCALL<void>(v4, 12);
    }
  }
}

// ----------------------------------------------------------------------------
// Function: glotv3::DNSClient::HasConnectivity  (binary VA: 0x1339ee0)
// Original: glotv3::DNSClient::HasConnectivity
// ----------------------------------------------------------------------------
bool glotv3::DNSClient::HasConnectivity(glotv3::DNSClient::Self *self)
{
  return *((uint32_t *)self + 1) == 3;
}

// ----------------------------------------------------------------------------
// Function: glotv3::DNSClient::ResetConnectivity  (binary VA: 0x1339ef0)
// Original: glotv3::DNSClient::ResetConnectivity
// ----------------------------------------------------------------------------
int32_t glotv3::DNSClient::ResetConnectivity(glotv3::DNSClient::Self *self)
{
  return __atomic_exchange_n((volatile int32_t *)self + 1, 0, __ATOMIC_SEQ_CST);
}

// ----------------------------------------------------------------------------
// Function: glotv3::DNSClient::GetStatus  (binary VA: 0x1339f00)
// Original: glotv3::DNSClient::GetStatus
// ----------------------------------------------------------------------------
int glotv3::DNSClient::GetStatus(glotv3::DNSClient::Self *self)
{
  return *((uint32_t *)self + 1);
}

// ----------------------------------------------------------------------------
// Function: glotv3::DNSClient::Construct  (binary VA: 0x1339f10)
// Original: glotv3::DNSClient::DNSClient
// ----------------------------------------------------------------------------
void glotv3::DNSClient::Construct(glotv3::DNSClient::Self *self, glotv3::TrackingManager::Self *a2)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)((char *)a2 + 12);
  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)((char *)a2 + 80);
  g4_asio_resolver_basic_io_object_construct(
    (char *)self + 12,
    (char *)a2 + 80);
}

// ----------------------------------------------------------------------------
// Function: glotv3::DNSClient::TryToResolveDNS  (binary VA: 0x133a1c0)
// Original: glotv3::DNSClient::TryToResolveDNS
// ----------------------------------------------------------------------------
int glotv3::DNSClient::TryToResolveDNS(glotv3::DNSClient::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_133a1c0)((uint32_t)(uintptr_t)self);
}


