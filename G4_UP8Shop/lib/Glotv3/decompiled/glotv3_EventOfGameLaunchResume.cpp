#include "Core/Utils/DecompTypes.h"
#include "Glotv3/Glotv3LegacyDecls.h"
#include "glotv3_EventOfGameLaunchResume.h"

// ----------------------------------------------------------------------------
// Function: glotv3::EventOfGameLaunchResume::Destroy  (binary VA: 0x1346f40)
// Original: glotv3::EventOfGameLaunchResume::~EventOfGameLaunchResume
// ----------------------------------------------------------------------------
void glotv3::EventOfGameLaunchResume::Destroy(glotv3::EventOfGameLaunchResume::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20939E0);
  glotv3::Event::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: glotv3::EventOfGameLaunchResume::Destroy_ea1347620  (binary VA: 0x1347620)
// Original: glotv3::EventOfGameLaunchResume::~EventOfGameLaunchResume
// ----------------------------------------------------------------------------
void glotv3::EventOfGameLaunchResume::Destroy_ea1347620(glotv3::EventOfGameLaunchResume::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20939E0);
  glotv3::Event::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glotv3::EventOfGameLaunchResume::Construct  (binary VA: 0x1347c20)
// Original: glotv3::EventOfGameLaunchResume::EventOfGameLaunchResume
// ----------------------------------------------------------------------------
void glotv3::EventOfGameLaunchResume::Construct(glotv3::EventOfGameLaunchResume::Self *self, bool a2, bool a3, bool a4, double a5, void *a6)
{
  uint32_t *v6;
  void *v7;
  uint32_t *v8;
  uint32_t *v9;
  int v10;
  int v11;
  uint32_t *v12;
  uint32_t *v13;
  glotv3::EventValue::Self *v14;
  int v15;
  int v16;
  uint32_t *v17;
  uint32_t *v18;
  glotv3::EventValue::Self *v19;
  int v20;
  int v21;
  uint32_t *v22;
  uint32_t *v23;
  int v24;
  int v25;
  uint32_t *v26;
  uint32_t *v27;
  void *v28;
  uint32_t *v29;
  uint32_t *v30;
  void *UTCAsSeconds;
  int v32;
  int v33;
  uint32_t *v34;
  uint32_t *v35;
  int v36;
  int v37;
  uint32_t *v38;
  uint32_t *v39;
  union { glotv3::EventValue::Self *v40; glotv3::EventValue::Self *v41; };
  union {
    alignas(16) uint8_t _g4_raw[48];
    void *_m0[10];
    struct { uint8_t _p[40]; int _m; } _s1;
    struct { uint8_t _p[44]; int _m; } _s2;
  } _g4_u0;
  void *(&v42)[10] = _g4_u0._m0;
  int &v43 = _g4_u0._s1._m;
  int &v44 = _g4_u0._s2._m;
  union {
    alignas(16) uint8_t _g4_raw[48];
    void *_m0[7];
    struct { uint8_t _p[28]; uint32_t *_m; } _s1;
    struct { uint8_t _p[32]; int _m; } _s2;
    struct { uint8_t _p[36]; int _m; } _s3;
    struct { uint8_t _p[40]; int _m; } _s4;
    struct { uint8_t _p[44]; int _m; } _s5;
  } _g4_u1;
  void *(&v45)[7] = _g4_u1._m0;
  uint32_t *&v46 = _g4_u1._s1._m;
  int &v47 = _g4_u1._s2._m;
  int &v48 = _g4_u1._s3._m;
  int &v49 = _g4_u1._s4._m;
  int &v50 = _g4_u1._s5._m;
  union {
    alignas(16) uint8_t _g4_raw[48];
    double _m0;
    struct { uint8_t _p[8]; int _m; } _s1;
    struct { uint8_t _p[24]; int _m; } _s2;
    struct { uint8_t _p[28]; uint32_t *_m; } _s3;
    struct { uint8_t _p[32]; int _m; } _s4;
    struct { uint8_t _p[36]; int _m; } _s5;
    struct { uint8_t _p[40]; int _m; } _s6;
    struct { uint8_t _p[44]; int _m; } _s7;
  } _g4_u2;
  double &v51 = _g4_u2._m0;
  int &v52 = _g4_u2._s1._m;
  int &v53 = _g4_u2._s2._m;
  uint32_t *&v54 = _g4_u2._s3._m;
  int &v55 = _g4_u2._s4._m;
  int &v56 = _g4_u2._s5._m;
  int &v57 = _g4_u2._s6._m;
  int &v58 = _g4_u2._s7._m;
  union {
    alignas(16) uint8_t _g4_raw[48];
    uint32_t _m0[7];
    struct { uint8_t _p[28]; uint32_t *_m; } _s1;
    struct { uint8_t _p[32]; int _m; } _s2;
    struct { uint8_t _p[36]; int _m; } _s3;
    struct { uint8_t _p[40]; int _m; } _s4;
    struct { uint8_t _p[44]; int _m; } _s5;
  } _g4_u3;
  uint32_t (&v59)[7] = _g4_u3._m0;
  uint32_t *&v60 = _g4_u3._s1._m;
  int &v61 = _g4_u3._s2._m;
  int &v62 = _g4_u3._s3._m;
  int &v63 = _g4_u3._s4._m;
  int &v64 = _g4_u3._s5._m;
  union {
    alignas(16) uint8_t _g4_raw[48];
    uint32_t _m0[7];
    struct { uint8_t _p[28]; uint32_t *_m; } _s1;
    struct { uint8_t _p[32]; int _m; } _s2;
    struct { uint8_t _p[36]; int _m; } _s3;
    struct { uint8_t _p[40]; int _m; } _s4;
    struct { uint8_t _p[44]; int _m; } _s5;
  } _g4_u4;
  uint32_t (&v65)[7] = _g4_u4._m0;
  uint32_t *&v66 = _g4_u4._s1._m;
  int &v67 = _g4_u4._s2._m;
  int &v68 = _g4_u4._s3._m;
  int &v69 = _g4_u4._s4._m;
  int &v70 = _g4_u4._s5._m;
  union {
    alignas(16) uint8_t _g4_raw[48];
    void *_m0[7];
    struct { uint8_t _p[28]; uint32_t *_m; } _s1;
    struct { uint8_t _p[32]; int _m; } _s2;
    struct { uint8_t _p[36]; int _m; } _s3;
    struct { uint8_t _p[40]; int _m; } _s4;
    struct { uint8_t _p[44]; int _m; } _s5;
  } _g4_u5;
  void *(&v71)[7] = _g4_u5._m0;
  uint32_t *&v72 = _g4_u5._s1._m;
  int &v73 = _g4_u5._s2._m;
  int &v74 = _g4_u5._s3._m;
  int &v75 = _g4_u5._s4._m;
  int &v76 = _g4_u5._s5._m;
  union {
    alignas(16) uint8_t _g4_raw[48];
    uint32_t _m0[7];
    struct { uint8_t _p[28]; uint32_t *_m; } _s1;
    struct { uint8_t _p[32]; int _m; } _s2;
    struct { uint8_t _p[36]; int _m; } _s3;
    struct { uint8_t _p[40]; int _m; } _s4;
    struct { uint8_t _p[44]; int _m; } _s5;
  } _g4_u6;
  uint32_t (&v77)[7] = _g4_u6._m0;
  uint32_t *&v78 = _g4_u6._s1._m;
  int &v79 = _g4_u6._s2._m;
  int &v80 = _g4_u6._s3._m;
  int &v81 = _g4_u6._s4._m;
  int &v82 = _g4_u6._s5._m;
  union {
    alignas(16) uint8_t _g4_raw[48];
    void *_m0[7];
    struct { uint8_t _p[28]; uint32_t *_m; } _s1;
    struct { uint8_t _p[32]; int _m; } _s2;
    struct { uint8_t _p[36]; int _m; } _s3;
    struct { uint8_t _p[40]; int _m; } _s4;
    struct { uint8_t _p[44]; int _m; } _s5;
  } _g4_u7;
  void *(&v83)[7] = _g4_u7._m0;
  uint32_t *&v84 = _g4_u7._s1._m;
  int &v85 = _g4_u7._s2._m;
  int &v86 = _g4_u7._s3._m;
  int &v87 = _g4_u7._s4._m;
  int &v88 = _g4_u7._s5._m;
  union {
    alignas(16) uint8_t _g4_raw[48];
    void *_m0[7];
    struct { uint8_t _p[28]; uint32_t *_m; } _s1;
    struct { uint8_t _p[32]; int _m; } _s2;
    struct { uint8_t _p[36]; int _m; } _s3;
    struct { uint8_t _p[40]; int _m; } _s4;
    struct { uint8_t _p[44]; int _m; } _s5;
  } _g4_u8;
  void *(&v89)[7] = _g4_u8._m0;
  uint32_t *&v90 = _g4_u8._s1._m;
  int &v91 = _g4_u8._s2._m;
  int &v92 = _g4_u8._s3._m;
  int &v93 = _g4_u8._s4._m;
  int &v94 = _g4_u8._s5._m;

  glotv3::Event::Construct(self, false);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20939E0);
  glotv3::Event::setIsAutomatic(self, true);
  glotv3::Event::setEventType(self, &reinterpret_cast<G4Elf32Sym *>(stru_CA84)->st_info);
  v42[2] = (void *)(uintptr_t)2;
  v42[6] = nullptr;
  v42[9] = nullptr;
  v42[8] = (void *)(uintptr_t)2048;
  v43 = opNew(1u);
  v44 = v43;
  v6 = (uint32_t *)(malloc(0x80Cu));
  *v6 = 2048;
  v6[2] = 0;
  v6[1] = 0;
  v42[7] = v6;
  v42[0] = (void *)(uintptr_t)0x19F82u;
  glotv3::Event::addKeyPair(
    (int)(uintptr_t)(self),
    &glotv3::EventOfGameLaunchResume::k_KeyLaunchType,
    (glotv3::EventValue::Self *)v42);
  v7 = nullptr;
  glotv3::EventValue::Destroy(v42);
  v45[2] = (void *)(uintptr_t)3;
  if ( !a2 )
    v7 = a6;
  v45[6] = nullptr;
  v46 = nullptr;
  v47 = 2048;
  v48 = 0;
  v49 = 0;
  v50 = 0;
  v49 = opNew(1u);
  v50 = v49;
  v40 = (glotv3::EventValue::Self *)v47;
  v8 = (uint32_t *)(malloc(v47 + 12));
  v9 = v46;
  *v8 = (uint32_t)(uintptr_t)(v40);
  v8[2] = (uint32_t)(uintptr_t)(v9);
  v8[1] = 0;
  v46 = v8;
  v45[0] = v7;
  glotv3::Event::addKeyPair(
    (int)(uintptr_t)(self),
    &glotv3::EventOfGameLaunchResume::k_KeyTimeBetweenSessions,
    (glotv3::EventValue::Self *)v45);
  glotv3::EventValue::Destroy(v45);
  if ( a4 )
  {
    v59[2] = 3;
    v59[6] = 0;
    v60 = nullptr;
    v61 = 2048;
    v62 = 0;
    v63 = 0;
    v64 = 0;
    v20 = opNew(1u);
    v21 = v61;
    v63 = v20;
    v64 = v20;
    v22 = (uint32_t *)(malloc(v61 + 12));
    v23 = v60;
    *v22 = v21;
    v22[1] = 0;
    v14 = (glotv3::EventValue::Self *)v59;
    v22[2] = (uint32_t)(uintptr_t)(v23);
    v60 = v22;
    v59[0] = 0;
  }
  else
  {
    v52 = 1;
    v53 = 0;
    v54 = nullptr;
    v55 = 2048;
    v56 = 0;
    v57 = 0;
    v58 = 0;
    v10 = opNew(1u);
    v11 = v55;
    v57 = v10;
    v58 = v10;
    v12 = (uint32_t *)(malloc(v55 + 12));
    v13 = v54;
    *v12 = v11;
    v12[1] = 0;
    v14 = (glotv3::EventValue::Self *)&v51;
    v12[2] = (uint32_t)(uintptr_t)(v13);
    v54 = v12;
    v51 = a5;
  }
  glotv3::Event::addKeyPair((int)(uintptr_t)(self), &glotv3::EventOfGameLaunchResume::k_KeyTimeSpent, v14);
  glotv3::EventValue::Destroy((void **)v14);
  if ( a2 )
  {
    if ( !a3 )
    {
LABEL_10:
      v77[2] = 2;
      v77[6] = 0;
      v78 = nullptr;
      v79 = 2048;
      v80 = 0;
      v81 = 0;
      v82 = 0;
      v24 = opNew(1u);
      v25 = v79;
      v81 = v24;
      v82 = v24;
      v26 = (uint32_t *)(malloc(v79 + 12));
      v27 = v78;
      *v26 = v25;
      v26[1] = 0;
      v19 = (glotv3::EventValue::Self *)v77;
      v26[2] = (uint32_t)(uintptr_t)(v27);
      v78 = v26;
      v77[0] = 100002;
      goto LABEL_11;
    }
  }
  else if ( !a3 )
  {
    v65[2] = 2;
    v65[6] = 0;
    v66 = nullptr;
    v67 = 2048;
    v68 = 0;
    v69 = 0;
    v70 = 0;
    v15 = opNew(1u);
    v16 = v67;
    v69 = v15;
    v70 = v15;
    v17 = (uint32_t *)(malloc(v67 + 12));
    v18 = v66;
    *v17 = v16;
    v17[1] = 0;
    v19 = (glotv3::EventValue::Self *)v65;
    v17[2] = (uint32_t)(uintptr_t)(v18);
    v66 = v17;
    v65[0] = 100003;
LABEL_11:
    glotv3::Event::addKeyPair((int)(uintptr_t)(self), &glotv3::EventOfGameLaunchResume::k_KeyLaunchType, v19);
    glotv3::EventValue::Destroy((void **)v19);
    goto LABEL_12;
  }
  v71[2] = (void *)(uintptr_t)2;
  v71[6] = nullptr;
  v72 = nullptr;
  v73 = 2048;
  v74 = 0;
  v75 = 0;
  v76 = 0;
  v36 = opNew(1u);
  v37 = v73;
  v75 = v36;
  v76 = v36;
  v38 = (uint32_t *)(malloc(v73 + 12));
  v39 = v72;
  *v38 = v37;
  v38[2] = (uint32_t)(uintptr_t)(v39);
  v38[1] = 0;
  v72 = v38;
  v71[0] = &stru_186A4;
  glotv3::Event::addKeyPair(
    (int)(uintptr_t)(self),
    &glotv3::EventOfGameLaunchResume::k_KeyLaunchType,
    (glotv3::EventValue::Self *)v71);
  glotv3::EventValue::Destroy(v71);
  if ( a2 )
    goto LABEL_10;
