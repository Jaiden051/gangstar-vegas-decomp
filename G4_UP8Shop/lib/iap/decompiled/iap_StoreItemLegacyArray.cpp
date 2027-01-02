#include "Core/Utils/DecompTypes.h"
#include "iap/IapLegacyDecls.h"
#include "iap_StoreItemLegacyArray.h"



// recovered bodies (sources/Recovered)
extern "C" void g4r_150a0b0(void);

// ----------------------------------------------------------------------------
// Function: iap::StoreItemLegacyArray::KeepItem  (binary VA: 0x1509fc0)
// Original: iap::StoreItemLegacyArray::KeepItem
// ----------------------------------------------------------------------------
int iap::StoreItemLegacyArray::KeepItem()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: iap::StoreItemLegacyArray::Comparator::Destroy  (binary VA: 0x1509fd0)
// Original: iap::StoreItemLegacyArray::Comparator::~Comparator
// ----------------------------------------------------------------------------
void iap::StoreItemLegacyArray::Comparator::Destroy(iap::StoreItemLegacyArray::Comparator::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2096180);
}

// ----------------------------------------------------------------------------
// Function: iap::StoreItemLegacyArray::Comparator::Destroy_ea1509ff0  (binary VA: 0x1509ff0)
// Original: iap::StoreItemLegacyArray::Comparator::~Comparator
// ----------------------------------------------------------------------------
void iap::StoreItemLegacyArray::Comparator::Destroy_ea1509ff0(iap::StoreItemLegacyArray::Comparator::Self *self)
{
  iap::StoreItemLegacyArray::Comparator::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: iap::StoreItemLegacyArray::read  (binary VA: 0x150a030)
// Original: iap::StoreItemLegacyArray::read
// ----------------------------------------------------------------------------
glwebtools::Self * iap::StoreItemLegacyArray::read(int (***a1)(uint32_t, uint8_t *), const void *a2_ptr)
{
  int a2 = (int)(uintptr_t)a2_ptr;
  glwebtools::Self *v2;
  uint8_t v4[28];

  glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v4);
  v2 = (glwebtools::Self *)glwebtools::JsonReader::parse((glwebtools::Json::Value::Self *)v4, (const void *)(uintptr_t)a2);
  if ( glwebtools::IsOperationSuccess(v2) )
    v2 = (glwebtools::Self *)(**a1)((uint32_t)(uintptr_t)(a1), v4);
  glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v4);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: iap::StoreItemLegacyArray::Destroy  (binary VA: 0x150a0b0)
// Original: iap::StoreItemLegacyArray::~StoreItemLegacyArray
// ----------------------------------------------------------------------------
void iap::StoreItemLegacyArray::Destroy(iap::StoreItemLegacyArray::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_150a0b0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: iap::StoreItemLegacyArray::Destroy_ea150a140  (binary VA: 0x150a140)
// Original: iap::StoreItemLegacyArray::~StoreItemLegacyArray
// ----------------------------------------------------------------------------
void iap::StoreItemLegacyArray::Destroy_ea150a140(iap::StoreItemLegacyArray::Self *self)
{
  iap::StoreItemLegacyArray::Destroy(self);
  opDelete(self);
}



// ============================================================================
// Address:   0x150e0c0 (size: 42 bytes)
// Symbol:    _ZNK3iap20StoreItemLegacyArray10ComparatorclERKNS_15StoreItemLegacyES4_
// Demangled: iap::StoreItemLegacyArray::Comparator::operator()(iap::StoreItemLegacy const&,iap::StoreItemLegacy const&)const
// ============================================================================
char iap::StoreItemLegacyArray::Comparator::opCall(
        const void *a1,
        iap::StoreItemLegacy::Self *a2,
        iap::StoreItemLegacy::Self *a3)
{
  return iap::StoreItemLegacy::opLt(a2, a3);
}
// ----------------------------------------------------------------------------
// Function: iap::StoreItemLegacyArray::Construct  (binary VA: 0x150e1e0)
// Original: iap::StoreItemLegacyArray::StoreItemLegacyArray
// ----------------------------------------------------------------------------
iap::StoreItemLegacyArray::Self * iap::StoreItemLegacyArray::Construct(iap::StoreItemLegacyArray::Self *self)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_2096160);
  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)(&dword_213B814);
  return self;
}

