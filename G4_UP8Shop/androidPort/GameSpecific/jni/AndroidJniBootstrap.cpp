// ============================================================================
// Phase 3C-6b Permanent Runtime: AndroidJniBootstrap.cpp
// Clean JNI_OnLoad bootstrap + all 118 Java_* JNI entrypoints (119 exports total,
// matching x86 .dynsym 113/113 + 6 Java stubs in build_work/_last_good.so).
//
// Zero dependency on g4_rwdata_image, g4_rodata_image, kFnMap, kReloc*, or
// kInitArrayFns[]. Compile property: SKIP_PRECOMPILE_HEADERS ON (Zero-PCH).
// ============================================================================
#include <jni.h>
#include <android/asset_manager.h>
#include <android/asset_manager_jni.h>
#include <android/log.h>
#include <stdint.h>
#include <string.h>

#ifdef G4_BOOT_WATCHDOG
#include <dlfcn.h>
#include <pthread.h>
#include <signal.h>
#include <unistd.h>
#include <unwind.h>
#endif

extern "C" {
  void G4_InitStaticSubsystems(void);

  // Backward-compatible alias for PlatformMisc.cpp:9832 (JNI_OnLoad)
  void G4_InitRelocatedDataAndConstructors(void) {
    G4_InitStaticSubsystems();
  }
}

