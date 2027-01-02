#include "Core/Utils/DecompTypes.h"
#include "glwebtools/GlWebToolsLegacyDecls.h"
#include "iap_RuleSet.h"

// ============================================================================
// G4_UP8Shop/lib/iap/decompiled/iap_RuleSet.cpp
// Library: iap | Module: iap_RuleSet
// Binary Address Span: 0x1534eb0 .. 0x1535b20 (11 functions)
// Decompiled via IDA Pro 9.5 MCP (Hex-Rays)
// ============================================================================

// ============================================================================
// Address:   0x1534eb0 (size: 57 bytes)
// Symbol:    _ZN3iap7RuleSetC1Ev
// Demangled: iap::RuleSet::RuleSet(void)
// ============================================================================
// Alternative name is '_ZN3iap7RuleSetC2Ev'
struct iap::RuleSet::Self *iap::RuleSet::Construct(iap::RuleSet::Self *self)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 6) = 0;
  *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)((char *)self + 8);
  *((uint32_t *)self + 5) = (uint32_t)(uintptr_t)((char *)self + 8);
  return self;
}
// ----------------------------------------------------------------------------
// Function: iap::RuleSet::Construct  (binary VA: 0x1534ef0)
// Original: iap::RuleSet::RuleSet
// ----------------------------------------------------------------------------
iap::RuleSet::Self * iap::RuleSet::Construct(iap::RuleSet::Self *self, const char *s)
{
  iap::RuleSet::Self *result;
  size_t v3;

  *(uint32_t *)self = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 2) = 0;
  result = (iap::RuleSet::Self *)((char *)self + 8);
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 6) = 0;
  *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)((char *)self + 8);
  *((uint32_t *)self + 5) = (uint32_t)(uintptr_t)((char *)self + 8);
  if ( s != nullptr )
  {
    v3 = strlen(s);
    return (iap::RuleSet::Self *)g4_std_compat::string_assign((int)(uintptr_t)(self), s, v3);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: iap::RuleSet::AddRule  (binary VA: 0x1534f70)
// Original: iap::RuleSet::AddRule
// ----------------------------------------------------------------------------
int iap::RuleSet::AddRule(iap::RuleSet::Self *self, const iap::Rule::Self *a2)
{
  const iap::Rule::Self *v2;
  iap::RuleSet::Self *v3;
  char IsValid;
  int v5;
  char *v6;
  char *v7;
  char v8;
  const char *s2;
  const char *s1;
  const char *v11;
  int v12;
  const char *v14;
  int v15;
  char *v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  int v22;
  const char *v23;
  int v24;
  int v25;
  int v26;
  int v27;
  int v28;
  int v29;
  int v30;
  int v31;
  char *Name;
  char *v33;
  char *v34;
  char *v35;
  char *v36;
  uint32_t *v37;
  uint32_t *v38;
  char *v39;
  int v40;
  int v41;
  int v42;
  iap::RuleSet::Self *v43;
  unsigned int v44;
  unsigned int v45;
  iap::RuleSet::Self *v46;

  v2 = a2;
  v3 = self;
  IsValid = iap::Rule::IsValid(a2);
  v5 = -2147483646;
  if ( IsValid == 0 )
    return v5;
  v6 = *((char **)self + 3);
  v39 = (char *)self + 8;
  if ( v6 != nullptr )
  {
    while ( 1 )
    {
      s2 = (const char *)iap::Rule::GetName((iap::Rule::Self *)(v6 + 16));
      s1 = (const char *)iap::Rule::GetName(a2);
      if ( strcmp(s1, s2) < 0 )
      {
        v7 = *((char **)v6 + 2);
        v8 = 1;
        if ( v7 == nullptr )
          goto LABEL_8;
      }
      else
      {
        v7 = *((char **)v6 + 3);
        v8 = 0;
        if ( v7 == nullptr )
        {
LABEL_8:
          v2 = a2;
          v3 = self;
          if ( v8 != 0 )
            goto LABEL_9;
          v36 = v6;
LABEL_11:
          Name = (char *)iap::Rule::GetName(v2);
          v11 = (const char *)iap::Rule::GetName((iap::Rule::Self *)(v36 + 16));
          v12 = strcmp(v11, Name);
          v5 = 0;
          if ( v12 >= 0 )
            return v5;
          LOBYTE(v45) = 1;
          if ( v39 != v6 )
          {
            v33 = (char *)iap::Rule::GetName((iap::Rule::Self *)(v6 + 16));
            v14 = (const char *)iap::Rule::GetName(v2);
            v45 = (unsigned int)strcmp(v14, v33) >> 31;
          }
          v37 = (uint32_t *)sub_4EBE70(0x20u, 4, (int)(uintptr_t)(&unk_1B15112), (int)(uintptr_t)(&unk_1B15112), 0);
          if ( v37 != (uint32_t *)-16 )
          {
            g4_std::string::construct_copy(v37 + 4, v2);
            v15 = *((uint32_t *)v2 + 2) - *((uint32_t *)v2 + 1);
            v16 = nullptr;
            v37[5] = 0;
            v37[6] = 0;
            v37[7] = 0;
            v17 = 0;
            v18 = v15 >> 3;
            if ( v18 != 0 )
            {
              v34 = (char *)(8 * v18);
              v17 = sub_4EBE70(8 * v18, 4, (int)(uintptr_t)(&unk_1B15112), (int)(uintptr_t)(&unk_1B15112), 0);
              v16 = v34;
            }
            v37[5] = v17;
            v37[6] = v17;
            v37[7] = (uint32_t)(uintptr_t)(&v16[v17]);
            v19 = *((uint32_t *)v2 + 2);
            v20 = *((uint32_t *)v2 + 1);
            if ( v19 != v20 )
            {
              v40 = (int)(uintptr_t)(v6);
              v43 = v3;
              v21 = v17;
              v22 = v19;
              do
              {
                if ( v21 != 0 )
                {
                  g4_std::string::construct_copy(v21, v20);
                  g4_std::string::construct_copy(v21 + 4, v20 + 4);
                }
                v20 += 8;
                v21 += 8;
              }
              while ( v22 != v20 );
              v17 = v21;
              v3 = v43;
              v6 = (char *)v40;
            }
            v37[6] = v17;
          }
          sub_1904970(v45, v37, v6, v39);
          ++*((uint32_t *)v3 + 6);
          return 0;
        }
      }
      v6 = v7;
    }
  }
  v6 = (char *)self + 8;
LABEL_9:
  if ( *((char **)v3 + 4) != v6 )
  {
    v36 = (char *)sub_19048F0(v6);
    goto LABEL_11;
  }
  LOBYTE(v44) = 1;
  if ( v39 != v6 )
  {
    v35 = (char *)iap::Rule::GetName((iap::Rule::Self *)(v6 + 16));
    v23 = (const char *)iap::Rule::GetName(v2);
    v44 = (unsigned int)strcmp(v23, v35) >> 31;
  }
  v38 = (uint32_t *)sub_4EBE70(0x20u, 4, (int)(uintptr_t)(&unk_1B15112), (int)(uintptr_t)(&unk_1B15112), 0);
  if ( v38 != (uint32_t *)-16 )
  {
    g4_std::string::construct_copy(v38 + 4, v2);
    v24 = *((uint32_t *)v2 + 2) - *((uint32_t *)v2 + 1);
    v41 = 0;
    v38[5] = 0;
    v38[6] = 0;
    v38[7] = 0;
    v25 = 0;
    v26 = v24 >> 3;
    if ( v26 != 0 )
    {
      v41 = 8 * v26;
      v25 = sub_4EBE70(8 * v26, 4, (int)(uintptr_t)(&unk_1B15112), (int)(uintptr_t)(&unk_1B15112), 0);
    }
    v38[5] = v25;
    v38[6] = v25;
    v38[7] = v25 + v41;
    v27 = *((uint32_t *)v2 + 2);
    v28 = *((uint32_t *)v2 + 1);
    if ( v27 != v28 )
    {
      v42 = (int)(uintptr_t)(v6);
      v46 = v3;
      v29 = v28;
      v30 = v27;
      v31 = v25;
      do
      {
        if ( v31 != 0 )
        {
          g4_std::string::construct_copy(v31, v29);
          g4_std::string::construct_copy(v31 + 4, v29 + 4);
        }
        v29 += 8;
        v31 += 8;
      }
      while ( v30 != v29 );
      v6 = (char *)v42;
      v25 = v31;
      v3 = v46;
    }
    v38[6] = v25;
  }
  sub_1904970(v44, v38, v6, v39);
  ++*((uint32_t *)v3 + 6);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: iap::RuleSet::GetName  (binary VA: 0x1535380)
// Original: iap::RuleSet::GetName
// ----------------------------------------------------------------------------
int iap::RuleSet::GetName(iap::RuleSet::Self *self)
{
  return *(uint32_t *)self;
}

// ----------------------------------------------------------------------------
// Function: iap::RuleSet::GetRuleCount  (binary VA: 0x1535390)
// Original: iap::RuleSet::GetRuleCount
// ----------------------------------------------------------------------------
int iap::RuleSet::GetRuleCount(iap::RuleSet::Self *self)
{
  return *((uint32_t *)self + 6);
}

// ----------------------------------------------------------------------------
// Function: iap::RuleSet::Begin  (binary VA: 0x15353a0)
// Original: iap::RuleSet::Begin
// ----------------------------------------------------------------------------
iap::RuleSet::Self * iap::RuleSet::Begin(iap::RuleSet::Self *self, int a2)
{
  *(uint32_t *)self = *(uint32_t *)(a2 + 16);
  return self;
}

// ----------------------------------------------------------------------------
// Function: iap::RuleSet::End  (binary VA: 0x15353b0)
// Original: iap::RuleSet::End
// ----------------------------------------------------------------------------
iap::RuleSet::Self * iap::RuleSet::End(iap::RuleSet::Self *self, int a2)
{
  *(uint32_t *)self = a2 + 8;
  return self;
}

// ----------------------------------------------------------------------------
// Function: iap::RuleSet::IsValid  (binary VA: 0x15353c0)
// Original: iap::RuleSet::IsValid
// ----------------------------------------------------------------------------
int iap::RuleSet::IsValid(iap::RuleSet::Self *self)
{
  int result;
  int i;
  uint32_t v3[8];

  result = 0;
  if ( *(uint32_t *)(*(uint32_t *)self - 12) != 0 )
  {
    iap::RuleSet::Begin((iap::RuleSet::Self *)v3, (int)(uintptr_t)(self));
    for ( i = v3[0]; ; i = sub_19048E0(i) )
    {
      iap::RuleSet::End((iap::RuleSet::Self *)v3, (int)(uintptr_t)(self));
      if ( i == v3[0] )
        return 1;
      if ( (uint8_t)iap::Rule::IsValid((iap::Rule::Self *)(i + 16)) == 0 )
        break;
    }
    return 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: iap::RuleSet::write  (binary VA: 0x1535460)
// Original: iap::RuleSet::write
// ----------------------------------------------------------------------------
glwebtools::Self * iap::RuleSet::write(iap::RuleSet::Self *self, glwebtools::JsonWriter::Self *a2)
{
  int v2;
  glwebtools::Self *v3;
  void *v4;
  void *v5;
  char *v7;
  char *v8;
  char *v9;
  glwebtools::Json::Value::Self *v10;
  glwebtools::Json::Value::Self *v11;
  glwebtools::Json::Value::Self *v12;
  void *v13;
  void *v14;
  const glwebtools::Json::Value::Self *v15;
  glwebtools::Json::Value::Self *v16;
  glwebtools::Json::Value::Self *v17;
  glwebtools::Json::Value::Self *Root;
  glwebtools::Json::Value::Self *v19;
  const glwebtools::Json::Value::Self *v20;
  glwebtools::Json::Value::Self *v21;
  glwebtools::Json::Value::Self *v22;
  const glwebtools::Json::Value::Self *v23;
  char *v24;
  glwebtools::Self *v25;
  int v26;
  int v27;
  iap::RuleSet::Self *v28;
  int v29;
  char *v30;
  int v31[4];
  int v32[2];
  alignas(4) uint8_t v33[16];
  alignas(4) uint8_t v34[16];
  alignas(4) uint8_t v35[16];
  alignas(4) uint8_t v36[16];
  alignas(4) uint8_t v37[20];
  alignas(16) int v38[8];

  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v27), "name", (int)(uintptr_t)(&v26));
  v28 = self;
  g4_std::string::construct_copy(v31, &v27);
  v2 = (int)(uintptr_t)(v28);
  v31[1] = (int)(uintptr_t)(v28);
  if ( (uint8_t)glwebtools::JsonWriter::isObject(a2) == 0 )
  {
    glwebtools::Json::Value::Construct((int)(uintptr_t)(v33), (uint32_t *)(uintptr_t)7);  // objectValue
    Root = (glwebtools::Json::Value::Self *)glwebtools::JsonWriter::GetRoot(a2);
    glwebtools::Json::Value::opAssign(Root, (const glwebtools::Json::Value::Self *)v33);
    glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v33);
  }
  glwebtools::JsonWriter::Construct((glwebtools::JsonWriter::Self *)v38);
  v3 = (glwebtools::Self *)glwebtools::JsonWriter::write_ea13e3020((glwebtools::JsonWriter::Self *)v38, v2);
  if ( glwebtools::IsOperationSuccess(v3) )
  {
    v15 = (const glwebtools::Json::Value::Self *)glwebtools::JsonWriter::GetRoot((glwebtools::JsonWriter::Self *)v38);
    v16 = (glwebtools::Json::Value::Self *)glwebtools::JsonWriter::GetRoot(a2);
    v17 = (glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(v16, (char **)v31);
    glwebtools::Json::Value::opAssign(v17, v15);
    v3 = nullptr;
  }
  glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v38);
  v4 = (void *)(v31[0] - 12);
  if ( (uint32_t *)(v31[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v31[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v4);
  }
  v5 = (void *)(v27 - 12);
  if ( (uint32_t *)(v27 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v27 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v5);
  }
  if ( v3 != nullptr )
    return v3;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v29), "rules", (int)(uintptr_t)(&v26) + 1);
  v30 = (char *)self + 4;
  g4_std::string::construct_copy(v32, &v29);
  v7 = v30;
  v32[1] = (int)(uintptr_t)(v30);
  if ( (uint8_t)glwebtools::JsonWriter::isObject(a2) == 0 )
  {
    glwebtools::Json::Value::Construct((int)(uintptr_t)(v34), (uint32_t *)(uintptr_t)7);  // objectValue
    v19 = (glwebtools::Json::Value::Self *)glwebtools::JsonWriter::GetRoot(a2);
    glwebtools::Json::Value::opAssign(v19, (const glwebtools::Json::Value::Self *)v34);
    glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v34);
  }
  glwebtools::JsonWriter::Construct((glwebtools::JsonWriter::Self *)v37);
  v8 = v7 + 4;
  v9 = *((char **)v7 + 3);
  v24 = v8;
  v25 = nullptr;
  if ( v8 != v9 )
  {
    while ( 1 )
    {
      if ( (uint8_t)glwebtools::JsonWriter::isArray((glwebtools::JsonWriter::Self *)v37) == 0 )
      {
        glwebtools::Json::Value::Construct((int)(uintptr_t)(v36), (uint32_t *)(uintptr_t)6);  // arrayValue
        v11 = (glwebtools::Json::Value::Self *)glwebtools::JsonWriter::GetRoot((glwebtools::JsonWriter::Self *)v37);
        glwebtools::Json::Value::opAssign(v11, (const glwebtools::Json::Value::Self *)v36);
        glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v36);
      }
      glwebtools::JsonWriter::Construct((glwebtools::JsonWriter::Self *)v38);
      glwebtools::Json::Value::Construct((int)(uintptr_t)(v35), nullptr);
      v10 = (glwebtools::Json::Value::Self *)glwebtools::JsonWriter::GetRoot((glwebtools::JsonWriter::Self *)v38);
      glwebtools::Json::Value::opAssign(v10, (const glwebtools::Json::Value::Self *)v35);
      glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v35);
      v25 = iap::Rule::write((iap::Rule::Self *)(v9 + 16), (glwebtools::JsonWriter::Self *)v38);
      if ( glwebtools::IsOperationSuccess(v25) )
      {
        v23 = (const glwebtools::Json::Value::Self *)glwebtools::JsonWriter::GetRoot((glwebtools::JsonWriter::Self *)v38);
        v12 = (glwebtools::Json::Value::Self *)glwebtools::JsonWriter::GetRoot((glwebtools::JsonWriter::Self *)v37);
        glwebtools::Json::Value::append(v12, v23);
        v25 = nullptr;
      }
      glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v38);
      if ( !glwebtools::IsOperationSuccess(v25) )
        break;
      v9 = (char *)sub_19048E0(v9);
      if ( v24 == v9 )
      {
        v25 = nullptr;
        break;
      }
    }
  }
  if ( glwebtools::IsOperationSuccess(v25) )
  {
    v20 = (const glwebtools::Json::Value::Self *)glwebtools::JsonWriter::GetRoot((glwebtools::JsonWriter::Self *)v37);
    v21 = (glwebtools::Json::Value::Self *)glwebtools::JsonWriter::GetRoot(a2);
    v22 = (glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(v21, (char **)v32);
    glwebtools::Json::Value::opAssign(v22, v20);
    v25 = nullptr;
  }
  glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v37);
  v13 = (void *)(v32[0] - 12);
  if ( (uint32_t *)(v32[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v32[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v13);
  }
  v14 = (void *)(v29 - 12);
  if ( (uint32_t *)(v29 - 12) != dword_213B808 )
  {
    v3 = v25;
    if ( __sync_fetch_and_add((volatile int32_t *)(v29 - 4), 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy(v14);
    return v3;
  }
  return v25;
}

// ----------------------------------------------------------------------------
// Function: iap::RuleSet::GetRule  (binary VA: 0x1535900)
// Original: iap::RuleSet::GetRule
// ----------------------------------------------------------------------------
int iap::RuleSet::GetRule(iap::RuleSet::Self *self, const char *a2, iap::Rule::Self *a3)
{
  char *v3;
  const char *Name;
  const char *v5;
  const char *v6;
  const char *v7;
  uint32_t *v8;
  int v9;
  uint32_t *v10;
  void *v11;
  char *v13;
  int v14;
  char *v15;
  uint32_t *v16;
  int v17;
  alignas(16) uint32_t v18[7];

  iap::Rule::Construct((iap::Rule::Self *)v18, a2);
  v3 = *((char **)self + 3);
  v13 = (char *)self + 8;
  if ( v3 == nullptr )
    goto LABEL_19;
  v15 = (char *)self + 8;
  do
  {
    while ( 1 )
    {
      Name = (const char *)iap::Rule::GetName((iap::Rule::Self *)v18);
      v5 = (const char *)iap::Rule::GetName((iap::Rule::Self *)(v3 + 16));
      if ( strcmp(v5, Name) < 0 )
        break;
      v15 = v3;
      v3 = *((char **)v3 + 2);
      if ( v3 == nullptr )
        goto LABEL_6;
    }
    v3 = *((char **)v3 + 3);
  }
  while ( v3 != nullptr );
LABEL_6:
  if ( v13 == v15
    || (v6 = (const char *)iap::Rule::GetName((iap::Rule::Self *)(v15 + 16)),
        v7 = (const char *)iap::Rule::GetName((iap::Rule::Self *)v18),
        strcmp(v7, v6) < 0) )
  {
LABEL_19:
    v15 = (char *)self + 8;
  }
  v16 = (uint32_t *)v18[2];
  v17 = v18[1];
  if ( v18[2] != v18[1] )
  {
    v8 = (uint32_t *)v18[1];
    v14 = v18[1] + 4;
    do
    {
      v9 = *(uint32_t *)((char *)v8 + v14 - v17);
      if ( (uint32_t *)(v9 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v9 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy((void *)(v9 - 12));
      }
      v10 = (uint32_t *)(*v8 - 12);
      if ( v10 != dword_213B808 && __sync_fetch_and_add((volatile int32_t *)(*v8 - 4), 0xFFFFFFFF) <= 0 )
        g4_std::string::Rep::M_destroy(v10);
      v8 += 2;
    }
    while ( v16 != v8 );
    v17 = v18[1];
  }
  if ( v17 != 0 )
    sub_4EBEE0(v17);
  v11 = (void *)(v18[0] - 12);
  if ( (uint32_t *)(v18[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v18[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v11);
  }
  if ( v13 == v15 )
    return -2147483646;
  g4_std::string::assign_str(a3, v15 + 16);
  g4_std::vector_iap_Rule_Action_glwebtoo_4daa0c::opAssign(
    (std::vector<iap::Rule::Action::Self, glwebtools::SAllocator<iap::Rule::Action::Self, (glwebtools::MemHint)4>> *)((char *)a3 + 4),
    (const std::vector<iap::Rule::Action::Self, glwebtools::SAllocator<iap::Rule::Action::Self, (glwebtools::MemHint)4>> *)(v15 + 20));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: iap::RuleSet::read  (binary VA: 0x1535b20)
// Original: iap::RuleSet::read
// ----------------------------------------------------------------------------
int iap::RuleSet::read(iap::RuleSet::Self *self, const glwebtools::JsonReader::Self *a2)
{
  glwebtools::JsonReader::Self *v2;
  char IsValid;
  int v4;
  const glwebtools::Json::Value::Self *v6;
  uint32_t *v7;
  uint32_t *v8;
  char v9;
  const char *Name;
  const char *v11;
  char *v12;
  int v13;
  uint32_t *v14;
  void *v15;
  void *v16;
  void *v17;
  char isObject;
  bool isMember;
  const glwebtools::Json::Value::Self *v20;
  char *v21;
  int v22;
  uint32_t *v23;
  void *v24;
  const char *v25;
  int v26;
  int v27;
  int v28;
  glwebtools::Self *v29;
  const char *v30;
  int v31;
  int v32;
  glwebtools::Self *v33;
  glwebtools::Self *v34;
  glwebtools::Self *v35;
  size_t v36;
  size_t v37;
  char *s2;
  char *s2a;
  char *s2b;
  char *s2c;
  char *s2d;
  char *s2e;
  char *s2f;
  char *s2g;
  char *s2h;
  unsigned int v47;
  uint32_t *v48;
  uint32_t *v49;
  char *v50;
  char *v51;
  char *v52;
  uint32_t *v53;
  void *v54;
  void *v55;
  char *v56;
  glwebtools::Self *v57;
  uint32_t *v58;
  glwebtools::Self *v59;
  int v60;
  glwebtools::Self *v61;
  glwebtools::Self *v62;
  glwebtools::Self *v63;
  glwebtools::Self *v64;
  char v65;
  int v66;
  int v67;
  int v68;
  int v69;
  int v70;
  int v71;
  int v72;
  int v73;
  int v74;
  alignas(4) int v75[2];
  alignas(4) uint8_t v76[8];
  struct alignas(4) RuleStorage {
    int v77;
    glwebtools::Self *v78;
    glwebtools::Self *v79;
    glwebtools::Self *cap;
  };
  static_assert(sizeof(RuleStorage) == 16, "iap::Rule must be 16 bytes");
  static_assert(offsetof(RuleStorage, v78) == 4, "v78 offset");
  static_assert(offsetof(RuleStorage, v79) == 8, "v79 offset");
  RuleStorage ruleStorage;
  int &v77 = ruleStorage.v77;
  glwebtools::Self *&v78 = ruleStorage.v78;
  glwebtools::Self *&v79 = ruleStorage.v79;
  alignas(8) uint8_t v80[16];
  alignas(8) uint32_t v81[10];

  v2 = (glwebtools::JsonReader::Self *)(a2);
  v59 = (glwebtools::Self *)(self);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v67), "name", (int)(uintptr_t)(&v65));
  v68 = (int)(uintptr_t)(v59);
  g4_std::string::construct_copy(&v71, &v67);
  v72 = v68;
  IsValid = glwebtools::JsonReader::IsValid(v2);
  v4 = -2147483645;
  if ( IsValid != 0 )
  {
    isObject = glwebtools::JsonReader::isObject(v2);
    v4 = -2147483645;
    if ( isObject != 0 )
    {
      isMember = glwebtools::Json::Value::isMember(v2, (char **)&v71);
      v4 = -2147483646;
      if ( isMember )
      {
        v20 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(v2, (const char **)&v71);
        glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v80, v20);
        s2b = (char *)glwebtools::JsonReader::read((glwebtools::Json::Value::Self *)v80, v72);
        glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v80);
        v4 = (int)(uintptr_t)(s2b);
      }
    }
  }
  v54 = (void *)(v71 - 12);
  if ( (uint32_t *)(v71 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v71 - 4), 0xFFFFFFFF) <= 0 )
  {
    s2g = (char *)v4;
    g4_std::string::Rep::M_destroy(v54);
    v4 = (int)(uintptr_t)(s2g);
  }
  v55 = (void *)(v67 - 12);
  if ( (uint32_t *)(v67 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v67 - 4), 0xFFFFFFFF) <= 0 )
  {
    s2h = (char *)v4;
    g4_std::string::Rep::M_destroy(v55);
    v4 = (int)(uintptr_t)(s2h);
  }
  if ( v4 != 0 )
    return v4;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v69), "rules", (int)(uintptr_t)(&v66));
  v70 = (int)(uintptr_t)(v59) + 4;
  g4_std::string::construct_copy(&v73, &v69);
  v74 = v70;
  v60 = -2147483645;
  if ( (uint8_t)glwebtools::JsonReader::IsValid(v2) == 0 )
    goto LABEL_37;
  if ( (uint8_t)glwebtools::JsonReader::isObject(v2) == 0 )
    goto LABEL_37;
  v60 = -2147483646;
  if ( !glwebtools::Json::Value::isMember(v2, (char **)&v73) )
    goto LABEL_37;
  v6 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(v2, (const char **)&v73);
  glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v80, v6);
  v49 = (uint32_t *)v74;
  g4_std::Rb_tree_iap_Rule_iap_Rule_Identi_1dae33::M_erase(
    v74,
    *(uint32_t **)(v74 + 8));
  v48 = v49 + 1;
  v49[3] = (uint32_t)(uintptr_t)(v49 + 1);
  v49[4] = (uint32_t)(uintptr_t)(v49 + 1);
  v49[2] = 0;
  v49[5] = 0;
  glwebtools::JsonReader::begin((glwebtools::JsonReader::Self *)v75, (const glwebtools::JsonReader::Self *)v80);
