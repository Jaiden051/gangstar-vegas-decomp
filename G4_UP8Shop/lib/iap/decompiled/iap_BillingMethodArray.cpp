#include "Core/Utils/DecompTypes.h"
#include "iap/IapLegacyDecls.h"
#include "iap_BillingMethodArray.h"

// ----------------------------------------------------------------------------
// Function: iap::BillingMethodArray::Destroy  (binary VA: 0x14fd0c0)
// Original: iap::BillingMethodArray::~BillingMethodArray
// ----------------------------------------------------------------------------
void iap::BillingMethodArray::Destroy(iap::BillingMethodArray::Self *self)
{
  uint32_t *v1;
  uint32_t *v2;
  int v3;
  uint32_t *v4;

  v1 = *((uint32_t **)self + 2);
  v2 = *((uint32_t **)self + 1);
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_2096068);
  if ( v1 != v2 )
  {
    do
    {
      v3 = *v2;
      v4 = v2;
      v2 += 27;
      (*(void (**)(uint32_t *))(v3 + 16))(v4);
    }
    while ( v1 != v2 );
    v2 = *((uint32_t **)self + 1);
  }
  if ( v2 != nullptr )
    sub_4EBEE0((int)(uintptr_t)(v2));
}

// ----------------------------------------------------------------------------
// Function: iap::BillingMethodArray::Destroy_ea14fd120  (binary VA: 0x14fd120)
// Original: iap::BillingMethodArray::~BillingMethodArray
// ----------------------------------------------------------------------------
void iap::BillingMethodArray::Destroy_ea14fd120(iap::BillingMethodArray::Self *self)
{
  iap::BillingMethodArray::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: iap::BillingMethodArray::write  (binary VA: 0x14fd160)
// Original: iap::BillingMethodArray::write
// ----------------------------------------------------------------------------
int iap::BillingMethodArray::write(iap::BillingMethodArray::Self *self, glwebtools::JsonWriter::Self *a2)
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
  for ( i = *((uint32_t *)self + 2); i != v2; v2 += 108 )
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
// Function: iap::BillingMethodArray::read  (binary VA: 0x14fd2c0)
// Original: iap::BillingMethodArray::read
// ----------------------------------------------------------------------------
glwebtools::Self * iap::BillingMethodArray::read(void *a1_ptr, const void *a2_ptr)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int a2 = (int)(uintptr_t)a2_ptr;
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
      v3 = (glwebtools::Self *)((char *)v3 + 108);
      (*(void (**)(glwebtools::Self *))(v4 + 16))(v7);
    }
    while ( v2 != v3 );
  }
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(v8);
  glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v9);
  v5 = (glwebtools::Self *)glwebtools::JsonReader::parse((glwebtools::Json::Value::Self *)v9, (const void *)(uintptr_t)a2);
  if ( glwebtools::IsOperationSuccess(v5) )
    v5 = (glwebtools::Self *)(**(int (***)(int, uint8_t *))a1)(a1, v9);
  glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v9);
  return v5;
}

// ----------------------------------------------------------------------------
// Function: iap::BillingMethodArray::Size  (binary VA: 0x14ffc30)
// Original: iap::BillingMethodArray::Size
// ----------------------------------------------------------------------------
int iap::BillingMethodArray::Size(iap::BillingMethodArray::Self *self)
{
  return 1749801491 * (((int32_t)(*((uint32_t *)self + 2) - *((uint32_t *)self + 1))) >> 2);
}

// ----------------------------------------------------------------------------
// Function: iap::BillingMethodArray::GetBillingMethod  (binary VA: 0x14ffc50)
// Original: iap::BillingMethodArray::GetBillingMethod
// ----------------------------------------------------------------------------
int iap::BillingMethodArray::GetBillingMethod(iap::BillingMethodArray::Self *self, unsigned int a2)
{
  int result;
  int v3;

  result = 0;
  v3 = *((uint32_t *)self + 1);
  if ( a2 < 1749801491 * (((int32_t)(*((uint32_t *)self + 2) - v3)) >> 2) )
    return v3 + 108 * a2;
  return result;
}

