#include "Core/Utils/DecompTypes.h"
#include "iap/IapLegacyDecls.h"
#include "iap_TransactionInfo.h"


// recovered bodies (sources/Recovered)
extern "C" void g4r_1503d10(void);

// ----------------------------------------------------------------------------
// Function: iap::TransactionInfo::Destroy  (binary VA: 0x15023c0)
// Original: iap::TransactionInfo::~TransactionInfo
// ----------------------------------------------------------------------------
void iap::TransactionInfo::Destroy(iap::TransactionInfo::Self *self)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20960A8);
  v1 = *((uint32_t *)self + 14);
  if ( (uint32_t *)(v1 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v1 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v1 - 12));
  }
  v2 = *((uint32_t *)self + 13);
  if ( (uint32_t *)(v2 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v2 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v2 - 12));
  }
  v3 = *((uint32_t *)self + 12);
  if ( (uint32_t *)(v3 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v3 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v3 - 12));
  }
  v4 = *((uint32_t *)self + 9);
  if ( (uint32_t *)(v4 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v4 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v4 - 12));
  }
  v5 = *((uint32_t *)self + 7);
  if ( (uint32_t *)(v5 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v5 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v5 - 12));
  }
  v6 = *((uint32_t *)self + 6);
  if ( (uint32_t *)(v6 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v6 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v6 - 12));
  }
  v7 = *((uint32_t *)self + 4);
  if ( (uint32_t *)(v7 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v7 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v7 - 12));
  }
  v8 = *((uint32_t *)self + 3);
  if ( (uint32_t *)(v8 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v8 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v8 - 12));
  }
}

