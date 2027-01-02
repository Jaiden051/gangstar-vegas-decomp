#include "Core/Utils/DecompTypes.h"
#include "sociallib/SocialLibLegacyDecls.h"
#include "sociallib_SNSUserData.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1442370(void);




// ============================================================================
// G4_UP8Shop/lib/sociallib/decompiled/sociallib_SNSUserData.cpp
// Library: sociallib | Module: sociallib_SNSUserData
// Binary Address Span: 0x143b100 .. 0x14426e0 (11 functions)
// Decompiled via IDA Pro 9.5 MCP (Hex-Rays)
// ============================================================================

// ============================================================================
// Address:   0x143b100 (size: 155 bytes)
// Symbol:    _ZN9sociallib11SNSUserDataC2ERKS0_
// Demangled: sociallib::SNSUserData::SNSUserData(sociallib::SNSUserData const&)
// ============================================================================
// Alternative name is '_ZN9sociallib11SNSUserDataC1ERKS0_'
void (**sociallib::SNSUserData::Construct(
        sociallib::SNSUserData::Self *self,
        const sociallib::SNSUserData::Self *a2))(sociallib::CDynamicMemoryStream::Self * self)
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *i;

  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)((char *)self + 4);
  *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)((char *)self + 4);
  v2 = *((uint32_t **)a2 + 2);
  if ( v2 != nullptr )
  {
    v3 = g4_std::Rb_tree_string_pair_string_const_cfd4c6::M_copy(
           (int)(uintptr_t)(self),
           v2,
           (int)(uintptr_t)(self) + 4);
    *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(v3);
    for ( i = v3; i[2] != 0; i = (uint32_t *)i[2] )
      ;
    *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(i);
    while ( v3[3] != 0 )
      v3 = (uint32_t *)v3[3];
    *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)(v3);
    *((uint32_t *)self + 5) = *((uint32_t *)a2 + 5);
  }
  *((uint8_t *)self + 24) = *((uint8_t *)a2 + 24);
  return (void (**)(sociallib::CDynamicMemoryStream::Self *))(uintptr_t)(sociallib::CDynamicMemoryStream::Construct(
           (sociallib::SNSUserData::Self *)((char *)self + 28),
           (const sociallib::SNSUserData::Self *)((char *)a2 + 28)));
}


// ============================================================================
// Address:   0x1441b20 (size: 101 bytes)
// Symbol:    _ZN9sociallib11SNSUserDataC2Ev
// Demangled: sociallib::SNSUserData::SNSUserData(void)
// ============================================================================
// Alternative name is '_ZN9sociallib11SNSUserDataC1Ev'
void (**sociallib::SNSUserData::Construct(
        sociallib::SNSUserData::Self *self))(sociallib::CDynamicMemoryStream::Self * self)
{
  void (**result)(sociallib::CDynamicMemoryStream::Self *);

  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)((char *)self + 4);
  *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)((char *)self + 4);
  result = sociallib::CDynamicMemoryStream::Construct(
             (sociallib::SNSUserData::Self *)((char *)self + 28),
             nullptr,
             0);
  *((uint8_t *)self + 24) = 0;
  return result;
}
// ----------------------------------------------------------------------------
// Function: sociallib::SNSUserData::SetImageData  (binary VA: 0x1441b90)
// Original: sociallib::SNSUserData::SetImageData
// ----------------------------------------------------------------------------
sociallib::CMemoryStream::Self * sociallib::SNSUserData::SetImageData(sociallib::SNSUserData::Self *self, sociallib::CDynamicMemoryStream::Self *a2)
{
  return sociallib::CMemoryStream::opAssign((sociallib::SNSUserData::Self *)((char *)self + 28), a2);
}

