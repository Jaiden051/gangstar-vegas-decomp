#include "Core/Utils/DecompTypes.h"
#include "gaia/GaiaLegacyDecls.h"
#include "gaia_UserProfile.h"
extern "C" void g4r_14d5410(void);
extern "C" void g4r_14d55b0(void);
extern "C" void g4r_14d58a0(void);
extern "C" void g4r_14e5090(void);
extern "C" void g4r_14e5430(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_14e4a10(void);
extern "C" void g4r_14e4cb0(void);

// ----------------------------------------------------------------------------
// Function: gaia::UserProfile::GetStandardProfileString  (binary VA: 0x14d4a00)
// Original: gaia::UserProfile::GetStandardProfileString
// ----------------------------------------------------------------------------
gaia::UserProfile::Self * gaia::UserProfile::GetStandardProfileString(gaia::UserProfile::Self *self, int a2)
{
  glwebtools::Mutex::Lock((glwebtools::Mutex::Self *)&gaia::UserProfile::s_mutexProfileString);
  g4_std::string::construct_copy(self, a2 + 40);
  glwebtools::Mutex::Unlock((glwebtools::Mutex::Self *)&gaia::UserProfile::s_mutexProfileString);
  return self;
}

// ----------------------------------------------------------------------------
// Function: gaia::UserProfile::SetStandardProfileString  (binary VA: 0x14d4a60)
// Original: gaia::UserProfile::SetStandardProfileString
// ----------------------------------------------------------------------------
int gaia::UserProfile::SetStandardProfileString(int a1, int a2)
{
  glwebtools::Mutex::Lock((glwebtools::Mutex::Self *)&gaia::UserProfile::s_mutexProfileString);
  g4_std::string::assign_str(a1 + 40, a2);
  return glwebtools::Mutex::Unlock((glwebtools::Mutex::Self *)&gaia::UserProfile::s_mutexProfileString);
}

// ----------------------------------------------------------------------------
// Function: gaia::UserProfile::GetStandardProfileStringTemplate  (binary VA: 0x14d4ac0)
// Original: gaia::UserProfile::GetStandardProfileStringTemplate
// ----------------------------------------------------------------------------
gaia::UserProfile::Self * gaia::UserProfile::GetStandardProfileStringTemplate(gaia::UserProfile::Self *self, int a2)
{
  glwebtools::Mutex::Lock((glwebtools::Mutex::Self *)&gaia::UserProfile::s_mutexProfileString);
  g4_std::string::construct_copy(self, a2 + 44);
  glwebtools::Mutex::Unlock((glwebtools::Mutex::Self *)&gaia::UserProfile::s_mutexProfileString);
  return self;
}

// ----------------------------------------------------------------------------
// Function: gaia::UserProfile::SetStandardProfileStringTemplate  (binary VA: 0x14d4b20)
// Original: gaia::UserProfile::SetStandardProfileStringTemplate
// ----------------------------------------------------------------------------
int gaia::UserProfile::SetStandardProfileStringTemplate(int a1, int a2)
{
  glwebtools::Mutex::Lock((glwebtools::Mutex::Self *)&gaia::UserProfile::s_mutexProfileString);
  g4_std::string::assign_str(a1 + 44, a2);
  return glwebtools::Mutex::Unlock((glwebtools::Mutex::Self *)&gaia::UserProfile::s_mutexProfileString);
}

// ----------------------------------------------------------------------------
// Function: gaia::UserProfile::IsInstance  (binary VA: 0x14d4b80)
// Original: gaia::UserProfile::IsInstance
// ----------------------------------------------------------------------------
void * gaia::UserProfile::IsInstance()
{
  uint32_t *v0;
  void *v1;

  glwebtools::Mutex::Lock((glwebtools::Mutex::Self *)&gaia::UserProfile::s_mutexProfile);
  v0 = (uint32_t *)(&gaia::UserProfile::s_instance);
  LOBYTE(v0) = gaia::UserProfile::s_instance != 0;
  v1 = v0;
  glwebtools::Mutex::Unlock((glwebtools::Mutex::Self *)&gaia::UserProfile::s_mutexProfile);
  return v1;
}

// ----------------------------------------------------------------------------
// Function: gaia::UserProfile::Construct  (binary VA: 0x14d4be0)
// Original: gaia::UserProfile::UserProfile
// ----------------------------------------------------------------------------
gaia::UserProfile::Self * gaia::UserProfile::Construct(gaia::UserProfile::Self *self)
{
  *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)((char *)self + 8);
  *((uint32_t *)self + 5) = (uint32_t)(uintptr_t)((char *)self + 8);
  *((uint32_t *)self + 2) = 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2095E90);
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 6) = 0;
  *((uint8_t *)self + 36) = 0;
  *((uint32_t *)self + 10) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 11) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint8_t *)self + 28) = 0;
  return self;
}

