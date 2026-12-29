#include "Core/Utils/DecompTypes.h"
#include "sociallib/SocialLibLegacyDecls.h"
#include "sociallib_internal.h"



// recovered bodies (sources/Recovered)
extern "C" void g4r_142f390(void);
extern "C" void g4r_14302d0(void);
extern "C" void g4r_1430840(void);
extern "C" void g4r_143cd20(void);
extern "C" void g4r_143d5d0(void);
extern "C" void g4r_143d920(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_1431cf0(void);
extern "C" void g4r_143e440(void);
extern "C" void g4r_1449a90(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1431cf0(void);
extern "C" void g4r_143e440(void);

// ----------------------------------------------------------------------------
// Function: sub_142E980  (binary VA: 0x142e980)
// Original: sub_142E980
// ----------------------------------------------------------------------------
int sub_142E980()
{
  typedef int _g4_t_v1;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v1)) > _g4_s0 ? (12u + sizeof(_g4_t_v1)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v1 &v1 = *reinterpret_cast<_g4_t_v1 *>(_g4_sf + 12u);

  sub_1900D70(&unk_2119948);
  __cxa_atexit((void (*)(void *))sub_19014D0, &unk_2119948, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&sociallib::LdapWrapper::s_winLdap_credential), "<your_gl_account>@gameloft.com", (int)(uintptr_t)(&v1) + 2);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &sociallib::LdapWrapper::s_winLdap_credential, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&sociallib::LdapWrapper::s_windLdap_password), "<your_gl_password>", (int)(uintptr_t)(&v1) + 1);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &sociallib::LdapWrapper::s_windLdap_password, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&sociallib::LdapWrapper::s_winLdap_name), "<your name>", (int)(uintptr_t)(&v1));
  return __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &sociallib::LdapWrapper::s_winLdap_name, &unk_20D1280);
}

// ----------------------------------------------------------------------------
// Function: sub_142EA60  (binary VA: 0x142ea60)
// Original: sub_142EA60
// ----------------------------------------------------------------------------
void sub_142EA60()
{
  typedef char _g4_t_v0;
  typedef uint32_t _g4_t_v1[8];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (15u + sizeof(_g4_t_v0)) > _g4_s0 ? (15u + sizeof(_g4_t_v0)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v1)) > _g4_s1 ? (28u + sizeof(_g4_t_v1)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v0 &v0 = *reinterpret_cast<_g4_t_v0 *>(_g4_sf + 15u);
  _g4_t_v1 &v1 = *reinterpret_cast<_g4_t_v1 *>(_g4_sf + 28u);

  if ( byte_2119A08 == 0 )
  {
    v1[0] = 0;
    if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, v1, 65542) == -2 )
    {
      G4_VCALL<void>(AndroidOS_JavaVM, 16, v1, 0);
      v0 = 1;
    }
    else
    {
      v0 = 0;
    }
    if ( v1[0] != 0 )
    {
      dword_2119A04 = G4_VCALL<int>(v1[0], 452, dword_2119A00, "Init", "(Ljava/lang/String;)V");
      dword_2119A0C = G4_VCALL<int>(v1[0], 452, dword_2119A00, "Login", "()V");
      dword_2119A10 = G4_VCALL<int>(v1[0], 452, dword_2119A00, "Logout", "()V");
      dword_2119A14 = G4_VCALL<int>(v1[0], 452, dword_2119A00, "IsLoggedIn", "()Z");
      dword_2119A18 = G4_VCALL<int>(v1[0], 452, dword_2119A00, "GetMyInfo", "()V");
      dword_2119A1C = G4_VCALL<int>(v1[0], 452, dword_2119A00, "sendGameRequestToFriends", "(Ljava/lang/String;Ljava/lang/String;)V");
      dword_2119A20 = G4_VCALL<int>(v1[0], 452, dword_2119A00, "PostToWall_facade", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava"
                        "/lang/String;Ljava/lang/String;)V");
      dword_2119A24 = G4_VCALL<int>(v1[0], 452, dword_2119A00, "PostToWallWithoutDialog", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V");
      dword_2119A28 = G4_VCALL<int>(v1[0], 452, dword_2119A00, "PostPhotoToWallWithoutDialog", "([BLjava/lang/String;)V");
      dword_2119A2C = G4_VCALL<int>(v1[0], 452, dword_2119A00, "postOpenGraphAction", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V");
      dword_2119A30 = G4_VCALL<int>(v1[0], 452, dword_2119A00, "GetFriends", "()V");
      dword_2119A34 = G4_VCALL<int>(v1[0], 452, dword_2119A00, "GetFriendsData", "(II)V");
      dword_2119A38 = G4_VCALL<int>(v1[0], 452, dword_2119A00, "GetUserData", "(Ljava/lang/String;)V");
      dword_2119A3C = G4_VCALL<int>(v1[0], 452, dword_2119A00, "GetUserNames", "(Ljava/lang/String;)V");
      dword_2119A40 = G4_VCALL<int>(v1[0], 452, dword_2119A00, "GetPicture", "()V");
      dword_2119A44 = G4_VCALL<int>(v1[0], 452, dword_2119A00, "GetApp", "()V");
      dword_2119A48 = G4_VCALL<int>(v1[0], 452, dword_2119A00, "getAccessToken", "()Ljava/lang/String;");
      dword_2119A4C = G4_VCALL<int>(v1[0], 452, dword_2119A00, "UploadVideoFile", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V");
      dword_2119A50 = G4_VCALL<int>(v1[0], 452, dword_2119A00, "getUserScore", "(Ljava/lang/String;)V");
      dword_2119A54 = G4_VCALL<int>(v1[0], 452, dword_2119A00, "getAppScores", "(Ljava/lang/String;)V");
      dword_2119A58 = G4_VCALL<int>(v1[0], 452, dword_2119A00, "updateScore", "(I)V");
      dword_2119A5C = G4_VCALL<int>(v1[0], 452, dword_2119A00, "deleteScore", "()V");
      dword_2119A60 = G4_VCALL<int>(v1[0], 452, dword_2119A00, "hasPermission", "(Ljava/lang/String;)V");
      dword_2119A64 = G4_VCALL<int>(v1[0], 452, dword_2119A00, "hasPermissionInternal", "(Ljava/lang/String;)I");
      dword_2119A68 = G4_VCALL<int>(v1[0], 452, dword_2119A00, "requestPermission", "(Ljava/lang/String;Z)V");
      dword_2119A6C = G4_VCALL<int>(v1[0], 452, dword_2119A00, "refreshPermissions", "(Ljava/lang/String;)V");
      dword_2119A70 = G4_VCALL<int>(v1[0], 452, dword_2119A00, "getUserAchievements", "(Ljava/lang/String;)V");
      dword_2119A74 = G4_VCALL<int>(v1[0], 452, dword_2119A00, "gotAchievement", "(Ljava/lang/String;)V");
      dword_2119A78 = G4_VCALL<int>(v1[0], 452, dword_2119A00, "resetAchievement", "(Ljava/lang/String;)V");
      dword_2119A7C = G4_VCALL<int>(v1[0], 452, dword_2119A00, "getUserLikes", "(Ljava/lang/String;)V");
      dword_2119A80 = G4_VCALL<int>(v1[0], 452, dword_2119A00, "GetUserLocale", "()V");
      byte_2119A08 = 1;
    }
    if ( v0 != 0 )
      G4_VCALL<void>(AndroidOS_JavaVM, 20);
  }
}

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// ----------------------------------------------------------------------------
// Function: setErrorForRequest  (binary VA: 0x142f310)
// Original: setErrorForRequest
// ----------------------------------------------------------------------------
int setErrorForRequest(uint32_t *a1, int a2)
{
  int result;

  if ( a1 != nullptr )
  {
    g4_std::string::clear(a1 + 15, 0, *(uint32_t *)(a1[15] - 12), 0);
    result = (int)(uintptr_t)(g4_std::string::assign_str(a1 + 15, a2));
    a1[3] = 1;
    a1[1] = 4;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: facebookAndroidGLSocialLib_init  (binary VA: 0x142f390)
// Original: facebookAndroidGLSocialLib_init
// ----------------------------------------------------------------------------
int facebookAndroidGLSocialLib_init()
{
  return (int)reinterpret_cast<uint32_t (*)()>(&g4r_142f390)();
}

// ----------------------------------------------------------------------------
// Function: facebookAndroidGLSocialLib_login  (binary VA: 0x142f4d0)
// Original: facebookAndroidGLSocialLib_login
// ----------------------------------------------------------------------------
int facebookAndroidGLSocialLib_login()
{
  int v0;
  int result;
  typedef int _g4_t_v2;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v2)) > _g4_s0 ? (12u + sizeof(_g4_t_v2)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v2 &v2 = *reinterpret_cast<_g4_t_v2 *>(_g4_sf + 12u);

  sub_142EA60();
  v2 = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, &v2, 65542) == -2 )
  {
    v0 = 1;
    G4_VCALL<void>(AndroidOS_JavaVM, 16, &v2, 0);
  }
  else
  {
    v0 = 0;
  }
  if ( v2 != 0 )
    sub_4BFF00(v2, dword_2119A00, dword_2119A0C);
  result = v0;
  if ( (uint8_t)v0 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: facebookAndroidGLSocialLib_logout  (binary VA: 0x142f590)
// Original: facebookAndroidGLSocialLib_logout
// ----------------------------------------------------------------------------
int facebookAndroidGLSocialLib_logout()
{
  int v0;
  int result;
  typedef int _g4_t_v2;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v2)) > _g4_s0 ? (12u + sizeof(_g4_t_v2)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v2 &v2 = *reinterpret_cast<_g4_t_v2 *>(_g4_sf + 12u);

  sub_142EA60();
  v2 = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, &v2, 65542) == -2 )
  {
    v0 = 1;
    G4_VCALL<void>(AndroidOS_JavaVM, 16, &v2, 0);
  }
  else
  {
    v0 = 0;
  }
  if ( v2 != 0 )
    sub_4BFF00(v2, dword_2119A00, dword_2119A10);
  result = v0;
  if ( (uint8_t)v0 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: facebookAndroidGLSocialLib_isLoggedIn  (binary VA: 0x142f650)
// Original: facebookAndroidGLSocialLib_isLoggedIn
// ----------------------------------------------------------------------------
bool facebookAndroidGLSocialLib_isLoggedIn()
{
  char v0; // bp
  bool v1;
  int v3[4];

  sub_142EA60();
  v3[0] = 0;
  v0 = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, v3, 65542) == -2 )
  {
    v0 = 1;
    G4_VCALL<void>(AndroidOS_JavaVM, 16, v3, 0);
  }
  v1 = false;
  if ( v3[0] != 0 )
    v1 = (uint8_t)sub_4BFED0(v3[0], dword_2119A00, dword_2119A14) == 1;
  if ( v0 != 0 )
    G4_VCALL<void>(AndroidOS_JavaVM, 20);
  return v1;
}

