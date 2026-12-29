#include "Core/Utils/DecompTypes.h"
#include "iap/IapLegacyDecls.h"
#include "iap_ItemManager.h"


// recovered bodies (sources/Recovered)
extern "C" void g4r_15201d0(void);
extern "C" void g4r_1523700(void);
extern "C" void g4r_15262a0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1523700(void);
extern "C" void g4r_15262a0(void);

// ----------------------------------------------------------------------------
// Function: iap::ItemManager::Construct  (binary VA: 0x151ff00)
// Original: iap::ItemManager::ItemManager
// ----------------------------------------------------------------------------
pthread_mutex_t ** iap::ItemManager::Construct(iap::ItemManager::Self *self)
{
  glwebtools::Mutex::Self *v1;
  pthread_mutex_t **result;

  *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(&dword_213B814);
  *(uint32_t *)self = 0;
  *((uint8_t *)self + 8) = 0;
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 6) = 0;
  *((uint32_t *)self + 9) = 0;
  *((uint32_t *)self + 7) = (uint32_t)(uintptr_t)((char *)self + 20);
  *((uint32_t *)self + 8) = (uint32_t)(uintptr_t)((char *)self + 20);
  v1 = (glwebtools::Mutex::Self *)sub_4EBE70(8u, 4, (int)(uintptr_t)(&unk_1B15112), (int)(uintptr_t)(&unk_1B15112), 0);
  result = glwebtools::Mutex::Construct(v1);
  *((uint32_t *)self + 1) = (uint32_t)(uintptr_t)(v1);
  return result;
}

