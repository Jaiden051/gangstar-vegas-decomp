#include "Core/Utils/DecompTypes.h"
#include "iap/IapLegacyDecls.h"
#include "iap_iABAndroidItemV1.h"
extern "C" void g4r_1529fe0(void);

// ----------------------------------------------------------------------------
// Function: iap::iABAndroidItemV1::read  (binary VA: 0x151edc0)
// Original: iap::iABAndroidItemV1::read
// ----------------------------------------------------------------------------
int iap::iABAndroidItemV1::read(iap::iABAndroidItemV1::Self *self, const glwebtools::JsonReader::Self *a2)
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  char IsValid;
  int v10;
  char isObject;
  bool isMember;
  const glwebtools::Json::Value::Self *v13;
  bool IsOperationSuccess;
  glwebtools::Self *v15;
  void *v17;
  void *v18;
  const glwebtools::Json::Value::Self *v19;
  void *v20;
  void *v21;
  void *v22;
  void *v23;
  void *v24;
  void *v25;
  void *v26;
  void *v27;
  void *v28;
  const glwebtools::Json::Value::Self *v29;
  void *v30;
  const glwebtools::Json::Value::Self *v31;
  void *v32;
  const glwebtools::Json::Value::Self *v33;
  void *v34;
  const glwebtools::Json::Value::Self *v35;
  void *v36;
  int v37;
  union {
    glwebtools::Self *v38;
    int v39;
    int v40;
    int v41;
    glwebtools::Self *v42;
  };
  union { char *v43; char *v44; char *v45; char *v46; };
  union { char *v47; void *v48; char *v49; };
  union {
    glwebtools::Self *v50;
    int v51;
    glwebtools::Self *v52;
    glwebtools::Self *v53;
    glwebtools::Self *v54;
  };
  union { void *v55; void *v56; };
  int v57;
  int v58;
  alignas(16) uint32_t *v59;
  alignas(16) uint32_t *v60;
  alignas(16) uint32_t *v61;
  alignas(16) uint32_t *v62;
  alignas(16) uint32_t *v63;
  alignas(16) uint32_t *v64;
  alignas(16) int v65[3];
  uint32_t *v66;
  alignas(16) int v67;
  char *v68;
  alignas(16) int v69;
  char *v70;
  alignas(16) int v71;
  char *v72;
  alignas(16) int v73;
  char *v74;
  alignas(16) int v75;
  char *v76;
  alignas(16) int v77;
  char *v78;
  alignas(16) int v79;
  char *v80;
  alignas(16) int v81;
  char *v82;
  alignas(16) int v83;
  char *v84;
  alignas(16) int v85;
  char *v86;
  alignas(16) int v87;
  char *v88;
  alignas(16) int v89;
  char *v90;
  alignas(16) uint8_t v91[28];

  g4_std::Rb_tree_string_pair_string_const_4216e3::M_erase(
    (int)(uintptr_t)(self) + 104,
    *((uint32_t **)self + 28));
  *((uint32_t *)self + 28) = 0;
  *((uint32_t *)self + 29) = (uint32_t)(uintptr_t)((char *)self + 108);
  *((uint32_t *)self + 30) = (uint32_t)(uintptr_t)((char *)self + 108);
  *((uint32_t *)self + 31) = 0;
  v66 = &dword_213B814;
  g4_std::string::assign_str((char *)self + 4, &v66);
  v2 = v66 - 3;
  if ( v66 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v66 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v2);
  *((uint8_t *)self + 10) = 0;
  v60 = &dword_213B814;
  g4_std::string::assign_str((char *)self + 12, &v60);
  v3 = v60 - 3;
  if ( v60 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v60 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v3);
  *((uint8_t *)self + 18) = 0;
  v59 = &dword_213B814;
  g4_std::string::assign_str((char *)self + 20, &v59);
  v4 = v59 - 3;
  if ( v59 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v59 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v4);
  *((uint8_t *)self + 26) = 0;
  v61 = &dword_213B814;
  g4_std::string::assign_str((char *)self + 28, &v61);
  v5 = v61 - 3;
  if ( v61 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v61 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v5);
  *((uint8_t *)self + 34) = 0;
  v62 = &dword_213B814;
  g4_std::string::assign_str((char *)self + 36, &v62);
  v6 = v62 - 3;
  if ( v62 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v62 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v6);
  *((uint8_t *)self + 42) = 0;
  v63 = &dword_213B814;
  g4_std::string::assign_str((char *)self + 52, &v63);
  v7 = v63 - 3;
  if ( v63 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v63 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v7);
  *((uint8_t *)self + 58) = 0;
  v64 = &dword_213B814;
  g4_std::string::assign_str((char *)self + 60, &v64);
  v8 = v64 - 3;
  if ( v64 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v64 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v8);
  *((uint8_t *)self + 66) = 0;
  *((uint32_t *)self + 17) = 0;
  *((uint8_t *)self + 74) = 0;
  *((uint32_t *)self + 19) = 0;
  *((uint8_t *)self + 82) = 0;
  *((uint32_t *)self + 21) = 0;
  *((uint8_t *)self + 90) = 0;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v67), "id", (int)(uintptr_t)(&v57));
  v68 = (char *)self + 4;
  g4_std::string::construct_copy(&v79, &v67);
  v80 = v68;
  IsValid = glwebtools::JsonReader::IsValid(a2);
  v10 = -2147483645;
  if ( IsValid != 0 )
  {
    isObject = glwebtools::JsonReader::isObject(a2);
    v10 = -2147483645;
    if ( isObject != 0 )
    {
      isMember = glwebtools::Json::Value::isMember(a2, (char **)&v79);
      v10 = -2147483646;
      if ( isMember )
      {
        v13 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(a2, (const char **)&v79);
        glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v91, v13);
        v47 = v80;
        v65[0] = (int)(uintptr_t)(&dword_213B814);
        v38 = (glwebtools::Self *)glwebtools::JsonReader::read((glwebtools::Json::Value::Self *)v91, (int)(uintptr_t)(v65));
        IsOperationSuccess = glwebtools::IsOperationSuccess(v38);
        v15 = v38;
        if ( IsOperationSuccess )
        {
          g4_std::string::assign_str(v47, v65);
          v47[6] = 1;
          v15 = nullptr;
        }
        v48 = (void *)(v65[0] - 12);
        if ( (uint32_t *)(v65[0] - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v65[0] - 4), 0xFFFFFFFF) <= 0 )
        {
          v42 = v15;
          g4_std::string::Rep::M_destroy(v48);
          v15 = v42;
        }
        v39 = (int)(uintptr_t)(v15);
        glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v91);
        v10 = v39;
      }
    }
  }
  v55 = (void *)(v79 - 12);
  if ( (uint32_t *)(v79 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v79 - 4), 0xFFFFFFFF) <= 0 )
  {
    v40 = v10;
    g4_std::string::Rep::M_destroy(v55);
    v10 = v40;
  }
  v56 = (void *)(v67 - 12);
  if ( (uint32_t *)(v67 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v67 - 4), 0xFFFFFFFF) <= 0 )
  {
    v41 = v10;
    g4_std::string::Rep::M_destroy(v56);
    v10 = v41;
  }
  if ( v10 == 0 )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v69), "virtual_cash_type", (int)(uintptr_t)(&v57) + 1);
    v70 = (char *)self + 12;
    g4_std::string::construct_copy(&v81, &v69);
    v82 = v70;
    v50 = nullptr;
    if ( (uint8_t)glwebtools::JsonReader::IsValid(a2) != 0
      && (uint8_t)glwebtools::JsonReader::isObject(a2) != 0
      && glwebtools::Json::Value::isMember(a2, (char **)&v81) )
    {
      v29 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(a2, (const char **)&v81);
      glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v91, v29);
      v49 = v82;
      if ( (uint8_t)glwebtools::JsonReader::IsValid((glwebtools::JsonReader::Self *)v91) != 0 )
      {
        v65[0] = (int)(uintptr_t)(&dword_213B814);
        v50 = (glwebtools::Self *)glwebtools::JsonReader::read((glwebtools::Json::Value::Self *)v91, (int)(uintptr_t)(v65));
        if ( glwebtools::IsOperationSuccess(v50) )
        {
          g4_std::string::assign_str(v49, v65);
          v50 = nullptr;
          v49[6] = 1;
        }
        v30 = (void *)(v65[0] - 12);
        if ( (uint32_t *)(v65[0] - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v65[0] - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v30);
        }
      }
      glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v91);
    }
    v17 = (void *)(v81 - 12);
    if ( (uint32_t *)(v81 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v81 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v17);
    }
    v18 = (void *)(v69 - 12);
    if ( (uint32_t *)(v69 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v69 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v18);
    }
    v10 = (int)(uintptr_t)(v50);
    if ( v50 == nullptr )
    {
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v71), "description", (int)(uintptr_t)(&v57) + 2);
      v72 = (char *)self + 20;
      g4_std::string::construct_copy(&v83, &v71);
      v84 = v72;
      v51 = -2147483645;
      if ( (uint8_t)glwebtools::JsonReader::IsValid(a2) != 0
        && (uint8_t)glwebtools::JsonReader::isObject(a2) != 0 )
      {
        v51 = -2147483646;
        if ( glwebtools::Json::Value::isMember(a2, (char **)&v83) )
        {
          v19 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(a2, (const char **)&v83);
          glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v91, v19);
          v43 = v84;
          v65[0] = (int)(uintptr_t)(&dword_213B814);
          v51 = glwebtools::JsonReader::read((glwebtools::Json::Value::Self *)v91, (int)(uintptr_t)(v65));
          if ( glwebtools::IsOperationSuccess((glwebtools::Self *)v51) )
          {
            g4_std::string::assign_str(v43, v65);
            v51 = 0;
            v43[6] = 1;
          }
          v20 = (void *)(v65[0] - 12);
          if ( (uint32_t *)(v65[0] - 12) != dword_213B808
            && __sync_fetch_and_add((volatile int32_t *)(v65[0] - 4), 0xFFFFFFFF) <= 0 )
          {
            g4_std::string::Rep::M_destroy(v20);
          }
          glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v91);
        }
      }
      v21 = (void *)(v83 - 12);
      if ( (uint32_t *)(v83 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v83 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v21);
      }
      v22 = (void *)(v71 - 12);
      if ( (uint32_t *)(v71 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v71 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v22);
      }
      v10 = v51;
      if ( v51 == 0 )
      {
        g4_std::string::construct_from_cstr((int)(uintptr_t)(&v73), "title", (int)(uintptr_t)(&v58));
        v74 = (char *)self + 28;
        g4_std::string::construct_copy(&v85, &v73);
        v86 = v74;
        v52 = nullptr;
        if ( (uint8_t)glwebtools::JsonReader::IsValid(a2) != 0
          && (uint8_t)glwebtools::JsonReader::isObject(a2) != 0
          && glwebtools::Json::Value::isMember(a2, (char **)&v85) )
        {
          v31 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(a2, (const char **)&v85);
          glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v91, v31);
          v44 = v86;
          if ( (uint8_t)glwebtools::JsonReader::IsValid((glwebtools::JsonReader::Self *)v91) != 0 )
          {
            v65[0] = (int)(uintptr_t)(&dword_213B814);
            v52 = (glwebtools::Self *)glwebtools::JsonReader::read((glwebtools::Json::Value::Self *)v91, (int)(uintptr_t)(v65));
            if ( glwebtools::IsOperationSuccess(v52) )
            {
              g4_std::string::assign_str(v44, v65);
              v52 = nullptr;
              v44[6] = 1;
            }
            v32 = (void *)(v65[0] - 12);
            if ( (uint32_t *)(v65[0] - 12) != dword_213B808
              && __sync_fetch_and_add((volatile int32_t *)(v65[0] - 4), 0xFFFFFFFF) <= 0 )
            {
              g4_std::string::Rep::M_destroy(v32);
            }
          }
          glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v91);
        }
        v23 = (void *)(v85 - 12);
        if ( (uint32_t *)(v85 - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v85 - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v23);
        }
        v24 = (void *)(v73 - 12);
        if ( (uint32_t *)(v73 - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v73 - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v24);
        }
        v10 = (int)(uintptr_t)(v52);
        if ( v52 == nullptr )
        {
          g4_std::string::construct_from_cstr((int)(uintptr_t)(&v75), "preview", (int)(uintptr_t)(&v58) + 1);
          v76 = (char *)self + 36;
          g4_std::string::construct_copy(&v87, &v75);
          v88 = v76;
          v53 = nullptr;
          if ( (uint8_t)glwebtools::JsonReader::IsValid(a2) != 0
            && (uint8_t)glwebtools::JsonReader::isObject(a2) != 0
            && glwebtools::Json::Value::isMember(a2, (char **)&v87) )
          {
            v33 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(a2, (const char **)&v87);
            glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v91, v33);
            v45 = v88;
            if ( (uint8_t)glwebtools::JsonReader::IsValid((glwebtools::JsonReader::Self *)v91) != 0 )
            {
              v65[0] = (int)(uintptr_t)(&dword_213B814);
              v53 = (glwebtools::Self *)glwebtools::JsonReader::read((glwebtools::Json::Value::Self *)v91, (int)(uintptr_t)(v65));
              if ( glwebtools::IsOperationSuccess(v53) )
              {
                g4_std::string::assign_str(v45, v65);
                v53 = nullptr;
                v45[6] = 1;
              }
              v34 = (void *)(v65[0] - 12);
              if ( (uint32_t *)(v65[0] - 12) != dword_213B808
                && __sync_fetch_and_add((volatile int32_t *)(v65[0] - 4), 0xFFFFFFFF) <= 0 )
              {
                g4_std::string::Rep::M_destroy(v34);
              }
            }
            glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v91);
          }
          v25 = (void *)(v87 - 12);
          if ( (uint32_t *)(v87 - 12) != dword_213B808
            && __sync_fetch_and_add((volatile int32_t *)(v87 - 4), 0xFFFFFFFF) <= 0 )
          {
            g4_std::string::Rep::M_destroy(v25);
          }
          v26 = (void *)(v75 - 12);
          if ( (uint32_t *)(v75 - 12) != dword_213B808
            && __sync_fetch_and_add((volatile int32_t *)(v75 - 4), 0xFFFFFFFF) <= 0 )
          {
            g4_std::string::Rep::M_destroy(v26);
          }
          v10 = (int)(uintptr_t)(v53);
          if ( v53 == nullptr )
          {
            g4_std::string::construct_from_cstr((int)(uintptr_t)(&v77), "type", (int)(uintptr_t)(&v58) + 2);
            v78 = (char *)self + 44;
            g4_std::string::construct_copy(&v89, &v77);
            v90 = v78;
            v54 = nullptr;
            if ( (uint8_t)glwebtools::JsonReader::IsValid(a2) != 0
              && (uint8_t)glwebtools::JsonReader::isObject(a2) != 0
              && glwebtools::Json::Value::isMember(a2, (char **)&v89) )
            {
              v35 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(a2, (const char **)&v89);
              glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v91, v35);
              v46 = v90;
              if ( (uint8_t)glwebtools::JsonReader::IsValid((glwebtools::JsonReader::Self *)v91) != 0 )
              {
                v65[0] = (int)(uintptr_t)(&dword_213B814);
                v54 = (glwebtools::Self *)glwebtools::JsonReader::read((glwebtools::Json::Value::Self *)v91, (int)(uintptr_t)(v65));
                if ( glwebtools::IsOperationSuccess(v54) )
                {
                  g4_std::string::assign_str(v46, v65);
                  v54 = nullptr;
                  v46[6] = 1;
                }
                v36 = (void *)(v65[0] - 12);
                if ( (uint32_t *)(v65[0] - 12) != dword_213B808
                  && __sync_fetch_and_add((volatile int32_t *)(v65[0] - 4), 0xFFFFFFFF) <= 0 )
                {
                  g4_std::string::Rep::M_destroy(v36);
                }
              }
              glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v91);
            }
            v27 = (void *)(v89 - 12);
            if ( (uint32_t *)(v89 - 12) != dword_213B808
              && __sync_fetch_and_add((volatile int32_t *)(v89 - 4), 0xFFFFFFFF) <= 0 )
            {
              g4_std::string::Rep::M_destroy(v27);
            }
            v28 = (void *)(v77 - 12);
            if ( (uint32_t *)(v77 - 12) != dword_213B808
              && __sync_fetch_and_add((volatile int32_t *)(v77 - 4), 0xFFFFFFFF) <= 0 )
            {
              g4_std::string::Rep::M_destroy(v28);
            }
            v10 = (int)(uintptr_t)(v54);
            if ( v54 == nullptr )
              return sub_151CD20((int)(uintptr_t)(self), a2, v37);
          }
        }
      }
    }
  }
  return v10;
}

