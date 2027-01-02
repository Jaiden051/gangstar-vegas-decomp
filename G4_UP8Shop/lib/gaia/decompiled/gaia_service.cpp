#include "Core/Utils/DecompTypes.h"
#include "gaia/GaiaLegacyDecls.h"
#include "gaia_service.h"


// recovered bodies (sources/Recovered)
extern "C" void g4r_14e6ce0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_14e6ce0(void);

// ----------------------------------------------------------------------------
// Function: gaia::ComparePriorities  (binary VA: 0x14d3b20)
// Original: gaia::ComparePriorities
// ----------------------------------------------------------------------------
bool gaia::ComparePriorities(gaia::Self *self, gaia::ThreadManagerRequest::Self *a2)
{
  int Priority;

  Priority = gaia::ThreadManagerRequest::GetPriority(a2);
  return Priority < gaia::ThreadManagerRequest::GetPriority(self);
}

// ----------------------------------------------------------------------------
// Function: gaia::iOSIsAppInstalled  (binary VA: 0x14d60e0)
// Original: gaia::iOSIsAppInstalled
// ----------------------------------------------------------------------------
int gaia::iOSIsAppInstalled()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: gaia::IsAppInstalled  (binary VA: 0x14d60f0)
// Original: gaia::IsAppInstalled
// ----------------------------------------------------------------------------
bool gaia::IsAppInstalled(uint32_t *a1)
{
  return AndroidIsAppInstalled(a1);
}

