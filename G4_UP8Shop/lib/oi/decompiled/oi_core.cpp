#include "Core/Utils/DecompTypes.h"
#include "glwebtools/GlWebToolsLegacyDecls.h"
#include "oi/OiLegacyDecls.h"
#include "oi_core.h"
extern "C" void g4r_153eda0(void);















// recovered bodies (sources/Recovered)
extern "C" void g4r_1540ea0(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_153c460(void);

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_153c7b0(void);
void g4r_15421b0(void);
void g4r_15428d0(void);
}

namespace {

struct JsonReaderIterRaw {
  uint32_t words[2];
};
static_assert(sizeof(JsonReaderIterRaw) == 8, "JsonReaderIterRaw size mismatch");

struct ItemPriceRaw {
  void                      *vptr;       // +0x00
  g4_mw_abi::JsonFieldStr    m_currency; // +0x04..+0x0b
  g4_mw_abi::JsonFieldDouble m_price;    // +0x0c..+0x17
};
static_assert(sizeof(ItemPriceRaw) == 24, "ItemPriceRaw size mismatch");
static_assert(offsetof(ItemPriceRaw, m_currency) == 4, "m_currency offset mismatch");
static_assert(offsetof(ItemPriceRaw, m_price) == 12, "m_price offset mismatch");

struct ItemPriceArrayRaw {
  void                *vptr;    // +0x00
  g4_mw_abi::VectorRaw m_items; // +0x04..+0x0f
};
static_assert(sizeof(ItemPriceArrayRaw) == 16, "ItemPriceArrayRaw size mismatch");

struct BillingMethodRaw {
  void                   *vptr;      // +0x00
  g4_mw_abi::JsonFieldStr m_field04; // +0x04..+0x0b
  g4_mw_abi::JsonFieldStr m_field0C; // +0x0c..+0x13
  ItemPriceArrayRaw       m_prices1; // +0x14..+0x23
  ItemPriceArrayRaw       m_prices2; // +0x24..+0x33
};
static_assert(sizeof(BillingMethodRaw) == 52, "BillingMethodRaw size mismatch");
static_assert(offsetof(BillingMethodRaw, m_prices1) == 20, "m_prices1 offset mismatch");
static_assert(offsetof(BillingMethodRaw, m_prices2) == 36, "m_prices2 offset mismatch");

struct StoreOfflineItemRaw {
  void                  **vptr;             // +0x00
  g4_mw_abi::JsonFieldStr m_str04;          // +0x04..+0x0b
  g4_mw_abi::JsonFieldStr m_str0C;          // +0x0c..+0x13
  g4_mw_abi::JsonFieldStr m_str14;          // +0x14..+0x1b
  uint32_t                m_pad1C;          // +0x1c..+0x1f
  g4_mw_abi::VectorRaw    m_vec20;          // +0x20..+0x2b
  ItemPriceArrayRaw       m_billingMethods; // +0x2c..+0x3b
};
static_assert(sizeof(StoreOfflineItemRaw) == 60, "StoreOfflineItemRaw size mismatch");
static_assert(offsetof(StoreOfflineItemRaw, m_vec20) == 32, "m_vec20 offset mismatch");
static_assert(offsetof(StoreOfflineItemRaw, m_billingMethods) == 44, "m_billingMethods offset mismatch");

} // namespace

// ============================================================================
// G4_UP8Shop/lib/oi/decompiled/oi_core.cpp
// Library: oi | Module: oi_core
// Binary Address Span: 0x153b700 .. 0x1543800 (109 functions)
// Decompiled via IDA Pro 9.5 MCP (Hex-Rays)
// ============================================================================

// ============================================================================
// Address:   0x153b700 (size: 75 bytes)
// Symbol:    _ZN2oi12OfflineStoreC2Ev
// Demangled: oi::OfflineStore::OfflineStore(void)
// ============================================================================
// Alternative name is '_ZN2oi12OfflineStoreC1Ev'
struct oi::OfflineStore::Self *oi::OfflineStore::OfflineStore(oi::OfflineStore::Self *self)
{
  *(uint32_t *)self = 0;
  *((uint32_t *)self + 1) = 0;
  *((uint8_t *)self + 8) = 0;
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 6) = 0;
  *((uint32_t *)self + 7) = 0;
  *((uint32_t *)self + 8) = 0;
  *((uint8_t *)self + 36) = 0;
  *((uint32_t *)self + 10) = 0;
  return self;
}
// ----------------------------------------------------------------------------
// Function: oi::OfflineStore::GetInstance  (binary VA: 0x153b750)
// Original: oi::OfflineStore::GetInstance
// ----------------------------------------------------------------------------
oi::OfflineStore::Self * oi::OfflineStore::GetInstance()
{
  oi::OfflineStore::Self *result;
  oi::OfflineStore::Self *v1;

  result = (oi::OfflineStore::Self *)oi::OfflineStore::s_instance;
  if ( oi::OfflineStore::s_instance == 0 )
  {
    v1 = (oi::OfflineStore::Self *)opNew(0x2Cu);
    oi::OfflineStore::OfflineStore(v1);
    oi::OfflineStore::s_instance = (uintptr_t)(uintptr_t)(v1);
    return v1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: oi::OfflineStore::ShutDown  (binary VA: 0x153b7b0)
// Original: oi::OfflineStore::ShutDown
// ----------------------------------------------------------------------------
int oi::OfflineStore::ShutDown(oi::OfflineStore::Self *self)
{
  int v1;
  int v2;
  int v3;

  v1 = *(uint32_t *)self;
  *((uint8_t *)self + 8) = 0;
  if ( v1 != 0 )
    G4_VCALL<void>(v1, 24);
  *((uint32_t *)self + 4) = *((uint32_t *)self + 3);
  *((uint32_t *)self + 7) = *((uint32_t *)self + 6);
  if ( *((uint32_t *)self + 1) != 0 )
    oi::PromotionOI::Clear(*((oi::PromotionOI::Self **)self + 1));
  free(*((void **)self + 10));
  v2 = *(uint32_t *)self;
  *((uint32_t *)self + 10) = 0;
  if ( v2 != 0 )
    G4_VCALL<void>(v2, 40);
  v3 = *((uint32_t *)self + 1);
  *(uint32_t *)self = 0;
  if ( v3 != 0 )
    G4_VCALL<void>(v3, 12);
  *((uint32_t *)self + 1) = 0;
  return 0;
}

// ----------------------------------------------------------------------------
// Function: oi::OfflineStore::Destroy  (binary VA: 0x153b840)
// Original: oi::OfflineStore::~OfflineStore
// ----------------------------------------------------------------------------
void oi::OfflineStore::Destroy(oi::OfflineStore::Self *self)
{
  int v1;

  oi::OfflineStore::ShutDown(self);
  if ( *(uint32_t *)self != 0 )
    (*(void (**)(uint32_t))(**(uint32_t **)self + 40))(*(uint32_t *)self);
  v1 = *((uint32_t *)self + 1);
  if ( v1 != 0 )
    (*(void (**)(uint32_t))(*(uint32_t *)v1 + 12))(*((uint32_t *)self + 1));
  if ( *((uint32_t *)self + 6) != 0 )
    sub_4EBEE0(*((uint32_t *)self + 6));
  if ( *((uint32_t *)self + 3) != 0 )
    sub_4EBEE0(*((uint32_t *)self + 3));
}

// ----------------------------------------------------------------------------
// Function: oi::OfflineStore::DestroyInstance  (binary VA: 0x153b8a0)
// Original: oi::OfflineStore::DestroyInstance
// ----------------------------------------------------------------------------
int oi::OfflineStore::DestroyInstance()
{
  int result;
  oi::OfflineStore::Self *v1;

  result = 0;
  if ( oi::OfflineStore::s_instance != 0 )
  {
    oi::OfflineStore::ShutDown((oi::OfflineStore::Self *)(uintptr_t)(oi::OfflineStore::s_instance));
    v1 = (oi::OfflineStore::Self *)(uintptr_t)(oi::OfflineStore::s_instance);
    if ( oi::OfflineStore::s_instance != 0 )
    {
      oi::OfflineStore::Destroy((oi::OfflineStore::Self *)(uintptr_t)(oi::OfflineStore::s_instance));
      opDelete(v1);
    }
    oi::OfflineStore::s_instance = (uintptr_t)(uintptr_t)(nullptr);
    return 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: oi::OfflineStore::IsInitialized  (binary VA: 0x153b910)
// Original: oi::OfflineStore::IsInitialized
// ----------------------------------------------------------------------------
int oi::OfflineStore::IsInitialized(oi::OfflineStore::Self *self)
{
  return *((uint8_t *)self + 8);
}

// ----------------------------------------------------------------------------
// Function: oi::OfflineStore::GetOfflineItemList  (binary VA: 0x153b920)
// Original: oi::OfflineStore::GetOfflineItemList
// ----------------------------------------------------------------------------
int oi::OfflineStore::GetOfflineItemList(oi::OfflineStore::Self *self)
{
  return *(uint32_t *)self;
}

// ----------------------------------------------------------------------------
// Function: oi::OfflineStore::checkMemmory  (binary VA: 0x153b930)
// Original: oi::OfflineStore::checkMemmory
// ----------------------------------------------------------------------------
int oi::OfflineStore::checkMemmory()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: oi::OfflineStore::Update  (binary VA: 0x153b940)
// Original: oi::OfflineStore::Update
// ----------------------------------------------------------------------------
void oi::OfflineStore::Update(oi::OfflineStore::Self *self)
{
  if ( *((uint8_t *)self + 36) != 0 && (uint8_t)oi::OfflineStore::checkMemmory() == 0 )
    glwebtools::Console::Print();
}

// ----------------------------------------------------------------------------
// Function: oi::OfflineStore::makeBackup  (binary VA: 0x153b9a0)
// Original: oi::OfflineStore::makeBackup
// ----------------------------------------------------------------------------
void oi::OfflineStore::makeBackup()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: oi::OfflineStore::Parse  (binary VA: 0x153b9b0)
// Original: oi::OfflineStore::Parse
// ----------------------------------------------------------------------------
int oi::OfflineStore::Parse(oi::OfflineStore::Self *a1, int a2)
{
  int v2;
  int v3;

  v2 = (*(int (**)(uint32_t, int))(**(uint32_t **)a1 + 4))(*(uint32_t *)a1, a2);
  if ( v2 != 0 )
  {
    glwebtools::Console::Print();
  }
  else
  {
    v3 = *((uint32_t *)a1 + 1);
    *((uint8_t *)a1 + 36) = 1;
    G4_VCALL<void>(v3, 4, a2);
    oi::OfflineStore::makeBackup();
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: oi::OfflineStore::Refresh  (binary VA: 0x153ba50)
// Original: oi::OfflineStore::Refresh
// ----------------------------------------------------------------------------
unsigned int oi::OfflineStore::Refresh(oi::OfflineStore::Self *a1, int a2)
{
  unsigned int v2;
  int v4;
  void *v5;
  int v6;
  int v7;
  alignas(16) uint8_t v8[16];

  glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v8);
  v2 = glwebtools::JsonReader::parse((glwebtools::Json::Value::Self *)v8, (const void *)(uintptr_t)a2);
  if ( glwebtools::IsOperationSuccess((glwebtools::Self *)v2) )
  {
    glwebtools::JsonReader::ToString((glwebtools::JsonReader::Self *)&v7, (glwebtools::JsonReader::Self *)v8);
    v4 = oi::OfflineStore::Parse(a1, (int)(uintptr_t)(&v7));
    v5 = (void *)(v7 - 12);
    if ( (uint32_t *)(v7 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v7 - 4), 0xFFFFFFFF) <= 0 )
    {
      v6 = v4;
      g4_std::string::Rep::M_destroy(v5);
      v4 = v6;
    }
    if ( v4 != 0 )
    {
      v2 = 0x8000001A;
      glwebtools::Console::Print();
    }
    else
    {
      v2 = 0;
    }
  }
  glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v8);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: oi::OfflineStore::Initialize  (binary VA: 0x153bb40)
// Original: oi::OfflineStore::Initialize
// ----------------------------------------------------------------------------
int oi::OfflineStore::Initialize(oi::OfflineStore::Self *a1, int a2)
{
  int v2;
  oi::StoreOfflineItemArray::Self *v4;
  int v5;
  uint8_t v6[28];

  glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v6);
  if ( *((uint8_t *)a1 + 8) != 0 )
  {
    v2 = 0;
    glwebtools::Console::Print();
  }
  else
  {
    v4 = (oi::StoreOfflineItemArray::Self *)opNew(0x10u);
    oi::StoreOfflineItemArray::Construct(v4);
    *(uint32_t *)a1 = (uint32_t)(uintptr_t)(v4);
    v5 = opNew(0x14u);
    *(uint8_t *)(v5 + 10) = 0;
    *(uint8_t *)(v5 + 18) = 0;
    *(uint32_t *)v5 = (uint32_t)(uintptr_t)(&off_2096750);
    *(uint32_t *)(v5 + 4) = (uint32_t)(uintptr_t)(&dword_213B814);
    *(uint32_t *)(v5 + 12) = (uint32_t)(uintptr_t)(&dword_213B814);
    *((uint32_t *)a1 + 1) = v5;
    v2 = oi::OfflineStore::Parse(a1, a2);
    if ( v2 != 0 )
      glwebtools::Console::Print();
    else
      *((uint8_t *)a1 + 8) = 1;
  }
  glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v6);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: oi::OfflineStore::DecryptOfflineItems  (binary VA: 0x153bc50)
// Original: oi::OfflineStore::DecryptOfflineItems
// ----------------------------------------------------------------------------
unsigned int oi::OfflineStore::DecryptOfflineItems(oi::OfflineStore::Self *self, const char **a2, size_t a3, void **a4, int *a5, unsigned int *a6)
{
  size_t *v6;
  uint32_t *v7;
  size_t n;
  void *v9;
  int v10;
  void *v11;
  size_t v13;
  char *s2;

  v6 = (size_t *)calloc(a3 + 1, 1u);
  if ( (uint8_t)glwebtools::Codec::DecryptXXTEA(
                          (glwebtools::Codec::Self *)*a2,
                          a3,
                          (glwebtools::Codec::Self *)v6,
                          (void *)a3,
                          (unsigned int)(uintptr_t)(a6)) != 0 )
  {
    v7 = (uint32_t *)(calloc(0x21u, 1u));
    n = *v6;
    v9 = v7;
    v10 = *v6 + 4;
    *v7 = *(size_t *)((char *)v6 + v10);
    v7[1] = *(size_t *)((char *)v6 + v10 + 4);
    v7[2] = *(size_t *)((char *)v6 + v10 + 8);
    v7[3] = *(size_t *)((char *)v6 + v10 + 12);
    v7[4] = *(size_t *)((char *)v6 + v10 + 16);
    v7[5] = *(size_t *)((char *)v6 + v10 + 20);
    v7[6] = *(size_t *)((char *)v6 + v10 + 24);
    v7[7] = *(size_t *)((char *)v6 + v10 + 28);
    v13 = v10;
    s2 = (char *)calloc(0x21u, 1u);
    glwebtools::Codec::GenerateMD5((glwebtools::Codec::Self *)v6, v13, (unsigned int)(uintptr_t)(s2));
    if ( strcmp((const char *)v9, s2) == 0 )
    {
      v11 = calloc(n + 1, 1u);
      *a4 = v11;
      memcpy(v11, v6 + 1, n);
      *a5 = n;
      free(v6);
      free(v9);
      free(s2);
      return 0;
    }
    glwebtools::Console::Print();
  }
  free(v6);
  *a5 = 0;
  return 0x80000000;
}

// ----------------------------------------------------------------------------
// Function: oi::OfflineStore::EncryptOfflineItems  (binary VA: 0x153bdd0)
// Original: oi::OfflineStore::EncryptOfflineItems
// ----------------------------------------------------------------------------
unsigned int oi::OfflineStore::EncryptOfflineItems(oi::OfflineStore::Self *self, void *src, size_t n, void **a4, int *a5, unsigned int *a6)
{
  uint32_t *v6;
  uint32_t *v7;
  glwebtools::Codec::Self *v8;
  uint32_t *v9;
  glwebtools::Codec::Self *v10;
  void *v11;
  glwebtools::Codec::Self *EncryptedXXTEADataSize;

  v6 = (uint32_t *)(calloc(0x21u, 1u));
  EncryptedXXTEADataSize = glwebtools::Codec::GetEncryptedXXTEADataSize((glwebtools::Codec::Self *)(n + 36));
  v7 = (uint32_t *)(calloc((size_t)EncryptedXXTEADataSize + 1, 1u));
  *v7 = n;
  v8 = (glwebtools::Codec::Self *)v7;
  memcpy(v7 + 1, src, n);
  v9 = (uint32_t *)((char *)v8 + n + 4);
  glwebtools::Codec::GenerateMD5(v8, n + 4, (unsigned int)(uintptr_t)(v6));
  *v9 = *v6;
  v9[1] = v6[1];
  v9[2] = v6[2];
  v9[3] = v6[3];
  v9[4] = v6[4];
  v9[5] = v6[5];
  v9[6] = v6[6];
  v9[7] = v6[7];
  v10 = glwebtools::Codec::GetEncryptedXXTEADataSize((glwebtools::Codec::Self *)(n + 36));
  if ( (uint8_t)glwebtools::Codec::EncryptXXTEA(v8, n + 36, v8, v10, (unsigned int)(uintptr_t)(a6)) != 0 )
  {
    *a5 = (int)(uintptr_t)(EncryptedXXTEADataSize);
    v11 = calloc((size_t)EncryptedXXTEADataSize + 1, 1u);
    *a4 = v11;
    memcpy(v11, v8, *a5);
    free(v8);
    free(v6);
    return 0;
  }
  else
  {
    glwebtools::Console::Print();
    free(v8);
    return 0x80000000;
  }
}

// ----------------------------------------------------------------------------
// Function: oi::OfflineStore::GetPromotionName  (binary VA: 0x153bf40)
// Original: oi::OfflineStore::GetPromotionName
// ----------------------------------------------------------------------------
int oi::OfflineStore::GetPromotionName(oi::PromotionOI::Self **self)
{
  int result;

  result = 0;
  if ( *(self + 1) != nullptr )
    return oi::PromotionOI::GetDescription(*(self + 1));
  return result;
}

// ----------------------------------------------------------------------------
// Function: oi::OfflineStore::GetEndDate  (binary VA: 0x153bf70)
// Original: oi::OfflineStore::GetEndDate
// ----------------------------------------------------------------------------
int oi::OfflineStore::GetEndDate(oi::PromotionOI::Self **self)
{
  int result;

  result = 0;
  if ( *(self + 1) != nullptr )
    return oi::PromotionOI::GetEndTime(*(self + 1));
  return result;
}

// ----------------------------------------------------------------------------
// Function: oi::ItemPriceArray::Destroy  (binary VA: 0x153bff0)
// Original: oi::ItemPriceArray::~ItemPriceArray
// ----------------------------------------------------------------------------
void oi::ItemPriceArray::Destroy(oi::ItemPriceArray::Self *self)
{
  uint32_t *v1;
  uint32_t *v2;
  int v3;
  uint32_t *v4;

  v1 = *((uint32_t **)self + 2);
  v2 = *((uint32_t **)self + 1);
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_2096728);
  if ( v1 != v2 )
  {
    do
    {
      v3 = *v2;
      v4 = v2;
      v2 += 6;
      (*(void (**)(uint32_t *))(v3 + 16))(v4);
    }
    while ( v1 != v2 );
    v2 = *((uint32_t **)self + 1);
  }
  if ( v2 != nullptr )
    sub_4EBEE0((int)(uintptr_t)(v2));
}

// ----------------------------------------------------------------------------
// Function: oi::ItemPriceArray::Destroy_ea153c050  (binary VA: 0x153c050)
// Original: oi::ItemPriceArray::~ItemPriceArray
// ----------------------------------------------------------------------------
void oi::ItemPriceArray::Destroy_ea153c050(oi::ItemPriceArray::Self *self)
{
  oi::ItemPriceArray::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: oi::ItemPriceArray::write  (binary VA: 0x153c090)
// Original: oi::ItemPriceArray::write
// ----------------------------------------------------------------------------
int oi::ItemPriceArray::write(oi::ItemPriceArray::Self *self, glwebtools::JsonWriter::Self *a2)
{
  int v2;
  glwebtools::Json::Value::Self *v3;
  glwebtools::Self *v4;
  glwebtools::Json::Value::Self *Root;
  const glwebtools::Json::Value::Self *v6;
  glwebtools::Json::Value::Self *v7;
  int i;
  alignas(4) uint8_t v10[16];
  alignas(4) uint8_t v11[16];
  int v12[12];

  v2 = *((uint32_t *)self + 1);
  for ( i = *((uint32_t *)self + 2); i != v2; v2 += 24 )
  {
    if ( (uint8_t)glwebtools::JsonWriter::isArray(a2) == 0 )
    {
      glwebtools::Json::Value::Construct((int)(uintptr_t)(v11), (uint32_t *)(uintptr_t)6);  // arrayValue
      Root = (glwebtools::Json::Value::Self *)glwebtools::JsonWriter::GetRoot(a2);
      glwebtools::Json::Value::opAssign(Root, (const glwebtools::Json::Value::Self *)v11);
      glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v11);
    }
    glwebtools::JsonWriter::Construct((glwebtools::JsonWriter::Self *)v12);
    glwebtools::Json::Value::Construct((int)(uintptr_t)(v10), nullptr);
    v3 = (glwebtools::Json::Value::Self *)glwebtools::JsonWriter::GetRoot((glwebtools::JsonWriter::Self *)v12);
    glwebtools::Json::Value::opAssign(v3, (const glwebtools::Json::Value::Self *)v10);
    glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v10);
    v4 = (glwebtools::Self *)G4_VCALL<int>(v2, 4, v12);
    if ( glwebtools::IsOperationSuccess(v4) )
    {
      v6 = (const glwebtools::Json::Value::Self *)glwebtools::JsonWriter::GetRoot((glwebtools::JsonWriter::Self *)v12);
      v7 = (glwebtools::Json::Value::Self *)glwebtools::JsonWriter::GetRoot(a2);
      glwebtools::Json::Value::append(v7, v6);
      v4 = nullptr;
    }
    glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v12);
    if ( !glwebtools::IsOperationSuccess(v4) )
      break;
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: oi::ItemPriceArray::read  (binary VA: 0x153c1f0)
// Original: oi::ItemPriceArray::read
// ----------------------------------------------------------------------------
glwebtools::Self * oi::ItemPriceArray::read(void *a1_raw, const void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  glwebtools::Self *v2;
  glwebtools::Self *v3;
  int v4;
  glwebtools::Self *v5;
  glwebtools::Self *v7;
  glwebtools::Self *v8;
  alignas(16) uint8_t v9[44];

  v2 = *(glwebtools::Self **)(a1 + 8);
  v8 = *(glwebtools::Self **)(a1 + 4);
  if ( v8 != v2 )
  {
    v3 = *(glwebtools::Self **)(a1 + 4);
    do
    {
      v4 = *(uint32_t *)v3;
      v7 = v3;
      v3 = (glwebtools::Self *)((char *)v3 + 24);
      (*(void (**)(glwebtools::Self *))(v4 + 16))(v7);
    }
    while ( v2 != v3 );
  }
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(v8);
  glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v9);
  v5 = (glwebtools::Self *)glwebtools::JsonReader::parse((glwebtools::Json::Value::Self *)v9, a2);
  if ( glwebtools::IsOperationSuccess(v5) )
    v5 = (glwebtools::Self *)(**(int (***)(void *, uint8_t *))a1)(a1, v9);
  glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v9);
  return v5;
}

