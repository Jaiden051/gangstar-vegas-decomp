#include "Core/Utils/DecompTypes.h"
#include "iap/IapLegacyDecls.h"
#include "iap_android_billing.h"
extern "C" void g4r_152d520(void);

// ----------------------------------------------------------------------------
// Function: iap::android_billing::TransactionInfo::Destroy  (binary VA: 0x152ba50)
// Original: iap::android_billing::TransactionInfo::~TransactionInfo
// ----------------------------------------------------------------------------
void iap::android_billing::TransactionInfo::Destroy(iap::android_billing::TransactionInfo::Self *self)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2096688);
  v1 = *((uint32_t *)self + 22);
  if ( (uint32_t *)(v1 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v1 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v1 - 12));
  }
  v2 = *((uint32_t *)self + 21);
  if ( (uint32_t *)(v2 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v2 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v2 - 12));
  }
  v3 = *((uint32_t *)self + 20);
  if ( (uint32_t *)(v3 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v3 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v3 - 12));
  }
  v4 = *((uint32_t *)self + 19);
  if ( (uint32_t *)(v4 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v4 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v4 - 12));
  }
  v5 = *((uint32_t *)self + 18);
  if ( (uint32_t *)(v5 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v5 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v5 - 12));
  }
  v6 = *((uint32_t *)self + 16);
  if ( (uint32_t *)(v6 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v6 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v6 - 12));
  }
  iap::TransactionInfo::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: iap::android_billing::TransactionInfo::Destroy_ea152bbb0  (binary VA: 0x152bbb0)
