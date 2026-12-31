#include "Core/Utils/DecompTypes.h"
#include "Glotv3/Glotv3LegacyDecls.h"
#include "glotv3_EventOfUserDevice.h"

// ----------------------------------------------------------------------------
// Function: glotv3::EventOfUserDevice::Destroy  (binary VA: 0x1346fd0)
// Original: glotv3::EventOfUserDevice::~EventOfUserDevice
// ----------------------------------------------------------------------------
void glotv3::EventOfUserDevice::Destroy(glotv3::EventOfUserDevice::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2093A40);
  glotv3::Event::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: glotv3::EventOfUserDevice::Destroy_ea1347530  (binary VA: 0x1347530)
// Original: glotv3::EventOfUserDevice::~EventOfUserDevice
// ----------------------------------------------------------------------------
void glotv3::EventOfUserDevice::Destroy_ea1347530(glotv3::EventOfUserDevice::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2093A40);
  glotv3::Event::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glotv3::EventOfUserDevice::Construct  (binary VA: 0x1348710)
// Original: glotv3::EventOfUserDevice::EventOfUserDevice
// ----------------------------------------------------------------------------
void glotv3::EventOfUserDevice::Construct(glotv3::EventOfUserDevice::Self *self)
{
  volatile int32_t *v1;
  volatile int32_t *v2;
  volatile int32_t *v3;
  volatile int32_t *v4;
  uint32_t *v5;
  volatile int32_t *v6;
  int v7;
  int v8;
  uint32_t *v9;
  uint32_t *v10;
  int v11;
  int v12;
  uint32_t *v13;
  uint32_t *v14;
  glotv3::EventValue::Self *v15;
  union { uint8_t IsEncrypted; bool IsJbOrRt; };
  union {
    alignas(4) uint8_t _g4_raw[68];
    volatile int32_t *_m0;
    struct { uint8_t _p[4]; volatile int32_t *_m; } _s1;
    struct { uint8_t _p[8]; volatile int32_t *_m; } _s2;
    struct { uint8_t _p[12]; volatile int32_t *_m; } _s3;
    struct { uint8_t _p[16]; volatile int32_t *_m; } _s4;
    struct { uint8_t _p[20]; void *_m[7]; } _s5;
    struct { uint8_t _p[48]; uint32_t *_m; } _s6;
    struct { uint8_t _p[52]; int _m; } _s7;
    struct { uint8_t _p[56]; int _m; } _s8;
    struct { uint8_t _p[60]; int _m; } _s9;
    struct { uint8_t _p[64]; int _m; } _s10;
  } _g4_u0;
  volatile int32_t *&v18 = _g4_u0._m0;
  volatile int32_t *&v19 = _g4_u0._s1._m;
  volatile int32_t *&v20 = _g4_u0._s2._m;
  volatile int32_t *&v21 = _g4_u0._s3._m;
  volatile int32_t *&v22 = _g4_u0._s4._m;
  void *(&v23)[7] = _g4_u0._s5._m;
  uint32_t *&v24 = _g4_u0._s6._m;
  int &v25 = _g4_u0._s7._m;
  int &v26 = _g4_u0._s8._m;
  int &v27 = _g4_u0._s9._m;
  int &v28 = _g4_u0._s10._m;
  union {
    alignas(16) uint8_t _g4_raw[48];
    void *_m0[7];
    struct { uint8_t _p[28]; uint32_t *_m; } _s1;
    struct { uint8_t _p[32]; int _m; } _s2;
    struct { uint8_t _p[36]; int _m; } _s3;
    struct { uint8_t _p[40]; int _m; } _s4;
    struct { uint8_t _p[44]; int _m; } _s5;
  } _g4_u1;
  void *(&v29)[7] = _g4_u1._m0;
  uint32_t *&v30 = _g4_u1._s1._m;
  int &v31 = _g4_u1._s2._m;
  int &v32 = _g4_u1._s3._m;
  int &v33 = _g4_u1._s4._m;
  int &v34 = _g4_u1._s5._m;
  union {
    alignas(16) uint8_t _g4_raw[48];
    void *_m0[7];
    struct { uint8_t _p[28]; uint32_t *_m; } _s1;
    struct { uint8_t _p[32]; int _m; } _s2;
    struct { uint8_t _p[36]; int _m; } _s3;
    struct { uint8_t _p[40]; int _m; } _s4;
    struct { uint8_t _p[44]; int _m; } _s5;
  } _g4_u2;
  void *(&v35)[7] = _g4_u2._m0;
  uint32_t *&v36 = _g4_u2._s1._m;
  int &v37 = _g4_u2._s2._m;
  int &v38 = _g4_u2._s3._m;
  int &v39 = _g4_u2._s4._m;
  int &v40 = _g4_u2._s5._m;

  glotv3::Event::Construct(self, false);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2093A40);
  glotv3::Event::setIsAutomatic(self, true);
  glotv3::Event::setEventType(self, &reinterpret_cast<G4Elf32Sym *>(stru_CAB4)->st_other);
  glotv3::Porting::GetDeviceCarrierName((glotv3::Porting::Self *)&v18);
  glotv3::Event::addKeyPair((int)(uintptr_t)(self), &glotv3::EventOfUserDevice::k_KeyCarrier, (uint8_t **)&v18);
  v1 = v18 - 3;
  if ( v18 - 3 != (volatile int32_t *)(dword_213B808) && __sync_fetch_and_add(v18 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy((void *)v1);
  glotv3::Porting::GetDeviceCountry((glotv3::Porting::Self *)&v19);
  glotv3::Event::addKeyPair((int)(uintptr_t)(self), &glotv3::EventOfUserDevice::k_KeyCountry, (uint8_t **)&v19);
  v2 = v19 - 3;
  if ( v19 - 3 != (volatile int32_t *)(dword_213B808) && __sync_fetch_and_add(v19 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy((void *)v2);
  glotv3::Porting::GetDeviceLanguage((glotv3::Porting::Self *)&v20);
  glotv3::Event::addKeyPair((int)(uintptr_t)(self), &glotv3::EventOfUserDevice::k_KeyLanguage, (uint8_t **)&v20);
  v3 = v20 - 3;
  if ( v20 - 3 != (volatile int32_t *)(dword_213B808) && __sync_fetch_and_add(v20 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy((void *)v3);
  glotv3::Porting::GetDeviceName((glotv3::Porting::Self *)&v21);
  glotv3::Event::addKeyPair((int)(uintptr_t)(self), &glotv3::EventOfUserDevice::k_KeyName, (uint8_t **)&v21);
  v4 = v21 - 3;
  if ( v21 - 3 != (volatile int32_t *)(dword_213B808) && __sync_fetch_and_add(v21 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy((void *)v4);
  IsEncrypted = glotv3::Porting::GetApplicationIsEncrypted();
  v23[2] = (void *)(uintptr_t)2;
  v23[6] = nullptr;
  v24 = nullptr;
  v26 = 0;
  v27 = 0;
  v28 = 0;
  v25 = 2048;
  v27 = opNew(1u);
  v28 = v27;
  v15 = (glotv3::EventValue::Self *)v25;
  v5 = (uint32_t *)(malloc(v25 + 12));
  v5[2] = (uint32_t)(uintptr_t)(v24);
  *v5 = (uint32_t)(uintptr_t)(v15);
  v5[1] = 0;
  v24 = v5;
  v23[0] = (void *)IsEncrypted;
  glotv3::Event::addKeyPair(
    (int)(uintptr_t)(self),
    &glotv3::EventOfUserDevice::k_KeyEncrypted,
    (glotv3::EventValue::Self *)v23);
  glotv3::EventValue::Destroy(v23);
  glotv3::Porting::GetDeviceFirmware((glotv3::Porting::Self *)&v22);
  glotv3::Event::addKeyPair((int)(uintptr_t)(self), &glotv3::EventOfUserDevice::k_KeyFirmware, (uint8_t **)&v22);
  v6 = v22 - 3;
  if ( v22 - 3 != (volatile int32_t *)(dword_213B808) && __sync_fetch_and_add(v22 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy((void *)v6);
  IsJbOrRt = glotv3::Porting::GetDeviceIsJbOrRt();
  v31 = 2048;
  v29[2] = (void *)(uintptr_t)2;
  v29[6] = nullptr;
  v30 = nullptr;
  v32 = 0;
  v33 = 0;
  v34 = 0;
  v7 = opNew(1u);
  v8 = v31;
  v33 = v7;
  v34 = v7;
  v9 = (uint32_t *)(malloc(v31 + 12));
  v10 = v30;
  *v9 = v8;
  v9[2] = (uint32_t)(uintptr_t)(v10);
  v9[1] = 0;
  v30 = v9;
  v29[0] = (void *)IsJbOrRt;
  glotv3::Event::addKeyPair(
    (int)(uintptr_t)(self),
    &glotv3::EventOfUserDevice::k_KeyJBroken,
    (glotv3::EventValue::Self *)v29);
  glotv3::EventValue::Destroy(v29);
  v37 = 2048;
  v35[2] = (void *)(uintptr_t)3;
  v35[6] = nullptr;
  v36 = nullptr;
  v38 = 0;
  v39 = 0;
  v40 = 0;
  v11 = opNew(1u);
  v12 = v37;
  v39 = v11;
  v40 = v11;
  v13 = (uint32_t *)(malloc(v37 + 12));
  v14 = v36;
  *v13 = v12;
  v13[2] = (uint32_t)(uintptr_t)(v14);
  v13[1] = 0;
  v36 = v13;
  v35[0] = &stru_354;
  glotv3::Event::addKeyPair(
    (int)(uintptr_t)(self),
    &glotv3::EventOfUserDevice::k_KeyLibraryRevision,
    (glotv3::EventValue::Self *)v35);
  glotv3::EventValue::Destroy(v35);
}


