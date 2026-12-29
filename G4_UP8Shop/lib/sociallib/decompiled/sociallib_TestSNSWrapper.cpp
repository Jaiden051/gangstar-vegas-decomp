#include "Core/Utils/DecompTypes.h"
#include "sociallib/SocialLibLegacyDecls.h"
#include "sociallib_TestSNSWrapper.h"


// recovered bodies (sources/Recovered)
extern "C" void g4r_1429730(void);
extern "C" void g4r_1429ad0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1429730(void);
extern "C" void g4r_1429ad0(void);

// ----------------------------------------------------------------------------
// Function: sociallib::TestSNSWrapper::likeApplication  (binary VA: 0x1428730)
// Original: sociallib::TestSNSWrapper::likeApplication
// ----------------------------------------------------------------------------
sociallib::SNSRequestState::Self * sociallib::TestSNSWrapper::likeApplication(sociallib::TestSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2)
{
  *((uint32_t *)a2 + 1) = 2;
  return a2;
}

// ----------------------------------------------------------------------------
// Function: sociallib::TestSNSWrapper::postMessageToWall  (binary VA: 0x1428740)
// Original: sociallib::TestSNSWrapper::postMessageToWall
// ----------------------------------------------------------------------------
sociallib::SNSRequestState::Self * sociallib::TestSNSWrapper::postMessageToWall(sociallib::TestSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2)
{
  *((uint32_t *)a2 + 1) = 2;
  return a2;
}

// ----------------------------------------------------------------------------
// Function: sociallib::TestSNSWrapper::login  (binary VA: 0x1428750)
// Original: sociallib::TestSNSWrapper::login
// ----------------------------------------------------------------------------
sociallib::SNSRequestState::Self * sociallib::TestSNSWrapper::login(sociallib::TestSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2)
{
  *((uint32_t *)a2 + 1) = 2;
  return a2;
}

// ----------------------------------------------------------------------------
// Function: sociallib::TestSNSWrapper::logout  (binary VA: 0x1428760)
// Original: sociallib::TestSNSWrapper::logout
// ----------------------------------------------------------------------------
sociallib::SNSRequestState::Self * sociallib::TestSNSWrapper::logout(sociallib::TestSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2)
{
  *((uint32_t *)a2 + 1) = 2;
  return a2;
}

// ----------------------------------------------------------------------------
// Function: sociallib::TestSNSWrapper::isLoggedIn  (binary VA: 0x1428770)
// Original: sociallib::TestSNSWrapper::isLoggedIn
// ----------------------------------------------------------------------------
int sociallib::TestSNSWrapper::isLoggedIn()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sociallib::TestSNSWrapper::init  (binary VA: 0x1428780)
// Original: sociallib::TestSNSWrapper::init
// ----------------------------------------------------------------------------
sociallib::SNSRequestState::Self * sociallib::TestSNSWrapper::init(sociallib::TestSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2)
{
  sociallib::ClientSNSInterface::Self *v2;

  v2 = (sociallib::ClientSNSInterface::Self *)dword_20D2420;
  if ( dword_20D2420 == 0 )
  {
    v2 = (sociallib::ClientSNSInterface::Self *)opNew(0x24u);
    sociallib::ClientSNSInterface::Construct(v2);
    dword_20D2420 = (int)(uintptr_t)(v2);
  }
  sociallib::ClientSNSInterface::setIsInitializedTrue((int)(uintptr_t)(v2), 2);
  *((uint32_t *)a2 + 1) = 2;
  return a2;
}