// ----------------------------------------------------------------------------
// Function: sociallib::SNSUserData::GetParamValue  (binary VA: 0x1441bc0)
// Original: sociallib::SNSUserData::GetParamValue
// ----------------------------------------------------------------------------
void * sociallib::SNSUserData::GetParamValue(int a1, void **a2)
{
  int v2;
  size_t v3;
  size_t v4;
  size_t n;
  int v6;
  int v7;
  size_t v8;
  size_t v9;
  int v10;
  int v11;
  size_t v12;
  size_t v13;
  size_t v14;
  int v15;
  int v16;
  size_t v17;
  int v18;
  size_t v19;
  size_t v20;
  int v21;
  int v22;
  void *v23;
  void *s2;
  union { int v26; int v27; };
  int v28;
  int v29;
  int v30[7];

  v29 = *(uint32_t *)(a1 + 8);
  if ( v29 == 0 )
    goto LABEL_33;
  v2 = *(uint32_t *)(a1 + 8);
  v28 = a1 + 4;
  v26 = a1 + 4;
  s2 = *a2;
  v3 = *((uint32_t *)*a2 - 3);
  do
  {
    while ( 1 )
    {
      v4 = *(uint32_t *)(*(uint32_t *)(v2 + 16) - 12);
      n = v4;
      if ( v3 <= v4 )
        n = v3;
      v6 = v4 - v3;
      v7 = memcmp(*(const void **)(v2 + 16), s2, n);
      if ( v7 != 0 )
        v6 = v7;
      if ( v6 < 0 )
        break;
      v26 = v2;
      v2 = *(uint32_t *)(v2 + 8);
      if ( v2 == 0 )
        goto LABEL_10;
    }
    v2 = *(uint32_t *)(v2 + 12);
  }
  while ( v2 != 0 );
LABEL_10:
  if ( v28 == v26 )
    goto LABEL_33;
  v8 = *(uint32_t *)(*(uint32_t *)(v26 + 16) - 12);
  v9 = v8;
  if ( v3 <= v8 )
    v9 = v3;
  v10 = memcmp(s2, *(const void **)(v26 + 16), v9);
  if ( v10 == 0 )
    v10 = v3 - v8;
  if ( v10 < 0 )
  {
LABEL_33:
    v23 = &unk_2119B20;
    if ( byte_2119B18 == 0 )
    {
      v23 = &unk_2119B20;
      if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_2119B18) != 0 )
      {
        g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_2119B20), (char *)&unk_1B15112, (int)(uintptr_t)(v30));
        _cxa_guard_release((g4_cxa_guard_t *)&byte_2119B18);
        __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_2119B20, &unk_20D1280);
      }
    }
  }
  else
  {
    v11 = v29;
    v27 = a1 + 4;
    v12 = v3;
    do
    {
      while ( 1 )
      {
        v13 = *(uint32_t *)(*(uint32_t *)(v11 + 16) - 12);
        v14 = v13;
        if ( v12 <= v13 )
          v14 = v12;
        v15 = v13 - v12;
        v16 = memcmp(*(const void **)(v11 + 16), s2, v14);
        if ( v16 != 0 )
          v15 = v16;
        if ( v15 < 0 )
          break;
        v27 = v11;
        v11 = *(uint32_t *)(v11 + 8);
        if ( v11 == 0 )
          goto LABEL_24;
      }
      v11 = *(uint32_t *)(v11 + 12);
    }
    while ( v11 != 0 );
LABEL_24:
    v17 = v12;
    v18 = v27;
    if ( v28 != v27 )
    {
      v19 = *(uint32_t *)(*(uint32_t *)(v27 + 16) - 12);
      v20 = v19;
      if ( v17 <= v19 )
        v20 = v17;
      v21 = v17 - v19;
      v22 = memcmp(s2, *(const void **)(v27 + 16), v20);
      if ( v22 == 0 )
        v22 = v21;
      if ( v22 < 0 )
        v18 = a1 + 4;
    }
    return (void *)(v18 + 20);
  }
  return v23;
}