// ----------------------------------------------------------------------------
// Function: facebookAndroidGLSocialLib_getMyInfo  (binary VA: 0x142f720)
// Original: facebookAndroidGLSocialLib_getMyInfo
// ----------------------------------------------------------------------------
int facebookAndroidGLSocialLib_getMyInfo()
{
  int v0;
  int result;
  typedef int _g4_t_v2;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v2)) > _g4_s0 ? (12u + sizeof(_g4_t_v2)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v2 &v2 = *reinterpret_cast<_g4_t_v2 *>(_g4_sf + 12u);

  sub_142EA60();
  v2 = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, &v2, 65542) == -2 )
  {
    v0 = 1;
    G4_VCALL<void>(AndroidOS_JavaVM, 16, &v2, 0);
  }
  else
  {
    v0 = 0;
  }
  if ( v2 != 0 )
    sub_4BFF00(v2, dword_2119A00, dword_2119A18);
  result = v0;
  if ( (uint8_t)v0 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: facebookAndroidGLSocialLib_getUserLocale  (binary VA: 0x142f7e0)
// Original: facebookAndroidGLSocialLib_getUserLocale
// ----------------------------------------------------------------------------
int facebookAndroidGLSocialLib_getUserLocale()
{
  int v0;
  int result;
  typedef int _g4_t_v2;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v2)) > _g4_s0 ? (12u + sizeof(_g4_t_v2)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v2 &v2 = *reinterpret_cast<_g4_t_v2 *>(_g4_sf + 12u);

  sub_142EA60();
  v2 = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, &v2, 65542) == -2 )
  {
    v0 = 1;
    G4_VCALL<void>(AndroidOS_JavaVM, 16, &v2, 0);
  }
  else
  {
    v0 = 0;
  }
  if ( v2 != 0 )
    sub_4BFF00(v2, dword_2119A00, dword_2119A80);
  result = v0;
  if ( (uint8_t)v0 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: facebookAndroidGLSocialLib_getFriends  (binary VA: 0x142f8a0)
// Original: facebookAndroidGLSocialLib_getFriends
// ----------------------------------------------------------------------------
int facebookAndroidGLSocialLib_getFriends()
{
  int v0;
  int result;
  typedef int _g4_t_v2;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v2)) > _g4_s0 ? (12u + sizeof(_g4_t_v2)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v2 &v2 = *reinterpret_cast<_g4_t_v2 *>(_g4_sf + 12u);

  sub_142EA60();
  v2 = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, &v2, 65542) == -2 )
  {
    v0 = 1;
    G4_VCALL<void>(AndroidOS_JavaVM, 16, &v2, 0);
  }
  else
  {
    v0 = 0;
  }
  if ( v2 != 0 )
    sub_4BFF00(v2, dword_2119A00, dword_2119A30);
  result = v0;
  if ( (uint8_t)v0 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: facebookAndroidGLSocialLib_getFriendsData  (binary VA: 0x142f960)
// Original: facebookAndroidGLSocialLib_getFriendsData
// ----------------------------------------------------------------------------
int facebookAndroidGLSocialLib_getFriendsData(int a1, int a2)
{
  int v2;
  int result;
  typedef int _g4_t_v4;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v4)) > _g4_s0 ? (12u + sizeof(_g4_t_v4)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 12u);

  sub_142EA60();
  v4 = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, &v4, 65542) == -2 )
  {
    v2 = 1;
    G4_VCALL<void>(AndroidOS_JavaVM, 16, &v4, 0);
  }
  else
  {
    v2 = 0;
  }
  if ( v4 != 0 )
    sub_4BFF00(v4, dword_2119A00, dword_2119A34, a1, a2);
  result = v2;
  if ( (uint8_t)v2 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: facebookAndroidGLSocialLib_sendGameRequestToFriends  (binary VA: 0x142fa30)
// Original: facebookAndroidGLSocialLib_sendGameRequestToFriends
// ----------------------------------------------------------------------------
int facebookAndroidGLSocialLib_sendGameRequestToFriends(uint32_t *a1, uint32_t *a2)
{
  int v2;
  int v3;
  int result;
  typedef int _g4_t_v5;
  typedef int _g4_t_v6[4];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v5)) > _g4_s0 ? (12u + sizeof(_g4_t_v5)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v6)) > _g4_s1 ? (28u + sizeof(_g4_t_v6)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 12u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 28u);

  sub_142EA60();
  v6[0] = 0;
  v2 = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, v6, 65542) == -2 )
  {
    v2 = 1;
    G4_VCALL<void>(AndroidOS_JavaVM, 16, v6, 0);
  }
  if ( v6[0] != 0 )
  {
    v3 = G4_VCALL<int>(v6[0], 668, *a1);
    v5 = G4_VCALL<int>(v6[0], 668, *a2);
    sub_4BFF00(v6[0], dword_2119A00, dword_2119A1C, v3, v5);
    G4_VCALL<void>(v6[0], 92, v3);
    G4_VCALL<void>(v6[0], 92, v5);
  }
  result = v2;
  if ( (uint8_t)v2 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: facebookAndroidGLSocialLib_postToWall  (binary VA: 0x142fb50)
// Original: facebookAndroidGLSocialLib_postToWall
// ----------------------------------------------------------------------------
int facebookAndroidGLSocialLib_postToWall(uint32_t *a1, uint32_t *a2, uint32_t *a3, uint32_t *a4, uint32_t *a5, uint32_t *a6, uint32_t *a7)
{
  int result;
  int v8;
  int v9;
  typedef int _g4_t_v10;
  typedef int _g4_t_v11;
  typedef int _g4_t_v12;
  typedef int _g4_t_v13;
  typedef int _g4_t_v14;
  typedef char _g4_t_v15;
  typedef int _g4_t_v16[8];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (8u + sizeof(_g4_t_v10)) > _g4_s0 ? (8u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v11)) > _g4_s1 ? (12u + sizeof(_g4_t_v11)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v12)) > _g4_s2 ? (16u + sizeof(_g4_t_v12)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v13)) > _g4_s3 ? (20u + sizeof(_g4_t_v13)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v14)) > _g4_s4 ? (24u + sizeof(_g4_t_v14)) : _g4_s4,
    _g4_s6 = (31u + sizeof(_g4_t_v15)) > _g4_s5 ? (31u + sizeof(_g4_t_v15)) : _g4_s5,
    _g4_s7 = (44u + sizeof(_g4_t_v16)) > _g4_s6 ? (44u + sizeof(_g4_t_v16)) : _g4_s6
  };
  alignas(16) uint8_t _g4_sf[_g4_s7];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 8u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 12u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 16u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 20u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 24u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 31u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 44u);

  sub_142EA60();
  v16[0] = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, v16, 65542) == -2 )
  {
    G4_VCALL<void>(AndroidOS_JavaVM, 16, v16, 0);
    v15 = 1;
  }
  else
  {
    v15 = 0;
  }
  result = v16[0];
  if ( v16[0] != 0 )
  {
    v8 = G4_VCALL<int>(v16[0], 668, *a1);
    v9 = G4_VCALL<int>(v16[0], 668, *a2);
    v11 = G4_VCALL<int>(v16[0], 668, *a3);
    v12 = G4_VCALL<int>(v16[0], 668, *a4);
    v13 = G4_VCALL<int>(v16[0], 668, *a5);
    v14 = G4_VCALL<int>(v16[0], 668, *a6);
    v10 = G4_VCALL<int>(v16[0], 668, *a7);
    sub_4BFF00(v16[0], dword_2119A00, dword_2119A20, v8, v9, v11, v12, v13, v14, v10);
    G4_VCALL<void>(v16[0], 92, v8);
    G4_VCALL<void>(v16[0], 92, v9);
    G4_VCALL<void>(v16[0], 92, v11);
    G4_VCALL<void>(v16[0], 92, v12);
    G4_VCALL<void>(v16[0], 92, v13);
    G4_VCALL<void>(v16[0], 92, v14);
    result = G4_VCALL<int>(v16[0], 92, v10);
  }
  if ( v15 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: facebookAndroidGLSocialLib_postOpenGraphAction  (binary VA: 0x142fd90)
// Original: facebookAndroidGLSocialLib_postOpenGraphAction
// ----------------------------------------------------------------------------
int facebookAndroidGLSocialLib_postOpenGraphAction(uint32_t *a1, uint32_t *a2, uint32_t *a3, uint32_t *a4)
{
  int result;
  int v5;
  int v6;
  typedef int _g4_t_v7;
  typedef int _g4_t_v8;
  typedef char _g4_t_v9;
  typedef int _g4_t_v10[8];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (4u + sizeof(_g4_t_v7)) > _g4_s0 ? (4u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v8)) > _g4_s1 ? (8u + sizeof(_g4_t_v8)) : _g4_s1,
    _g4_s3 = (15u + sizeof(_g4_t_v9)) > _g4_s2 ? (15u + sizeof(_g4_t_v9)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v10)) > _g4_s3 ? (28u + sizeof(_g4_t_v10)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 4u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 8u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 15u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 28u);

  sub_142EA60();
  v10[0] = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, v10, 65542) == -2 )
  {
    G4_VCALL<void>(AndroidOS_JavaVM, 16, v10, 0);
    v9 = 1;
  }
  else
  {
    v9 = 0;
  }
  result = v10[0];
  if ( v10[0] != 0 )
  {
    v5 = G4_VCALL<int>(v10[0], 668, *a1);
    v6 = G4_VCALL<int>(v10[0], 668, *a2);
    v8 = G4_VCALL<int>(v10[0], 668, *a3);
    v7 = G4_VCALL<int>(v10[0], 668, *a4);
    sub_4BFF00(v10[0], dword_2119A00, dword_2119A2C, v5, v6, v8, v7);
    G4_VCALL<void>(v10[0], 92, v5);
    G4_VCALL<void>(v10[0], 92, v6);
    G4_VCALL<void>(v10[0], 92, v8);
    result = G4_VCALL<int>(v10[0], 92, v7);
  }
  if ( v9 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: facebookAndroidGLSocialLib_UploadVideoFile  (binary VA: 0x142ff10)
// Original: facebookAndroidGLSocialLib_UploadVideoFile
// ----------------------------------------------------------------------------
int facebookAndroidGLSocialLib_UploadVideoFile(uint32_t *a1, uint32_t *a2, uint32_t *a3, uint32_t *a4, uint32_t *a5)
{
  int result;
  int v6;
  int v7;
  typedef int _g4_t_v8;
  typedef int _g4_t_v9;
  typedef int _g4_t_v10;
  typedef char _g4_t_v11;
  typedef int _g4_t_v12[8];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (0u + sizeof(_g4_t_v8)) > _g4_s0 ? (0u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v9)) > _g4_s1 ? (4u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v10)) > _g4_s2 ? (8u + sizeof(_g4_t_v10)) : _g4_s2,
    _g4_s4 = (15u + sizeof(_g4_t_v11)) > _g4_s3 ? (15u + sizeof(_g4_t_v11)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v12)) > _g4_s4 ? (28u + sizeof(_g4_t_v12)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 0u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 4u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 8u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 15u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 28u);

  sub_142EA60();
  v12[0] = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, v12, 65542) == -2 )
  {
    G4_VCALL<void>(AndroidOS_JavaVM, 16, v12, 0);
    v11 = 1;
  }
  else
  {
    v11 = 0;
  }
  result = v12[0];
  if ( v12[0] != 0 )
  {
    v6 = G4_VCALL<int>(v12[0], 668, *a1);
    v7 = G4_VCALL<int>(v12[0], 668, *a2);
    v9 = G4_VCALL<int>(v12[0], 668, *a3);
    v10 = G4_VCALL<int>(v12[0], 668, *a4);
    v8 = G4_VCALL<int>(v12[0], 668, *a5);
    sub_4BFF00(v12[0], dword_2119A00, dword_2119A4C, v6, v7, v9, v10, v8);
    G4_VCALL<void>(v12[0], 92, v6);
    G4_VCALL<void>(v12[0], 92, v7);
    G4_VCALL<void>(v12[0], 92, v9);
    G4_VCALL<void>(v12[0], 92, v10);
    result = G4_VCALL<int>(v12[0], 92, v8);
  }
  if ( v11 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: facebookAndroidGLSocialLib_postToWallWithoutDialog  (binary VA: 0x14300d0)
// Original: facebookAndroidGLSocialLib_postToWallWithoutDialog
// ----------------------------------------------------------------------------
int facebookAndroidGLSocialLib_postToWallWithoutDialog(uint32_t *a1, uint32_t *a2, uint32_t *a3, uint32_t *a4, uint32_t *a5, uint32_t *a6)
{
  int result;
  int v7;
  int v8;
  typedef int _g4_t_v9;
  typedef int _g4_t_v10;
  typedef int _g4_t_v11;
  typedef int _g4_t_v12;
  typedef char _g4_t_v13;
  typedef int _g4_t_v14[8];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (12u + sizeof(_g4_t_v9)) > _g4_s0 ? (12u + sizeof(_g4_t_v9)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v10)) > _g4_s1 ? (16u + sizeof(_g4_t_v10)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v11)) > _g4_s2 ? (20u + sizeof(_g4_t_v11)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v12)) > _g4_s3 ? (24u + sizeof(_g4_t_v12)) : _g4_s3,
    _g4_s5 = (31u + sizeof(_g4_t_v13)) > _g4_s4 ? (31u + sizeof(_g4_t_v13)) : _g4_s4,
    _g4_s6 = (44u + sizeof(_g4_t_v14)) > _g4_s5 ? (44u + sizeof(_g4_t_v14)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 12u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 16u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 20u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 24u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 31u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 44u);

  sub_142EA60();
  v14[0] = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, v14, 65542) == -2 )
  {
    G4_VCALL<void>(AndroidOS_JavaVM, 16, v14, 0);
    v13 = 1;
  }
  else
  {
    v13 = 0;
  }
  result = v14[0];
  if ( v14[0] != 0 )
  {
    v7 = G4_VCALL<int>(v14[0], 668, *a1);
    v8 = G4_VCALL<int>(v14[0], 668, *a2);
    v10 = G4_VCALL<int>(v14[0], 668, *a3);
    v11 = G4_VCALL<int>(v14[0], 668, *a4);
    v12 = G4_VCALL<int>(v14[0], 668, *a5);
    v9 = G4_VCALL<int>(v14[0], 668, *a6);
    sub_4BFF00(v14[0], dword_2119A00, dword_2119A24, v7, v8, v10, v11, v12, v9);
    G4_VCALL<void>(v14[0], 92, v7);
    G4_VCALL<void>(v14[0], 92, v8);
    G4_VCALL<void>(v14[0], 92, v10);
    G4_VCALL<void>(v14[0], 92, v11);
    G4_VCALL<void>(v14[0], 92, v12);
    result = G4_VCALL<int>(v14[0], 92, v9);
  }
  if ( v13 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: facebookAndroidGLSocialLib_postPhotoToWallWithoutDialog  (binary VA: 0x14302d0)
// Original: facebookAndroidGLSocialLib_postPhotoToWallWithoutDialog
// ----------------------------------------------------------------------------
int facebookAndroidGLSocialLib_postPhotoToWallWithoutDialog(uint32_t *a1, uint32_t *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_14302d0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: facebookAndroidGLSocialLib_getUserData  (binary VA: 0x14304e0)
// Original: facebookAndroidGLSocialLib_getUserData
// ----------------------------------------------------------------------------
int facebookAndroidGLSocialLib_getUserData(uint32_t *a1)
{
  int v1;
  int v2;
  int result;
  int v4[4];

  sub_142EA60();
  v4[0] = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, v4, 65542) == -2 )
  {
    v1 = 1;
    G4_VCALL<void>(AndroidOS_JavaVM, 16, v4, 0);
  }
  else
  {
    v1 = 0;
  }
  if ( v4[0] != 0 )
  {
    v2 = G4_VCALL<int>(v4[0], 668, *a1);
    sub_4BFF00(v4[0], dword_2119A00, dword_2119A38, v2);
    G4_VCALL<void>(v4[0], 92, v2);
  }
  result = v1;
  if ( (uint8_t)v1 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: facebookAndroidGLSocialLib_getUserNames  (binary VA: 0x14305d0)
// Original: facebookAndroidGLSocialLib_getUserNames
// ----------------------------------------------------------------------------
int facebookAndroidGLSocialLib_getUserNames(uint32_t *a1)
{
  int v1;
  int v2;
  int result;
  int v4[4];

  sub_142EA60();
  v4[0] = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, v4, 65542) == -2 )
  {
    v1 = 1;
    G4_VCALL<void>(AndroidOS_JavaVM, 16, v4, 0);
  }
  else
  {
    v1 = 0;
  }
  if ( v4[0] != 0 )
  {
    v2 = G4_VCALL<int>(v4[0], 668, *a1);
    sub_4BFF00(v4[0], dword_2119A00, dword_2119A3C, v2);
    G4_VCALL<void>(v4[0], 92, v2);
  }
  result = v1;
  if ( (uint8_t)v1 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: facebookAndroidGLSocialLib_getPicture  (binary VA: 0x14306c0)
// Original: facebookAndroidGLSocialLib_getPicture
// ----------------------------------------------------------------------------
int facebookAndroidGLSocialLib_getPicture()
{
  int v0;
  int result;
  typedef int _g4_t_v2;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v2)) > _g4_s0 ? (12u + sizeof(_g4_t_v2)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v2 &v2 = *reinterpret_cast<_g4_t_v2 *>(_g4_sf + 12u);

  sub_142EA60();
  v2 = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, &v2, 65542) == -2 )
  {
    v0 = 1;
    G4_VCALL<void>(AndroidOS_JavaVM, 16, &v2, 0);
  }
  else
  {
    v0 = 0;
  }
  if ( v2 != 0 )
    sub_4BFF00(v2, dword_2119A00, dword_2119A40);
  result = v0;
  if ( (uint8_t)v0 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: facebookAndroidGLSocialLib_getApp  (binary VA: 0x1430780)
// Original: facebookAndroidGLSocialLib_getApp
// ----------------------------------------------------------------------------
int facebookAndroidGLSocialLib_getApp()
{
  int v0;
  int result;
  typedef int _g4_t_v2;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v2)) > _g4_s0 ? (12u + sizeof(_g4_t_v2)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v2 &v2 = *reinterpret_cast<_g4_t_v2 *>(_g4_sf + 12u);

  sub_142EA60();
  v2 = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, &v2, 65542) == -2 )
  {
    v0 = 1;
    G4_VCALL<void>(AndroidOS_JavaVM, 16, &v2, 0);
  }
  else
  {
    v0 = 0;
  }
  if ( v2 != 0 )
    sub_4BFF00(v2, dword_2119A00, dword_2119A44);
  result = v0;
  if ( (uint8_t)v0 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: facebookAndroidGLSocialLib_getAccessToken  (binary VA: 0x1430840)
// Original: facebookAndroidGLSocialLib_getAccessToken
// ----------------------------------------------------------------------------
int facebookAndroidGLSocialLib_getAccessToken(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1430840)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: facebookAndroidGLSocialLib_getUserScore  (binary VA: 0x14309e0)
// Original: facebookAndroidGLSocialLib_getUserScore
// ----------------------------------------------------------------------------
int facebookAndroidGLSocialLib_getUserScore(uint32_t *a1)
{
  int v1;
  int v2;
  int result;
  int v4[4];

  sub_142EA60();
  v4[0] = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, v4, 65542) == -2 )
  {
    v1 = 1;
    G4_VCALL<void>(AndroidOS_JavaVM, 16, v4, 0);
  }
  else
  {
    v1 = 0;
  }
  if ( v4[0] != 0 )
  {
    v2 = G4_VCALL<int>(v4[0], 668, *a1);
    sub_4BFF00(v4[0], dword_2119A00, dword_2119A50, v2);
    G4_VCALL<void>(v4[0], 92, v2);
  }
  result = v1;
  if ( (uint8_t)v1 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: facebookAndroidGLSocialLib_getAppScores  (binary VA: 0x1430ad0)
// Original: facebookAndroidGLSocialLib_getAppScores
// ----------------------------------------------------------------------------
int facebookAndroidGLSocialLib_getAppScores(uint32_t *a1)
{
  int v1;
  int v2;
  int result;
  int v4[4];

  sub_142EA60();
  v4[0] = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, v4, 65542) == -2 )
  {
    v1 = 1;
    G4_VCALL<void>(AndroidOS_JavaVM, 16, v4, 0);
  }
  else
  {
    v1 = 0;
  }
  if ( v4[0] != 0 )
  {
    if ( *(uint32_t *)(*a1 - 12) != 0 )
      v2 = G4_VCALL<int>(v4[0], 668, *a1);
    else
      v2 = G4_VCALL<int>(v4[0], 668, &GLSocialLib_facebookAppId);
    sub_4BFF00(v4[0], dword_2119A00, dword_2119A54, v2);
    G4_VCALL<void>(v4[0], 92, v2);
  }
  result = v1;
  if ( (uint8_t)v1 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: facebookAndroidGLSocialLib_updateScore  (binary VA: 0x1430bf0)
// Original: facebookAndroidGLSocialLib_updateScore
// ----------------------------------------------------------------------------
int facebookAndroidGLSocialLib_updateScore(unsigned int a1)
{
  int v1;
  int result;
  typedef int _g4_t_v3;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v3)) > _g4_s0 ? (12u + sizeof(_g4_t_v3)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v3 &v3 = *reinterpret_cast<_g4_t_v3 *>(_g4_sf + 12u);

  sub_142EA60();
  v3 = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, &v3, 65542) == -2 )
  {
    v1 = 1;
    G4_VCALL<void>(AndroidOS_JavaVM, 16, &v3, 0);
  }
  else
  {
    v1 = 0;
  }
  if ( v3 != 0 )
    sub_4BFF00(v3, dword_2119A00, dword_2119A58, a1);
  result = v1;
  if ( (uint8_t)v1 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: facebookAndroidGLSocialLib_deleteScore  (binary VA: 0x1430cb0)
// Original: facebookAndroidGLSocialLib_deleteScore
// ----------------------------------------------------------------------------
int facebookAndroidGLSocialLib_deleteScore()
{
  int v0;
  int result;
  typedef int _g4_t_v2;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v2)) > _g4_s0 ? (12u + sizeof(_g4_t_v2)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v2 &v2 = *reinterpret_cast<_g4_t_v2 *>(_g4_sf + 12u);

  sub_142EA60();
  v2 = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, &v2, 65542) == -2 )
  {
    v0 = 1;
    G4_VCALL<void>(AndroidOS_JavaVM, 16, &v2, 0);
  }
  else
  {
    v0 = 0;
  }
  if ( v2 != 0 )
    sub_4BFF00(v2, dword_2119A00, dword_2119A5C);
  result = v0;
  if ( (uint8_t)v0 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: facebookAndroidGLSocialLib_hasPermissionInternal  (binary VA: 0x1430d70)
// Original: facebookAndroidGLSocialLib_hasPermissionInternal
// ----------------------------------------------------------------------------
int facebookAndroidGLSocialLib_hasPermissionInternal(uint32_t *a1)
{
  int v1;
  int v2;
  int result;
  typedef int _g4_t_v4;
  typedef int _g4_t_v5[4];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v4)) > _g4_s0 ? (12u + sizeof(_g4_t_v4)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v5)) > _g4_s1 ? (28u + sizeof(_g4_t_v5)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 12u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 28u);

  v5[0] = 0;
  v1 = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, v5, 65542) == -2 )
  {
    v1 = 1;
    G4_VCALL<void>(AndroidOS_JavaVM, 16, v5, 0);
  }
  if ( v5[0] != 0 )
  {
    v2 = G4_VCALL<int>(v5[0], 668, *a1);
    v4 = sub_4C17B0(v5[0], dword_2119A00, dword_2119A64, v2);
    G4_VCALL<void>(v5[0], 92, v2);
    if ( (uint8_t)v1 != 0 )
      G4_VCALL<void>(AndroidOS_JavaVM, 20);
    return v4;
  }
  else
  {
    result = v1;
    if ( (uint8_t)v1 != 0 )
      return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: facebookAndroidGLSocialLib_requestPermission  (binary VA: 0x1430e80)
// Original: facebookAndroidGLSocialLib_requestPermission
// ----------------------------------------------------------------------------
int facebookAndroidGLSocialLib_requestPermission(uint32_t *a1, uint8_t a2)
{
  int v2;
  int result;
  typedef int _g4_t_v4;
  typedef int _g4_t_v5[4];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v4)) > _g4_s0 ? (12u + sizeof(_g4_t_v4)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v5)) > _g4_s1 ? (28u + sizeof(_g4_t_v5)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 12u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 28u);

  sub_142EA60();
  v5[0] = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, v5, 65542) == -2 )
  {
    v2 = 1;
    G4_VCALL<void>(AndroidOS_JavaVM, 16, v5, 0);
  }
  else
  {
    v2 = 0;
  }
  if ( v5[0] != 0 )
  {
    v4 = G4_VCALL<int>(v5[0], 668, *a1);
    sub_4BFF00(v5[0], dword_2119A00, dword_2119A68, v4, a2);
    G4_VCALL<void>(v5[0], 92, v4);
  }
  result = v2;
  if ( (uint8_t)v2 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: facebookAndroidGLSocialLib_refreshPermissions  (binary VA: 0x1430f90)
// Original: facebookAndroidGLSocialLib_refreshPermissions
// ----------------------------------------------------------------------------
int facebookAndroidGLSocialLib_refreshPermissions(uint32_t *a1)
{
  int v1;
  int v2;
  int result;
  typedef int _g4_t_v4;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v4)) > _g4_s0 ? (12u + sizeof(_g4_t_v4)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 12u);

  v4 = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, &v4, 65542) == -2 )
  {
    v1 = 1;
    G4_VCALL<void>(AndroidOS_JavaVM, 16, &v4, 0);
  }
  else
  {
    v1 = 0;
  }
  if ( v4 != 0 )
  {
    v2 = G4_VCALL<int>(v4, 668, *a1);
    sub_4BFF00(v4, dword_2119A00, dword_2119A6C, v2);
  }
  result = v1;
  if ( (uint8_t)v1 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: facebookAndroidGLSocialLib_hasPermission  (binary VA: 0x1431060)
// Original: facebookAndroidGLSocialLib_hasPermission
// ----------------------------------------------------------------------------
int facebookAndroidGLSocialLib_hasPermission(uint32_t *a1)
{
  return facebookAndroidGLSocialLib_refreshPermissions(a1);
}

// ----------------------------------------------------------------------------
// Function: facebookAndroidGLSocialLib_getUserAchievements  (binary VA: 0x1431090)
// Original: facebookAndroidGLSocialLib_getUserAchievements
// ----------------------------------------------------------------------------
int facebookAndroidGLSocialLib_getUserAchievements(uint32_t *a1)
{
  int v1;
  int v2;
  int result;
  int v4[4];

  sub_142EA60();
  v4[0] = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, v4, 65542) == -2 )
  {
    v1 = 1;
    G4_VCALL<void>(AndroidOS_JavaVM, 16, v4, 0);
  }
  else
  {
    v1 = 0;
  }
  if ( v4[0] != 0 )
  {
    v2 = G4_VCALL<int>(v4[0], 668, *a1);
    sub_4BFF00(v4[0], dword_2119A00, dword_2119A70, v2);
    G4_VCALL<void>(v4[0], 92, v2);
  }
  result = v1;
  if ( (uint8_t)v1 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: facebookAndroidGLSocialLib_gotAchievement  (binary VA: 0x1431180)
// Original: facebookAndroidGLSocialLib_gotAchievement
// ----------------------------------------------------------------------------
int facebookAndroidGLSocialLib_gotAchievement(uint32_t *a1)
{
  int v1;
  int v2;
  int result;
  int v4[4];

  sub_142EA60();
  v4[0] = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, v4, 65542) == -2 )
  {
    v1 = 1;
    G4_VCALL<void>(AndroidOS_JavaVM, 16, v4, 0);
  }
  else
  {
    v1 = 0;
  }
  if ( v4[0] != 0 )
  {
    v2 = G4_VCALL<int>(v4[0], 668, *a1);
    sub_4BFF00(v4[0], dword_2119A00, dword_2119A74, v2);
    G4_VCALL<void>(v4[0], 92, v2);
  }
  result = v1;
  if ( (uint8_t)v1 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: facebookAndroidGLSocialLib_resetAchievement  (binary VA: 0x1431270)
// Original: facebookAndroidGLSocialLib_resetAchievement
// ----------------------------------------------------------------------------
int facebookAndroidGLSocialLib_resetAchievement(uint32_t *a1)
{
  int v1;
  int v2;
  int result;
  int v4[4];

  sub_142EA60();
  v4[0] = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, v4, 65542) == -2 )
  {
    v1 = 1;
    G4_VCALL<void>(AndroidOS_JavaVM, 16, v4, 0);
  }
  else
  {
    v1 = 0;
  }
  if ( v4[0] != 0 )
  {
    v2 = G4_VCALL<int>(v4[0], 668, *a1);
    sub_4BFF00(v4[0], dword_2119A00, dword_2119A78, v2);
    G4_VCALL<void>(v4[0], 92, v2);
  }
  result = v1;
  if ( (uint8_t)v1 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: facebookAndroidGLSocialLib_getUserLikes  (binary VA: 0x1431360)
// Original: facebookAndroidGLSocialLib_getUserLikes
// ----------------------------------------------------------------------------
int facebookAndroidGLSocialLib_getUserLikes(uint32_t *a1)
{
  int v1;
  int v2;
  int result;
  int v4[4];

  sub_142EA60();
  v4[0] = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, v4, 65542) == -2 )
  {
    v1 = 1;
    G4_VCALL<void>(AndroidOS_JavaVM, 16, v4, 0);
  }
  else
  {
    v1 = 0;
  }
  if ( v4[0] != 0 )
  {
    v2 = G4_VCALL<int>(v4[0], 668, *a1);
    sub_4BFF00(v4[0], dword_2119A00, dword_2119A7C, v2);
    G4_VCALL<void>(v4[0], 92, v2);
  }
  result = v1;
  if ( (uint8_t)v1 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: facebookAndroidGLSocialLib_getAppId  (binary VA: 0x1431450)
// Original: facebookAndroidGLSocialLib_getAppId
// ----------------------------------------------------------------------------
char facebookAndroidGLSocialLib_getAppId()
{
  sociallib::ClientSNSInterface::Self *v0;
  int CurrentActiveRequestState;
  sociallib::ClientSNSInterface::Self *v2;
  int v3;

  v0 = (sociallib::ClientSNSInterface::Self *)dword_20D2420;
  if ( dword_20D2420 == 0 )
  {
    v0 = (sociallib::ClientSNSInterface::Self *)opNew(0x24u);
    sociallib::ClientSNSInterface::Construct(v0);
    dword_20D2420 = (int)(uintptr_t)(v0);
  }
  LOBYTE(CurrentActiveRequestState) = sociallib::ClientSNSInterface::isCurrentActiveSnsAndRequestTypeMatch(v0, 4, 12);
  if ( (uint8_t)CurrentActiveRequestState != 0 )
  {
    v2 = (sociallib::ClientSNSInterface::Self *)dword_20D2420;
    if ( dword_20D2420 == 0 )
    {
      v2 = (sociallib::ClientSNSInterface::Self *)opNew(0x24u);
      sociallib::ClientSNSInterface::Construct(v2);
      dword_20D2420 = (int)(uintptr_t)(v2);
    }
    CurrentActiveRequestState = sociallib::ClientSNSInterface::getCurrentActiveRequestState(v2);
    v3 = CurrentActiveRequestState;
    if ( CurrentActiveRequestState != 0 )
    {
      LOBYTE(CurrentActiveRequestState) = (uint8_t)(uintptr_t)(g4_std_compat::string_assign(
                                            CurrentActiveRequestState + 60,
                                            GLSocialLib_facebookAppId,
                                            strlen(GLSocialLib_facebookAppId)));
      *(uint32_t *)(v3 + 4) = 2;
    }
  }
  return CurrentActiveRequestState;
}

// ----------------------------------------------------------------------------
// Function: appGLSocialLib_OnFBDialogDidComplete  (binary VA: 0x1431560)
// Original: appGLSocialLib_OnFBDialogDidComplete
// ----------------------------------------------------------------------------
uint32_t * appGLSocialLib_OnFBDialogDidComplete()
{
  sociallib::ClientSNSInterface::Self *v0;
  uint32_t *result;
  char *v2;
  int v3;

  v0 = (sociallib::ClientSNSInterface::Self *)dword_20D2420;
  if ( dword_20D2420 == 0 )
  {
    v0 = (sociallib::ClientSNSInterface::Self *)opNew(0x24u);
    sociallib::ClientSNSInterface::Construct(v0);
    dword_20D2420 = (int)(uintptr_t)(v0);
  }
  result = (uint32_t *)sociallib::ClientSNSInterface::getCurrentActiveRequestState(v0);
  if ( result != nullptr )
  {
    switch ( result[2] )
    {
      case 3:
      case 5:
      case 0x10:
      case 0x18:
      case 0x19:
      case 0x1C:
      case 0x21:
      case 0x29:
      case 0x2A:
      case 0x2B:
      case 0x2C:
      case 0x30:
      case 0x32:
      case 0x34:
      case 0x35:
      case 0x3F:
        v2 = (char *)result[7];
        v3 = result[8];
        if ( G4_PMF_IS_VIRTUAL(v2) )
          v2 = *(char **)&v2[*(uint32_t *)(m_fbWrapper + v3) - 1];
        result = (uint32_t *)((int (*)(int, uint32_t *))v2)((int)(uintptr_t)(m_fbWrapper + v3), result);
        break;
      case 0x11:
      case 0x12:
      case 0x13:
      case 0x15:
        result[1] = 2;
        break;
      default:
        return result;
    }
  }
  return result;
}

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// ----------------------------------------------------------------------------
// Function: appGLSocialLib_OnFBFailWithError  (binary VA: 0x1431640)
// Original: appGLSocialLib_OnFBFailWithError
// ----------------------------------------------------------------------------
uint32_t * appGLSocialLib_OnFBFailWithError(int a1)
{
  sociallib::ClientSNSInterface::Self *v1;
  uint32_t *result;

  v1 = (sociallib::ClientSNSInterface::Self *)dword_20D2420;
  if ( dword_20D2420 == 0 )
  {
    v1 = (sociallib::ClientSNSInterface::Self *)opNew(0x24u);
    sociallib::ClientSNSInterface::Construct(v1);
    dword_20D2420 = (int)(uintptr_t)(v1);
  }
  result = (uint32_t *)sociallib::ClientSNSInterface::getCurrentActiveRequestState(v1);
  if ( result != nullptr )
    return (uint32_t *)setErrorForRequest(result, a1);
  return result;
}

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// ----------------------------------------------------------------------------
// Function: appGLSocialLib_OnFBDialogDidNotComplete  (binary VA: 0x1431800)
// Original: appGLSocialLib_OnFBDialogDidNotComplete
// ----------------------------------------------------------------------------
int appGLSocialLib_OnFBDialogDidNotComplete()
{
  sociallib::ClientSNSInterface::Self *v0;
  int result;
  uint32_t *v2;
  void *v3;
  void *v4;
  void *v5;
  void *v6;
  void *v7;
  void *v8;
  void *v9;
  typedef int _g4_t_v10;
  typedef int _g4_t_v11;
  typedef int _g4_t_v12;
  typedef int _g4_t_v13;
  typedef int _g4_t_v14;
  typedef int _g4_t_v15;
  typedef int _g4_t_v16;
  typedef int _g4_t_v17;
  typedef int _g4_t_v18;
  typedef int _g4_t_v19;
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (6u + sizeof(_g4_t_v10)) > _g4_s0 ? (6u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v11)) > _g4_s1 ? (8u + sizeof(_g4_t_v11)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v12)) > _g4_s2 ? (12u + sizeof(_g4_t_v12)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v13)) > _g4_s3 ? (20u + sizeof(_g4_t_v13)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v14)) > _g4_s4 ? (24u + sizeof(_g4_t_v14)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v15)) > _g4_s5 ? (28u + sizeof(_g4_t_v15)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v16)) > _g4_s6 ? (32u + sizeof(_g4_t_v16)) : _g4_s6,
    _g4_s8 = (36u + sizeof(_g4_t_v17)) > _g4_s7 ? (36u + sizeof(_g4_t_v17)) : _g4_s7,
    _g4_s9 = (40u + sizeof(_g4_t_v18)) > _g4_s8 ? (40u + sizeof(_g4_t_v18)) : _g4_s8,
    _g4_s10 = (44u + sizeof(_g4_t_v19)) > _g4_s9 ? (44u + sizeof(_g4_t_v19)) : _g4_s9
  };
  alignas(16) uint8_t _g4_sf[_g4_s10];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 6u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 8u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 12u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 20u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 24u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 28u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 32u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 36u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 40u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 44u);

  v0 = (sociallib::ClientSNSInterface::Self *)dword_20D2420;
  if ( dword_20D2420 == 0 )
  {
    v0 = (sociallib::ClientSNSInterface::Self *)opNew(0x24u);
    sociallib::ClientSNSInterface::Construct(v0);
    dword_20D2420 = (int)(uintptr_t)(v0);
  }
  result = sociallib::ClientSNSInterface::getCurrentActiveRequestState(v0);
  v2 = (uint32_t *)result;
  if ( result != 0 )
  {
    switch ( *(uint32_t *)(result + 8) )
    {
      case 0x11:
        *(uint8_t *)(result + 205) = 1;
        g4_std::string::construct_from_cstr((int)(uintptr_t)(&v14), "Facebook Android SNS ERROR: User canceled the post dialog.\n", (int)(uintptr_t)(&v10) + 1);
        setErrorForRequest(v2, (int)(uintptr_t)(&v14));
        result = v14;
        v9 = (void *)(v14 - 12);
        if ( (uint32_t *)(v14 - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v14 - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v9);
        }
        break;
      case 0x12:
        *(uint8_t *)(result + 205) = 1;
        g4_std::string::construct_from_cstr((int)(uintptr_t)(&v13), "Facebook Android SNS ERROR: User canceled the login dialog.\n", (int)(uintptr_t)(&v10));
        setErrorForRequest(v2, (int)(uintptr_t)(&v13));
        result = v13;
        v8 = (void *)(v13 - 12);
        if ( (uint32_t *)(v13 - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v13 - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v8);
        }
        break;
      case 0x13:
        g4_std::string::construct_from_cstr((int)(uintptr_t)(&v15), "Facebook Android SNS ERROR: User couldn't logout.\n", (int)(uintptr_t)(&v11));
        setErrorForRequest(v2, (int)(uintptr_t)(&v15));
        result = v15;
        v7 = (void *)(v15 - 12);
        if ( (uint32_t *)(v15 - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v15 - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v7);
        }
        break;
      case 0x15:
        *(uint8_t *)(result + 205) = 1;
        g4_std::string::construct_from_cstr((int)(uintptr_t)(&v17), "Facebook Android SNS ERROR: User denied permissions.\n", (int)(uintptr_t)(&v11) + 2);
        setErrorForRequest(v2, (int)(uintptr_t)(&v17));
        result = v17;
        v6 = (void *)(v17 - 12);
        if ( (uint32_t *)(v17 - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v17 - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v6);
        }
        break;
      case 0x2D:
        *(uint8_t *)(result + 205) = 1;
        g4_std::string::construct_from_cstr((int)(uintptr_t)(&v16), "Facebook Android SNS ERROR: User canceled the game request dialog.\n", (int)(uintptr_t)(&v11) + 1);
        setErrorForRequest(v2, (int)(uintptr_t)(&v16));
        result = v16;
        v5 = (void *)(v16 - 12);
        if ( (uint32_t *)(v16 - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v16 - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v5);
        }
        break;
      case 0x3F:
        *(uint8_t *)(result + 205) = 1;
        g4_std::string::construct_from_cstr((int)(uintptr_t)(&v18), "Facebook Android SNS ERROR: User denied permissions.\n", (int)(uintptr_t)(&v11) + 3);
        setErrorForRequest(v2, (int)(uintptr_t)(&v18));
        result = v18;
        v4 = (void *)(v18 - 12);
        if ( (uint32_t *)(v18 - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v18 - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v4);
        }
        break;
      default:
        g4_std::string::construct_from_cstr((int)(uintptr_t)(&v19), "Facebook Android SNS ERROR.\n", (int)(uintptr_t)(&v12));
        setErrorForRequest(v2, (int)(uintptr_t)(&v19));
        result = v19;
        v3 = (void *)(v19 - 12);
        if ( (uint32_t *)(v19 - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v19 - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v3);
        }
        break;
    }
  }
  return result;
}

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// ----------------------------------------------------------------------------
// Function: setFBWrapperAndroid  (binary VA: 0x1431bb0)
// Original: setFBWrapperAndroid
// ----------------------------------------------------------------------------
uint32_t * setFBWrapperAndroid(sociallib::FacebookSNSWrapper::Self *a1)
{
  m_fbWrapper[0] = (uint32_t)(uintptr_t)(a1);
  return m_fbWrapper;
}