// ----------------------------------------------------------------------------
// Function: gaia::UserProfile::GetInstance  (binary VA: 0x14d4c30)
// Original: gaia::UserProfile::GetInstance
// ----------------------------------------------------------------------------
gaia::UserProfile::Self * gaia::UserProfile::GetInstance()
{
  gaia::UserProfile::Self *v0;

  glwebtools::Mutex::Lock((glwebtools::Mutex::Self *)&gaia::UserProfile::s_mutexProfile);
  v0 = (gaia::UserProfile::Self *)gaia::UserProfile::s_instance;
  if ( gaia::UserProfile::s_instance == 0 )
  {
    v0 = (gaia::UserProfile::Self *)opNew(0x30u);
    gaia::UserProfile::Construct(v0);
    gaia::UserProfile::s_instance = (uintptr_t)(uintptr_t)(v0);
  }
  glwebtools::Mutex::Unlock((glwebtools::Mutex::Self *)&gaia::UserProfile::s_mutexProfile);
  return v0;
}

// ----------------------------------------------------------------------------
// Function: gaia::UserProfile::isDeleteInProgress  (binary VA: 0x14d4cb0)
// Original: gaia::UserProfile::isDeleteInProgress
// ----------------------------------------------------------------------------
int gaia::UserProfile::isDeleteInProgress(gaia::UserProfile::Self *self)
{
  return *((uint8_t *)self + 28);
}

// ----------------------------------------------------------------------------
// Function: gaia::UserProfile::IsConflictedAccount  (binary VA: 0x14d4cc0)
// Original: gaia::UserProfile::IsConflictedAccount
// ----------------------------------------------------------------------------
int gaia::UserProfile::IsConflictedAccount(gaia::UserProfile::Self *self)
{
  int v1;

  glwebtools::Mutex::Lock((glwebtools::Mutex::Self *)&gaia::UserProfile::s_mutexConflictedAccount);
  v1 = *((uint8_t *)self + 37);
  glwebtools::Mutex::Unlock((glwebtools::Mutex::Self *)&gaia::UserProfile::s_mutexConflictedAccount);
  return v1;
}

// ----------------------------------------------------------------------------
// Function: gaia::UserProfile::SetAccountConflicting  (binary VA: 0x14d4d10)
// Original: gaia::UserProfile::SetAccountConflicting
// ----------------------------------------------------------------------------
int gaia::UserProfile::SetAccountConflicting(gaia::UserProfile::Self *self, bool a2)
{
  glwebtools::Mutex::Lock((glwebtools::Mutex::Self *)&gaia::UserProfile::s_mutexConflictedAccount);
  *((uint8_t *)self + 37) = a2;
  return glwebtools::Mutex::Unlock((glwebtools::Mutex::Self *)&gaia::UserProfile::s_mutexConflictedAccount);
}

// ----------------------------------------------------------------------------
// Function: gaia::UserProfile::EncodeData  (binary VA: 0x14d4d60)
// Original: gaia::UserProfile::EncodeData
// ----------------------------------------------------------------------------
unsigned int gaia::UserProfile::EncodeData(long double a1, int a2, Json::Value::Self *a3, uint32_t *a4)
{
  glwebtools::Codec::Self *n;
  void *v5;
  char v6; // si
  char *v7;
  char *v8;
  struct alignas(4) JsonStyledWriterBuf {
    unsigned int v14;
    void *v15;
    char *v16;
    uint32_t pad_12;
    char v17[4];
    char v18[44];
  };
  static_assert(sizeof(JsonStyledWriterBuf) == 64, "JsonStyledWriterBuf layout");
  size_t size;
  alignas(4) unsigned int v11;
  uint8_t v12_alloc;
  alignas(4) uint32_t v12_str;
  alignas(4) glwebtools::Codec::Self *v13;
  JsonStyledWriterBuf sw;
  unsigned int &v14 = sw.v14;
  void *&v15 = sw.v15;
  char *&v16 = sw.v16;
  char (&v17)[4] = sw.v17;
  char (&v18)[44] = sw.v18;

  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v12_str), (char *)&unk_1B15112, (int)(uintptr_t)(&v12_alloc));
  g4_std::string::assign_str(a4, &v12_str);
  g4_std::string::Destroy(&v12_str);
  Json::StyledWriter::Construct((Json::StyledWriter::Self *)&v14);
  Json::StyledWriter::write((Json::StyledWriter::Self *)&v13, (const Json::Value::Self *)&v14, a3);
  n = glwebtools::Codec::GetEncryptedXXTEADataSize(*((glwebtools::Codec::Self **)v13 - 3));
  v5 = malloc((size_t)n);
  memset(v5, 0, (size_t)n);
  if ( (uint8_t)glwebtools::Codec::EncryptXXTEA(
                          v13,
                          *((uint32_t *)v13 - 3),
                          (glwebtools::Codec::Self *)v5,
                          n,
                          (unsigned int)(uintptr_t)(&unk_20C68BC)) != 0 )
  {
    v6 = glwebtools::Codec::EncodeBase64_ea13d5520((int)(uintptr_t)(v5), (unsigned int)(uintptr_t)(n), a4, 0);
    free(v5);
    v11 = v6 == 0 ? 0xFFFFFFF5 : 0;
  }
  else
  {
    free(v5);
    v11 = 0xFFFFFFF8;
  }
  g4_std::string::Destroy(&v13);
  v14 = (unsigned int)((uint32_t)(uintptr_t)&off_2091B90);
  g4_std::string::Destroy(v18);
  g4_std::string::Destroy(v17);
  v7 = v16;
  v8 = (char *)v15;
  if ( v16 != v15 )
  {
    do
    {
      size = (size_t)v8;
      v8 += 4;
      g4_std::string::Destroy(size);
    }
    while ( v7 != v8 );
    v8 = (char *)v15;
  }
  if ( v8 != nullptr )
    opDelete(v8);
  Json::Writer::Destroy((Json::Writer::Self *)&v14);
  return v11;
}

