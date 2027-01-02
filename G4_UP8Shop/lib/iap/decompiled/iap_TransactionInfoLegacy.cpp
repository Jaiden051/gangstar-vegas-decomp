#include "Core/Utils/DecompTypes.h"
#include "iap/IapLegacyDecls.h"
#include "iap_TransactionInfoLegacy.h"


// recovered bodies (sources/Recovered)
extern "C" void g4r_1511540(void);
extern "C" void g4r_1512d60(void);
extern "C" void g4r_1512e50(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1512e50(void);

// ----------------------------------------------------------------------------
// Function: iap::TransactionInfoLegacy::GetSecondSinceTimeStamp  (binary VA: 0x15114a0)
// Original: iap::TransactionInfoLegacy::GetSecondSinceTimeStamp
// ----------------------------------------------------------------------------
int iap::TransactionInfoLegacy::GetSecondSinceTimeStamp(void **self)
{
  return iap::TransactionInfo::GetSecondSinceTimeStamp(self);
}

// ----------------------------------------------------------------------------
// Function: iap::TransactionInfoLegacy::ToString  (binary VA: 0x15114d0)
// Original: iap::TransactionInfoLegacy::ToString
// ----------------------------------------------------------------------------
int iap::TransactionInfoLegacy::ToString(const void *a1_ptr, void *a2_ptr)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int a2 = (int)(uintptr_t)a2_ptr;
  uint8_t v3[20];

  glwebtools::JsonWriter::Construct((glwebtools::JsonWriter::Self *)v3);
  G4_VCALL<void>(a1, 12, v3);
  glwebtools::JsonWriter::ToString((glwebtools::JsonWriter::Self *)v3, a2);
  glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v3);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: iap::TransactionInfoLegacy::write  (binary VA: 0x1511540)
