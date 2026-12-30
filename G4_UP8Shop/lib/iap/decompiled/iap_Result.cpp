#include "Core/Utils/DecompTypes.h"
#include "iap/IapLegacyDecls.h"
#include "iap_Result.h"


// recovered bodies (sources/Recovered)
extern "C" void g4r_1515370(void);

// ----------------------------------------------------------------------------
// Function: iap::Result::Destroy  (binary VA: 0x1514f20)
// Original: iap::Result::~Result
// ----------------------------------------------------------------------------
void iap::Result::Destroy(iap::Result::Self *self)
{
  int v1;
  int v2;
  int v3;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20962B8);
  v1 = *((uint32_t *)self + 6);
  if ( (uint32_t *)(v1 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v1 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v1 - 12));
  }
  v2 = *((uint32_t *)self + 4);
  if ( (uint32_t *)(v2 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v2 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v2 - 12));
  }
  v3 = *((uint32_t *)self + 2);
  if ( (uint32_t *)(v3 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v3 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v3 - 12));
  }
}

// ----------------------------------------------------------------------------
// Function: iap::Result::Destroy_ea1514fe0  (binary VA: 0x1514fe0)
// Original: iap::Result::~Result
// ----------------------------------------------------------------------------
void iap::Result::Destroy_ea1514fe0(iap::Result::Self *self)
{
  iap::Result::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: iap::Result::read  (binary VA: 0x1515020)
// Original: iap::Result::read
// ----------------------------------------------------------------------------
int iap::Result::read(iap::Result::Self *self, const glwebtools::JsonReader::Self *a2)
{
  int v2;
  void *v3;
  void *v4;
  void *v6;
  void *v7;
  const glwebtools::Json::Value::Self *v8;
  const glwebtools::Json::Value::Self *v9;
  void *v10;
  glwebtools::Self *v11;
  char *v12;
  int v13;
  alignas(8) int v14[4];
  alignas(8) int v15;
  int *v16;
  alignas(8) int v17;
  int *v18;
  alignas(8) int v19;
  char *v20;
  alignas(8) int v21;
  char *v22;
  alignas(8) uint8_t v23[28];

  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v15), "iap_error", (int)(uintptr_t)(&v13));
  v16 = (int *)((char *)self + 4);
  g4_std::string::construct_copy(&v17, &v15);
  v18 = v16;
  v2 = -2147483645;
  if ( (uint8_t)glwebtools::JsonReader::IsValid(a2) != 0
    && (uint8_t)glwebtools::JsonReader::isObject(a2) != 0 )
  {
    LOWORD(v2) = 2;
    if ( glwebtools::Json::Value::isMember(a2, (char **)&v17) )
    {
      v8 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(a2, (const char **)&v17);
      glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v23, v8);
      v2 = glwebtools::JsonReader::read((glwebtools::JsonReader::Self *)v23, v18);
      glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v23);
    }
  }
  v3 = (void *)(v17 - 12);
  if ( (uint32_t *)(v17 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v17 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v3);
  }
  v4 = (void *)(v15 - 12);
  if ( (uint32_t *)(v15 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v15 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v4);
  }
  if ( v2 == 0 )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v19), "iap_error_string", (int)(uintptr_t)(&v13) + 3);
    v20 = (char *)self + 8;
    g4_std::string::construct_copy(&v21, &v19);
    v22 = v20;
    if ( (uint8_t)glwebtools::JsonReader::IsValid(a2) != 0
      && (uint8_t)glwebtools::JsonReader::isObject(a2) != 0
      && glwebtools::Json::Value::isMember(a2, (char **)&v21) )
    {
      v9 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(a2, (const char **)&v21);
      glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v23, v9);
      v12 = v22;
      if ( (uint8_t)glwebtools::JsonReader::IsValid((glwebtools::JsonReader::Self *)v23) != 0 )
      {
        v14[0] = (int)(uintptr_t)(&dword_213B814);
        v11 = (glwebtools::Self *)glwebtools::JsonReader::read((glwebtools::Json::Value::Self *)v23, (int)(uintptr_t)(v14));
        if ( glwebtools::IsOperationSuccess(v11) )
        {
          g4_std::string::assign_str(v12, v14);
          v12[6] = 1;
        }
        else
        {
          v2 = (int)(uintptr_t)(v11);
        }
        v10 = (void *)(v14[0] - 12);
        if ( (uint32_t *)(v14[0] - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v14[0] - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v10);
        }
      }
      glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v23);
    }
    v6 = (void *)(v21 - 12);
    if ( (uint32_t *)(v21 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v21 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v6);
    }
    v7 = (void *)(v19 - 12);
    if ( (uint32_t *)(v19 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v19 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v7);
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: iap::Result::write  (binary VA: 0x1515370)
// Original: iap::Result::write
// ----------------------------------------------------------------------------
glwebtools::Self * iap::Result::write(iap::Result::Self *self, glwebtools::JsonWriter::Self *a2)
{
  return (glwebtools::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1515370)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}



// ============================================================================
// Address:   0x1515710 (size: 68 bytes)
// Symbol:    _ZN3iap6ResultC1Ev
// Demangled: iap::Result::Result(void)
// ============================================================================
// Alternative name is '_ZN3iap6ResultC2Ev'
struct iap::Result::Self *iap::Result::Construct(iap::Result::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20962B8);
  *((uint32_t *)self + 1) = 0x80000000;
  *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint8_t *)self + 14) = 0;
  *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint8_t *)self + 22) = 0;
  *((uint32_t *)self + 6) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint8_t *)self + 30) = 0;
  *((uint8_t *)self + 38) = 0;
  return self;
}