// ----------------------------------------------------------------------------
// Function: iap::iABAndroidItemV1::Destroy  (binary VA: 0x1527280)
// Original: iap::iABAndroidItemV1::~iABAndroidItemV1
// ----------------------------------------------------------------------------
void iap::iABAndroidItemV1::Destroy(iap::iABAndroidItemV1::Self *self)
{
  char *v1;
  char *v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  void *v11;

  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_2096648);
  g4_std::Rb_tree_string_pair_string_const_4216e3::M_erase(
    (int)(uintptr_t)(self) + 104,
    *((uint32_t **)self + 28));
  v1 = *((char **)self + 24);
  v2 = *((char **)self + 23);
  if ( v1 != v2 )
  {
    do
    {
      g4_std::string::Destroy(v2 + 4);
      v11 = v2;
      v2 += 8;
      g4_std::string::Destroy(v11);
    }
    while ( v1 != v2 );
    v2 = *((char **)self + 23);
  }
  if ( v2 != nullptr )
    opDelete(v2);
  v3 = *((uint32_t *)self + 15);
  if ( (uint32_t *)(v3 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v3 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v3 - 12));
  }
  v4 = *((uint32_t *)self + 13);
  if ( (uint32_t *)(v4 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v4 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v4 - 12));
  }
  v5 = *((uint32_t *)self + 11);
  if ( (uint32_t *)(v5 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v5 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v5 - 12));
  }
  v6 = *((uint32_t *)self + 9);
  if ( (uint32_t *)(v6 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v6 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v6 - 12));
  }
  v7 = *((uint32_t *)self + 7);
  if ( (uint32_t *)(v7 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v7 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v7 - 12));
  }
  v8 = *((uint32_t *)self + 5);
  if ( (uint32_t *)(v8 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v8 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v8 - 12));
  }
  v9 = *((uint32_t *)self + 3);
  if ( (uint32_t *)(v9 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v9 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v9 - 12));
  }
  v10 = *((uint32_t *)self + 1);
  if ( (uint32_t *)(v10 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v10 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v10 - 12));
  }
}

// ----------------------------------------------------------------------------
// Function: iap::iABAndroidItemV1::Construct  (binary VA: 0x1529fe0)
// Original: iap::iABAndroidItemV1::iABAndroidItemV1
// ----------------------------------------------------------------------------
iap::iABAndroidItemV1::Self * iap::iABAndroidItemV1::Construct(iap::iABAndroidItemV1::Self *self, const iap::iABAndroidItemV1::Self *a2)
{
  return (iap::iABAndroidItemV1::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1529fe0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}