LABEL_12:
  v28 = (void *)(uintptr_t)0x186A6u;
  if ( a4 )
    v28 = (void *)(100006 - !a2);
  v85 = 2048;
  v83[2] = (void *)(uintptr_t)2;
  v83[6] = nullptr;
  v84 = nullptr;
  v86 = 0;
  v87 = 0;
  v88 = 0;
  v87 = opNew(1u);
  v88 = v87;
  v41 = (glotv3::EventValue::Self *)v85;
  v29 = (uint32_t *)(malloc(v85 + 12));
  v30 = v84;
  *v29 = (uint32_t)(uintptr_t)(v41);
  v29[2] = (uint32_t)(uintptr_t)(v30);
  v29[1] = 0;
  v84 = v29;
  v83[0] = v28;
  glotv3::Event::addKeyPair(
    (int)(uintptr_t)(self),
    &glotv3::EventOfGameLaunchResume::k_KeyCrashDetection,
    (glotv3::EventValue::Self *)v83);
  glotv3::EventValue::Destroy(v83);
  UTCAsSeconds = (void *)glotv3::Utils::GetUTCAsSeconds();
  v91 = 2048;
  v89[2] = (void *)(uintptr_t)3;
  v89[6] = nullptr;
  v90 = nullptr;
  v92 = 0;
  v93 = 0;
  v94 = 0;
  v32 = opNew(1u);
  v33 = v91;
  v93 = v32;
  v94 = v32;
  v34 = (uint32_t *)(malloc(v91 + 12));
  v35 = v90;
  *v34 = v33;
  v34[2] = (uint32_t)(uintptr_t)(v35);
  v34[1] = 0;
  v90 = v34;
  v89[0] = UTCAsSeconds;
  glotv3::Event::addKeyPair(
    (int)(uintptr_t)(self),
    &glotv3::Event::keyPreviousTimeOnDevice,
    (glotv3::EventValue::Self *)v89);
  glotv3::EventValue::Destroy(v89);
}

