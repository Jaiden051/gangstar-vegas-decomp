#include "Core/Utils/DecompTypes.h"
#include "glf_PropertyMap.h"












// recovered bodies (sources/Recovered)
extern "C" void g4r_c7cee0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_c7e7d0(void);

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_c7e6d0(void);
}

// ----------------------------------------------------------------------------
// Function: glf::PropertyMap::SetDefaultProperties  (binary VA: 0xc7cec0)
// Original: glf::PropertyMap::SetDefaultProperties
// ----------------------------------------------------------------------------
void glf::PropertyMap::SetDefaultProperties()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: glf::PropertyMap::Value::getAsString  (binary VA: 0xc7cee0)
// Original: glf::PropertyMap::Value::getAsString
// ----------------------------------------------------------------------------
glf::PropertyMap::Value::Self * glf::PropertyMap::Value::getAsString(glf::PropertyMap::Value::Self *self, int a2, char a3)
{
  return (glf::PropertyMap::Value::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_c7cee0)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: glf::PropertyMap::Construct  (binary VA: 0xc7d790)
// Original: glf::PropertyMap::PropertyMap
// ----------------------------------------------------------------------------
void glf::PropertyMap::Construct(glf::PropertyMap::Self *self)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)((char *)self + 8);
  *((uint32_t *)self + 5) = (uint32_t)(uintptr_t)((char *)self + 8);
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 6) = 0;
  *((uint8_t *)self + 29) = 0;
  *((uint8_t *)self + 28) = 0;
  glf::PropertyMap::sThis = (uintptr_t)(uintptr_t)(self);
  glf::PropertyMap::SetDefaultProperties();
}

// ----------------------------------------------------------------------------
// Function: glf::PropertyMap::GetProperties  (binary VA: 0xc7d7f0)
// Original: glf::PropertyMap::GetProperties
// ----------------------------------------------------------------------------
char * glf::PropertyMap::GetProperties(glf::PropertyMap::Self *self)
{
  return (char *)self + 4;
}