// Forward declarations to C++-mangled JNI implementations / helpers (113 live)
extern "C" {
  int g4_cpp_JNI_OnLoad(uint32_t *vm) __asm__("_Z10JNI_OnLoadPj");
  int g4_cpp_PN_SendPNData(int env, int jstr) __asm__("_Z27PushNotification_SendPNDataii");
  int g4_cpp_PN_SendRegData(int env, int jstr) __asm__("_Z37PushNotification_SendRegistrationDataii");
  uint32_t *g4_cpp_SetWindowDims(uint32_t w, uint32_t h) __asm__("_Z32GameRenderer_SetWindowDimensionsjj");
  int g4_cpp_sub_871650(int amgr) __asm__("_Z10sub_871650i");
  uintptr_t g4_cpp_Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeGameAPIComplete(void) __asm__("_Z85Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeGameAPICompletev");
  int g4_cpp_Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeGameAPICompleteWithData(int, int, int, char, int) __asm__("_Z93Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeGameAPICompleteWithDataiiici");
  int g4_cpp_Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeGameAPIDidNotComplete(int, int, int) __asm__("_Z91Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeGameAPIDidNotCompleteiii");
  int g4_cpp_Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeGameAPIDidPlusOneButton(void) __asm__("_Z93Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeGameAPIDidPlusOneButtonv");
  int g4_cpp_Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeGameAPINotifyAuthChanges(int, int, char, int) __asm__("_Z94Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeGameAPINotifyAuthChangesiici");
  int g4_cpp_Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeGameAPISetCanceled(void) __asm__("_Z88Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeGameAPISetCanceledv");
  int g4_cpp_Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeInit(int, int) __asm__("_Z74Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeInitii");
  int g4_cpp_Java_com_gameloft_GLSocialLib_PlatformAndroid_nativeInit(int, int) __asm__("_Z56Java_com_gameloft_GLSocialLib_PlatformAndroid_nativeInitii");
  int g4_cpp_Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeInit(int, int) __asm__("_Z76Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeInitii");
  int g4_cpp_Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeOnFBDataLoad(int, int, int) __asm__("_Z84Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeOnFBDataLoadiii");
  int g4_cpp_Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeOnFBDialogDidComplete(void) __asm__("_Z93Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeOnFBDialogDidCompletev");
  int g4_cpp_Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeOnFBDialogDidNotComplete(void) __asm__("_Z96Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeOnFBDialogDidNotCompletev");
  int g4_cpp_Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeOnFBDialogSetCancel(void) __asm__("_Z91Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeOnFBDialogSetCancelv");
  int g4_cpp_Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeOnFBFailWithError(int, int, int) __asm__("_Z89Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeOnFBFailWithErroriii");
  int g4_cpp_Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeTrackDeferredAppLink(int, int, int) __asm__("_Z92Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeTrackDeferredAppLinkiii");
  int g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_DataSharingGangstar_nativeInit(int, int) __asm__("_Z71Java_com_gameloft_android_GAND_GloftGGSS_DataSharingGangstar_nativeInitii");
  int g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_DataSharing_nativeInit(int, int) __asm__("_Z63Java_com_gameloft_android_GAND_GloftGGSS_DataSharing_nativeInitii");
  int g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_accelerometerEvent(int, int, uintptr_t, float, float) __asm__("_Z69Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_accelerometerEventiiPN3glf4SelfEff");
  int g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_destroy(void) __asm__("_Z58Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_destroyv");
  int g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_getNumExtraContext(void) __asm__("_Z69Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_getNumExtraContextv");
  int g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_getViewSettings(void) __asm__("_Z66Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_getViewSettingsv");
  int g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_init(uintptr_t, int) __asm__("_Z55Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_initPN3glf4SelfEi");
  void g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_initGL(void) __asm__("_Z57Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_initGLv");
  int g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_keyboardKeyPressed(int, int, char, int) __asm__("_Z69Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_keyboardKeyPressediici");
  uintptr_t g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_onKeyboardFinish(void) __asm__("_Z67Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_onKeyboardFinishv");
  int g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_orientationChanged(int, int, uintptr_t) __asm__("_Z69Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_orientationChangediiPN3glf4SelfE");
  uintptr_t g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_pause(void) __asm__("_Z56Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_pausev");
  int g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_resize(int, int, uintptr_t, int) __asm__("_Z57Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_resizeiiPN3glf4SelfEi");
  uintptr_t g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_resume(void) __asm__("_Z57Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_resumev");
  int g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_setNumExtraContext(int, int, uintptr_t) __asm__("_Z69Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_setNumExtraContextiiPN3glf4SelfE");
  void g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_setPaths(void) __asm__("_Z59Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_setPathsv");
  int g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_stateChanged(int, int, char) __asm__("_Z63Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_stateChangediic");
  int g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_step(void) __asm__("_Z55Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_stepv");
  int g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_systemTimeChanged(void) __asm__("_Z68Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_systemTimeChangedv");
  int g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_touchEvent(int, int, uintptr_t, int, int, int) __asm__("_Z61Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_touchEventiiPN3glf4SelfEiii");
  int g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_GLUtils_Device_nativeInit(int, int) __asm__("_Z66Java_com_gameloft_android_GAND_GloftGGSS_GLUtils_Device_nativeInitii");
  uintptr_t g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_GLUtils_NetworkStateReceiver_setConnectionType(int, int, uintptr_t) __asm__("_Z87Java_com_gameloft_android_GAND_GloftGGSS_GLUtils_NetworkStateReceiver_setConnectionTypeiiPN9GameUtils4SelfE");
  int g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_GLUtils_SUtils_nativeInit(int, int) __asm__("_Z66Java_com_gameloft_android_GAND_GloftGGSS_GLUtils_SUtils_nativeInitii");
  int g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_GLUtils_SUtils_nativeSendKeyboardData(int, int, int) __asm__("_Z78Java_com_gameloft_android_GAND_GloftGGSS_GLUtils_SUtils_nativeSendKeyboardDataiii");
  void g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_GLUtils_SUtils_onVideoFinished(void) __asm__("_Z71Java_com_gameloft_android_GAND_GloftGGSS_GLUtils_SUtils_onVideoFinishedv");
  int g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_GLUtils_controller_NativeBridgeHIDControllers_NativeControllerConnected(int, int, int) __asm__("_Z112Java_com_gameloft_android_GAND_GloftGGSS_GLUtils_controller_NativeBridgeHIDControllers_NativeControllerConnectediii");
  int g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_GLUtils_controller_NativeBridgeHIDControllers_NativeControllerDisconnected(void) __asm__("_Z115Java_com_gameloft_android_GAND_GloftGGSS_GLUtils_controller_NativeBridgeHIDControllers_NativeControllerDisconnectedv");
  int g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_GLUtils_controller_NativeBridgeHIDControllers_NativeHandleInputEvents(int, int, uintptr_t, int64_t) __asm__("_Z110Java_com_gameloft_android_GAND_GloftGGSS_GLUtils_controller_NativeBridgeHIDControllers_NativeHandleInputEventsiiPN9acp_utils13HidController4SelfEx");
  void g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_endProfiling(void) __asm__("_Z58Java_com_gameloft_android_GAND_GloftGGSS_Game_endProfilingv");
  int g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeAccelerator(int, int, int, int, int) __asm__("_Z63Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeAcceleratoriiiii");
  int g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeAddReward(int, int, int) __asm__("_Z61Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeAddRewardiii");
  int g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeCameraJoyPad(void) __asm__("_Z64Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeCameraJoyPadv");
  int g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeCanInterrupt(void) __asm__("_Z64Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeCanInterruptv");
  int g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeCheckInit(void) __asm__("_Z61Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeCheckInitv");
  int g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeControllerConflict(int, int, int) __asm__("_Z70Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeControllerConflictiii");
  int g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeControllerConnected(int, int, int) __asm__("_Z71Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeControllerConnectediii");
  int g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeControllerDisconnected(int, int, int) __asm__("_Z74Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeControllerDisconnectediii");
  int g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeGetAUTLanguage(void) __asm__("_Z66Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeGetAUTLanguagev");
  int g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeGetFBFriendsNotInFed(void) __asm__("_Z72Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeGetFBFriendsNotInFedv");
  void g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeGetInfo(void) __asm__("_Z59Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeGetInfov");
  uintptr_t g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeInit(int, int) __asm__("_Z56Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeInitii");
  uintptr_t g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeInitt(int, int) __asm__("_Z57Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeInittii");
  int g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeJoyPadMove(int, int, int, int, int, int) __asm__("_Z62Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeJoyPadMoveiiiiii");
  int g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeMogaIsConnected(int, int, int) __asm__("_Z67Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeMogaIsConnectediii");
  int g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeOnAddFriend(int, int, int) __asm__("_Z63Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeOnAddFriendiii");
  void g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeOnHDMI(void) __asm__("_Z58Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeOnHDMIv");
  int g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeOnKeyDown(int, int, int, int) __asm__("_Z61Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeOnKeyDowniiii");
  int g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeOnKeyUp(int, int, int, int) __asm__("_Z59Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeOnKeyUpiiii");
  int g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeOnTouch(int, int, int, int, int, int) __asm__("_Z59Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeOnTouchiiiiii");
  uintptr_t g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeOrientation(int, int, int, int, int) __asm__("_Z63Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeOrientationiiiii");
  void g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_nativePopUpCancel(void) __asm__("_Z63Java_com_gameloft_android_GAND_GloftGGSS_Game_nativePopUpCancelv");
  void g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_nativePopUpLater(void) __asm__("_Z62Java_com_gameloft_android_GAND_GloftGGSS_Game_nativePopUpLaterv");
  int g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeRateMenuAnswerCallback(int, int, int) __asm__("_Z74Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeRateMenuAnswerCallbackiii");
  int g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeShortcutToScreens(int, int, int) __asm__("_Z69Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeShortcutToScreensiii");
  int g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeWichMogaIsConnected(int, int, int) __asm__("_Z71Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeWichMogaIsConnectediii");
  int g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeXperiaToggleJoysticks(int, int, int) __asm__("_Z73Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeXperiaToggleJoysticksiii");
  int g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_processTouchpadAsPointer(int, int, int, uint8_t) __asm__("_Z70Java_com_gameloft_android_GAND_GloftGGSS_Game_processTouchpadAsPointeriiih");
  int g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_setInternetState(int, int, int) __asm__("_Z62Java_com_gameloft_android_GAND_GloftGGSS_Game_setInternetStateiii");
  int g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_startProfiling(void) __asm__("_Z60Java_com_gameloft_android_GAND_GloftGGSS_Game_startProfilingv");
  int g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_validateSecondElapsed(int, int, int) __asm__("_Z67Java_com_gameloft_android_GAND_GloftGGSS_Game_validateSecondElapsediii");
  int g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_InGameBrowser_nativeUnreadNewsChangedCallback(int, int, int) __asm__("_Z86Java_com_gameloft_android_GAND_GloftGGSS_InGameBrowser_nativeUnreadNewsChangedCallbackiii");
  int g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_PopUpsBridgeClass_nativeOnAssetTracking(int, int, int) __asm__("_Z80Java_com_gameloft_android_GAND_GloftGGSS_PopUpsBridgeClass_nativeOnAssetTrackingiii");
  void g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_PopUpsBridgeClass_nativeOnErrorMessage(void) __asm__("_Z79Java_com_gameloft_android_GAND_GloftGGSS_PopUpsBridgeClass_nativeOnErrorMessagev");
  void g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_PopUpsBridgeClass_nativeOnViewState(int, int, int) __asm__("_Z76Java_com_gameloft_android_GAND_GloftGGSS_PopUpsBridgeClass_nativeOnViewStateiii");
  int g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_PushNotification_SimplifiedAndroidUtils_nativeInit(int, int) __asm__("_Z91Java_com_gameloft_android_GAND_GloftGGSS_PushNotification_SimplifiedAndroidUtils_nativeInitii");
  int g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_SendInfo_initMethods(uintptr_t, int) __asm__("_Z61Java_com_gameloft_android_GAND_GloftGGSS_SendInfo_initMethodsPii");
  int g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_SplashScreenActivity_nativeInit(int, int) __asm__("_Z72Java_com_gameloft_android_GAND_GloftGGSS_SplashScreenActivity_nativeInitii");
  int g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_SplashScreenActivity_splashScreenFuncGLOT(int, int, int) __asm__("_Z82Java_com_gameloft_android_GAND_GloftGGSS_SplashScreenActivity_splashScreenFuncGLOTiii");
  int g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_iab_InAppBilling_nativeInit(int, int, int) __asm__("_Z68Java_com_gameloft_android_GAND_GloftGGSS_iab_InAppBilling_nativeInitiii");
  int g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_iab_InAppBilling_nativeSendData(int, int, uintptr_t) __asm__("_Z72Java_com_gameloft_android_GAND_GloftGGSS_iab_InAppBilling_nativeSendDataiiPc");
  int g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_iab_InAppBilling_nativeSetContext(int, int, int) __asm__("_Z74Java_com_gameloft_android_GAND_GloftGGSS_iab_InAppBilling_nativeSetContextiii");
  int g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_iab_InAppBilling_nativeSetIABObject(int, int, int) __asm__("_Z76Java_com_gameloft_android_GAND_GloftGGSS_iab_InAppBilling_nativeSetIABObjectiii");
  int g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_installer_GDRMPolicy_getConstString(int, int, int) __asm__("_Z76Java_com_gameloft_android_GAND_GloftGGSS_installer_GDRMPolicy_getConstStringiii");
  void g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_installer_GDRMPolicy_initNativeAP(int, int, int, int, int) __asm__("_Z74Java_com_gameloft_android_GAND_GloftGGSS_installer_GDRMPolicy_initNativeAPiiiii");
  int g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_installer_GDRMPolicy_nativeAllow(int, int, int64_t) __asm__("_Z73Java_com_gameloft_android_GAND_GloftGGSS_installer_GDRMPolicy_nativeAllowiix");
  void g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_installer_GDRMPolicy_processServer(int, int, int, int) __asm__("_Z75Java_com_gameloft_android_GAND_GloftGGSS_installer_GDRMPolicy_processServeriiii");
  uintptr_t g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_installer_GDRMPolicy_setConst(int, int, int, int) __asm__("_Z70Java_com_gameloft_android_GAND_GloftGGSS_installer_GDRMPolicy_setConstiiii");
  uintptr_t g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_installer_GDRMPolicy_setLongConst(int, int, int, int, int) __asm__("_Z74Java_com_gameloft_android_GAND_GloftGGSS_installer_GDRMPolicy_setLongConstiiiii");
  uintptr_t g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_installer_GDRMPolicy_setTime(int, int, int64_t) __asm__("_Z69Java_com_gameloft_android_GAND_GloftGGSS_installer_GDRMPolicy_setTimeiix");
  int g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_installer_GameInstaller_getPublicKey(int) __asm__("_Z77Java_com_gameloft_android_GAND_GloftGGSS_installer_GameInstaller_getPublicKeyi");
  int g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_installer_GameInstaller_initNative(int, int) __asm__("_Z75Java_com_gameloft_android_GAND_GloftGGSS_installer_GameInstaller_initNativeii");
  int g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_installer_GameInstaller_nativeGetDevID(uintptr_t, int) __asm__("_Z79Java_com_gameloft_android_GAND_GloftGGSS_installer_GameInstaller_nativeGetDevIDPii");
  int g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_installer_GameInstaller_nativeStart(void) __asm__("_Z76Java_com_gameloft_android_GAND_GloftGGSS_installer_GameInstaller_nativeStartv");
  int g4_cpp_Java_com_gameloft_glads_GLAds_nativeBannerChangeStateCallback(int, int, int) __asm__("_Z61Java_com_gameloft_glads_GLAds_nativeBannerChangeStateCallbackiii");
  int g4_cpp_Java_com_gameloft_glads_GLAds_nativeCheckGLAdsMethods(void) __asm__("_Z53Java_com_gameloft_glads_GLAds_nativeCheckGLAdsMethodsv");
  int g4_cpp_Java_com_gameloft_glads_GLAds_nativeCheckRewardCallback(int, int, int, char) __asm__("_Z55Java_com_gameloft_glads_GLAds_nativeCheckRewardCallbackiiic");
  int g4_cpp_Java_com_gameloft_glads_GLAds_nativeFullScreenAdChangeStateCallback(int, int, int) __asm__("_Z67Java_com_gameloft_glads_GLAds_nativeFullScreenAdChangeStateCallbackiii");
  int g4_cpp_Java_com_gameloft_glads_GLAds_nativeFullScreenAdWillDisplayCallback(void) __asm__("_Z67Java_com_gameloft_glads_GLAds_nativeFullScreenAdWillDisplayCallbackv");
  int g4_cpp_Java_com_gameloft_glads_GLAds_nativeFullScreenAdWillHideCallback(int, int, char) __asm__("_Z64Java_com_gameloft_glads_GLAds_nativeFullScreenAdWillHideCallbackiic");
  int g4_cpp_Java_com_gameloft_glads_GLAds_nativeFullScreenAdWillNotDisplayCallback(int, int, int) __asm__("_Z70Java_com_gameloft_glads_GLAds_nativeFullScreenAdWillNotDisplayCallbackiii");
  int g4_cpp_Java_com_gameloft_glads_GLAds_nativeIngameRedirectTo(int, int, int) __asm__("_Z52Java_com_gameloft_glads_GLAds_nativeIngameRedirectToiii");
  int g4_cpp_Java_com_gameloft_glads_GLAds_nativeNotifyAdAvailable(int, int, int, int) __asm__("_Z53Java_com_gameloft_glads_GLAds_nativeNotifyAdAvailableiiii");
  int g4_cpp_Java_com_gameloft_glads_GLAds_nativeTrackEvent(int, int, int, int, int, int, int, int, int, int, int) __asm__("_Z46Java_com_gameloft_glads_GLAds_nativeTrackEventiiiiiiiiiii");
}

