#include "Core/Utils/DecompTypes.h"
#include "gaia/GaiaLegacyDecls.h"
#include "gaia_GLUID.h"

// ----------------------------------------------------------------------------
// Function: gaia::GLUID::Destroy  (binary VA: 0x1386ef0)
// Original: gaia::GLUID::~GLUID
// ----------------------------------------------------------------------------
void gaia::GLUID::Destroy(gaia::GLUID::Self *self)
{
  int v1;
  int v2;
  int v3;
  int v4;

  v1 = *((uint32_t *)self + 9);
  if ( (uint32_t *)(v1 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v1 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v1 - 12));
  }
  v2 = *((uint32_t *)self + 8);
  if ( (uint32_t *)(v2 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v2 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v2 - 12));
  }
  v3 = *((uint32_t *)self + 6);
  if ( (uint32_t *)(v3 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v3 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v3 - 12));
  }
  v4 = *((uint32_t *)self + 5);
  if ( (uint32_t *)(v4 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v4 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v4 - 12));
  }
}

// ----------------------------------------------------------------------------
// Function: gaia::GLUID::Deserialize  (binary VA: 0x14ea820)
// Original: gaia::GLUID::Deserialize
// ----------------------------------------------------------------------------
int gaia::GLUID::Deserialize(int *a1, int a2)
{
  void *v2;
  void *v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  void *v11;
  void **v12;
  unsigned int v13;
  void *v14;
  void *v15;
  void **v16;
  unsigned int v17;
  void *v18;
  Json::Value::Self *v20;
  int v21;
  size_t n;
  Json::Value::Self *v23;
  int v24;
  Json::Value::Self *v25;
  Json::Value::Self *v26;
  Json::Value::Self *v27;
  Json::Value::Self *v28;
  Json::Value::Self *v29;
  int v30;
  Json::Value::Self *v31;
  int v32;
  int i;
  int v34;
  struct alignas(8) JsonReaderBuf {
    void *v54[5];
    unsigned int v55;
    uint8_t pad_24[12];
    int v56;
    void *v57;
    uint8_t pad_44[4];
    int v58;
    uint8_t pad_52[4];
    int v59;
    unsigned int v60;
    int v61;
    int v62;
    uint8_t pad_72[4];
    unsigned int v63;
    int v64;
    uint8_t pad_84[20];
    int v65;
    uint8_t features[4];
  };
  static_assert(sizeof(JsonReaderBuf) == 112, "JsonReaderBuf layout");
  uint8_t *ptr;
  unsigned int size;
  int DecodedBase64DataSize;
  char *v38;
  unsigned int v39;
  int v40;
  int v41;
  unsigned int v42;
  int v43;
  int v44;
  uint8_t v45;
  uint8_t v46_alloc;
  alignas(4) glwebtools::Codec::Self *v47;
  alignas(4) void *v48;
  alignas(4) int v49;
  alignas(4) uint8_t v50[4];
  alignas(4) uint8_t v51[4];
  alignas(4) void **v52[2];
  alignas(8) uint8_t v53[16];
  JsonReaderBuf reader;
  void *(&v54)[5] = reader.v54;
  unsigned int &v55 = reader.v55;
  int &v56 = reader.v56;
  void *&v57 = reader.v57;
  int &v58 = reader.v58;
  int &v59 = reader.v59;
  unsigned int &v60 = reader.v60;
  int &v61 = reader.v61;
  int &v62 = reader.v62;
  unsigned int &v63 = reader.v63;
  int &v64 = reader.v64;
  int &v65 = reader.v65;

  Json::Value::Construct((int)(uintptr_t)(v53), nullptr);
  Json::Reader::Construct((Json::Reader::Self *)v54);
  v45 = 0;
  if ( (uint8_t)Json::Reader::parse((const char **)v54, a2, (Json::Value::Self *)v53, 1) != 0 )
  {
    a1[1] = 0;
    a1[2] = 0;
    a1[3] = 0;
    a1[4] = 0;
    if ( Json::Value::isMember((Json::Value::Self *)v53, "data") )
    {
      v20 = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)v53, (char *)("data"));
      if ( Json::Value::type(v20) == 4 )
      {
        v21 = (int)(uintptr_t)(Json::Value::opIndex((Json::Value::Self *)v53, (char *)("data")));
        Json::Value::asString((Json::Value::Self *)v52, v21);
        size = glwebtools::Codec::GetDecodedBase64DataSize((int *)v52, 0);
        ptr = (uint8_t *)(malloc(size));
        if ( glwebtools::Codec::DecodeBase64((glwebtools::Codec::Self **)v52, ptr, 0) == 0 )
        {
          free(ptr);
          g4_std::string::Destroy(v52);
          goto LABEL_2;
        }
        n = 16;
        if ( size <= 0x10 )
          n = size;
        memcpy(a1 + 1, ptr, n);
        free(ptr);
        g4_std::string::Destroy(v52);
        if ( Json::Value::isMember((Json::Value::Self *)v53, "password") )
        {
          v23 = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)v53, (char *)("password"));
          if ( Json::Value::type(v23) == 4 )
          {
            v24 = (int)(uintptr_t)(Json::Value::opIndex((Json::Value::Self *)v53, (char *)("password")));
            Json::Value::asString((Json::Value::Self *)&v47, v24);
            DecodedBase64DataSize = glwebtools::Codec::GetDecodedBase64DataSize((int *)&v47, 0);
            v48 = malloc(DecodedBase64DataSize);
            v52[0] = (void **)((uint32_t)(uintptr_t)&off_2095FB8);
            v52[1] = &v48;
            if ( glwebtools::Codec::DecodeBase64(&v47, v48, 0) == 0 )
            {
              gaia::MemoryScope_Free::Destroy(v52);
              g4_std::string::Destroy(&v47);
              goto LABEL_2;
            }
            sub_193A970((int)(uintptr_t)(&v49), v48, DecodedBase64DataSize, (int)(uintptr_t)(&v46_alloc));
            g4_std::string::assign_str(a1 + 6, &v49);
            g4_std::string::Destroy(&v49);
            gaia::MemoryScope_Free::Destroy(v52);
            g4_std::string::Destroy(&v47);
            if ( Json::Value::isMember((Json::Value::Self *)v53, "ver") )
            {
              v25 = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)v53, (char *)("ver"));
              if ( Json::Value::type(v25) == 1 )
              {
                v26 = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)v53, (char *)("ver"));
                *a1 = Json::Value::asInt(v26);
                if ( Json::Value::isMember((Json::Value::Self *)v53, "gen") )
                {
                  v27 = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)v53, (char *)("gen"));
                  v45 = 0;
                  if ( Json::Value::type(v27) == 1 )
                  {
                    v28 = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)v53, (char *)("gen"));
                    a1[7] = Json::Value::asInt(v28);
                    sub_1938F10((int)(uintptr_t)(a1 + 5), (char *)&unk_1B15112);
                    if ( Json::Value::isMember((Json::Value::Self *)v53, "pck_name") )
                    {
                      v29 = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)v53, (char *)("pck_name"));
                      if ( Json::Value::type(v29) != 4 )
                        goto LABEL_2;
                      v30 = (int)(uintptr_t)(Json::Value::opIndex((Json::Value::Self *)v53, (char *)("pck_name")));
                      Json::Value::asString((Json::Value::Self *)v50, v30);
                      g4_std::string::assign_str(a1 + 5, v50);
                      g4_std::string::Destroy(v50);
                    }
                    sub_1938F10((int)(uintptr_t)(a1 + 8), (char *)&unk_1B15112);
                    v45 = 1;
                    if ( Json::Value::isMember((Json::Value::Self *)v53, "time") )
                    {
                      v31 = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)v53, (char *)("time"));
                      v45 = 0;
                      if ( Json::Value::type(v31) == 4 )
                      {
                        v32 = (int)(uintptr_t)(Json::Value::opIndex((Json::Value::Self *)v53, (char *)("time")));
                        Json::Value::asString((Json::Value::Self *)v51, v32);
                        g4_std::string::assign_str(a1 + 8, v51);
                        g4_std::string::Destroy(v51);
                        v45 = 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_2:
  v2 = (void *)(v65 - 12);
  if ( (uint32_t *)(v65 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v65 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v2);
  }
  v3 = (void *)(v64 - 12);
  if ( (uint32_t *)(v64 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v64 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v3);
  }
  v43 = v62;
  v41 = v61;
  v40 = v58;
  v39 = v63;
  v42 = v60;
  v44 = v59;
  v38 = (char *)(v60 + 4);
  if ( v63 > v60 + 4 )
  {
    do
    {
      v4 = 0;
      v5 = *(uint32_t *)v38 + 12;
      do
      {
        v6 = *(uint32_t *)(v5 + v4);
        if ( (uint32_t *)(v6 - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v6 - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy((void *)(v6 - 12));
        }
        v4 += 20;
      }
      while ( v4 != 500 );
      v38 += 4;
    }
    while ( v39 > (unsigned int)(uintptr_t)(v38) );
  }
  if ( v39 == v42 )
  {
    for ( i = v40; v41 != i; i += 20 )
    {
      v34 = *(uint32_t *)(i + 12);
      if ( (uint32_t *)(v34 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v34 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy((void *)(v34 - 12));
      }
    }
  }
  else
  {
    if ( v40 != v44 )
    {
      v7 = v40;
      do
      {
        v8 = v7 + 12;
        v7 += 20;
        g4_std::string::Destroy(v8);
      }
      while ( v44 != v7 );
    }
    if ( v41 != v43 )
    {
      v9 = v43;
      do
      {
        v10 = v9 + 12;
        v9 += 20;
        g4_std::string::Destroy(v10);
      }
      while ( v41 != v9 );
    }
  }
  v11 = v57;
  if ( v57 != nullptr )
  {
    v12 = (void **)v60;
    v13 = v63 + 4;
    if ( v63 + 4 > v60 )
    {
      do
      {
        v14 = *v12++;
        opDelete(v14);
      }
      while ( v13 > (unsigned int)(uintptr_t)(v12) );
      v11 = v57;
    }
    opDelete(v11);
  }
  v15 = v54[0];
  if ( v54[0] != nullptr )
  {
    v16 = (void **)v55;
    v17 = v56 + 4;
    if ( v56 + 4 > v55 )
    {
      do
      {
        v18 = *v16++;
        opDelete(v18);
      }
      while ( v17 > (unsigned int)(uintptr_t)(v16) );
      v15 = v54[0];
    }
    opDelete(v15);
  }
  Json::Value::Destroy((Json::Value::Self *)v53);
  return v45;
}

// ----------------------------------------------------------------------------
// Function: gaia::GLUID::SetTime  (binary VA: 0x14ed000)
// Original: gaia::GLUID::SetTime
// ----------------------------------------------------------------------------
int gaia::GLUID::SetTime(gaia::GLUID::Self *self, int a2)
{
  struct alignas(4) StdStringStream {
    int (**v8)(int);
    int v9;
    int (**v10)(int);
    uint32_t v11[3];
    int v12;
    void *v13;
    int v14;
    int v15;
    uint8_t v16[4];
    int v17;
    int v18;
    uint32_t v19[29];
    char v20;
    char v21;
    uint8_t pad_170[2];
    int v22;
    int v23;
    int v24;
    int v25;
  };
  static_assert(sizeof(StdStringStream) == 188, "StdStringStream layout");
  alignas(4) int v3;
  alignas(4) void *v4;
  alignas(4) uint32_t *v5;
  alignas(4) int v6;
  alignas(4) int v7;
  alignas(8) StdStringStream ss;
  int (**&v8)(int) = ss.v8;
  int &v9 = ss.v9;
  int (**&v10)(int) = ss.v10;
  uint32_t (&v11)[3] = ss.v11;
  int &v12 = ss.v12;
  void *&v13 = ss.v13;
  int &v14 = ss.v14;
  int &v15 = ss.v15;
  uint8_t (&v16)[4] = ss.v16;
  int &v17 = ss.v17;
  int &v18 = ss.v18;
  uint32_t (&v19)[29] = ss.v19;
  char &v20 = ss.v20;
  char &v21 = ss.v21;
  int &v22 = ss.v22;
  int &v23 = ss.v23;
  int &v24 = ss.v24;
  int &v25 = ss.v25;

  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v4), (char *)&unk_1B15112, (int)(uintptr_t)(&v3));
  sub_1900810(v19);
  v19[28] = 0;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  v19[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  v8 = (int (**)(int))(uintptr_t)(&off_20AAF2C);
  v25 = 0;
  *(int (***)(int))((char *)&v8 + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
  v9 = 0;
  sub_19119D0((char *)&v8 + (uint32_t)(uintptr_t)(*(v8 - 3)), 0);
  v10 = (int (**)(int))(uintptr_t)(&off_20AAEEC);
  *(uint32_t *)((char *)&v10 + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
  sub_19119D0((char *)&v10 + (uint32_t)(uintptr_t)(*(v10 - 3)), 0);
  v8 = (int (**)(int))(uintptr_t)(&off_20AAF6C);
  *(int (***)(int))((char *)&v8 + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
  v11[1] = 0;
  v11[2] = 0;
  v12 = 0;
  v13 = nullptr;
  v14 = 0;
  v8 = (int (**)(int))(uintptr_t)(&off_20AAFEC);
  v19[0] = (uint32_t)(uintptr_t)(&off_20AB014);
  v10 = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
  v15 = 0;
  v11[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1903A70(v16);
  v17 = 0;
  v11[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  sub_193A970((int)(uintptr_t)(&v18), v4, *((uint32_t *)v4 - 3), (int)(uintptr_t)(&v3) + 1);
  v17 = 24;
  sub_1931CD0(v11, v18, 0, 0);
  sub_19119D0(v19, v11);
  g4_std::string::Destroy(&v4);
  sub_192D620(&v10, a2);
  v5 = &dword_213B814;
  if ( v14 != 0 )
  {
    if ( v14 > (unsigned int)v12 )
    {
      sub_11A9950(&v7, v13, (uint8_t *)v14);
      g4_std::string::assign_str(&v5, &v7);
      g4_std::string::Destroy(&v7);
    }
    else
    {
      sub_11A9950(&v6, v13, (uint8_t *)v12);
      g4_std::string::assign_str(&v5, &v6);
      g4_std::string::Destroy(&v6);
    }
  }
  else
  {
    g4_std::string::assign_str(&v5, &v18);
  }
  g4_std::string::assign_str((char *)self + 32, &v5);
  g4_std::string::Destroy(&v5);
  v8 = (int (**)(int))(uintptr_t)(&off_20AAFEC);
  v19[0] = (uint32_t)(uintptr_t)(&off_20AB014);
  v10 = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
  v11[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  g4_std::string::Destroy(&v18);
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
  return sub_1900B90(v19);
}