// ----------------------------------------------------------------------------
// Function: iap::StoreItemLegacyArray::GetItemCount  (binary VA: 0x150e220)
// Original: iap::StoreItemLegacyArray::GetItemCount
// ----------------------------------------------------------------------------
int iap::StoreItemLegacyArray::GetItemCount(iap::StoreItemLegacyArray::Self *self)
{
  return 954437177 * (((int32_t)(*((uint32_t *)self + 2) - *((uint32_t *)self + 1))) >> 4);
}

// ----------------------------------------------------------------------------
// Function: iap::StoreItemLegacyArray::GetItem  (binary VA: 0x150e240)
// Original: iap::StoreItemLegacyArray::GetItem
// ----------------------------------------------------------------------------
int iap::StoreItemLegacyArray::GetItem(iap::StoreItemLegacyArray::Self *self, unsigned int a2)
{
  int v2;
  int result;

  v2 = *((uint32_t *)self + 1);
  result = 0;
  if ( a2 < 954437177 * (((int32_t)(*((uint32_t *)self + 2) - v2)) >> 4) )
    return v2 + 144 * a2;
  return result;
}

// ----------------------------------------------------------------------------
// Function: iap::StoreItemLegacyArray::GetItem  (binary VA: 0x150e270)
// Original: iap::StoreItemLegacyArray::GetItem
// ----------------------------------------------------------------------------
int iap::StoreItemLegacyArray::GetItem(iap::StoreItemLegacyArray::Self *self, char *s2)
{
  int v2;
  int result;
  int v4;
  unsigned int v5;
  const char *s1;

  if ( s2 == nullptr )
    return 0;
  v2 = *((uint32_t *)self + 1);
  result = 0;
  if ( 954437177 * (((int32_t)(*((uint32_t *)self + 2) - v2)) >> 4) != 0 )
  {
    v4 = 0;
    v5 = 0;
    while ( 1 )
    {
      s1 = (const char *)iap::StoreItemLegacy::GetUid((iap::StoreItemLegacy::Self *)(v4 + v2));
      if ( strcmp(s1, s2) == 0 )
        break;
      v2 = *((uint32_t *)self + 1);
      ++v5;
      v4 += 144;
      if ( v5 >= 954437177 * (((int32_t)(*((uint32_t *)self + 2) - v2)) >> 4) )
        return 0;
    }
    return v4 + *((uint32_t *)self + 1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: iap::StoreItemLegacyArray::opIndex  (binary VA: 0x150e310)
// Original: iap::StoreItemLegacyArray::operator[]
// ----------------------------------------------------------------------------
int iap::StoreItemLegacyArray::opIndex(iap::StoreItemLegacyArray::Self *self, unsigned int a2)
{
  return iap::StoreItemLegacyArray::GetItem(self, a2);
}

// ----------------------------------------------------------------------------
// Function: iap::StoreItemLegacyArray::opIndex  (binary VA: 0x150e340)
// Original: iap::StoreItemLegacyArray::operator[]
// ----------------------------------------------------------------------------
int iap::StoreItemLegacyArray::opIndex(iap::StoreItemLegacyArray::Self *self, char *a2)
{
  return iap::StoreItemLegacyArray::GetItem(self, a2);
}

// ----------------------------------------------------------------------------
// Function: iap::StoreItemLegacyArray::Clear  (binary VA: 0x150e370)
// Original: iap::StoreItemLegacyArray::Clear
// ----------------------------------------------------------------------------
uint32_t * iap::StoreItemLegacyArray::Clear(iap::StoreItemLegacyArray::Self *self)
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
      v2 += 36;
      (*(void (**)(uint32_t *))(v3 + 8))(v5);
    }
    while ( v1 != v2 );
  }
  *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(v6);
  return v6;
}