#ifdef G4_BOOT_WATCHDOG
static volatile int s_g4_boot_stage = 0;
static pthread_t s_g4_loader_tid;
struct G4BtState { int depth; };
static _Unwind_Reason_Code g4_bt_cb(struct _Unwind_Context *ctx, void *arg) {
  G4BtState *st = reinterpret_cast<G4BtState *>(arg);
  uintptr_t ip = _Unwind_GetIP(ctx);
  if (ip == 0) return _URC_END_OF_STACK;
  Dl_info info; memset(&info, 0, sizeof(info));
  dladdr(reinterpret_cast<void *>(ip), &info);
  uintptr_t rel = info.dli_fbase ? (ip - reinterpret_cast<uintptr_t>(info.dli_fbase)) : 0;
  __android_log_print(ANDROID_LOG_INFO, "Gangstar4Native",
    "  BT #%d: pc=%p rel=0x%zx (%s+%p in %s)",
    st->depth++, reinterpret_cast<void *>(ip), static_cast<size_t>(rel),
    info.dli_sname ? info.dli_sname : "?",
    info.dli_saddr ? reinterpret_cast<void *>(ip - reinterpret_cast<uintptr_t>(info.dli_saddr)) : nullptr,
    info.dli_fname ? info.dli_fname : "?");
  return st->depth >= 24 ? _URC_END_OF_STACK : _URC_NO_REASON;
}
static void g4_sigurg_handler(int sig) {
  (void)sig;
  __android_log_print(ANDROID_LOG_INFO, "Gangstar4Native",
    "SIGURG backtrace: stage=%d", static_cast<int>(s_g4_boot_stage));
  G4BtState st = {0};
  _Unwind_Backtrace(g4_bt_cb, &st);
}
static void *g4_watchdog_thread(void *arg) {
  (void)arg;
  usleep(2000000);
  int stage = s_g4_boot_stage;
  __android_log_print(ANDROID_LOG_INFO, "Gangstar4Native", "Watchdog 2s: stage=%d", stage);
  if (stage < 200) pthread_kill(s_g4_loader_tid, SIGURG);
  return nullptr;
}
#endif

