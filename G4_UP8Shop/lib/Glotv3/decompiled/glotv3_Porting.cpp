#include "Core/Utils/DecompTypes.h"
#include "Glotv3/Glotv3LegacyDecls.h"
#include "glotv3_Porting.h"
extern "C" void g4r_131cc80(void);
extern "C" void g4r_131cd20(void);






// recovered bodies (sources/Recovered)
extern "C" void g4r_131c660(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_131c190(void);

// ----------------------------------------------------------------------------
// Function: glotv3::Porting::Encrypt  (binary VA: 0x131bd20)
// Original: glotv3::Porting::Encrypt
// ----------------------------------------------------------------------------
int glotv3::Porting::Encrypt(int a1, int a2)
{
  g4_std::string::construct_copy(a1, a2);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: glotv3::Porting::Decrypt  (binary VA: 0x131bfb0)
// Original: glotv3::Porting::Decrypt
// ----------------------------------------------------------------------------
int glotv3::Porting::Decrypt(int a1, int a2)
{
  g4_std::string::construct_copy(a1, a2);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: glotv3::Porting::EncryptXXTEAEncodeBase64  (binary VA: 0x131c190)
// Original: glotv3::Porting::EncryptXXTEAEncodeBase64
// ----------------------------------------------------------------------------
int glotv3::Porting::EncryptXXTEAEncodeBase64(glwebtools::Codec::Self **a1, uint32_t *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_131c190)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glotv3::Porting::DecodeBase64DecryptXXTEA  (binary VA: 0x131c420)
// Original: glotv3::Porting::DecodeBase64DecryptXXTEA
// ----------------------------------------------------------------------------
int glotv3::Porting::DecodeBase64DecryptXXTEA(uint32_t *a1, void **a2)
{
  glotv3::TrackingManager::Self *v2;
  unsigned int GGID;
  volatile int32_t *v4;
  void *s;
  size_t DecodedBase64DataSize;
  int v7;
  size_t n;
  int v9;
  void *v11;
  void *v12;
  int v13;
  const unsigned int *v14;
  unsigned int v15;
  union {
    alignas(8) uint8_t _g4_raw[8];
    glotv3::TrackingManager::Self *_m0;
    struct { uint8_t _p[4]; volatile int32_t *_m; } _s1;
  } _g4_u0;
  glotv3::TrackingManager::Self *&v16 = _g4_u0._m0;
  volatile int32_t *&v17 = _g4_u0._s1._m;
  alignas(16) unsigned int v18[7];

  if ( *(uint32_t *)(*a1 - 12) == 0 )
  {
    v9 = 1;
    g4_std::string::clear(a2, 0, *((uint32_t *)*a2 - 3), 0);
    return v9;
  }
  glotv3::TrackingManager::getInstance((glotv3::TrackingManager::Self *)&v16);
  v2 = v16;
  if ( v16 == nullptr )
  {
    __assert2(
      "../../../../../lib/glitch/include/boost/smart_ptr/shared_ptr.hpp",
      653,
      "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = glotv3::Track"
      "ingManager, typename boost::detail::sp_member_access<T>::type = glotv3::TrackingManager::Self*]",
      "px != 0");
    v2 = v16;
  }
  GGID = glotv3::TrackingManager::GetGGID(v2);
  v4 = v17;
  if ( v17 != nullptr && __sync_fetch_and_add(v17 + 1, 0xFFFFFFFF) == 1 )
  {
    v15 = GGID;
    G4_VCALL<void>(v4, 8);
    GGID = v15;
    if ( __sync_fetch_and_add(v4 + 2, 0xFFFFFFFF) == 1 )
    {
      G4_VCALL<void>(v4, 12);
      GGID = v15;
    }
  }
  v18[0] = GGID;
  v18[1] = GGID * GGID;
  v18[2] = ~GGID;
  v18[3] = 4242 * GGID;
  s = nullptr;
  DecodedBase64DataSize = glwebtools::Codec::GetDecodedBase64DataSize(a1, 0);
  v7 = 0;
  if ( DecodedBase64DataSize != 0 )
  {
    v7 = opNew(DecodedBase64DataSize);
    s = (void *)v7;
  }
  n = (size_t)s + DecodedBase64DataSize - v7;
  memset(s, 0, n);
  v9 = 0;
  if ( glwebtools::Codec::DecodeBase64(a1, (unsigned int)(uintptr_t)(s), 0) != 0 )
  {
    g4_std::string::clear(a2, 0, *((uint32_t *)*a2 - 3), 0);
    sub_1939D80((int)(uintptr_t)(a2), n, 0);
    v11 = *a2;
    v12 = *((void **)*a2 - 3);
    if ( *((int *)*a2 - 1) >= 0 )
    {
      sub_19397C0(a2);
      v11 = *a2;
    }
    v13 = glwebtools::Codec::DecryptXXTEA((glwebtools::Codec::Self *)s, n, v11, v12, (unsigned int)(uintptr_t)(v18));
    LOBYTE(v13) = (uint8_t)v13 != 0;
    v9 = v13;
    if ( s != nullptr )
      goto LABEL_10;
  }
  else if ( s != nullptr )
  {
LABEL_10:
    opDelete(s);
  }
  return v9;
}

// ----------------------------------------------------------------------------
// Function: glotv3::Porting::GetDeviceAnonymousId  (binary VA: 0x131c660)
// Original: glotv3::Porting::GetDeviceAnonymousId
// ----------------------------------------------------------------------------
glotv3::Porting::Self * glotv3::Porting::GetDeviceAnonymousId(glotv3::Porting::Self *self)
{
  return (glotv3::Porting::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_131c660)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: glotv3::Porting::GetFederationAccessToken  (binary VA: 0x131cc80)
// Original: glotv3::Porting::GetFederationAccessToken
// ----------------------------------------------------------------------------
glotv3::Porting::Self * glotv3::Porting::GetFederationAccessToken(glotv3::Porting::Self *self)
{
  return (glotv3::Porting::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_131cc80)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: glotv3::Porting::GetGameloftDeviceIdentifier  (binary VA: 0x131cd20)
// Original: glotv3::Porting::GetGameloftDeviceIdentifier
// ----------------------------------------------------------------------------
glotv3::Porting::Self * glotv3::Porting::GetGameloftDeviceIdentifier(glotv3::Porting::Self *self)
{
  return (glotv3::Porting::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_131cd20)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: glotv3::Porting::GetMinimumRequiredConcurrency  (binary VA: 0x131cdb0)
// Original: glotv3::Porting::GetMinimumRequiredConcurrency
// ----------------------------------------------------------------------------
int glotv3::Porting::GetMinimumRequiredConcurrency()
{
  return 4;
}

// ----------------------------------------------------------------------------
// Function: glotv3::Porting::GetMaximumRequiredConcurrency  (binary VA: 0x131cdc0)
// Original: glotv3::Porting::GetMaximumRequiredConcurrency
// ----------------------------------------------------------------------------
int glotv3::Porting::GetMaximumRequiredConcurrency()
{
  return 5;
}

// ----------------------------------------------------------------------------
// Function: glotv3::Porting::GetDeviceHDIDFV  (binary VA: 0x131cdd0)
// Original: glotv3::Porting::GetDeviceHDIDFV
// ----------------------------------------------------------------------------
glotv3::Porting::Self * glotv3::Porting::GetDeviceHDIDFV(glotv3::Porting::Self *self)
{
  identifiers::GetCurrentHDIDFV(self);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glotv3::Porting::GetIGPCode  (binary VA: 0x131ce10)
// Original: glotv3::Porting::GetIGPCode
// ----------------------------------------------------------------------------
glotv3::Porting::Self * glotv3::Porting::GetIGPCode(glotv3::Porting::Self *self)
{
  GameUtils_GetDefaultIGP((int)(uintptr_t)(self));
  if ( *(uint32_t *)(*(uint32_t *)self - 12) == 0 )
    g4_std::string::assign_str(self, &glotv3::system::NOT_AVAILABLE);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glotv3::Porting::GetInjectedIGPCode  (binary VA: 0x131ce70)
// Original: glotv3::Porting::GetInjectedIGPCode
// ----------------------------------------------------------------------------
glotv3::Porting::Self * glotv3::Porting::GetInjectedIGPCode(glotv3::Porting::Self *self)
{
  GameUtils_GetInjectedIGP((int)(uintptr_t)(self));
  if ( *(uint32_t *)(*(uint32_t *)self - 12) == 0 )
    g4_std::string::assign_str(self, &glotv3::system::NOT_AVAILABLE);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glotv3::Porting::GetDownloadCode  (binary VA: 0x131ced0)
// Original: glotv3::Porting::GetDownloadCode
// ----------------------------------------------------------------------------
glotv3::Porting::Self * glotv3::Porting::GetDownloadCode(glotv3::Porting::Self *self)
{
  GameUtils_GetInjectedSerialKey((int)(uintptr_t)(self));
  if ( *(uint32_t *)(*(uint32_t *)self - 12) == 0 )
    g4_std::string::assign_str(self, &glotv3::system::NOT_AVAILABLE);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glotv3::Porting::SetThreadPriority  (binary VA: 0x131cf30)
// Original: glotv3::Porting::SetThreadPriority
// ----------------------------------------------------------------------------
bool glotv3::Porting::SetThreadPriority(glotv3::Porting::Self *self)
{
  pthread_t target_thread;
  pthread_t v2;
  struct sched_param param;
  int policy;

  target_thread = boost::thread::native_handle((boost::thread::Self *)self);
  pthread_getschedparam(target_thread, &policy, &param);
  param.sched_priority = sched_get_priority_min(0);
  v2 = boost::thread::native_handle((boost::thread::Self *)self);
  return pthread_setschedparam(v2, 0, &param) != 0;
}

// ----------------------------------------------------------------------------
// Function: glotv3::Porting::GetPlatform  (binary VA: 0x131cfc0)
// Original: glotv3::Porting::GetPlatform
// ----------------------------------------------------------------------------
int glotv3::Porting::GetPlatform()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: glotv3::Porting::GetPlatformString  (binary VA: 0x131cfd0)
// Original: glotv3::Porting::GetPlatformString
// ----------------------------------------------------------------------------
glotv3::Porting::Self * glotv3::Porting::GetPlatformString(glotv3::Porting::Self *self)
{
  int v2;
  int v3;

  switch ( glotv3::Porting::GetPlatform() )
  {
    case 0:
      g4_std::string::construct_from_cstr((int)(uintptr_t)(self), "win32", (int)(uintptr_t)(&v2));
      break;
    case 1:
      g4_std::string::construct_from_cstr((int)(uintptr_t)(self), "android", (int)(uintptr_t)(&v3));
      break;
    case 2:
      g4_std::string::construct_from_cstr((int)(uintptr_t)(self), (char *)&off_1B1DB5C, (int)(uintptr_t)(&v3) + 1);
      break;
    case 3:
      g4_std::string::construct_from_cstr((int)(uintptr_t)(self), "w8", (int)(uintptr_t)(&v3) + 2);
      break;
    case 4:
      g4_std::string::construct_from_cstr((int)(uintptr_t)(self), "wp8", (int)(uintptr_t)(&v3) + 3);
      break;
    default:
      g4_std::string::construct_copy(self, &glotv3::system::ETS_NOT_AVAILABLE_STRING);
      break;
  }
  return self;
}

// ----------------------------------------------------------------------------
// Function: glotv3::Porting::GetDataDirectory  (binary VA: 0x131d0d0)
// Original: glotv3::Porting::GetDataDirectory
// ----------------------------------------------------------------------------
glotv3::Porting::Self * glotv3::Porting::GetDataDirectory(glotv3::Porting::Self *self)
{
  GameUtils_GetSaveFolder((int)(uintptr_t)(self));
  return self;
}

// ----------------------------------------------------------------------------
// Function: glotv3::Porting::GetResourceDirectory  (binary VA: 0x131d110)
// Original: glotv3::Porting::GetResourceDirectory
// ----------------------------------------------------------------------------
glotv3::Porting::Self * glotv3::Porting::GetResourceDirectory(glotv3::Porting::Self *self)
{
  GameUtils_GetSDFolder((int)(uintptr_t)(self));
  return self;
}

// ----------------------------------------------------------------------------
// Function: glotv3::Porting::GetDeviceCarrierName  (binary VA: 0x131d150)
// Original: glotv3::Porting::GetDeviceCarrierName
// ----------------------------------------------------------------------------
glotv3::Porting::Self * glotv3::Porting::GetDeviceCarrierName(glotv3::Porting::Self *self)
{
  glotv3::Porting::Self *v1;
  void *v2;
  uint32_t v4[7];

  v4[6] = (uint32_t)(uintptr_t)(&self);
  v1 = self;
  DeviceUtils_GetCarrierName((DeviceUtils::Self *)v4);
  if ( *(uint32_t *)(v4[0] - 12) != 0 )
    g4_std::string::construct_copy(v1, v4);
  else
    g4_std::string::construct_copy(v1, &glotv3::system::NOT_AVAILABLE);
  v2 = (void *)(v4[0] - 12);
  if ( (uint32_t *)(v4[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v4[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v2);
  }
  return v1;
}

// ----------------------------------------------------------------------------
// Function: glotv3::Porting::GetDeviceCountry  (binary VA: 0x131d200)
// Original: glotv3::Porting::GetDeviceCountry
// ----------------------------------------------------------------------------
glotv3::Porting::Self * glotv3::Porting::GetDeviceCountry(glotv3::Porting::Self *self)
{
  glotv3::Porting::Self *v1;
  void *v2;
  uint32_t v4[7];

  v4[6] = (uint32_t)(uintptr_t)(&self);
  v1 = self;
  DeviceUtils_GetCountry((DeviceUtils::Self *)v4);
  if ( *(uint32_t *)(v4[0] - 12) != 0 )
    g4_std::string::construct_copy(v1, v4);
  else
    g4_std::string::construct_copy(v1, &glotv3::system::NOT_AVAILABLE);
  v2 = (void *)(v4[0] - 12);
  if ( (uint32_t *)(v4[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v4[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v2);
  }
  return v1;
}

// ----------------------------------------------------------------------------
// Function: glotv3::Porting::GetDeviceLanguage  (binary VA: 0x131d2b0)
// Original: glotv3::Porting::GetDeviceLanguage
// ----------------------------------------------------------------------------
glotv3::Porting::Self * glotv3::Porting::GetDeviceLanguage(glotv3::Porting::Self *self)
{
  glotv3::Porting::Self *v1;
  void *v2;
  uint32_t v4[7];

  v4[6] = (uint32_t)(uintptr_t)(&self);
  v1 = self;
  DeviceUtils_GetLanguage((DeviceUtils::Self *)v4);
  if ( *(uint32_t *)(v4[0] - 12) != 0 )
    g4_std::string::construct_copy(v1, v4);
  else
    g4_std::string::construct_copy(v1, &glotv3::system::NOT_AVAILABLE);
  v2 = (void *)(v4[0] - 12);
  if ( (uint32_t *)(v4[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v4[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v2);
  }
  return v1;
}

// ----------------------------------------------------------------------------
// Function: glotv3::Porting::GetDeviceName  (binary VA: 0x131d360)
// Original: glotv3::Porting::GetDeviceName
// ----------------------------------------------------------------------------
glotv3::Porting::Self * glotv3::Porting::GetDeviceName(glotv3::Porting::Self *self)
{
  glotv3::Porting::Self *v1;
  void *v2;
  uint32_t v4[7];

  v4[6] = (uint32_t)(uintptr_t)(&self);
  v1 = self;
  DeviceUtils_GetDeviceName((int)(uintptr_t)(v4));
  if ( *(uint32_t *)(v4[0] - 12) != 0 )
    g4_std::string::construct_copy(v1, v4);
  else
    g4_std::string::construct_copy(v1, &glotv3::system::NOT_AVAILABLE);
  v2 = (void *)(v4[0] - 12);
  if ( (uint32_t *)(v4[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v4[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v2);
  }
  return v1;
}

// ----------------------------------------------------------------------------
// Function: glotv3::Porting::GetDeviceFirmware  (binary VA: 0x131d410)
// Original: glotv3::Porting::GetDeviceFirmware
// ----------------------------------------------------------------------------
glotv3::Porting::Self * glotv3::Porting::GetDeviceFirmware(glotv3::Porting::Self *self)
{
  glotv3::Porting::Self *v1;
  void *v2;
  uint32_t v4[7];

  v4[6] = (uint32_t)(uintptr_t)(&self);
  v1 = self;
  DeviceUtils_GetFirmware((int)(uintptr_t)(v4));
  if ( *(uint32_t *)(v4[0] - 12) != 0 )
    g4_std::string::construct_copy(v1, v4);
  else
    g4_std::string::construct_copy(v1, &glotv3::system::NOT_AVAILABLE);
  v2 = (void *)(v4[0] - 12);
  if ( (uint32_t *)(v4[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v4[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v2);
  }
  return v1;
}

// ----------------------------------------------------------------------------
// Function: glotv3::Porting::GetDeviceIdentifierForVendor  (binary VA: 0x131d4c0)
// Original: glotv3::Porting::GetDeviceIdentifierForVendor
// ----------------------------------------------------------------------------
glotv3::Porting::Self * glotv3::Porting::GetDeviceIdentifierForVendor(glotv3::Porting::Self *self)
{
  g4_std::string::construct_copy(self, &glotv3::configuration::DEFAULT_UDID);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glotv3::Porting::GetDeviceIdentifier  (binary VA: 0x131d500)
// Original: glotv3::Porting::GetDeviceIdentifier
// ----------------------------------------------------------------------------
glotv3::Porting::Self * glotv3::Porting::GetDeviceIdentifier(glotv3::Porting::Self *self)
{
  glotv3::Porting::Self *v1;
  void *v2;
  void *v3;
  void *v5;
  void *v6;
  alignas(16) uint32_t v7[4];
  alignas(16) uint32_t v8[4];
  alignas(16) uint32_t v9[4];
  alignas(16) uint32_t v10[7];

  v10[6] = (uint32_t)(uintptr_t)(&self);
  v1 = self;
  DeviceUtils_GetAndroidId((int)(uintptr_t)(v7));
  if ( *(uint32_t *)(v7[0] - 12) != 0 )
  {
    g4_std::string::construct_copy(v1, v7);
  }
  else
  {
    DeviceUtils_GetSerial((int)(uintptr_t)(v8));
    if ( *(uint32_t *)(v8[0] - 12) != 0 )
    {
      g4_std::string::construct_copy(v1, v8);
    }
    else
    {
      DeviceUtils_GetCPUSerial((int)(uintptr_t)(v9));
      if ( *(uint32_t *)(v9[0] - 12) != 0 )
      {
        g4_std::string::construct_copy(v1, v9);
      }
      else
      {
        DeviceUtils_GetMacAddress((int)(uintptr_t)(v10));
        if ( *(uint32_t *)(v10[0] - 12) != 0 )
          g4_std::string::construct_copy(v1, v10);
        else
          g4_std::string::construct_copy(v1, &glotv3::configuration::DEFAULT_UDID);
        v5 = (void *)(v10[0] - 12);
        if ( (uint32_t *)(v10[0] - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v10[0] - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v5);
        }
      }
      v6 = (void *)(v9[0] - 12);
      if ( (uint32_t *)(v9[0] - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v9[0] - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v6);
      }
    }
    v2 = (void *)(v8[0] - 12);
    if ( (uint32_t *)(v8[0] - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v8[0] - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v2);
    }
  }
  v3 = (void *)(v7[0] - 12);
  if ( (uint32_t *)(v7[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v7[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v3);
  }
  return v1;
}

// ----------------------------------------------------------------------------
// Function: glotv3::Porting::GetDeviceMACAddress  (binary VA: 0x131d6f0)
// Original: glotv3::Porting::GetDeviceMACAddress
// ----------------------------------------------------------------------------
glotv3::Porting::Self * glotv3::Porting::GetDeviceMACAddress(glotv3::Porting::Self *self)
{
  glotv3::Porting::Self *v1;
  void *v2;
  uint32_t v4[7];

  v4[6] = (uint32_t)(uintptr_t)(&self);
  v1 = self;
  DeviceUtils_GetMacAddress((int)(uintptr_t)(v4));
  if ( *(uint32_t *)(v4[0] - 12) != 0 )
    g4_std::string::construct_copy(v1, v4);
  else
    g4_std::string::construct_copy(v1, &glotv3::configuration::DEFAULT_MAC);
  v2 = (void *)(v4[0] - 12);
  if ( (uint32_t *)(v4[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v4[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v2);
  }
  return v1;
}

// ----------------------------------------------------------------------------
// Function: glotv3::Porting::GetDeviceIsJbOrRt  (binary VA: 0x131d7a0)
// Original: glotv3::Porting::GetDeviceIsJbOrRt
// ----------------------------------------------------------------------------
bool glotv3::Porting::GetDeviceIsJbOrRt()
{
  return GameUtils_IsDeviceJbOrRt();
}

// ----------------------------------------------------------------------------
// Function: glotv3::Porting::GetApplicationIsEncrypted  (binary VA: 0x131d7c0)
// Original: glotv3::Porting::GetApplicationIsEncrypted
// ----------------------------------------------------------------------------
int glotv3::Porting::GetApplicationIsEncrypted()
{
  return GameUtils_IsAppEnc();
}

// ----------------------------------------------------------------------------
// Function: glotv3::Porting::GetConnectivityType  (binary VA: 0x131d7e0)
// Original: glotv3::Porting::GetConnectivityType
// ----------------------------------------------------------------------------
int glotv3::Porting::GetConnectivityType()
{
  unsigned int hasConnectivity;
  Elf32_Sym *v1;

  hasConnectivity = GameUtils_hasConnectivity();
  v1 = (Elf32_Sym *)(&stru_25254);
  if ( hasConnectivity <= 8 )
    return dword_1CFEC80[hasConnectivity];
  return (int)(uintptr_t)(v1);
}

// ----------------------------------------------------------------------------
// Function: glotv3::Porting::GetPublisherHostId  (binary VA: 0x131d810)
// Original: glotv3::Porting::GetPublisherHostId
// ----------------------------------------------------------------------------
glotv3::Porting::Self * glotv3::Porting::GetPublisherHostId(glotv3::Porting::Self *self)
{
  g4_std::string::construct_copy(self, &glotv3::configuration::DEFAULT_PHID);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glotv3::Porting::GetDeviceIdentifierForAdvertising  (binary VA: 0x131d850)
// Original: glotv3::Porting::GetDeviceIdentifierForAdvertising
// ----------------------------------------------------------------------------
glotv3::Porting::Self * glotv3::Porting::GetDeviceIdentifierForAdvertising(glotv3::Porting::Self *self)
{
  g4_std::string::construct_copy(self, &glotv3::configuration::DEFAULT_UDID);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glotv3::Porting::GetIdentifierPersistentAtUnistall  (binary VA: 0x131d890)
// Original: glotv3::Porting::GetIdentifierPersistentAtUnistall
// ----------------------------------------------------------------------------
int glotv3::Porting::GetIdentifierPersistentAtUnistall(int a1)
{
  g4_std::string::construct_copy(a1, &glotv3::system::NOT_AVAILABLE);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: glotv3::Porting::SetIdentifierPersistentAtUninstall  (binary VA: 0x131d8d0)
// Original: glotv3::Porting::SetIdentifierPersistentAtUninstall
// ----------------------------------------------------------------------------
int glotv3::Porting::SetIdentifierPersistentAtUninstall()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glotv3::Porting::GetApplicationHasUninstallPersistentKey  (binary VA: 0x131d8e0)
// Original: glotv3::Porting::GetApplicationHasUninstallPersistentKey
// ----------------------------------------------------------------------------
int glotv3::Porting::GetApplicationHasUninstallPersistentKey()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glotv3::Porting::SetApplicationUninstallPersistentKey  (binary VA: 0x131d8f0)
// Original: glotv3::Porting::SetApplicationUninstallPersistentKey
// ----------------------------------------------------------------------------
int glotv3::Porting::SetApplicationUninstallPersistentKey()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glotv3::Porting::GetChannelID  (binary VA: 0x131d900)
// Original: glotv3::Porting::GetChannelID
// ----------------------------------------------------------------------------
int glotv3::Porting::GetChannelID(glotv3::Porting::Self *self)
{
  int v1;
  char v2;
  void *v3;
  char v5;
  alignas(16) uint32_t v6[3];
  uint32_t v7[4];

  v7[3] = (uint32_t)(uintptr_t)(&self);
  v1 = 0;
  v6[0] = 0;
  GameUtils_GetMetaDataValue((GameUtils::Self *)v7, glotv3::system::META_DATA_KEY_CHANNEL_ID);
  v2 = glotv3::Utils::TryParseStringToUInt(v7, v6);
  v3 = (void *)(v7[0] - 12);
  if ( (uint32_t *)(v7[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v7[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    v5 = v2;
    g4_std::string::Rep::M_destroy(v3);
    v2 = v5;
  }
  if ( v2 != 0 )
    return v6[0];
  return v1;
}

// ----------------------------------------------------------------------------
// Function: glotv3::Porting::GetIMEI  (binary VA: 0x131d9b0)
// Original: glotv3::Porting::GetIMEI
// ----------------------------------------------------------------------------
glotv3::Porting::Self * glotv3::Porting::GetIMEI(glotv3::Porting::Self *self)
{
  glotv3::Porting::Self *v1;
  void *v2;
  uint32_t v4[7];

  v4[6] = (uint32_t)(uintptr_t)(&self);
  v1 = self;
  DeviceUtils_GetIMEI((int)(uintptr_t)(v4));
  if ( *(uint32_t *)(v4[0] - 12) != 0 )
    g4_std::string::construct_copy(v1, v4);
  else
    g4_std::string::construct_copy(v1, &glotv3::configuration::DEFAULT_IDENTIFIER);
  v2 = (void *)(v4[0] - 12);
  if ( (uint32_t *)(v4[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v4[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v2);
  }
  return v1;
}

// ----------------------------------------------------------------------------
// Function: glotv3::Porting::GetAndroidID  (binary VA: 0x131da60)
// Original: glotv3::Porting::GetAndroidID
// ----------------------------------------------------------------------------
glotv3::Porting::Self * glotv3::Porting::GetAndroidID(glotv3::Porting::Self *self)
{
  glotv3::Porting::Self *v1;
  void *v2;
  uint32_t v4[7];

  v4[6] = (uint32_t)(uintptr_t)(&self);
  v1 = self;
  DeviceUtils_GetAndroidId((int)(uintptr_t)(v4));
  if ( *(uint32_t *)(v4[0] - 12) != 0 )
    g4_std::string::construct_copy(v1, v4);
  else
    g4_std::string::construct_copy(v1, &glotv3::configuration::DEFAULT_IDENTIFIER);
  v2 = (void *)(v4[0] - 12);
  if ( (uint32_t *)(v4[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v4[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v2);
  }
  return v1;
}

// ----------------------------------------------------------------------------
// Function: glotv3::Porting::GetSerialNumber  (binary VA: 0x131db10)
// Original: glotv3::Porting::GetSerialNumber
// ----------------------------------------------------------------------------
glotv3::Porting::Self * glotv3::Porting::GetSerialNumber(glotv3::Porting::Self *self)
{
  glotv3::Porting::Self *v1;
  void *v2;
  uint32_t v4[7];

  v4[6] = (uint32_t)(uintptr_t)(&self);
  v1 = self;
  DeviceUtils_GetSerial((int)(uintptr_t)(v4));
  if ( *(uint32_t *)(v4[0] - 12) != 0 )
    g4_std::string::construct_copy(v1, v4);
  else
    g4_std::string::construct_copy(v1, &glotv3::configuration::DEFAULT_IDENTIFIER);
  v2 = (void *)(v4[0] - 12);
  if ( (uint32_t *)(v4[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v4[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v2);
  }
  return v1;
}

// ----------------------------------------------------------------------------
// Function: glotv3::Porting::TryGetInstallReferral  (binary VA: 0x131dbc0)
// Original: glotv3::Porting::TryGetInstallReferral
// ----------------------------------------------------------------------------
int glotv3::Porting::TryGetInstallReferral(glotv3::Porting::Self *self)
{
  uint8_t *v1;
  uint32_t *v2;
  int v3;
  int v4;
  uint8_t *v5;
  uint8_t *v6;
  uint8_t *v7;
  uint32_t *v8;
  int result;
  int v10;
  uint32_t *v11;
  char *v12;
  void *v13;
  void *v14;
  void *v15;
  uint32_t *v16;
  uint32_t *v17;
  uint8_t *v18;
  uint32_t *v19;
  uint8_t *v20;
  int v21;
  size_t v22;
  size_t v23;
  size_t v24;
  int v25;
  int v26;
  size_t v27;
  size_t v28;
  int v29;
  void *v30;
  void *v31;
  uint32_t *v32;
  uint32_t *v33;
  uint8_t *v34;
  uint32_t *v35;
  uint32_t *v36;
  uint32_t *v37;
  int v38;
  uint32_t *v39;
  size_t *v40;
  uint32_t *v41;
  uint32_t *v42;
  void *v43;
  volatile int32_t *v44;
  uint32_t *v45;
  struct StringPair {
    volatile int32_t *first;
    uint32_t second;
  };
  size_t v46;
  size_t v47;
  size_t v48;
  size_t v49;
  size_t v50;
  size_t v51;
  uint8_t v52;
  uint8_t v53;
  uint8_t v54;
  uint8_t v55;
  uint8_t v56;
  uint8_t v57;
  glotv3::Porting::Self *v58;
  uint8_t *v59;
  int v60;
  void *s2;
  size_t *s2a;
  size_t n;
  size_t na;
  size_t nb;
  size_t nc;
  uint8_t *v67;
  int v68;
  char alloc_tag[3];
  int v71;
  int v72;
  int v73;
  void *src;
  uint32_t *v75;
  int v76;
  uint32_t v77;
  uint32_t v78;
  uint32_t *v79;
  uint32_t *v80;
  uint32_t *v81;
  StringPair pair;
  volatile int32_t *&v82 = pair.first;
  uint32_t &v83 = pair.second;

  v58 = self;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v71), "referrer", (int)(uintptr_t)(&alloc_tag[0]));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v72), "rsend_referrer", (int)(uintptr_t)(&alloc_tag[1]));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v73), "utm_source", (int)(uintptr_t)(&alloc_tag[2]));
  GameUtils_ReadSharedPrefenceString((int)(uintptr_t)(&src), (ABundle::Self *)v71, (ABundle::Self *)&unk_1B15112, (ABundle::Self *)v72);
  if ( g4_std_compat::string_find(&src, v73, 0, *(uint32_t *)(v73 - 12)) == -1 )
  {
    result = 0;
    goto LABEL_27;
  }
  v1 = (uint8_t *)(src);
  v2 = (uint32_t *)(src);
  if ( *((int *)src - 1) >= 0 )
  {
    sub_19397C0(&src);
    v1 = (uint8_t *)(src);
    if ( *((int *)src - 1) >= 0 )
      sub_19397C0(&src);
    v2 = (uint32_t *)(src);
  }
  v67 = (uint8_t *)((char *)v2 + *(v2 - 3));
  v3 = v67 - v1;
  v4 = (v67 - v1) >> 2;
  if ( v4 <= 0 )
  {
    v5 = v1;
    goto LABEL_18;
  }
  if ( *v1 == 35 )
  {
    v5 = v1;
    goto LABEL_22;
  }
  if ( v1[1] == 35 )
  {
    v5 = v1 + 1;
    goto LABEL_39;
  }
  if ( v1[2] == 35 )
  {
    v5 = v1 + 2;
    goto LABEL_39;
  }
  if ( v1[3] == 35 )
  {
    v6 = v1 + 3;
LABEL_38:
    v5 = v6;
LABEL_39:
    if ( v1 == v5 )
      goto LABEL_23;
    goto LABEL_32;
  }
  v5 = v1;
  while ( 1 )
  {
    --v4;
    v7 = v5 + 4;
    v5 += 4;
    if ( v4 == 0 )
      break;
    if ( *v7 == 35 )
      goto LABEL_22;
    v6 = v5 + 1;
    if ( v7[1] != 35 )
    {
      v6 = v5 + 2;
      if ( v7[2] != 35 )
      {
        v6 = v5 + 3;
        if ( v7[3] != 35 )
          continue;
      }
    }
    goto LABEL_38;
  }
  v3 = v67 - v5;
LABEL_18:
  if ( v3 == 2 )
  {
LABEL_44:
    if ( *v5 == 35 )
      goto LABEL_22;
    ++v5;
    goto LABEL_46;
  }
  if ( v3 == 3 )
  {
    if ( *v5 == 35 )
      goto LABEL_22;
    ++v5;
    goto LABEL_44;
  }
  if ( v3 != 1 )
  {
    v5 = v67;
    goto LABEL_22;
  }
LABEL_46:
  if ( *v5 != 35 )
    v5 = v67;
LABEL_22:
  if ( v1 == v5 )
  {
LABEL_23:
    v8 = &dword_213B814;
    goto LABEL_24;
  }
LABEL_32:
  n = v5 - v1;
  v16 = (uint32_t *)sub_1938930(v5 - v1, 0);
  v17 = v16;
  v8 = v16 + 3;
  if ( n == 1 )
  {
    *((uint8_t *)v16 + 12) = *v1;
  }
  else
  {
    v46 = (size_t)v16;
    memcpy(v16 + 3, v1, n);
    v17 = (uint32_t *)v46;
  }
  if ( v17 != dword_213B808 )
  {
    v17[2] = 0;
    *v17 = n;
    *((uint8_t *)v17 + n + 12) = 0;
  }
LABEL_24:
  v75 = v8;
  v76 = (int)(uintptr_t)(&dword_213B814);
  result = glotv3::Utils::UrlDecode(&v75, &v76);
  v10 = v76;
  if ( (uint8_t)result != 0 )
  {
    v59 = (uint8_t *)v76;
    v18 = (uint8_t *)v76;
    if ( *(int *)(v76 - 4) >= 0 )
    {
      sub_19397C0(&v76);
      v59 = (uint8_t *)v76;
      if ( *(int *)(v76 - 4) >= 0 )
        sub_19397C0(&v76);
      v18 = (uint8_t *)v76;
    }
    g4_std::string::append((int)(uintptr_t)(&v76), "&", 1u);
    v10 = v76;
    while ( 1 )
    {
      if ( *(int *)(v10 - 4) >= 0 )
      {
        sub_19397C0(&v76);
        v10 = v76;
      }
      if ( v18 == (uint8_t *)(v10 + *(uint32_t *)(v10 - 12)) )
      {
        result = 1;
        goto LABEL_25;
      }
      na = (size_t)(v18 + 1);
      if ( *v18 == 38 )
        break;
LABEL_54:
      v18 = (uint8_t *)na;
    }
    v19 = &dword_213B814;
    if ( v18 != v59 )
    {
      v37 = (uint32_t *)sub_1938930(v18 - v59, 0);
      v38 = v18 - v59;
      v39 = v37;
      v19 = v37 + 3;
      if ( v18 - v59 == 1 )
      {
        *((uint8_t *)v37 + 12) = *v59;
      }
      else
      {
        v48 = (size_t)v37;
        memcpy(v19, v59, v18 - v59);
        v38 = v18 - v59;
        v39 = (uint32_t *)v48;
      }
      if ( v39 != dword_213B808 )
      {
        v39[2] = 0;
        *v39 = v38;
        *((uint8_t *)v39 + v38 + 12) = 0;
      }
    }
    v77 = (uint32_t)(uintptr_t)(v19);
    v78 = (uint32_t)(uintptr_t)(&dword_213B814);
    if ( v18 != v59 )
    {
      v20 = v59;
      if ( *v59 == 61 )
      {
LABEL_84:
        v32 = &dword_213B814;
        if ( v59 != v20 )
        {
          nc = v20 - v59;
          v41 = (uint32_t *)sub_1938930(v20 - v59, 0);
          v42 = v41;
          v32 = v41 + 3;
          if ( v20 - v59 == 1 )
          {
            *((uint8_t *)v41 + 12) = *v59;
          }
          else
          {
            v50 = (size_t)(v41 + 3);
            v51 = (size_t)v41;
            memcpy(v41 + 3, v59, nc);
            v42 = (uint32_t *)v51;
            v32 = (uint32_t *)v50;
          }
          if ( v42 != dword_213B808 )
          {
            v42[2] = 0;
            *v42 = nc;
            *((uint8_t *)v42 + nc + 12) = 0;
          }
        }
        v80 = v32;
        g4_std::string::assign_str(&v77, &v80);
        v33 = v80 - 3;
        if ( v80 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v80 - 1, 0xFFFFFFFF) <= 0 )
          g4_std::string::Rep::M_destroy(v33);
        v34 = v20 + 1;
        v35 = &dword_213B814;
        if ( v20 + 1 != v18 )
        {
          nb = v18 - v34;
          v40 = (size_t *)sub_1938930(v18 - v34, 0);
          s2a = v40;
          v35 = (uint32_t *)(v40 + 3);
          if ( nb == 1 )
          {
            *((uint8_t *)v40 + 12) = v20[1];
          }
          else
          {
            v49 = (size_t)(v40 + 3);
            memcpy(v35, v20 + 1, nb);
            v35 = (uint32_t *)v49;
          }
          if ( s2a != (size_t *)(uintptr_t)(dword_213B808) )
          {
            s2a[2] = 0;
            *s2a = nb;
            *((uint8_t *)s2a + nb + 12) = 0;
          }
        }
        v81 = v35;
        g4_std::string::assign_str(&v78, &v81);
        v36 = v81 - 3;
        if ( v81 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v81 - 1, 0xFFFFFFFF) <= 0 )
          g4_std::string::Rep::M_destroy(v36);
      }
      else
      {
        while ( ++v20 != v18 )
        {
          if ( *v20 == 61 )
            goto LABEL_84;
        }
      }
    }
    na = (size_t)(v18 + 1);
    v59 = v18 + 1;
    v21 = *((uint32_t *)v58 + 2);
    if ( v21 != 0 )
    {
      s2 = (void *)v77;
      v60 = (int)(uintptr_t)(v58) + 4;
      v22 = *(uint32_t *)(v77 - 12);
      do
      {
        while ( 1 )
        {
          v23 = *(uint32_t *)(*(uint32_t *)(v21 + 16) - 12);
          v24 = v23;
          v47 = v22;
          if ( v22 <= v23 )
            v24 = v22;
          v25 = memcmp(*(const void **)(v21 + 16), s2, v24);
          v22 = v47;
          v26 = v23 - v47;
          if ( v25 == 0 )
            v25 = v26;
          if ( v25 < 0 )
            break;
          v60 = v21;
          v21 = *(uint32_t *)(v21 + 8);
          if ( v21 == 0 )
            goto LABEL_74;
        }
        v21 = *(uint32_t *)(v21 + 12);
      }
      while ( v21 != 0 );
LABEL_74:
      if ( (glotv3::Porting::Self *)((char *)v58 + 4) != (glotv3::Porting::Self *)v60 )
      {
        v27 = *(uint32_t *)(*(uint32_t *)(v60 + 16) - 12);
        v28 = v27;
        if ( v47 <= v27 )
          v28 = v47;
        v29 = memcmp(s2, *(const void **)(v60 + 16), v28);
        if ( v29 == 0 )
          v29 = v47 - v27;
        if ( v29 >= 0 )
          goto LABEL_80;
      }
    }
    else
    {
      v60 = (int)(uintptr_t)(v58) + 4;
    }
    v79 = &dword_213B814;
    g4_std::string::construct_copy(&v82, &v77);
    g4_std::string::construct_copy(&v83, &v79);
    sub_131B830(&v68, v58, v60, (const void **)&pair);
    v60 = v68;
    v43 = (void *)(v83 - 12);
    if ( (uint32_t *)(v83 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v83 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v43);
    }
    v44 = v82 - 3;
    if ( v82 - 3 != (volatile int32_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add(v82 - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy((void *)v44);
    v45 = v79 - 3;
    if ( v79 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v79 - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy(v45);
LABEL_80:
    g4_std::string::assign_str(v60 + 20, &v78);
    v30 = (void *)(v78 - 12);
    if ( (uint32_t *)(v78 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v78 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v30);
    }
    v31 = (void *)(v77 - 12);
    if ( (uint32_t *)(v77 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v77 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v31);
    }
    v10 = v76;
    goto LABEL_54;
  }
LABEL_25:
  if ( (uint32_t *)(v10 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v10 - 4), 0xFFFFFFFF) <= 0 )
  {
    v56 = result;
    g4_std::string::Rep::M_destroy((void *)(v10 - 12));
    result = v56;
  }
  v11 = v75 - 3;
  if ( v75 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v75 - 1, 0xFFFFFFFF) <= 0 )
  {
    v57 = result;
    g4_std::string::Rep::M_destroy(v11);
    result = v57;
  }
LABEL_27:
  v12 = (char *)src - 12;
  if ( (char *)src - 12 != (char *)dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)src - 1, 0xFFFFFFFF) <= 0 )
  {
    v55 = result;
    g4_std::string::Rep::M_destroy(v12);
    result = v55;
  }
  v13 = (void *)(v73 - 12);
  if ( (uint32_t *)(v73 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v73 - 4), 0xFFFFFFFF) <= 0 )
  {
    v53 = result;
    g4_std::string::Rep::M_destroy(v13);
    result = v53;
  }
  v14 = (void *)(v72 - 12);
  if ( (uint32_t *)(v72 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v72 - 4), 0xFFFFFFFF) <= 0 )
  {
    v54 = result;
    g4_std::string::Rep::M_destroy(v14);
    result = v54;
  }
  v15 = (void *)(v71 - 12);
  if ( (uint32_t *)(v71 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v71 - 4), 0xFFFFFFFF) <= 0 )
  {
    v52 = result;
    g4_std::string::Rep::M_destroy(v15);
    return v52;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glotv3::Porting::GetGoogleAdvertisingID  (binary VA: 0x131e720)
// Original: glotv3::Porting::GetGoogleAdvertisingID
// ----------------------------------------------------------------------------
glotv3::Porting::Self * glotv3::Porting::GetGoogleAdvertisingID(glotv3::Porting::Self *self)
{
  glotv3::Porting::Self *v1;
  void *v2;
  uint32_t v4[7];

  v4[6] = (uint32_t)(uintptr_t)(&self);
  v1 = self;
  DeviceUtils_GetGoogleAdId((DeviceUtils::Self *)v4);
  if ( *(uint32_t *)(v4[0] - 12) != 0 )
    g4_std::string::construct_copy(v1, v4);
  else
    g4_std::string::construct_copy(v1, &glotv3::configuration::DEFAULT_IDENTIFIER);
  v2 = (void *)(v4[0] - 12);
  if ( (uint32_t *)(v4[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v4[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v2);
  }
  return v1;
}

// ----------------------------------------------------------------------------
// Function: glotv3::Porting::GetWindowsAdvertisingID  (binary VA: 0x131e7d0)
// Original: glotv3::Porting::GetWindowsAdvertisingID
// ----------------------------------------------------------------------------
glotv3::Porting::Self * glotv3::Porting::GetWindowsAdvertisingID(glotv3::Porting::Self *self)
{
  g4_std::string::construct_copy(self, &glotv3::configuration::DEFAULT_IDENTIFIER);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glotv3::Porting::EraseIdentifiersCache  (binary VA: 0x131e810)
// Original: glotv3::Porting::EraseIdentifiersCache
// ----------------------------------------------------------------------------
uint32_t * glotv3::Porting::EraseIdentifiersCache()
{
  std::_Rb_tree<std::string,std::pair<std::string const,std::string>,std::_Select1st<std::pair<std::string const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>>::_M_erase(
    (int)(uintptr_t)(glotv3::Porting::s_CachedIdentifiers),
    (void *)glotv3::Porting::s_CachedIdentifiers[2]);
  glotv3::Porting::s_CachedIdentifiers[2] = 0;
  glotv3::Porting::s_CachedIdentifiers[3] = (uintptr_t)(uintptr_t)(&glotv3::Porting::s_CachedIdentifiers[1]);
  glotv3::Porting::s_CachedIdentifiers[4] = (uintptr_t)(uintptr_t)(&glotv3::Porting::s_CachedIdentifiers[1]);
  glotv3::Porting::s_CachedIdentifiers[5] = 0;
  return (uint32_t *)(&glotv3::Porting::s_CachedIdentifiers[1]);
}


