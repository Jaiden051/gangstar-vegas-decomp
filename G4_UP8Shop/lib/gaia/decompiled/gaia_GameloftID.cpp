#include "Core/Utils/DecompTypes.h"
#include "glwebtools/GlWebToolsLegacyDecls.h"
#include "gaia_GameloftID.h"


// recovered bodies (sources/Recovered)
extern "C" void g4r_14d0920(void);

// ----------------------------------------------------------------------------
// Function: gaia::GameloftID::Android_GetKeynameStore_FirstLanchMarker  (binary VA: 0x14d04f0)
// Original: gaia::GameloftID::Android_GetKeynameStore_FirstLanchMarker
// ----------------------------------------------------------------------------
gaia::GameloftID::Self * gaia::GameloftID::Android_GetKeynameStore_FirstLanchMarker(gaia::GameloftID::Self *self)
{
  void *v1;
  uint16_t v3[3];

  g4_std::string::construct_from_cstr((int)(uintptr_t)(self), (char *)&unk_1B15112, (int)(uintptr_t)(v3));
  GameUtils_GetGameName((int)(uintptr_t)(&v3[1]));
  g4_std::string::append_str(self, &v3[1]);
  v1 = (void *)(*(uint32_t *)&v3[1] - 12);
  if ( (uint32_t *)(*(uint32_t *)&v3[1] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)&v3[1] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v1);
  }
  g4_std::string::append((int)(uintptr_t)(self), "_GAIA_FIRST_LAUNCH", 0x12u);
  return self;
}

// ----------------------------------------------------------------------------
// Function: gaia::GameloftID::Android_GetKeynameStore_for_anonymous_GLUID  (binary VA: 0x14d05b0)
// Original: gaia::GameloftID::Android_GetKeynameStore_for_anonymous_GLUID
// ----------------------------------------------------------------------------
gaia::GameloftID::Self * gaia::GameloftID::Android_GetKeynameStore_for_anonymous_GLUID(gaia::GameloftID::Self *self)
{
  void *v1;
  uint16_t v3[3];

  g4_std::string::construct_from_cstr((int)(uintptr_t)(self), (char *)&unk_1B15112, (int)(uintptr_t)(v3));
  GameUtils_GetGameName((int)(uintptr_t)(&v3[1]));
  g4_std::string::append_str(self, &v3[1]);
  v1 = (void *)(*(uint32_t *)&v3[1] - 12);
  if ( (uint32_t *)(*(uint32_t *)&v3[1] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)&v3[1] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v1);
  }
  g4_std::string::append((int)(uintptr_t)(self), "_GAIA_ANON_GLUID", 0x10u);
  return self;
}

// ----------------------------------------------------------------------------
// Function: gaia::GameloftID::Android_GetKeynameStore_for_encryption_GLUID  (binary VA: 0x14d0670)
// Original: gaia::GameloftID::Android_GetKeynameStore_for_encryption_GLUID
// ----------------------------------------------------------------------------
gaia::GameloftID::Self * gaia::GameloftID::Android_GetKeynameStore_for_encryption_GLUID(gaia::GameloftID::Self *self)
{
  void *v1;
  uint16_t v3[3];

  g4_std::string::construct_from_cstr((int)(uintptr_t)(self), (char *)&unk_1B15112, (int)(uintptr_t)(v3));
  GameUtils_GetGameName((int)(uintptr_t)(&v3[1]));
  g4_std::string::append_str(self, &v3[1]);
  v1 = (void *)(*(uint32_t *)&v3[1] - 12);
  if ( (uint32_t *)(*(uint32_t *)&v3[1] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)&v3[1] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v1);
  }
  g4_std::string::append((int)(uintptr_t)(self), "_GAIA_ENC_KEY_GLUID", 0x13u);
  return self;
}

// ----------------------------------------------------------------------------
// Function: gaia::GameloftID::Android_IsFirstRun  (binary VA: 0x14d0730)
// Original: gaia::GameloftID::Android_IsFirstRun
// ----------------------------------------------------------------------------
int gaia::GameloftID::Android_IsFirstRun()
{
  int isSharedValue;
  char *v1;
  uint8_t v3;
  DataSharing::Self *v4;

  gaia::GameloftID::Android_GetKeynameStore_FirstLanchMarker((gaia::GameloftID::Self *)&v4);
  isSharedValue = DataSharing_isSharedValue(v4);
  v1 = (char *)v4 - 12;
  if ( (uint32_t *)((char *)v4 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)v4 - 1, 0xFFFFFFFF) <= 0 )
  {
    v3 = isSharedValue;
    g4_std::string::Rep::M_destroy(v1);
    isSharedValue = v3;
  }
  return isSharedValue ^ 1;
}

// ----------------------------------------------------------------------------
// Function: gaia::GameloftID::Android_MarkAsSecondRun  (binary VA: 0x14d07b0)
// Original: gaia::GameloftID::Android_MarkAsSecondRun
// ----------------------------------------------------------------------------
DataSharing::Self * gaia::GameloftID::Android_MarkAsSecondRun()
{
  DataSharing::Self *result;
  char *v1;
  DataSharing::Self *v2;

  gaia::GameloftID::Android_GetKeynameStore_FirstLanchMarker((gaia::GameloftID::Self *)&v2);
  DataSharing_setSharedValue(v2, (DataSharing::Self *)"false");
  result = v2;
  v1 = (char *)v2 - 12;
  if ( (uint32_t *)((char *)v2 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)v2 - 1, 0xFFFFFFFF) <= 0 )
  {
    return (g4_std::string::Rep::M_destroy(v1), (DataSharing::Self *)0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gaia::GameloftID::Android_DeleteSavedGLUID_UnderKeyName  (binary VA: 0x14d0820)
// Original: gaia::GameloftID::Android_DeleteSavedGLUID_UnderKeyName
// ----------------------------------------------------------------------------
int gaia::GameloftID::Android_DeleteSavedGLUID_UnderKeyName(DataSharing::Self **a1)
{
  return DataSharing_deleteSharedValue(*a1);
}

// ----------------------------------------------------------------------------
// Function: gaia::GameloftID::Android_GetSavedGLUID_UnderKeyName  (binary VA: 0x14d0850)
// Original: gaia::GameloftID::Android_GetSavedGLUID_UnderKeyName
// ----------------------------------------------------------------------------
unsigned int gaia::GameloftID::Android_GetSavedGLUID_UnderKeyName(int a1, DataSharing::Self **a2)
{
  unsigned int v2;
  int v4;

  DataSharing_getSharedValue((DataSharing::Self *)&v4, *a2);
  if ( (uint8_t)DataSharing_isSharedValue(*a2) != 0 )
  {
    if ( *(uint32_t *)(v4 - 12) != 0 )
    {
      v2 = (uint8_t)gaia::GLUID::Deserialize(a1, &v4) == 0 ? 0xFFFFFC18 : 0;
    }
    else
    {
      v2 = 404;
      DataSharing_deleteSharedValue(*a2);
    }
  }
  else
  {
    v2 = 404;
    G4_PlatformLog(4, "HEI", "%d", 0);
  }
  g4_std::string::Destroy(&v4);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: gaia::GameloftID::Android_SaveGLUID_UnderKeyName  (binary VA: 0x14d0920)
// Original: gaia::GameloftID::Android_SaveGLUID_UnderKeyName
// ----------------------------------------------------------------------------
int gaia::GameloftID::Android_SaveGLUID_UnderKeyName(int *a1, DataSharing::Self **a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_14d0920)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::GameloftID::Android_Generate_GLUID_IMEI  (binary VA: 0x14d0c20)
// Original: gaia::GameloftID::Android_Generate_GLUID_IMEI
// ----------------------------------------------------------------------------
gaia::GameloftID::Self * gaia::GameloftID::Android_Generate_GLUID_IMEI(gaia::GameloftID::Self *self)
{
  int *GLUID;
  int v2;
  int v3;
  int v4;
  gaia::GameloftID::Self *v5;
  int v6;
  unsigned int v7;
  int v8;
  int v9;
  int v10;
  int v12;
  char v13;
  int v14;
  int v15;
  int v16;
  int v17;

  G4_PlatformLog(4, "HEI", "%d", 0);
  GLUID = (int *)getGLUID();
  v2 = *GLUID;
  if ( *GLUID < 0 )
  {
    v14 = 0x7FFFFFFF - v2;
    v3 = GLUID[1];
    if ( v3 >= 0 )
    {
LABEL_3:
      v15 = v3;
      v4 = GLUID[2];
      if ( v4 >= 0 )
        goto LABEL_4;
LABEL_16:
      v16 = 0x7FFFFFFF - v4;
      if ( v2 >= 0 )
        goto LABEL_5;
LABEL_17:
      v17 = 0x7FFFFFFF - GLUID[3];
      goto LABEL_6;
    }
  }
  else
  {
    v3 = GLUID[1];
    v14 = *GLUID;
    if ( v3 >= 0 )
      goto LABEL_3;
  }
  v12 = 0x7FFFFFFF - v3;
  v4 = GLUID[2];
  v15 = v12;
  if ( v4 < 0 )
    goto LABEL_16;
LABEL_4:
  v16 = v4;
  if ( v2 < 0 )
    goto LABEL_17;
LABEL_5:
  v17 = GLUID[3];
LABEL_6:
  *(uint32_t *)self = 1;
  *((uint32_t *)self + 1) = v14;
  *((uint32_t *)self + 2) = v15;
  *((uint32_t *)self + 3) = v16;
  *((uint32_t *)self + 4) = v17;
  *((uint32_t *)self + 5) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 6) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 8) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 9) = (uint32_t)(uintptr_t)(&dword_213B814);
  g4_std_compat::string_assign((int)(uintptr_t)(self) + 24, &unk_1B15112, 0);
  g4_std_compat::string_assign((int)(uintptr_t)(self) + 20, &unk_1B15112, 0);
  g4_std_compat::string_assign((int)(uintptr_t)(self) + 32, &unk_1B15112, 0);
  *((uint32_t *)self + 7) = 0;
  v5 = self;
  g4_std_compat::string_assign((int)(uintptr_t)(self) + 24, &unk_1B15112, 0);
  do
  {
    v6 = *((uint32_t *)self + 6);
    v7 = *((uint32_t *)v5 + 1) % 0x19u + 97;
    v8 = *(uint32_t *)(v6 - 12);
    v9 = v8 + 1;
    if ( (unsigned int)(v8 + 1) > *(uint32_t *)(v6 - 8) || *(int *)(v6 - 4) > 0 )
    {
      v13 = *((uint32_t *)v5 + 1) % 0x19u + 97;
      sub_1939B80((char *)self + 24, v9);
      v6 = *((uint32_t *)self + 6);
      LOBYTE(v7) = v13;
      v8 = *(uint32_t *)(v6 - 12);
    }
    *(uint8_t *)(v6 + v8) = v7;
    v10 = *((uint32_t *)self + 6);
    if ( (uint32_t *)(v10 - 12) != dword_213B808 )
    {
      *(uint32_t *)(v10 - 4) = 0;
      *(uint32_t *)(v10 - 12) = v9;
      *(uint8_t *)(v10 + v9) = 0;
    }
    v5 = (gaia::GameloftID::Self *)((char *)v5 + 4);
  }
  while ( v5 != (gaia::GameloftID::Self *)((char *)self + 16) );
  *((uint32_t *)self + 7) = 1;
  return self;
}