// Original: iap::TransactionInfoLegacy::write
// ----------------------------------------------------------------------------
int iap::TransactionInfoLegacy::write(iap::TransactionInfoLegacy::Self *self, glwebtools::JsonWriter::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1511540)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: iap::TransactionInfoLegacy::Clear  (binary VA: 0x1512060)
// Original: iap::TransactionInfoLegacy::Clear
// ----------------------------------------------------------------------------
int iap::TransactionInfoLegacy::Clear(iap::TransactionInfoLegacy::Self *self)
{
  uint32_t *v1;
  uint32_t *v2;
  int result;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;

  v5 = &dword_213B814;
  g4_std::string::assign_str((char *)self + 64, &v5);
  v1 = v5 - 3;
  if ( v5 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v5 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v1);
  *((uint8_t *)self + 70) = 0;
  v6 = &dword_213B814;
  g4_std::string::assign_str((char *)self + 72, &v6);
  v2 = v6 - 3;
  if ( v6 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v6 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v2);
  *((uint8_t *)self + 78) = 0;
  v7 = &dword_213B814;
  g4_std::string::assign_str((char *)self + 80, &v7);
  result = (int)(uintptr_t)(v7);
  v4 = v7 - 3;
  if ( v7 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v7 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v4);
  *((uint8_t *)self + 86) = 0;
  *((uint32_t *)self + 22) = 0;
  *((uint8_t *)self + 94) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: iap::TransactionInfoLegacy::read  (binary VA: 0x1512180)
// Original: iap::TransactionInfoLegacy::read
// ----------------------------------------------------------------------------
char * iap::TransactionInfoLegacy::read(long double a1, iap::TransactionInfoLegacy::Self *self, const glwebtools::JsonReader::Self *a3)
{
  iap::TransactionInfoLegacy::Self *v3;
  glwebtools::JsonReader::Self *v4;
  int v5;
  void *v6;
  void *v7;
  const glwebtools::Json::Value::Self *v9;
  glwebtools::Self *v10;
  char *v11;
  void *v12;
  void *v13;
  void *v14;
  void *v15;
  void *v16;
  void *v17;
  void *v18;
  void *v19;
  const glwebtools::Json::Value::Self *v20;
  char *v21;
  void *v22;
  const glwebtools::Json::Value::Self *v23;
  void *v24;
  const glwebtools::Json::Value::Self *v25;
  void *v26;
  const glwebtools::Json::Value::Self *v27;
  char *v28;
  int v29;
  char *v30;
  char *v31;
  char *v32;
  char *v33;
  glwebtools::Self *v34;
  char *v35;
  char *v36;
  char *v37;
  int v38;
  int v39;
  int v40;
  alignas(4) int v41[3];
  int v42;
  int v43;
  char *v44;
  int v45;
  char *v46;
  int v47;
  char *v48;
  int v49;
  char *v50;
  int v51;
  char *v52;
  int v53;
  char *v54;
  int v55;
  char *v56;
  int v57;
  char *v58;
  int v59;
  char *v60;
  int v61;
  char *v62;
  alignas(8) uint8_t v63[16];
  alignas(8) char *v64[4];
  alignas(8) char *v65[12];

  v3 = self;
  v4 = (glwebtools::JsonReader::Self *)(a3);
  v38 = iap::TransactionInfo::read(self, a3);
  if ( v38 != 0 )
  {
    iap::TransactionInfoLegacy::Clear(v3);
    return (char *)v38;
  }
  else
  {
    v65[10] = "item_id";
    v65[0] = "content_id";
    v65[1] = "payment_state";
    v65[2] = "transaction_state";
    v65[3] = "billing_type";
    v65[4] = "billing_name";
    v65[5] = "error";
    v65[6] = "error_string";
    v65[7] = "error_message";
    v65[8] = "process_count";
    v65[9] = "timestamp";
    v65[11] = "item";
    v5 = glwebtools::JsonReader::exclude(
           a1,
           v4,
           (const char **)v65,
           (const char **)(v65 + 12),
           (iap::TransactionInfoLegacy::Self *)((char *)v3 + 104));
    if ( v5 == 0 )
    {
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v43), "item_id", (int)(uintptr_t)(&v39));
      v44 = (char *)v3 + 96;
      g4_std::string::construct_copy(&v53, &v43);
      v54 = v44;
      if ( (uint8_t)glwebtools::JsonReader::IsValid(v4) != 0
        && (uint8_t)glwebtools::JsonReader::isObject(v4) != 0
        && glwebtools::Json::Value::isMember(v4, (char **)&v53) )
      {
        v9 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(v4, (const char **)&v53);
        glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v65, v9);
        v37 = v54;
        v64[0] = (char *)&dword_213B814;
        v10 = (glwebtools::Self *)glwebtools::JsonReader::read((glwebtools::Json::Value::Self *)v65, (int)(uintptr_t)(v64));
        if ( glwebtools::IsOperationSuccess(v10) )
        {
          g4_std::string::assign_str(v37, v64);
          v37[6] = 1;
        }
        v11 = v64[0] - 12;
        if ( (uint32_t *)v64[0] - 3 != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)v64[0] - 1, 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v11);
        }
        glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v65);
      }
      v6 = (void *)(v53 - 12);
      if ( (uint32_t *)(v53 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v53 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v6);
      }
      v7 = (void *)(v43 - 12);
      if ( (uint32_t *)(v43 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v43 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v7);
      }
      glwebtools::JsonReader::opIndex((glwebtools::JsonReader::Self *)v63, v4, "item");
      if ( (uint8_t)glwebtools::JsonReader::IsValid((glwebtools::JsonReader::Self *)v63) == 0 )
        goto LABEL_7;
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v45), "id", (int)(uintptr_t)(&v39) + 1);
      v46 = (char *)v3 + 64;
      g4_std::string::construct_copy(&v57, &v45);
      v58 = v46;
      if ( (uint8_t)glwebtools::JsonReader::IsValid((glwebtools::JsonReader::Self *)v63) != 0
        && (uint8_t)glwebtools::JsonReader::isObject((glwebtools::JsonReader::Self *)v63) != 0
        && glwebtools::Json::Value::isMember((glwebtools::Json::Value::Self *)v63, (char **)&v57) )
      {
        v20 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(
                                                 (glwebtools::Json::Value::Self *)v63,
                                                 (const char **)&v57);
        glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v65, v20);
        v21 = v58;
        if ( (uint8_t)glwebtools::JsonReader::IsValid((glwebtools::JsonReader::Self *)v65) != 0 )
        {
          v41[0] = (int)(uintptr_t)(&dword_213B814);
          v34 = (glwebtools::Self *)glwebtools::JsonReader::read((glwebtools::Json::Value::Self *)v65, (int)(uintptr_t)(v41));
          if ( glwebtools::IsOperationSuccess(v34) )
          {
            g4_std::string::assign_str(v21, v41);
            v21[6] = 1;
          }
          else
          {
            v38 = (int)(uintptr_t)(v34);
          }
          v22 = (void *)(v41[0] - 12);
          if ( (uint32_t *)(v41[0] - 12) != dword_213B808
            && __sync_fetch_and_add((volatile int32_t *)(v41[0] - 4), 0xFFFFFFFF) <= 0 )
          {
            g4_std::string::Rep::M_destroy(v22);
          }
        }
        glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v65);
      }
      v12 = (void *)(v57 - 12);
      if ( (uint32_t *)(v57 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v57 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v12);
      }
      v13 = (void *)(v45 - 12);
      if ( (uint32_t *)(v45 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v45 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v13);
      }
      if ( v38 == 0 )
      {
        if ( *((uint8_t *)v3 + 70) != 0 && *(uint32_t *)(*((uint32_t *)v3 + 16) - 12) == 0 )
          goto LABEL_38;
        g4_std::string::construct_from_cstr((int)(uintptr_t)(&v47), "type", (int)(uintptr_t)(&v39) + 2);
        v48 = (char *)v3 + 72;
        g4_std::string::construct_copy(&v59, &v47);
        v60 = v48;
        if ( (uint8_t)glwebtools::JsonReader::IsValid((glwebtools::JsonReader::Self *)v63) != 0
          && (uint8_t)glwebtools::JsonReader::isObject((glwebtools::JsonReader::Self *)v63) != 0
          && glwebtools::Json::Value::isMember((glwebtools::Json::Value::Self *)v63, (char **)&v59) )
        {
          v23 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(
                                                   (glwebtools::Json::Value::Self *)v63,
                                                   (const char **)&v59);
          glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v65, v23);
          v35 = v60;
          if ( (uint8_t)glwebtools::JsonReader::IsValid((glwebtools::JsonReader::Self *)v65) != 0 )
          {
            v41[0] = (int)(uintptr_t)(&dword_213B814);
            v31 = (char *)glwebtools::JsonReader::read((glwebtools::Json::Value::Self *)v65, (int)(uintptr_t)(v41));
            if ( glwebtools::IsOperationSuccess((glwebtools::Self *)v31) )
            {
              g4_std::string::assign_str(v35, v41);
              v35[6] = 1;
            }
            else
            {
              v38 = (int)(uintptr_t)(v31);
            }
            v24 = (void *)(v41[0] - 12);
            if ( (uint32_t *)(v41[0] - 12) != dword_213B808
              && __sync_fetch_and_add((volatile int32_t *)(v41[0] - 4), 0xFFFFFFFF) <= 0 )
            {
              g4_std::string::Rep::M_destroy(v24);
            }
          }
          glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v65);
        }
        v14 = (void *)(v59 - 12);
        if ( (uint32_t *)(v59 - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v59 - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v14);
        }
        v15 = (void *)(v47 - 12);
        if ( (uint32_t *)(v47 - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v47 - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v15);
        }
        if ( v38 == 0 )
        {
          if ( *((uint8_t *)v3 + 78) != 0 && *(uint32_t *)(*((uint32_t *)v3 + 18) - 12) == 0 )
            goto LABEL_38;
          g4_std::string::construct_from_cstr((int)(uintptr_t)(&v49), "virtual_cash_type", (int)(uintptr_t)(&v40));
          v50 = (char *)v3 + 80;
          g4_std::string::construct_copy(&v61, &v49);
          v62 = v50;
          if ( (uint8_t)glwebtools::JsonReader::IsValid((glwebtools::JsonReader::Self *)v63) != 0
            && (uint8_t)glwebtools::JsonReader::isObject((glwebtools::JsonReader::Self *)v63) != 0
            && glwebtools::Json::Value::isMember((glwebtools::Json::Value::Self *)v63, (char **)&v61) )
          {
            v25 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(
                                                     (glwebtools::Json::Value::Self *)v63,
                                                     (const char **)&v61);
            glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v65, v25);
            v36 = v62;
            if ( (uint8_t)glwebtools::JsonReader::IsValid((glwebtools::JsonReader::Self *)v65) != 0 )
            {
              v41[0] = (int)(uintptr_t)(&dword_213B814);
              v32 = (char *)glwebtools::JsonReader::read((glwebtools::Json::Value::Self *)v65, (int)(uintptr_t)(v41));
              if ( glwebtools::IsOperationSuccess((glwebtools::Self *)v32) )
              {
                g4_std::string::assign_str(v36, v41);
                v36[6] = 1;
              }
              else
              {
                v38 = (int)(uintptr_t)(v32);
              }
              v26 = (void *)(v41[0] - 12);
              if ( (uint32_t *)(v41[0] - 12) != dword_213B808
                && __sync_fetch_and_add((volatile int32_t *)(v41[0] - 4), 0xFFFFFFFF) <= 0 )
              {
                g4_std::string::Rep::M_destroy(v26);
              }
            }
            glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v65);
          }
          v16 = (void *)(v61 - 12);
          if ( (uint32_t *)(v61 - 12) != dword_213B808
            && __sync_fetch_and_add((volatile int32_t *)(v61 - 4), 0xFFFFFFFF) <= 0 )
          {
            g4_std::string::Rep::M_destroy(v16);
          }
          v17 = (void *)(v49 - 12);
          if ( (uint32_t *)(v49 - 12) != dword_213B808
            && __sync_fetch_and_add((volatile int32_t *)(v49 - 4), 0xFFFFFFFF) <= 0 )
          {
            g4_std::string::Rep::M_destroy(v17);
          }
          if ( v38 == 0 )
          {
            if ( *((uint8_t *)v3 + 86) == 0 || *(uint32_t *)(*((uint32_t *)v3 + 20) - 12) != 0 )
            {
              g4_std::string::construct_from_cstr((int)(uintptr_t)(&v51), "amount", (int)(uintptr_t)(&v40) + 1);
              v52 = (char *)v3 + 88;
              g4_std::string::construct_copy(&v55, &v51);
              v56 = v52;
              if ( (uint8_t)glwebtools::JsonReader::IsValid((glwebtools::JsonReader::Self *)v63) != 0
                && (uint8_t)glwebtools::JsonReader::isObject((glwebtools::JsonReader::Self *)v63) != 0
                && glwebtools::Json::Value::isMember((glwebtools::Json::Value::Self *)v63, (char **)&v55) )
              {
                v27 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(
                                                         (glwebtools::Json::Value::Self *)v63,
                                                         (const char **)&v55);
                glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v65, v27);
                v28 = v56;
                if ( (uint8_t)glwebtools::JsonReader::IsValid((glwebtools::JsonReader::Self *)v65) != 0 )
                {
                  v33 = (char *)glwebtools::JsonReader::read((glwebtools::JsonReader::Self *)v65, &v42);
                  if ( glwebtools::IsOperationSuccess((glwebtools::Self *)v33) )
                  {
                    v29 = v42;
                    v28[6] = 1;
                    *(uint32_t *)v28 = v29;
                  }
                  else
                  {
                    v38 = (int)(uintptr_t)(v33);
                  }
                }
                glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v65);
              }
              v18 = (void *)(v55 - 12);
              if ( (uint32_t *)(v55 - 12) != dword_213B808
                && __sync_fetch_and_add((volatile int32_t *)(v55 - 4), 0xFFFFFFFF) <= 0 )
              {
                g4_std::string::Rep::M_destroy(v18);
              }
              v19 = (void *)(v51 - 12);
              if ( (uint32_t *)(v51 - 12) != dword_213B808
                && __sync_fetch_and_add((volatile int32_t *)(v51 - 4), 0xFFFFFFFF) <= 0 )
              {
                g4_std::string::Rep::M_destroy(v19);
              }
              if ( v38 == 0 )
              {
                v64[0] = "id";
                v64[1] = "type";
                v64[2] = "subtype";
                v64[3] = "amount";
                v38 = glwebtools::JsonReader::exclude(
                        (glwebtools::JsonReader::Self *)v63,
                        (const char **)v64,
                        (const char **)(v64 + 4),
                        (iap::TransactionInfoLegacy::Self *)((char *)v3 + 128));
                if ( v38 == 0 )
                  goto LABEL_7;
              }
              goto LABEL_36;
            }