// ----------------------------------------------------------------------------
// Function: gaia::UserProfile::DecodeData  (binary VA: 0x14d4f00)
// Original: gaia::UserProfile::DecodeData
// ----------------------------------------------------------------------------
unsigned int gaia::UserProfile::DecodeData(int a1, int *a2, Json::Value::Self *a3)
{
  void *size;
  uint8_t *v4;
  void *v5;
  char v6; // si
  void *v7;
  void *v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  void *v16;
  void **v17;
  unsigned int v18;
  void *v19;
  void *v20;
  void **v21;
  unsigned int v22;
  void *v23;
  int v25;
  int v26;
  char v27;
  uint32_t *v28;
  unsigned int v29;
  unsigned int v30;
  unsigned int v31;
  int v32;
  int v33;
  int v34;
  int v35;
  alignas(16) uint8_t v36[16];
  union {
    alignas(16) uint8_t _g4_raw[112];
    void *_m0[5];
    struct { uint8_t _p[20]; unsigned int _m; } _s1;
    struct { uint8_t _p[36]; int _m; } _s2;
    struct { uint8_t _p[40]; void *_m; } _s3;
    struct { uint8_t _p[48]; int _m; } _s4;
    struct { uint8_t _p[56]; int _m; } _s5;
    struct { uint8_t _p[60]; unsigned int _m; } _s6;
    struct { uint8_t _p[64]; int _m; } _s7;
    struct { uint8_t _p[68]; int _m; } _s8;
    struct { uint8_t _p[76]; unsigned int _m; } _s9;
    struct { uint8_t _p[80]; int _m; } _s10;
    struct { uint8_t _p[104]; int _m; } _s11;
  } _g4_u0;
  void *(&v37)[5] = _g4_u0._m0;
  unsigned int &v38 = _g4_u0._s1._m;
  int &v39 = _g4_u0._s2._m;
  void *&v40 = _g4_u0._s3._m;
  int &v41 = _g4_u0._s4._m;
  int &v42 = _g4_u0._s5._m;
  unsigned int &v43 = _g4_u0._s6._m;
  int &v44 = _g4_u0._s7._m;
  int &v45 = _g4_u0._s8._m;
  unsigned int &v46 = _g4_u0._s9._m;
  int &v47 = _g4_u0._s10._m;
  int &v48 = _g4_u0._s11._m;

  size = (void *)glwebtools::Codec::GetDecodedBase64DataSize(a2, 0);
  v4 = (uint8_t *)(malloc((size_t)size));
  memset(v4, 0, (size_t)size);
  glwebtools::Codec::DecodeBase64((glwebtools::Codec::Self **)a2, v4, 0);
  v5 = malloc((size_t)size);
  memset(v5, 0, (size_t)size);
  v27 = glwebtools::Codec::DecryptXXTEA(
          (glwebtools::Codec::Self *)v4,
          (size_t)size,
          (glwebtools::Codec::Self *)v5,
          size,
          (unsigned int)(uintptr_t)(&unk_20C68BC));
  free(v4);
  if ( v27 != 0 )
  {
    Json::Value::Construct((int)(uintptr_t)(v36), nullptr);
    Json::Reader::Construct((Json::Reader::Self *)v37);
    v6 = Json::Reader::parse((Json::Reader::Self *)v37, (const char *)v5, (const char *)size + (uint32_t)(uintptr_t)(v5), a3, true);
    free(v5);
    v30 = v6 == 0 ? 0xFFFFFFE8 : 0;
    v7 = (void *)(v48 - 12);
    if ( (uint32_t *)(v48 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v48 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v7);
    }
    v8 = (void *)(v47 - 12);
    if ( (uint32_t *)(v47 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v47 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v8);
    }
    v34 = v45;
    v32 = v44;
    v33 = v41;
    v29 = v46;
    v31 = v43;
    v35 = v42;
    v28 = (uint32_t *)(v43 + 4);
    if ( v46 > v43 + 4 )
    {
      do
      {
        v9 = 0;
        v10 = *v28 + 12;
        do
        {
          v11 = *(uint32_t *)(v10 + v9);
          if ( (uint32_t *)(v11 - 12) != dword_213B808
            && __sync_fetch_and_add((volatile int32_t *)(v11 - 4), 0xFFFFFFFF) <= 0 )
          {
            g4_std::string::Rep::M_destroy((void *)(v11 - 12));
          }
          v9 += 20;
        }
        while ( v9 != 500 );
        ++v28;
      }
      while ( v29 > (unsigned int)(uintptr_t)(v28) );
    }
    if ( v29 == v31 )
    {
      if ( v32 != v33 )
      {
        v25 = v33;
        do
        {
          v26 = v25 + 12;
          v25 += 20;
          g4_std::string::Destroy(v26);
        }
        while ( v32 != v25 );
      }
    }
    else
    {
      if ( v33 != v35 )
      {
        v12 = v33;
        do
        {
          v13 = v12 + 12;
          v12 += 20;
          g4_std::string::Destroy(v13);
        }
        while ( v35 != v12 );
      }
      if ( v32 != v34 )
      {
        v14 = v34;
        do
        {
          v15 = v14 + 12;
          v14 += 20;
          g4_std::string::Destroy(v15);
        }
        while ( v32 != v14 );
      }
    }
    v16 = v40;
    if ( v40 != nullptr )
    {
      v17 = (void **)v43;
      v18 = v46 + 4;
      if ( v46 + 4 > v43 )
      {
        do
        {
          v19 = *v17++;
          opDelete(v19);
        }
        while ( v18 > (unsigned int)(uintptr_t)(v17) );
        v16 = v40;
      }
      opDelete(v16);
    }
    v20 = v37[0];
    if ( v37[0] != nullptr )
    {
      v21 = (void **)v38;
      v22 = v39 + 4;
      if ( v39 + 4 > v38 )
      {
        do
        {
          v23 = *v21++;
          opDelete(v23);
        }
        while ( v22 > (unsigned int)(uintptr_t)(v21) );
        v20 = v37[0];
      }
      opDelete(v20);
    }
    Json::Value::Destroy((Json::Value::Self *)v36);
  }
  else
  {
    free(v5);
    return -6;
  }
  return v30;
}