// ----------------------------------------------------------------------------
// Function: gaia::GameloftID::GetLocalDeviceGLUID  (binary VA: 0x14d0e50)
// Original: gaia::GameloftID::GetLocalDeviceGLUID
// ----------------------------------------------------------------------------
gaia::GameloftID::Self * gaia::GameloftID::GetLocalDeviceGLUID(gaia::GameloftID::Self *self)
{
  int v1;
  void *v2;
  gaia::GameloftID::Self *v3;
  int v4;
  unsigned int v5;
  int v6;
  int v7;
  int v8;
  struct alignas(8) StdIStringStream {
    int (**v15)(int);
    int v16;
    uint32_t v17[7];
    uint8_t v18[4];
    int v19;
    int v20;
    uint32_t v21[5];
    int v22;
    uint8_t pad_72[88];
    int v23;
    char v24;
    char v25;
    uint8_t pad_166[2];
    int v26;
    int v27;
    int v28;
    int v29;
  };
  static_assert(sizeof(StdIStringStream) == 184, "StdIStringStream layout");
  char *v10;
  char v11;
  char *v12;
  uint8_t v13_alloc[3];
  alignas(4) uint32_t v13_str;
  alignas(4) uint8_t v14[4];
  StdIStringStream iss;
  int (**&v15)(int) = iss.v15;
  int &v16 = iss.v16;
  uint32_t (&v17)[7] = iss.v17;
  uint8_t (&v18)[4] = iss.v18;
  int &v19 = iss.v19;
  int &v20 = iss.v20;
  uint32_t (&v21)[5] = iss.v21;
  int &v22 = iss.v22;
  int &v23 = iss.v23;
  char &v24 = iss.v24;
  char &v25 = iss.v25;
  int &v26 = iss.v26;
  int &v27 = iss.v27;
  int &v28 = iss.v28;
  int &v29 = iss.v29;

  *((uint32_t *)self + 5) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 6) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 8) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 9) = (uint32_t)(uintptr_t)(&dword_213B814);
  *(uint32_t *)self = 2;
  v12 = (char *)self + 24;
  g4_std_compat::string_assign((int)(uintptr_t)(self) + 24, &unk_1B15112, 0);
  g4_std_compat::string_assign((int)(uintptr_t)(self) + 20, &unk_1B15112, 0);
  g4_std_compat::string_assign((int)(uintptr_t)(self) + 32, &unk_1B15112, 0);
  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 7) = 0;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v13_str), "5 6 7 8", (int)(uintptr_t)(&v13_alloc[0]));
  g4_std::string::construct_copy(v14, &v13_str);
  g4_std::string::assign_str((char *)self + 36, v14);
  g4_std::string::Destroy(v14);
  sub_1900810(v21);
  v23 = 0;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v21[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  v15 = (int (**)(int))(uintptr_t)(&off_20AADEC);
  *(int (***)(int))((char *)&v15 + (uint32_t)*(&off_20AADEC - 3)) = (int (**)(int))(uintptr_t)(&off_20AAE00);
  v16 = 0;
  sub_19119D0((char *)&v15 + (uint32_t)(uintptr_t)(*(v15 - 3)), 0);
  memset(&v17[1], 0, 24);
  v15 = (int (**)(int))(uintptr_t)(&off_20AAE2C);
  v21[0] = (uint32_t)(uintptr_t)(&off_20AAE40);
  v17[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1903A70(v18);
  v19 = 0;
  v17[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  sub_193A970((int)(uintptr_t)(&v20), (void *)(uintptr_t)v13_str, *(uint32_t *)(v13_str - 12), (int)(uintptr_t)(&v13_alloc[1]));
  v19 = 8;
  sub_1931CD0(v17, v20, 0, 0);
  sub_19119D0(v21, v17);
  if ( v22 == 0 )
  {
    v1 = 0;
    do
    {
      v10 = (char *)self + 4 * v1++ + 4;
      sub_1915250(&v15, v10);
    }
    while ( v22 == 0 );
  }
  v15 = (int (**)(int))(uintptr_t)(&off_20AAE2C);
  v21[0] = (uint32_t)(uintptr_t)(&off_20AAE40);
  v17[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  g4_std::string::Destroy(&v20);
  v17[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1902180(v18);
  v15 = (int (**)(int))(uintptr_t)(&off_20AADEC);
  *(int (***)(int))((char *)&v15 + (uint32_t)*(&off_20AADEC - 3)) = (int (**)(int))(uintptr_t)(&off_20AAE00);
  v16 = 0;
  v21[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  sub_1900B90(v21);
  v2 = (void *)(v13_str - 12);
  if ( (uint32_t *)(v13_str - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v13_str - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v2);
  }
  v3 = self;
  g4_std_compat::string_assign((int)(uintptr_t)(v12), &unk_1B15112, 0);
  do
  {
    v4 = *((uint32_t *)self + 6);
    v5 = *((uint32_t *)v3 + 1) % 0x19u + 97;
    v6 = *(uint32_t *)(v4 - 12);
    v7 = v6 + 1;
    if ( (unsigned int)(v6 + 1) > *(uint32_t *)(v4 - 8) || *(int *)(v4 - 4) > 0 )
    {
      v11 = *((uint32_t *)v3 + 1) % 0x19u + 97;
      sub_1939B80(v12, v7);
      v4 = *((uint32_t *)self + 6);
      LOBYTE(v5) = v11;
      v6 = *(uint32_t *)(v4 - 12);
    }
    *(uint8_t *)(v4 + v6) = v5;
    v8 = *((uint32_t *)self + 6);
    if ( (uint32_t *)(v8 - 12) != dword_213B808 )
    {
      *(uint32_t *)(v8 - 4) = 0;
      *(uint32_t *)(v8 - 12) = v7;
      *(uint8_t *)(v8 + v7) = 0;
    }
    v3 = (gaia::GameloftID::Self *)((char *)v3 + 4);
  }
  while ( v3 != (gaia::GameloftID::Self *)((char *)self + 16) );
  return self;
}

// ----------------------------------------------------------------------------
// Function: gaia::GameloftID::GLUIDExistsInNewLocations  (binary VA: 0x14d1250)
// Original: gaia::GameloftID::GLUIDExistsInNewLocations
// ----------------------------------------------------------------------------
int gaia::GameloftID::GLUIDExistsInNewLocations()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: gaia::GameloftID::GLUIDDataExistsInOldLocations  (binary VA: 0x14d1260)
// Original: gaia::GameloftID::GLUIDDataExistsInOldLocations
// ----------------------------------------------------------------------------
int gaia::GameloftID::GLUIDDataExistsInOldLocations()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: gaia::GameloftID::LogGLIDUtils  (binary VA: 0x14d1270)
// Original: gaia::GameloftID::LogGLIDUtils
// ----------------------------------------------------------------------------
void gaia::GameloftID::LogGLIDUtils()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: gaia::GameloftID::GetGluidFromOldLocations  (binary VA: 0x14d1280)
// Original: gaia::GameloftID::GetGluidFromOldLocations
// ----------------------------------------------------------------------------
int gaia::GameloftID::GetGluidFromOldLocations()
{
  void *v0;
  uint16_t v2[5];

  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v2[1]), "GameloftID::GetGluidFromOldLocations", (int)(uintptr_t)(v2));
  gaia::GameloftID::LogGLIDUtils();
  v0 = (void *)(*(uint32_t *)&v2[1] - 12);
  if ( (uint32_t *)(*(uint32_t *)&v2[1] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)&v2[1] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v0);
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: gaia::GameloftID::DecodeAndDecryptIDData  (binary VA: 0x14d1300)
// Original: gaia::GameloftID::DecodeAndDecryptIDData
// ----------------------------------------------------------------------------
void * gaia::GameloftID::DecodeAndDecryptIDData(int *a1, unsigned int a2)
{
  int DecodedBase64DataSize;
  size_t n;
  uint8_t *v4;
  void *v5;
  void *v7;
  int v8[4];

  DecodedBase64DataSize = glwebtools::Codec::GetDecodedBase64DataSize(a1, 0);
  n = DecodedBase64DataSize + 1;
  v7 = (void *)DecodedBase64DataSize;
  v4 = (uint8_t *)(malloc(DecodedBase64DataSize + 1));
  memset(v4, 0, n);
  glwebtools::Codec::DecodeBase64((glwebtools::Codec::Self **)a1, v4, 0);
  v5 = malloc(n);
  memset(v5, 0, n);
  if ( (uint8_t)glwebtools::Codec::DecryptXXTEA(
                          (glwebtools::Codec::Self *)v4,
                          (size_t)v7,
                          (glwebtools::Codec::Self *)v5,
                          v7,
                          a2) != 0 )
  {
    free(v4);
  }
  else
  {
    free(v4);
    free(v5);
    v5 = nullptr;
    g4_std::string::construct_from_cstr((int)(uintptr_t)(v8) + 1, "GameloftID::GetGluidNewLocations username data from keychain failed decryption", (int)(uintptr_t)(v8));
    gaia::GameloftID::LogGLIDUtils();
    g4_std::string::Destroy((char *)v8 + 1);
  }
  return v5;
}

// ----------------------------------------------------------------------------
// Function: gaia::GameloftID::GetGluidFromNewLocations  (binary VA: 0x14d1410)
// Original: gaia::GameloftID::GetGluidFromNewLocations
// ----------------------------------------------------------------------------
uint32_t * gaia::GameloftID::GetGluidFromNewLocations()
{
  uint32_t *v0;
  int v1;
  void *v2;
  char *v3;
  struct alignas(8) StdIStringStream {
    int (**v11)(int);
    int v12;
    uint32_t v13[7];
    uint8_t v14[4];
    int v15;
    int v16;
    uint32_t v17[5];
    int v18;
    uint8_t pad_72[88];
    int v19;
    char v20;
    char v21;
    uint8_t pad_166[2];
    int v22;
    int v23;
    int v24;
    int v25;
  };
  static_assert(sizeof(StdIStringStream) == 184, "StdIStringStream layout");
  char *v5;
  uint8_t v6_alloc;
  alignas(4) int v7;
  alignas(4) int v8;
  alignas(4) void *v9;
  alignas(4) uint8_t v10[4];
  StdIStringStream iss;
  int (**&v11)(int) = iss.v11;
  int &v12 = iss.v12;
  uint32_t (&v13)[7] = iss.v13;
  uint8_t (&v14)[4] = iss.v14;
  int &v15 = iss.v15;
  int &v16 = iss.v16;
  uint32_t (&v17)[5] = iss.v17;
  int &v18 = iss.v18;
  int &v19 = iss.v19;
  char &v20 = iss.v20;
  char &v21 = iss.v21;
  int &v22 = iss.v22;
  int &v23 = iss.v23;
  int &v24 = iss.v24;
  int &v25 = iss.v25;

  v0 = (uint32_t *)opNew(0x28u);
  v0[5] = (uint32_t)(uintptr_t)(&dword_213B814);
  v0[6] = (uint32_t)(uintptr_t)(&dword_213B814);
  v0[8] = (uint32_t)(uintptr_t)(&dword_213B814);
  v0[9] = (uint32_t)(uintptr_t)(&dword_213B814);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v9), "0 1 2 5", (int)(uintptr_t)(&v7));
  g4_std::string::construct_copy(v10, &v9);
  g4_std::string::assign_str(v0 + 9, v10);
  g4_std::string::Destroy(v10);
  sub_1900810(v17);
  v19 = 0;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  v17[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  v11 = (int (**)(int))(uintptr_t)(&off_20AADEC);
  *(int (***)(int))((char *)&v11 + (uint32_t)*(&off_20AADEC - 3)) = (int (**)(int))(uintptr_t)(&off_20AAE00);
  v12 = 0;
  sub_19119D0((char *)&v11 + (uint32_t)(uintptr_t)(*(v11 - 3)), 0);
  memset(&v13[1], 0, 24);
  v11 = (int (**)(int))(uintptr_t)(&off_20AAE2C);
  v17[0] = (uint32_t)(uintptr_t)(&off_20AAE40);
  v13[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1903A70(v14);
  v15 = 0;
  v13[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  sub_193A970((int)(uintptr_t)(&v16), v9, *((uint32_t *)v9 - 3), (int)(uintptr_t)(&v7) + 1);
  v15 = 8;
  sub_1931CD0(v13, v16, 0, 0);
  sub_19119D0(v17, v13);
  if ( v18 == 0 )
  {
    v1 = 0;
    do
    {
      v5 = (char *)&v0[++v1];
      sub_1915250(&v11, v5);
    }
    while ( v18 == 0 );
  }
  v11 = (int (**)(int))(uintptr_t)(&off_20AAE2C);
  v17[0] = (uint32_t)(uintptr_t)(&off_20AAE40);
  v13[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  v2 = (void *)(v16 - 12);
  if ( (uint32_t *)(v16 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v16 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v2);
  }
  v13[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1902180(v14);
  v11 = (int (**)(int))(uintptr_t)(&off_20AADEC);
  *(int (***)(int))((char *)&v11 + (uint32_t)*(&off_20AADEC - 3)) = (int (**)(int))(uintptr_t)(&off_20AAE00);
  v12 = 0;
  v17[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  sub_1900B90(v17);
  v3 = (char *)v9 - 12;
  if ( (char *)v9 - 12 != (char *)dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)v9 - 1, 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v3);
  }
  *v0 = 1;
  g4_std_compat::string_assign((int)(uintptr_t)(v0 + 6), &unk_1B15112, 0);
  g4_std_compat::string_assign((int)(uintptr_t)(v0 + 5), &unk_1B15112, 0);
  g4_std_compat::string_assign((int)(uintptr_t)(v0 + 8), &unk_1B15112, 0);
  v0[7] = 0;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v8), "cucu", (int)(uintptr_t)(&v6_alloc));
  g4_std::string::assign_str(v0 + 6, &v8);
  g4_std::string::Destroy(&v8);
  return v0;
}

// ----------------------------------------------------------------------------
// Function: gaia::GameloftID::EncryptAndEncodeIDData  (binary VA: 0x14d17b0)
// Original: gaia::GameloftID::EncryptAndEncodeIDData
// ----------------------------------------------------------------------------
gaia::GameloftID::Self * gaia::GameloftID::EncryptAndEncodeIDData(gaia::GameloftID::Self *self, glwebtools::Codec::Self *a2, glwebtools::Codec::Self *a3, const unsigned int *a4)
{
  glwebtools::Codec::Self *n;
  void *v5;
  char v6;
  void *v7;
  void *size;
  int v10;
  uint32_t v11[4];

  g4_std::string::construct_from_cstr((int)(uintptr_t)(v11), (char *)&unk_1B15112, (int)(uintptr_t)(&v10));
  n = glwebtools::Codec::GetEncryptedXXTEADataSize(a3);
  v5 = malloc((size_t)n);
  memset(v5, 0, (size_t)n);
  if ( (uint8_t)glwebtools::Codec::EncryptXXTEA(a2, (size_t)a3, (glwebtools::Codec::Self *)v5, n, (unsigned int)(uintptr_t)(a4)) == 0 )
  {
    size = v5;
    goto LABEL_5;
  }
  v6 = glwebtools::Codec::EncodeBase64_ea13d5520((int)(uintptr_t)(v5), (unsigned int)(uintptr_t)(n), v11, 0);
  size = v5;
  if ( v6 != 0 )
  {
LABEL_5:
    free(size);
    g4_std::string::construct_copy(self, v11);
    goto LABEL_6;
  }
  free(v5);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(self), (char *)&unk_1B15112, (int)(uintptr_t)(&v10) + 1);
LABEL_6:
  v7 = (void *)(v11[0] - 12);
  if ( (uint32_t *)(v11[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v11[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v7);
  }
  return self;
}

// ----------------------------------------------------------------------------
// Function: gaia::GameloftID::EncryptAndSaveGLUIDToNewLocations  (binary VA: 0x14d18f0)
// Original: gaia::GameloftID::EncryptAndSaveGLUIDToNewLocations
// ----------------------------------------------------------------------------
int gaia::GameloftID::EncryptAndSaveGLUIDToNewLocations()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: gaia::GameloftID::DeleteGLUIDFromOldLocations  (binary VA: 0x14d1900)
// Original: gaia::GameloftID::DeleteGLUIDFromOldLocations
// ----------------------------------------------------------------------------
int gaia::GameloftID::DeleteGLUIDFromOldLocations()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: gaia::GameloftID::CreateNewGLUID  (binary VA: 0x14d1910)
// Original: gaia::GameloftID::CreateNewGLUID
// ----------------------------------------------------------------------------
int gaia::GameloftID::CreateNewGLUID()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: gaia::GameloftID::RetrieveDeviceGLUID  (binary VA: 0x14d1920)
// Original: gaia::GameloftID::RetrieveDeviceGLUID
// ----------------------------------------------------------------------------
gaia::GameloftID::Self * gaia::GameloftID::RetrieveDeviceGLUID(gaia::GameloftID::Self *self)
{
  uint32_t *v1;
  uint32_t *v3;
  int v4;
  int v5;
  struct alignas(4) GaiaGluidStorage {
    uint32_t words[5];
    uint32_t str5;
    uint32_t str6;
    int field7;
    uint32_t str8;
    uint32_t str9;
  };
  static_assert(sizeof(GaiaGluidStorage) == 40, "GLUID storage must be 40 bytes");
  static_assert(alignof(GaiaGluidStorage) == 4, "GLUID storage must be 4-byte aligned");
  static_assert(offsetof(GaiaGluidStorage, str5) == 0x14, "GaiaGluidStorage::str5 must be at +0x14");
  static_assert(offsetof(GaiaGluidStorage, str6) == 0x18, "GaiaGluidStorage::str6 must be at +0x18");
  static_assert(offsetof(GaiaGluidStorage, field7) == 0x1c, "GaiaGluidStorage::field7 must be at +0x1c");
  static_assert(offsetof(GaiaGluidStorage, str8) == 0x20, "GaiaGluidStorage::str8 must be at +0x20");
  static_assert(offsetof(GaiaGluidStorage, str9) == 0x24, "GaiaGluidStorage::str9 must be at +0x24");
  GaiaGluidStorage gluid;

  v1 = (uint32_t *)dword_211A28C;
  if ( dword_211A28C == 0 )
  {
    gaia::GameloftID::GetLocalDeviceGLUID((gaia::GameloftID::Self *)&gluid);
    v3 = (uint32_t *)opNew(0x28u);
    *v3 = gluid.words[0];
    v4 = gluid.words[1];
    v3[5] = (uint32_t)(uintptr_t)(&dword_213B814);
    v3[1] = v4;
    v5 = gluid.words[2];
    v3[6] = (uint32_t)(uintptr_t)(&dword_213B814);
    v3[2] = v5;
    v3[3] = gluid.words[3];
    v3[4] = gluid.words[4];
    v3[8] = (uint32_t)(uintptr_t)(&dword_213B814);
    v3[9] = (uint32_t)(uintptr_t)(&dword_213B814);
    g4_std::string::assign_str(v3 + 6, &gluid.str6);
    g4_std::string::assign_str(v3 + 5, &gluid.str5);
    g4_std::string::assign_str(v3 + 8, &gluid.str8);
    v3[7] = gluid.field7;
    g4_std::string::assign_str(v3 + 9, &gluid.str9);
    dword_211A28C = (int)(uintptr_t)(v3);
    g4_std::string::Destroy(&gluid.str9);
    g4_std::string::Destroy(&gluid.str8);
    g4_std::string::Destroy(&gluid.str6);
    g4_std::string::Destroy(&gluid.str5);
    v1 = (uint32_t *)dword_211A28C;
  }
  *((uint32_t *)self + 5) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 6) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 8) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 9) = (uint32_t)(uintptr_t)(&dword_213B814);
  *(uint32_t *)self = *v1;
  *((uint32_t *)self + 1) = v1[1];
  *((uint32_t *)self + 2) = v1[2];
  *((uint32_t *)self + 3) = v1[3];
  *((uint32_t *)self + 4) = v1[4];
  g4_std::string::assign_str((char *)self + 24, v1 + 6);
  g4_std::string::assign_str((char *)self + 20, v1 + 5);
  g4_std::string::assign_str((char *)self + 32, v1 + 8);
  *((uint32_t *)self + 7) = v1[7];
  g4_std::string::assign_str((char *)self + 36, v1 + 9);
  return self;
}

// ----------------------------------------------------------------------------
// Function: gaia::GameloftID::GenerateRandomPassword  (binary VA: 0x14d1af0)
// Original: gaia::GameloftID::GenerateRandomPassword
// ----------------------------------------------------------------------------
gaia::GameloftID::Self * gaia::GameloftID::GenerateRandomPassword(gaia::GameloftID::Self *self)
{
  int v2;

  g4_std::string::construct_from_cstr((int)(uintptr_t)(self), "12345", (int)(uintptr_t)(&v2));
  return self;
}

// ----------------------------------------------------------------------------
// Function: gaia::GameloftID::ResetDeviceGLUID  (binary VA: 0x14da390)
// Original: gaia::GameloftID::ResetDeviceGLUID
// ----------------------------------------------------------------------------
int gaia::GameloftID::ResetDeviceGLUID()
{
  SecureStorageManager::Self *Instance;
  SecureStorageManager::Self *v1;
  SecureStorageManager::Self *v2;
  SecureStorageManager::Self *v3;
  uint8_t v5[5];
  int v6[4];

  glwebtools::Mutex::Lock((glwebtools::Mutex::Self *)&gaia::GameloftID::s_mutex);
  gaia::GameloftID::DeleteGLUIDFromOldLocations();
  Instance = SecureStorageManager::GetInstance();
  SecureStorageManager::DeleteValueFromLocalKeychain(Instance, (DataSharingGangstar::Self *)"GL_GLUN");
  v1 = SecureStorageManager::GetInstance();
  SecureStorageManager::DeleteValueFromLocalKeychain(v1, (DataSharingGangstar::Self *)"GL_PS");
  v2 = SecureStorageManager::GetInstance();
  SecureStorageManager::DeleteValueFromUserDefaults(v2, "GL_GLUN");
  v3 = SecureStorageManager::GetInstance();
  SecureStorageManager::DeleteValueFromUserDefaults(v3, "GL_PS");
  G4_PlatformLog(4, "HEI", "%d", 0);
  gaia::GameloftID::Android_GetKeynameStore_for_anonymous_GLUID((gaia::GameloftID::Self *)&v5[1]);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v6), *(char **)&v5[1], (int)(uintptr_t)(v5));
  gaia::GameloftID::Android_DeleteSavedGLUID_UnderKeyName((DataSharing::Self **)v6);
  g4_std::string::Destroy(v6);
  g4_std::string::Destroy(&v5[1]);
  return glwebtools::Mutex::Unlock((glwebtools::Mutex::Self *)&gaia::GameloftID::s_mutex);
}