// Original: iap::android_billing::TransactionInfo::~TransactionInfo
// ----------------------------------------------------------------------------
void iap::android_billing::TransactionInfo::Destroy_ea152bbb0(iap::android_billing::TransactionInfo::Self *self)
{
  iap::android_billing::TransactionInfo::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: iap::android_billing::TransactionInfo::read  (binary VA: 0x152c740)
// Original: iap::android_billing::TransactionInfo::read
// ----------------------------------------------------------------------------
int iap::android_billing::TransactionInfo::read(int a1, iap::android_billing::TransactionInfo::Self *self, const glwebtools::JsonReader::Self *a3)
{
  glwebtools::Json::Value::Self *v3;
  const glwebtools::Json::Value::Self *v4;
  char *v5;
  void *v6;
  const glwebtools::Json::Value::Self *v7;
  char *v8;
  void *v9;
  const glwebtools::Json::Value::Self *v10;
  char *v11;
  void *v12;
  const glwebtools::Json::Value::Self *v13;
  char *v14;
  void *v15;
  const glwebtools::Json::Value::Self *v16;
  char *v17;
  void *v18;
  const glwebtools::Json::Value::Self *v19;
  char *v20;
  void *v21;
  const glwebtools::Json::Value::Self *v22;
  char *v23;
  void *v24;
  const glwebtools::Json::Value::Self *v25;
  char *v26;
  void *v27;
  iap::android_billing::TransactionInfo::Self *v28;
  const glwebtools::JsonReader::Self *v29;
  int result;
  glwebtools::Json::Value::Self *v31;
  iap::android_billing::TransactionInfo::Self *v32;
  int v33;
  int v34;
  int v35;
  int retaddr;
  int v36;
  iap::android_billing::TransactionInfo::Self *v37;
  alignas(8) int v38;
  int v39;
  alignas(16) int v40;
  int v41;
  alignas(16) int v42;
  int *v43;
  alignas(16) int v44;
  int v45;
  alignas(16) int v46;
  int v47;
  alignas(16) int v48;
  int v49;
  alignas(16) int v50;
  int v51;
  alignas(16) int v52;
  int *v53;
  alignas(16) int v54;
  int v55;
  alignas(16) char *v56;
  int v57;
  alignas(16) char *v58;
  int *v59;
  alignas(16) char *v60;
  int v61;
  alignas(16) char *v62;
  int v63;
  alignas(16) char *v64;
  int v65;
  alignas(16) char *v66;
  int v67;
  alignas(16) char *v68;
  int *v69;
  alignas(16) char *v70;
  int v71;
  alignas(16) uint8_t v72[16];
  alignas(16) uint8_t v73[16];
  alignas(16) uint8_t v74[16];
  alignas(16) uint8_t v75[16];
  alignas(16) uint8_t v76[20];
  glwebtools::JsonReader::Self *v77;
  int v78;
  int v79;
  int v80;
  int v81;
  int v82;

  v28 = self;
  v29 = a3;
  result = iap::TransactionInfo::read(self, a3);
  if ( result == 0 )
  {
    v31 = (glwebtools::Json::Value::Self *)(v29);
    v32 = v28;
    v33 = v80;
    v34 = v81;
    v35 = v82;
    v82 = retaddr;
    v81 = a1;
    v80 = v35;
    v79 = v34;
    v3 = v31;
    v78 = v33;
    v77 = (glwebtools::JsonReader::Self *)&self;
    v37 = v32;
    v36 = (int)(uintptr_t)(v32) + 64;
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v54), "item_id", (int)(uintptr_t)(&v39) + 3);
    v55 = v36;
    g4_std::string::construct_copy(&v56, &v54);
    v57 = v55;
    if ( (uint8_t)glwebtools::JsonReader::IsValid((const glwebtools::JsonReader::Self *)v3) != 0
      && (uint8_t)glwebtools::JsonReader::isObject((const glwebtools::JsonReader::Self *)v3) != 0
      && glwebtools::Json::Value::isMember(v3, &v56) )
    {
      v4 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(v3, (const char **)&v56);
      glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v76, v4);
      glwebtools::JsonReader::read((glwebtools::Json::Value::Self *)v76, v57);
      glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v76);
    }
    v5 = v56 - 12;
    if ( v56 - 12 != (char *)dword_213B808 && __sync_fetch_and_add((volatile int32_t *)v56 - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy(v5);
    v6 = (void *)(v54 - 12);
    if ( (uint32_t *)(v54 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v54 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v6);
    }
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v52), "quantity", (int)(uintptr_t)(&v39) + 2);
    v53 = (int *)((char *)v37 + 68);
    g4_std::string::construct_copy(&v58, &v52);
    v59 = v53;
    if ( (uint8_t)glwebtools::JsonReader::IsValid((const glwebtools::JsonReader::Self *)v3) != 0
      && (uint8_t)glwebtools::JsonReader::isObject((const glwebtools::JsonReader::Self *)v3) != 0
      && glwebtools::Json::Value::isMember(v3, &v58) )
    {
      v7 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(v3, (const char **)&v58);
      glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v76, v7);
      glwebtools::JsonReader::read((glwebtools::JsonReader::Self *)v76, v59);
      glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v76);
    }
    v8 = v58 - 12;
    if ( v58 - 12 != (char *)dword_213B808 && __sync_fetch_and_add((volatile int32_t *)v58 - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy(v8);
    v9 = (void *)(v52 - 12);
    if ( (uint32_t *)(v52 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v52 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v9);
    }
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v50), "transaction_notify", (int)(uintptr_t)(&v39) + 1);
    v51 = (int)(uintptr_t)(v37) + 72;
    g4_std::string::construct_copy(&v60, &v50);
    v61 = v51;
    if ( (uint8_t)glwebtools::JsonReader::IsValid((const glwebtools::JsonReader::Self *)v3) != 0
      && (uint8_t)glwebtools::JsonReader::isObject((const glwebtools::JsonReader::Self *)v3) != 0
      && glwebtools::Json::Value::isMember(v3, &v60) )
    {
      v10 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(v3, (const char **)&v60);
      glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v76, v10);
      glwebtools::JsonReader::read((glwebtools::Json::Value::Self *)v76, v61);
      glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v76);
    }
    v11 = v60 - 12;
    if ( v60 - 12 != (char *)dword_213B808 && __sync_fetch_and_add((volatile int32_t *)v60 - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy(v11);
    v12 = (void *)(v50 - 12);
    if ( (uint32_t *)(v50 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v50 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v12);
    }
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v48), "shop_name", (int)(uintptr_t)(&v39));
    v49 = (int)(uintptr_t)(v37) + 88;
    g4_std::string::construct_copy(&v62, &v48);
    v63 = v49;
    if ( (uint8_t)glwebtools::JsonReader::IsValid((const glwebtools::JsonReader::Self *)v3) != 0
      && (uint8_t)glwebtools::JsonReader::isObject((const glwebtools::JsonReader::Self *)v3) != 0
      && glwebtools::Json::Value::isMember(v3, &v62) )
    {
      v13 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(v3, (const char **)&v62);
      glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v76, v13);
      glwebtools::JsonReader::read((glwebtools::Json::Value::Self *)v76, v63);
      glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v76);
    }
    v14 = v62 - 12;
    if ( v62 - 12 != (char *)dword_213B808 && __sync_fetch_and_add((volatile int32_t *)v62 - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy(v14);
    v15 = (void *)(v48 - 12);
    if ( (uint32_t *)(v48 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v48 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v15);
    }
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v46), "id", (int)(uintptr_t)(&v38) + 3);
    v47 = (int)(uintptr_t)(v37) + 76;
    glwebtools::JsonReader::opIndex((glwebtools::JsonReader::Self *)v75, v3, "item");
    g4_std::string::construct_copy(&v64, &v46);
    v65 = v47;
    if ( (uint8_t)glwebtools::JsonReader::IsValid((glwebtools::JsonReader::Self *)v75) != 0
      && (uint8_t)glwebtools::JsonReader::isObject((glwebtools::JsonReader::Self *)v75) != 0
      && glwebtools::Json::Value::isMember((glwebtools::Json::Value::Self *)v75, &v64) )
    {
      v16 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(
                                               (glwebtools::Json::Value::Self *)v75,
                                               (const char **)&v64);
      glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v76, v16);
      glwebtools::JsonReader::read((glwebtools::Json::Value::Self *)v76, v65);
      glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v76);
    }
    v17 = v64 - 12;
    if ( v64 - 12 != (char *)dword_213B808 && __sync_fetch_and_add((volatile int32_t *)v64 - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy(v17);
    glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v75);
    v18 = (void *)(v46 - 12);
    if ( (uint32_t *)(v46 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v46 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v18);
    }
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v44), "type", (int)(uintptr_t)(&v38) + 2);
    v45 = (int)(uintptr_t)(v37) + 80;
    glwebtools::JsonReader::opIndex((glwebtools::JsonReader::Self *)v74, v3, "item");
    g4_std::string::construct_copy(&v66, &v44);
    v67 = v45;
    if ( (uint8_t)glwebtools::JsonReader::IsValid((glwebtools::JsonReader::Self *)v74) != 0
      && (uint8_t)glwebtools::JsonReader::isObject((glwebtools::JsonReader::Self *)v74) != 0
      && glwebtools::Json::Value::isMember((glwebtools::Json::Value::Self *)v74, &v66) )
    {
      v19 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(
                                               (glwebtools::Json::Value::Self *)v74,
                                               (const char **)&v66);
      glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v76, v19);
      glwebtools::JsonReader::read((glwebtools::Json::Value::Self *)v76, v67);
      glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v76);
    }
    v20 = v66 - 12;
    if ( v66 - 12 != (char *)dword_213B808 && __sync_fetch_and_add((volatile int32_t *)v66 - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy(v20);
    glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v74);
    v21 = (void *)(v44 - 12);
    if ( (uint32_t *)(v44 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v44 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v21);
    }
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v42), "amount", (int)(uintptr_t)(&v38) + 1);
    v43 = (int *)((char *)v37 + 68);
    glwebtools::JsonReader::opIndex((glwebtools::JsonReader::Self *)v73, v3, "item");
    g4_std::string::construct_copy(&v68, &v42);
    v69 = v43;
    if ( (uint8_t)glwebtools::JsonReader::IsValid((glwebtools::JsonReader::Self *)v73) != 0
      && (uint8_t)glwebtools::JsonReader::isObject((glwebtools::JsonReader::Self *)v73) != 0
      && glwebtools::Json::Value::isMember((glwebtools::Json::Value::Self *)v73, &v68) )
    {
      v22 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(
                                               (glwebtools::Json::Value::Self *)v73,
                                               (const char **)&v68);
      glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v76, v22);
      glwebtools::JsonReader::read((glwebtools::JsonReader::Self *)v76, v69);
      glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v76);
    }
    v23 = v68 - 12;
    if ( v68 - 12 != (char *)dword_213B808 && __sync_fetch_and_add((volatile int32_t *)v68 - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy(v23);
    glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v73);
    v24 = (void *)(v42 - 12);
    if ( (uint32_t *)(v42 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v42 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v24);
    }
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v40), "virtual_cash_type", (int)(uintptr_t)(&v38));
    v41 = (int)(uintptr_t)(v37) + 84;
    glwebtools::JsonReader::opIndex((glwebtools::JsonReader::Self *)v72, v3, "item");
    g4_std::string::construct_copy(&v70, &v40);
    v71 = v41;
    if ( (uint8_t)glwebtools::JsonReader::IsValid((glwebtools::JsonReader::Self *)v72) != 0
      && (uint8_t)glwebtools::JsonReader::isObject((glwebtools::JsonReader::Self *)v72) != 0
      && glwebtools::Json::Value::isMember((glwebtools::Json::Value::Self *)v72, &v70) )
    {
      v25 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(
                                               (glwebtools::Json::Value::Self *)v72,
                                               (const char **)&v70);
      glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v76, v25);
      glwebtools::JsonReader::read((glwebtools::Json::Value::Self *)v76, v71);
      glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v76);
    }
    v26 = v70 - 12;
    if ( v70 - 12 != (char *)dword_213B808 && __sync_fetch_and_add((volatile int32_t *)v70 - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy(v26);
    glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v72);
    v27 = (void *)(v40 - 12);
    if ( (uint32_t *)(v40 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v40 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v27);
    }
    return 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: iap::android_billing::TransactionInfo::write  (binary VA: 0x152d520)
// Original: iap::android_billing::TransactionInfo::write
// ----------------------------------------------------------------------------
int iap::android_billing::TransactionInfo::write(iap::android_billing::TransactionInfo::Self *self, glwebtools::JsonWriter::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_152d520)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}