// ----------------------------------------------------------------------------
// Function: gaia::UserProfile::GetProfileField  (binary VA: 0x14d5280)
// Original: gaia::UserProfile::GetProfileField
// ----------------------------------------------------------------------------
unsigned int gaia::UserProfile::GetProfileField(int a1, char **a2, Json::Value::Self *a3)
{
  unsigned int v3;
  const Json::Value::Self *v5;
  int v6;
  alignas(16) uint8_t v7[28];

  v3 = 0xFFFFFFE4;
  if ( *(uint8_t *)(a1 + 36) != 0 )
  {
    Json::Value::Construct((int)(uintptr_t)(v7), nullptr);
    gaia::UserProfile::GetStandardProfileString((gaia::UserProfile::Self *)&v6, a1);
    v3 = gaia::UserProfile::DecodeData(a1, &v6, (Json::Value::Self *)v7);
    if ( v3 == 0 )
    {
      if ( Json::Value::isMember((const Json::Value::Self *)v7, (const char **)a2) )
      {
        v5 = (const Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)v7, (char **)a2);
        Json::Value::opAssign(a3, v5);
      }
      else
      {
        v3 = 0xFFFFFFE5;
      }
    }
    g4_std::string::Destroy(&v6);
    Json::Value::Destroy((Json::Value::Self *)v7);
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: gaia::UserProfile::GetProfile  (binary VA: 0x14d5370)
// Original: gaia::UserProfile::GetProfile
// ----------------------------------------------------------------------------
int gaia::UserProfile::GetProfile(gaia::UserProfile::Self *self, Json::Value::Self *a2)
{
  int v2;
  union { unsigned int v4; int v5; };
  int v6[4];

  glwebtools::Mutex::Lock((glwebtools::Mutex::Self *)&gaia::UserProfile::s_mutexProfile);
  v2 = -28;
  if ( *((uint8_t *)self + 36) != 0 )
  {
    gaia::UserProfile::GetStandardProfileString((gaia::UserProfile::Self *)v6, (int)(uintptr_t)(self));
    v4 = gaia::UserProfile::DecodeData((int)(uintptr_t)(self), v6, a2);
    g4_std::string::Destroy(v6);
    v2 = v4;
  }
  v5 = v2;
  glwebtools::Mutex::Unlock((glwebtools::Mutex::Self *)&gaia::UserProfile::s_mutexProfile);
  return v5;
}

// ----------------------------------------------------------------------------
// Function: gaia::UserProfile::RemoveCustomFields  (binary VA: 0x14d5410)
// Original: gaia::UserProfile::RemoveCustomFields
// ----------------------------------------------------------------------------
gaia::UserProfile::Self * gaia::UserProfile::RemoveCustomFields(gaia::UserProfile::Self *self, int a2)
{
  return (gaia::UserProfile::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_14d5410)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::UserProfile::AddNewProfile  (binary VA: 0x14d55b0)
// Original: gaia::UserProfile::AddNewProfile
// ----------------------------------------------------------------------------
unsigned int gaia::UserProfile::AddNewProfile(int a1, Json::Value::Self *a2, char **a3)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_14d55b0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: gaia::UserProfile::ValidateProfile  (binary VA: 0x14d58a0)
// Original: gaia::UserProfile::ValidateProfile
// ----------------------------------------------------------------------------
unsigned int gaia::UserProfile::ValidateProfile(gaia::UserProfile::Self *self, Json::Value::Self *a2)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_14d58a0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::UserProfile::Destroy  (binary VA: 0x14e1be0)
// Original: gaia::UserProfile::~UserProfile
// ----------------------------------------------------------------------------
void gaia::UserProfile::Destroy(gaia::UserProfile::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2095E90);
  g4_std::string::Destroy((char *)self + 44);
  g4_std::string::Destroy((char *)self + 40);
  gaia::GaiaSimpleEventDispatcher_Json_Value_886827::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: gaia::UserProfile::Destroy_ea14e1c40  (binary VA: 0x14e1c40)
// Original: gaia::UserProfile::~UserProfile
// ----------------------------------------------------------------------------
void gaia::UserProfile::Destroy_ea14e1c40(gaia::UserProfile::Self *self)
{
  gaia::UserProfile::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: gaia::UserProfile::RefreshProfile  (binary VA: 0x14e3da0)
// Original: gaia::UserProfile::RefreshProfile
// ----------------------------------------------------------------------------
unsigned int gaia::UserProfile::RefreshProfile(long double a1, gaia::UserProfile::Self *a2, char a3, int a4, int a5)
{
  int v5;
  int v6;
  unsigned int Profile;
  gaia::BaseJSONServiceResponse::Self *v8;
  gaia::BaseJSONServiceResponse::Self *v9;
  uint32_t *v11;
  gaia::ThreadManager::Self *Instance;
  Json::Value::Self *v13;
  int v14;
  int v15;
  int v16;
  gaia::BaseJSONServiceResponse::Self *JSONMessage;
  gaia::BaseJSONServiceResponse::Self *v18;
  Json::Value::Self *v19;
  int v20;
  uint32_t *v21;
  bool v22;
  uint32_t *v23;
  uint32_t *v24;
  Json::Value::Self *v25;
  Json::Value::Self *v26;
  int v27;
  const char **v28;
  struct alignas(4) SharedPtrMgrBuf {
    int px;
    uint32_t *pn;
  };
  struct alignas(4) SharedPtrEvBuf {
    glotv3::Event::Self *px;
    uint32_t *pn;
  };
  struct alignas(4) StdVectorBuf {
    gaia::BaseJSONServiceResponse::Self *v58;
    gaia::BaseJSONServiceResponse::Self *v59;
    int v60;
  };
  struct alignas(4) JsonFastWriterBuf {
    void (**v61)(Json::FastWriter::Self *);
    char v62[8];
  };
  static_assert(sizeof(SharedPtrMgrBuf) == 8, "SharedPtrMgrBuf layout");
  static_assert(sizeof(SharedPtrEvBuf) == 8, "SharedPtrEvBuf layout");
  static_assert(sizeof(StdVectorBuf) == 12, "StdVectorBuf layout");
  static_assert(sizeof(JsonFastWriterBuf) == 12, "JsonFastWriterBuf layout");
  gaia::BaseJSONServiceResponse::Self *v29;
  int v30;
  uint32_t *v31;
  uint32_t *v32;
  uint32_t *v33;
  char v34;
  char *v35;
  uint8_t v36_alloc[2];
  uint8_t v37_alloc[4];
  uint8_t v38_alloc[4];
  alignas(4) uint32_t v38_str;
  alignas(4) int v39;
  alignas(4) int v40;
  alignas(4) int v41;
  alignas(4) int v42;
  alignas(4) int v43;
  alignas(4) int v44;
  alignas(4) int v45;
  alignas(4) int v46;
  alignas(4) int v47;
  alignas(4) uint32_t *v48;
  alignas(4) char v49[4];
  alignas(4) char v50[4];
  alignas(4) int v51;
  SharedPtrMgrBuf sp_mgr;
  SharedPtrEvBuf sp_ev1;
  SharedPtrEvBuf sp_ev2;
  StdVectorBuf vec;
  JsonFastWriterBuf fw;
  int &v52 = sp_mgr.px;
  uint32_t *&v53 = sp_mgr.pn;
  glotv3::Event::Self *&v54 = sp_ev1.px;
  uint32_t *&v55 = sp_ev1.pn;
  glotv3::Event::Self *&v56 = sp_ev2.px;
  uint32_t *&v57 = sp_ev2.pn;
  gaia::BaseJSONServiceResponse::Self *&v58 = vec.v58;
  gaia::BaseJSONServiceResponse::Self *&v59 = vec.v59;
  int &v60 = vec.v60;
  void (**&v61)(Json::FastWriter::Self *) = fw.v61;
  char (&v62)[8] = fw.v62;
  alignas(8) uint8_t v63[16];
  alignas(8) uint8_t v64[16];
  alignas(8) uint8_t v65[16];
  alignas(8) uint8_t v66[16];
  alignas(8) uint8_t v67[44];

  v58 = nullptr;
  v59 = nullptr;
  v60 = 0;
  if ( a3 != 0 )
  {
    v11 = (uint32_t *)opNew(0x44u);
    *v11 = a5;
    v11[1] = a4;
    v11[2] = 1026;
    Json::Value::Construct((int)(uintptr_t)(v11 + 3), nullptr);
    v11[7] = 0;
    v11[8] = 0;
    Json::Value::Construct((int)(uintptr_t)(v11 + 9), nullptr);
    v11[13] = 0;
    v11[14] = 0;
    v11[15] = 0;
    v11[16] = 0;
    Instance = gaia::ThreadManager::GetInstance();
    Profile = gaia::ThreadManager::pushTask((int)(uintptr_t)(Instance), (int)(uintptr_t)(v11));
    goto LABEL_4;
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v40), (char *)&unk_1B15112, (int)(uintptr_t)(&v37_alloc[0]));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v39), (char *)&unk_1B15112, (int)(uintptr_t)(&v36_alloc[1]));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v38_str), "me", (int)(uintptr_t)(&v36_alloc[0]));
  v5 = *((uint32_t *)a2 + 8);
  v6 = gaia::Gaia::GetInstance();
  Profile = gaia::Gaia_Seshat::GetProfile(
              *(gaia::Gaia::Self **)(v6 + 568),
              v5,
              (int)(uintptr_t)(&v58),
              &v38_str,
              &v39,
              &v40,
              0,
              0,
              0);
  g4_std::string::Destroy(&v38_str);
  g4_std::string::Destroy(&v39);
  g4_std::string::Destroy(&v40);
  if ( Profile != 0 )
  {
    if ( Profile != 404 )
      goto LABEL_4;
    Json::Value::Construct((int)(uintptr_t)(v67), nullptr);
    Json::Value::Construct((Json::Value::Self *)v63, 0);
    v13 = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)v67, (char *)("total_playtime"));
    Json::Value::opAssign(v13, (const Json::Value::Self *)v63);
    Json::Value::Destroy((Json::Value::Self *)v63);
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v43), (char *)&unk_1B15112, (int)(uintptr_t)(&v37_alloc[3]));
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v42), (char *)&unk_1B15112, (int)(uintptr_t)(&v37_alloc[2]));
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v41), "me", (int)(uintptr_t)(&v37_alloc[1]));
    v14 = *((uint32_t *)a2 + 8);
    v15 = gaia::Gaia::GetInstance();
    Profile = gaia::Gaia_Seshat::SetProfile(
                a1,
                *(gaia::Gaia::Self **)(v15 + 568),
                v14,
                (Json::Value::Self *)v67,
                4,
                &v41,
                &v42,
                &v43,
                0,
                0,
                0);
    g4_std::string::Destroy(&v41);
    g4_std::string::Destroy(&v42);
    g4_std::string::Destroy(&v43);
    if ( Profile != 0 )
      goto LABEL_29;
    Json::Value::clear((Json::Value::Self *)v67);
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v46), (char *)&unk_1B15112, (int)(uintptr_t)(&v38_alloc[2]));
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v45), (char *)&unk_1B15112, (int)(uintptr_t)(&v38_alloc[1]));
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v44), "me", (int)(uintptr_t)(&v38_alloc[0]));
    v35 = *((char **)a2 + 8);
    v16 = gaia::Gaia::GetInstance();
    v30 = gaia::Gaia_Seshat::GetProfile(*(gaia::Gaia::Self **)(v16 + 568), (int)(uintptr_t)(v35), (int)(uintptr_t)(&v58), &v44, &v45, &v46, 0, 0, 0);
    g4_std::string::Destroy(&v44);
    g4_std::string::Destroy(&v45);
    g4_std::string::Destroy(&v46);
    Profile = v30;
    if ( v30 != 0 )
    {
LABEL_29:
      Json::Value::Destroy((Json::Value::Self *)v67);
      goto LABEL_4;
    }
    Json::Value::Destroy((Json::Value::Self *)v67);
  }
  Json::Value::Construct((int)(uintptr_t)(v64), nullptr);
  if ( -858993459 * ((((char *)v59 - (char *)v58)) >> 2) != 0 )
  {
    JSONMessage = gaia::BaseJSONServiceResponse::GetJSONMessage(v58);
    Json::Value::Construct((Json::Value::Self *)v65, (const Json::Value::Self *)JSONMessage);
    if ( Json::Value::isMember((Json::Value::Self *)v65, "_account_conflicted") )
    {
      v25 = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)v65, (char *)("_account_conflicted"));
      if ( Json::Value::type(v25) == 5 )
      {
        Json::Value::Construct((Json::Value::Self *)v66, true);
        v28 = (const char **)Json::Value::opIndex((Json::Value::Self *)v65, (char *)("_account_conflicted"));
        v34 = Json::Value::opEq(v28, (const Json::Value::Self *)v66);
        Json::Value::Destroy((Json::Value::Self *)v66);
        if ( v34 != 0 )
          gaia::UserProfile::SetAccountConflicting(a2, true);
      }
      v26 = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)v65, (char *)("_account_conflicted"));
      if ( Json::Value::type(v26) == 4 )
      {
        v27 = (int)(uintptr_t)(Json::Value::opIndex((Json::Value::Self *)v65, (char *)("_account_conflicted")));
        Json::Value::asString((Json::Value::Self *)&v47, v27);
        if ( g4_std::string::compare((int)(uintptr_t)(&v47), "true") == 0 )
          gaia::UserProfile::SetAccountConflicting(a2, true);
        g4_std::string::Destroy(&v47);
      }
    }
    Json::Value::Destroy((Json::Value::Self *)v65);
    v18 = gaia::BaseJSONServiceResponse::GetJSONMessage(v58);
    Json::Value::opAssign((Json::Value::Self *)v64, v18);
    v48 = &dword_213B814;
    Profile = gaia::UserProfile::EncodeData(a1, (int)(uintptr_t)(a2), (Json::Value::Self *)v64, (uint32_t *)(&v48));
    g4_std::string::construct_copy(v49, &v48);
    gaia::UserProfile::SetStandardProfileString((int)(uintptr_t)(a2), (int)(uintptr_t)(v49));
    g4_std::string::Destroy(v49);
    Json::Value::Construct((int)(uintptr_t)(v67), nullptr);
    v19 = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)v67, (char *)("standard_profile"));
    Json::Value::opAssign(v19, (const Json::Value::Self *)v64);
    Json::FastWriter::Construct((Json::FastWriter::Self *)&v61);
    Json::FastWriter::write((Json::FastWriter::Self *)v50, (const Json::Value::Self *)&v61, (Json::Value::Self *)v67);
    boost::make_shared_ec64e5((glotv3::Event::Self **)&v54, (char *)"CRM", (int)(uintptr_t)v50);
    v56 = v54;
    v57 = v55;
    if ( v55 != nullptr )
      ++v55[1];
    glotv3::TrackingManager::getInstance((glotv3::TrackingManager::Self *)&v52);
    v20 = v52;
    if ( v52 == 0 )
    {
      __assert2(
        "../../../../../lib/glitch/include/boost/smart_ptr/shared_ptr.hpp",
        653,
        "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = glotv3::Tra"
        "ckingManager, typename boost::detail::sp_member_access<T>::type = glotv3::TrackingManager::Self*]",
        "px != 0");
      v20 = v52;
    }
    glotv3::TrackingManager::AddEvent(v20, &v56, 0);
    v21 = v53;
    if ( v53 != nullptr )
    {
      v22 = v53[1]-- == 1;
      if ( v22 )
      {
        v33 = v21;
        G4_VCALL<void>(v21, 8);
        v22 = v33[2]-- == 1;
        if ( v22 )
          G4_VCALL<void>(v33, 12);
      }
    }
    v23 = v57;
    if ( v57 != nullptr )
    {
      v22 = v57[1]-- == 1;
      if ( v22 )
      {
        v32 = v23;
        G4_VCALL<void>(v23, 8);
        v22 = v32[2]-- == 1;
        if ( v22 )
          G4_VCALL<void>(v32, 12);
      }
    }
    v24 = v55;
    if ( v55 != nullptr )
    {
      v22 = v55[1]-- == 1;
      if ( v22 )
      {
        v31 = v24;
        G4_VCALL<void>(v24, 8);
        v22 = v31[2]-- == 1;
        if ( v22 )
          G4_VCALL<void>(v31, 12);
      }
    }
    g4_std::string::Destroy(v50);
    v61 = (void (**)(Json::FastWriter::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_2091B78));
    g4_std::string::Destroy(v62);
    Json::Writer::Destroy((Json::Writer::Self *)&v61);
    Json::Value::Destroy((Json::Value::Self *)v67);
    g4_std::string::Destroy(&v48);
  }
  else
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v51), (char *)&unk_1B15112, (int)(uintptr_t)(&v38_alloc[3]));
    gaia::UserProfile::SetStandardProfileString((int)(uintptr_t)(a2), (int)(uintptr_t)(&v51));
    Profile = 0xFFFFFFE2;
    g4_std::string::Destroy(&v51);
  }
  Json::Value::Destroy((Json::Value::Self *)v64);