// ----------------------------------------------------------------------------
// Function: gaia::GameloftID::Android_Generate_GLUID_HDIDFV  (binary VA: 0x14df900)
// Original: gaia::GameloftID::Android_Generate_GLUID_HDIDFV
// ----------------------------------------------------------------------------
gaia::GameloftID::Self * gaia::GameloftID::Android_Generate_GLUID_HDIDFV(gaia::GameloftID::Self *self)
{
  void *v1;
  int v2;
  unsigned int v3;
  int *v4;
  int v5;
  unsigned int v6;
  int v7;
  int v8;
  time_t v9;
  int v10;
  int v11;
  char v12;
  int v13;
  int v14;
  int v15;
  struct alignas(8) StdIStringStream {
    uint32_t v26[17];
    int v27;
    uint8_t pad_72[88];
    int v28;
    char v29;
    char v30;
    uint8_t pad_166[2];
    int v31;
    int v32;
    int v33;
    int v34;
  };
  static_assert(sizeof(StdIStringStream) == 184, "StdIStringStream layout");
  char *v17;
  char v18;
  char *v19;
  uint8_t v20_alloc[3];
  alignas(4) uint32_t v20_str;
  time_t timer;
  alignas(4) int v22;
  alignas(4) uint8_t v23[4];
  alignas(4) int v24;
  alignas(4) int v25;
  StdIStringStream iss;
  uint32_t (&v26)[17] = iss.v26;
  int &v27 = iss.v27;
  int &v28 = iss.v28;
  char &v29 = iss.v29;
  char &v30 = iss.v30;
  int &v31 = iss.v31;
  int &v32 = iss.v32;
  int &v33 = iss.v33;
  int &v34 = iss.v34;
  alignas(4) char charset[64];

  G4_PlatformLog(4, "HEI", "%d", 0);
  *((uint32_t *)self + 5) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 6) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 8) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 9) = (uint32_t)(uintptr_t)(&dword_213B814);
  *(uint32_t *)self = 2;
  g4_std_compat::string_assign((int)(uintptr_t)(self) + 24, &unk_1B15112, 0);
  v19 = (char *)self + 20;
  g4_std_compat::string_assign((int)(uintptr_t)(self) + 20, &unk_1B15112, 0);
  g4_std_compat::string_assign((int)(uintptr_t)(self) + 32, &unk_1B15112, 0);
  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 7) = 0;
  identifiers::GetCurrentHDIDFV_to4IntsSeparatedBySpace((identifiers::Self *)&v20_str);
  g4_std::string::construct_copy(&v25, &v20_str);
  g4_std::string::assign_str((char *)self + 36, &v25);
  v1 = (void *)(v25 - 12);
  if ( (uint32_t *)(v25 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v25 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v1);
  }
  sub_1900810(&v26[12]);
  v28 = 0;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  v32 = 0;
  v33 = 0;
  v34 = 0;
  v26[12] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  v26[0] = (uint32_t)(uintptr_t)(&off_20AADEC);
  *(uint32_t *)((char *)v26 + (uint32_t)*(&off_20AADEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAE00);
  v26[1] = 0;
  sub_19119D0((char *)v26 + *(uint32_t *)(v26[0] - 12), 0);
  memset(&v26[3], 0, 24);
  v26[0] = (uint32_t)(uintptr_t)(&off_20AAE2C);
  v26[12] = (uint32_t)(uintptr_t)(&off_20AAE40);
  v26[2] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1903A70(&v26[9]);
  v26[10] = 0;
  v26[2] = (uint32_t)(uintptr_t)(&off_20AADA8);
  sub_193A970((int)(uintptr_t)(&v26[11]), (void *)(uintptr_t)v20_str, *(uint32_t *)(v20_str - 12), (int)(uintptr_t)(&v20_alloc[2]));
  v26[10] = 8;
  sub_1931CD0(&v26[2], v26[11], 0, 0);
  sub_19119D0(&v26[12], &v26[2]);
  if ( v27 == 0 )
  {
    v2 = 0;
    do
    {
      v17 = (char *)self + 4 * v2++ + 4;
      sub_1915250(v26, v17);
    }
    while ( v27 == 0 );
  }
  v26[0] = (uint32_t)(uintptr_t)(&off_20AAE2C);
  v26[12] = (uint32_t)(uintptr_t)(&off_20AAE40);
  v26[2] = (uint32_t)(uintptr_t)(&off_20AADA8);
  g4_std::string::Destroy(&v26[11]);
  v26[2] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1902180(&v26[9]);
  v26[0] = (uint32_t)(uintptr_t)(&off_20AADEC);
  *(uint32_t *)((char *)v26 + (uint32_t)*(&off_20AADEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAE00);
  v26[1] = 0;
  v26[12] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  sub_1900B90(&v26[12]);
  g4_std::string::Destroy(&v20_str);
  time(&timer);
  gaia::GLUID::SetTime(self, timer);
  GameUtils_GetGameName((int)(uintptr_t)(&v22));
  v3 = *(uint32_t *)(v22 - 12);
  if ( v3 <= 0x14 )
  {
    g4_std::string::assign_str(v19, &v22);
  }
  else
  {
    sub_193A6F0(v23, &v22, v3 - 20, -1);
    g4_std::string::assign_str(v19, v23);
    g4_std::string::Destroy(v23);
  }
  g4_std::string::Destroy(&v22);
  strcpy(charset, "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ1234567890");
  v4 = (int *)(charset);
  do
  {
    v5 = *v4++;
    v6 = ~v5 & (v5 - 16843009) & 0x80808080;
  }
  while ( v6 == 0 );
  v7 = 16;
  if ( (~v5 & (v5 - 16843009) & 0x8080) == 0 )
  {
    v6 >>= 16;
    v4 = (int *)((char *)v4 + 2);
  }
  v8 = (char *)v4 - __CFADD__((uint8_t)v6, (uint8_t)v6) - 3 - charset;
  v9 = time(nullptr);
  srand48(v9);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v24), (char *)&unk_1B15112, (int)(uintptr_t)(&v20_alloc[0]));
  do
  {
    v10 = lrand48() % v8;
    v11 = v24;
    v12 = *((uint8_t *)charset + v10);
    v13 = *(uint32_t *)(v24 - 12);
    v14 = v13 + 1;
    if ( (unsigned int)(v13 + 1) > *(uint32_t *)(v24 - 8) || *(int *)(v24 - 4) > 0 )
    {
      v18 = v12;
      sub_1939B80(&v24, v14);
      v11 = v24;
      v12 = v18;
      v13 = *(uint32_t *)(v24 - 12);
    }
    *(uint8_t *)(v11 + v13) = v12;
    v15 = v24;
    if ( (uint32_t *)(v24 - 12) != dword_213B808 )
    {
      *(uint32_t *)(v24 - 4) = 0;
      *(uint32_t *)(v15 - 12) = v14;
      *(uint8_t *)(v15 + v14) = 0;
    }
    --v7;
  }
  while ( v7 != 0 );
  g4_std::string::assign_str((char *)self + 24, &v24);
  g4_std::string::Destroy(&v24);
  *((uint32_t *)self + 7) = 2;
  return self;
}