// ----------------------------------------------------------------------------
// Function: iap::TransactionInfo::Destroy_ea1502580  (binary VA: 0x1502580)
// Original: iap::TransactionInfo::~TransactionInfo
// ----------------------------------------------------------------------------
void iap::TransactionInfo::Destroy_ea1502580(iap::TransactionInfo::Self *self)
{
  iap::TransactionInfo::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: iap::TransactionInfo::GetSecondSinceTimeStamp  (binary VA: 0x15026d0)
// Original: iap::TransactionInfo::GetSecondSinceTimeStamp
// ----------------------------------------------------------------------------
int iap::TransactionInfo::GetSecondSinceTimeStamp(void **self)
{
  time_t CurrentTimestamp;
  int v2;
  typedef int _g4_t_v4;
  typedef int _g4_t_v5;
  typedef void *_g4_t_v6;
  typedef uint16_t _g4_t_v7[3];
  typedef int (**_g4_t_v8)(int);
  typedef int _g4_t_v9;
  typedef int (**_g4_t_v10)(int);
  typedef uint32_t _g4_t_v11[7];
  typedef char _g4_t_v12[4];
  typedef int _g4_t_v13;
  typedef int _g4_t_v14;
  typedef uint32_t _g4_t_v15[29];
  typedef char _g4_t_v16;
  typedef char _g4_t_v17;
  typedef int _g4_t_v18;
  typedef int _g4_t_v19;
  typedef int _g4_t_v20;
  typedef int _g4_t_v21;
  enum : size_t {
    _g4_s0 = 336u,
    _g4_s1 = (4u + sizeof(_g4_t_v4)) > _g4_s0 ? (4u + sizeof(_g4_t_v4)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v5)) > _g4_s1 ? (4u + sizeof(_g4_t_v5)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v6)) > _g4_s2 ? (8u + sizeof(_g4_t_v6)) : _g4_s2,
    _g4_s4 = (46u + sizeof(_g4_t_v7)) > _g4_s3 ? (46u + sizeof(_g4_t_v7)) : _g4_s3,
    _g4_s5 = (52u + sizeof(_g4_t_v8)) > _g4_s4 ? (52u + sizeof(_g4_t_v8)) : _g4_s4,
    _g4_s6 = (56u + sizeof(_g4_t_v9)) > _g4_s5 ? (56u + sizeof(_g4_t_v9)) : _g4_s5,
    _g4_s7 = (60u + sizeof(_g4_t_v10)) > _g4_s6 ? (60u + sizeof(_g4_t_v10)) : _g4_s6,
    _g4_s8 = (64u + sizeof(_g4_t_v11)) > _g4_s7 ? (64u + sizeof(_g4_t_v11)) : _g4_s7,
    _g4_s9 = (92u + sizeof(_g4_t_v12)) > _g4_s8 ? (92u + sizeof(_g4_t_v12)) : _g4_s8,
    _g4_s10 = (96u + sizeof(_g4_t_v13)) > _g4_s9 ? (96u + sizeof(_g4_t_v13)) : _g4_s9,
    _g4_s11 = (100u + sizeof(_g4_t_v14)) > _g4_s10 ? (100u + sizeof(_g4_t_v14)) : _g4_s10,
    _g4_s12 = (104u + sizeof(_g4_t_v15)) > _g4_s11 ? (104u + sizeof(_g4_t_v15)) : _g4_s11,
    _g4_s13 = (220u + sizeof(_g4_t_v16)) > _g4_s12 ? (220u + sizeof(_g4_t_v16)) : _g4_s12,
    _g4_s14 = (221u + sizeof(_g4_t_v17)) > _g4_s13 ? (221u + sizeof(_g4_t_v17)) : _g4_s13,
    _g4_s15 = (224u + sizeof(_g4_t_v18)) > _g4_s14 ? (224u + sizeof(_g4_t_v18)) : _g4_s14,
    _g4_s16 = (228u + sizeof(_g4_t_v19)) > _g4_s15 ? (228u + sizeof(_g4_t_v19)) : _g4_s15,
    _g4_s17 = (232u + sizeof(_g4_t_v20)) > _g4_s16 ? (232u + sizeof(_g4_t_v20)) : _g4_s16,
    _g4_s18 = (236u + sizeof(_g4_t_v21)) > _g4_s17 ? (236u + sizeof(_g4_t_v21)) : _g4_s17
  };
  alignas(16) uint8_t _g4_sf[_g4_s18];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 4u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 4u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 8u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 46u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 52u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 56u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 60u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 64u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 92u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 96u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 100u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 104u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 220u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 221u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 224u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 228u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 232u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 236u);

  sub_1900810(v15);
  v15[28] = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  v15[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  v8 = (int (**)(int))(uintptr_t)(&off_20AAF2C);
  *(int (***)(int))((char *)&v8 + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
  v9 = 0;
  sub_19119D0((char *)&v8 + (uint32_t)(uintptr_t)(*(v8 - 3)), 0);
  v10 = (int (**)(int))(uintptr_t)(&off_20AAEEC);
  *(uint32_t *)((char *)&v11[-1] + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
  sub_19119D0((char *)&v11[-1] + (uint32_t)(uintptr_t)(*(v10 - 3)), 0);
  v8 = (int (**)(int))(uintptr_t)(&off_20AAF6C);
  *(int (***)(int))((char *)&v8 + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
  memset(&v11[1], 0, 24);
  v15[0] = (uint32_t)(uintptr_t)(&off_20AB014);
  v8 = (int (**)(int))(uintptr_t)(&off_20AAFEC);
  v10 = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
  v11[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1903A70(v12);
  v13 = 0;
  v11[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  sub_193A970((int)(uintptr_t)(&v14), *(self + 6), *((uint32_t *)*(self + 6) - 3), (int)(uintptr_t)(v7));
  v13 = 24;
  sub_1931CD0(v11, v14, 0, 0);
  sub_19119D0(v15, v11);
  sub_19153C0(&v8, &v7[1]);
  CurrentTimestamp = glwebtools::Time::GetCurrentTimestamp();
  v8 = (int (**)(int))(uintptr_t)(&off_20AAFEC);
  v15[0] = (uint32_t)(uintptr_t)(&off_20AB014);
  v11[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  v2 = CurrentTimestamp - *(uint32_t *)&v7[1];
  v10 = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
  v6 = (void *)(v14 - 12);
  if ( (uint32_t *)(v14 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v14 - 4), 0xFFFFFFFF) <= 0 )
  {
    v5 = v2;
    g4_std::string::Rep::M_destroy(v6);
    v2 = v5;
  }
  v4 = v2;
  v11[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1902180(v12);
  v8 = (int (**)(int))(uintptr_t)(&off_20AAF6C);
  *(int (***)(int))((char *)&v8 + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
  v10 = (int (**)(int))(uintptr_t)(&off_20AAEEC);
  *(uint32_t *)((char *)&v11[-1] + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
  v8 = (int (**)(int))(uintptr_t)(&off_20AAF2C);
  *(int (***)(int))((char *)&v8 + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
  v9 = 0;
  v15[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  sub_1900B90(v15);
  return v4;
}

// ----------------------------------------------------------------------------
// Function: iap::TransactionInfo::read  (binary VA: 0x15029e0)
// Original: iap::TransactionInfo::read
// ----------------------------------------------------------------------------
int iap::TransactionInfo::read(iap::TransactionInfo::Self *self, const glwebtools::JsonReader::Self *a2)
{
  const glwebtools::Json::Value::Self *v2;
  void *v3;
  void *v4;
  const glwebtools::Json::Value::Self *v5;
  void *v6;
  void *v7;
  const glwebtools::Json::Value::Self *v8;
  void *v9;
  void *v10;
  const glwebtools::Json::Value::Self *v11;
  void *v12;
  void *v13;
  const glwebtools::Json::Value::Self *v14;
  void *v15;
  void *v16;
  const glwebtools::Json::Value::Self *v17;
  void *v18;
  void *v19;
  const glwebtools::Json::Value::Self *v20;
  void *v21;
  void *v22;
  const glwebtools::Json::Value::Self *v23;
  void *v24;
  void *v25;
  const glwebtools::Json::Value::Self *v26;
  void *v27;
  void *v28;
  void *v29;
  void *v30;
  const glwebtools::Json::Value::Self *v31;
  void *v32;
  void *v33;
  const glwebtools::Json::Value::Self *v34;
  void *v35;
  void *v36;
  void *v37;
  void *v38;
  void *v39;
  void *v40;
  const glwebtools::Json::Value::Self *v42;
  const glwebtools::Json::Value::Self *v43;
  glwebtools::Self *v44;
  void *v45;
  const glwebtools::Json::Value::Self *v46;
  typedef char *_g4_t_v47;
  typedef int _g4_t_v48;
  typedef int _g4_t_v49;
  typedef int _g4_t_v50;
  typedef int _g4_t_v51;
  typedef int _g4_t_v52[4];
  typedef int _g4_t_v53;
  typedef int *_g4_t_v54;
  typedef int _g4_t_v55;
  typedef int *_g4_t_v56;
  typedef int _g4_t_v57;
  typedef char *_g4_t_v58;
  typedef int _g4_t_v59;
  typedef char *_g4_t_v60;
  typedef int _g4_t_v61;
  typedef int *_g4_t_v62;
  typedef int _g4_t_v63;
  typedef char *_g4_t_v64;
  typedef int _g4_t_v65;
  typedef char *_g4_t_v66;
  typedef int _g4_t_v67;
  typedef char *_g4_t_v68;
  typedef int _g4_t_v69;
  typedef int *_g4_t_v70;
  typedef int _g4_t_v71;
  typedef unsigned int *_g4_t_v72;
  typedef int _g4_t_v73;
  typedef char *_g4_t_v74;
  typedef int _g4_t_v75;
  typedef char *_g4_t_v76;
  typedef int _g4_t_v77;
  typedef bool *_g4_t_v78;
  typedef int _g4_t_v79;
  typedef char *_g4_t_v80;
  typedef int _g4_t_v81;
  typedef unsigned int *_g4_t_v82;
  typedef int _g4_t_v83;
  typedef bool *_g4_t_v84;
  typedef int _g4_t_v85;
  typedef char *_g4_t_v86;
  typedef int _g4_t_v87;
  typedef int *_g4_t_v88;
  typedef int _g4_t_v89;
  typedef int *_g4_t_v90;
  typedef int _g4_t_v91;
  typedef char *_g4_t_v92;
  typedef int _g4_t_v93;
  typedef char *_g4_t_v94;
  typedef int _g4_t_v95;
  typedef int *_g4_t_v96;
  typedef int _g4_t_v97;
  typedef char *_g4_t_v98;
  typedef int _g4_t_v99;
  typedef char *_g4_t_v100;
  typedef int _g4_t_v101;
  typedef char *_g4_t_v102;
  typedef int _g4_t_v103;
  typedef int *_g4_t_v104;
  typedef int _g4_t_v105;
  typedef char *_g4_t_v106;
  typedef int _g4_t_v107;
  typedef char *_g4_t_v108;
  typedef uint8_t _g4_t_v109[28];
  enum : size_t {
    _g4_s0 = 624u,
    _g4_s1 = (8u + sizeof(_g4_t_v47)) > _g4_s0 ? (8u + sizeof(_g4_t_v47)) : _g4_s0,
    _g4_s2 = (17u + sizeof(_g4_t_v48)) > _g4_s1 ? (17u + sizeof(_g4_t_v48)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v49)) > _g4_s2 ? (20u + sizeof(_g4_t_v49)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v50)) > _g4_s3 ? (24u + sizeof(_g4_t_v50)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v51)) > _g4_s4 ? (28u + sizeof(_g4_t_v51)) : _g4_s4,
    _g4_s6 = (60u + sizeof(_g4_t_v52)) > _g4_s5 ? (60u + sizeof(_g4_t_v52)) : _g4_s5,
    _g4_s7 = (76u + sizeof(_g4_t_v53)) > _g4_s6 ? (76u + sizeof(_g4_t_v53)) : _g4_s6,
    _g4_s8 = (80u + sizeof(_g4_t_v54)) > _g4_s7 ? (80u + sizeof(_g4_t_v54)) : _g4_s7,
    _g4_s9 = (92u + sizeof(_g4_t_v55)) > _g4_s8 ? (92u + sizeof(_g4_t_v55)) : _g4_s8,
    _g4_s10 = (96u + sizeof(_g4_t_v56)) > _g4_s9 ? (96u + sizeof(_g4_t_v56)) : _g4_s9,
    _g4_s11 = (108u + sizeof(_g4_t_v57)) > _g4_s10 ? (108u + sizeof(_g4_t_v57)) : _g4_s10,
    _g4_s12 = (112u + sizeof(_g4_t_v58)) > _g4_s11 ? (112u + sizeof(_g4_t_v58)) : _g4_s11,
    _g4_s13 = (124u + sizeof(_g4_t_v59)) > _g4_s12 ? (124u + sizeof(_g4_t_v59)) : _g4_s12,
    _g4_s14 = (128u + sizeof(_g4_t_v60)) > _g4_s13 ? (128u + sizeof(_g4_t_v60)) : _g4_s13,
    _g4_s15 = (140u + sizeof(_g4_t_v61)) > _g4_s14 ? (140u + sizeof(_g4_t_v61)) : _g4_s14,
    _g4_s16 = (144u + sizeof(_g4_t_v62)) > _g4_s15 ? (144u + sizeof(_g4_t_v62)) : _g4_s15,
    _g4_s17 = (156u + sizeof(_g4_t_v63)) > _g4_s16 ? (156u + sizeof(_g4_t_v63)) : _g4_s16,
    _g4_s18 = (160u + sizeof(_g4_t_v64)) > _g4_s17 ? (160u + sizeof(_g4_t_v64)) : _g4_s17,
    _g4_s19 = (172u + sizeof(_g4_t_v65)) > _g4_s18 ? (172u + sizeof(_g4_t_v65)) : _g4_s18,
    _g4_s20 = (176u + sizeof(_g4_t_v66)) > _g4_s19 ? (176u + sizeof(_g4_t_v66)) : _g4_s19,
    _g4_s21 = (188u + sizeof(_g4_t_v67)) > _g4_s20 ? (188u + sizeof(_g4_t_v67)) : _g4_s20,
    _g4_s22 = (192u + sizeof(_g4_t_v68)) > _g4_s21 ? (192u + sizeof(_g4_t_v68)) : _g4_s21,
    _g4_s23 = (204u + sizeof(_g4_t_v69)) > _g4_s22 ? (204u + sizeof(_g4_t_v69)) : _g4_s22,
    _g4_s24 = (208u + sizeof(_g4_t_v70)) > _g4_s23 ? (208u + sizeof(_g4_t_v70)) : _g4_s23,
    _g4_s25 = (220u + sizeof(_g4_t_v71)) > _g4_s24 ? (220u + sizeof(_g4_t_v71)) : _g4_s24,
    _g4_s26 = (224u + sizeof(_g4_t_v72)) > _g4_s25 ? (224u + sizeof(_g4_t_v72)) : _g4_s25,
    _g4_s27 = (236u + sizeof(_g4_t_v73)) > _g4_s26 ? (236u + sizeof(_g4_t_v73)) : _g4_s26,
    _g4_s28 = (240u + sizeof(_g4_t_v74)) > _g4_s27 ? (240u + sizeof(_g4_t_v74)) : _g4_s27,
    _g4_s29 = (252u + sizeof(_g4_t_v75)) > _g4_s28 ? (252u + sizeof(_g4_t_v75)) : _g4_s28,
    _g4_s30 = (256u + sizeof(_g4_t_v76)) > _g4_s29 ? (256u + sizeof(_g4_t_v76)) : _g4_s29,
    _g4_s31 = (268u + sizeof(_g4_t_v77)) > _g4_s30 ? (268u + sizeof(_g4_t_v77)) : _g4_s30,
    _g4_s32 = (272u + sizeof(_g4_t_v78)) > _g4_s31 ? (272u + sizeof(_g4_t_v78)) : _g4_s31,
    _g4_s33 = (284u + sizeof(_g4_t_v79)) > _g4_s32 ? (284u + sizeof(_g4_t_v79)) : _g4_s32,
    _g4_s34 = (288u + sizeof(_g4_t_v80)) > _g4_s33 ? (288u + sizeof(_g4_t_v80)) : _g4_s33,
    _g4_s35 = (300u + sizeof(_g4_t_v81)) > _g4_s34 ? (300u + sizeof(_g4_t_v81)) : _g4_s34,
    _g4_s36 = (304u + sizeof(_g4_t_v82)) > _g4_s35 ? (304u + sizeof(_g4_t_v82)) : _g4_s35,
    _g4_s37 = (316u + sizeof(_g4_t_v83)) > _g4_s36 ? (316u + sizeof(_g4_t_v83)) : _g4_s36,
    _g4_s38 = (320u + sizeof(_g4_t_v84)) > _g4_s37 ? (320u + sizeof(_g4_t_v84)) : _g4_s37,
    _g4_s39 = (332u + sizeof(_g4_t_v85)) > _g4_s38 ? (332u + sizeof(_g4_t_v85)) : _g4_s38,
    _g4_s40 = (336u + sizeof(_g4_t_v86)) > _g4_s39 ? (336u + sizeof(_g4_t_v86)) : _g4_s39,
    _g4_s41 = (348u + sizeof(_g4_t_v87)) > _g4_s40 ? (348u + sizeof(_g4_t_v87)) : _g4_s40,
    _g4_s42 = (352u + sizeof(_g4_t_v88)) > _g4_s41 ? (352u + sizeof(_g4_t_v88)) : _g4_s41,
    _g4_s43 = (364u + sizeof(_g4_t_v89)) > _g4_s42 ? (364u + sizeof(_g4_t_v89)) : _g4_s42,
    _g4_s44 = (368u + sizeof(_g4_t_v90)) > _g4_s43 ? (368u + sizeof(_g4_t_v90)) : _g4_s43,
    _g4_s45 = (380u + sizeof(_g4_t_v91)) > _g4_s44 ? (380u + sizeof(_g4_t_v91)) : _g4_s44,
    _g4_s46 = (384u + sizeof(_g4_t_v92)) > _g4_s45 ? (384u + sizeof(_g4_t_v92)) : _g4_s45,
    _g4_s47 = (396u + sizeof(_g4_t_v93)) > _g4_s46 ? (396u + sizeof(_g4_t_v93)) : _g4_s46,
    _g4_s48 = (400u + sizeof(_g4_t_v94)) > _g4_s47 ? (400u + sizeof(_g4_t_v94)) : _g4_s47,
    _g4_s49 = (412u + sizeof(_g4_t_v95)) > _g4_s48 ? (412u + sizeof(_g4_t_v95)) : _g4_s48,
    _g4_s50 = (416u + sizeof(_g4_t_v96)) > _g4_s49 ? (416u + sizeof(_g4_t_v96)) : _g4_s49,
    _g4_s51 = (428u + sizeof(_g4_t_v97)) > _g4_s50 ? (428u + sizeof(_g4_t_v97)) : _g4_s50,
    _g4_s52 = (432u + sizeof(_g4_t_v98)) > _g4_s51 ? (432u + sizeof(_g4_t_v98)) : _g4_s51,
    _g4_s53 = (444u + sizeof(_g4_t_v99)) > _g4_s52 ? (444u + sizeof(_g4_t_v99)) : _g4_s52,
    _g4_s54 = (448u + sizeof(_g4_t_v100)) > _g4_s53 ? (448u + sizeof(_g4_t_v100)) : _g4_s53,
    _g4_s55 = (460u + sizeof(_g4_t_v101)) > _g4_s54 ? (460u + sizeof(_g4_t_v101)) : _g4_s54,
    _g4_s56 = (464u + sizeof(_g4_t_v102)) > _g4_s55 ? (464u + sizeof(_g4_t_v102)) : _g4_s55,
    _g4_s57 = (476u + sizeof(_g4_t_v103)) > _g4_s56 ? (476u + sizeof(_g4_t_v103)) : _g4_s56,
    _g4_s58 = (480u + sizeof(_g4_t_v104)) > _g4_s57 ? (480u + sizeof(_g4_t_v104)) : _g4_s57,
    _g4_s59 = (492u + sizeof(_g4_t_v105)) > _g4_s58 ? (492u + sizeof(_g4_t_v105)) : _g4_s58,
    _g4_s60 = (496u + sizeof(_g4_t_v106)) > _g4_s59 ? (496u + sizeof(_g4_t_v106)) : _g4_s59,
    _g4_s61 = (508u + sizeof(_g4_t_v107)) > _g4_s60 ? (508u + sizeof(_g4_t_v107)) : _g4_s60,
    _g4_s62 = (512u + sizeof(_g4_t_v108)) > _g4_s61 ? (512u + sizeof(_g4_t_v108)) : _g4_s61,
    _g4_s63 = (524u + sizeof(_g4_t_v109)) > _g4_s62 ? (524u + sizeof(_g4_t_v109)) : _g4_s62
  };
  alignas(16) uint8_t _g4_sf[_g4_s63];
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 8u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 17u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 20u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 24u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 28u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 60u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 76u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 80u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 92u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 96u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 108u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 112u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 124u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 128u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 140u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 144u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 156u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 160u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 172u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 176u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 188u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 192u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 204u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 208u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 220u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 224u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 236u);
  _g4_t_v74 &v74 = *reinterpret_cast<_g4_t_v74 *>(_g4_sf + 240u);
  _g4_t_v75 &v75 = *reinterpret_cast<_g4_t_v75 *>(_g4_sf + 252u);
  _g4_t_v76 &v76 = *reinterpret_cast<_g4_t_v76 *>(_g4_sf + 256u);
  _g4_t_v77 &v77 = *reinterpret_cast<_g4_t_v77 *>(_g4_sf + 268u);
  _g4_t_v78 &v78 = *reinterpret_cast<_g4_t_v78 *>(_g4_sf + 272u);
  _g4_t_v79 &v79 = *reinterpret_cast<_g4_t_v79 *>(_g4_sf + 284u);
  _g4_t_v80 &v80 = *reinterpret_cast<_g4_t_v80 *>(_g4_sf + 288u);
  _g4_t_v81 &v81 = *reinterpret_cast<_g4_t_v81 *>(_g4_sf + 300u);
  _g4_t_v82 &v82 = *reinterpret_cast<_g4_t_v82 *>(_g4_sf + 304u);
  _g4_t_v83 &v83 = *reinterpret_cast<_g4_t_v83 *>(_g4_sf + 316u);
  _g4_t_v84 &v84 = *reinterpret_cast<_g4_t_v84 *>(_g4_sf + 320u);
  _g4_t_v85 &v85 = *reinterpret_cast<_g4_t_v85 *>(_g4_sf + 332u);
  _g4_t_v86 &v86 = *reinterpret_cast<_g4_t_v86 *>(_g4_sf + 336u);
  _g4_t_v87 &v87 = *reinterpret_cast<_g4_t_v87 *>(_g4_sf + 348u);
  _g4_t_v88 &v88 = *reinterpret_cast<_g4_t_v88 *>(_g4_sf + 352u);
  _g4_t_v89 &v89 = *reinterpret_cast<_g4_t_v89 *>(_g4_sf + 364u);
  _g4_t_v90 &v90 = *reinterpret_cast<_g4_t_v90 *>(_g4_sf + 368u);
  _g4_t_v91 &v91 = *reinterpret_cast<_g4_t_v91 *>(_g4_sf + 380u);
  _g4_t_v92 &v92 = *reinterpret_cast<_g4_t_v92 *>(_g4_sf + 384u);
  _g4_t_v93 &v93 = *reinterpret_cast<_g4_t_v93 *>(_g4_sf + 396u);
  _g4_t_v94 &v94 = *reinterpret_cast<_g4_t_v94 *>(_g4_sf + 400u);
  _g4_t_v95 &v95 = *reinterpret_cast<_g4_t_v95 *>(_g4_sf + 412u);
  _g4_t_v96 &v96 = *reinterpret_cast<_g4_t_v96 *>(_g4_sf + 416u);
  _g4_t_v97 &v97 = *reinterpret_cast<_g4_t_v97 *>(_g4_sf + 428u);
  _g4_t_v98 &v98 = *reinterpret_cast<_g4_t_v98 *>(_g4_sf + 432u);
  _g4_t_v99 &v99 = *reinterpret_cast<_g4_t_v99 *>(_g4_sf + 444u);
  _g4_t_v100 &v100 = *reinterpret_cast<_g4_t_v100 *>(_g4_sf + 448u);
  _g4_t_v101 &v101 = *reinterpret_cast<_g4_t_v101 *>(_g4_sf + 460u);
  _g4_t_v102 &v102 = *reinterpret_cast<_g4_t_v102 *>(_g4_sf + 464u);
  _g4_t_v103 &v103 = *reinterpret_cast<_g4_t_v103 *>(_g4_sf + 476u);
  _g4_t_v104 &v104 = *reinterpret_cast<_g4_t_v104 *>(_g4_sf + 480u);
  _g4_t_v105 &v105 = *reinterpret_cast<_g4_t_v105 *>(_g4_sf + 492u);
  _g4_t_v106 &v106 = *reinterpret_cast<_g4_t_v106 *>(_g4_sf + 496u);
  _g4_t_v107 &v107 = *reinterpret_cast<_g4_t_v107 *>(_g4_sf + 508u);
  _g4_t_v108 &v108 = *reinterpret_cast<_g4_t_v108 *>(_g4_sf + 512u);
  _g4_t_v109 &v109 = *reinterpret_cast<_g4_t_v109 *>(_g4_sf + 524u);

  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v53), "payment_state", (int)(uintptr_t)(&v48));
  v54 = (int *)((char *)self + 4);
  g4_std::string::construct_copy(&v87, &v53);
  v88 = v54;
  if ( (uint8_t)glwebtools::JsonReader::IsValid(a2) != 0
    && (uint8_t)glwebtools::JsonReader::isObject(a2) != 0
    && glwebtools::Json::Value::isMember(a2, (char **)&v87) )
  {
    v2 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(a2, (const char **)&v87);
    glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v109, v2);
    glwebtools::JsonReader::read((glwebtools::JsonReader::Self *)v109, v88);
    glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v109);
  }
  v3 = (void *)(v87 - 12);
  if ( (uint32_t *)(v87 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v87 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v3);
  }
  v4 = (void *)(v53 - 12);
  if ( (uint32_t *)(v53 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v53 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v4);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v55), "transaction_state", (int)(uintptr_t)(&v48) + 1);
  v56 = (int *)((char *)self + 8);
  g4_std::string::construct_copy(&v89, &v55);
  v90 = v56;
  if ( (uint8_t)glwebtools::JsonReader::IsValid(a2) != 0
    && (uint8_t)glwebtools::JsonReader::isObject(a2) != 0
    && glwebtools::Json::Value::isMember(a2, (char **)&v89) )
  {
    v5 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(a2, (const char **)&v89);
    glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v109, v5);
    glwebtools::JsonReader::read((glwebtools::JsonReader::Self *)v109, v90);
    glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v109);
  }
  v6 = (void *)(v89 - 12);
  if ( (uint32_t *)(v89 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v89 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v6);
  }
  v7 = (void *)(v55 - 12);
  if ( (uint32_t *)(v55 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v55 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v7);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v57), "billing_type", (int)(uintptr_t)(&v48) + 2);
  v58 = (char *)self + 12;
  g4_std::string::construct_copy(&v91, &v57);
  v92 = v58;
  if ( (uint8_t)glwebtools::JsonReader::IsValid(a2) != 0
    && (uint8_t)glwebtools::JsonReader::isObject(a2) != 0
    && glwebtools::Json::Value::isMember(a2, (char **)&v91) )
  {
    v8 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(a2, (const char **)&v91);
    glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v109, v8);
    glwebtools::JsonReader::read((glwebtools::Json::Value::Self *)v109, (int)(uintptr_t)(v92));
    glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v109);
  }
  v9 = (void *)(v91 - 12);
  if ( (uint32_t *)(v91 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v91 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v9);
  }
  v10 = (void *)(v57 - 12);
  if ( (uint32_t *)(v57 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v57 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v10);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v59), "billing_name", (int)(uintptr_t)(&v49));
  v60 = (char *)self + 16;
  g4_std::string::construct_copy(&v93, &v59);
  v94 = v60;
  if ( (uint8_t)glwebtools::JsonReader::IsValid(a2) != 0
    && (uint8_t)glwebtools::JsonReader::isObject(a2) != 0
    && glwebtools::Json::Value::isMember(a2, (char **)&v93) )
  {
    v11 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(a2, (const char **)&v93);
    glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v109, v11);
    glwebtools::JsonReader::read((glwebtools::Json::Value::Self *)v109, (int)(uintptr_t)(v94));
    glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v109);
  }
  v12 = (void *)(v93 - 12);
  if ( (uint32_t *)(v93 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v93 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v12);
  }
  v13 = (void *)(v59 - 12);
  if ( (uint32_t *)(v59 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v59 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v13);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v61), "error", (int)(uintptr_t)(&v49) + 1);
  v62 = (int *)((char *)self + 44);
  g4_std::string::construct_copy(&v95, &v61);
  v96 = v62;
  if ( (uint8_t)glwebtools::JsonReader::IsValid(a2) != 0
    && (uint8_t)glwebtools::JsonReader::isObject(a2) != 0
    && glwebtools::Json::Value::isMember(a2, (char **)&v95) )
  {
    v14 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(a2, (const char **)&v95);
    glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v109, v14);
    glwebtools::JsonReader::read((glwebtools::JsonReader::Self *)v109, v96);
    glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v109);
  }
  v15 = (void *)(v95 - 12);
  if ( (uint32_t *)(v95 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v95 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v15);
  }
  v16 = (void *)(v61 - 12);
  if ( (uint32_t *)(v61 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v61 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v16);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v63), "error_string", (int)(uintptr_t)(&v49) + 2);
  v64 = (char *)self + 48;
  g4_std::string::construct_copy(&v97, &v63);
  v98 = v64;
  if ( (uint8_t)glwebtools::JsonReader::IsValid(a2) != 0
    && (uint8_t)glwebtools::JsonReader::isObject(a2) != 0
    && glwebtools::Json::Value::isMember(a2, (char **)&v97) )
  {
    v17 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(a2, (const char **)&v97);
    glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v109, v17);
    glwebtools::JsonReader::read((glwebtools::Json::Value::Self *)v109, (int)(uintptr_t)(v98));
    glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v109);
  }
  v18 = (void *)(v97 - 12);
  if ( (uint32_t *)(v97 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v97 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v18);
  }
  v19 = (void *)(v63 - 12);
  if ( (uint32_t *)(v63 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v63 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v19);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v65), "error_message", (int)(uintptr_t)(&v49) + 3);
  v66 = (char *)self + 52;
  g4_std::string::construct_copy(&v99, &v65);
  v100 = v66;
  if ( (uint8_t)glwebtools::JsonReader::IsValid(a2) != 0
    && (uint8_t)glwebtools::JsonReader::isObject(a2) != 0
    && glwebtools::Json::Value::isMember(a2, (char **)&v99) )
  {
    v20 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(a2, (const char **)&v99);
    glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v109, v20);
    glwebtools::JsonReader::read((glwebtools::Json::Value::Self *)v109, (int)(uintptr_t)(v100));
    glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v109);
  }
  v21 = (void *)(v99 - 12);
  if ( (uint32_t *)(v99 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v99 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v21);
  }
  v22 = (void *)(v65 - 12);
  if ( (uint32_t *)(v65 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v65 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v22);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v67), "transaction_time", (int)(uintptr_t)(&v50));
  v68 = (char *)self + 56;
  g4_std::string::construct_copy(&v101, &v67);
  v102 = v68;
  if ( (uint8_t)glwebtools::JsonReader::IsValid(a2) != 0
    && (uint8_t)glwebtools::JsonReader::isObject(a2) != 0
    && glwebtools::Json::Value::isMember(a2, (char **)&v101) )
  {
    v23 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(a2, (const char **)&v101);
    glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v109, v23);
    glwebtools::JsonReader::read((glwebtools::Json::Value::Self *)v109, (int)(uintptr_t)(v102));
    glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v109);
  }
  v24 = (void *)(v101 - 12);
  if ( (uint32_t *)(v101 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v101 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v24);
  }
  v25 = (void *)(v67 - 12);
  if ( (uint32_t *)(v67 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v67 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v25);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v69), "seconds_before_transaction", (int)(uintptr_t)(&v50) + 1);
  v70 = (int *)((char *)self + 60);
  g4_std::string::construct_copy(&v103, &v69);
  v104 = v70;
  if ( (uint8_t)glwebtools::JsonReader::IsValid(a2) != 0
    && (uint8_t)glwebtools::JsonReader::isObject(a2) != 0
    && glwebtools::Json::Value::isMember(a2, (char **)&v103) )
  {
    v26 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(a2, (const char **)&v103);
    glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v109, v26);
    glwebtools::JsonReader::read((glwebtools::JsonReader::Self *)v109, v104);
    glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v109);
  }
  v27 = (void *)(v103 - 12);
  if ( (uint32_t *)(v103 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v103 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v27);
  }
  v28 = (void *)(v69 - 12);
  if ( (uint32_t *)(v69 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v69 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v28);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v71), "process_count", (int)(uintptr_t)(&v50) + 2);
  v72 = (unsigned int *)((char *)self + 20);
  g4_std::string::construct_copy(&v81, &v71);
  v82 = v72;
  if ( (uint8_t)glwebtools::JsonReader::IsValid(a2) != 0
    && (uint8_t)glwebtools::JsonReader::isObject(a2) != 0
    && glwebtools::Json::Value::isMember(a2, (char **)&v81) )
  {
    v42 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(a2, (const char **)&v81);
    glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v109, v42);
    glwebtools::JsonReader::read((glwebtools::JsonReader::Self *)v109, v82);
    glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v109);
  }
  v29 = (void *)(v81 - 12);
  if ( (uint32_t *)(v81 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v81 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v29);
  }
  v30 = (void *)(v71 - 12);
  if ( (uint32_t *)(v71 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v71 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v30);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v73), "timestamp", (int)(uintptr_t)(&v50) + 3);
  v74 = (char *)self + 24;
  g4_std::string::construct_copy(&v105, &v73);
  v106 = v74;
  if ( (uint8_t)glwebtools::JsonReader::IsValid(a2) != 0
    && (uint8_t)glwebtools::JsonReader::isObject(a2) != 0
    && glwebtools::Json::Value::isMember(a2, (char **)&v105) )
  {
    v31 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(a2, (const char **)&v105);
    glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v109, v31);
    glwebtools::JsonReader::read((glwebtools::Json::Value::Self *)v109, (int)(uintptr_t)(v106));
    glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v109);
  }
  v32 = (void *)(v105 - 12);
  if ( (uint32_t *)(v105 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v105 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v32);
  }
  v33 = (void *)(v73 - 12);
  if ( (uint32_t *)(v73 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v73 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v33);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v75), "transaction_id", (int)(uintptr_t)(&v51));
  v76 = (char *)self + 28;
  g4_std::string::construct_copy(&v107, &v75);
  v108 = v76;
  if ( (uint8_t)glwebtools::JsonReader::IsValid(a2) != 0
    && (uint8_t)glwebtools::JsonReader::isObject(a2) != 0
    && glwebtools::Json::Value::isMember(a2, (char **)&v107) )
  {
    v34 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(a2, (const char **)&v107);
    glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v109, v34);
    glwebtools::JsonReader::read((glwebtools::Json::Value::Self *)v109, (int)(uintptr_t)(v108));
    glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v109);
  }
  v35 = (void *)(v107 - 12);
  if ( (uint32_t *)(v107 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v107 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v35);
  }
  v36 = (void *)(v75 - 12);
  if ( (uint32_t *)(v75 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v75 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v36);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v77), "restore", (int)(uintptr_t)(&v51) + 1);
  v78 = (bool *)self + 32;
  g4_std::string::construct_copy(&v83, &v77);
  v84 = v78;
  if ( (uint8_t)glwebtools::JsonReader::IsValid(a2) != 0
    && (uint8_t)glwebtools::JsonReader::isObject(a2) != 0
    && glwebtools::Json::Value::isMember(a2, (char **)&v83) )
  {
    v46 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(a2, (const char **)&v83);
    glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v109, v46);
    glwebtools::JsonReader::read((glwebtools::JsonReader::Self *)v109, v84);
    glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v109);
  }
  v37 = (void *)(v83 - 12);
  if ( (uint32_t *)(v83 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v83 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v37);
  }
  v38 = (void *)(v77 - 12);
  if ( (uint32_t *)(v77 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v77 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v38);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v79), "store_certificate", (int)(uintptr_t)(&v51) + 2);
  v80 = (char *)self + 36;
  g4_std::string::construct_copy(&v85, &v79);
  v86 = v80;
  if ( (uint8_t)glwebtools::JsonReader::IsValid(a2) != 0
    && (uint8_t)glwebtools::JsonReader::isObject(a2) != 0
    && glwebtools::Json::Value::isMember(a2, (char **)&v85) )
  {
    v43 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(a2, (const char **)&v85);
    glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v109, v43);
    v47 = v86;
    if ( (uint8_t)glwebtools::JsonReader::IsValid((glwebtools::JsonReader::Self *)v109) != 0 )
    {
      v52[0] = (int)(uintptr_t)(&dword_213B814);
      v44 = (glwebtools::Self *)glwebtools::JsonReader::read((glwebtools::Json::Value::Self *)v109, (int)(uintptr_t)(v52));
      if ( glwebtools::IsOperationSuccess(v44) )
      {
        g4_std::string::assign_str(v47, v52);
        v47[6] = 1;
      }
      v45 = (void *)(v52[0] - 12);
      if ( (uint32_t *)(v52[0] - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v52[0] - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v45);
      }
    }
    glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v109);
  }
  v39 = (void *)(v85 - 12);
  if ( (uint32_t *)(v85 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v85 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v39);
  }
  v40 = (void *)(v79 - 12);
  if ( (uint32_t *)(v79 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v79 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v40);
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: iap::TransactionInfo::write  (binary VA: 0x1503d10)
// Original: iap::TransactionInfo::write
// ----------------------------------------------------------------------------
int iap::TransactionInfo::write(iap::TransactionInfo::Self *self, glwebtools::JsonWriter::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1503d10)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: iap::TransactionInfo::UpdateTimeStamp  (binary VA: 0x1505430)
// Original: iap::TransactionInfo::UpdateTimeStamp
// ----------------------------------------------------------------------------
int iap::TransactionInfo::UpdateTimeStamp(iap::TransactionInfo::Self *self)
{
  uint32_t *v1;
  size_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  typedef uint32_t *_g4_t_v6;
  typedef uint8_t *_g4_t_v7;
  typedef size_t *_g4_t_v8;
  typedef size_t *_g4_t_v9;
  typedef size_t _g4_t_v10;
  typedef time_t _g4_t_CurrentTimestamp;
  typedef size_t _g4_t_v12;
  typedef uint32_t *_g4_t_v13;
  typedef uint8_t *_g4_t_v14;
  typedef uint32_t *_g4_t_v15;
  typedef uint32_t *_g4_t_v16;
  typedef uint32_t *_g4_t_v17;
  typedef int (**_g4_t_v18)(int);
  typedef int _g4_t_v19;
  typedef int (**_g4_t_v20)(int);
  typedef uint32_t _g4_t_v21[3];
  typedef uint8_t *_g4_t_v22;
  typedef uint8_t *_g4_t_v23;
  typedef uint8_t *_g4_t_v24;
  typedef int _g4_t_v25;
  typedef uint32_t _g4_t_v26[2];
  typedef uint32_t *_g4_t_v27;
  typedef uint32_t _g4_t_v28[38];
  enum : size_t {
    _g4_s0 = 320u,
    _g4_s1 = (0u + sizeof(_g4_t_v6)) > _g4_s0 ? (0u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v7)) > _g4_s1 ? (4u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (4u + sizeof(_g4_t_v8)) > _g4_s2 ? (4u + sizeof(_g4_t_v8)) : _g4_s2,
    _g4_s4 = (8u + sizeof(_g4_t_v9)) > _g4_s3 ? (8u + sizeof(_g4_t_v9)) : _g4_s3,
    _g4_s5 = (8u + sizeof(_g4_t_v10)) > _g4_s4 ? (8u + sizeof(_g4_t_v10)) : _g4_s4,
    _g4_s6 = (12u + sizeof(_g4_t_CurrentTimestamp)) > _g4_s5 ? (12u + sizeof(_g4_t_CurrentTimestamp)) : _g4_s5,
    _g4_s7 = (12u + sizeof(_g4_t_v12)) > _g4_s6 ? (12u + sizeof(_g4_t_v12)) : _g4_s6,
    _g4_s8 = (12u + sizeof(_g4_t_v13)) > _g4_s7 ? (12u + sizeof(_g4_t_v13)) : _g4_s7,
    _g4_s9 = (12u + sizeof(_g4_t_v14)) > _g4_s8 ? (12u + sizeof(_g4_t_v14)) : _g4_s8,
    _g4_s10 = (36u + sizeof(_g4_t_v15)) > _g4_s9 ? (36u + sizeof(_g4_t_v15)) : _g4_s9,
    _g4_s11 = (40u + sizeof(_g4_t_v16)) > _g4_s10 ? (40u + sizeof(_g4_t_v16)) : _g4_s10,
    _g4_s12 = (44u + sizeof(_g4_t_v17)) > _g4_s11 ? (44u + sizeof(_g4_t_v17)) : _g4_s11,
    _g4_s13 = (48u + sizeof(_g4_t_v18)) > _g4_s12 ? (48u + sizeof(_g4_t_v18)) : _g4_s12,
    _g4_s14 = (52u + sizeof(_g4_t_v19)) > _g4_s13 ? (52u + sizeof(_g4_t_v19)) : _g4_s13,
    _g4_s15 = (56u + sizeof(_g4_t_v20)) > _g4_s14 ? (56u + sizeof(_g4_t_v20)) : _g4_s14,
    _g4_s16 = (60u + sizeof(_g4_t_v21)) > _g4_s15 ? (60u + sizeof(_g4_t_v21)) : _g4_s15,
    _g4_s17 = (72u + sizeof(_g4_t_v22)) > _g4_s16 ? (72u + sizeof(_g4_t_v22)) : _g4_s16,
    _g4_s18 = (76u + sizeof(_g4_t_v23)) > _g4_s17 ? (76u + sizeof(_g4_t_v23)) : _g4_s17,
    _g4_s19 = (80u + sizeof(_g4_t_v24)) > _g4_s18 ? (80u + sizeof(_g4_t_v24)) : _g4_s18,
    _g4_s20 = (84u + sizeof(_g4_t_v25)) > _g4_s19 ? (84u + sizeof(_g4_t_v25)) : _g4_s19,
    _g4_s21 = (88u + sizeof(_g4_t_v26)) > _g4_s20 ? (88u + sizeof(_g4_t_v26)) : _g4_s20,
    _g4_s22 = (96u + sizeof(_g4_t_v27)) > _g4_s21 ? (96u + sizeof(_g4_t_v27)) : _g4_s21,
    _g4_s23 = (100u + sizeof(_g4_t_v28)) > _g4_s22 ? (100u + sizeof(_g4_t_v28)) : _g4_s22
  };
  alignas(16) uint8_t _g4_sf[_g4_s23];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 0u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 4u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 4u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 8u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 8u);
  _g4_t_CurrentTimestamp &CurrentTimestamp = *reinterpret_cast<_g4_t_CurrentTimestamp *>(_g4_sf + 12u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 12u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 12u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 12u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 36u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 40u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 44u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 48u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 52u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 56u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 60u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 72u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 76u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 80u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 84u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 88u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 96u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 100u);

  CurrentTimestamp = glwebtools::Time::GetCurrentTimestamp();
  sub_1900810(v28);
  v28[28] = 0;
  LOWORD(v28[29]) = 0;
  memset(&v28[30], 0, 16);
  v28[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  v18 = (int (**)(int))(uintptr_t)(&off_20AAF2C);
  *(int (***)(int))((char *)&v18 + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
  v19 = 0;
  sub_19119D0((char *)&v18 + (uint32_t)(uintptr_t)(*(v18 - 3)), 0);
  v20 = (int (**)(int))(uintptr_t)(&off_20AAEEC);
  *(uint32_t *)((char *)&v21[-1] + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
  sub_19119D0((char *)&v21[-1] + (uint32_t)(uintptr_t)(*(v20 - 3)), 0);
  v18 = (int (**)(int))(uintptr_t)(&off_20AAF6C);
  *(int (***)(int))((char *)&v18 + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
  v21[1] = 0;
  v18 = (int (**)(int))(uintptr_t)(&off_20AAFEC);
  v21[2] = 0;
  v22 = nullptr;
  v28[0] = (uint32_t)(uintptr_t)(&off_20AB014);
  v23 = nullptr;
  v24 = nullptr;
  v20 = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
  v25 = 0;
  v21[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1903A70(v26);
  v26[1] = 24;
  v21[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  v27 = &dword_213B814;
  sub_19119D0(v28, v21);
  sub_192D620(&v20, CurrentTimestamp);
  v1 = &dword_213B814;
  v15 = &dword_213B814;
  if ( v24 == nullptr )
  {
    g4_std::string::assign_str(&v15, &v27);
    goto LABEL_19;
  }
  if ( v24 <= v22 )
  {
    v14 = v23;
    if ( v22 == v23 )
      goto LABEL_18;
    if ( v23 != nullptr )
    {
      v10 = v22 - v23;
      v2 = (size_t *)sub_1938930(v22 - v23, 0);
      v1 = (uint32_t *)(v2 + 3);
      if ( v10 == 1 )
      {
        *((uint8_t *)v2 + 12) = *v14;
LABEL_16:
        if ( v2 != (size_t *)(uintptr_t)(dword_213B808) )
        {
          v2[2] = 0;
          *v2 = v10;
          *((uint8_t *)v1 + v10) = 0;
        }
LABEL_18:
        v16 = v1;
        g4_std::string::assign_str(&v15, &v16);
        v13 = v16 - 3;
        if ( v16 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v16 - 1, 0xFFFFFFFF) <= 0 )
          goto LABEL_11;
        goto LABEL_19;
      }
    }
    else
    {
      if ( v22 != nullptr )
        goto LABEL_24;
      v2 = (size_t *)sub_1938930(0, 0);
      v1 = (uint32_t *)(v2 + 3);
      v10 = 0;
    }
    v6 = v1;
    v8 = v2;
    memcpy(v1, v14, v10);
    v2 = v8;
    v1 = v6;
    goto LABEL_16;
  }
  if ( v24 == v23 )
    goto LABEL_9;
  if ( v23 == nullptr )
LABEL_24:
    sub_18FFFD0("basic_string::_S_construct null not valid");
  v7 = v23;
  v12 = v24 - v23;
  v9 = (size_t *)sub_1938930(v24 - v23, 0);
  v1 = (uint32_t *)(v9 + 3);
  if ( v12 == 1 )
  {
    *((uint8_t *)v9 + 12) = *v7;
  }
  else
  {
    memcpy(v1, v7, v12);
    v1 = (uint32_t *)(v9 + 3);
  }
  if ( v9 != (size_t *)(uintptr_t)(dword_213B808) )
  {
    v9[2] = 0;
    *v9 = v12;
    *((uint8_t *)v9 + v12 + 12) = 0;
  }
LABEL_9:
  v17 = v1;
  g4_std::string::assign_str(&v15, &v17);
  v13 = v17 - 3;
  if ( v17 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v17 - 1, 0xFFFFFFFF) <= 0 )
LABEL_11:
    g4_std::string::Rep::M_destroy(v13);
LABEL_19:
  g4_std::string::assign_str((char *)self + 24, &v15);
  v3 = v15 - 3;
  if ( v15 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v15 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v3);
  v18 = (int (**)(int))(uintptr_t)(&off_20AAFEC);
  v28[0] = (uint32_t)(uintptr_t)(&off_20AB014);
  v20 = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
  v21[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  v4 = v27 - 3;
  if ( v27 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v27 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v4);
  v21[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1902180(v26);
  v18 = (int (**)(int))(uintptr_t)(&off_20AAF6C);
  *(int (***)(int))((char *)&v18 + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
  v20 = (int (**)(int))(uintptr_t)(&off_20AAEEC);
  *(uint32_t *)((char *)&v21[-1] + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
  v18 = (int (**)(int))(uintptr_t)(&off_20AAF2C);
  *(int (***)(int))((char *)&v18 + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
  v19 = 0;
  v28[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  sub_1900B90(v28);
  return 0;
}



// ============================================================================
// Address:   0x15059a0 (size: 96 bytes)
// Symbol:    _ZN3iap15TransactionInfoC2Ev
// Demangled: iap::TransactionInfo::TransactionInfo(void)
// ============================================================================
// Alternative name is '_ZN3iap15TransactionInfoC1Ev'
iap::TransactionInfo::Self *iap::TransactionInfo::Construct(iap::TransactionInfo::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20960A8);
  *((uint32_t *)self + 1) = -1;
  *((uint32_t *)self + 2) = -1;
  *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 6) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 7) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint8_t *)self + 32) = 0;
  *((uint32_t *)self + 9) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint8_t *)self + 42) = 0;
  *((uint32_t *)self + 11) = 0x80000000;
  *((uint32_t *)self + 12) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 13) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 14) = (uint32_t)(uintptr_t)(&dword_213B814);
  return self;
}