LABEL_4:
  v8 = v59;
  v9 = v58;
  if ( v59 != v58 )
  {
    do
    {
      v29 = v9;
      v9 = (gaia::BaseJSONServiceResponse::Self *)((char *)v9 + 20);
      gaia::BaseJSONServiceResponse::Destroy(v29);
    }
    while ( v8 != v9 );
    v9 = v58;
  }
  if ( v9 != nullptr )
    opDelete(v9);
  return Profile;
}

// ----------------------------------------------------------------------------
// Function: gaia::UserProfile::SetProfileField  (binary VA: 0x14e4690)
// Original: gaia::UserProfile::SetProfileField
// ----------------------------------------------------------------------------
extern "C" void g4r_14e4690(void);
int gaia::UserProfile::SetProfileField(int a1, long double a2, gaia::UserProfile::Self *a3, Json::Value::Self *a4, int a5, char a6, int a7, int a8)
{
  (void)a2;
  return reinterpret_cast<int32_t (*)(int32_t, uint32_t *, uint32_t *, int32_t, int32_t, int32_t, int32_t)>(&g4r_14e4690)(a1, reinterpret_cast<uint32_t *>(a3), reinterpret_cast<uint32_t *>(a4), a5, (int32_t)(unsigned char)a6, a7, a8);
}

