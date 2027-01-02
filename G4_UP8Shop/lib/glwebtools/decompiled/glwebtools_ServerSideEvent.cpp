#include "Core/Utils/DecompTypes.h"
#include "glwebtools_ServerSideEvent.h"

// ----------------------------------------------------------------------------
// Function: glwebtools::ServerSideEvent::SetEventName  (binary VA: 0x1407e10)
// Original: glwebtools::ServerSideEvent::SetEventName
// ----------------------------------------------------------------------------
int glwebtools::ServerSideEvent::SetEventName(int a1, int a2)
{
  g4_std::string::assign_str(a1, a2);
  *(uint8_t *)(a1 + 6) = 1;
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::ServerSideEvent::AddData  (binary VA: 0x1407e50)
// Original: glwebtools::ServerSideEvent::AddData
// ----------------------------------------------------------------------------
int glwebtools::ServerSideEvent::AddData(int a1, int a2)
{
  int v3;
  void *v4;
  int v5;
  uint32_t v6[4];

  if ( *(uint8_t *)(a1 + 14) != 0 )
  {
    g4_std::string::construct_copy(&v5, a1 + 8);
    g4_std_compat::string_reserve((int)(uintptr_t)(&v5), 1u, 10);
    g4_std::string::construct_copy(v6, &v5);
    g4_std::string::append_str(v6, a2);
    g4_std::string::assign_str(a1 + 8, v6);
    v3 = v6[0];
    *(uint8_t *)(a1 + 14) = 1;
    if ( (uint32_t *)(v3 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v3 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy((void *)(v3 - 12));
    }
    v4 = (void *)(v5 - 12);
    if ( (uint32_t *)(v5 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v5 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v4);
    }
  }
  else
  {
    g4_std::string::assign_str(a1 + 8, a2);
    *(uint8_t *)(a1 + 14) = 1;
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::ServerSideEvent::SetLastEventId  (binary VA: 0x1407f70)
// Original: glwebtools::ServerSideEvent::SetLastEventId
// ----------------------------------------------------------------------------
int glwebtools::ServerSideEvent::SetLastEventId(int a1, int a2)
{
  g4_std::string::assign_str(a1 + 16, a2);
  *(uint8_t *)(a1 + 22) = 1;
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::ServerSideEvent::SetRetry  (binary VA: 0x1407fc0)
// Original: glwebtools::ServerSideEvent::SetRetry
// ----------------------------------------------------------------------------
int glwebtools::ServerSideEvent::SetRetry(glwebtools::ServerSideEvent::Self *self, unsigned int a2)
{
  *((uint32_t *)self + 6) = a2;
  *((uint8_t *)self + 30) = 1;
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::ServerSideEvent::Clear  (binary VA: 0x1407fe0)
// Original: glwebtools::ServerSideEvent::Clear
// ----------------------------------------------------------------------------
int glwebtools::ServerSideEvent::Clear(glwebtools::ServerSideEvent::Self *self)
{
  uint32_t *v1;
  uint32_t *v2;
  int result;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;

  v5 = &dword_213B814;
  g4_std::string::assign_str(self, &v5);
  v1 = v5 - 3;
  if ( v5 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v5 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v1);
  *((uint8_t *)self + 6) = 0;
  v6 = &dword_213B814;
  g4_std::string::assign_str((char *)self + 8, &v6);
  v2 = v6 - 3;
  if ( v6 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v6 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v2);
  *((uint8_t *)self + 14) = 0;
  v7 = &dword_213B814;
  g4_std::string::assign_str((char *)self + 16, &v7);
  result = (int)(uintptr_t)(v7);
  v4 = v7 - 3;
  if ( v7 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v7 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v4);
  *((uint8_t *)self + 22) = 0;
  *((uint32_t *)self + 6) = 0;
  *((uint8_t *)self + 30) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::ServerSideEvent::IsValid  (binary VA: 0x1408110)
// Original: glwebtools::ServerSideEvent::IsValid
// ----------------------------------------------------------------------------
int glwebtools::ServerSideEvent::IsValid(glwebtools::ServerSideEvent::Self *self)
{
  int result;
  void *v2;
  uint32_t v3[4];

  result = 0;
  if ( *((uint8_t *)self + 14) != 0 )
  {
    g4_std::string::construct_copy(v3, (char *)self + 8);
    v2 = (void *)(v3[0] - 12);
    if ( (uint32_t *)(v3[0] - 12) == dword_213B808 )
    {
      return 1;
    }
    else
    {
      result = 1;
      if ( __sync_fetch_and_add((volatile int32_t *)(v3[0] - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v2);
        return 1;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::ServerSideEvent::GetEventName  (binary VA: 0x14081a0)
// Original: glwebtools::ServerSideEvent::GetEventName
// ----------------------------------------------------------------------------
glwebtools::ServerSideEvent::Self * glwebtools::ServerSideEvent::GetEventName(glwebtools::ServerSideEvent::Self *self)
{
  return self;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::ServerSideEvent::GetData  (binary VA: 0x14081b0)
// Original: glwebtools::ServerSideEvent::GetData
// ----------------------------------------------------------------------------
char * glwebtools::ServerSideEvent::GetData(glwebtools::ServerSideEvent::Self *self)
{
  return (char *)self + 8;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::ServerSideEvent::GetLastEventId  (binary VA: 0x14081c0)
// Original: glwebtools::ServerSideEvent::GetLastEventId
// ----------------------------------------------------------------------------
char * glwebtools::ServerSideEvent::GetLastEventId(glwebtools::ServerSideEvent::Self *self)
{
  return (char *)self + 16;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::ServerSideEvent::GetRetry  (binary VA: 0x14081d0)
// Original: glwebtools::ServerSideEvent::GetRetry
// ----------------------------------------------------------------------------
int glwebtools::ServerSideEvent::GetRetry(glwebtools::ServerSideEvent::Self *self)
{
  return *((uint32_t *)self + 6);
}

// ----------------------------------------------------------------------------
// Function: glwebtools::ServerSideEvent::ToString  (binary VA: 0x14081e0)
// Original: glwebtools::ServerSideEvent::ToString
// ----------------------------------------------------------------------------
int glwebtools::ServerSideEvent::ToString(glwebtools::ServerSideEvent::Self *a1, uint32_t *a2)
{
  int Retry;
  void *v4;
  void *v5;
  void *v6;
  uint32_t *v7;
  uint32_t *v8;
  char *LastEventId;
  void *v10;
  void *v11;
  char *Data;
  void *v13;
  void *v14;
  glwebtools::ServerSideEvent::Self *EventName;
  void *v16;
  void *v17;
  int v18;
  int v19;
  int v20;
  int v21;
  int v22;
  int v23;
  uint32_t *v24;
  int v25;
  int v26;
  int v27;
  int v28;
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
  int (**&v29)(int) = ss.vptr_in;
  int &v30 = ss.gcount;
  int (**&v31)(int) = ss.vptr_out;
  uint32_t (&v32)[3] = ss.sbuf;
  int &v33 = ss.in_end;
  void *&v34 = ss.out_beg;
  int &v35 = ss.out_cur;
  int &v36 = ss.out_end;
  uint8_t (&v37)[4] = ss.buf_locale;
  int &v38 = ss.mode;
  uint32_t *&v39 = ss.str;
  uint32_t (&v40)[29] = ss.ios_base;
  char &v41 = ss.fill;
  char &v42 = ss.fill_init;
  int &v43 = ss.tie;
  int &v44 = ss.streambuf;
  int &v45 = ss.ctype;
  int &v46 = ss.num_put;

  g4_std::string::clear(a2, 0, *(uint32_t *)(*a2 - 12), 0);
  if ( *((uint8_t *)a1 + 6) != 0 )
  {
    EventName = glwebtools::ServerSideEvent::GetEventName(a1);
    sub_59E340(&v18, "event:", EventName);
    g4_std::string::construct_copy(&v19, &v18);
    g4_std_compat::string_reserve((int)(uintptr_t)(&v19), 1u, 10);
    g4_std::string::append_str(a2, &v19);
    v16 = (void *)(v19 - 12);
    if ( (uint32_t *)(v19 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v19 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v16);
    }
    v17 = (void *)(v18 - 12);
    if ( (uint32_t *)(v18 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v18 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v17);
    }
  }
  if ( *((uint8_t *)a1 + 14) != 0 )
  {
    Data = glwebtools::ServerSideEvent::GetData(a1);
    sub_59E340(&v20, "data:", Data);
    g4_std::string::construct_copy(&v21, &v20);
    g4_std_compat::string_reserve((int)(uintptr_t)(&v21), 1u, 10);
    g4_std::string::append_str(a2, &v21);
    v13 = (void *)(v21 - 12);
    if ( (uint32_t *)(v21 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v21 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v13);
    }
    v14 = (void *)(v20 - 12);
    if ( (uint32_t *)(v20 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v20 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v14);
    }
  }
  if ( *((uint8_t *)a1 + 22) != 0 )
  {
    LastEventId = glwebtools::ServerSideEvent::GetLastEventId(a1);
    sub_59E340(&v22, "id:", LastEventId);
    g4_std::string::construct_copy(&v23, &v22);
    g4_std_compat::string_reserve((int)(uintptr_t)(&v23), 1u, 10);
    g4_std::string::append_str(a2, &v23);
    v10 = (void *)(v23 - 12);
    if ( (uint32_t *)(v23 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v23 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v10);
    }
    v11 = (void *)(v22 - 12);
    if ( (uint32_t *)(v22 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v22 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v11);
    }
  }
  if ( *((uint8_t *)a1 + 30) == 0 )
    return 0;
  sub_1900810(v40);
  v40[28] = 0;
  v41 = 0;
  v42 = 0;
  v43 = 0;
  v44 = 0;
  v45 = 0;
  v40[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  v46 = 0;
  v29 = (int (**)(int))(uintptr_t)(&off_20AAF2C);
  *(int (***)(int))((char *)&v29 + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
  v30 = 0;
  sub_19119D0((char *)&v29 + (uint32_t)(uintptr_t)(*(v29 - 3)), 0);
  v31 = (int (**)(int))(uintptr_t)(&off_20AAEEC);
  *(uint32_t *)((char *)&v31 + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
  sub_19119D0((char *)&v31 + (uint32_t)(uintptr_t)(*(v31 - 3)), 0);
  v29 = (int (**)(int))(uintptr_t)(&off_20AAF6C);
  *(int (***)(int))((char *)&v29 + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
  v32[1] = 0;
  v32[2] = 0;
  v33 = 0;
  v34 = nullptr;
  v35 = 0;
  v36 = 0;
  v29 = (int (**)(int))(uintptr_t)(&off_20AAFEC);
  v40[0] = (uint32_t)(uintptr_t)(&off_20AB014);
  v31 = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
  v32[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1903A70(v37);
  v38 = 24;
  v32[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  v39 = &dword_213B814;
  sub_19119D0(v40, v32);
  Retry = glwebtools::ServerSideEvent::GetRetry(a1);
  sub_192D8B0(&v31, Retry);
  v24 = &dword_213B814;
  if ( v35 != 0 )
  {
    if ( v35 > (unsigned int)v33 )
    {
      sub_11A9950(&v28, v34, (uint8_t *)v35);
      g4_std::string::assign_str(&v24, &v28);
      v4 = (void *)(v28 - 12);
      if ( (uint32_t *)(v28 - 12) == dword_213B808
        || __sync_fetch_and_add((volatile int32_t *)(v28 - 4), 0xFFFFFFFF) > 0 )
      {
        goto LABEL_9;
      }
    }
    else
    {
      sub_11A9950(&v27, v34, (uint8_t *)v33);
      g4_std::string::assign_str(&v24, &v27);
      v4 = (void *)(v27 - 12);
      if ( (uint32_t *)(v27 - 12) == dword_213B808
        || __sync_fetch_and_add((volatile int32_t *)(v27 - 4), 0xFFFFFFFF) > 0 )
      {
        goto LABEL_9;
      }
    }
    g4_std::string::Rep::M_destroy(v4);
  }
  else
  {
    g4_std::string::assign_str(&v24, &v39);
  }
LABEL_9:
  sub_59E340(&v25, "retry:", &v24);
  g4_std::string::construct_copy(&v26, &v25);
  g4_std_compat::string_reserve((int)(uintptr_t)(&v26), 1u, 10);
  g4_std::string::append_str(a2, &v26);
  v5 = (void *)(v26 - 12);
  if ( (uint32_t *)(v26 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v26 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v5);
  }
  v6 = (void *)(v25 - 12);
  if ( (uint32_t *)(v25 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v25 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v6);
  }
  v7 = v24 - 3;
  if ( v24 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v24 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v7);
  v29 = (int (**)(int))(uintptr_t)(&off_20AAFEC);
  v40[0] = (uint32_t)(uintptr_t)(&off_20AB014);
  v31 = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
  v32[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  v8 = v39 - 3;
  if ( v39 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v39 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v8);
  v32[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1902180(v37);
  v29 = (int (**)(int))(uintptr_t)(&off_20AAF6C);
  *(int (***)(int))((char *)&v29 + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
  v31 = (int (**)(int))(uintptr_t)(&off_20AAEEC);
  *(uint32_t *)((char *)&v31 + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
  v29 = (int (**)(int))(uintptr_t)(&off_20AAF2C);
  *(int (***)(int))((char *)&v29 + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
  v30 = 0;
  v40[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  sub_1900B90(v40);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::ServerSideEvent::ToString  (binary VA: 0x1408980)
// Original: glwebtools::ServerSideEvent::ToString
// ----------------------------------------------------------------------------
glwebtools::ServerSideEvent::Self * glwebtools::ServerSideEvent::ToString(glwebtools::ServerSideEvent::Self *self, glwebtools::ServerSideEvent::Self *a2)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&dword_213B814);
  glwebtools::ServerSideEvent::ToString(a2, self);
  return self;
}