// ----------------------------------------------------------------------------
// Function: splitString  (binary VA: 0x1431bd0)
// Original: splitString
// ----------------------------------------------------------------------------
int * splitString(int *a1, uint32_t *a2, char a3)
{
  unsigned int v3;
  int i;
  char *v5;
  int v6;
  int v7;
  void *v8;
  typedef int _g4_t_v10;
  typedef uint32_t _g4_t_v11[8];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (8u + sizeof(_g4_t_v10)) > _g4_s0 ? (8u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v11)) > _g4_s1 ? (28u + sizeof(_g4_t_v11)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 8u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 28u);

  v3 = 0;
  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  for ( i = (int)(uintptr_t)(sub_1937EB0(a2, a3, 0)); i != -1; i = (int)(uintptr_t)(sub_1937EB0(a2, a3, v3)) )
  {
    if ( v3 > *(uint32_t *)(*a2 - 12) )
      sub_1900210("basic_string::substr");
    v10 = i;
    sub_193A6F0(v11, a2, v3, i - v3);
    v5 = (char *)a1[1];
    v6 = v10;
    if ( v5 == (char *)a1[2] )
    {
      g4_std::vector_string_86c307::M_insert_aux(a1, v5, (int)(uintptr_t)(v11));
      v6 = v10;
    }
    else
    {
      v7 = 0;
      if ( v5 != nullptr )
      {
        g4_std::string::construct_copy(v5, v11);
        v7 = a1[1];
        v6 = v10;
      }
      a1[1] = v7 + 4;
    }
    v3 = v6 + 1;
    v8 = (void *)(v11[0] - 12);
    if ( (uint32_t *)(v11[0] - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v11[0] - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v8);
    }
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: appGLSocialLib_OnFBDataLoad  (binary VA: 0x1431cf0)
// Original: appGLSocialLib_OnFBDataLoad
// ----------------------------------------------------------------------------
void appGLSocialLib_OnFBDataLoad(int *a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1431cf0)((uint32_t)(uintptr_t)a1);
}

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// ----------------------------------------------------------------------------
// Function: g4_std::pair_string_const_sociallib_S_9a62a1::Destroy  (binary VA: 0x1438770)
// Original: std::pair<std::string const,sociallib::SNSUserData>::~pair
// ----------------------------------------------------------------------------
void g4_std::pair_string_const_sociallib_S_9a62a1::Destroy(void **self)
{
  char *v1;

  sociallib::CDynamicMemoryStream::Destroy((sociallib::CDynamicMemoryStream::Self *)(self + 8));
  std::_Rb_tree<std::string,std::pair<std::string const,std::string>,std::_Select1st<std::pair<std::string const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>>::_M_erase(
    (int)(uintptr_t)(self + 1),
    *(self + 3));
  v1 = (char *)*self - 12;
  if ( v1 != (char *)dword_213B808 && __sync_fetch_and_add((volatile int32_t *)*self - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v1);
}

// ----------------------------------------------------------------------------
// Function: g4_std::pair_string_sociallib_SNSUser_16d92a::Destroy  (binary VA: 0x14387f0)
// Original: std::pair<std::string,sociallib::SNSUserData>::~pair
// ----------------------------------------------------------------------------
void g4_std::pair_string_sociallib_SNSUser_16d92a::Destroy(void **self)
{
  char *v1;

  sociallib::CDynamicMemoryStream::Destroy((sociallib::CDynamicMemoryStream::Self *)(self + 8));
  std::_Rb_tree<std::string,std::pair<std::string const,std::string>,std::_Select1st<std::pair<std::string const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>>::_M_erase(
    (int)(uintptr_t)(self + 1),
    *(self + 3));
  v1 = (char *)*self - 12;
  if ( v1 != (char *)dword_213B808 && __sync_fetch_and_add((volatile int32_t *)*self - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v1);
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_sociallib_SNSLeaderboard_8ac9a4::M_insert_aux  (binary VA: 0x1438920)
// Original: std::vector<sociallib::SNSLeaderboardRowData>::_M_insert_aux
// ----------------------------------------------------------------------------
int g4_std::vector_sociallib_SNSLeaderboard_8ac9a4::M_insert_aux(char **a1, char *a2, uint32_t *a3)
{
  char *v3;
  char *v4;
  int v5;
  int v6;
  int v7;
  int v8;
  char *v9;
  char *v10;
  int v11;
  int v12;
  int v13;
  void *v14;
  void *v15;
  void *v16;
  void *v17;
  void *v18;
  int result;
  void *v20;
  char *v21;
  unsigned int v22;
  unsigned int v23;
  int v24;
  int v25;
  uint32_t *v26;
  uint32_t *v27;
  int v28;
  char *v29;
  uint32_t *v30;
  int v31;
  char *v32;
  char *v33;
  int v34;
  char *v35;
  char *v36;
  int v37;
  int v38;
  int v39;
  int v40;
  int v41;
  int v42;
  uint32_t *v43;
  typedef int _g4_t_v44;
  typedef char *_g4_t_v45;
  typedef char *_g4_t_v46;
  typedef char *_g4_t_v47;
  typedef char *_g4_t_v48;
  typedef char *_g4_t_v49;
  typedef char *_g4_t_v50;
  typedef char *_g4_t_v51;
  typedef char *_g4_t_v52;
  typedef char *_g4_t_v53;
  typedef uint32_t *_g4_t_v54;
  typedef int _g4_t_v55;
  typedef uint32_t *_g4_t_v56;
  typedef int _g4_t_v57;
  typedef int _g4_t_v58;
  typedef int _g4_t_v59;
  typedef int _g4_t_v60;
  typedef int _g4_t_v61;
  typedef int _g4_t_v62;
  typedef int _g4_t_v63;
  typedef int _g4_t_v64;
  typedef uint32_t _g4_t_v65[8];
  enum : size_t {
    _g4_s0 = 192u,
    _g4_s1 = (4u + sizeof(_g4_t_v44)) > _g4_s0 ? (4u + sizeof(_g4_t_v44)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v45)) > _g4_s1 ? (8u + sizeof(_g4_t_v45)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v46)) > _g4_s2 ? (8u + sizeof(_g4_t_v46)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v47)) > _g4_s3 ? (12u + sizeof(_g4_t_v47)) : _g4_s3,
    _g4_s5 = (12u + sizeof(_g4_t_v48)) > _g4_s4 ? (12u + sizeof(_g4_t_v48)) : _g4_s4,
    _g4_s6 = (16u + sizeof(_g4_t_v49)) > _g4_s5 ? (16u + sizeof(_g4_t_v49)) : _g4_s5,
    _g4_s7 = (20u + sizeof(_g4_t_v50)) > _g4_s6 ? (20u + sizeof(_g4_t_v50)) : _g4_s6,
    _g4_s8 = (24u + sizeof(_g4_t_v51)) > _g4_s7 ? (24u + sizeof(_g4_t_v51)) : _g4_s7,
    _g4_s9 = (28u + sizeof(_g4_t_v52)) > _g4_s8 ? (28u + sizeof(_g4_t_v52)) : _g4_s8,
    _g4_s10 = (32u + sizeof(_g4_t_v53)) > _g4_s9 ? (32u + sizeof(_g4_t_v53)) : _g4_s9,
    _g4_s11 = (36u + sizeof(_g4_t_v54)) > _g4_s10 ? (36u + sizeof(_g4_t_v54)) : _g4_s10,
    _g4_s12 = (40u + sizeof(_g4_t_v55)) > _g4_s11 ? (40u + sizeof(_g4_t_v55)) : _g4_s11,
    _g4_s13 = (44u + sizeof(_g4_t_v56)) > _g4_s12 ? (44u + sizeof(_g4_t_v56)) : _g4_s12,
    _g4_s14 = (60u + sizeof(_g4_t_v57)) > _g4_s13 ? (60u + sizeof(_g4_t_v57)) : _g4_s13,
    _g4_s15 = (64u + sizeof(_g4_t_v58)) > _g4_s14 ? (64u + sizeof(_g4_t_v58)) : _g4_s14,
    _g4_s16 = (68u + sizeof(_g4_t_v59)) > _g4_s15 ? (68u + sizeof(_g4_t_v59)) : _g4_s15,
    _g4_s17 = (72u + sizeof(_g4_t_v60)) > _g4_s16 ? (72u + sizeof(_g4_t_v60)) : _g4_s16,
    _g4_s18 = (76u + sizeof(_g4_t_v61)) > _g4_s17 ? (76u + sizeof(_g4_t_v61)) : _g4_s17,
    _g4_s19 = (80u + sizeof(_g4_t_v62)) > _g4_s18 ? (80u + sizeof(_g4_t_v62)) : _g4_s18,
    _g4_s20 = (84u + sizeof(_g4_t_v63)) > _g4_s19 ? (84u + sizeof(_g4_t_v63)) : _g4_s19,
    _g4_s21 = (88u + sizeof(_g4_t_v64)) > _g4_s20 ? (88u + sizeof(_g4_t_v64)) : _g4_s20,
    _g4_s22 = (92u + sizeof(_g4_t_v65)) > _g4_s21 ? (92u + sizeof(_g4_t_v65)) : _g4_s21
  };
  alignas(16) uint8_t _g4_sf[_g4_s22];
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 4u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 8u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 8u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 12u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 12u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 16u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 20u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 24u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 28u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 32u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 36u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 40u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 44u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 60u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 64u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 68u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 72u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 76u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 80u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 84u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 88u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 92u);

  v3 = a1[1];
  if ( v3 != a1[2] )
  {
    v4 = nullptr;
    if ( v3 != nullptr )
    {
      g4_std::string::construct_copy(a1[1], v3 - 36);
      g4_std::string::construct_copy(v3 + 4, v3 - 32);
      v5 = *((uint32_t *)v3 - 6);
      *((uint32_t *)v3 + 2) = *((uint32_t *)v3 - 7);
      v6 = *((uint32_t *)v3 - 5);
      *((uint32_t *)v3 + 3) = v5;
      *((uint32_t *)v3 + 4) = v6;
      g4_std::string::construct_copy(v3 + 20, v3 - 16);
      g4_std::string::construct_copy(v3 + 24, v3 - 12);
      g4_std::string::construct_copy(v3 + 28, v3 - 8);
      g4_std::string::construct_copy(v3 + 32, v3 - 4);
      v4 = a1[1];
    }
    a1[1] = v4 + 36;
    g4_std::string::construct_copy(&v57, a3);
    g4_std::string::construct_copy(&v58, a3 + 1);
    v7 = a3[3];
    v59 = a3[2];
    v8 = a3[4];
    v60 = v7;
    v61 = v8;
    g4_std::string::construct_copy(&v62, a3 + 5);
    g4_std::string::construct_copy(&v63, a3 + 6);
    g4_std::string::construct_copy(&v64, a3 + 7);
    g4_std::string::construct_copy(v65, a3 + 8);
    v47 = a1[1];
    v44 = 954437177 * ((v47 - 72 - a2) >> 2);
    if ( v44 > 0 )
    {
      v9 = v47 - 108;
      v10 = v47 - 36;
      v45 = v47 - 72;
      while ( 1 )
      {
        g4_std::string::assign_str(v10 - 36, v10 - 72);
        g4_std::string::assign_str(v10 - 32, v10 - 68);
        v11 = v10 - 36 - v47;
        v12 = *(uint32_t *)&v9[v11 + 84];
        *(uint32_t *)&v45[v11 + 80] = *(uint32_t *)&v9[v11 + 80];
        *(uint32_t *)&v45[v11 + 84] = v12;
        *(uint32_t *)&v45[v11 + 88] = *(uint32_t *)&v9[v11 + 88];
        g4_std::string::assign_str(v10 - 16, v10 - 52);
        g4_std::string::assign_str(v10 - 12, v10 - 48);
        g4_std::string::assign_str(v10 - 8, v10 - 44);
        g4_std::string::assign_str(v10 - 4, v10 - 40);
        if ( --v44 == 0 )
          break;
        v10 -= 36;
      }
    }
    g4_std::string::assign_str(a2, &v57);
    g4_std::string::assign_str(a2 + 4, &v58);
    v13 = v60;
    *((uint32_t *)a2 + 2) = v59;
    *((uint32_t *)a2 + 4) = v61;
    *((uint32_t *)a2 + 3) = v13;
    g4_std::string::assign_str(a2 + 20, &v62);
    g4_std::string::assign_str(a2 + 24, &v63);
    g4_std::string::assign_str(a2 + 28, &v64);
    g4_std::string::assign_str(a2 + 32, v65);
    v14 = (void *)(v65[0] - 12);
    if ( (uint32_t *)(v65[0] - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v65[0] - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v14);
    }
    v15 = (void *)(v64 - 12);
    if ( (uint32_t *)(v64 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v64 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v15);
    }
    v16 = (void *)(v63 - 12);
    if ( (uint32_t *)(v63 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v63 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v16);
    }
    v17 = (void *)(v62 - 12);
    if ( (uint32_t *)(v62 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v62 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v17);
    }
    v18 = (void *)(v58 - 12);
    if ( (uint32_t *)(v58 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v58 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v18);
    }
    result = v57;
    v20 = (void *)(v57 - 12);
    if ( (uint32_t *)(v57 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v57 - 4), 0xFFFFFFFF) <= 0 )
    {
      return ((g4_std::string::Rep::M_destroy(v20)), (int)0);
    }
    return result;
  }
  v21 = *a1;
  v22 = 954437177 * ((v3 - *a1) >> 2);
  if ( v22 != 0 )
  {
    v23 = 2 * v22;
    if ( v22 > 2 * v22 || v23 > 0x71C71C7 )
    {
      v55 = -1;
      v24 = 954437177 * ((a2 - v21) >> 2);
    }
    else
    {
      v55 = 18 * v22;
      v24 = 954437177 * ((a2 - v21) >> 2);
      if ( v23 == 0 )
      {
        v26 = (uint32_t *)(uintptr_t)(dword_24);
        v54 = nullptr;
        goto LABEL_20;
      }
    }
    v25 = opNew(v55 * 4);
  }
  else
  {
    v55 = 9;
    v24 = 954437177 * ((a2 - v21) >> 2);
    v25 = opNew(0x24u);
  }
  v54 = (uint32_t *)v25;
  v26 = (uint32_t *)(v25 + 36);
