#include "Core/Utils/DecompTypes.h"
#include "iap/IapLegacyDecls.h"
#include "iap_PromotionLegacy.h"

// ----------------------------------------------------------------------------
// Function: iap::PromotionLegacy::read  (binary VA: 0x1505ac0)
// Original: iap::PromotionLegacy::read
// ----------------------------------------------------------------------------
int iap::PromotionLegacy::read(int (***a1)(uint32_t, uint8_t *), const void *a2_ptr)
{
  int a2 = (int)(uintptr_t)a2_ptr;
  int v2;
  uint8_t v4[16];

  glwebtools::JsonReader::Construct((glwebtools::Json::Value::Self *)v4, a2);
  v2 = (**a1)((uint32_t)(uintptr_t)(a1), v4);
  glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v4);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: iap::PromotionLegacy::GetId  (binary VA: 0x1505bf0)
// Original: iap::PromotionLegacy::GetId
// ----------------------------------------------------------------------------
int iap::PromotionLegacy::GetId(iap::PromotionLegacy::Self *self)
{
  int result;

  result = 0;
  if ( *((uint8_t *)self + 10) != 0 )
    return *((uint32_t *)self + 1);
  return result;
}

// ----------------------------------------------------------------------------
// Function: iap::PromotionLegacy::GetStartTime  (binary VA: 0x1505c00)
// Original: iap::PromotionLegacy::GetStartTime
// ----------------------------------------------------------------------------
int iap::PromotionLegacy::GetStartTime(iap::PromotionLegacy::Self *self)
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
// Function: iap::PromotionLegacy::GetEndTime  (binary VA: 0x1505c20)
// Original: iap::PromotionLegacy::GetEndTime
// ----------------------------------------------------------------------------
int iap::PromotionLegacy::GetEndTime(iap::PromotionLegacy::Self *self)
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
// Function: iap::PromotionLegacy::GetReduction  (binary VA: 0x1505c40)
// Original: iap::PromotionLegacy::GetReduction
// ----------------------------------------------------------------------------
int iap::PromotionLegacy::GetReduction(iap::PromotionLegacy::Self *self)
{
  int result;

  result = 0;
  if ( *((uint8_t *)self + 34) != 0 )
    return *((uint32_t *)self + 7);
  return result;
}