// ----------------------------------------------------------------------------
// Function: gaia::UserProfile::MergeProfile  (binary VA: 0x14e4a10)
// Original: gaia::UserProfile::MergeProfile
// ----------------------------------------------------------------------------
int gaia::UserProfile::MergeProfile(long double a1, gaia::UserProfile::Self *a2, Json::Value::Self *a3, char a4, int a5, int a6, int a7, uint32_t *a8)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_14e4a10)((uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7, (uint32_t)(uintptr_t)a8);
}

// ----------------------------------------------------------------------------
// Function: gaia::UserProfile::UpdateProfile  (binary VA: 0x14e4cb0)
// Original: gaia::UserProfile::UpdateProfile
// ----------------------------------------------------------------------------
int gaia::UserProfile::UpdateProfile(long double a1, gaia::UserProfile::Self *a2, Json::Value::Self *a3, char a4, int a5, int a6, int a7, char **a8)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_14e4cb0)((uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7, (uint32_t)(uintptr_t)a8);
}

// ----------------------------------------------------------------------------
// Function: gaia::UserProfile::DeleteProfile  (binary VA: 0x14e4f60)
// Original: gaia::UserProfile::DeleteProfile
// ----------------------------------------------------------------------------
unsigned int gaia::UserProfile::DeleteProfile(long double a1, gaia::UserProfile::Self *a2, char a3, int a4, int a5)
{
  unsigned int result;
  int v6;
  int v7;
  uint32_t *v8;
  gaia::ThreadManager::Self *Instance;

  result = 0xFFFFFFE4;
  if ( *((uint8_t *)a2 + 36) != 0 )
  {
    if ( a3 != 0 )
    {
      v8 = (uint32_t *)opNew(0x44u);
      *v8 = a5;
      v8[1] = a4;
      v8[2] = 1025;
      Json::Value::Construct((int)(uintptr_t)(v8 + 3), nullptr);
      v8[7] = 0;
      v8[8] = 0;
      Json::Value::Construct((int)(uintptr_t)(v8 + 9), nullptr);
      v8[13] = 0;
      v8[14] = 0;
      v8[15] = 0;
      v8[16] = 0;
      Instance = gaia::ThreadManager::GetInstance();
      return gaia::ThreadManager::pushTask((int)(uintptr_t)(Instance), (int)(uintptr_t)(v8));
    }
    else
    {
      v6 = *((uint32_t *)a2 + 8);
      v7 = gaia::Gaia::GetInstance();
      result = gaia::Gaia_Seshat::DeleteProfile(*(gaia::Gaia::Self **)(v7 + 568), v6, 0, 0, 0);
      if ( result == 0 )
        return gaia::UserProfile::RefreshProfile(a1, a2, 0, 0, 0);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gaia::UserProfile::DeleteCustomFields  (binary VA: 0x14e5090)
// Original: gaia::UserProfile::DeleteCustomFields
// ----------------------------------------------------------------------------
int gaia::UserProfile::DeleteCustomFields(long double a1, gaia::UserProfile::Self *a2, char a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_14e5090)((uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: gaia::UserProfile::ForceCloseAsyncCalls  (binary VA: 0x14e52f0)
// Original: gaia::UserProfile::ForceCloseAsyncCalls
// ----------------------------------------------------------------------------
int gaia::UserProfile::ForceCloseAsyncCalls()
{
  gaia::ThreadManagerService::Self **Instance;
  gaia::ThreadManagerService::Self **v1;
  gaia::Gaia::Self *v2;
  gaia::ThreadManagerService::Self **v3;
  int result;

  Instance = (gaia::ThreadManagerService::Self **)gaia::ThreadManager::GetInstance();
  gaia::ThreadManager::CancelIdleRequestForUserProfile(Instance);
  while ( 1 )
  {
    v3 = (gaia::ThreadManagerService::Self **)gaia::ThreadManager::GetInstance();
    result = gaia::ThreadManager::HasRequestForUserProfile(v3);
    if ( (uint8_t)result == 0 )
      break;
    v1 = (gaia::ThreadManagerService::Self **)gaia::ThreadManager::GetInstance();
    gaia::ThreadManager::CancelIdleRequestForUserProfile(v1);
    v2 = (gaia::Gaia::Self *)gaia::Gaia::GetInstance();
    gaia::Gaia::CancelRunningRequestForUserProfile(v2);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gaia::UserProfile::Release  (binary VA: 0x14e5350)
// Original: gaia::UserProfile::Release
// ----------------------------------------------------------------------------
int gaia::UserProfile::Release()
{
  int v1;
  alignas(8) int v2;
  int v3[4];

  glwebtools::Mutex::Lock((glwebtools::Mutex::Self *)&gaia::UserProfile::s_mutexProfile);
  if ( gaia::UserProfile::s_instance != 0 )
  {
    *(uint8_t *)(gaia::UserProfile::s_instance + 28) = 1;
    gaia::UserProfile::ForceCloseAsyncCalls();
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v2), (char *)&unk_1B15112, (int)(uintptr_t)(&v1));
    gaia::UserProfile::SetStandardProfileString(gaia::UserProfile::s_instance, (int)(uintptr_t)(&v2));
    g4_std::string::Destroy(&v2);
    g4_std::string::construct_from_cstr((int)(uintptr_t)(v3), (char *)&unk_1B15112, (int)(uintptr_t)(&v1) + 1);
    gaia::UserProfile::SetStandardProfileStringTemplate(gaia::UserProfile::s_instance, (int)(uintptr_t)(v3));
    g4_std::string::Destroy(v3);
    *(uint8_t *)(gaia::UserProfile::s_instance + 36) = 0;
  }
  return glwebtools::Mutex::Unlock((glwebtools::Mutex::Self *)&gaia::UserProfile::s_mutexProfile);
}

// ----------------------------------------------------------------------------
// Function: gaia::UserProfile::Initialize  (binary VA: 0x14e5430)
// Original: gaia::UserProfile::Initialize
// ----------------------------------------------------------------------------
int gaia::UserProfile::Initialize(long double a1, gaia::UserProfile::Self *a2, int a3, char a4, int a5, int a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_14e5430)((uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6);
}