extern "C" {

__attribute__((visibility("default"))) JNIEXPORT jint JNICALL JNI_OnLoad(JavaVM *vm, void *reserved) {
  (void)reserved;
#ifdef G4_BOOT_WATCHDOG
  s_g4_loader_tid = pthread_self();
  struct sigaction sa; memset(&sa, 0, sizeof(sa));
  sa.sa_handler = g4_sigurg_handler;
  sigaction(SIGURG, &sa, nullptr);
  pthread_t wd_tid;
  if (pthread_create(&wd_tid, nullptr, g4_watchdog_thread, nullptr) == 0) pthread_detach(wd_tid);
#endif
  G4_InitStaticSubsystems();
#ifdef G4_BOOT_WATCHDOG
  s_g4_boot_stage = 150;
#endif
  jint ret = static_cast<jint>(g4_cpp_JNI_OnLoad(reinterpret_cast<uint32_t *>(vm)));
#ifdef G4_BOOT_WATCHDOG
  s_g4_boot_stage = 200;
#endif
  __android_log_print(ANDROID_LOG_INFO, "Gangstar4Native",
    "JNI_OnLoad DONE ret=0x%x (Phase 3C complete: 0 runtime relocs, 0 rwdata image)", ret);
  return ret;
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_ColorCorrector_nativeApplyChanges(JNIEnv *env, jclass clazz) {
  (void)env; (void)clazz;
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_DataSharing_nativeInit(JNIEnv *env, jclass clazz) {
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_DataSharing_nativeInit(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)));
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_DataSharingGangstar_nativeInit(JNIEnv *env, jclass clazz) {
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_DataSharingGangstar_nativeInit(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)));
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_accelerometerEvent(JNIEnv *env, jclass clazz, jfloat p0, jfloat p1, jfloat p2) {
  uint32_t u_p0 = 0; memcpy(&u_p0, &p0, 4);
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_accelerometerEvent(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)), static_cast<uintptr_t>(u_p0), static_cast<float>(p1), static_cast<float>(p2));
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_destroy(JNIEnv *env, jclass clazz) {
  (void)env; (void)clazz;
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_destroy();
}

