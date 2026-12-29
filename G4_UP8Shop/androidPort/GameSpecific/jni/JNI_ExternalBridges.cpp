#include "../../../sources/Core/Utils/DecompTypes.h"
#include "GlitchColladaLegacyDecls.h"
#include "GlitchCoreLegacyDecls.h"
#include "GlitchSceneLegacyDecls.h"
#include "GlitchVideoLegacyDecls.h"
#include "VoxLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "havok/HavokVdbLegacyDecls.h"
#include "sociallib/SocialLibLegacyDecls.h"
extern "C" void g4r_1967340(void);
extern "C" void g4r_c6e810(void);
// ============================================================================
// Gangstar Vegas (G4_UP8Shop) - Cross-Platform Module: JNI_ExternalBridges.cpp
// Portable implementation + Full IDA Pro Hex-Rays Decompilation (46 funcs)
// ============================================================================
#include "JNI_ExternalBridges.h"
#include "../../../sources/Core/Memory/GameAllocator.h"


// ----------------------------------------------------------------------------
// Function: Java_com_gameloft_glads_GLAds_nativeCheckGLAdsMethods  (binary VA: 0xb796d0)
// Original: Java_com_gameloft_glads_GLAds_nativeCheckGLAdsMethods
// ----------------------------------------------------------------------------
int Java_com_gameloft_glads_GLAds_nativeCheckGLAdsMethods()
{
  int v0;
  int result;
  typedef char _g4_t_v2;
  typedef uint32_t _g4_t_v3[8];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (15u + sizeof(_g4_t_v2)) > _g4_s0 ? (15u + sizeof(_g4_t_v2)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v3)) > _g4_s1 ? (28u + sizeof(_g4_t_v3)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v2 &v2 = *reinterpret_cast<_g4_t_v2 *>(_g4_sf + 15u);
  _g4_t_v3 &v3 = *reinterpret_cast<_g4_t_v3 *>(_g4_sf + 28u);

  v3[0] = 0;
  byte_20DDE98 = 1;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, v3, 65542) == -2 )
  {
    G4_VCALL<void>(AndroidOS_JavaVM, 16, v3, 0);
    v2 = 1;
  }
  else
  {
    v2 = 0;
  }
  G4_PlatformLog(4, "GLAds_cpp", "Caching JNI method IDs...");
  v0 = G4_VCALL<int>(v3[0], 24, "com/gameloft/glads/GLAds");
  dword_20DDE94 = G4_VCALL<int>(v3[0], 84, v0);
  dword_20DDEA0 = G4_VCALL<int>(v3[0], 452, dword_20DDE94, "initGLAds", "()V");
  dword_20DDEB0 = G4_VCALL<int>(v3[0], 452, dword_20DDE94, "setGameVersion", "(Ljava/lang/String;)V");
  dword_20DDEC0 = G4_VCALL<int>(v3[0], 452, dword_20DDE94, "setGameLanguage", "(Ljava/lang/String;)V");
  dword_20DDED0 = G4_VCALL<int>(v3[0], 452, dword_20DDE94, "setIgpCode", "(Ljava/lang/String;)V");
  dword_20DDEE0 = G4_VCALL<int>(v3[0], 452, dword_20DDE94, "setAnonymousAccount", "(Ljava/lang/String;)V");
  dword_20DDEF0 = G4_VCALL<int>(v3[0], 452, dword_20DDE94, "setFacebookID", "(Ljava/lang/String;)V");
  dword_20DDF00 = G4_VCALL<int>(v3[0], 452, dword_20DDE94, "setFacebookAccessToken", "(Ljava/lang/String;)V");
  dword_20DDF10 = G4_VCALL<int>(v3[0], 452, dword_20DDE94, "setGliveAccount", "(Ljava/lang/String;)V");
  dword_20DDF20 = G4_VCALL<int>(v3[0], 452, dword_20DDE94, "setGameCenterUID", "(Ljava/lang/String;)V");
  dword_20DDF30 = G4_VCALL<int>(v3[0], 452, dword_20DDE94, "setClientID", "(Ljava/lang/String;)V");
  dword_20DDF40 = G4_VCALL<int>(v3[0], 452, dword_20DDE94, "setDataCenter", "(Ljava/lang/String;)V");
  dword_20DDF50 = G4_VCALL<int>(v3[0], 452, dword_20DDE94, "setGLAdsBaseURL", "(Ljava/lang/String;)V");
  dword_20DDF60 = G4_VCALL<int>(v3[0], 452, dword_20DDE94, "showBanner", "(Ljava/lang/String;III)V");
  dword_20DDF70 = G4_VCALL<int>(v3[0], 452, dword_20DDE94, "setBannerPositionAndAnchor", "(III)V");
  dword_20DDF80 = G4_VCALL<int>(v3[0], 452, dword_20DDE94, "showBanner", "(Ljava/lang/String;)V");
  dword_20DDF90 = G4_VCALL<int>(v3[0], 452, dword_20DDE94, "hideBanner", "()V");
  dword_20DDFA0 = G4_VCALL<int>(v3[0], 452, dword_20DDE94, "showFullScreenAd", "(Ljava/lang/String;)V");
  dword_20DDFA4 = G4_VCALL<int>(v3[0], 452, dword_20DDE94, "showFullScreenAd", "(Ljava/lang/String;Z)V");
  dword_20DDFB0 = G4_VCALL<int>(v3[0], 452, dword_20DDE94, "cancelFullScreenAd", "()V");
  dword_20DDFC0 = G4_VCALL<int>(v3[0], 452, dword_20DDE94, "setAllowAdultContent", "(Z)V");
  dword_20DDFD0 = G4_VCALL<int>(v3[0], 452, dword_20DDE94, "setUserAge", "(I)V");
  dword_20DDFE0 = G4_VCALL<int>(v3[0], 452, dword_20DDE94, "getFullScreenAdState", "()I");
  dword_20DDFF0 = G4_VCALL<int>(v3[0], 452, dword_20DDE94, "getBannerState", "()I");
  result = G4_VCALL<int>(v3[0], 452, dword_20DDE94, "checkAdAvailable", "(Ljava/lang/String;)V");
  dword_20DE000 = result;
  if ( v2 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: Java_com_gameloft_glads_GLAds_nativeBannerChangeStateCallback  (binary VA: 0xb79c20)
// Original: Java_com_gameloft_glads_GLAds_nativeBannerChangeStateCallback
// ----------------------------------------------------------------------------
int Java_com_gameloft_glads_GLAds_nativeBannerChangeStateCallback(int a1, int a2, int a3)
{
  int (*v3)(int);
  uint32_t *v5;

  if ( dword_20DDE90 != 0 )
  {
    v3 = *(int (**)(int))(dword_20DDE90 + 4);
    if ( v3 != nullptr )
      return v3(a3);
  }
  else
  {
    v5 = (uint32_t *)opNew(0x28u);
    v5[2] = 0;
    v5[1] = 0;
    *v5 = (uint32_t)(uintptr_t)&off_206A728;
    v5[3] = 0;
    v5[4] = 0;
    v5[5] = 0;
    v5[6] = 0;
    v5[7] = 0;
    v5[8] = 0;
    v5[9] = 0;
    dword_20DDE90 = (int)(uintptr_t)v5;
  }
  { G4_PlatformLog(
           6,
           "GLAds_cpp",
           "Banner change state callback not implemented. Game will not be notified of banner state change"); return 0; }
}

// ----------------------------------------------------------------------------
// Function: Java_com_gameloft_glads_GLAds_nativeFullScreenAdChangeStateCallback  (binary VA: 0xb79cd0)
// Original: Java_com_gameloft_glads_GLAds_nativeFullScreenAdChangeStateCallback
// ----------------------------------------------------------------------------
int Java_com_gameloft_glads_GLAds_nativeFullScreenAdChangeStateCallback(int a1, int a2, int a3)
{
  int (*v3)(int);
  uint32_t *v5;

  if ( dword_20DDE90 != 0 )
  {
    v3 = *(int (**)(int))(dword_20DDE90 + 8);
    if ( v3 != nullptr )
      return v3(a3);
  }
  else
  {
    v5 = (uint32_t *)opNew(0x28u);
    v5[2] = 0;
    v5[1] = 0;
    *v5 = (uint32_t)(uintptr_t)&off_206A728;
    v5[3] = 0;
    v5[4] = 0;
    v5[5] = 0;
    v5[6] = 0;
    v5[7] = 0;
    v5[8] = 0;
    v5[9] = 0;
    dword_20DDE90 = (int)(uintptr_t)v5;
  }
  { G4_PlatformLog(
           6,
           "GLAds_cpp",
           "Fullscreen change state callback not implemented. Game will not be notified of fullscreen state change"); return 0; }
}

// ----------------------------------------------------------------------------
// Function: Java_com_gameloft_glads_GLAds_nativeCheckRewardCallback  (binary VA: 0xb79d80)
// Original: Java_com_gameloft_glads_GLAds_nativeCheckRewardCallback
// ----------------------------------------------------------------------------
int Java_com_gameloft_glads_GLAds_nativeCheckRewardCallback(int a1, int a2, int a3, char a4)
{
  int v4;
  uint32_t *v6;
  uint32_t *v7;

  if ( dword_20DDE90 == 0 )
  {
    v6 = (uint32_t *)opNew(0x28u);
    v6[2] = 0;
    v6[1] = 0;
    *v6 = (uint32_t)(uintptr_t)&off_206A728;
    v6[3] = 0;
    v6[4] = 0;
    v6[5] = 0;
    v6[6] = 0;
    v6[7] = 0;
    v6[8] = 0;
    v6[9] = 0;
    dword_20DDE90 = (int)(uintptr_t)v6;
  }
  else if ( *(uint32_t *)(dword_20DDE90 + 12) != 0 )
  {
    v4 = G4_VCALL<int>(a1, 676, a3, 0);
    if ( dword_20DDE90 != 0 )
    {
      (*(void (**)(int, bool))(dword_20DDE90 + 12))(v4, a4 != 0);
    }
    else
    {
      v7 = (uint32_t *)opNew(0x28u);
      v7[2] = 0;
      v7[1] = 0;
      v7[3] = 0;
      v7[4] = 0;
      v7[5] = 0;
      v7[6] = 0;
      v7[7] = 0;
      v7[8] = 0;
      v7[9] = 0;
      *v7 = (uint32_t)(uintptr_t)&off_206A728;
      dword_20DDE90 = (int)(uintptr_t)v7;
      ((void (*)(int, bool))dword_0)(v4, a4 != 0);
    }
    return G4_VCALL<int>(a1, 680, a3, v4);
  }
  { G4_PlatformLog(
           6,
           "GLAds_cpp",
           "Check reward callback not implemented. Game will not be notified to check for rewards"); return 0; }
}

// ----------------------------------------------------------------------------
// Function: Java_com_gameloft_glads_GLAds_nativeTrackEvent  (binary VA: 0xb79f20)
// Original: Java_com_gameloft_glads_GLAds_nativeTrackEvent
// ----------------------------------------------------------------------------
int Java_com_gameloft_glads_GLAds_nativeTrackEvent(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11)
{
  int v11;
  int v12;
  void (*v13)(int, int, int, int, int, int, int, int, int);
  uint32_t *v15;
  uint32_t *v16;

  if ( dword_20DDE90 == 0 )
  {
    v15 = (uint32_t *)opNew(0x28u);
    v15[2] = 0;
    v15[1] = 0;
    *v15 = (uint32_t)(uintptr_t)&off_206A728;
    v15[3] = 0;
    v15[4] = 0;
    v15[5] = 0;
    v15[6] = 0;
    v15[7] = 0;
    v15[8] = 0;
    v15[9] = 0;
    dword_20DDE90 = (int)(uintptr_t)v15;
  }
  else if ( *(uint32_t *)(dword_20DDE90 + 16) != 0 )
  {
    v11 = G4_VCALL<int>(a1, 676, a10, 0);
    v12 = G4_VCALL<int>(a1, 676, a11, 0);
    if ( dword_20DDE90 != 0 )
    {
      v13 = *(void (**)(int, int, int, int, int, int, int, int, int))(dword_20DDE90 + 16);
    }
    else
    {
      v16 = (uint32_t *)opNew(0x28u);
      v16[2] = 0;
      v16[1] = 0;
      *v16 = (uint32_t)(uintptr_t)&off_206A728;
      v16[3] = 0;
      v16[4] = 0;
      v16[5] = 0;
      v16[6] = 0;
      v16[7] = 0;
      v16[8] = 0;
      v16[9] = 0;
      dword_20DDE90 = (int)(uintptr_t)v16;
      v13 = nullptr;
    }
    v13(a3, a4, a5, a6, a7, a8, a9, v11, v12);
    G4_VCALL<void>(a1, 680, a10, v11);
    return G4_VCALL<int>(a1, 680, a11, v12);
  }
  { G4_PlatformLog(
           6,
           "GLAds_cpp",
           "Notify Glot callback not implemented. Game will not be notified of tracking events"); return 0; }
}

// ----------------------------------------------------------------------------
// Function: Java_com_gameloft_glads_GLAds_nativeIngameRedirectTo  (binary VA: 0xb7a190)
// Original: Java_com_gameloft_glads_GLAds_nativeIngameRedirectTo
// ----------------------------------------------------------------------------
int Java_com_gameloft_glads_GLAds_nativeIngameRedirectTo(int a1, int a2, int a3)
{
  int v3;
  uint32_t *v5;
  uint32_t *v6;

  if ( dword_20DDE90 == 0 )
  {
    v5 = (uint32_t *)opNew(0x28u);
    v5[2] = 0;
    v5[1] = 0;
    *v5 = (uint32_t)(uintptr_t)&off_206A728;
    v5[3] = 0;
    v5[4] = 0;
    v5[5] = 0;
    v5[6] = 0;
    v5[7] = 0;
    v5[8] = 0;
    v5[9] = 0;
    dword_20DDE90 = (int)(uintptr_t)v5;
  }
  else if ( *(uint32_t *)(dword_20DDE90 + 20) != 0 )
  {
    v3 = G4_VCALL<int>(a1, 676, a3, 0);
    if ( dword_20DDE90 != 0 )
    {
      (*(void (**)(int))(dword_20DDE90 + 20))(v3);
    }
    else
    {
      v6 = (uint32_t *)opNew(0x28u);
      v6[2] = 0;
      v6[1] = 0;
      *v6 = (uint32_t)(uintptr_t)&off_206A728;
      v6[3] = 0;
      v6[4] = 0;
      v6[5] = 0;
      v6[6] = 0;
      v6[7] = 0;
      v6[8] = 0;
      v6[9] = 0;
      dword_20DDE90 = (int)(uintptr_t)v6;
      ((void (*)(int))dword_0)(v3);
    }
    return G4_VCALL<int>(a1, 680, a3, v3);
  }
  { G4_PlatformLog(
           6,
           "GLAds_cpp",
           "In game redirect callback not implemented. Game will not be notified of goto: redirects from ads"); return 0; }
}

// ----------------------------------------------------------------------------
// Function: Java_com_gameloft_glads_GLAds_nativeFullScreenAdWillDisplayCallback  (binary VA: 0xb7a310)
// Original: Java_com_gameloft_glads_GLAds_nativeFullScreenAdWillDisplayCallback
// ----------------------------------------------------------------------------
int Java_com_gameloft_glads_GLAds_nativeFullScreenAdWillDisplayCallback()
{
  int (*v0)(void);
  uint32_t *v2;

  if ( dword_20DDE90 != 0 )
  {
    v0 = *(int (**)(void))(dword_20DDE90 + 24);
    if ( v0 != nullptr )
      return v0();
  }
  else
  {
    v2 = (uint32_t *)opNew(0x28u);
    v2[2] = 0;
    v2[1] = 0;
    *v2 = (uint32_t)(uintptr_t)&off_206A728;
    v2[3] = 0;
    v2[4] = 0;
    v2[5] = 0;
    v2[6] = 0;
    v2[7] = 0;
    v2[8] = 0;
    v2[9] = 0;
    dword_20DDE90 = (int)(uintptr_t)v2;
  }
  { G4_PlatformLog(
           6,
           "GLAds_cpp",
           "Fullscreen ad will display callback not implemented. Game will not be notified when a fullscreen ad is displayed on screen"); return 0; }
}

// ----------------------------------------------------------------------------
// Function: Java_com_gameloft_glads_GLAds_nativeFullScreenAdWillNotDisplayCallback  (binary VA: 0xb7a3c0)
// Original: Java_com_gameloft_glads_GLAds_nativeFullScreenAdWillNotDisplayCallback
// ----------------------------------------------------------------------------
int Java_com_gameloft_glads_GLAds_nativeFullScreenAdWillNotDisplayCallback(int a1, int a2, int a3)
{
  int (*v3)(int);
  uint32_t *v5;

  if ( dword_20DDE90 != 0 )
  {
    v3 = *(int (**)(int))(dword_20DDE90 + 28);
    if ( v3 != nullptr )
      return v3(a3);
  }
  else
  {
    v5 = (uint32_t *)opNew(0x28u);
    v5[2] = 0;
    v5[1] = 0;
    *v5 = (uint32_t)(uintptr_t)&off_206A728;
    v5[3] = 0;
    v5[4] = 0;
    v5[5] = 0;
    v5[6] = 0;
    v5[7] = 0;
    v5[8] = 0;
    v5[9] = 0;
    dword_20DDE90 = (int)(uintptr_t)v5;
  }
  { G4_PlatformLog(
           6,
           "GLAds_cpp",
           "Fullscreen ad will not display callback not implemented. Game will not be notified when a fullscreen ad fails to be shown"); return 0; }
}

// ----------------------------------------------------------------------------
// Function: Java_com_gameloft_glads_GLAds_nativeFullScreenAdWillHideCallback  (binary VA: 0xb7a470)
// Original: Java_com_gameloft_glads_GLAds_nativeFullScreenAdWillHideCallback
// ----------------------------------------------------------------------------
int Java_com_gameloft_glads_GLAds_nativeFullScreenAdWillHideCallback(int a1, int a2, char a3)
{
  int (*v3)(bool);
  uint32_t *v5;

  if ( dword_20DDE90 != 0 )
  {
    v3 = *(int (**)(bool))(dword_20DDE90 + 32);
    if ( v3 != nullptr )
      return v3(a3 != 0);
  }
  else
  {
    v5 = (uint32_t *)opNew(0x28u);
    v5[2] = 0;
    v5[1] = 0;
    *v5 = (uint32_t)(uintptr_t)&off_206A728;
    v5[3] = 0;
    v5[4] = 0;
    v5[5] = 0;
    v5[6] = 0;
    v5[7] = 0;
    v5[8] = 0;
    v5[9] = 0;
    dword_20DDE90 = (int)(uintptr_t)v5;
  }
  { G4_PlatformLog(
           6,
           "GLAds_cpp",
           "Fullscreen ad will hide callback not implemented. Game will not be notified when a fullscreen is hidden"); return 0; }
}

// ----------------------------------------------------------------------------
// Function: Java_com_gameloft_glads_GLAds_nativeNotifyAdAvailable  (binary VA: 0xb7a530)
// Original: Java_com_gameloft_glads_GLAds_nativeNotifyAdAvailable
// ----------------------------------------------------------------------------
int Java_com_gameloft_glads_GLAds_nativeNotifyAdAvailable(int a1, int a2, int a3, int a4)
{
  int v4;
  uint32_t *v6;
  uint32_t *v7;

  if ( dword_20DDE90 == 0 )
  {
    v6 = (uint32_t *)opNew(0x28u);
    v6[2] = 0;
    v6[1] = 0;
    *v6 = (uint32_t)(uintptr_t)&off_206A728;
    v6[3] = 0;
    v6[4] = 0;
    v6[5] = 0;
    v6[6] = 0;
    v6[7] = 0;
    v6[8] = 0;
    v6[9] = 0;
    dword_20DDE90 = (int)(uintptr_t)v6;
  }
  else if ( *(uint32_t *)(dword_20DDE90 + 36) != 0 )
  {
    v4 = G4_VCALL<int>(a1, 676, a3, 0);
    if ( dword_20DDE90 != 0 )
    {
      (*(void (**)(int, int))(dword_20DDE90 + 36))(v4, a4);
    }
    else
    {
      v7 = (uint32_t *)opNew(0x28u);
      v7[2] = 0;
      v7[1] = 0;
      *v7 = (uint32_t)(uintptr_t)&off_206A728;
      v7[3] = 0;
      v7[4] = 0;
      v7[5] = 0;
      v7[6] = 0;
      v7[7] = 0;
      v7[8] = 0;
      v7[9] = 0;
      dword_20DDE90 = (int)(uintptr_t)v7;
      ((void (*)(int, int))dword_0)(v4, a4);
    }
    return G4_VCALL<int>(a1, 680, a3, v4);
  }
  { G4_PlatformLog(
           6,
           "GLAds_cpp",
           "Notify ad available callback not implemented. Game will not be notified when an ad is available for a given location"); return 0; }
}

// ----------------------------------------------------------------------------
// Function: Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_initGL  (binary VA: 0xc6d640)
// Original: Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_initGL
// ----------------------------------------------------------------------------
void Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_initGL()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_setPaths  (binary VA: 0xc6d650)
// Original: Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_setPaths
// ----------------------------------------------------------------------------
void Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_setPaths()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_pause  (binary VA: 0xc6d660)
// Original: Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_pause
// ----------------------------------------------------------------------------
uint32_t * Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_pause()
{
  return appPause();
}

// ----------------------------------------------------------------------------
// Function: Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_resume  (binary VA: 0xc6d680)
// Original: Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_resume
// ----------------------------------------------------------------------------
uint32_t * Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_resume()
{
  return appResume();
}

// ----------------------------------------------------------------------------
// Function: Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_systemTimeChanged  (binary VA: 0xc6d6a0)
// Original: Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_systemTimeChanged
// ----------------------------------------------------------------------------
int Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_systemTimeChanged()
{
  return sub_B974C0();
}

// ----------------------------------------------------------------------------
// Function: Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_accelerometerEvent  (binary VA: 0xc6d6c0)
// Original: Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_accelerometerEvent
// ----------------------------------------------------------------------------
int Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_accelerometerEvent(int a1, int a2, glf::Self *a3, float a4, float a5)
{
  float v6;

  (void)v6;
  return glf::AndroidAccelerometerEvent(a3, a4, a5);
}

// ----------------------------------------------------------------------------
// Function: Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_onKeyboardFinish  (binary VA: 0xc6d700)
// Original: Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_onKeyboardFinish
// ----------------------------------------------------------------------------
void * Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_onKeyboardFinish()
{
  glf::isFinishedUsingKB = 1;
  return &glf::isFinishedUsingKB;
}

// ----------------------------------------------------------------------------
// Function: Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_init  (binary VA: 0xc6da20)
// Original: Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_init
// ----------------------------------------------------------------------------
int Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_init(glf::Self *a1, int a2)
{
  int v2;
  int v3;

  G4_VCALL<void>(a1, 876, &dword_20DEC20);
  v2 = G4_VCALL<int>(a1, 84, a2);
  (void)v3;
  dword_20DEC28 = v2;
  dword_20DEC24 = G4_VCALL<int>(
                    a1,
                    452,
                    v2,
                    "getResource",
                    "(Ljava/lang/String;)[B");
  dword_20DEC2C = G4_VCALL<int>(a1, 452, dword_20DEC28, "setupPaths", "()V");
  dword_20DEC30 = G4_VCALL<int>(a1, 452, dword_20DEC28, "createView", "()V");
  dword_20DEC34 = G4_VCALL<int>(a1, 452, dword_20DEC28, "setViewSettings", "(IIIII)V");
  dword_20DEC38 = G4_VCALL<int>(a1, 452, dword_20DEC28, "setCurrentContext", "(I)Z");
  dword_20DEC3C = G4_VCALL<int>(a1, 452, dword_20DEC28, "enableAccelerometer", "(ZF)V");
  dword_20DEC40 = G4_VCALL<int>(a1, 452, dword_20DEC28, "getKeyboardText", "()[B");
  dword_20DEC44 = G4_VCALL<int>(a1, 452, dword_20DEC28, "setKeyboard", "(ILjava/lang/String;IIIII)V");
  dword_20DEC48 = G4_VCALL<int>(a1, 452, dword_20DEC28, "setKeyboardText", "(Ljava/lang/String;)V");
  dword_20DEC4C = G4_VCALL<int>(a1, 452, dword_20DEC28, "isReturnkeyboard", "()I");
  dword_20DEC50 = G4_VCALL<int>(a1, 452, dword_20DEC28, "isKeyboardRequired", "()I");
  glf::isShowingKB[0] = 0;
  glf::isFinishedUsingKB = 1;
  return glf::AndroidInit();
}

// ----------------------------------------------------------------------------
// Function: Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_stateChanged  (binary VA: 0xc6dce0)
// Original: Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_stateChanged
// ----------------------------------------------------------------------------
int Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_stateChanged(int a1, int a2, char a3)
{
  bool v4;

  (void)v4;
  return glf::AndroidStateChanged((glf::Self *)(a3 != 0));
}

// ----------------------------------------------------------------------------
// Function: Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_resize  (binary VA: 0xc6dda0)
// Original: Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_resize
// ----------------------------------------------------------------------------
int Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_resize(int a1, int a2, glf::Self *a3, int a4)
{
  int v5;

  (void)v5;
  return glf::AndroidResizeScreen(a3, a4);
}

// ----------------------------------------------------------------------------
// Function: Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_step  (binary VA: 0xc6de00)
// Original: Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_step
// ----------------------------------------------------------------------------
int Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_step()
{
  glf::Self *v1;

  (void)v1;
  return glf::AndroidUpdate();
}

// ----------------------------------------------------------------------------
// Function: Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_orientationChanged  (binary VA: 0xc6df80)
// Original: Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_orientationChanged
// ----------------------------------------------------------------------------
int Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_orientationChanged(int a1, int a2, glf::Self *a3)
{
  int v4;

  (void)v4;
  return glf::AndroidOrientationChanged(a3);
}

// ----------------------------------------------------------------------------
// Function: Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_setNumExtraContext  (binary VA: 0xc6dfe0)
// Original: Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_setNumExtraContext
// ----------------------------------------------------------------------------
int Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_setNumExtraContext(int a1, int a2, glf::Self *a3)
{
  int v4;

  (void)v4;
  return glf::AndroidSetNumExtraContext(a3);
}

// ----------------------------------------------------------------------------
// Function: Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_touchEvent  (binary VA: 0xc6e7d0)
// Original: Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_touchEvent
// ----------------------------------------------------------------------------
int Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_touchEvent(int a1, int a2, glf::Self *a3, int a4, int a5, int a6)
{
  int v7;

  (void)v7;
  return glf::AndroidAddTouchEvent(a3, a4, a5, a6);
}

// ----------------------------------------------------------------------------
// Function: Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_getNumExtraContext  (binary VA: 0xc6e810)
// Original: Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_getNumExtraContext
// ----------------------------------------------------------------------------
int Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_getNumExtraContext()
{
  return (int)reinterpret_cast<uint32_t (*)()>(&g4r_c6e810)();
}

// ----------------------------------------------------------------------------
// Function: Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_keyboardKeyPressed  (binary VA: 0xc6ecd0)
// Original: Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_keyboardKeyPressed
// ----------------------------------------------------------------------------
int Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_keyboardKeyPressed(int a1, int a2, char a3, int a4)
{
  int Milliseconds;
  int v5;
  glf::App::Self *Instance;
  glf::InputManager::Self *InputMgr;
  int result;
  glf::App::Self *v9;
  glf::InputManager::Self *v10;
  int Keyboard;
  int v12;
  int EventMgr;
  typedef glf::Self *_g4_t_v14;
  typedef glf::App::Self *_g4_t_v15;
  typedef glf::App::Self *_g4_t_v16;
  typedef uint16_t _g4_t_v17[2];
  typedef int _g4_t_v18;
  typedef int _g4_t_v19;
  typedef int _g4_t_v20;
  typedef int _g4_t_v21;
  typedef int _g4_t_v22;
  typedef int _g4_t_v23;
  typedef int _g4_t_v24;
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (0u + sizeof(_g4_t_v14)) > _g4_s0 ? (0u + sizeof(_g4_t_v14)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v15)) > _g4_s1 ? (0u + sizeof(_g4_t_v15)) : _g4_s1,
    _g4_s3 = (0u + sizeof(_g4_t_v16)) > _g4_s2 ? (0u + sizeof(_g4_t_v16)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v17)) > _g4_s3 ? (16u + sizeof(_g4_t_v17)) : _g4_s3,
    _g4_s5 = (20u + sizeof(_g4_t_v18)) > _g4_s4 ? (20u + sizeof(_g4_t_v18)) : _g4_s4,
    _g4_s6 = (24u + sizeof(_g4_t_v19)) > _g4_s5 ? (24u + sizeof(_g4_t_v19)) : _g4_s5,
    _g4_s7 = (28u + sizeof(_g4_t_v20)) > _g4_s6 ? (28u + sizeof(_g4_t_v20)) : _g4_s6,
    _g4_s8 = (32u + sizeof(_g4_t_v21)) > _g4_s7 ? (32u + sizeof(_g4_t_v21)) : _g4_s7,
    _g4_s9 = (36u + sizeof(_g4_t_v22)) > _g4_s8 ? (36u + sizeof(_g4_t_v22)) : _g4_s8,
    _g4_s10 = (40u + sizeof(_g4_t_v23)) > _g4_s9 ? (40u + sizeof(_g4_t_v23)) : _g4_s9,
    _g4_s11 = (44u + sizeof(_g4_t_v24)) > _g4_s10 ? (44u + sizeof(_g4_t_v24)) : _g4_s10
  };
  alignas(16) uint8_t _g4_sf[_g4_s11];
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 0u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 0u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 0u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 16u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 20u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 24u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 28u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 32u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 36u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 40u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 44u);

  v17[0] = 204;
  v17[1] = 0;
  {
    int64_t t64 = glf::GetMilliseconds(v14);
    Milliseconds = (int)t64;
    v5 = (int)(t64 >> 32);
  }
  v20 = v5;
  v19 = Milliseconds;
  v21 = 0;
  v22 = -1;
  v23 = 0;
  v24 = 0;
  Instance = (glf::App::Self *)glf::App::GetInstance(v15);
  InputMgr = (glf::InputManager::Self *)glf::App::GetInputMgr(Instance);
  result = glf::InputManager::GetKeyboard(InputMgr, 0);
  v18 = result;
  if ( a4 > 0 )
  {
    v21 = a3;
    v9 = (glf::App::Self *)glf::App::GetInstance(v16);
    v10 = (glf::InputManager::Self *)glf::App::GetInputMgr(v9);
    Keyboard = glf::InputManager::GetKeyboard(v10, 0);
    v12 = 0;
    while ( a3 != *(uint32_t *)(Keyboard + 4 * v12 + 492) )
    {
      if ( ++v12 == 103 )
      {
        v12 = -1;
        break;
      }
    }
    v22 = v12;
    goto LABEL_6;
  }
  if ( a4 == 0 )
  {
    v21 = 0;
    v22 = 54;
LABEL_6:
    EventMgr = glf::GetEventMgr(v16);
    return glf::EventManager::PostEvent(EventMgr, v17);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_getViewSettings  (binary VA: 0xc71800)
// Original: Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_getViewSettings
// ----------------------------------------------------------------------------
int Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_getViewSettings()
{
  int v0;
  uint16_t *v1;
  unsigned int v2;
  uint16_t *v3;
  char *SDFolderPathPointer;
  glf::Self *s;

  v0 = opNewArray(0x200u);
  v1 = (uint16_t *)v0;
  v2 = 512;
  m_gAppPath = (uint32_t)(uintptr_t)v0;
  if ( (v0 & 1) != 0 )
  {
    v1 = (uint16_t *)(v0 + 1);
    *(uint8_t *)v0 = 0;
    LOWORD(v2) = 511;
    if ( ((v0 + 1) & 2) == 0 )
      goto LABEL_3;
  }
  else if ( (v0 & 2) == 0 )
  {
    goto LABEL_3;
  }
  *v1 = 0;
  v2 -= 2;
  ++v1;
LABEL_3:
  memset(v1, 0, 4 * (v2 >> 2));
  v3 = &v1[2 * (v2 >> 2)];
  if ( (v2 & 2) != 0 )
    *v3++ = 0;
  if ( (v2 & 1) != 0 )
    *(uint8_t *)v3 = 0;
  SDFolderPathPointer = GetSDFolderPathPointer();
  sprintf((char *)m_gAppPath, "%s/", SDFolderPathPointer);
  return glf::AndroidGetViewSettings();
}

// ----------------------------------------------------------------------------
// Function: Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_destroy  (binary VA: 0xc71950)
// Original: Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_destroy
// ----------------------------------------------------------------------------
int Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_destroy()
{
  glf::Self *v1;

  (void)v1;
  return glf::AndroidDestroy();
}

// ----------------------------------------------------------------------------
// Function: Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeInit  (binary VA: 0x142f0e0)
// Original: Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeInit
// ----------------------------------------------------------------------------
int Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeInit(int a1, int a2)
{
  int result;

  result = a1;
  if ( a1 != 0 )
  {
    result = G4_VCALL<int>(a1, 84, a2);
    dword_2119A00 = result;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeOnFBDialogSetCancel  (binary VA: 0x142f120)
// Original: Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeOnFBDialogSetCancel
// ----------------------------------------------------------------------------
int Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeOnFBDialogSetCancel()
{
  sociallib::ClientSNSInterface::Self *v0;
  int result;

  v0 = (sociallib::ClientSNSInterface::Self *)dword_20D2420;
  if ( dword_20D2420 == 0 )
  {
    v0 = (sociallib::ClientSNSInterface::Self *)opNew(0x24u);
    sociallib::ClientSNSInterface::Construct(v0);
    dword_20D2420 = (int)(uintptr_t)v0;
  }
  result = sociallib::ClientSNSInterface::getCurrentActiveRequestState(v0);
  if ( result != 0 )
    *(uint8_t *)(result + 205) = 1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeTrackDeferredAppLink  (binary VA: 0x142f190)
// Original: Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeTrackDeferredAppLink
// ----------------------------------------------------------------------------
int Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeTrackDeferredAppLink(int a1, int a2, int a3)
{
  int result;
  char *v4;
  int v5;
  void *v6;
  typedef sociallib::ClientSNSInterface::Self *_g4_t_v7;
  typedef char _g4_t_v8;
  typedef uint16_t _g4_t_v9[3];
  typedef int _g4_t_v10[4];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (8u + sizeof(_g4_t_v7)) > _g4_s0 ? (8u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (15u + sizeof(_g4_t_v8)) > _g4_s1 ? (15u + sizeof(_g4_t_v8)) : _g4_s1,
    _g4_s3 = (22u + sizeof(_g4_t_v9)) > _g4_s2 ? (22u + sizeof(_g4_t_v9)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v10)) > _g4_s3 ? (28u + sizeof(_g4_t_v10)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 8u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 15u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 22u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 28u);

  *(uint32_t *)&v9[1] = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, &v9[1], 65542) == -2 )
  {
    G4_VCALL<void>(AndroidOS_JavaVM, 16, &v9[1], 0);
    v8 = 1;
  }
  else
  {
    v8 = 0;
  }
  result = *(uint32_t *)&v9[1];
  if ( *(uint32_t *)&v9[1] != 0 )
  {
    v4 = (char *)(*(int (**)(uint32_t, int, uint32_t))(**(uint32_t **)&v9[1] + 676))(*(uint32_t *)&v9[1], a3, 0);
    g4_std::string::construct_from_cstr((int)(uintptr_t)v10, v4, (int)(uintptr_t)v9);
    v5 = dword_20D2420;
    if ( dword_20D2420 == 0 )
    {
      v7 = (sociallib::ClientSNSInterface::Self *)opNew(0x24u);
      sociallib::ClientSNSInterface::Construct(v7);
      v5 = (int)(uintptr_t)v7;
      dword_20D2420 = (int)(uintptr_t)v7;
    }
    sociallib::ClientSNSInterface::trackDefferedAppLink(v5, (int)(uintptr_t)v10);
    v6 = (void *)(v10[0] - 12);
    if ( (uint32_t *)(v10[0] - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v10[0] - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v6);
    }
    result = (*(int (**)(uint32_t, int, char *))(**(uint32_t **)&v9[1] + 680))(*(uint32_t *)&v9[1], a3, v4);
  }
  if ( v8 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeOnFBDialogDidComplete  (binary VA: 0x1431620)
// Original: Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeOnFBDialogDidComplete
// ----------------------------------------------------------------------------
int Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeOnFBDialogDidComplete()
{
  return (int)(uintptr_t)appGLSocialLib_OnFBDialogDidComplete();
}

// ----------------------------------------------------------------------------
// Function: Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeOnFBFailWithError  (binary VA: 0x14316c0)
// Original: Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeOnFBFailWithError
// ----------------------------------------------------------------------------
int Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeOnFBFailWithError(int a1, int a2, int a3)
{
  int result;
  char *v4;
  void *v5;
  typedef char _g4_t_v6;
  typedef uint16_t _g4_t_v7[3];
  typedef int _g4_t_v8[4];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (15u + sizeof(_g4_t_v6)) > _g4_s0 ? (15u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (22u + sizeof(_g4_t_v7)) > _g4_s1 ? (22u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v8)) > _g4_s2 ? (28u + sizeof(_g4_t_v8)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 15u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 22u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 28u);

  *(uint32_t *)&v7[1] = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, &v7[1], 65542) == -2 )
  {
    G4_VCALL<void>(AndroidOS_JavaVM, 16, &v7[1], 0);
    v6 = 1;
  }
  else
  {
    v6 = 0;
  }
  result = *(uint32_t *)&v7[1];
  if ( *(uint32_t *)&v7[1] != 0 )
  {
    v4 = (char *)(*(int (**)(uint32_t, int, uint32_t))(**(uint32_t **)&v7[1] + 676))(*(uint32_t *)&v7[1], a3, 0);
    g4_std::string::construct_from_cstr((int)(uintptr_t)v8, v4, (int)(uintptr_t)v7);
    appGLSocialLib_OnFBFailWithError((int)(uintptr_t)v8);
    v5 = (void *)(v8[0] - 12);
    if ( (uint32_t *)(v8[0] - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v8[0] - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v5);
    }
    result = (*(int (**)(uint32_t, int, char *))(**(uint32_t **)&v7[1] + 680))(*(uint32_t *)&v7[1], a3, v4);
  }
  if ( v6 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeOnFBDialogDidNotComplete  (binary VA: 0x1431b90)
// Original: Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeOnFBDialogDidNotComplete
// ----------------------------------------------------------------------------
int Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeOnFBDialogDidNotComplete()
{
  return appGLSocialLib_OnFBDialogDidNotComplete();
}

// ----------------------------------------------------------------------------
// Function: Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeOnFBDataLoad  (binary VA: 0x1438050)
// Original: Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeOnFBDataLoad
// ----------------------------------------------------------------------------
int Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeOnFBDataLoad(int a1, int a2, int a3)
{
  int result;
  char *v4;
  void *v5;
  typedef char _g4_t_v6;
  typedef uint16_t _g4_t_v7[3];
  typedef int _g4_t_v8[4];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (15u + sizeof(_g4_t_v6)) > _g4_s0 ? (15u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (22u + sizeof(_g4_t_v7)) > _g4_s1 ? (22u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v8)) > _g4_s2 ? (28u + sizeof(_g4_t_v8)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 15u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 22u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 28u);

  *(uint32_t *)&v7[1] = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, &v7[1], 65542) == -2 )
  {
    G4_VCALL<void>(AndroidOS_JavaVM, 16, &v7[1], 0);
    v6 = 1;
  }
  else
  {
    v6 = 0;
  }
  result = *(uint32_t *)&v7[1];
  if ( *(uint32_t *)&v7[1] != 0 )
  {
    v4 = (char *)(*(int (**)(uint32_t, int, uint32_t))(**(uint32_t **)&v7[1] + 676))(*(uint32_t *)&v7[1], a3, 0);
    g4_std::string::construct_from_cstr((int)(uintptr_t)v8, v4, (int)(uintptr_t)v7);
    appGLSocialLib_OnFBDataLoad(v8);
    v5 = (void *)(v8[0] - 12);
    if ( (uint32_t *)(v8[0] - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v8[0] - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v5);
    }
    result = (*(int (**)(uint32_t, int, char *))(**(uint32_t **)&v7[1] + 680))(*(uint32_t *)&v7[1], a3, v4);
  }
  if ( v6 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: Java_com_gameloft_GLSocialLib_PlatformAndroid_nativeInit  (binary VA: 0x143b520)
// Original: Java_com_gameloft_GLSocialLib_PlatformAndroid_nativeInit
// ----------------------------------------------------------------------------
int Java_com_gameloft_GLSocialLib_PlatformAndroid_nativeInit(int a1, int a2)
{
  int result;

  result = G4_VCALL<int>(a1, 84, a2);
  dword_2119A88 = result;
  dword_2119A8C = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeInit  (binary VA: 0x143c160)
// Original: Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeInit
// ----------------------------------------------------------------------------
int Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeInit(int a1, int a2)
{
  int result;

  result = G4_VCALL<int>(a1, 84, a2);
  dword_2119A94 = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeGameAPIComplete  (binary VA: 0x143c190)
// Original: Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeGameAPIComplete
// ----------------------------------------------------------------------------
uint32_t * Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeGameAPIComplete()
{
  sociallib::ClientSNSInterface::Self *v0;
  uint32_t *result;

  v0 = (sociallib::ClientSNSInterface::Self *)dword_20D2420;
  if ( dword_20D2420 == 0 )
  {
    v0 = (sociallib::ClientSNSInterface::Self *)opNew(0x24u);
    sociallib::ClientSNSInterface::Construct(v0);
    dword_20D2420 = (int)(uintptr_t)v0;
  }
  result = (uint32_t *)sociallib::ClientSNSInterface::getCurrentActiveRequestState(v0);
  if ( result != nullptr && result[4] == 13 )
  {
    switch ( result[2] )
    {
      case 0x11:
      case 0x12:
      case 0x13:
      case 0x17:
      case 0x19:
      case 0x1A:
      case 0x21:
      case 0x25:
      case 0x2D:
      case 0x30:
      case 0x31:
      case 0x32:
      case 0x33:
      case 0x34:
        result[1] = 2;
        break;
      default:
        return result;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeGameAPIDidNotComplete  (binary VA: 0x143c230)
// Original: Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeGameAPIDidNotComplete
// ----------------------------------------------------------------------------
int Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeGameAPIDidNotComplete(int a1, int a2, int a3)
{
  sociallib::ClientSNSInterface::Self *v3;
  uint32_t *CurrentActiveRequestState;
  int result;
  char v6;
  bool v7;
  size_t v8;
  char *v9;
  char v10;
  typedef char _g4_t_v11;
  typedef char _g4_t_v12;
  typedef char *_g4_t_s;
  typedef uint32_t _g4_t_v14[4];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (4u + sizeof(_g4_t_v11)) > _g4_s0 ? (4u + sizeof(_g4_t_v11)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v12)) > _g4_s1 ? (4u + sizeof(_g4_t_v12)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_s)) > _g4_s2 ? (8u + sizeof(_g4_t_s)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v14)) > _g4_s3 ? (28u + sizeof(_g4_t_v14)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 4u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 4u);
  _g4_t_s &s = *reinterpret_cast<_g4_t_s *>(_g4_sf + 8u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 28u);

  v3 = (sociallib::ClientSNSInterface::Self *)dword_20D2420;
  if ( dword_20D2420 == 0 )
  {
    v3 = (sociallib::ClientSNSInterface::Self *)opNew(0x24u);
    sociallib::ClientSNSInterface::Construct(v3);
    dword_20D2420 = (int)(uintptr_t)v3;
  }
  CurrentActiveRequestState = (uint32_t *)sociallib::ClientSNSInterface::getCurrentActiveRequestState(v3);
  v14[0] = 0;
  result = G4_VCALL<int>(AndroidOS_JavaVM, 24, v14, 65542);
  v6 = 0;
  if ( result == -2 )
  {
    result = G4_VCALL<int>(AndroidOS_JavaVM, 16, v14, 0);
    v6 = 1;
  }
  if ( CurrentActiveRequestState != nullptr && v14[0] != 0 && CurrentActiveRequestState[4] == 13 )
  {
    v11 = v6;
    g4_std::string::clear(CurrentActiveRequestState + 15, 0, *(uint32_t *)(CurrentActiveRequestState[15] - 12), 0);
    g4_std::string::append((int)(uintptr_t)(CurrentActiveRequestState + 15), "GameAPI Android SNS ERROR:", 0x1Au);
    s = (char *)G4_VCALL<int>(v14[0], 676, a3, 0);
    v7 = XP_API_STRLEN(s) == 0;
    v8 = 7;
    v9 = "unknown";
    v10 = v11;
    if ( !v7 )
    {
      v8 = strlen(s);
      v9 = s;
      v10 = v11;
    }
    v12 = v10;
    g4_std::string::append((int)(uintptr_t)(CurrentActiveRequestState + 15), v9, v8);
    result = G4_VCALL<int>(v14[0], 680, a3, s);
    CurrentActiveRequestState[3] = 1;
    CurrentActiveRequestState[1] = 4;
    v6 = v12;
  }
  if ( v6 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeGameAPISetCanceled  (binary VA: 0x143c400)
// Original: Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeGameAPISetCanceled
// ----------------------------------------------------------------------------
int Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeGameAPISetCanceled()
{
  sociallib::ClientSNSInterface::Self *v0;
  int result;

  v0 = (sociallib::ClientSNSInterface::Self *)dword_20D2420;
  if ( dword_20D2420 == 0 )
  {
    v0 = (sociallib::ClientSNSInterface::Self *)opNew(0x24u);
    sociallib::ClientSNSInterface::Construct(v0);
    dword_20D2420 = (int)(uintptr_t)v0;
  }
  result = sociallib::ClientSNSInterface::getCurrentActiveRequestState(v0);
  if ( result != 0 )
    *(uint8_t *)(result + 205) = 1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeGameAPIDidPlusOneButton  (binary VA: 0x143c470)
// Original: Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeGameAPIDidPlusOneButton
// ----------------------------------------------------------------------------
int Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeGameAPIDidPlusOneButton()
{
  sociallib::SNSRequestState::Self *v0;
  int result;
  sociallib::ClientSNSInterface::Self *v2;

  v0 = (sociallib::SNSRequestState::Self *)opNew(0xD4u);
  result = sociallib::SNSRequestState::Construct(v0, 13, 77, 0, 14, 0, 0);
  if ( v0 != nullptr )
  {
    *((uint32_t *)v0 + 1) = 2;
    v2 = (sociallib::ClientSNSInterface::Self *)dword_20D2420;
    if ( dword_20D2420 == 0 )
    {
      v2 = (sociallib::ClientSNSInterface::Self *)opNew(0x24u);
      sociallib::ClientSNSInterface::Construct(v2);
      dword_20D2420 = (int)(uintptr_t)v2;
    }
    return sociallib::ClientSNSInterface::insertRequest(v2, v0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeGameAPINotifyAuthChanges  (binary VA: 0x143c530)
// Original: Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeGameAPINotifyAuthChanges
// ----------------------------------------------------------------------------
int Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeGameAPINotifyAuthChanges(int a1, int a2, char a3, int a4)
{
  sociallib::SNSRequestState::Self *v4;
  int result;
  sociallib::ClientSNSInterface::Self *v6;
  sociallib::SNSRequestState::Self *v7;
  char *s;
  sociallib::ClientSNSInterface::Self *v9;
  size_t v10;
  typedef char _g4_t_v11;
  typedef uint32_t _g4_t_v12[4];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (15u + sizeof(_g4_t_v11)) > _g4_s0 ? (15u + sizeof(_g4_t_v11)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v12)) > _g4_s1 ? (28u + sizeof(_g4_t_v12)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 15u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 28u);

  if ( a3 == 1 )
  {
    v7 = (sociallib::SNSRequestState::Self *)opNew(0xD4u);
    result = sociallib::SNSRequestState::Construct(v7, 13, 129, 0, 18, 0, 0);
    if ( v7 != nullptr )
    {
      sub_143BBF0();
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
      if ( v12[0] != 0 )
      {
        s = (char *)G4_VCALL<int>(v12[0], 676, a4, 0);
        if ( XP_API_STRLEN(s) != 0 )
        {
          g4_std::string::clear((char *)v7 + 60, 0, *(uint32_t *)(*((uint32_t *)v7 + 15) - 12), 0);
          v10 = strlen(s);
          g4_std::string::append((int)(uintptr_t)v7 + 60, s, v10);
          *((uint32_t *)v7 + 3) = 1;
          *((uint32_t *)v7 + 1) = 4;
        }
        else
        {
          *((uint32_t *)v7 + 1) = 2;
        }
        G4_VCALL<void>(v12[0], 680, a4, s);
      }
      else
      {
        g4_std::string::clear((char *)v7 + 60, 0, *(uint32_t *)(*((uint32_t *)v7 + 15) - 12), 0);
        g4_std::string::assign((int)(uintptr_t)v7 + 60, "The library was unabe to retrieve the JNI Env", 0x2Du);
        *((uint32_t *)v7 + 3) = 1;
        *((uint32_t *)v7 + 1) = 4;
      }
      v9 = (sociallib::ClientSNSInterface::Self *)dword_20D2420;
      if ( dword_20D2420 == 0 )
      {
        v9 = (sociallib::ClientSNSInterface::Self *)opNew(0x24u);
        sociallib::ClientSNSInterface::Construct(v9);
        dword_20D2420 = (int)(uintptr_t)v9;
      }
      result = sociallib::ClientSNSInterface::pushSecondRequest(v9, v7);
      if ( v11 != 0 )
        return G4_VCALL<int>(AndroidOS_JavaVM, 20);
    }
  }
  else
  {
    v4 = (sociallib::SNSRequestState::Self *)opNew(0xD4u);
    result = sociallib::SNSRequestState::Construct(v4, 13, 133, 0, 19, 0, 0);
    if ( v4 != nullptr )
    {
      *((uint32_t *)v4 + 1) = 2;
      v6 = (sociallib::ClientSNSInterface::Self *)dword_20D2420;
      if ( dword_20D2420 == 0 )
      {
        v6 = (sociallib::ClientSNSInterface::Self *)opNew(0x24u);
        sociallib::ClientSNSInterface::Construct(v6);
        dword_20D2420 = (int)(uintptr_t)v6;
      }
      return sociallib::ClientSNSInterface::pushSecondRequest(v6, v4);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeGameAPICompleteWithData  (binary VA: 0x1441960)
// Original: Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeGameAPICompleteWithData
// ----------------------------------------------------------------------------
int Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeGameAPICompleteWithData(int a1, int a2, int a3, char a4, int a5)
{
  char v5; // di
  int result;
  int v7;
  const char *v8;
  signed int v9;
  typedef signed int _g4_t_v10;
  typedef char *_g4_t_v11;
  typedef uint32_t _g4_t_v12[4];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (4u + sizeof(_g4_t_v10)) > _g4_s0 ? (4u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v11)) > _g4_s1 ? (8u + sizeof(_g4_t_v11)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v12)) > _g4_s2 ? (28u + sizeof(_g4_t_v12)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 4u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 8u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 28u);

  v12[0] = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, v12, 65542) == -2 )
  {
    v5 = 1;
    G4_VCALL<void>(AndroidOS_JavaVM, 16, v12, 0);
  }
  else
  {
    v5 = 0;
  }
  result = v12[0];
  if ( v12[0] != 0 )
  {
    v7 = *(uint32_t *)v12[0];
    if ( a4 == 1 )
    {
      v9 = (*(int (**)(uint32_t, int))(v7 + 684))(v12[0], a5);
      if ( v9 > 0 )
      {
        v10 = v9;
        v11 = (char *)opNewArray(v9);
        G4_VCALL<void>(v12[0], 800, a5, 0, v10, v11);
        GLSocialLib_OnGameAPIDataLoad(v11);
      }
      result = G4_VCALL<int>(v12[0], 92, a5);
    }
    else
    {
      v8 = (const char *)(*(int (**)(uint32_t, int, uint32_t))(v7 + 676))(v12[0], a3, 0);
      GLSocialLib_OnGameAPIDataLoad((char *)v8);
      result = G4_VCALL<int>(v12[0], 680, a3, v8);
    }
  }
  if ( v5 != 0 )
    return G4_VCALL<int>(AndroidOS_JavaVM, 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: Java_com_gameloft_android_GAND_GloftGGSS_PopUpsBridgeClass_nativeOnErrorMessage  (binary VA: 0x19605c0)
// Original: Java_com_gameloft_android_GAND_GloftGGSS_PopUpsBridgeClass_nativeOnErrorMessage
// ----------------------------------------------------------------------------
void Java_com_gameloft_android_GAND_GloftGGSS_PopUpsBridgeClass_nativeOnErrorMessage()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: Java_com_gameloft_android_GAND_GloftGGSS_PopUpsBridgeClass_nativeOnViewState  (binary VA: 0x19605d0)
// Original: Java_com_gameloft_android_GAND_GloftGGSS_PopUpsBridgeClass_nativeOnViewState
// ----------------------------------------------------------------------------
void Java_com_gameloft_android_GAND_GloftGGSS_PopUpsBridgeClass_nativeOnViewState(int a1, int a2, int a3)
{
  glwebtools::Mutex::Self *v3;
  int v4;
  int v5;

  if ( a3 != 2 && dword_2140420 != 0 )
  {
    v3 = *(glwebtools::Mutex::Self **)(dword_2140420 + 104);
    glwebtools::Mutex::Lock(v3);
    g4_std::string::clear(
      *(uint32_t *)(dword_2140420 + 104) + 8,
      0,
      *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(dword_2140420 + 104) + 8) - 12),
      0);
    v4 = *(uint32_t *)(dword_2140420 + 104);
    v5 = *(uint32_t *)(v4 + 148);
    if ( v5 != 0 )
      (*(void (**)(int, uint32_t))((v5 & 0xFFFFFFFE) + 4))(v4 + 152, *(uint8_t *)(v4 + 41));
    glwebtools::Mutex::Unlock(v3);
  }
}

// ----------------------------------------------------------------------------
// Function: Java_com_gameloft_android_GAND_GloftGGSS_PopUpsBridgeClass_nativeOnAssetTracking  (binary VA: 0x1967340)
// Original: Java_com_gameloft_android_GAND_GloftGGSS_PopUpsBridgeClass_nativeOnAssetTracking
// ----------------------------------------------------------------------------
int Java_com_gameloft_android_GAND_GloftGGSS_PopUpsBridgeClass_nativeOnAssetTracking(int a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1967340)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

#include <stdarg.h>
#include "Core/RecoveredDecompFuncs.inl"
#include "Core/RecoveredGroupCFuncs.inl"
#ifndef G4_SKIP_LINK_BRIDGE
#include "LinkerSymbolBridge.inl"


#endif


