// ============================================================================
// Phase 3C-5b Permanent Runtime: G4_InitStaticSubsystems.cpp
// Deterministic static subsystem initialization replacing RelocatedDataInit.cpp's
// kInitArrayFns[609] with zero Static Init Order Fiasco and zero dependency on
// g4_rwdata_image / kFnMap.
//
// Complete 609/609 x86 .init_array accounting (0 gaps, 0 overlaps):
//   - 376 Havok reflection/singleton ctors -> G4_InitHavokReflection_Part1 [219..572]
//                                             & G4_InitHavokReflection_Part2 [586..607]
//   -   1 GLF InputDevice RTTI ctor        -> compile-time static CRtti (3C-2a, [55])
//   -  54 Group A pure std::ios_base::Init -> 1x g4_init_iostream() (3C-5a)
//   -  21 Group B redundant Boost ctors    -> retired (0 live unique side effects)
//   - 157 remaining ctors (11 live Boost + 9 GLF restored + 137 Game/Engine/Online/STL)
//                                          -> exact ascending x86 index order below
//
// Compile property: SKIP_PRECOMPILE_HEADERS ON (Zero-PCH)
// ============================================================================
#include <android/log.h>
#include <stdint.h>

extern "C" {
  int32_t g4_ios_base_init_ctor(void) __asm__("_Z11sub_1900D70v");
  int32_t *g4_ios_base_init_dtor(void) __asm__("_Z11sub_19014D0v");
  extern void *__dso_handle;
  int __cxa_atexit(void (*func)(void *), void *arg, void *dso_handle);

  // Strong declarations: defined in HavokReflectionInit.cpp (Slice 3C-4)
  void G4_InitHavokReflection_Part1(void);
  void G4_InitHavokReflection_Part2(void);

  void g4_ctor_4c8ad0(void) __asm__("_Z10sub_4C8AD0v"); // [  0] G4_UP8Shop/androidPort/GameSpecific/jni/PlatformMisc.cpp:1586
  void g4_ctor_4d0d00(void) __asm__("_Z10sub_4D0D00v"); // [  1] G4_UP8Shop/androidPort/GameSpecific/jni/PlatformMisc.cpp:6845
  void g4_ctor_4db110(void) __asm__("_Z10sub_4DB110v"); // [  2] G4_UP8Shop/androidPort/GameSpecific/jni/PlatformMisc.cpp:7368
  void g4_ctor_4df730(void) __asm__("_Z10sub_4DF730v"); // [  3] G4_UP8Shop/androidPort/GameSpecific/jni/PlatformMisc.cpp:9848
  void g4_ctor_4ea670(void) __asm__("_Z10sub_4EA670v"); // [  5] G4_UP8Shop/androidPort/GameSpecific/jni/PlatformMisc.cpp:13839
  void g4_ctor_4ee360(void) __asm__("_Z10sub_4EE360v"); // [  6] G4_UP8Shop/sources/Core/Application/TU01_CoreAppAndOnlineTracking.cpp:149
  void g4_ctor_54e890(void) __asm__("_Z10sub_54E890v"); // [  7] G4_UP8Shop/sources/Game/CoreStates/TU02_StateBaseAndClanEvents.cpp:218
  void g4_ctor_5a7380(void) __asm__("_Z10sub_5A7380v"); // [  8] G4_UP8Shop/sources/Game/Weapon/TU03_ProjectilesAndInput.cpp:291
  void g4_ctor_61e7d0(void) __asm__("_Z10sub_61E7D0v"); // [  9] G4_UP8Shop/sources/Game/Vehicle/TU04_VehicleCollisionEffects.cpp:166
  void g4_ctor_657390(void) __asm__("_Z10sub_657390v"); // [ 10] G4_UP8Shop/sources/Game/Physics/TU05_WorldPhysicsAndMissions.cpp:120
  void g4_ctor_681e40(void) __asm__("_Z10sub_681E40v"); // [ 11] G4_UP8Shop/sources/Game/Physics/TU06_PhysicsBodyAndSuspension.cpp:139
  void g4_ctor_6b9e80(void) __asm__("_Z10sub_6B9E80v"); // [ 12] G4_UP8Shop/sources/Game/Physics/Havok/TU07_HavokVehicleAndBuoyancy.cpp:50
  void g4_ctor_6d3c20(void) __asm__("_Z10sub_6D3C20v"); // [ 13] G4_UP8Shop/sources/Game/Navigation/TU08_NavMeshAndPlayerProfile.cpp:111
  void g4_ctor_7148e0(void) __asm__("_Z10sub_7148E0v"); // [ 14] G4_UP8Shop/sources/Game/Spawn/TU09_SpawnZonesAndSwfManager.cpp:230
  void g4_ctor_779ee0(void) __asm__("_Z10sub_779EE0v"); // [ 15] G4_UP8Shop/sources/Game/Online/TU10_DistrictInboxAndVIPMenus.cpp:232
  void g4_ctor_7f36b0(void) __asm__("_Z10sub_7F36B0v"); // [ 16] G4_UP8Shop/sources/Game/HUD/TU11_SwfHudAndMinimap.cpp:137
  void g4_ctor_81e660(void) __asm__("_Z10sub_81E660v"); // [ 17] G4_UP8Shop/sources/Game/Grapher/TU12_GrapherActorsBatch1.cpp:110
  void g4_ctor_838820(void) __asm__("_Z10sub_838820v"); // [ 18] G4_UP8Shop/sources/Game/Grapher/TU13_ActorCharacterStateAndCine.cpp:87
  void g4_ctor_84c490(void) __asm__("_Z10sub_84C490v"); // [ 19] G4_UP8Shop/sources/Game/Grapher/TU14_GrapherActorsBatch2.cpp:59
  void g4_ctor_85b0d0(void) __asm__("_Z10sub_85B0D0v"); // [ 20] G4_UP8Shop/sources/Game/Rendering/TU15_SceneTweakerAndAudio.cpp:292
  void g4_ctor_8da7a0(void) __asm__("_Z10sub_8DA7A0v"); // [ 21] G4_UP8Shop/sources/Game/Combat/TU16_CollisionGrenadesAndSpawn.cpp:184
  void g4_ctor_963a10(void) __asm__("_Z10sub_963A10v"); // [ 22] G4_UP8Shop/sources/Game/Character/TU17_CharacterAndAnimation.cpp:266
  void g4_ctor_a184f0(void) __asm__("_Z10sub_A184F0v"); // [ 23] G4_UP8Shop/sources/Game/AI/TU18_TemplateLoaderAndAICamera.cpp:431
  void g4_ctor_a94830(void) __asm__("_Z10sub_A94830v"); // [ 24] G4_UP8Shop/sources/Core/XmlData/TU19_VFXAndXmlDataSchemas.cpp:198
  void g4_ctor_b657c0(void) __asm__("_Z10sub_B657C0v"); // [ 25] G4_UP8Shop/sources/Game/Grapher/TU20_GLAdsPugixmlAndActorRegistry.cpp:272
  void g4_ctor_bde430(void) __asm__("_Z10sub_BDE430v"); // [ 26] G4_UP8Shop/sources/Game/Menu/TU21_MenuControllerPart1.cpp:21
  void g4_ctor_bdf5f0(void) __asm__("_Z10sub_BDF5F0v"); // [ 27] G4_UP8Shop/sources/Game/Menu/TU22_VirtualButtonAndCasinoGames.cpp:20
  void g4_ctor_be0250(void) __asm__("_Z10sub_BE0250v"); // [ 28] G4_UP8Shop/sources/Game/Menu/TU23_MenuControllerPart3.cpp:45
  void g4_ctor_bf9ec0(void) __asm__("_Z10sub_BF9EC0v"); // [ 29] G4_UP8Shop/sources/Game/Menu/TU24_MenuControllerPart4.cpp:12
  void g4_ctor_bfa560(void) __asm__("_Z10sub_BFA560v"); // [ 30] G4_UP8Shop/sources/Game/Menu/TU25_MenuControllerPart5.cpp:18
  void g4_ctor_bfef90(void) __asm__("_Z10sub_BFEF90v"); // [ 31] G4_UP8Shop/sources/Game/Menu/TU26_MenuControllerPart6.cpp:17
  void g4_ctor_c00e90(void) __asm__("_Z10sub_C00E90v"); // [ 32] G4_UP8Shop/sources/Game/Menu/TU27_MenuControllerPart7.cpp:8
  void g4_ctor_c044e0(void) __asm__("_Z10sub_C044E0v"); // [ 33] G4_UP8Shop/sources/Game/Menu/TU28_MenuControllerPart8.cpp:12
  void g4_ctor_c05710(void) __asm__("_Z10sub_C05710v"); // [ 34] G4_UP8Shop/sources/Game/Menu/TU29_MenuControllerPart9.cpp:40
  void g4_ctor_c0c730(void) __asm__("_Z10sub_C0C730v"); // [ 35] G4_UP8Shop/sources/Game/Menu/TU30_MenuControllerPart10.cpp:14
  void g4_ctor_c0f2b0(void) __asm__("_Z10sub_C0F2B0v"); // [ 36] G4_UP8Shop/sources/Game/Menu/TU31_MenuControllerPart11.cpp:13
  void g4_ctor_c10c70(void) __asm__("_Z10sub_C10C70v"); // [ 37] G4_UP8Shop/sources/Game/Menu/TU32_MenuControllerPart12.cpp:57
  void g4_ctor_c1c5f0(void) __asm__("_Z10sub_C1C5F0v"); // [ 38] G4_UP8Shop/sources/Game/Menu/TU33_MenuControllerPart13.cpp:39
  void g4_ctor_c205f0(void) __asm__("_Z10sub_C205F0v"); // [ 39] G4_UP8Shop/sources/Game/Menu/TU34_MenuControllerPart14.cpp:11
  void g4_ctor_c211b0(void) __asm__("_Z10sub_C211B0v"); // [ 40] G4_UP8Shop/sources/Game/Menu/TU35_MenuControllerPart15.cpp:12
  void g4_ctor_c21bc0(void) __asm__("_Z10sub_C21BC0v"); // [ 41] G4_UP8Shop/sources/Game/Animation/TU36_AnimationDescriptor.cpp:12
  void g4_ctor_c22820(void) __asm__("_Z10sub_C22820v"); // [ 42] G4_UP8Shop/sources/Game/Online/TU37_VIPSettingStorage.cpp:9
  void g4_ctor_c22af0(void) __asm__("_Z10sub_C22AF0v"); // [ 43] G4_UP8Shop/sources/Game/Menu/TU38_GSInGameMenuAndControllers.cpp:53
  void g4_ctor_c2aba0(void) __asm__("_Z10sub_C2ABA0v"); // [ 44] G4_UP8Shop/sources/Game/Grapher/TU39_GrapherActorsBatch3_MenuMission.cpp:57
  void g4_ctor_c3f080(void) __asm__("_Z10sub_C3F080v"); // [ 45] G4_UP8Shop/sources/Game/Grapher/TU40_GrapherActorsBatch4_VehicleZone.cpp:95
  void g4_ctor_c5aa50(void) __asm__("_Z10sub_C5AA50v"); // [ 46] G4_UP8Shop/sources/Game/Grapher/TU41_GrapherActorsBatch5_Character.cpp:55
  void g4_ctor_c6c3a0(void) __asm__("_Z10sub_C6C3A0v"); // [ 47] G4_UP8Shop/lib/glf/decompiled/glf_internal.cpp:29
  void g4_ctor_c721d0(void) __asm__("_Z10sub_C721D0v"); // [ 48] G4_UP8Shop/lib/glf/decompiled/glf_internal.cpp:419
  void g4_ctor_c72ba0(void) __asm__("_Z10sub_C72BA0v"); // [ 49] G4_UP8Shop/lib/glf/decompiled/glf_internal.cpp:446
  void g4_init_c826f0(void); // [ 51] 0xc826f0 (G4_UP8Shop/lib/glf/decompiled/glf_internal.cpp:224)
  void g4_init_c90c50(void); // [ 52] 0xc90c50 (G4_UP8Shop/lib/glf/decompiled/glf_internal.cpp:253)
  void g4_init_ca2e40(void); // [ 53] 0xca2e40 (G4_UP8Shop/lib/glf/decompiled/glf_internal.cpp:258)
  void g4_init_cb2b20(void); // [ 54] 0xcb2b20 (G4_UP8Shop/lib/glf/decompiled/glf_internal.cpp:268)
  void g4_init_cba130(void); // [ 56] 0xcba130 (G4_UP8Shop/lib/glf/decompiled/glf_internal.cpp:313)
  void g4_init_cbea10(void); // [ 57] 0xcbea10 (G4_UP8Shop/lib/glf/decompiled/glf_internal.cpp:345)
  void g4_init_cbf700(void); // [ 58] 0xcbf700 (G4_UP8Shop/lib/glf/decompiled/glf_internal.cpp:354)
  void g4_init_cc1280(void); // [ 59] 0xcc1280 (G4_UP8Shop/lib/glf/decompiled/glf_internal.cpp:383)
  void g4_init_cc5720(void); // [ 60] 0xcc5720 (G4_UP8Shop/lib/glf/decompiled/glf_internal.cpp:398)
  void g4_ctor_ccd820(void) __asm__("_Z10sub_CCD820v"); // [ 61] G4_UP8Shop/lib/glf/decompiled/glf_internal.cpp:742
  void g4_ctor_cfafc0(void) __asm__("_Z10sub_CFAFC0v"); // [ 62] G4_UP8Shop/lib/glitch/decompiled/glitch_internal_0.cpp:2975
  void g4_ctor_d3df30(void) __asm__("_Z10sub_D3DF30v"); // [ 63] G4_UP8Shop/lib/glitch/decompiled/glitch_internal_0.cpp:6264
  void g4_ctor_d89bf0(void) __asm__("_Z10sub_D89BF0v"); // [ 64] G4_UP8Shop/lib/glitch/decompiled/glitch_internal_1.cpp:1570
  void g4_ctor_dfb9f0(void) __asm__("_Z10sub_DFB9F0v"); // [ 65] G4_UP8Shop/lib/glitch/decompiled/glitch_internal_2.cpp:1597
  void g4_ctor_e85f70(void) __asm__("_Z10sub_E85F70v"); // [ 66] G4_UP8Shop/lib/glitch/decompiled/glitch_internal_3.cpp:37
  void g4_ctor_e9d160(void) __asm__("_Z10sub_E9D160v"); // [ 67] G4_UP8Shop/lib/glitch/decompiled/glitch_internal_3.cpp:5980
  void g4_ctor_f1a510(void) __asm__("_Z10sub_F1A510v"); // [ 68] G4_UP8Shop/lib/glitch/decompiled/glitch_internal_4.cpp:7914
  void g4_ctor_f82cc0(void) __asm__("_Z10sub_F82CC0v"); // [ 69] G4_UP8Shop/lib/glitch/decompiled/image_codecs_internal.cpp:4229
  void g4_ctor_1008650(void) __asm__("_Z11sub_1008650v"); // [ 70] G4_UP8Shop/lib/vox/decompiled/vox_internal.cpp:10125
  void g4_ctor_100d600(void) __asm__("_Z11sub_100D600v"); // [ 71] G4_UP8Shop/lib/vox/decompiled/vox_internal.cpp:10141
  void g4_ctor_1066c60(void) __asm__("_Z11sub_1066C60v"); // [ 72] G4_UP8Shop/lib/gameswf/decompiled/gameswf_internal.cpp:4316
  void g4_ctor_106aa10(void) __asm__("_Z11sub_106AA10v"); // [ 73] G4_UP8Shop/lib/gameswf/decompiled/gameswf_internal.cpp:4344
  void g4_ctor_106ee60(void) __asm__("_Z11sub_106EE60v"); // [ 74] G4_UP8Shop/lib/gameswf/decompiled/gameswf_internal.cpp:4364
  void g4_ctor_1082be0(void) __asm__("_Z11sub_1082BE0v"); // [ 75] G4_UP8Shop/lib/gameswf/decompiled/gameswf_internal.cpp:4419
  void g4_ctor_10876f0(void) __asm__("_Z11sub_10876F0v"); // [ 76] G4_UP8Shop/lib/gameswf/decompiled/gameswf_internal.cpp:4445
  void g4_ctor_108db60(void) __asm__("_Z11sub_108DB60v"); // [ 77] G4_UP8Shop/lib/gameswf/decompiled/gameswf_internal.cpp:4801
  void g4_ctor_10949a0(void) __asm__("_Z11sub_10949A0v"); // [ 78] G4_UP8Shop/lib/gameswf/decompiled/gameswf_internal.cpp:4814
  void g4_ctor_1098950(void) __asm__("_Z11sub_1098950v"); // [ 79] G4_UP8Shop/lib/gameswf/decompiled/gameswf_internal.cpp:4828
  void g4_ctor_10a6720(void) __asm__("_Z11sub_10A6720v"); // [ 80] G4_UP8Shop/lib/gameswf/decompiled/gameswf_internal.cpp:5508
  void g4_ctor_10b19e0(void) __asm__("_Z11sub_10B19E0v"); // [ 81] G4_UP8Shop/lib/gameswf/decompiled/gameswf_internal.cpp:5768
  void g4_ctor_10bec00(void) __asm__("_Z11sub_10BEC00v"); // [ 82] G4_UP8Shop/lib/gameswf/decompiled/gameswf_internal.cpp:5802
  void g4_ctor_10d17f0(void) __asm__("_Z11sub_10D17F0v"); // [ 83] G4_UP8Shop/lib/gameswf/decompiled/gameswf_internal.cpp:6357
  void g4_ctor_10d5170(void) __asm__("_Z11sub_10D5170v"); // [ 84] G4_UP8Shop/lib/gameswf/decompiled/gameswf_internal.cpp:6371
  void g4_ctor_10da7c0(void) __asm__("_Z11sub_10DA7C0v"); // [ 85] G4_UP8Shop/lib/gameswf/decompiled/gameswf_internal.cpp:6406
  void g4_ctor_10ead60(void) __asm__("_Z11sub_10EAD60v"); // [ 86] G4_UP8Shop/lib/gameswf/decompiled/gameswf_internal.cpp:6870
  void g4_ctor_10ec860(void) __asm__("_Z11sub_10EC860v"); // [ 87] G4_UP8Shop/lib/gameswf/decompiled/gameswf_internal.cpp:6884
  void g4_ctor_10f9100(void) __asm__("_Z11sub_10F9100v"); // [ 88] G4_UP8Shop/lib/gameswf/decompiled/gameswf_internal.cpp:8187
  void g4_ctor_110c870(void) __asm__("_Z11sub_110C870v"); // [ 89] G4_UP8Shop/lib/gameswf/decompiled/gameswf_internal.cpp:8584
  void g4_ctor_1149b90(void) __asm__("_Z11sub_1149B90v"); // [ 90] G4_UP8Shop/lib/gameswf/decompiled/gameswf_internal.cpp:12417
  void g4_ctor_11642b0(void) __asm__("_Z11sub_11642B0v"); // [ 91] G4_UP8Shop/lib/gameswf/decompiled/gameswf_internal.cpp:13292
  void g4_ctor_1174f60(void) __asm__("_Z11sub_1174F60v"); // [ 92] G4_UP8Shop/lib/gameswf/decompiled/gameswf_internal.cpp:15842
  void g4_ctor_11825d0(void) __asm__("_Z11sub_11825D0v"); // [ 93] G4_UP8Shop/lib/jsoncpp/decompiled/jsoncpp_internal.cpp:13
  void g4_ctor_11913a0(void) __asm__("_Z11sub_11913A0v"); // [ 94] G4_UP8Shop/lib/jsoncpp/decompiled/jsoncpp_internal.cpp:500
  void g4_ctor_11a5740(void) __asm__("_Z11sub_11A5740v"); // [ 96] G4_UP8Shop/lib/freetype/decompiled/freetype_internal.cpp:4924
  void g4_ctor_122e7a0(void) __asm__("_Z11sub_122E7A0v"); // [ 98] G4_UP8Shop/lib/ChatLibv2/decompiled/chatv2_internal.cpp:18752
  void g4_ctor_1236ff0(void) __asm__("_Z11sub_1236FF0v"); // [ 99] G4_UP8Shop/lib/ChatLibv2/decompiled/chatv2_internal.cpp:19930
  void g4_ctor_1238330(void) __asm__("_Z11sub_1238330v"); // [100] G4_UP8Shop/lib/ChatLibv2/decompiled/chatv2_internal.cpp:20156
  void g4_ctor_12385c0(void) __asm__("_Z11sub_12385C0v"); // [101] G4_UP8Shop/lib/ChatLibv2/decompiled/chatv2_internal.cpp:20198
  void g4_ctor_12385e0(void) __asm__("_Z11sub_12385E0v"); // [102] G4_UP8Shop/lib/ChatLibv2/decompiled/chatv2_internal.cpp:20210
  void g4_ctor_123a0f0(void) __asm__("_Z11sub_123A0F0v"); // [103] G4_UP8Shop/lib/ChatLibv2/decompiled/chatv2_internal.cpp:20361
  void g4_ctor_12454f0(void) __asm__("_Z11sub_12454F0v"); // [105] G4_UP8Shop/lib/ChatLibv2/decompiled/chatv2_internal.cpp:21329
  void g4_ctor_1246bb0(void) __asm__("_Z11sub_1246BB0v"); // [106] G4_UP8Shop/lib/ChatLibv2/decompiled/chatv2_internal.cpp:21852
  void g4_ctor_12474a0(void) __asm__("_Z11sub_12474A0v"); // [107] G4_UP8Shop/lib/ChatLibv2/decompiled/chatv2_internal.cpp:22010
  void g4_ctor_1248b40(void) __asm__("_Z11sub_1248B40v"); // [108] G4_UP8Shop/lib/ChatLibv2/decompiled/chatv2_internal.cpp:22168
  void g4_ctor_124bf50(void) __asm__("_Z11sub_124BF50v"); // [109] G4_UP8Shop/lib/ChatLibv2/decompiled/chatv2_internal.cpp:23345
  void g4_ctor_124d8a0(void) __asm__("_Z11sub_124D8A0v"); // [110] G4_UP8Shop/lib/ChatLibv2/decompiled/chatv2_internal.cpp:23526
  void g4_ctor_1253c60(void) __asm__("_Z11sub_1253C60v"); // [111] G4_UP8Shop/lib/ChatLibv2/decompiled/chatv2_internal.cpp:26102
  void g4_ctor_1259ac0(void) __asm__("_Z11sub_1259AC0v"); // [116] G4_UP8Shop/lib/ChatLibv2/decompiled/chatv2_internal.cpp:27198
  void g4_ctor_1267820(void) __asm__("_Z11sub_1267820v"); // [120] G4_UP8Shop/lib/ChatLibv2/decompiled/chatv2_internal.cpp:29075
  void g4_ctor_126eba0(void) __asm__("_Z11sub_126EBA0v"); // [122] G4_UP8Shop/lib/ChatLibv2/decompiled/chatv2_internal.cpp:31324
  void g4_ctor_1272fc0(void) __asm__("_Z11sub_1272FC0v"); // [125] G4_UP8Shop/lib/ChatLibv2/decompiled/chatv2_internal.cpp:31871
  void g4_ctor_127a700(void) __asm__("_Z11sub_127A700v"); // [126] G4_UP8Shop/lib/harfbuzz/decompiled/harfbuzz_internal.cpp:83
  void g4_ctor_1281600(void) __asm__("_Z11sub_1281600v"); // [127] G4_UP8Shop/lib/harfbuzz/decompiled/harfbuzz_internal.cpp:273
  void g4_ctor_12a7b50(void) __asm__("_Z11sub_12A7B50v"); // [136] G4_UP8Shop/lib/harfbuzz/decompiled/harfbuzz_internal.cpp:11892
  void g4_ctor_131e860(void) __asm__("_Z11sub_131E860v"); // [138] G4_UP8Shop/lib/Glotv3/decompiled/glotv3_internal.cpp:71
  void g4_ctor_131ec40(void) __asm__("_Z11sub_131EC40v"); // [139] G4_UP8Shop/lib/Glotv3/decompiled/glotv3_internal.cpp:192
  void g4_ctor_132cd90(void) __asm__("_Z11sub_132CD90v"); // [140] G4_UP8Shop/lib/Glotv3/decompiled/glotv3_internal.cpp:2333
  void g4_ctor_1338ee0(void) __asm__("_Z11sub_1338EE0v"); // [141] G4_UP8Shop/lib/Glotv3/decompiled/glotv3_internal.cpp:2975
  void g4_ctor_1339440(void) __asm__("_Z11sub_1339440v"); // [142] G4_UP8Shop/lib/Glotv3/decompiled/glotv3_internal.cpp:3170
  void g4_ctor_133afe0(void) __asm__("_Z11sub_133AFE0v"); // [144] G4_UP8Shop/lib/Glotv3/decompiled/glotv3_internal.cpp:3486
  void g4_ctor_1342780(void) __asm__("_Z11sub_1342780v"); // [145] G4_UP8Shop/lib/Glotv3/decompiled/glotv3_internal.cpp:5114
  void g4_ctor_1345200(void) __asm__("_Z11sub_1345200v"); // [147] G4_UP8Shop/lib/Glotv3/decompiled/glotv3_internal.cpp:5369
  void g4_ctor_134b650(void) __asm__("_Z11sub_134B650v"); // [149] G4_UP8Shop/lib/Glotv3/decompiled/glotv3_internal.cpp:5885
  void g4_ctor_1361790(void) __asm__("_Z11sub_1361790v"); // [150] G4_UP8Shop/lib/Glotv3/decompiled/glotv3_internal.cpp:9132
  void g4_ctor_1364de0(void) __asm__("_Z11sub_1364DE0v"); // [151] G4_UP8Shop/lib/Glotv3/decompiled/glotv3_internal.cpp:9493
  void g4_ctor_1375b20(void) __asm__("_Z11sub_1375B20v"); // [153] G4_UP8Shop/lib/Glotv3/decompiled/glotv3_internal.cpp:12635
  void g4_ctor_137aa80(void) __asm__("_Z11sub_137AA80v"); // [154] G4_UP8Shop/lib/Glotv3/decompiled/glotv3_internal.cpp:13273
  void g4_ctor_137d3d0(void) __asm__("_Z11sub_137D3D0v"); // [156] G4_UP8Shop/lib/Glotv3/decompiled/glotv3_internal.cpp:13614
  void g4_ctor_137e670(void) __asm__("_Z11sub_137E670v"); // [157] G4_UP8Shop/lib/Glotv3/decompiled/glotv3_internal.cpp:13731
  void g4_ctor_1387350(void) __asm__("_Z11sub_1387350v"); // [158] G4_UP8Shop/lib/Glotv3/decompiled/glotv3_internal.cpp:13848
  void g4_ctor_1387570(void) __asm__("_Z11sub_1387570v"); // [159] G4_UP8Shop/lib/Glotv3/decompiled/glotv3_internal.cpp:13894
  void g4_ctor_13bfde0(void) __asm__("_Z11sub_13BFDE0v"); // [160] G4_UP8Shop/lib/grapher/decompiled/grapher_internal.cpp:6215
  void g4_ctor_13cfa10(void) __asm__("_Z11sub_13CFA10v"); // [163] G4_UP8Shop/lib/grapher/decompiled/grapher_internal.cpp:7924
  void g4_ctor_13d9af0(void) __asm__("_Z11sub_13D9AF0v"); // [166] G4_UP8Shop/lib/glwebtools/decompiled/glwebtools_internal.cpp:916
  void g4_ctor_13df8d0(void) __asm__("_Z11sub_13DF8D0v"); // [167] G4_UP8Shop/lib/glwebtools/decompiled/glwebtools_internal.cpp:2408
  void g4_ctor_13e62b0(void) __asm__("_Z11sub_13E62B0v"); // [170] G4_UP8Shop/lib/glwebtools/decompiled/glwebtools_internal.cpp:2752
  void g4_ctor_1403a50(void) __asm__("_Z11sub_1403A50v"); // [173] G4_UP8Shop/lib/glwebtools/decompiled/glwebtools_internal.cpp:6486
  void g4_ctor_14056c0(void) __asm__("_Z11sub_14056C0v"); // [174] G4_UP8Shop/lib/glwebtools/decompiled/glwebtools_internal.cpp:6499
  void g4_ctor_14157a0(void) __asm__("_Z11sub_14157A0v"); // [175] G4_UP8Shop/lib/glwebtools/decompiled/glwebtools_internal.cpp:8391
  void g4_ctor_141cfb0(void) __asm__("_Z11sub_141CFB0v"); // [177] G4_UP8Shop/lib/glwebtools/decompiled/glwebtools_internal.cpp:8832
  void g4_ctor_142e980(void) __asm__("_Z11sub_142E980v"); // [185] G4_UP8Shop/lib/sociallib/decompiled/sociallib_internal.cpp:29
  void g4_ctor_1442780(void) __asm__("_Z11sub_1442780v"); // [189] G4_UP8Shop/lib/sociallib/decompiled/sociallib_internal.cpp:4269
  void g4_ctor_14a7660(void) __asm__("_Z11sub_14A7660v"); // [190] G4_UP8Shop/lib/gaia/decompiled/gaia_internal.cpp:2192
  void g4_ctor_14a9e30(void) __asm__("_Z11sub_14A9E30v"); // [191] G4_UP8Shop/lib/gaia/decompiled/gaia_internal.cpp:2984
  void g4_ctor_14c9b80(void) __asm__("_Z11sub_14C9B80v"); // [192] G4_UP8Shop/lib/iap/decompiled/iap_internal.cpp:1416
  void g4_ctor_14f28f0(void) __asm__("_Z11sub_14F28F0v"); // [193] G4_UP8Shop/lib/iap/decompiled/iap_internal.cpp:9961
  void g4_ctor_14fcfe0(void) __asm__("_Z11sub_14FCFE0v"); // [194] G4_UP8Shop/lib/iap/decompiled/iap_internal.cpp:12633
  void g4_ctor_18fd740(void) __asm__("_Z11sub_18FD740v"); // [574] G4_UP8Shop/lib/boost/decompiled/cxx_stl_runtime_part01.cpp:3977
  void g4_ctor_18ff4d0(void) __asm__("_Z11sub_18FF4D0v"); // [575] G4_UP8Shop/lib/boost/decompiled/cxx_stl_runtime_part01.cpp:5382
  void g4_ctor_1904780(void) __asm__("_Z11sub_1904780v"); // [576] G4_UP8Shop/lib/boost/decompiled/cxx_stl_runtime_part01.cpp:8895
  void g4_ctor_192b2c0(void) __asm__("_Z11sub_192B2C0v"); // [577] G4_UP8Shop/lib/boost/decompiled/cxx_stl_runtime_part02.cpp:17582
  void g4_ctor_194cb10(void) __asm__("_Z11sub_194CB10v"); // [578] G4_UP8Shop/lib/boost/decompiled/cxx_stl_runtime_part04.cpp:9255
  void g4_ctor_1951120(void) __asm__("_Z11sub_1951120v"); // [579] G4_UP8Shop/lib/openssl/decompiled/openssl_internal_0_part01.cpp:2056
  void g4_ctor_19516d0(void) __asm__("_Z11sub_19516D0v"); // [580] G4_UP8Shop/lib/openssl/decompiled/openssl_internal_0_part01.cpp:2399
  void g4_ctor_1969200(void) __asm__("_Z11sub_1969200v"); // [581] G4_UP8Shop/lib/openssl/decompiled/openssl_internal_0_part01.cpp:19068
  void g4_ctor_1971510(void) __asm__("_Z11sub_1971510v"); // [582] G4_UP8Shop/lib/openssl/decompiled/openssl_internal_0_part01.cpp:21708
  void g4_ctor_197e230(void) __asm__("_Z11sub_197E230v"); // [584] G4_UP8Shop/lib/openssl/decompiled/openssl_internal_0_part01.cpp:29841
  void g4_ctor_19815a0(void) __asm__("_Z11sub_19815A0v"); // [585] G4_UP8Shop/lib/openssl/decompiled/openssl_internal_0_part01.cpp:31550
}