LABEL_20:
  v27 = &v54[9 * v24];
  if ( v27 != nullptr )
  {
    g4_std::string::construct_copy(v27, a3);
    g4_std::string::construct_copy(v27 + 1, a3 + 1);
    v28 = a3[3];
    v27[2] = a3[2];
    v27[3] = v28;
    v27[4] = a3[4];
    g4_std::string::construct_copy(v27 + 5, a3 + 5);
    g4_std::string::construct_copy(v27 + 6, a3 + 6);
    g4_std::string::construct_copy(v27 + 7, a3 + 7);
    g4_std::string::construct_copy(v27 + 8, a3 + 8);
  }
  v29 = *a1;
  if ( *a1 != a2 )
  {
    v30 = v54;
    do
    {
      if ( v30 != nullptr )
      {
        g4_std::string::construct_copy(v30, v29);
        g4_std::string::construct_copy(v30 + 1, v29 + 4);
        v31 = *((uint32_t *)v29 + 3);
        v30[2] = *((uint32_t *)v29 + 2);
        v30[3] = v31;
        v30[4] = *((uint32_t *)v29 + 4);
        g4_std::string::construct_copy(v30 + 5, v29 + 20);
        g4_std::string::construct_copy(v30 + 6, v29 + 24);
        g4_std::string::construct_copy(v30 + 7, v29 + 28);
        g4_std::string::construct_copy(v30 + 8, v29 + 32);
      }
      v29 += 36;
      v30 += 9;
    }
    while ( v29 != a2 );
    v26 = v30 + 9;
  }
  v48 = a1[1];
  if ( v48 != a2 )
  {
    v32 = a2;
    v33 = a1[1];
    do
    {
      if ( v26 != nullptr )
      {
        g4_std::string::construct_copy(v26, v32);
        g4_std::string::construct_copy(v26 + 1, v32 + 4);
        v34 = *((uint32_t *)v32 + 3);
        v26[2] = *((uint32_t *)v32 + 2);
        v26[3] = v34;
        v26[4] = *((uint32_t *)v32 + 4);
        g4_std::string::construct_copy(v26 + 5, v32 + 20);
        g4_std::string::construct_copy(v26 + 6, v32 + 24);
        g4_std::string::construct_copy(v26 + 7, v32 + 28);
        g4_std::string::construct_copy(v26 + 8, v32 + 32);
      }
      v32 += 36;
      v26 += 9;
    }
    while ( v33 != v32 );
    v48 = a1[1];
  }
  v35 = *a1;
  v46 = *a1;
  if ( *a1 != v48 )
  {
    v53 = v35 + 32;
    v52 = v35 + 28;
    v50 = v35 + 20;
    v51 = v35 + 24;
    v49 = v35 + 4;
    v36 = *a1;
    v56 = v26;
    do
    {
      v37 = v36 - v46;
      v38 = *(uint32_t *)&v53[v36 - v46];
      if ( (uint32_t *)(v38 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v38 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy((void *)(v38 - 12));
      }
      v39 = *(uint32_t *)&v52[v37];
      if ( (uint32_t *)(v39 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v39 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy((void *)(v39 - 12));
      }
      v40 = *(uint32_t *)&v51[v37];
      if ( (uint32_t *)(v40 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v40 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy((void *)(v40 - 12));
      }
      v41 = *(uint32_t *)&v50[v37];
      if ( (uint32_t *)(v41 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v41 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy((void *)(v41 - 12));
      }
      v42 = *(uint32_t *)&v49[v37];
      if ( (uint32_t *)(v42 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v42 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy((void *)(v42 - 12));
      }
      v43 = (uint32_t *)(*(uint32_t *)v36 - 12);
      if ( v43 != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)v36 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v43);
      }
      v36 += 36;
    }
    while ( v36 != v48 );
    v26 = v56;
    v46 = *a1;
  }
  if ( v46 != nullptr )
    opDelete(v46);
  *a1 = (char *)v54;
  a1[1] = (char *)v26;
  a1[2] = (char *)&v54[v55];
  return (int)(uintptr_t)(&v54[v55]);
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_sociallib_SNSAchievement_e77c94::M_insert_aux  (binary VA: 0x1439330)
// Original: std::vector<sociallib::SNSAchievementData>::_M_insert_aux
// ----------------------------------------------------------------------------
int g4_std::vector_sociallib_SNSAchievement_e77c94::M_insert_aux(int *a1, int a2, int a3)
{
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  void *v9;
  void *v10;
  void *v11;
  void *v12;
  void *v13;
  void *v14;
  void *v15;
  void *v16;
  void *v17;
  void *v18;
  void *v19;
  void *v20;
  int result;
  void *v22;
  char *v23;
  unsigned int v24;
  unsigned int v25;
  int v26;
  int v27;
  int v28;
  int v29;
  char *v30;
  int v31;
  int v32;
  int v33;
  char *v34;
  char *v35;
  int v36;
  int v37;
  int v38;
  int v39;
  int v40;
  int v41;
  int v42;
  int v43;
  int v44;
  int v45;
  int v46;
  int v47;
  int v48;
  uint32_t *v49;
  typedef int _g4_t_v50;
  typedef char *_g4_t_v51;
  typedef char *_g4_t_v52;
  typedef char *_g4_t_v53;
  typedef char *_g4_t_v54;
  typedef char *_g4_t_v55;
  typedef char *_g4_t_v56;
  typedef char *_g4_t_v57;
  typedef char *_g4_t_v58;
  typedef char *_g4_t_v59;
  typedef char *_g4_t_v60;
  typedef char *_g4_t_v61;
  typedef char *_g4_t_v62;
  typedef char *_g4_t_v63;
  typedef char *_g4_t_v64;
  typedef int _g4_t_v65;
  typedef int _g4_t_v66;
  typedef int _g4_t_v67;
  typedef int _g4_t_v68;
  typedef int _g4_t_v69;
  typedef int _g4_t_v70;
  typedef int _g4_t_v71;
  typedef char _g4_t_v72;
  typedef char _g4_t_v73;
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
  enum : size_t {
    _g4_s0 = 272u,
    _g4_s1 = (8u + sizeof(_g4_t_v50)) > _g4_s0 ? (8u + sizeof(_g4_t_v50)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v51)) > _g4_s1 ? (12u + sizeof(_g4_t_v51)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v52)) > _g4_s2 ? (16u + sizeof(_g4_t_v52)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v53)) > _g4_s3 ? (20u + sizeof(_g4_t_v53)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v54)) > _g4_s4 ? (24u + sizeof(_g4_t_v54)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v55)) > _g4_s5 ? (28u + sizeof(_g4_t_v55)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v56)) > _g4_s6 ? (32u + sizeof(_g4_t_v56)) : _g4_s6,
    _g4_s8 = (36u + sizeof(_g4_t_v57)) > _g4_s7 ? (36u + sizeof(_g4_t_v57)) : _g4_s7,
    _g4_s9 = (40u + sizeof(_g4_t_v58)) > _g4_s8 ? (40u + sizeof(_g4_t_v58)) : _g4_s8,
    _g4_s10 = (44u + sizeof(_g4_t_v59)) > _g4_s9 ? (44u + sizeof(_g4_t_v59)) : _g4_s9,
    _g4_s11 = (48u + sizeof(_g4_t_v60)) > _g4_s10 ? (48u + sizeof(_g4_t_v60)) : _g4_s10,
    _g4_s12 = (52u + sizeof(_g4_t_v61)) > _g4_s11 ? (52u + sizeof(_g4_t_v61)) : _g4_s11,
    _g4_s13 = (56u + sizeof(_g4_t_v62)) > _g4_s12 ? (56u + sizeof(_g4_t_v62)) : _g4_s12,
    _g4_s14 = (60u + sizeof(_g4_t_v63)) > _g4_s13 ? (60u + sizeof(_g4_t_v63)) : _g4_s13,
    _g4_s15 = (64u + sizeof(_g4_t_v64)) > _g4_s14 ? (64u + sizeof(_g4_t_v64)) : _g4_s14,
    _g4_s16 = (68u + sizeof(_g4_t_v65)) > _g4_s15 ? (68u + sizeof(_g4_t_v65)) : _g4_s15,
    _g4_s17 = (72u + sizeof(_g4_t_v66)) > _g4_s16 ? (72u + sizeof(_g4_t_v66)) : _g4_s16,
    _g4_s18 = (76u + sizeof(_g4_t_v67)) > _g4_s17 ? (76u + sizeof(_g4_t_v67)) : _g4_s17,
    _g4_s19 = (108u + sizeof(_g4_t_v68)) > _g4_s18 ? (108u + sizeof(_g4_t_v68)) : _g4_s18,
    _g4_s20 = (112u + sizeof(_g4_t_v69)) > _g4_s19 ? (112u + sizeof(_g4_t_v69)) : _g4_s19,
    _g4_s21 = (116u + sizeof(_g4_t_v70)) > _g4_s20 ? (116u + sizeof(_g4_t_v70)) : _g4_s20,
    _g4_s22 = (120u + sizeof(_g4_t_v71)) > _g4_s21 ? (120u + sizeof(_g4_t_v71)) : _g4_s21,
    _g4_s23 = (124u + sizeof(_g4_t_v72)) > _g4_s22 ? (124u + sizeof(_g4_t_v72)) : _g4_s22,
    _g4_s24 = (125u + sizeof(_g4_t_v73)) > _g4_s23 ? (125u + sizeof(_g4_t_v73)) : _g4_s23,
    _g4_s25 = (128u + sizeof(_g4_t_v74)) > _g4_s24 ? (128u + sizeof(_g4_t_v74)) : _g4_s24,
    _g4_s26 = (132u + sizeof(_g4_t_v75)) > _g4_s25 ? (132u + sizeof(_g4_t_v75)) : _g4_s25,
    _g4_s27 = (136u + sizeof(_g4_t_v76)) > _g4_s26 ? (136u + sizeof(_g4_t_v76)) : _g4_s26,
    _g4_s28 = (140u + sizeof(_g4_t_v77)) > _g4_s27 ? (140u + sizeof(_g4_t_v77)) : _g4_s27,
    _g4_s29 = (144u + sizeof(_g4_t_v78)) > _g4_s28 ? (144u + sizeof(_g4_t_v78)) : _g4_s28,
    _g4_s30 = (148u + sizeof(_g4_t_v79)) > _g4_s29 ? (148u + sizeof(_g4_t_v79)) : _g4_s29,
    _g4_s31 = (152u + sizeof(_g4_t_v80)) > _g4_s30 ? (152u + sizeof(_g4_t_v80)) : _g4_s30,
    _g4_s32 = (156u + sizeof(_g4_t_v81)) > _g4_s31 ? (156u + sizeof(_g4_t_v81)) : _g4_s31,
    _g4_s33 = (160u + sizeof(_g4_t_v82)) > _g4_s32 ? (160u + sizeof(_g4_t_v82)) : _g4_s32,
    _g4_s34 = (164u + sizeof(_g4_t_v83)) > _g4_s33 ? (164u + sizeof(_g4_t_v83)) : _g4_s33,
    _g4_s35 = (168u + sizeof(_g4_t_v84)) > _g4_s34 ? (168u + sizeof(_g4_t_v84)) : _g4_s34,
    _g4_s36 = (172u + sizeof(_g4_t_v85)) > _g4_s35 ? (172u + sizeof(_g4_t_v85)) : _g4_s35
  };
  alignas(16) uint8_t _g4_sf[_g4_s36];
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 8u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 12u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 16u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 20u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 24u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 28u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 32u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 36u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 40u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 44u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 48u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 52u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 56u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 60u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 64u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 68u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 72u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 76u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 108u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 112u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 116u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 120u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 124u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 125u);
  _g4_t_v74 &v74 = *reinterpret_cast<_g4_t_v74 *>(_g4_sf + 128u);
  _g4_t_v75 &v75 = *reinterpret_cast<_g4_t_v75 *>(_g4_sf + 132u);
  _g4_t_v76 &v76 = *reinterpret_cast<_g4_t_v76 *>(_g4_sf + 136u);
  _g4_t_v77 &v77 = *reinterpret_cast<_g4_t_v77 *>(_g4_sf + 140u);
  _g4_t_v78 &v78 = *reinterpret_cast<_g4_t_v78 *>(_g4_sf + 144u);
  _g4_t_v79 &v79 = *reinterpret_cast<_g4_t_v79 *>(_g4_sf + 148u);
  _g4_t_v80 &v80 = *reinterpret_cast<_g4_t_v80 *>(_g4_sf + 152u);
  _g4_t_v81 &v81 = *reinterpret_cast<_g4_t_v81 *>(_g4_sf + 156u);
  _g4_t_v82 &v82 = *reinterpret_cast<_g4_t_v82 *>(_g4_sf + 160u);
  _g4_t_v83 &v83 = *reinterpret_cast<_g4_t_v83 *>(_g4_sf + 164u);
  _g4_t_v84 &v84 = *reinterpret_cast<_g4_t_v84 *>(_g4_sf + 168u);
  _g4_t_v85 &v85 = *reinterpret_cast<_g4_t_v85 *>(_g4_sf + 172u);

  v3 = a1[1];
  if ( v3 != a1[2] )
  {
    v4 = 0;
    if ( v3 != 0 )
    {
      g4_std::string::construct_copy(a1[1], v3 - 68);
      g4_std::string::construct_copy(v3 + 4, v3 - 64);
      g4_std::string::construct_copy(v3 + 8, v3 - 60);
      *(uint32_t *)(v3 + 12) = *(uint32_t *)(v3 - 56);
      *(uint8_t *)(v3 + 16) = *(uint8_t *)(v3 - 52);
      *(uint8_t *)(v3 + 17) = *(uint8_t *)(v3 - 51);
      g4_std::string::construct_copy(v3 + 20, v3 - 48);
      g4_std::string::construct_copy(v3 + 24, v3 - 44);
      g4_std::string::construct_copy(v3 + 28, v3 - 40);
      g4_std::string::construct_copy(v3 + 32, v3 - 36);
      g4_std::string::construct_copy(v3 + 36, v3 - 32);
      g4_std::string::construct_copy(v3 + 40, v3 - 28);
      g4_std::string::construct_copy(v3 + 44, v3 - 24);
      g4_std::string::construct_copy(v3 + 48, v3 - 20);
      g4_std::string::construct_copy(v3 + 52, v3 - 16);
      g4_std::string::construct_copy(v3 + 56, v3 - 12);
      *(uint32_t *)(v3 + 60) = *(uint32_t *)(v3 - 8);
      *(uint32_t *)(v3 + 64) = *(uint32_t *)(v3 - 4);
      v4 = a1[1];
    }
    a1[1] = v4 + 68;
    g4_std::string::construct_copy(&v68, a3);
    g4_std::string::construct_copy(&v69, a3 + 4);
    g4_std::string::construct_copy(&v70, a3 + 8);
    v71 = *(uint32_t *)(a3 + 12);
    v72 = *(uint8_t *)(a3 + 16);
    v73 = *(uint8_t *)(a3 + 17);
    g4_std::string::construct_copy(&v74, a3 + 20);
    g4_std::string::construct_copy(&v75, a3 + 24);
    g4_std::string::construct_copy(&v76, a3 + 28);
    g4_std::string::construct_copy(&v77, a3 + 32);
    g4_std::string::construct_copy(&v78, a3 + 36);
    g4_std::string::construct_copy(&v79, a3 + 40);
    g4_std::string::construct_copy(&v80, a3 + 44);
    g4_std::string::construct_copy(&v81, a3 + 48);
    g4_std::string::construct_copy(&v82, a3 + 52);
    g4_std::string::construct_copy(&v83, a3 + 56);
    v84 = *(uint32_t *)(a3 + 60);
    v85 = *(uint32_t *)(a3 + 64);
    v5 = a1[1];
    v50 = -252645135 * ((v5 - 136 - a2) >> 2);
    if ( v50 > 0 )
    {
      v6 = v5 - 68;
      v7 = v5 - 188;
      v8 = v5 - 120;
      while ( 1 )
      {
        g4_std::string::assign_str(v6 - 68, v6 - 136);
        g4_std::string::assign_str(v6 - 64, v6 - 132);
        g4_std::string::assign_str(v6 - 60, v6 - 128);
        *(uint32_t *)(v8 - 4) = *(uint32_t *)(v7 - 4);
        *(uint8_t *)v8 = *(uint8_t *)v7;
        *(uint8_t *)(v8 + 1) = *(uint8_t *)(v7 + 1);
        g4_std::string::assign_str(v6 - 48, v6 - 116);
        g4_std::string::assign_str(v6 - 44, v6 - 112);
        g4_std::string::assign_str(v6 - 40, v6 - 108);
        g4_std::string::assign_str(v6 - 36, v6 - 104);
        g4_std::string::assign_str(v6 - 32, v6 - 100);
        g4_std::string::assign_str(v6 - 28, v6 - 96);
        g4_std::string::assign_str(v6 - 24, v6 - 92);
        g4_std::string::assign_str(v6 - 20, v6 - 88);
        g4_std::string::assign_str(v6 - 16, v6 - 84);
        g4_std::string::assign_str(v6 - 12, v6 - 80);
        *(uint32_t *)(v8 + 44) = *(uint32_t *)(v7 + 44);
        *(uint32_t *)(v8 + 48) = *(uint32_t *)(v7 + 48);
        v7 -= 68;
        v8 -= 68;
        if ( --v50 == 0 )
          break;
        v6 -= 68;
      }
    }
    g4_std::string::assign_str(a2, &v68);
    g4_std::string::assign_str(a2 + 4, &v69);
    g4_std::string::assign_str(a2 + 8, &v70);
    *(uint32_t *)(a2 + 12) = v71;
    *(uint8_t *)(a2 + 16) = v72;
    *(uint8_t *)(a2 + 17) = v73;
    g4_std::string::assign_str(a2 + 20, &v74);
    g4_std::string::assign_str(a2 + 24, &v75);
    g4_std::string::assign_str(a2 + 28, &v76);
    g4_std::string::assign_str(a2 + 32, &v77);
    g4_std::string::assign_str(a2 + 36, &v78);
    g4_std::string::assign_str(a2 + 40, &v79);
    g4_std::string::assign_str(a2 + 44, &v80);
    g4_std::string::assign_str(a2 + 48, &v81);
    g4_std::string::assign_str(a2 + 52, &v82);
    g4_std::string::assign_str(a2 + 56, &v83);
    *(uint32_t *)(a2 + 60) = v84;
    *(uint32_t *)(a2 + 64) = v85;
    v9 = (void *)(v83 - 12);
    if ( (uint32_t *)(v83 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v83 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v9);
    }
    v10 = (void *)(v82 - 12);
    if ( (uint32_t *)(v82 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v82 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v10);
    }
    v11 = (void *)(v81 - 12);
    if ( (uint32_t *)(v81 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v81 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v11);
    }
    v12 = (void *)(v80 - 12);
    if ( (uint32_t *)(v80 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v80 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v12);
    }
    v13 = (void *)(v79 - 12);
    if ( (uint32_t *)(v79 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v79 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v13);
    }
    v14 = (void *)(v78 - 12);
    if ( (uint32_t *)(v78 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v78 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v14);
    }
    v15 = (void *)(v77 - 12);
    if ( (uint32_t *)(v77 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v77 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v15);
    }
    v16 = (void *)(v76 - 12);
    if ( (uint32_t *)(v76 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v76 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v16);
    }
    v17 = (void *)(v75 - 12);
    if ( (uint32_t *)(v75 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v75 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v17);
    }
    v18 = (void *)(v74 - 12);
    if ( (uint32_t *)(v74 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v74 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v18);
    }
    v19 = (void *)(v70 - 12);
    if ( (uint32_t *)(v70 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v70 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v19);
    }
    v20 = (void *)(v69 - 12);
    if ( (uint32_t *)(v69 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v69 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v20);
    }
    result = v68;
    v22 = (void *)(v68 - 12);
    if ( (uint32_t *)(v68 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v68 - 4), 0xFFFFFFFF) <= 0 )
    {
      return ((g4_std::string::Rep::M_destroy(v22)), (int)0);
    }
    return result;
  }
  v23 = (char *)*a1;
  v24 = -252645135 * ((v3 - *a1) >> 2);
  if ( v24 != 0 )
  {
    v25 = 2 * v24;
    if ( v24 > 2 * v24 || v25 > 0x3C3C3C3 )
    {
      v66 = -52;
      v26 = -252645135 * ((a2 - (int)(uintptr_t)(v23)) >> 2);
    }
    else
    {
      v66 = 136 * v24;
      v26 = -252645135 * ((a2 - (int)(uintptr_t)(v23)) >> 2);
      if ( v25 == 0 )
      {
        v28 = 68;
        v65 = 0;
        goto LABEL_27;
      }
    }
    v27 = opNew(v66);
  }
  else
  {
    v66 = 68;
    v26 = -252645135 * ((a2 - (int)(uintptr_t)(v23)) >> 2);
    v27 = opNew(0x44u);
  }
  v65 = v27;
  v28 = v27 + 68;