// ----------------------------------------------------------------------------
// Function: sociallib::SNSUserData::HasParam  (binary VA: 0x1441d90)
// Original: sociallib::SNSUserData::HasParam
// ----------------------------------------------------------------------------
bool sociallib::SNSUserData::HasParam(int a1, void **a2)
{
  int v2;
  bool result;
  size_t v4;
  size_t v5;
  size_t n;
  int v7;
  int v8;
  size_t v9;
  size_t v10;
  int v11;
  int v12;
  void *s2;
  int v14;

  v2 = *(uint32_t *)(a1 + 8);
  result = false;
  if ( v2 != 0 )
  {
    v14 = a1 + 4;
    s2 = *a2;
    v4 = *((uint32_t *)*a2 - 3);
    do
    {
      while ( 1 )
      {
        v5 = *(uint32_t *)(*(uint32_t *)(v2 + 16) - 12);
        n = v5;
        if ( v4 <= v5 )
          n = v4;
        v7 = v5 - v4;
        v8 = memcmp(*(const void **)(v2 + 16), s2, n);
        if ( v8 != 0 )
          v7 = v8;
        if ( v7 < 0 )
          break;
        v14 = v2;
        v2 = *(uint32_t *)(v2 + 8);
        if ( v2 == 0 )
          goto LABEL_10;
      }
      v2 = *(uint32_t *)(v2 + 12);
    }
    while ( v2 != 0 );
LABEL_10:
    result = false;
    if ( a1 + 4 != v14 )
    {
      v9 = *(uint32_t *)(*(uint32_t *)(v14 + 16) - 12);
      v10 = v9;
      if ( v4 <= v9 )
        v10 = v4;
      v11 = v4 - v9;
      v12 = memcmp(s2, *(const void **)(v14 + 16), v10);
      if ( v12 == 0 )
        v12 = v11;
      return v12 >= 0;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::SNSUserData::GetFirstName  (binary VA: 0x1441e50)
// Original: sociallib::SNSUserData::GetFirstName
// ----------------------------------------------------------------------------
sociallib::SNSUserData::Self * sociallib::SNSUserData::GetFirstName(sociallib::SNSUserData::Self *self, int a2)
{
  void *ParamValue;
  uint32_t *v3;
  uint32_t *v4;
  char *v5;
  char *v6;
  uint32_t *v7;
  void *v8;
  char *v9;
  char *v11;
  char alloc_empty;
  char alloc_str;
  void *v13;
  uint32_t *v14;
  struct StringVector
  {
    void *begin;
    char *end;
    char *cap;
  } tokens;
  struct IStringStream
  {
    int (**istream_vptr)(int);
    int gcount;
    uint32_t stringbuf[7];
    uint8_t buf_locale[4];
    int mode;
    int str;
    uint32_t ios_base[29];
    char fill;
    char fill_init;
    int streambuf;
    int ctype;
    int num_put;
    int num_get;
  } ss;

  ParamValue = sociallib::SNSUserData::GetParamValue(a2, (void **)&sociallib::SNSUserData::k_userName);
  g4_std::string::construct_copy(&v13, ParamValue);
  sub_1900810(ss.ios_base);
  ss.ios_base[28] = 0;
  ss.fill = 0;
  ss.fill_init = 0;
  ss.streambuf = 0;
  ss.ctype = 0;
  ss.num_put = 0;
  ss.ios_base[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  ss.num_get = 0;
  ss.istream_vptr = (int (**)(int))(uintptr_t)(&off_20AADEC);
  *(int (***)(int))((char *)&ss.istream_vptr + (uint32_t)*(&off_20AADEC - 3)) = (int (**)(int))(uintptr_t)(&off_20AAE00);
  ss.gcount = 0;
  sub_19119D0((char *)&ss.istream_vptr + (uint32_t)(uintptr_t)(*(ss.istream_vptr - 3)), 0);
  memset(&ss.stringbuf[1], 0, 24);
  ss.istream_vptr = (int (**)(int))(uintptr_t)(&off_20AAE2C);
  ss.ios_base[0] = (uint32_t)(uintptr_t)(&off_20AAE40);
  ss.stringbuf[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1903A70(ss.buf_locale);
  ss.mode = 0;
  ss.stringbuf[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  sub_193A970((int)(uintptr_t)(&ss.str), v13, *((uint32_t *)v13 - 3), (int)(uintptr_t)(&alloc_str));
  ss.mode = 8;
  sub_1931CD0(ss.stringbuf, ss.str, 0, 0);
  sub_19119D0(ss.ios_base, ss.stringbuf);
  tokens.begin = nullptr;
  tokens.end = nullptr;
  tokens.cap = nullptr;
  v14 = &dword_213B814;
  while ( 1 )
  {
    v3 = (uint32_t *)sub_1905A30(&ss.istream_vptr, &v14, 32);
    if ( (*((uint8_t *)v3 + *(uint32_t *)(*v3 - 12) + 20) & 5) != 0 )
      break;
    if ( tokens.end == tokens.cap )
    {
      g4_std::vector_string_86c307::M_insert_aux((int *)&tokens.begin, tokens.end, (int)(uintptr_t)(&v14));
    }
    else
    {
      v11 = nullptr;
      if ( tokens.end != nullptr )
      {
        g4_std::string::construct_copy(tokens.end, &v14);
        v11 = tokens.end;
      }
      tokens.end = v11 + 4;
    }
  }
  if ( (unsigned int)(tokens.end - (char *)((uint8_t *)tokens.begin)) >> 2 != 0 )
    g4_std::string::construct_copy(self, tokens.begin);
  else
    g4_std::string::construct_from_cstr((int)(uintptr_t)(self), (char *)&unk_1B15112, (int)(uintptr_t)(&alloc_empty));
  v4 = v14 - 3;
  if ( v14 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v14 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v4);
  v5 = tokens.end;
  v6 = (char *)tokens.begin;
  if ( tokens.end != tokens.begin )
  {
    do
    {
      v7 = (uint32_t *)(*(uint32_t *)v6 - 12);
      if ( v7 != dword_213B808 && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)v6 - 4), 0xFFFFFFFF) <= 0 )
        g4_std::string::Rep::M_destroy(v7);
      v6 += 4;
    }
    while ( v5 != v6 );
    v6 = (char *)tokens.begin;
  }
  if ( v6 != nullptr )
    opDelete(v6);
  ss.istream_vptr = (int (**)(int))(uintptr_t)(&off_20AAE2C);
  ss.ios_base[0] = (uint32_t)(uintptr_t)(&off_20AAE40);
  ss.stringbuf[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  v8 = (void *)(ss.str - 12);
  if ( (uint32_t *)(ss.str - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(ss.str - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v8);
  }
  ss.stringbuf[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1902180(ss.buf_locale);
  ss.istream_vptr = (int (**)(int))(uintptr_t)(&off_20AADEC);
  *(int (***)(int))((char *)&ss.istream_vptr + (uint32_t)*(&off_20AADEC - 3)) = (int (**)(int))(uintptr_t)(&off_20AAE00);
  ss.gcount = 0;
  ss.ios_base[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  sub_1900B90(ss.ios_base);
  v9 = (char *)v13 - 12;
  if ( (char *)v13 - 12 != (char *)dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)v13 - 1, 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v9);
  }
  return self;
}

// ----------------------------------------------------------------------------
// Function: sociallib::SNSUserData::Construct  (binary VA: 0x1442280)
// Original: sociallib::SNSUserData::SNSUserData
// ----------------------------------------------------------------------------
sociallib::SNSUserData::Self * sociallib::SNSUserData::Construct(sociallib::SNSUserData::Self *self, const std::map<std::string,std::string> *a2, const sociallib::CDynamicMemoryStream::Self *a3)
{
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *i;
  char *v7;

  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)((char *)self + 4);
  *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)((char *)self + 4);
  v7 = (char *)self + 4;
  sociallib::CDynamicMemoryStream::Construct((sociallib::SNSUserData::Self *)((char *)self + 28), nullptr, 0);
  if ( a2 != (const std::map<std::string, std::string> *)(uintptr_t)(self) )
  {
    std::_Rb_tree<std::string,std::pair<std::string const,std::string>,std::_Select1st<std::pair<std::string const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>>::_M_erase(
      (int)(uintptr_t)(self),
      *((void **)self + 2));
    *((uint32_t *)self + 2) = 0;
    *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(v7);
    *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)(v7);
    *((uint32_t *)self + 5) = 0;
    v3 = *((uint32_t **)a2 + 2);
    if ( v3 != nullptr )
    {
      v4 = g4_std::Rb_tree_string_pair_string_const_cfd4c6::M_copy(
             (int)(uintptr_t)(self),
             v3,
             (int)(uintptr_t)(v7));
      *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(v4);
      for ( i = v4; i[2] != 0; i = (uint32_t *)i[2] )
        ;
      *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(i);
      while ( v4[3] != 0 )
        v4 = (uint32_t *)v4[3];
      *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)(v4);
      *((uint32_t *)self + 5) = *((uint32_t *)a2 + 5);
    }
  }
  *((uint8_t *)self + 24) = 1;
  return (sociallib::SNSUserData::Self *)(sociallib::CMemoryStream::opAssign((sociallib::SNSUserData::Self *)((char *)self + 28), a3));
}



// ============================================================================
// Address:   0x1442370 (size: 207 bytes)
// Symbol:    _ZN9sociallib11SNSUserDataC1ERKSt3mapISsSsSt4lessISsESaISt4pairIKSsSsEEE
// Demangled: sociallib::SNSUserData::SNSUserData(std::map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>> const&)
// ============================================================================
// Alternative name is '_ZN9sociallib11SNSUserDataC2ERKSt3mapISsSsSt4lessISsESaISt4pairIKSsSsEEE'
void (**sociallib::SNSUserData::Construct(
        sociallib::SNSUserData::Self *self,
        const std::map<std::string,std::string> *a2))(sociallib::CDynamicMemoryStream::Self * self)
{
  return reinterpret_cast<decltype(sociallib::SNSUserData::Construct(self, a2))>(reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1442370)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2));
}
// ----------------------------------------------------------------------------
// Function: sociallib::SNSUserData::SetIfUnavailable  (binary VA: 0x1442440)
// Original: sociallib::SNSUserData::SetIfUnavailable
// ----------------------------------------------------------------------------
int sociallib::SNSUserData::SetIfUnavailable(uint32_t *a1, void **a2)
{
  int result;
  int v3;
  size_t v4;
  size_t n;
  size_t v6;
  int v7;
  int v8;
  size_t v9;
  size_t v10;
  int v11;
  int v12;
  uint32_t *v13;
  void *v14;
  volatile int32_t *v15;
  uint32_t *v16;
  const void *s2;
  int v18;
  int v19[4];
  alignas(16) uint32_t *v20;
  uint32_t *v21;
  union {
    alignas(8) uint8_t _g4_raw[36];
    volatile int32_t *_m0;
    struct { uint8_t _p[4]; int _m[8]; } _s1;
  } _g4_u0;
  volatile int32_t *&v22 = _g4_u0._m0;
  int (&v23)[8] = _g4_u0._s1._m;

  result = sociallib::SNSUserData::HasParam((int)(uintptr_t)(a1), a2);
  if ( (uint8_t)result != 0 )
    return result;
  v20 = &dword_213B814;
  v3 = a1[2];
  if ( v3 != 0 )
  {
    s2 = *a2;
    v4 = *((uint32_t *)*a2 - 3);
    v18 = (int)(uintptr_t)(a1 + 1);
    do
    {
      while ( 1 )
      {
        n = v4;
        v6 = *(uint32_t *)(*(uint32_t *)(v3 + 16) - 12);
        if ( v6 <= v4 )
          n = *(uint32_t *)(*(uint32_t *)(v3 + 16) - 12);
        v7 = v6 - v4;
        v8 = memcmp(*(const void **)(v3 + 16), s2, n);
        if ( v8 == 0 )
          v8 = v7;
        if ( v8 < 0 )
          break;
        v18 = v3;
        v3 = *(uint32_t *)(v3 + 8);
        if ( v3 == 0 )
          goto LABEL_11;
      }
      v3 = *(uint32_t *)(v3 + 12);
    }
    while ( v3 != 0 );
LABEL_11:
    if ( a1 + 1 != (uint32_t *)v18 )
    {
      v9 = v4;
      v10 = *(uint32_t *)(*(uint32_t *)(v18 + 16) - 12);
      if ( v10 <= v4 )
        v9 = *(uint32_t *)(*(uint32_t *)(v18 + 16) - 12);
      v11 = v4 - v10;
      v12 = memcmp(s2, *(const void **)(v18 + 16), v9);
      if ( v12 == 0 )
        v12 = v11;
      if ( v12 >= 0 )
        goto LABEL_17;
    }
  }
  else
  {
    v18 = (int)(uintptr_t)(a1 + 1);
  }
  v21 = &dword_213B814;
  g4_std::string::construct_copy(&v22, a2);
  g4_std::string::construct_copy(v23, &v21);
  g4_std::Rb_tree_string_pair_string_const_cfd4c6::M_insert_unique(
    v19,
    a1,
    v18,
    (const void **)&v22);
  v18 = v19[0];
  v14 = (void *)(v23[0] - 12);
  if ( (uint32_t *)(v23[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v23[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v14);
  }
  v15 = v22 - 3;
  if ( v22 - 3 != (volatile int32_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add(v22 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy((void *)v15);
  v16 = v21 - 3;
  if ( v21 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v21 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v16);
LABEL_17:
  g4_std::string::assign_str(v18 + 20, &v20);
  result = (int)(uintptr_t)(v20);
  v13 = v20 - 3;
  if ( v20 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v20 - 1, 0xFFFFFFFF) <= 0 )
    return ((g4_std::string::Rep::M_destroy(v13)), (int)0);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::SNSUserData::EnsureParamExistence  (binary VA: 0x1442680)
// Original: sociallib::SNSUserData::EnsureParamExistence
// ----------------------------------------------------------------------------
int sociallib::SNSUserData::EnsureParamExistence(sociallib::SNSUserData::Self *self)
{
  sociallib::SNSUserData::SetIfUnavailable((uint32_t *)(self), (void **)&sociallib::SNSUserData::k_userName);
  sociallib::SNSUserData::SetIfUnavailable((uint32_t *)(self), (void **)(&sociallib::SNSUserData::k_userId));
  return sociallib::SNSUserData::SetIfUnavailable((uint32_t *)(self), (void **)(&sociallib::SNSUserData::k_userPicture));
}

// ----------------------------------------------------------------------------
// Function: sociallib::SNSUserData::SetTextMapData  (binary VA: 0x14426e0)
// Original: sociallib::SNSUserData::SetTextMapData
// ----------------------------------------------------------------------------
int sociallib::SNSUserData::SetTextMapData(sociallib::SNSUserData::Self *self, const std::map<std::string,std::string> *a2)
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *i;

  if ( a2 != (const std::map<std::string, std::string> *)(uintptr_t)(self) )
  {
    std::_Rb_tree<std::string,std::pair<std::string const,std::string>,std::_Select1st<std::pair<std::string const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>>::_M_erase(
      (int)(uintptr_t)(self),
      *((void **)self + 2));
    *((uint32_t *)self + 2) = 0;
    *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)((char *)self + 4);
    *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)((char *)self + 4);
    *((uint32_t *)self + 5) = 0;
    v2 = *((uint32_t **)a2 + 2);
    if ( v2 != nullptr )
    {
      v3 = g4_std::Rb_tree_string_pair_string_const_cfd4c6::M_copy(
             (int)(uintptr_t)(self),
             v2,
             (int)(uintptr_t)(self) + 4);
      *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(v3);
      for ( i = v3; i[2] != 0; i = (uint32_t *)i[2] )
        ;
      *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(i);
      while ( v3[3] != 0 )
        v3 = (uint32_t *)v3[3];
      *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)(v3);
      *((uint32_t *)self + 5) = *((uint32_t *)a2 + 5);
    }
  }
  return sociallib::SNSUserData::EnsureParamExistence(self);
}