// ----------------------------------------------------------------------------
// Function: iap::ItemManager::getInstance  (binary VA: 0x151ffa0)
// Original: iap::ItemManager::getInstance
// ----------------------------------------------------------------------------
iap::ItemManager::Self * iap::ItemManager::getInstance()
{
  iap::ItemManager::Self *result;
  iap::ItemManager::Self *v1;

  result = (iap::ItemManager::Self *)iap::ItemManager::s_instance;
  if ( iap::ItemManager::s_instance == 0 )
  {
    v1 = (iap::ItemManager::Self *)sub_4EBE70(0x28u, 4, (int)(uintptr_t)(&unk_1B15112), (int)(uintptr_t)(&unk_1B15112), 0);
    iap::ItemManager::Construct(v1);
    iap::ItemManager::s_instance = (uintptr_t)(uintptr_t)(v1);
    return v1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: iap::ItemManager::getState  (binary VA: 0x1520020)
// Original: iap::ItemManager::getState
// ----------------------------------------------------------------------------
int iap::ItemManager::getState(iap::ItemManager::Self *self)
{
  return *(uint32_t *)self;
}

// ----------------------------------------------------------------------------
// Function: iap::ItemManager::requestItemList  (binary VA: 0x1520030)
// Original: iap::ItemManager::requestItemList
// ----------------------------------------------------------------------------
int iap::ItemManager::requestItemList(iap::ItemManager::Self *self, char *s)
{
  glwebtools::Mutex::Self *v2;
  size_t v3;
  int v4;
  int v6;

  v2 = *((glwebtools::Mutex::Self **)self + 1);
  glwebtools::Mutex::Lock(v2);
  if ( *(uint32_t *)self == 2 || (v4 = -2147483644, *(uint32_t *)self == 0) )
  {
    v3 = strlen(s);
    g4_std_compat::string_assign((int)(uintptr_t)(self) + 12, s, v3);
    *(uint32_t *)self = 1;
    v4 = 0;
  }
  v6 = v4;
  glwebtools::Mutex::Unlock(v2);
  return v6;
}

// ----------------------------------------------------------------------------
// Function: iap::ItemManager::Update  (binary VA: 0x15200d0)
// Original: iap::ItemManager::Update
// ----------------------------------------------------------------------------
iap::ItemManager::Self * iap::ItemManager::Update(InAppBilling::Self **self)
{
  iap::ItemManager::Self *result;

  result = (iap::ItemManager::Self *)self;
  if ( *self == (InAppBilling::Self *)((char *)&dword_0 + 1) && *((uint8_t *)self + 8) == 0 )
  {
    *((uint8_t *)self + 8) = 1;
    return (iap::ItemManager::Self *)InAppBilling_GetItemList(*(self + 3));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: iap::ItemManager::Destroy  (binary VA: 0x1520110)
// Original: iap::ItemManager::~ItemManager
// ----------------------------------------------------------------------------
void iap::ItemManager::Destroy(void **self)
{
  int v1;

  g4_std::Rb_tree_string_pair_string_const_39d424::M_erase(
    (int)(uintptr_t)(self + 4),
    *(self + 6));
  v1 = (int)(uintptr_t)(*(self + 3));
  if ( (uint32_t *)(v1 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v1 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v1 - 12));
  }
}

// ----------------------------------------------------------------------------
// Function: iap::ItemManager::destroyInstance  (binary VA: 0x1520180)
// Original: iap::ItemManager::destroyInstance
// ----------------------------------------------------------------------------
int iap::ItemManager::destroyInstance()
{
  int result;

  result = (int)iap::ItemManager::s_instance;
  if ( iap::ItemManager::s_instance != 0 )
  {
    iap::ItemManager::Destroy((void **)(uintptr_t)(iap::ItemManager::s_instance));
    result = sub_4EBEE0((int)iap::ItemManager::s_instance);
    iap::ItemManager::s_instance = (uintptr_t)(uintptr_t)(nullptr);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: iap::ItemManager::getJsonString  (binary VA: 0x15201d0)
// Original: iap::ItemManager::getJsonString
// ----------------------------------------------------------------------------
int iap::ItemManager::getJsonString(char *a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_15201d0)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: iap::ItemManager::getItemById  (binary VA: 0x1523420)
// Original: iap::ItemManager::getItemById
// ----------------------------------------------------------------------------
int iap::ItemManager::getItemById(int a1, void **a2, int a3)
{
  int v3;
  int v4;
  size_t v5;
  size_t v6;
  size_t n;
  int v8;
  int v9;
  size_t v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  size_t v17;
  void *s2;
  int v19;

  v3 = -2147483646;
  v4 = *(uint32_t *)(a1 + 24);
  if ( v4 != 0 )
  {
    s2 = *a2;
    v5 = *((uint32_t *)*a2 - 3);
    v19 = a1 + 20;
    do
    {
      while ( 1 )
      {
        v6 = *(uint32_t *)(*(uint32_t *)(v4 + 16) - 12);
        n = v6;
        if ( v5 <= v6 )
          n = v5;
        v8 = v6 - v5;
        v9 = memcmp(*(const void **)(v4 + 16), s2, n);
        if ( v9 != 0 )
          v8 = v9;
        if ( v8 < 0 )
          break;
        v19 = v4;
        v4 = *(uint32_t *)(v4 + 8);
        if ( v4 == 0 )
          goto LABEL_10;
      }
      v4 = *(uint32_t *)(v4 + 12);
    }
    while ( v4 != 0 );
LABEL_10:
    v3 = -2147483646;
    if ( a1 + 20 != v19 )
    {
      v10 = *(uint32_t *)(*(uint32_t *)(v19 + 16) - 12);
      v17 = v10;
      if ( v5 <= v10 )
        v10 = v5;
      v11 = memcmp(s2, *(const void **)(v19 + 16), v10);
      v12 = v5 - v17;
      if ( v11 != 0 )
        v12 = v11;
      if ( v12 >= 0 )
      {
        v3 = 0;
        v13 = g4_std::map_string_iap_iABAndroidIte_35eed1::opIndex(a1 + 16, a2);
        g4_std::string::assign_str(a3 + 4, v13 + 4);
        *(uint8_t *)(a3 + 10) = *(uint8_t *)(v13 + 10);
        g4_std::string::assign_str(a3 + 12, v13 + 12);
        *(uint8_t *)(a3 + 18) = *(uint8_t *)(v13 + 18);
        g4_std::string::assign_str(a3 + 20, v13 + 20);
        *(uint8_t *)(a3 + 26) = *(uint8_t *)(v13 + 26);
        g4_std::string::assign_str(a3 + 28, v13 + 28);
        *(uint8_t *)(a3 + 34) = *(uint8_t *)(v13 + 34);
        g4_std::string::assign_str(a3 + 36, v13 + 36);
        *(uint8_t *)(a3 + 42) = *(uint8_t *)(v13 + 42);
        g4_std::string::assign_str(a3 + 44, v13 + 44);
        *(uint8_t *)(a3 + 50) = *(uint8_t *)(v13 + 50);
        g4_std::string::assign_str(a3 + 52, v13 + 52);
        *(uint8_t *)(a3 + 58) = *(uint8_t *)(v13 + 58);
        g4_std::string::assign_str(a3 + 60, v13 + 60);
        *(uint8_t *)(a3 + 66) = *(uint8_t *)(v13 + 66);
        *(uint32_t *)(a3 + 68) = *(uint32_t *)(v13 + 68);
        *(uint8_t *)(a3 + 74) = *(uint8_t *)(v13 + 74);
        *(uint32_t *)(a3 + 76) = *(uint32_t *)(v13 + 76);
        *(uint8_t *)(a3 + 82) = *(uint8_t *)(v13 + 82);
        *(uint32_t *)(a3 + 84) = *(uint32_t *)(v13 + 84);
        *(uint8_t *)(a3 + 90) = *(uint8_t *)(v13 + 90);
        g4_std::vector_pair_string_glwebtools_J_91bc19::opAssign(
          (std::vector<std::pair<std::string, glwebtools::JSONValue::Self>> *)(a3 + 92),
          (const std::vector<std::pair<std::string, glwebtools::JSONValue::Self>> *)(v13 + 92));
        if ( a3 + 104 != v13 + 104 )
        {
          v3 = v4;
          g4_std::Rb_tree_string_pair_string_const_4216e3::M_erase(
            a3 + 104,
            *(uint32_t **)(a3 + 112));
          *(uint32_t *)(a3 + 116) = a3 + 108;
          *(uint32_t *)(a3 + 112) = 0;
          *(uint32_t *)(a3 + 120) = a3 + 108;
          *(uint32_t *)(a3 + 124) = 0;
          if ( *(uint32_t *)(v13 + 112) != 0 )
          {
            v14 = (int)(uintptr_t)(g4_std::Rb_tree_string_pair_string_const_4216e3::M_copy(
                    a3 + 104,
                    *(uint32_t *)(v13 + 112),
                    a3 + 108));
            v15 = v14;
            *(uint32_t *)(a3 + 112) = v14;
            while ( *(uint32_t *)(v15 + 8) != 0 )
              v15 = *(uint32_t *)(v15 + 8);
            *(uint32_t *)(a3 + 116) = v15;
            while ( *(uint32_t *)(v14 + 12) != 0 )
              v14 = *(uint32_t *)(v14 + 12);
            v3 = 0;
            *(uint32_t *)(a3 + 120) = v14;
            *(uint32_t *)(a3 + 124) = *(uint32_t *)(v13 + 124);
          }
        }
      }
    }
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: iap::ItemManager::ProcessCallback  (binary VA: 0x1523700)
// Original: iap::ItemManager::ProcessCallback
// ----------------------------------------------------------------------------
int iap::ItemManager::ProcessCallback(glwebtools::Mutex::Self **self, const char *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1523700)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: iap::ItemManager::parseStoreItems  (binary VA: 0x15262a0)
// Original: iap::ItemManager::parseStoreItems
// ----------------------------------------------------------------------------
int iap::ItemManager::parseStoreItems(uint32_t *a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_15262a0)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}