// ----------------------------------------------------------------------------
// Function: oi::ItemPrice::Destroy  (binary VA: 0x153c280)
// Original: oi::ItemPrice::~ItemPrice
// ----------------------------------------------------------------------------
void oi::ItemPrice::Destroy(oi::ItemPrice::Self *self)
{
  int v1;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2096708);
  v1 = *((uint32_t *)self + 1);
  if ( (uint32_t *)(v1 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v1 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v1 - 12));
  }
}

// ----------------------------------------------------------------------------
// Function: oi::ItemPrice::Destroy_ea153c2e0  (binary VA: 0x153c2e0)
// Original: oi::ItemPrice::~ItemPrice
// ----------------------------------------------------------------------------
void oi::ItemPrice::Destroy_ea153c2e0(oi::ItemPrice::Self *self)
{
  oi::ItemPrice::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: oi::ItemPrice::Clear  (binary VA: 0x153c320)
// Original: oi::ItemPrice::Clear
// ----------------------------------------------------------------------------
int oi::ItemPrice::Clear(oi::ItemPrice::Self *self)
{
  int result;
  uint32_t *v2;
  uint32_t *v3;

  v3 = &dword_213B814;
  g4_std::string::assign_str((char *)self + 4, &v3);
  result = (int)(uintptr_t)(v3);
  v2 = v3 - 3;
  if ( v3 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v3 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v2);
  *((uint8_t *)self + 10) = 0;
  *(uint64_t *)((char *)self + 12) = 0;
  *((uint8_t *)self + 22) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: oi::ItemPrice::ToJsonString  (binary VA: 0x153c3b0)
// Original: oi::ItemPrice::ToJsonString
// ----------------------------------------------------------------------------
int oi::ItemPrice::ToJsonString(const void *a1, void *a2)
{
  void *v2;
  alignas(8) int v4;
  alignas(4) uint8_t v5[20];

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
// Function: oi::ItemPrice::write  (binary VA: 0x153c460)
// Original: oi::ItemPrice::write
// ----------------------------------------------------------------------------
int oi::ItemPrice::write(oi::ItemPrice::Self *self, glwebtools::JsonWriter::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_153c460)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: oi::ItemPrice::read  (binary VA: 0x153c7b0)
// Original: oi::ItemPrice::read
// ----------------------------------------------------------------------------
int oi::ItemPrice::read(long double a1, oi::ItemPrice::Self *self, const glwebtools::JsonReader::Self *a3, int a4, int a5, int a6, int a7, int a8)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_153c7b0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: oi::ItemPrice::GetPrice  (binary VA: 0x153cc90)
// Original: oi::ItemPrice::GetPrice
// ----------------------------------------------------------------------------
long double oi::ItemPrice::GetPrice(oi::ItemPrice::Self *self)
{
  long double result; // fst7

  result = 0.0;
  if ( *((uint8_t *)self + 22) != 0 )
  {
    result = *(double *)((char *)self + 12);
    if ( (int)*(double *)((char *)self + 12) <= 0 )
      return 0.0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: oi::ItemPrice::GetCurrency  (binary VA: 0x153ccc0)
// Original: oi::ItemPrice::GetCurrency
// ----------------------------------------------------------------------------
int oi::ItemPrice::GetCurrency(oi::ItemPrice::Self *self)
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
// Function: oi::ItemPrice::Print  (binary VA: 0x153cce0)
// Original: oi::ItemPrice::Print
// ----------------------------------------------------------------------------
void oi::ItemPrice::Print(oi::ItemPrice::Self *self)
{
  oi::ItemPrice::Self *v1;
  void *v2;
  void *v3;
  void *v4;
  void *v5;
  char *v6;
  int64_t v7; // xmm0_8
  char *v8;
  alignas(16) uint32_t v9[4];
  alignas(16) uint32_t v10[4];
  alignas(16) int v11;
  char *v12;
  alignas(8) char *v13;
  uint32_t v14[4];

  v14[3] = (uint32_t)(uintptr_t)(&self);
  v1 = self;
  glwebtools::Console::Print();
  if ( *((uint8_t *)v1 + 10) != 0 && *(uint32_t *)(*((uint32_t *)v1 + 1) - 12) != 0 )
  {
    g4_std::string::construct_copy(&v11, (char *)v1 + 4);
    g4_std::string::construct_copy(v10, &v11);
    g4_std::string::construct_copy(v9, v10);
    g4_std::string::construct_copy(v14, v9);
    g4_std::string::construct_copy(&v12, v14);
    v2 = (void *)(v14[0] - 12);
    if ( (uint32_t *)(v14[0] - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v14[0] - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v2);
    }
    v3 = (void *)(v9[0] - 12);
    if ( (uint32_t *)(v9[0] - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v9[0] - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v3);
    }
    v4 = (void *)(v10[0] - 12);
    if ( (uint32_t *)(v10[0] - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v10[0] - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v4);
    }
    v5 = (void *)(v11 - 12);
    if ( (uint32_t *)(v11 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v11 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v5);
    }
    glwebtools::Console::Print();
    v6 = v12 - 12;
    if ( v12 - 12 != (char *)dword_213B808 && __sync_fetch_and_add((volatile int32_t *)v12 - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy(v6);
  }
  if ( *((uint8_t *)v1 + 22) != 0 )
  {
    v7 = *(int64_t *)((char *)v1 + 12);
    if ( (int)*(double *)&v7 > 0 )
    {
      glwebtools::AttributeFormatter::ToString((glwebtools::AttributeFormatter::Self *)&v13, v7, 2);
      glwebtools::Console::Print();
      v8 = v13 - 12;
      if ( v13 - 12 != (char *)dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)v13 - 1, 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v8);
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: oi::ItemPrice::totalSize  (binary VA: 0x153cf40)
// Original: oi::ItemPrice::totalSize
// ----------------------------------------------------------------------------
int oi::ItemPrice::totalSize(oi::ItemPrice::Self *self)
{
  int result;

  result = 0;
  if ( *((uint8_t *)self + 10) != 0 )
    result = *(uint32_t *)(*((uint32_t *)self + 1) - 12);
  if ( *((uint8_t *)self + 22) != 0 && (int)*(double *)((char *)self + 12) > 0 )
    result += 8;
  return result;
}

// ----------------------------------------------------------------------------
// Function: oi::ItemPriceArray::Size  (binary VA: 0x153cf70)
// Original: oi::ItemPriceArray::Size
// ----------------------------------------------------------------------------
int oi::ItemPriceArray::Size(oi::ItemPriceArray::Self *self)
{
  return -1431655765 * (((int32_t)(*((uint32_t *)self + 2) - *((uint32_t *)self + 1))) >> 3);
}

// ----------------------------------------------------------------------------
// Function: oi::ItemPriceArray::Clear  (binary VA: 0x153cf90)
// Original: oi::ItemPriceArray::Clear
// ----------------------------------------------------------------------------
uint32_t * oi::ItemPriceArray::Clear(oi::ItemPriceArray::Self *self)
{
  uint32_t *v1;
  uint32_t *v2;
  int v3;
  uint32_t *v5;
  uint32_t *v6;

  v1 = *((uint32_t **)self + 2);
  v6 = *((uint32_t **)self + 1);
  if ( v6 != v1 )
  {
    v2 = *((uint32_t **)self + 1);
    do
    {
      v3 = *v2;
      v5 = v2;
      v2 += 6;
      (*(void (**)(uint32_t *))(v3 + 16))(v5);
    }
    while ( v1 != v2 );
  }
  *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(v6);
  return v6;
}

// ----------------------------------------------------------------------------
// Function: oi::ItemPriceArray::GetCurrency  (binary VA: 0x153cfd0)
// Original: oi::ItemPriceArray::GetCurrency
// ----------------------------------------------------------------------------
int oi::ItemPriceArray::GetCurrency(oi::ItemPriceArray::Self *self, unsigned int a2)
{
  int v2;
  int result;

  v2 = *((uint32_t *)self + 1);
  result = 0;
  if ( a2 < -1431655765 * (((int32_t)(*((uint32_t *)self + 2) - v2)) >> 3) )
    return oi::ItemPrice::GetCurrency((oi::ItemPrice::Self *)(v2 + 24 * a2));
  return result;
}

// ----------------------------------------------------------------------------
// Function: oi::ItemPriceArray::GetPrice  (binary VA: 0x153d030)
// Original: oi::ItemPriceArray::GetPrice
// ----------------------------------------------------------------------------
long double oi::ItemPriceArray::GetPrice(oi::ItemPriceArray::Self *self, unsigned int a2)
{
  long double result; // fst7
  int v3;

  result = 0.0;
  v3 = *((uint32_t *)self + 1);
  if ( a2 < -1431655765 * (((int32_t)(*((uint32_t *)self + 2) - v3)) >> 3) )
    return oi::ItemPrice::GetPrice((oi::ItemPrice::Self *)(v3 + 24 * a2));
  return result;
}

// ----------------------------------------------------------------------------
// Function: oi::ItemPriceArray::GetPrice  (binary VA: 0x153d080)
// Original: oi::ItemPriceArray::GetPrice
// ----------------------------------------------------------------------------
long double oi::ItemPriceArray::GetPrice(int a1, char **a2)
{
  long double result; // fst7
  char *v3;
  int v4;
  int v5;
  unsigned int v6;
  const char *s1;
  char *s2;

  result = 0.0;
  v3 = *a2;
  if ( *a2 != nullptr )
  {
    v4 = *(uint32_t *)(a1 + 4);
    if ( -1431655765 * (((int32_t)(*(uint32_t *)(a1 + 8) - v4)) >> 3) != 0 )
    {
      v5 = 0;
      v6 = 0;
      while ( 1 )
      {
        s2 = v3;
        s1 = (const char *)oi::ItemPrice::GetCurrency((oi::ItemPrice::Self *)(v5 + v4));
        if ( strcmp(s1, s2) == 0 )
          return oi::ItemPrice::GetPrice((oi::ItemPrice::Self *)(*(uint32_t *)(a1 + 4) + v5));
        v4 = *(uint32_t *)(a1 + 4);
        ++v6;
        v5 += 24;
        if ( v6 >= -1431655765 * (((int32_t)(*(uint32_t *)(a1 + 8) - v4)) >> 3) )
          break;
        v3 = *a2;
      }
      return 0.0;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: oi::ItemPriceArray::GetItemPrice  (binary VA: 0x153d130)
// Original: oi::ItemPriceArray::GetItemPrice
// ----------------------------------------------------------------------------
unsigned int oi::ItemPriceArray::GetItemPrice(oi::ItemPriceArray::Self *self, unsigned int a2)
{
  return *((uint32_t *)self + 1) + 24 * a2;
}

// ----------------------------------------------------------------------------
// Function: oi::ItemPriceArray::opIndex  (binary VA: 0x153d150)
// Original: oi::ItemPriceArray::operator[]
// ----------------------------------------------------------------------------
unsigned int oi::ItemPriceArray::opIndex(oi::ItemPriceArray::Self *self, unsigned int a2)
{
  return oi::ItemPriceArray::GetItemPrice(self, a2);
}

// ----------------------------------------------------------------------------
// Function: oi::ItemPriceArray::totalSize  (binary VA: 0x153d180)
// Original: oi::ItemPriceArray::totalSize
// ----------------------------------------------------------------------------
int oi::ItemPriceArray::totalSize(oi::ItemPriceArray::Self *self)
{
  int v1;
  int v2;
  unsigned int v3;
  int v4;
  oi::ItemPrice::Self *v6;
  int v7;

  v7 = 0;
  v1 = *((uint32_t *)self + 1);
  if ( -1431655765 * (((int32_t)(*((uint32_t *)self + 2) - v1)) >> 3) != 0 )
  {
    v2 = 0;
    v3 = 0;
    do
    {
      ++v3;
      v6 = (oi::ItemPrice::Self *)(v2 + v1);
      v2 += 24;
      v4 = oi::ItemPrice::totalSize(v6);
      v1 = *((uint32_t *)self + 1);
      v7 += v4;
    }
    while ( v3 < -1431655765 * (((int32_t)(*((uint32_t *)self + 2) - v1)) >> 3) );
  }
  return v7;
}

// ----------------------------------------------------------------------------
// Function: oi::ItemPriceArray::read  (binary VA: 0x153d1f0)
// Original: oi::ItemPriceArray::read
// ----------------------------------------------------------------------------
int oi::ItemPriceArray::read(long double a1, oi::ItemPriceArray::Self *self, const glwebtools::JsonReader::Self *a3)
{
  uint32_t *endPtr = *((uint32_t **)self + 2);
  uint32_t *beginPtr = *((uint32_t **)self + 1);
  if ( beginPtr != endPtr )
  {
    uint32_t *cur = beginPtr;
    do
    {
      int vtbl = *cur;
      uint32_t *elem = cur;
      cur += 6;
      (*(void (**)(uint32_t *))(vtbl + 16))(elem);
    }
    while ( endPtr != cur );
  }
  *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(beginPtr);

  if ( (uint8_t)glwebtools::JsonReader::isArray(a3) != 0 )
  {
    unsigned int count = glwebtools::JsonReader::size(a3);
    if ( count > 0xAAAAAAA )
      sub_1900180("vector::reserve");

    int curBegin = *((uint32_t *)self + 1);
    if ( count > -1431655765u * ((*((uint32_t *)self + 3) - curBegin) >> 3) )
    {
      size_t allocBytes = 0;
      int curEnd = *((uint32_t *)self + 2);
      int newBuf = 0;
      int oldCount = -1431655765 * ((curEnd - curBegin) >> 3);
      if ( count != 0 )
      {
        allocBytes = 24 * count;
        newBuf = sub_4EBE70(allocBytes, 4, (int)(uintptr_t)(&unk_1B15112), (int)(uintptr_t)(&unk_1B15112), 0);
      }
      if ( curBegin != curEnd )
      {
        int src = curBegin;
        int dst = newBuf;
        do
        {
          if ( dst != 0 )
          {
            *(uint32_t *)dst = (uint32_t)(uintptr_t)&off_2096708;
            *(uint32_t *)(dst + 4) = (uint32_t)(uintptr_t)(&dword_213B814);
            g4_std::string::assign_str(dst + 4, src + 4);
            *(uint8_t *)(dst + 10) = *(uint8_t *)(src + 10);
            std::memcpy((void *)(dst + 12), (const void *)(src + 12), 8);
            *(uint8_t *)(dst + 22) = *(uint8_t *)(src + 22);
          }
          src += 24;
          dst += 24;
        }
        while ( curEnd != src );
      }
      uint32_t *oldEnd = *((uint32_t **)self + 2);
      uint32_t *oldBegin = *((uint32_t **)self + 1);
      if ( oldEnd != oldBegin )
      {
        uint32_t *cur = oldBegin;
        do
        {
          int vtbl = *cur;
          uint32_t *elem = cur;
          cur += 6;
          (*(void (**)(uint32_t *))(vtbl + 16))(elem);
        }
        while ( oldEnd != cur );
      }
      if ( oldBegin != nullptr )
        sub_4EBEE0((int)(uintptr_t)(oldBegin));
      *((uint32_t *)self + 1) = newBuf;
      *((uint32_t *)self + 2) = newBuf + 24 * oldCount;
      *((uint32_t *)self + 3) = newBuf + allocBytes;
    }

    JsonReaderIterRaw it;
    JsonReaderIterRaw endIt;
    JsonReaderIterRaw postIncTmp;
    glwebtools::JsonReader::begin((glwebtools::JsonReader::Self *)&it, a3);
    while ( 1 )
    {
      glwebtools::JsonReader::end((glwebtools::JsonReader::Self *)&endIt, a3);
      if ( (uint8_t)glwebtools::JsonReader::Iterator::opNe(
                              (glwebtools::JsonReader::Iterator::Self *)&it,
                              (const glwebtools::JsonReader::Iterator::Self *)&endIt) == 0 )
        break;

      ItemPriceRaw item;
      item.vptr = (void *)&off_2096708;
      item.m_currency.m_val.m_data = (char *)&dword_213B814;
      item.m_currency.m_isSet = 0;
      item.m_price.m_isSet = 0;

      g4_mw_abi::JsonValueRaw elemJson;
      glwebtools::JsonReader::Iterator::opMul(
        (glwebtools::JsonReader::Iterator::Self *)&elemJson,
        (glwebtools::Json::ValueIteratorBase::Self *)&it);
      glwebtools::Self *readRes = (glwebtools::Self *)oi::ItemPrice::read(
                                    a1,
                                    (oi::ItemPrice::Self *)&item,
                                    (const glwebtools::JsonReader::Self *)&elemJson,
                                    0,
                                    0,
                                    0,
                                    0,
                                    0);
      bool ok = glwebtools::IsOperationSuccess(readRes);
      glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)&elemJson);
      if ( ok )
      {
        int dst = *((uint32_t *)self + 2);
        if ( dst == *((uint32_t *)self + 3) )
        {
          g4_std::vector_oi_ItemPrice_glwebtools_d78ead::M_insert_aux(
            (char *)self + 4,
            dst,
            &item);
        }
        else
        {
          int nextEnd = 0;
          if ( dst != 0 )
          {
            *(uint32_t *)dst = (uint32_t)(uintptr_t)&off_2096708;
            *(uint32_t *)(dst + 4) = (uint32_t)(uintptr_t)(&dword_213B814);
            g4_std::string::assign_str(dst + 4, &item.m_currency.m_val);
            *(uint8_t *)(dst + 10) = item.m_currency.m_isSet;
            std::memcpy((void *)(dst + 12), &item.m_price.m_val, 8);
            *(uint8_t *)(dst + 22) = item.m_price.m_isSet;
            nextEnd = *((uint32_t *)self + 2);
          }
          *((uint32_t *)self + 2) = nextEnd + 24;
        }
      }
      oi::ItemPrice::Destroy((oi::ItemPrice::Self *)&item);
      glwebtools::JsonReader::Iterator::opInc(
        (glwebtools::JsonReader::Iterator::Self *)&postIncTmp,
        (glwebtools::JsonReader::Iterator::Self *)&it);
    }
    return 0;
  }
  else
  {
    glwebtools::Console::Print();
    return -2147483646;
  }
}

// ----------------------------------------------------------------------------
// Function: oi::PromotionOI::read  (binary VA: 0x153dad0)
// Original: oi::PromotionOI::read
// ----------------------------------------------------------------------------
int oi::PromotionOI::read(int (***a1)(uint32_t, uint8_t *), const void *a2)
{
  int v2;
  uint8_t v4[16];

  glwebtools::JsonReader::Construct((glwebtools::Json::Value::Self *)v4, (int)(uintptr_t)a2);
  v2 = (**a1)((uint32_t)(uintptr_t)(a1), v4);
  glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v4);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: oi::PromotionOI::Destroy  (binary VA: 0x153db30)
// Original: oi::PromotionOI::~PromotionOI
// ----------------------------------------------------------------------------
void oi::PromotionOI::Destroy(oi::PromotionOI::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_2096750);
  v1 = *((uint32_t *)self + 3);
  if ( (uint32_t *)(v1 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v1 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v1 - 12));
  }
  v2 = *((uint32_t *)self + 1);
  if ( (uint32_t *)(v2 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v2 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v2 - 12));
  }
}

// ----------------------------------------------------------------------------
// Function: oi::PromotionOI::Destroy_ea153dbd0  (binary VA: 0x153dbd0)
// Original: oi::PromotionOI::~PromotionOI
// ----------------------------------------------------------------------------
void oi::PromotionOI::Destroy_ea153dbd0(oi::PromotionOI::Self *self)
{
  oi::PromotionOI::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: oi::PromotionOI::Clear  (binary VA: 0x153dc10)
// Original: oi::PromotionOI::Clear
// ----------------------------------------------------------------------------
int oi::PromotionOI::Clear(oi::PromotionOI::Self *self)
{
  uint32_t *v1;
  int result;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;

  v4 = &dword_213B814;
  g4_std::string::assign_str((char *)self + 4, &v4);
  v1 = v4 - 3;
  if ( v4 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v4 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v1);
  *((uint8_t *)self + 10) = 0;
  v5 = &dword_213B814;
  g4_std::string::assign_str((char *)self + 12, &v5);
  result = (int)(uintptr_t)(v5);
  v3 = v5 - 3;
  if ( v5 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v5 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v3);
  *((uint8_t *)self + 18) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: oi::PromotionOI::read  (binary VA: 0x153dce0)
// Original: oi::PromotionOI::read
// ----------------------------------------------------------------------------
int oi::PromotionOI::read(oi::PromotionOI::Self *self, const glwebtools::JsonReader::Self *a2)
{
  const glwebtools::Json::Value::Self *v2;
  glwebtools::Self *v3;
  void *v4;
  void *v5;
  void *v6;
  const glwebtools::Json::Value::Self *v7;
  glwebtools::Self *v8;
  void *v9;
  void *v10;
  void *v11;
  int v12;
  char *v14;
  union { oi::PromotionOI::Self *v15; oi::PromotionOI::Self *v16; };
  alignas(8) int v17;
  alignas(16) int v18[4];
  alignas(16) int v19;
  char *v20;
  alignas(16) int v21;
  oi::PromotionOI::Self *v22;
  alignas(16) int v23;
  char *v24;
  alignas(16) int v25;
  oi::PromotionOI::Self *v26;
  alignas(16) uint8_t v27[16];
  alignas(16) uint32_t v28[10];

  v28[6] = (uint32_t)(uintptr_t)(&self);
  v15 = self;
  glwebtools::JsonReader::opIndex((glwebtools::JsonReader::Self *)v27, a2, "promotion");
  if ( (uint8_t)glwebtools::JsonReader::IsValid((glwebtools::JsonReader::Self *)v27) != 0 )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v19), "end_date", (int)(uintptr_t)(&v17));
    v20 = (char *)v15 + 4;
    g4_std::string::construct_copy(&v23, &v19);
    v24 = v20;
    if ( (uint8_t)glwebtools::JsonReader::IsValid((glwebtools::JsonReader::Self *)v27) != 0
      && (uint8_t)glwebtools::JsonReader::isObject((glwebtools::JsonReader::Self *)v27) != 0
      && glwebtools::Json::Value::isMember((glwebtools::Json::Value::Self *)v27, (char **)&v23) )
    {
      v2 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(
                                              (glwebtools::Json::Value::Self *)v27,
                                              (const char **)&v23);
      glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v28, v2);
      v18[0] = (int)(uintptr_t)(&dword_213B814);
      v14 = v24;
      v3 = (glwebtools::Self *)glwebtools::JsonReader::read((glwebtools::Json::Value::Self *)v28, (int)(uintptr_t)(v18));
      if ( glwebtools::IsOperationSuccess(v3) )
      {
        g4_std::string::assign_str(v14, v18);
        v14[6] = 1;
      }
      v4 = (void *)(v18[0] - 12);
      if ( (uint32_t *)(v18[0] - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v18[0] - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v4);
      }
      glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v28);
    }
    v5 = (void *)(v23 - 12);
    if ( (uint32_t *)(v23 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v23 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v5);
    }
    v6 = (void *)(v19 - 12);
    if ( (uint32_t *)(v19 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v19 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v6);
    }
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v21), "description", (int)(uintptr_t)(&v17) + 1);
    v22 = (oi::PromotionOI::Self *)((char *)v15 + 12);
    g4_std::string::construct_copy(&v25, &v21);
    v26 = v22;
    if ( (uint8_t)glwebtools::JsonReader::IsValid((glwebtools::JsonReader::Self *)v27) != 0
      && (uint8_t)glwebtools::JsonReader::isObject((glwebtools::JsonReader::Self *)v27) != 0
      && glwebtools::Json::Value::isMember((glwebtools::Json::Value::Self *)v27, (char **)&v25) )
    {
      v7 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(
                                              (glwebtools::Json::Value::Self *)v27,
                                              (const char **)&v25);
      glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v28, v7);
      v18[0] = (int)(uintptr_t)(&dword_213B814);
      v16 = v26;
      v8 = (glwebtools::Self *)glwebtools::JsonReader::read((glwebtools::Json::Value::Self *)v28, (int)(uintptr_t)(v18));
      if ( glwebtools::IsOperationSuccess(v8) )
      {
        g4_std::string::assign_str(v16, v18);
        *((uint8_t *)v16 + 6) = 1;
      }
      v9 = (void *)(v18[0] - 12);
      if ( (uint32_t *)(v18[0] - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v18[0] - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v9);
      }
      glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v28);
    }
    v10 = (void *)(v25 - 12);
    if ( (uint32_t *)(v25 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v25 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v10);
    }
    v11 = (void *)(v21 - 12);
    if ( (uint32_t *)(v21 - 12) == dword_213B808 )
    {
      v12 = 0;
    }
    else
    {
      v12 = 0;
      if ( __sync_fetch_and_add((volatile int32_t *)(v21 - 4), 0xFFFFFFFF) <= 0 )
        g4_std::string::Rep::M_destroy(v11);
    }
  }
  else
  {
    v12 = -2147479542;
    oi::PromotionOI::Clear(v15);
  }
  glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v27);
  return v12;
}