// ----------------------------------------------------------------------------
// Function: iap::BillingMethodArray::GetBillingMethod  (binary VA: 0x14ffc80)
// Original: iap::BillingMethodArray::GetBillingMethod
// ----------------------------------------------------------------------------
int iap::BillingMethodArray::GetBillingMethod(iap::BillingMethodArray::Self *self, char *s2, char *a3)
{
  int v3;
  int result;
  int v5;
  int v6;
  const char *s1;
  const char *Name;

  if ( a3 == nullptr )
    return 0;
  v3 = *((uint32_t *)self + 1);
  result = 0;
  if ( 1749801491 * (((int32_t)(*((uint32_t *)self + 2) - v3)) >> 2) != 0 )
  {
    v5 = 0;
    while ( 1 )
    {
      v6 = 108 * v5;
      s1 = (const char *)iap::BillingMethod::GetType((iap::BillingMethod::Self *)(108 * v5 + v3));
      if ( strcmp(s1, s2) == 0 )
      {
        Name = (const char *)iap::BillingMethod::GetName((iap::BillingMethod::Self *)(v6 + *((uint32_t *)self + 1)));
        if ( strcmp(Name, a3) == 0 )
          break;
      }
      v3 = *((uint32_t *)self + 1);
      if ( ++v5 >= (unsigned int)(1749801491 * (((int32_t)(*((uint32_t *)self + 2) - v3)) >> 2)) )
        return 0;
    }
    return v6 + *((uint32_t *)self + 1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: iap::BillingMethodArray::opIndex  (binary VA: 0x14ffd40)
// Original: iap::BillingMethodArray::operator[]
// ----------------------------------------------------------------------------
int iap::BillingMethodArray::opIndex(iap::BillingMethodArray::Self *self, unsigned int a2)
{
  return iap::BillingMethodArray::GetBillingMethod(self, a2);
}

// ----------------------------------------------------------------------------
// Function: iap::BillingMethodArray::Clear  (binary VA: 0x14ffd70)
// Original: iap::BillingMethodArray::Clear
// ----------------------------------------------------------------------------
uint32_t * iap::BillingMethodArray::Clear(iap::BillingMethodArray::Self *self)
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
      v2 += 27;
      (*(void (**)(uint32_t *))(v3 + 16))(v5);
    }
    while ( v1 != v2 );
  }
  *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(v6);
  return v6;
}

