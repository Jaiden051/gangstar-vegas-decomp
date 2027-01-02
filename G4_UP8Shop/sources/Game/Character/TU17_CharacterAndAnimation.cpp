#include "Game/CoreStates/PropertyAndPhysicsQuery.h"
#include "Core/Utils/G4SecureInt32.h"
#include "Core/Memory/GameAllocator.h"
#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "GlfLegacyDecls.h"
#include "GlitchColladaLegacyDecls.h"
#include "Game/Rendering/GameColladaFactories.h"
#include "GlitchCoreLegacyDecls.h"
#include "GlitchSceneLegacyDecls.h"
#include "Game/Rendering/Wave30SceneAndStreaming.h"
#include "GlitchVideoLegacyDecls.h"
#include "VoxLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "Game/Camera/Camera.h"
#include "Game/Camera/CameraManager.h"
#include "Game/Camera/CinematicAndSceneCamera.h"
#include "Game/Character/Character.h"
#include "Game/Character/CharacterAnimAndSpawnTasks.h"
#include "Game/Character/CinematicAndFadeManagers.h"
#include "Game/Character/WantedLevelManager.h"
#include "Game/CoreStates/ControlHandlers.h"
#include "Game/CoreStates/CoreSubManagers.h"
#include "Game/CoreStates/DebugTabsAndTweaks.h"
#include "Game/Physics/PhysicsBodyCharacter.h"
#include "Game/Physics/PhysicsVehicleBody.h"
#include "Game/Rendering/SceneUserDataAndGameplayMisc.h"
#include "Game/Vehicle/Vehicle.h"
#include "TU17_CharacterAndAnimation.h"

#include <cstddef>
#include <cstring>
#include <new>
extern "C" void g4r_96c4e0(void);
extern "C" void g4r_97ddc0(void);
extern "C" void g4r_9ce6b0(void);
extern "C" void g4r_97a990(void);
extern "C" void g4r_9b7d50(void);
extern "C" void g4r_9cd080(void);
extern "C" void g4r_9b3800(void);
extern "C" void g4r_9e62b0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_982190(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_964f60(void);
extern "C" void g4r_97c970(void);
extern "C" void g4r_97c9f0(void);
extern "C" void g4r_97cc40(void);
extern "C" void g4r_97cd30(void);
extern "C" void g4r_97d5f0(void);
extern "C" void g4r_97d8b0(void);
extern "C" void g4r_981a10(void);
extern "C" void g4r_981ac0(void);
extern "C" void g4r_988330(void);
extern "C" void g4r_9883e0(void);
extern "C" void g4r_988460(void);
extern "C" void g4r_995c20(void);
extern "C" void g4r_997260(void);
extern "C" void g4r_9a5670(void);
extern "C" void g4r_9a6d10(void);
extern "C" void g4r_9a6da0(void);
extern "C" void g4r_9a86f0(void);
extern "C" void g4r_9a8b80(void);
extern "C" void g4r_9ace60(void);
extern "C" void g4r_9b4550(void);
extern "C" void g4r_9b49d0(void);
extern "C" void g4r_9b7760(void);
extern "C" void g4r_9b7830(void);
extern "C" void g4r_9c5c00(void);
extern "C" void g4r_9d40b0(void);
extern "C" void g4r_9d5010(void);
extern "C" void g4r_9e1580(void);
extern "C" void g4r_9e99d0(void);
extern "C" void g4r_9ea830(void);
extern "C" void g4r_9eb410(void);
extern "C" void g4r_9f8c90(void);
extern "C" void g4r_a01190(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_9a1c30(void);








// recovered bodies (sources/Recovered)
extern "C" void g4r_a14880(void);
extern "C" void g4r_a14a30(void);
extern "C" void g4r_a14be0(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_968930(void);
extern "C" void g4r_9bb650(void);
extern "C" void g4r_9bb8a0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_97c540(void);
extern "C" void g4r_97c840(void);
extern "C" void g4r_997c60(void);
extern "C" void g4r_997d40(void);
extern "C" void g4r_997e40(void);
extern "C" void g4r_997f30(void);
extern "C" void g4r_99ada0(void);
extern "C" void g4r_9cbfc0(void);
extern "C" void g4r_9ce370(void);
extern "C" void g4r_9d9ed0(void);
extern "C" void g4r_9eace0(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_9659f0(void);
extern "C" void g4r_9787e0(void);
extern "C" void g4r_97bfb0(void);
extern "C" void g4r_982630(void);
extern "C" void g4r_983a50(void);
extern "C" void g4r_98c400(void);
extern "C" void g4r_98cba0(void);
extern "C" void g4r_98d1d0(void);
extern "C" void g4r_98f350(void);
extern "C" void g4r_990db0(void);
extern "C" void g4r_992a00(void);
extern "C" void g4r_995690(void);
extern "C" void g4r_997090(void);
extern "C" void g4r_9af650(void);
extern "C" void g4r_9afc10(void);
extern "C" void g4r_9b0440(void);
extern "C" void g4r_9b0890(void);
extern "C" void g4r_9b09e0(void);
extern "C" void g4r_9b1bb0(void);
extern "C" void g4r_9b4eb0(void);
extern "C" void g4r_9bbb00(void);
extern "C" void g4r_9c2b10(void);
extern "C" void g4r_9c3a90(void);
extern "C" void g4r_9c9460(void);
extern "C" void g4r_9cb030(void);
extern "C" void g4r_9d5700(void);
extern "C" void g4r_9da090(void);
extern "C" void g4r_9da760(void);
extern "C" void g4r_9ddf90(void);
extern "C" void g4r_9def80(void);
extern "C" void g4r_9ee090(void);
extern "C" void g4r_a02540(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_98eff0(void);
extern "C" void g4r_996170(void);
extern "C" void g4r_99e870(void);
extern "C" void g4r_9a1e30(void);
extern "C" void g4r_9a27e0(void);
extern "C" void g4r_9a2b80(void);
extern "C" void g4r_9a83b0(void);
extern "C" void g4r_9ab9e0(void);
extern "C" void g4r_9affd0(void);
extern "C" void g4r_9ba920(void);
extern "C" void g4r_9c11a0(void);
extern "C" void g4r_9c55e0(void);
extern "C" void g4r_9c9cc0(void);
extern "C" void g4r_9cd5f0(void);
extern "C" void g4r_9d9d60(void);
extern "C" void g4r_9da470(void);
extern "C" void g4r_9dd280(void);
extern "C" void g4r_9dffc0(void);
extern "C" void g4r_9e28d0(void);
extern "C" void g4r_9e6d90(void);
extern "C" void g4r_9e7900(void);
extern "C" void g4r_9e7c40(void);
extern "C" void g4r_9ee8c0(void);
extern "C" void g4r_9f1f40(void);
extern "C" void g4r_9f4a70(void);
extern "C" void g4r_9f7790(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_98eff0(void);
extern "C" void g4r_996170(void);
extern "C" void g4r_99e870(void);
extern "C" void g4r_9a1e30(void);
extern "C" void g4r_9a27e0(void);
extern "C" void g4r_9a2b80(void);
extern "C" void g4r_9a83b0(void);
extern "C" void g4r_9ab9e0(void);
extern "C" void g4r_9affd0(void);
extern "C" void g4r_9ba920(void);
extern "C" void g4r_9c11a0(void);
extern "C" void g4r_9c55e0(void);
extern "C" void g4r_9c9cc0(void);
extern "C" void g4r_9cd5f0(void);
extern "C" void g4r_9d9d60(void);
extern "C" void g4r_9da470(void);
extern "C" void g4r_9dd280(void);
extern "C" void g4r_9dffc0(void);
extern "C" void g4r_9e28d0(void);
extern "C" void g4r_9e6d90(void);
extern "C" void g4r_9e7900(void);
extern "C" void g4r_9e7c40(void);
extern "C" void g4r_9ee8c0(void);
extern "C" void g4r_9f1f40(void);
extern "C" void g4r_9f7790(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_97ff70(void);

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_9652b0(void);
void g4r_97b650(void);
void g4r_9fc930(void);
}

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_96e100(void);
void g4r_992930(void);
void g4r_993170(void);
void g4r_998030(void);
void g4r_99bd80(void);
void g4r_9fe180(void);
}
extern "C" int g4_noop_ret0();

// ----------------------------------------------------------------------------
// Function: sub_963A10  (binary VA: 0x963a10)
// Original: sub_963A10
// ----------------------------------------------------------------------------
const char * sub_963A10()
{
  const char *result;
  alignas(8) int v1;
  int v2;

  sub_1900D70(&unk_20D7170);
  __cxa_atexit((void (*)(void *))sub_19014D0, &unk_20D7170, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20D7174), "UNKNOWN", (int)(uintptr_t)(&v1));
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20D7174, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20D7178), "IMEI", (int)(uintptr_t)(&v1) + 1);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20D7178, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20D717C), "HDIDFV", (int)(uintptr_t)(&v1) + 2);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20D717C, &unk_20D1280);
  dword_20D7180 = 1056964608;
  dword_20D7184 = 1056964608;
  dword_20D7188 = 1056964608;
  if ( byte_20D3F40 == 0 )
  {
    byte_20D3F40 = 1;
    dword_20D3F50 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = void]");
  }
  dword_20D70FC = (int)(uintptr_t)("CoverObject");
  dword_20D70F8 = (int)(uintptr_t)(&dword_20DE814);
  dword_20D70F4 = 1920234601;
  __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &dword_20D70F4, &unk_20D1280);
  dword_20D70E4 = (int)(uintptr_t)(&dword_20D61E8);
  dword_20D70E8 = (int)(uintptr_t)("Exoskeleton");
  dword_20D70E0 = 1920234601;
  __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &dword_20D70E0, &unk_20D1280);
  dword_20D70DC = (int)(uintptr_t)("GameObject");
  dword_20D70D8 = (int)(uintptr_t)(&dword_20DE814);
  dword_20D70D4 = 1920234601;
  __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &dword_20D70D4, &unk_20D1280);
  dword_20D70CC = (int)(uintptr_t)("NPC");
  dword_20D70C8 = (int)(uintptr_t)(&dword_20D75F0);
  dword_20D70C4 = 1920234601;
  __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &dword_20D70C4, &unk_20D1280);
  dword_20D70AC = (int)(uintptr_t)("Path");
  dword_20D70A8 = (int)(uintptr_t)(&dword_20D705C);
  dword_20D70A4 = 1920234601;
  __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &dword_20D70A4, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20D715C), "total_spent", (int)(uintptr_t)(&v1) + 3);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20D715C, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20D7160), "created", (int)(uintptr_t)(&v2));
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20D7160, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20D7168), "_is_old_user", (int)(uintptr_t)(&v2) + 1);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20D7168, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20D716C), "_is_awarded_as_old_user", (int)(uintptr_t)(&v2) + 2);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20D716C, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20D7164), "FreemiumLaunchDate", (int)(uintptr_t)(&v2) + 3);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20D7164, &unk_20D1280);
  dword_20D7084 = (int)(uintptr_t)("Player");
  dword_20D7080 = (int)(uintptr_t)(&dword_20D75F0);
  dword_20D707C = 1920234601;
  __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &dword_20D707C, &unk_20D1280);
  dword_20D7064 = (int)(uintptr_t)("RioTransformation");
  dword_20D7060 = (int)(uintptr_t)(&dword_20DE814);
  dword_20D705C = 1920234601;
  __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &dword_20D705C, &unk_20D1280);
  dword_20D7024 = (int)(uintptr_t)(&glitch::collada::CColladaDatabase::DefaultFactory);
  dword_20D7038 = (int)(uintptr_t)(&glitch::collada::CColladaDatabase::DefaultFactory);
  dword_20D704C = (int)(uintptr_t)(&glitch::collada::CColladaDatabase::DefaultFactory);
  dword_20D7020 = 0;
  dword_20D7028 = 0;
  dword_20D702C = 0;
  dword_20D7030 = 0;
  dword_20D7034 = 0;
  dword_20D703C = 0;
  dword_20D7040 = 0;
  dword_20D7044 = 0;
  dword_20D7048 = 0;
  dword_20D7050 = 0;
  dword_20D7054 = 0;
  dword_20D7058 = 0;
  __cxa_atexit((void (*)(void *))sub_8DC750, nullptr, &unk_20D1280);
  dword_20D7000 = 0;
  dword_20D7004 = 0;
  dword_20D7008 = 0;
  __cxa_atexit((void (*)(void *))sub_8E8710, nullptr, &unk_20D1280);
  dword_20D6FF0 = 0;
  dword_20D6FF4 = 0;
  dword_20D6FF8 = 0;
  __cxa_atexit((void (*)(void *))sub_8E86B0, nullptr, &unk_20D1280);
  dword_20D6FC0 = 0;
  dword_20D6FC4 = 0;
  dword_20D6FC8 = 0;
  dword_20D6FCC = 0;
  dword_20D6FD0 = 0;
  dword_20D6FD4 = 0;
  dword_20D6FD8 = 0;
  dword_20D6FDC = 0;
  dword_20D6FE0 = 0;
  __cxa_atexit((void (*)(void *))sub_8E87E0, nullptr, &unk_20D1280);
  sub_AB7AC0(&unk_20D6F9C, nullptr);
  __cxa_atexit((void (*)(void *))sub_95F310, &unk_20D6F9C, &unk_20D1280);
  dword_20D6F98 = (int)(uintptr_t)("StockItem");
  dword_20D6F90 = 1920234601;
  dword_20D6F94 = 0;
  __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &dword_20D6F90, &unk_20D1280);
  dword_20D6F8C = (int)(uintptr_t)("WeaponItem");
  dword_20D6F88 = (int)(uintptr_t)(&dword_20D6F90);
  dword_20D6F84 = 1920234601;
  __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &dword_20D6F84, &unk_20D1280);
  dword_20D6F80 = (int)(uintptr_t)("VehicleItem");
  dword_20D6F7C = (int)(uintptr_t)(&dword_20D6F90);
  dword_20D6F78 = 1920234601;
  __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &dword_20D6F78, &unk_20D1280);
  dword_20D6F74 = (int)(uintptr_t)("CustomItem");
  dword_20D6F70 = (int)(uintptr_t)(&dword_20D6F90);
  dword_20D6F6C = 1920234601;
  __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &dword_20D6F6C, &unk_20D1280);
  dword_20D6F68 = (int)(uintptr_t)("ExoskeletonItem");
  dword_20D6F64 = (int)(uintptr_t)(&dword_20D6F90);
  dword_20D6F60 = 1920234601;
  __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &dword_20D6F60, &unk_20D1280);
  dword_20D6F5C = (int)(uintptr_t)("ProjectileItem");
  dword_20D6F58 = (int)(uintptr_t)(&dword_20D6F90);
  dword_20D6F54 = 1920234601;
  __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &dword_20D6F54, &unk_20D1280);
  dword_20D6F50 = (int)(uintptr_t)("ConsumableItem");
  dword_20D6F4C = (int)(uintptr_t)(&dword_20D6F90);
  dword_20D6F48 = 1920234601;
  __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &dword_20D6F48, &unk_20D1280);
  dword_20D6F44 = (int)(uintptr_t)("BundleItem");
  dword_20D6F40 = (int)(uintptr_t)(&dword_20D6F90);
  dword_20D6F3C = 1920234601;
  __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &dword_20D6F3C, &unk_20D1280);
  dword_20D6F38 = (int)(uintptr_t)("ClanLogoItem");
  dword_20D6F34 = (int)(uintptr_t)(&dword_20D6F90);
  dword_20D6F30 = 1920234601;
  __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &dword_20D6F30, &unk_20D1280);
  dword_20D6F2C = (int)(uintptr_t)("CertificateItem");
  dword_20D6F28 = (int)(uintptr_t)(&dword_20D6F90);
  dword_20D6F24 = 1920234601;
  __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &dword_20D6F24, &unk_20D1280);
  dword_20D6F20 = 0;
  sub_5F76C0(&dword_20D6F20, 0);
  __cxa_atexit((void (*)(void *))sub_656770, &dword_20D6F20, &unk_20D1280);
  dword_20D71A0 = (int)(uintptr_t)(&unk_1C840C4);
  dword_20D71B0 = (int)(uintptr_t)(&unk_1C840D8);
  dword_20D7194 = (int)(uintptr_t)(&unk_1C84088);
  dword_20D7198 = (int)(uintptr_t)(&unk_1C8409C);
  dword_20D719C = (int)(uintptr_t)(&unk_1C840B0);
  dword_20D71B4 = (int)(uintptr_t)(&unk_1C840EC);
  dword_20D718C = 5;
  dword_20D7190 = 150;
  dword_20D71B8 = (int)(uintptr_t)(&unk_1C84100);
  dword_20D71A4 = 0;
  dword_20D71A8 = 5;
  dword_20D71BC = (int)(uintptr_t)(&unk_1C84114);
  dword_20D71AC = 130;
  dword_20D71C0 = 0;
  dword_20D71CC = (int)(uintptr_t)(&unk_1C84128);
  dword_20D71C4 = 6;
  dword_20D71C8 = 250;
  dword_20D71D0 = (int)(uintptr_t)(&unk_1C84140);
  dword_20D71DC = 0;
  dword_20D71E0 = 5;
  dword_20D71D4 = (int)(uintptr_t)(&unk_1C84158);
  dword_20D71E4 = 150;
  dword_20D71D8 = (int)(uintptr_t)(&unk_1C84170);
  dword_20D71E8 = (int)(uintptr_t)(&unk_1C84188);
  dword_20D71EC = (int)(uintptr_t)(&unk_1C8419C);
  dword_20D71F8 = 0;
  dword_20D71F0 = (int)(uintptr_t)(&unk_1C841B0);
  dword_20D71FC = 5;
  dword_20D7200 = 100;
  dword_20D71F4 = (int)(uintptr_t)(&unk_1C841C4);
  dword_20D7214 = 0;
  dword_20D7218 = 5;
  dword_20D7204 = (int)(uintptr_t)(&unk_1C841D8);
  dword_20D721C = 150;
  dword_20D7230 = 0;
  dword_20D7208 = (int)(uintptr_t)(&unk_1C841EC);
  dword_20D7234 = 5;
  dword_20D7238 = 300;
  dword_20D720C = (int)(uintptr_t)(&unk_1C84200);
  dword_20D7210 = (int)(uintptr_t)(&unk_1C84214);
  dword_20D7220 = (int)(uintptr_t)(&unk_1C84228);
  dword_20D7224 = (int)(uintptr_t)(&unk_1C8423C);
  dword_20D7228 = (int)(uintptr_t)(&unk_1C84250);
  dword_20D722C = (int)(uintptr_t)(&unk_1C84264);
  dword_20D723C = (int)(uintptr_t)(&unk_1C84278);
  dword_20D7240 = (int)(uintptr_t)(&unk_1C8428C);
  dword_20D7244 = (int)(uintptr_t)(&unk_1C842A0);
  dword_20D724C = 0;
  dword_20D7250 = 4;
  dword_20D7248 = (int)(uintptr_t)(&unk_1C842B4);
  dword_20D7254 = 300;
  dword_20D7268 = 0;
  dword_20D7258 = (int)(uintptr_t)(&unk_1C842C8);
  dword_20D726C = 1;
  dword_20D7270 = 300;
  dword_20D725C = (int)(uintptr_t)(&unk_1C842D8);
  dword_20D7284 = 0;
  dword_20D7288 = 1;
  dword_20D7260 = (int)(uintptr_t)(&unk_1C842E8);
  dword_20D728C = 500;
  dword_20D7298 = 0;
  dword_20D7264 = (int)(uintptr_t)(&unk_1C842F8);
  dword_20D7274 = (int)(uintptr_t)(&unk_1C84308);
  dword_20D7278 = (int)(uintptr_t)(&unk_1C8430C);
  dword_20D727C = (int)(uintptr_t)(&unk_1C84310);
  dword_20D7280 = (int)(uintptr_t)(&unk_1C84314);
  dword_20D7290 = (int)(uintptr_t)(&unk_1C84318);
  dword_20D7294 = (int)(uintptr_t)(&unk_1C8431C);
  dword_20D729C = (int)(uintptr_t)(&unk_1C84320);
  dword_20D72A0 = 0;
  dword_20D72A4 = 3;
  dword_20D72AC = (int)(uintptr_t)(&unk_1C84324);
  dword_20D72A8 = 500;
  dword_20D72BC = 0;
  dword_20D72B0 = (int)(uintptr_t)(&unk_1C84330);
  dword_20D72C0 = 4;
  dword_20D72C4 = 150;
  dword_20D72B4 = (int)(uintptr_t)(&unk_1C8433C);
  dword_20D72D8 = 0;
  dword_20D72DC = 1;
  dword_20D72B8 = (int)(uintptr_t)(&unk_1C84348);
  dword_20D72E0 = 500;
  dword_20D72EC = 0;
  dword_20D72C8 = (int)(uintptr_t)(&unk_1C84354);
  dword_20D72CC = (int)(uintptr_t)(&unk_1C84364);
  dword_20D72D0 = (int)(uintptr_t)(&unk_1C84374);
  dword_20D72D4 = (int)(uintptr_t)(&unk_1C84384);
  dword_20D72E4 = (int)(uintptr_t)(&unk_1C84394);
  dword_20D72E8 = (int)(uintptr_t)(&unk_1C84398);
  dword_20D72F0 = (int)(uintptr_t)(&unk_1C8439C);
  dword_20D72F4 = 0;
  dword_20D7300 = (int)(uintptr_t)(&unk_1C843A0);
  dword_20D7304 = (int)(uintptr_t)(&unk_1C843A4);
  dword_20D730C = (int)(uintptr_t)(&unk_1C843A8);
  dword_20D7334 = (int)(uintptr_t)(&unk_1C840C4);
  dword_20D7348 = (int)(uintptr_t)(&unk_1C840EC);
  dword_20D734C = (int)(uintptr_t)(&unk_1C84100);
  dword_20D7350 = (int)(uintptr_t)(&unk_1C84114);
  dword_20D7360 = (int)(uintptr_t)(&unk_1C84128);
  dword_20D7364 = (int)(uintptr_t)(&unk_1C84140);
  dword_20D7344 = (int)(uintptr_t)(&unk_1C840D8);
  dword_20D7328 = (int)(uintptr_t)(&unk_1C84088);
  dword_20D732C = (int)(uintptr_t)(&unk_1C8409C);
  dword_20D7330 = (int)(uintptr_t)(&unk_1C840B0);
  dword_20D72F8 = 1;
  dword_20D72FC = 500;
  dword_20D7308 = 0;
  dword_20D7310 = 1065353216;
  dword_20D7320 = 5;
  dword_20D7324 = 150;
  dword_20D7338 = 0;
  dword_20D733C = 5;
  dword_20D7340 = 130;
  dword_20D7354 = 0;
  dword_20D7358 = 6;
  dword_20D735C = 250;
  dword_20D7368 = (int)(uintptr_t)(&unk_1C84158);
  dword_20D736C = (int)(uintptr_t)(&unk_1C84170);
  dword_20D737C = (int)(uintptr_t)(&unk_1C84188);
  dword_20D7380 = (int)(uintptr_t)(&unk_1C8419C);
  dword_20D7384 = (int)(uintptr_t)(&unk_1C841B0);
  dword_20D7388 = (int)(uintptr_t)(&unk_1C841C4);
  dword_20D7398 = (int)(uintptr_t)(&unk_1C841D8);
  dword_20D739C = (int)(uintptr_t)(&unk_1C841EC);
  dword_20D73A0 = (int)(uintptr_t)(&unk_1C84200);
  dword_20D73A4 = (int)(uintptr_t)(&unk_1C84214);
  dword_20D73B4 = (int)(uintptr_t)(&unk_1C84228);
  dword_20D73B8 = (int)(uintptr_t)(&unk_1C8423C);
  dword_20D73BC = (int)(uintptr_t)(&unk_1C84250);
  dword_20D7370 = 0;
  dword_20D7374 = 5;
  dword_20D7378 = 150;
  dword_20D738C = 0;
  dword_20D7390 = 5;
  dword_20D7394 = 100;
  dword_20D73A8 = 0;
  dword_20D73AC = 5;
  dword_20D73B0 = 150;
  dword_20D73C0 = (int)(uintptr_t)(&unk_1C84264);
  dword_20D73C4 = 0;
  dword_20D73D0 = (int)(uintptr_t)(&unk_1C84278);
  dword_20D73D4 = (int)(uintptr_t)(&unk_1C8428C);
  dword_20D73D8 = (int)(uintptr_t)(&unk_1C842A0);
  dword_20D73DC = (int)(uintptr_t)(&unk_1C842B4);
  dword_20D73EC = (int)(uintptr_t)(&unk_1C842C8);
  dword_20D73F0 = (int)(uintptr_t)(&unk_1C842D8);
  dword_20D73F4 = (int)(uintptr_t)(&unk_1C842E8);
  dword_20D73F8 = (int)(uintptr_t)(&unk_1C842F8);
  dword_20D7408 = (int)(uintptr_t)(&unk_1C84308);
  dword_20D740C = (int)(uintptr_t)(&unk_1C8430C);
  dword_20D7410 = (int)(uintptr_t)(&unk_1C84310);
  dword_20D7414 = (int)(uintptr_t)(&unk_1C84314);
  dword_20D73C8 = 5;
  dword_20D73CC = 300;
  dword_20D73E0 = 0;
  dword_20D73E4 = 4;
  dword_20D73E8 = 300;
  dword_20D73FC = 0;
  dword_20D7400 = 1;
  dword_20D7404 = 300;
  dword_20D7418 = 0;
  dword_20D741C = 1;
  dword_20D7424 = (int)(uintptr_t)(&unk_1C84318);
  dword_20D7428 = (int)(uintptr_t)(&unk_1C8431C);
  dword_20D7430 = (int)(uintptr_t)(&unk_1C84320);
  dword_20D7440 = (int)(uintptr_t)(&unk_1C84324);
  dword_20D7444 = (int)(uintptr_t)(&unk_1C84330);
  dword_20D7448 = (int)(uintptr_t)(&unk_1C8433C);
  dword_20D744C = (int)(uintptr_t)(&unk_1C84348);
  dword_20D745C = (int)(uintptr_t)(&unk_1C84354);
  dword_20D7460 = (int)(uintptr_t)(&unk_1C84364);
  dword_20D7464 = (int)(uintptr_t)(&unk_1C84374);
  dword_20D7468 = (int)(uintptr_t)(&unk_1C84384);
  dword_20D7420 = 500;
  dword_20D742C = 0;
  dword_20D7434 = 0;
  dword_20D7438 = 3;
  dword_20D743C = 500;
  dword_20D7450 = 0;
  dword_20D7454 = 4;
  dword_20D7458 = 150;
  dword_20D746C = 0;
  dword_20D7470 = 1;
  dword_20D7474 = 500;
  dword_20D7478 = (int)(uintptr_t)(&unk_1C84394);
  dword_20D747C = (int)(uintptr_t)(&unk_1C84398);
  dword_20D7484 = (int)(uintptr_t)(&unk_1C8439C);
  dword_20D7494 = (int)(uintptr_t)(&unk_1C843A0);
  dword_20D7498 = (int)(uintptr_t)(&unk_1C843A4);
  dword_20D74A0 = (int)(uintptr_t)(&unk_1C843A8);
  dword_20D6F18 = (int)(uintptr_t)("Airplane");
  dword_20D6F14 = (int)(uintptr_t)(&dword_20D68D0);
  dword_20D7480 = 0;
  dword_20D7488 = 0;
  dword_20D748C = 1;
  dword_20D7490 = 500;
  dword_20D749C = 0;
  dword_20D74A4 = 1065353216;
  dword_20D6F10 = 1920234601;
  __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &dword_20D6F10, &unk_20D1280);
  dword_20D6F0C = (int)(uintptr_t)("Boat");
  dword_20D6F08 = (int)(uintptr_t)(&dword_20D68D0);
  dword_20D6F04 = 1920234601;
  __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &dword_20D6F04, &unk_20D1280);
  dword_20D6F00 = 0;
  __cxa_atexit((void (*)(void *))((int (*)(glitch::video::CMaterial::Self **))sub_5ED4F0), &dword_20D6F00, &unk_20D1280);
  dword_20D6EF8 = (int)(uintptr_t)("Car");
  dword_20D6EF4 = (int)(uintptr_t)(&dword_20D68D0);
  dword_20D6EF0 = 1920234601;
  __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &dword_20D6EF0, &unk_20D1280);
  dword_20D6EE8 = (int)(uintptr_t)("Helicopter");
  dword_20D6EE4 = (int)(uintptr_t)(&dword_20D68D0);
  dword_20D6EE0 = 1920234601;
  __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &dword_20D6EE0, &unk_20D1280);
  dword_20D6EDC = (int)(uintptr_t)("Hovercraft");
  dword_20D6ED8 = (int)(uintptr_t)(&dword_20D6EF0);
  dword_20D6ED4 = 1920234601;
  __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &dword_20D6ED4, &unk_20D1280);
  dword_20D6ED0 = 0;
  __cxa_atexit((void (*)(void *))((int (*)(glitch::video::CMaterial::Self **))sub_5ED4F0), &dword_20D6ED0, &unk_20D1280);
  dword_20D6EC8 = (int)(uintptr_t)("Jetpack");
  dword_20D6EC0 = 1920234601;
  dword_20D6EC4 = (int)(uintptr_t)(&dword_20D6EE0);
  result = (const char *)__cxa_atexit((void (*)(void *))(&g4_noop_ret0), &dword_20D6EC0, &unk_20D1280);
  if ( byte_20D75A0 == 0 )
  {
    byte_20D75A0 = 1;
    dword_20D7590 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::detail::sp_ms_deleter<"
                         "VIPExtensionDTO>]");
    return "static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::detail::sp_ms_deleter<VIPExtensionDTO>]";
  }
  return result;
}