// ----------------------------------------------------------------------------
// Function: oi::PromotionOI::GetEndTime  (binary VA: 0x153e110)
// Original: oi::PromotionOI::GetEndTime
// ----------------------------------------------------------------------------
int oi::PromotionOI::GetEndTime(oi::PromotionOI::Self *self)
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
// Function: oi::PromotionOI::GetDescription  (binary VA: 0x153e130)
// Original: oi::PromotionOI::GetDescription
// ----------------------------------------------------------------------------
int oi::PromotionOI::GetDescription(oi::PromotionOI::Self *self)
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
// Function: oi::PromotionOI::Print  (binary VA: 0x153e150)
// Original: oi::PromotionOI::Print
// ----------------------------------------------------------------------------
void oi::PromotionOI::Print(oi::PromotionOI::Self *self)
{
  if ( *((uint8_t *)self + 18) != 0 && *(uint32_t *)(*((uint32_t *)self + 3) - 12) != 0 )
    glwebtools::Console::Print();
  if ( *((uint8_t *)self + 10) != 0 && *(uint32_t *)(*((uint32_t *)self + 1) - 12) != 0 )
    glwebtools::Console::Print();
}

// ----------------------------------------------------------------------------
// Function: oi::StoreOfflineItem::write  (binary VA: 0x153e220)
// Original: oi::StoreOfflineItem::write
// ----------------------------------------------------------------------------
int oi::StoreOfflineItem::write()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: oi::StoreOfflineItemArray::GetItemCount  (binary VA: 0x153e230)
// Original: oi::StoreOfflineItemArray::GetItemCount
// ----------------------------------------------------------------------------
int oi::StoreOfflineItemArray::GetItemCount(oi::StoreOfflineItemArray::Self *self)
{
  return -286331153 * (((int32_t)(*((uint32_t *)self + 2) - *((uint32_t *)self + 1))) >> 2);
}

// ----------------------------------------------------------------------------
// Function: oi::StoreOfflineItemArray::GetItem  (binary VA: 0x153e250)
// Original: oi::StoreOfflineItemArray::GetItem
// ----------------------------------------------------------------------------
unsigned int oi::StoreOfflineItemArray::GetItem(oi::StoreOfflineItemArray::Self *self, unsigned int a2)
{
  return *((uint32_t *)self + 1) + 60 * a2;
}

// ----------------------------------------------------------------------------
// Function: oi::StoreOfflineItemArray::Clear  (binary VA: 0x153e260)
// Original: oi::StoreOfflineItemArray::Clear
// ----------------------------------------------------------------------------
uint32_t * oi::StoreOfflineItemArray::Clear(oi::StoreOfflineItemArray::Self *self)
{
  uint32_t *v1;
  uint32_t *v2;
  int v3;
  uint32_t *v5;
  uint32_t *v6;

  v1 = *((uint32_t **)self + 2);
  v6 = *((uint32_t **)self + 1);
  if ( v6 != v1 )
  {
    v2 = *((uint32_t **)self + 1);
    do
    {
      v3 = *v2;
      v5 = v2;
      v2 += 15;
      (*(void (**)(uint32_t *))(v3 + 8))(v5);
    }
    while ( v1 != v2 );
  }
  *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(v6);
  return v6;
}

// ----------------------------------------------------------------------------
// Function: oi::StoreOfflineItemArray::opIndex  (binary VA: 0x153e2a0)
// Original: oi::StoreOfflineItemArray::operator[]
// ----------------------------------------------------------------------------
int oi::StoreOfflineItemArray::opIndex(oi::StoreOfflineItemArray::Self *self, unsigned int a2)
{
  return G4_VCALL<int>(self, 12, a2);
}

