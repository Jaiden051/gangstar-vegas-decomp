#include "Core/Utils/DecompTypes.h"
#include "glwebtools_ServerSideEventParser.h"

// ----------------------------------------------------------------------------
// Function: glwebtools::ServerSideEventParser::Field::Parse  (binary VA: 0x1406f20)
// Original: glwebtools::ServerSideEventParser::Field::Parse
// ----------------------------------------------------------------------------
int glwebtools::ServerSideEventParser::Field::Parse(int a1, uint32_t *a2)
{
  int v2;
  int v3;
  void *v4;
  unsigned int v5;
  void *v6;
  int result;
  int v8;
  uint32_t v9[4];

  if ( *(uint32_t *)(*a2 - 12) == 0 )
    return -2147483646;
  if ( *(uint8_t *)*a2 == 58 )
    return 0;
  v2 = (int)(uintptr_t)(sub_1937EB0(a2, 58, 0));
  v3 = v2;
  if ( v2 == -1 )
  {
    g4_std::string::assign_str(a1, a2);
    return 0;
  }
  sub_193A6F0(&v8, a2, 0, v2);
  g4_std::string::assign_str(a1, &v8);
  v4 = (void *)(v8 - 12);
  if ( (uint32_t *)(v8 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v8 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v4);
  }
  v5 = sub_19383A0(a2, 32, v3 + 1);
  if ( v5 == -1 )
  {
    g4_std::string::clear(a1 + 4, 0, *(uint32_t *)(*(uint32_t *)(a1 + 4) - 12), 0);
    return 0;
  }
  if ( v5 > *(uint32_t *)(*a2 - 12) )
    sub_1900210("basic_string::substr");
  sub_193A6F0(v9, a2, v5, -1);
  g4_std::string::assign_str(a1 + 4, v9);
  v6 = (void *)(v9[0] - 12);
  if ( (uint32_t *)(v9[0] - 12) == dword_213B808 )
    return 0;
  result = 0;
  if ( __sync_fetch_and_add((volatile int32_t *)(v9[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v6);
    return 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::ServerSideEventParser::Field::IsValid  (binary VA: 0x14070f0)
// Original: glwebtools::ServerSideEventParser::Field::IsValid
// ----------------------------------------------------------------------------
bool glwebtools::ServerSideEventParser::Field::IsValid(glwebtools::ServerSideEventParser::Field::Self *self)
{
  return *(uint32_t *)(*(uint32_t *)self - 12) != 0;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::ServerSideEventParser::Field::ToString  (binary VA: 0x1407100)
// Original: glwebtools::ServerSideEventParser::Field::ToString
// ----------------------------------------------------------------------------
int glwebtools::ServerSideEventParser::Field::ToString(int a1, int a2)
{
  void *v2;
  void *v3;
  int v5;
  int v6;

  g4_std::string::construct_copy(&v5, a1);
  g4_std::string::append((int)(uintptr_t)(&v5), ":", 1u);
  g4_std::string::construct_copy(&v6, &v5);
  g4_std::string::append_str(&v6, a1 + 4);
  g4_std::string::assign_str(a2, &v6);
  v2 = (void *)(v6 - 12);
  if ( (uint32_t *)(v6 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v6 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v2);
  }
  v3 = (void *)(v5 - 12);
  if ( (uint32_t *)(v5 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v5 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v3);
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::ServerSideEventParser::Field::ToString  (binary VA: 0x14071f0)
// Original: glwebtools::ServerSideEventParser::Field::ToString
// ----------------------------------------------------------------------------
glwebtools::ServerSideEventParser::Field::Self * glwebtools::ServerSideEventParser::Field::ToString(glwebtools::ServerSideEventParser::Field::Self *self, int a2)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&dword_213B814);
  glwebtools::ServerSideEventParser::Field::ToString(a2, (int)(uintptr_t)(self));
  return self;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::ServerSideEventParser::Clear  (binary VA: 0x1407240)
// Original: glwebtools::ServerSideEventParser::Clear
// ----------------------------------------------------------------------------
glwebtools::ServerSideEventParser::Self * glwebtools::ServerSideEventParser::Clear(glwebtools::ServerSideEventParser::Self ***self)
{
  glwebtools::ServerSideEventParser::Self *result;
  glwebtools::ServerSideEventParser::Self **v2;
  glwebtools::ServerSideEventParser::Self **v3;
  glwebtools::ServerSideEventParser::Self *v4;
  uint32_t *v5;
  glwebtools::ServerSideEventParser::Self **v6;

  result = (glwebtools::ServerSideEventParser::Self *)self;
  v2 = *self;
  v6 = *(self + 1);
  if ( *self != v6 )
  {
    v3 = *self;
    do
    {
      v4 = v3[1];
      if ( (uint32_t *)((char *)v4 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)v4 - 1, 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy((char *)v4 - 12);
      }
      result = *v3;
      v5 = (uint32_t *)((char *)*v3 - 12);
      if ( v5 != dword_213B808 && __sync_fetch_and_add((volatile int32_t *)result - 1, 0xFFFFFFFF) <= 0 )
        result = (g4_std::string::Rep::M_destroy(v5), (glwebtools::ServerSideEventParser::Self *)0);
      v3 += 2;
    }
    while ( v6 != v3 );
  }
  *(self + 1) = v2;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::ServerSideEventParser::PopEvent  (binary VA: 0x14072f0)
// Original: glwebtools::ServerSideEventParser::PopEvent
// ----------------------------------------------------------------------------
int glwebtools::ServerSideEventParser::PopEvent(glwebtools::ServerSideEventParser::Self ***self, glwebtools::ServerSideEvent::Self *a2)
{
  glwebtools::ServerSideEventParser::Self **v2;
  glwebtools::Self *v3;
  glwebtools::Self *v4;
  glwebtools::Self *EventId;
  void *v7;
  int v8;
  void *v9;
  uint8_t v10_alloc;
  unsigned int retry_val;
  struct alignas(4) LocalStringStream {
    int (**vptr_in)(int);
    int gcount;
    int (**vptr_out)(int);
    uint32_t sbuf[7];
    uint8_t buf_locale[4];
    int mode;
    int str;
    uint32_t ios_base_head[5];
    char rdstate;
    uint8_t ios_base_rest[91];
    int ios_base_tail;
    char fill;
    char fill_init;
    uint8_t pad[2];
    int tie;
    int streambuf;
    int ctype;
    int num_put;
  } ss;
  static_assert(sizeof(LocalStringStream) == 188, "std::stringstream layout");
  int (**&v11)(int) = ss.vptr_in;
  int &v12 = ss.gcount;
  int (**&v13)(int) = ss.vptr_out;
  uint32_t (&v14)[7] = ss.sbuf;
  uint8_t (&v15)[4] = ss.buf_locale;
  int &v16 = ss.mode;
  int &v17 = ss.str;
  uint32_t (&v18)[5] = ss.ios_base_head;
  char &v19 = ss.rdstate;
  int &v20 = ss.ios_base_tail;
  char &v21 = ss.fill;
  char &v22 = ss.fill_init;
  int &v23 = ss.tie;
  int &v24 = ss.streambuf;
  int &v25 = ss.ctype;
  int &v26 = ss.num_put;

  glwebtools::ServerSideEvent::Clear(a2);
  v2 = *self;
  if ( *self == *(self + 1) )
  {
LABEL_8:
    if ( (uint8_t)glwebtools::ServerSideEvent::IsValid(a2) != 0 )
    {
      glwebtools::ServerSideEventParser::Clear(self);
      v8 = 0;
    }
    else
    {
      glwebtools::ServerSideEventParser::Clear(self);
      glwebtools::ServerSideEvent::Clear(a2);
      v8 = -2147483642;
    }
    goto LABEL_10;
  }
  while ( 1 )
  {
    while ( g4_std::string::compare((int)(uintptr_t)(v2), "event") == 0 )
    {
      v3 = (glwebtools::Self *)glwebtools::ServerSideEvent::SetEventName(a2, v2 + 1);
      glwebtools::IsOperationSuccess(v3);
LABEL_4:
      v2 += 2;
      if ( v2 == *(self + 1) )
        goto LABEL_8;
    }
    if ( g4_std::string::compare((int)(uintptr_t)(v2), "data") != 0 )
      break;
    v4 = (glwebtools::Self *)glwebtools::ServerSideEvent::AddData(a2, v2 + 1);
    v2 += 2;
    glwebtools::IsOperationSuccess(v4);
    if ( v2 == *(self + 1) )
      goto LABEL_8;
  }
  if ( g4_std::string::compare((int)(uintptr_t)(v2), "id") == 0 )
  {
    EventId = (glwebtools::Self *)glwebtools::ServerSideEvent::SetLastEventId(a2, v2 + 1);
    glwebtools::IsOperationSuccess(EventId);
    goto LABEL_4;
  }
  if ( g4_std::string::compare((int)(uintptr_t)(v2), "retry") != 0 )
    goto LABEL_4;
  sub_1900810(v18);
  v20 = 0;
  v21 = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  v18[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  v11 = (int (**)(int))(uintptr_t)(&off_20AAF2C);
  *(int (***)(int))((char *)&v11 + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
  v12 = 0;
  sub_19119D0((char *)&v11 + (uint32_t)(uintptr_t)(*(v11 - 3)), 0);
  v13 = (int (**)(int))(uintptr_t)(&off_20AAEEC);
  *(uint32_t *)((char *)&v13 + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
  sub_19119D0((char *)&v13 + (uint32_t)(uintptr_t)(*(v13 - 3)), 0);
  v11 = (int (**)(int))(uintptr_t)(&off_20AAF6C);
  *(int (***)(int))((char *)&v11 + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
  memset(&v14[1], 0, 24);
  v11 = (int (**)(int))(uintptr_t)(&off_20AAFEC);
  v18[0] = (uint32_t)(uintptr_t)(&off_20AB014);
  v13 = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
  v14[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1903A70(v15);
  v16 = 0;
  v14[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  sub_193A970((int)(uintptr_t)(&v17), v2[1], *((uint32_t *)v2[1] - 3), (int)(uintptr_t)(&v10_alloc));
  v16 = 24;
  sub_1931CD0(v14, v17, 0, 0);
  sub_19119D0(v18, v14);
  retry_val = 0;
  sub_1915250(&v11, &retry_val);
  if ( (v19 & 5) != 0
    || (v8 = glwebtools::ServerSideEvent::SetRetry(a2, retry_val),
        glwebtools::IsOperationSuccess((glwebtools::Self *)v8)) )
  {
    v11 = (int (**)(int))(uintptr_t)(&off_20AAFEC);
    v18[0] = (uint32_t)(uintptr_t)(&off_20AB014);
    v13 = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
    v14[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
    v9 = (void *)(v17 - 12);
    if ( (uint32_t *)(v17 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v17 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v9);
    }
    v14[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
    sub_1902180(v15);
    v11 = (int (**)(int))(uintptr_t)(&off_20AAF6C);
    *(int (***)(int))((char *)&v11 + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
    v13 = (int (**)(int))(uintptr_t)(&off_20AAEEC);
    *(uint32_t *)((char *)&v13 + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
    v11 = (int (**)(int))(uintptr_t)(&off_20AAF2C);
    *(int (***)(int))((char *)&v11 + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
    v12 = 0;
    v18[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
    sub_1900B90(v18);
    goto LABEL_4;
  }
  v11 = (int (**)(int))(uintptr_t)(&off_20AAFEC);
  v18[0] = (uint32_t)(uintptr_t)(&off_20AB014);
  v13 = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
  v7 = (void *)(v17 - 12);
  v14[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  if ( (uint32_t *)(v17 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v17 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v7);
  }
  v14[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1902180(v15);
  v11 = (int (**)(int))(uintptr_t)(&off_20AAF6C);
  *(int (***)(int))((char *)&v11 + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
  v13 = (int (**)(int))(uintptr_t)(&off_20AAEEC);
  *(uint32_t *)((char *)&v13 + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
  v11 = (int (**)(int))(uintptr_t)(&off_20AAF2C);
  *(int (***)(int))((char *)&v11 + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
  v12 = 0;
  v18[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  sub_1900B90(v18);
LABEL_10:
  glwebtools::ServerSideEventParser::Clear(self);
  return v8;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::ServerSideEventParser::HasEvent  (binary VA: 0x14078e0)
// Original: glwebtools::ServerSideEventParser::HasEvent
// ----------------------------------------------------------------------------
bool glwebtools::ServerSideEventParser::HasEvent(glwebtools::ServerSideEventParser::Self *self)
{
  return *((uint32_t *)self + 1) != *(uint32_t *)self;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::ServerSideEventParser::PushField  (binary VA: 0x14078f0)
// Original: glwebtools::ServerSideEventParser::PushField
// ----------------------------------------------------------------------------
int glwebtools::ServerSideEventParser::PushField(int a1, uint32_t *a2)
{
  int v2;
  uint32_t *v3;
  uint32_t *v4;
  int v6;
  int v7;
  int v8;
  struct alignas(4) LocalField {
    uint32_t *name;
    uint32_t *value;
  } field;
  uint32_t *&v9 = field.name;
  uint32_t *&v10 = field.value;

  v2 = -2147483646;
  if ( *(uint32_t *)(*a2 - 12) != 0 )
  {
    v9 = &dword_213B814;
    v10 = &dword_213B814;
    v2 = glwebtools::ServerSideEventParser::Field::Parse((int)(uintptr_t)(&v9), a2);
    if ( glwebtools::IsOperationSuccess((glwebtools::Self *)v2) )
    {
      v2 = 0;
      if ( glwebtools::ServerSideEventParser::Field::IsValid((glwebtools::ServerSideEventParser::Field::Self *)&v9) )
      {
        v6 = *(uint32_t *)(a1 + 4);
        if ( v6 == *(uint32_t *)(a1 + 8) )
        {
          g4_std::vector_glwebtools_ServerSideEve_670e48::M_insert_aux(a1, v6, &v9);
        }
        else
        {
          v7 = 0;
          if ( v6 != 0 )
          {
            v8 = *(uint32_t *)(a1 + 4);
            g4_std::string::construct_copy(v8, &v9);
            g4_std::string::construct_copy(v8 + 4, &v10);
            v7 = *(uint32_t *)(a1 + 4);
          }
          v2 = 0;
          *(uint32_t *)(a1 + 4) = v7 + 8;
        }
      }
    }
    v3 = v10 - 3;
    if ( v10 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v10 - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy(v3);
    v4 = v9 - 3;
    if ( v9 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v9 - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy(v4);
  }
  return v2;
}