LABEL_38:
            v38 = -2147483646;
            goto LABEL_7;
          }
        }
      }
LABEL_36:
      iap::TransactionInfoLegacy::Clear(v3);
LABEL_7:
      glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v63);
      return (char *)v38;
    }
    v30 = (char *)v5;
    iap::TransactionInfoLegacy::Clear(v3);
    return v30;
  }
}

// ----------------------------------------------------------------------------
// Function: iap::TransactionInfoLegacy::Print  (binary VA: 0x1512d60)
// Original: iap::TransactionInfoLegacy::Print
// ----------------------------------------------------------------------------
glwebtools::CustomAttributeList::Self * iap::TransactionInfoLegacy::Print(iap::TransactionInfoLegacy::Self *self)
{
  return (glwebtools::CustomAttributeList::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1512d60)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: iap::TransactionInfoLegacy::GetItemId  (binary VA: 0x1512dd0)
// Original: iap::TransactionInfoLegacy::GetItemId
// ----------------------------------------------------------------------------
int iap::TransactionInfoLegacy::GetItemId(iap::TransactionInfoLegacy::Self *self)
{
  int result;

  result = 0;
  if ( *((uint8_t *)self + 70) != 0 )
  {
    result = *((uint32_t *)self + 16);
    if ( *(uint32_t *)(result - 12) == 0 )
      return 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: iap::TransactionInfoLegacy::GetItemType  (binary VA: 0x1512df0)
// Original: iap::TransactionInfoLegacy::GetItemType
// ----------------------------------------------------------------------------
int iap::TransactionInfoLegacy::GetItemType(iap::TransactionInfoLegacy::Self *self)
{
  int result;

  result = 0;
  if ( *((uint8_t *)self + 78) != 0 )
  {
    result = *((uint32_t *)self + 18);
    if ( *(uint32_t *)(result - 12) == 0 )
      return 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: iap::TransactionInfoLegacy::GetItemSubtype  (binary VA: 0x1512e10)
// Original: iap::TransactionInfoLegacy::GetItemSubtype
// ----------------------------------------------------------------------------
int iap::TransactionInfoLegacy::GetItemSubtype(iap::TransactionInfoLegacy::Self *self)
{
  int result;

  result = 0;
  if ( *((uint8_t *)self + 86) != 0 )
  {
    result = *((uint32_t *)self + 20);
    if ( *(uint32_t *)(result - 12) == 0 )
      return 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: iap::TransactionInfoLegacy::GetItemAmount  (binary VA: 0x1512e30)
// Original: iap::TransactionInfoLegacy::GetItemAmount
// ----------------------------------------------------------------------------
int iap::TransactionInfoLegacy::GetItemAmount(iap::TransactionInfoLegacy::Self *self)
{
  int result;

  result = 0;
  if ( *((uint8_t *)self + 94) != 0 )
    return *((uint32_t *)self + 22);
  return result;
}

// ----------------------------------------------------------------------------
// Function: iap::TransactionInfoLegacy::GetContentId  (binary VA: 0x1512e40)
// Original: iap::TransactionInfoLegacy::GetContentId
// ----------------------------------------------------------------------------
int iap::TransactionInfoLegacy::GetContentId(iap::TransactionInfoLegacy::Self *self)
{
  return *((uint32_t *)self + 24);
}

// ----------------------------------------------------------------------------
// Function: iap::TransactionInfoLegacy::GetExtendedField  (binary VA: 0x1512e50)
// Original: iap::TransactionInfoLegacy::GetExtendedField
// ----------------------------------------------------------------------------
iap::TransactionInfoLegacy::Self * iap::TransactionInfoLegacy::GetExtendedField(iap::TransactionInfoLegacy::Self *self, const char *a2, char *a3)
{
  return (iap::TransactionInfoLegacy::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1512e50)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: iap::TransactionInfoLegacy::GetPaymentState  (binary VA: 0x1512f00)
// Original: iap::TransactionInfoLegacy::GetPaymentState
// ----------------------------------------------------------------------------
int iap::TransactionInfoLegacy::GetPaymentState(iap::TransactionInfoLegacy::Self *self)
{
  return *((uint32_t *)self + 1);
}

// ----------------------------------------------------------------------------
// Function: iap::TransactionInfoLegacy::GetTransactionState  (binary VA: 0x1512f10)
// Original: iap::TransactionInfoLegacy::GetTransactionState
// ----------------------------------------------------------------------------
int iap::TransactionInfoLegacy::GetTransactionState(iap::TransactionInfoLegacy::Self *self)
{
  return *((uint32_t *)self + 2);
}

// ----------------------------------------------------------------------------
// Function: iap::TransactionInfoLegacy::GetBillingType  (binary VA: 0x1512f20)
// Original: iap::TransactionInfoLegacy::GetBillingType
// ----------------------------------------------------------------------------
int iap::TransactionInfoLegacy::GetBillingType(iap::TransactionInfoLegacy::Self *self)
{
  return *((uint32_t *)self + 3);
}

// ----------------------------------------------------------------------------
// Function: iap::TransactionInfoLegacy::GetBillingName  (binary VA: 0x1512f30)
// Original: iap::TransactionInfoLegacy::GetBillingName
// ----------------------------------------------------------------------------
int iap::TransactionInfoLegacy::GetBillingName(iap::TransactionInfoLegacy::Self *self)
{
  return *((uint32_t *)self + 4);
}

// ----------------------------------------------------------------------------
// Function: iap::TransactionInfoLegacy::GetProcessCount  (binary VA: 0x1512f40)
// Original: iap::TransactionInfoLegacy::GetProcessCount
// ----------------------------------------------------------------------------
int iap::TransactionInfoLegacy::GetProcessCount(iap::TransactionInfoLegacy::Self *self)
{
  return *((uint32_t *)self + 5);
}

// ----------------------------------------------------------------------------
// Function: iap::TransactionInfoLegacy::GetError  (binary VA: 0x1512f50)
// Original: iap::TransactionInfoLegacy::GetError
// ----------------------------------------------------------------------------
int iap::TransactionInfoLegacy::GetError(iap::TransactionInfoLegacy::Self *self)
{
  return *((uint32_t *)self + 11);
}

// ----------------------------------------------------------------------------
// Function: iap::TransactionInfoLegacy::GetEcommTransaction  (binary VA: 0x1512f60)
// Original: iap::TransactionInfoLegacy::GetEcommTransaction
// ----------------------------------------------------------------------------
int iap::TransactionInfoLegacy::GetEcommTransaction(iap::TransactionInfoLegacy::Self *self)
{
  return *((uint32_t *)self + 7);
}

// ----------------------------------------------------------------------------
// Function: iap::TransactionInfoLegacy::IsTransactionRestore  (binary VA: 0x1512f70)
// Original: iap::TransactionInfoLegacy::IsTransactionRestore
// ----------------------------------------------------------------------------
int iap::TransactionInfoLegacy::IsTransactionRestore(iap::TransactionInfoLegacy::Self *self)
{
  return *((uint8_t *)self + 32);
}

// ----------------------------------------------------------------------------
// Function: iap::TransactionInfoLegacy::GetErrorString  (binary VA: 0x1512f80)
// Original: iap::TransactionInfoLegacy::GetErrorString
// ----------------------------------------------------------------------------
int iap::TransactionInfoLegacy::GetErrorString(iap::TransactionInfoLegacy::Self *self)
{
  return *((uint32_t *)self + 12);
}

// ----------------------------------------------------------------------------
// Function: iap::TransactionInfoLegacy::GetErrorMessage  (binary VA: 0x1512f90)
// Original: iap::TransactionInfoLegacy::GetErrorMessage
// ----------------------------------------------------------------------------
int iap::TransactionInfoLegacy::GetErrorMessage(iap::TransactionInfoLegacy::Self *self)
{
  return *((uint32_t *)self + 13);
}

// ----------------------------------------------------------------------------
// Function: iap::TransactionInfoLegacy::GetNextTransactionTime  (binary VA: 0x1512fa0)
// Original: iap::TransactionInfoLegacy::GetNextTransactionTime
// ----------------------------------------------------------------------------
int iap::TransactionInfoLegacy::GetNextTransactionTime(iap::TransactionInfoLegacy::Self *self)
{
  return *((uint32_t *)self + 14);
}

// ----------------------------------------------------------------------------
// Function: iap::TransactionInfoLegacy::GetSecondsBeforeNextTransaction  (binary VA: 0x1512fb0)
// Original: iap::TransactionInfoLegacy::GetSecondsBeforeNextTransaction
// ----------------------------------------------------------------------------
int iap::TransactionInfoLegacy::GetSecondsBeforeNextTransaction(iap::TransactionInfoLegacy::Self *self)
{
  return *((uint32_t *)self + 15);
}

// ----------------------------------------------------------------------------
// Function: iap::TransactionInfoLegacy::Destroy  (binary VA: 0x1512fc0)
// Original: iap::TransactionInfoLegacy::~TransactionInfoLegacy
// ----------------------------------------------------------------------------
void iap::TransactionInfoLegacy::Destroy(iap::TransactionInfoLegacy::Self *self)
{
  uint32_t *v1;
  uint32_t *v2;
  int v3;
  uint32_t *v4;
  int v5;
  int v6;
  int v7;
  int v8;
  uint32_t *v9;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20961C8);
  v1 = *((uint32_t **)self + 32);
  v9 = *((uint32_t **)self + 33);
  if ( v9 != v1 )
  {
    v2 = *((uint32_t **)self + 32);
    do
    {
      v3 = v2[1];
      if ( (uint32_t *)(v3 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v3 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy((void *)(v3 - 12));
      }
      v4 = (uint32_t *)(*v2 - 12);
      if ( v4 != dword_213B808 && __sync_fetch_and_add((volatile int32_t *)(*v2 - 4), 0xFFFFFFFF) <= 0 )
        g4_std::string::Rep::M_destroy(v4);
      v2 += 2;
    }
    while ( v9 != v2 );
    v1 = *((uint32_t **)self + 32);
  }
  if ( v1 != nullptr )
    opDelete(v1);
  g4_std::Rb_tree_glwebtools_CustomAttribu_b8c94c::M_erase(
    (int)(uintptr_t)(self) + 104,
    *((uint32_t **)self + 28));
  v5 = *((uint32_t *)self + 24);
  if ( (uint32_t *)(v5 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v5 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v5 - 12));
  }
  v6 = *((uint32_t *)self + 20);
  if ( (uint32_t *)(v6 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v6 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v6 - 12));
  }
  v7 = *((uint32_t *)self + 18);
  if ( (uint32_t *)(v7 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v7 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v7 - 12));
  }
  v8 = *((uint32_t *)self + 16);
  if ( (uint32_t *)(v8 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v8 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v8 - 12));
  }
  iap::TransactionInfo::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: iap::TransactionInfoLegacy::Destroy_ea15131b0  (binary VA: 0x15131b0)
// Original: iap::TransactionInfoLegacy::~TransactionInfoLegacy
// ----------------------------------------------------------------------------
void iap::TransactionInfoLegacy::Destroy_ea15131b0(iap::TransactionInfoLegacy::Self *self)
{
  iap::TransactionInfoLegacy::Destroy(self);
  opDelete(self);
}