// ----------------------------------------------------------------------------
// Function: oi::StoreOfflineItemArray::read  (binary VA: 0x153e2c0)
// Original: oi::StoreOfflineItemArray::read
// ----------------------------------------------------------------------------
glwebtools::Self * oi::StoreOfflineItemArray::read(int (***a1)(uint32_t, uint8_t *), const void *a2)
{
  glwebtools::Self *v2;
  uint8_t v4[28];

  glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v4);
  v2 = (glwebtools::Self *)glwebtools::JsonReader::parse((glwebtools::Json::Value::Self *)v4, a2);
  if ( glwebtools::IsOperationSuccess(v2) )
    v2 = (glwebtools::Self *)(**a1)((uint32_t)(uintptr_t)(a1), v4);
  glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v4);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: oi::StoreOfflineItemArray::Destroy  (binary VA: 0x153e340)
// Original: oi::StoreOfflineItemArray::~StoreOfflineItemArray
// ----------------------------------------------------------------------------
void oi::StoreOfflineItemArray::Destroy(oi::StoreOfflineItemArray::Self *self)
{
  uint32_t *v1;
  uint32_t *v2;
  int v3;
  uint32_t *v4;

  v1 = *((uint32_t **)self + 2);
  v2 = *((uint32_t **)self + 1);
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20967A8);
  if ( v1 != v2 )
  {
    do
    {
      v3 = *v2;
      v4 = v2;
      v2 += 15;
      (*(void (**)(uint32_t *))(v3 + 8))(v4);
    }
    while ( v1 != v2 );
    v2 = *((uint32_t **)self + 1);
  }
  if ( v2 != nullptr )
    sub_4EBEE0((int)(uintptr_t)(v2));
}

