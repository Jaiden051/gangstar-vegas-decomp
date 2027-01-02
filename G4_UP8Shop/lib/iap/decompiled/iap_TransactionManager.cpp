#include "Core/Utils/DecompTypes.h"
#include "iap/IapLegacyDecls.h"
#include "iap_TransactionManager.h"

// ----------------------------------------------------------------------------
// Function: iap::TransactionManager::CreationSettings::Update  (binary VA: 0x152d5d0)
// Original: iap::TransactionManager::CreationSettings::Update
// ----------------------------------------------------------------------------
int iap::TransactionManager::CreationSettings::Update(iap::TransactionManager::CreationSettings::Self *self, const glwebtools::CustomAttribute::Self *a2)
{
  glwebtools::CustomAttribute::Self *v2;
  glwebtools::CustomAttribute::Self *v3;
  glwebtools::CustomAttribute::Self *v4;
  int v5;
  int result;
  char *v7;
  char *v8;
  char *v9;

  v2 = glwebtools::CustomAttribute::key(a2);
  if ( g4_std::string::compare((int)(uintptr_t)(v2), "IGP_shortcode") != 0 )
  {
    v3 = glwebtools::CustomAttribute::key(a2);
    if ( g4_std::string::compare((int)(uintptr_t)(v3), "product_id") != 0 )
    {
      v4 = glwebtools::CustomAttribute::key(a2);
      v5 = g4_std::string::compare((int)(uintptr_t)(v4), "app_version");
      result = -2147483646;
      if ( v5 == 0 )
      {
        v7 = glwebtools::CustomAttribute::value(a2);
        return glwebtools::CustomArgument::opShr((glwebtools::CustomArgument::Self *)v7, (int)(uintptr_t)(self) + 32);
      }
    }
    else
    {
      v8 = glwebtools::CustomAttribute::value(a2);
      return glwebtools::CustomArgument::opShr((glwebtools::CustomArgument::Self *)v8, (int)(uintptr_t)(self) + 4);
    }
  }
  else
  {
    v9 = glwebtools::CustomAttribute::value(a2);
    return glwebtools::CustomArgument::opShr((glwebtools::CustomArgument::Self *)v9, (int)(uintptr_t)(self));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: iap::TransactionManager::CreationSettings::Get  (binary VA: 0x152d6b0)
// Original: iap::TransactionManager::CreationSettings::Get
// ----------------------------------------------------------------------------
int iap::TransactionManager::CreationSettings::Get(int a1, int a2, int a3)
{
  int v3;
  int v4;
  int result;

  v3 = a1;
  if ( g4_std::string::compare(a2, "IGP_shortcode") == 0 )
    goto LABEL_7;
  if ( g4_std::string::compare(a2, "product_id") == 0 )
  {
    g4_std::string::assign_str(a3, a1 + 4);
    return 0;
  }
  if ( g4_std::string::compare(a2, "app_version") == 0 )
  {
    g4_std::string::assign_str(a3, a1 + 32);
    return 0;
  }
  if ( g4_std::string::compare(a2, "anonymous_credential") == 0 )
  {
    g4_std::string::assign_str(a3, a1 + 16);
    return 0;
  }
  v4 = g4_std::string::compare(a2, "federation_dc");
  result = -2147483646;
  if ( v4 == 0 )
  {
    v3 = a1 + 24;
LABEL_7:
    g4_std::string::assign_str(a3, v3);
    return 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: iap::TransactionManager::CreationSettings::Clear  (binary VA: 0x152d7d0)
// Original: iap::TransactionManager::CreationSettings::Clear
// ----------------------------------------------------------------------------
int iap::TransactionManager::CreationSettings::Clear(iap::TransactionManager::CreationSettings::Self *self)
{
  uint32_t *v2;
  int result;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;

  g4_std::string::clear(self, 0, *(uint32_t *)(*(uint32_t *)self - 12), 0);
  g4_std::string::clear((char *)self + 4, 0, *(uint32_t *)(*((uint32_t *)self + 1) - 12), 0);
  g4_std::string::clear((char *)self + 32, 0, *(uint32_t *)(*((uint32_t *)self + 8) - 12), 0);
  v6 = &dword_213B814;
  g4_std::string::assign_str((char *)self + 8, &v6);
  v2 = v6 - 3;
  if ( v6 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v6 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v2);
  *((uint8_t *)self + 14) = 0;
  v5 = &dword_213B814;
  g4_std::string::assign_str((char *)self + 16, &v5);
  result = (int)(uintptr_t)(v5);
  v4 = v5 - 3;
  if ( v5 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v5 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v4);
  *((uint8_t *)self + 22) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: iap::TransactionManager::CreationSettings::read  (binary VA: 0x152d900)
// Original: iap::TransactionManager::CreationSettings::read
// ----------------------------------------------------------------------------
int iap::TransactionManager::CreationSettings::read(iap::TransactionManager::CreationSettings::Self *self, const glwebtools::JsonReader::Self *a2)
{
  int v2;
  const glwebtools::Json::Value::Self *v3;
  void *v4;
  void *v5;
  const glwebtools::Json::Value::Self *v6;
  void *v7;
  void *v8;
  const glwebtools::Json::Value::Self *v9;
  void *v10;
  void *v11;
  void *v12;
  void *v13;
  void *v14;
  void *v15;
  const glwebtools::Json::Value::Self *v17;
  void *v18;
  const glwebtools::Json::Value::Self *v19;
  char *v20;
  char *v21;
  union { int v22; int v23; };
  alignas(16) int v24;
  int v25[3];
  alignas(16) int v26[4];
  alignas(16) int v27;
  iap::TransactionManager::CreationSettings::Self *v28;
  alignas(16) int v29;
  char *v30;
  alignas(16) int v31;
  char *v32;
  alignas(16) int v33;
  char *v34;
  alignas(16) int v35;
  char *v36;
  alignas(16) int v37;
  iap::TransactionManager::CreationSettings::Self *v38;
  alignas(16) int v39;
  char *v40;
  alignas(16) int v41;
  char *v42;
  alignas(16) int v43;
  char *v44;
  alignas(16) int v45;
  char *v46;
  alignas(16) uint8_t v47[28];

  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v27), "IGP_shortcode", (int)(uintptr_t)(&v24));
  v28 = self;
  v2 = -2147483645;
  g4_std::string::construct_copy(&v37, &v27);
  v38 = v28;
  if ( (uint8_t)glwebtools::JsonReader::IsValid(a2) != 0
    && (uint8_t)glwebtools::JsonReader::isObject(a2) != 0 )
  {
    LOWORD(v2) = 2;
    if ( glwebtools::Json::Value::isMember(a2, (char **)&v37) )
    {
      v3 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(a2, (const char **)&v37);
      glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v47, v3);
      v2 = glwebtools::JsonReader::read((glwebtools::Json::Value::Self *)v47, (int)(uintptr_t)(v38));
      glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v47);
    }
  }
  v4 = (void *)(v37 - 12);
  if ( (uint32_t *)(v37 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v37 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v4);
  }
  v5 = (void *)(v27 - 12);
  if ( (uint32_t *)(v27 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v27 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v5);
  }
  if ( v2 != 0 )
  {
    iap::TransactionManager::CreationSettings::Clear(self);
    return v2;
  }
  else
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v29), "product_id", (int)(uintptr_t)(&v24) + 1);
    v30 = (char *)self + 4;
    g4_std::string::construct_copy(&v39, &v29);
    v40 = v30;
    v22 = -2147483645;
    if ( (uint8_t)glwebtools::JsonReader::IsValid(a2) != 0
      && (uint8_t)glwebtools::JsonReader::isObject(a2) != 0 )
    {
      v22 = -2147483646;
      if ( glwebtools::Json::Value::isMember(a2, (char **)&v39) )
      {
        v6 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(a2, (const char **)&v39);
        glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v47, v6);
        v22 = glwebtools::JsonReader::read((glwebtools::Json::Value::Self *)v47, (int)(uintptr_t)(v40));
        glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v47);
      }
    }
    v7 = (void *)(v39 - 12);
    if ( (uint32_t *)(v39 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v39 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v7);
    }
    v8 = (void *)(v29 - 12);
    if ( (uint32_t *)(v29 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v29 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v8);
    }
    if ( v22 != 0 )
    {
      iap::TransactionManager::CreationSettings::Clear(self);
      return v22;
    }
    else
    {
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v31), "app_version", (int)(uintptr_t)(&v24) + 2);
      v32 = (char *)self + 32;
      g4_std::string::construct_copy(&v41, &v31);
      v42 = v32;
      v23 = -2147483645;
      if ( (uint8_t)glwebtools::JsonReader::IsValid(a2) != 0
        && (uint8_t)glwebtools::JsonReader::isObject(a2) != 0 )
      {
        v23 = -2147483646;
        if ( glwebtools::Json::Value::isMember(a2, (char **)&v41) )
        {
          v9 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(a2, (const char **)&v41);
          glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v47, v9);
          v23 = glwebtools::JsonReader::read((glwebtools::Json::Value::Self *)v47, (int)(uintptr_t)(v42));
          glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v47);
        }
      }
      v10 = (void *)(v41 - 12);
      if ( (uint32_t *)(v41 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v41 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v10);
      }
      v11 = (void *)(v31 - 12);
      if ( (uint32_t *)(v31 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v31 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v11);
      }
      if ( v23 != 0 )
        goto LABEL_30;
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v33), "anonymous_credential", (int)(uintptr_t)(&v24) + 3);
      v34 = (char *)self + 16;
      g4_std::string::construct_copy(&v43, &v33);
      v44 = v34;
      v23 = 0;
      if ( (uint8_t)glwebtools::JsonReader::IsValid(a2) != 0
        && (uint8_t)glwebtools::JsonReader::isObject(a2) != 0
        && glwebtools::Json::Value::isMember(a2, (char **)&v43) )
      {
        v17 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(a2, (const char **)&v43);
        glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v47, v17);
        v21 = v44;
        if ( (uint8_t)glwebtools::JsonReader::IsValid((glwebtools::JsonReader::Self *)v47) != 0 )
        {
          v26[0] = (int)(uintptr_t)(&dword_213B814);
          v23 = glwebtools::JsonReader::read((glwebtools::Json::Value::Self *)v47, (int)(uintptr_t)(v26));
          if ( glwebtools::IsOperationSuccess((glwebtools::Self *)v23) )
          {
            g4_std::string::assign_str(v21, v26);
            v23 = 0;
            v21[6] = 1;
          }
          v18 = (void *)(v26[0] - 12);
          if ( (uint32_t *)(v26[0] - 12) != dword_213B808
            && __sync_fetch_and_add((volatile int32_t *)(v26[0] - 4), 0xFFFFFFFF) <= 0 )
          {
            g4_std::string::Rep::M_destroy(v18);
          }
        }
        glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v47);
      }
      v12 = (void *)(v43 - 12);
      if ( (uint32_t *)(v43 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v43 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v12);
      }
      v13 = (void *)(v33 - 12);
      if ( (uint32_t *)(v33 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v33 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v13);
      }
      if ( v23 != 0 )
        goto LABEL_30;
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v35), "federation_dc", (int)(uintptr_t)(v25));
      v36 = (char *)self + 24;
      g4_std::string::construct_copy(&v45, &v35);
      v46 = v36;
      v23 = 0;
      if ( (uint8_t)glwebtools::JsonReader::IsValid(a2) != 0
        && (uint8_t)glwebtools::JsonReader::isObject(a2) != 0
        && glwebtools::Json::Value::isMember(a2, (char **)&v45) )
      {
        v19 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(a2, (const char **)&v45);
        glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v47, v19);
        v20 = v46;
        if ( (uint8_t)glwebtools::JsonReader::IsValid((glwebtools::JsonReader::Self *)v47) != 0 )
        {
          v26[0] = (int)(uintptr_t)(&dword_213B814);
          v23 = glwebtools::JsonReader::read((glwebtools::Json::Value::Self *)v47, (int)(uintptr_t)(v26));
          if ( glwebtools::IsOperationSuccess((glwebtools::Self *)v23) )
          {
            g4_std::string::assign_str(v20, v26);
            v20[6] = 1;
            v23 = 0;
          }
          g4_std::string::Destroy(v26);
        }
        glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v47);
      }
      v14 = (void *)(v45 - 12);
      if ( (uint32_t *)(v45 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v45 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v14);
      }
      v15 = (void *)(v35 - 12);
      if ( (uint32_t *)(v35 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v35 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v15);
      }
      if ( v23 != 0 )
      {
LABEL_30:
        iap::TransactionManager::CreationSettings::Clear(self);
        return v23;
      }
    }
    return v2;
  }
}