__attribute__((visibility("default"))) JNIEXPORT jint JNICALL Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_getNumExtraContext(JNIEnv *env, jclass clazz) {
  (void)env; (void)clazz;
  return static_cast<jint>(g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_getNumExtraContext());
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_getViewSettings(JNIEnv *env, jclass clazz) {
  (void)env; (void)clazz;
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_getViewSettings();
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_init(JNIEnv *env, jclass clazz) {
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_init(static_cast<uintptr_t>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)));
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_initGL(JNIEnv *env, jclass clazz) {
  (void)env; (void)clazz;
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_initGL();
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_keyboardKeyPressed(JNIEnv *env, jclass clazz, jchar p0, jint p1) {
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_keyboardKeyPressed(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)), static_cast<char>(p0), static_cast<int>(p1));
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_onKeyboardFinish(JNIEnv *env, jclass clazz, jstring p0, jint p1) {
  (void)env; (void)clazz;
  (void)p0;
  (void)p1;
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_onKeyboardFinish();
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_orientationChanged(JNIEnv *env, jclass clazz, jint p0) {
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_orientationChanged(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)), static_cast<uintptr_t>(p0));
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_pause(JNIEnv *env, jclass clazz) {
  (void)env; (void)clazz;
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_pause();
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_resize(JNIEnv *env, jclass clazz, jint p0, jint p1) {
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_resize(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)), static_cast<uintptr_t>(p0), static_cast<int>(p1));
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_resume(JNIEnv *env, jclass clazz) {
  (void)env; (void)clazz;
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_resume();
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_setNumExtraContext(JNIEnv *env, jclass clazz, jint p0) {
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_setNumExtraContext(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)), static_cast<uintptr_t>(p0));
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_setPaths(JNIEnv *env, jclass clazz, jstring p0, jstring p1, jstring p2) {
  (void)env; (void)clazz;
  (void)p0;
  (void)p1;
  (void)p2;
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_setPaths();
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_stateChanged(JNIEnv *env, jclass clazz, jboolean p0) {
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_stateChanged(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)), static_cast<char>(p0));
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_step(JNIEnv *env, jclass clazz) {
  (void)env; (void)clazz;
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_step();
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_systemTimeChanged(JNIEnv *env, jclass clazz) {
  (void)env; (void)clazz;
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_systemTimeChanged();
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_touchEvent(JNIEnv *env, jclass clazz, jint p0, jint p1, jint p2, jint p3) {
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_GL2JNILib_touchEvent(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)), static_cast<uintptr_t>(p0), static_cast<int>(p1), static_cast<int>(p2), static_cast<int>(p3));
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_Game_InitNativeAssetManager(JNIEnv *env, jclass clazz, jobject p0) {
  (void)clazz;
  AAssetManager *mgr = AAssetManager_fromJava(env, p0);
  g4_cpp_sub_871650(static_cast<int>(reinterpret_cast<intptr_t>(mgr)));
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_Game_endProfiling(JNIEnv *env, jclass clazz) {
  (void)env; (void)clazz;
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_endProfiling();
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeAccelerator(JNIEnv *env, jclass clazz, jfloat p0, jfloat p1, jfloat p2) {
  uint32_t u_p0 = 0; memcpy(&u_p0, &p0, 4);
  uint32_t u_p1 = 0; memcpy(&u_p1, &p1, 4);
  uint32_t u_p2 = 0; memcpy(&u_p2, &p2, 4);
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeAccelerator(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)), static_cast<int>(u_p0), static_cast<int>(u_p1), static_cast<int>(u_p2));
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeAddReward(JNIEnv *env, jclass clazz, jint p0) {
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeAddReward(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)), static_cast<int>(p0));
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeCameraJoyPad(JNIEnv *env, jclass clazz, jint p0, jint p1) {
  (void)env; (void)clazz;
  (void)p0;
  (void)p1;
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeCameraJoyPad();
}

__attribute__((visibility("default"))) JNIEXPORT jint JNICALL Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeCanInterrupt(JNIEnv *env, jclass clazz) {
  (void)env; (void)clazz;
  return static_cast<jint>(g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeCanInterrupt());
}

__attribute__((visibility("default"))) JNIEXPORT jint JNICALL Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeCheckInit(JNIEnv *env, jclass clazz, jstring p0) {
  (void)env; (void)clazz;
  (void)p0;
  return static_cast<jint>(g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeCheckInit());
}

__attribute__((visibility("default"))) JNIEXPORT jint JNICALL Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeControllerConflict(JNIEnv *env, jclass clazz, jint p0) {
  return static_cast<jint>(g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeControllerConflict(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)), static_cast<int>(p0)));
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeControllerConnected(JNIEnv *env, jclass clazz, jint p0) {
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeControllerConnected(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)), static_cast<int>(p0));
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeControllerDisconnected(JNIEnv *env, jclass clazz, jint p0) {
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeControllerDisconnected(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)), static_cast<int>(p0));
}

__attribute__((visibility("default"))) JNIEXPORT jint JNICALL Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeGetAUTLanguage(JNIEnv *env, jclass clazz) {
  (void)env; (void)clazz;
  return static_cast<jint>(g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeGetAUTLanguage());
}

__attribute__((visibility("default"))) JNIEXPORT jobject JNICALL Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeGetFBFriendsNotInFed(JNIEnv *env, jclass clazz) {
  (void)env; (void)clazz;
  return reinterpret_cast<jobject>(static_cast<intptr_t>(g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeGetFBFriendsNotInFed()));
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeGetInfo(JNIEnv *env, jclass clazz, jstring p0, jstring p1, jstring p2, jstring p3) {
  (void)env; (void)clazz;
  (void)p0;
  (void)p1;
  (void)p2;
  (void)p3;
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeGetInfo();
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeInit(JNIEnv *env, jclass clazz) {
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeInit(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)));
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeInitt(JNIEnv *env, jclass clazz) {
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeInitt(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)));
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeJoyPadMove(JNIEnv *env, jclass clazz, jint p0, jint p1, jint p2, jint p3) {
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeJoyPadMove(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)), static_cast<int>(p0), static_cast<int>(p1), static_cast<int>(p2), static_cast<int>(p3));
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeMogaIsConnected(JNIEnv *env, jclass clazz, jint p0) {
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeMogaIsConnected(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)), static_cast<int>(p0));
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeOnAddFriend(JNIEnv *env, jclass clazz, jstring p0) {
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeOnAddFriend(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)), static_cast<int>(reinterpret_cast<intptr_t>(p0)));
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeOnHDMI(JNIEnv *env, jclass clazz, jint p0) {
  (void)env; (void)clazz;
  (void)p0;
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeOnHDMI();
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeOnKeyDown(JNIEnv *env, jclass clazz, jint p0, jint p1) {
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeOnKeyDown(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)), static_cast<int>(p0), static_cast<int>(p1));
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeOnKeyUp(JNIEnv *env, jclass clazz, jint p0, jint p1) {
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeOnKeyUp(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)), static_cast<int>(p0), static_cast<int>(p1));
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeOnTouch(JNIEnv *env, jclass clazz, jint p0, jint p1, jint p2, jint p3) {
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeOnTouch(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)), static_cast<int>(p0), static_cast<int>(p1), static_cast<int>(p2), static_cast<int>(p3));
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeOrientation(JNIEnv *env, jclass clazz, jfloat p0, jfloat p1, jfloat p2) {
  uint32_t u_p0 = 0; memcpy(&u_p0, &p0, 4);
  uint32_t u_p1 = 0; memcpy(&u_p1, &p1, 4);
  uint32_t u_p2 = 0; memcpy(&u_p2, &p2, 4);
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeOrientation(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)), static_cast<int>(u_p0), static_cast<int>(u_p1), static_cast<int>(u_p2));
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_Game_nativePopUpCancel(JNIEnv *env, jclass clazz) {
  (void)env; (void)clazz;
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_nativePopUpCancel();
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_Game_nativePopUpLater(JNIEnv *env, jclass clazz) {
  (void)env; (void)clazz;
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_nativePopUpLater();
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeRateMenuAnswerCallback(JNIEnv *env, jclass clazz, jint p0) {
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeRateMenuAnswerCallback(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)), static_cast<int>(p0));
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeShortcutToScreens(JNIEnv *env, jclass clazz, jstring p0) {
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeShortcutToScreens(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)), static_cast<int>(reinterpret_cast<intptr_t>(p0)));
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeStopWalking(JNIEnv *env, jclass clazz, jint p0) {
  (void)p0;
  (void)env; (void)clazz;
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeWalkingAndCamera(JNIEnv *env, jclass clazz, jint p0, jint p1, jint p2) {
  (void)p0;
  (void)p1;
  (void)p2;
  (void)env; (void)clazz;
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeWichMogaIsConnected(JNIEnv *env, jclass clazz, jint p0) {
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeWichMogaIsConnected(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)), static_cast<int>(p0));
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeXperiaToggleJoysticks(JNIEnv *env, jclass clazz, jint p0) {
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_nativeXperiaToggleJoysticks(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)), static_cast<int>(p0));
}