// ----------------------------------------------------------------------------
// Function: gaia::GameloftID::Android_Generate_GLUID  (binary VA: 0x14dfea0)
// Original: gaia::GameloftID::Android_Generate_GLUID
// ----------------------------------------------------------------------------
gaia::GameloftID::Self * gaia::GameloftID::Android_Generate_GLUID(gaia::GameloftID::Self *self)
{
  gaia::GameloftID::Android_Generate_GLUID_HDIDFV(self);
  return self;
}

// ----------------------------------------------------------------------------
// Function: gaia::GameloftID::Android_RetrieveGLUID_UnderKeyName  (binary VA: 0x14dfee0)
// Original: gaia::GameloftID::Android_RetrieveGLUID_UnderKeyName
// ----------------------------------------------------------------------------
int * gaia::GameloftID::Android_RetrieveGLUID_UnderKeyName(int *a1, int a2)
{
  int *v2;
  int v3;
  int v5;
  DataSharing::Self **v6;
  int v7;
  struct alignas(4) GluidBufA {
    uint32_t w0[5];
    char w5[4];
    char w6[4];
    int w7;
    char w8[4];
    char w9[4];
  };
  struct alignas(4) GluidBufB {
    int w0;
    int w1;
    int w2;
    int w3;
    int w4;
    uint32_t *w5;
    uint32_t *w6;
    int w7;
    uint32_t *w8;
    uint32_t *w9;
  };
  struct alignas(4) GluidBufC {
    int w0;
    int w1;
    int w2;
    int w3;
    int w4;
    uint32_t *w5;
    uint32_t *w6;
    int w7;
    uint32_t *w8;
    uint32_t w9[8];
  };
  static_assert(sizeof(GluidBufA) == 40, "GluidBufA layout");
  static_assert(sizeof(GluidBufB) == 40, "GluidBufB layout");
  static_assert(sizeof(GluidBufC) == 68, "GluidBufC layout");
  unsigned int SavedGLUID_UnderKeyName;
  uint32_t *v9;
  uint32_t *v10;
  uint32_t *v11;
  char *v12;
  char *v13;
  char *v14;
  char *v15;
  char *v16;
  char *v17;
  alignas(4) DataSharing::Self *v18;
  alignas(4) char v19[4];
  alignas(4) DataSharing::Self *v20;
  alignas(4) char v21[4];
  GluidBufA gluid1;
  GluidBufB gluid2;
  GluidBufA gluid3;
  GluidBufC gluid4;
  uint32_t (&v22)[5] = gluid1.w0;
  char (&v23)[4] = gluid1.w5;
  char (&v24)[4] = gluid1.w6;
  int &v25 = gluid1.w7;
  char (&v26)[4] = gluid1.w8;
  char (&v27)[4] = gluid1.w9;
  int &v28 = gluid2.w0;
  int &v29 = gluid2.w1;
  int &v30 = gluid2.w2;
  int &v31 = gluid2.w3;
  int &v32 = gluid2.w4;
  uint32_t *&v33 = gluid2.w5;
  uint32_t *&v34 = gluid2.w6;
  int &v35 = gluid2.w7;
  uint32_t *&v36 = gluid2.w8;
  uint32_t *&v37 = gluid2.w9;
  uint32_t (&v38)[5] = gluid3.w0;
  char (&v39)[4] = gluid3.w5;
  char (&v40)[4] = gluid3.w6;
  int &v41 = gluid3.w7;
  char (&v42)[4] = gluid3.w8;
  char (&v43)[4] = gluid3.w9;
  int &v44 = gluid4.w0;
  int &v45 = gluid4.w1;
  int &v46 = gluid4.w2;
  int &v47 = gluid4.w3;
  int &v48 = gluid4.w4;
  uint32_t *&v49 = gluid4.w5;
  uint32_t *&v50 = gluid4.w6;
  int &v51 = gluid4.w7;
  uint32_t *&v52 = gluid4.w8;
  uint32_t (&v53)[8] = gluid4.w9;

  *a1 = 2;
  a1[5] = (int)(uintptr_t)(&dword_213B814);
  a1[6] = (int)(uintptr_t)(&dword_213B814);
  a1[8] = (int)(uintptr_t)(&dword_213B814);
  a1[9] = (int)(uintptr_t)(&dword_213B814);
  v9 = (uint32_t *)(a1 + 6);
  g4_std_compat::string_assign((int)(uintptr_t)(a1 + 6), &unk_1B15112, 0);
  v10 = (uint32_t *)(a1 + 5);
  g4_std_compat::string_assign((int)(uintptr_t)(a1 + 5), &unk_1B15112, 0);
  v2 = a1 + 1;
  v11 = (uint32_t *)(a1 + 8);
  g4_std_compat::string_assign((int)(uintptr_t)(a1 + 8), &unk_1B15112, 0);
  a1[1] = 0;
  a1[2] = 0;
  a1[3] = 0;
  a1[4] = 0;
  a1[7] = 0;
  g4_std::string::construct_copy(&v18, a2);
  SavedGLUID_UnderKeyName = gaia::GameloftID::Android_GetSavedGLUID_UnderKeyName((int)(uintptr_t)(a1), &v18);
  g4_std::string::Destroy(&v18);
  switch ( SavedGLUID_UnderKeyName )
  {
    case 0u:
      G4_PlatformLog(4, "HEI", "%d", 0);
      v3 = a1[7];
      if ( v3 == 1 )
      {
        G4_PlatformLog(4, "HEI", "%d", 0);
        v3 = a1[7];
      }
      if ( v3 == 2 )
        G4_PlatformLog(4, "HEI", "%d", 0);
      return a1;
    case 0x194u:
      G4_PlatformLog(4, "HEI", "%d", 0);
      gaia::GameloftID::Android_Generate_GLUID((gaia::GameloftID::Self *)v22);
      if ( a1 == (int *)(uintptr_t)(v22) )
      {
        v33 = &dword_213B814;
        v28 = v22[0];
        v29 = a1[1];
        v30 = a1[2];
        v31 = a1[3];
        v32 = a1[4];
        v34 = &dword_213B814;
        v36 = &dword_213B814;
        v37 = &dword_213B814;
        g4_std::string::assign_str(&v34, v9);
        g4_std::string::assign_str(&v33, v10);
        g4_std::string::assign_str(&v36, v11);
        v35 = v25;
        g4_std::string::assign_str(&v37, v27);
        v12 = (char *)(a1 + 6);
        v16 = (char *)(a1 + 5);
        v14 = (char *)(a1 + 8);
      }
      else
      {
        *v2 = v22[1];
        a1[2] = v22[2];
        a1[3] = v22[3];
        a1[4] = v22[4];
        v12 = v24;
        g4_std::string::assign_str(v9, v24);
        v16 = v23;
        g4_std::string::assign_str(v10, v23);
        v14 = v26;
        g4_std::string::assign_str(v11, v26);
        v5 = v22[0];
        a1[7] = v25;
        *a1 = v5;
        v28 = v5;
        v29 = *v2;
        v30 = a1[2];
        v31 = a1[3];
        v32 = a1[4];
        v33 = &dword_213B814;
        v34 = &dword_213B814;
        v36 = &dword_213B814;
        v37 = &dword_213B814;
        g4_std::string::assign_str(&v34, v9);
        g4_std::string::assign_str(&v33, v10);
        g4_std::string::assign_str(&v36, v11);
        v35 = a1[7];
        g4_std::string::assign_str(&v37, a1 + 9);
      }
      v6 = (DataSharing::Self **)v19;
      g4_std::string::Destroy(&v37);
      g4_std::string::Destroy(&v36);
      g4_std::string::Destroy(&v34);
      g4_std::string::Destroy(&v33);
      g4_std::string::Destroy(v27);
      g4_std::string::Destroy(v14);
      g4_std::string::Destroy(v12);
      g4_std::string::Destroy(v16);
      g4_std::string::construct_copy(v19, a2);
      break;
    case 0xFFFFFC18:
      G4_PlatformLog(4, "HEI", "%d", 0);
      g4_std::string::construct_copy(&v20, a2);
      gaia::GameloftID::Android_DeleteSavedGLUID_UnderKeyName(&v20);
      g4_std::string::Destroy(&v20);
      gaia::GameloftID::Android_Generate_GLUID((gaia::GameloftID::Self *)v38);
      if ( a1 == (int *)(uintptr_t)(v38) )
      {
        v49 = &dword_213B814;
        v44 = v38[0];
        v45 = a1[1];
        v46 = a1[2];
        v47 = a1[3];
        v48 = a1[4];
        v50 = &dword_213B814;
        v52 = &dword_213B814;
        v53[0] = (uint32_t)(uintptr_t)(&dword_213B814);
        g4_std::string::assign_str(&v50, v9);
        g4_std::string::assign_str(&v49, v10);
        g4_std::string::assign_str(&v52, v11);
        v51 = v41;
        g4_std::string::assign_str(v53, v43);
        v15 = (char *)(a1 + 6);
        v13 = (char *)(a1 + 5);
        v17 = (char *)(a1 + 8);
      }
      else
      {
        *v2 = v38[1];
        a1[2] = v38[2];
        a1[3] = v38[3];
        a1[4] = v38[4];
        v15 = v40;
        g4_std::string::assign_str(v9, v40);
        v13 = v39;
        g4_std::string::assign_str(v10, v39);
        v17 = v42;
        g4_std::string::assign_str(v11, v42);
        v7 = v38[0];
        a1[7] = v41;
        *a1 = v7;
        v44 = v7;
        v45 = *v2;
        v46 = a1[2];
        v47 = a1[3];
        v48 = a1[4];
        v49 = &dword_213B814;
        v50 = &dword_213B814;
        v52 = &dword_213B814;
        v53[0] = (uint32_t)(uintptr_t)(&dword_213B814);
        g4_std::string::assign_str(&v50, v9);
        g4_std::string::assign_str(&v49, v10);
        g4_std::string::assign_str(&v52, v11);
        v51 = a1[7];
        g4_std::string::assign_str(v53, a1 + 9);
      }
      v6 = (DataSharing::Self **)v21;
      g4_std::string::Destroy(v53);
      g4_std::string::Destroy(&v52);
      g4_std::string::Destroy(&v50);
      g4_std::string::Destroy(&v49);
      g4_std::string::Destroy(v43);
      g4_std::string::Destroy(v17);
      g4_std::string::Destroy(v15);
      g4_std::string::Destroy(v13);
      g4_std::string::construct_copy(v21, a2);
      break;
    default:
      return a1;
  }
  gaia::GameloftID::Android_SaveGLUID_UnderKeyName(a1, v6);
  g4_std::string::Destroy(v6);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: gaia::GameloftID::Android_Generate_GLUIDs_At_First_Launch  (binary VA: 0x14e0690)
// Original: gaia::GameloftID::Android_Generate_GLUIDs_At_First_Launch
// ----------------------------------------------------------------------------
DataSharing::Self * gaia::GameloftID::Android_Generate_GLUIDs_At_First_Launch()
{
  DataSharing::Self *result;
  int v1;
  alignas(16) int v2;
  char *v3;
  alignas(8) int v4;
  char *v5;
  union {
    alignas(16) uint8_t _g4_raw[40];
    int _m0[5];
    struct { uint8_t _p[20]; uint8_t _m[4]; } _s1;
    struct { uint8_t _p[24]; uint8_t _m[8]; } _s2;
    struct { uint8_t _p[32]; uint8_t _m[4]; } _s3;
    struct { uint8_t _p[36]; uint8_t _m[4]; } _s4;
  } _g4_u0;
  int (&v6)[5] = _g4_u0._m0;
  uint8_t (&v7)[4] = _g4_u0._s1._m;
  uint8_t (&v8)[8] = _g4_u0._s2._m;
  uint8_t (&v9)[4] = _g4_u0._s3._m;
  uint8_t (&v10)[4] = _g4_u0._s4._m;
  union {
    alignas(8) uint8_t _g4_raw[52];
    int _m0[5];
    struct { uint8_t _p[20]; uint8_t _m[4]; } _s1;
    struct { uint8_t _p[24]; uint8_t _m[8]; } _s2;
    struct { uint8_t _p[32]; uint8_t _m[4]; } _s3;
    struct { uint8_t _p[36]; uint8_t _m[16]; } _s4;
  } _g4_u1;
  int (&v11)[5] = _g4_u1._m0;
  uint8_t (&v12)[4] = _g4_u1._s1._m;
  uint8_t (&v13)[8] = _g4_u1._s2._m;
  uint8_t (&v14)[4] = _g4_u1._s3._m;
  uint8_t (&v15)[16] = _g4_u1._s4._m;

  result = (DataSharing::Self *)gaia::GameloftID::Android_IsFirstRun();
  if ( (uint8_t)(uintptr_t)(result) != 0 )
  {
    G4_PlatformLog(4, "HEI", "%d", 0);
    gaia::GameloftID::Android_GetKeynameStore_for_anonymous_GLUID((gaia::GameloftID::Self *)&v3);
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v2), v3, (int)(uintptr_t)(&v1));
    gaia::GameloftID::Android_RetrieveGLUID_UnderKeyName(v6, (int)(uintptr_t)(&v2));
    g4_std::string::Destroy(v10);
    g4_std::string::Destroy(v9);
    g4_std::string::Destroy(v8);
    g4_std::string::Destroy(v7);
    g4_std::string::Destroy(&v2);
    g4_std::string::Destroy(&v3);
    G4_PlatformLog(4, "HEI", "%d", 0);
    gaia::GameloftID::Android_GetKeynameStore_for_encryption_GLUID((gaia::GameloftID::Self *)&v5);
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v4), v5, (int)(uintptr_t)(&v1) + 1);
    gaia::GameloftID::Android_RetrieveGLUID_UnderKeyName(v11, (int)(uintptr_t)(&v4));
    g4_std::string::Destroy(v15);
    g4_std::string::Destroy(v14);
    g4_std::string::Destroy(v13);
    g4_std::string::Destroy(v12);
    g4_std::string::Destroy(&v4);
    g4_std::string::Destroy(&v5);
    return gaia::GameloftID::Android_MarkAsSecondRun();
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gaia::GameloftID::Android_RetrieveEncryptionKeyGLUID  (binary VA: 0x14e0850)
// Original: gaia::GameloftID::Android_RetrieveEncryptionKeyGLUID
// ----------------------------------------------------------------------------
gaia::GameloftID::Self * gaia::GameloftID::Android_RetrieveEncryptionKeyGLUID(gaia::GameloftID::Self *self)
{
  uint8_t v2[5];
  int v3[4];

  gaia::GameloftID::Android_Generate_GLUIDs_At_First_Launch();
  G4_PlatformLog(4, "HEI", "%d", 0);
  gaia::GameloftID::Android_GetKeynameStore_for_encryption_GLUID((gaia::GameloftID::Self *)&v2[1]);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v3), *(char **)&v2[1], (int)(uintptr_t)(v2));
  gaia::GameloftID::Android_RetrieveGLUID_UnderKeyName((int *)self, (int)(uintptr_t)(v3));
  g4_std::string::Destroy(v3);
  g4_std::string::Destroy(&v2[1]);
  return self;
}