LABEL_27:
  v29 = v65 + 68 * v26;
  if ( v29 != 0 )
  {
    g4_std::string::construct_copy(v29, a3);
    g4_std::string::construct_copy(v29 + 4, a3 + 4);
    g4_std::string::construct_copy(v29 + 8, a3 + 8);
    *(uint32_t *)(v29 + 12) = *(uint32_t *)(a3 + 12);
    *(uint8_t *)(v29 + 16) = *(uint8_t *)(a3 + 16);
    *(uint8_t *)(v29 + 17) = *(uint8_t *)(a3 + 17);
    g4_std::string::construct_copy(v29 + 20, a3 + 20);
    g4_std::string::construct_copy(v29 + 24, a3 + 24);
    g4_std::string::construct_copy(v29 + 28, a3 + 28);
    g4_std::string::construct_copy(v29 + 32, a3 + 32);
    g4_std::string::construct_copy(v29 + 36, a3 + 36);
    g4_std::string::construct_copy(v29 + 40, a3 + 40);
    g4_std::string::construct_copy(v29 + 44, a3 + 44);
    g4_std::string::construct_copy(v29 + 48, a3 + 48);
    g4_std::string::construct_copy(v29 + 52, a3 + 52);
    g4_std::string::construct_copy(v29 + 56, a3 + 56);
    *(uint32_t *)(v29 + 60) = *(uint32_t *)(a3 + 60);
    *(uint32_t *)(v29 + 64) = *(uint32_t *)(a3 + 64);
  }
  v30 = (char *)*a1;
  if ( *a1 != a2 )
  {
    v31 = v65;
    do
    {
      if ( v31 != 0 )
      {
        g4_std::string::construct_copy(v31, v30);
        g4_std::string::construct_copy(v31 + 4, v30 + 4);
        g4_std::string::construct_copy(v31 + 8, v30 + 8);
        *(uint32_t *)(v31 + 12) = *((uint32_t *)v30 + 3);
        *(uint8_t *)(v31 + 16) = v30[16];
        *(uint8_t *)(v31 + 17) = v30[17];
        g4_std::string::construct_copy(v31 + 20, v30 + 20);
        g4_std::string::construct_copy(v31 + 24, v30 + 24);
        g4_std::string::construct_copy(v31 + 28, v30 + 28);
        g4_std::string::construct_copy(v31 + 32, v30 + 32);
        g4_std::string::construct_copy(v31 + 36, v30 + 36);
        g4_std::string::construct_copy(v31 + 40, v30 + 40);
        g4_std::string::construct_copy(v31 + 44, v30 + 44);
        g4_std::string::construct_copy(v31 + 48, v30 + 48);
        g4_std::string::construct_copy(v31 + 52, v30 + 52);
        g4_std::string::construct_copy(v31 + 56, v30 + 56);
        *(uint32_t *)(v31 + 60) = *((uint32_t *)v30 + 15);
        *(uint32_t *)(v31 + 64) = *((uint32_t *)v30 + 16);
      }
      v30 += 68;
      v31 += 68;
    }
    while ( v30 != (char *)a2 );
    v28 = v31 + 68;
  }
  v52 = (char *)a1[1];
  if ( v52 != (char *)a2 )
  {
    v32 = a2;
    v33 = a1[1];
    do
    {
      if ( v28 != 0 )
      {
        g4_std::string::construct_copy(v28, v32);
        g4_std::string::construct_copy(v28 + 4, v32 + 4);
        g4_std::string::construct_copy(v28 + 8, v32 + 8);
        *(uint32_t *)(v28 + 12) = *(uint32_t *)(v32 + 12);
        *(uint8_t *)(v28 + 16) = *(uint8_t *)(v32 + 16);
        *(uint8_t *)(v28 + 17) = *(uint8_t *)(v32 + 17);
        g4_std::string::construct_copy(v28 + 20, v32 + 20);
        g4_std::string::construct_copy(v28 + 24, v32 + 24);
        g4_std::string::construct_copy(v28 + 28, v32 + 28);
        g4_std::string::construct_copy(v28 + 32, v32 + 32);
        g4_std::string::construct_copy(v28 + 36, v32 + 36);
        g4_std::string::construct_copy(v28 + 40, v32 + 40);
        g4_std::string::construct_copy(v28 + 44, v32 + 44);
        g4_std::string::construct_copy(v28 + 48, v32 + 48);
        g4_std::string::construct_copy(v28 + 52, v32 + 52);
        g4_std::string::construct_copy(v28 + 56, v32 + 56);
        *(uint32_t *)(v28 + 60) = *(uint32_t *)(v32 + 60);
        *(uint32_t *)(v28 + 64) = *(uint32_t *)(v32 + 64);
      }
      v32 += 68;
      v28 += 68;
    }
    while ( v33 != v32 );
    v52 = (char *)a1[1];
  }
  v34 = (char *)*a1;
  v51 = (char *)*a1;
  if ( (char *)*a1 != v52 )
  {
    v64 = v34 + 56;
    v63 = v34 + 52;
    v62 = v34 + 48;
    v61 = v34 + 44;
    v60 = v34 + 40;
    v59 = v34 + 36;
    v58 = v34 + 32;
    v57 = v34 + 28;
    v56 = v34 + 24;
    v55 = v34 + 20;
    v54 = v34 + 8;
    v53 = v34 + 4;
    v67 = v28;
    v35 = (char *)*a1;
    do
    {
      v36 = v35 - v51;
      v37 = *(uint32_t *)&v64[v35 - v51];
      if ( (uint32_t *)(v37 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v37 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy((void *)(v37 - 12));
      }
      v38 = *(uint32_t *)&v63[v36];
      if ( (uint32_t *)(v38 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v38 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy((void *)(v38 - 12));
      }
      v39 = *(uint32_t *)&v62[v36];
      if ( (uint32_t *)(v39 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v39 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy((void *)(v39 - 12));
      }
      v40 = *(uint32_t *)&v61[v36];
      if ( (uint32_t *)(v40 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v40 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy((void *)(v40 - 12));
      }
      v41 = *(uint32_t *)&v60[v36];
      if ( (uint32_t *)(v41 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v41 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy((void *)(v41 - 12));
      }
      v42 = *(uint32_t *)&v59[v36];
      if ( (uint32_t *)(v42 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v42 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy((void *)(v42 - 12));
      }
      v43 = *(uint32_t *)&v58[v36];
      if ( (uint32_t *)(v43 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v43 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy((void *)(v43 - 12));
      }
      v44 = *(uint32_t *)&v57[v36];
      if ( (uint32_t *)(v44 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v44 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy((void *)(v44 - 12));
      }
      v45 = *(uint32_t *)&v56[v36];
      if ( (uint32_t *)(v45 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v45 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy((void *)(v45 - 12));
      }
      v46 = *(uint32_t *)&v55[v36];
      if ( (uint32_t *)(v46 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v46 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy((void *)(v46 - 12));
      }
      v47 = *(uint32_t *)&v54[v36];
      if ( (uint32_t *)(v47 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v47 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy((void *)(v47 - 12));
      }
      v48 = *(uint32_t *)&v53[v36];
      if ( (uint32_t *)(v48 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v48 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy((void *)(v48 - 12));
      }
      v49 = (uint32_t *)(*(uint32_t *)v35 - 12);
      if ( v49 != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)v35 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v49);
      }
      v35 += 68;
    }
    while ( v35 != v52 );
    v28 = v67;
    v51 = (char *)*a1;
  }
  if ( v51 != nullptr )
    opDelete(v51);
  *a1 = v65;
  a1[1] = v28;
  a1[2] = v66 + v65;
  return v66 + v65;
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_sociallib_SNSLikeData_4d2cfa::M_insert_aux  (binary VA: 0x143a4d0)
// Original: std::vector<sociallib::SNSLikeData>::_M_insert_aux
// ----------------------------------------------------------------------------
int g4_std::vector_sociallib_SNSLikeData_4d2cfa::M_insert_aux(int *a1, int a2, int a3)
{
  int v3;
  int v4;
  int v5;
  int v6;
  uint32_t *v7;
  int v8;
  uint32_t *v9;
  void *v10;
  void *v11;
  void *v12;
  void *v13;
  void *v14;
  void *v15;
  void *v16;
  void *v17;
  int result;
  void *v19;
  char *v20;
  unsigned int v21;
  unsigned int v22;
  int v23;
  int v24;
  int v25;
  int v26;
  char *v27;
  int v28;
  int v29;
  int v30;
  char *v31;
  char *v32;
  int v33;
  int v34;
  int v35;
  int v36;
  int v37;
  int v38;
  int v39;
  int v40;
  int v41;
  uint32_t *v42;
  typedef int _g4_t_v43;
  typedef char *_g4_t_v44;
  typedef char *_g4_t_v45;
  typedef char *_g4_t_v46;
  typedef char *_g4_t_v47;
  typedef char *_g4_t_v48;
  typedef char *_g4_t_v49;
  typedef char *_g4_t_v50;
  typedef char *_g4_t_v51;
  typedef char *_g4_t_v52;
  typedef char *_g4_t_v53;
  typedef int _g4_t_v54;
  typedef int _g4_t_v55;
  typedef int _g4_t_v56;
  typedef int _g4_t_v57;
  typedef int _g4_t_v58;
  typedef int _g4_t_v59;
  typedef int _g4_t_v60;
  typedef int _g4_t_v61;
  typedef char _g4_t_v62;
  typedef int _g4_t_v63;
  typedef int _g4_t_v64;
  typedef int _g4_t_v65;
  typedef int _g4_t_v66;
  typedef int _g4_t_v67;
  typedef int _g4_t_v68;
  typedef int _g4_t_v69;
  enum : size_t {
    _g4_s0 = 240u,
    _g4_s1 = (8u + sizeof(_g4_t_v43)) > _g4_s0 ? (8u + sizeof(_g4_t_v43)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v44)) > _g4_s1 ? (12u + sizeof(_g4_t_v44)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v45)) > _g4_s2 ? (16u + sizeof(_g4_t_v45)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v46)) > _g4_s3 ? (20u + sizeof(_g4_t_v46)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v47)) > _g4_s4 ? (24u + sizeof(_g4_t_v47)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v48)) > _g4_s5 ? (28u + sizeof(_g4_t_v48)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v49)) > _g4_s6 ? (32u + sizeof(_g4_t_v49)) : _g4_s6,
    _g4_s8 = (36u + sizeof(_g4_t_v50)) > _g4_s7 ? (36u + sizeof(_g4_t_v50)) : _g4_s7,
    _g4_s9 = (40u + sizeof(_g4_t_v51)) > _g4_s8 ? (40u + sizeof(_g4_t_v51)) : _g4_s8,
    _g4_s10 = (44u + sizeof(_g4_t_v52)) > _g4_s9 ? (44u + sizeof(_g4_t_v52)) : _g4_s9,
    _g4_s11 = (48u + sizeof(_g4_t_v53)) > _g4_s10 ? (48u + sizeof(_g4_t_v53)) : _g4_s10,
    _g4_s12 = (52u + sizeof(_g4_t_v54)) > _g4_s11 ? (52u + sizeof(_g4_t_v54)) : _g4_s11,
    _g4_s13 = (56u + sizeof(_g4_t_v55)) > _g4_s12 ? (56u + sizeof(_g4_t_v55)) : _g4_s12,
    _g4_s14 = (60u + sizeof(_g4_t_v56)) > _g4_s13 ? (60u + sizeof(_g4_t_v56)) : _g4_s13,
    _g4_s15 = (92u + sizeof(_g4_t_v57)) > _g4_s14 ? (92u + sizeof(_g4_t_v57)) : _g4_s14,
    _g4_s16 = (96u + sizeof(_g4_t_v58)) > _g4_s15 ? (96u + sizeof(_g4_t_v58)) : _g4_s15,
    _g4_s17 = (100u + sizeof(_g4_t_v59)) > _g4_s16 ? (100u + sizeof(_g4_t_v59)) : _g4_s16,
    _g4_s18 = (104u + sizeof(_g4_t_v60)) > _g4_s17 ? (104u + sizeof(_g4_t_v60)) : _g4_s17,
    _g4_s19 = (108u + sizeof(_g4_t_v61)) > _g4_s18 ? (108u + sizeof(_g4_t_v61)) : _g4_s18,
    _g4_s20 = (112u + sizeof(_g4_t_v62)) > _g4_s19 ? (112u + sizeof(_g4_t_v62)) : _g4_s19,
    _g4_s21 = (116u + sizeof(_g4_t_v63)) > _g4_s20 ? (116u + sizeof(_g4_t_v63)) : _g4_s20,
    _g4_s22 = (120u + sizeof(_g4_t_v64)) > _g4_s21 ? (120u + sizeof(_g4_t_v64)) : _g4_s21,
    _g4_s23 = (124u + sizeof(_g4_t_v65)) > _g4_s22 ? (124u + sizeof(_g4_t_v65)) : _g4_s22,
    _g4_s24 = (128u + sizeof(_g4_t_v66)) > _g4_s23 ? (128u + sizeof(_g4_t_v66)) : _g4_s23,
    _g4_s25 = (132u + sizeof(_g4_t_v67)) > _g4_s24 ? (132u + sizeof(_g4_t_v67)) : _g4_s24,
    _g4_s26 = (136u + sizeof(_g4_t_v68)) > _g4_s25 ? (136u + sizeof(_g4_t_v68)) : _g4_s25,
    _g4_s27 = (140u + sizeof(_g4_t_v69)) > _g4_s26 ? (140u + sizeof(_g4_t_v69)) : _g4_s26
  };
  alignas(16) uint8_t _g4_sf[_g4_s27];
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 8u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 12u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 16u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 20u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 24u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 28u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 32u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 36u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 40u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 44u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 48u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 52u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 56u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 60u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 92u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 96u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 100u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 104u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 108u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 112u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 116u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 120u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 124u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 128u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 132u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 136u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 140u);

  v3 = a1[1];
  if ( v3 != a1[2] )
  {
    v4 = 0;
    if ( v3 != 0 )
    {
      g4_std::string::construct_copy(a1[1], v3 - 52);
      g4_std::string::construct_copy(v3 + 4, v3 - 48);
      g4_std::string::construct_copy(v3 + 8, v3 - 44);
      g4_std::string::construct_copy(v3 + 12, v3 - 40);
      g4_std::string::construct_copy(v3 + 16, v3 - 36);
      *(uint8_t *)(v3 + 20) = *(uint8_t *)(v3 - 32);
      g4_std::string::construct_copy(v3 + 24, v3 - 28);
      g4_std::string::construct_copy(v3 + 28, v3 - 24);
      g4_std::string::construct_copy(v3 + 32, v3 - 20);
      g4_std::string::construct_copy(v3 + 36, v3 - 16);
      *(uint32_t *)(v3 + 40) = *(uint32_t *)(v3 - 12);
      *(uint32_t *)(v3 + 44) = *(uint32_t *)(v3 - 8);
      *(uint32_t *)(v3 + 48) = *(uint32_t *)(v3 - 4);
      v4 = a1[1];
    }
    a1[1] = v4 + 52;
    g4_std::string::construct_copy(&v57, a3);
    g4_std::string::construct_copy(&v58, a3 + 4);
    g4_std::string::construct_copy(&v59, a3 + 8);
    g4_std::string::construct_copy(&v60, a3 + 12);
    g4_std::string::construct_copy(&v61, a3 + 16);
    v62 = *(uint8_t *)(a3 + 20);
    g4_std::string::construct_copy(&v63, a3 + 24);
    g4_std::string::construct_copy(&v64, a3 + 28);
    g4_std::string::construct_copy(&v65, a3 + 32);
    g4_std::string::construct_copy(&v66, a3 + 36);
    v67 = *(uint32_t *)(a3 + 40);
    v68 = *(uint32_t *)(a3 + 44);
    v69 = *(uint32_t *)(a3 + 48);
    v5 = a1[1];
    v6 = v5 - 104;
    v7 = (uint32_t *)(v5 - 116);
    v8 = (v5 - 104 - a2) >> 2;
    v9 = (uint32_t *)(v5 - 64);
    v43 = -991146299 * v8;
    if ( -991146299 * v8 > 0 )
    {
      while ( 1 )
      {
        g4_std::string::assign_str(v6, v6 - 52);
        g4_std::string::assign_str(v6 + 4, v6 - 48);
        g4_std::string::assign_str(v6 + 8, v6 - 44);
        g4_std::string::assign_str(v6 + 12, v6 - 40);
        g4_std::string::assign_str(v6 + 16, v6 - 36);
        *((uint8_t *)v9 - 20) = *((uint8_t *)v7 - 20);
        g4_std::string::assign_str(v6 + 24, v6 - 28);
        g4_std::string::assign_str(v6 + 28, v6 - 24);
        g4_std::string::assign_str(v6 + 32, v6 - 20);
        g4_std::string::assign_str(v6 + 36, v6 - 16);
        *v9 = *v7;
        v9[1] = v7[1];
        v9[2] = v7[2];
        v7 -= 13;
        v9 -= 13;
        if ( --v43 == 0 )
          break;
        v6 -= 52;
      }
    }
    g4_std::string::assign_str(a2, &v57);
    g4_std::string::assign_str(a2 + 4, &v58);
    g4_std::string::assign_str(a2 + 8, &v59);
    g4_std::string::assign_str(a2 + 12, &v60);
    g4_std::string::assign_str(a2 + 16, &v61);
    *(uint8_t *)(a2 + 20) = v62;
    g4_std::string::assign_str(a2 + 24, &v63);
    g4_std::string::assign_str(a2 + 28, &v64);
    g4_std::string::assign_str(a2 + 32, &v65);
    g4_std::string::assign_str(a2 + 36, &v66);
    *(uint32_t *)(a2 + 40) = v67;
    *(uint32_t *)(a2 + 44) = v68;
    *(uint32_t *)(a2 + 48) = v69;
    v10 = (void *)(v66 - 12);
    if ( (uint32_t *)(v66 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v66 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v10);
    }
    v11 = (void *)(v65 - 12);
    if ( (uint32_t *)(v65 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v65 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v11);
    }
    v12 = (void *)(v64 - 12);
    if ( (uint32_t *)(v64 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v64 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v12);
    }
    v13 = (void *)(v63 - 12);
    if ( (uint32_t *)(v63 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v63 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v13);
    }
    v14 = (void *)(v61 - 12);
    if ( (uint32_t *)(v61 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v61 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v14);
    }
    v15 = (void *)(v60 - 12);
    if ( (uint32_t *)(v60 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v60 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v15);
    }
    v16 = (void *)(v59 - 12);
    if ( (uint32_t *)(v59 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v59 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v16);
    }
    v17 = (void *)(v58 - 12);
    if ( (uint32_t *)(v58 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v58 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v17);
    }
    result = v57;
    v19 = (void *)(v57 - 12);
    if ( (uint32_t *)(v57 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v57 - 4), 0xFFFFFFFF) <= 0 )
    {
      return ((g4_std::string::Rep::M_destroy(v19)), (int)0);
    }
    return result;
  }
  v20 = (char *)*a1;
  v21 = -991146299 * ((v3 - *a1) >> 2);
  if ( v21 != 0 )
  {
    v22 = 2 * v21;
    if ( v21 > 2 * v21 || v22 > 0x4EC4EC4 )
    {
      v55 = -48;
      v23 = -991146299 * ((a2 - (int)(uintptr_t)(v20)) >> 2);
    }
    else
    {
      v55 = 104 * v21;
      v23 = -991146299 * ((a2 - (int)(uintptr_t)(v20)) >> 2);
      if ( v22 == 0 )
      {
        v25 = 52;
        v54 = 0;
        goto LABEL_23;
      }
    }
    v24 = opNew(v55);
  }
  else
  {
    v55 = 52;
    v23 = -991146299 * ((a2 - (int)(uintptr_t)(v20)) >> 2);
    v24 = opNew(0x34u);
  }
  v54 = v24;
  v25 = v24 + 52;
LABEL_23:
  v26 = v54 + 52 * v23;
  if ( v26 != 0 )
  {
    g4_std::string::construct_copy(v26, a3);
    g4_std::string::construct_copy(v26 + 4, a3 + 4);
    g4_std::string::construct_copy(v26 + 8, a3 + 8);
    g4_std::string::construct_copy(v26 + 12, a3 + 12);
    g4_std::string::construct_copy(v26 + 16, a3 + 16);
    *(uint8_t *)(v26 + 20) = *(uint8_t *)(a3 + 20);
    g4_std::string::construct_copy(v26 + 24, a3 + 24);
    g4_std::string::construct_copy(v26 + 28, a3 + 28);
    g4_std::string::construct_copy(v26 + 32, a3 + 32);
    g4_std::string::construct_copy(v26 + 36, a3 + 36);
    *(uint32_t *)(v26 + 40) = *(uint32_t *)(a3 + 40);
    *(uint32_t *)(v26 + 44) = *(uint32_t *)(a3 + 44);
    *(uint32_t *)(v26 + 48) = *(uint32_t *)(a3 + 48);
  }
  v27 = (char *)*a1;
  if ( *a1 != a2 )
  {
    v28 = v54;
    do
    {
      if ( v28 != 0 )
      {
        g4_std::string::construct_copy(v28, v27);
        g4_std::string::construct_copy(v28 + 4, v27 + 4);
        g4_std::string::construct_copy(v28 + 8, v27 + 8);
        g4_std::string::construct_copy(v28 + 12, v27 + 12);
        g4_std::string::construct_copy(v28 + 16, v27 + 16);
        *(uint8_t *)(v28 + 20) = v27[20];
        g4_std::string::construct_copy(v28 + 24, v27 + 24);
        g4_std::string::construct_copy(v28 + 28, v27 + 28);
        g4_std::string::construct_copy(v28 + 32, v27 + 32);
        g4_std::string::construct_copy(v28 + 36, v27 + 36);
        *(uint32_t *)(v28 + 40) = *((uint32_t *)v27 + 10);
        *(uint32_t *)(v28 + 44) = *((uint32_t *)v27 + 11);
        *(uint32_t *)(v28 + 48) = *((uint32_t *)v27 + 12);
      }
      v27 += 52;
      v28 += 52;
    }
    while ( v27 != (char *)a2 );
    v25 = v28 + 52;
  }
  v45 = (char *)a1[1];
  if ( v45 != (char *)a2 )
  {
    v29 = a2;
    v30 = a1[1];
    do
    {
      if ( v25 != 0 )
      {
        g4_std::string::construct_copy(v25, v29);
        g4_std::string::construct_copy(v25 + 4, v29 + 4);
        g4_std::string::construct_copy(v25 + 8, v29 + 8);
        g4_std::string::construct_copy(v25 + 12, v29 + 12);
        g4_std::string::construct_copy(v25 + 16, v29 + 16);
        *(uint8_t *)(v25 + 20) = *(uint8_t *)(v29 + 20);
        g4_std::string::construct_copy(v25 + 24, v29 + 24);
        g4_std::string::construct_copy(v25 + 28, v29 + 28);
        g4_std::string::construct_copy(v25 + 32, v29 + 32);
        g4_std::string::construct_copy(v25 + 36, v29 + 36);
        *(uint32_t *)(v25 + 40) = *(uint32_t *)(v29 + 40);
        *(uint32_t *)(v25 + 44) = *(uint32_t *)(v29 + 44);
        *(uint32_t *)(v25 + 48) = *(uint32_t *)(v29 + 48);
      }
      v29 += 52;
      v25 += 52;
    }
    while ( v30 != v29 );
    v45 = (char *)a1[1];
  }
  v31 = (char *)*a1;
  v44 = (char *)*a1;
  if ( (char *)*a1 != v45 )
  {
    v53 = v31 + 36;
    v52 = v31 + 32;
    v51 = v31 + 28;
    v50 = v31 + 24;
    v49 = v31 + 16;
    v48 = v31 + 12;
    v47 = v31 + 8;
    v46 = v31 + 4;
    v56 = v25;
    v32 = (char *)*a1;
    do
    {
      v33 = v32 - v44;
      v34 = *(uint32_t *)&v53[v32 - v44];
      if ( (uint32_t *)(v34 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v34 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy((void *)(v34 - 12));
      }
      v35 = *(uint32_t *)&v52[v33];
      if ( (uint32_t *)(v35 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v35 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy((void *)(v35 - 12));
      }
      v36 = *(uint32_t *)&v51[v33];
      if ( (uint32_t *)(v36 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v36 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy((void *)(v36 - 12));
      }
      v37 = *(uint32_t *)&v50[v33];
      if ( (uint32_t *)(v37 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v37 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy((void *)(v37 - 12));
      }
      v38 = *(uint32_t *)&v49[v33];
      if ( (uint32_t *)(v38 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v38 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy((void *)(v38 - 12));
      }
      v39 = *(uint32_t *)&v48[v33];
      if ( (uint32_t *)(v39 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v39 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy((void *)(v39 - 12));
      }
      v40 = *(uint32_t *)&v47[v33];
      if ( (uint32_t *)(v40 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v40 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy((void *)(v40 - 12));
      }
      v41 = *(uint32_t *)&v46[v33];
      if ( (uint32_t *)(v41 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v41 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy((void *)(v41 - 12));
      }
      v42 = (uint32_t *)(*(uint32_t *)v32 - 12);
      if ( v42 != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)v32 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v42);
      }
      v32 += 52;
    }
    while ( v32 != v45 );
    v25 = v56;
    v44 = (char *)*a1;
  }
  if ( v44 != nullptr )
    opDelete(v44);
  *a1 = v54;
  a1[1] = v25;
  a1[2] = v55 + v54;
  return v55 + v54;
}



// ============================================================================
// Address:   0x143b1a0 (size: 171 bytes)
// Symbol:    _ZNSt4pairIKSsN9sociallib11SNSUserDataEEC2ISsS2_EERKS_IT_T0_E
// Demangled: std::pair<std::string const,sociallib::SNSUserData>::pair<std::string,sociallib::SNSUserData>(std::pair<std::string,sociallib::SNSUserData> const&)
// ============================================================================
// Alternative name is '_ZNSt4pairIKSsN9sociallib11SNSUserDataEEC1ISsS2_EERKS_IT_T0_E'
void (**g4_pair_SNSUserData_ctor(
        std::pair<std::string const, sociallib::SNSUserData::Self> *self,
        const std::pair<std::string, sociallib::SNSUserData::Self> *a2))(sociallib::CDynamicMemoryStream::Self * self)
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *i;

  g4_std::string::construct_copy(self, a2);
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 6) = 0;
  *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)((char *)self + 8);
  *((uint32_t *)self + 5) = (uint32_t)(uintptr_t)((char *)self + 8);
  v2 = *((uint32_t **)a2 + 3);
  if ( v2 != nullptr )
  {
    v3 = g4_std::Rb_tree_string_pair_string_const_cfd4c6::M_copy(
           (int)(uintptr_t)(self) + 4,
           v2,
           (int)(uintptr_t)(self) + 8);
    *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(v3);
    for ( i = v3; i[2] != 0; i = (uint32_t *)i[2] )
      ;
    *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)(i);
    while ( v3[3] != 0 )
      v3 = (uint32_t *)v3[3];
    *((uint32_t *)self + 5) = (uint32_t)(uintptr_t)(v3);
    *((uint32_t *)self + 6) = *((uint32_t *)a2 + 6);
  }
  *((uint8_t *)self + 28) = *((uint8_t *)a2 + 28);
  return (void (**)(sociallib::CDynamicMemoryStream::Self *))(uintptr_t)(sociallib::CDynamicMemoryStream::CDynamicMemoryStream(
           (std::pair<std::string const, sociallib::SNSUserData::Self> *)((char *)self + 32),
           (const std::pair<std::string, sociallib::SNSUserData::Self> *)((char *)a2 + 32)));
}
// ----------------------------------------------------------------------------
// Function: g4_std::map_string_sociallib_SNSUser_c2a660::insert  (binary VA: 0x143b250)
// Original: std::map<std::string,sociallib::SNSUserData>::insert
// ----------------------------------------------------------------------------
std::map<std::string,sociallib::SNSUserData::Self> * g4_std::map_string_sociallib_SNSUser_c2a660::insert(std::map<std::string,sociallib::SNSUserData::Self> *self, const std::pair<std::string const, sociallib::SNSUserData::Self> *a2, void **a3)
{
  char *v3;
  size_t v4;
  char *v5;
  uint32_t *v6;
  size_t v7;
  size_t n;
  int v9;
  uint32_t *v10;
  char *v11;
  size_t v12;
  uint32_t *v13;
  int v14;
  int v15;
  char *v17;
  typedef char *_g4_t_v18;
  typedef char _g4_t_v19;
  typedef void *_g4_t_s1;
  typedef size_t _g4_t_v21;
  typedef size_t _g4_t_v22;
  typedef int _g4_t_v23[8];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v18)) > _g4_s0 ? (12u + sizeof(_g4_t_v18)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v19)) > _g4_s1 ? (16u + sizeof(_g4_t_v19)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_s1)) > _g4_s2 ? (20u + sizeof(_g4_t_s1)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v21)) > _g4_s3 ? (24u + sizeof(_g4_t_v21)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v22)) > _g4_s4 ? (24u + sizeof(_g4_t_v22)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v23)) > _g4_s5 ? (28u + sizeof(_g4_t_v23)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 12u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 16u);
  _g4_t_s1 &s1 = *reinterpret_cast<_g4_t_s1 *>(_g4_sf + 20u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 24u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 24u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 28u);

  if ( *((uint32_t *)a2 + 2) == 0 )
  {
    v11 = (char *)a2 + 4;
    goto LABEL_18;
  }
  v3 = *((char **)a2 + 2);
  s1 = *a3;
  v4 = *((uint32_t *)*a3 - 3);
  while ( 1 )
  {
    v6 = *((uint32_t **)v3 + 4);
    v7 = *(v6 - 3);
    n = v7;
    v18 = v3;
    if ( v4 <= v7 )
      n = v4;
    v21 = n;
    v9 = memcmp(s1, *((const void **)v3 + 4), n);
    if ( v9 == 0 )
      v9 = v4 - v7;
    if ( v9 >= 0 )
      break;
    v5 = *((char **)v18 + 2);
    v19 = 1;
    if ( v5 == nullptr )
      goto LABEL_11;
LABEL_4:
    v3 = v5;
  }
  v5 = *((char **)v18 + 3);
  v19 = 0;
  if ( v5 != nullptr )
    goto LABEL_4;
