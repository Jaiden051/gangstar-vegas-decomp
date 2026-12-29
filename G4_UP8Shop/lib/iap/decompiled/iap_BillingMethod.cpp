#include "Core/Utils/DecompTypes.h"
#include "iap/IapLegacyDecls.h"
#include "iap_BillingMethod.h"














// recovered bodies (sources/Recovered)
extern "C" void g4r_14fea10(void);
extern "C" void g4r_14ff8e0(void);
extern "C" void g4r_14ffb80(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_14ffb80(void);

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_14fd6a0(void);
}

// ----------------------------------------------------------------------------
// Function: iap::BillingMethod::ToJsonString  (binary VA: 0x14fd350)
// Original: iap::BillingMethod::ToJsonString
// ----------------------------------------------------------------------------
int iap::BillingMethod::ToJsonString(int a1, int a2)
{
  void *v2;
  typedef int _g4_t_v4;
  typedef uint8_t _g4_t_v5[20];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (8u + sizeof(_g4_t_v4)) > _g4_s0 ? (8u + sizeof(_g4_t_v4)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v5)) > _g4_s1 ? (12u + sizeof(_g4_t_v5)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 8u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 12u);

  glwebtools::JsonWriter::Construct((glwebtools::JsonWriter::Self *)v5);
  G4_VCALL<void>(a1, 4, v5);
  glwebtools::JsonWriter::ToString((glwebtools::JsonWriter::Self *)&v4, (glwebtools::JsonWriter::Self *)v5);
  g4_std::string::assign_str(a2, &v4);
  v2 = (void *)(v4 - 12);
  if ( (uint32_t *)(v4 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v4 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v2);
  }
  glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v5);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: iap::BillingMethod::Clear  (binary VA: 0x14fd400)
// Original: iap::BillingMethod::Clear
// ----------------------------------------------------------------------------
int iap::BillingMethod::Clear(iap::BillingMethod::Self *self)
{
  uint32_t *v1;
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  typedef uint32_t *_g4_t_v8;
  typedef uint32_t *_g4_t_v9;
  typedef uint32_t *_g4_t_v10;
  typedef uint32_t *_g4_t_v11;
  typedef uint32_t *_g4_t_v12;
  typedef uint32_t *_g4_t_v13;
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (0u + sizeof(_g4_t_v8)) > _g4_s0 ? (0u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v9)) > _g4_s1 ? (16u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v10)) > _g4_s2 ? (32u + sizeof(_g4_t_v10)) : _g4_s2,
    _g4_s4 = (48u + sizeof(_g4_t_v11)) > _g4_s3 ? (48u + sizeof(_g4_t_v11)) : _g4_s3,
    _g4_s5 = (64u + sizeof(_g4_t_v12)) > _g4_s4 ? (64u + sizeof(_g4_t_v12)) : _g4_s4,
    _g4_s6 = (80u + sizeof(_g4_t_v13)) > _g4_s5 ? (80u + sizeof(_g4_t_v13)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 0u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 16u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 32u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 48u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 64u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 80u);

  v9 = &dword_213B814;
  g4_std::string::assign_str((char *)self + 4, &v9);
  v1 = v9 - 3;
  if ( v9 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v9 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v1);
  *((uint8_t *)self + 10) = 0;
  v10 = &dword_213B814;
  g4_std::string::assign_str((char *)self + 12, &v10);
  v2 = v10 - 3;
  if ( v10 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v10 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v2);
  *((uint8_t *)self + 18) = 0;
  v11 = &dword_213B814;
  g4_std::string::assign_str((char *)self + 20, &v11);
  v3 = v11 - 3;
  if ( v11 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v11 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v3);
  *((uint8_t *)self + 26) = 0;
  v12 = &dword_213B814;
  g4_std::string::assign_str((char *)self + 28, &v12);
  v4 = v12 - 3;
  if ( v12 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v12 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v4);
  *((uint8_t *)self + 34) = 0;
  *(uint64_t *)((char *)self + 36) = 0;
  *((uint8_t *)self + 46) = 0;
  v13 = &dword_213B814;
  g4_std::string::assign_str((char *)self + 48, &v13);
  v5 = v13 - 3;
  if ( v13 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v13 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v5);
  *((uint8_t *)self + 54) = 0;
  *((uint8_t *)self + 66) = 0;
  *((uint64_t *)self + 7) = 0;
  v8 = &dword_213B814;
  g4_std::string::assign_str((char *)self + 68, &v8);
  v6 = v8 - 3;
  if ( v8 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v8 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v6);
  *((uint8_t *)self + 74) = 0;
  g4_std::string::clear((char *)self + 76, 0, *(uint32_t *)(*((uint32_t *)self + 19) - 12), 0);
  return (int)(uintptr_t)(g4_std::string::clear((char *)self + 80, 0, *(uint32_t *)(*((uint32_t *)self + 20) - 12), 0));
}