// ----------------------------------------------------------------------------
// Function: iap::PromotionLegacy::GetItemId  (binary VA: 0x1505c50)
// Original: iap::PromotionLegacy::GetItemId
// ----------------------------------------------------------------------------
int iap::PromotionLegacy::GetItemId(iap::PromotionLegacy::Self *self, unsigned int a2)
{
  int v2;
  int result;

  v2 = *((uint32_t *)self + 9);
  result = 0;
  if ( a2 < ((int32_t)(*((uint32_t *)self + 10) - v2)) >> 2 )
    return *(uint32_t *)(v2 + 4 * a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: iap::PromotionLegacy::GetItemCount  (binary VA: 0x1505c70)
// Original: iap::PromotionLegacy::GetItemCount
// ----------------------------------------------------------------------------
int iap::PromotionLegacy::GetItemCount(iap::PromotionLegacy::Self *self)
{
  return ((int32_t)(*((uint32_t *)self + 10) - *((uint32_t *)self + 9))) >> 2;
}

// ----------------------------------------------------------------------------
// Function: iap::PromotionLegacy::GetDescription  (binary VA: 0x1505c80)
// Original: iap::PromotionLegacy::GetDescription
// ----------------------------------------------------------------------------
int iap::PromotionLegacy::GetDescription(iap::PromotionLegacy::Self *self, char *a2)
{
  int result;
  char *v3;
  size_t v4;
  size_t v5;
  size_t v6;
  int v7;
  int v8;
  size_t v9;
  size_t v10;
  int v11;
  size_t v12;
  char *v13;
  char *v14;
  char *v15;
  uint16_t v16[15];

  result = 0;
  if ( a2 == nullptr )
    return result;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v16[1]), a2, (int)(uintptr_t)(v16));
  v3 = *((char **)self + 14);
  v13 = (char *)self + 52;
  if ( v3 != nullptr )
  {
    v15 = *(char **)&v16[1];
    v14 = (char *)self + 52;
    v4 = *(uint32_t *)(*(uint32_t *)&v16[1] - 12);
    do
    {
      while ( 1 )
      {
        v5 = v4;
        v6 = *(uint32_t *)(*((uint32_t *)v3 + 4) - 12);
        v12 = v4;
        if ( v6 <= v4 )
          v5 = *(uint32_t *)(*((uint32_t *)v3 + 4) - 12);
        v7 = memcmp(*((const void **)v3 + 4), v15, v5);
        v4 = v12;
        v8 = v6 - v12;
        if ( v7 != 0 )
          v8 = v7;
        if ( v8 < 0 )
          break;
        v14 = v3;
        v3 = *((char **)v3 + 2);
        if ( v3 == nullptr )
          goto LABEL_11;
      }
      v3 = *((char **)v3 + 3);
    }
    while ( v3 != nullptr );
LABEL_11:
    if ( v13 != v14 )
    {
      v9 = v12;
      v10 = *(uint32_t *)(*((uint32_t *)v14 + 4) - 12);
      if ( v10 <= v12 )
        v9 = *(uint32_t *)(*((uint32_t *)v14 + 4) - 12);
      v11 = memcmp(v15, *((const void **)v14 + 4), v9);
      if ( v11 == 0 )
        v11 = v12 - v10;
      if ( v11 >= 0 )
        goto LABEL_17;
    }
  }
  else
  {
    v15 = *(char **)&v16[1];
  }
  v14 = (char *)self + 52;
LABEL_17:
  if ( v15 - 12 != (char *)dword_213B808 && __sync_fetch_and_add((volatile int32_t *)v15 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v15 - 12);
  if ( v13 == v14 )
    return 0;
  else
    return *((uint32_t *)v14 + 5);
}

// ----------------------------------------------------------------------------
// Function: iap::PromotionLegacy::Print  (binary VA: 0x1505dd0)
// Original: iap::PromotionLegacy::Print
// ----------------------------------------------------------------------------
iap::PromotionLegacy::Self * iap::PromotionLegacy::Print(iap::PromotionLegacy::Self *self)
{
  iap::PromotionLegacy::Self *result;

  for ( result = *((iap::PromotionLegacy::Self **)self + 15);
        result != (iap::PromotionLegacy::Self *)((char *)self + 52);
        result = (iap::PromotionLegacy::Self *)sub_19048E0(result) )
  {
    ;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: iap::PromotionLegacy::Destroy  (binary VA: 0x1505f30)
// Original: iap::PromotionLegacy::~PromotionLegacy
// ----------------------------------------------------------------------------
void iap::PromotionLegacy::Destroy(iap::PromotionLegacy::Self *self)
{
  uint32_t *v1;
  uint32_t *v2;
  uint32_t *v3;
  int v4;
  int v5;

  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_2096100);
  g4_std::Rb_tree_string_pair_string_const_b505e5::M_erase(
    (char *)self + 48,
    *((uint32_t *)self + 14));
  v1 = *((uint32_t **)self + 10);
  v2 = *((uint32_t **)self + 9);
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
    v2 = *((uint32_t **)self + 9);
  }
  if ( v2 != nullptr )
    opDelete(v2);
  v4 = *((uint32_t *)self + 5);
  if ( (uint32_t *)(v4 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v4 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v4 - 12));
  }
  v5 = *((uint32_t *)self + 3);
  if ( (uint32_t *)(v5 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v5 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v5 - 12));
  }
}