LABEL_11:
  v10 = v6;
  v11 = v18;
  v12 = v21;
  v13 = v10;
  v22 = (size_t)v18;
  if ( v19 == 0 )
    goto LABEL_12;
LABEL_18:
  if ( *((char **)a2 + 3) == v11 )
  {
    g4_std::Rb_tree_string_pair_string_const_586eb0::M_insert(
      v23,
      (int)(uintptr_t)(a2),
      0,
      (int)(uintptr_t)(v11),
      (int)(uintptr_t)(a3));
    *(uint32_t *)self = v23[0];
    *((uint8_t *)self + 4) = 1;
  }
  else
  {
    v17 = (char *)sub_19048F0(v11);
    v13 = *((uint32_t **)v17 + 4);
    v22 = (size_t)v11;
    v11 = v17;
    v7 = *(v13 - 3);
    s1 = *a3;
    v4 = *((uint32_t *)*a3 - 3);
    v12 = v7;
    if ( v4 <= v7 )
      v12 = *((uint32_t *)s1 - 3);
LABEL_12:
    v14 = memcmp(v13, s1, v12);
    v15 = v7 - v4;
    if ( v14 != 0 )
      v15 = v14;
    if ( v15 < 0 )
    {
      g4_std::Rb_tree_string_pair_string_const_586eb0::M_insert(
        v23,
        (int)(uintptr_t)(a2),
        0,
        v22,
        (int)(uintptr_t)(a3));
      *(uint32_t *)self = v23[0];
      *((uint8_t *)self + 4) = 1;
    }
    else
    {
      *(uint32_t *)self = (uint32_t)(uintptr_t)(v11);
      *((uint8_t *)self + 4) = 0;
    }
  }
  return self;
}