// ----------------------------------------------------------------------------
// Function: iap::BillingMethod::read  (binary VA: 0x14fd6a0)
// Original: iap::BillingMethod::read
// ----------------------------------------------------------------------------
int iap::BillingMethod::read(long double a1, iap::BillingMethod::Self *self, const glwebtools::JsonReader::Self *a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_14fd6a0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: iap::BillingMethod::write  (binary VA: 0x14fea10)
// Original: iap::BillingMethod::write
// ----------------------------------------------------------------------------
int iap::BillingMethod::write(iap::BillingMethod::Self *self, glwebtools::JsonWriter::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_14fea10)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: iap::BillingMethod::Print  (binary VA: 0x14ff8e0)
// Original: iap::BillingMethod::Print
// ----------------------------------------------------------------------------
glwebtools::CustomAttributeList::Self * iap::BillingMethod::Print(iap::BillingMethod::Self *self)
{
  return (glwebtools::CustomAttributeList::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_14ff8e0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: iap::BillingMethod::GetType  (binary VA: 0x14ff950)
// Original: iap::BillingMethod::GetType
// ----------------------------------------------------------------------------
int iap::BillingMethod::GetType(iap::BillingMethod::Self *self)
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
// Function: iap::BillingMethod::GetName  (binary VA: 0x14ff970)
// Original: iap::BillingMethod::GetName
// ----------------------------------------------------------------------------
int iap::BillingMethod::GetName(iap::BillingMethod::Self *self)
{
  int result;

  result = 0;
  if ( *((uint8_t *)self + 18) != 0 )
  {
    result = *((uint32_t *)self + 3);
    if ( *(uint32_t *)(result - 12) == 0 )
      return 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: iap::BillingMethod::GetCurrency  (binary VA: 0x14ff990)
// Original: iap::BillingMethod::GetCurrency
// ----------------------------------------------------------------------------
int iap::BillingMethod::GetCurrency(iap::BillingMethod::Self *self)
{
  int result;

  result = 0;
  if ( *((uint8_t *)self + 26) != 0 )
  {
    result = *((uint32_t *)self + 5);
    if ( *(uint32_t *)(result - 12) == 0 )
      return 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: iap::BillingMethod::GetCurrencySymbol  (binary VA: 0x14ff9b0)
// Original: iap::BillingMethod::GetCurrencySymbol
// ----------------------------------------------------------------------------
int iap::BillingMethod::GetCurrencySymbol(iap::BillingMethod::Self *self)
{
  int result;

  result = 0;
  if ( *((uint8_t *)self + 34) != 0 )
  {
    result = *((uint32_t *)self + 7);
    if ( *(uint32_t *)(result - 12) == 0 )
      return 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: iap::BillingMethod::GetPrice  (binary VA: 0x14ff9d0)
// Original: iap::BillingMethod::GetPrice
// ----------------------------------------------------------------------------
long double iap::BillingMethod::GetPrice(iap::BillingMethod::Self *self)
{
  long double result; // fst7

  result = 0.0;
  if ( *((uint8_t *)self + 46) != 0 )
    return fmax(0.0, *(double *)((char *)self + 36));
  return result;
}

// ----------------------------------------------------------------------------
// Function: iap::BillingMethod::GetDisplayPrice  (binary VA: 0x14ffa00)
// Original: iap::BillingMethod::GetDisplayPrice
// ----------------------------------------------------------------------------
int iap::BillingMethod::GetDisplayPrice(iap::BillingMethod::Self *self)
{
  int result;

  result = 0;
  if ( *((uint8_t *)self + 54) != 0 )
  {
    result = *((uint32_t *)self + 12);
    if ( *(uint32_t *)(result - 12) == 0 )
      return 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: iap::BillingMethod::GetDisplayPriceISO  (binary VA: 0x14ffa20)
// Original: iap::BillingMethod::GetDisplayPriceISO
// ----------------------------------------------------------------------------
int iap::BillingMethod::GetDisplayPriceISO(iap::BillingMethod::Self *self)
{
  int result;

  result = *((uint32_t *)self + 19);
  if ( *(uint32_t *)(result - 12) == 0 )
    return 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: iap::BillingMethod::GetReplacedPrice  (binary VA: 0x14ffa40)
// Original: iap::BillingMethod::GetReplacedPrice
// ----------------------------------------------------------------------------
long double iap::BillingMethod::GetReplacedPrice(iap::BillingMethod::Self *self)
{
  if ( *((uint8_t *)self + 66) != 0 )
    return fmax(*((double *)self + 7), 0.0);
  else
    return *((double *)self + 7);
}

// ----------------------------------------------------------------------------
// Function: iap::BillingMethod::GetReplacedDisplayPrice  (binary VA: 0x14ffa90)
// Original: iap::BillingMethod::GetReplacedDisplayPrice
// ----------------------------------------------------------------------------
int iap::BillingMethod::GetReplacedDisplayPrice(iap::BillingMethod::Self *self)
{
  int result;

  result = *((uint32_t *)self + 17);
  if ( *((uint8_t *)self + 74) != 0 && *(uint32_t *)(result - 12) == 0 )
    return 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: iap::BillingMethod::GetReplacedDisplayPriceISO  (binary VA: 0x14ffab0)
// Original: iap::BillingMethod::GetReplacedDisplayPriceISO
// ----------------------------------------------------------------------------
int iap::BillingMethod::GetReplacedDisplayPriceISO(iap::BillingMethod::Self *self)
{
  int result;

  result = *((uint32_t *)self + 20);
  if ( *(uint32_t *)(result - 12) == 0 )
    return 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: iap::BillingMethod::HasPricePromotion  (binary VA: 0x14ffad0)
// Original: iap::BillingMethod::HasPricePromotion
// ----------------------------------------------------------------------------
bool iap::BillingMethod::HasPricePromotion(iap::BillingMethod::Self *self)
{
  bool result;
  double v2; // xmm0_8

  result = false;
  if ( *((uint8_t *)self + 74) != 0 && *(uint32_t *)(*((uint32_t *)self + 17) - 12) != 0 && *((uint8_t *)self + 66) != 0 )
  {
    v2 = *((double *)self + 7);
    if ( v2 > 0.0 )
      return v2 > *(double *)((char *)self + 36);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: iap::BillingMethod::GetReductionPercent  (binary VA: 0x14ffb20)
// Original: iap::BillingMethod::GetReductionPercent
// ----------------------------------------------------------------------------
long double iap::BillingMethod::GetReductionPercent(iap::BillingMethod::Self *self)
{
  double v1; // xmm0_8

  v1 = 0.0;
  if ( iap::BillingMethod::HasPricePromotion(self) )
    return (*((double *)self + 7) - *(double *)((char *)self + 36)) * 100.0 / *((double *)self + 7);
  return v1;
}

// ----------------------------------------------------------------------------
// Function: iap::BillingMethod::GetExtendedField  (binary VA: 0x14ffb80)
// Original: iap::BillingMethod::GetExtendedField
// ----------------------------------------------------------------------------
iap::BillingMethod::Self * iap::BillingMethod::GetExtendedField(iap::BillingMethod::Self *self, const char *a2, char *a3)
{
  return (iap::BillingMethod::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_14ffb80)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: iap::BillingMethod::Destroy  (binary VA: 0x14ffdb0)
// Original: iap::BillingMethod::~BillingMethod
// ----------------------------------------------------------------------------
void iap::BillingMethod::Destroy(iap::BillingMethod::Self *self)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2096048);
  g4_std::Rb_tree_glwebtools_CustomAttribu_b8c94c::M_erase(
    (int)(uintptr_t)(self) + 84,
    *((uint32_t **)self + 23));
  v1 = *((uint32_t *)self + 20);
  if ( (uint32_t *)(v1 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v1 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v1 - 12));
  }
  v2 = *((uint32_t *)self + 19);
  if ( (uint32_t *)(v2 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v2 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v2 - 12));
  }
  v3 = *((uint32_t *)self + 17);
  if ( (uint32_t *)(v3 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v3 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v3 - 12));
  }
  v4 = *((uint32_t *)self + 12);
  if ( (uint32_t *)(v4 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v4 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v4 - 12));
  }
  v5 = *((uint32_t *)self + 7);
  if ( (uint32_t *)(v5 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v5 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v5 - 12));
  }
  v6 = *((uint32_t *)self + 5);
  if ( (uint32_t *)(v6 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v6 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v6 - 12));
  }
  v7 = *((uint32_t *)self + 3);
  if ( (uint32_t *)(v7 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v7 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v7 - 12));
  }
  v8 = *((uint32_t *)self + 1);
  if ( (uint32_t *)(v8 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v8 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v8 - 12));
  }
}

// ----------------------------------------------------------------------------
// Function: iap::BillingMethod::Destroy_ea14fff70  (binary VA: 0x14fff70)
// Original: iap::BillingMethod::~BillingMethod
// ----------------------------------------------------------------------------
void iap::BillingMethod::Destroy_ea14fff70(iap::BillingMethod::Self *self)
{
  iap::BillingMethod::Destroy(self);
  opDelete(self);
}