// ----------------------------------------------------------------------------
// Function: sociallib::TestSNSWrapper::getUid  (binary VA: 0x1428800)
// Original: sociallib::TestSNSWrapper::getUid
// ----------------------------------------------------------------------------
int sociallib::TestSNSWrapper::getUid(sociallib::TestSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2)
{
  int result;

  result = (int)(uintptr_t)(g4_std_compat::string_assign((int)(uintptr_t)(a2) + 60, "TesterMan", 9u));
  *((uint32_t *)a2 + 1) = 2;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::TestSNSWrapper::getFriends  (binary VA: 0x1428850)
// Original: sociallib::TestSNSWrapper::getFriends
// ----------------------------------------------------------------------------
void sociallib::TestSNSWrapper::getFriends(sociallib::TestSNSWrapper::Self *self, size_t *a2)
{
  int IntParam;
  char *v3;
  void *v4;
  char *v5;
  void *v6;
  char *v7;
  void *v8;
  char *v9;
  void *v10;
  char *v11;
  void *v12;
  char *v13;
  void *v14;
  char *v15;
  void *v16;
  char *v17;
  void *v18;
  char *v19;
  unsigned int v20;
  char *v21;
  int v22;
  uint32_t *v23;
  uint32_t *v24;
  uint32_t *v25;
  int v26;
  char *v27;
  uint32_t *v28;
  uint32_t *v29;
  uint32_t *v30;
  uint32_t *v31;
  char *v32;
  int v33;
  int v34;
  uint32_t *v35;
  char *v36;
  void *v37;
  char *v38;
  void *v39;
  char *v40;
  void *v41;
  char *v42;
  void *v43;
  size_t v44;
  int v45;
  char *v46;
  char *v47;
  char *v48;
  void *v49;
  char *v50;
  void *v51;
  char *v52;
  void *v53;
  char *v54;
  void *v55;
  typedef size_t _g4_t_v56;
  typedef size_t _g4_t_v57;
  typedef char *_g4_t_v58;
  typedef char *_g4_t_v59;
  typedef char *_g4_t_v60;
  typedef char *_g4_t_v61;
  typedef int _g4_t_v62;
  typedef char *_g4_t_v63;
  typedef char *_g4_t_v64;
  typedef int _g4_t_v65;
  typedef int _g4_t_v66;
  typedef size_t _g4_t_v67;
  typedef int _g4_t_v68;
  typedef int _g4_t_v69;
  typedef int _g4_t_v70;
  typedef int _g4_t_v71;
  typedef int _g4_t_v72;
  typedef int _g4_t_v73;
  typedef int _g4_t_v74;
  typedef int _g4_t_v75;
  typedef int _g4_t_v76;
  typedef int _g4_t_v77;
  typedef int _g4_t_v78;
  typedef int _g4_t_v79;
  typedef int _g4_t_v80;
  typedef int _g4_t_v81;
  typedef int _g4_t_v82;
  typedef int _g4_t_v83;
  typedef int _g4_t_v84;
  typedef int _g4_t_v85;
  typedef int _g4_t_v86;
  typedef int _g4_t_v87;
  typedef void *_g4_t_v88;
  typedef uint32_t *_g4_t_v89;
  typedef void *_g4_t_v90;
  typedef char *_g4_t_v91;
  typedef char *_g4_t_v92;
  enum : size_t {
    _g4_s0 = 272u,
    _g4_s1 = (0u + sizeof(_g4_t_v56)) > _g4_s0 ? (0u + sizeof(_g4_t_v56)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v57)) > _g4_s1 ? (0u + sizeof(_g4_t_v57)) : _g4_s1,
    _g4_s3 = (4u + sizeof(_g4_t_v58)) > _g4_s2 ? (4u + sizeof(_g4_t_v58)) : _g4_s2,
    _g4_s4 = (4u + sizeof(_g4_t_v59)) > _g4_s3 ? (4u + sizeof(_g4_t_v59)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v60)) > _g4_s4 ? (24u + sizeof(_g4_t_v60)) : _g4_s4,
    _g4_s6 = (24u + sizeof(_g4_t_v61)) > _g4_s5 ? (24u + sizeof(_g4_t_v61)) : _g4_s5,
    _g4_s7 = (28u + sizeof(_g4_t_v62)) > _g4_s6 ? (28u + sizeof(_g4_t_v62)) : _g4_s6,
    _g4_s8 = (32u + sizeof(_g4_t_v63)) > _g4_s7 ? (32u + sizeof(_g4_t_v63)) : _g4_s7,
    _g4_s9 = (32u + sizeof(_g4_t_v64)) > _g4_s8 ? (32u + sizeof(_g4_t_v64)) : _g4_s8,
    _g4_s10 = (36u + sizeof(_g4_t_v65)) > _g4_s9 ? (36u + sizeof(_g4_t_v65)) : _g4_s9,
    _g4_s11 = (40u + sizeof(_g4_t_v66)) > _g4_s10 ? (40u + sizeof(_g4_t_v66)) : _g4_s10,
    _g4_s12 = (40u + sizeof(_g4_t_v67)) > _g4_s11 ? (40u + sizeof(_g4_t_v67)) : _g4_s11,
    _g4_s13 = (52u + sizeof(_g4_t_v68)) > _g4_s12 ? (52u + sizeof(_g4_t_v68)) : _g4_s12,
    _g4_s14 = (56u + sizeof(_g4_t_v69)) > _g4_s13 ? (56u + sizeof(_g4_t_v69)) : _g4_s13,
    _g4_s15 = (60u + sizeof(_g4_t_v70)) > _g4_s14 ? (60u + sizeof(_g4_t_v70)) : _g4_s14,
    _g4_s16 = (64u + sizeof(_g4_t_v71)) > _g4_s15 ? (64u + sizeof(_g4_t_v71)) : _g4_s15,
    _g4_s17 = (88u + sizeof(_g4_t_v72)) > _g4_s16 ? (88u + sizeof(_g4_t_v72)) : _g4_s16,
    _g4_s18 = (92u + sizeof(_g4_t_v73)) > _g4_s17 ? (92u + sizeof(_g4_t_v73)) : _g4_s17,
    _g4_s19 = (96u + sizeof(_g4_t_v74)) > _g4_s18 ? (96u + sizeof(_g4_t_v74)) : _g4_s18,
    _g4_s20 = (100u + sizeof(_g4_t_v75)) > _g4_s19 ? (100u + sizeof(_g4_t_v75)) : _g4_s19,
    _g4_s21 = (104u + sizeof(_g4_t_v76)) > _g4_s20 ? (104u + sizeof(_g4_t_v76)) : _g4_s20,
    _g4_s22 = (108u + sizeof(_g4_t_v77)) > _g4_s21 ? (108u + sizeof(_g4_t_v77)) : _g4_s21,
    _g4_s23 = (112u + sizeof(_g4_t_v78)) > _g4_s22 ? (112u + sizeof(_g4_t_v78)) : _g4_s22,
    _g4_s24 = (116u + sizeof(_g4_t_v79)) > _g4_s23 ? (116u + sizeof(_g4_t_v79)) : _g4_s23,
    _g4_s25 = (120u + sizeof(_g4_t_v80)) > _g4_s24 ? (120u + sizeof(_g4_t_v80)) : _g4_s24,
    _g4_s26 = (124u + sizeof(_g4_t_v81)) > _g4_s25 ? (124u + sizeof(_g4_t_v81)) : _g4_s25,
    _g4_s27 = (128u + sizeof(_g4_t_v82)) > _g4_s26 ? (128u + sizeof(_g4_t_v82)) : _g4_s26,
    _g4_s28 = (132u + sizeof(_g4_t_v83)) > _g4_s27 ? (132u + sizeof(_g4_t_v83)) : _g4_s27,
    _g4_s29 = (136u + sizeof(_g4_t_v84)) > _g4_s28 ? (136u + sizeof(_g4_t_v84)) : _g4_s28,
    _g4_s30 = (140u + sizeof(_g4_t_v85)) > _g4_s29 ? (140u + sizeof(_g4_t_v85)) : _g4_s29,
    _g4_s31 = (144u + sizeof(_g4_t_v86)) > _g4_s30 ? (144u + sizeof(_g4_t_v86)) : _g4_s30,
    _g4_s32 = (148u + sizeof(_g4_t_v87)) > _g4_s31 ? (148u + sizeof(_g4_t_v87)) : _g4_s31,
    _g4_s33 = (152u + sizeof(_g4_t_v88)) > _g4_s32 ? (152u + sizeof(_g4_t_v88)) : _g4_s32,
    _g4_s34 = (156u + sizeof(_g4_t_v89)) > _g4_s33 ? (156u + sizeof(_g4_t_v89)) : _g4_s33,
    _g4_s35 = (164u + sizeof(_g4_t_v90)) > _g4_s34 ? (164u + sizeof(_g4_t_v90)) : _g4_s34,
    _g4_s36 = (168u + sizeof(_g4_t_v91)) > _g4_s35 ? (168u + sizeof(_g4_t_v91)) : _g4_s35,
    _g4_s37 = (172u + sizeof(_g4_t_v92)) > _g4_s36 ? (172u + sizeof(_g4_t_v92)) : _g4_s36
  };
  alignas(16) uint8_t _g4_sf[_g4_s37];
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 0u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 0u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 4u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 4u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 24u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 24u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 28u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 32u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 32u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 36u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 40u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 40u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 52u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 56u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 60u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 64u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 88u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 92u);
  _g4_t_v74 &v74 = *reinterpret_cast<_g4_t_v74 *>(_g4_sf + 96u);
  _g4_t_v75 &v75 = *reinterpret_cast<_g4_t_v75 *>(_g4_sf + 100u);
  _g4_t_v76 &v76 = *reinterpret_cast<_g4_t_v76 *>(_g4_sf + 104u);
  _g4_t_v77 &v77 = *reinterpret_cast<_g4_t_v77 *>(_g4_sf + 108u);
  _g4_t_v78 &v78 = *reinterpret_cast<_g4_t_v78 *>(_g4_sf + 112u);
  _g4_t_v79 &v79 = *reinterpret_cast<_g4_t_v79 *>(_g4_sf + 116u);
  _g4_t_v80 &v80 = *reinterpret_cast<_g4_t_v80 *>(_g4_sf + 120u);
  _g4_t_v81 &v81 = *reinterpret_cast<_g4_t_v81 *>(_g4_sf + 124u);
  _g4_t_v82 &v82 = *reinterpret_cast<_g4_t_v82 *>(_g4_sf + 128u);
  _g4_t_v83 &v83 = *reinterpret_cast<_g4_t_v83 *>(_g4_sf + 132u);
  _g4_t_v84 &v84 = *reinterpret_cast<_g4_t_v84 *>(_g4_sf + 136u);
  _g4_t_v85 &v85 = *reinterpret_cast<_g4_t_v85 *>(_g4_sf + 140u);
  _g4_t_v86 &v86 = *reinterpret_cast<_g4_t_v86 *>(_g4_sf + 144u);
  _g4_t_v87 &v87 = *reinterpret_cast<_g4_t_v87 *>(_g4_sf + 148u);
  _g4_t_v88 &v88 = *reinterpret_cast<_g4_t_v88 *>(_g4_sf + 152u);
  _g4_t_v89 &v89 = *reinterpret_cast<_g4_t_v89 *>(_g4_sf + 156u);
  _g4_t_v90 &v90 = *reinterpret_cast<_g4_t_v90 *>(_g4_sf + 164u);
  _g4_t_v91 &v91 = *reinterpret_cast<_g4_t_v91 *>(_g4_sf + 168u);
  _g4_t_v92 &v92 = *reinterpret_cast<_g4_t_v92 *>(_g4_sf + 172u);

  sociallib::SNSRequestState::getParamListSize((sociallib::SNSRequestState::Self *)a2);
  sociallib::SNSRequestState::getParamType((sociallib::SNSRequestState::Self *)a2);
  IntParam = sociallib::SNSRequestState::getIntParam((sociallib::SNSRequestState::Self *)a2);
  sociallib::SNSRequestState::getParamType((sociallib::SNSRequestState::Self *)a2);
  sociallib::SNSRequestState::getStringArrayParam((sociallib::SNSRequestState::Self *)&v88, (int)(uintptr_t)(a2));
  v90 = nullptr;
  v91 = nullptr;
  v92 = nullptr;
  if ( IntParam != 0 )
  {
    if ( IntParam == 1 )
    {
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v76), "not_playing_a", (int)(uintptr_t)(&v69));
      if ( v91 == v92 )
      {
        g4_std::vector_string_86c307::M_insert_aux((int *)&v90, v91, (int)(uintptr_t)(&v76));
      }
      else
      {
        v48 = nullptr;
        if ( v91 != nullptr )
        {
          g4_std::string::construct_copy(v91, &v76);
          v48 = v91;
        }
        v91 = v48 + 4;
      }
      v49 = (void *)(v76 - 12);
      if ( (uint32_t *)(v76 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v76 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v49);
      }
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v77), "not_playing_b", (int)(uintptr_t)(&v69) + 1);
      if ( v91 == v92 )
      {
        g4_std::vector_string_86c307::M_insert_aux((int *)&v90, v91, (int)(uintptr_t)(&v77));
      }
      else
      {
        v50 = nullptr;
        if ( v91 != nullptr )
        {
          g4_std::string::construct_copy(v91, &v77);
          v50 = v91;
        }
        v91 = v50 + 4;
      }
      v51 = (void *)(v77 - 12);
      if ( (uint32_t *)(v77 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v77 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v51);
      }
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v78), "not_playing_c", (int)(uintptr_t)(&v69) + 2);
      if ( v91 == v92 )
      {
        g4_std::vector_string_86c307::M_insert_aux((int *)&v90, v91, (int)(uintptr_t)(&v78));
      }
      else
      {
        v52 = nullptr;
        if ( v91 != nullptr )
        {
          g4_std::string::construct_copy(v91, &v78);
          v52 = v91;
        }
        v91 = v52 + 4;
      }
      v53 = (void *)(v78 - 12);
      if ( (uint32_t *)(v78 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v78 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v53);
      }
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v79), "not_playing_d", (int)(uintptr_t)(&v69) + 3);
      if ( v91 == v92 )
      {
        g4_std::vector_string_86c307::M_insert_aux((int *)&v90, v91, (int)(uintptr_t)(&v79));
      }
      else
      {
        v54 = nullptr;
        if ( v91 != nullptr )
        {
          g4_std::string::construct_copy(v91, &v79);
          v54 = v91;
        }
        v91 = v54 + 4;
      }
      v55 = (void *)(v79 - 12);
      if ( (uint32_t *)(v79 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v79 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v55);
      }
    }
    else
    {
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v80), "playing_a", (int)(uintptr_t)(&v70));
      if ( v91 == v92 )
      {
        g4_std::vector_string_86c307::M_insert_aux((int *)&v90, v91, (int)(uintptr_t)(&v80));
      }
      else
      {
        v3 = nullptr;
        if ( v91 != nullptr )
        {
          g4_std::string::construct_copy(v91, &v80);
          v3 = v91;
        }
        v91 = v3 + 4;
      }
      v4 = (void *)(v80 - 12);
      if ( (uint32_t *)(v80 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v80 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v4);
      }
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v81), "playing_b", (int)(uintptr_t)(&v70) + 1);
      if ( v91 == v92 )
      {
        g4_std::vector_string_86c307::M_insert_aux((int *)&v90, v91, (int)(uintptr_t)(&v81));
      }
      else
      {
        v5 = nullptr;
        if ( v91 != nullptr )
        {
          g4_std::string::construct_copy(v91, &v81);
          v5 = v91;
        }
        v91 = v5 + 4;
      }
      v6 = (void *)(v81 - 12);
      if ( (uint32_t *)(v81 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v81 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v6);
      }
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v82), "playing_c", (int)(uintptr_t)(&v70) + 2);
      if ( v91 == v92 )
      {
        g4_std::vector_string_86c307::M_insert_aux((int *)&v90, v91, (int)(uintptr_t)(&v82));
      }
      else
      {
        v7 = nullptr;
        if ( v91 != nullptr )
        {
          g4_std::string::construct_copy(v91, &v82);
          v7 = v91;
        }
        v91 = v7 + 4;
      }
      v8 = (void *)(v82 - 12);
      if ( (uint32_t *)(v82 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v82 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v8);
      }
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v83), "playing_d", (int)(uintptr_t)(&v70) + 3);
      if ( v91 == v92 )
      {
        g4_std::vector_string_86c307::M_insert_aux((int *)&v90, v91, (int)(uintptr_t)(&v83));
      }
      else
      {
        v9 = nullptr;
        if ( v91 != nullptr )
        {
          g4_std::string::construct_copy(v91, &v83);
          v9 = v91;
        }
        v91 = v9 + 4;
      }
      v10 = (void *)(v83 - 12);
      if ( (uint32_t *)(v83 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v83 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v10);
      }
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v84), "not_playing_a", (int)(uintptr_t)(&v71));
      if ( v91 == v92 )
      {
        g4_std::vector_string_86c307::M_insert_aux((int *)&v90, v91, (int)(uintptr_t)(&v84));
      }
      else
      {
        v11 = nullptr;
        if ( v91 != nullptr )
        {
          g4_std::string::construct_copy(v91, &v84);
          v11 = v91;
        }
        v91 = v11 + 4;
      }
      v12 = (void *)(v84 - 12);
      if ( (uint32_t *)(v84 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v84 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v12);
      }
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v85), "not_playing_b", (int)(uintptr_t)(&v71) + 1);
      if ( v91 == v92 )
      {
        g4_std::vector_string_86c307::M_insert_aux((int *)&v90, v91, (int)(uintptr_t)(&v85));
      }
      else
      {
        v13 = nullptr;
        if ( v91 != nullptr )
        {
          g4_std::string::construct_copy(v91, &v85);
          v13 = v91;
        }
        v91 = v13 + 4;
      }
      v14 = (void *)(v85 - 12);
      if ( (uint32_t *)(v85 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v85 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v14);
      }
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v86), "not_playing_c", (int)(uintptr_t)(&v71) + 2);
      if ( v91 == v92 )
      {
        g4_std::vector_string_86c307::M_insert_aux((int *)&v90, v91, (int)(uintptr_t)(&v86));
      }
      else
      {
        v15 = nullptr;
        if ( v91 != nullptr )
        {
          g4_std::string::construct_copy(v91, &v86);
          v15 = v91;
        }
        v91 = v15 + 4;
      }
      v16 = (void *)(v86 - 12);
      if ( (uint32_t *)(v86 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v86 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v16);
      }
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v87), "not_playing_d", (int)(uintptr_t)(&v71) + 3);
      if ( v91 == v92 )
      {
        g4_std::vector_string_86c307::M_insert_aux((int *)&v90, v91, (int)(uintptr_t)(&v87));
      }
      else
      {
        v17 = nullptr;
        if ( v91 != nullptr )
        {
          g4_std::string::construct_copy(v91, &v87);
          v17 = v91;
        }
        v91 = v17 + 4;
      }
      v18 = (void *)(v87 - 12);
      if ( (uint32_t *)(v87 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v87 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v18);
      }
    }
  }
  else
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v72), "playing_a", (int)(uintptr_t)(&v68));
    if ( v91 == v92 )
    {
      g4_std::vector_string_86c307::M_insert_aux((int *)&v90, v91, (int)(uintptr_t)(&v72));
    }
    else
    {
      v36 = nullptr;
      if ( v91 != nullptr )
      {
        g4_std::string::construct_copy(v91, &v72);
        v36 = v91;
      }
      v91 = v36 + 4;
    }
    v37 = (void *)(v72 - 12);
    if ( (uint32_t *)(v72 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v72 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v37);
    }
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v73), "playing_b", (int)(uintptr_t)(&v68) + 1);
    if ( v91 == v92 )
    {
      g4_std::vector_string_86c307::M_insert_aux((int *)&v90, v91, (int)(uintptr_t)(&v73));
    }
    else
    {
      v38 = nullptr;
      if ( v91 != nullptr )
      {
        g4_std::string::construct_copy(v91, &v73);
        v38 = v91;
      }
      v91 = v38 + 4;
    }
    v39 = (void *)(v73 - 12);
    if ( (uint32_t *)(v73 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v73 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v39);
    }
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v74), "playing_c", (int)(uintptr_t)(&v68) + 2);
    if ( v91 == v92 )
    {
      g4_std::vector_string_86c307::M_insert_aux((int *)&v90, v91, (int)(uintptr_t)(&v74));
    }
    else
    {
      v40 = nullptr;
      if ( v91 != nullptr )
      {
        g4_std::string::construct_copy(v91, &v74);
        v40 = v91;
      }
      v91 = v40 + 4;
    }
    v41 = (void *)(v74 - 12);
    if ( (uint32_t *)(v74 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v74 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v41);
    }
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v75), "playing_d", (int)(uintptr_t)(&v68) + 3);
    if ( v91 == v92 )
    {
      g4_std::vector_string_86c307::M_insert_aux((int *)&v90, v91, (int)(uintptr_t)(&v75));
    }
    else
    {
      v42 = nullptr;
      if ( v91 != nullptr )
      {
        g4_std::string::construct_copy(v91, &v75);
        v42 = v91;
      }
      v91 = v42 + 4;
    }
    v43 = (void *)(v75 - 12);
    if ( (uint32_t *)(v75 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v75 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v43);
    }
  }
  if ( &v90 != (void **)(a2 + 16) )
  {
    v19 = (char *)v90;
    v63 = v91;
    v20 = (v91 - (char *)((uint8_t *)v90)) >> 2;
    v21 = (char *)a2[16];
    v62 = v20;
    if ( v20 > (int)(a2[18] - (uint32_t)(uintptr_t)(v21)) >> 2 )
    {
      v66 = 0;
      v65 = 0;
      if ( v20 != 0 )
      {
        if ( v20 > 0x3FFFFFFF )
          sub_18FFEE0(v20, a2);
        v66 = 4 * v20;
        v65 = opNew(4 * v20);
      }
      if ( v19 != v63 )
      {
        v22 = v65;
        do
        {
          if ( v22 != 0 )
            g4_std::string::construct_copy(v22, v19);
          v19 += 4;
          v22 += 4;
        }
        while ( v63 != v19 );
      }
      v23 = (uint32_t *)a2[17];
      v24 = (uint32_t *)a2[16];
      if ( v23 != v24 )
      {
        do
        {
          v25 = (uint32_t *)(*v24 - 12);
          if ( v25 != dword_213B808 && __sync_fetch_and_add((volatile int32_t *)(*v24 - 4), 0xFFFFFFFF) <= 0 )
            g4_std::string::Rep::M_destroy(v25);
          ++v24;
        }
        while ( v23 != v24 );
        v24 = (uint32_t *)a2[16];
      }
      if ( v24 != nullptr )
        opDelete(v24);
      v19 = (char *)v90;
      v26 = v65 + v66;
      a2[16] = v65;
      a2[18] = v65 + v66;
      v27 = v91;
      goto LABEL_60;
    }
    v32 = (char *)a2[17];
    v33 = (v32 - v21) >> 2;
    if ( v62 > (unsigned int)v33 )
    {
      v27 = (char *)v90 + 4 * v33;
      if ( v33 > 0 )
      {
        v44 = a2[16];
        v45 = (int)(a2[17] - (uint32_t)(uintptr_t)(v21)) >> 2;
        do
        {
          v59 = v19;
          v57 = v44;
          v19 += 4;
          v44 += 4;
          g4_std::string::assign_str(v57, v59);
          --v45;
        }
        while ( v45 != 0 );
        v19 = (char *)v90;
        v32 = (char *)a2[17];
        v63 = v91;
        v21 = (char *)a2[16];
        v27 = (char *)v90 + ((v32 - v21) & 0xFFFFFFFC);
      }
      if ( v27 == v63 )
      {
        v26 = (int)(uintptr_t)(&v21[4 * v62]);
        goto LABEL_60;
      }
      v46 = v27;
      v47 = v32;
      do
      {
        if ( v47 != nullptr )
          g4_std::string::construct_copy(v47, v46);
        v46 += 4;
        v47 += 4;
      }
      while ( v46 != v63 );
    }
    else
    {
      if ( v62 <= 0 )
        goto LABEL_81;
      v64 = (char *)a2[17];
      v67 = a2[16];
      v34 = (v91 - (char *)((uint8_t *)v90)) >> 2;
      do
      {
        v58 = v19;
        v56 = (size_t)v21;
        v19 += 4;
        v21 += 4;
        g4_std::string::assign_str(v56, v58);
        --v34;
      }
      while ( v34 != 0 );
      v32 = v64;
      v21 = (char *)(v67 + 4 * v62);
      if ( v64 != v21 )
      {
        do
        {
          v35 = (uint32_t *)(*(uint32_t *)v21 - 12);
          if ( v35 != dword_213B808
            && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)v21 - 4), 0xFFFFFFFF) <= 0 )
          {
            v61 = v32;
            g4_std::string::Rep::M_destroy(v35);
            v32 = v61;
          }
          v21 += 4;
LABEL_81:
          ;
        }
        while ( v32 != v21 );
      }
    }
    v27 = v91;
    v19 = (char *)v90;
    v26 = a2[16] + 4 * v62;