// ----------------------------------------------------------------------------
// Function: glotv3::EventOfGameLaunchResume::ResetDetectedLaunchAfterRestartDevice  (binary VA: 0x1348380)
// Original: glotv3::EventOfGameLaunchResume::ResetDetectedLaunchAfterRestartDevice
// ----------------------------------------------------------------------------
void glotv3::EventOfGameLaunchResume::ResetDetectedLaunchAfterRestartDevice(glotv3::EventOfGameLaunchResume::Self *self, bool a2)
{
  uint32_t *v2;
  union {
    alignas(16) uint8_t _g4_raw[48];
    void *_m0[10];
    struct { uint8_t _p[40]; int _m; } _s1;
    struct { uint8_t _p[44]; int _m; } _s2;
  } _g4_u0;
  void *(&v3)[10] = _g4_u0._m0;
  int &v4 = _g4_u0._s1._m;
  int &v5 = _g4_u0._s2._m;

  if ( a2 )
  {
    v3[2] = (void *)(uintptr_t)2;
    v3[6] = nullptr;
    v3[9] = nullptr;
    v3[8] = (void *)(uintptr_t)2048;
    v4 = opNew(1u);
    v5 = v4;
    v2 = (uint32_t *)(malloc(0x80Cu));
    *v2 = 2048;
    v2[2] = 0;
    v2[1] = 0;
    v3[7] = v2;
    v3[0] = (void *)(uintptr_t)0x19F82u;
    glotv3::Event::addKeyPair(
      (int)(uintptr_t)(self),
      &glotv3::EventOfGameLaunchResume::k_KeyLaunchType,
      (glotv3::EventValue::Self *)v3);
    glotv3::EventValue::Destroy(v3);
  }
}