__attribute__((visibility("default"))) JNIEXPORT jboolean JNICALL Java_com_gameloft_android_GAND_GloftGGSS_Game_processTouchpadAsPointer(JNIEnv *env, jclass clazz, jobject p0, jboolean p1) {
  return static_cast<jboolean>(g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_processTouchpadAsPointer(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)), static_cast<int>(reinterpret_cast<intptr_t>(p0)), static_cast<uint8_t>(p1)) ? JNI_TRUE : JNI_FALSE);
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_Game_setInternetState(JNIEnv *env, jclass clazz, jint p0) {
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_setInternetState(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)), static_cast<int>(p0));
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_Game_startProfiling(JNIEnv *env, jclass clazz) {
  (void)env; (void)clazz;
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_startProfiling();
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_Game_updateKey(JNIEnv *env, jclass clazz, jstring p0) {
  (void)p0;
  (void)env; (void)clazz;
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_Game_validateSecondElapsed(JNIEnv *env, jclass clazz, jint p0) {
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_Game_validateSecondElapsed(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)), static_cast<int>(p0));
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_GameRenderer_nativeInit(JNIEnv *env, jclass clazz, jint p0, jint p1, jint p2, jstring p3) {
  (void)env; (void)clazz; (void)p0; (void)p3;
  g4_cpp_SetWindowDims(static_cast<uint32_t>(p1), static_cast<uint32_t>(p2));
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_IGPActivity_nativeInit(JNIEnv *env, jclass clazz) {
  (void)env; (void)clazz;
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_InGameBrowser_nativeUnreadNewsChangedCallback(JNIEnv *env, jclass clazz, jint p0) {
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_InGameBrowser_nativeUnreadNewsChangedCallback(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)), static_cast<int>(p0));
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_PopUpsBridgeClass_nativeOnAssetTracking(JNIEnv *env, jclass clazz, jstring p0) {
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_PopUpsBridgeClass_nativeOnAssetTracking(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)), static_cast<int>(reinterpret_cast<intptr_t>(p0)));
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_PopUpsBridgeClass_nativeOnDownloadState(JNIEnv *env, jclass clazz, jint p0) {
  (void)p0;
  (void)env; (void)clazz;
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_PopUpsBridgeClass_nativeOnErrorMessage(JNIEnv *env, jclass clazz, jint p0) {
  (void)env; (void)clazz;
  (void)p0;
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_PopUpsBridgeClass_nativeOnErrorMessage();
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_PopUpsBridgeClass_nativeOnViewState(JNIEnv *env, jclass clazz, jint p0) {
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_PopUpsBridgeClass_nativeOnViewState(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)), static_cast<int>(p0));
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_SendInfo_initMethods(JNIEnv *env, jclass clazz) {
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_SendInfo_initMethods(static_cast<uintptr_t>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)));
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_SplashScreenActivity_nativeInit(JNIEnv *env, jclass clazz, jobject p0) {
  (void)p0;
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_SplashScreenActivity_nativeInit(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)));
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_SplashScreenActivity_splashScreenFuncGLOT(JNIEnv *env, jclass clazz, jstring p0) {
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_SplashScreenActivity_splashScreenFuncGLOT(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)), static_cast<int>(reinterpret_cast<intptr_t>(p0)));
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_GLUtils_Device_nativeInit(JNIEnv *env, jclass clazz) {
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_GLUtils_Device_nativeInit(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)));
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_GLUtils_NetworkStateReceiver_setConnectionType(JNIEnv *env, jclass clazz, jint p0) {
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_GLUtils_NetworkStateReceiver_setConnectionType(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)), static_cast<uintptr_t>(p0));
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_GLUtils_SUtils_nativeInit(JNIEnv *env, jclass clazz) {
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_GLUtils_SUtils_nativeInit(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)));
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_GLUtils_SUtils_nativeSendKeyboardData(JNIEnv *env, jclass clazz, jstring p0) {
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_GLUtils_SUtils_nativeSendKeyboardData(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)), static_cast<int>(reinterpret_cast<intptr_t>(p0)));
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_GLUtils_SUtils_onVideoFinished(JNIEnv *env, jclass clazz) {
  (void)env; (void)clazz;
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_GLUtils_SUtils_onVideoFinished();
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_GLUtils_controller_NativeBridgeHIDControllers_NativeControllerConnected(JNIEnv *env, jclass clazz, jstring p0) {
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_GLUtils_controller_NativeBridgeHIDControllers_NativeControllerConnected(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)), static_cast<int>(reinterpret_cast<intptr_t>(p0)));
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_GLUtils_controller_NativeBridgeHIDControllers_NativeControllerDisconnected(JNIEnv *env, jclass clazz) {
  (void)env; (void)clazz;
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_GLUtils_controller_NativeBridgeHIDControllers_NativeControllerDisconnected();
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_GLUtils_controller_NativeBridgeHIDControllers_NativeHandleInputEvents(JNIEnv *env, jclass clazz, jint p0, jdouble p1) {
  int64_t i_p1 = 0; memcpy(&i_p1, &p1, 8);
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_GLUtils_controller_NativeBridgeHIDControllers_NativeHandleInputEvents(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)), static_cast<uintptr_t>(p0), i_p1);
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_iab_InAppBilling_nativeInit(JNIEnv *env, jclass clazz, jobject p0) {
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_iab_InAppBilling_nativeInit(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)), static_cast<int>(reinterpret_cast<intptr_t>(p0)));
}