// ----------------------------------------------------------------------------
// Function: gaia::GameloftID::RetrieveEncryptionGLUID  (binary VA: 0x14e0910)
// Original: gaia::GameloftID::RetrieveEncryptionGLUID
// ----------------------------------------------------------------------------
gaia::GameloftID::Self * gaia::GameloftID::RetrieveEncryptionGLUID(gaia::GameloftID::Self *self)
{
  glwebtools::Mutex::Lock((glwebtools::Mutex::Self *)&gaia::GameloftID::s_mutex);
  gaia::GameloftID::Android_RetrieveEncryptionKeyGLUID(self);
  glwebtools::Mutex::Unlock((glwebtools::Mutex::Self *)&gaia::GameloftID::s_mutex);
  return self;
}

// ----------------------------------------------------------------------------
// Function: gaia::GameloftID::Android_RetrieveAnonymousGLUID  (binary VA: 0x14e0970)
// Original: gaia::GameloftID::Android_RetrieveAnonymousGLUID
// ----------------------------------------------------------------------------
gaia::GameloftID::Self * gaia::GameloftID::Android_RetrieveAnonymousGLUID(gaia::GameloftID::Self *self)
{
  uint8_t v2[5];
  int v3[4];

  gaia::GameloftID::Android_Generate_GLUIDs_At_First_Launch();
  G4_PlatformLog(4, "HEI", "%d", 0);
  gaia::GameloftID::Android_GetKeynameStore_for_anonymous_GLUID((gaia::GameloftID::Self *)&v2[1]);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v3), *(char **)&v2[1], (int)(uintptr_t)(v2));
  gaia::GameloftID::Android_RetrieveGLUID_UnderKeyName((int *)self, (int)(uintptr_t)(v3));
  g4_std::string::Destroy(v3);
  g4_std::string::Destroy(&v2[1]);
  return self;
}