// ----------------------------------------------------------------------------
// Function: iap::PromotionLegacy::Destroy_ea1506030  (binary VA: 0x1506030)
// Original: iap::PromotionLegacy::~PromotionLegacy
// ----------------------------------------------------------------------------
void iap::PromotionLegacy::Destroy_ea1506030(iap::PromotionLegacy::Self *self)
{
  iap::PromotionLegacy::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: iap::PromotionLegacy::Clear  (binary VA: 0x1506070)
// Original: iap::PromotionLegacy::Clear
// ----------------------------------------------------------------------------
int iap::PromotionLegacy::Clear(iap::PromotionLegacy::Self *self)
{
  iap::PromotionLegacy::Self *v1;
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  uint32_t *v9;
  uint32_t *v10;
  int v11;
  bool v12;
  int v13;
  int i;
  int v16;
  uint32_t *v17;
  alignas(16) uint32_t *v18;
  char v19;
  alignas(16) uint32_t *v20;
  char v21;
  uint32_t *v22;
  uint32_t *v23;
  int v24;
  alignas(16) int v25;
  int v26;
  int v27;
  int *v28;
  int *v29;
  int v30;

  v1 = self;
  v19 = 0;
  *((uint32_t *)self + 1) = 0;
  *((uint8_t *)self + 10) = 0;
  v18 = &dword_213B814;
  g4_std::string::assign_str((char *)self + 12, &v18);
  v2 = v18;
  *((uint8_t *)self + 18) = 1;
  if ( v2 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v2 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v2 - 3);
  v21 = 0;
  v20 = &dword_213B814;
  g4_std::string::assign_str((char *)self + 20, &v20);
  v3 = v20;
  *((uint8_t *)self + 26) = 1;
  if ( v3 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v3 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v3 - 3);
  *((uint32_t *)self + 7) = 0;
  *((uint8_t *)self + 34) = 0;
  v22 = nullptr;
  v23 = nullptr;
  v24 = 0;
  if ( &v22 != (uint32_t **)((char *)self + 36) )
  {
    v4 = *((uint32_t **)self + 9);
    v17 = *((uint32_t **)self + 10);
    v5 = nullptr;
    v6 = nullptr;
    if ( v4 != v17 )
    {
      v7 = *((uint32_t **)self + 9);
      do
      {
        v8 = (uint32_t *)(*v7 - 12);
        if ( v8 != dword_213B808 && __sync_fetch_and_add((volatile int32_t *)(*v7 - 4), 0xFFFFFFFF) <= 0 )
          g4_std::string::Rep::M_destroy(v8);
        ++v7;
      }
      while ( v17 != v7 );
      v4 = *((uint32_t **)self + 9);
      v6 = v23;
      v5 = v22;
    }
    *((uint32_t *)self + 10) = (uint32_t)(uintptr_t)(v4);
    if ( v5 != v6 )
    {
      v9 = v6;
      do
      {
        v10 = (uint32_t *)(*v5 - 12);
        if ( v10 != dword_213B808 && __sync_fetch_and_add((volatile int32_t *)(*v5 - 4), 0xFFFFFFFF) <= 0 )
          g4_std::string::Rep::M_destroy(v10);
        ++v5;
      }
      while ( v5 != v9 );
      v1 = self;
      v5 = v22;
    }
    if ( v5 != nullptr )
      opDelete(v5);
  }
  v28 = &v26;
  v29 = &v26;
  v26 = 0;
  v27 = 0;
  v30 = 0;
  v16 = 0;
  if ( (int *)((char *)v1 + 48) != &v25 )
  {
    g4_std::Rb_tree_string_pair_string_const_b505e5::M_erase(
      (char *)v1 + 48,
      *((uint32_t *)v1 + 14));
    v11 = v27;
    v12 = v27 == 0;
    *((uint32_t *)v1 + 15) = (uint32_t)(uintptr_t)((char *)v1 + 52);
    *((uint32_t *)v1 + 14) = 0;
    *((uint32_t *)v1 + 16) = (uint32_t)(uintptr_t)((char *)v1 + 52);
    *((uint32_t *)v1 + 17) = 0;
    if ( !v12 )
    {
      v13 = (int)(uintptr_t)(g4_std::Rb_tree_string_pair_string_const_b505e5::M_copy(
              (char *)v1 + 48,
              v11,
              (char *)v1 + 52));
      *((uint32_t *)v1 + 14) = v13;
      for ( i = v13; *(uint32_t *)(i + 8) != 0; i = *(uint32_t *)(i + 8) )
        ;
      *((uint32_t *)v1 + 15) = i;
      while ( *(uint32_t *)(v13 + 12) != 0 )
        v13 = *(uint32_t *)(v13 + 12);
      *((uint32_t *)v1 + 16) = v13;
      *((uint32_t *)v1 + 17) = v30;
      v16 = v27;
    }
  }
  return ((g4_std::Rb_tree_string_pair_string_const_b505e5::M_erase(
           &v25,
           v16)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: iap::PromotionLegacy::read  (binary VA: 0x1506320)
// Original: iap::PromotionLegacy::read
// ----------------------------------------------------------------------------
int iap::PromotionLegacy::read(iap::PromotionLegacy::Self *self, const glwebtools::JsonReader::Self *a2)
{
  iap::PromotionLegacy::Self *v2;
  void *v3;
  void *v4;
  const glwebtools::Json::Value::Self *v5;
  void *v6;
  void *v7;
  void *v8;
  const glwebtools::Json::Value::Self *v9;
  void *v10;
  void *v11;
  void *v12;
  void *v13;
  void *v14;
  void *v15;
  const glwebtools::Json::Value::Self *v16;
  glwebtools::Self **v17;
  glwebtools::Self *v18;
  uint32_t *v19;
  glwebtools::Self *v20;
  void *v21;
  glwebtools::Self *v22;
  int v23;
  int v24;
  int v25;
  int v26;
  glwebtools::Self *v27;
  glwebtools::Json::Value::Self *v28;
  glwebtools::Self *v29;
  uint32_t *v30;
  void *v31;
  void *v32;
  void *v33;
  void *v34;
  const glwebtools::Json::Value::Self *v36;
  glwebtools::Json::Value::Self *v37;
  const glwebtools::Json::Value::Self *v38;
  const glwebtools::Json::Value::Self *v39;
  unsigned int v40;
  size_t v41;
  void *v42;
  int v43;
  char *v44;
  glwebtools::Json::Value::Self *v45;
  glwebtools::Json::Value::Self *v46;
  glwebtools::Json::Value::Self *v47;
  int v48;
  int v49;
  size_t v50;
  iap::PromotionLegacy::Self *v51;
  glwebtools::Self *v52;
  glwebtools::Self *v53;
  glwebtools::Self *v54;
  unsigned int v55;
  glwebtools::Self *v56;
  glwebtools::Self *v57;
  glwebtools::JsonReader::Self *v58;
  char *v59;
  char *v60;
  glwebtools::Self **v61;
  const glwebtools::JsonReader::Self *v62;
  glwebtools::Json::Value::Self *v63;
  int v64;
  char v65;
  int v66;
  int v67;
  alignas(4) int v68[4];
  int v69;
  alignas(4) char v70[4];
  unsigned int v71;
  int v72;
  int v73;
  glwebtools::Json::Value::Self *v74;
  int v75;
  char *v76;
  int v77;
  char *v78;
  int v79;
  glwebtools::Json::Value::Self *v80;
  int v81;
  char *v82;
  int v83;
  char *v84;
  int v85;
  char *v86;
  int v87;
  glwebtools::Self **v88;
  int v89;
  glwebtools::Json::Value::Self *v90;
  int v91;
  char *v92;
  int v93;
  glwebtools::Self **v94;
  int v95;
  glwebtools::Json::Value::Self *v96;
  alignas(4) uint8_t v97[8];
  alignas(4) uint8_t v98[8];
  alignas(8) int v99[4];
  alignas(8) uint8_t v100[16];
  alignas(8) uint8_t v101[16];
  alignas(8) uint32_t v102[10];

  v2 = self;
  v62 = a2;
  v45 = (glwebtools::Json::Value::Self *)((iap::PromotionLegacy::Self *)((char *)self + 4));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v73), "promo_id", (int)(uintptr_t)(&v65));
  v74 = v45;
  g4_std::string::construct_copy(&v79, &v73);
  v80 = v74;
  v64 = -2147483645;
  if ( (uint8_t)glwebtools::JsonReader::IsValid(v62) != 0
    && (uint8_t)glwebtools::JsonReader::isObject(v62) != 0 )
  {
    v64 = -2147483646;
    if ( glwebtools::Json::Value::isMember(v62, (char **)&v79) )
    {
      v36 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(v62, (const char **)&v79);
      glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v101, v36);
      v37 = v80;
      v64 = glwebtools::JsonReader::read((glwebtools::JsonReader::Self *)v101, &v71);
      if ( glwebtools::IsOperationSuccess((glwebtools::Self *)v64) )
      {
        v64 = 0;
        *(uint32_t *)v37 = v71;
        *((uint8_t *)v37 + 6) = 1;
      }
      glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v101);
    }
  }
  v3 = (void *)(v79 - 12);
  if ( (uint32_t *)(v79 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v79 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v3);
  }
  v4 = (void *)(v73 - 12);
  if ( (uint32_t *)(v73 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v73 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v4);
  }
  if ( v64 == 0 )
  {
    v64 = -2147483646;
    if ( *((uint8_t *)v2 + 10) == 0 )
      return v64;
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v75), "promo_start", (int)(uintptr_t)(&v66));
    v76 = (char *)v2 + 12;
    g4_std::string::construct_copy(&v81, &v75);
    v82 = v76;
    v64 = -2147483645;
    if ( (uint8_t)glwebtools::JsonReader::IsValid(v62) != 0
      && (uint8_t)glwebtools::JsonReader::isObject(v62) != 0 )
    {
      v64 = -2147483646;
      if ( glwebtools::Json::Value::isMember(v62, (char **)&v81) )
      {
        v5 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(v62, (const char **)&v81);
        glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v101, v5);
        v59 = v82;
        v99[0] = (int)(uintptr_t)(&dword_213B814);
        v64 = glwebtools::JsonReader::read((glwebtools::Json::Value::Self *)v101, (int)(uintptr_t)(v99));
        if ( glwebtools::IsOperationSuccess((glwebtools::Self *)v64) )
        {
          g4_std::string::assign_str(v59, v99);
          v64 = 0;
          v59[6] = 1;
        }
        v6 = (void *)(v99[0] - 12);
        if ( (uint32_t *)(v99[0] - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v99[0] - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v6);
        }
        glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v101);
      }
    }
    v7 = (void *)(v81 - 12);
    if ( (uint32_t *)(v81 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v81 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v7);
    }
    v8 = (void *)(v75 - 12);
    if ( (uint32_t *)(v75 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v75 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v8);
    }
    if ( v64 == 0 )
    {
      v64 = -2147483646;
      if ( *((uint8_t *)v2 + 18) == 0 || *(uint32_t *)(*((uint32_t *)v2 + 3) - 12) == 0 )
        return v64;
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v77), "promo_end", (int)(uintptr_t)(&v66) + 1);
      v78 = (char *)v2 + 20;
      g4_std::string::construct_copy(&v83, &v77);
      v84 = v78;
      v64 = -2147483645;
      if ( (uint8_t)glwebtools::JsonReader::IsValid(v62) != 0
        && (uint8_t)glwebtools::JsonReader::isObject(v62) != 0 )
      {
        v64 = -2147483646;
        if ( glwebtools::Json::Value::isMember(v62, (char **)&v83) )
        {
          v9 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(v62, (const char **)&v83);
          glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v101, v9);
          v60 = v84;
          v99[0] = (int)(uintptr_t)(&dword_213B814);
          v64 = glwebtools::JsonReader::read((glwebtools::Json::Value::Self *)v101, (int)(uintptr_t)(v99));
          if ( glwebtools::IsOperationSuccess((glwebtools::Self *)v64) )
          {
            g4_std::string::assign_str(v60, v99);
            v64 = 0;
            v60[6] = 1;
          }
          v10 = (void *)(v99[0] - 12);
          if ( (uint32_t *)(v99[0] - 12) != dword_213B808
            && __sync_fetch_and_add((volatile int32_t *)(v99[0] - 4), 0xFFFFFFFF) <= 0 )
          {
            g4_std::string::Rep::M_destroy(v10);
          }
          glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v101);
        }
      }
      v11 = (void *)(v83 - 12);
      if ( (uint32_t *)(v83 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v83 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v11);
      }
      v12 = (void *)(v77 - 12);
      if ( (uint32_t *)(v77 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v77 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v12);
      }
      if ( v64 == 0 )
      {
        v64 = -2147483646;
        if ( *((uint8_t *)v2 + 26) == 0 || *(uint32_t *)(*((uint32_t *)v2 + 5) - 12) == 0 )
          return v64;
        g4_std::string::construct_from_cstr((int)(uintptr_t)(&v85), "reduction_percentage", (int)(uintptr_t)(&v67));
        v86 = (char *)v2 + 28;
        g4_std::string::construct_copy(&v91, &v85);
        v92 = v86;
        v64 = -2147483645;
        if ( (uint8_t)glwebtools::JsonReader::IsValid(v62) != 0
          && (uint8_t)glwebtools::JsonReader::isObject(v62) != 0 )
        {
          v64 = -2147483646;
          if ( glwebtools::Json::Value::isMember(v62, (char **)&v91) )
          {
            v38 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(v62, (const char **)&v91);
            glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v101, v38);
            v44 = v92;
            v64 = glwebtools::JsonReader::read((glwebtools::JsonReader::Self *)v101, (int *)&v71);
            if ( glwebtools::IsOperationSuccess((glwebtools::Self *)v64) )
            {
              v64 = 0;
              *(uint32_t *)v44 = v71;
              v44[6] = 1;
            }
            glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v101);
          }
        }
        v13 = (void *)(v91 - 12);
        if ( (uint32_t *)(v91 - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v91 - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v13);
        }
        v14 = (void *)(v85 - 12);
        if ( (uint32_t *)(v85 - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v85 - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v14);
        }
        if ( v64 == 0 )
        {
          if ( *((uint8_t *)v2 + 34) == 0 )
            return -2147483646;
          glwebtools::JsonReader::opIndex((glwebtools::JsonReader::Self *)v99, v62, "promo_tags");
          glwebtools::JsonReader::ToString((glwebtools::JsonReader::Self *)v68, (glwebtools::JsonReader::Self *)v99);
          glwebtools::JsonReader::opIndex((glwebtools::JsonReader::Self *)v100, v62, "promo_tags");
          glwebtools::JsonReader::ToString((glwebtools::JsonReader::Self *)&v72, (glwebtools::JsonReader::Self *)v100);
          v58 = (glwebtools::JsonReader::Self *)(v72 - 12);
          if ( (uint32_t *)(v72 - 12) != dword_213B808
            && __sync_fetch_and_add((volatile int32_t *)(v72 - 4), 0xFFFFFFFF) <= 0 )
          {
            g4_std::string::Rep::M_destroy(v58);
          }
          glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v100);
          v15 = (void *)(v68[0] - 12);
          if ( (uint32_t *)(v68[0] - 12) != dword_213B808
            && __sync_fetch_and_add((volatile int32_t *)(v68[0] - 4), 0xFFFFFFFF) <= 0 )
          {
            g4_std::string::Rep::M_destroy(v15);
          }
          if ( (uint8_t)glwebtools::JsonReader::IsValid((glwebtools::JsonReader::Self *)v99) != 0 )
          {
            g4_std::string::construct_from_cstr((int)(uintptr_t)(&v87), "items_list", (int)(uintptr_t)(&v67) + 1);
            v88 = (glwebtools::Self **)((char *)v2 + 36);
            g4_std::string::construct_copy(&v93, &v87);
            v94 = v88;
            if ( (uint8_t)glwebtools::JsonReader::IsValid(v62) != 0
              && (uint8_t)glwebtools::JsonReader::isObject(v62) != 0 )
            {
              if ( glwebtools::Json::Value::isMember(v62, (char **)&v93) )
              {
                v16 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(v62, (const char **)&v93);
                glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v101, v16);
                v17 = v94;
                v61 = v94;
                v18 = *v94;
                v52 = *v94;
                v53 = v94[1];
                if ( *v94 != v53 )
                {
                  do
                  {
                    v19 = (uint32_t *)(*(uint32_t *)v18 - 12);
                    if ( v19 != dword_213B808
                      && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)v18 - 4), 0xFFFFFFFF) <= 0 )
                    {
                      v47 = (glwebtools::Json::Value::Self *)(v18);
                      g4_std::string::Rep::M_destroy(v19);
                      v18 = (glwebtools::Self *)(v47);
                    }
                    v18 = (glwebtools::Self *)((char *)v18 + 4);
                  }
                  while ( v53 != v18 );
                  v18 = v52;
                  v17 = v61;
                }
                v17[1] = v18;
                glwebtools::JsonReader::begin((glwebtools::JsonReader::Self *)v97, (const glwebtools::JsonReader::Self *)v101);
                v51 = v2;
                while ( 1 )
                {
                  glwebtools::JsonReader::end((glwebtools::JsonReader::Self *)v98, (const glwebtools::JsonReader::Self *)v101);
                  if ( (uint8_t)glwebtools::JsonReader::Iterator::opNe(
                                          (glwebtools::JsonReader::Iterator::Self *)v97,
                                          (const glwebtools::JsonReader::Iterator::Self *)v98) == 0 )
                  {
                    v2 = v51;
                    goto LABEL_78;
                  }
                  v69 = (int)(uintptr_t)(&dword_213B814);
                  glwebtools::JsonReader::Iterator::opMul(
                    (glwebtools::JsonReader::Iterator::Self *)v102,
                    (glwebtools::Json::ValueIteratorBase::Self *)v97);
                  v54 = (glwebtools::Self *)glwebtools::JsonReader::read((glwebtools::Json::Value::Self *)v102, (int)(uintptr_t)(&v69));
                  glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v102);
                  if ( !glwebtools::IsOperationSuccess(v54) )
                    break;
                  v22 = v61[1];
                  if ( v22 == v61[2] )
                  {
                    v23 = (v22 - *v61) >> 2;
                    v50 = 4;
                    v55 = v23;
                    if ( v23 != 0 && (v40 = 2 * v23, v50 = 0xFFFFFFFC, v55 <= v40) )
                    {
                      v41 = 8 * v55;
                      if ( v40 > 0x3FFFFFFF )
                        v41 = 0xFFFFFFFC;
                      v50 = v41;
                      v24 = opNew(v41);
                    }
                    else
                    {
                      v24 = opNew(v50);
                    }
                    v49 = v24;
                    v48 = v24 + 4;
                    v25 = v24 + 4 * v55;
                    if ( v25 != 0 )
                      g4_std::string::construct_copy(v25, &v69);
                    if ( v22 != *v61 )
                    {
                      v56 = v22;
                      v26 = v49;
                      v27 = *v61;
                      do
                      {
                        if ( v26 != 0 )
                        {
                          v43 = v26;
                          g4_std::string::construct_copy(v26, v27);
                          v26 = v43;
                        }
                        v27 = (glwebtools::Self *)((char *)v27 + 4);
                        v26 += 4;
                      }
                      while ( v56 != v27 );
                      v22 = v56;
                      v48 = v26 + 4;
                    }
                    v57 = v61[1];
                    if ( v22 != v57 )
                    {
                      v28 = (glwebtools::Json::Value::Self *)v48;
                      do
                      {
                        if ( v28 != nullptr )
                        {
                          v46 = v28;
                          g4_std::string::construct_copy(v28, v22);
                          v28 = v46;
                        }
                        v22 = (glwebtools::Self *)((char *)v22 + 4);
                        v28 = (glwebtools::Json::Value::Self *)((char *)v28 + 4);
                      }
                      while ( v57 != v22 );
                      v48 = (int)(uintptr_t)(v28);
                      v57 = v61[1];
                    }
                    v29 = *v61;
                    if ( v57 != *v61 )
                    {
                      do
                      {
                        v30 = (uint32_t *)(*(uint32_t *)v29 - 12);
                        if ( v30 != dword_213B808
                          && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)v29 - 4), 0xFFFFFFFF) <= 0 )
                        {
                          g4_std::string::Rep::M_destroy(v30);
                        }
                        v29 = (glwebtools::Self *)((char *)v29 + 4);
                      }
                      while ( v57 != v29 );
                      v29 = *v61;
                    }
                    if ( v29 != nullptr )
                      opDelete(v29);
                    *v61 = (glwebtools::Self *)v49;
                    v61[1] = (glwebtools::Self *)v48;
                    v61[2] = (glwebtools::Self *)(v50 + v49);
                  }
                  else
                  {
                    v20 = nullptr;
                    if ( v22 != nullptr )
                    {
                      g4_std::string::construct_copy(v22, &v69);
                      v20 = v61[1];
                    }
                    v61[1] = (glwebtools::Self *)((char *)v20 + 4);
                  }
                  v21 = (void *)(v69 - 12);
                  if ( (uint32_t *)(v69 - 12) != dword_213B808
                    && __sync_fetch_and_add((volatile int32_t *)(v69 - 4), 0xFFFFFFFF) <= 0 )
                  {
                    g4_std::string::Rep::M_destroy(v21);
                  }
                  glwebtools::JsonReader::Iterator::opInc((glwebtools::JsonReader::Iterator::Self *)v97);
                }
                v2 = v51;
                v42 = (void *)(v69 - 12);
                if ( (uint32_t *)(v69 - 12) == dword_213B808 )
                {
                  v64 = (int)(uintptr_t)(v54);
                }
                else
                {
                  v64 = (int)(uintptr_t)(v54);
                  if ( __sync_fetch_and_add((volatile int32_t *)(v69 - 4), 0xFFFFFFFF) <= 0 )
                    g4_std::string::Rep::M_destroy(v42);
                }