// ----------------------------------------------------------------------------
// Function: sub_964E70  (binary VA: 0x964e70)
// Original: sub_964E70
// ----------------------------------------------------------------------------
int sub_964E70()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_964F30  (binary VA: 0x964f30)
// Original: sub_964F30
// ----------------------------------------------------------------------------
int sub_964F30()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: nullsub_380  (binary VA: 0x964f48)
// Original: nullsub_380
// ----------------------------------------------------------------------------
void nullsub_380()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_964F60  (binary VA: 0x964f60)
// Original: sub_964F60
// ----------------------------------------------------------------------------
void sub_964F60(int a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_964f60)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_964FE0  (binary VA: 0x964fe0)
// Original: sub_964FE0
// ----------------------------------------------------------------------------
int sub_964FE0(uint32_t *a1)
{
  reinterpret_cast<CControlManager *>(a1)->CControlManager::~CControlManager();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_965060  (binary VA: 0x965060)
// Original: sub_965060
// ----------------------------------------------------------------------------
int sub_965060(int a1)
{
  return *(uint32_t *)(a1 + 4);
}

// ----------------------------------------------------------------------------
// Function: nullsub_381  (binary VA: 0x965078)
// Original: nullsub_381
// ----------------------------------------------------------------------------
void nullsub_381()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_382  (binary VA: 0x965088)
// Original: nullsub_382
// ----------------------------------------------------------------------------
void nullsub_382()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_383  (binary VA: 0x965098)
// Original: nullsub_383
// ----------------------------------------------------------------------------
void nullsub_383()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_9650A0  (binary VA: 0x9650a0)
// Original: sub_9650A0
// ----------------------------------------------------------------------------
int sub_9650A0(const void *a1_ptr)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int result;
  int v2;

  result = a1;
  v2 = *(uint32_t *)(a1 + 4);
  if ( v2 != 0 )
  {
    *(uint8_t *)(v2 + 3904) = 0;
    result = *(uint32_t *)(a1 + 4);
    *(uint8_t *)(result + 3905) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9650C0  (binary VA: 0x9650c0)
// Original: sub_9650C0
// ----------------------------------------------------------------------------
int sub_9650C0()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_9650D0  (binary VA: 0x9650d0)
// Original: sub_9650D0
// ----------------------------------------------------------------------------
int sub_9650D0(int a1)
{
  return *(uint32_t *)(a1 + 4);
}

// ----------------------------------------------------------------------------
// Function: sub_9650E0  (binary VA: 0x9650e0)
// Original: sub_9650E0
// ----------------------------------------------------------------------------
int sub_9650E0()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_9650F0  (binary VA: 0x9650f0)
// Original: sub_9650F0
// ----------------------------------------------------------------------------
int sub_9650F0(int a1)
{
  return *(uint32_t *)(a1 + 4);
}

// ----------------------------------------------------------------------------
// Function: nullsub_384  (binary VA: 0x965108)
// Original: nullsub_384
// ----------------------------------------------------------------------------
void nullsub_384()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_965110  (binary VA: 0x965110)
// Original: sub_965110
// ----------------------------------------------------------------------------
int sub_965110()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_965120  (binary VA: 0x965120)
// Original: sub_965120
// ----------------------------------------------------------------------------
int sub_965120(int a1)
{
  return *(uint32_t *)(a1 + 4);
}

// ----------------------------------------------------------------------------
// Function: nullsub_385  (binary VA: 0x965268)
// Original: nullsub_385
// ----------------------------------------------------------------------------
void nullsub_385()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_386  (binary VA: 0x965278)
// Original: nullsub_386
// ----------------------------------------------------------------------------
void nullsub_386()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_387  (binary VA: 0x9655e8)
// Original: nullsub_387
// ----------------------------------------------------------------------------
void nullsub_387()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_388  (binary VA: 0x9655f8)
// Original: nullsub_388
// ----------------------------------------------------------------------------
void nullsub_388()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_965600  (binary VA: 0x965600)
// Original: sub_965600
// ----------------------------------------------------------------------------
void sub_965600()
{
  ;
}

// ============================================================================
// Address:   0x9657f0 (size: 75 bytes)
// Symbol:    sub_9657F0
// Demangled: FadeManager::~FadeManager() [D1]
// ============================================================================
int (**sub_9657F0(int a1))(int)
{
  reinterpret_cast<FadeManager *>(static_cast<uintptr_t>(a1))->FadeManager::~FadeManager();
  return (int (**)(int))(uintptr_t)(&off_2048CA0);
}
// ----------------------------------------------------------------------------
// Function: sub_965D70  (binary VA: 0x965d70)
// Original: sub_965D70
// ----------------------------------------------------------------------------
int sub_965D70(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  if ( *(int *)(a1 + 272) > 0 )
    (*(void (**)(uint32_t, const void *, uint32_t, const void *, uint32_t, int, uint32_t, int))(**(uint32_t **)(*(uint32_t *)(a1 + 232) + 44)
                                                                            + 8))(
      *(uint32_t *)(*(uint32_t *)(a1 + 232) + 44),
      a1,
      0,
      a1 + 276,
      0,
      9,
      0,
      0x7FFFFFFF);
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_966120  (binary VA: 0x966120)
// Original: sub_966120
// ----------------------------------------------------------------------------
int * sub_966120()
{
  if ( byte_20D76F0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D76F0) != 0 )
  {
    dword_20D76F8 = 0;
    dword_20D76FC = 0;
    dword_20D7700 = 0;
    dword_20D7704 = 0;
    dword_20D7708 = 0;
    dword_20D770C = 0;
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D76F0);
  }
  return (int *)(&dword_20D76F8);
}

// ----------------------------------------------------------------------------
// Function: sub_966560  (binary VA: 0x966560)
// Original: sub_966560
// ----------------------------------------------------------------------------
int sub_966560(int a1, int a2, int a3)
{
  int v3;
  int v4;
  int v6;

  v6 = a1;
  if ( a2 != a1 )
  {
    v3 = a3;
    do
    {
      if ( v3 != 0 )
      {
        *(uint32_t *)v3 = *(uint32_t *)a1;
        v4 = v3 - a3;
        *(uint32_t *)(v3 + 4) = *(uint32_t *)(a1 + 4);
        *(uint32_t *)(v4 + a3 + 8) = *(uint32_t *)(a1 + 8);
        *(uint32_t *)(v4 + a3 + 12) = *(uint32_t *)(a1 + 12);
        *(uint32_t *)(v3 + 16) = *(uint32_t *)(a1 + 16);
        *(uint32_t *)(v4 + a3 + 20) = *(uint32_t *)(a1 + 20);
        *(uint32_t *)(v4 + a3 + 24) = *(uint32_t *)(a1 + 24);
        *(uint32_t *)(v3 + 28) = *(uint32_t *)(a1 + 28);
        *(uint32_t *)(v4 + a3 + 32) = *(uint32_t *)(a1 + 32);
        *(uint32_t *)(v4 + a3 + 36) = *(uint32_t *)(a1 + 36);
        *(uint8_t *)(v3 + 40) = *(uint8_t *)(a1 + 40);
        *(uint32_t *)(v3 + 44) = *(uint32_t *)(a1 + 44);
        *(uint32_t *)(v3 + 48) = *(uint32_t *)(a1 + 48);
        *(uint32_t *)(v3 + 52) = *(uint32_t *)(a1 + 52);
        *(uint32_t *)(v3 + 56) = *(uint32_t *)(a1 + 56);
        *(uint32_t *)(v3 + 60) = *(uint32_t *)(a1 + 60);
        *(uint32_t *)(v3 + 64) = *(uint32_t *)(a1 + 64);
      }
      a1 += 68;
      v3 += 68;
    }
    while ( a1 != a2 );
    a3 += 68 * (((821096689 * ((unsigned int)(a1 - (v6 + 68)) >> 2)) & 0x3FFFFFFF) + 1);
  }
  return a3;
}

// ----------------------------------------------------------------------------
// Function: sub_967090  (binary VA: 0x967090)
// Original: sub_967090
// ----------------------------------------------------------------------------
void sub_967090(void **a1)
{
  reinterpret_cast<CharacterTab *>(a1)->CharacterTab::~CharacterTab();
}

// ----------------------------------------------------------------------------
// Function: sub_9671B0  (binary VA: 0x9671b0)
// Original: sub_9671B0
// ----------------------------------------------------------------------------
int * sub_9671B0(int *a1, int a2, int a3, int a4, int a5)
{
  int v7;
  int v8;
  int v10;
  int v11;
  int v12;
  int v13;

  v7 = a2 + 4;
  LOBYTE(v12) = 1;
  v13 = v7;
  if ( a3 == 0 && a4 != v7 )
    v12 = g4_std::string::compare_str(a5, a4 + 16) >> 31;
  v8 = opNew(0x24u);
  if ( v8 != -16 )
  {
    v10 = v8;
    g4_std::string::construct_copy(v8 + 16, a5);
    *(uint32_t *)(v10 + 20) = *(uint32_t *)(a5 + 4);
    *(uint32_t *)(v10 + 24) = *(uint32_t *)(a5 + 8);
    g4_std::string::construct_copy(v10 + 28, a5 + 12);
    g4_std::string::construct_copy(v10 + 32, a5 + 16);
    v8 = v10;
  }
  v11 = v8;
  sub_1904970(v12, v8, a4, v13);
  ++*(uint32_t *)(a2 + 20);
  *a1 = v11;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_967D00  (binary VA: 0x967d00)
// Original: sub_967D00
// ----------------------------------------------------------------------------
void sub_967D00(uint32_t *a1, int a2)
{
  int v2;
  int *v3;
  int v4;
  unsigned int v5;
  uint32_t *v6;

  v2 = a1[1];
  if ( v2 != 0 )
  {
    v3 = (int *)(*(int (**)(uint32_t))(*(uint32_t *)v2 + 16))(a1[1]);
    if ( v3 != nullptr )
    {
      if ( v3 == (int *)(uintptr_t)(&dword_20D6920) )
      {
LABEL_8:
        v4 = *(uint32_t *)(a1[1] + 2052);
        if ( *(uint8_t *)(dword_20D9270 + 40 * a2 + 32) != 0 )
        {
          v5 = 1;
          v4 = 1;
        }
        else
        {
          v5 = *(uint32_t *)(a1[1] + 2052);
          if ( v4 < 0 )
          {
LABEL_12:
            sub_86A6C0(v2, v4);
            return;
          }
        }
        if ( dword_20D7D20 > v5 )
        {
          v6 = (uint32_t *)(dword_20D7D10 + 104 * v5);
          a1[15] = v6[4];
          a1[16] = v6[5];
          a1[17] = v6[6];
          a1[18] = v6[7];
          a1[19] = v6[8];
          a1[20] = v6[9];
          a1[21] = v6[16];
          a1[22] = v6[17];
          a1[3] = v6[11];
          a1[4] = v6[10];
          a1[6] = v6[13];
          a1[5] = v6[12];
          a1[8] = v6[14];
          a1[9] = v6[15];
          a1[23] = v4;
        }
        goto LABEL_12;
      }
      while ( 1 )
      {
        v3 = (int *)v3[1];
        if ( v3 == nullptr )
          break;
        if ( v3 == (int *)(uintptr_t)(&dword_20D6920) )
          goto LABEL_8;
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_967EB0  (binary VA: 0x967eb0)
// Original: sub_967EB0
// ----------------------------------------------------------------------------
void sub_967EB0(uint32_t *a1)
{
  auto *self = reinterpret_cast<CControlManager *>(a1);
  self->CControlManager::~CControlManager();
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: sub_969110  (binary VA: 0x969110)
// Original: sub_969110
// ----------------------------------------------------------------------------
int * sub_969110(void *a1)
{
  int *v1;
  char v2;
  int *result;
  int *v4;

  if ( byte_20D5480 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5480) != 0 )
  {
    sub_A6BF60(&dword_20D54A0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5480);
    __cxa_atexit((void (*)(void *))sub_A732E0, &dword_20D54A0, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D54A8 == 0 )
    v1 = (int *)(&dword_20D54A0);
  sub_A6C280(v1, 7, a1);
  sub_A6C280(v1, 8, a1);
  sub_A6C280(v1, 13, a1);
  if ( byte_20D7750 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D7750) != 0 )
  {
    sub_A726A0(&dword_20D7758);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D7750);
    __cxa_atexit((void (*)(void *))sub_A23BD0, &dword_20D7758, &unk_20D1280);
  }
  v2 = byte_20D775C;
  result = nullptr;
  if ( byte_20D775C == 0 )
    result = (int *)(&dword_20D7758);
  if ( result[5] != 0 )
  {
    if ( byte_20D7750 == 0 )
    {
      if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D7750) != 0 )
      {
        sub_A726A0(&dword_20D7758);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D7750);
        __cxa_atexit((void (*)(void *))sub_A23BD0, &dword_20D7758, &unk_20D1280);
      }
      v2 = byte_20D775C;
    }
    v4 = nullptr;
    if ( v2 == 0 )
      v4 = (int *)(&dword_20D7758);
    return (sub_A6BEE0(v4, 0), (int *)0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9692F0  (binary VA: 0x9692f0)
// Original: sub_9692F0
// ----------------------------------------------------------------------------
int sub_9692F0(void *a1)
{
  int *v1;

  if ( byte_20D5480 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5480) != 0 )
  {
    sub_A6BF60(&dword_20D54A0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5480);
    __cxa_atexit((void (*)(void *))sub_A732E0, &dword_20D54A0, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D54A8 == 0 )
    v1 = (int *)(&dword_20D54A0);
  sub_A6C300(v1, 7, a1);
  sub_A6C300(v1, 8, a1);
  return sub_A6C300(v1, 13, a1);
}

// ----------------------------------------------------------------------------
// Function: sub_9693D0  (binary VA: 0x9693d0)
// Original: sub_9693D0
// ----------------------------------------------------------------------------
int sub_9693D0(void *a1)
{
  int *v1;

  if ( byte_20D5480 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5480) != 0 )
  {
    sub_A6BF60(&dword_20D54A0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5480);
    __cxa_atexit((void (*)(void *))sub_A732E0, &dword_20D54A0, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D54A8 == 0 )
    v1 = (int *)(&dword_20D54A0);
  sub_A6C300(v1, 7, a1);
  sub_A6C300(v1, 9, a1);
  sub_A6C300(v1, 11, a1);
  sub_A6C300(v1, 14, a1);
  sub_A6C300(v1, 13, a1);
  return sub_A6C300(v1, 6, a1);
}

// ----------------------------------------------------------------------------
// Function: sub_969940  (binary VA: 0x969940)
// Original: sub_969940
// ----------------------------------------------------------------------------
void sub_969940(void **a1)
{
  reinterpret_cast<CharacterTab *>(a1)->CharacterTab::~CharacterTab();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_969F40  (binary VA: 0x969f40)
// Original: sub_969F40
// ----------------------------------------------------------------------------
uint32_t * sub_969F40(uint32_t *a1)
{
  *a1 = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_96A0D0  (binary VA: 0x96a0d0)
// Original: sub_96A0D0
// ----------------------------------------------------------------------------
int sub_96A0D0(int a1, uint32_t *a2, int a3)
{
  int v3;
  int v4;
  int v5;
  char v6;
  int v7;
  int v9;
  int v10;
  int v11;
  int v12;
  int v15;
  uint32_t *v16;
  int v17[8];

  v3 = a1;
  v4 = a2[2];
  v16 = a2 + 1;
  if ( v4 == 0 )
  {
    v4 = (int)(uintptr_t)(a2 + 1);
    goto LABEL_12;
  }
  while ( 1 )
  {
    v7 = v4 + 16;
    if ( (int)g4_std::string::compare_str(a3, v4 + 16) >= 0 )
      break;
    v5 = *(uint32_t *)(v4 + 8);
    v6 = 1;
    if ( v5 == 0 )
      goto LABEL_7;
LABEL_4:
    v4 = v5;
  }
  v5 = *(uint32_t *)(v4 + 12);
  v6 = 0;
  if ( v5 != 0 )
    goto LABEL_4;
LABEL_7:
  v3 = a1;
  v15 = v4;
  if ( v6 == 0 )
    goto LABEL_8;
LABEL_12:
  if ( a2[3] == v4 )
  {
    sub_9671B0(v17, (int)(uintptr_t)(a2), 0, v4, a3);
    v10 = v17[0];
    *(uint8_t *)(v3 + 4) = 1;
    *(uint32_t *)v3 = v10;
    return v3;
  }
  else
  {
    v9 = sub_19048F0(v4);
    v7 = v9 + 16;
    v15 = v4;
    v4 = v9;
LABEL_8:
    if ( (int)g4_std::string::compare_str(v7, a3) >= 0 )
    {
      *(uint32_t *)v3 = v4;
      *(uint8_t *)(v3 + 4) = 0;
      return v3;
    }
    LOBYTE(v11) = 1;
    if ( v16 != (uint32_t *)v15 )
      v11 = g4_std::string::compare_str(a3, v15 + 16) >> 31;
    v12 = opNew(0x24u);
    if ( v12 != -16 )
    {
      g4_std::string::construct_copy(v12 + 16, a3);
      *(uint32_t *)(v12 + 20) = *(uint32_t *)(a3 + 4);
      *(uint32_t *)(v12 + 24) = *(uint32_t *)(a3 + 8);
      g4_std::string::construct_copy(v12 + 28, a3 + 12);
      g4_std::string::construct_copy(v12 + 32, a3 + 16);
    }
    sub_1904970(v11, v12, v15, v16);
    *(uint32_t *)v3 = v12;
    *(uint8_t *)(v3 + 4) = 1;
    ++a2[5];
    return v3;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_96A270  (binary VA: 0x96a270)
// Original: sub_96A270
// ----------------------------------------------------------------------------
int sub_96A270(void *a1)
{
  int *v1;
  int *v2;

  if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
  {
    sub_82DAB0((int)(uintptr_t)(&dword_20D49A0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
    __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D49A8 == 0 )
    v1 = (int *)(&dword_20D49A0);
  sub_82E090((int)(uintptr_t)(v1), 128);
  if ( byte_20D5480 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5480) != 0 )
  {
    sub_A6BF60(&dword_20D54A0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5480);
    __cxa_atexit((void (*)(void *))sub_A732E0, &dword_20D54A0, &unk_20D1280);
  }
  v2 = nullptr;
  if ( byte_20D54A8 == 0 )
    v2 = (int *)(&dword_20D54A0);
  return sub_A6C280(v2, 13, a1);
}

// ----------------------------------------------------------------------------
// Function: sub_96A3B0  (binary VA: 0x96a3b0)
// Original: sub_96A3B0
// ----------------------------------------------------------------------------
int * sub_96A3B0(void *a1)
{
  int *v1;
  int *v2;
  char v3;
  int *result;
  int *v5;

  if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
  {
    sub_82DAB0((int)(uintptr_t)(&dword_20D49A0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
    __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D49A8 == 0 )
    v1 = (int *)(&dword_20D49A0);
  sub_82E090((int)(uintptr_t)(v1), 16);
  if ( byte_20D5480 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5480) != 0 )
  {
    sub_A6BF60(&dword_20D54A0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5480);
    __cxa_atexit((void (*)(void *))sub_A732E0, &dword_20D54A0, &unk_20D1280);
  }
  v2 = nullptr;
  if ( byte_20D54A8 == 0 )
    v2 = (int *)(&dword_20D54A0);
  sub_A6C280(v2, 7, a1);
  sub_A6C280(v2, 8, a1);
  sub_A6C280(v2, 13, a1);
  if ( byte_20D7750 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D7750) != 0 )
  {
    sub_A726A0(&dword_20D7758);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D7750);
    __cxa_atexit((void (*)(void *))sub_A23BD0, &dword_20D7758, &unk_20D1280);
  }
  v3 = byte_20D775C;
  result = nullptr;
  if ( byte_20D775C == 0 )
    result = (int *)(&dword_20D7758);
  if ( result[5] != 0 )
  {
    if ( byte_20D7750 == 0 )
    {
      if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D7750) != 0 )
      {
        sub_A726A0(&dword_20D7758);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D7750);
        __cxa_atexit((void (*)(void *))sub_A23BD0, &dword_20D7758, &unk_20D1280);
      }
      v3 = byte_20D775C;
    }
    v5 = nullptr;
    if ( v3 == 0 )
      v5 = (int *)(&dword_20D7758);
    return (sub_A6BEE0(v5, 0), (int *)0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_96A610  (binary VA: 0x96a610)
// Original: sub_96A610
// ----------------------------------------------------------------------------
int sub_96A610(uint32_t *a1)
{
  int v1;
  int *v2;
  int v3;
  int *v4;
  uint32_t *v5;
  int v6;
  int *v7;
  uint32_t *v8;
  int *v9;
  int *v10;
  uint32_t *v12;
  int v13;

  v1 = a1[1];
  a1[7] = 0;
  if ( v1 == 0 || (v2 = (int *)G4_VCALL<int>(v1, 16)) == nullptr )
  {
LABEL_7:
    v3 = 2;
    goto LABEL_8;
  }
  v3 = 32;
  if ( v2 != (int *)(uintptr_t)(&dword_20D6920) )
  {
    while ( 1 )
    {
      v2 = (int *)v2[1];
      if ( v2 == nullptr )
        goto LABEL_7;
      if ( v2 == (int *)(uintptr_t)(&dword_20D6920) )
      {
        v3 = 32;
        if ( byte_20D4980 != 0 )
          goto LABEL_9;
        goto LABEL_31;
      }
    }
  }
LABEL_8:
  if ( byte_20D4980 == 0 )
  {
LABEL_31:
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
    {
      sub_82DAB0((int)(uintptr_t)(&dword_20D49A0));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
      __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
    }
  }
LABEL_9:
  v4 = nullptr;
  if ( byte_20D49A8 == 0 )
    v4 = (int *)(&dword_20D49A0);
  sub_82E090((int)(uintptr_t)(v4), v3);
  v5 = (uint32_t *)a1[1];
  if ( v5 != nullptr )
  {
    v6 = v5[513];
    v7 = (int *)(*(int (**)(uint32_t))(*v5 + 16))(a1[1]);
    if ( v7 != nullptr )
    {
      if ( v7 == (int *)(uintptr_t)(&dword_20D6920) )
      {
LABEL_37:
        if ( byte_20D2D50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50) != 0 )
        {
          sub_7D7730(&unk_20D2D60);
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
          __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
        }
        v12 = nullptr;
        if ( byte_20D2D64 == 0 )
          v12 = (uint32_t *)(&unk_20D2D60);
        v13 = *(uint32_t *)(v12[9] + 4);
        if ( v13 >= 0 && v13 < (unsigned int)dword_20D9280 && *(uint8_t *)(dword_20D9270 + 40 * v13 + 32) != 0 )
          v6 = 1;
        sub_86A6C0((int)(uintptr_t)(v5), v6);
      }
      else
      {
        while ( 1 )
        {
          v7 = (int *)v7[1];
          if ( v7 == nullptr )
            break;
          if ( v7 == (int *)(uintptr_t)(&dword_20D6920) )
            goto LABEL_37;
        }
      }
    }
    if ( v6 >= 0 && v6 < (unsigned int)dword_20D7D20 )
    {
      v8 = (uint32_t *)(dword_20D7D10 + 104 * v6);
      a1[15] = v8[4];
      a1[16] = v8[5];
      a1[17] = v8[6];
      a1[18] = v8[7];
      a1[19] = v8[8];
      a1[20] = v8[9];
      a1[21] = v8[16];
      a1[22] = v8[17];
      a1[3] = v8[11];
      a1[4] = v8[10];
      a1[6] = v8[13];
      a1[5] = v8[12];
      a1[8] = v8[14];
      a1[9] = v8[15];
      a1[23] = v6;
    }
  }
  if ( byte_20D5480 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5480) != 0 )
  {
    sub_A6BF60(&dword_20D54A0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5480);
    __cxa_atexit((void (*)(void *))sub_A732E0, &dword_20D54A0, &unk_20D1280);
  }
  v9 = nullptr;
  if ( byte_20D54A8 == 0 )
    v9 = (int *)(&dword_20D54A0);
  sub_A6C280(v9, 7, a1);
  sub_A6C280(v9, 9, a1);
  sub_A6C280(v9, 11, a1);
  sub_A6C280(v9, 14, a1);
  sub_A6C280(v9, 13, a1);
  sub_A6C280(v9, 6, a1);
  if ( byte_20D7750 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D7750) != 0 )
  {
    sub_A726A0(&dword_20D7758);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D7750);
    __cxa_atexit((void (*)(void *))sub_A23BD0, &dword_20D7758, &unk_20D1280);
  }
  v10 = nullptr;
  if ( byte_20D775C == 0 )
    v10 = (int *)(&dword_20D7758);
  sub_A6BEE0(v10, 3);
  if ( byte_20D32F8 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D32F8) != 0 )
  {
    sub_A728F0(&unk_20D3300);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D32F8);
    __cxa_atexit((void (*)(void *))sub_545B10, &unk_20D3300, &unk_20D1280);
  }
  return (int)(uintptr_t)(sub_A72E10(&unk_20D3300));
}

// ----------------------------------------------------------------------------
// Function: sub_96AF60  (binary VA: 0x96af60)
// Original: sub_96AF60
// ----------------------------------------------------------------------------
int sub_96AF60(uint32_t *a1, int a2)
{
  int v3;
  int v4;
  int v5;
  int v7;
  uint32_t *v8;
  int v10;
  struct alignas(4) {
    int v11;
    uint8_t _tail[4];
  } s_v11;
  int v12[3];
  uint32_t *v13;
  uint32_t v14[4];
  struct alignas(4) {
    int v15;
    int v16;
    int v17;
    int v18;
    uint8_t v19[16];
  } s_v15;

  v8 = a1 + 1;
  v10 = (int)(uintptr_t)(a1 + 1);
  v3 = a1[2];
  if ( v3 != 0 )
  {
    do
    {
      while ( (int)g4_std::string::compare_str(v3 + 16, a2) >= 0 )
      {
        v10 = v3;
        v3 = *(uint32_t *)(v3 + 8);
        if ( v3 == 0 )
          goto LABEL_6;
      }
      v3 = *(uint32_t *)(v3 + 12);
    }
    while ( v3 != 0 );
LABEL_6:
    if ( v8 != (uint32_t *)v10 && (int)g4_std::string::compare_str(a2, v10 + 16) >= 0 )
      return v10 + 20;
  }
  v12[1] = 0;
  v12[2] = 0;
  v13 = &dword_213B814;
  v14[0] = (uint32_t)(uintptr_t)(&dword_213B814);
  g4_std::string::construct_copy(&s_v15.v15, a2);
  s_v15.v16 = 0;
  s_v15.v17 = 0;
  g4_std::string::construct_copy(&s_v15.v18, &v13);
  g4_std::string::construct_copy(s_v15.v19, v14);
  if ( v8 != (uint32_t *)v10 )
  {
    if ( (int)g4_std::string::compare_str(&s_v15.v15, v10 + 16) >= 0 )
    {
      if ( (int)g4_std::string::compare_str(v10 + 16, &s_v15.v15) >= 0 )
      {
LABEL_16:
        g4_std::string::Destroy(s_v15.v19);
        g4_std::string::Destroy(&s_v15.v18);
        g4_std::string::Destroy(&s_v15.v15);
        g4_std::string::Destroy(v14);
        g4_std::string::Destroy(&v13);
        return v10 + 20;
      }
      if ( a1[4] != v10 )
      {
        v7 = sub_19048E0(v10);
        if ( (int)g4_std::string::compare_str(&s_v15.v15, v7 + 16) < 0 )
        {
          if ( *(uint32_t *)(v10 + 12) != 0 )
            sub_9671B0(v12, (int)(uintptr_t)(a1), v7, v7, (int)(uintptr_t)(&s_v15.v15));
          else
            sub_9671B0(v12, (int)(uintptr_t)(a1), 0, v10, (int)(uintptr_t)(&s_v15.v15));
          goto LABEL_23;
        }
        goto LABEL_26;
      }
      sub_9671B0(v12, (int)(uintptr_t)(a1), 0, v10, (int)(uintptr_t)(&s_v15.v15));
    }
    else
    {
      if ( a1[3] != v10 )
      {
        v4 = sub_1904940(v10);
        if ( (int)g4_std::string::compare_str(v4 + 16, &s_v15.v15) < 0 )
        {
          if ( *(uint32_t *)(v4 + 12) != 0 )
          {
            v5 = opNew(0x24u);
            if ( v5 != -16 )
            {
              g4_std::string::construct_copy(v5 + 16, &s_v15.v15);
              *(uint32_t *)(v5 + 20) = s_v15.v16;
              *(uint32_t *)(v5 + 24) = s_v15.v17;
              g4_std::string::construct_copy(v5 + 28, &s_v15.v18);
              g4_std::string::construct_copy(v5 + 32, s_v15.v19);
            }
            sub_1904970(1, v5, v10, v8);
            v10 = v5;
            ++a1[5];
            goto LABEL_16;
          }
          goto LABEL_27;
        }
        goto LABEL_26;
      }
      sub_9671B0(v12, (int)(uintptr_t)(a1), v10, v10, (int)(uintptr_t)(&s_v15.v15));
    }
    v10 = v12[0];
    goto LABEL_16;
  }
  if ( a1[5] != 0 )
  {
    v4 = a1[4];
    if ( (int)g4_std::string::compare_str(v4 + 16, &s_v15.v15) < 0 )
    {
LABEL_27:
      sub_9671B0(v12, (int)(uintptr_t)(a1), 0, v4, (int)(uintptr_t)(&s_v15.v15));
LABEL_23:
      v10 = v12[0];
      goto LABEL_16;
    }
  }
LABEL_26:
  sub_96A0D0((int)(uintptr_t)(&s_v11.v11), a1, (int)(uintptr_t)(&s_v15.v15));
  v10 = s_v11.v11;
  goto LABEL_16;
}

// ============================================================================
// Address:   0x96c240 (size: 269 bytes)
// Symbol:    sub_96C240
// Demangled: sub_96C240
// ============================================================================
int (**sub_96C240(glitch::scene::ISceneNode::Self *a1))(int)
{
  reinterpret_cast<CGameCustomSceneNodeTU17 *>(a1)->CGameCustomSceneNodeTU17::~CGameCustomSceneNodeTU17();
  return (int (**)(int))(uintptr_t)(&off_20483C0);
}
// ----------------------------------------------------------------------------
// Function: sub_96C350  (binary VA: 0x96c350)
// Original: sub_96C350
// ----------------------------------------------------------------------------
int32_t sub_96C350(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  glitch::video::CVertexStreams::Self *v1;
  glitch::video::CMaterial::Self *v2;
  bool v3;
  int32_t result;
  volatile int32_t *v5;
  glitch::video::CMaterial::Self *v6;

  v1 = *(glitch::video::CVertexStreams::Self **)(a1 + 9612);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2067200);
  *(uint32_t *)(a1 + 9612) = 0;
  if ( v1 != nullptr && __sync_fetch_and_add((volatile int32_t *)v1, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CVertexStreams::Destroy(v1);
    gll_operator_delete_arr((int)(uintptr_t)(v1));
  }
  v2 = *(glitch::video::CMaterial::Self **)(a1 + 9608);
  *(uint32_t *)(a1 + 9608) = 0;
  if ( v2 != nullptr )
  {
    v3 = *(uint32_t *)v2 == 2;
    _mm_mfence();
    if ( v3 )
      glitch::video::CMaterial::removeFromRootSceneNode(v2);
    if ( __sync_fetch_and_add((volatile int32_t *)v2, 0xFFFFFFFF) == 1 )
    {
      glitch::video::CMaterial::Destroy(v2);
      gll_operator_delete_arr((int)(uintptr_t)(v2));
    }
  }
  if ( *(uint32_t *)(a1 + 9624) != 0 )
    opDelete(*(void **)(a1 + 9624));
  if ( *(uint32_t *)(a1 + 9620) != 0 )
    sub_5459C0(*(volatile int32_t **)(a1 + 9620));
  result = *(uint32_t *)(a1 + 9616);
  if ( result != 0 )
    result = sub_5459C0(*(volatile int32_t **)(a1 + 9616));
  v5 = *(volatile int32_t **)(a1 + 9612);
  if ( v5 != nullptr )
  {
    result = __sync_fetch_and_add(v5, 0xFFFFFFFF);
    if ( result == 1 )
    {
      glitch::video::CVertexStreams::Destroy((glitch::video::CVertexStreams::Self *)v5);
      result = gll_operator_delete_arr((int)(uintptr_t)(v5));
    }
  }
  v6 = *(glitch::video::CMaterial::Self **)(a1 + 9608);
  if ( v6 != nullptr )
  {
    v3 = *(uint32_t *)v6 == 2;
    _mm_mfence();
    if ( v3 )
      glitch::video::CMaterial::removeFromRootSceneNode(v6);
    result = __sync_fetch_and_add((volatile int32_t *)v6, 0xFFFFFFFF);
    if ( result == 1 )
    {
      glitch::video::CMaterial::Destroy(v6);
      return gll_operator_delete_arr((int)(uintptr_t)(v6));
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_96C4C0  (binary VA: 0x96c4c0)
// Original: sub_96C4C0
// ----------------------------------------------------------------------------
int sub_96C4C0(glitch::scene::ISceneNode::Self *a1)
{
  return ((sub_96C4E0((glitch::scene::ISceneNode::Self *)((char *)a1 + *(uint32_t *)(*(uint32_t *)a1 - 12)))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_96C4D0  (binary VA: 0x96c4d0)
// Original: sub_96C4D0
// ----------------------------------------------------------------------------
int sub_96C4D0(glitch::scene::ISceneNode::Self *a1)
{
  return ((sub_96C4E0((glitch::scene::ISceneNode::Self *)((char *)a1 + *(uint32_t *)(*(uint32_t *)a1 - 24)))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_96C4E0  (binary VA: 0x96c4e0)
// Original: sub_96C4E0
// ----------------------------------------------------------------------------
void sub_96C4E0(glitch::scene::ISceneNode::Self *a1)
{
  reinterpret_cast<CGameCustomSceneNodeTU17 *>(a1)->CGameCustomSceneNodeTU17::~CGameCustomSceneNodeTU17();
  opDelete((void *)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_96D2A0  (binary VA: 0x96d2a0)
// Original: sub_96D2A0
// ----------------------------------------------------------------------------
int sub_96D2A0(int a1, int a2, int a3)
{
  int v5;
  int result;
  int v7;
  int v8;
  int v9;

  v5 = sub_A04BF0();
  result = sub_C01FB0(v5, a1 + 464, a2);
  v7 = *(uint32_t *)(a1 + 620);
  v9 = result;
  if ( v7 >= 0 )
  {
    result = sub_C01E70();
    if ( v7 < result )
    {
      sub_A04BF0();
      v8 = *(uint32_t *)sub_C01E90(v9);
      if ( (uint8_t)sub_C019B0(v9) != 0 )
      {
        *(uint32_t *)(a1 + 808) = a2;
        *(uint32_t *)(a1 + 796) = v9;
        *(uint32_t *)(a1 + 792) = v8;
        *(uint32_t *)(a1 + 804) = 1065353216;
        *(uint8_t *)(a1 + 785) = 0;
        *(uint8_t *)(a1 + 786) = 0;
        *(uint32_t *)(a1 + 800) = a3;
        *(uint32_t *)(a1 + 816) = 0;
        return a3;
      }
      else
      {
        *(uint32_t *)(a1 + 764) = a2;
        *(uint32_t *)(a1 + 752) = v9;
        *(uint32_t *)(a1 + 748) = v8;
        *(uint32_t *)(a1 + 760) = 1065353216;
        *(uint8_t *)(a1 + 741) = 0;
        *(uint8_t *)(a1 + 742) = 0;
        *(uint32_t *)(a1 + 756) = a3;
        *(uint32_t *)(a1 + 772) = 0;
        return a3;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_96DCF0  (binary VA: 0x96dcf0)
// Original: sub_96DCF0
// ----------------------------------------------------------------------------
unsigned int sub_96DCF0(int a1, int a2)
{
  unsigned int result;
  int v3;
  int v4;
  unsigned int v5;
  unsigned int v6;
  int *v7;

  result = *(uint32_t *)(a1 + 4);
  if ( result != 0 )
  {
    v3 = *(uint32_t *)(result + 4);
    v4 = *(uint32_t *)result;
    if ( v3 != *(uint32_t *)result )
    {
      result = -1431655765 * ((v3 - v4) >> 2);
      if ( result != 0 )
      {
        v5 = 0;
        v6 = 0;
        do
        {
          ++v6;
          reinterpret_cast<grapher::ActorInputEvent *>(v4 + 12 * v5)->Event(
            reinterpret_cast<grapher::ActorContext *>(*(void **)(a2 + 4)));
          v7 = *(int **)(a1 + 4);
          v5 = v6;
          v4 = *v7;
          result = -1431655765 * ((v7[1] - *v7) >> 2);
        }
        while ( v6 < result );
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: nullsub_389  (binary VA: 0x96deb8)
// Original: nullsub_389
// ----------------------------------------------------------------------------
void nullsub_389()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_390  (binary VA: 0x96ed68)
// Original: nullsub_390
// ----------------------------------------------------------------------------
void nullsub_390()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_96EEC0  (binary VA: 0x96eec0)
// Original: sub_96EEC0
// ----------------------------------------------------------------------------
void sub_96EEC0(int a1, int a2)
{
  int *v3;
  int v4;
  int v5;
  unsigned int v6;
  unsigned int v7;
  int *v8;

  do
  {
    if ( byte_20D5B50 == 0
      && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5B50) != 0 )
    {
      grapher::ActorManager::Construct((grapher::ActorManager::Self *)&unk_20D5B60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5B50);
      __cxa_atexit((void (*)(void *))g4_noop_dtor, &unk_20D5B60, &unk_20D1280);
    }
    ++dword_20D5BCC;
    v3 = *(int **)(a1 + 16);
    if ( v3 != nullptr )
    {
      v4 = v3[1];
      v5 = *v3;
      if ( v4 != v5 && -1431655765 * ((v4 - v5) >> 2) != 0 )
      {
        v6 = 0;
        v7 = 0;
        do
        {
          ++v7;
          reinterpret_cast<grapher::ActorInputEvent *>(v5 + 12 * v6)->Event(
            reinterpret_cast<grapher::ActorContext *>(*(void **)(a2 + 4)));
          v8 = *(int **)(a1 + 16);
          v6 = v7;
          v5 = *v8;
        }
        while ( v7 < -1431655765 * ((v8[1] - *v8) >> 2) );
      }
    }
    if ( byte_20D5B50 == 0
      && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5B50) != 0 )
    {
      grapher::ActorManager::Construct((grapher::ActorManager::Self *)&unk_20D5B60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5B50);
      __cxa_atexit((void (*)(void *))g4_noop_dtor, &unk_20D5B60, &unk_20D1280);
    }
    --dword_20D5BCC;
    a1 = *(uint32_t *)(a1 + 8);
  }
  while ( a1 != 0 );
}

// ----------------------------------------------------------------------------
// Function: sub_96F030  (binary VA: 0x96f030)
// Original: sub_96F030
// ----------------------------------------------------------------------------
void sub_96F030(int a1, int a2)
{
  int *v3;
  int v4;
  int v5;
  unsigned int v6;
  unsigned int v7;
  int *v8;

  do
  {
    if ( byte_20D5B50 == 0
      && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5B50) != 0 )
    {
      grapher::ActorManager::Construct((grapher::ActorManager::Self *)&unk_20D5B60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5B50);
      __cxa_atexit((void (*)(void *))g4_noop_dtor, &unk_20D5B60, &unk_20D1280);
    }
    ++dword_20D5BCC;
    v3 = *(int **)(a1 + 24);
    if ( v3 != nullptr )
    {
      v4 = v3[1];
      v5 = *v3;
      if ( v4 != v5 && -1431655765 * ((v4 - v5) >> 2) != 0 )
      {
        v6 = 0;
        v7 = 0;
        do
        {
          ++v7;
          reinterpret_cast<grapher::ActorInputEvent *>(v5 + 12 * v6)->Event(
            reinterpret_cast<grapher::ActorContext *>(*(void **)(a2 + 4)));
          v8 = *(int **)(a1 + 24);
          v6 = v7;
          v5 = *v8;
        }
        while ( v7 < -1431655765 * ((v8[1] - *v8) >> 2) );
      }
    }
    if ( byte_20D5B50 == 0
      && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5B50) != 0 )
    {
      grapher::ActorManager::Construct((grapher::ActorManager::Self *)&unk_20D5B60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5B50);
      __cxa_atexit((void (*)(void *))g4_noop_dtor, &unk_20D5B60, &unk_20D1280);
    }
    --dword_20D5BCC;
    a1 = *(uint32_t *)(a1 + 8);
  }
  while ( a1 != 0 );
}

// ----------------------------------------------------------------------------
// Function: sub_96F1A0  (binary VA: 0x96f1a0)
// Original: sub_96F1A0
// ----------------------------------------------------------------------------
void sub_96F1A0(int a1, int a2)
{
  int *v3;
  int v4;
  int v5;
  unsigned int v6;
  unsigned int v7;
  int *v8;

  do
  {
    if ( byte_20D5B50 == 0
      && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5B50) != 0 )
    {
      grapher::ActorManager::Construct((grapher::ActorManager::Self *)&unk_20D5B60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5B50);
      __cxa_atexit((void (*)(void *))g4_noop_dtor, &unk_20D5B60, &unk_20D1280);
    }
    ++dword_20D5BCC;
    v3 = *(int **)(a1 + 20);
    if ( v3 != nullptr )
    {
      v4 = v3[1];
      v5 = *v3;
      if ( v4 != v5 && -1431655765 * ((v4 - v5) >> 2) != 0 )
      {
        v6 = 0;
        v7 = 0;
        do
        {
          ++v7;
          reinterpret_cast<grapher::ActorInputEvent *>(v5 + 12 * v6)->Event(
            reinterpret_cast<grapher::ActorContext *>(*(void **)(a2 + 4)));
          v8 = *(int **)(a1 + 20);
          v6 = v7;
          v5 = *v8;
        }
        while ( v7 < -1431655765 * ((v8[1] - *v8) >> 2) );
      }
    }
    if ( byte_20D5B50 == 0
      && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5B50) != 0 )
    {
      grapher::ActorManager::Construct((grapher::ActorManager::Self *)&unk_20D5B60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5B50);
      __cxa_atexit((void (*)(void *))g4_noop_dtor, &unk_20D5B60, &unk_20D1280);
    }
    --dword_20D5BCC;
    a1 = *(uint32_t *)(a1 + 8);
  }
  while ( a1 != 0 );
}

// ----------------------------------------------------------------------------
// Function: sub_970AF0  (binary VA: 0x970af0)
// Original: sub_970AF0
// ----------------------------------------------------------------------------
uint32_t * sub_970AF0(uint32_t *a1)
{
  *a1 = 0;
  a1[1] = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_970B10  (binary VA: 0x970b10)
// Original: sub_970B10
// ----------------------------------------------------------------------------
void sub_970B10()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_970B20  (binary VA: 0x970b20)
// Original: sub_970B20
// ----------------------------------------------------------------------------
uint32_t * sub_970B20(uint32_t *a1, int a2)
{
  *a1 = a2;
  a1[1] = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_971120  (binary VA: 0x971120)
// Original: sub_971120
// ----------------------------------------------------------------------------
int sub_971120(int a1, uint32_t **a2)
{
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  uint32_t *v22;
  uint32_t *v23;
  uint32_t *v24;
  uint32_t *v25;
  uint32_t *v26;
  uint32_t *v27;
  uint32_t *v28;
  uint32_t *v29;
  uint32_t *v30;

  v22 = *(uint32_t **)(a1 + 4);
  if ( v22 == nullptr || (v2 = sub_970B40(&v22, *a2, 0), v3 = 0, v2 != 0) )
  {
    v4 = *(uint32_t *)(a1 + 8);
    v3 = 1;
    if ( v4 != 0 )
    {
      v23 = *(uint32_t **)(v4 + 4);
      if ( v23 == nullptr || (v5 = sub_970B40(&v23, *a2, 0), v3 = 0, v5 != 0) )
      {
        v6 = *(uint32_t *)(v4 + 8);
        v3 = 1;
        if ( v6 != 0 )
        {
          v24 = *(uint32_t **)(v6 + 4);
          if ( v24 == nullptr || (v7 = sub_970B40(&v24, *a2, 0), v3 = 0, v7 != 0) )
          {
            v8 = *(uint32_t *)(v6 + 8);
            v3 = 1;
            if ( v8 != 0 )
            {
              v25 = *(uint32_t **)(v8 + 4);
              if ( v25 == nullptr || (v9 = sub_970B40(&v25, *a2, 0), v3 = 0, v9 != 0) )
              {
                v10 = *(uint32_t *)(v8 + 8);
                v3 = 1;
                if ( v10 != 0 )
                {
                  v26 = *(uint32_t **)(v10 + 4);
                  if ( v26 == nullptr || (v11 = sub_970B40(&v26, *a2, 0), v3 = 0, v11 != 0) )
                  {
                    v12 = *(uint32_t *)(v10 + 8);
                    v3 = 1;
                    if ( v12 != 0 )
                    {
                      v27 = *(uint32_t **)(v12 + 4);
                      if ( v27 == nullptr || (v13 = sub_970B40(&v27, *a2, 0), v3 = 0, v13 != 0) )
                      {
                        v14 = *(uint32_t *)(v12 + 8);
                        v3 = 1;
                        if ( v14 != 0 )
                        {
                          v28 = *(uint32_t **)(v14 + 4);
                          if ( v28 == nullptr || (v15 = sub_970B40(&v28, *a2, 0), v3 = 0, v15 != 0) )
                          {
                            v16 = *(uint32_t *)(v14 + 8);
                            v3 = 1;
                            if ( v16 != 0 )
                            {
                              v29 = *(uint32_t **)(v16 + 4);
                              if ( v29 == nullptr || (v17 = sub_970B40(&v29, *a2, 0), v3 = 0, v17 != 0) )
                              {
                                v18 = *(uint32_t *)(v16 + 8);
                                v3 = 1;
                                if ( v18 != 0 )
                                {
                                  v30 = *(uint32_t **)(v18 + 4);
                                  if ( v30 == nullptr || (v19 = sub_970B40(&v30, *a2, 0), v3 = 0, v19 != 0) )
                                  {
                                    v20 = *(uint32_t *)(v18 + 8);
                                    v3 = 1;
                                    if ( v20 != 0 )
                                      return sub_971120(v20, a2);
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: sub_971390  (binary VA: 0x971390)
// Original: sub_971390
// ----------------------------------------------------------------------------
int sub_971390(int a1, uint32_t **a2)
{
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  uint32_t *v22;
  uint32_t *v23;
  uint32_t *v24;
  uint32_t *v25;
  uint32_t *v26;
  uint32_t *v27;
  uint32_t *v28;
  uint32_t *v29;
  uint32_t *v30;

  v22 = *(uint32_t **)a1;
  if ( v22 == nullptr || (v2 = sub_970B40(&v22, *a2, 0), v3 = 0, v2 != 0) )
  {
    v4 = *(uint32_t *)(a1 + 8);
    v3 = 1;
    if ( v4 != 0 )
    {
      v23 = *(uint32_t **)v4;
      if ( *(uint32_t *)v4 == 0 || (v5 = sub_970B40(&v23, *a2, 0), v3 = 0, v5 != 0) )
      {
        v6 = *(uint32_t *)(v4 + 8);
        v3 = 1;
        if ( v6 != 0 )
        {
          v24 = *(uint32_t **)v6;
          if ( *(uint32_t *)v6 == 0 || (v7 = sub_970B40(&v24, *a2, 0), v3 = 0, v7 != 0) )
          {
            v8 = *(uint32_t *)(v6 + 8);
            v3 = 1;
            if ( v8 != 0 )
            {
              v25 = *(uint32_t **)v8;
              if ( *(uint32_t *)v8 == 0 || (v9 = sub_970B40(&v25, *a2, 0), v3 = 0, v9 != 0) )
              {
                v10 = *(uint32_t *)(v8 + 8);
                v3 = 1;
                if ( v10 != 0 )
                {
                  v26 = *(uint32_t **)v10;
                  if ( *(uint32_t *)v10 == 0 || (v11 = sub_970B40(&v26, *a2, 0), v3 = 0, v11 != 0) )
                  {
                    v12 = *(uint32_t *)(v10 + 8);
                    v3 = 1;
                    if ( v12 != 0 )
                    {
                      v27 = *(uint32_t **)v12;
                      if ( *(uint32_t *)v12 == 0 || (v13 = sub_970B40(&v27, *a2, 0), v3 = 0, v13 != 0) )
                      {
                        v14 = *(uint32_t *)(v12 + 8);
                        v3 = 1;
                        if ( v14 != 0 )
                        {
                          v28 = *(uint32_t **)v14;
                          if ( *(uint32_t *)v14 == 0 || (v15 = sub_970B40(&v28, *a2, 0), v3 = 0, v15 != 0) )
                          {
                            v16 = *(uint32_t *)(v14 + 8);
                            v3 = 1;
                            if ( v16 != 0 )
                            {
                              v29 = *(uint32_t **)v16;
                              if ( *(uint32_t *)v16 == 0 || (v17 = sub_970B40(&v29, *a2, 0), v3 = 0, v17 != 0) )
                              {
                                v18 = *(uint32_t *)(v16 + 8);
                                v3 = 1;
                                if ( v18 != 0 )
                                {
                                  v30 = *(uint32_t **)v18;
                                  if ( *(uint32_t *)v18 == 0 || (v19 = sub_970B40(&v30, *a2, 0), v3 = 0, v19 != 0) )
                                  {
                                    v20 = *(uint32_t *)(v18 + 8);
                                    v3 = 1;
                                    if ( v20 != 0 )
                                      return sub_971390(v20, a2);
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: sub_9715F0  (binary VA: 0x9715f0)
// Original: sub_9715F0
// ----------------------------------------------------------------------------
int sub_9715F0(int a1, uint32_t **a2, int a3)
{
  int *v3;
  int v4;
  unsigned int v5;
  unsigned int v6;
  int v7;
  bool v8;
  int v9;
  int v10;
  int v11;
  int result;
  uint32_t *v13;
  uint32_t *v14;

  v3 = (int *)(*(uint32_t *)(a1 + 12) + 12 * a3);
  v4 = *v3;
  if ( (unsigned int)(v3[1] - *v3) >> 2 != 0 )
  {
    v5 = 0;
    v6 = 0;
    do
    {
      v7 = 4 * v5;
      v13 = *(uint32_t **)(*(uint32_t *)(v4 + 4 * v5) + 12);
      if ( v13 != nullptr )
      {
        v8 = sub_970B40(&v13, *a2, 0) == 0;
        v9 = 12 * a3;
        v10 = a1;
        if ( v8 )
          goto LABEL_12;
        v3 = (int *)(*(uint32_t *)(a1 + 12) + 12 * a3);
      }
      v4 = *v3;
      v11 = *(uint32_t *)(*(uint32_t *)(*v3 + v7) + 8);
      if ( v11 != 0 )
      {
        v14 = *(uint32_t **)v11;
        if ( (*(uint32_t *)v11 == 0 || sub_970B40(&v14, *a2, 0) != 0)
          && (*(uint32_t *)(v11 + 8) == 0 || (uint8_t)sub_971390(*(uint32_t *)(v11 + 8), a2) != 0) )
        {
          return *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a1 + 12) + 12 * a3) + v7);
        }
        v9 = 12 * a3;
        v10 = a1;
LABEL_12:
        v3 = (int *)(*(uint32_t *)(v10 + 12) + v9);
        v4 = *v3;
      }
      v5 = ++v6;
    }
    while ( v6 < (v3[1] - v4) >> 2 );
  }
  result = 0;
  if ( *(uint32_t *)(a1 + 8) != 0 )
    return sub_9715F0(*(uint32_t *)(a1 + 8), a2, a3);
  return result;
}

// ----------------------------------------------------------------------------
// Function: nullsub_392  (binary VA: 0x973d98)
// Original: nullsub_392
// ----------------------------------------------------------------------------
void nullsub_392()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_393  (binary VA: 0x973da8)
// Original: nullsub_393
// ----------------------------------------------------------------------------
void nullsub_393()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_974480  (binary VA: 0x974480)
// Original: sub_974480
// ----------------------------------------------------------------------------
int sub_974480(int a1, int a2)
{
  *(uint32_t *)(a1 + 424) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: nullsub_394  (binary VA: 0x975298)
// Original: nullsub_394
// ----------------------------------------------------------------------------
void nullsub_394()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_395  (binary VA: 0x9752a8)
// Original: nullsub_395
// ----------------------------------------------------------------------------
void nullsub_395()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_396  (binary VA: 0x9752b8)
// Original: nullsub_396
// ----------------------------------------------------------------------------
void nullsub_396()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_397  (binary VA: 0x9753b8)
// Original: nullsub_397
// ----------------------------------------------------------------------------
void nullsub_397()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_398  (binary VA: 0x9764e8)
// Original: nullsub_398
// ----------------------------------------------------------------------------
void nullsub_398()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_399  (binary VA: 0x9764f8)
// Original: nullsub_399
// ----------------------------------------------------------------------------
void nullsub_399()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_400  (binary VA: 0x9765b8)
// Original: nullsub_400
// ----------------------------------------------------------------------------
void nullsub_400()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_976660  (binary VA: 0x976660)
// Original: sub_976660
// ----------------------------------------------------------------------------
int sub_976660(int a1)
{
  *(uint8_t *)(a1 + 25) = 1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_976680  (binary VA: 0x976680)
// Original: sub_976680
// ----------------------------------------------------------------------------
void sub_976680()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_976700  (binary VA: 0x976700)
// Original: sub_976700
// ----------------------------------------------------------------------------
int sub_976700(int a1)
{
  int result;
  int *v2;

  result = *(uint32_t *)(a1 + 20);
  if ( result > 0 )
  {
    if ( result == 1 )
    {
      if ( byte_20D3C30 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3C30) != 0 )
      {
        sub_630BF0((int)(uintptr_t)(&dword_20D3C40));
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3C30);
        __cxa_atexit((void (*)(void *))sub_6467F0, &dword_20D3C40, &unk_20D1280);
      }
      v2 = nullptr;
      if ( byte_20D3C44 == 0 )
        v2 = (int *)(&dword_20D3C40);
      sub_677E60(v2[13], 0);
      result = *(uint32_t *)(a1 + 20);
    }
    *(uint32_t *)(a1 + 20) = --result;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: nullsub_401  (binary VA: 0x9779d8)
// Original: nullsub_401
// ----------------------------------------------------------------------------
void nullsub_401()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_9787E0  (binary VA: 0x9787e0)
// Original: sub_9787E0
// ----------------------------------------------------------------------------
int * sub_9787E0(int a1, int a2)
{
  return (int *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_9787e0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_9788D0  (binary VA: 0x9788d0)
// Original: sub_9788D0
// ----------------------------------------------------------------------------
int sub_9788D0(int a1, int a2)
{
  int v2;
  int v4;

  if ( *(uint8_t *)(a2 + 8) != 0 )
  {
    v4 = sub_8F0680();
    return G4_VCALL<int>(v4, 396, *(uint32_t *)(a2 + 12));
  }
  else
  {
    v2 = sub_8F0680();
    return G4_VCALL<int>(v2, 400, *(uint32_t *)(a2 + 12));
  }
}

// ----------------------------------------------------------------------------
// Function: sub_978940  (binary VA: 0x978940)
// Original: sub_978940
// ----------------------------------------------------------------------------
int sub_978940(int a1, int a2)
{
  int v2;

  v2 = sub_8F0680();
  return G4_VCALL<int>(v2, 404, *(uint8_t *)(a2 + 8), *(uint32_t *)(a2 + 12));
}

// ----------------------------------------------------------------------------
// Function: sub_979010  (binary VA: 0x979010)
// Original: sub_979010
// ----------------------------------------------------------------------------
uint32_t * sub_979010(int a1)
{
  uint32_t *result;
  int v2;
  int v3;
  int v4;

  result = *(uint32_t **)(a1 + 4);
  if ( result != nullptr )
  {
    (*(void (**)(uint32_t, uint32_t, uint32_t))(*result + 572))(*(uint32_t *)(a1 + 4), 0, 0);
    *(uint32_t *)(*(uint32_t *)(a1 + 4) + 3676) = 0;
    v2 = *(uint32_t *)(a1 + 4);
    if ( *(uint8_t *)(v2 + 2336) == 0 )
    {
      *(uint32_t *)(v2 + 1872) &= ~1u;
      *(uint32_t *)(v2 + 1876) = *(uint32_t *)(v2 + 1876);
      v2 = *(uint32_t *)(a1 + 4);
    }
    *(uint32_t *)(v2 + 1872) &= ~0x100000u;
    *(uint32_t *)(v2 + 1876) = *(uint32_t *)(v2 + 1876);
    v3 = *(uint32_t *)(a1 + 4);
    *(uint32_t *)(v3 + 1872) &= ~0x80000u;
    *(uint32_t *)(v3 + 1876) = *(uint32_t *)(v3 + 1876);
    v4 = *(uint32_t *)(a1 + 4);
    *(uint32_t *)(v4 + 1872) &= ~0x400000u;
    *(uint32_t *)(v4 + 1876) = *(uint32_t *)(v4 + 1876);
    result = *(uint32_t **)(a1 + 4);
    result[468] &= ~0x200000u;
    result[469] = result[469];
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9794B0  (binary VA: 0x9794b0)
// Original: sub_9794B0
// ----------------------------------------------------------------------------
int sub_9794B0(int a1, int a2)
{
  int result;
  int v3;
  int v4;
  char v5;
  unsigned int v6;
  int *v7;
  int *v8;
  int *v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int *v15;

  result = *(uint32_t *)(a1 + 4);
  if ( result != 0 )
  {
    v3 = *(uint32_t *)(a2 + 8);
    if ( v3 == 1 )
    {
      *(uint8_t *)(result + 3905) = 1;
      return (*(int (**)(uint32_t, uint32_t, int))(**(uint32_t **)(a1 + 4) + 572))(
               *(uint32_t *)(a1 + 4),
               *(uint32_t *)(*(uint32_t *)(a1 + 4) + 3676),
               1065353216);
    }
    else if ( v3 <= 1 )
    {
      if ( v3 == 0 )
      {
        result = dword_20D9B70;
        if ( *(uint8_t *)(dword_20D9B70 + 8) == 0 )
        {
          if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
          {
            sub_82DAB0((int)(uintptr_t)(&dword_20D49A0));
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
            __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
          }
          v15 = nullptr;
          if ( byte_20D49A8 == 0 )
            v15 = (int *)(&dword_20D49A0);
          return sub_82A280((int)(uintptr_t)(v15), 2u, 1, 0);
        }
      }
    }
    else if ( v3 <= 3 )
    {
      *(uint8_t *)(result + 2940) = 0;
      *(uint8_t *)(*(uint32_t *)(a1 + 4) + 3905) = 0;
      v4 = *(uint32_t *)(a1 + 4);
      if ( *(uint8_t *)(v4 + 2336) != 0 )
      {
        if ( *(uint32_t *)(v4 + 2924) == 0 )
          *(uint32_t *)(v4 + 2924) = dword_20DDD80;
        sub_9129C0((uint32_t *)v4, 52, -1082130432);
        sub_913030(v4, 60, 1, (int *)0xBF800000);
        v5 = *(uint8_t *)(v4 + 2336);
        *(uint8_t *)(v4 + 2338) = 0;
        *(uint8_t *)(v4 + 2337) = v5;
        v6 = *(uint32_t *)(v4 + 1872) & 0xFFE7FFFF;
        *(uint8_t *)(v4 + 2336) = 0;
        *(uint32_t *)(v4 + 1872) = v6;
      }
      if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
      {
        sub_82DAB0((int)(uintptr_t)(&dword_20D49A0));
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
        __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
      }
      v7 = nullptr;
      if ( byte_20D49A8 == 0 )
        v7 = (int *)(&dword_20D49A0);
      if ( (uint8_t)sub_82A4E0((int)(uintptr_t)(v7), 2u) == 0 )
      {
        *(uint32_t *)(*(uint32_t *)(a1 + 4) + 3908) = 0;
        (*(void (**)(uint32_t, uint32_t, uint32_t))(**(uint32_t **)(a1 + 4) + 572))(
          *(uint32_t *)(a1 + 4),
          *(uint32_t *)(*(uint32_t *)(a1 + 4) + 3676),
          0);
        v10 = *(uint32_t *)(a1 + 4);
        *(uint32_t *)(v10 + 1872) &= ~1u;
        *(uint32_t *)(v10 + 1876) = *(uint32_t *)(v10 + 1876);
        v11 = *(uint32_t *)(a1 + 4);
        *(uint32_t *)(v11 + 1872) &= ~0x100000u;
        *(uint32_t *)(v11 + 1876) = *(uint32_t *)(v11 + 1876);
        v12 = *(uint32_t *)(a1 + 4);
        *(uint32_t *)(v12 + 1872) &= ~0x80000u;
        *(uint32_t *)(v12 + 1876) = *(uint32_t *)(v12 + 1876);
        v13 = *(uint32_t *)(a1 + 4);
        *(uint32_t *)(v13 + 1872) &= ~0x400000u;
        *(uint32_t *)(v13 + 1876) = *(uint32_t *)(v13 + 1876);
        v14 = *(uint32_t *)(a1 + 4);
        *(uint32_t *)(v14 + 1872) &= ~0x200000u;
        *(uint32_t *)(v14 + 1876) = *(uint32_t *)(v14 + 1876);
      }
      result = dword_20D9B70;
      if ( *(uint8_t *)(dword_20D9B70 + 8) == 0 )
      {
        if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
        {
          sub_82DAB0((int)(uintptr_t)(&dword_20D49A0));
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
          __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
        }
        v8 = nullptr;
        if ( byte_20D49A8 == 0 )
          v8 = (int *)(&dword_20D49A0);
        result = sub_82A4E0((int)(uintptr_t)(v8), 2u);
        if ( (uint8_t)result == 0 )
        {
          if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
          {
            sub_82DAB0((int)(uintptr_t)(&dword_20D49A0));
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
            __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
          }
          v9 = nullptr;
          if ( byte_20D49A8 == 0 )
            v9 = (int *)(&dword_20D49A0);
          return sub_82A280((int)(uintptr_t)(v9), 2u, 0, 0);
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: nullsub_402  (binary VA: 0x979b98)
// Original: nullsub_402
// ----------------------------------------------------------------------------
void nullsub_402()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_403  (binary VA: 0x97ad88)
// Original: nullsub_403
// ----------------------------------------------------------------------------
void nullsub_403()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_97C3E0  (binary VA: 0x97c3e0)
// Original: sub_97C3E0
// ----------------------------------------------------------------------------
uint32_t * sub_97C3E0(int a1, int a2)
{
  uint32_t *v2;
  uint32_t *v4;

  v2 = nullptr;
  if ( *(int *)(a1 + 4 * a2 + 28) >= 0 )
  {
    glitch::collada::CAnimationGraph::getAnimatorNode((glitch::collada::CAnimationGraph::Self *)&v4, *(uint32_t *)(a1 + 100), *(int *)(a1 + 4 * a2 + 28));
    v2 = v4;
    if ( v4 != nullptr )
      sub_5459C0((uint32_t *)((char *)v4 + *(uint32_t *)(*v4 - 12)));
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_97EC10  (binary VA: 0x97ec10)
// Original: sub_97EC10
// ----------------------------------------------------------------------------
bool sub_97EC10(__m128i a1, int a2, uint32_t *a3)
{
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  char v8;
  bool result;
  int v10;
  int v11;
  int *v12;
  int v13;
  int v14;
  float v15; // xmm0_4
  int v16;
  float v17; // xmm0_4
  float v18; // xmm2_4
  int v19;
  int *v20;
  float *v21;
  int x_4;
  double v23;
  union { alignas(8) float v24; double x; };
  double v26;
  alignas(8) float v27[3];
  uint32_t v28[6];

  v3 = *(uint32_t *)(a2 + 4280);
  if ( v3 == 0 )
  {
    result = false;
    if ( *(float *)(a2 + 4840) > 0.0 )
    {
      (*(void (**)(uint32_t *, int))(*(uint32_t *)(a2 + 4352) + 52))(v28, (int)(uintptr_t)((uint32_t *)(a2 + 4352)));
      *a3 = v28[0];
      a3[1] = v28[1];
      a3[2] = v28[2];
      result = *(uint32_t *)(a2 + 4300) == -1;
      *(uint32_t *)(a2 + 4300) = 0;
    }
    return result;
  }
  v4 = *(uint32_t *)(a2 + 4300);
  if ( v4 == 0 )
  {
    if ( *(uint8_t *)(a2 + 4295) != 0 )
    {
      v10 = *(uint32_t *)(a2 + 4288);
      ++*(uint32_t *)(a2 + 4336);
      if ( v10 > 0 )
        *(uint32_t *)(a2 + 4288) = --v10;
      result = false;
      if ( v10 == 0 )
        return result;
      if ( *(uint8_t *)(a2 + 4294) != 0 )
      {
        v11 = *(uint32_t *)(a2 + 4308);
        *(uint8_t *)(a2 + 4294) = 0;
        *(uint32_t *)(a2 + 4312) = v11;
      }
      goto LABEL_18;
    }
    *(uint8_t *)(a2 + 4295) = 1;
  }
  if ( *(uint8_t *)(a2 + 4294) == 0 || v4 <= 0 )
  {
LABEL_18:
    v5 = v4 + 1;
    *(uint32_t *)(a2 + 4300) = v5;
    goto LABEL_8;
  }
  v5 = v4 - 1;
  *(uint32_t *)(a2 + 4300) = v5;
LABEL_8:
  v6 = -858993459 * (((int32_t)(*(uint32_t *)(v3 + 532) - *(uint32_t *)(v3 + 528))) >> 2);
  if ( v5 >= v6 )
  {
    if ( *(uint8_t *)(a2 + 4292) != 0 )
    {
      *(uint8_t *)(a2 + 4294) = 1;
      v7 = ((int32_t)(*(uint32_t *)(v3 + 532) - *(uint32_t *)(v3 + 528))) >> 2;
      *(uint32_t *)(a2 + 4312) = *(uint32_t *)(a2 + 4308);
      v5 = -858993459 * v7 - 2;
      *(uint32_t *)(a2 + 4300) = v5;
    }
    else
    {
      if ( *(uint32_t *)(a2 + 4288) == 0 )
      {
        *(uint32_t *)(a2 + 4300) = v6 - 1;
        return false;
      }
      if ( byte_20D3C30 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3C30) != 0 )
      {
        sub_630BF0((int)(uintptr_t)(&dword_20D3C40));
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3C30);
        __cxa_atexit((void (*)(void *))sub_6467F0, &dword_20D3C40, &unk_20D1280);
      }
      v12 = nullptr;
      if ( byte_20D3C44 == 0 )
        v12 = (int *)(&dword_20D3C40);
      v13 = sub_66C6F0(v12[14]);
      v3 = *(uint32_t *)(a2 + 4280);
      if ( v13 == 2 && (int32_t)(*(uint32_t *)(v3 + 532) - *(uint32_t *)(v3 + 528)) > 19 )
      {
        v19 = 0;
        do
        {
          if ( byte_20D3C30 == 0
            && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3C30) != 0 )
          {
            sub_630BF0((int)(uintptr_t)(&dword_20D3C40));
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3C30);
            __cxa_atexit((void (*)(void *))sub_6467F0, &dword_20D3C40, &unk_20D1280);
          }
          v20 = nullptr;
          if ( byte_20D3C44 == 0 )
            v20 = (int *)(&dword_20D3C40);
          sub_66C590(v27, v20[14], v19);
          x_4 = v19++;
          v21 = (float *)sub_8EFEB0(*(uint32_t *)(a2 + 4280), x_4);
          *v21 = v27[0];
          v21[1] = v27[1];
          v21[2] = v27[2];
          v3 = *(uint32_t *)(a2 + 4280);
        }
        while ( v19 < (int32_t)(-858993459 * (((int32_t)(*(uint32_t *)(v3 + 532) - *(uint32_t *)(v3 + 528))) >> 2)) );
      }
      v14 = *(uint32_t *)(a2 + 4308);
      *(uint32_t *)(a2 + 4300) = 0;
      *(uint32_t *)(a2 + 4312) = v14;
      v5 = 0;
    }
  }
  v8 = sub_8EFD40(v3, v5, a3);
  result = false;
  if ( v8 != 0 )
  {
    result = true;
    if ( *(int *)(a2 + 4340) > 0 )
    {
      v24 = (float)lrand48() * 4.656613e-10f;
      *(float *)g4_m128_ptr<int32_t>(a1) = (float)lrand48() * 4.656613e-10f;
      v15 = v24;
      if ( v24 <= *(float *)g4_m128_ptr<int32_t>(a1) )
      {
        v16 = _mm_cvtsi128_si32(a1);
        *(float *)g4_m128_ptr<int32_t>(a1) = v24;
        v15 = *(float *)&v16;
      }
      v23 = (float)((float)*(int *)(a2 + 4340) * v15);
      x = (float)((float)(*(float *)g4_m128_ptr<int32_t>(a1) * 6.2831855f) / v15);
      v26 = sin(x);
      v17 = cos(x) * v23;
      v18 = v23 * v26;
      *(float *)(a2 + 4344) = v17;
      *(float *)(a2 + 4348) = v18;
      return true;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: nullsub_404  (binary VA: 0x9803b8)
// Original: nullsub_404
// ----------------------------------------------------------------------------
void nullsub_404()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_405  (binary VA: 0x9815a8)
// Original: nullsub_405
// ----------------------------------------------------------------------------
void nullsub_405()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_982050  (binary VA: 0x982050)
// Original: sub_982050
// ----------------------------------------------------------------------------
int sub_982050(int a1)
{
  int v1;
  int v2;
  int v4;
  int v5;
  int v6;
  char v7;

  v1 = 58;
  if ( *(uint8_t *)(a1 + 2357) == 0 )
  {
LABEL_2:
    v2 = sub_A04BF0();
    if ( (int)sub_C01FB0(v2, a1 + 464, v1) < 0 )
      return 1;
    return v1;
  }
  if ( (uint8_t)sub_5EC9B0((uint32_t *)a1) == 0 )
  {
    v4 = *(uint32_t *)(a1 + 1872);
    v1 = 59;
    if ( (v4 & 1) != 0 )
    {
      if ( (v4 & 0x400000) != 0 )
      {
        v1 = 62;
      }
      else if ( (v4 & 0x200000) != 0 )
      {
        v1 = 63;
      }
      else if ( (v4 & 0x80000) != 0 )
      {
        v1 = 61;
      }
      else
      {
        LOWORD(v1) = 1;
        if ( (v4 & 0x100000) == 0 )
          return v1;
        LOWORD(v1) = 60;
      }
    }
    goto LABEL_2;
  }
  if ( (uint8_t)sub_5EC9B0((uint32_t *)a1) == 0 )
    return 13 - ((uint8_t)sub_A04D90(a1) != 0);
  v5 = *(uint32_t *)(a1 + 3688);
  if ( v5 == -1 )
    return 13 - ((uint8_t)sub_A04D90(a1) != 0);
  v6 = G4_VCALL<int>(a1, 456);
  v7 = sub_8706A0(v6, v5);
  v1 = 59;
  if ( v7 == 0 )
    return 13 - ((uint8_t)sub_A04D90(a1) != 0);
  return v1;
}

// ----------------------------------------------------------------------------
// Function: sub_983220  (binary VA: 0x983220)
// Original: sub_983220
// ----------------------------------------------------------------------------
int sub_983220(uint8_t *a1, char a2, char a3)
{
  int result;

  result = (int)(uintptr_t)(a1);
  if ( a1[3750] == 0 && a1[3751] == 0 && a1[3752] == 0 )
    return sub_96D3D0((int)(uintptr_t)(a1), a2, a3);
  return result;
}

// ----------------------------------------------------------------------------
// Function: nullsub_406  (binary VA: 0x983328)
// Original: nullsub_406
// ----------------------------------------------------------------------------
void nullsub_406()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_983620  (binary VA: 0x983620)
// Original: sub_983620
// ----------------------------------------------------------------------------
int sub_983620(int a1, float a2, char a3)
{
  float v3; // xmm0_4
  char v4;
  int result;
  uint32_t *v6;
  uint32_t v7[3];
  uint32_t v8[7];

  v3 = a2;
  v4 = a3;
  if ( a2 > 0.0 )
  {
    if ( *(uint32_t *)(a1 + 4280) == 0 )
    {
      v6 = (uint32_t *)G4_VCALL<int>(a1, 56);
      (*(void (**)(uint32_t *, int))(*(uint32_t *)a1 + 52))(v7, a1);
      v8[0] = *v6;
      v8[1] = v6[1];
      v8[2] = v6[2];
      v8[3] = v6[3];
      sub_8DB9C0((uint32_t *)(a1 + 4352), v7);
      sub_8DB9F0((uint32_t *)(a1 + 4352), v8);
      v3 = a2;
      v4 = a3;
    }
    *(uint8_t *)(a1 + 4860) = v4;
  }
  result = dword_20D9EF0 + 104 * *(uint32_t *)(a1 + 1896);
  *(float *)(a1 + 4840) = v3;
  if ( v3 <= (float)*(int *)(result + 68) )
    v3 = *(float *)(a1 + 4844);
  *(float *)(a1 + 4844) = v3;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_983B60  (binary VA: 0x983b60)
// Original: sub_983B60
// ----------------------------------------------------------------------------
int sub_983B60(int a1, int a2)
{
  int *v2;

  if ( byte_20D34B0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D34B0) != 0 )
  {
    sub_5B54D0(&dword_20D34C0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D34B0);
    __cxa_atexit((void (*)(void *))sub_5D43D0, &dword_20D34C0, &unk_20D1280);
  }
  v2 = nullptr;
  if ( byte_20D34C4 == 0 )
    v2 = (int *)(&dword_20D34C0);
  return sub_5B7F30((int)(uintptr_t)(v2), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_983C00  (binary VA: 0x983c00)
// Original: sub_983C00
// ----------------------------------------------------------------------------
int sub_983C00()
{
  int *v0;

  if ( byte_20D34B0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D34B0) != 0 )
  {
    sub_5B54D0(&dword_20D34C0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D34B0);
    __cxa_atexit((void (*)(void *))sub_5D43D0, &dword_20D34C0, &unk_20D1280);
  }
  v0 = nullptr;
  if ( byte_20D34C4 == 0 )
    v0 = (int *)(&dword_20D34C0);
  return sub_5B7F30((int)(uintptr_t)(v0), 7);
}

// ----------------------------------------------------------------------------
// Function: sub_983CA0  (binary VA: 0x983ca0)
// Original: sub_983CA0
// ----------------------------------------------------------------------------
int sub_983CA0()
{
  int *v0;

  if ( byte_20D34B0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D34B0) != 0 )
  {
    sub_5B54D0(&dword_20D34C0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D34B0);
    __cxa_atexit((void (*)(void *))sub_5D43D0, &dword_20D34C0, &unk_20D1280);
  }
  v0 = nullptr;
  if ( byte_20D34C4 == 0 )
    v0 = (int *)(&dword_20D34C0);
  return sub_5B7F30((int)(uintptr_t)(v0), 6);
}

// ----------------------------------------------------------------------------
// Function: sub_983D40  (binary VA: 0x983d40)
// Original: sub_983D40
// ----------------------------------------------------------------------------
int sub_983D40()
{
  int *v0;

  if ( byte_20D34B0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D34B0) != 0 )
  {
    sub_5B54D0(&dword_20D34C0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D34B0);
    __cxa_atexit((void (*)(void *))sub_5D43D0, &dword_20D34C0, &unk_20D1280);
  }
  v0 = nullptr;
  if ( byte_20D34C4 == 0 )
    v0 = (int *)(&dword_20D34C0);
  return sub_5B7F30((int)(uintptr_t)(v0), 8);
}

// ----------------------------------------------------------------------------
// Function: sub_984930  (binary VA: 0x984930)
// Original: sub_984930
// ----------------------------------------------------------------------------
int sub_984930(int a1)
{
  int result;
  int *v2;
  int v3;

  result = 1;
  if ( *(uint8_t *)(a1 + 1942) == 0 )
  {
    result = 0;
    if ( *(uint32_t *)(a1 + 168) == 22 )
    {
      if ( byte_20D3C30 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3C30) != 0 )
      {
        sub_630BF0((int)(uintptr_t)(&dword_20D3C40));
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3C30);
        __cxa_atexit((void (*)(void *))sub_6467F0, &dword_20D3C40, &unk_20D1280);
      }
      v2 = nullptr;
      if ( byte_20D3C44 == 0 )
        v2 = (int *)(&dword_20D3C40);
      v3 = sub_631070((int)(uintptr_t)(v2));
      return v3 ^ 1;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_986D80  (binary VA: 0x986d80)
// Original: sub_986D80
// ----------------------------------------------------------------------------
int sub_986D80(int a1, int *a2)
{
  int v2;
  int v3;
  int *v4;
  float v5; // xmm0_4
  int v6;
  int v7;
  float *v8;
  int v9;
  int v11;
  int *v12;
  int *v13;
  int *v14;
  float v15; // xmm0_4
  float v16; // xmm2_4
  int v17;
  union { int v18; float v19; float v20; };
  union { int v21; float v22; };
  union { float v23; float v24; };
  union { float v25; float v26; };
  float v27;
  float v28;
  float v29;
  float v30;
  float v31;
  alignas(16) float v32[3];
  float v33[3];
  alignas(8) float v34[3];
  float v35[6];

  if ( *a2 == 0 )
  {
    *(uint32_t *)a1 = 0;
    *(uint32_t *)(a1 + 4) = 0;
    *(uint32_t *)(a1 + 8) = 0;
    return a1;
  }
  if ( sub_5ECA00(*a2) )
  {
    v2 = *a2;
    if ( *(uint8_t *)(*a2 + 1968) != 0 )
    {
      v11 = v2 + 544;
      v17 = 1;
      if ( sub_520290(v11) != 0 )
      {
        v12 = (int *)sub_520290(v11);
        sub_5EBF20((float *)a1, v12);
        return a1;
      }
    }
    else if ( *(uint8_t *)(v2 + 3752) == 0 || *(uint8_t *)(v2 + 3753) != 0 )
    {
      v17 = 1;
      v18 = v2 + 520;
      if ( sub_520290(v2 + 520) != 0 )
      {
        v6 = v2 + 568;
        v17 = 1;
        if ( sub_520290(v6) != 0 )
        {
          v13 = (int *)sub_520290(v6);
          sub_5EBF20(v34, v13);
          v14 = (int *)sub_520290(v18);
          sub_5EBF20(v33, v14);
          v15 = (float)(v34[2] + v33[2]) * 0.5;
          v16 = (float)(v34[0] + v33[0]) * 0.5;
          *(float *)(a1 + 4) = (float)(v34[1] + v33[1]) * 0.5;
          *(float *)(a1 + 8) = v15;
          *(float *)a1 = v16;
          return a1;
        }
      }
    }
    else
    {
      v3 = v2 + 580;
      v17 = 1;
      if ( sub_520290(v3) != 0 )
      {
        v4 = (int *)sub_520290(v3);
        sub_5EBF20(v32, v4);
        v5 = v32[2] + 10.0;
        *(float *)a1 = v32[0];
        *(float *)(a1 + 4) = v32[1];
        *(float *)(a1 + 8) = v5;
        return a1;
      }
    }
  }
  v19 = *((float *)a2 + 1);
  v21 = *a2;
  v23 = *((float *)a2 + 2);
  v25 = *((float *)a2 + 3);
  if ( byte_20D4920 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4920) != 0 )
  {
    memset(&dword_20D4940, 0, 0x40u);
    dword_20D4940 = 1065353216;
    dword_20D4954 = 1065353216;
    dword_20D4968 = 1065353216;
    dword_20D497C = 1065353216;
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4920);
  }
  v7 = G4_VCALL<int>(v21, 168, v17);
  v8 = (float *)&dword_20D4940;
  if ( v7 != 0 )
  {
    v9 = G4_VCALL<int>(v21, 168);
    v8 = (float *)G4_VCALL<int>(v9, 72);
  }
  v22 = v19 * *v8;
  v27 = v23 * v8[4];
  v28 = v25 * v8[8];
  v29 = v19 * v8[1];
  v30 = v23 * v8[5];
  v31 = v25 * v8[9];
  v20 = v19 * v8[2];
  v24 = v23 * v8[6];
  v26 = v25 * v8[10];
  (*(void (**)(float *, int))(*(uint32_t *)*a2 + 52))(v35, (int)(uintptr_t)((uint32_t *)*a2));
  *(float *)a1 = (float)((float)(v22 + v27) + v35[0]) + v28;
  *(float *)(a1 + 4) = (float)((float)(v29 + v30) + v35[1]) + v31;
  *(float *)(a1 + 8) = (float)((float)(v20 + v24) + v35[2]) + v26;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_987540  (binary VA: 0x987540)
// Original: sub_987540
// ----------------------------------------------------------------------------
int sub_987540(int a1, char a2)
{
  int result;

  result = a1;
  if ( a2 != 0 )
    *(uint32_t *)(a1 + 1872) |= 0x100000u;
  else
    *(uint32_t *)(a1 + 1872) &= ~0x100000u;
  *(uint32_t *)(a1 + 1876) = *(uint32_t *)(a1 + 1876);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_987580  (binary VA: 0x987580)
// Original: sub_987580
// ----------------------------------------------------------------------------
int sub_987580(int a1, char a2)
{
  int result;

  result = a1;
  if ( a2 != 0 )
    *(uint32_t *)(a1 + 1872) |= 0x80000u;
  else
    *(uint32_t *)(a1 + 1872) &= ~0x80000u;
  *(uint32_t *)(a1 + 1876) = *(uint32_t *)(a1 + 1876);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9875C0  (binary VA: 0x9875c0)
// Original: sub_9875C0
// ----------------------------------------------------------------------------
int sub_9875C0(int a1, char a2)
{
  int result;

  result = a1;
  if ( a2 != 0 )
    *(uint32_t *)(a1 + 1872) |= 0x400000u;
  else
    *(uint32_t *)(a1 + 1872) &= ~0x400000u;
  *(uint32_t *)(a1 + 1876) = *(uint32_t *)(a1 + 1876);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_987600  (binary VA: 0x987600)
// Original: sub_987600
// ----------------------------------------------------------------------------
int sub_987600(int a1, char a2)
{
  int result;

  result = a1;
  if ( a2 != 0 )
    *(uint32_t *)(a1 + 1872) |= 0x200000u;
  else
    *(uint32_t *)(a1 + 1872) &= ~0x200000u;
  *(uint32_t *)(a1 + 1876) = *(uint32_t *)(a1 + 1876);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_98A170  (binary VA: 0x98a170)
// Original: sub_98A170
// ----------------------------------------------------------------------------
int sub_98A170(uint32_t *a1)
{
  int result;
  int v2;
  volatile int32_t *v3;
  glitch::video::CMaterialVertexAttributeMap::Self *v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  float v10; // xmm7_4
  float v11; // xmm5_4
  float v12; // xmm4_4
  float v13; // xmm3_4
  float v14; // xmm6_4
  float v15; // xmm0_4
  float v16; // xmm2_4
  float v17; // xmm1_4
  float v18; // xmm6_4
  float v19; // xmm0_4
  float v20; // xmm2_4
  float v21; // xmm1_4
  float v22; // xmm7_4
  float v23; // xmm0_4
  float v24; // xmm2_4
  float v25; // xmm1_4
  uint32_t *v26;
  glitch::video::CVertexStreams::Self *v27;
  int *v28;
  int v29;
  glitch::video::CVertexStreams::Self *v30;
  volatile int32_t *v31;
  int v32;
  int v33;
  float v34;
  int v35;
  unsigned int *v36;
  uint32_t *v37;
  float v38;
  unsigned int v39;
  glitch::video::CVertexStreams::Self *v40;
  glitch::video::CMaterialVertexAttributeMap::Self *v41;
  volatile int32_t *v42;
  struct alignas(4) {
    float v43;
    float v44;
    float v45;
  } s_v43;
  struct alignas(4) {
    float v46;
    float v47;
    float v48;
  } s_v46;
  struct alignas(4) {
    uint32_t v49[5];
    int16_t v50;
    int16_t v51;
  } s_v49;
  uint32_t v52[16];

  v37 = a1;
  result = dword_20D90F0 + 540 * dword_20BAD70;
  if ( *(int *)(result + 408) <= 0 )
    return result;
  v2 = *(uint32_t *)(a1[70] + 20);
  v36 = (unsigned int *)v2;
  if ( v2 != 0 )
  {
    v3 = (volatile int32_t *)(v2 + 4);
    __sync_add_and_fetch(v3, 1u);
    __sync_add_and_fetch(v3, 1u);
  }
  v35 = glitch::video::IBuffer::mapInternal((glitch::video::IBuffer::Self *)v36, 2u, 0, v36[5], 0);
  sub_5EBF20(&s_v43.v43, *(int **)(v37[58] + 228));
  v41 = nullptr;
  glitch::video::IVideoDriver::setMaterial(*(glitch::video::IVideoDriver::Self **)(v37[58] + 16), (int)(uintptr_t)(v37 + 69), (int)(uintptr_t)(&v41));
  v4 = v41;
  if ( v41 != nullptr && __sync_fetch_and_add((volatile int32_t *)v41, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CMaterialVertexAttributeMap::Destroy(v4);
    gll_operator_delete_arr((int)(uintptr_t)(v4));
  }
  memset(v52, 0, 0x40u);
  v52[5] = 1065353216;
  v52[10] = 1065353216;
  v52[15] = 1065353216;
  v52[0] = 1065353216;
  glitch::video::IVideoDriver::setTransform(*(uint32_t *)(v37[58] + 16), 2, v52, 0);
  v5 = v37[68];
  if ( v5 > 0 )
  {
    v6 = v35;
    v7 = 0;
    v8 = 0;
    do
    {
      v9 = v37[65] + v7;
      v10 = *(float *)(v9 + 4);
      v11 = *(float *)(v9 + 16) - v10;
      v12 = *(float *)(v9 + 20) - *(float *)(v9 + 8);
      v13 = *(float *)(v9 + 24) - *(float *)(v9 + 12);
      v14 = fminf(1.0, *(float *)(v9 + 44));
      v15 = v11 * v14;
      v16 = v12 * v14;
      v17 = v13 * v14;
      v18 = v14 - *(float *)(v9 + 52);
      v19 = v15 + v10;
      v20 = v16 + *(float *)(v9 + 8);
      v21 = v17 + *(float *)(v9 + 12);
      v22 = v10 + (float)(v11 * v18);
      v38 = (float)(v12 * v18) + *(float *)(v9 + 8);
      *(float *)&v39 = (float)(v18 * v13) + *(float *)(v9 + 12);
      s_v46.v46 = (float)((float)(*(float *)&v39 - v21) * (float)(s_v43.v44 - v20))
          - (float)((float)(v38 - v20) * (float)(s_v43.v45 - v21));
      s_v46.v47 = (float)((float)(s_v43.v45 - v21) * (float)(v22 - v19))
          - (float)((float)(*(float *)&v39 - v21) * (float)(s_v43.v43 - v19));
      s_v46.v48 = (float)((float)(s_v43.v43 - v19) * (float)(v38 - v20)) - (float)((float)(s_v43.v44 - v20) * (float)(v22 - v19));
      v32 = v7;
      v33 = v8;
      v34 = *(float *)(v9 + 56);
      sub_5ED3D0(&s_v46.v46);
      s_v46.v46 = s_v46.v46 * v34;
      s_v46.v47 = s_v46.v47 * v34;
      s_v46.v48 = v34 * s_v46.v48;
      *(float *)(v6 + 48) = v19;
      *(float *)(v6 + 52) = v20;
      *(uint32_t *)(v6 + 60) = 1065353216;
      *(float *)(v6 + 56) = v21;
      *(uint32_t *)(v6 + 64) = 0;
      *(uint32_t *)(v6 + 68) = *(uint32_t *)(v9 + 60);
      v23 = v19 + s_v46.v46;
      v24 = v20 + s_v46.v47;
      v25 = v21 + s_v46.v48;
      *(uint32_t *)(v6 + 36) = 1065353216;
      *(uint32_t *)(v6 + 40) = 1065353216;
      *(float *)(v6 + 24) = v23;
      *(float *)(v6 + 28) = v24;
      *(float *)(v6 + 32) = v25;
      *(uint32_t *)(v6 + 44) = *(uint32_t *)(v9 + 60);
      *(float *)v6 = v22;
      *(float *)(v6 + 4) = v38;
      *(uint64_t *)(v6 + 8) = v39;
      *(uint32_t *)(v6 + 16) = 1056964608;
      *(uint32_t *)(v6 + 20) = *(uint32_t *)(v9 + 64);
      v8 = v33 + 1;
      v7 = v32 + 68;
      v6 += 72;
      v5 = v37[68];
    }
    while ( v33 + 1 < v5 );
  }
  v26 = v37;
  s_v49.v49[2] = 3 * v5;
  s_v49.v49[4] = 3 * v5;
  s_v49.v49[0] = 0;
  s_v49.v49[1] = 0;
  s_v49.v49[3] = 0;
  s_v49.v50 = 255;
  v27 = (glitch::video::CVertexStreams::Self *)v37[70];
  s_v49.v51 = 6;
  v40 = v27;
  if ( v27 != nullptr )
  {
    __sync_add_and_fetch((volatile int32_t *)v27, 1u);
    v26 = v37;
  }
  v28 = *(int **)(v26[58] + 16);
  v29 = *v28;
  v42 = nullptr;
  (*(void (**)(int *, glitch::video::CVertexStreams::Self **, uint32_t *, uint32_t, volatile int32_t **))(v29 + 60))(
    v28,
    &v40,
    s_v49.v49,
    0,
    &v42);
  if ( v42 != nullptr )
    sub_5459C0(v42);
  v30 = v40;
  if ( v40 != nullptr && __sync_fetch_and_add((volatile int32_t *)v40, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CVertexStreams::Destroy(v30);
    gll_operator_delete_arr((int)(uintptr_t)(v30));
    v31 = (volatile int32_t *)s_v49.v49[0];
    if ( s_v49.v49[0] == 0 )
      goto LABEL_18;
    goto LABEL_17;
  }
  v31 = (volatile int32_t *)s_v49.v49[0];
  if ( s_v49.v49[0] != 0 )
LABEL_17:
    sub_5459C0(v31);
LABEL_18:
  if ( v35 != 0 )
    glitch::video::IBuffer::unmap((glitch::video::IBuffer::Self *)v36);
  sub_5459C0((volatile int32_t *)v36);
  return sub_5459C0((volatile int32_t *)v36);
}

// ----------------------------------------------------------------------------
// Function: sub_98EFF0  (binary VA: 0x98eff0)
// Original: sub_98EFF0
// ----------------------------------------------------------------------------
int sub_98EFF0(int a1, int a2, char a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_98eff0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_98F350  (binary VA: 0x98f350)
// Original: sub_98F350
// ----------------------------------------------------------------------------
void sub_98F350(uint32_t *a1, char a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_98f350)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_990DB0  (binary VA: 0x990db0)
// Original: sub_990DB0
// ----------------------------------------------------------------------------
void sub_990DB0(uint32_t *a1, int a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_990db0)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}



// ============================================================================
// Address:   0x992750 (size: 85 bytes)
// Symbol:    sub_992750
// Demangled: CameraManager::~CameraManager() [D1]
// ============================================================================
int (**sub_992750(int a1))(int)
{
  reinterpret_cast<CameraManager *>(static_cast<uintptr_t>(a1))->CameraManager::~CameraManager();
  return reinterpret_cast<int (**)(int)>(reinterpret_cast<uintptr_t>(&off_2048CA0));
}
// ----------------------------------------------------------------------------
// Function: sub_992930  (binary VA: 0x992930)
// Original: sub_992930
// ----------------------------------------------------------------------------
uint32_t * sub_992930(uint32_t *a1, int a2, int a3, int a4, int a5, int a6, int a7, char *a8, char *a9)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_992930)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_992DD0  (binary VA: 0x992dd0)
// Original: sub_992DD0
// ----------------------------------------------------------------------------
int sub_992DD0(int a1)
{
  return sub_992DE0(a1 - 4);
}



// ============================================================================
// Address:   0x992de0 (size: 469 bytes)
// Symbol:    sub_992DE0
// Demangled: CinematicManager::~CinematicManager() [D1]
// ============================================================================
int (**sub_992DE0(int a1))(int)
{
  reinterpret_cast<CinematicManager *>(static_cast<uintptr_t>(a1))->CinematicManager::~CinematicManager();
  return (int (**)(int))(uintptr_t)(&off_204BDE8);
}
// ----------------------------------------------------------------------------
// Function: sub_99A980  (binary VA: 0x99a980)
// Original: sub_99A980
// ----------------------------------------------------------------------------
int sub_99A980(int a1, long double a2)
{
  int *v3;
  int *v4;
  int *v5;
  int *v6;
  const char *v7;
  uint8_t v9[44];

  v3 = sub_5F28E0();
  sub_AC4910(a2, (int)(uintptr_t)(v3), 4, 0.0);
  if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
  {
    sub_82DAB0((int)(uintptr_t)(&dword_20D49A0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
    __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
  }
  v4 = nullptr;
  if ( byte_20D49A8 == 0 )
    v4 = (int *)(&dword_20D49A0);
  sub_82A420((int)(uintptr_t)(v4), 1, 0);
  if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
  {
    sub_82DAB0((int)(uintptr_t)(&dword_20D49A0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
    __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
  }
  v5 = nullptr;
  if ( byte_20D49A8 == 0 )
    v5 = (int *)(&dword_20D49A0);
  sub_82AAB0((int)(uintptr_t)(v5));
  v6 = sub_5F28E0();
  sub_AC4FE0((vox::EmitterHandle::Self *)v9, v6, (glf::Self *)"menu_pause", 1028443341);
  v7 = "OpenInGameMenu";
  vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v9);
  if ( a1 != 0 )
    v7 = "OpenInGameMap";
  if ( byte_20D5B50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5B50) != 0 )
  {
    grapher::ActorManager::Construct((grapher::ActorManager::Self *)&unk_20D5B60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5B50);
    __cxa_atexit((void (*)(void *))g4_noop_dtor, &unk_20D5B60, &unk_20D1280);
  }
  return (int)(uintptr_t)(grapher::ActorManager::FireManualEvent((grapher::ActorManager::Self *)&unk_20D5B60, v7, nullptr));
}

// ----------------------------------------------------------------------------
// Function: sub_99AB90  (binary VA: 0x99ab90)
// Original: sub_99AB90
// ----------------------------------------------------------------------------
int sub_99AB90(int a1, long double a2)
{
  int *v3;
  int *v4;
  int *v5;
  int *v6;
  const char *v7;
  uint8_t v9[44];

  v3 = sub_5F28E0();
  sub_AC4910(a2, (int)(uintptr_t)(v3), 4, 0.0);
  if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
  {
    sub_82DAB0((int)(uintptr_t)(&dword_20D49A0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
    __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
  }
  v4 = nullptr;
  if ( byte_20D49A8 == 0 )
    v4 = (int *)(&dword_20D49A0);
  sub_82A420((int)(uintptr_t)(v4), 1, 0);
  if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
  {
    sub_82DAB0((int)(uintptr_t)(&dword_20D49A0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
    __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
  }
  v5 = nullptr;
  if ( byte_20D49A8 == 0 )
    v5 = (int *)(&dword_20D49A0);
  sub_82AAB0((int)(uintptr_t)(v5));
  v6 = sub_5F28E0();
  sub_AC4FE0((vox::EmitterHandle::Self *)v9, v6, (glf::Self *)"menu_pause", 1028443341);
  v7 = "OpenInGameMenu";
  vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v9);
  if ( a1 != 0 )
    v7 = "OpenInGameMap";
  if ( byte_20D5B50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5B50) != 0 )
  {
    grapher::ActorManager::Construct((grapher::ActorManager::Self *)&unk_20D5B60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5B50);
    __cxa_atexit((void (*)(void *))g4_noop_dtor, &unk_20D5B60, &unk_20D1280);
  }
  return (int)(uintptr_t)(grapher::ActorManager::FireManualEvent((grapher::ActorManager::Self *)&unk_20D5B60, v7, nullptr));
}

// ----------------------------------------------------------------------------
// Function: sub_99ADA0  (binary VA: 0x99ada0)
// Original: sub_99ADA0
// ----------------------------------------------------------------------------
int sub_99ADA0(int a1, long double a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_99ada0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_99AFB0  (binary VA: 0x99afb0)
// Original: sub_99AFB0
// ----------------------------------------------------------------------------
void sub_99AFB0(int a1, int a2)
{
  int v2;
  int *v3;
  int v4;
  int *v5;
  int *v6;
  int *v7;
  float v8;
  int *v9;
  int *v10;
  uint8_t v11[32];

  v2 = *(uint32_t *)(a2 + 8);
  if ( v2 != 0 )
  {
    if ( v2 == 2 )
    {
      v4 = 1065353216;
      if ( dword_20C1830 == 1 )
        v4 = 1048576000;
      sub_B9BCD0(dword_20DDDC0, COERCE_FLOAT(v4));
      if ( dword_20C1830 == 1 )
      {
        v8 = *(float *)(a1 + 96);
        v9 = sub_5F28E0();
        sub_AB0F40((int)(uintptr_t)(v9), v8, "g_sfx_slow_stopped", 0.05f);
        v10 = sub_5F28E0();
        sub_AB1180((int)(uintptr_t)(v10), 1.0, "g_sfx_slow_pitched");
      }
      else
      {
        v5 = sub_5F28E0();
        *(float *)(a1 + 96) = sub_AB0FD0((int)(uintptr_t)(v5), "g_sfx_slow_stopped");
        v6 = sub_5F28E0();
        sub_AB0F40((int)(uintptr_t)(v6), 0.0, "g_sfx_slow_stopped", 0.05f);
        v7 = sub_5F28E0();
        sub_AB1180((int)(uintptr_t)(v7), 0.25, "g_sfx_slow_pitched");
      }
    }
  }
  else
  {
    v3 = sub_5F28E0();
    sub_AC4FE0((vox::EmitterHandle::Self *)v11, v3, (glf::Self *)"sfx_slow_motion", 1028443341);
    vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v11);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_99B120  (binary VA: 0x99b120)
// Original: sub_99B120
// ----------------------------------------------------------------------------
int sub_99B120(int a1)
{
  int *v2;
  int *v3;
  const char *v4;
  uint8_t v6[44];

  if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
  {
    sub_82DAB0((int)(uintptr_t)(&dword_20D49A0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
    __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
  }
  v2 = nullptr;
  if ( byte_20D49A8 == 0 )
    v2 = (int *)(&dword_20D49A0);
  sub_82A420((int)(uintptr_t)(v2), 1, 0);
  v3 = sub_5F28E0();
  sub_AC4FE0((vox::EmitterHandle::Self *)v6, v3, (glf::Self *)"menu_pause", 1028443341);
  v4 = "OpenInGameMenu";
  vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v6);
  if ( a1 != 0 )
    v4 = "OpenInGameMap";
  if ( byte_20D5B50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5B50) != 0 )
  {
    grapher::ActorManager::Construct((grapher::ActorManager::Self *)&unk_20D5B60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5B50);
    __cxa_atexit((void (*)(void *))g4_noop_dtor, &unk_20D5B60, &unk_20D1280);
  }
  return (int)(uintptr_t)(grapher::ActorManager::FireManualEvent((grapher::ActorManager::Self *)&unk_20D5B60, v4, nullptr));
}

// ----------------------------------------------------------------------------
// Function: sub_99B290  (binary VA: 0x99b290)
// Original: sub_99B290
// ----------------------------------------------------------------------------
void sub_99B290(int a1, int a2)
{
  uint8_t *v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int *v7;
  int v8;
  int *v9;
  int v10;

  switch ( *(uint32_t *)(a2 + 12) )
  {
    case 0:
      v4 = *(uint32_t *)(a2 + 8);
      if ( v4 == 1 )
        goto LABEL_4;
      if ( v4 <= 1 )
      {
        if ( v4 == 0 )
        {
          v2 = (uint8_t *)sub_8F0680();
          sub_8F4C10(v2);
LABEL_4:
          v3 = sub_8F0680();
          sub_90E4D0(v3);
        }
      }
      else if ( v4 <= 3 )
      {
        v5 = sub_8F0680();
        sub_90E610(v5);
      }
      return;
    case 3:
      if ( *(uint32_t *)(a2 + 8) == 2 )
      {
        v6 = sub_8F0680();
        G4_VCALL<void>(v6, 668, 1, 0);
      }
      return;
    case 5:
      if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
      {
        sub_82DAB0((int)(uintptr_t)(&dword_20D49A0));
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
        __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
      }
      v7 = nullptr;
      if ( byte_20D49A8 == 0 )
        v7 = (int *)(&dword_20D49A0);
      if ( *((uint8_t *)v7 + 72) == 0 )
      {
        v8 = sub_8F0680();
        G4_VCALL<void>(v8, 396, 1065353216);
      }
      return;
    case 6:
      if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
      {
        sub_82DAB0((int)(uintptr_t)(&dword_20D49A0));
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
        __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
      }
      v9 = nullptr;
      if ( byte_20D49A8 == 0 )
        v9 = (int *)(&dword_20D49A0);
      if ( *((uint8_t *)v9 + 72) == 0 )
      {
        v10 = sub_8F0680();
        G4_VCALL<void>(v10, 400, 1065353216);
      }
      return;
    case 7:
      if ( *(uint32_t *)(a2 + 8) == 2 )
        sub_99B120(1);
      return;
    case 0xD:
      if ( *(uint32_t *)(a2 + 8) == 2 )
        sub_99B120(0);
      return;
    case 0x14:
      sub_99AFB0(a1, a2);
      return;
    default:
      return;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_99B7F0  (binary VA: 0x99b7f0)
// Original: sub_99B7F0
// ----------------------------------------------------------------------------
int sub_99B7F0(void *a1)
{
  int *v1;
  char v2;
  char v3;
  int *v4;
  int v5;
  int *v6;
  int *v7;
  uint8_t v9[44];

  v1 = sub_5F28E0();
  sub_AC4FE0((vox::EmitterHandle::Self *)v9, v1, (glf::Self *)"sfx_sniper_aim_exit", 1028443341);
  vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v9);
  v2 = byte_20D4980;
  if ( byte_20D4980 == 0 )
  {
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
    {
      sub_82DAB0((int)(uintptr_t)(&dword_20D49A0));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
      __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
    }
    v2 = byte_20D4980;
  }
  v3 = byte_20D49A8;
  v4 = nullptr;
  if ( byte_20D49A8 == 0 )
    v4 = (int *)(&dword_20D49A0);
  v5 = v4[13];
  if ( v2 == 0 )
  {
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
    {
      sub_82DAB0((int)(uintptr_t)(&dword_20D49A0));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
      __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
    }
    v3 = byte_20D49A8;
  }
  v6 = nullptr;
  if ( v3 == 0 )
    v6 = (int *)(&dword_20D49A0);
  sub_82E090((int)(uintptr_t)(v6), v5);
  if ( byte_20D5480 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5480) != 0 )
  {
    sub_A6BF60(&dword_20D54A0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5480);
    __cxa_atexit((void (*)(void *))sub_A732E0, &dword_20D54A0, &unk_20D1280);
  }
  v7 = nullptr;
  if ( byte_20D54A8 == 0 )
    v7 = (int *)(&dword_20D54A0);
  return sub_A6C300(v7, 13, a1);
}

// ----------------------------------------------------------------------------
// Function: sub_99B9E0  (binary VA: 0x99b9e0)
// Original: sub_99B9E0
// ----------------------------------------------------------------------------
int sub_99B9E0(void *a1)
{
  int *v1;
  char v2;
  char v3;
  int *v4;
  int v5;
  int *v6;
  int *v7;
  uint8_t v9[44];

  v1 = sub_5F28E0();
  sub_AC4FE0((vox::EmitterHandle::Self *)v9, v1, (glf::Self *)"sfx_sniper_aim_exit", 1028443341);
  vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v9);
  v2 = byte_20D4980;
  if ( byte_20D4980 == 0 )
  {
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
    {
      sub_82DAB0((int)(uintptr_t)(&dword_20D49A0));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
      __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
    }
    v2 = byte_20D4980;
  }
  v3 = byte_20D49A8;
  v4 = nullptr;
  if ( byte_20D49A8 == 0 )
    v4 = (int *)(&dword_20D49A0);
  v5 = v4[13];
  if ( v2 == 0 )
  {
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
    {
      sub_82DAB0((int)(uintptr_t)(&dword_20D49A0));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
      __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
    }
    v3 = byte_20D49A8;
  }
  v6 = nullptr;
  if ( v3 == 0 )
    v6 = (int *)(&dword_20D49A0);
  sub_82E090((int)(uintptr_t)(v6), v5);
  if ( byte_20D5480 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5480) != 0 )
  {
    sub_A6BF60(&dword_20D54A0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5480);
    __cxa_atexit((void (*)(void *))sub_A732E0, &dword_20D54A0, &unk_20D1280);
  }
  v7 = nullptr;
  if ( byte_20D54A8 == 0 )
    v7 = (int *)(&dword_20D54A0);
  sub_A6C300(v7, 7, a1);
  sub_A6C300(v7, 8, a1);
  return sub_A6C300(v7, 13, a1);
}

// ----------------------------------------------------------------------------
// Function: sub_99CD20  (binary VA: 0x99cd20)
// Original: sub_99CD20
// ----------------------------------------------------------------------------
int sub_99CD20(int a1, int a2, int a3)
{
  int result;
  int *v4;
  int *v5;
  const char *v6;
  uint8_t v7[44];

  result = a2;
  if ( *(uint32_t *)(a2 + 8) == 2 )
  {
    if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
    {
      sub_82DAB0((int)(uintptr_t)(&dword_20D49A0));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
      __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
    }
    v4 = nullptr;
    if ( byte_20D49A8 == 0 )
      v4 = (int *)(&dword_20D49A0);
    sub_82A420((int)(uintptr_t)(v4), 1, 0);
    v5 = sub_5F28E0();
    sub_AC4FE0((vox::EmitterHandle::Self *)v7, v5, (glf::Self *)"menu_pause", 1028443341);
    v6 = "OpenInGameMenu";
    vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v7);
    if ( a3 != 0 )
      v6 = "OpenInGameMap";
    if ( byte_20D5B50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5B50) != 0 )
    {
      grapher::ActorManager::Construct((grapher::ActorManager::Self *)&unk_20D5B60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5B50);
      __cxa_atexit((void (*)(void *))g4_noop_dtor, &unk_20D5B60, &unk_20D1280);
    }
    return (int)(uintptr_t)(grapher::ActorManager::FireManualEvent((grapher::ActorManager::Self *)&unk_20D5B60, v6, nullptr));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9A0D20  (binary VA: 0x9a0d20)
// Original: sub_9A0D20
// ----------------------------------------------------------------------------
int sub_9A0D20(glf::debugger::Tweakable::Self *a1, int a2, int a3, int a4)
{
  int v4;
  char s[92];

  v4 = *(uint32_t *)(dword_20DDDC0 + 832);
  glf::debugger::Tweakable::Construct(a1);
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2067108);
  *((uint32_t *)a1 + 22) = v4;
  *((uint32_t *)a1 + 23) = a2;
  sprintf(s, "%s%s%s", a3, "DrivingControlTab", a4);
  g4_std_compat::string_assign((int)(uintptr_t)(a1) + 64, s, strlen(s));
  sub_8B89C0((int)(uintptr_t)(a1), "Overwrite Sensitivity", *((uint32_t *)a1 + 23) + 52);
  sub_8B8B60((int)(uintptr_t)(a1), "Sensitivity", *((uint32_t *)a1 + 23) + 56);
  sub_A04B00((int)(uintptr_t)(a1), (int)(uintptr_t)("Sensitivity"), "[0,1]", "0.5");
  sub_8B8B60((int)(uintptr_t)(a1), "MaxAngleLowSensitivity", *((uint32_t *)a1 + 23) + 60);
  sub_A04B00((int)(uintptr_t)(a1), (int)(uintptr_t)("MaxAngleLowSensitivity"), "[0,90]", "40.0");
  sub_8B8B60((int)(uintptr_t)(a1), "MaxAngleHighSensitivity", *((uint32_t *)a1 + 23) + 64);
  sub_A04B00((int)(uintptr_t)(a1), (int)(uintptr_t)("MaxAngleHighSensitivity"), "[0,90]", "30.0");
  sub_8B8B60((int)(uintptr_t)(a1), "DeadZoneLowSensitivity", *((uint32_t *)a1 + 23) + 68);
  sub_A04B00((int)(uintptr_t)(a1), (int)(uintptr_t)("DeadZoneLowSensitivity"), "[0,90]", "1.5");
  sub_8B8B60((int)(uintptr_t)(a1), "DeadZoneHighSensitivity", *((uint32_t *)a1 + 23) + 72);
  sub_A04B00((int)(uintptr_t)(a1), (int)(uintptr_t)("DeadZoneHighSensitivity"), "[0,90]", "0.5");
  sub_8B8B60((int)(uintptr_t)(a1), "CurveExpLowSensitivity", *((uint32_t *)a1 + 23) + 76);
  sub_A04B00((int)(uintptr_t)(a1), (int)(uintptr_t)("CurveExpLowSensitivity"), "[0,5]", "1.25");
  sub_8B8B60((int)(uintptr_t)(a1), "CurveExpHighSensitivity", *((uint32_t *)a1 + 23) + 80);
  sub_A04B00((int)(uintptr_t)(a1), (int)(uintptr_t)("CurveExpHighSensitivity"), "[0,5]", "1.15");
  sub_8B8B60((int)(uintptr_t)(a1), "CurvePhaseLowSensitivity", *((uint32_t *)a1 + 23) + 84);
  sub_A04B00((int)(uintptr_t)(a1), (int)(uintptr_t)("CurvePhaseLowSensitivity"), "[0,1]", "0.5");
  sub_8B8B60((int)(uintptr_t)(a1), "CurvePhaseHighSensitivity", *((uint32_t *)a1 + 23) + 88);
  sub_A04B00((int)(uintptr_t)(a1), (int)(uintptr_t)("CurvePhaseHighSensitivity"), "[0,1]", "0.5");
  sub_8B8B60((int)(uintptr_t)(a1), "accelerometerFilterFactor", *((uint32_t *)a1 + 23) + 12);
  sub_A04B00((int)(uintptr_t)(a1), (int)(uintptr_t)("accelerometerFilterFactor"), "[0,1]", "0.5");
  sub_8B8B60((int)(uintptr_t)(a1), "accelerometerAngleFactor", *((uint32_t *)a1 + 23) + 16);
  sub_A04B00((int)(uintptr_t)(a1), (int)(uintptr_t)("accelerometerAngleFactor"), "[0,5]", "1.075");
  sub_8B8B60((int)(uintptr_t)(a1), "accelerometerDeadZone", *((uint32_t *)a1 + 23) + 20);
  sub_A04B00((int)(uintptr_t)(a1), (int)(uintptr_t)("accelerometerDeadZone"), "[0,90]", "0.0");
  sub_8B8B60((int)(uintptr_t)(a1), "accelerometerRollToPitch", *((uint32_t *)a1 + 23) + 24);
  sub_A04B00((int)(uintptr_t)(a1), (int)(uintptr_t)("accelerometerRollToPitch"), "[0,90]", "20");
  sub_8B8B60((int)(uintptr_t)(a1), "startSmoothingHorizonAngle", *((uint32_t *)a1 + 23) + 32);
  sub_A04B00((int)(uintptr_t)(a1), (int)(uintptr_t)("startSmoothingHorizonAngle"), "[0,90]", "45");
  sub_8B8B60((int)(uintptr_t)(a1), "endSmoothingHorizonAngle", *((uint32_t *)a1 + 23) + 36);
  return sub_A04B00((int)(uintptr_t)(a1), (int)(uintptr_t)("endSmoothingHorizonAngle"), "[0,90]", "15");
}

// ----------------------------------------------------------------------------
// Function: sub_9A56D0  (binary VA: 0x9a56d0)
// Original: sub_9A56D0
// ----------------------------------------------------------------------------
void sub_9A56D0(int a1)
{
  sub_5F76C0((uint32_t *)(a1 + 4256), 0);
  *(uint32_t *)(a1 + 4272) = 0;
}

// ----------------------------------------------------------------------------
// Function: sub_9A5960  (binary VA: 0x9a5960)
// Original: sub_9A5960
// ----------------------------------------------------------------------------
int sub_9A5960(uint32_t *a1, uint32_t *a2, int a3, int a4)
{
  uint32_t *v4;
  uint32_t v6[6];

  v4 = (uint32_t *)*a2;
  if ( *a2 == 0 || a1 == v4 )
  {
    (*(void (**)(uint32_t *, int))(*a1 + 52))(v6, (int)(uintptr_t)(a1));
    a1[1065] = v6[0];
    a1[1066] = v6[1];
    a1[1067] = v6[2];
  }
  else
  {
    sub_5F76C0(a1 + 1064, (int)(uintptr_t)(v4 + 3));
  }
  a1[1068] = a3;
  a1[1069] = a4;
  return a4;
}

// ============================================================================
// Address:   0x9a7330 (size: 271 bytes)
// Symbol:    sub_9A7330
// Demangled: sub_9A7330
// ============================================================================
int (**sub_9A7330(int a1))(int)
{
  ::new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) CinematicCamera();
  return (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_2066BC8));
}
// ----------------------------------------------------------------------------
// Function: sub_9A9350  (binary VA: 0x9a9350)
// Original: sub_9A9350
// ----------------------------------------------------------------------------
void sub_9A9350(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2067188);
  a1[1] = 0;
  sub_5F7770(a1 + 1, 0);
}

// ----------------------------------------------------------------------------
// Function: sub_9A9390  (binary VA: 0x9a9390)
// Original: sub_9A9390
// ----------------------------------------------------------------------------
void sub_9A9390(uint32_t *a1)
{
  a1[1] = 0;
  *a1 = (uint32_t)(uintptr_t)(&off_2067148);
  sub_5F7770(a1 + 1, 0);
  a1[2] = 0;
}

// ----------------------------------------------------------------------------
// Function: sub_9A9510  (binary VA: 0x9a9510)
// Original: sub_9A9510
// ----------------------------------------------------------------------------
void sub_9A9510(void *a1_raw, const void *a2_ptr)
{
  int a2 = (int)(uintptr_t)a2_ptr;
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;

  v2 = 0;
  if ( a2 != 0 )
    v2 = a2 + 12;
  sub_5F7770((uint32_t *)(a1 + 4), v2);
}

// ----------------------------------------------------------------------------
// Function: sub_9A9540  (binary VA: 0x9a9540)
// Original: sub_9A9540
// ----------------------------------------------------------------------------
void sub_9A9540(void *a1_raw, const void *a2_ptr)
{
  int a2 = (int)(uintptr_t)a2_ptr;
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;

  v2 = 0;
  if ( a2 != 0 )
    v2 = a2 + 12;
  sub_5F7770((uint32_t *)(a1 + 4), v2);
}

// ============================================================================
// Address:   0x9a9650 (size: 261 bytes)
// Symbol:    sub_9A9650
// Demangled: SniperControlHandler::~SniperControlHandler()
// ============================================================================
int (**sub_9A9650(uint32_t *a1))(int)
{
  auto *self = reinterpret_cast<SniperControlHandler *>(a1);
  self->SniperControlHandler::~SniperControlHandler();
  return reinterpret_cast<int (**)(int)>(*reinterpret_cast<uintptr_t *>(self));
}


// ============================================================================
// Address:   0x9a9760 (size: 261 bytes)
// Symbol:    sub_9A9760
// Demangled: OnFootControlHandler::~OnFootControlHandler()
// ============================================================================
int (**sub_9A9760(uint32_t *a1))(int)
{
  auto *self = reinterpret_cast<OnFootControlHandler *>(a1);
  self->OnFootControlHandler::~OnFootControlHandler();
  return reinterpret_cast<int (**)(int)>(*reinterpret_cast<uintptr_t *>(self));
}
// ----------------------------------------------------------------------------
// Function: sub_9A9B80  (binary VA: 0x9a9b80)
// Original: OnFootControlHandler::~OnFootControlHandler() [D0]
// ----------------------------------------------------------------------------
void sub_9A9B80(uint32_t *a1)
{
  auto *self = reinterpret_cast<OnFootControlHandler *>(a1);
  self->OnFootControlHandler::~OnFootControlHandler();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_9A9C90  (binary VA: 0x9a9c90)
// Original: SniperControlHandler::~SniperControlHandler() [D0]
// ----------------------------------------------------------------------------
void sub_9A9C90(uint32_t *a1)
{
  auto *self = reinterpret_cast<SniperControlHandler *>(a1);
  self->SniperControlHandler::~SniperControlHandler();
  opDelete(a1);
}

// ============================================================================
// Address:   0x9ac0d0 (size: 168 bytes)
// Symbol:    sub_9AC0D0
// Demangled: BehaviorManager::~BehaviorManager() [D1]
// ============================================================================
int (**sub_9AC0D0(int a1))(int)
{
  reinterpret_cast<BehaviorManager *>(static_cast<uintptr_t>(a1))->BehaviorManager::~BehaviorManager();
  return (int (**)(int))(uintptr_t)(&off_2048CA0);
}
// ----------------------------------------------------------------------------
// Function: sub_9AC2C0  (binary VA: 0x9ac2c0)
// Original: sub_9AC2C0
// ----------------------------------------------------------------------------
void sub_9AC2C0(void *a1_raw, int a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;

  v2 = 0;
  if ( a2 != 0 )
    v2 = a2 + 12;
  sub_6567A0((uint32_t *)(a1 + 3788), v2);
}

// ----------------------------------------------------------------------------
// Function: sub_9AC710  (binary VA: 0x9ac710)
// Original: sub_9AC710
// ----------------------------------------------------------------------------
void sub_9AC710(void *a1_raw, const void *a2_ptr)
{
  int a2 = (int)(uintptr_t)a2_ptr;
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;

  v2 = 0;
  if ( a2 != 0 )
    v2 = a2 + 12;
  sub_6567A0((uint32_t *)(a1 + 4), v2);
}

// ----------------------------------------------------------------------------
// Function: sub_9AC740  (binary VA: 0x9ac740)
// Original: sub_9AC740
// ----------------------------------------------------------------------------
void sub_9AC740(void *a1_raw, const void *a2_ptr)
{
  int a2 = (int)(uintptr_t)a2_ptr;
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int *v2;
  int v3;

  if ( a2 != 0 )
  {
    v2 = (int *)G4_VCALL<int>(a2, 16);
    if ( v2 != nullptr )
    {
      if ( v2 == (int *)(uintptr_t)(&dword_20D68D0) )
      {
LABEL_9:
        v3 = a2 + 12;
        goto LABEL_8;
      }
      while ( 1 )
      {
        v2 = (int *)v2[1];
        if ( v2 == nullptr )
          break;
        if ( v2 == (int *)(uintptr_t)(&dword_20D68D0) )
          goto LABEL_9;
      }
    }
  }
  v3 = 0;
LABEL_8:
  sub_6567A0((uint32_t *)(a1 + 4), v3);
}

// ----------------------------------------------------------------------------
// Function: sub_9AC7B0  (binary VA: 0x9ac7b0)
// Original: sub_9AC7B0
// ----------------------------------------------------------------------------
void sub_9AC7B0(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_20671C8);
  a1[1] = 0;
  sub_6567A0(a1 + 1, 0);
}

// ----------------------------------------------------------------------------
// Function: sub_9AC7F0  (binary VA: 0x9ac7f0)
// Original: sub_9AC7F0
// ----------------------------------------------------------------------------
int sub_9AC7F0(int a1)
{
  int result;
  float v2; // xmm0_4

  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_20670C8);
  *(uint32_t *)(a1 + 4) = 0;
  sub_6567A0((uint32_t *)(a1 + 4), 0);
  *(uint8_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint32_t *)(a1 + 32) = 0;
  *(uint32_t *)(a1 + 36) = 0;
  *(uint32_t *)(a1 + 60) = 0;
  *(uint32_t *)(a1 + 64) = 0;
  *(uint32_t *)(a1 + 68) = 0;
  *(uint32_t *)(a1 + 72) = 0;
  *(uint32_t *)(a1 + 76) = 0;
  *(uint32_t *)(a1 + 80) = 0;
  *(uint32_t *)(a1 + 84) = 0;
  *(uint32_t *)(a1 + 88) = 0;
  *(uint32_t *)(a1 + 92) = -1;
  *(uint32_t *)(a1 + 96) = 1065353216;
  *(uint8_t *)(a1 + 52) = 0;
  *(uint32_t *)(a1 + 56) = 1056964608;
  result = dword_20D9210;
  *(float *)(a1 + 40) = (float)*(int *)(dword_20D9210 + 8);
  v2 = *(float *)(result + 12);
  *(float *)(a1 + 44) = v2;
  *(float *)(a1 + 48) = 1.0 - v2;
  return result;
}



// ============================================================================
// Address:   0x9ac8b0 (size: 217 bytes)
// Symbol:    sub_9AC8B0
// Demangled: TurretControlHandler::~TurretControlHandler()
// ============================================================================
int (**sub_9AC8B0(uint32_t *a1))(int)
{
  auto *self = reinterpret_cast<TurretControlHandler *>(a1);
  self->TurretControlHandler::~TurretControlHandler();
  return reinterpret_cast<int (**)(int)>(*reinterpret_cast<uintptr_t *>(self));
}


// ============================================================================
// Address:   0x9ac990 (size: 325 bytes)
// Symbol:    sub_9AC990
// Demangled: DrivingControlHandler::~DrivingControlHandler()
// ============================================================================
int (**sub_9AC990(uint32_t *a1))(int)
{
  auto *self = reinterpret_cast<DrivingControlHandler *>(a1);
  self->DrivingControlHandler::~DrivingControlHandler();
  return reinterpret_cast<int (**)(int)>(*reinterpret_cast<uintptr_t *>(self));
}
// ----------------------------------------------------------------------------
// Function: sub_9ACAE0  (binary VA: 0x9acae0)
// Original: TurretControlHandler::~TurretControlHandler() [D0]
// ----------------------------------------------------------------------------
void sub_9ACAE0(uint32_t *a1)
{
  auto *self = reinterpret_cast<TurretControlHandler *>(a1);
  self->TurretControlHandler::~TurretControlHandler();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_9ACBD0  (binary VA: 0x9acbd0)
// Original: DrivingControlHandler::~DrivingControlHandler() [D0]
// ----------------------------------------------------------------------------
void sub_9ACBD0(uint32_t *a1)
{
  auto *self = reinterpret_cast<DrivingControlHandler *>(a1);
  self->DrivingControlHandler::~DrivingControlHandler();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_9AF7A0  (binary VA: 0x9af7a0)
// Original: sub_9AF7A0
// ----------------------------------------------------------------------------
int sub_9AF7A0(uint32_t *a1)
{
  uint32_t *v1;
  int result;
  int v3;
  int v4;
  int v5;
  int v6;
  float v7; // xmm0_4
  uint32_t *v8;
  bool v9;
  float v10;
  void *v11;
  float v12; // xmm6_4
  int v13;
  uint32_t *v14;
  int v15;
  uint32_t *v16;
  uint32_t *v17;
  uint32_t *v18;
  void *v19;
  int v20;
  float v21;
  int v22;
  uint32_t *v23;
  uint32_t *v24;
  float v25[3];
  struct alignas(4) {
    float v26;
    float v27;
    float v28;
  } s_v26;
  struct alignas(4) {
    float v29;
    float v30;
    float v31;
  } s_v29;
  alignas(16) float v32[6];

  v1 = a1;
  result = dword_20D90F0 + 540 * dword_20BAD70;
  if ( *(int *)(result + 408) > 0 && (int)a1[68] > 0 )
  {
    v3 = 0;
    do
    {
      result = v3 << 6;
      v6 = v1[65] + 68 * v3;
      v7 = *(float *)(v6 + 48) + *(float *)(v6 + 44);
      *(float *)(v6 + 44) = v7;
      if ( v7 > 1.0 )
      {
        if ( *(uint8_t *)(v6 + 40) != 0 )
        {
          v22 = *(uint32_t *)v6;
          if ( byte_20D4B60 == 0 )
          {
            v17 = v1;
            v13 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4B60);
            v1 = v17;
            if ( v13 != 0 )
            {
              sub_7B3590(v17, &dword_20D4B80);
              _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4B60);
              __cxa_atexit((void (*)(void *))sub_7B7D00, &dword_20D4B80, &unk_20D1280);
              v1 = v17;
            }
          }
          v8 = nullptr;
          v16 = v1;
          if ( byte_20D4B84 == 0 )
            v8 = &dword_20D4B80;
          v9 = sub_78CBA0((int)(uintptr_t)(v8), v22);
          v1 = v16;
          if ( v9 )
          {
            v10 = *(float *)(v6 + 28);
            *(uint64_t *)v32 = 0;
            s_v29.v29 = v10;
            s_v29.v30 = *(float *)(v6 + 32);
            s_v29.v31 = *(float *)(v6 + 36);
            *(uint64_t *)&v32[2] = 0x3F80000000000000LL;
            v25[0] = 0.0;
            v25[1] = -1.0;
            v25[2] = 0.0;
            s_v26.v26 = 0.0;
            s_v26.v27 = -1.0;
            s_v26.v28 = 0.0;
            sub_5ED3D0(&s_v26.v26);
            sub_5ED3D0(&s_v29.v29);
            v11 = v16;
            v12 = (float)((float)(s_v29.v30 * s_v26.v27) + (float)(s_v29.v29 * s_v26.v26)) + (float)(s_v29.v31 * s_v26.v28);
            if ( v12 >= 0.999999f )
            {
              *(g4_int128_t *)v32 = xmmword_1C7C230;
            }
            else if ( v12 > -0.999999f )
            {
              v21 = fsqrt((float)(v12 + 1.0) + (float)(v12 + 1.0));
              v32[3] = v21 * 0.5;
              v32[0] = (float)((float)(s_v29.v31 * s_v26.v27) - (float)(s_v26.v28 * s_v29.v30)) * (float)(1.0 / v21);
              v32[1] = (float)((float)(s_v26.v28 * s_v29.v29) - (float)(s_v29.v31 * s_v26.v26)) * (float)(1.0 / v21);
              v32[2] = (float)((float)(s_v26.v26 * s_v29.v30) - (float)(s_v29.v29 * s_v26.v27)) * (float)(1.0 / v21);
            }
            else
            {
              sub_98A0B0((int)(uintptr_t)(v32), v25);
              v11 = v16;
            }
            v24 = nullptr;
            v20 = *(uint32_t *)v6;
            if ( byte_20D4B60 == 0 )
            {
              v19 = v11;
              v15 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4B60);
              v11 = v19;
              if ( v15 != 0 )
              {
                sub_7B3590(v19, &dword_20D4B80);
                _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4B60);
                __cxa_atexit((void (*)(void *))sub_7B7D00, &dword_20D4B80, &unk_20D1280);
                v11 = v19;
              }
            }
            v14 = nullptr;
            v18 = (uint32_t *)(v11);
            if ( byte_20D4B84 == 0 )
              v14 = &dword_20D4B80;
            sub_7B30D0(&v23, (int)(uintptr_t)(v14), v20, (uint32_t *)(v6 + 16), 0, &v24, 0);
            sub_5EDFE0(&v24);
            sub_7AFCD0(v23, v32);
            sub_5F7820(&v23, 0);
            v1 = v18;
          }
        }
        --v3;
        v4 = v1[68] - 1;
        v1[68] = v4;
        v5 = v1[65] + 68 * v4;
        *(uint32_t *)v6 = *(uint32_t *)v5;
        *(uint32_t *)(v6 + 4) = *(uint32_t *)(v5 + 4);
        *(uint32_t *)(v6 + 8) = *(uint32_t *)(v5 + 8);
        *(uint32_t *)(v6 + 12) = *(uint32_t *)(v5 + 12);
        *(uint32_t *)(v6 + 16) = *(uint32_t *)(v5 + 16);
        *(uint32_t *)(v6 + 20) = *(uint32_t *)(v5 + 20);
        *(uint32_t *)(v6 + 24) = *(uint32_t *)(v5 + 24);
        *(uint32_t *)(v6 + 28) = *(uint32_t *)(v5 + 28);
        *(uint32_t *)(v6 + 32) = *(uint32_t *)(v5 + 32);
        *(uint32_t *)(v6 + 36) = *(uint32_t *)(v5 + 36);
        *(uint8_t *)(v6 + 40) = *(uint8_t *)(v5 + 40);
        *(uint32_t *)(v6 + 44) = *(uint32_t *)(v5 + 44);
        *(uint32_t *)(v6 + 48) = *(uint32_t *)(v5 + 48);
        *(uint32_t *)(v6 + 52) = *(uint32_t *)(v5 + 52);
        *(uint32_t *)(v6 + 56) = *(uint32_t *)(v5 + 56);
        *(uint32_t *)(v6 + 60) = *(uint32_t *)(v5 + 60);
        result = *(uint32_t *)(v5 + 64);
        *(uint32_t *)(v6 + 64) = result;
      }
      ++v3;
    }
    while ( (int32_t)v1[68] > v3 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9B3800  (binary VA: 0x9b2010)
// Original: sub_9B3800
// ----------------------------------------------------------------------------
float * sub_9B3800(int a1, float *a2, int a3, int a4, uint8_t a5, int a6)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_9b3800)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: sub_9B7730  (binary VA: 0x9b7730)
// Original: sub_9B7730
// ----------------------------------------------------------------------------
void sub_9B7730(int a1)
{
  int v1;

  v1 = *(uint32_t *)(a1 + 4280);
  if ( v1 != 0 && *(uint8_t *)(a1 + 4293) == 0 )
  {
    *(uint32_t *)(a1 + 4284) = v1;
    *(uint32_t *)(a1 + 4280) = 0;
    sub_9B73A0((uint32_t *)a1, nullptr);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_9B9D80  (binary VA: 0x9b9d80)
// Original: sub_9B9D80
// ----------------------------------------------------------------------------
int sub_9B9D80(int a1)
{
  int v2;

  *(uint32_t *)(a1 + 4324) = 0;
  *(uint32_t *)(a1 + 4320) = 0;
  *(uint32_t *)(a1 + 4316) = 0;
  *(uint32_t *)(a1 + 4328) = 0;
  *(uint32_t *)(a1 + 4332) = 0;
  *(uint32_t *)(a1 + 4344) = 0;
  *(uint32_t *)(a1 + 4348) = 0;
  *(uint32_t *)(a1 + 1808) = *(uint32_t *)(a1 + 1804);
  v2 = *(uint32_t *)(a1 + 1816);
  *(uint32_t *)(a1 + 4280) = 0;
  *(uint32_t *)(a1 + 4284) = 0;
  *(uint32_t *)(a1 + 4288) = 0;
  *(uint8_t *)(a1 + 4292) = 0;
  *(uint8_t *)(a1 + 4293) = 0;
  *(uint32_t *)(a1 + 4296) = 0;
  *(uint32_t *)(a1 + 4300) = -1;
  *(uint32_t *)(a1 + 4304) = 0;
  *(uint8_t *)(a1 + 4294) = 0;
  *(uint8_t *)(a1 + 4295) = 0;
  *(uint32_t *)(a1 + 4308) = 0;
  *(uint32_t *)(a1 + 4336) = 0;
  *(uint32_t *)(a1 + 4340) = 0;
  *(uint8_t *)(a1 + 1946) = 0;
  *(uint8_t *)(a1 + 3205) = 0;
  *(uint32_t *)(a1 + 1820) = v2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_9BA770  (binary VA: 0x9ba770)
// Original: sub_9BA770
// ----------------------------------------------------------------------------
int sub_9BA770(uint32_t *a1, int a2)
{
  int v2;
  int result;
  char *v4;
  int v5;
  int v6;
  int v7;
  int v8;
  uint32_t *v9;
  uint32_t *v10;
  char *v11;
  char *v12;
  uint32_t *v13;
  char *v14;
  int v15;
  int v16;
  int v17;
  int v18;
  char *v19;
  uint32_t *v20;
  char *v21;

  v2 = sub_A04BF0();
  result = sub_C01FB0(v2, a1 + 116, a2);
  if ( result >= 0 )
  {
    v4 = (char *)a1[979];
    if ( v4 == (char *)a1[980] )
    {
      v6 = g4_std::vector_int_GameAllocator_int_96185c::M_check_len(
             (std::vector<int, GameAllocator<int>> *)(a1 + 978),
             1u,
             "vector::_M_insert_aux");
      v7 = (int)(uintptr_t)(&v4[-a1[978]]) >> 2;
      v8 = 0;
      v18 = 0;
      if ( v6 != 0 )
      {
        v17 = (int)(uintptr_t)(&v4[-a1[978]]) >> 2;
        v18 = 4 * v6;
        v8 = sub_4EB830(4 * v6);
        v7 = v17;
      }
      v9 = (uint32_t *)(v8 + 4 * v7);
      if ( v9 != nullptr )
        *v9 = a2;
      v19 = (char *)a1[978];
      v10 = (uint32_t *)v8;
      if ( v4 != v19 )
      {
        v11 = (char *)a1[978];
        do
        {
          if ( v10 != nullptr )
            *v10 = *(uint32_t *)v11;
          v11 += 4;
          ++v10;
        }
        while ( v4 != v11 );
        v10 = (uint32_t *)(v8 + 4 * ((unsigned int)(v4 - (v19 + 4)) >> 2) + 4);
      }
      v20 = v10 + 1;
      v21 = (char *)a1[979];
      if ( v4 != v21 )
      {
        v12 = (char *)a1[979];
        v13 = v10 + 1;
        v14 = v4;
        do
        {
          if ( v13 != nullptr )
            *v13 = *(uint32_t *)v14;
          v14 += 4;
          ++v13;
        }
        while ( v12 != v14 );
        v20 += ((unsigned int)(v21 - (v4 + 4)) >> 2) + 1;
      }
      v15 = a1[978];
      if ( v15 != 0 )
      {
        v16 = v8;
        sub_4EB870(v15);
        v8 = v16;
      }
      a1[978] = v8;
      a1[979] = (uint32_t)(uintptr_t)(v20);
      a1[980] = v18 + v8;
      return (int)(uintptr_t)(v20);
    }
    else
    {
      v5 = 0;
      if ( v4 != nullptr )
      {
        *(uint32_t *)v4 = a2;
        v5 = a1[979];
      }
      result = v5 + 4;
      a1[979] = result;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9BA920  (binary VA: 0x9ba920)
// Original: sub_9BA920
// ----------------------------------------------------------------------------
void sub_9BA920(int a1, int a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_9ba920)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_9BB100  (binary VA: 0x9bb100)
// Original: sub_9BB100
// ----------------------------------------------------------------------------
void sub_9BB100(int a1)
{
  if ( *(int *)(dword_20D90F0 + 540 * dword_20BAD70 + 408) > 0 && *(uint32_t *)(a1 + 264) == *(uint32_t *)(a1 + 260) )
    sub_9BA920(a1, a1);
}

// ----------------------------------------------------------------------------
// Function: sub_9BB150  (binary VA: 0x9bb150)
// Original: sub_9BB150
// ----------------------------------------------------------------------------
void sub_9BB150(glitch::IObject::Self *a1)
{
  int v1;
  glitch::IObject::Self *v2;
  alignas(8) int v3[3];
  int v4[3];
  alignas(16) int v5[7];

  v4[0] = 1065353216;
  v4[1] = 1065353216;
  v4[2] = 1065353216;
  memset(v5, 0, 12);
  v5[3] = 1065353216;
  *((uint32_t *)a1 + 72) = ((uint32_t)(uintptr_t)&off_206722C);
  *((uint32_t *)a1 + 73) = (uint32_t)(uintptr_t)(&off_206724C);
  *((uint32_t *)a1 + 74) = 0;
  memset(v3, 0, sizeof(v3));
  glitch::scene::ISceneNode::Construct(a1, (int)(uintptr_t)(&off_20673E4), -1, (int)(uintptr_t)(v3), (int)(uintptr_t)(v5), (int)(uintptr_t)(v4));
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2067410);
  *((uint32_t *)a1 + 73) = ((uint32_t)(uintptr_t)&off_206756C);
  *((uint32_t *)a1 + 72) = (uint32_t)(uintptr_t)(&off_206754C);
  *((uint32_t *)a1 + 65) = 0;
  *((uint32_t *)a1 + 66) = 0;
  *((uint32_t *)a1 + 67) = 0;
  *((uint32_t *)a1 + 68) = 0;
  v1 = dword_20D90F0 + 540 * dword_20BAD70;
  *((uint32_t *)a1 + 69) = 0;
  *((uint32_t *)a1 + 70) = 0;
  *((uint32_t *)a1 + 71) = 0;
  if ( *(int *)(v1 + 408) > 0 )
    sub_9BA920((int)(uintptr_t)(a1), (int)(uintptr_t)(v2));
}

// ----------------------------------------------------------------------------
// Function: sub_9BB2A0  (binary VA: 0x9bb2a0)
// Original: sub_9BB2A0
// ----------------------------------------------------------------------------
void sub_9BB2A0(glitch::IObject::Self *a1, int *a2)
{
  int v2;
  int v3;
  glitch::IObject::Self *v4;
  alignas(8) int v5[3];
  int v6[3];
  alignas(16) int v7[7];

  v6[0] = 1065353216;
  v6[1] = 1065353216;
  v6[2] = 1065353216;
  memset(v7, 0, 12);
  v7[3] = 1065353216;
  memset(v5, 0, sizeof(v5));
  glitch::scene::ISceneNode::Construct(a1, (int)(uintptr_t)(a2 + 1), -1, (int)(uintptr_t)(v5), (int)(uintptr_t)(v7), (int)(uintptr_t)(v6));
  v2 = *a2;
  *(uint32_t *)a1 = *a2;
  *(uint32_t *)((char *)a1 + *(uint32_t *)(v2 - 12)) = a2[4];
  *(uint32_t *)((char *)a1 + *(uint32_t *)(*(uint32_t *)a1 - 16)) = a2[5];
  *((uint32_t *)a1 + 65) = 0;
  *((uint32_t *)a1 + 66) = 0;
  *((uint32_t *)a1 + 67) = 0;
  *((uint32_t *)a1 + 68) = 0;
  *((uint32_t *)a1 + 69) = 0;
  v3 = dword_20D90F0 + 540 * dword_20BAD70;
  *((uint32_t *)a1 + 70) = 0;
  *((uint32_t *)a1 + 71) = 0;
  if ( *(int *)(v3 + 408) > 0 )
    sub_9BA920((int)(uintptr_t)(a1), (int)(uintptr_t)(v4));
}

// ----------------------------------------------------------------------------
// Function: sub_9C74C0  (binary VA: 0x9c74c0)
// Original: sub_9C74C0
// ----------------------------------------------------------------------------
int sub_9C74C0()
{
  return *(uint8_t *)(*((uint32_t *)sub_5F2A60() + 5) + 52);
}

// ----------------------------------------------------------------------------
// Function: sub_9C7960  (binary VA: 0x9c7960)
// Original: sub_9C7960
// ----------------------------------------------------------------------------
char * sub_9C7960(int a1, int a2)
{
  int v2;
  float v4[8];

  v2 = sub_8F0680();
  G4_VCALL<void>(v2, 404, *(uint8_t *)(a2 + 8), *(uint32_t *)(a2 + 12));
  LODWORD(v4[0]) = (uint32_t)(uintptr_t)(&off_204B190);
  LODWORD(v4[1]) = 6;
  v4[2] = 0.5;
  v4[3] = 0.5;
  v4[4] = 0.5;
  return sub_9C74E0(a1, v4);
}

// ----------------------------------------------------------------------------
// Function: sub_9C79E0  (binary VA: 0x9c79e0)
// Original: sub_9C79E0
// ----------------------------------------------------------------------------
void sub_9C79E0(const void *a1_ptr, float *a2)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  char v2;
  int *v3;
  int v4;
  int *v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;

  if ( byte_20D5220 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5220) != 0 )
  {
    sub_96C600();
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5220);
    __cxa_atexit((void (*)(void *))((int (** (*)(int a1))(int))sub_992DE0), &dword_20D5240, &unk_20D1280);
  }
  v2 = byte_20D5248;
  v3 = nullptr;
  if ( byte_20D5248 == 0 )
    v3 = (int *)(&dword_20D5240);
  v4 = v3[4];
  if ( v4 != 3 && v4 != 1 && v4 != 2 && v4 != 4 && v4 != 6 && v4 != 5 )
  {
    if ( byte_20D5220 == 0 )
    {
      if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5220) != 0 )
      {
        sub_96C600();
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5220);
        __cxa_atexit((void (*)(void *))((int (** (*)(int a1))(int))sub_992DE0), &dword_20D5240, &unk_20D1280);
      }
      v2 = byte_20D5248;
    }
    v5 = nullptr;
    if ( v2 == 0 )
      v5 = (int *)(&dword_20D5240);
    if ( v5[15] == 0 )
    {
      if ( G4_VCALL<int>(a2, 8) == 13 && *((uint32_t *)a2 + 3) == 7 )
      {
        if ( *(uint8_t *)(*(uint32_t *)(dword_20DDDC0 + 868) + 32) != 0 )
          return;
      }
      else
      {
        v6 = *(uint32_t *)(a1 + 4);
        if ( v6 == 0 || (*(uint8_t *)(v6 + 176) & 1) == 0 || byte_20D186E != 0 )
          return;
      }
      switch ( G4_VCALL<int>(a2, 8) )
      {
        case 6:
          v15 = *(uint32_t *)(a1 + 4);
          v16 = 0;
          if ( *(int *)(v15 + 1096) > 0 )
            v16 = **(uint32_t **)(v15 + 1104);
          if ( sub_8F0680() == v16 )
            sub_9C74E0(a1, a2);
          break;
        case 7:
          v13 = *(uint32_t *)(a1 + 4);
          v14 = 0;
          if ( *(int *)(v13 + 1096) > 0 )
            v14 = **(uint32_t **)(v13 + 1104);
          if ( sub_8F0680() == v14 )
            sub_9787E0(a1, (int)(uintptr_t)(a2));
          break;
        case 9:
          v11 = *(uint32_t *)(a1 + 4);
          v12 = 0;
          if ( *(int *)(v11 + 1096) > 0 )
            v12 = **(uint32_t **)(v11 + 1104);
          if ( sub_8F0680() == v12 )
            sub_9C7960(a1, (int)(uintptr_t)(a2));
          break;
        case 11:
          v9 = *(uint32_t *)(a1 + 4);
          v10 = 0;
          if ( *(int *)(v9 + 1096) > 0 )
            v10 = **(uint32_t **)(v9 + 1104);
          if ( sub_8F0680() == v10 )
            sub_9788D0(a1, (int)(uintptr_t)(a2));
          break;
        case 13:
          sub_99B290(a1, (int)(uintptr_t)(a2));
          break;
        case 14:
          v7 = *(uint32_t *)(a1 + 4);
          v8 = 0;
          if ( *(int *)(v7 + 1096) > 0 )
            v8 = **(uint32_t **)(v7 + 1104);
          if ( sub_8F0680() == v8 )
            sub_978940(a1, (int)(uintptr_t)(a2));
          break;
        default:
          return;
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_9C7D90  (binary VA: 0x9c7d90)
// Original: sub_9C7D90
// ----------------------------------------------------------------------------
int sub_9C7D90(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  float v1;
  int *v2;
  int *v3;

  *((uint32_t *)sub_5F2A60() + 106) = 0;
  sub_B9BCD0(dword_20DDDC0, 1.0f);
  v1 = *(float *)(a1 + 96);
  v2 = sub_5F28E0();
  sub_AB0F40((int)(uintptr_t)(v2), v1, "g_sfx_slow_stopped", 0.05f);
  v3 = sub_5F28E0();
  sub_AB1180((int)(uintptr_t)(v3), 1.0, "g_sfx_slow_pitched");
  if ( byte_20D32F8 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D32F8) != 0 )
  {
    sub_A728F0(&unk_20D3300);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D32F8);
    __cxa_atexit((void (*)(void *))sub_545B10, &unk_20D3300, &unk_20D1280);
  }
  return sub_A6CC70(&unk_20D3300, 0);
}

// ----------------------------------------------------------------------------
// Function: sub_9C8520  (binary VA: 0x9c8520)
// Original: sub_9C8520
// ----------------------------------------------------------------------------
int sub_9C8520()
{
  uint32_t *v0;
  int v1;
  int v3;

  v0 = (uint32_t *)(sub_5F2A60());
  if ( v0[5] == v0[13] )
    return *(uint8_t *)(*((uint32_t *)sub_5F2A60() + 5) + 52);
  v1 = 0;
  v3 = *(uint32_t *)(dword_20DDDC0 + 868);
  if ( *(uint8_t *)(v3 + 36) != 0 && *(uint32_t *)(v3 + 4) == *(uint32_t *)(v3 + 20) )
  {
    sub_9C7E90(v3, 0, 1, 0);
    return 0;
  }
  return v1;
}

// ----------------------------------------------------------------------------
// Function: sub_9C85A0  (binary VA: 0x9c85a0)
// Original: sub_9C85A0
// ----------------------------------------------------------------------------
int sub_9C85A0()
{
  uint32_t *v0;
  int v1;
  int v3;

  v0 = (uint32_t *)(sub_5F2A60());
  if ( v0[5] == v0[9] )
    return *(uint8_t *)(*((uint32_t *)sub_5F2A60() + 5) + 52);
  v1 = 0;
  v3 = *(uint32_t *)(dword_20DDDC0 + 868);
  if ( *(uint8_t *)(v3 + 36) != 0 && *(uint32_t *)(v3 + 4) == *(uint32_t *)(v3 + 20) )
  {
    sub_9C7E90(v3, 0, 1, 0);
    return 0;
  }
  return v1;
}

// ----------------------------------------------------------------------------
// Function: sub_9C9CC0  (binary VA: 0x9c9cc0)
// Original: sub_9C9CC0
// ----------------------------------------------------------------------------
int sub_9C9CC0(void *a1)
{
  return (int)g4_recovered_call<uint32_t, 1>(&g4r_9c9cc0, a1);
}

// ----------------------------------------------------------------------------
// Function: sub_9CB030  (binary VA: 0x9cb030)
// Original: sub_9CB030
// ----------------------------------------------------------------------------
int sub_9CB030(int a1, unsigned int a2, int a3, float a4, int a5, uint8_t a6, int a7, int a8)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_9cb030)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, COERCE_UNSIGNED_INT(a4), (uint32_t)a5, (uint32_t)a6, (uint32_t)a7, (uint32_t)a8);
}

// ----------------------------------------------------------------------------
// Function: sub_9CD230  (binary VA: 0x9cd230)
// Original: sub_9CD230
// ----------------------------------------------------------------------------
void sub_9CD230(void *a1_raw, float a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int *v2;
  int v3;
  int v4;
  void *v5;
  uint8_t v6[44];

  if ( byte_20D32F8 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D32F8) != 0 )
  {
    sub_A728F0(&unk_20D3300);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D32F8);
    __cxa_atexit((void (*)(void *))sub_545B10, &unk_20D3300, &unk_20D1280);
  }
  sub_A6CC30(&unk_20D3300, 1);
  v2 = sub_5F28E0();
  sub_AC4FE0((vox::EmitterHandle::Self *)v6, v2, (glf::Self *)"sfx_sniper_aim", 1028443341);
  vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v6);
  v3 = *(uint32_t *)(a1 + 4);
  if ( v3 != 0 )
    G4_VCALL<void>(v3, 572, 0, 0);
  if ( *(uint8_t *)(*(uint32_t *)(dword_20DDDC0 + 868) + 34) != 0 )
  {
    v4 = *(uint32_t *)(a1 + 4);
    v5 = sub_5F2A60();
    sub_9CBFC0((int)(uintptr_t)(v5), 4u, a2, v4, 1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_9CD360  (binary VA: 0x9cd360)
// Original: sub_9CD360
// ----------------------------------------------------------------------------
void sub_9CD360(const void *a1_raw, float a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int *v2;
  int v3;
  void *v4;
  uint8_t v5[44];

  v2 = sub_5F28E0();
  sub_AC4FE0((vox::EmitterHandle::Self *)v5, v2, (glf::Self *)"sfx_sniper_aim", 1028443341);
  vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v5);
  if ( *(uint8_t *)(*(uint32_t *)(dword_20DDDC0 + 868) + 34) != 0 )
  {
    v3 = *(uint32_t *)(a1 + 4);
    v4 = sub_5F2A60();
    sub_9CBFC0((int)(uintptr_t)(v4), 7u, a2, v3, 1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_9CE6B0  (binary VA: 0x9ce6b0)
// Original: sub_9CE6B0
// ----------------------------------------------------------------------------
int sub_9CE6B0(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_9ce6b0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_9D2C40  (binary VA: 0x9d2c40)
// Original: sub_9D2C40
// ----------------------------------------------------------------------------
int sub_9D2C40(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int result;

  if ( byte_20D32F8 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D32F8) != 0 )
  {
    sub_A728F0(&unk_20D3300);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D32F8);
    __cxa_atexit((void (*)(void *))sub_545B10, &unk_20D3300, &unk_20D1280);
  }
  sub_A6CC30(&unk_20D3300, 0);
  result = *(uint32_t *)(a1 + 4);
  if ( result != 0 && (*(uint8_t *)(result + 2407) != 0 || *(uint8_t *)(result + 2408) != 0) )
    return sub_9D29D0(result, 0.0, 0.0);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9D2ED0  (binary VA: 0x9d2ed0)
// Original: sub_9D2ED0
// ----------------------------------------------------------------------------
int sub_9D2ED0(const void *a1_ptr)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int result;
  uint32_t *v2;
  int *v3;
  int v4;
  const char *needle;
  char *haystack;
  char *v7;
  int v8;
  int v9;
  char *v10;
  char v11; // di
  void *v12;
  int v13;
  int v14;
  void (*v15)(int, char *);
  char v16_alloc;
  uint32_t v16_str;

  result = a1;
  v2 = *(uint32_t **)(a1 + 4);
  if ( v2 == nullptr )
    return result;
  if ( *(uint8_t *)(*(uint32_t *)(dword_20DDDC0 + 868) + 34) != 0 )
  {
    v3 = (int *)G4_VCALL<int>(v2, 16);
    if ( v3 != nullptr )
    {
      if ( v3 == (int *)(uintptr_t)(&dword_20D68D0) )
        goto LABEL_9;
      while ( 1 )
      {
        v3 = (int *)v3[1];
        if ( v3 == nullptr )
          break;
        if ( v3 == (int *)(uintptr_t)(&dword_20D68D0) )
          goto LABEL_9;
      }
    }
    v2 = nullptr;
LABEL_9:
    v4 = *((uint32_t *)sub_5F2A60() + 5);
    if ( v4 != 0 && v4 != *((uint32_t *)sub_5F2A60() + 11) )
    {
      needle = (const char *)G4_VCALL<int>(v4, 72);
      haystack = (char *)v2[269];
      if ( strstr(haystack, needle) == nullptr )
      {
        v15 = *(void (**)(int, char *))(*(uint32_t *)v4 + 76);
        g4_std::string::construct_from_cstr((int)(uintptr_t)(&v16_str), haystack, (int)(uintptr_t)(&v16_alloc));
        v15(v4, (char *)&v16_str);
        g4_std::string::Destroy(&v16_str);
        v13 = dword_20DA1B0;
        v7 = (char *)G4_VCALL<int>(v4, 72);
        v8 = sub_5A5890(v7, 0xEE949914);
        v9 = dword_20DA1B0;
        v14 = (int)*(float *)(v13 + 264 * v8 + 64);
        v10 = (char *)G4_VCALL<int>(v4, 72);
        v11 = *(uint8_t *)(v9 + 264 * sub_5A5890(v10, 0xEE949914) + 260);
        v12 = sub_5F2A60();
        sub_9CBFC0((int)(uintptr_t)(v12), 1u, (float)v14, (int)(uintptr_t)(v2), v11);
      }
    }
  }
  if ( byte_20D32F8 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D32F8) != 0 )
  {
    sub_A728F0(&unk_20D3300);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D32F8);
    __cxa_atexit((void (*)(void *))sub_545B10, &unk_20D3300, &unk_20D1280);
  }
  return sub_A6CC70(&unk_20D3300, 1);
}

// ----------------------------------------------------------------------------
// Function: sub_9D4F80  (binary VA: 0x9d4f80)
// Original: sub_9D4F80
// ----------------------------------------------------------------------------
int sub_9D4F80(int *a1)
{
  int result;
  int *v2;

  result = (int)(uintptr_t)(a1);
  v2 = (int *)a1[978];
  if ( (int *)a1[979] != v2 )
  {
    a1[981] = 0;
    a1[983] = 0;
    a1[984] = 0;
    a1[982] = dword_20DDD80;
    return sub_9D4450((int)(uintptr_t)(a1), *v2, a1[210], a1[213], (int)(uintptr_t)(sub_9D5010), 0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9D5010  (binary VA: 0x9d5010)
// Original: sub_9D5010
// ----------------------------------------------------------------------------
int sub_9D5010(uint32_t *a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_9d5010)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_9D6B10  (binary VA: 0x9d6b10)
// Original: sub_9D6B10
// ----------------------------------------------------------------------------
char sub_9D6B10(int a1)
{
  int v1;
  int v2;
  int *v3;
  int v4;
  int v5;
  int v6;

  if ( *(uint8_t *)(a1 + 2357) != 0 )
  {
LABEL_2:
    LOBYTE(v1) = dword_20DDD80;
    *(uint32_t *)(a1 + 2424) = dword_20DDD80;
    return v1;
  }
  if ( G4_VCALL<uint8_t>(a1, 724) != 0 )
  {
    if ( *(uint32_t *)(a1 + 676) == 79 )
    {
      if ( G4_VCALL<uint8_t>(a1, 724) != 0 )
        goto LABEL_10;
      goto LABEL_26;
    }
  }
  else if ( *(uint32_t *)(a1 + 704) != -2 && *(uint32_t *)(a1 + 720) == 79 )
  {
    goto LABEL_9;
  }
  if ( G4_VCALL<uint8_t>(a1, 724) != 0 )
  {
    if ( *(uint32_t *)(a1 + 676) == 392 )
      goto LABEL_9;
  }
  else if ( *(uint32_t *)(a1 + 704) != -2 && *(uint32_t *)(a1 + 720) == 392 )
  {
    goto LABEL_9;
  }
  if ( G4_VCALL<uint8_t>(a1, 724) == 0 )
  {
    if ( *(uint32_t *)(a1 + 704) == -2 || *(uint32_t *)(a1 + 720) != 393 )
    {
LABEL_12:
      v1 = *(uint32_t *)(a1 + 676);
      goto LABEL_13;
    }
LABEL_9:
    if ( G4_VCALL<uint8_t>(a1, 724) != 0 )
    {
LABEL_10:
      LOBYTE(v1) = *(uint8_t *)(a1 + 654);
      goto LABEL_11;
    }
LABEL_26:
    LOBYTE(v1) = *(uint8_t *)(a1 + 698);
LABEL_11:
    if ( (uint8_t)v1 == 0 )
      return v1;
    goto LABEL_12;
  }
  v1 = *(uint32_t *)(a1 + 676);
  if ( v1 == 393 )
    goto LABEL_9;
LABEL_13:
  if ( (v1 != 4 || *(uint8_t *)(a1 + 654) != 0) && (*(uint32_t *)(a1 + 704) == -2 || *(uint32_t *)(a1 + 720) != 2) )
  {
    if ( (uint8_t)sub_5EC9B0((uint32_t *)a1) != 0 || *(uint8_t *)(a1 + 3197) != 0 )
    {
      v2 = G4_VCALL<int>(a1, 428);
      if ( byte_20D5130 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5130) != 0 )
      {
        byte_20D5144 = 0;
        dword_20D5140 = (int)(uintptr_t)(&off_204A6C0);
        dword_20D5148 = 0;
        dword_20D514C = 0;
        dword_20D5150 = 0;
        dword_20D5154 = 0;
        dword_20D5158 = 0;
        dword_20D515C = 0;
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5130);
        __cxa_atexit((void (*)(void *))sub_5E79C0, &dword_20D5140, &unk_20D1280);
      }
      v3 = nullptr;
      if ( byte_20D5144 == 0 )
        v3 = (int *)(&dword_20D5140);
      v1 = sub_78D190((int)(uintptr_t)(v3), a1, v2);
      if ( (uint8_t)v1 != 0 )
        goto LABEL_21;
    }
    else
    {
      v1 = *(uint32_t *)(a1 + 1876);
      if ( *(int *)(a1 + 1872) >= 0 && (v1 & 1) == 0 && (v1 & 4) == 0 )
      {
        if ( *(uint8_t *)(a1 + 1968) == 0 )
        {
          v6 = G4_VCALL<int>(a1, 428);
          if ( sub_5B1A50(v6) )
          {
            v4 = 205;
LABEL_22:
            v5 = sub_A04BF0();
            v1 = sub_C01FB0(v5, a1 + 464, v4);
            if ( v1 < 0 )
              return v1;
            sub_9D4450(a1, v4, 1065353216, 125, 0, 0);
            goto LABEL_2;
          }
        }
LABEL_21:
        v1 = sub_982050(a1);
        v4 = v1;
        if ( v1 == -1 )
          return v1;
        goto LABEL_22;
      }
    }
  }
  return v1;
}

// ----------------------------------------------------------------------------
// Function: sub_9D7630  (binary VA: 0x9d7630)
// Original: sub_9D7630
// ----------------------------------------------------------------------------
int sub_9D7630(int a1)
{
  int v1;
  int result;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;

  sub_9D4450(a1, 81, 1065353216, 125, 0, 0);
  if ( (lrand48() & 1) != 0 )
  {
    v1 = sub_A04BF0();
    result = sub_C01FB0(v1, a1 + 464, 84);
    v3 = *(uint32_t *)(a1 + 620);
    v4 = result;
    if ( v3 >= 0 )
    {
      result = sub_C01E70();
      if ( v3 < result )
      {
        sub_A04BF0();
        v5 = *(uint32_t *)sub_C01E90(v4);
        result = sub_C019B0(v4);
        if ( (uint8_t)result == 0 )
        {
          *(uint32_t *)(a1 + 764) = 84;
LABEL_6:
          *(uint32_t *)(a1 + 752) = v4;
          *(uint32_t *)(a1 + 748) = v5;
          *(uint32_t *)(a1 + 760) = 1065353216;
          *(uint8_t *)(a1 + 741) = 0;
          *(uint8_t *)(a1 + 742) = 0;
          *(uint32_t *)(a1 + 756) = 125;
          *(uint32_t *)(a1 + 772) = 0;
          goto LABEL_7;
        }
        *(uint32_t *)(a1 + 808) = 84;
        goto LABEL_13;
      }
    }
  }
  else
  {
    v6 = sub_A04BF0();
    result = sub_C01FB0(v6, a1 + 464, 83);
    v7 = *(uint32_t *)(a1 + 620);
    v4 = result;
    if ( v7 >= 0 )
    {
      result = sub_C01E70();
      if ( v7 < result )
      {
        sub_A04BF0();
        v5 = *(uint32_t *)sub_C01E90(v4);
        result = sub_C019B0(v4);
        if ( (uint8_t)result == 0 )
        {
          *(uint32_t *)(a1 + 764) = 83;
          goto LABEL_6;
        }
        *(uint32_t *)(a1 + 808) = 83;
LABEL_13:
        *(uint32_t *)(a1 + 796) = v4;
        *(uint32_t *)(a1 + 792) = v5;
        *(uint32_t *)(a1 + 804) = 1065353216;
        *(uint8_t *)(a1 + 785) = 0;
        *(uint8_t *)(a1 + 786) = 0;
        *(uint32_t *)(a1 + 800) = 125;
        *(uint32_t *)(a1 + 816) = 0;
      }
    }
  }
LABEL_7:
  *(uint8_t *)(a1 + 3195) = 1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9D9D60  (binary VA: 0x9d9d60)
// Original: sub_9D9D60
// ----------------------------------------------------------------------------
char sub_9D9D60(int a1, int a2)
{
  return (char)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_9d9d60)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_9D9ED0  (binary VA: 0x9d9ed0)
// Original: sub_9D9ED0
// ----------------------------------------------------------------------------
void sub_9D9ED0(int a1, int a2, long double a3, int a4, int a5)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_9d9ed0)((uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: sub_9DA090  (binary VA: 0x9da090)
// Original: sub_9DA090
// ----------------------------------------------------------------------------
void sub_9DA090(int a3, float *a4)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_9da090)((uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_9ED850  (binary VA: 0x9ed850)
// Original: sub_9ED850
// ----------------------------------------------------------------------------
void sub_9ED850(int a1)
{
  uint32_t *v1;
  uint32_t *v2;

  if ( *(uint32_t *)(a1 + 3804) == 0
    && ((*(uint32_t *)(a1 + 3668) != 1
      || (v1 = *(uint32_t **)(a1 + 1836)) == nullptr
      || (*(uint8_t (**)(int))(*(uint32_t *)((char *)v1 + *(uint32_t *)(*v1 - 12)) + 56))((int)(uintptr_t)(v1) + *(uint32_t *)(*v1 - 12)) == 0)
     && *(uint8_t *)(a1 + 3201) == 0
     && *(uint8_t *)(a1 + 3202) == 0
     || (uint8_t)sub_5EC9B0((uint32_t *)a1) != 0
     || (v2 = *(uint32_t **)(a1 + 1836)) != nullptr
     && (*(int (**)(int, int, uint32_t))(*(uint32_t *)((char *)v2 + *(uint32_t *)(*v2 - 12)) + 68))(
          (int)(uintptr_t)(v2) + *(uint32_t *)(*v2 - 12),
          1,
          0) != 0
     && (uint8_t)sub_97EBD0(a1) == 0)
    && *(uint32_t *)(a1 + 676) != 4
    && *(uint8_t *)(a1 + 2336) == 0
    && (*(uint8_t *)(a1 + 1968) == 0 || *(uint32_t *)(a1 + 2180) != 2) )
  {
    sub_9ED550(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_9ED940  (binary VA: 0x9ed940)
// Original: sub_9ED940
// ----------------------------------------------------------------------------
void sub_9ED940(long double a1, int a2, int a3)
{
  int v3;
  int v4;
  int v5;
  int v6;

  v3 = *(uint32_t *)(a3 + 12);
  switch ( v3 )
  {
    case 7:
      if ( *(uint32_t *)(a3 + 8) == 2 )
        sub_99A980(1, a1);
      break;
    case 13:
      if ( *(uint32_t *)(a3 + 8) == 2 )
        sub_99A980(0, a1);
      break;
    case 0:
      v4 = *(uint32_t *)(a3 + 8);
      if ( v4 >= 0 )
      {
        if ( v4 > 1 )
        {
          if ( v4 <= 3 )
          {
            v6 = sub_8F0680();
            sub_90E610(v6);
          }
        }
        else
        {
          v5 = sub_8F0680();
          sub_9ED850(v5);
        }
      }
      break;
    default:
      break;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_9ED9E0  (binary VA: 0x9ed9e0)
// Original: sub_9ED9E0
// ----------------------------------------------------------------------------
void sub_9ED9E0(long double a1, void *a2_raw, uint32_t *a3)
{
  uint8_t *a2 = static_cast<uint8_t *>(a2_raw);
  int v3;
  int v4;
  int v5;
  int v6;

  if ( *(uint32_t *)(a2 + 4) != 0 && byte_20D186E == 0 && (*(int (**)(uint32_t *))(*a3 + 8))(a3) == 13 )
  {
    v3 = a3[3];
    switch ( v3 )
    {
      case 7:
        if ( a3[2] == 2 )
          sub_99A980(1, a1);
        break;
      case 13:
        if ( a3[2] == 2 )
          sub_99A980(0, a1);
        break;
      case 0:
        v4 = a3[2];
        if ( v4 >= 0 )
        {
          if ( v4 > 1 )
          {
            if ( v4 <= 3 )
            {
              v6 = sub_8F0680();
              sub_90E610(v6);
            }
          }
          else
          {
            v5 = sub_8F0680();
            sub_9ED850(v5);
          }
        }
        break;
      default:
        break;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_9EDFB0  (binary VA: 0x9edfb0)
// Original: sub_9EDFB0
// ----------------------------------------------------------------------------
char * sub_9EDFB0(long double a1, const void *a2_ptr, float *a3)
{
  int a2 = (int)(uintptr_t)a2_ptr;
  char *result;

  result = *(char **)(a2 + 4);
  if ( result != nullptr )
  {
    result = (char *)(&byte_20D186E);
    if ( byte_20D186E == 0 )
    {
      result = (char *)G4_VCALL<int>(a3, 8);
      if ( result == (char *)(uintptr_t)(&byte_8) )
      {
        result = *(char **)(a2 + 4);
        if ( result != nullptr )
          return (char *)G4_VCALL<int>(result, 572, 0, 0);
      }
      else if ( result == (char *)(uintptr_t)(&byte_9[4]) )
      {
        return (char *)(sub_9EDD40(a1, a2, (int)(uintptr_t)(a3)));
      }
      else if ( result == (char *)(uintptr_t)((uint8_t *)&loc_6 + 1) && a3[3] > 0.0 )
      {
        result = *(char **)(a2 + 4);
        if ( result != nullptr )
          return (char *)G4_VCALL<int>(result, 572, *((uint32_t *)a3 + 2), *((uint32_t *)a3 + 3));
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9EE8C0  (binary VA: 0x9ee8c0)
// Original: sub_9EE8C0
// ----------------------------------------------------------------------------
int sub_9EE8C0(int a1, const char **a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_9ee8c0)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: nullsub_407  (binary VA: 0xa03798)
// Original: nullsub_407
// ----------------------------------------------------------------------------
void nullsub_407()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_408  (binary VA: 0xa03808)
// Original: nullsub_408
// ----------------------------------------------------------------------------
void nullsub_408()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_409  (binary VA: 0xa03b48)
// Original: nullsub_409
// ----------------------------------------------------------------------------
void nullsub_409()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_410  (binary VA: 0xa03b58)
// Original: nullsub_410
// ----------------------------------------------------------------------------
void nullsub_410()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_411  (binary VA: 0xa03b68)
// Original: nullsub_411
// ----------------------------------------------------------------------------
void nullsub_411()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_412  (binary VA: 0xa03b78)
// Original: nullsub_412
// ----------------------------------------------------------------------------
void nullsub_412()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_413  (binary VA: 0xa03cd8)
// Original: nullsub_413
// ----------------------------------------------------------------------------
void nullsub_413()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_414  (binary VA: 0xa03ce8)
// Original: nullsub_414
// ----------------------------------------------------------------------------
void nullsub_414()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_415  (binary VA: 0xa03d18)
// Original: nullsub_415
// ----------------------------------------------------------------------------
void nullsub_415()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_416  (binary VA: 0xa03d28)
// Original: nullsub_416
// ----------------------------------------------------------------------------
void nullsub_416()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_A03D70  (binary VA: 0xa03d70)
// Original: IControlHandler::~IControlHandler()
// ----------------------------------------------------------------------------
uint32_t * sub_A03D70(uint32_t *a1)
{
  auto *self = reinterpret_cast<IControlHandler *>(a1);
  self->IControlHandler::~IControlHandler();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A03D90  (binary VA: 0xa03d90)
// Original: IControlHandler::~IControlHandler() [D0]
// ----------------------------------------------------------------------------
void sub_A03D90(uint32_t *a1)
{
  auto *self = reinterpret_cast<IControlHandler *>(a1);
  self->IControlHandler::~IControlHandler();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A03FF0  (binary VA: 0xa03ff0)
// Original: sub_A03FF0
// ----------------------------------------------------------------------------
void sub_A03FF0(glf::debugger::Tweakable::Self *a1)
{
  reinterpret_cast<DrivingControlTab *>(a1)->DrivingControlTab::~DrivingControlTab();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A04030  (binary VA: 0xa04030)
// Original: sub_A04030
// ----------------------------------------------------------------------------
void sub_A04030(glf::debugger::Tweakable::Self *a1)
{
  reinterpret_cast<DrivingControlTab *>(a1)->DrivingControlTab::~DrivingControlTab();
}

// ----------------------------------------------------------------------------
// Function: sub_A04060  (binary VA: 0xa04060)
// Original: sub_A04060
// ----------------------------------------------------------------------------
void sub_A04060(glitch::collada::CColladaFactory::Self *a1)
{
  reinterpret_cast<CinematicColladaFactory *>(a1)->CinematicColladaFactory::~CinematicColladaFactory();
}

// ----------------------------------------------------------------------------
// Function: sub_A04090  (binary VA: 0xa04090)
// Original: sub_A04090
// ----------------------------------------------------------------------------
void sub_A04090(glitch::collada::CColladaFactory::Self *a1)
{
  reinterpret_cast<CinematicColladaFactory *>(a1)->CinematicColladaFactory::~CinematicColladaFactory();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A04410  (binary VA: 0xa04410)
// Original: sub_A04410
// ----------------------------------------------------------------------------
int sub_A04410(int a1, float a2, float a3, float a4, float a5, float a6, float a7, float a8, float a9, float a10)
{
  __m128 v10;
  __m128 v11;
  __m128 v12;
  __m128 v13;
  float v14; // xmm4_4
  __m128 v15;
  __m128 v16;
  float v18; // xmm4_4
  __m128 v19;
  __m128 v20;
  float v21; // xmm4_4
  float v22; // xmm0_4
  float v23; // xmm4_4
  float v24; // xmm0_4
  float v25; // xmm4_4
  union { float v26; float v27; float v28; float v29; };
  float v30;
  float v31;
  union { float v32; float v33; };
  double v34;
  alignas(16) __m128 v35;
  alignas(16) __m128 v36;
  alignas(16) __m128 v37;
  alignas(16) __m128 v38;
  alignas(16) __m128 v39;
  alignas(16) __m128 v40;

g4_m128_raw(v10) = LODWORD(a2);
g4_m128_raw(v11) = LODWORD(a3);
g4_m128_raw(v12) = LODWORD(a4);
g4_m128_raw(v13) = LODWORD(a5);
  *(float *)&v34 = a9;
  v14 = (float)((float)((float)(a7 * a3) + (float)(a6 * a2)) + (float)(a8 * a4)) + (float)(a9 * a5);
  if ( v14 < 0.0 )
  {
    v13 = _mm_xor_ps(g4_m128_from<__m128>(LODWORD(a5)), g4_m128_from<__m128>(0x80000000));
    v12 = _mm_xor_ps(g4_m128_from<__m128>(LODWORD(a4)), g4_m128_from<__m128>(0x80000000));
    v11 = _mm_xor_ps(g4_m128_from<__m128>(LODWORD(a3)), g4_m128_from<__m128>(0x80000000));
    v10 = _mm_xor_ps(g4_m128_from<__m128>(LODWORD(a2)), g4_m128_from<__m128>(0x80000000));
    v14 = -v14;
  }
  if ( v14 <= -0.95f )
  {
    v28 = sinf((float)(0.5 - a10) * 3.1415927f);
    v30 = v28;
    v29 = sinf(3.1415927f * a10);
g4_m128_lane<int32_t>(v39, 2) =g4_m128_lane<int32_t>(v13, 0) ^ 0x80000000;
g4_m128_lane<uint64_t>(v38, 0) = __PAIR64__(g4_m128_lane<uint32_t>(v11, 0),g4_m128_lane<uint32_t>(v10, 0));
g4_m128_lane<uint64_t>(v38, 1) = __PAIR64__(g4_m128_lane<uint32_t>(v13, 0),g4_m128_lane<uint32_t>(v12, 0));
g4_m128_lane<int32_t>(v39, 0) =g4_m128_lane<int32_t>(v11, 0) ^ 0x80000000;
g4_m128_lane<int32_t>(v39, 1) =g4_m128_lane<int32_t>(v10, 0);
g4_m128_lane<int32_t>(v39, 3) =g4_m128_lane<int32_t>(v12, 0);
    v38 = _mm_mul_ps(_mm_shuffle_ps(g4_m128_from<__m128>(LODWORD(v30)), g4_m128_from<__m128>(LODWORD(v30)), 0), v38);
    v40 = v38;
    *(__m128 *)a1 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(g4_m128_from<__m128>(LODWORD(v29)), g4_m128_from<__m128>(LODWORD(v29)), 0), v39), v40);
    return a1;
  }
  if ( v14 <= 0.95f )
  {
    v32 = acosf(v14);
    v26 = sinf(v32);
    v31 = 1.0 / v26;
g4_m128_lane<float>(v35, 0) = sinf((float)(1.0 - a10) * v32);
g4_m128_lane<float>(v35, 0) =g4_m128_lane<float>(v35, 0) * (float)(1.0 / v26);
    v27 = sinf(v32 * a10);
    _mm_storel_ps(&v34, _mm_unpacklo_ps(g4_m128_from<__m128>(LODWORD(a8)), g4_m128_from<__m128>(LODWORD(v34))));
g4_m128_raw(v15) = LODWORD(v27);
    v16 = _mm_loadh_ps(_mm_unpacklo_ps(g4_m128_from<__m128>(LODWORD(a6)), g4_m128_from<__m128>(LODWORD(a7))), &v34);
g4_m128_lane<float>(v15, 0) = v27 * v31;
g4_m128_lane<uint64_t>(v36, 0) = __PAIR64__(g4_m128_lane<uint32_t>(v11, 0),g4_m128_lane<uint32_t>(v10, 0));
g4_m128_lane<uint64_t>(v36, 1) = __PAIR64__(g4_m128_lane<uint32_t>(v13, 0),g4_m128_lane<uint32_t>(v12, 0));
    v35 = _mm_mul_ps(_mm_shuffle_ps(g4_to_m128(g4_m128_lane<uint32_t>(G4_BITCAST<__m128>(v35), 0)),g4_to_m128(g4_m128_lane<uint32_t>(G4_BITCAST<__m128>(v35), 0)), 0), v36);
    v37 = v35;
    v36 = v35;
    v37 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v15, v15, 0), v16), v37);
    *(__m128 *)a1 = v37;
    return a1;
  }
  v33 = (float)((float)(*(float *)&v34 -g4_m128_lane<float>(v13, 0)) * a10) +g4_m128_lane<float>(v13, 0);
  _mm_storel_ps(&v34, _mm_unpacklo_ps(g4_m128_from<__m128>(LODWORD(a8)), g4_m128_from<__m128>(LODWORD(v34))));
  v18 = (float)((float)(a7 -g4_m128_lane<float>(v11, 0)) * a10) +g4_m128_lane<float>(v11, 0);
g4_m128_lane<uint64_t>(v19, 0) =g4_m128_lane<uint64_t>(_mm_unpacklo_ps(v10, v11), 0);
g4_m128_lane<uint64_t>(v19, 1) =g4_m128_lane<uint64_t>(_mm_unpacklo_ps(v12, v13), 0);
  v20 = _mm_add_ps(
          _mm_mul_ps(_mm_sub_ps(_mm_loadh_ps(_mm_unpacklo_ps(g4_m128_from<__m128>(LODWORD(a6)), g4_m128_from<__m128>(LODWORD(a7))), &v34), v19), _mm_shuffle_ps(g4_m128_from<__m128>(LODWORD(a10)), g4_m128_from<__m128>(LODWORD(a10)), 0)),
          v19);
  v21 = (float)((float)((float)(v18 * v18)
                      + (float)((float)((float)((float)(a6 -g4_m128_lane<float>(v10, 0)) * a10) +g4_m128_lane<float>(v10, 0))
                              * (float)((float)((float)(a6 -g4_m128_lane<float>(v10, 0)) * a10) +g4_m128_lane<float>(v10, 0))))
              + (float)((float)((float)((float)(a8 -g4_m128_lane<float>(v12, 0)) * a10) +g4_m128_lane<float>(v12, 0))
                      * (float)((float)((float)(a8 -g4_m128_lane<float>(v12, 0)) * a10) +g4_m128_lane<float>(v12, 0))))
      + (float)(v33 * v33);
  _mm_storel_ps((double *)a1, v20);
  _mm_storeh_ps((double *)(a1 + 8), v20);
  if ( v21 == 0.0 )
    return a1;
  v22 = fsqrt(v21);
  v23 = (float)((float)((float)(v21 * (float)(1.0 / v22)) * (float)(1.0 / v22)) + -3.0)
      * (float)((float)(1.0 / v22) * -0.5);
  *(float *)a1 = *(float *)a1 * v23;
  *(float *)(a1 + 4) = *(float *)(a1 + 4) * v23;
  v24 = *(float *)(a1 + 8) * v23;
  v25 = v23 * *(float *)(a1 + 12);
  *(float *)(a1 + 8) = v24;
  *(float *)(a1 + 12) = v25;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A04B00  (binary VA: 0xa04b00)
// Original: sub_A04B00
// ----------------------------------------------------------------------------
int sub_A04B00(int a1, char *a2, char *s, char *a4)
{
  int v4;
  int v5;
  int v6;
  int result;
  size_t v8;
  size_t v9;
  int v10;
  int v11[8];

  g4_std::string::construct_from_cstr((int)(uintptr_t)(v11) + 1, a2, (int)(uintptr_t)(v11));
  v4 = *(uint32_t *)(a1 + 60);
  v5 = *(uint32_t *)(v4 + 12);
  v10 = v4 + 8;
  v6 = v4 + 8;
  if ( v5 != 0 )
  {
    do
    {
      while ( (int)g4_std::string::compare_str(v5 + 16, (char *)v11 + 1) >= 0 )
      {
        v6 = v5;
        v5 = *(uint32_t *)(v5 + 8);
        if ( v5 == 0 )
          goto LABEL_6;
      }
      v5 = *(uint32_t *)(v5 + 12);
    }
    while ( v5 != 0 );
LABEL_6:
    if ( v10 != v6 && (int)g4_std::string::compare_str((char *)v11 + 1, v6 + 16) < 0 )
      v6 = v10;
  }
  g4_std::string::Destroy((char *)v11 + 1);
  result = *(uint32_t *)(a1 + 60) + 8;
  if ( v6 != result )
  {
    v8 = strlen(s);
    g4_std_compat::string_assign(v6 + 28, s, v8);
    v9 = strlen(a4);
    return g4_std_compat::string_assign(v6 + 32, a4, v9);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A04C60  (binary VA: 0xa04c60)
// Original: sub_A04C60
// ----------------------------------------------------------------------------
int sub_A04C60(int a1, uint32_t *a2, uint32_t *a3, float a4)
{
  int result;
  int v5;

  result = a1;
  if ( a4 == 0.0 )
  {
    *(uint32_t *)a1 = *a3;
    *(uint32_t *)(a1 + 4) = a3[1];
    *(uint32_t *)(a1 + 8) = a3[2];
    *(uint32_t *)(a1 + 12) = *a3;
    *(uint32_t *)(a1 + 16) = a3[1];
    v5 = a3[2];
  }
  else
  {
    *(uint32_t *)a1 = *a2;
    *(uint32_t *)(a1 + 4) = a2[1];
    *(uint32_t *)(a1 + 8) = a2[2];
    *(uint32_t *)(a1 + 12) = *a2;
    *(uint32_t *)(a1 + 16) = a2[1];
    v5 = a2[2];
  }
  *(uint32_t *)(a1 + 20) = v5;
  *(uint32_t *)(a1 + 24) = *a3;
  *(uint32_t *)(a1 + 28) = a3[1];
  *(uint32_t *)(a1 + 32) = a3[2];
  *(uint32_t *)(a1 + 36) = 0;
  *(float *)(a1 + 48) = a4;
  *(uint32_t *)(a1 + 40) = 0;
  *(float *)(a1 + 52) = a4;
  *(uint32_t *)(a1 + 44) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A09C80  (binary VA: 0xa09c80)
// Original: sub_A09C80
// ----------------------------------------------------------------------------
int sub_A09C80(int a1, int a2)
{
  int result;
  uint16_t *v3;
  unsigned int v4;
  uint16_t *v5;
  uint16_t *v6;
  unsigned int v7;
  uint16_t *v8;

  result = a2;
  if ( a2 >= 0 )
  {
    if ( a2 <= 1 )
      return result;
    if ( a2 == 6 )
    {
      v6 = (uint16_t *)a1;
      v7 = 64;
      if ( (a1 & 1) != 0 )
      {
        *(uint8_t *)a1 = 0;
        LOBYTE(v7) = 63;
        v6 = (uint16_t *)(a1 + 1);
      }
      if ( ((uint8_t)(uintptr_t)(v6) & 2) != 0 )
      {
        *v6 = 0;
        v7 -= 2;
        ++v6;
      }
      result = 0;
      memset(v6, 0, 4 * (v7 >> 2));
      v8 = &v6[2 * (v7 >> 2)];
      if ( (v7 & 2) != 0 )
      {
        *v8++ = 0;
        if ( (v7 & 1) != 0 )
          goto LABEL_18;
      }
      else if ( (v7 & 1) != 0 )
      {
LABEL_18:
        *(uint8_t *)v8 = 0;
      }
      return result;
    }
  }
  v3 = (uint16_t *)a1;
  v4 = 64;
  if ( (a1 & 1) != 0 )
  {
    *(uint8_t *)a1 = 0;
    v3 = (uint16_t *)(a1 + 1);
    LOWORD(v4) = 63;
  }
  if ( ((uint8_t)(uintptr_t)(v3) & 2) != 0 )
  {
    *v3 = 0;
    v4 -= 2;
    ++v3;
  }
  result = 0;
  memset(v3, 0, 4 * (v4 >> 2));
  v5 = &v3[2 * (v4 >> 2)];
  if ( (v4 & 2) != 0 )
  {
    *v5++ = 0;
    if ( (v4 & 1) == 0 )
      goto LABEL_10;
  }
  else if ( (v4 & 1) == 0 )
  {
LABEL_10:
    *(uint32_t *)a1 = 1065353216;
    *(uint32_t *)(a1 + 20) = 1065353216;
    *(uint32_t *)(a1 + 40) = 1065353216;
    *(uint32_t *)(a1 + 60) = 1065353216;
    return result;
  }
  *(uint8_t *)v5 = 0;
  goto LABEL_10;
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_CineMeshMapping_GameAllo_f699e8::Destroy  (binary VA: 0xa09dd0)
// Original: std::vector<CineMeshMapping,GameAllocator<CineMeshMapping>>::~vector
// ----------------------------------------------------------------------------
void g4_std::vector_CineMeshMapping_GameAllo_f699e8::Destroy(std::vector<CineMeshMapping, GameAllocator<CineMeshMapping>> *self)
{
  int v1;
  int v2;
  uint32_t **v3;

  v1 = *((uint32_t *)self + 1);
  v2 = *(uint32_t *)self;
  if ( v1 != *(uint32_t *)self )
  {
    do
    {
      v3 = (uint32_t **)v2;
      v2 += 28;
      sub_5EDFE0(v3);
    }
    while ( v1 != v2 );
    v2 = *(uint32_t *)self;
  }
  if ( v2 != 0 )
    sub_4EB870(v2);
}

// ----------------------------------------------------------------------------
// Function: sub_A0A330  (binary VA: 0xa0a330)
// Original: sub_A0A330
// ----------------------------------------------------------------------------
float * sub_A0A330(float *a1, float *a2, float *a3)
{
  *a2 = (float)((float)(a3[1] * a1[4]) + (float)(*a3 * *a1)) + (float)(a3[2] * a1[8]);
  a2[1] = (float)((float)(a3[1] * a1[5]) + (float)(*a3 * a1[1])) + (float)(a3[2] * a1[9]);
  a2[2] = (float)((float)(a3[1] * a1[6]) + (float)(*a3 * a1[2])) + (float)(a3[2] * a1[10]);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: g4_std::deque_scene_ISceneNode_fbdf1e::Destroy  (binary VA: 0xa0a3c0)
// Original: std::deque<glitch::scene::ISceneNode *>::~deque
// ----------------------------------------------------------------------------
void g4_std::deque_scene_ISceneNode_fbdf1e::Destroy(std::deque<glitch::scene::ISceneNode::Self *> *self)
{
  void *v1;
  void **v2;
  unsigned int v3;
  void *v4;

  v1 = *(void **)self;
  if ( *(uint32_t *)self != 0 )
  {
    v2 = *((void ***)self + 5);
    v3 = *((uint32_t *)self + 9) + 4;
    if ( v3 > (unsigned int)(uintptr_t)(v2) )
    {
      do
      {
        v4 = *v2++;
        opDelete(v4);
      }
      while ( v3 > (unsigned int)(uintptr_t)(v2) );
      v1 = *(void **)self;
    }
    opDelete(v1);
  }
}

// ----------------------------------------------------------------------------
// Function: g4_std::stack_scene_ISceneNode_f21bf9::Construct  (binary VA: 0xa0a420)
// Original: std::stack<glitch::scene::ISceneNode *>::stack
// ----------------------------------------------------------------------------
uint32_t * g4_std::stack_scene_ISceneNode_f21bf9::Construct(std::stack<glitch::scene::ISceneNode::Self *> *self, const std::deque<glitch::scene::ISceneNode::Self *> *a2)
{
  int v2;
  int v3;
  int v4;
  unsigned int v5;
  int v6;
  int v7;
  uint32_t **v8;
  unsigned int v9;
  int *v10;
  uint32_t *result;
  uint32_t *v12;
  int v13;
  int *v14;
  int v15;
  int *v16;
  int v17;
  int v18;
  uint32_t **v19;
  uint32_t **v20;
  unsigned int v21;
  int v22;

  v2 = (((int32_t)(*((uint32_t *)a2 + 6) - *((uint32_t *)a2 + 7))) >> 2)
     + (((((int32_t)(*((uint32_t *)a2 + 9) - *((uint32_t *)a2 + 5))) >> 2) - 1) << 7);
  v3 = *((uint32_t *)a2 + 4) - *((uint32_t *)a2 + 2);
  *(uint32_t *)self = 0;
  *((uint32_t *)self + 2) = 0;
  v21 = v2 + (v3 >> 2);
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 6) = 0;
  *((uint32_t *)self + 7) = 0;
  *((uint32_t *)self + 8) = 0;
  *((uint32_t *)self + 9) = 0;
  v4 = (v21 >> 7) + 1;
  v5 = (v21 >> 7) + 3;
  if ( v5 < 8 )
    v5 = 8;
  *((uint32_t *)self + 1) = v5;
  v6 = opNew(4 * v5);
  v7 = *((uint32_t *)self + 1);
  *(uint32_t *)self = v6;
  v8 = (uint32_t **)(v6 + 4 * ((unsigned int)(v7 - v4) >> 1));
  v20 = v8;
  v9 = (unsigned int)(uintptr_t)(&v8[v4]);
  if ( (unsigned int)(uintptr_t)(v8) < v9 )
  {
    v10 = (int *)v8;
    do
      *v10++ = opNew(0x200u);
    while ( v9 > (unsigned int)(uintptr_t)(v10) );
  }
  *((uint32_t *)self + 5) = (uint32_t)(uintptr_t)(v20);
  result = *v20;
  *((uint32_t *)self + 9) = v9 - 4;
  *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(result);
  v12 = result + 128;
  *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)(result + 128);
  v13 = *(uint32_t *)(v9 - 4);
  *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(result);
  *((uint32_t *)self + 7) = v13;
  *((uint32_t *)self + 8) = v13 + 512;
  *((uint32_t *)self + 6) = v13 + 4 * (v21 & 0x7F);
  v22 = *((uint32_t *)a2 + 5);
  v14 = *((int **)a2 + 4);
  v15 = (((int32_t)(*((uint32_t *)a2 + 6) - *((uint32_t *)a2 + 7))) >> 2)
      + (((((int32_t)(*((uint32_t *)a2 + 9) - v22)) >> 2) - 1) << 7)
      + (((int32_t)((int)(uintptr_t)(v14) - *((uint32_t *)a2 + 2))) >> 2);
  if ( v15 > 0 )
  {
    v16 = *((int **)a2 + 2);
    while ( 1 )
    {
      v17 = *v16++;
      *result = v17;
      if ( v16 == v14 )
      {
        v18 = v22;
        ++result;
        v22 += 4;
        v16 = *(int **)(v18 + 4);
        v14 = v16 + 128;
        if ( result == v12 )
          goto LABEL_12;
LABEL_9:
        if ( --v15 == 0 )
          return result;
      }
      else
      {
        if ( ++result != v12 )
          goto LABEL_9;
LABEL_12:
        v19 = v20;
        --v15;
        ++v20;
        result = v19[1];
        v12 = result + 128;
        if ( v15 == 0 )
          return result;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A0A740  (binary VA: 0xa0a740)
// Original: sub_A0A740
// ----------------------------------------------------------------------------
float * sub_A0A740(float *a1, float *a2, float *a3)
{
  float *result;
  float v4; // xmm4_4
  float v5; // xmm3_4
  float v6; // xmm1_4
  float v7; // xmm0_4
  float v8; // xmm5_4
  float v9; // xmm0_4
  float v10; // xmm3_4
  float v11; // xmm1_4
  float v12; // xmm5_4
  float v13; // xmm0_4
  float v14;
  float v15;
  float v16;

  result = a1;
  v14 = a2[1];
  v4 = *a2;
  v5 = a2[3] - *a2;
  v6 = a2[4] - v14;
  v15 = a2[2];
  v7 = a2[5] - v15;
  v8 = fsqrt((float)((float)(v6 * v6) + (float)(v5 * v5)) + (float)(v7 * v7));
  if ( v8 == 0.0 )
  {
LABEL_5:
    *a1 = a2[3];
    a1[1] = a2[4];
    a1[2] = a2[5];
    return result;
  }
  v9 = v7 * (float)(1.0 / v8);
  v16 = v5 * (float)(1.0 / v8);
  v10 = (float)(1.0 / v8) * v6;
  v11 = (float)((float)((float)(a3[1] - v14) * v10) + (float)((float)(*a3 - v4) * v16))
      + (float)((float)(a3[2] - v15) * v9);
  if ( v11 >= 0.0 )
  {
    if ( v11 <= v8 )
    {
      *a1 = v4;
      v12 = a2[1];
      a1[1] = v12;
      v13 = (float)(v9 * v11) + a2[2];
      *a1 = (float)(v16 * v11) + v4;
      a1[1] = (float)(v10 * v11) + v12;
      a1[2] = v13;
      return result;
    }
    goto LABEL_5;
  }
  *a1 = v4;
  a1[1] = a2[1];
  a1[2] = a2[2];
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A14880  (binary VA: 0xa14880)
// Original: sub_A14880
// ----------------------------------------------------------------------------
int sub_A14880(int a1, const char *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_a14880)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_A14A30  (binary VA: 0xa14a30)
// Original: sub_A14A30
// ----------------------------------------------------------------------------
int sub_A14A30(int a1, char *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_a14a30)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_A14BE0  (binary VA: 0xa14be0)
// Original: sub_A14BE0
// ----------------------------------------------------------------------------
int sub_A14BE0(int a1, char *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_a14be0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_glf_debugger_Tweakable_G_9c68d6::M_insert_aux  (binary VA: 0xa14d90)
// Original: std::vector<glf::debugger::Tweakable::Group *>::_M_insert_aux
// ----------------------------------------------------------------------------
void g4_std::vector_glf_debugger_Tweakable_G_9c68d6::M_insert_aux(int a1, char *src, int *a3)
{
  uint32_t *v3;
  int v4;
  int v5;
  int v6;
  uint8_t *v7;
  unsigned int v8;
  unsigned int v9;
  int v10;
  char *dest;
  char *v12;
  int v13;
  int v14;
  char *v15;
  int v16;
  int v17;
  char *v18;
  int v19;
  char *v20;
  char *v21;
  char *v22;
  int v23;
  char *v24;
  int v25;

  v3 = *(uint32_t **)(a1 + 4);
  if ( v3 != *(uint32_t **)(a1 + 8) )
  {
    v4 = 0;
    if ( v3 != nullptr )
    {
      *v3 = *(v3 - 1);
      v4 = *(uint32_t *)(a1 + 4);
    }
    *(uint32_t *)(a1 + 4) = v4 + 4;
    v5 = (v4 - 4 - (int)(uintptr_t)(src)) >> 2;
    v6 = *a3;
    if ( v5 != 0 )
      memmove((void *)(v4 - 4 * v5), src, 4 * v5);
    *(uint32_t *)src = v6;
    return;
  }
  v7 = *(uint8_t **)a1;
  v8 = ((int32_t)((int)(uintptr_t)(v3) - *(uint32_t *)a1)) >> 2;
  if ( v8 != 0 )
  {
    v9 = 2 * v8;
    if ( v8 > 2 * v8 || v9 > 0x3FFFFFFF )
    {
      v25 = -4;
      v10 = (src - (char *)(v7)) >> 2;
    }
    else
    {
      v25 = 8 * v8;
      v19 = src - (char *)(v7);
      dest = nullptr;
      v10 = v19 >> 2;
      if ( v9 == 0 )
        goto LABEL_11;
    }
  }
  else
  {
    v25 = 4;
    v10 = (src - (char *)(v7)) >> 2;
  }
  v23 = v10;
  dest = (char *)opNew(v25);
  v10 = v23;
LABEL_11:
  v12 = &dest[4 * v10];
  if ( v12 != nullptr )
    *(uint32_t *)v12 = *a3;
  v13 = 0;
  v14 = (int)(uintptr_t)(&src[-*(uint32_t *)a1]) >> 2;
  if ( v14 != 0 )
  {
    v13 = 4 * v14;
    v21 = dest;
    memmove(dest, *(const void **)a1, 4 * v14);
    dest = v21;
  }
  v15 = &dest[v13 + 4];
  v16 = 0;
  v17 = ((int32_t)(*(uint32_t *)(a1 + 4) - (int)(uintptr_t)(src))) >> 2;
  if ( v17 != 0 )
  {
    v16 = 4 * v17;
    v22 = dest;
    v24 = v15;
    memmove(v15, src, 4 * v17);
    v15 = v24;
    dest = v22;
  }
  v18 = &v15[v16];
  if ( *(uint32_t *)a1 != 0 )
  {
    v20 = dest;
    opDelete(*(void **)a1);
    dest = v20;
  }
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(dest);
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v18);
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&dest[v25]);
}



// ============================================================================
// Address:   0xa14f50 (size: 164 bytes)
// Symbol:    sub_A14F50
// Demangled: sub_A14F50
// ============================================================================
int (**sub_A14F50(uint32_t *a1))(int)
{
  int v1;

  *a1 = (uint32_t)(uintptr_t)(&off_2067AB0);
  sub_4EE520(a1 + 24);
  sub_4EE520(a1 + 21);
  sub_4EE520(a1 + 18);
  sub_4EE520(a1 + 15);
  sub_4EE520(a1 + 12);
  sub_4EE520(a1 + 9);
  sub_4EE520(a1 + 6);
  sub_4EE520(a1 + 3);
  v1 = a1[2];
  if ( v1 != 0 )
    sub_5459F0((int)(uintptr_t)(a1 + 2), v1 + 28);
  a1[2] = 0;
  *a1 = (uint32_t)(uintptr_t)(&off_2048990);
  return (int (**)(int))(uintptr_t)(&off_2048990);
}
// ----------------------------------------------------------------------------
// Function: g4_std::vector_PathNodeInfo_e94706::M_insert_aux  (binary VA: 0xa155e0)
// Original: std::vector<PathNodeInfo>::_M_insert_aux
// ----------------------------------------------------------------------------
uint32_t * g4_std::vector_PathNodeInfo_e94706::M_insert_aux(int a1, char *a2, int *a3)
{
  uint32_t *v3;
  int v4;
  int v5;
  int v6;
  uint32_t *v7;
  uint32_t *v8;
  char *v9;
  char *v10;
  bool v11;
  char *v13;
  unsigned int v14;
  unsigned int v15;
  int v16;
  int v17;
  int *v18;
  char *v19;
  char *v20;
  uint32_t *v21;
  uint32_t *v22;
  uint32_t *v23;
  char *v24;
  uint32_t *v25;
  uint32_t *v26;
  uint32_t *v27;
  int v28;
  uint32_t *v29;
  char *v30;
  unsigned int v31;
  int v32;
  char *v33;
  char *v34;
  size_t v35;
  int v36;
  int v37;
  int v38;
  int v39;

  v3 = *(uint32_t **)(a1 + 4);
  if ( v3 != *(uint32_t **)(a1 + 8) )
  {
    v4 = 0;
    if ( v3 != nullptr )
    {
      *v3 = *(v3 - 5);
      v3[1] = *(v3 - 4);
      v3[2] = *(v3 - 3);
      v3[3] = *(v3 - 2);
      v3[4] = *(v3 - 1);
      v4 = *(uint32_t *)(a1 + 4);
    }
    v5 = v4 - 20;
    *(uint32_t *)(a1 + 4) = v4 + 20;
    v32 = *a3;
    v6 = -858993459 * ((v4 - 20 - (int)(uintptr_t)(a2)) >> 2);
    v35 = a3[1];
    v37 = a3[2];
    v38 = a3[3];
    v39 = a3[4];
    if ( v6 > 0 )
    {
      v7 = (uint32_t *)(v4 - 40);
      v8 = (uint32_t *)(v4 - 36);
      v9 = (char *)(v4 - 16);
      v28 = v6;
      v30 = v9;
      do
      {
        v10 = (char *)(v9 - v30);
        v11 = v28-- == 1;
        *(uint32_t *)&v10[v5] = *v7;
        *(uint32_t *)v9 = *v8;
        *((uint32_t *)v9 + 1) = v8[1];
        *((uint32_t *)v9 + 2) = v8[2];
        *(uint32_t *)&v10[v5 + 16] = v7[4];
        v7 -= 5;
        v8 -= 5;
        v9 -= 20;
      }
      while ( !v11 );
    }
    *((uint32_t *)a2 + 1) = v35;
    *((uint32_t *)a2 + 2) = v37;
    *(uint32_t *)a2 = v32;
    *((uint32_t *)a2 + 3) = v38;
    *((uint32_t *)a2 + 4) = v39;
    return (uint32_t *)v32;
  }
  v13 = *(char **)a1;
  v14 = -858993459 * (((int32_t)((int)(uintptr_t)(v3) - *(uint32_t *)a1)) >> 2);
  if ( v14 != 0 )
  {
    v15 = 2 * v14;
    if ( v14 > 2 * v14 || v15 > 0xCCCCCCC )
    {
      v36 = -4;
      v16 = -858993459 * ((a2 - v13) >> 2);
    }
    else
    {
      v36 = 10 * v14;
      v16 = -858993459 * ((a2 - v13) >> 2);
      if ( v15 == 0 )
      {
        v31 = 20;
        v29 = nullptr;
        goto LABEL_13;
      }
    }
    v17 = opNew(v36 * 4);
  }
  else
  {
    v36 = 5;
    v16 = -858993459 * ((a2 - v13) >> 2);
    v17 = opNew(0x14u);
  }
  v29 = (uint32_t *)v17;
  v31 = v17 + 20;
LABEL_13:
  v18 = (int *)(&v29[5 * v16]);
  if ( v18 != nullptr )
  {
    *v18 = *a3;
    v18[1] = a3[1];
    v18[2] = a3[2];
    v18[3] = a3[3];
    v18[4] = a3[4];
  }
  v19 = a2;
  v33 = *(char **)a1;
  if ( *(char **)a1 != a2 )
  {
    v20 = *(char **)a1;
    v21 = v29 + 1;
    v22 = (uint32_t *)(*(uint32_t *)a1 + 4);
    v23 = v29;
    do
    {
      if ( v23 != nullptr )
      {
        *v23 = *(uint32_t *)v20;
        *v21 = *v22;
        v21[1] = v22[1];
        v21[2] = v22[2];
        v23[4] = *((uint32_t *)v20 + 4);
      }
      v20 += 20;
      v23 += 5;
      v22 += 5;
      v21 += 5;
    }
    while ( v20 != a2 );
    v19 = a2;
    v31 = (unsigned int)(uintptr_t)(&v29[((unsigned int)(a2 - (v33 + 20)) >> 2) + 10]);
  }
  v34 = *(char **)(a1 + 4);
  if ( v34 != v19 )
  {
    v24 = *(char **)(a1 + 4);
    v25 = (uint32_t *)(v19 + 4);
    v26 = (uint32_t *)(v31 + 4);
    v27 = (uint32_t *)v31;
    do
    {
      if ( v27 != nullptr )
      {
        *v27 = *(uint32_t *)v19;
        *v26 = *v25;
        v26[1] = v25[1];
        v26[2] = v25[2];
        v27[4] = *((uint32_t *)v19 + 4);
      }
      v19 += 20;
      v27 += 5;
      v25 += 5;
      v26 += 5;
    }
    while ( v24 != v19 );
    v31 += 4 * ((unsigned int)(v34 - (a2 + 20)) >> 2) + 20;
  }
  if ( *(uint32_t *)a1 != 0 )
    opDelete(*(void **)a1);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(v29);
  *(uint32_t *)(a1 + 4) = v31;
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&v29[v36]);
  return &v29[v36];
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_PathEdgeInfo_7670e7::M_insert_aux  (binary VA: 0xa15910)
// Original: std::vector<PathEdgeInfo>::_M_insert_aux
// ----------------------------------------------------------------------------
int g4_std::vector_PathEdgeInfo_7670e7::M_insert_aux(int a1, char *a2, uint32_t *a3)
{
  uint32_t *v3;
  int v4;
  int v5;
  char *v6;
  int v7;
  int v8;
  char *v9;
  char *v11;
  unsigned int v12;
  unsigned int v13;
  int v14;
  uint32_t *v15;
  char *v16;
  char *v17;
  uint32_t *v18;
  char *v19;
  char *v20;
  uint32_t *v21;
  int v22;
  int v23;
  int v24;
  int v25;
  unsigned int v26;
  size_t v27;
  int v28;
  uint8_t v29;
  int v30;

  v3 = *(uint32_t **)(a1 + 4);
  if ( v3 != *(uint32_t **)(a1 + 8) )
  {
    v4 = 0;
    if ( v3 != nullptr )
    {
      *v3 = *(v3 - 5);
      v3[1] = *(v3 - 4);
      v3[2] = *(v3 - 3);
      v3[3] = *(v3 - 2);
      v3[4] = *(v3 - 1);
      v4 = *(uint32_t *)(a1 + 4);
    }
    v5 = v4 + 20;
    v6 = (char *)(v4 - 20);
    *(uint32_t *)(a1 + 4) = v5;
    v25 = a3[3];
    v30 = a3[1];
    v7 = -858993459 * ((v6 - a2) >> 2);
    v23 = a3[2];
    v8 = *a3;
    v29 = *((uint8_t *)a3 + 4);
    v9 = v6;
    v27 = a3[4];
    if ( v7 > 0 )
    {
      while ( 1 )
      {
        v9 -= 20;
        --v7;
        *(uint32_t *)v6 = *(uint32_t *)v9;
        *((uint32_t *)v6 + 1) = *((uint32_t *)v9 + 1);
        *((uint32_t *)v6 + 2) = *((uint32_t *)v9 + 2);
        *((uint32_t *)v6 + 3) = *((uint32_t *)v9 + 3);
        *((uint32_t *)v6 + 4) = *((uint32_t *)v9 + 4);
        if ( v7 == 0 )
          break;
        v6 -= 20;
      }
    }
    *((uint32_t *)a2 + 1) = v30;
    *(uint32_t *)a2 = v8;
    a2[4] = v29;
    *((uint32_t *)a2 + 2) = v23;
    *((uint32_t *)a2 + 3) = v25;
    *((uint32_t *)a2 + 4) = v27;
    return v29;
  }
  v11 = *(char **)a1;
  v12 = -858993459 * (((int32_t)((int)(uintptr_t)(v3) - *(uint32_t *)a1)) >> 2);
  if ( v12 != 0 )
  {
    v13 = 2 * v12;
    if ( v12 > 2 * v12 || v13 > 0xCCCCCCC )
    {
      v28 = -16;
      v14 = -858993459 * ((a2 - v11) >> 2);
    }
    else
    {
      v28 = 40 * v12;
      v14 = -858993459 * ((a2 - v11) >> 2);
      if ( v13 == 0 )
      {
        v26 = 20;
        v24 = 0;
        goto LABEL_13;
      }
    }
  }
  else
  {
    v28 = 20;
    v14 = -858993459 * ((a2 - v11) >> 2);
  }
  v22 = v14;
  v24 = opNew(v28);
  v26 = v24 + 20;
  v14 = v22;
LABEL_13:
  v15 = (uint32_t *)(v24 + 20 * v14);
  if ( v15 != nullptr )
  {
    *v15 = *a3;
    v15[1] = a3[1];
    v15[2] = a3[2];
    v15[3] = a3[3];
    v15[4] = a3[4];
  }
  v16 = *(char **)a1;
  if ( *(char **)a1 != a2 )
  {
    v17 = *(char **)a1;
    v18 = (uint32_t *)v24;
    do
    {
      if ( v18 != nullptr )
      {
        *v18 = *(uint32_t *)v17;
        v18[1] = *((uint32_t *)v17 + 1);
        v18[2] = *((uint32_t *)v17 + 2);
        v18[3] = *((uint32_t *)v17 + 3);
        v18[4] = *((uint32_t *)v17 + 4);
      }
      v17 += 20;
      v18 += 5;
    }
    while ( v17 != a2 );
    v26 = v24 + 4 * ((unsigned int)(a2 - (v16 + 20)) >> 2) + 40;
  }
  v19 = *(char **)(a1 + 4);
  if ( v19 != a2 )
  {
    v20 = a2;
    v21 = (uint32_t *)v26;
    do
    {
      if ( v21 != nullptr )
      {
        *v21 = *(uint32_t *)v20;
        v21[1] = *((uint32_t *)v20 + 1);
        v21[2] = *((uint32_t *)v20 + 2);
        v21[3] = *((uint32_t *)v20 + 3);
        v21[4] = *((uint32_t *)v20 + 4);
      }
      v20 += 20;
      v21 += 5;
    }
    while ( v19 != v20 );
    v26 += 4 * ((unsigned int)(v19 - (a2 + 20)) >> 2) + 20;
  }
  if ( *(uint32_t *)a1 != 0 )
    opDelete(*(void **)a1);
  *(uint32_t *)a1 = v24;
  *(uint32_t *)(a1 + 4) = v26;
  *(uint32_t *)(a1 + 8) = v28 + v24;
  return v28 + v24;
}

// ----------------------------------------------------------------------------
// Function: g4_std::Deque_base_scene_ISceneNode_1d113e::M_initialize_map  (binary VA: 0xa15ff0)
// Original: std::_Deque_base<glitch::scene::ISceneNode *>::_M_initialize_map
// ----------------------------------------------------------------------------
int g4_std::Deque_base_scene_ISceneNode_1d113e::M_initialize_map(std::_Deque_base<glitch::scene::ISceneNode::Self *> *self, unsigned int a2)
{
  unsigned int v2;
  unsigned int v3;
  int v4;
  int v5;
  int *v6;
  unsigned int v7;
  int *v8;
  int v9;
  int v10;
  int result;
  int *v12;

  v2 = (a2 >> 7) + 1;
  v3 = (a2 >> 7) + 3;
  if ( v3 < 8 )
    v3 = 8;
  *((uint32_t *)self + 1) = v3;
  v4 = opNew(4 * v3);
  v5 = *((uint32_t *)self + 1);
  *(uint32_t *)self = v4;
  v6 = (int *)(v4 + 4 * ((v5 - v2) >> 1));
  v12 = v6;
  v7 = (unsigned int)(uintptr_t)(&v6[v2]);
  if ( (unsigned int)(uintptr_t)(v6) < v7 )
  {
    v8 = v6;
    do
      *v8++ = opNew(0x200u);
    while ( v7 > (unsigned int)(uintptr_t)(v8) );
  }
  *((uint32_t *)self + 5) = (uint32_t)(uintptr_t)(v12);
  v9 = *v12;
  *((uint32_t *)self + 3) = *v12;
  *((uint32_t *)self + 4) = v9 + 512;
  *((uint32_t *)self + 9) = v7 - 4;
  v10 = *(uint32_t *)(v7 - 4);
  *((uint32_t *)self + 2) = v9;
  *((uint32_t *)self + 7) = v10;
  *((uint32_t *)self + 8) = v10 + 512;
  result = v10 + 4 * (a2 & 0x7F);
  *((uint32_t *)self + 6) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_int_GameAllocator_int_96185c::M_check_len  (binary VA: 0xa17320)
// Original: std::vector<int,GameAllocator<int>>::_M_check_len
// ----------------------------------------------------------------------------
int g4_std::vector_int_GameAllocator_int_96185c::M_check_len(std::vector<int, GameAllocator<int>> *self, unsigned int a2, char *a3)
{
  int v3;
  unsigned int v4;
  int result;
  bool v6;
  unsigned int v7;

  v3 = a2;
  v4 = ((int32_t)(*((uint32_t *)self + 1) - *(uint32_t *)self)) >> 2;
  if ( 0x3FFFFFFF - v4 < a2 )
    sub_1900180(a3);
  result = 0x3FFFFFFF;
  if ( v4 >= a2 )
    v3 = ((int32_t)(*((uint32_t *)self + 1) - *(uint32_t *)self)) >> 2;
  v6 = __CFADD__(v4, v3);
  v7 = v4 + v3;
  if ( !v6 && v7 <= 0x3FFFFFFF )
    return v7;
  return result;
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_BulletTraceManager_Bulle_e009fc::M_fill_insert  (binary VA: 0xa17380)
// Original: std::vector<BulletTraceManager::Bullet>::_M_fill_insert
// ----------------------------------------------------------------------------
void g4_std::vector_BulletTraceManager_Bulle_e009fc::M_fill_insert(int *a1, int a2, unsigned int a3, int *a4)
{
  int v4;
  unsigned int v5;
  int v6;
  int v7;
  uint32_t *v8;
  uint32_t *v9;
  int v10;
  int v11;
  uint32_t *v12;
  uint32_t *v13;
  unsigned int v14;
  unsigned int v15;
  int v16;
  bool v17;
  unsigned int v18;
  int v19;
  uint32_t *v20;
  uint32_t *v21;
  int v22;
  int v23;
  size_t v24;
  int v25;
  bool v26;
  int v27;
  uint32_t *v28;
  uint32_t *v29;
  int v30;
  int v31;
  unsigned int v32;
  uint32_t *v33;
  uint32_t *v34;
  int v35;
  uint32_t *v36;
  uint32_t *v37;
  uint32_t *v38;
  int v39;
  int v40;
  size_t v41;
  size_t v42;
  int v43;
  int v44;
  int v45;
  int v46;
  int v47;
  int v48;
  int v49;
  int v50;
  char v51;
  int v52;
  int v53;
  int v54;
  int v55;
  unsigned int v56;
  int v57;
  int v58;
  int v59;
  int v60;
  int v61;
  int v62;
  int v63;

  if ( a3 == 0 )
    return;
  v4 = a1[1];
  v31 = v4;
  if ( a3 <= -252645135 * ((a1[2] - v4) >> 2) )
  {
    v41 = a4[1];
    v62 = a4[15];
    v43 = a4[2];
    v39 = *a4;
    v44 = a4[3];
    v45 = a4[4];
    v46 = a4[5];
    v47 = a4[6];
    v48 = a4[7];
    v49 = a4[8];
    v50 = a4[9];
    v52 = a4[11];
    v53 = a4[12];
    v54 = a4[13];
    v51 = *((uint8_t *)a4 + 40);
    v55 = a4[14];
    v63 = a4[16];
    v56 = -252645135 * ((v4 - a2) >> 2);
    if ( a3 < v56 )
    {
      v61 = 68 * a3;
      sub_966560(v4 - 68 * a3, v4, v4);
      a1[1] += 68 * a3;
      v35 = -252645135 * ((int)(v31 - 68 * a3 - a2) >> 2);
      if ( v35 > 0 )
      {
        v57 = v31;
        v38 = (uint32_t *)(v31 - 68 * a3);
        v59 = v31 - 64;
        v60 = v31 - 52;
        v58 = v31 - 40;
        v30 = v31 - 68;
        do
        {
          v38 -= 17;
          v57 -= 68;
          v25 = v57 - v31;
          *(uint32_t *)(v25 + v31) = *v38;
          *(uint32_t *)(v25 + v59 + 68) = v38[1];
          *(uint32_t *)(v25 + v59 + 72) = v38[2];
          *(uint32_t *)(v25 + v59 + 76) = v38[3];
          *(uint32_t *)(v25 + v60 + 68) = v38[4];
          *(uint32_t *)(v25 + v60 + 72) = v38[5];
          *(uint32_t *)(v25 + v60 + 76) = v38[6];
          *(uint32_t *)(v25 + v58 + 68) = v38[7];
          v26 = v35-- == 1;
          *(uint32_t *)(v25 + v58 + 72) = v38[8];
          *(uint32_t *)(v25 + v58 + 76) = v38[9];
          *(uint8_t *)(v25 + v30 + 108) = *((uint8_t *)v38 + 40);
          *(uint32_t *)(v25 + v30 + 112) = v38[11];
          *(uint32_t *)(v25 + v30 + 116) = v38[12];
          *(uint32_t *)(v25 + v30 + 120) = v38[13];
          *(uint32_t *)(v25 + v30 + 124) = v38[14];
          *(uint32_t *)(v25 + v30 + 128) = v38[15];
          *(uint32_t *)(v25 + v30 + 132) = v38[16];
        }
        while ( !v26 );
      }
      if ( v61 + a2 != a2 )
      {
        v27 = a2;
        v28 = (uint32_t *)(a2 + 8);
        v29 = (uint32_t *)(a2 + 28);
        v36 = (uint32_t *)(a2 + 24);
        do
        {
          *(uint32_t *)v27 = v39;
          *(v28 - 1) = v41;
          *v28 = v43;
          v28[1] = v44;
          v28 += 17;
          *(v36 - 2) = v45;
          *(v36 - 1) = v46;
          *v36 = v47;
          *v29 = v48;
          v29[1] = v49;
          v29[2] = v50;
          *(uint32_t *)(v27 + 60) = v62;
          v29 += 17;
          *(uint32_t *)(v27 + 44) = v52;
          *(uint32_t *)(v27 + 48) = v53;
          *(uint8_t *)(v27 + 40) = v51;
          *(uint32_t *)(v27 + 52) = v54;
          *(uint32_t *)(v27 + 56) = v55;
          *(uint32_t *)(v27 + 64) = v63;
          v27 += 68;
          v36 += 17;
        }
        while ( v61 + a2 != v27 );
      }
    }
    else
    {
      v5 = a3 - v56;
      v6 = a1[1];
      if ( a3 != v56 )
      {
        v7 = a1[1];
        v8 = (uint32_t *)(v4 + 8);
        v9 = (uint32_t *)(v4 + 28);
        v37 = (uint32_t *)(v4 + 24);
        do
        {
          if ( v7 != 0 )
          {
            *(uint32_t *)v7 = v39;
            *(v8 - 1) = v41;
            *v8 = v43;
            v8[1] = v44;
            *(v37 - 2) = v45;
            *(v37 - 1) = v46;
            *v37 = v47;
            *v9 = v48;
            v9[1] = v49;
            v9[2] = v50;
            *(uint32_t *)(v7 + 60) = v62;
            *(uint32_t *)(v7 + 44) = v52;
            *(uint32_t *)(v7 + 48) = v53;
            *(uint32_t *)(v7 + 52) = v54;
            *(uint8_t *)(v7 + 40) = v51;
            *(uint32_t *)(v7 + 56) = v55;
            *(uint32_t *)(v7 + 64) = v63;
          }
          v7 += 68;
          v8 += 17;
          v37 += 17;
          v9 += 17;
          --v5;
        }
        while ( v5 != 0 );
        v5 = a3 - v56;
        v6 = a1[1];
      }
      v10 = v6 + ((a3 - v56) << 6) + 4 * v5;
      a1[1] = v10;
      sub_966560(a2, v4, v10);
      a1[1] += 4 * ((v31 - a2) >> 2);
      v11 = a2;
      if ( v31 != a2 )
      {
        v12 = (uint32_t *)(a2 + 8);
        v13 = (uint32_t *)(a2 + 28);
        v33 = (uint32_t *)(a2 + 24);
        do
        {
          *(uint32_t *)v11 = v39;
          *(v12 - 1) = v41;
          *v12 = v43;
          v12[1] = v44;
          v12 += 17;
          *(v33 - 2) = v45;
          *(v33 - 1) = v46;
          *v33 = v47;
          *v13 = v48;
          v13[1] = v49;
          v13[2] = v50;
          *(uint32_t *)(v11 + 60) = v62;
          v13 += 17;
          *(uint32_t *)(v11 + 44) = v52;
          *(uint32_t *)(v11 + 48) = v53;
          *(uint8_t *)(v11 + 40) = v51;
          *(uint32_t *)(v11 + 52) = v54;
          *(uint32_t *)(v11 + 56) = v55;
          *(uint32_t *)(v11 + 64) = v63;
          v11 += 68;
          v33 += 17;
        }
        while ( v31 != v11 );
      }
    }
    return;
  }
  v14 = -252645135 * ((v4 - *a1) >> 2);
  if ( a3 > 63161283 - v14 )
    sub_1900180("vector::_M_fill_insert");
  v15 = a3;
  if ( v14 >= a3 )
    v15 = v14;
  v16 = -252645135 * ((a2 - *a1) >> 2);
  v17 = __CFADD__(v15, v14);
  v18 = v15 + v14;
  if ( v17 || v18 > 0x3C3C3C3 )
  {
    v42 = 0xFFFFFFCC;
    v24 = 0xFFFFFFCC;
  }
  else
  {
    if ( v18 == 0 )
    {
      v42 = 0;
      v40 = 0;
      goto LABEL_21;
    }
    v42 = 68 * v18;
    v24 = 68 * v18;
  }
  v40 = opNew(v24);
LABEL_21:
  v32 = a3;
  v19 = v40 + 68 * v16;
  v20 = (uint32_t *)(v19 + 8);
  v21 = (uint32_t *)(v19 + 28);
  v34 = (uint32_t *)(v19 + 24);
  do
  {
    if ( v19 != 0 )
    {
      *(uint32_t *)v19 = *a4;
      *(v20 - 1) = a4[1];
      *v20 = a4[2];
      v20[1] = a4[3];
      *(v34 - 2) = a4[4];
      *(v34 - 1) = a4[5];
      *v34 = a4[6];
      *v21 = a4[7];
      v21[1] = a4[8];
      v21[2] = a4[9];
      *(uint8_t *)(v19 + 40) = *((uint8_t *)a4 + 40);
      *(uint32_t *)(v19 + 44) = a4[11];
      *(uint32_t *)(v19 + 48) = a4[12];
      *(uint32_t *)(v19 + 52) = a4[13];
      *(uint32_t *)(v19 + 56) = a4[14];
      *(uint32_t *)(v19 + 60) = a4[15];
      *(uint32_t *)(v19 + 64) = a4[16];
    }
    v19 += 68;
    v20 += 17;
    v34 += 17;
    v21 += 17;
    --v32;
  }
  while ( v32 != 0 );
  v22 = sub_966560(*a1, a2, v40);
  v23 = sub_966560(a2, a1[1], 68 * a3 + v22);
  if ( *a1 != 0 )
    opDelete((void *)*a1);
  *a1 = v40;
  a1[1] = v23;
  a1[2] = v42 + v40;
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_int_GameAllocator_int_96185c::M_fill_insert  (binary VA: 0xa17bc0)
// Original: std::vector<int,GameAllocator<int>>::_M_fill_insert
// ----------------------------------------------------------------------------
void g4_std::vector_int_GameAllocator_int_96185c::M_fill_insert(int *a1, char *src, unsigned int a3, unsigned int *a4)
{
  unsigned int *v4;
  unsigned int v5;
  unsigned int *v6;
  unsigned int *v7;
  unsigned int v8;
  unsigned int *v9;
  unsigned int j;
  __m128i v11;
  unsigned int v12;
  __m128i *v13;
  unsigned int *v14;
  unsigned int v15;
  unsigned int *v16;
  unsigned int *v17;
  unsigned int v18;
  unsigned int *v19;
  unsigned int i;
  __m128i v21;
  unsigned int v22;
  __m128i *v23;
  unsigned int *v24;
  uint8_t *v25;
  unsigned int v26;
  unsigned int v27;
  bool v28;
  unsigned int v29;
  int v30;
  size_t v31;
  int v32;
  int v33;
  unsigned int *v34;
  unsigned int k;
  int *v36;
  uint32_t *v37;
  char *v38;
  char *v39;
  uint32_t *v40;
  char *v41;
  uint32_t *v42;
  int v43;
  __m128i *v44;
  __m128i *v45;
  int v46;
  unsigned int *v47;
  int v48;
  unsigned int v49;
  int v50;
  int v51;
  unsigned int v52;
  unsigned int v53;
  unsigned int v54;
  unsigned int v55;

  if ( a3 == 0 )
    return;
  v4 = (unsigned int *)a1[1];
  if ( a3 <= (a1[2] - (int)(uintptr_t)(v4)) >> 2 )
  {
    v5 = *a4;
    v49 = ((char *)v4 - src) >> 2;
    if ( a3 >= v49 )
    {
      v14 = (unsigned int *)a1[1];
      if ( a3 != v49 )
      {
        v15 = a3 - v49;
        do
        {
          if ( v14 != nullptr )
            *v14 = v5;
          ++v14;
          --v15;
        }
        while ( v15 != 0 );
        v14 = (unsigned int *)a1[1];
      }
      v16 = &v14[a3 - v49];
      a1[1] = (int)(uintptr_t)(v16);
      if ( v4 == (unsigned int *)src )
      {
        a1[1] = (int)(uintptr_t)(&v16[v49]);
      }
      else
      {
        v17 = (unsigned int *)src;
        do
        {
          if ( v16 != nullptr )
            *v16 = *v17;
          ++v17;
          ++v16;
        }
        while ( v4 != v17 );
        a1[1] += 4 * v49;
        v18 = -((uint8_t)((uint8_t)(uintptr_t)(src) & 0xF) >> 2) & 3;
        v54 = ((unsigned int)((char *)v4 - (src + 4)) >> 2) + 1;
        if ( v18 > v54 )
          v18 = ((unsigned int)((char *)v4 - (src + 4)) >> 2) + 1;
        v19 = (unsigned int *)src;
        if ( v18 == 0 )
          goto LABEL_81;
        for ( i = 0; i < v18; ++i )
          *v19++ = v5;
        if ( v54 != v18 )
        {
LABEL_81:
          v55 = v54 - v18;
          if ( 4 * (v55 >> 2) == 0 )
            goto LABEL_82;
          v21 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v5), 0);
          v45 = (__m128i *)&src[4 * v18];
          v22 = 0;
          v23 = v45;
          do
          {
            ++v22;
            *v23++ = v21;
          }
          while ( v22 < v55 >> 2 );
          v19 += 4 * (v55 >> 2);
          if ( v55 != 4 * (v55 >> 2) )
          {
LABEL_82:
            do
            {
              *v19 = v5;
              v24 = v19 + 1;
              if ( v4 == v24 )
                break;
              *v24 = v5;
              v19 = v24 + 1;
            }
            while ( v4 != v19 );
          }
        }
      }
    }
    else
    {
      v6 = &v4[-a3];
      v50 = 4 * a3;
      v47 = v6;
      v7 = (unsigned int *)a1[1];
      if ( v4 != v6 )
      {
        do
        {
          if ( v7 != nullptr )
            *v7 = *v6;
          ++v6;
          ++v7;
        }
        while ( v4 != v6 );
        v7 = (unsigned int *)a1[1];
      }
      a1[1] = (int)(uintptr_t)(&v7[v50 / 4u]);
      if ( ((char *)v47 - src) >> 2 != 0 )
        memmove(&v4[-(((char *)v47 - src) >> 2)], src, 4 * (((char *)v47 - src) >> 2));
      if ( &src[v50] != src )
      {
        v8 = -((uint8_t)((uint8_t)(uintptr_t)(src) & 0xF) >> 2) & 3;
        v52 = ((unsigned int)(v50 - 4) >> 2) + 1;
        if ( v52 <= v8 )
          v8 = ((unsigned int)(v50 - 4) >> 2) + 1;
        v9 = (unsigned int *)src;
        if ( v8 == 0 )
          goto LABEL_18;
        for ( j = 0; j < v8; ++j )
          *v9++ = v5;
        if ( v52 != v8 )
        {
LABEL_18:
          v53 = v52 - v8;
          if ( 4 * (v53 >> 2) == 0 )
            goto LABEL_83;
          v11 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v5), 0);
          v44 = (__m128i *)&src[4 * v8];
          v12 = 0;
          v13 = v44;
          do
          {
            ++v12;
            *v13++ = v11;
          }
          while ( v12 < v53 >> 2 );
          v9 += 4 * (v53 >> 2);
          if ( v53 != 4 * (v53 >> 2) )
          {
LABEL_83:
            do
              *v9++ = v5;
            while ( &src[v50] != (char *)v9 );
          }
        }
      }
    }
    return;
  }
  v25 = (uint8_t *)*a1;
  v26 = ((int)(uintptr_t)(v4) - *a1) >> 2;
  if ( a3 > 0x3FFFFFFF - v26 )
    sub_1900180("vector::_M_fill_insert");
  v27 = a3;
  if ( v26 >= a3 )
    v27 = v26;
  v28 = __CFADD__(v27, v26);
  v29 = v27 + v26;
  if ( v28 || v29 > 0x3FFFFFFF )
  {
    v48 = -4;
    v30 = src - (char *)(v25);
    v31 = 0xFFFFFFFC;
    v32 = v30 >> 2;
LABEL_53:
    v43 = v32;
    v51 = sub_4EB830(v31);
    v32 = v43;
    v33 = v51;
    goto LABEL_54;
  }
  v32 = (src - (char *)(v25)) >> 2;
  if ( v29 != 0 )
  {
    v48 = 4 * v29;
    v31 = 4 * v29;
    goto LABEL_53;
  }
  v51 = 0;
  v48 = 0;
  v33 = 0;
LABEL_54:
  v34 = (unsigned int *)(v33 + 4 * v32);
  for ( k = a3; k != 0; --k )
  {
    if ( v34 != nullptr )
      *v34 = *a4;
    ++v34;
  }
  v36 = a1;
  v37 = (uint32_t *)v51;
  if ( (char *)*a1 != src )
  {
    v38 = (char *)*a1;
    v46 = *a1;
    do
    {
      if ( v37 != nullptr )
        *v37 = *(uint32_t *)v38;
      v38 += 4;
      ++v37;
    }
    while ( v38 != src );
    v36 = a1;
    v37 = (uint32_t *)(v51 + 4 * ((unsigned int)(uintptr_t)(&src[-v46 - 4]) >> 2) + 4);
  }
  v39 = (char *)v36[1];
  v40 = &v37[a3];
  if ( v39 != src )
  {
    v41 = src;
    v42 = &v37[a3];
    do
    {
      if ( v42 != nullptr )
        *v42 = *(uint32_t *)v41;
      v41 += 4;
      ++v42;
    }
    while ( v39 != v41 );
    v40 += ((unsigned int)(v39 - (src + 4)) >> 2) + 1;
  }
  if ( *a1 != 0 )
    sub_4EB870(*a1);
  *a1 = v51;
  a1[1] = (int)(uintptr_t)(v40);
  a1[2] = v48 + v51;
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_CharacterTab_ModuleInfo_bbc241::M_fill_insert  (binary VA: 0xa17ff0)
// Original: std::vector<CharacterTab::ModuleInfo,GameAllocator<CharacterTab::ModuleInfo>>::_M_fill_insert
// ----------------------------------------------------------------------------
unsigned int g4_std::vector_CharacterTab_ModuleInfo_bbc241::M_fill_insert(int *a1, size_t a2, unsigned int a3, int a4)
{
  unsigned int result;
  int *v5;
  size_t v6;
  int v7;
  int v8;
  unsigned int v9;
  unsigned int v10;
  bool v11;
  unsigned int v12;
  int v13;
  size_t v14;
  int v15;
  int v16;
  unsigned int v17;
  int v18;
  int *v19;
  size_t v20;
  int v21;
  int v22;
  int v23;
  int v24;
  int v25;
  int v26;
  int v27;
  int v28;
  int v29;
  unsigned int v30;
  int v31;
  int v32;
  int v33;
  unsigned int v34;
  int v35;
  int v36;
  size_t v37;
  int v38;
  size_t v39;
  int v40;
  int v41;
  unsigned int v42;
  int v43;
  int v44;
  int v45;
  size_t v46;
  int v47;
  size_t i;
  size_t v49;
  int v50;
  union { int *v51; int *v52; int *v53; int v54; };
  union { int v55; unsigned int v56; };
  int v57;
  union { size_t v58; size_t v59; size_t v60; };
  int v61;
  size_t v62;
  alignas(8) char v63[4];
  int v64;

  result = a3;
  v5 = a1;
  v6 = a2;
  if ( a3 == 0 )
    return result;
  v7 = a1[1];
  if ( a3 > (a1[2] - v7) >> 3 )
  {
    v8 = *a1;
    v9 = (v7 - *a1) >> 3;
    if ( a3 > 0x1FFFFFFF - v9 )
      sub_1900180("vector::_M_fill_insert");
    v10 = a3;
    if ( v9 >= a3 )
      v10 = v9;
    v11 = __CFADD__(v10, v9);
    v12 = v10 + v9;
    if ( v11 || v12 > 0x1FFFFFFF )
    {
      v58 = 0xFFFFFFF8;
      v13 = a2 - v8;
      v14 = 0xFFFFFFF8;
      v15 = v13 >> 3;
    }
    else
    {
      v15 = (int)(a2 - v8) >> 3;
      if ( v12 == 0 )
      {
        v55 = 0;
        v58 = 0;
        v16 = 0;
LABEL_10:
        v17 = a3;
        v18 = v16 + 8 * v15;
        do
        {
          if ( v18 != 0 )
          {
            g4_std::string::construct_copy(v18, a4);
            *(uint32_t *)(v18 + 4) = *(uint32_t *)(a4 + 4);
          }
          v18 += 8;
          --v17;
        }
        while ( v17 != 0 );
        v19 = a1;
        v20 = a2;
        v21 = v55;
        if ( *a1 != a2 )
        {
          v22 = *a1;
          do
          {
            if ( v21 != 0 )
            {
              g4_std::string::construct_copy(v21, v22);
              *(uint32_t *)(v21 + 4) = *(uint32_t *)(v22 + 4);
            }
            v22 += 8;
            v21 += 8;
          }
          while ( a2 != v22 );
          v20 = a2;
          v19 = a1;
        }
        v23 = v19[1];
        v24 = v21 + 8 * a3;
        if ( v23 != v20 )
        {
          v51 = v19;
          v25 = v19[1];
          do
          {
            if ( v24 != 0 )
            {
              g4_std::string::construct_copy(v24, v20);
              *(uint32_t *)(v24 + 4) = *(uint32_t *)(v20 + 4);
            }
            v20 += 8;
            v24 += 8;
          }
          while ( v25 != v20 );
          v19 = v51;
          v23 = v51[1];
        }
        v26 = *v19;
        if ( *v19 != v23 )
        {
          v52 = v19;
          v27 = v24;
          v28 = v23;
          do
          {
            v49 = v26;
            v26 += 8;
            g4_std::string::Destroy(v49);
          }
          while ( v26 != v28 );
          v24 = v27;
          v19 = v52;
          v26 = *v52;
        }
        if ( v26 != 0 )
          sub_4EB870(v26);
        v19[1] = v24;
        *v19 = v55;
        result = v58 + v55;
        v19[2] = v58 + v55;
        return result;
      }
      v58 = 8 * v12;
      v14 = 8 * v12;
    }
    v50 = v15;
    v55 = sub_4EB830(v14);
    v15 = v50;
    v16 = v55;
    goto LABEL_10;
  }
  g4_std::string::construct_copy(v63, a4);
  v29 = a1[1];
  v64 = *(uint32_t *)(a4 + 4);
  v56 = (int)(v29 - a2) >> 3;
  if ( a3 < v56 )
  {
    v61 = 8 * a3;
    v54 = v29 - 8 * a3;
    v40 = v54;
    if ( v54 != v29 )
    {
      v41 = v29;
      v42 = v29 - 8 * a3;
      do
      {
        if ( v29 != 0 )
        {
          g4_std::string::construct_copy(v29, v42);
          *(uint32_t *)(v29 + 4) = *(uint32_t *)(v42 + 4);
        }
        v42 += 8;
        v29 += 8;
      }
      while ( v41 != v42 );
      v29 = v41;
      v5 = a1;
      v6 = a2;
      v40 = a1[1];
    }
    v5[1] = v61 + v40;
    v43 = (int)(v54 - v6) >> 3;
    if ( v43 > 0 )
    {
      v44 = v54;
      v57 = v29;
      v62 = v6;
      v45 = v29;
      v46 = v29 - 8;
      v47 = v43;
      v60 = v46;
      do
      {
        v44 -= 8;
        v45 -= 8;
        g4_std::string::assign_str(v45, v44);
        --v47;
        *(uint32_t *)(v60 + v45 - v57 + 12) = *(uint32_t *)(v44 - 8 + 12);
      }
      while ( v47 != 0 );
      v6 = v62;
    }
    for ( i = v6 + v61; i != v6; v6 += 8 )
    {
      g4_std::string::assign_str(v6, v63);
      *(uint32_t *)(v6 + 4) = v64;
    }
  }
  else
  {
    v30 = a3 - v56;
    v31 = v29;
    if ( a3 != v56 )
    {
      v32 = v29;
      v33 = v29;
      v34 = a3 - v56;
      do
      {
        if ( v33 != 0 )
        {
          g4_std::string::construct_copy(v33, v63);
          *(uint32_t *)(v33 + 4) = v64;
        }
        v33 += 8;
        --v34;
      }
      while ( v34 != 0 );
      v29 = v32;
      v5 = a1;
      v6 = a2;
      v30 = a3 - v56;
      v31 = a1[1];
    }
    v35 = v31 + 8 * v30;
    v5[1] = v35;
    if ( v29 == v6 )
    {
      v5[1] = v35 + 8 * v56;
    }
    else
    {
      v53 = v5;
      v59 = v6;
      v36 = v29;
      v37 = v6;
      v38 = v35;
      do
      {
        if ( v38 != 0 )
        {
          g4_std::string::construct_copy(v38, v37);
          *(uint32_t *)(v38 + 4) = *(uint32_t *)(v37 + 4);
        }
        v37 += 8;
        v38 += 8;
      }
      while ( v36 != v37 );
      v39 = v59;
      v53[1] += 8 * v56;
      do
      {
        g4_std::string::assign_str(v39, v63);
        *(uint32_t *)(v39 + 4) = v64;
        v39 += 8;
      }
      while ( v36 != v39 );
    }
  }
  return ((g4_std::string::Destroy(v63)), (unsigned int)0);
}

// ----------------------------------------------------------------------------
// Function: g4_std::insertion_sort_gnu_cxx_normal_iterator_ec4b27  (binary VA: 0xa18400)
// Original: std::__insertion_sort<__gnu_cxx::__normal_iterator<PathFindingNodeDist<WaypointPathFindingEdge *> *,std::vector<PathFindingNodeDist<WaypointPathFindingEdge *>>>,PathFindingNodeDistLt<WaypointPathFindingEdge *>>
// ----------------------------------------------------------------------------
int g4_std::insertion_sort_gnu_cxx_normal_iterator_ec4b27(int a1, int a2)
{
  int result;
  float *v3;
  float v4; // xmm0_4
  float *v5;
  int v6;
  int v7;
  float *v8;
  float v9;
  float *v10;
  int v11;
  float *v12;
  int v13;
  int v14;
  int v15;

  result = a2;
  if ( a1 != a2 )
  {
    v3 = (float *)(a1 + 8);
    if ( a1 + 8 != a2 )
    {
      v13 = a1 + 16;
      do
      {
        v4 = v3[1];
        v5 = v3;
        if ( v4 >= *(float *)(a1 + 4) )
        {
          v15 = *(uint32_t *)v3;
          v10 = v3 - 2;
          if ( v4 < *(v3 - 1) )
          {
            while ( 1 )
            {
              v11 = *((uint32_t *)v10 + 1);
              v12 = v10;
              *v5 = *v10;
              *((uint32_t *)v5 + 1) = v11;
              v10 -= 2;
              if ( v4 >= v10[1] )
                break;
              v5 = v12;
            }
            result = v15;
            v7 = v13;
            *(uint32_t *)v12 = v15;
            v12[1] = v4;
          }
          else
          {
            result = *(uint32_t *)v3;
            v3[1] = v4;
            v7 = v13;
            *(uint32_t *)v3 = v15;
          }
        }
        else
        {
          v6 = ((int)(uintptr_t)(v3) - a1) >> 3;
          v14 = *(uint32_t *)v3;
          v7 = v13;
          if ( v6 > 0 )
          {
            v8 = &v3[-2 * v6];
            do
            {
              v9 = v8[2 * v6 - 1];
              v8[2 * v6] = v8[2 * v6 - 2];
              v8[2 * v6-- + 1] = v9;
            }
            while ( v6 != 0 );
          }
          result = a1;
          *(float *)(a1 + 4) = v4;
          *(uint32_t *)a1 = v14;
        }
        v13 += 8;
        v3 += 2;
      }
      while ( a2 != v7 );
    }
  }
  return result;
}