__attribute__((visibility("default"))) JNIEXPORT jobject JNICALL Java_com_gameloft_android_GAND_GloftGGSS_iab_InAppBilling_nativeSendData(JNIEnv *env, jclass clazz, jobject p0) {
  return reinterpret_cast<jobject>(static_cast<intptr_t>(g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_iab_InAppBilling_nativeSendData(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)), static_cast<uintptr_t>(reinterpret_cast<intptr_t>(p0)))));
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_iab_InAppBilling_nativeSetContext(JNIEnv *env, jclass clazz, jobject p0) {
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_iab_InAppBilling_nativeSetContext(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)), static_cast<int>(reinterpret_cast<intptr_t>(p0)));
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_iab_InAppBilling_nativeSetIABObject(JNIEnv *env, jclass clazz, jobject p0) {
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_iab_InAppBilling_nativeSetIABObject(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)), static_cast<int>(reinterpret_cast<intptr_t>(p0)));
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_PushNotification_SimplifiedAndroidUtils_nativeInit(JNIEnv *env, jclass clazz) {
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_PushNotification_SimplifiedAndroidUtils_nativeInit(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)));
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_PushNotification_SimplifiedAndroidUtils_nativeSendPNData(JNIEnv *env, jclass clazz, jstring p0) {
  (void)clazz;
  g4_cpp_PN_SendPNData(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(p0)));
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_PushNotification_SimplifiedAndroidUtils_nativeSendRegistrationData(JNIEnv *env, jclass clazz, jstring p0) {
  (void)clazz;
  g4_cpp_PN_SendRegData(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(p0)));
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_glads_GLAds_nativeBannerChangeStateCallback(JNIEnv *env, jclass clazz, jint p0) {
  g4_cpp_Java_com_gameloft_glads_GLAds_nativeBannerChangeStateCallback(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)), static_cast<int>(p0));
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_glads_GLAds_nativeCheckGLAdsMethods(JNIEnv *env, jclass clazz) {
  (void)env; (void)clazz;
  g4_cpp_Java_com_gameloft_glads_GLAds_nativeCheckGLAdsMethods();
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_glads_GLAds_nativeCheckRewardCallback(JNIEnv *env, jclass clazz, jstring p0, jboolean p1) {
  g4_cpp_Java_com_gameloft_glads_GLAds_nativeCheckRewardCallback(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)), static_cast<int>(reinterpret_cast<intptr_t>(p0)), static_cast<char>(p1));
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_glads_GLAds_nativeFullScreenAdChangeStateCallback(JNIEnv *env, jclass clazz, jint p0) {
  g4_cpp_Java_com_gameloft_glads_GLAds_nativeFullScreenAdChangeStateCallback(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)), static_cast<int>(p0));
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_glads_GLAds_nativeFullScreenAdWillDisplayCallback(JNIEnv *env, jclass clazz) {
  (void)env; (void)clazz;
  g4_cpp_Java_com_gameloft_glads_GLAds_nativeFullScreenAdWillDisplayCallback();
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_glads_GLAds_nativeFullScreenAdWillHideCallback(JNIEnv *env, jclass clazz, jboolean p0) {
  g4_cpp_Java_com_gameloft_glads_GLAds_nativeFullScreenAdWillHideCallback(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)), static_cast<char>(p0));
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_glads_GLAds_nativeFullScreenAdWillNotDisplayCallback(JNIEnv *env, jclass clazz, jint p0) {
  g4_cpp_Java_com_gameloft_glads_GLAds_nativeFullScreenAdWillNotDisplayCallback(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)), static_cast<int>(p0));
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_glads_GLAds_nativeIngameRedirectTo(JNIEnv *env, jclass clazz, jstring p0) {
  g4_cpp_Java_com_gameloft_glads_GLAds_nativeIngameRedirectTo(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)), static_cast<int>(reinterpret_cast<intptr_t>(p0)));
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_glads_GLAds_nativeNotifyAdAvailable(JNIEnv *env, jclass clazz, jstring p0, jint p1) {
  g4_cpp_Java_com_gameloft_glads_GLAds_nativeNotifyAdAvailable(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)), static_cast<int>(reinterpret_cast<intptr_t>(p0)), static_cast<int>(p1));
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_glads_GLAds_nativeTrackEvent(JNIEnv *env, jclass clazz, jint p0, jint p1, jint p2, jint p3, jint p4, jint p5, jint p6, jstring p7, jstring p8) {
  g4_cpp_Java_com_gameloft_glads_GLAds_nativeTrackEvent(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)), static_cast<int>(p0), static_cast<int>(p1), static_cast<int>(p2), static_cast<int>(p3), static_cast<int>(p4), static_cast<int>(p5), static_cast<int>(p6), static_cast<int>(reinterpret_cast<intptr_t>(p7)), static_cast<int>(reinterpret_cast<intptr_t>(p8)));
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_GLSocialLib_PlatformAndroid_nativeInit(JNIEnv *env, jclass clazz) {
  g4_cpp_Java_com_gameloft_GLSocialLib_PlatformAndroid_nativeInit(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)));
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeInit(JNIEnv *env, jclass clazz) {
  g4_cpp_Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeInit(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)));
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeOnFBDataLoad(JNIEnv *env, jclass clazz, jstring p0) {
  g4_cpp_Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeOnFBDataLoad(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)), static_cast<int>(reinterpret_cast<intptr_t>(p0)));
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeOnFBDialogDidComplete(JNIEnv *env, jclass clazz) {
  (void)env; (void)clazz;
  g4_cpp_Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeOnFBDialogDidComplete();
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeOnFBDialogDidNotComplete(JNIEnv *env, jclass clazz) {
  (void)env; (void)clazz;
  g4_cpp_Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeOnFBDialogDidNotComplete();
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeOnFBDialogSetCancel(JNIEnv *env, jclass clazz) {
  (void)env; (void)clazz;
  g4_cpp_Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeOnFBDialogSetCancel();
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeOnFBFailWithError(JNIEnv *env, jclass clazz, jstring p0) {
  g4_cpp_Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeOnFBFailWithError(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)), static_cast<int>(reinterpret_cast<intptr_t>(p0)));
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeTrackDeferredAppLink(JNIEnv *env, jclass clazz, jstring p0) {
  g4_cpp_Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeTrackDeferredAppLink(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)), static_cast<int>(reinterpret_cast<intptr_t>(p0)));
}

__attribute__((visibility("default"))) JNIEXPORT jint JNICALL Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeGameAPIComplete(JNIEnv *env, jclass clazz) {
  (void)env; (void)clazz;
  return static_cast<jint>(g4_cpp_Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeGameAPIComplete());
}

__attribute__((visibility("default"))) JNIEXPORT jint JNICALL Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeGameAPICompleteWithData(JNIEnv *env, jclass clazz, jint p0, jint p1, jint p2) {
  return static_cast<jint>(g4_cpp_Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeGameAPICompleteWithData(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)), static_cast<int>(p0), static_cast<char>(p1), static_cast<int>(p2)));
}

__attribute__((visibility("default"))) JNIEXPORT jint JNICALL Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeGameAPIDidNotComplete(JNIEnv *env, jclass clazz, jint p0) {
  return static_cast<jint>(g4_cpp_Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeGameAPIDidNotComplete(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)), static_cast<int>(p0)));
}