LABEL_78:
                glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v101);
              }
              else
              {
                v64 = -2147483646;
              }
            }
            else
            {
              v64 = -2147483645;
            }
            v31 = (void *)(v93 - 12);
            if ( (uint32_t *)(v93 - 12) != dword_213B808
              && __sync_fetch_and_add((volatile int32_t *)(v93 - 4), 0xFFFFFFFF) <= 0 )
            {
              g4_std::string::Rep::M_destroy(v31);
            }
            v32 = (void *)(v87 - 12);
            if ( (uint32_t *)(v87 - 12) != dword_213B808
              && __sync_fetch_and_add((volatile int32_t *)(v87 - 4), 0xFFFFFFFF) <= 0 )
            {
              g4_std::string::Rep::M_destroy(v32);
            }
            if ( v64 != 0 )
              goto LABEL_100;
          }
          g4_std::Rb_tree_string_pair_string_const_b505e5::M_erase(
            (char *)v2 + 48,
            *((uint32_t *)v2 + 14));
          *((uint32_t *)v2 + 14) = 0;
          *((uint32_t *)v2 + 17) = 0;
          *((uint32_t *)v2 + 15) = (uint32_t)(uintptr_t)((char *)v2 + 52);
          *((uint32_t *)v2 + 16) = (uint32_t)(uintptr_t)((char *)v2 + 52);
          iap::PairedStringMapReader::Construct(v70, (char *)v2 + 48);
          g4_std::string::construct_from_cstr((int)(uintptr_t)(&v89), "promo_descriptions", (int)(uintptr_t)(&v67) + 2);
          v90 = (glwebtools::Json::Value::Self *)v70;
          g4_std::string::construct_copy(&v95, &v89);
          v96 = v90;
          v64 = -2147483645;
          if ( (uint8_t)glwebtools::JsonReader::IsValid(v62) != 0
            && (uint8_t)glwebtools::JsonReader::isObject(v62) != 0 )
          {
            v64 = -2147483646;
            if ( glwebtools::Json::Value::isMember(v62, (char **)&v95) )
            {
              v39 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(v62, (const char **)&v95);
              glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v101, v39);
              v63 = v96;
              v64 = -2147483645;
              if ( (uint8_t)glwebtools::JsonReader::IsValid((glwebtools::JsonReader::Self *)v101) != 0 )
                v64 = iap::PairedStringMapReader::read(v63, (const glwebtools::JsonReader::Self *)v101);
              glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v101);
            }
          }
          v33 = (void *)(v95 - 12);
          if ( (uint32_t *)(v95 - 12) != dword_213B808
            && __sync_fetch_and_add((volatile int32_t *)(v95 - 4), 0xFFFFFFFF) <= 0 )
          {
            g4_std::string::Rep::M_destroy(v33);
          }
          v34 = (void *)(v89 - 12);
          if ( (uint32_t *)(v89 - 12) != dword_213B808
            && __sync_fetch_and_add((volatile int32_t *)(v89 - 4), 0xFFFFFFFF) <= 0 )
          {
            g4_std::string::Rep::M_destroy(v34);
          }
          if ( v64 != 0 )
LABEL_100:
            iap::PromotionLegacy::Clear(v2);
          glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v99);
          return v64;
        }
      }
    }
  }
  iap::PromotionLegacy::Clear(v2);
  return v64;
}