// ----------------------------------------------------------------------------
// Function: oi::StoreOfflineItemArray::Destroy_ea153e3a0  (binary VA: 0x153e3a0)
// Original: oi::StoreOfflineItemArray::~StoreOfflineItemArray
// ----------------------------------------------------------------------------
void oi::StoreOfflineItemArray::Destroy_ea153e3a0(oi::StoreOfflineItemArray::Self *self)
{
  oi::StoreOfflineItemArray::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: oi::StoreOfflineItemArray::opIndex  (binary VA: 0x153e3e0)
// Original: oi::StoreOfflineItemArray::operator[]
// ----------------------------------------------------------------------------
int oi::StoreOfflineItemArray::opIndex(const void *a1, const void *a2)
{
  int (*v2)(const void *, uint32_t *);
  int result;
  void *v4;
  int v5;
  uint32_t v6[4];

  v2 = *(int (**)(const void *, uint32_t *))(*(uint32_t *)a1 + 16);
  g4_std::string::construct_copy(v6, a2);
  result = v2(a1, v6);
  v4 = (void *)(v6[0] - 12);
  if ( (uint32_t *)(v6[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v6[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    v5 = result;
    g4_std::string::Rep::M_destroy(v4);
    return v5;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: oi::StoreOfflineItem::Destroy  (binary VA: 0x153e470)
// Original: oi::StoreOfflineItem::~StoreOfflineItem
// ----------------------------------------------------------------------------
void oi::StoreOfflineItem::Destroy(oi::StoreOfflineItem::Self *self)
{
  uint32_t *v1;
  uint32_t *v2;
  uint32_t *v3;
  int v4;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2096778);
  oi::BillingMethodArray::Destroy((oi::StoreOfflineItem::Self *)((char *)self + 44));
  v1 = *((uint32_t **)self + 9);
  v2 = *((uint32_t **)self + 8);
  if ( v1 != v2 )
  {
    do
    {
      v3 = (uint32_t *)(*v2 - 12);
      if ( v3 != dword_213B808 && __sync_fetch_and_add((volatile int32_t *)(*v2 - 4), 0xFFFFFFFF) <= 0 )
        g4_std::string::Rep::M_destroy(v3);
      ++v2;
    }
    while ( v1 != v2 );
    v2 = *((uint32_t **)self + 8);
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
// Function: oi::StoreOfflineItem::Destroy_ea153e540  (binary VA: 0x153e540)
// Original: oi::StoreOfflineItem::~StoreOfflineItem
// ----------------------------------------------------------------------------
void oi::StoreOfflineItem::Destroy_ea153e540(oi::StoreOfflineItem::Self *self)
{
  oi::StoreOfflineItem::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: oi::StoreOfflineItem::Clear  (binary VA: 0x153e580)
// Original: oi::StoreOfflineItem::Clear
// ----------------------------------------------------------------------------
uint32_t * oi::StoreOfflineItem::Clear(oi::StoreOfflineItem::Self *self)
{
  uint32_t *v1;
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v7;
  uint32_t *v8;

  v8 = &dword_213B814;
  g4_std::string::assign_str((char *)self + 4, &v8);
  v1 = v8 - 3;
  if ( v8 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v8 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v1);
  v2 = *((uint32_t **)self + 8);
  v3 = *((uint32_t **)self + 9);
  *((uint8_t *)self + 10) = 0;
  *((uint32_t *)self + 3) = 0;
  *((uint8_t *)self + 18) = 0;
  *((uint32_t *)self + 5) = 0;
  *((uint8_t *)self + 26) = 0;
  v7 = v2;
  if ( v2 != v3 )
  {
    v4 = v2;
    do
    {
      v5 = (uint32_t *)(*v4 - 12);
      if ( v5 != dword_213B808 && __sync_fetch_and_add((volatile int32_t *)(*v4 - 4), 0xFFFFFFFF) <= 0 )
        g4_std::string::Rep::M_destroy(v5);
      ++v4;
    }
    while ( v3 != v4 );
  }
  *((uint32_t *)self + 9) = (uint32_t)(uintptr_t)(v7);
  return v7;
}

// ----------------------------------------------------------------------------
// Function: oi::StoreOfflineItem::ToJsonString  (binary VA: 0x153e670)
// Original: oi::StoreOfflineItem::ToJsonString
// ----------------------------------------------------------------------------
int oi::StoreOfflineItem::ToJsonString(int a1, int a2)
{
  void *v2;
  alignas(8) int v4;
  alignas(4) uint8_t v5[20];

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
// Function: oi::StoreOfflineItem::GetName  (binary VA: 0x153e720)
// Original: oi::StoreOfflineItem::GetName
// ----------------------------------------------------------------------------
int oi::StoreOfflineItem::GetName(oi::StoreOfflineItem::Self *self)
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
// Function: oi::StoreOfflineItemArray::GetItem  (binary VA: 0x153e740)
// Original: oi::StoreOfflineItemArray::GetItem
// ----------------------------------------------------------------------------
int oi::StoreOfflineItemArray::GetItem(const void *a1_raw, char **a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  char *v2;
  int v3;
  int result;
  int v5;
  unsigned int v6;
  const char *s1;
  char *s2;

  v2 = *a2;
  if ( *a2 == nullptr )
    return 0;
  v3 = *(uint32_t *)(a1 + 4);
  result = 0;
  if ( -286331153 * (((int32_t)(*(uint32_t *)(a1 + 8) - v3)) >> 2) != 0 )
  {
    v5 = 0;
    v6 = 0;
    while ( 1 )
    {
      s2 = v2;
      s1 = (const char *)oi::StoreOfflineItem::GetName((oi::StoreOfflineItem::Self *)(v5 + v3));
      if ( strcmp(s1, s2) == 0 )
        break;
      v3 = *(uint32_t *)(a1 + 4);
      ++v6;
      v5 += 60;
      if ( v6 >= -286331153 * (((int32_t)(*(uint32_t *)(a1 + 8) - v3)) >> 2) )
        return 0;
      v2 = *a2;
    }
    return v5 + *(uint32_t *)(a1 + 4);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: oi::StoreOfflineItem::GetAmount  (binary VA: 0x153e7f0)
// Original: oi::StoreOfflineItem::GetAmount
// ----------------------------------------------------------------------------
long double oi::StoreOfflineItem::GetAmount(oi::StoreOfflineItem::Self *self)
{
  long double result; // fst7
  int v2;

  result = 0.0;
  if ( *((uint8_t *)self + 18) != 0 )
  {
    v2 = *((uint32_t *)self + 3);
    if ( v2 > 0 )
      return (double)v2;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: oi::StoreOfflineItem::GetRegularAmount  (binary VA: 0x153e820)
// Original: oi::StoreOfflineItem::GetRegularAmount
// ----------------------------------------------------------------------------
long double oi::StoreOfflineItem::GetRegularAmount(oi::StoreOfflineItem::Self *self)
{
  int v1;
  long double result; // fst7

  v1 = *((uint32_t *)self + 5);
  if ( *((uint8_t *)self + 26) == 0 )
    return (double)v1;
  result = 0.0;
  if ( v1 > 0 )
    return (double)v1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: oi::StoreOfflineItem::HasAmountPromotion  (binary VA: 0x153e860)
// Original: oi::StoreOfflineItem::HasAmountPromotion
// ----------------------------------------------------------------------------
bool oi::StoreOfflineItem::HasAmountPromotion(oi::StoreOfflineItem::Self *self)
{
  bool result;
  int v2;

  result = false;
  if ( *((uint8_t *)self + 26) != 0 )
  {
    v2 = *((uint32_t *)self + 5);
    if ( v2 > 0 )
      return (int32_t)(*((uint32_t *)self + 3)) > v2;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: oi::StoreOfflineItem::GetAmountReductionPercent  (binary VA: 0x153e880)
// Original: oi::StoreOfflineItem::GetAmountReductionPercent
// ----------------------------------------------------------------------------
long double oi::StoreOfflineItem::GetAmountReductionPercent(oi::StoreOfflineItem::Self *self)
{
  double v1; // xmm0_8
  double RegularAmount;
  double Amount;

  v1 = 0.0;
  if ( oi::StoreOfflineItem::HasAmountPromotion(self) )
  {
    RegularAmount = oi::StoreOfflineItem::GetRegularAmount(self);
    Amount = oi::StoreOfflineItem::GetAmount(self);
    return (RegularAmount - Amount) * 100.0 / (double)oi::StoreOfflineItem::GetRegularAmount(self);
  }
  return v1;
}

// ----------------------------------------------------------------------------
// Function: oi::StoreOfflineItem::GetPrices  (binary VA: 0x153e900)
// Original: oi::StoreOfflineItem::GetPrices
// ----------------------------------------------------------------------------
int oi::StoreOfflineItem::GetPrices(oi::StoreOfflineItem::Self *self, const oi::BillingMethod::Self *a2)
{
  return (int)(uintptr_t)(oi::BillingMethod::GetItemPrices(a2));
}

// ----------------------------------------------------------------------------
// Function: oi::StoreOfflineItem::GetRegularPrices  (binary VA: 0x153e930)
// Original: oi::StoreOfflineItem::GetRegularPrices
// ----------------------------------------------------------------------------
int oi::StoreOfflineItem::GetRegularPrices(oi::StoreOfflineItem::Self *self, const oi::BillingMethod::Self *a2)
{
  return (int)(uintptr_t)(oi::BillingMethod::GetItemRegularPrices(a2));
}

// ----------------------------------------------------------------------------
// Function: oi::StoreOfflineItem::HasPricePromotion  (binary VA: 0x153e960)
// Original: oi::StoreOfflineItem::HasPricePromotion
// ----------------------------------------------------------------------------
int oi::StoreOfflineItem::HasPricePromotion(oi::StoreOfflineItem::Self *self, const oi::BillingMethod::Self *a2)
{
  oi::ItemPriceArray::Self *ItemPrices;
  int v3;
  oi::ItemPriceArray::Self *ItemRegularPrices;
  oi::ItemPriceArray::Self *v6;
  const char *s2;
  oi::ItemPriceArray::Self *v8;
  const char *s1;
  oi::ItemPriceArray::Self *v10;
  oi::ItemPriceArray::Self *v11;
  int v12;
  double Price;

  ItemPrices = (oi::ItemPriceArray::Self *)oi::BillingMethod::GetItemPrices(a2);
  v3 = 0;
  if ( oi::ItemPriceArray::Size(ItemPrices) == 1 )
  {
    ItemRegularPrices = (oi::ItemPriceArray::Self *)oi::BillingMethod::GetItemRegularPrices(a2);
    if ( oi::ItemPriceArray::Size(ItemRegularPrices) == 1 )
    {
      v6 = (oi::ItemPriceArray::Self *)oi::BillingMethod::GetItemRegularPrices(a2);
      s2 = (const char *)oi::ItemPriceArray::GetCurrency(v6, 0);
      v8 = (oi::ItemPriceArray::Self *)oi::BillingMethod::GetItemPrices(a2);
      s1 = (const char *)oi::ItemPriceArray::GetCurrency(v8, 0);
      if ( strcmp(s1, s2) == 0 )
      {
        v10 = (oi::ItemPriceArray::Self *)oi::BillingMethod::GetItemPrices(a2);
        Price = oi::ItemPriceArray::GetPrice(v10, 0);
        v11 = (oi::ItemPriceArray::Self *)oi::BillingMethod::GetItemRegularPrices(a2);
        LOBYTE(v12) = (double)oi::ItemPriceArray::GetPrice(v11, 0) > Price;
        return v12;
      }
    }
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: oi::StoreOfflineItem::GetPriceReductionPercent  (binary VA: 0x153ea60)
// Original: oi::StoreOfflineItem::GetPriceReductionPercent
// ----------------------------------------------------------------------------
long double oi::StoreOfflineItem::GetPriceReductionPercent(oi::StoreOfflineItem::Self *self, const oi::BillingMethod::Self *a2)
{
  double v2; // xmm0_8
  oi::ItemPriceArray::Self *RegularPrices;
  oi::ItemPriceArray::Self *Prices;
  oi::ItemPriceArray::Self *v5;
  double Price;
  double v8;

  v2 = 0.0;
  if ( (uint8_t)oi::StoreOfflineItem::HasPricePromotion(self, a2) != 0 )
  {
    RegularPrices = (oi::ItemPriceArray::Self *)oi::StoreOfflineItem::GetRegularPrices(self, a2);
    Price = oi::ItemPriceArray::GetPrice(RegularPrices, 0);
    Prices = (oi::ItemPriceArray::Self *)oi::StoreOfflineItem::GetPrices(self, a2);
    v8 = oi::ItemPriceArray::GetPrice(Prices, 0);
    v5 = (oi::ItemPriceArray::Self *)oi::StoreOfflineItem::GetRegularPrices(self, a2);
    return (Price - v8) * 100.0 / (double)oi::ItemPriceArray::GetPrice(v5, 0);
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: oi::StoreOfflineItem::GetCategoryCount  (binary VA: 0x153eb30)
// Original: oi::StoreOfflineItem::GetCategoryCount
// ----------------------------------------------------------------------------
int oi::StoreOfflineItem::GetCategoryCount(oi::StoreOfflineItem::Self *self)
{
  return *((uint32_t *)self + 7);
}

// ----------------------------------------------------------------------------
// Function: oi::StoreOfflineItem::GetCategory  (binary VA: 0x153eb40)
// Original: oi::StoreOfflineItem::GetCategory
// ----------------------------------------------------------------------------
int oi::StoreOfflineItem::GetCategory(oi::StoreOfflineItem::Self *self, unsigned int a2)
{
  int v2;
  int result;

  v2 = *((uint32_t *)self + 8);
  result = 0;
  if ( a2 < ((int32_t)(*((uint32_t *)self + 9) - v2)) >> 2 )
    return *(uint32_t *)(v2 + 4 * a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: oi::StoreOfflineItem::GetBillingMethodCount  (binary VA: 0x153eb60)
// Original: oi::StoreOfflineItem::GetBillingMethodCount
// ----------------------------------------------------------------------------
int oi::StoreOfflineItem::GetBillingMethodCount(oi::StoreOfflineItem::Self *self)
{
  return oi::BillingMethodArray::Size((oi::StoreOfflineItem::Self *)((char *)self + 44));
}

// ----------------------------------------------------------------------------
// Function: oi::StoreOfflineItem::GetBillingMethod  (binary VA: 0x153eb90)
// Original: oi::StoreOfflineItem::GetBillingMethod
// ----------------------------------------------------------------------------
int oi::StoreOfflineItem::GetBillingMethod(oi::StoreOfflineItem::Self *self, unsigned int a2)
{
  return oi::BillingMethodArray::GetBillingMethod((oi::StoreOfflineItem::Self *)((char *)self + 44), a2);
}

// ----------------------------------------------------------------------------
// Function: oi::StoreOfflineItemArray::isPromotionSet  (binary VA: 0x153ebc0)
// Original: oi::StoreOfflineItemArray::isPromotionSet
// ----------------------------------------------------------------------------
int oi::StoreOfflineItemArray::isPromotionSet(oi::StoreOfflineItemArray::Self *self)
{
  unsigned int v1;
  oi::StoreOfflineItem::Self *v2;
  unsigned int i;
  oi::StoreOfflineItem::Self *v4;
  oi::StoreOfflineItem::Self *v5;
  oi::StoreOfflineItem::Self *v6;
  oi::BillingMethod::Self *BillingMethod;
  uint8_t v9;

  v1 = 0;
  v9 = 0;
  if ( G4_VCALL<int>(self, 8) == 0 )
    return v9;
  while ( 1 )
  {
    v2 = (oi::StoreOfflineItem::Self *)G4_VCALL<int>(self, 12, v1);
    if ( oi::StoreOfflineItem::HasAmountPromotion(v2) )
      return 1;
    for ( i = 0; ; ++i )
    {
      v6 = (oi::StoreOfflineItem::Self *)G4_VCALL<int>(self, 12, v1);
      if ( i >= oi::StoreOfflineItem::GetBillingMethodCount(v6) )
      {
        ++v1;
        goto LABEL_8;
      }
      v4 = (oi::StoreOfflineItem::Self *)G4_VCALL<int>(self, 12, v1);
      BillingMethod = (oi::BillingMethod::Self *)oi::StoreOfflineItem::GetBillingMethod(v4, i);
      v5 = (oi::StoreOfflineItem::Self *)G4_VCALL<int>(self, 12, v1);
      if ( (uint8_t)oi::StoreOfflineItem::HasPricePromotion(v5, BillingMethod) != 0 )
        break;
    }
    v9 = 1;
    ++v1;
LABEL_8:
    if ( v1 >= G4_VCALL<int>(self, 8) )
      return v9;
  }
}

// ----------------------------------------------------------------------------
// Function: oi::StoreOfflineItem::GetBillingMethod  (binary VA: 0x153ecb0)
// Original: oi::StoreOfflineItem::GetBillingMethod
// ----------------------------------------------------------------------------
int oi::StoreOfflineItem::GetBillingMethod(oi::StoreOfflineItem::Self *self, char *a2, char *a3)
{
  char allocTmp;
  int strArg3 = 0;
  int strArg2 = 0;

  g4_std::string::construct_from_cstr((int)(uintptr_t)(&strArg3), a3, (int)(uintptr_t)(&allocTmp));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&strArg2), a2, (int)(uintptr_t)(&allocTmp));
  int result = oi::BillingMethodArray::GetBillingMethod((char *)self + 44, &strArg2, &strArg3);

  void *rep2 = (void *)(strArg2 - 12);
  if ( (uint32_t *)rep2 != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(strArg2 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(rep2);
  }
  void *rep3 = (void *)(strArg3 - 12);
  if ( (uint32_t *)rep3 != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(strArg3 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(rep3);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: oi::StoreOfflineItem::Print  (binary VA: 0x153eda0)
// Original: oi::StoreOfflineItem::Print
// ----------------------------------------------------------------------------
unsigned int oi::StoreOfflineItem::Print(oi::StoreOfflineItem::Self *self)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_153eda0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: oi::StoreOfflineItemArray::Print  (binary VA: 0x153f0e0)
// Original: oi::StoreOfflineItemArray::Print
// ----------------------------------------------------------------------------
unsigned int oi::StoreOfflineItemArray::Print(oi::StoreOfflineItemArray::Self *self)
{
  oi::StoreOfflineItem::Self *i;
  unsigned int result;
  oi::StoreOfflineItem::Self *v3;

  for ( i = *((oi::StoreOfflineItem::Self **)self + 1);
        *((oi::StoreOfflineItem::Self **)self + 2) != i;
        result = oi::StoreOfflineItem::Print(v3) )
  {
    v3 = i;
    i = (oi::StoreOfflineItem::Self *)((char *)i + 60);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: oi::StoreOfflineItem::totalSize  (binary VA: 0x153f120)
// Original: oi::StoreOfflineItem::totalSize
// ----------------------------------------------------------------------------
int oi::StoreOfflineItem::totalSize(oi::StoreOfflineItem::Self *self)
{
  int v1;
  int v2;
  int i;
  int v4;

  v1 = 0;
  if ( *((uint8_t *)self + 10) != 0 )
    v1 = *(uint32_t *)(*((uint32_t *)self + 1) - 12);
  if ( *((uint8_t *)self + 18) != 0 && *((int *)self + 3) > 0 )
    v1 += 8;
  if ( *((uint8_t *)self + 26) == 0 || *((int *)self + 5) > 0 )
    v1 += 8;
  v2 = *((uint32_t *)self + 7);
  if ( v2 != 0 )
  {
    for ( i = 0; i != v2; ++i )
    {
      v4 = *(uint32_t *)(*((uint32_t *)self + 8) + 4 * i);
      v1 += *(uint32_t *)(v4 - 12);
    }
  }
  oi::BillingMethodArray::totalSize((oi::StoreOfflineItem::Self *)((char *)self + 44));
  return v1;
}

// ----------------------------------------------------------------------------
// Function: oi::StoreOfflineItemArray::Construct  (binary VA: 0x153f1a0)
// Original: oi::StoreOfflineItemArray::StoreOfflineItemArray
// ----------------------------------------------------------------------------
oi::StoreOfflineItemArray::Self * oi::StoreOfflineItemArray::Construct(oi::StoreOfflineItemArray::Self *self)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20967A8);
  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 3) = 0;
  return self;
}

// ----------------------------------------------------------------------------
// Function: oi::StoreOfflineItemArray::totalSize  (binary VA: 0x153f1d0)
// Original: oi::StoreOfflineItemArray::totalSize
// ----------------------------------------------------------------------------
int oi::StoreOfflineItemArray::totalSize(oi::StoreOfflineItemArray::Self *self)
{
  int v1;
  int v2;
  unsigned int v3;
  int v4;
  oi::StoreOfflineItem::Self *v6;
  int v7;

  v7 = 0;
  v1 = *((uint32_t *)self + 1);
  if ( -286331153 * (((int32_t)(*((uint32_t *)self + 2) - v1)) >> 2) != 0 )
  {
    v2 = 0;
    v3 = 0;
    do
    {
      ++v3;
      v6 = (oi::StoreOfflineItem::Self *)(v2 + v1);
      v2 += 60;
      v4 = oi::StoreOfflineItem::totalSize(v6);
      v1 = *((uint32_t *)self + 1);
      v7 += v4;
    }
    while ( v3 < -286331153 * (((int32_t)(*((uint32_t *)self + 2) - v1)) >> 2) );
  }
  return v7;
}

// ----------------------------------------------------------------------------
// Function: oi::StoreOfflineItem::read  (binary VA: 0x153f240)
// Original: oi::StoreOfflineItem::read
// ----------------------------------------------------------------------------
int oi::StoreOfflineItem::read(oi::StoreOfflineItem::Self *self, const glwebtools::JsonReader::Self *a2)
{
  oi::StoreOfflineItem::Self *v2;
  int v3;
  void *v4;
  void *v5;
  void *v6;
  void *v7;
  char IsValid;
  void *v9;
  void *v10;
  int v11;
  int v12;
  void *v13;
  const glwebtools::Json::Value::Self *v15;
  char *v16;
  char v17;
  int v18;
  void *v19;
  void *v20;
  char isObject;
  bool isMember;
  const glwebtools::Json::Value::Self *v23;
  char *v24;
  char v25;
  glwebtools::Self *v26;
  const glwebtools::Json::Value::Self *v27;
  int v28;
  int v29;
  void *v30;
  int v31;
  char v32;
  bool v33;
  const glwebtools::Json::Value::Self *v34;
  int (***v35)(uint32_t, uint32_t *);
  char v36;
  int v37;
  const glwebtools::Json::Value::Self *v38;
  bool IsOperationSuccess;
  glwebtools::Self *v40;
  void *v41;
  bool v42;
  int v43;
  union {
    int v44;
    int v45;
    int v46;
    int v47;
    int v48;
    int v49;
    glwebtools::Self *v50;
    int v51;
    int v52;
    int v53;
    int v54;
    int v55;
    int v56;
    glwebtools::Self *v57;
    int v58;
  };
  union { glwebtools::Json::Value::Self *v59; glwebtools::Json::Value::Self *v60; glwebtools::Self *v61; };
  const glwebtools::JsonReader::Self *v62;
  union { int v63; oi::BillingMethodArray::Self *v64; oi::BillingMethodArray::Self *v65; };
  char v66;
  int v67;
  alignas(16) int v68;
  alignas(8) int v69[3];
  int v70;
  alignas(8) int v71;
  glwebtools::Json::Value::Self *v72;
  alignas(8) int v73;
  char *v74;
  alignas(8) int v75;
  oi::BillingMethodArray::Self *v76;
  alignas(8) int v77;
  char *v78;
  alignas(8) int v79;
  char *v80;
  alignas(8) int v81;
  char *v82;
  alignas(8) int v83;
  char *v84;
  alignas(8) int v85;
  int (***v86)(uint32_t, uint32_t *);
  alignas(8) uint8_t v87[8];
  alignas(16) uint8_t v88[8];
  alignas(8) int v89[4];
  union { alignas(8) uint32_t v90[10]; uint8_t _g4_pad_v90[44]; };

  v90[6] = (uint32_t)(uintptr_t)(&self);
  v2 = self;
  v62 = a2;
  v59 = (glwebtools::Json::Value::Self *)((oi::StoreOfflineItem::Self *)((char *)self + 4));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v71), "item", (int)(uintptr_t)(&v66));
  v72 = v59;
  g4_std::string::construct_copy(&v75, &v71);
  v76 = (oi::BillingMethodArray::Self *)(v72);
  if ( (uint8_t)glwebtools::JsonReader::IsValid(v62) != 0
    && (uint8_t)glwebtools::JsonReader::isObject(v62) != 0 )
  {
    if ( glwebtools::Json::Value::isMember(v62, (char **)&v75) )
    {
      v38 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(v62, (const char **)&v75);
      glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v90, v38);
      v65 = v76;
      v89[0] = (int)(uintptr_t)(&dword_213B814);
      v50 = (glwebtools::Self *)glwebtools::JsonReader::read((glwebtools::Json::Value::Self *)v90, (int)(uintptr_t)(v89));
      IsOperationSuccess = glwebtools::IsOperationSuccess(v50);
      v40 = v50;
      if ( IsOperationSuccess )
      {
        g4_std::string::assign_str(v65, v89);
        *((uint8_t *)v65 + 6) = 1;
        v40 = nullptr;
      }
      v41 = (void *)(v89[0] - 12);
      if ( (uint32_t *)(v89[0] - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v89[0] - 4), 0xFFFFFFFF) <= 0 )
      {
        v57 = v40;
        g4_std::string::Rep::M_destroy(v41);
        v40 = v57;
      }
      v51 = (int)(uintptr_t)(v40);
      glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v90);
      v3 = v51;
    }
    else
    {
      v3 = -2147483646;
    }
  }
  else
  {
    v3 = -2147483645;
  }
  v4 = (void *)(v75 - 12);
  if ( (uint32_t *)(v75 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v75 - 4), 0xFFFFFFFF) <= 0 )
  {
    v52 = v3;
    g4_std::string::Rep::M_destroy(v4);
    v3 = v52;
  }
  v5 = (void *)(v71 - 12);
  if ( (uint32_t *)(v71 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v71 - 4), 0xFFFFFFFF) <= 0 )
  {
    v53 = v3;
    g4_std::string::Rep::M_destroy(v5);
    v3 = v53;
  }
  if ( v3 == 0 )
  {
    if ( *((uint8_t *)v2 + 10) == 0 || *(uint32_t *)(*((uint32_t *)v2 + 1) - 12) == 0 )
      return -2147483646;
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v73), "quantity", (int)(uintptr_t)(&v67));
    v74 = (char *)v2 + 12;
    g4_std::string::construct_copy(&v77, &v73);
    v78 = v74;
    v63 = -2147483645;
    if ( (uint8_t)glwebtools::JsonReader::IsValid(v62) != 0
      && (uint8_t)glwebtools::JsonReader::isObject(v62) != 0 )
    {
      v63 = -2147483646;
      if ( glwebtools::Json::Value::isMember(v62, (char **)&v77) )
      {
        v15 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(v62, (const char **)&v77);
        glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v90, v15);
        v16 = v78;
        v63 = glwebtools::JsonReader::read((glwebtools::JsonReader::Self *)v90, &v70);
        if ( glwebtools::IsOperationSuccess((glwebtools::Self *)v63) )
        {
          v63 = 0;
          *(uint32_t *)v16 = v70;
          v16[6] = 1;
        }
        glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v90);
      }
    }
    v6 = (void *)(v77 - 12);
    if ( (uint32_t *)(v77 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v77 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v6);
    }
    v7 = (void *)(v73 - 12);
    if ( (uint32_t *)(v73 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v73 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v7);
    }
    if ( v63 != 0 )
    {
      glwebtools::Console::Print();
      oi::StoreOfflineItem::Clear(v2);
      return v63;
    }
    if ( *((uint8_t *)v2 + 18) == 0 || *((int *)v2 + 3) <= 0 )
      return -2147483646;
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v79), "replaced_quantity", (int)(uintptr_t)(&v68));
    v80 = (char *)v2 + 20;
    g4_std::string::construct_copy(&v83, &v79);
    v84 = v80;
    IsValid = glwebtools::JsonReader::IsValid(v62);
    v3 = 0;
    if ( IsValid != 0 )
    {
      isObject = glwebtools::JsonReader::isObject(v62);
      v3 = 0;
      if ( isObject != 0 )
      {
        isMember = glwebtools::Json::Value::isMember(v62, (char **)&v83);
        v3 = 0;
        if ( isMember )
        {
          v23 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(v62, (const char **)&v83);
          glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v90, v23);
          v24 = v84;
          v25 = glwebtools::JsonReader::IsValid((glwebtools::JsonReader::Self *)v90);
          v26 = nullptr;
          if ( v25 != 0 )
          {
            v61 = (glwebtools::Self *)glwebtools::JsonReader::read((glwebtools::JsonReader::Self *)v90, &v70);
            v42 = glwebtools::IsOperationSuccess(v61);
            v26 = nullptr;
            if ( v42 )
            {
              v43 = v70;
              v24[6] = 1;
              *(uint32_t *)v24 = v43;
            }
            else
            {
              v26 = v61;
            }
          }
          v48 = (int)(uintptr_t)(v26);
          glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v90);
          v3 = v48;
        }
      }
    }
    v9 = (void *)(v83 - 12);
    if ( (uint32_t *)(v83 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v83 - 4), 0xFFFFFFFF) <= 0 )
    {
      v58 = v3;
      g4_std::string::Rep::M_destroy(v9);
      v3 = v58;
    }
    v10 = (void *)(v79 - 12);
    if ( (uint32_t *)(v79 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v79 - 4), 0xFFFFFFFF) <= 0 )
    {
      v54 = v3;
      g4_std::string::Rep::M_destroy(v10);
      v3 = v54;
    }
    if ( v3 == 0 )
    {
      if ( *((uint8_t *)v2 + 26) != 0 && *((int *)v2 + 5) <= 0 )
        return -2147483646;
      glwebtools::JsonReader::opIndex((glwebtools::JsonReader::Self *)v89, v62, "category");
      *((uint32_t *)v2 + 7) = glwebtools::JsonReader::size((glwebtools::JsonReader::Self *)v89);
      glwebtools::JsonReader::begin((glwebtools::JsonReader::Self *)v87, (const glwebtools::JsonReader::Self *)v89);
      while ( 1 )
      {
        glwebtools::JsonReader::end((glwebtools::JsonReader::Self *)v88, (const glwebtools::JsonReader::Self *)v89);
        if ( (uint8_t)glwebtools::JsonReader::Iterator::opNe(
                                (glwebtools::JsonReader::Iterator::Self *)v87,
                                (const glwebtools::JsonReader::Iterator::Self *)v88) == 0 )
          break;
        v69[0] = (int)(uintptr_t)(&dword_213B814);
        v64 = (oi::BillingMethodArray::Self *)glwebtools::JsonReader::Iterator::index((glwebtools::JsonReader::Iterator::Self *)v87);
        if ( (uint8_t)glwebtools::JsonReader::IsValid((glwebtools::JsonReader::Self *)v89) == 0
          || (uint8_t)glwebtools::JsonReader::isArray((glwebtools::JsonReader::Self *)v89) == 0 )
        {
          v11 = -2147483645;
          goto LABEL_24;
        }
        if ( !glwebtools::Json::Value::isValidIndex((glwebtools::Json::Value::Self *)v89, (unsigned int)(uintptr_t)(v64)) )
        {
          v11 = -2147483646;
          goto LABEL_24;
        }
        v27 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(
                                                 (const glwebtools::Json::Value::Self *)v89,
                                                 (unsigned int)(uintptr_t)(v64));
        glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v90, v27);
        v60 = (glwebtools::Json::Value::Self *)glwebtools::JsonReader::read((glwebtools::Json::Value::Self *)v90, (int)(uintptr_t)(v69));
        glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v90);
        if ( v60 != nullptr )
        {
          v11 = (int)(uintptr_t)(v60);
LABEL_24:
          v44 = v11;
          glwebtools::Console::Print();
          oi::StoreOfflineItem::Clear(v2);
          v12 = v44;
          v13 = (void *)(v69[0] - 12);
          if ( (uint32_t *)(v69[0] - 12) != dword_213B808
            && __sync_fetch_and_add((volatile int32_t *)(v69[0] - 4), 0xFFFFFFFF) <= 0 )
          {
            g4_std::string::Rep::M_destroy(v13);
            v12 = v44;
          }
          goto LABEL_25;
        }
        v28 = *((uint32_t *)v2 + 9);
        if ( v28 == *((uint32_t *)v2 + 10) )
        {
          g4_std::vector_string_glwebtools_SAlloc_a09d9d::M_insert_aux(
            (char *)v2 + 32,
            *((uint32_t *)v2 + 9),
            v69);
        }
        else
        {
          v29 = 0;
          if ( v28 != 0 )
          {
            g4_std::string::construct_copy(v28, v69);
            v29 = *((uint32_t *)v2 + 9);
          }
          *((uint32_t *)v2 + 9) = v29 + 4;
        }
        v30 = (void *)(v69[0] - 12);
        if ( (uint32_t *)(v69[0] - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v69[0] - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v30);
        }
        glwebtools::JsonReader::Iterator::opInc((glwebtools::JsonReader::Iterator::Self *)v87);
      }
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v81), "billing_methods", (int)(uintptr_t)(&v68) + 1);
      v82 = (char *)v2 + 44;
      g4_std::string::construct_copy(&v85, &v81);
      v86 = (int (***)(uint32_t, uint32_t *))v82;
      v17 = glwebtools::JsonReader::IsValid(v62);
      v18 = -2147483645;
      if ( v17 != 0 )
      {
        v32 = glwebtools::JsonReader::isObject(v62);
        v18 = -2147483645;
        if ( v32 != 0 )
        {
          v33 = glwebtools::Json::Value::isMember(v62, (char **)&v85);
          v18 = -2147483646;
          if ( v33 )
          {
            v34 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(v62, (const char **)&v85);
            glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v90, v34);
            v35 = v86;
            v36 = glwebtools::JsonReader::IsValid((glwebtools::JsonReader::Self *)v90);
            v37 = -2147483645;
            if ( v36 != 0 )
              v37 = (**v35)((uint32_t)(uintptr_t)(v35), v90);
            v49 = v37;
            glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v90);
            v18 = v49;
          }
        }
      }
      v19 = (void *)(v85 - 12);
      if ( (uint32_t *)(v85 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v85 - 4), 0xFFFFFFFF) <= 0 )
      {
        v56 = v18;
        g4_std::string::Rep::M_destroy(v19);
        v18 = v56;
      }
      v20 = (void *)(v81 - 12);
      if ( (uint32_t *)(v81 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v81 - 4), 0xFFFFFFFF) <= 0 )
      {
        v55 = v18;
        g4_std::string::Rep::M_destroy(v20);
        v18 = v55;
      }
      if ( v18 != 0 )
      {
        v47 = v18;
        glwebtools::Console::Print();
        oi::StoreOfflineItem::Clear(v2);
        v12 = v47;
      }
      else
      {
        v31 = oi::BillingMethodArray::Size((oi::StoreOfflineItem::Self *)((char *)v2 + 44));
        v12 = 0;
        if ( v31 == 0 )
          v12 = -2147483646;
      }
LABEL_25:
      v45 = v12;
      glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v89);
      return v45;
    }
  }
  v46 = v3;
  glwebtools::Console::Print();
  oi::StoreOfflineItem::Clear(v2);
  return v46;
}