LABEL_10:
  glwebtools::JsonReader::end((glwebtools::JsonReader::Self *)v76, (const glwebtools::JsonReader::Self *)v80);
  if ( (uint8_t)glwebtools::JsonReader::Iterator::opNe(
                          (glwebtools::JsonReader::Iterator::Self *)v75,
                          (const glwebtools::JsonReader::Iterator::Self *)v76) == 0 )
  {
    v60 = 0;
    goto LABEL_36;
  }
  iap::Rule::Construct((iap::Rule::Self *)&v77);
  glwebtools::JsonReader::Iterator::opMul(
    (glwebtools::JsonReader::Iterator::Self *)v81,
    (glwebtools::Json::ValueIteratorBase::Self *)v75);
  v60 = -2147483645;
  if ( (uint8_t)glwebtools::JsonReader::IsValid((glwebtools::JsonReader::Self *)v81) != 0 )
    v60 = iap::Rule::read((iap::Rule::Self *)&v77, (const glwebtools::JsonReader::Self *)v81);
  glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v81);
  if ( glwebtools::IsOperationSuccess((glwebtools::Self *)v60) )
  {
    v7 = (uint32_t *)v49[2];
    if ( v7 == nullptr )
    {
      v7 = v49 + 1;
      goto LABEL_21;
    }
    while ( 1 )
    {
      s2 = (char *)iap::Rule::GetName((iap::Rule::Self *)(v7 + 4));
      Name = (const char *)iap::Rule::GetName((iap::Rule::Self *)&v77);
      if ( strcmp(Name, s2) < 0 )
      {
        v8 = (uint32_t *)v7[2];
        v9 = 1;
        if ( v8 == nullptr )
          goto LABEL_20;
      }
      else
      {
        v8 = (uint32_t *)v7[3];
        v9 = 0;
        if ( v8 == nullptr )
        {
LABEL_20:
          if ( v9 != 0 )
          {
LABEL_21:
            if ( (uint32_t *)v49[3] != v7 )
            {
              v61 = (glwebtools::Self *)sub_19048F0(v7);
              goto LABEL_23;
            }
            LOBYTE(v47) = 1;
            if ( v48 != v7 )
            {
              s2e = (char *)iap::Rule::GetName((iap::Rule::Self *)(v7 + 4));
              v30 = (const char *)iap::Rule::GetName((iap::Rule::Self *)&v77);
              v47 = (unsigned int)strcmp(v30, s2e) >> 31;
            }
            v58 = (uint32_t *)sub_4EBE70(0x20u, 4, (int)(uintptr_t)(&unk_1B15112), (int)(uintptr_t)(&unk_1B15112), 0);
            if ( v58 != (uint32_t *)-16 )
            {
              g4_std::string::construct_copy(v58 + 4, &v77);
              v35 = v78;
              v64 = v79;
              v31 = ((char *)v79 - (char *)v78);
              v37 = 0;
              v58[5] = 0;
              v58[6] = 0;
              v58[7] = 0;
              v27 = 0;
              v32 = v31 >> 3;
              if ( v32 != 0 )
              {
                v37 = 8 * v32;
                v27 = sub_4EBE70(8 * v32, 4, (int)(uintptr_t)(&unk_1B15112), (int)(uintptr_t)(&unk_1B15112), 0);
                v64 = v79;
                v35 = v78;
              }
              v58[5] = v27;
              v58[6] = v27;
              v58[7] = v27 + v37;
              if ( v64 != v35 )
              {
                v53 = v7;
                v33 = v35;
                do
                {
                  if ( v27 != 0 )
                  {
                    s2f = (char *)v27;
                    g4_std::string::construct_copy(v27, v33);
                    g4_std::string::construct_copy(s2f + 4, (char *)v33 + 4);
                    v27 = (int)(uintptr_t)(s2f);
                  }
                  v27 += 8;
                  v33 = (glwebtools::Self *)((char *)v33 + 8);
                }
                while ( v64 != v33 );
LABEL_64:
                v7 = v53;
              }
              goto LABEL_65;
            }
            goto LABEL_66;
          }
          v61 = (glwebtools::Self *)v7;
LABEL_23:
          s2a = (char *)iap::Rule::GetName((iap::Rule::Self *)&v77);
          v11 = (const char *)iap::Rule::GetName((glwebtools::Self *)((char *)v61 + 16));
          if ( strcmp(v11, s2a) < 0 )
          {
            LOBYTE(v47) = 1;
            if ( v48 != v7 )
            {
              s2c = (char *)iap::Rule::GetName((iap::Rule::Self *)(v7 + 4));
              v25 = (const char *)iap::Rule::GetName((iap::Rule::Self *)&v77);
              v47 = (unsigned int)strcmp(v25, s2c) >> 31;
            }
            v58 = (uint32_t *)sub_4EBE70(0x20u, 4, (int)(uintptr_t)(&unk_1B15112), (int)(uintptr_t)(&unk_1B15112), 0);
            if ( v58 != (uint32_t *)-16 )
            {
              g4_std::string::construct_copy(v58 + 4, &v77);
              v34 = v78;
              v63 = v79;
              v26 = ((char *)v79 - (char *)v78);
              v36 = 0;
              v58[5] = 0;
              v58[6] = 0;
              v58[7] = 0;
              v27 = 0;
              v28 = v26 >> 3;
              if ( v28 != 0 )
              {
                v36 = 8 * v28;
                v27 = sub_4EBE70(8 * v28, 4, (int)(uintptr_t)(&unk_1B15112), (int)(uintptr_t)(&unk_1B15112), 0);
                v63 = v79;
                v34 = v78;
              }
              v58[5] = v27;
              v58[6] = v27;
              v58[7] = v27 + v36;
              if ( v63 != v34 )
              {
                v53 = v7;
                v29 = v34;
                do
                {
                  if ( v27 != 0 )
                  {
                    s2d = (char *)v27;
                    g4_std::string::construct_copy(v27, v29);
                    g4_std::string::construct_copy(s2d + 4, (char *)v29 + 4);
                    v27 = (int)(uintptr_t)(s2d);
                  }
                  v27 += 8;
                  v29 = (glwebtools::Self *)((char *)v29 + 8);
                }
                while ( v63 != v29 );
                goto LABEL_64;
              }
LABEL_65:
              v58[6] = v27;
            }
LABEL_66:
            sub_1904970(v47, v58, v7, v48);
            ++v49[5];
          }
          v56 = (char *)v79;
          v62 = v78;
          if ( v79 != v78 )
          {
            v12 = (char *)v78;
            v51 = (char *)v78 + 4;
            do
            {
              v13 = *(uint32_t *)&v51[v12 - (char *)v62];
              if ( (uint32_t *)(v13 - 12) != dword_213B808
                && __sync_fetch_and_add((volatile int32_t *)(v13 - 4), 0xFFFFFFFF) <= 0 )
              {
                g4_std::string::Rep::M_destroy((void *)(v13 - 12));
              }
              v14 = (uint32_t *)(*(uint32_t *)v12 - 12);
              if ( v14 != dword_213B808
                && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)v12 - 4), 0xFFFFFFFF) <= 0 )
              {
                g4_std::string::Rep::M_destroy(v14);
              }
              v12 += 8;
            }
            while ( v56 != v12 );
            v62 = v78;
          }
          if ( v62 != nullptr )
            sub_4EBEE0((int)(uintptr_t)(v62));
          v15 = (void *)(v77 - 12);
          if ( (uint32_t *)(v77 - 12) != dword_213B808
            && __sync_fetch_and_add((volatile int32_t *)(v77 - 4), 0xFFFFFFFF) <= 0 )
          {
            g4_std::string::Rep::M_destroy(v15);
          }
          glwebtools::JsonReader::Iterator::opInc((glwebtools::JsonReader::Iterator::Self *)v75);
          goto LABEL_10;
        }
      }
      v7 = v8;
    }
  }
  v52 = (char *)v79;
  v57 = v78;
  if ( v79 != v78 )
  {
    v21 = (char *)v78;
    v50 = (char *)v78 + 4;
    do
    {
      v22 = *(uint32_t *)&v50[v21 - (char *)v57];
      if ( (uint32_t *)(v22 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v22 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy((void *)(v22 - 12));
      }
      v23 = (uint32_t *)(*(uint32_t *)v21 - 12);
      if ( v23 != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)v21 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v23);
      }
      v21 += 8;
    }
    while ( v52 != v21 );
    v57 = v78;
  }
  if ( v57 != nullptr )
    sub_4EBEE0((int)(uintptr_t)(v57));
  v24 = (void *)(v77 - 12);
  if ( (uint32_t *)(v77 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v77 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v24);
  }
LABEL_36:
  glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v80);
LABEL_37:
  v16 = (void *)(v73 - 12);
  if ( (uint32_t *)(v73 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v73 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v16);
  }
  v17 = (void *)(v69 - 12);
  if ( (uint32_t *)(v69 - 12) != dword_213B808 )
  {
    v4 = v60;
    if ( __sync_fetch_and_add((volatile int32_t *)(v69 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v17);
      return v60;
    }
    return v4;
  }
  return v60;
}