// ----------------------------------------------------------------------------
// Function: gaia::GetPrivateDocumentsPath  (binary VA: 0x14dd480)
// Original: gaia::GetPrivateDocumentsPath
// ----------------------------------------------------------------------------
gaia::Self * gaia::GetPrivateDocumentsPath(gaia::Self *self)
{
  int v1;
  int *v2;
  int *v4;
  uint8_t *v5;
  uint8_t *v6;
  int *v7;
  char v8;
  alignas(4) uint32_t v9_str;
  alignas(4) int v10;
  alignas(4) int v11;
  struct alignas(4) StdStringStream {
    int (**v12)(int);
    int v13;
    int (**v14)(int);
    uint32_t v15[3];
    int v16;
    void *v17;
    unsigned int v18;
    int v19;
    uint8_t v20[4];
    int v21;
    uint32_t *v22;
    uint32_t v23[29];
    char v24;
    char v25;
    uint8_t pad_170[2];
    int v26;
    int v27;
    int v28;
    int v29;
  };
  static_assert(sizeof(StdStringStream) == 188, "StdStringStream layout");
  alignas(8) StdStringStream ss;
  int (**&v12)(int) = ss.v12;
  int &v13 = ss.v13;
  int (**&v14)(int) = ss.v14;
  uint32_t (&v15)[3] = ss.v15;
  int &v16 = ss.v16;
  void *&v17 = ss.v17;
  unsigned int &v18 = ss.v18;
  int &v19 = ss.v19;
  uint8_t (&v20)[4] = ss.v20;
  int &v21 = ss.v21;
  uint32_t *&v22 = ss.v22;
  uint32_t (&v23)[29] = ss.v23;
  char &v24 = ss.v24;
  char &v25 = ss.v25;
  int &v26 = ss.v26;
  int &v27 = ss.v27;
  int &v28 = ss.v28;
  int &v29 = ss.v29;

  sub_1900810(v23);
  v23[28] = 0;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v12 = (int (**)(int))(uintptr_t)(&off_20AAF2C);
  v23[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  *(int (***)(int))((char *)&v12 + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
  v13 = 0;
  sub_19119D0((char *)&v12 + (uint32_t)(uintptr_t)(*(v12 - 3)), 0);
  v14 = (int (**)(int))(uintptr_t)(&off_20AAEEC);
  *(uint32_t *)((char *)&v14 + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
  sub_19119D0((char *)&v14 + (uint32_t)(uintptr_t)(*(v14 - 3)), 0);
  v12 = (int (**)(int))(uintptr_t)(&off_20AAF6C);
  *(int (***)(int))((char *)&v12 + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
  v15[1] = 0;
  v15[2] = 0;
  v16 = 0;
  v17 = nullptr;
  v18 = 0;
  v12 = (int (**)(int))(uintptr_t)(&off_20AAFEC);
  v23[0] = (uint32_t)(uintptr_t)(&off_20AB014);
  v14 = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
  v19 = 0;
  v15[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1903A70(v20);
  v21 = 24;
  v15[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  v22 = &dword_213B814;
  sub_19119D0(v23, v15);
  GameUtils_GetSaveFolder((int)(uintptr_t)(&v9_str));
  v1 = (int)(uintptr_t)(g4_std_compat::ostream_write(&v14, v9_str, *(uint32_t *)(v9_str - 12)));
  v8 = 47;
  g4_std_compat::ostream_write(v1, &v8, 1);
  g4_std::string::Destroy(&v9_str);
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&dword_213B814);
  if ( v18 != 0 )
  {
    if ( v18 > v16 )
    {
      v6 = (uint8_t *)v18;
      v5 = (uint8_t *)(v17);
      v2 = &v11;
      v4 = &v11;
    }
    else
    {
      v6 = (uint8_t *)v16;
      v5 = (uint8_t *)(v17);
      v2 = &v10;
      v4 = &v10;
    }
    v7 = v2;
    sub_11A9950(v4, v5, v6);
    g4_std::string::assign_str(self, v7);
    g4_std::string::Destroy(v7);
  }
  else
  {
    g4_std::string::assign_str(self, &v22);
  }
  v12 = (int (**)(int))(uintptr_t)(&off_20AAFEC);
  v23[0] = (uint32_t)(uintptr_t)(&off_20AB014);
  v14 = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
  v15[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  g4_std::string::Destroy(&v22);
  v15[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1902180(v20);
  v12 = (int (**)(int))(uintptr_t)(&off_20AAF6C);
  *(int (***)(int))((char *)&v12 + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
  v14 = (int (**)(int))(uintptr_t)(&off_20AAEEC);
  *(uint32_t *)((char *)&v14 + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
  v12 = (int (**)(int))(uintptr_t)(&off_20AAF2C);
  *(int (***)(int))((char *)&v12 + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
  v13 = 0;
  v23[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  sub_1900B90(v23);
  return self;
}

// ----------------------------------------------------------------------------
// Function: gaia::MakeFullFilePath  (binary VA: 0x14dd7f0)
// Original: gaia::MakeFullFilePath
// ----------------------------------------------------------------------------
int gaia::MakeFullFilePath(int a1, int a2)
{
  uint8_t v3[4];

  gaia::GetPrivateDocumentsPath((gaia::Self *)v3);
  sub_134F3A0(a1, (int)(uintptr_t)(v3), a2);
  g4_std::string::Destroy(v3);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: gaia::DownloadApplistEtag  (binary VA: 0x14dd860)
// Original: gaia::DownloadApplistEtag
// ----------------------------------------------------------------------------
int gaia::DownloadApplistEtag()
{
  Json::Value::Self *v0;
  int v1;
  int Instance;
  char *v4;
  uint8_t v5_alloc;
  alignas(4) uint32_t v5_str;
  alignas(4) uint32_t *v6;
  alignas(4) char *v7;
  alignas(8) uint8_t v8[16];
  alignas(4) uint8_t v9[68];
  struct alignas(4) StdOfStream {
    int (**v10)(int);
    int v11[7];
    uint8_t v12[8];
    uint8_t v13[68];
    uint32_t v14[29];
    char v15;
    char v16;
    uint8_t pad_226[2];
    int v17;
    int v18;
    int v19;
    int v20;
  };
  static_assert(sizeof(StdOfStream) == 244, "StdOfStream layout");
  alignas(8) StdOfStream ofs;
  int (**&v10)(int) = ofs.v10;
  int (&v11)[7] = ofs.v11;
  uint8_t (&v12)[8] = ofs.v12;
  uint8_t (&v13)[68] = ofs.v13;
  uint32_t (&v14)[29] = ofs.v14;
  char &v15 = ofs.v15;
  char &v16 = ofs.v16;
  int &v17 = ofs.v17;
  int &v18 = ofs.v18;
  int &v19 = ofs.v19;
  int &v20 = ofs.v20;

  gaia::GaiaRequest::Construct((gaia::GaiaRequest::Self *)v9);
  Json::Value::Construct_ea11a1e10((int)(uintptr_t)(v8), &dword_211A2D0);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v5_str), "asset_name", (int)(uintptr_t)(&v5_alloc));
  v0 = (Json::Value::Self *)gaia::GaiaRequest::opIndex((int)(uintptr_t)(v9), (char **)&v5_str);
  Json::Value::opAssign(v0, (const Json::Value::Self *)v8);
  g4_std::string::Destroy(&v5_str);
  v1 = 0;
  Json::Value::Destroy((Json::Value::Self *)v8);
  Instance = gaia::Gaia::GetInstance();
  if ( gaia::Gaia_Iris::GetAssetETag(*(gaia::Gaia_Iris::Self **)(Instance + 584), (gaia::GaiaRequest::Self *)v9) == 0 )
  {
    v6 = &dword_213B814;
    gaia::GaiaRequest::GetResponse((int)(uintptr_t)(v9), (int)(uintptr_t)(&v6));
    gaia::MakeFullFilePath((int)(uintptr_t)(&v7), (int)(uintptr_t)(&unk_211A2CC));
    v4 = v7;
    sub_1900810(v14);
    v14[28] = 0;
    v15 = 0;
    v16 = 0;
    v17 = 0;
    v18 = 0;
    v19 = 0;
    v20 = 0;
    v14[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
    v10 = (int (**)(int))(uintptr_t)(&off_20A9E6C);
    *(int *)((char *)&v10 + (uint32_t)*(&off_20A9E6C - 3)) = (int)(uintptr_t)(&off_20A9E80);
    sub_19119D0((char *)&v10 + (uint32_t)(uintptr_t)(*(v10 - 3)), 0);
    v10 = (int (**)(int))(uintptr_t)(&off_20A9EAC);
    v14[0] = (uint32_t)(uintptr_t)(&off_20A9EC0);
    sub_190A6D0(v11);
    sub_19119D0(v14, v11);
    if ( sub_190AE40((int)(uintptr_t)(v11), v4, 48) != 0 )
      sub_1911530((char *)&v10 + (uint32_t)(uintptr_t)(*(v10 - 3)), 0);
    else
      sub_1911530((char *)&v10 + (uint32_t)(uintptr_t)(*(v10 - 3)), *(int *)((char *)&v11[4] + (uint32_t)(uintptr_t)(*(v10 - 3))) | 4);
    g4_std::string::Destroy(&v7);
    g4_std_compat::ostream_write(&v10, v6, *(v6 - 3));
    if ( sub_190AC60(v11) == 0 )
      sub_1911530((char *)&v10 + (uint32_t)(uintptr_t)(*(v10 - 3)), *(int *)((char *)&v11[4] + (uint32_t)(uintptr_t)(*(v10 - 3))) | 4);
    v1 = 1;
    v10 = (int (**)(int))(uintptr_t)(&off_20A9EAC);
    v14[0] = (uint32_t)(uintptr_t)(&off_20A9EC0);
    v11[0] = (int)(uintptr_t)(&off_20A9DA8);
    sub_190AC60(v11);
    sub_1908070(v13);
    v11[0] = (int)(uintptr_t)(&off_20AB2C8);
    sub_1902180(v12);
    v10 = (int (**)(int))(uintptr_t)(&off_20A9E6C);
    *(int *)((char *)&v10 + (uint32_t)*(&off_20A9E6C - 3)) = (int)(uintptr_t)(&off_20A9E80);
    v14[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
    sub_1900B90(v14);
    g4_std::string::Destroy(&v6);
  }
  gaia::GaiaRequest::Destroy((gaia::GaiaRequest::Self *)v9);
  return v1;
}

// ----------------------------------------------------------------------------
// Function: gaia::GetCurrentApplistEtag  (binary VA: 0x14ddbc0)
// Original: gaia::GetCurrentApplistEtag
// ----------------------------------------------------------------------------
gaia::Self * gaia::GetCurrentApplistEtag(gaia::Self *self)
{
  char *v2;
  uint8_t v3_alloc;
  alignas(4) uint32_t v3_str;
  alignas(4) uint32_t *v4;
  struct alignas(8) StdIfStream {
    int (**v5)(int);
    int v6;
    int v7[7];
    uint8_t v8[8];
    uint8_t v9[68];
    uint32_t v10[5];
    char v11;
    uint8_t pad_133[91];
    int v12;
    char v13;
    char v14;
    uint8_t pad_230[2];
    int v15;
    int v16;
    int v17;
    int v18;
  };
  static_assert(sizeof(StdIfStream) == 248, "StdIfStream layout");
  StdIfStream ifs;
  int (**&v5)(int) = ifs.v5;
  int &v6 = ifs.v6;
  int (&v7)[7] = ifs.v7;
  uint8_t (&v8)[8] = ifs.v8;
  uint8_t (&v9)[68] = ifs.v9;
  uint32_t (&v10)[5] = ifs.v10;
  char &v11 = ifs.v11;
  int &v12 = ifs.v12;
  char &v13 = ifs.v13;
  char &v14 = ifs.v14;
  int &v15 = ifs.v15;
  int &v16 = ifs.v16;
  int &v17 = ifs.v17;
  int &v18 = ifs.v18;

  gaia::MakeFullFilePath((int)(uintptr_t)(&v3_str), (int)(uintptr_t)(&unk_211A2CC));
  v2 = (char *)(uintptr_t)v3_str;
  sub_1900810(v10);
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v10[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  v5 = (int (**)(int))(uintptr_t)(&off_20A9DEC);
  *(int (***)(int))((char *)&v5 + (uint32_t)*(&off_20A9DEC - 3)) = (int (**)(int))(uintptr_t)(&off_20A9E00);
  v6 = 0;
  sub_19119D0((char *)&v5 + (uint32_t)(uintptr_t)(*(v5 - 3)), 0);
  v5 = (int (**)(int))(uintptr_t)(&off_20A9E2C);
  v10[0] = (uint32_t)(uintptr_t)(&off_20A9E40);
  sub_190A6D0(v7);
  sub_19119D0(v10, v7);
  if ( sub_190AE40((int)(uintptr_t)(v7), v2, 8) != 0 )
    sub_1911530((char *)&v5 + (uint32_t)(uintptr_t)(*(v5 - 3)), 0);
  else
    sub_1911530((char *)&v5 + (uint32_t)(uintptr_t)(*(v5 - 3)), *(int *)((char *)&v5 + (uint32_t)(uintptr_t)(*(v5 - 3)) + 20) | 4);
  g4_std::string::Destroy(&v3_str);
  if ( (v11 & 5) != 0 )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(self), (char *)&unk_1B15112, (int)(uintptr_t)(&v3_alloc));
  }
  else
  {
    v4 = &dword_213B814;
    sub_19056D0(&v5, &v4);
    if ( sub_190AC60(v7) == 0 )
      sub_1911530((char *)&v5 + (uint32_t)(uintptr_t)(*(v5 - 3)), *(int *)((char *)&v5 + (uint32_t)(uintptr_t)(*(v5 - 3)) + 20) | 4);
    g4_std::string::construct_copy(self, &v4);
    g4_std::string::Destroy(&v4);
  }
  v5 = (int (**)(int))(uintptr_t)(&off_20A9E2C);
  v10[0] = (uint32_t)(uintptr_t)(&off_20A9E40);
  v7[0] = (int)(uintptr_t)(&off_20A9DA8);
  sub_190AC60(v7);
  sub_1908070(v9);
  v7[0] = (int)(uintptr_t)(&off_20AB2C8);
  sub_1902180(v8);
  v5 = (int (**)(int))(uintptr_t)(&off_20A9DEC);
  *(int (***)(int))((char *)&v5 + (uint32_t)*(&off_20A9DEC - 3)) = (int (**)(int))(uintptr_t)(&off_20A9E00);
  v10[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  v6 = 0;
  sub_1900B90(v10);
  return self;
}

// ----------------------------------------------------------------------------
// Function: gaia::ShouldRedownloadApplist  (binary VA: 0x14dde90)
// Original: gaia::ShouldRedownloadApplist
// ----------------------------------------------------------------------------
int gaia::ShouldRedownloadApplist()
{
  int v0;
  int Instance;
  int v3;
  alignas(8) void *s2;
  void *s1[4];

  gaia::GetCurrentApplistEtag((gaia::Self *)&s2);
  s1[0] = &dword_213B814;
  v0 = 1;
  Instance = gaia::Gaia::GetInstance();
  if ( gaia::Gaia_Iris::GetAssetETag(*(gaia::Gaia::Self **)(Instance + 584), &dword_211A2D0, (int)(uintptr_t)(s1), 0, 0, 0) == 0
    && *((uint32_t *)s1[0] - 3) == *((uint32_t *)s2 - 3) )
  {
    v3 = memcmp(s1[0], s2, *((uint32_t *)s1[0] - 3));
    LOBYTE(v3) = v3 != 0;
    v0 = v3;
  }
  g4_std::string::Destroy(s1);
  g4_std::string::Destroy(&s2);
  return v0;
}

// ----------------------------------------------------------------------------
// Function: gaia::ParseApplistJsonFile  (binary VA: 0x14ddf70)
// Original: gaia::ParseApplistJsonFile
// ----------------------------------------------------------------------------
gaia::Self * gaia::ParseApplistJsonFile(gaia::Self *self)
{
  char *v1;
  char v2; // di
  void *v3;
  void *v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  void *v12;
  void **v13;
  unsigned int v14;
  void *v15;
  void *v16;
  void **v17;
  unsigned int v18;
  void *v19;
  int v21;
  int v22;
  uint32_t *v23;
  unsigned int v24;
  unsigned int v25;
  int v26;
  int v27;
  int v28;
  int v29;
  alignas(4) char *v30;
  alignas(8) uint8_t v31[16];
  struct alignas(8) JsonReaderBuf {
    void *v32[5];
    unsigned int v33;
    uint8_t pad_24[12];
    int v34;
    void *v35;
    uint8_t pad_44[4];
    int v36;
    uint8_t pad_52[4];
    int v37;
    unsigned int v38;
    int v39;
    int v40;
    uint8_t pad_72[4];
    unsigned int v41;
    int v42;
    uint8_t pad_84[20];
    int v43;
    uint8_t features[4];
  };
  static_assert(sizeof(JsonReaderBuf) == 112, "JsonReaderBuf layout");
  JsonReaderBuf reader;
  void *(&v32)[5] = reader.v32;
  unsigned int &v33 = reader.v33;
  int &v34 = reader.v34;
  void *&v35 = reader.v35;
  int &v36 = reader.v36;
  int &v37 = reader.v37;
  unsigned int &v38 = reader.v38;
  int &v39 = reader.v39;
  int &v40 = reader.v40;
  unsigned int &v41 = reader.v41;
  int &v42 = reader.v42;
  int &v43 = reader.v43;
  struct alignas(8) StdIfStream {
    int v44;
    int v45;
    int v46[7];
    uint8_t v47[8];
    uint8_t v48[68];
    uint32_t v49[29];
    char v50;
    char v51;
    uint8_t pad_230[2];
    int v52;
    int v53;
    int v54;
    int v55;
  };
  static_assert(sizeof(StdIfStream) == 248, "StdIfStream layout");
  StdIfStream ifs;
  int &v44 = ifs.v44;
  int &v45 = ifs.v45;
  int (&v46)[7] = ifs.v46;
  uint8_t (&v47)[8] = ifs.v47;
  uint8_t (&v48)[68] = ifs.v48;
  uint32_t (&v49)[29] = ifs.v49;
  char &v50 = ifs.v50;
  char &v51 = ifs.v51;
  int &v52 = ifs.v52;
  int &v53 = ifs.v53;
  int &v54 = ifs.v54;
  int &v55 = ifs.v55;

  gaia::MakeFullFilePath((int)(uintptr_t)(&v30), (int)(uintptr_t)(&unk_211A2C8));
  v1 = v30;
  sub_1900810(v49);
  v49[28] = 0;
  v50 = 0;
  v51 = 0;
  v52 = 0;
  v53 = 0;
  v54 = 0;
  v49[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  v55 = 0;
  v44 = (int)(uintptr_t)(&off_20A9DEC);
  *(int *)((char *)&v44 + (uint32_t)*(&off_20A9DEC - 3)) = (int)(uintptr_t)(&off_20A9E00);
  v45 = 0;
  sub_19119D0((char *)&v44 + *(uint32_t *)(v44 - 12), 0);
  v44 = (int)(uintptr_t)(&off_20A9E2C);
  v49[0] = (uint32_t)(uintptr_t)(&off_20A9E40);
  sub_190A6D0(v46);
  sub_19119D0(v49, v46);
  if ( sub_190AE40((int)(uintptr_t)(v46), v1, 8) != 0 )
    sub_1911530((char *)&v44 + *(uint32_t *)(v44 - 12), 0);
  else
    sub_1911530((char *)&v44 + *(uint32_t *)(v44 - 12), *(int *)((char *)&v46[3] + *(uint32_t *)(v44 - 12)) | 4);
  g4_std::string::Destroy(&v30);
  Json::Value::Construct((int)(uintptr_t)(v31), nullptr);
  Json::Reader::Construct((Json::Reader::Self *)v32);
  v2 = Json::Reader::parse_ea119f4b0((const char **)v32, (int)(uintptr_t)(&v44), (Json::Value::Self *)v31, 1);
  if ( sub_190AC60(v46) == 0 )
    sub_1911530((char *)&v44 + *(uint32_t *)(v44 - 12), *(int *)((char *)&v44 + *(uint32_t *)(v44 - 12) + 20) | 4);
  if ( v2 != 0 )
    Json::Value::Construct((Json::Value::Self *)self, (const Json::Value::Self *)v31);
  else
    Json::Value::Construct((int)(uintptr_t)(self), nullptr);
  v3 = (void *)(v43 - 12);
  if ( (uint32_t *)(v43 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v43 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v3);
  }
  v4 = (void *)(v42 - 12);
  if ( (uint32_t *)(v42 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v42 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v4);
  }
  v24 = v41;
  v26 = v39;
  v28 = v40;
  v25 = v38;
  v27 = v36;
  v29 = v37;
  v23 = (uint32_t *)(v38 + 4);
  if ( v41 > v38 + 4 )
  {
    do
    {
      v5 = 0;
      v6 = *v23 + 12;
      do
      {
        v7 = *(uint32_t *)(v6 + v5);
        if ( (uint32_t *)(v7 - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v7 - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy((void *)(v7 - 12));
        }
        v5 += 20;
      }
      while ( v5 != 500 );
      ++v23;
    }
    while ( v24 > (unsigned int)(uintptr_t)(v23) );
  }
  if ( v24 == v25 )
  {
    if ( v26 != v27 )
    {
      v21 = v27;
      do
      {
        v22 = v21 + 12;
        v21 += 20;
        g4_std::string::Destroy(v22);
      }
      while ( v26 != v21 );
    }
  }
  else
  {
    if ( v27 != v29 )
    {
      v8 = v27;
      do
      {
        v9 = v8 + 12;
        v8 += 20;
        g4_std::string::Destroy(v9);
      }
      while ( v29 != v8 );
    }
    if ( v26 != v28 )
    {
      v10 = v28;
      do
      {
        v11 = v10 + 12;
        v10 += 20;
        g4_std::string::Destroy(v11);
      }
      while ( v26 != v10 );
    }
  }
  v12 = v35;
  if ( v35 != nullptr )
  {
    v13 = (void **)v38;
    v14 = v41 + 4;
    if ( v41 + 4 > v38 )
    {
      do
      {
        v15 = *v13++;
        opDelete(v15);
      }
      while ( v14 > (unsigned int)(uintptr_t)(v13) );
      v12 = v35;
    }
    opDelete(v12);
  }
  v16 = v32[0];
  if ( v32[0] != nullptr )
  {
    v17 = (void **)v33;
    v18 = v34 + 4;
    if ( v34 + 4 > v33 )
    {
      do
      {
        v19 = *v17++;
        opDelete(v19);
      }
      while ( v18 > (unsigned int)(uintptr_t)(v17) );
      v16 = v32[0];
    }
    opDelete(v16);
  }
  Json::Value::Destroy((Json::Value::Self *)v31);
  v44 = (int)(uintptr_t)(&off_20A9E2C);
  v49[0] = (uint32_t)(uintptr_t)(&off_20A9E40);
  v46[0] = (int)(uintptr_t)(&off_20A9DA8);
  sub_190AC60(v46);
  sub_1908070(v48);
  v46[0] = (int)(uintptr_t)(&off_20AB2C8);
  sub_1902180(v47);
  v44 = (int)(uintptr_t)(&off_20A9DEC);
  *(int *)((char *)&v44 + (uint32_t)*(&off_20A9DEC - 3)) = (int)(uintptr_t)(&off_20A9E00);
  v45 = 0;
  v49[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  sub_1900B90(v49);
  return self;
}

// ----------------------------------------------------------------------------
// Function: gaia::SaveApplistJsonFile  (binary VA: 0x14de4b0)
// Original: gaia::SaveApplistJsonFile
// ----------------------------------------------------------------------------
int gaia::SaveApplistJsonFile(gaia::Self *self, char *a2)
{
  char *v3;
  alignas(4) char *v4;
  struct alignas(4) StdOfStream {
    int (**v5)(int);
    int v6[7];
    uint8_t v7[8];
    uint8_t v8[68];
    uint32_t v9[29];
    char v10;
    char v11;
    uint8_t pad_226[2];
    int v12;
    int v13;
    int v14;
    int v15;
  };
  static_assert(sizeof(StdOfStream) == 244, "StdOfStream layout");
  alignas(8) StdOfStream ofs;
  int (**&v5)(int) = ofs.v5;
  int (&v6)[7] = ofs.v6;
  uint8_t (&v7)[8] = ofs.v7;
  uint8_t (&v8)[68] = ofs.v8;
  uint32_t (&v9)[29] = ofs.v9;
  char &v10 = ofs.v10;
  char &v11 = ofs.v11;
  int &v12 = ofs.v12;
  int &v13 = ofs.v13;
  int &v14 = ofs.v14;
  int &v15 = ofs.v15;

  gaia::MakeFullFilePath((int)(uintptr_t)(&v4), (int)(uintptr_t)(&unk_211A2C8));
  v3 = v4;
  sub_1900810(v9);
  v9[28] = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v9[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  v5 = (int (**)(int))(uintptr_t)(&off_20A9E6C);
  *(int *)((char *)&v5 + (uint32_t)*(&off_20A9E6C - 3)) = (int)(uintptr_t)(&off_20A9E80);
  sub_19119D0((char *)&v5 + (uint32_t)(uintptr_t)(*(v5 - 3)), 0);
  v5 = (int (**)(int))(uintptr_t)(&off_20A9EAC);
  v9[0] = (uint32_t)(uintptr_t)(&off_20A9EC0);
  sub_190A6D0(v6);
  sub_19119D0(v9, v6);
  if ( sub_190AE40((int)(uintptr_t)(v6), v3, 20) != 0 )
    sub_1911530((char *)&v5 + (uint32_t)(uintptr_t)(*(v5 - 3)), 0);
  else
    sub_1911530((char *)&v5 + (uint32_t)(uintptr_t)(*(v5 - 3)), *(int *)((char *)&v6[4] + (uint32_t)(uintptr_t)(*(v5 - 3))) | 4);
  g4_std::string::Destroy(&v4);
  sub_192C9E0(&v5, self, a2);
  if ( sub_190AC60(v6) == 0 )
    sub_1911530((char *)&v5 + (uint32_t)(uintptr_t)(*(v5 - 3)), *(int *)((char *)&v6[4] + (uint32_t)(uintptr_t)(*(v5 - 3))) | 4);
  v5 = (int (**)(int))(uintptr_t)(&off_20A9EAC);
  v9[0] = (uint32_t)(uintptr_t)(&off_20A9EC0);
  v6[0] = (int)(uintptr_t)(&off_20A9DA8);
  sub_190AC60(v6);
  sub_1908070(v8);
  v6[0] = (int)(uintptr_t)(&off_20AB2C8);
  sub_1902180(v7);
  v5 = (int (**)(int))(uintptr_t)(&off_20A9E6C);
  *(int *)((char *)&v5 + (uint32_t)*(&off_20A9E6C - 3)) = (int)(uintptr_t)(&off_20A9E80);
  v9[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  return sub_1900B90(v9);
}

// ----------------------------------------------------------------------------
// Function: gaia::DownloadApplistJson  (binary VA: 0x14de710)
// Original: gaia::DownloadApplistJson
// ----------------------------------------------------------------------------
int gaia::DownloadApplistJson()
{
  Json::Value::Self *v0;
  int v1;
  int Instance;
  union {
    alignas(16) uint8_t _g4_raw[20];
    struct { uint8_t _p[15]; uint8_t _m[5]; } _s0;
  } _g4_u0;
  uint8_t (&v4)[5] = _g4_u0._s0._m;
  gaia::Self *v5;
  alignas(8) char *v6;
  alignas(4) uint8_t v7[16];
  alignas(4) uint8_t v8[80];

  gaia::GaiaRequest::Construct((gaia::GaiaRequest::Self *)v8);
  Json::Value::Construct_ea11a1e10((int)(uintptr_t)(v7), &dword_211A2D0);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v4[1]), "asset_name", (int)(uintptr_t)(v4));
  v0 = (Json::Value::Self *)gaia::GaiaRequest::opIndex((int)(uintptr_t)(v8), (char **)&v4[1]);
  Json::Value::opAssign(v0, (const Json::Value::Self *)v7);
  g4_std::string::Destroy(&v4[1]);
  v1 = 0;
  Json::Value::Destroy((Json::Value::Self *)v7);
  Instance = gaia::Gaia::GetInstance();
  if ( gaia::Gaia_Iris::GetAsset(*(gaia::Gaia_Iris::Self **)(Instance + 584), (gaia::GaiaRequest::Self *)v8) == 0 )
  {
    v1 = 1;
    gaia::GaiaRequest::GetResponse((gaia::GaiaRequest::Self *)v8, (void **)&v5, (int *)&v6);
    gaia::SaveApplistJsonFile(v5, v6);
  }
  gaia::GaiaRequest::Destroy((gaia::GaiaRequest::Self *)v8);
  return v1;
}

// ----------------------------------------------------------------------------
// Function: gaia::GetApplist  (binary VA: 0x14de830)
// Original: gaia::GetApplist
// ----------------------------------------------------------------------------
gaia::Self * gaia::GetApplist(gaia::Self *self)
{
  if ( (uint8_t)gaia::ShouldRedownloadApplist() != 0 )
  {
    if ( (uint8_t)gaia::DownloadApplistJson() != 0 )
    {
      gaia::DownloadApplistEtag();
      gaia::ParseApplistJsonFile(self);
    }
    else
    {
      Json::Value::Construct((int)(uintptr_t)(self), nullptr);
    }
  }
  else
  {
    gaia::ParseApplistJsonFile(self);
  }
  return self;
}

// ----------------------------------------------------------------------------
// Function: gaia::SaveCurrentTimestamp  (binary VA: 0x14de8b0)
// Original: gaia::SaveCurrentTimestamp
// ----------------------------------------------------------------------------
int gaia::SaveCurrentTimestamp()
{
  int Instance;
  int result;
  char *v2;
  alignas(4) int v3;
  alignas(4) char *v4;
  struct alignas(4) StdOfStream {
    int (**v5)(int);
    int v6[7];
    uint8_t v7[8];
    uint8_t v8[68];
    uint32_t v9[5];
    char v10;
    uint8_t pad_129[91];
    int v11;
    char v12;
    char v13;
    uint8_t pad_226[2];
    int v14;
    int v15;
    int v16;
    int v17;
  };
  static_assert(sizeof(StdOfStream) == 244, "StdOfStream layout");
  alignas(8) StdOfStream ofs;
  int (**&v5)(int) = ofs.v5;
  int (&v6)[7] = ofs.v6;
  uint8_t (&v7)[8] = ofs.v7;
  uint8_t (&v8)[68] = ofs.v8;
  uint32_t (&v9)[5] = ofs.v9;
  char &v10 = ofs.v10;
  int &v11 = ofs.v11;
  char &v12 = ofs.v12;
  char &v13 = ofs.v13;
  int &v14 = ofs.v14;
  int &v15 = ofs.v15;
  int &v16 = ofs.v16;
  int &v17 = ofs.v17;

  v3 = 0;
  Instance = gaia::Gaia::GetInstance();
  result = gaia::Gaia::getServerTimeStamp(Instance, &v3, 0, 0, 0);
  if ( result == 0 )
  {
    gaia::MakeFullFilePath((int)(uintptr_t)(&v4), (int)(uintptr_t)(&unk_211A2C4));
    v2 = v4;
    sub_1900810(v9);
    v11 = 0;
    v12 = 0;
    v13 = 0;
    v14 = 0;
    v15 = 0;
    v16 = 0;
    v17 = 0;
    v9[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
    v5 = (int (**)(int))(uintptr_t)(&off_20A9E6C);
    *(int *)((char *)&v5 + (uint32_t)*(&off_20A9E6C - 3)) = (int)(uintptr_t)(&off_20A9E80);
    sub_19119D0((char *)&v5 + (uint32_t)(uintptr_t)(*(v5 - 3)), 0);
    v5 = (int (**)(int))(uintptr_t)(&off_20A9EAC);
    v9[0] = (uint32_t)(uintptr_t)(&off_20A9EC0);
    sub_190A6D0(v6);
    sub_19119D0(v9, v6);
    if ( sub_190AE40((int)(uintptr_t)(v6), v2, 48) != 0 )
      sub_1911530((char *)&v5 + (uint32_t)(uintptr_t)(*(v5 - 3)), 0);
    else
      sub_1911530((char *)&v5 + (uint32_t)(uintptr_t)(*(v5 - 3)), *(int *)((char *)&v6[4] + (uint32_t)(uintptr_t)(*(v5 - 3))) | 4);
    g4_std::string::Destroy(&v4);
    if ( (v10 & 5) == 0 )
    {
      sub_192D620(&v5, v3);
      if ( sub_190AC60(v6) == 0 )
        sub_1911530((char *)&v5 + (uint32_t)(uintptr_t)(*(v5 - 3)), *(int *)((char *)&v6[4] + (uint32_t)(uintptr_t)(*(v5 - 3))) | 4);
    }
    v5 = (int (**)(int))(uintptr_t)(&off_20A9EAC);
    v9[0] = (uint32_t)(uintptr_t)(&off_20A9EC0);
    v6[0] = (int)(uintptr_t)(&off_20A9DA8);
    sub_190AC60(v6);
    sub_1908070(v8);
    v6[0] = (int)(uintptr_t)(&off_20AB2C8);
    sub_1902180(v7);
    v5 = (int (**)(int))(uintptr_t)(&off_20A9E6C);
    *(int *)((char *)&v5 + (uint32_t)*(&off_20A9E6C - 3)) = (int)(uintptr_t)(&off_20A9E80);
    v9[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
    return sub_1900B90(v9);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gaia::GetLastCheckTimestamp  (binary VA: 0x14deb80)
// Original: gaia::GetLastCheckTimestamp
// ----------------------------------------------------------------------------
char * gaia::GetLastCheckTimestamp()
{
  char *v0;
  char *v2;
  char *v3;
  alignas(4) char *v4;
  alignas(4) char *v5;
  struct alignas(8) StdIfStream {
    int (**v6)(int);
    int v7;
    int v8[7];
    char v9[8];
    char v10[68];
    uint32_t v11[5];
    char v12;
    uint8_t pad_133[91];
    int v13;
    char v14;
    char v15;
    uint8_t pad_230[2];
    int v16;
    int v17;
    int v18;
    int v19;
  };
  static_assert(sizeof(StdIfStream) == 248, "StdIfStream layout");
  StdIfStream ifs;
  int (**&v6)(int) = ifs.v6;
  int &v7 = ifs.v7;
  int (&v8)[7] = ifs.v8;
  char (&v9)[8] = ifs.v9;
  char (&v10)[68] = ifs.v10;
  uint32_t (&v11)[5] = ifs.v11;
  char &v12 = ifs.v12;
  int &v13 = ifs.v13;
  char &v14 = ifs.v14;
  char &v15 = ifs.v15;
  int &v16 = ifs.v16;
  int &v17 = ifs.v17;
  int &v18 = ifs.v18;
  int &v19 = ifs.v19;

  gaia::MakeFullFilePath((int)(uintptr_t)(&v4), (int)(uintptr_t)(&unk_211A2C4));
  v2 = v4;
  sub_1900810(v11);
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v11[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  v6 = (int (**)(int))(uintptr_t)(&off_20A9DEC);
  *(int (***)(int))((char *)&v6 + (uint32_t)*(&off_20A9DEC - 3)) = (int (**)(int))(uintptr_t)(&off_20A9E00);
  v7 = 0;
  sub_19119D0((char *)&v6 + (uint32_t)(uintptr_t)(*(v6 - 3)), 0);
  v6 = (int (**)(int))(uintptr_t)(&off_20A9E2C);
  v11[0] = (uint32_t)(uintptr_t)(&off_20A9E40);
  sub_190A6D0(v8);
  sub_19119D0(v11, v8);
  if ( sub_190AE40((int)(uintptr_t)(v8), v2, 8) != 0 )
    sub_1911530((char *)&v6 + (uint32_t)(uintptr_t)(*(v6 - 3)), 0);
  else
    sub_1911530((char *)&v6 + (uint32_t)(uintptr_t)(*(v6 - 3)), *(int *)((char *)&v6 + (uint32_t)(uintptr_t)(*(v6 - 3)) + 20) | 4);
  g4_std::string::Destroy(&v4);
  v0 = nullptr;
  if ( (v12 & 5) == 0 )
  {
    sub_19153C0(&v6, &v5);
    if ( sub_190AC60(v8) == 0 )
      sub_1911530((char *)&v6 + (uint32_t)(uintptr_t)(*(v6 - 3)), *(int *)((char *)&v6 + (uint32_t)(uintptr_t)(*(v6 - 3)) + 20) | 4);
    v0 = v5;
  }
  v6 = (int (**)(int))(uintptr_t)(&off_20A9E2C);
  v11[0] = (uint32_t)(uintptr_t)(&off_20A9E40);
  v3 = v0;
  v8[0] = (int)(uintptr_t)(&off_20A9DA8);
  sub_190AC60(v8);
  sub_1908070(v10);
  v8[0] = (int)(uintptr_t)(&off_20AB2C8);
  sub_1902180(v9);
  v6 = (int (**)(int))(uintptr_t)(&off_20A9DEC);
  *(int (***)(int))((char *)&v6 + (uint32_t)*(&off_20A9DEC - 3)) = (int (**)(int))(uintptr_t)(&off_20A9E00);
  v7 = 0;
  v11[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  sub_1900B90(v11);
  return v3;
}

// ----------------------------------------------------------------------------
// Function: gaia::ShouldDetectInstalledApps  (binary VA: 0x14dee00)
// Original: gaia::ShouldDetectInstalledApps
// ----------------------------------------------------------------------------
int gaia::ShouldDetectInstalledApps(const char **self)
{
  char v1; // bp
  int v2;
  int Instance;
  char *v5;
  Json::Value::Self *v6;
  int v7;
  int v8;
  alignas(16) uint8_t v9[28];

  Json::Value::Construct((int)(uintptr_t)(v9), nullptr);
  v1 = Json::Value::opNe(self, (const Json::Value::Self *)v9);
  Json::Value::Destroy((Json::Value::Self *)v9);
  v2 = 0;
  if ( v1 != 0 )
  {
    v8 = 0;
    Instance = gaia::Gaia::GetInstance();
    if ( gaia::Gaia::getServerTimeStamp(Instance, &v8, 0, 0, 0) == 0 )
    {
      v5 = gaia::GetLastCheckTimestamp();
      v6 = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)self, "check_interval");
      v7 = 86400 * Json::Value::asInt(v6);
      LOBYTE(v7) = (int)(uintptr_t)(&v5[v7]) <= v8;
      return v7;
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: gaia::ReportInstalledApps  (binary VA: 0x14e1120)
// Original: gaia::ReportInstalledApps
// ----------------------------------------------------------------------------
int gaia::ReportInstalledApps(uint32_t **a1)
{
  char *v1;
  uint32_t *i;
  uint32_t *v3;
  uint32_t *v4;
  int v5;
  int *v6;
  glotv3::Event::Self *v7;
  uint32_t *v8;
  uint32_t *v9;
  int v10;
  uint32_t *v11;
  bool v12;
  uint32_t *v13;
  int v15;
  char *v16;
  uint8_t v17_alloc[2];
  alignas(4) uint8_t *v18;
  alignas(4) uint32_t *v19;
  alignas(4) int v20;
  alignas(4) int v21;
  alignas(4) int v22;
  alignas(4) int v23;
  alignas(4) int v24;
  alignas(4) int v25;
  alignas(4) int v26;
  struct alignas(4) SharedPtrMgrBuf {
    int v27;
    uint32_t *v28;
  };
  static_assert(sizeof(SharedPtrMgrBuf) == 8, "SharedPtrMgrBuf layout");
  SharedPtrMgrBuf sp_mgr;
  int &v27 = sp_mgr.v27;
  uint32_t *&v28 = sp_mgr.v28;
  struct alignas(4) SharedPtrEvBuf {
    glotv3::Event::Self *v29;
    uint32_t *v30;
  };
  static_assert(sizeof(SharedPtrEvBuf) == 8, "SharedPtrEvBuf layout");
  SharedPtrEvBuf sp_ev;
  glotv3::Event::Self *&v29 = sp_ev.v29;
  uint32_t *&v30 = sp_ev.v30;
  struct alignas(8) GlotEventValueBuf {
    void *v35[7];
    uint32_t *v36;
    int v37;
    int v38;
    int v39;
    int v40;
  };
  static_assert(sizeof(GlotEventValueBuf) == 48, "GlotEventValueBuf layout");
  GlotEventValueBuf ev_val;
  void *(&v35)[7] = ev_val.v35;
  uint32_t *&v36 = ev_val.v36;
  int &v37 = ev_val.v37;
  int &v38 = ev_val.v38;
  int &v39 = ev_val.v39;
  int &v40 = ev_val.v40;
  struct alignas(4) StdStringStream {
    int (**v41)(int);
    int v42;
    int (**v43)(int);
    uint32_t v44[3];
    uint8_t *v45;
    void *v46;
    int v47;
    int v48;
    char v49[4];
    int v50;
    uint32_t *v51;
    uint32_t v52[29];
    char v53;
    char v54;
    uint8_t pad_170[2];
    int v55;
    int v56;
    int v57;
    int v58;
  };
  static_assert(sizeof(StdStringStream) == 188, "StdStringStream layout");
  alignas(8) StdStringStream ss;
  int (**&v41)(int) = ss.v41;
  int &v42 = ss.v42;
  int (**&v43)(int) = ss.v43;
  uint32_t (&v44)[3] = ss.v44;
  uint8_t *&v45 = ss.v45;
  void *&v46 = ss.v46;
  int &v47 = ss.v47;
  int &v48 = ss.v48;
  char (&v49)[4] = ss.v49;
  int &v50 = ss.v50;
  uint32_t *&v51 = ss.v51;
  uint32_t (&v52)[29] = ss.v52;
  char &v53 = ss.v53;
  char &v54 = ss.v54;
  int &v55 = ss.v55;
  int &v56 = ss.v56;
  int &v57 = ss.v57;
  int &v58 = ss.v58;

  v1 = nullptr;
  for ( i = *a1; a1 != (uint32_t **)(uintptr_t)(i); ++v1 )
    i = (uint32_t *)*i;
  sub_1900810(v52);
  v52[28] = 0;
  v53 = 0;
  v54 = 0;
  v55 = 0;
  v56 = 0;
  v57 = 0;
  v52[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  v58 = 0;
  v41 = (int (**)(int))(uintptr_t)(&off_20AAF2C);
  *(int (***)(int))((char *)&v41 + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
  v42 = 0;
  sub_19119D0((char *)&v41 + (uint32_t)(uintptr_t)(*(v41 - 3)), 0);
  v43 = (int (**)(int))(uintptr_t)(&off_20AAEEC);
  *(uint32_t *)((char *)&v43 + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
  sub_19119D0((char *)&v43 + (uint32_t)(uintptr_t)(*(v43 - 3)), 0);
  v41 = (int (**)(int))(uintptr_t)(&off_20AAF6C);
  *(int (***)(int))((char *)&v41 + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
  v44[1] = 0;
  v44[2] = 0;
  v45 = nullptr;
  v46 = nullptr;
  v47 = 0;
  v48 = 0;
  v41 = (int (**)(int))(uintptr_t)(&off_20AAFEC);
  v52[0] = (uint32_t)(uintptr_t)(&off_20AB014);
  v43 = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
  v44[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1903A70(v49);
  v50 = 24;
  v44[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  v51 = &dword_213B814;
  sub_19119D0(v52, v44);
  v3 = *a1;
  if ( a1 != (uint32_t **)(uintptr_t)(v3) )
  {
    v16 = v1;
    v4 = v3;
    do
    {
      v5 = v4[2];
      g4_std_compat::ostream_write(&v43, ",", 1);
      g4_std::ostream::op_shl_int(&v43, v5);
      v4 = (uint32_t *)*v4;
    }
    while ( a1 != (uint32_t **)(uintptr_t)(v4) );
    v1 = v16;
  }
  v18 = (uint8_t *)(&dword_213B814);
  if ( v1 != nullptr )
  {
    v19 = &dword_213B814;
    if ( v47 != 0 )
    {
      if ( v47 <= (unsigned int)(uintptr_t)(v45) )
      {
        v6 = &v25;
        sub_11A9950(&v25, v46, v45);
      }
      else
      {
        v6 = &v26;
        sub_11A9950(&v26, v46, (uint8_t *)v47);
      }
      g4_std::string::assign_str(&v19, v6);
      g4_std::string::Destroy(v6);
    }
    else
    {
      g4_std::string::assign_str(&v19, &v51);
    }
    if ( *(v19 - 3) == 0 )
      sub_1900210("basic_string::substr");
    sub_193A6F0(&v20, &v19, 1, -1);
    v21 = (int)(uintptr_t)(&dword_213B814);
    sub_1939B80(&v21, *(uint32_t *)(v20 - 12) + 1);
    g4_std::string::append((int)(uintptr_t)(&v21), "[", 1u);
    g4_std::string::append_str(&v21, &v20);
    g4_std::string::construct_copy(&v22, &v21);
    g4_std::string::append((int)(uintptr_t)(&v22), "]", 1u);
    g4_std::string::assign_str(&v18, &v22);
    g4_std::string::Destroy(&v22);
    g4_std::string::Destroy(&v21);
    g4_std::string::Destroy(&v20);
    g4_std::string::Destroy(&v19);
  }
  v7 = (glotv3::Event::Self *)opNew(0xB4u);
  glotv3::Event::Construct(v7, false);
  *(uint32_t *)v7 = ((uint32_t)(uintptr_t)&off_2095FD8);
  glotv3::Event::setIsAutomatic(v7, true);
  glotv3::Event::setEventType(v7, &reinterpret_cast<G4Elf32Sym *>(stru_2DAC4)->st_other);
  v35[2] = &dword_0 + 2;
  v35[6] = nullptr;
  v36 = nullptr;
  v38 = 0;
  v39 = 0;
  v40 = 0;
  v37 = 2048;
  v39 = opNew(1u);
  v40 = v39;
  v15 = v37;
  v8 = (uint32_t *)(malloc(v37 + 12));
  v8[1] = 0;
  *v8 = v15;
  v8[2] = (uint32_t)(uintptr_t)(v36);
  v36 = v8;
  v35[0] = v1;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v24), "app_count", (int)(uintptr_t)(&v17_alloc[1]));
  glotv3::Event::addKeyPair((int)(uintptr_t)(v7), (uint8_t **)&v24, (glotv3::EventValue::Self *)v35);
  g4_std::string::Destroy(&v24);
  glotv3::EventValue::Destroy(v35);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v23), "app_list", (int)(uintptr_t)(&v17_alloc[0]));
  glotv3::Event::addKeyPair((int)(uintptr_t)(v7), (uint8_t **)&v23, &v18);
  g4_std::string::Destroy(&v23);
  v9 = (uint32_t *)opNew(0x10u);
  v9[1] = 1;
  v9[2] = 1;
  *v9 = ((uint32_t)(uintptr_t)&off_2095FE8);
  v9[3] = (uint32_t)(uintptr_t)(v7);
  v30 = v9;
  ++v9[1];
  v29 = v7;
  glotv3::TrackingManager::getInstance((glotv3::TrackingManager::Self *)&v27);
  v10 = v27;
  if ( v27 == 0 )
  {
    __assert2(
      "../../../../../lib/glitch/include/boost/smart_ptr/shared_ptr.hpp",
      653,
      "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = glotv3::Track"
      "ingManager, typename boost::detail::sp_member_access<T>::type = glotv3::TrackingManager::Self*]",
      "px != 0");
    v10 = v27;
  }
  glotv3::TrackingManager::AddEvent(v10, &v29, 0);
  v11 = v28;
  if ( v28 != nullptr )
  {
    v12 = v28[1]-- == 1;
    if ( v12 )
    {
      G4_VCALL<void>(v11, 8);
      v12 = v11[2]-- == 1;
      if ( v12 )
        G4_VCALL<void>(v11, 12);
    }
  }
  v13 = v30;
  if ( v30 != nullptr )
  {
    v12 = v30[1]-- == 1;
    if ( v12 )
    {
      G4_VCALL<void>(v13, 8);
      v12 = v13[2]-- == 1;
      if ( v12 )
        G4_VCALL<void>(v13, 12);
    }
  }
  v12 = v9[1]-- == 1;
  if ( v12 )
  {
    G4_VCALL<void>(v9, 8);
    v12 = v9[2]-- == 1;
    if ( v12 )
      G4_VCALL<void>(v9, 12);
  }
  g4_std::string::Destroy(&v18);
  v41 = (int (**)(int))(uintptr_t)(&off_20AAFEC);
  v52[0] = (uint32_t)(uintptr_t)(&off_20AB014);
  v43 = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
  v44[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  g4_std::string::Destroy(&v51);
  v44[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1902180(v49);
  v41 = (int (**)(int))(uintptr_t)(&off_20AAF6C);
  *(int (***)(int))((char *)&v41 + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
  v43 = (int (**)(int))(uintptr_t)(&off_20AAEEC);
  *(uint32_t *)((char *)&v43 + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
  v41 = (int (**)(int))(uintptr_t)(&off_20AAF2C);
  *(int (***)(int))((char *)&v41 + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
  v42 = 0;
  v52[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  return sub_1900B90(v52);
}

// ----------------------------------------------------------------------------
// Function: gaia::JsonToBundleMap  (binary VA: 0x14e6ce0)
// Original: gaia::JsonToBundleMap
// ----------------------------------------------------------------------------
gaia::Self * gaia::JsonToBundleMap(gaia::Self *self, const Json::Value::Self *a2)
{
  return (gaia::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_14e6ce0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::GetAppsToCheckFor  (binary VA: 0x14e6ed0)
// Original: gaia::GetAppsToCheckFor
// ----------------------------------------------------------------------------
gaia::Self * gaia::GetAppsToCheckFor(gaia::Self *self, const Json::Value::Self *a2)
{
  gaia::JsonToBundleMap(self, a2);
  return self;
}

// ----------------------------------------------------------------------------
// Function: gaia::CrmActionPointerCompare  (binary VA: 0x14eaf30)
// Original: gaia::CrmActionPointerCompare
// ----------------------------------------------------------------------------
bool gaia::CrmActionPointerCompare(gaia::CrmAction::Self **a1, gaia::CrmAction::Self **a2)
{
  gaia::CrmAction::Self *v2;
  gaia::CrmAction::Self *v3;
  int Priority;

  v2 = *a2;
  if ( *a2 == nullptr )
  {
    __assert2(
      "../../../../../lib/glitch/include/boost/smart_ptr/shared_ptr.hpp",
      646,
      "typename boost::detail::sp_dereference<T>::type boost::shared_ptr<T>::operator*() const [with T = const gaia::CrmA"
      "ction, typename boost::detail::sp_dereference<T>::type = const gaia::CrmAction&]",
      "px != 0");
    v2 = *a2;
  }
  v3 = *a1;
  if ( *a1 == nullptr )
  {
    __assert2(
      "../../../../../lib/glitch/include/boost/smart_ptr/shared_ptr.hpp",
      646,
      "typename boost::detail::sp_dereference<T>::type boost::shared_ptr<T>::operator*() const [with T = const gaia::CrmA"
      "ction, typename boost::detail::sp_dereference<T>::type = const gaia::CrmAction&]",
      "px != 0");
    v3 = *a1;
  }
  Priority = gaia::CrmAction::GetPriority(v3);
  return Priority < gaia::CrmAction::GetPriority(v2);
}