// ----------------------------------------------------------------------------
// Function: oi::StoreOfflineItemArray::read  (binary VA: 0x153fe70)
// Original: oi::StoreOfflineItemArray::read
// ----------------------------------------------------------------------------
char * oi::StoreOfflineItemArray::read(oi::StoreOfflineItemArray::Self *self, const glwebtools::JsonReader::Self *a2)
{
  g4_mw_abi::JsonValueRaw pricesJson;
  glwebtools::JsonReader::opIndex((glwebtools::JsonReader::Self *)&pricesJson, a2, "prices");
  unsigned int resultCode = 0x80000000;
  if ( glwebtools::JsonReader::IsValid((glwebtools::JsonReader::Self *)&pricesJson) != 0 )
  {
    int beginAddr = *((uint32_t *)self + 1);
    if ( beginAddr != *((uint32_t *)self + 2) )
    {
      uint32_t *cur = *((uint32_t **)self + 1);
      uint32_t *end = *((uint32_t **)self + 2);
      do
      {
        int vtbl = *cur;
        uint32_t *elem = cur;
        cur += 15;
        (*(void (**)(uint32_t *))(vtbl + 8))(elem);
      }
      while ( end != cur );
    }
    *((uint32_t *)self + 2) = beginAddr;

    JsonReaderIterRaw it;
    JsonReaderIterRaw endIt;
    glwebtools::JsonReader::begin((glwebtools::JsonReader::Self *)&it, (const glwebtools::JsonReader::Self *)&pricesJson);
    while ( 1 )
    {
      glwebtools::JsonReader::end((glwebtools::JsonReader::Self *)&endIt, (const glwebtools::JsonReader::Self *)&pricesJson);
      if ( (uint8_t)glwebtools::JsonReader::Iterator::opNe(
                              (glwebtools::JsonReader::Iterator::Self *)&it,
                              (const glwebtools::JsonReader::Iterator::Self *)&endIt) == 0 )
      {
        resultCode = 0;
        break;
      }

      StoreOfflineItemRaw item;
      item.vptr = (void **)&off_2096778;
      item.m_str04.m_val.m_data = (char *)&dword_213B814;
      item.m_str04.m_isSet = 0;
      item.m_str0C.m_isSet = 0;
      item.m_str14.m_isSet = 0;
      item.m_vec20 = {nullptr, nullptr, nullptr};
      item.m_billingMethods = {(void *)&off_2096828, {nullptr, nullptr, nullptr}};

      g4_mw_abi::JsonValueRaw elemJson;
      glwebtools::JsonReader::Iterator::opMul(
        (glwebtools::JsonReader::Iterator::Self *)&elemJson,
        (glwebtools::Json::ValueIteratorBase::Self *)&it);
      int readStatus = -2147483645;
      if ( glwebtools::JsonReader::IsValid((glwebtools::JsonReader::Self *)&elemJson) != 0 )
        readStatus = ((int (*)(void *, void *))item.vptr[0])(&item, &elemJson);
      glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)&elemJson);
      if ( readStatus != 0 )
      {
        glwebtools::Console::Print();
        G4_VCALL<void>(self, 24, "StoreOfflineItem parse failed [0x%8x] on : %s\n", (char *)(intptr_t)readStatus, "(*it) >> item");
        oi::StoreOfflineItem::Destroy((oi::StoreOfflineItem::Self *)&item);
        resultCode = (unsigned int)readStatus;
        break;
      }

      const oi::StoreOfflineItem::Self *endElem = *((const oi::StoreOfflineItem::Self **)self + 2);
      if ( endElem == *((const oi::StoreOfflineItem::Self **)self + 3) )
      {
        int allocBytes = 60;
        unsigned int oldCount = -286331153u * (((int32_t)((int)(uintptr_t)(endElem) - *((uint32_t *)self + 1))) >> 2);
        if ( oldCount != 0 )
        {
          if ( oldCount > 2 * oldCount || (unsigned int)(-572662306 * (((int32_t)((int)(uintptr_t)(endElem) - *((uint32_t *)self + 1))) >> 2)) > 0x4444444 )
            allocBytes = -16;
          else
            allocBytes = 8 * (((int32_t)((int)(uintptr_t)(endElem) - *((uint32_t *)self + 1))) >> 2);
        }
        oi::StoreOfflineItem::Self *newBuf = (oi::StoreOfflineItem::Self *)sub_4EBE70(
                                               allocBytes,
                                               4,
                                               (int)(uintptr_t)(&unk_1B15112),
                                               (int)(uintptr_t)(&unk_1B15112),
                                               0);
        oi::StoreOfflineItem::Self *newEnd = (oi::StoreOfflineItem::Self *)((char *)newBuf + 60);
        if ( (oi::StoreOfflineItem::Self *)((char *)newBuf + 60 * oldCount) != nullptr )
          oi::StoreOfflineItem::Construct(
            (oi::StoreOfflineItem::Self *)((char *)newBuf + 60 * oldCount),
            (const oi::StoreOfflineItem::Self *)&item);

        if ( endElem != *((const oi::StoreOfflineItem::Self **)self + 1) )
        {
          const oi::StoreOfflineItem::Self *src = *((const oi::StoreOfflineItem::Self **)self + 1);
          oi::StoreOfflineItem::Self *dst = newBuf;
          do
          {
            if ( dst != nullptr )
              oi::StoreOfflineItem::Construct(dst, src);
            src = (const oi::StoreOfflineItem::Self *)((char *)src + 60);
            dst = (oi::StoreOfflineItem::Self *)((char *)dst + 60);
          }
          while ( endElem != src );
          newEnd = (oi::StoreOfflineItem::Self *)((char *)dst + 60);
        }

        const oi::StoreOfflineItem::Self *vecFinish = *((const oi::StoreOfflineItem::Self **)self + 2);
        if ( endElem != vecFinish )
        {
          const oi::StoreOfflineItem::Self *src = endElem;
          oi::StoreOfflineItem::Self *dst = newEnd;
          do
          {
            if ( dst != nullptr )
              oi::StoreOfflineItem::Construct(dst, src);
            src = (const oi::StoreOfflineItem::Self *)((char *)src + 60);
            dst = (oi::StoreOfflineItem::Self *)((char *)dst + 60);
          }
          while ( vecFinish != src );
          newEnd = dst;
        }

        const oi::StoreOfflineItem::Self *oldBegin = *((const oi::StoreOfflineItem::Self **)self + 1);
        if ( oldBegin != vecFinish )
        {
          const oi::StoreOfflineItem::Self *cur = oldBegin;
          do
          {
            int vtbl = *(uint32_t *)cur;
            const oi::StoreOfflineItem::Self *elem = cur;
            cur = (const oi::StoreOfflineItem::Self *)((char *)cur + 60);
            (*(void (**)(const oi::StoreOfflineItem::Self *))(vtbl + 8))(elem);
          }
          while ( cur != vecFinish );
        }
        if ( oldBegin != nullptr )
          sub_4EBEE0((int)(uintptr_t)(oldBegin));
        *((uint32_t *)self + 1) = (uint32_t)(uintptr_t)(newBuf);
        *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(newEnd);
        *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)((char *)newBuf + allocBytes);
      }
      else
      {
        int nextEnd = 0;
        if ( endElem != nullptr )
        {
          oi::StoreOfflineItem::Construct(*((oi::StoreOfflineItem::Self **)self + 2), (const oi::StoreOfflineItem::Self *)&item);
          nextEnd = *((uint32_t *)self + 2);
        }
        *((uint32_t *)self + 2) = nextEnd + 60;
      }
      oi::StoreOfflineItem::Destroy((oi::StoreOfflineItem::Self *)&item);
      glwebtools::JsonReader::Iterator::opInc((glwebtools::JsonReader::Iterator::Self *)&it);
    }
  }
  glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)&pricesJson);
  return (char *)(uintptr_t)resultCode;
}

// ----------------------------------------------------------------------------
// Function: oi::StoreOfflineItem::Construct  (binary VA: 0x1540510)
// Original: oi::StoreOfflineItem::StoreOfflineItem
// ----------------------------------------------------------------------------
int oi::StoreOfflineItem::Construct(oi::StoreOfflineItem::Self *self, const oi::StoreOfflineItem::Self *a2)
{
  int v2;
  const oi::StoreOfflineItem::Self *v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int result;
  int v12;
  int v13;
  char *v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  int v22;
  char *v23;
  int v24;
  oi::StoreOfflineItem::Self *v25;
  oi::StoreOfflineItem::Self *v26;
  int v27;
  int v28;
  int v29;
  int v30;
  int v31;
  int v32;
  int v33;
  int v34;
  int v35;
  int v36;
  char *v37;
  char *v38;
  char *v39;
  oi::StoreOfflineItem::Self *v40;
  int v41;

  v2 = 0;
  v3 = a2;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2096778);
  *((uint32_t *)self + 1) = (uint32_t)(uintptr_t)(&dword_213B814);
  g4_std::string::assign_str((char *)self + 4, (char *)a2 + 4);
  *((uint8_t *)self + 10) = *((uint8_t *)a2 + 10);
  *((uint32_t *)self + 3) = *((uint32_t *)a2 + 3);
  *((uint8_t *)self + 18) = *((uint8_t *)a2 + 18);
  *((uint32_t *)self + 5) = *((uint32_t *)a2 + 5);
  *((uint8_t *)self + 26) = *((uint8_t *)a2 + 26);
  *((uint32_t *)self + 7) = *((uint32_t *)a2 + 7);
  v4 = *((uint32_t *)v3 + 9) - *((uint32_t *)v3 + 8);
  *((uint32_t *)self + 8) = 0;
  *((uint32_t *)self + 9) = 0;
  *((uint32_t *)self + 10) = 0;
  v5 = 0;
  v6 = v4 >> 2;
  if ( v6 != 0 )
  {
    v2 = 4 * v6;
    v5 = sub_4EBE70(4 * v6, 4, (int)(uintptr_t)(&unk_1B15112), (int)(uintptr_t)(&unk_1B15112), 0);
  }
  *((uint32_t *)self + 8) = v5;
  *((uint32_t *)self + 9) = v5;
  *((uint32_t *)self + 10) = v5 + v2;
  v7 = *((uint32_t *)a2 + 8);
  if ( *((uint32_t *)a2 + 9) != v7 )
  {
    v8 = *((uint32_t *)a2 + 9);
    do
    {
      if ( v5 != 0 )
        g4_std::string::construct_copy(v5, v7);
      v7 += 4;
      v5 += 4;
    }
    while ( v8 != v7 );
    v3 = a2;
  }
  v9 = 0;
  v40 = nullptr;
  *((uint32_t *)self + 9) = v5;
  *((uint32_t *)self + 11) = (uint32_t)(uintptr_t)(&off_2096828);
  v10 = ((int32_t)(*((uint32_t *)v3 + 13) - *((uint32_t *)v3 + 12))) >> 2;
  *((uint32_t *)self + 12) = 0;
  *((uint32_t *)self + 13) = 0;
  *((uint32_t *)self + 14) = 0;
  if ( -991146299 * v10 != 0 )
  {
    v9 = 4 * v10;
    v40 = (oi::StoreOfflineItem::Self *)sub_4EBE70(4 * v10, 4, (int)(uintptr_t)(&unk_1B15112), (int)(uintptr_t)(&unk_1B15112), 0);
  }
  result = (int)(uintptr_t)(v40);
  v39 = (char *)v40;
  *((uint32_t *)self + 12) = (uint32_t)(uintptr_t)(v40);
  *((uint32_t *)self + 13) = (uint32_t)(uintptr_t)(v40);
  *((uint32_t *)self + 14) = (uint32_t)(uintptr_t)((char *)v40 + v9);
  v12 = *((uint32_t *)v3 + 13);
  v13 = *((uint32_t *)v3 + 12);
  v41 = v12;
  if ( v12 != v13 )
  {
    v36 = v13;
    do
    {
      result = (int)(uintptr_t)(v39);
      if ( v39 != nullptr )
      {
        *(uint32_t *)v39 = ((uint32_t)(uintptr_t)&off_2096808);
        *((uint32_t *)v39 + 1) = (uint32_t)(uintptr_t)(&dword_213B814);
        v35 = v39 - (char *)v40;
        g4_std::string::assign_str(v39 + 4, v36 + 4);
        *((uint8_t *)v40 + v35 + 10) = *(uint8_t *)(v36 + 10);
        *((uint32_t *)v39 + 3) = (uint32_t)(uintptr_t)(&dword_213B814);
        g4_std::string::assign_str(v39 + 12, v36 + 12);
        *((uint8_t *)v40 + v35 + 18) = *(uint8_t *)(v36 + 18);
        v14 = (char *)v40 + 24;
        v37 = (char *)v40 + 24;
        *((uint32_t *)v39 + 5) = (uint32_t)(uintptr_t)(&off_2096728);
        v15 = *(uint32_t *)(v36 + 28) - *(uint32_t *)(v36 + 24);
        *((uint32_t *)v39 + 6) = 0;
        v16 = v15 >> 3;
        v17 = 0;
        *(uint32_t *)&v14[v35 + 4] = 0;
        *(uint32_t *)&v14[v35 + 8] = 0;
        v18 = 0;
        if ( -1431655765 * v16 != 0 )
        {
          v18 = 8 * v16;
          v17 = sub_4EBE70(8 * v16, 4, (int)(uintptr_t)(&unk_1B15112), (int)(uintptr_t)(&unk_1B15112), 0);
        }
        *(uint32_t *)&v37[v35 + 8] = v17 + v18;
        *(uint32_t *)&v37[v35] = v17;
        *(uint32_t *)&v37[v35 + 4] = v17;
        v33 = *(uint32_t *)(v36 + 28);
        v19 = v17;
        v20 = *(uint32_t *)(v36 + 24);
        if ( v33 != v20 )
        {
          v21 = *(uint32_t *)(v36 + 24);
          do
          {
            if ( v19 != 0 )
            {
              v31 = v19 - v17;
              *(uint32_t *)v19 = ((uint32_t)(uintptr_t)&off_2096708);
              *(uint32_t *)(v19 + 4) = (uint32_t)(uintptr_t)(&dword_213B814);
              v29 = v20;
              g4_std::string::assign_str(v19 + 4, v21 + 4);
              v20 = v29;
              *(uint8_t *)(v31 + v17 + 4 + 6) = *(uint8_t *)(v21 + 10);
              *(uint64_t *)(v19 + 12) = *(uint64_t *)(v21 + 12);
              *(uint8_t *)(v17 + v31 + 22) = *(uint8_t *)(v21 + 22);
            }
            v19 += 24;
            v21 += 24;
          }
          while ( v33 != v21 );
        }
        *(uint32_t *)&v37[v35 + 4] = v19;
        v22 = v39 - (char *)v40;
        *((uint32_t *)v39 + 9) = (uint32_t)(uintptr_t)(&off_2096728);
        result = ((int32_t)(*(uint32_t *)(v36 + 44) - *(uint32_t *)(v36 + 40))) >> 3;
        v38 = (char *)v40 + 40;
        v23 = (char *)v40 + 40;
        *((uint32_t *)v39 + 10) = 0;
        *(uint32_t *)&v23[v35 + 4] = 0;
        *(uint32_t *)&v23[v35 + 8] = 0;
        v24 = 0;
        v25 = nullptr;
        if ( -1431655765 * result != 0 )
        {
          v24 = 8 * result;
          result = sub_4EBE70(8 * result, 4, (int)(uintptr_t)(&unk_1B15112), (int)(uintptr_t)(&unk_1B15112), 0);
          v25 = (oi::StoreOfflineItem::Self *)result;
          v22 = v39 - (char *)v40;
        }
        *(uint32_t *)&v38[v22 + 8] = (uint32_t)(uintptr_t)((char *)v25 + v24);
        *(uint32_t *)&v38[v22] = (uint32_t)(uintptr_t)(v25);
        *(uint32_t *)&v38[v22 + 4] = (uint32_t)(uintptr_t)(v25);
        v34 = *(uint32_t *)(v36 + 44);
        v26 = v25;
        v27 = *(uint32_t *)(v36 + 40);
        if ( v34 != v27 )
        {
          v28 = *(uint32_t *)(v36 + 40);
          do
          {
            if ( v26 != nullptr )
            {
              v32 = ((char *)v26 - (char *)v25);
              *(uint32_t *)v26 = ((uint32_t)(uintptr_t)&off_2096708);
              *((uint32_t *)v26 + 1) = (uint32_t)(uintptr_t)(&dword_213B814);
              v30 = v27;
              g4_std::string::assign_str((char *)v26 + 4, v28 + 4);
              v27 = v30;
              *((uint8_t *)v25 + v32 + 10) = *(uint8_t *)(v28 + 10);
              *(uint64_t *)((char *)v26 + 12) = *(uint64_t *)(v28 + 12);
              result = *(uint8_t *)(v28 + 22);
              *((uint8_t *)v25 + v32 + 22) = result;
            }
            v26 = (oi::StoreOfflineItem::Self *)((char *)v26 + 24);
            v28 += 24;
          }
          while ( v34 != v28 );
        }
        *(uint32_t *)&v38[v35 + 4] = (uint32_t)(uintptr_t)(v26);
      }
      v36 += 52;
      v39 += 52;
    }
    while ( v41 != v36 );
  }
  *((uint32_t *)self + 13) = (uint32_t)(uintptr_t)(v39);
  return result;
}