__attribute__((visibility("default"))) JNIEXPORT jint JNICALL Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeGameAPIDidPlusOneButton(JNIEnv *env, jclass clazz) {
  (void)env; (void)clazz;
  return static_cast<jint>(g4_cpp_Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeGameAPIDidPlusOneButton());
}

__attribute__((visibility("default"))) JNIEXPORT jint JNICALL Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeGameAPINotifyAuthChanges(JNIEnv *env, jclass clazz, jint p0, jint p1) {
  return static_cast<jint>(g4_cpp_Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeGameAPINotifyAuthChanges(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)), static_cast<char>(p0), static_cast<int>(p1)));
}

__attribute__((visibility("default"))) JNIEXPORT jint JNICALL Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeGameAPISetCanceled(JNIEnv *env, jclass clazz) {
  (void)env; (void)clazz;
  return static_cast<jint>(g4_cpp_Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeGameAPISetCanceled());
}

__attribute__((visibility("default"))) JNIEXPORT jint JNICALL Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeInit(JNIEnv *env, jclass clazz) {
  return static_cast<jint>(g4_cpp_Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeInit(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz))));
}

__attribute__((visibility("default"))) JNIEXPORT jint JNICALL Java_com_gameloft_android_GAND_GloftGGSS_installer_GDRMPolicy_getConstString(JNIEnv *env, jclass clazz, jint p0) {
  return static_cast<jint>(g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_installer_GDRMPolicy_getConstString(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)), static_cast<int>(p0)));
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_installer_GDRMPolicy_initNativeAP(JNIEnv *env, jclass clazz, jint p0, jint p1, jint p2) {
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_installer_GDRMPolicy_initNativeAP(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)), static_cast<int>(p0), static_cast<int>(p1), static_cast<int>(p2));
}

__attribute__((visibility("default"))) JNIEXPORT jint JNICALL Java_com_gameloft_android_GAND_GloftGGSS_installer_GDRMPolicy_nativeAllow(JNIEnv *env, jclass clazz, jlong p0) {
  return static_cast<jint>(g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_installer_GDRMPolicy_nativeAllow(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)), static_cast<int64_t>(p0)));
}

__attribute__((visibility("default"))) JNIEXPORT void JNICALL Java_com_gameloft_android_GAND_GloftGGSS_installer_GDRMPolicy_processServer(JNIEnv *env, jclass clazz, jint p0, jint p1) {
  g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_installer_GDRMPolicy_processServer(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)), static_cast<int>(p0), static_cast<int>(p1));
}

__attribute__((visibility("default"))) JNIEXPORT jint JNICALL Java_com_gameloft_android_GAND_GloftGGSS_installer_GDRMPolicy_setConst(JNIEnv *env, jclass clazz, jint p0, jint p1) {
  return static_cast<jint>(g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_installer_GDRMPolicy_setConst(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)), static_cast<int>(p0), static_cast<int>(p1)));
}

__attribute__((visibility("default"))) JNIEXPORT jint JNICALL Java_com_gameloft_android_GAND_GloftGGSS_installer_GDRMPolicy_setLongConst(JNIEnv *env, jclass clazz, jint p0, jlong p1) {
  uint64_t u = static_cast<uint64_t>(p1);
  return static_cast<jint>(g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_installer_GDRMPolicy_setLongConst(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)), static_cast<int>(p0), static_cast<int>(u & 0xffffffffu), static_cast<int>(u >> 32)));
}

__attribute__((visibility("default"))) JNIEXPORT jint JNICALL Java_com_gameloft_android_GAND_GloftGGSS_installer_GDRMPolicy_setTime(JNIEnv *env, jclass clazz, jlong p0) {
  return static_cast<jint>(g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_installer_GDRMPolicy_setTime(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz)), static_cast<int64_t>(p0)));
}

__attribute__((visibility("default"))) JNIEXPORT jint JNICALL Java_com_gameloft_android_GAND_GloftGGSS_installer_GameInstaller_getPublicKey(JNIEnv *env, jclass clazz) {
  (void)clazz;
  __android_log_print(ANDROID_LOG_INFO, "Gangstar4Native", "GameInstaller JNI: getPublicKey ENTER");
  jint r = static_cast<jint>(g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_installer_GameInstaller_getPublicKey(static_cast<int>(reinterpret_cast<intptr_t>(env))));
  __android_log_print(ANDROID_LOG_INFO, "Gangstar4Native", "GameInstaller JNI: getPublicKey EXIT ret=0x%x", r);
  return r;
}

__attribute__((visibility("default"))) JNIEXPORT jint JNICALL Java_com_gameloft_android_GAND_GloftGGSS_installer_GameInstaller_initNative(JNIEnv *env, jclass clazz) {
  __android_log_print(ANDROID_LOG_INFO, "Gangstar4Native", "GameInstaller JNI: initNative ENTER");
  jint r = static_cast<jint>(g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_installer_GameInstaller_initNative(static_cast<int>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz))));
  __android_log_print(ANDROID_LOG_INFO, "Gangstar4Native", "GameInstaller JNI: initNative EXIT ret=0x%x", r);
  return r;
}

__attribute__((visibility("default"))) JNIEXPORT jint JNICALL Java_com_gameloft_android_GAND_GloftGGSS_installer_GameInstaller_nativeGetDevID(JNIEnv *env, jclass clazz) {
  __android_log_print(ANDROID_LOG_INFO, "Gangstar4Native", "GameInstaller JNI: nativeGetDevID ENTER");
  jint r = static_cast<jint>(g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_installer_GameInstaller_nativeGetDevID(static_cast<uintptr_t>(reinterpret_cast<intptr_t>(env)), static_cast<int>(reinterpret_cast<intptr_t>(clazz))));
  __android_log_print(ANDROID_LOG_INFO, "Gangstar4Native", "GameInstaller JNI: nativeGetDevID EXIT ret=0x%x", r);
  return r;
}

__attribute__((visibility("default"))) JNIEXPORT jint JNICALL Java_com_gameloft_android_GAND_GloftGGSS_installer_GameInstaller_nativeStart(JNIEnv *env, jclass clazz) {
  (void)env; (void)clazz;
  __android_log_print(ANDROID_LOG_INFO, "Gangstar4Native", "GameInstaller JNI: nativeStart ENTER");
  jint r = static_cast<jint>(g4_cpp_Java_com_gameloft_android_GAND_GloftGGSS_installer_GameInstaller_nativeStart());
  __android_log_print(ANDROID_LOG_INFO, "Gangstar4Native", "GameInstaller JNI: nativeStart EXIT ret=0x%x", r);
  return r;
}

} // extern "C"