// ----------------------------------------------------------------------------
// Function: iap::TransactionManager::Construct  (binary VA: 0x152e170)
// Original: iap::TransactionManager::TransactionManager
// ----------------------------------------------------------------------------
iap::TransactionManager::Self * iap::TransactionManager::Construct(iap::TransactionManager::Self *self)
{
  glwebtools::Mutex::Self *v1;
  iap::TransactionManager::Self *result;

  *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint8_t *)self + 22) = 0;
  *((uint32_t *)self + 6) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint8_t *)self + 30) = 0;
  *((uint32_t *)self + 8) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint8_t *)self + 38) = 0;
  *((uint32_t *)self + 10) = (uint32_t)(uintptr_t)(&dword_213B814);
  v1 = (glwebtools::Mutex::Self *)sub_4EBE70(8u, 4, (int)(uintptr_t)(&unk_1B15112), (int)(uintptr_t)(&unk_1B15112), 0);
  glwebtools::Mutex::Construct(v1);
  *((uint32_t *)self + 1) = (uint32_t)(uintptr_t)(v1);
  result = (iap::TransactionManager::Self *)sub_4EBE70(8u, 4, (int)(uintptr_t)(&unk_1B15112), (int)(uintptr_t)(&unk_1B15112), 0);
  *(uint32_t *)result = (uint32_t)(uintptr_t)(result);
  *((uint32_t *)result + 1) = (uint32_t)(uintptr_t)(result);
  *(uint32_t *)self = (uint32_t)(uintptr_t)(result);
  return result;
}