// ----------------------------------------------------------------------------
// Function: oi::StoreOfflineItem::opAssign  (binary VA: 0x1540ea0)
// Original: oi::StoreOfflineItem::operator=
// ----------------------------------------------------------------------------
oi::StoreOfflineItem::Self * oi::StoreOfflineItem::opAssign(oi::StoreOfflineItem::Self *self, const oi::StoreOfflineItem::Self *a2)
{
  return (oi::StoreOfflineItem::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1540ea0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: oi::BillingMethodArray::Destroy  (binary VA: 0x1541ca0)
// Original: oi::BillingMethodArray::~BillingMethodArray
// ----------------------------------------------------------------------------
void oi::BillingMethodArray::Destroy(oi::BillingMethodArray::Self *self)
{
  uint32_t *v1;
  uint32_t *v2;
  int v3;
  uint32_t *v4;

  v1 = *((uint32_t **)self + 2);
  v2 = *((uint32_t **)self + 1);
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_2096828);
  if ( v1 != v2 )
  {
    do
    {
      v3 = *v2;
      v4 = v2;
      v2 += 13;
      (*(void (**)(uint32_t *))(v3 + 16))(v4);
    }
    while ( v1 != v2 );
    v2 = *((uint32_t **)self + 1);
  }
  if ( v2 != nullptr )
    sub_4EBEE0((int)(uintptr_t)(v2));
}

// ----------------------------------------------------------------------------
// Function: oi::BillingMethodArray::Destroy_ea1541d00  (binary VA: 0x1541d00)
// Original: oi::BillingMethodArray::~BillingMethodArray
// ----------------------------------------------------------------------------
void oi::BillingMethodArray::Destroy_ea1541d00(oi::BillingMethodArray::Self *self)
{
  oi::BillingMethodArray::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: oi::BillingMethodArray::write  (binary VA: 0x1541d40)
// Original: oi::BillingMethodArray::write
// ----------------------------------------------------------------------------
int oi::BillingMethodArray::write(oi::BillingMethodArray::Self *self, glwebtools::JsonWriter::Self *a2)
{
  int v2;
  glwebtools::Json::Value::Self *v3;
  glwebtools::Self *v4;
  glwebtools::Json::Value::Self *Root;
  const glwebtools::Json::Value::Self *v6;
  glwebtools::Json::Value::Self *v7;
  int i;
  alignas(4) uint8_t v10[16];
  alignas(4) uint8_t v11[16];
  int v12[12];

  v2 = *((uint32_t *)self + 1);
  for ( i = *((uint32_t *)self + 2); i != v2; v2 += 52 )
  {
    if ( (uint8_t)glwebtools::JsonWriter::isArray(a2) == 0 )
    {
      glwebtools::Json::Value::Construct((int)(uintptr_t)(v11), (uint32_t *)(uintptr_t)6);  // arrayValue
      Root = (glwebtools::Json::Value::Self *)glwebtools::JsonWriter::GetRoot(a2);
      glwebtools::Json::Value::opAssign(Root, (const glwebtools::Json::Value::Self *)v11);
      glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v11);
    }
    glwebtools::JsonWriter::Construct((glwebtools::JsonWriter::Self *)v12);
    glwebtools::Json::Value::Construct((int)(uintptr_t)(v10), nullptr);
    v3 = (glwebtools::Json::Value::Self *)glwebtools::JsonWriter::GetRoot((glwebtools::JsonWriter::Self *)v12);
    glwebtools::Json::Value::opAssign(v3, (const glwebtools::Json::Value::Self *)v10);
    glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v10);
    v4 = (glwebtools::Self *)G4_VCALL<int>(v2, 4, v12);
    if ( glwebtools::IsOperationSuccess(v4) )
    {
      v6 = (const glwebtools::Json::Value::Self *)glwebtools::JsonWriter::GetRoot((glwebtools::JsonWriter::Self *)v12);
      v7 = (glwebtools::Json::Value::Self *)glwebtools::JsonWriter::GetRoot(a2);
      glwebtools::Json::Value::append(v7, v6);
      v4 = nullptr;
    }
    glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v12);
    if ( !glwebtools::IsOperationSuccess(v4) )
      break;
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: oi::BillingMethodArray::read  (binary VA: 0x1541ea0)
// Original: oi::BillingMethodArray::read
// ----------------------------------------------------------------------------
glwebtools::Self * oi::BillingMethodArray::read(void *a1_raw, const void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  glwebtools::Self *v2;
  glwebtools::Self *v3;
  int v4;
  glwebtools::Self *v5;
  glwebtools::Self *v7;
  glwebtools::Self *v8;
  alignas(16) uint8_t v9[44];

  v2 = *(glwebtools::Self **)(a1 + 8);
  v8 = *(glwebtools::Self **)(a1 + 4);
  if ( v8 != v2 )
  {
    v3 = *(glwebtools::Self **)(a1 + 4);
    do
    {
      v4 = *(uint32_t *)v3;
      v7 = v3;
      v3 = (glwebtools::Self *)((char *)v3 + 52);
      (*(void (**)(glwebtools::Self *))(v4 + 16))(v7);
    }
    while ( v2 != v3 );
  }
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(v8);
  glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v9);
  v5 = (glwebtools::Self *)glwebtools::JsonReader::parse((glwebtools::Json::Value::Self *)v9, a2);
  if ( glwebtools::IsOperationSuccess(v5) )
    v5 = (glwebtools::Self *)(**(int (***)(void *, uint8_t *))a1)(a1, v9);
  glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v9);
  return v5;
}

// ----------------------------------------------------------------------------
// Function: oi::BillingMethod::Destroy  (binary VA: 0x1541f30)
// Original: oi::BillingMethod::~BillingMethod
// ----------------------------------------------------------------------------
void oi::BillingMethod::Destroy(oi::BillingMethod::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2096808);
  oi::ItemPriceArray::Destroy((oi::ItemPriceArray::Self *)((oi::BillingMethod::Self *)((char *)self + 36)));
  oi::ItemPriceArray::Destroy((oi::ItemPriceArray::Self *)((oi::BillingMethod::Self *)((char *)self + 20)));
  v1 = *((uint32_t *)self + 3);
  if ( (uint32_t *)(v1 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v1 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v1 - 12));
  }
  v2 = *((uint32_t *)self + 1);
  if ( (uint32_t *)(v2 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v2 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v2 - 12));
  }
}