static void g4_init_iostream() {
  g4_ios_base_init_ctor();
  __cxa_atexit(reinterpret_cast<void (*)(void *)>(&g4_ios_base_init_dtor), nullptr, &__dso_handle);
}

namespace glf {
// Ordered GLF runtime bootstrap (9 functional restored ctors [51..54, 56..60];
// [50] retired into g4_init_iostream(), [55] retired in 3C-2a).
void InitStaticRuntime() {
  g4_init_c826f0(); // [ 51] 0xc826f0 G4_UP8Shop/lib/glf/decompiled/glf_internal.cpp:224
  g4_init_c90c50(); // [ 52] 0xc90c50 G4_UP8Shop/lib/glf/decompiled/glf_internal.cpp:253
  g4_init_ca2e40(); // [ 53] 0xca2e40 G4_UP8Shop/lib/glf/decompiled/glf_internal.cpp:258
  g4_init_cb2b20(); // [ 54] 0xcb2b20 G4_UP8Shop/lib/glf/decompiled/glf_internal.cpp:268
  g4_init_cba130(); // [ 56] 0xcba130 G4_UP8Shop/lib/glf/decompiled/glf_internal.cpp:313
  g4_init_cbea10(); // [ 57] 0xcbea10 G4_UP8Shop/lib/glf/decompiled/glf_internal.cpp:345
  g4_init_cbf700(); // [ 58] 0xcbf700 G4_UP8Shop/lib/glf/decompiled/glf_internal.cpp:354
  g4_init_cc1280(); // [ 59] 0xcc1280 G4_UP8Shop/lib/glf/decompiled/glf_internal.cpp:383
  g4_init_cc5720(); // [ 60] 0xcc5720 G4_UP8Shop/lib/glf/decompiled/glf_internal.cpp:398
}
} // namespace glf