// ----------------------------------------------------------------------------
// Function: gaia::GameloftID::RetrieveAnonymousGLUID  (binary VA: 0x14e0a30)
// Original: gaia::GameloftID::RetrieveAnonymousGLUID
// ----------------------------------------------------------------------------
gaia::GameloftID::Self * gaia::GameloftID::RetrieveAnonymousGLUID(gaia::GameloftID::Self *self)
{
  glwebtools::Mutex::Lock((glwebtools::Mutex::Self *)&gaia::GameloftID::s_mutex);
  gaia::GameloftID::Android_RetrieveAnonymousGLUID(self);
  glwebtools::Mutex::Unlock((glwebtools::Mutex::Self *)&gaia::GameloftID::s_mutex);
  return self;
}

// ----------------------------------------------------------------------------
// Function: gaia::GameloftID::RetrieveDeviceInfo  (binary VA: 0x14e0a90)
// Original: gaia::GameloftID::RetrieveDeviceInfo
// ----------------------------------------------------------------------------
gaia::GameloftID::Self * gaia::GameloftID::RetrieveDeviceInfo(gaia::GameloftID::Self *self)
{
  int v1;
  struct alignas(4) StdStringStream {
    int (**v18)(int);
    int v19;
    int (**v20)(int);
    uint32_t v21[3];
    int v22;
    void *v23;
    int v24;
    int v25;
    uint8_t v26[4];
    int v27;
    int v28;
    uint32_t v29[29];
    char v30;
    char v31;
    uint8_t pad_170[2];
    int v32;
    int v33;
    int v34;
    int v35;
  };
  static_assert(sizeof(StdStringStream) == 188, "StdStringStream layout");
  alignas(4) int v3;
  alignas(4) int v4;
  alignas(4) char *v5;
  alignas(4) int v6;
  alignas(4) char *v7;
  alignas(4) int v8;
  alignas(4) char *v9;
  alignas(4) int v10;
  alignas(4) char *v11;
  alignas(4) int v12;
  alignas(4) void *v13;
  alignas(4) int v14;
  alignas(4) uint32_t *v15;
  alignas(4) int v16;
  alignas(4) int v17;
  alignas(8) StdStringStream ss;
  int (**&v18)(int) = ss.v18;
  int &v19 = ss.v19;
  int (**&v20)(int) = ss.v20;
  uint32_t (&v21)[3] = ss.v21;
  int &v22 = ss.v22;
  void *&v23 = ss.v23;
  int &v24 = ss.v24;
  int &v25 = ss.v25;
  uint8_t (&v26)[4] = ss.v26;
  int &v27 = ss.v27;
  int &v28 = ss.v28;
  uint32_t (&v29)[29] = ss.v29;
  char &v30 = ss.v30;
  char &v31 = ss.v31;
  int &v32 = ss.v32;
  int &v33 = ss.v33;
  int &v34 = ss.v34;
  int &v35 = ss.v35;

  glwebtools::Mutex::Lock((glwebtools::Mutex::Self *)&gaia::GameloftID::s_mutex);
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 1) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 5) = (uint32_t)(uintptr_t)(&dword_213B814);
  getManufacturerModel((int)(uintptr_t)(&v5));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v6), v5, (int)(uintptr_t)(&v3));
  g4_std::string::assign_str(self, &v6);
  g4_std::string::Destroy(&v6);
  g4_std::string::Destroy(&v5);
  getPhoneCarrier((int)(uintptr_t)(&v7));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v8), v7, (int)(uintptr_t)(&v3) + 1);
  g4_std::string::assign_str((char *)self + 4, &v8);
  g4_std::string::Destroy(&v8);
  g4_std::string::Destroy(&v7);
  getLocaleCountry((int)(uintptr_t)(&v9));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v10), v9, (int)(uintptr_t)(&v3) + 2);
  g4_std::string::assign_str((char *)self + 8, &v10);
  g4_std::string::Destroy(&v10);
  g4_std::string::Destroy(&v9);
  getLocaleLanguage((int)(uintptr_t)(&v11));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v12), v11, (int)(uintptr_t)(&v3) + 3);
  g4_std::string::assign_str((char *)self + 12, &v12);
  g4_std::string::Destroy(&v12);
  g4_std::string::Destroy(&v11);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v13), (char *)&unk_1B15112, (int)(uintptr_t)(&v4));
  sub_1900810(v29);
  v29[28] = 0;
  v30 = 0;
  v31 = 0;
  v32 = 0;
  v33 = 0;
  v34 = 0;
  v18 = (int (**)(int))(uintptr_t)(&off_20AAF2C);
  v29[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  v35 = 0;
  *(int (***)(int))((char *)&v18 + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
  v19 = 0;
  sub_19119D0((char *)&v18 + (uint32_t)(uintptr_t)(*(v18 - 3)), 0);
  v20 = (int (**)(int))(uintptr_t)(&off_20AAEEC);
  *(uint32_t *)((char *)&v20 + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
  sub_19119D0((char *)&v20 + (uint32_t)(uintptr_t)(*(v20 - 3)), 0);
  v18 = (int (**)(int))(uintptr_t)(&off_20AAF6C);
  *(int (***)(int))((char *)&v18 + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
  v21[1] = 0;
  v21[2] = 0;
  v22 = 0;
  v23 = nullptr;
  v24 = 0;
  v18 = (int (**)(int))(uintptr_t)(&off_20AAFEC);
  v29[0] = (uint32_t)(uintptr_t)(&off_20AB014);
  v20 = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
  v25 = 0;
  v21[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1903A70(v26);
  v27 = 0;
  v21[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  sub_193A970((int)(uintptr_t)(&v28), v13, *((uint32_t *)v13 - 3), (int)(uintptr_t)(&v4) + 1);
  v27 = 24;
  sub_1931CD0(v21, v28, 0, 0);
  sub_19119D0(v29, v21);
  g4_std::string::Destroy(&v13);
  identifiers::GetCurrentHDIDFV((identifiers::Self *)&v14);
  g4_std_compat::ostream_write(&v20, "hdidfv=", 7);
  v1 = (int)(uintptr_t)(g4_std_compat::ostream_write(&v20, v14, *(uint32_t *)(v14 - 12)));
  g4_std_compat::ostream_write(v1, " ", 1);
  v15 = &dword_213B814;
  if ( v24 != 0 )
  {
    if ( v24 > (unsigned int)v22 )
    {
      sub_11A9950(&v17, v23, (uint8_t *)v24);
      g4_std::string::assign_str(&v15, &v17);
      g4_std::string::Destroy(&v17);
    }
    else
    {
      sub_11A9950(&v16, v23, (uint8_t *)v22);
      g4_std::string::assign_str(&v15, &v16);
      g4_std::string::Destroy(&v16);
    }
  }
  else
  {
    g4_std::string::assign_str(&v15, &v28);
  }
  g4_std::string::assign_str((char *)self + 16, &v15);
  g4_std::string::Destroy(&v15);
  g4_std::string::Destroy(&v14);
  v18 = (int (**)(int))(uintptr_t)(&off_20AAFEC);
  v29[0] = (uint32_t)(uintptr_t)(&off_20AB014);
  v20 = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
  v21[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  g4_std::string::Destroy(&v28);
  v21[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1902180(v26);
  v18 = (int (**)(int))(uintptr_t)(&off_20AAF6C);
  *(int (***)(int))((char *)&v18 + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
  v20 = (int (**)(int))(uintptr_t)(&off_20AAEEC);
  *(uint32_t *)((char *)&v20 + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
  v18 = (int (**)(int))(uintptr_t)(&off_20AAF2C);
  *(int (***)(int))((char *)&v18 + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
  v29[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  v19 = 0;
  sub_1900B90(v29);
  glwebtools::Mutex::Unlock((glwebtools::Mutex::Self *)&gaia::GameloftID::s_mutex);
  return self;
}