// ----------------------------------------------------------------------------
// Function: iap::BillingMethodArray::read  (binary VA: 0x14fffb0)
// Original: iap::BillingMethodArray::read
// ----------------------------------------------------------------------------
int iap::BillingMethodArray::read(long double a1, iap::BillingMethodArray::Self *self, const glwebtools::JsonReader::Self *a3)
{
  uint32_t *v3;
  uint32_t *v4;
  int v5;
  unsigned int v6;
  int v7;
  glwebtools::Self *v8;
  int v9;
  int v10;
  char v11;
  char v12;
  char v13;
  char v14;
  char v15;
  int v16;
  bool v17;
  int v18;
  int j;
  int v21;
  int v22;
  int v23;
  int v24;
  int i;
  uint32_t *v26;
  uint32_t *v27;
  int v28;
  uint32_t *v29;
  uint32_t *v30;
  int v31;
  int v32;
  int v33;
  int v34;
  int v35;
  int v36;
  int v37;
  int v38;
  int v39;
  int v40;
  int v41;
  int v42;
  int v43;
  size_t v44;
  int v45;
  const glwebtools::JsonReader::Self *v46;
  iap::BillingMethodArray::Self *v47;
  int v48;
  int v49;
  int v50;
  int v51;
  uint32_t *v52;
  int v53;
  alignas(8) char v54[16];
  alignas(4) int v55[2];
  alignas(4) uint8_t v56[8];
  alignas(8) int v57[4];
  struct alignas(4) BillingMethodStorage {
    uint32_t (**v58)(iap::BillingMethod::Self *, const glwebtools::JsonReader::Self *);
    uint32_t *v59;
    uint16_t pad_08;
    char v60;
    uint8_t pad_0b;
    uint32_t *v61;
    uint16_t pad_10;
    char v62;
    uint8_t pad_13;
    uint32_t *v63;
    uint16_t pad_18;
    char v64;
    uint8_t pad_1b;
    uint32_t *v65;
    uint16_t pad_20;
    char v66;
    uint8_t pad_23;
    int64_t v67 __attribute__((packed, aligned(4)));
    uint16_t pad_2c;
    char v68;
    uint8_t pad_2f;
    uint32_t *v69;
    uint16_t pad_34;
    char v70;
    uint8_t pad_37;
    int64_t v71 __attribute__((packed, aligned(4)));
    uint16_t pad_40;
    char v72;
    uint8_t pad_43;
    uint32_t *v73;
    uint16_t pad_48;
    char v74;
    uint8_t pad_4b;
    uint32_t *v75;
    uint32_t *v76;
    uint32_t pad_54;
    int v77;
    int v78;
    int *v79;
    int *v80;
    int v81;
  };
  static_assert(sizeof(BillingMethodStorage) == 108, "iap::BillingMethod must be 108 bytes");
  static_assert(offsetof(BillingMethodStorage, v60) == 10, "v60 offset");
  static_assert(offsetof(BillingMethodStorage, v67) == 36, "v67 offset");
  static_assert(offsetof(BillingMethodStorage, v68) == 46, "v68 offset");
  static_assert(offsetof(BillingMethodStorage, v69) == 48, "v69 offset");
  static_assert(offsetof(BillingMethodStorage, v71) == 56, "v71 offset");
  static_assert(offsetof(BillingMethodStorage, v72) == 66, "v72 offset");
  static_assert(offsetof(BillingMethodStorage, v73) == 68, "v73 offset");
  static_assert(offsetof(BillingMethodStorage, v75) == 76, "v75 offset");
  static_assert(offsetof(BillingMethodStorage, v77) == 88, "v77 offset");
  static_assert(offsetof(BillingMethodStorage, v81) == 104, "v81 offset");
  BillingMethodStorage bmStorage;
  auto &v58 = bmStorage.v58;
  auto &v59 = bmStorage.v59;
  auto &v60 = bmStorage.v60;
  auto &v61 = bmStorage.v61;
  auto &v62 = bmStorage.v62;
  auto &v63 = bmStorage.v63;
  auto &v64 = bmStorage.v64;
  auto &v65 = bmStorage.v65;
  auto &v66 = bmStorage.v66;
  auto &v68 = bmStorage.v68;
  auto &v69 = bmStorage.v69;
  auto &v70 = bmStorage.v70;
  auto &v72 = bmStorage.v72;
  auto &v73 = bmStorage.v73;
  auto &v74 = bmStorage.v74;
  auto &v75 = bmStorage.v75;
  auto &v76 = bmStorage.v76;
  auto &v77 = bmStorage.v77;
  auto &v78 = bmStorage.v78;
  auto &v79 = bmStorage.v79;
  auto &v80 = bmStorage.v80;
  auto &v81 = bmStorage.v81;

  v47 = self;
  v46 = a3;
  v3 = *((uint32_t **)self + 2);
  v52 = *((uint32_t **)self + 1);
  if ( v52 != v3 )
  {
    v4 = *((uint32_t **)self + 1);
    do
    {
      v5 = *v4;
      v29 = v4;
      v4 += 27;
      (*(void (**)(uint32_t *))(v5 + 16))(v29);
    }
    while ( v3 != v4 );
  }
  *((uint32_t *)v47 + 2) = (uint32_t)(uintptr_t)(v52);
  if ( (uint8_t)glwebtools::JsonReader::isArray(v46) == 0 )
    return -2147483646;
  v6 = glwebtools::JsonReader::size(v46);
  if ( v6 > 0x25ED097 )
    sub_1900180("vector::reserve");
  v7 = *((uint32_t *)v47 + 1);
  if ( v6 > 1749801491 * ((*((uint32_t *)v47 + 3) - v7) >> 2) )
  {
    v44 = 0;
    v45 = *((uint32_t *)v47 + 2);
    v49 = 0;
    v43 = 1749801491 * ((v45 - v7) >> 2);
    if ( v6 != 0 )
    {
      v44 = 108 * v6;
      v49 = sub_4EBE70(108 * v6, 4, (int)(uintptr_t)(&unk_1B15112), (int)(uintptr_t)(&unk_1B15112), 0);
    }
    if ( v7 != v45 )
    {
      v53 = v7;
      v21 = v49;
      do
      {
        if ( v21 != 0 )
        {
          v51 = v21 - v49;
          *(uint32_t *)v21 = ((uint32_t)(uintptr_t)&off_2096048);
          *(uint32_t *)(v21 + 4) = (uint32_t)(uintptr_t)(&dword_213B814);
          g4_std::string::assign_str(v21 + 4, v53 + 4);
          v48 = v53 - v7;
          *(uint8_t *)(v51 + v49 + 4 + 6) = *(uint8_t *)(v53 + 10);
          *(uint32_t *)(v21 + 12) = (uint32_t)(uintptr_t)(&dword_213B814);
          g4_std::string::assign_str(v21 + 12, v53 + 12);
          *(uint8_t *)(v51 + v49 + 12 + 6) = *(uint8_t *)(v53 + 18);
          *(uint32_t *)(v21 + 20) = (uint32_t)(uintptr_t)(&dword_213B814);
          g4_std::string::assign_str(v21 + 20, v53 + 20);
          *(uint8_t *)(v51 + v49 + 20 + 6) = *(uint8_t *)(v53 + 26);
          *(uint32_t *)(v21 + 28) = (uint32_t)(uintptr_t)(&dword_213B814);
          g4_std::string::assign_str(v21 + 28, v53 + 28);
          *(uint8_t *)(v51 + v49 + 28 + 6) = *(uint8_t *)(v53 + 34);
          *(uint64_t *)(v21 + 36) = *(uint64_t *)(v53 + 36);
          *(uint8_t *)(v49 + v51 + 46) = *(uint8_t *)(v53 + 46);
          *(uint32_t *)(v21 + 48) = (uint32_t)(uintptr_t)(&dword_213B814);
          g4_std::string::assign_str(v21 + 48, v53 + 48);
          *(uint8_t *)(v51 + v49 + 48 + 6) = *(uint8_t *)(v53 + 54);
          *(uint64_t *)(v21 + 56) = *(uint64_t *)(v53 + 56);
          *(uint8_t *)(v49 + v51 + 66) = *(uint8_t *)(v53 + 66);
          *(uint32_t *)(v21 + 68) = (uint32_t)(uintptr_t)(&dword_213B814);
          g4_std::string::assign_str(v21 + 68, v53 + 68);
          *(uint8_t *)(v51 + v49 + 68 + 6) = *(uint8_t *)(v53 + 74);
          g4_std::string::construct_copy(v21 + 76, v53 + 76);
          g4_std::string::construct_copy(v21 + 80, v53 + 80);
          v40 = v21 + 84;
          v50 = v49 + 84;
          v22 = v49 + 84;
          *(uint32_t *)(v51 + v50 + 4) = 0;
          *(uint32_t *)(v51 + v50 + 8) = 0;
          *(uint32_t *)(v51 + v50 + 20) = 0;
          *(uint32_t *)(v51 + v22 + 12) = v21 + 88;
          *(uint32_t *)(v51 + v22 + 16) = v21 + 88;
          v23 = *(uint32_t *)(v53 + 92);
          if ( v23 != 0 )
          {
            v24 = (int)(uintptr_t)(g4_std::Rb_tree_glwebtools_CustomAttribu_b8c94c::M_copy(
                    v40,
                    v23,
                    v21 + 88));
            *(uint32_t *)(v21 + 92) = v24;
            for ( i = v24; *(uint32_t *)(i + 8) != 0; i = *(uint32_t *)(i + 8) )
              ;
            *(uint32_t *)(v21 + 96) = i;
            while ( *(uint32_t *)(v24 + 12) != 0 )
              v24 = *(uint32_t *)(v24 + 12);
            *(uint32_t *)(v21 + 100) = v24;
            *(uint32_t *)(v51 + v50 + 20) = *(uint32_t *)(v53 + 104);
          }
        }
        v53 += 108;
        v21 += 108;
      }
      while ( v45 != v53 );
    }
    v26 = *((uint32_t **)v47 + 2);
    v27 = *((uint32_t **)v47 + 1);
    if ( v26 != v27 )
    {
      do
      {
        v28 = *v27;
        v30 = v27;
        v27 += 27;
        (*(void (**)(uint32_t *))(v28 + 16))(v30);
      }
      while ( v26 != v27 );
      v27 = *((uint32_t **)v47 + 1);
    }
    if ( v27 != nullptr )
      sub_4EBEE0((int)(uintptr_t)(v27));
    *((uint32_t *)v47 + 1) = v49;
    *((uint32_t *)v47 + 2) = v49 + 108 * v43;
    *((uint32_t *)v47 + 3) = v44 + v49;
  }
  glwebtools::JsonReader::begin((glwebtools::JsonReader::Self *)v55, v46);
  while ( 1 )
  {
    glwebtools::JsonReader::end((glwebtools::JsonReader::Self *)v56, v46);
    if ( (uint8_t)glwebtools::JsonReader::Iterator::opNe(
                            (glwebtools::JsonReader::Iterator::Self *)v55,
                            (const glwebtools::JsonReader::Iterator::Self *)v56) == 0 )
      break;
    v60 = 0;
    v62 = 0;
    v64 = 0;
    v66 = 0;
    v68 = 0;
    v58 = (uint32_t (**)(iap::BillingMethod::Self *, const glwebtools::JsonReader::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_2096048));
    v41 = (int)((uint32_t)(uintptr_t)&off_2096048);
    v79 = &v77;
    v80 = &v77;
    v59 = &dword_213B814;
    v61 = &dword_213B814;
    v63 = &dword_213B814;
    v65 = &dword_213B814;
    v69 = &dword_213B814;
    v70 = 0;
    v72 = 0;
    v73 = &dword_213B814;
    v74 = 0;
    v75 = &dword_213B814;
    v76 = &dword_213B814;
    v77 = 0;
    v78 = 0;
    v81 = 0;
    glwebtools::JsonReader::Iterator::opMul(
      (glwebtools::JsonReader::Iterator::Self *)v57,
      (glwebtools::Json::ValueIteratorBase::Self *)v55);
    v8 = (glwebtools::Self *)iap::BillingMethod::read(
                         a1,
                         (iap::BillingMethod::Self *)&v58,
                         (const glwebtools::JsonReader::Self *)v57,
                         v31,
                         v32,
                         v33,
                         v34,
                         v35,
                         v36,
                         v37,
                         v38,
                         v39,
                         v40,
                         (int)((uint32_t)(uintptr_t)&off_2096048),
                         v42,
                         v43,
                         v44,
                         v45,
                         (int)(uintptr_t)(v46),
                         (int)(uintptr_t)(v47),
                         v48,
                         v49);
    LOBYTE(v42) = glwebtools::IsOperationSuccess(v8);
    glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v57);
    if ( (uint8_t)v42 != 0 )
    {
      v9 = *((uint32_t *)v47 + 2);
      if ( v9 == *((uint32_t *)v47 + 3) )
      {
        g4_std::vector_iap_BillingMethod_glwebt_16743f::M_insert_aux(
          (char *)v47 + 4,
          *((uint32_t *)v47 + 2),
          &v58);
      }
      else
      {
        v10 = 0;
        if ( v9 != 0 )
        {
          *(uint32_t *)v9 = v41;
          *(uint32_t *)(v9 + 4) = (uint32_t)(uintptr_t)(&dword_213B814);
          g4_std::string::assign_str(v9 + 4, &v59);
          v11 = v60;
          *(uint32_t *)(v9 + 12) = (uint32_t)(uintptr_t)(&dword_213B814);
          *(uint8_t *)(v9 + 10) = v11;
          g4_std::string::assign_str(v9 + 12, &v61);
          v12 = v62;
          *(uint32_t *)(v9 + 20) = (uint32_t)(uintptr_t)(&dword_213B814);
          *(uint8_t *)(v9 + 18) = v12;
          g4_std::string::assign_str(v9 + 20, &v63);
          v13 = v64;
          *(uint32_t *)(v9 + 28) = (uint32_t)(uintptr_t)(&dword_213B814);
          *(uint8_t *)(v9 + 26) = v13;
          g4_std::string::assign_str(v9 + 28, &v65);
          v14 = v66;
          *(uint32_t *)(v9 + 48) = (uint32_t)(uintptr_t)(&dword_213B814);
          *(uint8_t *)(v9 + 34) = v14;
          memcpy((void *)(v9 + 36), &bmStorage.v67, 8);
          *(uint8_t *)(v9 + 46) = v68;
          g4_std::string::assign_str(v9 + 48, &v69);
          v15 = v70;
          *(uint32_t *)(v9 + 68) = (uint32_t)(uintptr_t)(&dword_213B814);
          *(uint8_t *)(v9 + 54) = v15;
          memcpy((void *)(v9 + 56), &bmStorage.v71, 8);
          *(uint8_t *)(v9 + 66) = v72;
          g4_std::string::assign_str(v9 + 68, &v73);
          *(uint8_t *)(v9 + 74) = v74;
          g4_std::string::construct_copy(v9 + 76, &v75);
          g4_std::string::construct_copy(v9 + 80, &v76);
          *(uint32_t *)(v9 + 88) = 0;
          *(uint32_t *)(v9 + 92) = 0;
          v16 = v78;
          v17 = v78 == 0;
          *(uint32_t *)(v9 + 104) = 0;
          *(uint32_t *)(v9 + 96) = v9 + 88;
          *(uint32_t *)(v9 + 100) = v9 + 88;
          if ( v17 )
          {
            v10 = *((uint32_t *)v47 + 2);
          }
          else
          {
            v18 = (int)(uintptr_t)(g4_std::Rb_tree_glwebtools_CustomAttribu_b8c94c::M_copy(
                    v9 + 84,
                    v16,
                    v9 + 88));
            *(uint32_t *)(v9 + 92) = v18;
            for ( j = v18; *(uint32_t *)(j + 8) != 0; j = *(uint32_t *)(j + 8) )
              ;
            *(uint32_t *)(v9 + 96) = j;
            while ( *(uint32_t *)(v18 + 12) != 0 )
              v18 = *(uint32_t *)(v18 + 12);
            *(uint32_t *)(v9 + 100) = v18;
            *(uint32_t *)(v9 + 104) = v81;
            v10 = *((uint32_t *)v47 + 2);
          }
        }
        *((uint32_t *)v47 + 2) = v10 + 108;
      }
    }
    iap::BillingMethod::Destroy((iap::BillingMethod::Self *)&v58);
    v31 = 0;
    glwebtools::JsonReader::Iterator::opInc(
      (glwebtools::JsonReader::Iterator::Self *)v54,
      (glwebtools::JsonReader::Iterator::Self *)v55);
  }
  return 0;
}


