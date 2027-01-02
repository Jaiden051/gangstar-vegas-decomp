#include "Core/Utils/DecompTypes.h"
#include "glwebtools_AttributeFormatter.h"

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// ----------------------------------------------------------------------------
// Function: glwebtools::AttributeFormatter::Assert  (binary VA: 0x1403b70)
// Original: glwebtools::AttributeFormatter::Assert
// ----------------------------------------------------------------------------
int glwebtools::AttributeFormatter::Assert(const char **a1)
{
  (void)a1;
  glwebtools::Console::Print();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::AttributeFormatter::ToString  (binary VA: 0x1403bb0)
// Original: glwebtools::AttributeFormatter::ToString
// ----------------------------------------------------------------------------
glwebtools::AttributeFormatter::Self * glwebtools::AttributeFormatter::ToString(glwebtools::AttributeFormatter::Self *self, char a2)
{
  void *v2;
  uint32_t *v3;
  void *v5;
  int v6;
  int v7;
  struct alignas(4) LocalStringStream {
    int (**vptr_in)(int);
    int gcount;
    int (**vptr_out)(int);
    uint32_t sbuf_head[2];
    int sbuf_2;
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
  int (**&v8)(int) = ss.vptr_in;
  int &v9 = ss.gcount;
  int (**&v10)(int) = ss.vptr_out;
  uint32_t (&v11)[2] = ss.sbuf_head;
  int &v12 = ss.sbuf_2;
  int &v13 = ss.in_end;
  void *&v14 = ss.out_beg;
  int &v15 = ss.out_cur;
  int &v16 = ss.out_end;
  uint8_t (&v17)[4] = ss.buf_locale;
  int &v18 = ss.mode;
  uint32_t *&v19 = ss.str;
  uint32_t (&v20)[29] = ss.ios_base;
  char &v21 = ss.fill;
  char &v22 = ss.fill_init;
  int &v23 = ss.tie;
  int &v24 = ss.streambuf;
  int &v25 = ss.ctype;
  int &v26 = ss.num_put;

  sub_1900810(v20);
  v20[28] = 0;
  v21 = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  v20[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  v26 = 0;
  v8 = (int (**)(int))(uintptr_t)(&off_20AAF2C);
  *(int (***)(int))((char *)&v8 + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
  v9 = 0;
  sub_19119D0((char *)&v8 + (uint32_t)(uintptr_t)(*(v8 - 3)), 0);
  v10 = (int (**)(int))(uintptr_t)(&off_20AAEEC);
  *(uint32_t *)((char *)&v10 + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
  sub_19119D0((char *)&v10 + (uint32_t)(uintptr_t)(*(v10 - 3)), 0);
  v8 = (int (**)(int))(uintptr_t)(&off_20AAF6C);
  *(int (***)(int))((char *)&v8 + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
  v11[1] = 0;
  v8 = (int (**)(int))(uintptr_t)(&off_20AAFEC);
  v12 = 0;
  v13 = 0;
  v20[0] = (uint32_t)(uintptr_t)(&off_20AB014);
  v14 = nullptr;
  v15 = 0;
  v10 = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
  v16 = 0;
  v11[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1903A70(v17);
  v18 = 24;
  v11[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  v19 = &dword_213B814;
  sub_19119D0(v20, v11);
  *(int *)((char *)&v12 + (uint32_t)(uintptr_t)(*(v10 - 3))) |= 1u;
  sub_192DB00(&v10, a2);
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&dword_213B814);
  if ( v15 != 0 )
  {
    if ( v15 > (unsigned int)v13 )
    {
      sub_11A9950(&v7, v14, (uint8_t *)v15);
      g4_std::string::assign_str(self, &v7);
      v5 = (void *)(v7 - 12);
      if ( (uint32_t *)(v7 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v7 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v5);
      }
    }
    else
    {
      sub_11A9950(&v6, v14, (uint8_t *)v13);
      g4_std::string::assign_str(self, &v6);
      v2 = (void *)(v6 - 12);
      if ( (uint32_t *)(v6 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v6 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v2);
      }
    }
  }
  else
  {
    g4_std::string::assign_str(self, &v19);
  }
  v8 = (int (**)(int))(uintptr_t)(&off_20AAFEC);
  v20[0] = (uint32_t)(uintptr_t)(&off_20AB014);
  v10 = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
  v11[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  v3 = v19 - 3;
  if ( v19 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v19 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v3);
  v11[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1902180(v17);
  v8 = (int (**)(int))(uintptr_t)(&off_20AAF6C);
  *(int (***)(int))((char *)&v8 + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
  v10 = (int (**)(int))(uintptr_t)(&off_20AAEEC);
  *(uint32_t *)((char *)&v10 + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
  v8 = (int (**)(int))(uintptr_t)(&off_20AAF2C);
  *(int (***)(int))((char *)&v8 + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
  v9 = 0;
  v20[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  sub_1900B90(v20);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::AttributeFormatter::ToString  (binary VA: 0x1403f80)
// Original: glwebtools::AttributeFormatter::ToString
// ----------------------------------------------------------------------------
glwebtools::AttributeFormatter::Self * glwebtools::AttributeFormatter::ToString(glwebtools::AttributeFormatter::Self *self, int64_t a2, int a3)
{
  void *v3;
  uint32_t *v4;
  void *v6;
  int v7;
  int v8;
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
    uint32_t ios_base_head[3];
    int flags;
    uint32_t ios_base_mid[24];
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
  int (**&v9)(int) = ss.vptr_in;
  int &v10 = ss.gcount;
  int (**&v11)(int) = ss.vptr_out;
  uint32_t (&v12)[3] = ss.sbuf;
  int &v13 = ss.in_end;
  void *&v14 = ss.out_beg;
  int &v15 = ss.out_cur;
  int &v16 = ss.out_end;
  uint8_t (&v17)[4] = ss.buf_locale;
  int &v18 = ss.mode;
  uint32_t *&v19 = ss.str;
  uint32_t (&v20)[3] = ss.ios_base_head;
  int &v21 = ss.flags;
  int &v22 = ss.ios_base_tail;
  char &v23 = ss.fill;
  char &v24 = ss.fill_init;
  int &v25 = ss.tie;
  int &v26 = ss.streambuf;
  int &v27 = ss.ctype;
  int &v28 = ss.num_put;

  sub_1900810(v20);
  v22 = 0;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  v27 = 0;
  v20[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  v28 = 0;
  v9 = (int (**)(int))(uintptr_t)(&off_20AAF2C);
  *(int (***)(int))((char *)&v9 + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
  v10 = 0;
  sub_19119D0((char *)&v9 + (uint32_t)(uintptr_t)(*(v9 - 3)), 0);
  v11 = (int (**)(int))(uintptr_t)(&off_20AAEEC);
  *(uint32_t *)((char *)&v11 + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
  sub_19119D0((char *)&v11 + (uint32_t)(uintptr_t)(*(v11 - 3)), 0);
  v9 = (int (**)(int))(uintptr_t)(&off_20AAF6C);
  *(int (***)(int))((char *)&v9 + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
  v12[1] = 0;
  v9 = (int (**)(int))(uintptr_t)(&off_20AAFEC);
  v12[2] = 0;
  v13 = 0;
  v20[0] = (uint32_t)(uintptr_t)(&off_20AB014);
  v14 = nullptr;
  v15 = 0;
  v11 = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
  v16 = 0;
  v12[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1903A70(v17);
  v18 = 24;
  v12[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  v19 = &dword_213B814;
  sub_19119D0(v20, v12);
  v21 |= 4u;
  v20[1] = a3;
  g4_std::ostream::op_shl_double(&v11, a2);
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&dword_213B814);
  if ( v15 != 0 )
  {
    if ( v15 > (unsigned int)v13 )
    {
      sub_11A9950(&v8, v14, (uint8_t *)v15);
      g4_std::string::assign_str(self, &v8);
      v6 = (void *)(v8 - 12);
      if ( (uint32_t *)(v8 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v8 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v6);
      }
    }
    else
    {
      sub_11A9950(&v7, v14, (uint8_t *)v13);
      g4_std::string::assign_str(self, &v7);
      v3 = (void *)(v7 - 12);
      if ( (uint32_t *)(v7 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v7 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v3);
      }
    }
  }
  else
  {
    g4_std::string::assign_str(self, &v19);
  }
  v9 = (int (**)(int))(uintptr_t)(&off_20AAFEC);
  v20[0] = (uint32_t)(uintptr_t)(&off_20AB014);
  v11 = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
  v12[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  v4 = v19 - 3;
  if ( v19 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v19 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v4);
  v12[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1902180(v17);
  v9 = (int (**)(int))(uintptr_t)(&off_20AAF6C);
  *(int (***)(int))((char *)&v9 + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
  v11 = (int (**)(int))(uintptr_t)(&off_20AAEEC);
  *(uint32_t *)((char *)&v11 + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
  v9 = (int (**)(int))(uintptr_t)(&off_20AAF2C);
  *(int (***)(int))((char *)&v9 + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
  v10 = 0;
  v20[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  sub_1900B90(v20);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::AttributeFormatter::ToString  (binary VA: 0x1404350)
// Original: glwebtools::AttributeFormatter::ToString
// ----------------------------------------------------------------------------
glwebtools::AttributeFormatter::Self * glwebtools::AttributeFormatter::ToString(glwebtools::AttributeFormatter::Self *self, unsigned int a2)
{
  void *v2;
  uint32_t *v3;
  void *v5;
  int v6;
  int v7;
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
  int (**&v8)(int) = ss.vptr_in;
  int &v9 = ss.gcount;
  int (**&v10)(int) = ss.vptr_out;
  uint32_t (&v11)[3] = ss.sbuf;
  int &v12 = ss.in_end;
  void *&v13 = ss.out_beg;
  int &v14 = ss.out_cur;
  int &v15 = ss.out_end;
  uint8_t (&v16)[4] = ss.buf_locale;
  int &v17 = ss.mode;
  uint32_t *&v18 = ss.str;
  uint32_t (&v19)[29] = ss.ios_base;
  char &v20 = ss.fill;
  char &v21 = ss.fill_init;
  int &v22 = ss.tie;
  int &v23 = ss.streambuf;
  int &v24 = ss.ctype;
  int &v25 = ss.num_put;

  sub_1900810(v19);
  v19[28] = 0;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  v19[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  v25 = 0;
  v8 = (int (**)(int))(uintptr_t)(&off_20AAF2C);
  *(int (***)(int))((char *)&v8 + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
  v9 = 0;
  sub_19119D0((char *)&v8 + (uint32_t)(uintptr_t)(*(v8 - 3)), 0);
  v10 = (int (**)(int))(uintptr_t)(&off_20AAEEC);
  *(uint32_t *)((char *)&v10 + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
  sub_19119D0((char *)&v10 + (uint32_t)(uintptr_t)(*(v10 - 3)), 0);
  v8 = (int (**)(int))(uintptr_t)(&off_20AAF6C);
  *(int (***)(int))((char *)&v8 + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
  v11[1] = 0;
  v8 = (int (**)(int))(uintptr_t)(&off_20AAFEC);
  v11[2] = 0;
  v12 = 0;
  v19[0] = (uint32_t)(uintptr_t)(&off_20AB014);
  v13 = nullptr;
  v14 = 0;
  v10 = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
  v15 = 0;
  v11[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1903A70(v16);
  v17 = 24;
  v11[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  v18 = &dword_213B814;
  sub_19119D0(v19, v11);
  sub_192D8B0(&v10, a2);
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&dword_213B814);
  if ( v14 != 0 )
  {
    if ( v14 > (unsigned int)v12 )
    {
      sub_11A9950(&v7, v13, (uint8_t *)v14);
      g4_std::string::assign_str(self, &v7);
      v5 = (void *)(v7 - 12);
      if ( (uint32_t *)(v7 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v7 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v5);
      }
    }
    else
    {
      sub_11A9950(&v6, v13, (uint8_t *)v12);
      g4_std::string::assign_str(self, &v6);
      v2 = (void *)(v6 - 12);
      if ( (uint32_t *)(v6 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v6 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v2);
      }
    }
  }
  else
  {
    g4_std::string::assign_str(self, &v18);
  }
  v8 = (int (**)(int))(uintptr_t)(&off_20AAFEC);
  v19[0] = (uint32_t)(uintptr_t)(&off_20AB014);
  v10 = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
  v11[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  v3 = v18 - 3;
  if ( v18 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v18 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v3);
  v11[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1902180(v16);
  v8 = (int (**)(int))(uintptr_t)(&off_20AAF6C);
  *(int (***)(int))((char *)&v8 + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
  v10 = (int (**)(int))(uintptr_t)(&off_20AAEEC);
  *(uint32_t *)((char *)&v10 + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
  v8 = (int (**)(int))(uintptr_t)(&off_20AAF2C);
  *(int (***)(int))((char *)&v8 + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
  v9 = 0;
  v19[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  sub_1900B90(v19);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::AttributeFormatter::ToString  (binary VA: 0x1404700)
// Original: glwebtools::AttributeFormatter::ToString
// ----------------------------------------------------------------------------
glwebtools::AttributeFormatter::Self * glwebtools::AttributeFormatter::ToString(glwebtools::AttributeFormatter::Self *self, int a2)
{
  void *v2;
  uint32_t *v3;
  void *v5;
  int v6;
  int v7;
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
  int (**&v8)(int) = ss.vptr_in;
  int &v9 = ss.gcount;
  int (**&v10)(int) = ss.vptr_out;
  uint32_t (&v11)[3] = ss.sbuf;
  int &v12 = ss.in_end;
  void *&v13 = ss.out_beg;
  int &v14 = ss.out_cur;
  int &v15 = ss.out_end;
  uint8_t (&v16)[4] = ss.buf_locale;
  int &v17 = ss.mode;
  uint32_t *&v18 = ss.str;
  uint32_t (&v19)[29] = ss.ios_base;
  char &v20 = ss.fill;
  char &v21 = ss.fill_init;
  int &v22 = ss.tie;
  int &v23 = ss.streambuf;
  int &v24 = ss.ctype;
  int &v25 = ss.num_put;

  sub_1900810(v19);
  v19[28] = 0;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  v19[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  v25 = 0;
  v8 = (int (**)(int))(uintptr_t)(&off_20AAF2C);
  *(int (***)(int))((char *)&v8 + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
  v9 = 0;
  sub_19119D0((char *)&v8 + (uint32_t)(uintptr_t)(*(v8 - 3)), 0);
  v10 = (int (**)(int))(uintptr_t)(&off_20AAEEC);
  *(uint32_t *)((char *)&v10 + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
  sub_19119D0((char *)&v10 + (uint32_t)(uintptr_t)(*(v10 - 3)), 0);
  v8 = (int (**)(int))(uintptr_t)(&off_20AAF6C);
  *(int (***)(int))((char *)&v8 + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
  v11[1] = 0;
  v8 = (int (**)(int))(uintptr_t)(&off_20AAFEC);
  v11[2] = 0;
  v12 = 0;
  v19[0] = (uint32_t)(uintptr_t)(&off_20AB014);
  v13 = nullptr;
  v14 = 0;
  v10 = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
  v15 = 0;
  v11[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1903A70(v16);
  v17 = 24;
  v11[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  v18 = &dword_213B814;
  sub_19119D0(v19, v11);
  g4_std::ostream::op_shl_int(&v10, a2);
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&dword_213B814);
  if ( v14 != 0 )
  {
    if ( v14 > (unsigned int)v12 )
    {
      sub_11A9950(&v7, v13, (uint8_t *)v14);
      g4_std::string::assign_str(self, &v7);
      v5 = (void *)(v7 - 12);
      if ( (uint32_t *)(v7 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v7 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v5);
      }
    }
    else
    {
      sub_11A9950(&v6, v13, (uint8_t *)v12);
      g4_std::string::assign_str(self, &v6);
      v2 = (void *)(v6 - 12);
      if ( (uint32_t *)(v6 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v6 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v2);
      }
    }
  }
  else
  {
    g4_std::string::assign_str(self, &v18);
  }
  v8 = (int (**)(int))(uintptr_t)(&off_20AAFEC);
  v19[0] = (uint32_t)(uintptr_t)(&off_20AB014);
  v10 = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
  v11[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  v3 = v18 - 3;
  if ( v18 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v18 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v3);
  v11[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1902180(v16);
  v8 = (int (**)(int))(uintptr_t)(&off_20AAF6C);
  *(int (***)(int))((char *)&v8 + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
  v10 = (int (**)(int))(uintptr_t)(&off_20AAEEC);
  *(uint32_t *)((char *)&v10 + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
  v8 = (int (**)(int))(uintptr_t)(&off_20AAF2C);
  *(int (***)(int))((char *)&v8 + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
  v9 = 0;
  v19[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  sub_1900B90(v19);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::AttributeFormatter::ToString  (binary VA: 0x1404ab0)
// Original: glwebtools::AttributeFormatter::ToString
// ----------------------------------------------------------------------------
glwebtools::AttributeFormatter::Self * glwebtools::AttributeFormatter::ToString(glwebtools::AttributeFormatter::Self *self, float a2, int a3)
{
  void *v3;
  uint32_t *v4;
  void *v6;
  int v7;
  int v8;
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
    uint32_t ios_base_head[3];
    int flags;
    uint32_t ios_base_mid[24];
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
  int (**&v9)(int) = ss.vptr_in;
  int &v10 = ss.gcount;
  int (**&v11)(int) = ss.vptr_out;
  uint32_t (&v12)[3] = ss.sbuf;
  int &v13 = ss.in_end;
  void *&v14 = ss.out_beg;
  int &v15 = ss.out_cur;
  int &v16 = ss.out_end;
  uint8_t (&v17)[4] = ss.buf_locale;
  int &v18 = ss.mode;
  uint32_t *&v19 = ss.str;
  uint32_t (&v20)[3] = ss.ios_base_head;
  int &v21 = ss.flags;
  int &v22 = ss.ios_base_tail;
  char &v23 = ss.fill;
  char &v24 = ss.fill_init;
  int &v25 = ss.tie;
  int &v26 = ss.streambuf;
  int &v27 = ss.ctype;
  int &v28 = ss.num_put;

  sub_1900810(v20);
  v22 = 0;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  v27 = 0;
  v20[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  v28 = 0;
  v9 = (int (**)(int))(uintptr_t)(&off_20AAF2C);
  *(int (***)(int))((char *)&v9 + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
  v10 = 0;
  sub_19119D0((char *)&v9 + (uint32_t)(uintptr_t)(*(v9 - 3)), 0);
  v11 = (int (**)(int))(uintptr_t)(&off_20AAEEC);
  *(uint32_t *)((char *)&v11 + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
  sub_19119D0((char *)&v11 + (uint32_t)(uintptr_t)(*(v11 - 3)), 0);
  v9 = (int (**)(int))(uintptr_t)(&off_20AAF6C);
  *(int (***)(int))((char *)&v9 + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
  v12[1] = 0;
  v9 = (int (**)(int))(uintptr_t)(&off_20AAFEC);
  v12[2] = 0;
  v13 = 0;
  v20[0] = (uint32_t)(uintptr_t)(&off_20AB014);
  v14 = nullptr;
  v15 = 0;
  v11 = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
  v16 = 0;
  v12[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1903A70(v17);
  v18 = 24;
  v12[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  v19 = &dword_213B814;
  sub_19119D0(v20, v12);
  v21 |= 4u;
  v20[1] = a3;
  g4_std::ostream::op_shl_double(&v11, COERCE__INT64(a2));
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&dword_213B814);
  if ( v15 != 0 )
  {
    if ( v15 > (unsigned int)v13 )
    {
      sub_11A9950(&v8, v14, (uint8_t *)v15);
      g4_std::string::assign_str(self, &v8);
      v6 = (void *)(v8 - 12);
      if ( (uint32_t *)(v8 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v8 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v6);
      }
    }
    else
    {
      sub_11A9950(&v7, v14, (uint8_t *)v13);
      g4_std::string::assign_str(self, &v7);
      v3 = (void *)(v7 - 12);
      if ( (uint32_t *)(v7 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v7 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v3);
      }
    }
  }
  else
  {
    g4_std::string::assign_str(self, &v19);
  }
  v9 = (int (**)(int))(uintptr_t)(&off_20AAFEC);
  v20[0] = (uint32_t)(uintptr_t)(&off_20AB014);
  v11 = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
  v12[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  v4 = v19 - 3;
  if ( v19 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v19 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v4);
  v12[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1902180(v17);
  v9 = (int (**)(int))(uintptr_t)(&off_20AAF6C);
  *(int (***)(int))((char *)&v9 + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
  v11 = (int (**)(int))(uintptr_t)(&off_20AAEEC);
  *(uint32_t *)((char *)&v11 + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
  v9 = (int (**)(int))(uintptr_t)(&off_20AAF2C);
  *(int (***)(int))((char *)&v9 + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
  v10 = 0;
  v20[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  sub_1900B90(v20);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::AttributeFormatter::ToString  (binary VA: 0x1404e70)
// Original: glwebtools::AttributeFormatter::ToString
// ----------------------------------------------------------------------------
glwebtools::AttributeFormatter::Self * glwebtools::AttributeFormatter::ToString(glwebtools::AttributeFormatter::Self *self, int64_t a2)
{
  void *v2;
  uint32_t *v3;
  void *v5;
  int v6;
  int v7;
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
  int (**&v8)(int) = ss.vptr_in;
  int &v9 = ss.gcount;
  int (**&v10)(int) = ss.vptr_out;
  uint32_t (&v11)[3] = ss.sbuf;
  int &v12 = ss.in_end;
  void *&v13 = ss.out_beg;
  int &v14 = ss.out_cur;
  int &v15 = ss.out_end;
  uint8_t (&v16)[4] = ss.buf_locale;
  int &v17 = ss.mode;
  uint32_t *&v18 = ss.str;
  uint32_t (&v19)[29] = ss.ios_base;
  char &v20 = ss.fill;
  char &v21 = ss.fill_init;
  int &v22 = ss.tie;
  int &v23 = ss.streambuf;
  int &v24 = ss.ctype;
  int &v25 = ss.num_put;

  sub_1900810(v19);
  v19[28] = 0;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  v19[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  v25 = 0;
  v8 = (int (**)(int))(uintptr_t)(&off_20AAF2C);
  *(int (***)(int))((char *)&v8 + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
  v9 = 0;
  sub_19119D0((char *)&v8 + (uint32_t)(uintptr_t)(*(v8 - 3)), 0);
  v10 = (int (**)(int))(uintptr_t)(&off_20AAEEC);
  *(uint32_t *)((char *)&v10 + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
  sub_19119D0((char *)&v10 + (uint32_t)(uintptr_t)(*(v10 - 3)), 0);
  v8 = (int (**)(int))(uintptr_t)(&off_20AAF6C);
  *(int (***)(int))((char *)&v8 + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
  v8 = (int (**)(int))(uintptr_t)(&off_20AAFEC);
  v11[1] = 0;
  v11[2] = 0;
  v19[0] = (uint32_t)(uintptr_t)(&off_20AB014);
  v12 = 0;
  v13 = nullptr;
  v10 = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
  v14 = 0;
  v15 = 0;
  v11[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1903A70(v16);
  v17 = 24;
  v11[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  v18 = &dword_213B814;
  sub_19119D0(v19, v11);
  sub_192DD40(&v10, a2, HIDWORD(a2));
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&dword_213B814);
  if ( v14 != 0 )
  {
    if ( v14 > (unsigned int)v12 )
    {
      sub_11A9950(&v7, v13, (uint8_t *)v14);
      g4_std::string::assign_str(self, &v7);
      v5 = (void *)(v7 - 12);
      if ( (uint32_t *)(v7 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v7 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v5);
      }
    }
    else
    {
      sub_11A9950(&v6, v13, (uint8_t *)v12);
      g4_std::string::assign_str(self, &v6);
      v2 = (void *)(v6 - 12);
      if ( (uint32_t *)(v6 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v6 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v2);
      }
    }
  }
  else
  {
    g4_std::string::assign_str(self, &v18);
  }
  v8 = (int (**)(int))(uintptr_t)(&off_20AAFEC);
  v19[0] = (uint32_t)(uintptr_t)(&off_20AB014);
  v10 = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
  v11[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  v3 = v18 - 3;
  if ( v18 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v18 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v3);
  v11[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1902180(v16);
  v8 = (int (**)(int))(uintptr_t)(&off_20AAF6C);
  *(int (***)(int))((char *)&v8 + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
  v10 = (int (**)(int))(uintptr_t)(&off_20AAEEC);
  *(uint32_t *)((char *)&v10 + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
  v8 = (int (**)(int))(uintptr_t)(&off_20AAF2C);
  *(int (***)(int))((char *)&v8 + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
  v9 = 0;
  v19[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  sub_1900B90(v19);
  return self;
}


