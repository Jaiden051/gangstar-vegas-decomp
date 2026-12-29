#include "Core/Utils/DecompTypes.h"
#include "Glotv3/Glotv3LegacyDecls.h"
#include "glotv3_EventValue.h"
extern "C" void g4r_131a600(void);

// ----------------------------------------------------------------------------
// Function: glotv3::EventValue::opAssign  (binary VA: 0x131a320)
// Original: glotv3::EventValue::operator=
// ----------------------------------------------------------------------------
glotv3::EventValue::Self * glotv3::EventValue::opAssign(glotv3::EventValue::Self *self, const glotv3::EventValue::Self *a2)
{
  int v3;
  size_t v4;
  char *v5;

  *((uint32_t *)self + 2) = *((uint32_t *)a2 + 2);
  switch ( *((uint32_t *)a2 + 2) )
  {
    case 0:
      *(uint32_t *)self = *(uint32_t *)a2;
      break;
    case 1:
      *(uint64_t *)self = *(uint64_t *)a2;
      break;
    case 4:
    case 5:
      v3 = *(uint32_t *)a2;
      *((uint32_t *)self + 1) = *((uint32_t *)a2 + 1);
      *(uint32_t *)self = v3;
      break;
    case 6:
      *(uint8_t *)self = *(uint8_t *)a2;
      break;
    case 7:
      if ( *(uint32_t *)a2 != 0 )
      {
        v4 = strlen(*(const char **)a2);
        v5 = (char *)opNewArray(v4 + 1);
        *(uint32_t *)self = (uint32_t)(uintptr_t)(v5);
        strcpy(v5, *(const char **)a2);
      }
      else
      {
        *(uint32_t *)self = 0;
      }
      break;
    default:
      *(uint32_t *)self = *(uint32_t *)a2;
      break;
  }
  return self;
}