// ----------------------------------------------------------------------------
// Function: iap::StoreItemLegacyArray::Print  (binary VA: 0x150e3d0)
// Original: iap::StoreItemLegacyArray::Print
// ----------------------------------------------------------------------------
unsigned int iap::StoreItemLegacyArray::Print(iap::StoreItemLegacyArray::Self *self)
{
  iap::StoreItemLegacy::Self *i;
  unsigned int result;
  iap::StoreItemLegacy::Self *v3;

  for ( i = *((iap::StoreItemLegacy::Self **)self + 1);
        *((iap::StoreItemLegacy::Self **)self + 2) != i;
        result = iap::StoreItemLegacy::Print(v3) )
  {
    v3 = i;
    i = (iap::StoreItemLegacy::Self *)((char *)i + 144);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: iap::StoreItemLegacyArray::setIconSavePath  (binary VA: 0x150e410)
// Original: iap::StoreItemLegacyArray::setIconSavePath
// ----------------------------------------------------------------------------
int iap::StoreItemLegacyArray::setIconSavePath(int a1, int a2)
{
  return (int)(uintptr_t)(g4_std::string::assign_str(a1 + 16, a2));
}

// ----------------------------------------------------------------------------
// Function: iap::StoreItemLegacyArray::getIconSavePath  (binary VA: 0x150e440)
// Original: iap::StoreItemLegacyArray::getIconSavePath
// ----------------------------------------------------------------------------
int iap::StoreItemLegacyArray::getIconSavePath(iap::StoreItemLegacyArray::Self *self)
{
  return *((uint32_t *)self + 4);
}

// ----------------------------------------------------------------------------
// Function: iap::StoreItemLegacyArray::read  (binary VA: 0x150e690)
// Original: iap::StoreItemLegacyArray::read
// ----------------------------------------------------------------------------
unsigned int iap::StoreItemLegacyArray::read(iap::StoreItemLegacyArray::Self *self, const glwebtools::JsonReader::Self *a2)
{
  unsigned int v2;
  uint32_t *v3;
  uint32_t *v4;
  int v5;
  iap::StoreItemLegacyArray::Self *v6;
  char IsValid;
  int v8;
  iap::StoreItemLegacy::Self *v9;
  int v10;
  unsigned int v12;
  iap::StoreItemLegacy::Self *v13;
  iap::StoreItemLegacy::Self *v14;
  iap::StoreItemLegacy::Self *v15;
  const iap::StoreItemLegacy::Self *v16;
  iap::StoreItemLegacy::Self *v17;
  const iap::StoreItemLegacy::Self *v18;
  int v19;
  const iap::StoreItemLegacy::Self *v20;
  int v21;
  uint32_t *v22;
  const iap::StoreItemLegacy::Self *v23;
  iap::StoreItemLegacy::Self *v24;
  iap::StoreItemLegacy::Self *v25;
  int v26;
  iap::StoreItemLegacy::Self *v27;
  iap::StoreItemLegacy::Self *v28;
  iap::StoreItemLegacyArray::Self *v29;
  iap::StoreItemLegacyArray::Self *v30;
  iap::StoreItemLegacy::Self *v31;
  iap::StoreItemLegacy::Self *v32;
  iap::StoreItemLegacy::Self *v33;
  size_t v34;
  int v35;
  iap::StoreItemLegacyArray::Self *v36;
  const iap::StoreItemLegacy::Self *v37;
  const iap::StoreItemLegacy::Self *v38;
  alignas(4) uint8_t v39[8];
  alignas(4) uint8_t v40[8];
  alignas(8) uint8_t v41[16];
  alignas(8) uint8_t v42[16];
  struct alignas(4) StoreItemLegacyStorage {
    uint32_t v43[2];
    uint16_t pad_08;
    char v44;
    uint8_t pad_0b;
    uint32_t *v45;
    uint16_t pad_10;
    char v46;
    uint8_t pad_13;
    uint32_t *v47;
    uint16_t pad_18;
    char v48;
    uint8_t pad_1b;
    uint32_t *v49;
    uint16_t pad_20;
    char v50;
    uint8_t pad_23;
    uint32_t *v51;
    uint16_t pad_28;
    char v52;
    uint8_t pad_2b[7];
    char v53;
    uint8_t pad_33[7];
    char v54;
    uint8_t pad_3b[7];
    char v55;
    uint8_t pad_43[7];
    char v56;
    uint8_t pad_4b;
    uint32_t *v57;
    uint16_t pad_50;
    char v58;
    uint8_t pad_53;
    uint32_t *v59;
    uint16_t pad_58;
    char v60;
    uint8_t pad_5b;
    uint32_t *v61;
    uint16_t pad_60;
    char v62;
    uint8_t pad_63;
    uint32_t (**v63)(iap::BillingMethodArray::Self *, const glwebtools::JsonReader::Self *);
    int v64;
    int v65;
    int v66;
    uint32_t pad_74;
    uint32_t v67[6];
  };
  static_assert(sizeof(StoreItemLegacyStorage) == 144, "iap::StoreItemLegacy must be 144 bytes");
  static_assert(offsetof(StoreItemLegacyStorage, v44) == 10, "v44 offset");
  static_assert(offsetof(StoreItemLegacyStorage, v52) == 42, "v52 offset");
  static_assert(offsetof(StoreItemLegacyStorage, v53) == 50, "v53 offset");
  static_assert(offsetof(StoreItemLegacyStorage, v54) == 58, "v54 offset");
  static_assert(offsetof(StoreItemLegacyStorage, v55) == 66, "v55 offset");
  static_assert(offsetof(StoreItemLegacyStorage, v56) == 74, "v56 offset");
  static_assert(offsetof(StoreItemLegacyStorage, v57) == 76, "v57 offset");
  static_assert(offsetof(StoreItemLegacyStorage, v63) == 100, "v63 offset");
  static_assert(offsetof(StoreItemLegacyStorage, v67) == 120, "v67 offset");
  StoreItemLegacyStorage itemStorage;
  auto &v43 = itemStorage.v43;
  auto &v44 = itemStorage.v44;
  auto &v45 = itemStorage.v45;
  auto &v46 = itemStorage.v46;
  auto &v47 = itemStorage.v47;
  auto &v48 = itemStorage.v48;
  auto &v49 = itemStorage.v49;
  auto &v50 = itemStorage.v50;
  auto &v51 = itemStorage.v51;
  auto &v52 = itemStorage.v52;
  auto &v53 = itemStorage.v53;
  auto &v54 = itemStorage.v54;
  auto &v55 = itemStorage.v55;
  auto &v56 = itemStorage.v56;
  auto &v57 = itemStorage.v57;
  auto &v58 = itemStorage.v58;
  auto &v59 = itemStorage.v59;
  auto &v60 = itemStorage.v60;
  auto &v61 = itemStorage.v61;
  auto &v62 = itemStorage.v62;
  auto &v63 = itemStorage.v63;
  auto &v64 = itemStorage.v64;
  auto &v65 = itemStorage.v65;
  auto &v66 = itemStorage.v66;
  auto &v67 = itemStorage.v67;

  v2 = 0x80000000;
  v36 = self;
  glwebtools::JsonReader::opIndex((glwebtools::JsonReader::Self *)v41, a2, "items");
  if ( (uint8_t)glwebtools::JsonReader::IsValid((glwebtools::JsonReader::Self *)v41) != 0 )
  {
    v34 = *((uint32_t *)v36 + 1);
    v3 = *((uint32_t **)v36 + 2);
    if ( (uint32_t *)v34 != v3 )
    {
      v4 = *((uint32_t **)v36 + 1);
      do
      {
        v5 = *v4;
        v22 = v4;
        v4 += 36;
        (*(void (**)(uint32_t *))(v5 + 8))(v22);
      }
      while ( v3 != v4 );
    }
    *((uint32_t *)v36 + 2) = v34;
    glwebtools::JsonReader::begin((glwebtools::JsonReader::Self *)v39, (const glwebtools::JsonReader::Self *)v41);
    v6 = v36;
    while ( 1 )
    {
      glwebtools::JsonReader::end((glwebtools::JsonReader::Self *)v40, (const glwebtools::JsonReader::Self *)v41);
      if ( (uint8_t)glwebtools::JsonReader::Iterator::opNe(
                              (glwebtools::JsonReader::Iterator::Self *)v39,
                              (const glwebtools::JsonReader::Iterator::Self *)v40) == 0 )
        break;
      v44 = 0;
      v46 = 0;
      v48 = 0;
      v50 = 0;
      v52 = 0;
      v53 = 0;
      v54 = 0;
      v43[0] = ((uint32_t)(uintptr_t)&off_2096148);
      v43[1] = (uint32_t)(uintptr_t)(&dword_213B814);
      v45 = &dword_213B814;
      v47 = &dword_213B814;
      v49 = &dword_213B814;
      v51 = &dword_213B814;
      v57 = &dword_213B814;
      v59 = &dword_213B814;
      v61 = &dword_213B814;
      v63 = (uint32_t (**)(iap::BillingMethodArray::Self *, const glwebtools::JsonReader::Self *))(uintptr_t)(&off_2096068);
      v55 = 0;
      v56 = 0;
      v67[2] = (uint32_t)(uintptr_t)(v67);
      v67[3] = (uint32_t)(uintptr_t)(v67);
      v58 = 0;
      v60 = 0;
      v62 = 0;
      v64 = 0;
      v65 = 0;
      v66 = 0;
      v67[0] = 0;
      v67[1] = 0;
      v67[4] = 0;
      v67[5] = (uint32_t)(uintptr_t)(&dword_213B814);
      glwebtools::JsonReader::Iterator::opMul(
        (glwebtools::JsonReader::Iterator::Self *)v42,
        (glwebtools::Json::ValueIteratorBase::Self *)v39);
      IsValid = glwebtools::JsonReader::IsValid((glwebtools::JsonReader::Self *)v42);
      v8 = -2147483645;
      if ( IsValid != 0 )
        v8 = (*(int (**)(uint32_t *, uint8_t *))v43[0])(v43, v42);
      v24 = (iap::StoreItemLegacy::Self *)v8;
      glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v42);
      iap::StoreItemLegacy::setIconSavePath((int)(uintptr_t)(v43), (int)(uintptr_t)(v6) + 16);
      if ( v24 == nullptr
        && G4_VCALL<uint8_t>(v6, 16, v43) != 0 )
      {
        v9 = *((iap::StoreItemLegacy::Self **)v6 + 2);
        if ( v9 == *((iap::StoreItemLegacy::Self **)v6 + 3) )
        {
          v35 = 144;
          v12 = 954437177 * (((int32_t)((int)(uintptr_t)(v9) - *((uint32_t *)v6 + 1))) >> 4);
          if ( v12 != 0 )
          {
            if ( v12 > 2 * v12 || 1908874354 * (((int)(uintptr_t)(v9) - *((uint32_t *)v6 + 1)) >> 4) > 0x1C71C71u )
              v35 = -112;
            else
              v35 = 32 * (((int32_t)((int)(uintptr_t)(v9) - *((uint32_t *)v6 + 1))) >> 4);
          }
          v25 = *((iap::StoreItemLegacy::Self **)v6 + 2);
          v26 = 954437177 * (((int32_t)((int)(uintptr_t)(v9) - *((uint32_t *)v6 + 1))) >> 4);
          v33 = (iap::StoreItemLegacy::Self *)sub_4EBE70(v35, 4, (int)(uintptr_t)(&unk_1B15112), (int)(uintptr_t)(&unk_1B15112), 0);
          v13 = v25;
          v31 = (iap::StoreItemLegacy::Self *)((char *)v33 + 144);
          v14 = (iap::StoreItemLegacy::Self *)((char *)v33 + 144 * v26);
          if ( v14 != nullptr )
          {
            iap::StoreItemLegacy::Construct(v14, (const iap::StoreItemLegacy::Self *)v43);
            v13 = v25;
          }
          if ( v13 != *((iap::StoreItemLegacy::Self **)v6 + 1) )
          {
            v32 = (iap::StoreItemLegacy::Self *)(v6);
            v15 = v33;
            v37 = v13;
            v16 = *((const iap::StoreItemLegacy::Self **)v6 + 1);
            do
            {
              if ( v15 != nullptr )
              {
                v27 = v15;
                iap::StoreItemLegacy::Construct(v15, v16);
                v15 = v27;
              }
              v16 = (const iap::StoreItemLegacy::Self *)((char *)v16 + 144);
              v15 = (iap::StoreItemLegacy::Self *)((char *)v15 + 144);
            }
            while ( v37 != v16 );
            v6 = (iap::StoreItemLegacyArray::Self *)(v32);
            v13 = (iap::StoreItemLegacy::Self *)(v37);
            v31 = (iap::StoreItemLegacy::Self *)((char *)v15 + 144);
          }
          v38 = *((const iap::StoreItemLegacy::Self **)v6 + 2);
          if ( v13 != v38 )
          {
            v29 = v6;
            v17 = v31;
            v18 = v13;
            do
            {
              if ( v17 != nullptr )
              {
                v28 = v17;
                iap::StoreItemLegacy::Construct(v17, v18);
                v17 = v28;
              }
              v18 = (const iap::StoreItemLegacy::Self *)((char *)v18 + 144);
              v17 = (iap::StoreItemLegacy::Self *)((char *)v17 + 144);
            }
            while ( v38 != v18 );
            v6 = v29;
            v31 = v17;
            v38 = *((const iap::StoreItemLegacy::Self **)v29 + 2);
          }
          v19 = *((uint32_t *)v6 + 1);
          if ( v38 != (const iap::StoreItemLegacy::Self *)v19 )
          {
            v30 = v6;
            v20 = *((const iap::StoreItemLegacy::Self **)v6 + 1);
            do
            {
              v21 = *(uint32_t *)v20;
              v23 = v20;
              v20 = (const iap::StoreItemLegacy::Self *)((char *)v20 + 144);
              (*(void (**)(const iap::StoreItemLegacy::Self *))(v21 + 8))(v23);
            }
            while ( v38 != v20 );
            v6 = v30;
            v19 = *((uint32_t *)v30 + 1);
          }
          if ( v19 != 0 )
            sub_4EBEE0(v19);
          *((uint32_t *)v6 + 1) = (uint32_t)(uintptr_t)(v33);
          *((uint32_t *)v6 + 2) = (uint32_t)(uintptr_t)(v31);
          *((uint32_t *)v6 + 3) = (uint32_t)(uintptr_t)((char *)v33 + v35);
        }
        else
        {
          v10 = 0;
          if ( v9 != nullptr )
          {
            iap::StoreItemLegacy::Construct(v9, (const iap::StoreItemLegacy::Self *)v43);
            v10 = *((uint32_t *)v6 + 2);
          }
          *((uint32_t *)v6 + 2) = v10 + 144;
        }
      }
      iap::StoreItemLegacy::Destroy((iap::StoreItemLegacy::Self *)v43);
      glwebtools::JsonReader::Iterator::opInc((glwebtools::JsonReader::Iterator::Self *)v39);
    }
    v2 = 0;
  }
  glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v41);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: iap::StoreItemLegacyArray::Sort  (binary VA: 0x150eb70)
// Original: iap::StoreItemLegacyArray::Sort
// ----------------------------------------------------------------------------
void iap::StoreItemLegacyArray::Sort(iap::StoreItemLegacyArray::Self *self, const iap::StoreItemLegacyArray::Comparator::Self *a2)
{
  int v2;
  iap::StoreItemLegacy::Self *v3;
  int v4;
  const iap::StoreItemLegacy::Self *v5;
  const iap::StoreItemLegacy::Self *v6;
  const iap::StoreItemLegacy::Self *v7;
  char v8;
  iap::StoreItemLegacy::Self *v9;
  const iap::StoreItemLegacy::Self *v10;
  int v11;
  alignas(8) uint8_t v12[172];

  v2 = *((uint32_t *)self + 2);
  v3 = *((iap::StoreItemLegacy::Self **)self + 1);
  v11 = v2;
  if ( (iap::StoreItemLegacy::Self *)v2 != v3 )
  {
    v4 = v2 - (uint32_t)(uintptr_t)(v3);
    _BitScanReverse((unsigned int *)&v2, 954437177 * ((v2 - (int)(uintptr_t)(v3)) >> 4));
    g4_std::introsort_loop_gnu_cxx_normal_iterator_f50785(
      v3,
      v11,
      2 * (31 - (v2 ^ 0x1F)),
      a2);
    if ( v4 <= 2447 )
    {
      g4_std::insertion_sort_gnu_cxx_normal_iterator_3b841c(
        v3,
        v11,
        (int)(uintptr_t)(a2));
    }
    else
    {
      g4_std::insertion_sort_gnu_cxx_normal_iterator_3b841c(
        v3,
        (int)(uintptr_t)(v3) + 2304,
        (int)(uintptr_t)(a2));
      if ( (iap::StoreItemLegacy::Self *)v11 != (iap::StoreItemLegacy::Self *)((char *)v3 + 2304) )
      {
        v10 = (iap::StoreItemLegacy::Self *)((char *)v3 + 2304);
        v5 = (iap::StoreItemLegacy::Self *)((char *)v3 + 2304);
        do
        {
          v9 = (iap::StoreItemLegacy::Self *)(v5);
          iap::StoreItemLegacy::Construct((iap::StoreItemLegacy::Self *)v12, v5);
          v6 = (const iap::StoreItemLegacy::Self *)((char *)v10 - 144);
          while ( 1 )
          {
            v7 = v6;
            v8 = G4_VCALL<int>(a2, 8, v12, v6);
            v6 = (const iap::StoreItemLegacy::Self *)((char *)v6 - 144);
            if ( v8 == 0 )
              break;
            iap::StoreItemLegacy::opAssign(v9, v7);
            v9 = (iap::StoreItemLegacy::Self *)(v7);
          }
          iap::StoreItemLegacy::opAssign(v9, (const iap::StoreItemLegacy::Self *)v12);
          iap::StoreItemLegacy::Destroy((iap::StoreItemLegacy::Self *)v12);
          v10 = (const iap::StoreItemLegacy::Self *)((char *)v10 + 144);
          v5 = v10;
        }
        while ( (const iap::StoreItemLegacy::Self *)v11 != v10 );
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: iap::StoreItemLegacyArray::Sort  (binary VA: 0x150ecd0)
// Original: iap::StoreItemLegacyArray::Sort
// ----------------------------------------------------------------------------
void iap::StoreItemLegacyArray::Sort(iap::StoreItemLegacyArray::Self *self)
{
  uint32_t v1[2];

  v1[0] = ((uint32_t)(uintptr_t)&off_2096180);
  iap::StoreItemLegacyArray::Sort(self, (const iap::StoreItemLegacyArray::Comparator::Self *)v1);
  iap::StoreItemLegacyArray::Comparator::Destroy((iap::StoreItemLegacyArray::Comparator::Self *)v1);
}