// ----------------------------------------------------------------------------
// Function: sub_143B3F0  (binary VA: 0x143b3f0)
// Original: sub_143B3F0
// ----------------------------------------------------------------------------
int sub_143B3F0()
{
  sub_1900D70(&unk_2119A84);
  return __cxa_atexit((void (*)(void *))sub_19014D0, &unk_2119A84, &unk_20D1280);
}

// ----------------------------------------------------------------------------
// Function: sub_143B440  (binary VA: 0x143b440)
// Original: sub_143B440
// ----------------------------------------------------------------------------
void sub_143B440()
{
  char v0; // di
  typedef int _g4_t_v1;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v1)) > _g4_s0 ? (12u + sizeof(_g4_t_v1)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v1 &v1 = *reinterpret_cast<_g4_t_v1 *>(_g4_sf + 12u);

  if ( byte_2119A90 == 0 )
  {
    v1 = 0;
    if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, &v1, 65542) == -2 )
    {
      v0 = 1;
      G4_VCALL<void>(AndroidOS_JavaVM, 16, &v1, 0);
    }
    else
    {
      v0 = 0;
    }
    if ( v1 != 0 )
    {
      dword_2119A8C = G4_VCALL<int>(v1, 452, dword_2119A88, "GetDataFromURL", "(Ljava/lang/String;)[B");
      byte_2119A90 = 1;
    }
    if ( v0 != 0 )
      G4_VCALL<void>(AndroidOS_JavaVM, 20);
  }
}

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// ----------------------------------------------------------------------------
// Function: sub_143BBA0  (binary VA: 0x143bba0)
// Original: sub_143BBA0
// ----------------------------------------------------------------------------
int sub_143BBA0()
{
  sub_1900D70(&unk_2119A91);
  return __cxa_atexit((void (*)(void *))sub_19014D0, &unk_2119A91, &unk_20D1280);
}

// ----------------------------------------------------------------------------
// Function: sub_143BBF0  (binary VA: 0x143bbf0)
// Original: sub_143BBF0
// ----------------------------------------------------------------------------
void sub_143BBF0()
{
  typedef char _g4_t_v0;
  typedef uint32_t _g4_t_v1[8];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (15u + sizeof(_g4_t_v0)) > _g4_s0 ? (15u + sizeof(_g4_t_v0)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v1)) > _g4_s1 ? (28u + sizeof(_g4_t_v1)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v0 &v0 = *reinterpret_cast<_g4_t_v0 *>(_g4_sf + 15u);
  _g4_t_v1 &v1 = *reinterpret_cast<_g4_t_v1 *>(_g4_sf + 28u);

  if ( byte_2119A98 == 0 )
  {
    v1[0] = 0;
    if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, v1, 65542) == -2 )
    {
      G4_VCALL<void>(AndroidOS_JavaVM, 16, v1, 0);
      v0 = 1;
    }
    else
    {
      v0 = 0;
    }
    if ( v1[0] != 0 )
    {
      dword_2119A9C = G4_VCALL<int>(v1[0], 452, dword_2119A94, "InitGameAPI", "(ZZZ)V");
      dword_2119AA0 = G4_VCALL<int>(v1[0], 452, dword_2119A94, "ConnectToService", "()V");
      dword_2119AA4 = G4_VCALL<int>(v1[0], 452, dword_2119A94, "DisconnectFromService", "()V");
      dword_2119AA8 = G4_VCALL<int>(v1[0], 452, dword_2119A94, "GetPlayerName", "()V");
      dword_2119AAC = G4_VCALL<int>(v1[0], 452, dword_2119A94, "GetPlayerID", "()V");
      dword_2119AB0 = G4_VCALL<int>(v1[0], 452, dword_2119A94, "GetAccessToken", "()Ljava/lang/String;");
      dword_2119AB4 = G4_VCALL<int>(v1[0], 452, dword_2119A94, "IsLoggedIn", "()Z");
      dword_2119AB8 = G4_VCALL<int>(v1[0], 452, dword_2119A94, "GetPlayerAvatar", "()V");
      dword_2119ABC = G4_VCALL<int>(v1[0], 452, dword_2119A94, "ShowAchievements", "()V");
      dword_2119AC0 = G4_VCALL<int>(v1[0], 452, dword_2119A94, "ShowLeadearboardWithId", "(Ljava/lang/String;)V");
      dword_2119AC4 = G4_VCALL<int>(v1[0], 452, dword_2119A94, "UnlockAchievement", "(Ljava/lang/String;)V");
      dword_2119AC8 = G4_VCALL<int>(v1[0], 452, dword_2119A94, "IncrementAchievement", "(Ljava/lang/String;I)V");
      dword_2119ACC = G4_VCALL<int>(v1[0], 452, dword_2119A94, "ResetAchievements", "()V");
      dword_2119AD0 = G4_VCALL<int>(v1[0], 452, dword_2119A94, "SubmitScore", "(Ljava/lang/String;I)V");
      dword_2119AD4 = G4_VCALL<int>(v1[0], 452, dword_2119A94, "ShowAllLeadearboards", "()V");
      dword_2119AD8 = G4_VCALL<int>(v1[0], 452, dword_2119A94, "GetFriends", "(Ljava/lang/String;)V");
      dword_2119ADC = G4_VCALL<int>(v1[0], 452, dword_2119A94, "GetUserData", "(Ljava/lang/String;)V");
      dword_2119AE0 = G4_VCALL<int>(v1[0], 452, dword_2119A94, "GetFriendsData", "(ZZII)V");
      dword_2119AE4 = G4_VCALL<int>(v1[0], 452, dword_2119A94, "PostToWall", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V");
      dword_2119AE8 = G4_VCALL<int>(v1[0], 452, dword_2119A94, "PostToFriendsWall", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V");
      dword_2119AEC = G4_VCALL<int>(v1[0], 452, dword_2119A94, "PostPhotoToWall", "(Ljava/lang/String;Ljava/lang/String;)V");
      dword_2119AF0 = G4_VCALL<int>(v1[0], 452, dword_2119A94, "sendGameRequestToFriends", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V");
      dword_2119AF4 = G4_VCALL<int>(v1[0], 452, dword_2119A94, "ShowPlusOneButton", "(Ljava/lang/String;)V");
      dword_2119AF8 = G4_VCALL<int>(v1[0], 452, dword_2119A94, "ShowPlusOneButton", "(Ljava/lang/String;IIII)V");
      dword_2119AFC = G4_VCALL<int>(v1[0], 452, dword_2119A94, "HidePlusOneButton", "()V");
      byte_2119A98 = 1;
    }
    if ( v0 != 0 )
      G4_VCALL<void>(AndroidOS_JavaVM, 20);
  }
}

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// ----------------------------------------------------------------------------
// Function: GameAPIAndroidGLSocialLib_setErrorForRequest  (binary VA: 0x143c810)
// Original: GameAPIAndroidGLSocialLib_setErrorForRequest
// ----------------------------------------------------------------------------
int GameAPIAndroidGLSocialLib_setErrorForRequest(uint32_t *a1, int a2)
{
  int result;

  if ( a1 != nullptr )
  {
    g4_std::string::clear(a1 + 15, 0, *(uint32_t *)(a1[15] - 12), 0);
    result = (int)(uintptr_t)(g4_std::string::assign_str(a1 + 15, a2));
    a1[3] = 1;
    a1[1] = 4;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: GameAPIAndroidGLSocialLib_init  (binary VA: 0x143c890)
// Original: GameAPIAndroidGLSocialLib_init
// ----------------------------------------------------------------------------
int GameAPIAndroidGLSocialLib_init()
{
  int v0;
  int result;
  typedef int _g4_t_v2;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v2)) > _g4_s0 ? (12u + sizeof(_g4_t_v2)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v2 &v2 = *reinterpret_cast<_g4_t_v2 *>(_g4_sf + 12u);

  sub_143BBF0();
  v2 = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, &v2, 65542) == -2 )
  {
    v0 = 1;
    G4_VCALL<void>(AndroidOS_JavaVM, 16, &v2, 0);
  }
  else
  {
    v0 = 0;
  }
  if ( v2 != 0 )
    sub_4BFF00(v2, dword_2119A94, dword_2119A9C, 1, 1, 1);
  result = v0;
  if ( (uint8_t)v0 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: GameAPIAndroidGLSocialLib_GetPlayerAvatar  (binary VA: 0x143c960)
// Original: GameAPIAndroidGLSocialLib_GetPlayerAvatar
// ----------------------------------------------------------------------------
int GameAPIAndroidGLSocialLib_GetPlayerAvatar()
{
  int v0;
  int result;
  typedef int _g4_t_v2;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v2)) > _g4_s0 ? (12u + sizeof(_g4_t_v2)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v2 &v2 = *reinterpret_cast<_g4_t_v2 *>(_g4_sf + 12u);

  sub_143BBF0();
  v2 = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, &v2, 65542) == -2 )
  {
    v0 = 1;
    G4_VCALL<void>(AndroidOS_JavaVM, 16, &v2, 0);
  }
  else
  {
    v0 = 0;
  }
  if ( v2 != 0 )
    sub_4BFF00(v2, dword_2119A94, dword_2119AB8);
  result = v0;
  if ( (uint8_t)v0 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: GameAPIAndroidGLSocialLib_login  (binary VA: 0x143ca20)
// Original: GameAPIAndroidGLSocialLib_login
// ----------------------------------------------------------------------------
int GameAPIAndroidGLSocialLib_login()
{
  int v0;
  int result;
  typedef int _g4_t_v2;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v2)) > _g4_s0 ? (12u + sizeof(_g4_t_v2)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v2 &v2 = *reinterpret_cast<_g4_t_v2 *>(_g4_sf + 12u);

  sub_143BBF0();
  v2 = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, &v2, 65542) == -2 )
  {
    v0 = 1;
    G4_VCALL<void>(AndroidOS_JavaVM, 16, &v2, 0);
  }
  else
  {
    v0 = 0;
  }
  if ( v2 != 0 )
    sub_4BFF00(v2, dword_2119A94, dword_2119AA0);
  result = v0;
  if ( (uint8_t)v0 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: GameAPIAndroidGLSocialLib_logout  (binary VA: 0x143cae0)
// Original: GameAPIAndroidGLSocialLib_logout
// ----------------------------------------------------------------------------
int GameAPIAndroidGLSocialLib_logout()
{
  int v0;
  int result;
  typedef int _g4_t_v2;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v2)) > _g4_s0 ? (12u + sizeof(_g4_t_v2)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v2 &v2 = *reinterpret_cast<_g4_t_v2 *>(_g4_sf + 12u);

  sub_143BBF0();
  v2 = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, &v2, 65542) == -2 )
  {
    v0 = 1;
    G4_VCALL<void>(AndroidOS_JavaVM, 16, &v2, 0);
  }
  else
  {
    v0 = 0;
  }
  if ( v2 != 0 )
    sub_4BFF00(v2, dword_2119A94, dword_2119AA4);
  result = v0;
  if ( (uint8_t)v0 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: GameAPIAndroidGLSocialLib_GetPlayerInfo  (binary VA: 0x143cba0)
// Original: GameAPIAndroidGLSocialLib_GetPlayerInfo
// ----------------------------------------------------------------------------
int GameAPIAndroidGLSocialLib_GetPlayerInfo()
{
  int v0;
  int result;
  typedef int _g4_t_v2;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v2)) > _g4_s0 ? (12u + sizeof(_g4_t_v2)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v2 &v2 = *reinterpret_cast<_g4_t_v2 *>(_g4_sf + 12u);

  sub_143BBF0();
  v2 = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, &v2, 65542) == -2 )
  {
    v0 = 1;
    G4_VCALL<void>(AndroidOS_JavaVM, 16, &v2, 0);
  }
  else
  {
    v0 = 0;
  }
  if ( v2 != 0 )
    sub_4BFF00(v2, dword_2119A94, dword_2119AA8);
  result = v0;
  if ( (uint8_t)v0 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: GameAPIAndroidGLSocialLib_GetPlayerID  (binary VA: 0x143cc60)
// Original: GameAPIAndroidGLSocialLib_GetPlayerID
// ----------------------------------------------------------------------------
int GameAPIAndroidGLSocialLib_GetPlayerID()
{
  int v0;
  int result;
  typedef int _g4_t_v2;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v2)) > _g4_s0 ? (12u + sizeof(_g4_t_v2)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v2 &v2 = *reinterpret_cast<_g4_t_v2 *>(_g4_sf + 12u);

  sub_143BBF0();
  v2 = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, &v2, 65542) == -2 )
  {
    v0 = 1;
    G4_VCALL<void>(AndroidOS_JavaVM, 16, &v2, 0);
  }
  else
  {
    v0 = 0;
  }
  if ( v2 != 0 )
    sub_4BFF00(v2, dword_2119A94, dword_2119AAC);
  result = v0;
  if ( (uint8_t)v0 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: GameAPIAndroidGLSocialLib_GetAccessToken  (binary VA: 0x143cd20)
// Original: GameAPIAndroidGLSocialLib_GetAccessToken
// ----------------------------------------------------------------------------
int GameAPIAndroidGLSocialLib_GetAccessToken(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_143cd20)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: GameAPIAndroidGLSocialLib_isLoggedIn  (binary VA: 0x143cee0)
// Original: GameAPIAndroidGLSocialLib_isLoggedIn
// ----------------------------------------------------------------------------
bool GameAPIAndroidGLSocialLib_isLoggedIn()
{
  char v0; // bp
  bool v1;
  int v3[4];

  sub_143BBF0();
  v3[0] = 0;
  v0 = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, v3, 65542) == -2 )
  {
    v0 = 1;
    G4_VCALL<void>(AndroidOS_JavaVM, 16, v3, 0);
  }
  v1 = false;
  if ( v3[0] != 0 )
    v1 = (uint8_t)sub_4BFED0(v3[0], dword_2119A94, dword_2119AB4) == 1;
  if ( v0 != 0 )
    G4_VCALL<void>(AndroidOS_JavaVM, 20);
  return v1;
}

