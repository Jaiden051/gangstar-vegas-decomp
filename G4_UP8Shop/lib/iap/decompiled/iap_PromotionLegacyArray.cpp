#include "Core/Utils/DecompTypes.h"
#include "iap/IapLegacyDecls.h"
#include "iap_PromotionLegacyArray.h"
extern "C" void g4r_15074c0(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_1505e10(void);

// ----------------------------------------------------------------------------
// Function: iap::PromotionLegacyArray::read  (binary VA: 0x1505a50)
// Original: iap::PromotionLegacyArray::read
// ----------------------------------------------------------------------------
int iap::PromotionLegacyArray::read(int (***a1)(uint32_t, uint8_t *), const void *a2_ptr)
{
  int a2 = (int)(uintptr_t)a2_ptr;
  int v2;
  uint8_t v4[16];

  glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v4);
  glwebtools::JsonReader::parse((glwebtools::Json::Value::Self *)v4, (const void *)(uintptr_t)a2);
  v2 = (**a1)((uint32_t)(uintptr_t)(a1), v4);
  glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v4);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: iap::PromotionLegacyArray::Destroy  (binary VA: 0x1505b20)
// Original: iap::PromotionLegacyArray::~PromotionLegacyArray
// ----------------------------------------------------------------------------
void iap::PromotionLegacyArray::Destroy(iap::PromotionLegacyArray::Self *self)
{
  int *v1;
  int *v2;
  int v3;
  int v4;
  int *v5;

  v1 = *((int **)self + 4);
  v2 = *((int **)self + 3);
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_2096118);
  if ( v1 != v2 )
  {
    do
    {
      v3 = *v2;
      v5 = v2;
      v2 += 18;
      (*(void (**)(int *))(v3 + 8))(v5);
    }
    while ( v1 != v2 );
    v2 = *((int **)self + 3);
  }
  if ( v2 != nullptr )
    sub_4EBEE0((int)(uintptr_t)(v2));
  v4 = *((uint32_t *)self + 1);
  if ( (uint32_t *)(v4 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v4 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v4 - 12));
  }
}

// ----------------------------------------------------------------------------
// Function: iap::PromotionLegacyArray::Destroy_ea1505bb0  (binary VA: 0x1505bb0)
// Original: iap::PromotionLegacyArray::~PromotionLegacyArray
// ----------------------------------------------------------------------------
void iap::PromotionLegacyArray::Destroy_ea1505bb0(iap::PromotionLegacyArray::Self *self)
{
  iap::PromotionLegacyArray::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: iap::PromotionLegacyArray::Clear  (binary VA: 0x1505e10)
// Original: iap::PromotionLegacyArray::Clear
// ----------------------------------------------------------------------------
int * iap::PromotionLegacyArray::Clear(iap::PromotionLegacyArray::Self *self)
{
  return (int *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1505e10)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: iap::PromotionLegacyArray::Size  (binary VA: 0x1505ec0)
// Original: iap::PromotionLegacyArray::Size
// ----------------------------------------------------------------------------
int iap::PromotionLegacyArray::Size(iap::PromotionLegacyArray::Self *self)
{
  return 954437177 * (((int32_t)(*((uint32_t *)self + 4) - *((uint32_t *)self + 3))) >> 3);
}

// ----------------------------------------------------------------------------
// Function: iap::PromotionLegacyArray::opIndex  (binary VA: 0x1505ee0)
// Original: iap::PromotionLegacyArray::operator[]
// ----------------------------------------------------------------------------
int iap::PromotionLegacyArray::opIndex(iap::PromotionLegacyArray::Self *self, unsigned int a2)
{
  int v2;
  int result;

  v2 = *((uint32_t *)self + 3);
  result = 0;
  if ( a2 < 954437177 * (((int32_t)(*((uint32_t *)self + 4) - v2)) >> 3) )
    return v2 + 72 * a2;
  return result;
}

// ----------------------------------------------------------------------------
// Function: iap::PromotionLegacyArray::GetRequestServerTime  (binary VA: 0x1505f10)
// Original: iap::PromotionLegacyArray::GetRequestServerTime
// ----------------------------------------------------------------------------
int iap::PromotionLegacyArray::GetRequestServerTime(iap::PromotionLegacyArray::Self *self)
{
  int result;

  result = 0;
  if ( *((uint8_t *)self + 10) != 0 )
  {
    result = *((uint32_t *)self + 1);
    if ( *(uint32_t *)(result - 12) == 0 )
      return 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: iap::PromotionLegacyArray::read  (binary VA: 0x15074c0)
// Original: iap::PromotionLegacyArray::read
// ----------------------------------------------------------------------------
int iap::PromotionLegacyArray::read(iap::PromotionLegacyArray::Self *self, const glwebtools::JsonReader::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_15074c0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}


