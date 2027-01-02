#include "Core/Utils/DecompTypes.h"
#include "glwebtools/GlWebToolsLegacyDecls.h"
#include "glwebtools_SecureString.h"

// ----------------------------------------------------------------------------
// Function: glwebtools::SecureString::encrypt  (binary VA: 0x13e63c0)
// Original: glwebtools::SecureString::encrypt
// ----------------------------------------------------------------------------
glwebtools::SecureString::Self * glwebtools::SecureString::encrypt(glwebtools::SecureString::Self *self, const char *a2, unsigned int a3, const unsigned int (*a4)[2])
{
  uint32_t *v5;
  uint32_t *v6;
  alignas(16) uint8_t v7[76];

  if ( a3 != 0 && a2 != nullptr )
  {
    glwebtools::Codec::GenerateBase64CustomKey((glwebtools::Codec::Self *)v7, (char *)(*a4)[0], (*a4)[1]);
    v6 = &dword_213B814;
    glwebtools::Codec::EncodeBase64Custom((int)(uintptr_t)(a2), a3, (int)(uintptr_t)(&v6), (int)(uintptr_t)(v7));
    g4_std::string::construct_copy(self, &v6);
    v5 = v6 - 3;
    if ( v6 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v6 - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy(v5);
  }
  else
  {
    *(uint32_t *)self = (uint32_t)(uintptr_t)(&dword_213B814);
  }
  return self;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::SecureString::decrypt  (binary VA: 0x13e64e0)
// Original: glwebtools::SecureString::decrypt
// ----------------------------------------------------------------------------
uint32_t * glwebtools::SecureString::decrypt(uint32_t *a1, int *a2, int a3)
{
  size_t DecodedBase64DataSize;
  uint8_t *v5;
  void *v6;
  unsigned int v7;
  alignas(16) char v8[76];

  if ( *(uint32_t *)(*a2 - 12) != 0 )
  {
    glwebtools::Codec::GenerateBase64CustomKey((glwebtools::Codec::Self *)v8, *(char **)a3, *(uint32_t *)(a3 + 4));
    DecodedBase64DataSize = glwebtools::Codec::GetDecodedBase64DataSize(a2, 0);
    v7 = (unsigned int)(uintptr_t)(&dword_213B814);
    sub_1939D80((int)(uintptr_t)(&v7), DecodedBase64DataSize, 0);
    v5 = (uint8_t *)v7;
    if ( *(int *)(v7 - 4) >= 0 )
    {
      sub_19397C0(&v7);
      v5 = (uint8_t *)v7;
    }
    glwebtools::Codec::DecodeBase64Custom((glwebtools::Codec::Self **)a2, v5, v8);
    g4_std::string::construct_copy(a1, &v7);
    v6 = (void *)(v7 - 12);
    if ( (uint32_t *)(v7 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v7 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v6);
    }
  }
  else
  {
    *a1 = (uint32_t)(uintptr_t)(&dword_213B814);
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::SecureString::hash  (binary VA: 0x13e6610)
// Original: glwebtools::SecureString::hash
// ----------------------------------------------------------------------------
uint32_t * glwebtools::SecureString::hash(uint32_t *a1, glwebtools::Codec::Self **a2)
{
  unsigned int v2;
  glwebtools::Codec::Self **v3;
  void *v4;
  unsigned int v6[4];

  if ( *((uint32_t *)*a2 - 3) != 0 )
  {
    v6[0] = (unsigned int)(uintptr_t)(&dword_213B814);
    sub_1939D80((int)(uintptr_t)(v6), 0x40u, 0);
    v2 = v6[0];
    v3 = a2;
    if ( *(int *)(v6[0] - 4) >= 0 )
    {
      sub_19397C0(v6);
      v2 = v6[0];
      v3 = a2;
    }
    glwebtools::Codec::GenerateSHA256(*v3, *((uint32_t *)*v3 - 3), v2);
    g4_std::string::construct_copy(a1, v6);
    v4 = (void *)(v6[0] - 12);
    if ( (uint32_t *)(v6[0] - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v6[0] - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v4);
    }
  }
  else
  {
    *a1 = (uint32_t)(uintptr_t)(&dword_213B814);
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::SecureString::Set  (binary VA: 0x13e6710)
// Original: glwebtools::SecureString::Set
// ----------------------------------------------------------------------------
int glwebtools::SecureString::Set(int a1, int a2, int a3, int a4)
{
  int result;
  void *v5;
  uint32_t v6[4];

  *(uint32_t *)a1 = a3;
  *(uint32_t *)(a1 + 4) = a4;
  g4_std::string::assign_str(a1 + 8, a2);
  glwebtools::SecureString::hash(v6, (glwebtools::Codec::Self **)(a1 + 8));
  g4_std::string::assign_str(a1 + 12, v6);
  result = v6[0];
  v5 = (void *)(v6[0] - 12);
  if ( (uint32_t *)(v6[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v6[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    { g4_std::string::Rep::M_destroy(v5); return 0; }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::SecureString::Set  (binary VA: 0x13e67c0)
// Original: glwebtools::SecureString::Set
// ----------------------------------------------------------------------------
int glwebtools::SecureString::Set(unsigned int (*self)[2], const char *a2, unsigned int a3)
{
  void *v3;
  int result;
  void *v5;
  union { g4_cxa_guard_t *v6; g4_cxa_guard_t *v7; };
  alignas(8) int v8;
  uint32_t v9[4];

  if ( byte_2119778 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_2119778) != 0 )
  {
    dword_2119780 = glwebtools::Time::GetCurrentTimestamp((glwebtools::Time::Self *)v7) & 0x96748342;
    _cxa_guard_release((g4_cxa_guard_t *)&byte_2119778);
  }
  if ( byte_2119788 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_2119788) != 0 )
  {
    dword_2119790 = glwebtools::Time::GetCurrentTimestamp((glwebtools::Time::Self *)v6) & 0x1FC8B3B9;
    _cxa_guard_release((g4_cxa_guard_t *)&byte_2119788);
  }
  (*self)[0] = glwebtools::Codec::Random((glwebtools::Codec::Self *)&dword_2119780, (unsigned int *)&dword_2119790);
  (*self)[1] = glwebtools::Codec::Random((glwebtools::Codec::Self *)&dword_2119780, (unsigned int *)&dword_2119790);
  glwebtools::SecureString::encrypt((glwebtools::SecureString::Self *)&v8, a2, a3, self);
  g4_std::string::assign_str(&(*self)[2], &v8);
  v3 = (void *)(v8 - 12);
  if ( (uint32_t *)(v8 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v8 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v3);
  }
  glwebtools::SecureString::hash(v9, (glwebtools::Codec::Self **)&(*self)[2]);
  g4_std::string::assign_str(&(*self)[3], v9);
  result = v9[0];
  v5 = (void *)(v9[0] - 12);
  if ( (uint32_t *)(v9[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v9[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    { g4_std::string::Rep::M_destroy(v5); return 0; }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::SecureString::size  (binary VA: 0x13e6980)
// Original: glwebtools::SecureString::size
// ----------------------------------------------------------------------------
int glwebtools::SecureString::size(glwebtools::SecureString::Self *self)
{
  return glwebtools::Codec::GetDecodedBase64DataSize((int *)self + 2, 0);
}

// ----------------------------------------------------------------------------
// Function: glwebtools::SecureString::read  (binary VA: 0x13e7180)
// Original: glwebtools::SecureString::read
// ----------------------------------------------------------------------------
int glwebtools::SecureString::read(glwebtools::Codec::Self **self, const glwebtools::JsonReader::Self *a2)
{
  int v2;
  const glwebtools::Json::Value::Self *v3;
  unsigned int *v4;
  void *v5;
  void *v6;
  void *v8;
  void *v9;
  unsigned int *v10;
  glwebtools::Self *v11;
  int v12;
  alignas(16) int v13;
  unsigned int v14;
  alignas(8) int v15;
  glwebtools::Codec::Self **v16;
  alignas(16) int v17[2];
  alignas(8) int v18;
  glwebtools::Codec::Self **v19;
  alignas(16) uint8_t v20[8];
  alignas(8) uint8_t v21[8];
  alignas(16) uint8_t v22[16];
  alignas(16) uint8_t v23[44];

  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v15), "s", (int)(uintptr_t)(&v12));
  v16 = self;
  v2 = -2147483645;
  g4_std::string::construct_copy(&v18, &v15);
  v19 = v16;
  if ( (uint8_t)glwebtools::JsonReader::IsValid(a2) != 0
    && (uint8_t)glwebtools::JsonReader::isObject(a2) != 0 )
  {
    LOWORD(v2) = 2;
    if ( (uint8_t)glwebtools::Json::Value::isMember(a2, (const char **)(&v18)) != 0 )
    {
      v3 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex((const glwebtools::Json::Value::Self *)a2, (const char **)(&v18));
      glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v22, v3);
      v4 = (unsigned int *)v19;
      if ( (unsigned int)glwebtools::JsonReader::size((glwebtools::JsonReader::Self *)v22) <= 2 )
      {
        v10 = v4;
        glwebtools::JsonReader::begin((glwebtools::JsonReader::Self *)v20, (const glwebtools::JsonReader::Self *)v22);
        while ( 1 )
        {
          glwebtools::JsonReader::end((glwebtools::JsonReader::Self *)v21, (const glwebtools::JsonReader::Self *)v22);
          if ( (uint8_t)glwebtools::JsonReader::Iterator::opNe(
                                  (glwebtools::JsonReader::Iterator::Self *)v20,
                                  (const glwebtools::JsonReader::Iterator::Self *)v21) == 0 )
          {
            v2 = 0;
            goto LABEL_5;
          }
          glwebtools::JsonReader::Iterator::opMul(
            (glwebtools::JsonReader::Iterator::Self *)v23,
            (glwebtools::Json::ValueIteratorBase::Self *)v20);
          v11 = (glwebtools::Self *)glwebtools::JsonReader::read((glwebtools::JsonReader::Self *)v23, &v14);
          glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v23);
          if ( !glwebtools::IsOperationSuccess(v11) )
            break;
          *v10++ = v14;
          glwebtools::JsonReader::Iterator::opInc((glwebtools::JsonReader::Iterator::Self *)v20);
        }
        v2 = (int)(uintptr_t)(v11);
      }
LABEL_5:
      glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v22);
    }
  }
  v5 = (void *)(v18 - 12);
  if ( (uint32_t *)(v18 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v18 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v5);
  }
  v6 = (void *)(v15 - 12);
  if ( (uint32_t *)(v15 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v15 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v6);
  }
  if ( !glwebtools::IsOperationSuccess((glwebtools::Self *)v2) )
    return v2;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v17), "e", (int)(uintptr_t)(&v12) + 1);
  v17[1] = (int)(uintptr_t)(self + 2);
  v2 = glwebtools::opShr_63f692(a2, (int)(uintptr_t)(v17));
  v8 = (void *)(v17[0] - 12);
  if ( (uint32_t *)(v17[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v17[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v8);
  }
  if ( !glwebtools::IsOperationSuccess((glwebtools::Self *)v2) )
    return v2;
  glwebtools::SecureString::hash(&v13, self + 2);
  g4_std::string::assign_str(self + 3, &v13);
  v9 = (void *)(v13 - 12);
  if ( (uint32_t *)(v13 - 12) != dword_213B808 )
  {
    v2 = 0;
    if ( __sync_fetch_and_add((volatile int32_t *)(v13 - 4), 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy(v9);
    return v2;
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::SecureString::write  (binary VA: 0x13e77b0)
// Original: glwebtools::SecureString::write
// ----------------------------------------------------------------------------
glwebtools::Self * glwebtools::SecureString::write(glwebtools::SecureString::Self *self, glwebtools::JsonWriter::Self *a2)
{
  int v2;
  glwebtools::Self *v3;
  void *v4;
  void *v5;
  const glwebtools::Json::Value::Self *v7;
  glwebtools::Json::Value::Self *v8;
  glwebtools::Json::Value::Self *v9;
  glwebtools::Self *v10;
  void *v11;
  int v12;
  const glwebtools::Json::Value::Self *v13;
  glwebtools::Json::Value::Self *v14;
  glwebtools::Json::Value::Self *v15;
  glwebtools::Json::Value::Self *Root;
  glwebtools::SecureString::Self *v17;
  int v18;
  alignas(16) int v19;
  glwebtools::SecureString::Self *v20;
  alignas(8) int v21[2];
  alignas(16) int v22[2];
  alignas(8) uint8_t v23[16];
  alignas(8) uint8_t v24[16];
  alignas(8) uint8_t v25[20];
  alignas(4) uint8_t v26[48];

  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v19), "s", (int)(uintptr_t)(&v18));
  v20 = self;
  g4_std::string::construct_copy(v22, &v19);
  v17 = v20;
  v22[1] = (int)(uintptr_t)(v20);
  if ( (uint8_t)glwebtools::JsonWriter::isObject(a2) == 0 )
  {
    glwebtools::Json::Value::Construct((int)(uintptr_t)(v24), (uint32_t *)(uintptr_t)7);
    Root = (glwebtools::Json::Value::Self *)glwebtools::JsonWriter::GetRoot(a2);
    glwebtools::Json::Value::opAssign(Root, (const glwebtools::Json::Value::Self *)v24);
    glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v24);
  }
  v2 = 0;
  glwebtools::JsonWriter::Construct((glwebtools::JsonWriter::Self *)v25);
  while ( 1 )
  {
    if ( (uint8_t)glwebtools::JsonWriter::isArray((glwebtools::JsonWriter::Self *)v25) == 0 )
    {
      glwebtools::Json::Value::Construct((int)(uintptr_t)(v23), (uint32_t *)(uintptr_t)6);
      v9 = (glwebtools::Json::Value::Self *)glwebtools::JsonWriter::GetRoot((glwebtools::JsonWriter::Self *)v25);
      glwebtools::Json::Value::opAssign(v9, (const glwebtools::Json::Value::Self *)v23);
      glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v23);
    }
    glwebtools::JsonWriter::Construct((glwebtools::JsonWriter::Self *)v26);
    v3 = (glwebtools::Self *)glwebtools::JsonWriter::write((glwebtools::JsonWriter::Self *)v26, *(uint32_t *)((char *)v17 + v2));
    if ( glwebtools::IsOperationSuccess(v3) )
    {
      v7 = (const glwebtools::Json::Value::Self *)glwebtools::JsonWriter::GetRoot((glwebtools::JsonWriter::Self *)v26);
      v8 = (glwebtools::Json::Value::Self *)glwebtools::JsonWriter::GetRoot((glwebtools::JsonWriter::Self *)v25);
      glwebtools::Json::Value::append(v8, v7);
      v3 = nullptr;
    }
    glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v26);
    if ( !glwebtools::IsOperationSuccess(v3) )
      break;
    v2 += 4;
    if ( v2 == 8 )
    {
      v3 = nullptr;
      break;
    }
  }
  if ( glwebtools::IsOperationSuccess(v3) )
  {
    v13 = (const glwebtools::Json::Value::Self *)glwebtools::JsonWriter::GetRoot((glwebtools::JsonWriter::Self *)v25);
    v14 = (glwebtools::Json::Value::Self *)glwebtools::JsonWriter::GetRoot(a2);
    v15 = (glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(v14, (char **)(v22));
    glwebtools::Json::Value::opAssign(v15, v13);
    v3 = nullptr;
  }
  glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v25);
  v4 = (void *)(v22[0] - 12);
  if ( (uint32_t *)(v22[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v22[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v4);
  }
  v5 = (void *)(v19 - 12);
  if ( (uint32_t *)(v19 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v19 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v5);
  }
  if ( !glwebtools::IsOperationSuccess(v3) )
    return v3;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v21), "e", (int)(uintptr_t)(&v18) + 1);
  v21[1] = (int)(uintptr_t)(self) + 8;
  v10 = (glwebtools::Self *)glwebtools::op_std_string_const(a2, (int)(uintptr_t)(v21));
  v11 = (void *)(v21[0] - 12);
  if ( (uint32_t *)(v21[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v21[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v11);
  }
  v12 = 0;
  if ( !glwebtools::IsOperationSuccess(v10) )
    return v10;
  return (glwebtools::Self *)v12;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::SecureString::PrintDebug  (binary VA: 0x13e7ad0)
// Original: glwebtools::SecureString::PrintDebug
// ----------------------------------------------------------------------------
glwebtools::SecureString::Self * glwebtools::SecureString::PrintDebug(glwebtools::SecureString::Self *self, int *a2)
{
  int v3;
  int v4;
  int v5;
  void *v6;
  void *v7;
  uint32_t *v8;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  struct alignas(4) LocalStringStream {
    int (**vptr_in)(int);
    int gcount;
    int (**vptr_out)(int);
    uint32_t sbuf[3];
    int in_end;
    void *out_beg;
    int out_cur;
    int out_end;
    uint8_t buf_locale[4];
    int mode;
    uint32_t *str;
    uint32_t ios_base[29];
    char fill;
    char fill_init;
    uint8_t pad[2];
    int tie;
    int streambuf;
    int ctype;
    int num_put;
  } ss;
  static_assert(sizeof(LocalStringStream) == 188, "std::stringstream layout");
  int (**&v15)(int) = ss.vptr_in;
  int &v16 = ss.gcount;
  int (**&v17)(int) = ss.vptr_out;
  uint32_t (&v18)[3] = ss.sbuf;
  int &v19 = ss.in_end;
  void *&v20 = ss.out_beg;
  int &v21 = ss.out_cur;
  int &v22 = ss.out_end;
  uint8_t (&v23)[4] = ss.buf_locale;
  int &v24 = ss.mode;
  uint32_t *&v25 = ss.str;
  uint32_t (&v26)[29] = ss.ios_base;
  char &v27 = ss.fill;
  char &v28 = ss.fill_init;
  int &v29 = ss.tie;
  int &v30 = ss.streambuf;
  int &v31 = ss.ctype;
  int &v32 = ss.num_put;

  sub_1900810(v26);
  v26[28] = 0;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  v26[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  v32 = 0;
  v15 = (int (**)(int))(uintptr_t)(&off_20AAF2C);
  *(int (***)(int))((char *)&v15 + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
  v16 = 0;
  sub_19119D0((char *)&v15 + (uint32_t)(uintptr_t)(*(v15 - 3)), 0);
  v17 = (int (**)(int))(uintptr_t)(&off_20AAEEC);
  *(uint32_t *)((char *)&v17 + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
  sub_19119D0((char *)&v17 + (uint32_t)(uintptr_t)(*(v17 - 3)), 0);
  v15 = (int (**)(int))(uintptr_t)(&off_20AAF6C);
  *(int (***)(int))((char *)&v15 + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
  v18[1] = 0;
  v15 = (int (**)(int))(uintptr_t)(&off_20AAFEC);
  v18[2] = 0;
  v19 = 0;
  v26[0] = (uint32_t)(uintptr_t)(&off_20AB014);
  v20 = nullptr;
  v21 = 0;
  v17 = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
  v22 = 0;
  v18[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1903A70(v23);
  v24 = 24;
  v18[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  v25 = &dword_213B814;
  sub_19119D0(v26, v18);
  glwebtools::SecureString::decrypt(&v12, a2 + 2, (int)(uintptr_t)(a2));
  v10 = a2[1];
  v11 = *a2;
  g4_std_compat::ostream_write(&v17, "e:", 2);
  v3 = (int)(uintptr_t)(g4_std_compat::ostream_write(&v17, a2[2], *(uint32_t *)(a2[2] - 12)));
  g4_std_compat::ostream_write(v3, "|s1:", 4);
  v4 = (int)(uintptr_t)(sub_192D8B0(v3, v11));
  g4_std_compat::ostream_write(v4, "|s2:", 4);
  v5 = (int)(uintptr_t)(sub_192D8B0(v4, v10));
  g4_std_compat::ostream_write(v5, "|d:", 3);
  g4_std_compat::ostream_write(v5, v12, *(uint32_t *)(v12 - 12));
  v6 = (void *)(v12 - 12);
  if ( (uint32_t *)(v12 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v12 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v6);
  }
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&dword_213B814);
  if ( v21 == 0 )
  {
    g4_std::string::assign_str(self, &v25);
    goto LABEL_5;
  }
  if ( v21 > (unsigned int)v19 )
  {
    sub_11A9950(&v14, v20, (uint8_t *)v21);
    g4_std::string::assign_str(self, &v14);
    v7 = (void *)(v14 - 12);
    if ( (uint32_t *)(v14 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v14 - 4), 0xFFFFFFFF) <= 0 )
    {
      goto LABEL_9;
    }
  }
  else
  {
    sub_11A9950(&v13, v20, (uint8_t *)v19);
    g4_std::string::assign_str(self, &v13);
    v7 = (void *)(v13 - 12);
    if ( (uint32_t *)(v13 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v13 - 4), 0xFFFFFFFF) <= 0 )
    {
LABEL_9:
      g4_std::string::Rep::M_destroy(v7);
    }
  }
LABEL_5:
  v15 = (int (**)(int))(uintptr_t)(&off_20AAFEC);
  v26[0] = (uint32_t)(uintptr_t)(&off_20AB014);
  v17 = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
  v18[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  v8 = v25 - 3;
  if ( v25 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v25 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v8);
  v18[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1902180(v23);
  v15 = (int (**)(int))(uintptr_t)(&off_20AAF6C);
  *(int (***)(int))((char *)&v15 + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
  v17 = (int (**)(int))(uintptr_t)(&off_20AAEEC);
  *(uint32_t *)((char *)&v17 + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
  v15 = (int (**)(int))(uintptr_t)(&off_20AAF2C);
  *(int (***)(int))((char *)&v15 + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
  v16 = 0;
  v26[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  sub_1900B90(v26);
  return self;
}