// ----------------------------------------------------------------------------
// Function: glotv3::EventOfGameLaunchResume::SetChannelID  (binary VA: 0x1348460)
// Original: glotv3::EventOfGameLaunchResume::SetChannelID
// ----------------------------------------------------------------------------
void glotv3::EventOfGameLaunchResume::SetChannelID(glotv3::EventOfGameLaunchResume::Self *self, void *a2)
{
  uint32_t *v2;
  union {
    alignas(16) uint8_t _g4_raw[48];
    void *_m0[10];
    struct { uint8_t _p[40]; int _m; } _s1;
    struct { uint8_t _p[44]; int _m; } _s2;
  } _g4_u0;
  void *(&v3)[10] = _g4_u0._m0;
  int &v4 = _g4_u0._s1._m;
  int &v5 = _g4_u0._s2._m;

  v3[2] = (void *)(uintptr_t)3;
  v3[6] = nullptr;
  v3[9] = nullptr;
  v3[8] = (void *)(uintptr_t)2048;
  v4 = opNew(1u);
  v5 = v4;
  v2 = (uint32_t *)(malloc(0x80Cu));
  *v2 = 2048;
  v2[2] = 0;
  v2[1] = 0;
  v3[7] = v2;
  v3[0] = a2;
  glotv3::Event::addKeyPair(
    (int)(uintptr_t)(self),
    &glotv3::EventOfGameLaunchResume::k_KeyChannelID,
    (glotv3::EventValue::Self *)v3);
  glotv3::EventValue::Destroy(v3);
}