// ----------------------------------------------------------------------------
// Function: GameAPIAndroidGLSocialLib_showLeadearBoard  (binary VA: 0x143cfb0)
// Original: GameAPIAndroidGLSocialLib_showLeadearBoard
// ----------------------------------------------------------------------------
int GameAPIAndroidGLSocialLib_showLeadearBoard(uint32_t *a1)
{
  int v1;
  int v2;
  int result;
  int v4[4];

  sub_143BBF0();
  v4[0] = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, v4, 65542) == -2 )
  {
    v1 = 1;
    G4_VCALL<void>(AndroidOS_JavaVM, 16, v4, 0);
  }
  else
  {
    v1 = 0;
  }
  if ( v4[0] != 0 )
  {
    v2 = G4_VCALL<int>(v4[0], 668, *a1);
    sub_4BFF00(v4[0], dword_2119A94, dword_2119AC0, v2);
    G4_VCALL<void>(v4[0], 92, v2);
  }
  result = v1;
  if ( (uint8_t)v1 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: GameAPIAndroidGLSocialLib_showAllLeadearBoards  (binary VA: 0x143d0a0)
// Original: GameAPIAndroidGLSocialLib_showAllLeadearBoards
// ----------------------------------------------------------------------------
int GameAPIAndroidGLSocialLib_showAllLeadearBoards()
{
  int v0;
  int result;
  typedef int _g4_t_v2;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v2)) > _g4_s0 ? (12u + sizeof(_g4_t_v2)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v2 &v2 = *reinterpret_cast<_g4_t_v2 *>(_g4_sf + 12u);

  sub_143BBF0();
  v2 = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, &v2, 65542) == -2 )
  {
    v0 = 1;
    G4_VCALL<void>(AndroidOS_JavaVM, 16, &v2, 0);
  }
  else
  {
    v0 = 0;
  }
  if ( v2 != 0 )
    sub_4BFF00(v2, dword_2119A94, dword_2119AD4);
  result = v0;
  if ( (uint8_t)v0 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: GameAPIAndroidGLSocialLib_submitLeaderBoardScore  (binary VA: 0x143d160)
// Original: GameAPIAndroidGLSocialLib_submitLeaderBoardScore
// ----------------------------------------------------------------------------
int GameAPIAndroidGLSocialLib_submitLeaderBoardScore(uint32_t *a1, int a2)
{
  int v2;
  int v3;
  int result;
  int v5[4];

  sub_143BBF0();
  v5[0] = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, v5, 65542) == -2 )
  {
    v2 = 1;
    G4_VCALL<void>(AndroidOS_JavaVM, 16, v5, 0);
  }
  else
  {
    v2 = 0;
  }
  if ( v5[0] != 0 )
  {
    v3 = G4_VCALL<int>(v5[0], 668, *a1);
    sub_4BFF00(v5[0], dword_2119A94, dword_2119AD0, v3, a2);
    G4_VCALL<void>(v5[0], 92, v3);
  }
  result = v2;
  if ( (uint8_t)v2 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: GameAPIAndroidGLSocialLib_showAchievements  (binary VA: 0x143d260)
// Original: GameAPIAndroidGLSocialLib_showAchievements
// ----------------------------------------------------------------------------
int GameAPIAndroidGLSocialLib_showAchievements()
{
  int v0;
  int result;
  typedef int _g4_t_v2;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v2)) > _g4_s0 ? (12u + sizeof(_g4_t_v2)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v2 &v2 = *reinterpret_cast<_g4_t_v2 *>(_g4_sf + 12u);

  sub_143BBF0();
  v2 = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, &v2, 65542) == -2 )
  {
    v0 = 1;
    G4_VCALL<void>(AndroidOS_JavaVM, 16, &v2, 0);
  }
  else
  {
    v0 = 0;
  }
  if ( v2 != 0 )
    sub_4BFF00(v2, dword_2119A94, dword_2119ABC);
  result = v0;
  if ( (uint8_t)v0 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: GameAPIAndroidGLSocialLib_resetAchievements  (binary VA: 0x143d320)
// Original: GameAPIAndroidGLSocialLib_resetAchievements
// ----------------------------------------------------------------------------
int GameAPIAndroidGLSocialLib_resetAchievements()
{
  int v0;
  int result;
  typedef int _g4_t_v2;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v2)) > _g4_s0 ? (12u + sizeof(_g4_t_v2)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v2 &v2 = *reinterpret_cast<_g4_t_v2 *>(_g4_sf + 12u);

  sub_143BBF0();
  v2 = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, &v2, 65542) == -2 )
  {
    v0 = 1;
    G4_VCALL<void>(AndroidOS_JavaVM, 16, &v2, 0);
  }
  else
  {
    v0 = 0;
  }
  if ( v2 != 0 )
    sub_4BFF00(v2, dword_2119A94, dword_2119ACC);
  result = v0;
  if ( (uint8_t)v0 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: GameAPIAndroidGLSocialLib_unlockAchievement  (binary VA: 0x143d3e0)
// Original: GameAPIAndroidGLSocialLib_unlockAchievement
// ----------------------------------------------------------------------------
int GameAPIAndroidGLSocialLib_unlockAchievement(uint32_t *a1)
{
  int v1;
  int v2;
  int result;
  int v4[4];

  sub_143BBF0();
  v4[0] = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, v4, 65542) == -2 )
  {
    v1 = 1;
    G4_VCALL<void>(AndroidOS_JavaVM, 16, v4, 0);
  }
  else
  {
    v1 = 0;
  }
  if ( v4[0] != 0 )
  {
    v2 = G4_VCALL<int>(v4[0], 668, *a1);
    sub_4BFF00(v4[0], dword_2119A94, dword_2119AC4, v2);
    G4_VCALL<void>(v4[0], 92, v2);
  }
  result = v1;
  if ( (uint8_t)v1 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: GameAPIAndroidGLSocialLib_incrementAchievement  (binary VA: 0x143d4d0)
// Original: GameAPIAndroidGLSocialLib_incrementAchievement
// ----------------------------------------------------------------------------
int GameAPIAndroidGLSocialLib_incrementAchievement(uint32_t *a1, int a2)
{
  int v2;
  int v3;
  int result;
  int v5[4];

  sub_143BBF0();
  v5[0] = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, v5, 65542) == -2 )
  {
    v2 = 1;
    G4_VCALL<void>(AndroidOS_JavaVM, 16, v5, 0);
  }
  else
  {
    v2 = 0;
  }
  if ( v5[0] != 0 )
  {
    v3 = G4_VCALL<int>(v5[0], 668, *a1);
    sub_4BFF00(v5[0], dword_2119A94, dword_2119AC8, v3, a2);
    G4_VCALL<void>(v5[0], 92, v3);
  }
  result = v2;
  if ( (uint8_t)v2 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: GameAPIAndroidGLSocialLib_getFriends  (binary VA: 0x143d5d0)
// Original: GameAPIAndroidGLSocialLib_getFriends
// ----------------------------------------------------------------------------
int GameAPIAndroidGLSocialLib_getFriends(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_143d5d0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: GameAPIAndroidGLSocialLib_getUserData  (binary VA: 0x143d830)
// Original: GameAPIAndroidGLSocialLib_getUserData
// ----------------------------------------------------------------------------
int GameAPIAndroidGLSocialLib_getUserData(const char *a1)
{
  int v1;
  int v2;
  int result;
  int v4[4];

  sub_143BBF0();
  v4[0] = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, v4, 65542) == -2 )
  {
    v1 = 1;
    G4_VCALL<void>(AndroidOS_JavaVM, 16, v4, 0);
  }
  else
  {
    v1 = 0;
  }
  if ( v4[0] != 0 )
  {
    v2 = G4_VCALL<int>(v4[0], 668, a1);
    sub_4BFF00(v4[0], dword_2119A94, dword_2119ADC, v2);
    G4_VCALL<void>(v4[0], 92, v2);
  }
  result = v1;
  if ( (uint8_t)v1 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: GameAPIAndroidGLSocialLib_getFriendsData  (binary VA: 0x143d920)
// Original: GameAPIAndroidGLSocialLib_getFriendsData
// ----------------------------------------------------------------------------
int GameAPIAndroidGLSocialLib_getFriendsData(int a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_143d920)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: GameAPIAndroidGLSocialLib_postToWall  (binary VA: 0x143db90)
// Original: GameAPIAndroidGLSocialLib_postToWall
// ----------------------------------------------------------------------------
int GameAPIAndroidGLSocialLib_postToWall(const char *a1, const char *a2, const char *a3, const char *a4)
{
  int result;
  int v5;
  int v6;
  typedef int _g4_t_v7;
  typedef int _g4_t_v8;
  typedef char _g4_t_v9;
  typedef int _g4_t_v10[8];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (4u + sizeof(_g4_t_v7)) > _g4_s0 ? (4u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v8)) > _g4_s1 ? (8u + sizeof(_g4_t_v8)) : _g4_s1,
    _g4_s3 = (15u + sizeof(_g4_t_v9)) > _g4_s2 ? (15u + sizeof(_g4_t_v9)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v10)) > _g4_s3 ? (28u + sizeof(_g4_t_v10)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 4u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 8u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 15u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 28u);

  sub_143BBF0();
  v10[0] = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, v10, 65542) == -2 )
  {
    G4_VCALL<void>(AndroidOS_JavaVM, 16, v10, 0);
    v9 = 1;
  }
  else
  {
    v9 = 0;
  }
  result = v10[0];
  if ( v10[0] != 0 )
  {
    v5 = G4_VCALL<int>(v10[0], 668, a1);
    v6 = G4_VCALL<int>(v10[0], 668, a2);
    v8 = G4_VCALL<int>(v10[0], 668, a3);
    v7 = G4_VCALL<int>(v10[0], 668, a4);
    sub_4BFF00(v10[0], dword_2119A94, dword_2119AE4, v5, v6, v8, v7);
    G4_VCALL<void>(v10[0], 92, v5);
    G4_VCALL<void>(v10[0], 92, v6);
    G4_VCALL<void>(v10[0], 92, v8);
    result = G4_VCALL<int>(v10[0], 92, v7);
  }
  if ( v9 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: GameAPIAndroidGLSocialLib_postToFriendsWall  (binary VA: 0x143dd10)
// Original: GameAPIAndroidGLSocialLib_postToFriendsWall
// ----------------------------------------------------------------------------
int GameAPIAndroidGLSocialLib_postToFriendsWall(const char *a1, const char *a2, const char *a3, const char *a4, const char *a5, const char *a6)
{
  int result;
  int v7;
  int v8;
  typedef int _g4_t_v9;
  typedef int _g4_t_v10;
  typedef int _g4_t_v11;
  typedef int _g4_t_v12;
  typedef char _g4_t_v13;
  typedef int _g4_t_v14[8];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (12u + sizeof(_g4_t_v9)) > _g4_s0 ? (12u + sizeof(_g4_t_v9)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v10)) > _g4_s1 ? (16u + sizeof(_g4_t_v10)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v11)) > _g4_s2 ? (20u + sizeof(_g4_t_v11)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v12)) > _g4_s3 ? (24u + sizeof(_g4_t_v12)) : _g4_s3,
    _g4_s5 = (31u + sizeof(_g4_t_v13)) > _g4_s4 ? (31u + sizeof(_g4_t_v13)) : _g4_s4,
    _g4_s6 = (44u + sizeof(_g4_t_v14)) > _g4_s5 ? (44u + sizeof(_g4_t_v14)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 12u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 16u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 20u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 24u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 31u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 44u);

  sub_143BBF0();
  v14[0] = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, v14, 65542) == -2 )
  {
    G4_VCALL<void>(AndroidOS_JavaVM, 16, v14, 0);
    v13 = 1;
  }
  else
  {
    v13 = 0;
  }
  result = v14[0];
  if ( v14[0] != 0 )
  {
    v7 = G4_VCALL<int>(v14[0], 668, a1);
    v8 = G4_VCALL<int>(v14[0], 668, a2);
    v10 = G4_VCALL<int>(v14[0], 668, a3);
    v11 = G4_VCALL<int>(v14[0], 668, a4);
    v12 = G4_VCALL<int>(v14[0], 668, a5);
    v9 = G4_VCALL<int>(v14[0], 668, a6);
    sub_4BFF00(v14[0], dword_2119A94, dword_2119AE8, v7, v8, v10, v11, v12, v9);
    G4_VCALL<void>(v14[0], 92, v7);
    G4_VCALL<void>(v14[0], 92, v8);
    G4_VCALL<void>(v14[0], 92, v10);
    G4_VCALL<void>(v14[0], 92, v11);
    G4_VCALL<void>(v14[0], 92, v12);
    result = G4_VCALL<int>(v14[0], 92, v9);
  }
  if ( v13 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: GameAPIAndroidGLSocialLib_postPhotoToWall  (binary VA: 0x143df10)
// Original: GameAPIAndroidGLSocialLib_postPhotoToWall
// ----------------------------------------------------------------------------
int GameAPIAndroidGLSocialLib_postPhotoToWall(uint32_t *a1, uint32_t *a2)
{
  int v2;
  int v3;
  int result;
  typedef int _g4_t_v5;
  typedef int _g4_t_v6[4];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v5)) > _g4_s0 ? (12u + sizeof(_g4_t_v5)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v6)) > _g4_s1 ? (28u + sizeof(_g4_t_v6)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 12u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 28u);

  sub_143BBF0();
  v6[0] = 0;
  v2 = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, v6, 65542) == -2 )
  {
    v2 = 1;
    G4_VCALL<void>(AndroidOS_JavaVM, 16, v6, 0);
  }
  if ( v6[0] != 0 )
  {
    v3 = G4_VCALL<int>(v6[0], 668, *a1);
    v5 = G4_VCALL<int>(v6[0], 668, *a2);
    sub_4BFF00(v6[0], dword_2119A94, dword_2119AEC, v3, v5);
    G4_VCALL<void>(v6[0], 92, v3);
    G4_VCALL<void>(v6[0], 92, v5);
  }
  result = v2;
  if ( (uint8_t)v2 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: GameAPIAndroidGLSocialLib_sendGameRequestToFriends  (binary VA: 0x143e030)
// Original: GameAPIAndroidGLSocialLib_sendGameRequestToFriends
// ----------------------------------------------------------------------------
int GameAPIAndroidGLSocialLib_sendGameRequestToFriends(uint32_t *a1, uint32_t *a2, uint32_t *a3)
{
  int result;
  int v4;
  int v5;
  typedef int _g4_t_v6;
  typedef char _g4_t_v7;
  typedef int _g4_t_v8[8];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (8u + sizeof(_g4_t_v6)) > _g4_s0 ? (8u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (15u + sizeof(_g4_t_v7)) > _g4_s1 ? (15u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v8)) > _g4_s2 ? (28u + sizeof(_g4_t_v8)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 8u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 15u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 28u);

  sub_143BBF0();
  v8[0] = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, v8, 65542) == -2 )
  {
    G4_VCALL<void>(AndroidOS_JavaVM, 16, v8, 0);
    v7 = 1;
  }
  else
  {
    v7 = 0;
  }
  result = v8[0];
  if ( v8[0] != 0 )
  {
    v4 = G4_VCALL<int>(v8[0], 668, *a1);
    v5 = G4_VCALL<int>(v8[0], 668, *a2);
    v6 = G4_VCALL<int>(v8[0], 668, *a3);
    sub_4BFF00(v8[0], dword_2119A94, dword_2119AF0, v4, v5, v6);
    G4_VCALL<void>(v8[0], 92, v4);
    G4_VCALL<void>(v8[0], 92, v5);
    result = G4_VCALL<int>(v8[0], 92, v6);
  }
  if ( v7 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: GameAPIAndroidGLSocialLib_showPlusOneButton  (binary VA: 0x143e180)
// Original: GameAPIAndroidGLSocialLib_showPlusOneButton
// ----------------------------------------------------------------------------
int GameAPIAndroidGLSocialLib_showPlusOneButton(uint32_t *a1)
{
  int v1;
  int v2;
  int result;
  int v4[4];

  sub_143BBF0();
  v4[0] = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, v4, 65542) == -2 )
  {
    v1 = 1;
    G4_VCALL<void>(AndroidOS_JavaVM, 16, v4, 0);
  }
  else
  {
    v1 = 0;
  }
  if ( v4[0] != 0 )
  {
    v2 = G4_VCALL<int>(v4[0], 668, *a1);
    sub_4BFF00(v4[0], dword_2119A94, dword_2119AF4, v2);
    G4_VCALL<void>(v4[0], 92, v2);
  }
  result = v1;
  if ( (uint8_t)v1 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: GameAPIAndroidGLSocialLib_showPlusOneButtonWithParams  (binary VA: 0x143e270)
// Original: GameAPIAndroidGLSocialLib_showPlusOneButtonWithParams
// ----------------------------------------------------------------------------
int GameAPIAndroidGLSocialLib_showPlusOneButtonWithParams(uint32_t *a1, int a2, int a3, int a4, int a5)
{
  int v5;
  int v6;
  int result;
  int v8[4];

  sub_143BBF0();
  v8[0] = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, v8, 65542) == -2 )
  {
    v5 = 1;
    G4_VCALL<void>(AndroidOS_JavaVM, 16, v8, 0);
  }
  else
  {
    v5 = 0;
  }
  if ( v8[0] != 0 )
  {
    v6 = G4_VCALL<int>(v8[0], 668, *a1);
    sub_4BFF00(v8[0], dword_2119A94, dword_2119AF8, v6, a2, a3, a4, a5);
    G4_VCALL<void>(v8[0], 92, v6);
  }
  result = v5;
  if ( (uint8_t)v5 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: GameAPIAndroidGLSocialLib_hidePlusOneButton  (binary VA: 0x143e380)
// Original: GameAPIAndroidGLSocialLib_hidePlusOneButton
// ----------------------------------------------------------------------------
int GameAPIAndroidGLSocialLib_hidePlusOneButton()
{
  int v0;
  int result;
  typedef int _g4_t_v2;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v2)) > _g4_s0 ? (12u + sizeof(_g4_t_v2)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v2 &v2 = *reinterpret_cast<_g4_t_v2 *>(_g4_sf + 12u);

  sub_143BBF0();
  v2 = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, &v2, 65542) == -2 )
  {
    v0 = 1;
    G4_VCALL<void>(AndroidOS_JavaVM, 16, &v2, 0);
  }
  else
  {
    v0 = 0;
  }
  if ( v2 != 0 )
    sub_4BFF00(v2, dword_2119A94, dword_2119AFC);
  result = v0;
  if ( (uint8_t)v0 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: GLSocialLib_OnGameAPIDataLoad  (binary VA: 0x143e440)
// Original: GLSocialLib_OnGameAPIDataLoad
// ----------------------------------------------------------------------------
int GLSocialLib_OnGameAPIDataLoad(char *a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_143e440)((uint32_t)(uintptr_t)a1);
}

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// ----------------------------------------------------------------------------
// Function: sub_1441AD0  (binary VA: 0x1441ad0)
// Original: sub_1441AD0
// ----------------------------------------------------------------------------
int sub_1441AD0()
{
  sub_1900D70(&unk_2119B00);
  return __cxa_atexit((void (*)(void *))sub_19014D0, &unk_2119B00, &unk_20D1280);
}

// ----------------------------------------------------------------------------
// Function: sub_1442780  (binary VA: 0x1442780)
// Original: sub_1442780
// ----------------------------------------------------------------------------
int sub_1442780()
{
  typedef int _g4_t_v1;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v1)) > _g4_s0 ? (12u + sizeof(_g4_t_v1)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v1 &v1 = *reinterpret_cast<_g4_t_v1 *>(_g4_sf + 12u);

  g4_std::string::construct_from_cstr((int)(uintptr_t)(&sociallib::SNSUserData::k_userName), "name", (int)(uintptr_t)(&v1) + 2);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &sociallib::SNSUserData::k_userName, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&sociallib::SNSUserData::k_userId), "id", (int)(uintptr_t)(&v1) + 1);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &sociallib::SNSUserData::k_userId, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&sociallib::SNSUserData::k_userPicture), "picture", (int)(uintptr_t)(&v1));
  return __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &sociallib::SNSUserData::k_userPicture, &unk_20D1280);
}

// ----------------------------------------------------------------------------
// Function: sub_14428D0  (binary VA: 0x14428d0)
// Original: sub_14428D0
// ----------------------------------------------------------------------------
int sub_14428D0(Json::Value::Self *a1, int a2)
{
  int v4;
  Json::Value::Self *v6;
  void *v7;
  void *v8;
  uint32_t v9[4];

  g4_std_compat::string_assign(a2, &unk_1B15112, 0);
  v4 = -300;
  if ( Json::Value::type(a1) == 7 && Json::Value::isMember(a1, (char **)&dword_2119B94) )
  {
    v6 = (Json::Value::Self *)Json::Value::opIndex(a1, (const char **)&dword_2119B94);
    if ( Json::Value::type(v6) == 4 )
    {
      v7 = Json::Value::opIndex(a1, (const char **)&dword_2119B94);
      Json::Value::asString((Json::Value::Self *)v9, (int)(uintptr_t)(v7));
      g4_std::string::assign_str(a2, v9);
      v8 = (void *)(v9[0] - 12);
      if ( (uint32_t *)(v9[0] - 12) == dword_213B808 )
      {
        return 0;
      }
      else
      {
        v4 = 0;
        if ( __sync_fetch_and_add((volatile int32_t *)(v9[0] - 4), 0xFFFFFFFF) <= 0 )
          g4_std::string::Rep::M_destroy(v8);
      }
    }
  }
  return v4;
}

// ----------------------------------------------------------------------------
// Function: sub_1449A90  (binary VA: 0x1449a90)
// Original: sub_1449A90
// ----------------------------------------------------------------------------
int sub_1449A90(int a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1449a90)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}