// ----------------------------------------------------------------------------
// Function: iap::TransactionManager::Destroy  (binary VA: 0x152e240)
// Original: iap::TransactionManager::~TransactionManager
// ----------------------------------------------------------------------------
void iap::TransactionManager::Destroy(iap::TransactionManager::Self *self)
{
  void (***v1)(uint32_t);
  int *v2;
  int v3;
  uint32_t *v4;
  int *v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  uint32_t *v15;
  int v16;

  v1 = *((void (****)(uint32_t))self + 1);
  if ( v1 != nullptr )
  {
    (**v1)(*((uint32_t *)self + 1));
    sub_4EBEE0(*((uint32_t *)self + 1));
    *((uint32_t *)self + 1) = 0;
  }
  v2 = *(int **)self;
  v15 = *(uint32_t **)self;
  if ( *(uint32_t *)self != 0 )
  {
    v3 = *v2;
    if ( (int *)*v2 != v2 )
    {
      while ( 1 )
      {
        v4 = *(uint32_t **)v3;
        (**(void (***)(int))(v3 + 8))(v3 + 8);
        sub_4EBEE0(v3);
        if ( v4 == v15 )
          break;
        v3 = (int)(uintptr_t)(v4);
      }
    }
    *v15 = (uint32_t)(uintptr_t)(v15);
    v15[1] = (uint32_t)(uintptr_t)(v15);
    v5 = *(int **)self;
    v16 = *(uint32_t *)self;
    if ( *(uint32_t *)self != 0 )
    {
      v6 = *v5;
      if ( v5 == (int *)*v5 )
      {
        v14 = *(uint32_t *)self;
      }
      else
      {
        while ( 1 )
        {
          v7 = *(uint32_t *)v6;
          (**(void (***)(int))(v6 + 8))(v6 + 8);
          sub_4EBEE0(v6);
          if ( v16 == v7 )
            break;
          v6 = v7;
        }
        v14 = *(uint32_t *)self;
      }
      sub_4EBEE0(v14);
    }
    *(uint32_t *)self = 0;
  }
  if ( iap::TransactionManager::s_instance != 0 )
  {
    iap::TransactionManager::Destroy(iap::TransactionManager::s_instance);
    sub_4EBEE0((int)iap::TransactionManager::s_instance);
    iap::TransactionManager::s_instance = (uintptr_t)(uintptr_t)(nullptr);
  }
  v8 = *((uint32_t *)self + 10);
  if ( (uint32_t *)(v8 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v8 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v8 - 12));
  }
  v9 = *((uint32_t *)self + 8);
  if ( (uint32_t *)(v9 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v9 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v9 - 12));
  }
  v10 = *((uint32_t *)self + 6);
  if ( (uint32_t *)(v10 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v10 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v10 - 12));
  }
  v11 = *((uint32_t *)self + 4);
  if ( (uint32_t *)(v11 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v11 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v11 - 12));
  }
  v12 = *((uint32_t *)self + 3);
  if ( (uint32_t *)(v12 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v12 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v12 - 12));
  }
  v13 = *((uint32_t *)self + 2);
  if ( (uint32_t *)(v13 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v13 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v13 - 12));
  }
}