// ----------------------------------------------------------------------------
// Function: oi::BillingMethod::Destroy_ea1541fe0  (binary VA: 0x1541fe0)
// Original: oi::BillingMethod::~BillingMethod
// ----------------------------------------------------------------------------
void oi::BillingMethod::Destroy_ea1541fe0(oi::BillingMethod::Self *self)
{
  oi::BillingMethod::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: oi::BillingMethod::ToJsonString  (binary VA: 0x1542020)
// Original: oi::BillingMethod::ToJsonString
// ----------------------------------------------------------------------------
int oi::BillingMethod::ToJsonString(const void *a1, void *a2)
{
  void *v2;
  alignas(8) int v4;
  alignas(4) uint8_t v5[20];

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
// Function: oi::BillingMethod::Clear  (binary VA: 0x15420d0)
// Original: oi::BillingMethod::Clear
// ----------------------------------------------------------------------------
uint32_t * oi::BillingMethod::Clear(oi::BillingMethod::Self *self)
{
  uint32_t *v1;
  uint32_t *v2;
  uint32_t *v4;
  uint32_t *v5;

  v4 = &dword_213B814;
  g4_std::string::assign_str((char *)self + 4, &v4);
  v1 = v4 - 3;
  if ( v4 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v4 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v1);
  *((uint8_t *)self + 10) = 0;
  v5 = &dword_213B814;
  g4_std::string::assign_str((char *)self + 12, &v5);
  v2 = v5 - 3;
  if ( v5 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v5 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v2);
  *((uint8_t *)self + 18) = 0;
  oi::ItemPriceArray::Clear((oi::ItemPriceArray::Self *)((oi::BillingMethod::Self *)((char *)self + 20)));
  return oi::ItemPriceArray::Clear((oi::ItemPriceArray::Self *)((oi::BillingMethod::Self *)((char *)self + 36)));
}

// ----------------------------------------------------------------------------
// Function: oi::BillingMethod::write  (binary VA: 0x15421b0)
// Original: oi::BillingMethod::write
// ----------------------------------------------------------------------------
int oi::BillingMethod::write(oi::BillingMethod::Self *self, glwebtools::JsonWriter::Self *a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, char *a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, char *a29, int a30, int a31, int a32, int a33, int a34, int a35, int a36, int a37, int a38, int a39, int a40, int a41, int a42, int a43, int a44, int a45, int a46, int a47, int a48, int a49, int a50, int a51, int a52, int a53, int a54, int a55, int a56, int a57, int a58, int a59)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_15421b0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: oi::BillingMethod::read  (binary VA: 0x15428d0)
// Original: oi::BillingMethod::read
// ----------------------------------------------------------------------------
int oi::BillingMethod::read(oi::BillingMethod::Self *self, const glwebtools::JsonReader::Self *a2, int a3, int a4, int a5, int a6)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_15428d0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: oi::BillingMethod::GetName  (binary VA: 0x1543110)
// Original: oi::BillingMethod::GetName
// ----------------------------------------------------------------------------
int oi::BillingMethod::GetName(oi::BillingMethod::Self *self)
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
// Function: oi::BillingMethod::GetType  (binary VA: 0x1543130)
// Original: oi::BillingMethod::GetType
// ----------------------------------------------------------------------------
int oi::BillingMethod::GetType(oi::BillingMethod::Self *self)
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
// Function: oi::BillingMethod::GetItemPrices  (binary VA: 0x1543150)
// Original: oi::BillingMethod::GetItemPrices
// ----------------------------------------------------------------------------
char * oi::BillingMethod::GetItemPrices(const oi::BillingMethod::Self *self)
{
  return (char *)self + 20;
}

// ----------------------------------------------------------------------------
// Function: oi::BillingMethod::GetItemRegularPrices  (binary VA: 0x1543160)
// Original: oi::BillingMethod::GetItemRegularPrices
// ----------------------------------------------------------------------------
char * oi::BillingMethod::GetItemRegularPrices(const oi::BillingMethod::Self *self)
{
  return (char *)self + 36;
}

// ----------------------------------------------------------------------------
// Function: oi::BillingMethod::Print  (binary VA: 0x1543170)
// Original: oi::BillingMethod::Print
// ----------------------------------------------------------------------------
unsigned int oi::BillingMethod::Print(oi::BillingMethod::Self *self)
{
  void *v1;
  void *v2;
  void *v3;
  void *v4;
  void *v5;
  void *v6;
  void *v7;
  void *v8;
  void *v9;
  void *v10;
  oi::ItemPriceArray::Self *v11;
  unsigned int v12;
  oi::ItemPrice::Self *v13;
  unsigned int v14;
  oi::ItemPriceArray::Self *v15;
  oi::ItemPrice::Self *v16;
  unsigned int result;
  unsigned int v18;
  uint32_t v19[4];
  uint32_t v20[4];
  uint32_t v21[4];
  uint32_t v22[4];
  uint32_t v23[4];
  uint32_t v24[4];
  int v25;
  int v26;
  int v27;
  uint32_t v28[4];

  glwebtools::Console::Print();
  if ( *((uint8_t *)self + 18) != 0 && *(uint32_t *)(*((uint32_t *)self + 3) - 12) != 0 )
  {
    g4_std::string::construct_copy(v21, (char *)self + 12);
    g4_std::string::construct_copy(v20, v21);
    g4_std::string::construct_copy(v19, v20);
    g4_std::string::construct_copy(&v27, v19);
    g4_std::string::construct_copy(&v25, &v27);
    v1 = (void *)(v27 - 12);
    if ( (uint32_t *)(v27 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v27 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v1);
    }
    v2 = (void *)(v19[0] - 12);
    if ( (uint32_t *)(v19[0] - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v19[0] - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v2);
    }
    v3 = (void *)(v20[0] - 12);
    if ( (uint32_t *)(v20[0] - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v20[0] - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v3);
    }
    v4 = (void *)(v21[0] - 12);
    if ( (uint32_t *)(v21[0] - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v21[0] - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v4);
    }
    glwebtools::Console::Print();
    v5 = (void *)(v25 - 12);
    if ( (uint32_t *)(v25 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v25 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v5);
    }
  }
  if ( *((uint8_t *)self + 10) != 0 && *(uint32_t *)(*((uint32_t *)self + 1) - 12) != 0 )
  {
    g4_std::string::construct_copy(v24, (char *)self + 4);
    g4_std::string::construct_copy(v23, v24);
    g4_std::string::construct_copy(v22, v23);
    g4_std::string::construct_copy(v28, v22);
    g4_std::string::construct_copy(&v26, v28);
    v6 = (void *)(v28[0] - 12);
    if ( (uint32_t *)(v28[0] - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v28[0] - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v6);
    }
    v7 = (void *)(v22[0] - 12);
    if ( (uint32_t *)(v22[0] - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v22[0] - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v7);
    }
    v8 = (void *)(v23[0] - 12);
    if ( (uint32_t *)(v23[0] - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v23[0] - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v8);
    }
    v9 = (void *)(v24[0] - 12);
    if ( (uint32_t *)(v24[0] - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v24[0] - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v9);
    }
    glwebtools::Console::Print();
    v10 = (void *)(v26 - 12);
    if ( (uint32_t *)(v26 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v26 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v10);
    }
  }
  v11 = (oi::ItemPriceArray::Self *)((oi::BillingMethod::Self *)((char *)self + 20));
  v12 = 0;
  while ( v12 < oi::ItemPriceArray::Size(v11) )
  {
    v18 = v12++;
    v13 = (oi::ItemPrice::Self *)oi::ItemPriceArray::opIndex((oi::ItemPriceArray::Self *)((oi::BillingMethod::Self *)((char *)self + 20)), v18);
    oi::ItemPrice::Print(v13);
    v11 = (oi::ItemPriceArray::Self *)((oi::BillingMethod::Self *)((char *)self + 20));
  }
  v14 = 0;
  v15 = (oi::ItemPriceArray::Self *)((oi::BillingMethod::Self *)((char *)self + 36));
  while ( 1 )
  {
    result = oi::ItemPriceArray::Size(v15);
    if ( v14 >= result )
      break;
    v16 = (oi::ItemPrice::Self *)oi::ItemPriceArray::opIndex(v15, v14++);
    oi::ItemPrice::Print(v16);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: oi::BillingMethod::totalSize  (binary VA: 0x1543590)
// Original: oi::BillingMethod::totalSize
// ----------------------------------------------------------------------------
int oi::BillingMethod::totalSize(oi::BillingMethod::Self *self)
{
  int v1;
  int v2;
  int v3;

  v1 = 0;
  if ( *((uint8_t *)self + 18) != 0 )
    v1 = *(uint32_t *)(*((uint32_t *)self + 3) - 12);
  if ( *((uint8_t *)self + 10) != 0 )
  {
    v2 = *(uint32_t *)(*((uint32_t *)self + 1) - 12);
    if ( v2 != 0 )
      v1 += v2;
  }
  v3 = oi::ItemPriceArray::totalSize((oi::ItemPriceArray::Self *)((oi::BillingMethod::Self *)((char *)self + 20))) + v1;
  return v3 + oi::ItemPriceArray::totalSize((oi::ItemPriceArray::Self *)((oi::BillingMethod::Self *)((char *)self + 36)));
}

// ----------------------------------------------------------------------------
// Function: oi::BillingMethodArray::Size  (binary VA: 0x1543600)
// Original: oi::BillingMethodArray::Size
// ----------------------------------------------------------------------------
int oi::BillingMethodArray::Size(oi::BillingMethodArray::Self *self)
{
  return -991146299 * (((int32_t)(*((uint32_t *)self + 2) - *((uint32_t *)self + 1))) >> 2);
}

// ----------------------------------------------------------------------------
// Function: oi::BillingMethodArray::GetBillingMethod  (binary VA: 0x1543620)
// Original: oi::BillingMethodArray::GetBillingMethod
// ----------------------------------------------------------------------------
int oi::BillingMethodArray::GetBillingMethod(oi::BillingMethodArray::Self *self, unsigned int a2)
{
  int result;
  int v3;

  result = 0;
  v3 = *((uint32_t *)self + 1);
  if ( a2 < -991146299 * (((int32_t)(*((uint32_t *)self + 2) - v3)) >> 2) )
    return v3 + 52 * a2;
  return result;
}

// ----------------------------------------------------------------------------
// Function: oi::BillingMethodArray::GetBillingMethod  (binary VA: 0x1543650)
// Original: oi::BillingMethodArray::GetBillingMethod
// ----------------------------------------------------------------------------
int oi::BillingMethodArray::GetBillingMethod(int a1, const char **a2, const char **a3)
{
  int v3;
  int result;
  unsigned int v5;
  int v6;
  const char *s2;
  const char *s1;
  const char *v9;
  const char *Name;

  if ( *a3 == nullptr )
    return 0;
  v3 = *(uint32_t *)(a1 + 4);
  result = 0;
  if ( -991146299 * (((int32_t)(*(uint32_t *)(a1 + 8) - v3)) >> 2) != 0 )
  {
    v5 = 0;
    while ( 1 )
    {
      v6 = 52 * v5;
      s2 = *a2;
      s1 = (const char *)oi::BillingMethod::GetType((oi::BillingMethod::Self *)(52 * v5 + v3));
      if ( strcmp(s1, s2) == 0 )
      {
        v9 = *a3;
        Name = (const char *)oi::BillingMethod::GetName((oi::BillingMethod::Self *)(*(uint32_t *)(a1 + 4) + v6));
        if ( strcmp(Name, v9) == 0 )
          break;
      }
      ++v5;
      v3 = *(uint32_t *)(a1 + 4);
      if ( v5 >= -991146299 * (((int32_t)(*(uint32_t *)(a1 + 8) - v3)) >> 2) )
        return 0;
    }
    return v6 + *(uint32_t *)(a1 + 4);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: oi::BillingMethodArray::Clear  (binary VA: 0x1543720)
// Original: oi::BillingMethodArray::Clear
// ----------------------------------------------------------------------------
uint32_t * oi::BillingMethodArray::Clear(oi::BillingMethodArray::Self *self)
{
  uint32_t *v1;
  uint32_t *v2;
  int v3;
  uint32_t *v5;
  uint32_t *v6;

  v1 = *((uint32_t **)self + 2);
  v6 = *((uint32_t **)self + 1);
  if ( v6 != v1 )
  {
    v2 = *((uint32_t **)self + 1);
    do
    {
      v3 = *v2;
      v5 = v2;
      v2 += 13;
      (*(void (**)(uint32_t *))(v3 + 16))(v5);
    }
    while ( v1 != v2 );
  }
  *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(v6);
  return v6;
}

// ----------------------------------------------------------------------------
// Function: oi::BillingMethodArray::opIndex  (binary VA: 0x1543760)
// Original: oi::BillingMethodArray::operator[]
// ----------------------------------------------------------------------------
int oi::BillingMethodArray::opIndex(oi::BillingMethodArray::Self *self, unsigned int a2)
{
  return oi::BillingMethodArray::GetBillingMethod(self, a2);
}

// ----------------------------------------------------------------------------
// Function: oi::BillingMethodArray::totalSize  (binary VA: 0x1543790)
// Original: oi::BillingMethodArray::totalSize
// ----------------------------------------------------------------------------
int oi::BillingMethodArray::totalSize(oi::BillingMethodArray::Self *self)
{
  int v1;
  int v2;
  unsigned int v3;
  int v4;

  v1 = 0;
  v2 = *((uint32_t *)self + 1);
  if ( -991146299 * (((int32_t)(*((uint32_t *)self + 2) - v2)) >> 2) != 0 )
  {
    v3 = 0;
    do
    {
      v4 = 52 * v3++;
      v1 += oi::BillingMethod::totalSize((oi::BillingMethod::Self *)(v4 + v2));
      v2 = *((uint32_t *)self + 1);
    }
    while ( v3 < -991146299 * (((int32_t)(*((uint32_t *)self + 2) - v2)) >> 2) );
  }
  return v1;
}

// ----------------------------------------------------------------------------
// Function: oi::BillingMethodArray::read  (binary VA: 0x1543800)
// Original: oi::BillingMethodArray::read
// ----------------------------------------------------------------------------
int oi::BillingMethodArray::read(oi::BillingMethodArray::Self *self, const glwebtools::JsonReader::Self *a2)
{
  uint32_t *endPtr = *((uint32_t **)self + 2);
  uint32_t *beginPtr = *((uint32_t **)self + 1);
  if ( beginPtr != endPtr )
  {
    uint32_t *cur = beginPtr;
    do
    {
      int vtbl = *cur;
      uint32_t *elem = cur;
      cur += 13;
      (*(void (**)(uint32_t *))(vtbl + 16))(elem);
    }
    while ( endPtr != cur );
  }
  *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(beginPtr);

  if ( (uint8_t)glwebtools::JsonReader::isArray(a2) != 0 )
  {
    unsigned int count = glwebtools::JsonReader::size(a2);
    if ( count > 0x4EC4EC4 )
      sub_1900180("vector::reserve");

    int curBegin = *((uint32_t *)self + 1);
    if ( count > -991146299u * (((int32_t)(*((uint32_t *)self + 3) - curBegin)) >> 2) )
    {
      size_t allocBytes = 0;
      int curEnd = *((uint32_t *)self + 2);
      int newBuf = 0;
      if ( count != 0 )
      {
        allocBytes = 52 * count;
        newBuf = sub_4EBE70(allocBytes, 4, (int)(uintptr_t)(&unk_1B15112), (int)(uintptr_t)(&unk_1B15112), 0);
      }
      if ( curBegin != curEnd )
      {
        int src = curBegin;
        uint32_t *dst = (uint32_t *)newBuf;
        do
        {
          if ( dst != nullptr )
          {
            dst[0] = (uint32_t)(uintptr_t)&off_2096808;
            dst[1] = (uint32_t)(uintptr_t)(&dword_213B814);
            g4_std::string::assign_str(dst + 1, src + 4);
            *((uint8_t *)dst + 10) = *(uint8_t *)(src + 10);
            dst[3] = (uint32_t)(uintptr_t)(&dword_213B814);
            g4_std::string::assign_str(dst + 3, src + 12);
            *((uint8_t *)dst + 18) = *(uint8_t *)(src + 18);

            dst[5] = (uint32_t)(uintptr_t)(&off_2096728);
            int p1Shift = ((int32_t)(*(uint32_t *)(src + 28) - *(uint32_t *)(src + 24))) >> 3;
            dst[6] = 0;
            dst[7] = 0;
            dst[8] = 0;
            int p1Bytes = 0;
            int p1Buf = 0;
            if ( -1431655765 * p1Shift != 0 )
            {
              p1Bytes = 8 * p1Shift;
              p1Buf = sub_4EBE70(p1Bytes, 4, (int)(uintptr_t)(&unk_1B15112), (int)(uintptr_t)(&unk_1B15112), 0);
            }
            dst[6] = p1Buf;
            dst[7] = p1Buf;
            dst[8] = p1Buf + p1Bytes;
            int p1SrcEnd = *(uint32_t *)(src + 28);
            int p1Dst = p1Buf;
            for ( int p1Src = *(uint32_t *)(src + 24); p1Src != p1SrcEnd; p1Src += 24, p1Dst += 24 )
            {
              if ( p1Dst != 0 )
              {
                *(uint32_t *)p1Dst = (uint32_t)(uintptr_t)&off_2096708;
                *(uint32_t *)(p1Dst + 4) = (uint32_t)(uintptr_t)(&dword_213B814);
                g4_std::string::assign_str(p1Dst + 4, p1Src + 4);
                *(uint8_t *)(p1Dst + 10) = *(uint8_t *)(p1Src + 10);
                std::memcpy((void *)(p1Dst + 12), (const void *)(p1Src + 12), 8);
                *(uint8_t *)(p1Dst + 22) = *(uint8_t *)(p1Src + 22);
              }
            }
            dst[7] = p1Dst;

            dst[9] = (uint32_t)(uintptr_t)(&off_2096728);
            int p2Shift = ((int32_t)(*(uint32_t *)(src + 44) - *(uint32_t *)(src + 40))) >> 3;
            dst[10] = 0;
            dst[11] = 0;
            dst[12] = 0;
            int p2Bytes = 0;
            int p2Buf = 0;
            if ( -1431655765 * p2Shift != 0 )
            {
              p2Bytes = 8 * p2Shift;
              p2Buf = sub_4EBE70(p2Bytes, 4, (int)(uintptr_t)(&unk_1B15112), (int)(uintptr_t)(&unk_1B15112), 0);
            }
            dst[10] = p2Buf;
            dst[11] = p2Buf;
            dst[12] = p2Buf + p2Bytes;
            int p2SrcEnd = *(uint32_t *)(src + 44);
            int p2Dst = p2Buf;
            for ( int p2Src = *(uint32_t *)(src + 40); p2Src != p2SrcEnd; p2Src += 24, p2Dst += 24 )
            {
              if ( p2Dst != 0 )
              {
                *(uint32_t *)p2Dst = (uint32_t)(uintptr_t)&off_2096708;
                *(uint32_t *)(p2Dst + 4) = (uint32_t)(uintptr_t)(&dword_213B814);
                g4_std::string::assign_str(p2Dst + 4, p2Src + 4);
                *(uint8_t *)(p2Dst + 10) = *(uint8_t *)(p2Src + 10);
                std::memcpy((void *)(p2Dst + 12), (const void *)(p2Src + 12), 8);
                *(uint8_t *)(p2Dst + 22) = *(uint8_t *)(p2Src + 22);
              }
            }
            dst[11] = p2Dst;
          }
          src += 52;
          dst += 13;
        }
        while ( curEnd != src );
      }
      uint32_t *oldEnd = *((uint32_t **)self + 2);
      uint32_t *oldBegin = *((uint32_t **)self + 1);
      if ( oldEnd != oldBegin )
      {
        uint32_t *cur = oldBegin;
        do
        {
          int vtbl = *cur;
          uint32_t *elem = cur;
          cur += 13;
          (*(void (**)(uint32_t *))(vtbl + 16))(elem);
        }
        while ( oldEnd != cur );
      }
      if ( oldBegin != nullptr )
        sub_4EBEE0((int)(uintptr_t)(oldBegin));
      *((uint32_t *)self + 1) = newBuf;
      *((uint32_t *)self + 2) = newBuf + 4 * ((curEnd - curBegin) >> 2);
      *((uint32_t *)self + 3) = allocBytes + newBuf;
    }

    JsonReaderIterRaw it;
    JsonReaderIterRaw endIt;
    JsonReaderIterRaw postIncTmp;
    glwebtools::JsonReader::begin((glwebtools::JsonReader::Self *)&it, a2);
    while ( 1 )
    {
      glwebtools::JsonReader::end((glwebtools::JsonReader::Self *)&endIt, a2);
      if ( (uint8_t)glwebtools::JsonReader::Iterator::opNe(
                              (glwebtools::JsonReader::Iterator::Self *)&it,
                              (const glwebtools::JsonReader::Iterator::Self *)&endIt) == 0 )
        break;

      BillingMethodRaw method;
      method.vptr = (void *)&off_2096808;
      method.m_field04.m_val.m_data = (char *)&dword_213B814;
      method.m_field04.m_isSet = 0;
      method.m_field0C.m_val.m_data = (char *)&dword_213B814;
      method.m_field0C.m_isSet = 0;
      method.m_prices1 = {(void *)&off_2096728, {nullptr, nullptr, nullptr}};
      method.m_prices2 = {(void *)&off_2096728, {nullptr, nullptr, nullptr}};

      g4_mw_abi::JsonValueRaw elemJson;
      glwebtools::JsonReader::Iterator::opMul(
        (glwebtools::JsonReader::Iterator::Self *)&elemJson,
        (glwebtools::Json::ValueIteratorBase::Self *)&it);
      glwebtools::Self *readRes = (glwebtools::Self *)oi::BillingMethod::read(
                                    (oi::BillingMethod::Self *)&method,
                                    (const glwebtools::JsonReader::Self *)&elemJson,
                                    0,
                                    0,
                                    0,
                                    0);
      bool ok = glwebtools::IsOperationSuccess(readRes);
      glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)&elemJson);
      if ( ok )
      {
        int dstAddr = *((uint32_t *)self + 2);
        uint32_t *dstWords = (uint32_t *)dstAddr;
        if ( dstAddr == *((uint32_t *)self + 3) )
        {
          g4_std::vector_oi_BillingMethod_glwebto_98e51d::M_insert_aux(
            (char *)self + 4,
            dstAddr,
            &method);
        }
        else
        {
          int nextEnd = 0;
          if ( dstAddr != 0 )
          {
            dstWords[0] = (uint32_t)(uintptr_t)&off_2096808;
            dstWords[1] = (uint32_t)(uintptr_t)(&dword_213B814);
            g4_std::string::assign_str(dstWords + 1, &method.m_field04.m_val);
            *((uint8_t *)dstWords + 10) = method.m_field04.m_isSet;
            dstWords[3] = (uint32_t)(uintptr_t)(&dword_213B814);
            g4_std::string::assign_str(dstWords + 3, &method.m_field0C.m_val);
            *((uint8_t *)dstWords + 18) = method.m_field0C.m_isSet;

            dstWords[5] = (uint32_t)(uintptr_t)(&off_2096728);
            int p1Start = (int)(uintptr_t)method.m_prices1.m_items.m_start;
            int p1Finish = (int)(uintptr_t)method.m_prices1.m_items.m_finish;
            int p1Shift = (p1Finish - p1Start) >> 3;
            dstWords[6] = 0;
            dstWords[7] = 0;
            dstWords[8] = 0;
            int p1Bytes = 0;
            int p1Buf = 0;
            if ( -1431655765 * p1Shift != 0 )
            {
              p1Bytes = 8 * p1Shift;
              p1Buf = sub_4EBE70(p1Bytes, 4, (int)(uintptr_t)(&unk_1B15112), (int)(uintptr_t)(&unk_1B15112), 0);
            }
            dstWords[6] = p1Buf;
            dstWords[7] = p1Buf;
            dstWords[8] = p1Buf + p1Bytes;
            int p1Dst = p1Buf;
            for ( int p1Src = p1Start; p1Src != p1Finish; p1Src += 24, p1Dst += 24 )
            {
              if ( p1Dst != 0 )
              {
                *(uint32_t *)p1Dst = (uint32_t)(uintptr_t)&off_2096708;
                *(uint32_t *)(p1Dst + 4) = (uint32_t)(uintptr_t)(&dword_213B814);
                g4_std::string::assign_str(p1Dst + 4, p1Src + 4);
                *(uint8_t *)(p1Dst + 10) = *(uint8_t *)(p1Src + 10);
                std::memcpy((void *)(p1Dst + 12), (const void *)(p1Src + 12), 8);
                *(uint8_t *)(p1Dst + 22) = *(uint8_t *)(p1Src + 22);
              }
            }
            dstWords[7] = p1Dst;

            dstWords[9] = (uint32_t)(uintptr_t)(&off_2096728);
            int p2Start = (int)(uintptr_t)method.m_prices2.m_items.m_start;
            int p2Finish = (int)(uintptr_t)method.m_prices2.m_items.m_finish;
            int p2Shift = (p2Finish - p2Start) >> 3;
            dstWords[10] = 0;
            dstWords[11] = 0;
            dstWords[12] = 0;
            int p2Bytes = 0;
            int p2Buf = 0;
            if ( -1431655765 * p2Shift != 0 )
            {
              p2Bytes = 8 * p2Shift;
              p2Buf = sub_4EBE70(p2Bytes, 4, (int)(uintptr_t)(&unk_1B15112), (int)(uintptr_t)(&unk_1B15112), 0);
            }
            dstWords[10] = p2Buf;
            dstWords[11] = p2Buf;
            dstWords[12] = p2Buf + p2Bytes;
            int p2Dst = p2Buf;
            for ( int p2Src = p2Start; p2Src != p2Finish; p2Src += 24, p2Dst += 24 )
            {
              if ( p2Dst != 0 )
              {
                *(uint32_t *)p2Dst = (uint32_t)(uintptr_t)&off_2096708;
                *(uint32_t *)(p2Dst + 4) = (uint32_t)(uintptr_t)(&dword_213B814);
                g4_std::string::assign_str(p2Dst + 4, p2Src + 4);
                *(uint8_t *)(p2Dst + 10) = *(uint8_t *)(p2Src + 10);
                std::memcpy((void *)(p2Dst + 12), (const void *)(p2Src + 12), 8);
                *(uint8_t *)(p2Dst + 22) = *(uint8_t *)(p2Src + 22);
              }
            }
            dstWords[11] = p2Dst;
            nextEnd = *((uint32_t *)self + 2);
          }
          *((uint32_t *)self + 2) = nextEnd + 52;
        }
      }
      oi::BillingMethod::Destroy((oi::BillingMethod::Self *)&method);
      glwebtools::JsonReader::Iterator::opInc(
        (glwebtools::JsonReader::Iterator::Self *)&postIncTmp,
        (glwebtools::JsonReader::Iterator::Self *)&it);
    }
    return 0;
  }
  else
  {
    glwebtools::Console::Print();
    return -2147483646;
  }
}