LABEL_60:
    a2[17] = v26;
    goto LABEL_61;
  }
  v27 = v91;
  v19 = (char *)v90;
LABEL_61:
  a2[1] = 2;
  if ( v27 != v19 )
  {
    do
    {
      v28 = (uint32_t *)(*(uint32_t *)v19 - 12);
      if ( v28 != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)v19 - 4), 0xFFFFFFFF) <= 0 )
      {
        v60 = v27;
        g4_std::string::Rep::M_destroy(v28);
        v27 = v60;
      }
      v19 += 4;
    }
    while ( v19 != v27 );
    v19 = (char *)v90;
  }
  if ( v19 != nullptr )
    opDelete(v19);
  v29 = v89;
  v30 = (uint32_t *)(v88);
  if ( v89 != v88 )
  {
    do
    {
      v31 = (uint32_t *)(*v30 - 12);
      if ( v31 != dword_213B808 && __sync_fetch_and_add((volatile int32_t *)(*v30 - 4), 0xFFFFFFFF) <= 0 )
        g4_std::string::Rep::M_destroy(v31);
      ++v30;
    }
    while ( v29 != v30 );
    v30 = (uint32_t *)(v88);
  }
  if ( v30 != nullptr )
    opDelete(v30);
}

// ----------------------------------------------------------------------------
// Function: sociallib::TestSNSWrapper::getUserNames  (binary VA: 0x1429730)
// Original: sociallib::TestSNSWrapper::getUserNames
// ----------------------------------------------------------------------------
void sociallib::TestSNSWrapper::getUserNames(sociallib::TestSNSWrapper::Self *self, void **a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_1429730)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sociallib::TestSNSWrapper::getUserData  (binary VA: 0x1429ad0)
// Original: sociallib::TestSNSWrapper::getUserData
// ----------------------------------------------------------------------------
void sociallib::TestSNSWrapper::getUserData(sociallib::TestSNSWrapper::Self *self, void ***a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_1429ad0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sociallib::TestSNSWrapper::Destroy  (binary VA: 0x142af90)
// Original: sociallib::TestSNSWrapper::~TestSNSWrapper
// ----------------------------------------------------------------------------
void sociallib::TestSNSWrapper::Destroy(sociallib::TestSNSWrapper::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20956C8);
  sociallib::SNSWrapperBase::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: sociallib::TestSNSWrapper::getName  (binary VA: 0x142afc0)
// Original: sociallib::TestSNSWrapper::getName
// ----------------------------------------------------------------------------
int sociallib::TestSNSWrapper::getName(sociallib::TestSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2)
{
  int result;

  result = (int)(uintptr_t)(g4_std_compat::string_assign((int)(uintptr_t)(a2) + 60, "TesterMan", 9u));
  *((uint32_t *)a2 + 1) = 2;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::TestSNSWrapper::Destroy_ea142b010  (binary VA: 0x142b010)
// Original: sociallib::TestSNSWrapper::~TestSNSWrapper
// ----------------------------------------------------------------------------
void sociallib::TestSNSWrapper::Destroy_ea142b010(sociallib::TestSNSWrapper::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20956C8);
  sociallib::SNSWrapperBase::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: sociallib::TestSNSWrapper::getAppId  (binary VA: 0x142b060)
// Original: sociallib::TestSNSWrapper::getAppId
// ----------------------------------------------------------------------------
int sociallib::TestSNSWrapper::getAppId(sociallib::TestSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2)
{
  int result;

  result = (int)(uintptr_t)(g4_std_compat::string_assign((int)(uintptr_t)(a2) + 60, "TestAppID", 9u));
  *((uint32_t *)a2 + 1) = 2;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::TestSNSWrapper::getAvatar  (binary VA: 0x142b0b0)
// Original: sociallib::TestSNSWrapper::getAvatar
// ----------------------------------------------------------------------------
int sociallib::TestSNSWrapper::getAvatar(sociallib::TestSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2)
{
  int result;

  result = (int)(uintptr_t)(g4_std_compat::string_assign((int)(uintptr_t)(a2) + 60, "TesterMan.png", 0xDu));
  *((uint32_t *)a2 + 1) = 2;
  return result;
}