// ----------------------------------------------------------------------------
// Function: iap::TransactionManager::GetInstance  (binary VA: 0x152e470)
// Original: iap::TransactionManager::GetInstance
// ----------------------------------------------------------------------------
iap::TransactionManager::Self * iap::TransactionManager::GetInstance()
{
  iap::TransactionManager::Self *result;
  iap::TransactionManager::Self *v1;

  result = (iap::TransactionManager::Self *)(uintptr_t)(iap::TransactionManager::s_instance);
  if ( iap::TransactionManager::s_instance == 0 )
  {
    v1 = (iap::TransactionManager::Self *)sub_4EBE70(0x2Cu, 4, (int)(uintptr_t)(&unk_1B15112), (int)(uintptr_t)(&unk_1B15112), 0);
    iap::TransactionManager::Construct(v1);
    iap::TransactionManager::s_instance = (uintptr_t)(uintptr_t)(v1);
    return v1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: iap::TransactionManager::Initialize  (binary VA: 0x152e4f0)
// Original: iap::TransactionManager::Initialize
// ----------------------------------------------------------------------------
int iap::TransactionManager::Initialize(iap::TransactionManager::Self *self, char *a2)
{
  int v2;
  uint8_t v4[16];

  if ( a2 == nullptr )
    return -2147483646;
  glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v4);
  v2 = glwebtools::JsonReader::parse((glwebtools::JsonReader::Self *)v4, a2);
  if ( v2 == 0 )
    v2 = iap::TransactionManager::CreationSettings::read(
           (iap::TransactionManager::CreationSettings::Self *)((iap::TransactionManager::Self *)((char *)self + 8)),
           (const glwebtools::JsonReader::Self *)v4);
  glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v4);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: iap::TransactionManager::UpdateSettings  (binary VA: 0x152e570)
// Original: iap::TransactionManager::UpdateSettings
// ----------------------------------------------------------------------------
int iap::TransactionManager::UpdateSettings(iap::TransactionManager::Self *self, const glwebtools::CustomAttribute::Self *a2)
{
  iap::TransactionManager::CreationSettings::Update((iap::TransactionManager::Self *)((char *)self + 8), a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: iap::TransactionManager::GetSettings  (binary VA: 0x152e5a0)
// Original: iap::TransactionManager::GetSettings
// ----------------------------------------------------------------------------
int iap::TransactionManager::GetSettings(int a1, int a2, int a3)
{
  return iap::TransactionManager::CreationSettings::Get(a1 + 8, a2, a3);
}

// ----------------------------------------------------------------------------
// Function: iap::TransactionManager::AddTransaction  (binary VA: 0x152e5e0)
// Original: iap::TransactionManager::AddTransaction
// ----------------------------------------------------------------------------
int iap::TransactionManager::AddTransaction(int *a1, int a2)
{
  glwebtools::Mutex::Self *v2;
  bool v3;
  int v4;
  int v5;
  int v7;
  union {
    alignas(16) uint8_t _g4_raw[108];
    void (**_m0)(iap::android_billing::TransactionInfo::Self *);
    struct { uint8_t _p[4]; int _m; } _s1;
    struct { uint8_t _p[8]; int _m; } _s2;
    struct { uint8_t _p[12]; int _m; } _s3;
    struct { uint8_t _p[16]; uint32_t _m[2]; } _s4;
    struct { uint8_t _p[24]; int _m; } _s5;
    struct { uint8_t _p[28]; uint8_t _m[8]; } _s6;
    struct { uint8_t _p[36]; uint8_t _m[6]; } _s7;
    struct { uint8_t _p[42]; char _m; } _s8;
    struct { uint8_t _p[44]; int _m; } _s9;
    struct { uint8_t _p[48]; int _m; } _s10;
    struct { uint8_t _p[52]; int _m; } _s11;
    struct { uint8_t _p[56]; int _m; } _s12;
    struct { uint8_t _p[60]; int _m; } _s13;
    struct { uint8_t _p[64]; uint32_t _m[2]; } _s14;
    struct { uint8_t _p[72]; uint32_t *_m; } _s15;
    struct { uint8_t _p[76]; uint32_t *_m; } _s16;
    struct { uint8_t _p[80]; uint32_t *_m; } _s17;
    struct { uint8_t _p[84]; uint32_t *_m; } _s18;
    struct { uint8_t _p[88]; uint32_t _m[5]; } _s19;
  } _g4_u0;
  void (**&v8)(iap::android_billing::TransactionInfo::Self *) = _g4_u0._m0;
  int &v9 = _g4_u0._s1._m;
  int &v10 = _g4_u0._s2._m;
  int &v11 = _g4_u0._s3._m;
  uint32_t (&v12)[2] = _g4_u0._s4._m;
  int &v13 = _g4_u0._s5._m;
  uint8_t (&v14)[8] = _g4_u0._s6._m;
  uint8_t (&v15)[6] = _g4_u0._s7._m;
  char &v16 = _g4_u0._s8._m;
  int &v17 = _g4_u0._s9._m;
  int &v18 = _g4_u0._s10._m;
  int &v19 = _g4_u0._s11._m;
  int &v20 = _g4_u0._s12._m;
  int &v21 = _g4_u0._s13._m;
  uint32_t (&v22)[2] = _g4_u0._s14._m;
  uint32_t *&v23 = _g4_u0._s15._m;
  uint32_t *&v24 = _g4_u0._s16._m;
  uint32_t *&v25 = _g4_u0._s17._m;
  uint32_t *&v26 = _g4_u0._s18._m;
  uint32_t (&v27)[5] = _g4_u0._s19._m;

  v2 = (glwebtools::Mutex::Self *)a1[1];
  glwebtools::Mutex::Lock(v2);
  iap::TransactionInfo::Construct((iap::TransactionInfo::Self *)&v8);
  v8 = (void (**)(iap::android_billing::TransactionInfo::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_2096688));
  v22[0] = (uint32_t)(uintptr_t)(&dword_213B814);
  v23 = &dword_213B814;
  v24 = &dword_213B814;
  v25 = &dword_213B814;
  v26 = &dword_213B814;
  v27[0] = (uint32_t)(uintptr_t)(&dword_213B814);
  g4_std::string::assign_str(&v24, a2 + 16);
  g4_std::string::assign_str(&v23, a2 + 20);
  g4_std::string::assign_str(v27, a2 + 36);
  g4_std::string::assign_str(v15, a2 + 32);
  v16 = 1;
  g4_std::string::assign_str(v14, a2 + 40);
  v3 = *(uint8_t *)(a2 + 12) == 0;
  v17 = 0;
  v4 = *(uint32_t *)a2;
  if ( !v3 )
  {
    v10 = *(uint32_t *)a2;
    v9 = v4;
    goto LABEL_3;
  }
  if ( v4 == 0 )
  {
    v10 = 1;
    v9 = 1;
    goto LABEL_4;
  }
  if ( v4 != 2 )
  {
    if ( v4 == 1 )
    {
      v10 = -3;
      v9 = -3;
      g4_std_compat::string_assign((int)(uintptr_t)(&v18), "USER_CANCELLED", 0xEu);
    }
    else if ( v4 == 3 )
    {
      v10 = -3;
      v9 = -3;
      g4_std_compat::string_assign((int)(uintptr_t)(&v18), "PENDING_TRANSACTION", 0x13u);
    }
    v4 = v9;
LABEL_3:
    if ( v4 >= 0 )
      goto LABEL_4;
    goto LABEL_15;
  }
  v10 = -3;
  v9 = -3;
LABEL_15:
  v17 = *(uint32_t *)(a2 + 4);
  g4_std::string::assign_str(&v19, a2 + 28);
  g4_std::string::assign_str(&v20, a2 + 44);
  v21 = *(uint32_t *)(a2 + 8);
LABEL_4:
  v7 = *a1;
  v5 = sub_4EBE70(0x64u, 4, (int)(uintptr_t)(&unk_1B15112), (int)(uintptr_t)(&unk_1B15112), 0);
  if ( v5 != -8 )
  {
    *(uint32_t *)(v5 + 8) = ((uint32_t)(uintptr_t)&off_20960A8);
    *(uint32_t *)(v5 + 12) = v9;
    *(uint32_t *)(v5 + 16) = v10;
    g4_std::string::construct_copy(v5 + 20, &v11);
    g4_std::string::construct_copy(v5 + 24, v12);
    *(uint32_t *)(v5 + 28) = v12[1];
    g4_std::string::construct_copy(v5 + 32, &v13);
    g4_std::string::construct_copy(v5 + 36, v14);
    *(uint8_t *)(v5 + 40) = v14[4];
    *(uint32_t *)(v5 + 44) = (uint32_t)(uintptr_t)(&dword_213B814);
    g4_std::string::assign_str(v5 + 44, v15);
    *(uint8_t *)(v5 + 50) = v16;
    *(uint32_t *)(v5 + 52) = v17;
    g4_std::string::construct_copy(v5 + 56, &v18);
    g4_std::string::construct_copy(v5 + 60, &v19);
    g4_std::string::construct_copy(v5 + 64, &v20);
    *(uint32_t *)(v5 + 68) = v21;
    *(uint32_t *)(v5 + 8) = ((uint32_t)(uintptr_t)&off_2096688);
    g4_std::string::construct_copy(v5 + 72, v22);
    *(uint32_t *)(v5 + 76) = v22[1];
    g4_std::string::construct_copy(v5 + 80, &v23);
    g4_std::string::construct_copy(v5 + 84, &v24);
    g4_std::string::construct_copy(v5 + 88, &v25);
    g4_std::string::construct_copy(v5 + 92, &v26);
    g4_std::string::construct_copy(v5 + 96, v27);
  }
  sub_1901920(v5, v7);
  iap::android_billing::TransactionInfo::Destroy((iap::android_billing::TransactionInfo::Self *)&v8);
  return glwebtools::Mutex::Unlock(v2);
}

// ----------------------------------------------------------------------------
// Function: iap::TransactionManager::AddTransaction  (binary VA: 0x152e9a0)
// Original: iap::TransactionManager::AddTransaction
// ----------------------------------------------------------------------------
int iap::TransactionManager::AddTransaction(int *a1, int a2, int a3, int a4, int a5)
{
  int v5;
  char v6;
  int v8;
  glwebtools::Mutex::Self *v9;
  union {
    alignas(16) uint8_t _g4_raw[92];
    void (**_m0)(iap::android_billing::TransactionInfo::Self *);
    struct { uint8_t _p[4]; int _m; } _s1;
    struct { uint8_t _p[8]; int _m; } _s2;
    struct { uint8_t _p[12]; int _m; } _s3;
    struct { uint8_t _p[16]; uint32_t _m[2]; } _s4;
    struct { uint8_t _p[24]; int _m; } _s5;
    struct { uint8_t _p[28]; uint8_t _m[8]; } _s6;
    struct { uint8_t _p[36]; uint8_t _m[8]; } _s7;
    struct { uint8_t _p[44]; int _m; } _s8;
    struct { uint8_t _p[48]; int _m; } _s9;
    struct { uint8_t _p[52]; int _m; } _s10;
    struct { uint8_t _p[56]; uint32_t _m[2]; } _s11;
    struct { uint8_t _p[64]; uint32_t _m[2]; } _s12;
    struct { uint8_t _p[72]; uint32_t *_m; } _s13;
    struct { uint8_t _p[76]; uint32_t *_m; } _s14;
    struct { uint8_t _p[80]; uint32_t *_m; } _s15;
    struct { uint8_t _p[84]; uint32_t *_m; } _s16;
    struct { uint8_t _p[88]; uint32_t *_m; } _s17;
  } _g4_u0;
  void (**&v10)(iap::android_billing::TransactionInfo::Self *) = _g4_u0._m0;
  int &v11 = _g4_u0._s1._m;
  int &v12 = _g4_u0._s2._m;
  int &v13 = _g4_u0._s3._m;
  uint32_t (&v14)[2] = _g4_u0._s4._m;
  int &v15 = _g4_u0._s5._m;
  uint8_t (&v16)[8] = _g4_u0._s6._m;
  uint8_t (&v17)[8] = _g4_u0._s7._m;
  int &v18 = _g4_u0._s8._m;
  int &v19 = _g4_u0._s9._m;
  int &v20 = _g4_u0._s10._m;
  uint32_t (&v21)[2] = _g4_u0._s11._m;
  uint32_t (&v22)[2] = _g4_u0._s12._m;
  uint32_t *&v23 = _g4_u0._s13._m;
  uint32_t *&v24 = _g4_u0._s14._m;
  uint32_t *&v25 = _g4_u0._s15._m;
  uint32_t *&v26 = _g4_u0._s16._m;
  uint32_t *&v27 = _g4_u0._s17._m;

  v9 = (glwebtools::Mutex::Self *)a1[1];
  glwebtools::Mutex::Lock(v9);
  iap::TransactionInfo::Construct((iap::TransactionInfo::Self *)&v10);
  v10 = (void (**)(iap::android_billing::TransactionInfo::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_2096688));
  v22[0] = (uint32_t)(uintptr_t)(&dword_213B814);
  v23 = &dword_213B814;
  v24 = &dword_213B814;
  v25 = &dword_213B814;
  v26 = &dword_213B814;
  v27 = &dword_213B814;
  g4_std::string::assign_str(&v24, a2);
  g4_std::string::assign_str(&v23, a4);
  v18 = a3;
  v12 = a3;
  g4_std::string::assign_str(v16, a5);
  v11 = v12;
  v8 = *a1;
  v5 = sub_4EBE70(0x64u, 4, (int)(uintptr_t)(&unk_1B15112), (int)(uintptr_t)(&unk_1B15112), 0);
  if ( v5 != -8 )
  {
    *(uint32_t *)(v5 + 8) = ((uint32_t)(uintptr_t)&off_20960A8);
    *(uint32_t *)(v5 + 12) = v11;
    *(uint32_t *)(v5 + 16) = v12;
    g4_std::string::construct_copy(v5 + 20, &v13);
    g4_std::string::construct_copy(v5 + 24, v14);
    *(uint32_t *)(v5 + 28) = v14[1];
    g4_std::string::construct_copy(v5 + 32, &v15);
    g4_std::string::construct_copy(v5 + 36, v16);
    v6 = v16[4];
    *(uint32_t *)(v5 + 44) = (uint32_t)(uintptr_t)(&dword_213B814);
    *(uint8_t *)(v5 + 40) = v6;
    g4_std::string::assign_str(v5 + 44, v17);
    *(uint8_t *)(v5 + 50) = v17[6];
    *(uint32_t *)(v5 + 52) = v18;
    g4_std::string::construct_copy(v5 + 56, &v19);
    g4_std::string::construct_copy(v5 + 60, &v20);
    g4_std::string::construct_copy(v5 + 64, v21);
    *(uint32_t *)(v5 + 68) = v21[1];
    *(uint32_t *)(v5 + 8) = ((uint32_t)(uintptr_t)&off_2096688);
    g4_std::string::construct_copy(v5 + 72, v22);
    *(uint32_t *)(v5 + 76) = v22[1];
    g4_std::string::construct_copy(v5 + 80, &v23);
    g4_std::string::construct_copy(v5 + 84, &v24);
    g4_std::string::construct_copy(v5 + 88, &v25);
    g4_std::string::construct_copy(v5 + 92, &v26);
    g4_std::string::construct_copy(v5 + 96, &v27);
  }
  sub_1901920(v5, v8);
  iap::android_billing::TransactionInfo::Destroy((iap::android_billing::TransactionInfo::Self *)&v10);
  return glwebtools::Mutex::Unlock(v9);
}

// ----------------------------------------------------------------------------
// Function: iap::TransactionManager::CompleteTransaction  (binary VA: 0x152eec0)
// Original: iap::TransactionManager::CompleteTransaction
// ----------------------------------------------------------------------------
int iap::TransactionManager::CompleteTransaction(iap::TransactionManager::Self *self, iap::android_billing::TransactionInfo::Self *a2)
{
  int result;
  InAppBilling::Self *v3;

  result = -2147483645;
  if ( a2 != nullptr )
  {
    v3 = *((InAppBilling::Self **)a2 + 18);
    if ( *((uint32_t *)v3 - 3) != 0 )
    {
      InAppBilling_SendNotifyConfirmation(v3);
      return 0;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: iap::TransactionManager::RestoreTransactions  (binary VA: 0x152ef00)
// Original: iap::TransactionManager::RestoreTransactions
// ----------------------------------------------------------------------------
int iap::TransactionManager::RestoreTransactions()
{
  InAppBilling_RestoreTransactions();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: iap::TransactionManager::PopTransaction  (binary VA: 0x152ef20)
// Original: iap::TransactionManager::PopTransaction
// ----------------------------------------------------------------------------
int iap::TransactionManager::PopTransaction(iap::TransactionManager::Self *self, iap::android_billing::TransactionInfo::Self *a2)
{
  int v2;
  uint32_t *v3;
  uint32_t *v4;
  iap::ItemManager::Self *Instance;
  glwebtools::Self *ItemById;
  int v7;
  char *v8;
  int v9;
  uint32_t *v10;
  uint32_t *v11;
  uint32_t *v12;
  uint32_t *v13;
  uint32_t *v14;
  uint32_t *v15;
  uint32_t *v16;
  uint32_t *v17;
  uint32_t *v18;
  int v20;
  glwebtools::Self *v21;
  volatile int32_t *v22;
  glwebtools::Mutex::Self *v23;
  char *v24;
  char *v25;
  char *v26;
  volatile int32_t *v27;
  struct alignas(4) IabAndroidItemV1Storage {
    uint32_t (**v28)(iap::iABAndroidItemV1::Self *, const glwebtools::JsonReader::Self *);
    uint32_t *v29;
    uint16_t pad_08;
    char v30;
    uint8_t pad_0b;
    uint32_t *v31;
    uint16_t pad_10;
    char v32;
    uint8_t pad_13;
    uint32_t *v33;
    uint16_t pad_18;
    char v34;
    uint8_t pad_1b;
    uint32_t *v35;
    uint16_t pad_20;
    char v36;
    uint8_t pad_23;
    uint32_t *v37;
    uint16_t pad_28;
    char v38;
    uint8_t pad_2b;
    uint32_t *v39;
    uint16_t pad_30;
    char v40;
    uint8_t pad_33;
    uint32_t *v41;
    uint16_t pad_38;
    char v42;
    uint8_t pad_3b;
    uint32_t *v43;
    uint16_t pad_40;
    char v44;
    uint8_t pad_43;
    int v45;
    uint16_t pad_48;
    char v46;
    uint8_t pad_4b[7];
    char v47;
    uint8_t pad_53[7];
    char v48;
    uint8_t pad_5b;
    char *v49;
    char *v50;
    int v51;
    int v52;
    int v53;
    uint32_t *v54;
    int *v55;
    int *v56;
    int v57;
  };
  static_assert(sizeof(IabAndroidItemV1Storage) == 128, "iap::iABAndroidItemV1 must be 128 bytes");
  static_assert(offsetof(IabAndroidItemV1Storage, v30) == 10, "v30 offset");
  static_assert(offsetof(IabAndroidItemV1Storage, v45) == 68, "v45 offset");
  static_assert(offsetof(IabAndroidItemV1Storage, v46) == 74, "v46 offset");
  static_assert(offsetof(IabAndroidItemV1Storage, v47) == 82, "v47 offset");
  static_assert(offsetof(IabAndroidItemV1Storage, v48) == 90, "v48 offset");
  static_assert(offsetof(IabAndroidItemV1Storage, v49) == 92, "v49 offset");
  static_assert(offsetof(IabAndroidItemV1Storage, v52) == 104, "v52 offset");
  static_assert(offsetof(IabAndroidItemV1Storage, v57) == 124, "v57 offset");
  IabAndroidItemV1Storage itemStorage;
  auto &v28 = itemStorage.v28;
  auto &v29 = itemStorage.v29;
  auto &v30 = itemStorage.v30;
  auto &v31 = itemStorage.v31;
  auto &v32 = itemStorage.v32;
  auto &v33 = itemStorage.v33;
  auto &v34 = itemStorage.v34;
  auto &v35 = itemStorage.v35;
  auto &v36 = itemStorage.v36;
  auto &v37 = itemStorage.v37;
  auto &v38 = itemStorage.v38;
  auto &v39 = itemStorage.v39;
  auto &v40 = itemStorage.v40;
  auto &v41 = itemStorage.v41;
  auto &v42 = itemStorage.v42;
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

  v23 = *((glwebtools::Mutex::Self **)self + 1);
  glwebtools::Mutex::Lock(v23);
  v2 = -2147483645;
  v3 = *(uint32_t **)self;
  if ( *(uint32_t *)self != 0 )
  {
    v4 = (uint32_t *)*v3;
    if ( (uint32_t *)*v3 != v3 )
    {
      *((uint32_t *)a2 + 1) = v4[3];
      *((uint32_t *)a2 + 2) = v4[4];
      g4_std::string::assign_str((char *)a2 + 12, v4 + 5);
      g4_std::string::assign_str((char *)a2 + 16, v4 + 6);
      *((uint32_t *)a2 + 5) = v4[7];
      g4_std::string::assign_str((char *)a2 + 24, v4 + 8);
      g4_std::string::assign_str((char *)a2 + 28, v4 + 9);
      *((uint8_t *)a2 + 32) = *((uint8_t *)v4 + 40);
      g4_std::string::assign_str((char *)a2 + 36, v4 + 11);
      *((uint8_t *)a2 + 42) = *((uint8_t *)v4 + 50);
      *((uint32_t *)a2 + 11) = v4[13];
      g4_std::string::assign_str((char *)a2 + 48, v4 + 14);
      g4_std::string::assign_str((char *)a2 + 52, v4 + 15);
      g4_std::string::assign_str((char *)a2 + 56, v4 + 16);
      *((uint32_t *)a2 + 15) = v4[17];
      g4_std::string::assign_str((char *)a2 + 64, v4 + 18);
      *((uint32_t *)a2 + 17) = v4[19];
      g4_std::string::assign_str((char *)a2 + 72, v4 + 20);
      g4_std::string::assign_str((char *)a2 + 76, v4 + 21);
      g4_std::string::assign_str((char *)a2 + 80, v4 + 22);
      g4_std::string::assign_str((char *)a2 + 84, v4 + 23);
      g4_std::string::assign_str((char *)a2 + 88, v4 + 24);
      v30 = 0;
      v32 = 0;
      v34 = 0;
      v28 = (uint32_t (**)(iap::iABAndroidItemV1::Self *, const glwebtools::JsonReader::Self *))(uintptr_t)(&off_2096648);
      v36 = 0;
      v38 = 0;
      v29 = &dword_213B814;
      v31 = &dword_213B814;
      v33 = &dword_213B814;
      v35 = &dword_213B814;
      v37 = &dword_213B814;
      v39 = &dword_213B814;
      v41 = &dword_213B814;
      v43 = &dword_213B814;
      v40 = 0;
      v42 = 0;
      v55 = &v53;
      v56 = &v53;
      v44 = 0;
      v46 = 0;
      v47 = 0;
      v48 = 0;
      v49 = nullptr;
      v50 = nullptr;
      v51 = 0;
      v53 = 0;
      v54 = nullptr;
      v57 = 0;
      g4_std::string::construct_copy(&v27, (char *)a2 + 76);
      Instance = iap::ItemManager::getInstance();
      ItemById = (glwebtools::Self *)iap::ItemManager::getItemById((int)(uintptr_t)(Instance), (void **)&v27, (int)(uintptr_t)(&v28));
      v22 = v27 - 3;
      if ( v27 - 3 != (volatile int32_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add(v27 - 1, 0xFFFFFFFF) <= 0 )
      {
        v21 = ItemById;
        g4_std::string::Rep::M_destroy((void *)v22);
        ItemById = v21;
      }
      if ( glwebtools::IsOperationSuccess(ItemById) )
      {
        *((uint32_t *)a2 + 17) = v45;
        g4_std_compat::string_assign((int)(uintptr_t)(a2) + 16, "legacy", 6u);
        g4_std_compat::string_assign((int)(uintptr_t)(a2) + 12, "android", 7u);
        g4_std::string::assign_str((char *)a2 + 64, &v29);
        g4_std::string::assign_str((char *)a2 + 80, &v31);
        g4_std::string::assign_str((char *)a2 + 84, &v31);
        v7 = **(uint32_t **)self;
        sub_1901940(v7);
        (**(void (***)(int))(v7 + 8))(v7 + 8);
        sub_4EBEE0(v7);
        v28 = (uint32_t (**)(iap::iABAndroidItemV1::Self *, const glwebtools::JsonReader::Self *))(uintptr_t)(&off_2096648);
        g4_std::Rb_tree_string_pair_string_const_4216e3::M_erase(
          (int)(uintptr_t)(&v52),
          v54);
        v25 = v50;
        v26 = v49;
        if ( v50 != v49 )
        {
          v8 = v49;
          v24 = v49 + 4;
          do
          {
            v9 = *(uint32_t *)&v24[v8 - v26];
            if ( (uint32_t *)(v9 - 12) != dword_213B808
              && __sync_fetch_and_add((volatile int32_t *)(v9 - 4), 0xFFFFFFFF) <= 0 )
            {
              g4_std::string::Rep::M_destroy((void *)(v9 - 12));
            }
            v10 = (uint32_t *)(*(uint32_t *)v8 - 12);
            if ( v10 != dword_213B808
              && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)v8 - 4), 0xFFFFFFFF) <= 0 )
            {
              g4_std::string::Rep::M_destroy(v10);
            }
            v8 += 8;
          }
          while ( v25 != v8 );
          v26 = v49;
        }
        if ( v26 != nullptr )
          opDelete(v26);
        v11 = v43 - 3;
        if ( v43 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v43 - 1, 0xFFFFFFFF) <= 0 )
          g4_std::string::Rep::M_destroy(v11);
        v12 = v41 - 3;
        if ( v41 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v41 - 1, 0xFFFFFFFF) <= 0 )
          g4_std::string::Rep::M_destroy(v12);
        v13 = v39 - 3;
        if ( v39 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v39 - 1, 0xFFFFFFFF) <= 0 )
          g4_std::string::Rep::M_destroy(v13);
        v14 = v37 - 3;
        if ( v37 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v37 - 1, 0xFFFFFFFF) <= 0 )
          g4_std::string::Rep::M_destroy(v14);
        v15 = v35 - 3;
        if ( v35 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v35 - 1, 0xFFFFFFFF) <= 0 )
          g4_std::string::Rep::M_destroy(v15);
        v16 = v33 - 3;
        if ( v33 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v33 - 1, 0xFFFFFFFF) <= 0 )
          g4_std::string::Rep::M_destroy(v16);
        v17 = v31 - 3;
        if ( v31 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v31 - 1, 0xFFFFFFFF) <= 0 )
          g4_std::string::Rep::M_destroy(v17);
        v18 = v29 - 3;
        if ( v29 - 3 == dword_213B808 )
        {
          v2 = 0;
        }
        else
        {
          v2 = 0;
          if ( (int32_t)__sync_fetch_and_add(v29 - 1, 0xFFFFFFFF) <= 0 )
          {
            g4_std::string::Rep::M_destroy(v18);
            v2 = 0;
          }
        }
      }
      else
      {
        iap::iABAndroidItemV1::Destroy((iap::iABAndroidItemV1::Self *)&v28);
        v2 = -2147483645;
      }
    }
  }
  v20 = v2;
  glwebtools::Mutex::Unlock(v23);
  return v20;
}