// ----------------------------------------------------------------------------
// Function: glf::PropertyMap::HasProperty  (binary VA: 0xc7d800)
// Original: glf::PropertyMap::HasProperty
// ----------------------------------------------------------------------------
bool glf::PropertyMap::HasProperty(int a1, void **a2)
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

  v2 = *(uint32_t *)(a1 + 12);
  result = false;
  if ( v2 != 0 )
  {
    v14 = a1 + 8;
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
    if ( a1 + 8 == v14 )
    {
      return false;
    }
    else
    {
      v9 = v4;
      v10 = *(uint32_t *)(*(uint32_t *)(v14 + 16) - 12);
      if ( v10 <= v4 )
        v9 = *(uint32_t *)(*(uint32_t *)(v14 + 16) - 12);
      v11 = v4 - v10;
      v12 = memcmp(s2, *(const void **)(v14 + 16), v9);
      if ( v12 == 0 )
        v12 = v11;
      return v12 >= 0;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glf::PropertyMap::GetProperty  (binary VA: 0xc7d8d0)
// Original: glf::PropertyMap::GetProperty
// ----------------------------------------------------------------------------
int glf::PropertyMap::GetProperty(int a1, void **a2)
{
  int v2;
  size_t v3;
  size_t n;
  size_t v5;
  int v6;
  int v7;
  size_t v8;
  size_t v9;
  int v10;
  int v11;
  int result;
  void *s2;
  int v14;

  v2 = *(uint32_t *)(a1 + 12);
  if ( v2 == 0 )
    return a1;
  v14 = a1 + 8;
  s2 = *a2;
  v3 = *((uint32_t *)*a2 - 3);
  do
  {
    while ( 1 )
    {
      n = v3;
      v5 = *(uint32_t *)(*(uint32_t *)(v2 + 16) - 12);
      if ( v5 <= v3 )
        n = *(uint32_t *)(*(uint32_t *)(v2 + 16) - 12);
      v6 = v5 - v3;
      v7 = memcmp(*(const void **)(v2 + 16), s2, n);
      if ( v7 != 0 )
        v6 = v7;
      if ( v6 < 0 )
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
  if ( a1 + 8 == v14 )
    return a1;
  v8 = v3;
  v9 = *(uint32_t *)(*(uint32_t *)(v14 + 16) - 12);
  if ( v9 <= v3 )
    v8 = *(uint32_t *)(*(uint32_t *)(v14 + 16) - 12);
  v10 = v3 - v9;
  v11 = memcmp(s2, *(const void **)(v14 + 16), v8);
  if ( v11 == 0 )
    v11 = v10;
  if ( v11 < 0 )
    return a1;
  result = v14 + 36;
  if ( *(uint32_t *)(v14 + 24) != 5 )
    return a1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glf::PropertyMap::GetPropertyEx  (binary VA: 0xc7d9c0)
// Original: glf::PropertyMap::GetPropertyEx
// ----------------------------------------------------------------------------
uint32_t * glf::PropertyMap::GetPropertyEx(uint32_t *a1, int a2, void **a3, int a4)
{
  int v4;
  size_t v5;
  size_t n;
  size_t v7;
  int v8;
  int v9;
  size_t v10;
  size_t v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v17;
  void *s2;
  int v19;

  v4 = *(uint32_t *)(a2 + 12);
  v19 = a2 + 8;
  v17 = a2 + 8;
  if ( v4 != 0 )
  {
    s2 = *a3;
    v5 = *((uint32_t *)*a3 - 3);
    do
    {
      while ( 1 )
      {
        n = v5;
        v7 = *(uint32_t *)(*(uint32_t *)(v4 + 16) - 12);
        if ( v7 <= v5 )
          n = *(uint32_t *)(*(uint32_t *)(v4 + 16) - 12);
        v8 = v7 - v5;
        v9 = memcmp(*(const void **)(v4 + 16), s2, n);
        if ( v9 != 0 )
          v8 = v9;
        if ( v8 < 0 )
          break;
        v17 = v4;
        v4 = *(uint32_t *)(v4 + 8);
        if ( v4 == 0 )
          goto LABEL_10;
      }
      v4 = *(uint32_t *)(v4 + 12);
    }
    while ( v4 != 0 );
LABEL_10:
    if ( v19 == v17 )
    {
      v17 = a2 + 8;
    }
    else
    {
      v10 = v5;
      v11 = *(uint32_t *)(*(uint32_t *)(v17 + 16) - 12);
      if ( v11 <= v5 )
        v10 = *(uint32_t *)(*(uint32_t *)(v17 + 16) - 12);
      v12 = v5 - v11;
      v13 = memcmp(s2, *(const void **)(v17 + 16), v10);
      v14 = a2 + 8;
      if ( v13 == 0 )
        v13 = v12;
      if ( v13 >= 0 )
        v14 = v17;
      v17 = v14;
    }
  }
  memset(a1, 0, 0x18u);
  a1[2] = 6;
  a1[5] = (uint32_t)(uintptr_t)(&dword_213B814);
  if ( v19 == v17 )
  {
    *a1 = 2;
    return a1;
  }
  else
  {
    a1[1] = *(uint32_t *)(v17 + 20);
    a1[2] = *(uint32_t *)(v17 + 24);
    v15 = *(uint32_t *)(v17 + 32);
    a1[3] = *(uint32_t *)(v17 + 28);
    a1[4] = v15;
    g4_std::string::assign_str(a1 + 5, v17 + 36);
    if ( a4 != 0 )
    {
      *a1 = a4 != a1[2];
      return a1;
    }
    else
    {
      *a1 = 0;
      return a1;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: glf::PropertyMap::PrintAll  (binary VA: 0xc7db60)
// Original: glf::PropertyMap::PrintAll
// ----------------------------------------------------------------------------
void glf::PropertyMap::PrintAll(glf::PropertyMap::Self *self)
{
  int v1;
  char *v2;
  int v3;
  const char *v4;
  const char *v5;

  v1 = *((uint32_t *)self + 4);
  v2 = (char *)self + 8;
  if ( (glf::PropertyMap::Self *)v1 != (glf::PropertyMap::Self *)((char *)self + 8) )
  {
    do
    {
      while ( 1 )
      {
        v3 = *(uint32_t *)(v1 + 24);
        v4 = *(const char **)(v1 + 16);
        if ( v3 != 1 )
          break;
        glf::Console::Println((glf::Console::Self *)"%s(int32)-> %d", *(const char **)(v1 + 16), *(uint32_t *)(v1 + 28));
LABEL_6:
        v1 = sub_19048E0(v1);
        if ( (char *)v1 == v2 )
          return;
      }
      if ( v3 == 2 )
      {
        glf::Console::Println((glf::Console::Self *)"%s(int64) -> %lld", v4, *(uint32_t *)(v1 + 28), *(uint32_t *)(v1 + 32));
        goto LABEL_6;
      }
      if ( v3 != 4 )
      {
        if ( v3 == 3 )
        {
          glf::Console::Println((glf::Console::Self *)"%s(float) -> %f", *(const char **)(v1 + 16), *(float *)(v1 + 28));
        }
        else if ( v3 == 5 )
        {
          glf::Console::Println((glf::Console::Self *)"%s(string) -> %s", *(const char **)(v1 + 16), *(uint32_t *)(v1 + 36));
        }
        goto LABEL_6;
      }
      v5 = "true";
      if ( *(uint8_t *)(v1 + 28) == 0 )
        v5 = "false";
      glf::Console::Println((glf::Console::Self *)"%s(bool) -> %s", v4, v5);
      v1 = sub_19048E0(v1);
    }
    while ( (char *)v1 != v2 );
  }
}

// ----------------------------------------------------------------------------
// Function: glf::PropertyMap::GetTypeName  (binary VA: 0xc7dca0)
// Original: glf::PropertyMap::GetTypeName
// ----------------------------------------------------------------------------
int glf::PropertyMap::GetTypeName(int a1)
{
  uint32_t v2[7];

  v2[0] = (uint32_t)(uintptr_t)("any");
  v2[1] = (uint32_t)(uintptr_t)("int32");
  v2[2] = (uint32_t)(uintptr_t)("int64");
  v2[3] = (uint32_t)(uintptr_t)("float");
  v2[4] = (uint32_t)(uintptr_t)("bool");
  v2[5] = (uint32_t)(uintptr_t)("string");
  v2[6] = (uint32_t)(uintptr_t)("invalid");
  return v2[a1];
}

// ----------------------------------------------------------------------------
// Function: glf::PropertyMap::GetTypeFromName  (binary VA: 0xc7e5e0)
// Original: glf::PropertyMap::GetTypeFromName
// ----------------------------------------------------------------------------
int glf::PropertyMap::GetTypeFromName(glf::PropertyMap::Self *self)
{
  const char *s1;
  int v2;
  int v3;
  const char *TypeName;
  int v5;
  const char *v6;
  int v7;
  const char *v8;
  int v9;
  const char *v10;
  int v11;
  const char *v12;

  s1 = (const char *)glf::PropertyMap::GetTypeName(0);
  v2 = strcmp(s1, (const char *)self);
  v3 = 0;
  if ( v2 != 0 )
  {
    TypeName = (const char *)glf::PropertyMap::GetTypeName(1);
    v5 = strcmp(TypeName, (const char *)self);
    v3 = 1;
    if ( v5 != 0 )
    {
      v6 = (const char *)glf::PropertyMap::GetTypeName(2);
      v7 = strcmp(v6, (const char *)self);
      v3 = 2;
      if ( v7 != 0 )
      {
        v8 = (const char *)glf::PropertyMap::GetTypeName(3);
        v9 = strcmp(v8, (const char *)self);
        v3 = 3;
        if ( v9 != 0 )
        {
          v10 = (const char *)glf::PropertyMap::GetTypeName(4);
          v11 = strcmp(v10, (const char *)self);
          v3 = 4;
          if ( v11 != 0 )
          {
            v12 = (const char *)glf::PropertyMap::GetTypeName(5);
            return 6 - (strcmp(v12, (const char *)self) == 0);
          }
        }
      }
    }
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: glf::PropertyMap::SavePersistant  (binary VA: 0xc7e6d0)
// Original: glf::PropertyMap::SavePersistant
// ----------------------------------------------------------------------------
void glf::PropertyMap::SavePersistant(int a1, int a2, int a3, int a4, glf::PropertyMap::Self *self)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  reinterpret_cast<void (*)(uint32_t)>(&g4r_c7e6d0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: glf::PropertyMap::SetPersistant  (binary VA: 0xc7e6f0)
// Original: glf::PropertyMap::SetPersistant
// ----------------------------------------------------------------------------
void glf::PropertyMap::SetPersistant(glf::PropertyMap::Self *a1, void **a2)
{
  char *v2;
  size_t v3;
  size_t n;
  size_t v5;
  int v6;
  int v7;
  size_t v8;
  unsigned int v9;
  int v10;
  int v11;
  void *s2;
  char *v13;

  v2 = *((char **)a1 + 3);
  if ( v2 != nullptr )
  {
    v13 = (char *)a1 + 8;
    s2 = *a2;
    v3 = *((uint32_t *)*a2 - 3);
    do
    {
      while ( 1 )
      {
        n = v3;
        v5 = *(uint32_t *)(*((uint32_t *)v2 + 4) - 12);
        if ( v5 <= v3 )
          n = *(uint32_t *)(*((uint32_t *)v2 + 4) - 12);
        v6 = v5 - v3;
        v7 = memcmp(*((const void **)v2 + 4), s2, n);
        if ( v7 != 0 )
          v6 = v7;
        if ( v6 < 0 )
          break;
        v13 = v2;
        v2 = *((char **)v2 + 2);
        if ( v2 == nullptr )
          goto LABEL_10;
      }
      v2 = *((char **)v2 + 3);
    }
    while ( v2 != nullptr );
LABEL_10:
    if ( (char *)a1 + 8 != v13 )
    {
      v8 = v3;
      v9 = *(uint32_t *)(*((uint32_t *)v13 + 4) - 12);
      if ( v9 <= v3 )
        v8 = *(uint32_t *)(*((uint32_t *)v13 + 4) - 12);
      v10 = v3 - v9;
      v11 = memcmp(s2, *((const void **)v13 + 4), v8);
      if ( v11 == 0 )
        v11 = v10;
      if ( v11 >= 0 )
      {
        *((uint32_t *)v13 + 5) |= 1u;
        glf::PropertyMap::SavePersistant((int)(uintptr_t)(&dword_20B9FF4), v10, v6, v9, a1);
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: glf::PropertyMap::SetProperty  (binary VA: 0xc7e7d0)
// Original: glf::PropertyMap::SetProperty
// ----------------------------------------------------------------------------
int glf::PropertyMap::SetProperty(glf::PropertyMap::Self *a1, const char **a2, uint32_t *a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_c7e7d0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: glf::PropertyMap::SetProperty  (binary VA: 0xc7ef00)
// Original: glf::PropertyMap::SetProperty
// ----------------------------------------------------------------------------
uint32_t * glf::PropertyMap::SetProperty(glf::PropertyMap::Self *a1, const char **a2, int a3, int a4)
{
  uint32_t *result;
  uint32_t *v5;
  typedef int _g4_t_v6[4];
  typedef uint32_t *_g4_t_v7;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v6)) > _g4_s0 ? (12u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v7)) > _g4_s1 ? (28u + sizeof(_g4_t_v7)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 12u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 28u);

  v6[0] = 0;
  v6[1] = 5;
  v7 = &dword_213B814;
  g4_std::string::assign_str(&v7, a3);
  glf::PropertyMap::SetProperty(a1, a2, v6, a4);
  result = v7;
  v5 = v7 - 3;
  if ( v7 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v7 - 1, 0xFFFFFFFF) <= 0 )
    return (g4_std::string::Rep::M_destroy(v5), (uint32_t *)0);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glf::PropertyMap::SetProperty  (binary VA: 0xc7efb0)
// Original: glf::PropertyMap::SetProperty
// ----------------------------------------------------------------------------
uint32_t * glf::PropertyMap::SetProperty(glf::PropertyMap::Self *a1, const char **a2, char *s, int a4)
{
  uint32_t *result;
  size_t v5;
  typedef uint32_t _g4_t_v6[4];
  typedef int _g4_t_v7[4];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (0u + sizeof(_g4_t_v6)) > _g4_s0 ? (0u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v7)) > _g4_s1 ? (16u + sizeof(_g4_t_v7)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 0u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 16u);

  v6[0] = 0;
  v6[1] = 5;
  result = &dword_213B814;
  v7[0] = (int)(uintptr_t)(&dword_213B814);
  if ( s != nullptr )
  {
    v5 = strlen(s);
    g4_std_compat::string_assign((int)(uintptr_t)(v7), s, v5);
    glf::PropertyMap::SetProperty(a1, a2, v6, a4);
    result = (uint32_t *)v7[0];
  }
  if ( result - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(result - 1, 0xFFFFFFFF) <= 0 )
    return (g4_std::string::Rep::M_destroy(result - 3), (uint32_t *)0);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glf::PropertyMap::LoadLastPersistant  (binary VA: 0xc7f070)
// Original: glf::PropertyMap::LoadLastPersistant
// ----------------------------------------------------------------------------
void glf::PropertyMap::LoadLastPersistant()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: glf::PropertyMap::Value::FromString  (binary VA: 0xc7f080)
// Original: glf::PropertyMap::Value::FromString
// ----------------------------------------------------------------------------
glf::PropertyMap::Value::Self * glf::PropertyMap::Value::FromString(glf::PropertyMap::Value::Self *self, glf::PropertyMap::Self *a2, char *s)
{
  size_t v4;
  int v5;
  int v6;
  typedef char *_g4_t_format;
  typedef int _g4_t_v8;
  typedef int _g4_t_v9;
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (4u + sizeof(_g4_t_format)) > _g4_s0 ? (4u + sizeof(_g4_t_format)) : _g4_s0,
    _g4_s2 = (24u + sizeof(_g4_t_v8)) > _g4_s1 ? (24u + sizeof(_g4_t_v8)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v9)) > _g4_s2 ? (28u + sizeof(_g4_t_v9)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_format &format = *reinterpret_cast<_g4_t_format *>(_g4_sf + 4u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 24u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 28u);

  switch ( glf::PropertyMap::GetTypeFromName(a2, format) )
  {
    case 1:
      sscanf(s, "%d", &v8);
      *(uint32_t *)self = 0;
      *((uint32_t *)self + 1) = 1;
      *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)(&dword_213B814);
      *((uint32_t *)self + 2) = v8;
      break;
    case 2:
      sscanf(s, "%lld", &v8);
      v5 = v9;
      *(uint32_t *)self = 0;
      *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)(&dword_213B814);
      v6 = v8;
      *((uint32_t *)self + 1) = 2;
      *((uint32_t *)self + 2) = v6;
      *((uint32_t *)self + 3) = v5;
      break;
    case 3:
      sscanf(s, "%f", &v8);
      *(uint32_t *)self = 0;
      *((uint32_t *)self + 1) = 3;
      *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)(&dword_213B814);
      *((uint32_t *)self + 2) = v8;
      break;
    case 4:
      if ( strcmp(s, "false") == 0 )
      {
        *(uint32_t *)self = 0;
        *((uint32_t *)self + 1) = 4;
        *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)(&dword_213B814);
        *((uint8_t *)self + 8) = 0;
      }
      else
      {
        if ( strcmp(s, "true") != 0 )
          goto LABEL_2;
        *(uint32_t *)self = 0;
        *((uint32_t *)self + 1) = 4;
        *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)(&dword_213B814);
        *((uint8_t *)self + 8) = 1;
      }
      break;
    case 5:
      *(uint32_t *)self = 0;
      *((uint32_t *)self + 1) = 5;
      *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)(&dword_213B814);
      v4 = strlen(s);
      g4_std_compat::string_assign((int)(uintptr_t)(self) + 16, s, v4);
      break;
    default:
LABEL_2:
      *(uint32_t *)self = 0;
      *((uint32_t *)self + 1) = 6;
      *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)(&dword_213B814);
      break;
  }
  return self;
}

// ----------------------------------------------------------------------------
// Function: glf::PropertyMap::Destroy  (binary VA: 0xc7f290)
// Original: glf::PropertyMap::~PropertyMap
// ----------------------------------------------------------------------------
void glf::PropertyMap::Destroy(void **self)
{
  char *v1;

  glf::PropertyMap::sThis = 0;
  std::_Rb_tree<std::string,std::pair<std::string const,glf::PropertyMap::Value::Self>,std::_Select1st<std::pair<std::string const,glf::PropertyMap::Value::Self>>,std::less<std::string>,std::allocator<std::pair<std::string const,glf::PropertyMap::Value::Self>>>::_M_erase(
    (int)(uintptr_t)(self + 1),
    *(self + 3));
  v1 = (char *)*self - 12;
  if ( v1 != (char *)dword_213B808 && __sync_fetch_and_add((volatile int32_t *)*self - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v1);
}