// ----------------------------------------------------------------------------
// Function: glotv3::EventValue::Construct  (binary VA: 0x131a3f0)
// Original: glotv3::EventValue::EventValue
// ----------------------------------------------------------------------------
glotv3::EventValue::Self * glotv3::EventValue::Construct(glotv3::EventValue::Self *self, char *s)
{
  int v2;
  int v3;
  glotv3::EventValue::Self *result;
  char *v5;
  size_t v6;
  char *v7;

  *((uint32_t *)self + 2) = 7;
  *((uint32_t *)self + 6) = 0;
  *((uint32_t *)self + 7) = 0;
  *((uint32_t *)self + 8) = 2048;
  *((uint32_t *)self + 9) = 0;
  *((uint32_t *)self + 10) = 0;
  *((uint32_t *)self + 11) = 0;
  v2 = opNew(1u);
  v3 = *((uint32_t *)self + 8);
  *((uint32_t *)self + 10) = v2;
  *((uint32_t *)self + 11) = v2;
  result = (glotv3::EventValue::Self *)malloc(v3 + 12);
  *(uint32_t *)result = v3;
  *((uint32_t *)result + 1) = 0;
  *((uint32_t *)result + 2) = *((uint32_t *)self + 7);
  *((uint32_t *)self + 7) = (uint32_t)(uintptr_t)(result);
  if ( s != nullptr )
  {
    if ( *s != 0 )
    {
      v6 = strlen(s);
      v7 = (char *)opNewArray(v6 + 1);
      *(uint32_t *)self = (uint32_t)(uintptr_t)(v7);
      return (glotv3::EventValue::Self *)strcpy(v7, s);
    }
    else
    {
      v5 = (char *)opNewArray(*((uint32_t *)glotv3::system::NOT_AVAILABLE - 3) + 1);
      *(uint32_t *)self = (uint32_t)(uintptr_t)(v5);
      return (glotv3::EventValue::Self *)strcpy(v5, glotv3::system::NOT_AVAILABLE);
    }
  }
  else
  {
    *(uint32_t *)self = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glotv3::EventValue::Construct  (binary VA: 0x131a500)
// Original: glotv3::EventValue::EventValue
// ----------------------------------------------------------------------------
char * glotv3::EventValue::Construct(char **a1, const char **a2)
{
  int v2;
  char *v3;
  char *v4;
  char *v5;
  size_t v7;
  char *v8;

  a1[2] = (char *)(uintptr_t)7;
  a1[6] = nullptr;
  a1[7] = nullptr;
  a1[8] = (char *)(uintptr_t)2048;
  a1[9] = nullptr;
  a1[10] = nullptr;
  a1[11] = nullptr;
  v2 = opNew(1u);
  v3 = a1[8];
  a1[10] = (char *)v2;
  a1[11] = (char *)v2;
  v4 = (char *)malloc((size_t)(v3 + 12));
  *(uint32_t *)v4 = (uint32_t)(uintptr_t)(v3);
  *((uint32_t *)v4 + 1) = 0;
  *((uint32_t *)v4 + 2) = (uint32_t)(uintptr_t)(a1[7]);
  a1[7] = v4;
  if ( *((uint32_t *)*a2 - 3) != 0 )
  {
    v7 = strlen(*a2);
    v8 = (char *)opNewArray(v7 + 1);
    *a1 = v8;
    return strcpy(v8, *a2);
  }
  else
  {
    v5 = (char *)opNewArray(*((uint32_t *)glotv3::system::NOT_AVAILABLE - 3) + 1);
    *a1 = v5;
    return strcpy(v5, glotv3::system::NOT_AVAILABLE);
  }
}

// ----------------------------------------------------------------------------
// Function: glotv3::EventValue::Construct  (binary VA: 0x131a600)
// Original: glotv3::EventValue::EventValue
// ----------------------------------------------------------------------------
char * glotv3::EventValue::Construct(char **a1, int **a2)
{
  return (char *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_131a600)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glotv3::EventValue::Destroy  (binary VA: 0x131ad50)
// Original: glotv3::EventValue::~EventValue
// ----------------------------------------------------------------------------
void glotv3::EventValue::Destroy(void **self)
{
  uint32_t *ptr;
  void *v2;

  if ( *self != nullptr && *(self + 2) == (char *)&loc_6 + 1 )
    opDeleteArray(*self);
  ptr = (uint32_t *)(*(self + 7));
  if ( ptr != nullptr && ptr != *(self + 9) )
  {
    while ( 1 )
    {
      v2 = (void *)ptr[2];
      free(ptr);
      *(self + 7) = v2;
      if ( v2 == nullptr || v2 == *(self + 9) )
        break;
      ptr = (uint32_t *)(v2);
    }
  }
  opDelete(*(self + 11));
}

// ----------------------------------------------------------------------------
// Function: glotv3::EventValue::Construct  (binary VA: 0x131add0)
// Original: glotv3::EventValue::EventValue
// ----------------------------------------------------------------------------
glotv3::EventValue::Self * glotv3::EventValue::Construct(glotv3::EventValue::Self *self, const glotv3::EventValue::Self *a2)
{
  int v2;
  int v3;
  uint32_t *v4;
  glotv3::EventValue::Self *v5;
  glotv3::EventValue::Self *v6; // kr00_4
  glotv3::EventValue::Self *result;
  size_t v8;
  char *v9;

  *((uint32_t *)self + 6) = 0;
  *((uint32_t *)self + 7) = 0;
  *((uint32_t *)self + 8) = 2048;
  *((uint32_t *)self + 9) = 0;
  *((uint32_t *)self + 10) = 0;
  *((uint32_t *)self + 11) = 0;
  v2 = opNew(1u);
  v3 = *((uint32_t *)self + 8);
  *((uint32_t *)self + 10) = v2;
  *((uint32_t *)self + 11) = v2;
  v4 = (uint32_t *)(malloc(v3 + 12));
  *v4 = v3;
  v4[1] = 0;
  v4[2] = *((uint32_t *)self + 7);
  *((uint32_t *)self + 7) = (uint32_t)(uintptr_t)(v4);
  v5 = *((glotv3::EventValue::Self **)a2 + 2);
  *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(v5);
  v6 = v5;
  result = (glotv3::EventValue::Self *)((char *)dword_20B9FF4 + (uint32_t)jpt_131AE6F[*((uint32_t *)a2 + 2)]);
  switch ( *((uint32_t *)a2 + 2) )
  {
    case 0:
    case 2:
    case 3:
      result = *(glotv3::EventValue::Self **)a2;
      *(uint32_t *)self = *(uint32_t *)a2;
      break;
    case 1:
      *(uint64_t *)self = *(uint64_t *)a2;
      break;
    case 4:
    case 5:
      result = *(glotv3::EventValue::Self **)a2;
      *((uint32_t *)self + 1) = *((uint32_t *)a2 + 1);
      *(uint32_t *)self = (uint32_t)(uintptr_t)(result);
      break;
    case 6:
      result = (glotv3::EventValue::Self *)*(uint8_t *)a2;
      *(uint8_t *)self = (uint8_t)(uintptr_t)(result);
      break;
    case 7:
      result = *(glotv3::EventValue::Self **)a2;
      if ( *(uint32_t *)a2 != 0 )
      {
        v8 = strlen(*(const char **)a2);
        v9 = (char *)opNewArray(v8 + 1);
        *(uint32_t *)self = (uint32_t)(uintptr_t)(v9);
        result = (glotv3::EventValue::Self *)strcpy(v9, *(const char **)a2);
      }
      else
      {
        *(uint32_t *)self = 0;
      }
      break;
    default:
      result = v6;
      break;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glotv3::EventValue::op_rapidjson::GenericValue_rapidjson_UTF8_char_rapi_ca157b  (binary VA: 0x131af00)
// Original: `glotv3::EventValue::operator rapidjson::GenericValue<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> const&`
// ----------------------------------------------------------------------------
char * glotv3::EventValue::op_rapidjson::GenericValue_rapidjson_UTF8_char_rapi_ca157b(glotv3::EventValue::Self *self)
{
  uint8_t *src;
  uint8_t *i;
  size_t n;
  uint32_t *v4;
  unsigned int v5;
  unsigned int v6;
  int v8;
  unsigned int v9;
  int v10;
  int v11;
  unsigned int v12;
  double v13; // xmm0_8
  int v14;
  int v15;
  int64_t v16; // xmm0_8
  int v17;
  size_t v18;
  size_t v19;
  size_t v20;
  unsigned int v21;
  int dest;

  switch ( *((uint32_t *)self + 2) )
  {
    case 0:
      v13 = *(float *)self;
      *((uint32_t *)self + 6) = 16902;
      *(double *)((char *)self + 12) = v13;
      break;
    case 1:
      v16 = *(uint64_t *)self;
      *((uint32_t *)self + 6) = 16902;
      *(uint64_t *)((char *)self + 12) = v16;
      break;
    case 2:
      v14 = *(uint32_t *)self;
      *((uint32_t *)self + 6) = 5638;
      *(uint64_t *)((char *)self + 12) = v14;
      if ( v14 >= 0 )
        goto LABEL_26;
      break;
    case 3:
      v15 = *(uint32_t *)self;
      *((uint32_t *)self + 6) = 14854;
      *((uint32_t *)self + 3) = v15;
      *((uint32_t *)self + 4) = 0;
      if ( v15 >= 0 )
LABEL_26:
        *((uint32_t *)self + 6) = 15878;
      break;
    case 4:
      v8 = *((uint32_t *)self + 1);
      v9 = *(uint32_t *)self;
      *((uint32_t *)self + 6) = 4614;
      *((uint32_t *)self + 3) = v9;
      *((uint32_t *)self + 4) = v8;
      if ( v8 < 0 )
      {
        if ( v8 >= -1 && v9 >= 0x80000000 )
          *((uint32_t *)self + 6) = 5638;
      }
      else
      {
        *((uint32_t *)self + 6) = v8 == 0 ? 14854 : 12806;
        if ( (v9 & 0x80000000 | v8) == 0 )
          *((uint32_t *)self + 6) = v8 == 0 ? 15878 : 13830;
      }
      break;
    case 5:
      v10 = *((uint32_t *)self + 1);
      v11 = *(uint32_t *)self;
      *((uint32_t *)self + 3) = *(uint32_t *)self;
      v12 = ((v10 >> 31) & 0xFFFFF000) + 12806;
      *((uint32_t *)self + 4) = v10;
      *((uint32_t *)self + 6) = v12;
      if ( v10 == 0 )
      {
        *((uint32_t *)self + 6) = ((v10 >> 31) & 0xFFFFF000) + 14854;
        v12 = 14854;
      }
      if ( (v11 & 0x80000000 | v10) == 0 )
      {
        BYTE1(v12) |= 4u;
        *((uint32_t *)self + 6) = v12;
      }
      break;
    case 6:
      *((uint32_t *)self + 6) = 258 - (*(uint8_t *)self == 0);
      break;
    case 7:
      src = *(uint8_t **)self;
      for ( i = *(uint8_t **)self; *i != 0; ++i )
        ;
      goto LABEL_4;
    default:
      src = *(uint8_t **)self;
      for ( i = *(uint8_t **)self; *i != 0; ++i )
        ;
LABEL_4:
      n = i - src;
      v4 = *((uint32_t **)self + 7);
      *((uint32_t *)self + 6) = 3145733;
      v5 = (n + 4) & 0xFFFFFFFC;
      v17 = v4[1];
      if ( v5 + v17 > *v4 )
      {
        v6 = *((uint32_t *)self + 8);
        v18 = n;
        if ( v5 >= v6 )
          v6 = (n + 4) & 0xFFFFFFFC;
        v21 = v6;
        v4 = (uint32_t *)(malloc(v6 + 12));
        v4[1] = 0;
        *v4 = v21;
        v4[2] = *((uint32_t *)self + 7);
        *((uint32_t *)self + 7) = (uint32_t)(uintptr_t)(v4);
        n = v18;
        v17 = v4[1];
      }
      dest = (int)(uintptr_t)(v4) + v17 + 12;
      if ( (dest & 3) != 0 )
      {
        v20 = n;
        __assert2(
          "../../../../../lib/rapidjson/rapidjson.h",
          267,
          "void* rapidjson::MemoryPoolAllocator<BaseAllocator>::Malloc(size_t) [with BaseAllocator = rapidjson::CrtAlloca"
          "tor, size_t = unsigned int]",
          "((uintptr_t) buffer & 3) == 0");
        v4 = *((uint32_t **)self + 7);
        n = v20;
        v17 = v4[1];
      }
      v4[1] = v17 + v5;
      *((uint32_t *)self + 4) = n;
      *((uint32_t *)self + 3) = dest;
      v19 = n;
      memcpy((void *)dest, src, n);
      *(uint8_t *)(*((uint32_t *)self + 3) + v19) = 0;
      break;
  }
  return (char *)self + 12;
}

// ----------------------------------------------------------------------------
// Function: glotv3::EventValue::opEq  (binary VA: 0x131b1d0)
// Original: glotv3::EventValue::operator==
// ----------------------------------------------------------------------------
bool glotv3::EventValue::opEq(glotv3::EventValue::Self *self, const glotv3::EventValue::Self *a2)
{
  bool result;
  int v3;
  const char *s;
  const void *s2;
  size_t n;

  result = false;
  v3 = *((uint32_t *)self + 2);
  if ( v3 == *((uint32_t *)a2 + 2) )
  {
    switch ( v3 )
    {
      case 0:
        result = *(float *)self == *(float *)a2;
        break;
      case 1:
        result = *(double *)self == *(double *)a2;
        break;
      case 2:
      case 3:
        result = *(uint32_t *)self == *(uint32_t *)a2;
        break;
      case 4:
      case 5:
        result = *(uint64_t *)a2 == *(uint64_t *)self;
        break;
      case 6:
        result = *(uint8_t *)self == *(uint8_t *)a2;
        break;
      case 7:
        s = *(const char **)self;
        if ( *(uint32_t *)self != 0 && (s2 = *(const void **)a2, *(uint32_t *)a2 != 0) )
        {
          n = strlen(s);
          result = memcmp(s, s2, n) == 0;
        }
        else
        {
          result = s == *(const char **)a2;
        }
        break;
      default:
        result = false;
        break;
    }
  }
  return result;
}