static bool s_g4_subsystems_initialized = false;

extern "C" void G4_InitStaticSubsystems() {
  if (s_g4_subsystems_initialized) return;
  s_g4_subsystems_initialized = true;

  // Phase 1: Standard iostream singleton (replaces 54 Group A pure ios_base::Init ctors)
  g4_init_iostream();

  // Phase 2: Android/JNI, Core, Game TU01..TU41, and early GLF C++ ctors [0..49]
  g4_ctor_4c8ad0(); // [  0] 0x4c8ad0 G4_UP8Shop/androidPort/GameSpecific/jni/PlatformMisc.cpp:1586
  g4_ctor_4d0d00(); // [  1] 0x4d0d00 G4_UP8Shop/androidPort/GameSpecific/jni/PlatformMisc.cpp:6845
  g4_ctor_4db110(); // [  2] 0x4db110 G4_UP8Shop/androidPort/GameSpecific/jni/PlatformMisc.cpp:7368
  g4_ctor_4df730(); // [  3] 0x4df730 G4_UP8Shop/androidPort/GameSpecific/jni/PlatformMisc.cpp:9848
  g4_ctor_4ea670(); // [  5] 0x4ea670 G4_UP8Shop/androidPort/GameSpecific/jni/PlatformMisc.cpp:13839
  g4_ctor_4ee360(); // [  6] 0x4ee360 G4_UP8Shop/sources/Core/Application/TU01_CoreAppAndOnlineTracking.cpp:149
  g4_ctor_54e890(); // [  7] 0x54e890 G4_UP8Shop/sources/Game/CoreStates/TU02_StateBaseAndClanEvents.cpp:218
  g4_ctor_5a7380(); // [  8] 0x5a7380 G4_UP8Shop/sources/Game/Weapon/TU03_ProjectilesAndInput.cpp:291
  g4_ctor_61e7d0(); // [  9] 0x61e7d0 G4_UP8Shop/sources/Game/Vehicle/TU04_VehicleCollisionEffects.cpp:166
  g4_ctor_657390(); // [ 10] 0x657390 G4_UP8Shop/sources/Game/Physics/TU05_WorldPhysicsAndMissions.cpp:120
  g4_ctor_681e40(); // [ 11] 0x681e40 G4_UP8Shop/sources/Game/Physics/TU06_PhysicsBodyAndSuspension.cpp:139
  g4_ctor_6b9e80(); // [ 12] 0x6b9e80 G4_UP8Shop/sources/Game/Physics/Havok/TU07_HavokVehicleAndBuoyancy.cpp:50
  g4_ctor_6d3c20(); // [ 13] 0x6d3c20 G4_UP8Shop/sources/Game/Navigation/TU08_NavMeshAndPlayerProfile.cpp:111
  g4_ctor_7148e0(); // [ 14] 0x7148e0 G4_UP8Shop/sources/Game/Spawn/TU09_SpawnZonesAndSwfManager.cpp:230
  g4_ctor_779ee0(); // [ 15] 0x779ee0 G4_UP8Shop/sources/Game/Online/TU10_DistrictInboxAndVIPMenus.cpp:232
  g4_ctor_7f36b0(); // [ 16] 0x7f36b0 G4_UP8Shop/sources/Game/HUD/TU11_SwfHudAndMinimap.cpp:137
  g4_ctor_81e660(); // [ 17] 0x81e660 G4_UP8Shop/sources/Game/Grapher/TU12_GrapherActorsBatch1.cpp:110
  g4_ctor_838820(); // [ 18] 0x838820 G4_UP8Shop/sources/Game/Grapher/TU13_ActorCharacterStateAndCine.cpp:87
  g4_ctor_84c490(); // [ 19] 0x84c490 G4_UP8Shop/sources/Game/Grapher/TU14_GrapherActorsBatch2.cpp:59
  g4_ctor_85b0d0(); // [ 20] 0x85b0d0 G4_UP8Shop/sources/Game/Rendering/TU15_SceneTweakerAndAudio.cpp:292
  g4_ctor_8da7a0(); // [ 21] 0x8da7a0 G4_UP8Shop/sources/Game/Combat/TU16_CollisionGrenadesAndSpawn.cpp:184
  g4_ctor_963a10(); // [ 22] 0x963a10 G4_UP8Shop/sources/Game/Character/TU17_CharacterAndAnimation.cpp:266
  g4_ctor_a184f0(); // [ 23] 0xa184f0 G4_UP8Shop/sources/Game/AI/TU18_TemplateLoaderAndAICamera.cpp:431
  g4_ctor_a94830(); // [ 24] 0xa94830 G4_UP8Shop/sources/Core/XmlData/TU19_VFXAndXmlDataSchemas.cpp:198
  g4_ctor_b657c0(); // [ 25] 0xb657c0 G4_UP8Shop/sources/Game/Grapher/TU20_GLAdsPugixmlAndActorRegistry.cpp:272
  g4_ctor_bde430(); // [ 26] 0xbde430 G4_UP8Shop/sources/Game/Menu/TU21_MenuControllerPart1.cpp:21
  g4_ctor_bdf5f0(); // [ 27] 0xbdf5f0 G4_UP8Shop/sources/Game/Menu/TU22_VirtualButtonAndCasinoGames.cpp:20
  g4_ctor_be0250(); // [ 28] 0xbe0250 G4_UP8Shop/sources/Game/Menu/TU23_MenuControllerPart3.cpp:45
  g4_ctor_bf9ec0(); // [ 29] 0xbf9ec0 G4_UP8Shop/sources/Game/Menu/TU24_MenuControllerPart4.cpp:12
  g4_ctor_bfa560(); // [ 30] 0xbfa560 G4_UP8Shop/sources/Game/Menu/TU25_MenuControllerPart5.cpp:18
  g4_ctor_bfef90(); // [ 31] 0xbfef90 G4_UP8Shop/sources/Game/Menu/TU26_MenuControllerPart6.cpp:17
  g4_ctor_c00e90(); // [ 32] 0xc00e90 G4_UP8Shop/sources/Game/Menu/TU27_MenuControllerPart7.cpp:8
  g4_ctor_c044e0(); // [ 33] 0xc044e0 G4_UP8Shop/sources/Game/Menu/TU28_MenuControllerPart8.cpp:12
  g4_ctor_c05710(); // [ 34] 0xc05710 G4_UP8Shop/sources/Game/Menu/TU29_MenuControllerPart9.cpp:40
  g4_ctor_c0c730(); // [ 35] 0xc0c730 G4_UP8Shop/sources/Game/Menu/TU30_MenuControllerPart10.cpp:14
  g4_ctor_c0f2b0(); // [ 36] 0xc0f2b0 G4_UP8Shop/sources/Game/Menu/TU31_MenuControllerPart11.cpp:13
  g4_ctor_c10c70(); // [ 37] 0xc10c70 G4_UP8Shop/sources/Game/Menu/TU32_MenuControllerPart12.cpp:57
  g4_ctor_c1c5f0(); // [ 38] 0xc1c5f0 G4_UP8Shop/sources/Game/Menu/TU33_MenuControllerPart13.cpp:39
  g4_ctor_c205f0(); // [ 39] 0xc205f0 G4_UP8Shop/sources/Game/Menu/TU34_MenuControllerPart14.cpp:11
  g4_ctor_c211b0(); // [ 40] 0xc211b0 G4_UP8Shop/sources/Game/Menu/TU35_MenuControllerPart15.cpp:12
  g4_ctor_c21bc0(); // [ 41] 0xc21bc0 G4_UP8Shop/sources/Game/Animation/TU36_AnimationDescriptor.cpp:12
  g4_ctor_c22820(); // [ 42] 0xc22820 G4_UP8Shop/sources/Game/Online/TU37_VIPSettingStorage.cpp:9
  g4_ctor_c22af0(); // [ 43] 0xc22af0 G4_UP8Shop/sources/Game/Menu/TU38_GSInGameMenuAndControllers.cpp:53
  g4_ctor_c2aba0(); // [ 44] 0xc2aba0 G4_UP8Shop/sources/Game/Grapher/TU39_GrapherActorsBatch3_MenuMission.cpp:57
  g4_ctor_c3f080(); // [ 45] 0xc3f080 G4_UP8Shop/sources/Game/Grapher/TU40_GrapherActorsBatch4_VehicleZone.cpp:95
  g4_ctor_c5aa50(); // [ 46] 0xc5aa50 G4_UP8Shop/sources/Game/Grapher/TU41_GrapherActorsBatch5_Character.cpp:55
  g4_ctor_c6c3a0(); // [ 47] 0xc6c3a0 G4_UP8Shop/lib/glf/decompiled/glf_internal.cpp:29
  g4_ctor_c721d0(); // [ 48] 0xc721d0 G4_UP8Shop/lib/glf/decompiled/glf_internal.cpp:419
  g4_ctor_c72ba0(); // [ 49] 0xc72ba0 G4_UP8Shop/lib/glf/decompiled/glf_internal.cpp:446

  // Phase 3: GLF core runtime (9 functional restored ctors [51..54, 56..60])
  glf::InitStaticRuntime();

  // Phase 4: Glitch, VOX, GameSwf, JsonCpp, FreeType, ChatLibv2, HarfBuzz, Glotv3,
  //          Grapher, GlWebTools, SocialLib, Gaia, IAP & 11 live Boost ctors [61..194]
  //          in exact ascending x86 .init_array order (21 redundant Boost ctors retired).
  g4_ctor_ccd820(); // [ 61] 0xccd820 G4_UP8Shop/lib/glf/decompiled/glf_internal.cpp:742
  g4_ctor_cfafc0(); // [ 62] 0xcfafc0 G4_UP8Shop/lib/glitch/decompiled/glitch_internal_0.cpp:2975
  g4_ctor_d3df30(); // [ 63] 0xd3df30 G4_UP8Shop/lib/glitch/decompiled/glitch_internal_0.cpp:6264
  g4_ctor_d89bf0(); // [ 64] 0xd89bf0 G4_UP8Shop/lib/glitch/decompiled/glitch_internal_1.cpp:1570
  g4_ctor_dfb9f0(); // [ 65] 0xdfb9f0 G4_UP8Shop/lib/glitch/decompiled/glitch_internal_2.cpp:1597
  g4_ctor_e85f70(); // [ 66] 0xe85f70 G4_UP8Shop/lib/glitch/decompiled/glitch_internal_3.cpp:37
  g4_ctor_e9d160(); // [ 67] 0xe9d160 G4_UP8Shop/lib/glitch/decompiled/glitch_internal_3.cpp:5980
  g4_ctor_f1a510(); // [ 68] 0xf1a510 G4_UP8Shop/lib/glitch/decompiled/glitch_internal_4.cpp:7914
  g4_ctor_f82cc0(); // [ 69] 0xf82cc0 G4_UP8Shop/lib/glitch/decompiled/image_codecs_internal.cpp:4229
  g4_ctor_1008650(); // [ 70] 0x1008650 G4_UP8Shop/lib/vox/decompiled/vox_internal.cpp:10125
  g4_ctor_100d600(); // [ 71] 0x100d600 G4_UP8Shop/lib/vox/decompiled/vox_internal.cpp:10141
  g4_ctor_1066c60(); // [ 72] 0x1066c60 G4_UP8Shop/lib/gameswf/decompiled/gameswf_internal.cpp:4316
  g4_ctor_106aa10(); // [ 73] 0x106aa10 G4_UP8Shop/lib/gameswf/decompiled/gameswf_internal.cpp:4344
  g4_ctor_106ee60(); // [ 74] 0x106ee60 G4_UP8Shop/lib/gameswf/decompiled/gameswf_internal.cpp:4364
  g4_ctor_1082be0(); // [ 75] 0x1082be0 G4_UP8Shop/lib/gameswf/decompiled/gameswf_internal.cpp:4419
  g4_ctor_10876f0(); // [ 76] 0x10876f0 G4_UP8Shop/lib/gameswf/decompiled/gameswf_internal.cpp:4445
  g4_ctor_108db60(); // [ 77] 0x108db60 G4_UP8Shop/lib/gameswf/decompiled/gameswf_internal.cpp:4801
  g4_ctor_10949a0(); // [ 78] 0x10949a0 G4_UP8Shop/lib/gameswf/decompiled/gameswf_internal.cpp:4814
  g4_ctor_1098950(); // [ 79] 0x1098950 G4_UP8Shop/lib/gameswf/decompiled/gameswf_internal.cpp:4828
  g4_ctor_10a6720(); // [ 80] 0x10a6720 G4_UP8Shop/lib/gameswf/decompiled/gameswf_internal.cpp:5508
  g4_ctor_10b19e0(); // [ 81] 0x10b19e0 G4_UP8Shop/lib/gameswf/decompiled/gameswf_internal.cpp:5768
  g4_ctor_10bec00(); // [ 82] 0x10bec00 G4_UP8Shop/lib/gameswf/decompiled/gameswf_internal.cpp:5802
  g4_ctor_10d17f0(); // [ 83] 0x10d17f0 G4_UP8Shop/lib/gameswf/decompiled/gameswf_internal.cpp:6357
  g4_ctor_10d5170(); // [ 84] 0x10d5170 G4_UP8Shop/lib/gameswf/decompiled/gameswf_internal.cpp:6371
  g4_ctor_10da7c0(); // [ 85] 0x10da7c0 G4_UP8Shop/lib/gameswf/decompiled/gameswf_internal.cpp:6406
  g4_ctor_10ead60(); // [ 86] 0x10ead60 G4_UP8Shop/lib/gameswf/decompiled/gameswf_internal.cpp:6870
  g4_ctor_10ec860(); // [ 87] 0x10ec860 G4_UP8Shop/lib/gameswf/decompiled/gameswf_internal.cpp:6884
  g4_ctor_10f9100(); // [ 88] 0x10f9100 G4_UP8Shop/lib/gameswf/decompiled/gameswf_internal.cpp:8187
  g4_ctor_110c870(); // [ 89] 0x110c870 G4_UP8Shop/lib/gameswf/decompiled/gameswf_internal.cpp:8584
  g4_ctor_1149b90(); // [ 90] 0x1149b90 G4_UP8Shop/lib/gameswf/decompiled/gameswf_internal.cpp:12417
  g4_ctor_11642b0(); // [ 91] 0x11642b0 G4_UP8Shop/lib/gameswf/decompiled/gameswf_internal.cpp:13292
  g4_ctor_1174f60(); // [ 92] 0x1174f60 G4_UP8Shop/lib/gameswf/decompiled/gameswf_internal.cpp:15842
  g4_ctor_11825d0(); // [ 93] 0x11825d0 G4_UP8Shop/lib/jsoncpp/decompiled/jsoncpp_internal.cpp:13
  g4_ctor_11913a0(); // [ 94] 0x11913a0 G4_UP8Shop/lib/jsoncpp/decompiled/jsoncpp_internal.cpp:500
  g4_ctor_11a5740(); // [ 96] 0x11a5740 G4_UP8Shop/lib/freetype/decompiled/freetype_internal.cpp:4924
  g4_ctor_122e7a0(); // [ 98] 0x122e7a0 G4_UP8Shop/lib/ChatLibv2/decompiled/chatv2_internal.cpp:18752
  g4_ctor_1236ff0(); // [ 99] 0x1236ff0 G4_UP8Shop/lib/ChatLibv2/decompiled/chatv2_internal.cpp:19930
  g4_ctor_1238330(); // [100] 0x1238330 [Boost-live] G4_UP8Shop/lib/ChatLibv2/decompiled/chatv2_internal.cpp:20156
  g4_ctor_12385c0(); // [101] 0x12385c0 G4_UP8Shop/lib/ChatLibv2/decompiled/chatv2_internal.cpp:20198
  g4_ctor_12385e0(); // [102] 0x12385e0 G4_UP8Shop/lib/ChatLibv2/decompiled/chatv2_internal.cpp:20210
  g4_ctor_123a0f0(); // [103] 0x123a0f0 [Boost-live] G4_UP8Shop/lib/ChatLibv2/decompiled/chatv2_internal.cpp:20361
  g4_ctor_12454f0(); // [105] 0x12454f0 G4_UP8Shop/lib/ChatLibv2/decompiled/chatv2_internal.cpp:21329
  g4_ctor_1246bb0(); // [106] 0x1246bb0 [Boost-live] G4_UP8Shop/lib/ChatLibv2/decompiled/chatv2_internal.cpp:21852
  g4_ctor_12474a0(); // [107] 0x12474a0 [Boost-live] G4_UP8Shop/lib/ChatLibv2/decompiled/chatv2_internal.cpp:22010
  g4_ctor_1248b40(); // [108] 0x1248b40 G4_UP8Shop/lib/ChatLibv2/decompiled/chatv2_internal.cpp:22168
  g4_ctor_124bf50(); // [109] 0x124bf50 G4_UP8Shop/lib/ChatLibv2/decompiled/chatv2_internal.cpp:23345
  g4_ctor_124d8a0(); // [110] 0x124d8a0 G4_UP8Shop/lib/ChatLibv2/decompiled/chatv2_internal.cpp:23526
  g4_ctor_1253c60(); // [111] 0x1253c60 [Boost-live] G4_UP8Shop/lib/ChatLibv2/decompiled/chatv2_internal.cpp:26102
  g4_ctor_1259ac0(); // [116] 0x1259ac0 G4_UP8Shop/lib/ChatLibv2/decompiled/chatv2_internal.cpp:27198
  g4_ctor_1267820(); // [120] 0x1267820 [Boost-live] G4_UP8Shop/lib/ChatLibv2/decompiled/chatv2_internal.cpp:29075
  g4_ctor_126eba0(); // [122] 0x126eba0 G4_UP8Shop/lib/ChatLibv2/decompiled/chatv2_internal.cpp:31324
  g4_ctor_1272fc0(); // [125] 0x1272fc0 [Boost-live] G4_UP8Shop/lib/ChatLibv2/decompiled/chatv2_internal.cpp:31871
  g4_ctor_127a700(); // [126] 0x127a700 [Boost-live] G4_UP8Shop/lib/harfbuzz/decompiled/harfbuzz_internal.cpp:83
  g4_ctor_1281600(); // [127] 0x1281600 [Boost-live] G4_UP8Shop/lib/harfbuzz/decompiled/harfbuzz_internal.cpp:273
  g4_ctor_12a7b50(); // [136] 0x12a7b50 G4_UP8Shop/lib/harfbuzz/decompiled/harfbuzz_internal.cpp:11892
  g4_ctor_131e860(); // [138] 0x131e860 G4_UP8Shop/lib/Glotv3/decompiled/glotv3_internal.cpp:71
  g4_ctor_131ec40(); // [139] 0x131ec40 G4_UP8Shop/lib/Glotv3/decompiled/glotv3_internal.cpp:192
  g4_ctor_132cd90(); // [140] 0x132cd90 G4_UP8Shop/lib/Glotv3/decompiled/glotv3_internal.cpp:2333
  g4_ctor_1338ee0(); // [141] 0x1338ee0 G4_UP8Shop/lib/Glotv3/decompiled/glotv3_internal.cpp:2975
  g4_ctor_1339440(); // [142] 0x1339440 G4_UP8Shop/lib/Glotv3/decompiled/glotv3_internal.cpp:3170
  g4_ctor_133afe0(); // [144] 0x133afe0 G4_UP8Shop/lib/Glotv3/decompiled/glotv3_internal.cpp:3486
  g4_ctor_1342780(); // [145] 0x1342780 G4_UP8Shop/lib/Glotv3/decompiled/glotv3_internal.cpp:5114
  g4_ctor_1345200(); // [147] 0x1345200 G4_UP8Shop/lib/Glotv3/decompiled/glotv3_internal.cpp:5369
  g4_ctor_134b650(); // [149] 0x134b650 G4_UP8Shop/lib/Glotv3/decompiled/glotv3_internal.cpp:5885
  g4_ctor_1361790(); // [150] 0x1361790 G4_UP8Shop/lib/Glotv3/decompiled/glotv3_internal.cpp:9132
  g4_ctor_1364de0(); // [151] 0x1364de0 [Boost-live] G4_UP8Shop/lib/Glotv3/decompiled/glotv3_internal.cpp:9493
  g4_ctor_1375b20(); // [153] 0x1375b20 G4_UP8Shop/lib/Glotv3/decompiled/glotv3_internal.cpp:12635
  g4_ctor_137aa80(); // [154] 0x137aa80 G4_UP8Shop/lib/Glotv3/decompiled/glotv3_internal.cpp:13273
  g4_ctor_137d3d0(); // [156] 0x137d3d0 [Boost-live] G4_UP8Shop/lib/Glotv3/decompiled/glotv3_internal.cpp:13614
  g4_ctor_137e670(); // [157] 0x137e670 G4_UP8Shop/lib/Glotv3/decompiled/glotv3_internal.cpp:13731
  g4_ctor_1387350(); // [158] 0x1387350 G4_UP8Shop/lib/Glotv3/decompiled/glotv3_internal.cpp:13848
  g4_ctor_1387570(); // [159] 0x1387570 G4_UP8Shop/lib/Glotv3/decompiled/glotv3_internal.cpp:13894
  g4_ctor_13bfde0(); // [160] 0x13bfde0 G4_UP8Shop/lib/grapher/decompiled/grapher_internal.cpp:6215
  g4_ctor_13cfa10(); // [163] 0x13cfa10 G4_UP8Shop/lib/grapher/decompiled/grapher_internal.cpp:7924
  g4_ctor_13d9af0(); // [166] 0x13d9af0 G4_UP8Shop/lib/glwebtools/decompiled/glwebtools_internal.cpp:916
  g4_ctor_13df8d0(); // [167] 0x13df8d0 G4_UP8Shop/lib/glwebtools/decompiled/glwebtools_internal.cpp:2408
  g4_ctor_13e62b0(); // [170] 0x13e62b0 G4_UP8Shop/lib/glwebtools/decompiled/glwebtools_internal.cpp:2752
  g4_ctor_1403a50(); // [173] 0x1403a50 G4_UP8Shop/lib/glwebtools/decompiled/glwebtools_internal.cpp:6486
  g4_ctor_14056c0(); // [174] 0x14056c0 G4_UP8Shop/lib/glwebtools/decompiled/glwebtools_internal.cpp:6499
  g4_ctor_14157a0(); // [175] 0x14157a0 G4_UP8Shop/lib/glwebtools/decompiled/glwebtools_internal.cpp:8391
  g4_ctor_141cfb0(); // [177] 0x141cfb0 G4_UP8Shop/lib/glwebtools/decompiled/glwebtools_internal.cpp:8832
  g4_ctor_142e980(); // [185] 0x142e980 G4_UP8Shop/lib/sociallib/decompiled/sociallib_internal.cpp:29
  g4_ctor_1442780(); // [189] 0x1442780 G4_UP8Shop/lib/sociallib/decompiled/sociallib_internal.cpp:4269
  g4_ctor_14a7660(); // [190] 0x14a7660 G4_UP8Shop/lib/gaia/decompiled/gaia_internal.cpp:2192
  g4_ctor_14a9e30(); // [191] 0x14a9e30 G4_UP8Shop/lib/gaia/decompiled/gaia_internal.cpp:2984
  g4_ctor_14c9b80(); // [192] 0x14c9b80 G4_UP8Shop/lib/iap/decompiled/iap_internal.cpp:1416
  g4_ctor_14f28f0(); // [193] 0x14f28f0 G4_UP8Shop/lib/iap/decompiled/iap_internal.cpp:9961
  g4_ctor_14fcfe0(); // [194] 0x14fcfe0 G4_UP8Shop/lib/iap/decompiled/iap_internal.cpp:12633

  // Phase 5: Havok static reflection & singletons Part 1 (354 ctors [219..572], Slice 3C-4)
  G4_InitHavokReflection_Part1();

  // Phase 6: libstdc++ & OpenSSL ctors [574..585] ([573] & [583] retired Boost)
  g4_ctor_18fd740(); // [574] 0x18fd740 G4_UP8Shop/lib/boost/decompiled/cxx_stl_runtime_part01.cpp:3977
  g4_ctor_18ff4d0(); // [575] 0x18ff4d0 G4_UP8Shop/lib/boost/decompiled/cxx_stl_runtime_part01.cpp:5382
  g4_ctor_1904780(); // [576] 0x1904780 G4_UP8Shop/lib/boost/decompiled/cxx_stl_runtime_part01.cpp:8895
  g4_ctor_192b2c0(); // [577] 0x192b2c0 G4_UP8Shop/lib/boost/decompiled/cxx_stl_runtime_part02.cpp:17582
  g4_ctor_194cb10(); // [578] 0x194cb10 G4_UP8Shop/lib/boost/decompiled/cxx_stl_runtime_part04.cpp:9255
  g4_ctor_1951120(); // [579] 0x1951120 G4_UP8Shop/lib/openssl/decompiled/openssl_internal_0_part01.cpp:2056
  g4_ctor_19516d0(); // [580] 0x19516d0 G4_UP8Shop/lib/openssl/decompiled/openssl_internal_0_part01.cpp:2399
  g4_ctor_1969200(); // [581] 0x1969200 G4_UP8Shop/lib/openssl/decompiled/openssl_internal_0_part01.cpp:19068
  g4_ctor_1971510(); // [582] 0x1971510 G4_UP8Shop/lib/openssl/decompiled/openssl_internal_0_part01.cpp:21708
  g4_ctor_197e230(); // [584] 0x197e230 G4_UP8Shop/lib/openssl/decompiled/openssl_internal_0_part01.cpp:29841
  g4_ctor_19815a0(); // [585] 0x19815a0 G4_UP8Shop/lib/openssl/decompiled/openssl_internal_0_part01.cpp:31550

  // Phase 7: Havok static reflection & singletons Part 2 (22 ctors [586..607], Slice 3C-4)
  G4_InitHavokReflection_Part2();

  __android_log_print(ANDROID_LOG_INFO, "Gangstar4Native",
    "G4_InitStaticSubsystems DONE (157 ctors + Havok Part1/Part2, 0 runtime relocs)");
}
