#include "Game/CoreStates/Wave24GameManagerDecls.h"
#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "GlitchCoreLegacyDecls.h"
#include "GlitchVideoLegacyDecls.h"
#include "gaia/GaiaLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "Core/Utils/StreamBase.h"
#include "Game/CoreStates/Wave30WorldStreamsAndPhysics.h"
#include "Game/CoreStates/Wave30GlfSubclasses.h"
#include "TU18_TemplateLoaderAndAICamera.h"
#include "Game/AI/TemplateManagers.h"
#include "Game/AI/TemplateData.h"
#include "Game/CoreStates/CoreUtilDebugTweaker.h"
#include "Game/CoreStates/DebugTabsAndTweaks.h"
#include "Game/CoreStates/EventSystem.h"
#include "Game/Entity/XmlMap.h"
#include "Game/Online/SystemSingletons.h"
#include "Game/Rendering/SceneUserDataAndGameplayMisc.h"

#include <new>
extern "C" void g4r_a77b20(void);
extern "C" void g4r_a444e0(void);
extern "C" void g4r_a37740(void);
extern "C" void g4r_a378b0(void);
extern "C" void g4r_a379d0(void);
extern "C" void g4r_a38b10(void);
extern "C" void g4r_a42250(void);
extern "C" void g4r_a42be0(void);
extern "C" void g4r_a42df0(void);
extern "C" void g4r_a43a10(void);
extern "C" void g4r_a43b00(void);
extern "C" void g4r_a43df0(void);
extern "C" void g4r_a43eb0(void);
extern "C" void g4r_a441d0(void);
extern "C" void g4r_a47db0(void);
extern "C" void g4r_a6bd50(void);
extern "C" void g4r_a6be00(void);
extern "C" void g4r_a6cef0(void);
extern "C" void g4r_a757f0(void);
extern "C" void g4r_a80c90(void);
extern "C" void g4r_a81a00(void);
extern "C" void g4r_a828e0(void);
extern "C" void g4r_a8e380(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_a37ea0(void);
extern "C" void g4r_a380f0(void);










// recovered bodies (sources/Recovered)


// recovered bodies (sources/Recovered)
extern "C" void g4r_a8bef0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_a48d90(void);
extern "C" void g4r_a48f60(void);
extern "C" void g4r_a49130(void);
extern "C" void g4r_a492e0(void);
extern "C" void g4r_a494b0(void);
extern "C" void g4r_a49680(void);
extern "C" void g4r_a49850(void);
extern "C" void g4r_a49a20(void);
extern "C" void g4r_a49bf0(void);
extern "C" void g4r_a49da0(void);
extern "C" void g4r_a49f70(void);
extern "C" void g4r_a4a140(void);
extern "C" void g4r_a4a310(void);
extern "C" void g4r_a4a4c0(void);
extern "C" void g4r_a4a670(void);
extern "C" void g4r_a4a840(void);
extern "C" void g4r_a4aa10(void);
extern "C" void g4r_a4abc0(void);
extern "C" void g4r_a4ad90(void);
extern "C" void g4r_a4af60(void);
extern "C" void g4r_a4b130(void);
extern "C" void g4r_a4b300(void);
extern "C" void g4r_a4b4d0(void);
extern "C" void g4r_a4b6a0(void);
extern "C" void g4r_a4b870(void);
extern "C" void g4r_a4ba40(void);
extern "C" void g4r_a4bbf0(void);
extern "C" void g4r_a4bda0(void);
extern "C" void g4r_a4bf70(void);
extern "C" void g4r_a4c120(void);
extern "C" void g4r_a4c2f0(void);
extern "C" void g4r_a4c4c0(void);
extern "C" void g4r_a4c690(void);
extern "C" void g4r_a4c860(void);
extern "C" void g4r_a4ca10(void);
extern "C" void g4r_a4cbc0(void);
extern "C" void g4r_a4cd70(void);
extern "C" void g4r_a4cf20(void);
extern "C" void g4r_a4d0d0(void);
extern "C" void g4r_a4d280(void);
extern "C" void g4r_a4d430(void);
extern "C" void g4r_a4d5e0(void);
extern "C" void g4r_a4d7b0(void);
extern "C" void g4r_a4d980(void);
extern "C" void g4r_a4db50(void);
extern "C" void g4r_a4dd00(void);
extern "C" void g4r_a4ded0(void);
extern "C" void g4r_a4e0a0(void);
extern "C" void g4r_a4e270(void);
extern "C" void g4r_a4e440(void);
extern "C" void g4r_a4e5f0(void);
extern "C" void g4r_a4e7c0(void);
extern "C" void g4r_a4e970(void);
extern "C" void g4r_a4eb20(void);
extern "C" void g4r_a4ecf0(void);
extern "C" void g4r_a4eec0(void);
extern "C" void g4r_a4f070(void);
extern "C" void g4r_a4f240(void);
extern "C" void g4r_a4f3f0(void);
extern "C" void g4r_a4f5a0(void);
extern "C" void g4r_a4f770(void);
extern "C" void g4r_a4f920(void);
extern "C" void g4r_a4faf0(void);
extern "C" void g4r_a4fcc0(void);
extern "C" void g4r_a4fe90(void);
extern "C" void g4r_a50040(void);
extern "C" void g4r_a501f0(void);
extern "C" void g4r_a503c0(void);
extern "C" void g4r_a50590(void);
extern "C" void g4r_a50760(void);
extern "C" void g4r_a50930(void);
extern "C" void g4r_a50b00(void);
extern "C" void g4r_a50cb0(void);
extern "C" void g4r_a50e80(void);
extern "C" void g4r_a51050(void);
extern "C" void g4r_a51220(void);
extern "C" void g4r_a513f0(void);
extern "C" void g4r_a515a0(void);
extern "C" void g4r_a51770(void);
extern "C" void g4r_a51920(void);
extern "C" void g4r_a51af0(void);
extern "C" void g4r_a51cc0(void);
extern "C" void g4r_a51e70(void);
extern "C" void g4r_a52040(void);
extern "C" void g4r_a521f0(void);
extern "C" void g4r_a523a0(void);
extern "C" void g4r_a52550(void);
extern "C" void g4r_a52720(void);
extern "C" void g4r_a528f0(void);
extern "C" void g4r_a52ac0(void);
extern "C" void g4r_a52c70(void);
extern "C" void g4r_a52e40(void);
extern "C" void g4r_a52ff0(void);
extern "C" void g4r_a531a0(void);
extern "C" void g4r_a53350(void);
extern "C" void g4r_a53520(void);
extern "C" void g4r_a536f0(void);
extern "C" void g4r_a538a0(void);
extern "C" void g4r_a53a70(void);
extern "C" void g4r_a53c40(void);
extern "C" void g4r_a53e10(void);
extern "C" void g4r_a53fc0(void);
extern "C" void g4r_a54190(void);
extern "C" void g4r_a54360(void);
extern "C" void g4r_a54530(void);
extern "C" void g4r_a54700(void);
extern "C" void g4r_a548d0(void);
extern "C" void g4r_a54a80(void);
extern "C" void g4r_a54c30(void);
extern "C" void g4r_a54fb0(void);
extern "C" void g4r_a55160(void);
extern "C" void g4r_a55310(void);
extern "C" void g4r_a554e0(void);
extern "C" void g4r_a556b0(void);
extern "C" void g4r_a55880(void);
extern "C" void g4r_a55a50(void);
extern "C" void g4r_a55c00(void);
extern "C" void g4r_a55dd0(void);
extern "C" void g4r_a55fa0(void);
extern "C" void g4r_a56150(void);
extern "C" void g4r_a56320(void);
extern "C" void g4r_a564f0(void);
extern "C" void g4r_a566c0(void);
extern "C" void g4r_a56870(void);
extern "C" void g4r_a56a40(void);
extern "C" void g4r_a56bf0(void);
extern "C" void g4r_a56dc0(void);
extern "C" void g4r_a56f70(void);
extern "C" void g4r_a57140(void);
extern "C" void g4r_a57310(void);
extern "C" void g4r_a574e0(void);
extern "C" void g4r_a57690(void);
extern "C" void g4r_a57860(void);
extern "C" void g4r_a57a10(void);
extern "C" void g4r_a57be0(void);
extern "C" void g4r_a57db0(void);
extern "C" void g4r_a57f80(void);
extern "C" void g4r_a58150(void);
extern "C" void g4r_a58320(void);
extern "C" void g4r_a584f0(void);
extern "C" void g4r_a586c0(void);
extern "C" void g4r_a58890(void);
extern "C" void g4r_a58a60(void);
extern "C" void g4r_a58c30(void);
extern "C" void g4r_a58e00(void);
extern "C" void g4r_a58fd0(void);
extern "C" void g4r_a591a0(void);
extern "C" void g4r_a59370(void);
extern "C" void g4r_a59520(void);
extern "C" void g4r_a596d0(void);
extern "C" void g4r_a598a0(void);
extern "C" void g4r_a59a50(void);
extern "C" void g4r_a59c00(void);
extern "C" void g4r_a59db0(void);
extern "C" void g4r_a59f60(void);
extern "C" void g4r_a5a110(void);
extern "C" void g4r_a5a2c0(void);
extern "C" void g4r_a5a470(void);
extern "C" void g4r_a5a620(void);
extern "C" void g4r_a5a7d0(void);
extern "C" void g4r_a5a980(void);
extern "C" void g4r_a5ab30(void);
extern "C" void g4r_a5ace0(void);
extern "C" void g4r_a5ae90(void);
extern "C" void g4r_a5b040(void);
extern "C" void g4r_a5b1f0(void);
extern "C" void g4r_a5b3a0(void);
extern "C" void g4r_a5b550(void);
extern "C" void g4r_a5b700(void);
extern "C" void g4r_a5b8b0(void);
extern "C" void g4r_a5ba60(void);
extern "C" void g4r_a5bc10(void);
extern "C" void g4r_a5bdc0(void);
extern "C" void g4r_a5bf70(void);
extern "C" void g4r_a5c120(void);
extern "C" void g4r_a5c2d0(void);
extern "C" void g4r_a5c480(void);
extern "C" void g4r_a5c630(void);
extern "C" void g4r_a5c7e0(void);
extern "C" void g4r_a5c990(void);
extern "C" void g4r_a5cb40(void);
extern "C" void g4r_a5ccf0(void);
extern "C" void g4r_a5cea0(void);
extern "C" void g4r_a5d050(void);
extern "C" void g4r_a5d200(void);
extern "C" void g4r_a5d3b0(void);
extern "C" void g4r_a5d560(void);
extern "C" void g4r_a5d710(void);
extern "C" void g4r_a5d8c0(void);
extern "C" void g4r_a5da70(void);
extern "C" void g4r_a5dc20(void);
extern "C" void g4r_a5ddd0(void);
extern "C" void g4r_a5df80(void);
extern "C" void g4r_a5e130(void);
extern "C" void g4r_a5e2e0(void);
extern "C" void g4r_a5e490(void);
extern "C" void g4r_a5e640(void);
extern "C" void g4r_a5e7f0(void);
extern "C" void g4r_a5e9a0(void);
extern "C" void g4r_a5eb50(void);
extern "C" void g4r_a5ed00(void);
extern "C" void g4r_a5eeb0(void);
extern "C" void g4r_a5f060(void);
extern "C" void g4r_a5f210(void);
extern "C" void g4r_a5f3c0(void);
extern "C" void g4r_a5f570(void);
extern "C" void g4r_a5f720(void);
extern "C" void g4r_a5f8d0(void);
extern "C" void g4r_a5fa80(void);
extern "C" void g4r_a5fc30(void);
extern "C" void g4r_a5fde0(void);
extern "C" void g4r_a5ff90(void);
extern "C" void g4r_a60140(void);
extern "C" void g4r_a602f0(void);
extern "C" void g4r_a604a0(void);
extern "C" void g4r_a60650(void);
extern "C" void g4r_a60800(void);
extern "C" void g4r_a609b0(void);
extern "C" void g4r_a60b60(void);
extern "C" void g4r_a60d10(void);
extern "C" void g4r_a60ec0(void);
extern "C" void g4r_a61070(void);
extern "C" void g4r_a61220(void);
extern "C" void g4r_a613d0(void);
extern "C" void g4r_a61580(void);
extern "C" void g4r_a61730(void);
extern "C" void g4r_a618e0(void);
extern "C" void g4r_a61a90(void);
extern "C" void g4r_a61c40(void);
extern "C" void g4r_a61df0(void);
extern "C" void g4r_a61fa0(void);
extern "C" void g4r_a62150(void);
extern "C" void g4r_a62300(void);
extern "C" void g4r_a624b0(void);
extern "C" void g4r_a62660(void);
extern "C" void g4r_a62810(void);
extern "C" void g4r_a629c0(void);
extern "C" void g4r_a62b70(void);
extern "C" void g4r_a62d20(void);
extern "C" void g4r_a62ed0(void);
extern "C" void g4r_a63080(void);
extern "C" void g4r_a63230(void);
extern "C" void g4r_a633e0(void);
extern "C" void g4r_a63590(void);
extern "C" void g4r_a63740(void);
extern "C" void g4r_a638f0(void);
extern "C" void g4r_a63aa0(void);
extern "C" void g4r_a63c50(void);
extern "C" void g4r_a63e00(void);
extern "C" void g4r_a63fb0(void);
extern "C" void g4r_a64160(void);
extern "C" void g4r_a64310(void);
extern "C" void g4r_a644c0(void);
extern "C" void g4r_a64670(void);
extern "C" void g4r_a64820(void);
extern "C" void g4r_a649d0(void);
extern "C" void g4r_a64b80(void);
extern "C" void g4r_a64d30(void);
extern "C" void g4r_a64ee0(void);
extern "C" void g4r_a65090(void);
extern "C" void g4r_a65240(void);
extern "C" void g4r_a653f0(void);
extern "C" void g4r_a655a0(void);
extern "C" void g4r_a65750(void);
extern "C" void g4r_a65900(void);
extern "C" void g4r_a65ab0(void);
extern "C" void g4r_a65c60(void);
extern "C" void g4r_a65e10(void);
extern "C" void g4r_a65fc0(void);
extern "C" void g4r_a66170(void);
extern "C" void g4r_a66320(void);
extern "C" void g4r_a664d0(void);
extern "C" void g4r_a66680(void);
extern "C" void g4r_a66830(void);
extern "C" void g4r_a669e0(void);
extern "C" void g4r_a66b90(void);
extern "C" void g4r_a66d40(void);
extern "C" void g4r_a66ef0(void);
extern "C" void g4r_a670a0(void);
extern "C" void g4r_a67250(void);
extern "C" void g4r_a67400(void);
extern "C" void g4r_a675b0(void);
extern "C" void g4r_a67760(void);
extern "C" void g4r_a67910(void);
extern "C" void g4r_a67ae0(void);
extern "C" void g4r_a67cb0(void);
extern "C" void g4r_a67e80(void);
extern "C" void g4r_a68030(void);
extern "C" void g4r_a68200(void);
extern "C" void g4r_a683d0(void);
extern "C" void g4r_a685a0(void);
extern "C" void g4r_a68750(void);
extern "C" void g4r_a68920(void);
extern "C" void g4r_a68ad0(void);
extern "C" void g4r_a68ca0(void);
extern "C" void g4r_a68e70(void);
extern "C" void g4r_a69020(void);
extern "C" void g4r_a691d0(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_a736a0(void);
extern "C" void g4r_a7a270(void);
extern "C" void g4r_a8e8f0(void);
extern "C" void g4r_a92e90(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_a3a5b0(void);
extern "C" void g4r_a47ab0(void);
extern "C" void g4r_a48260(void);
extern "C" void g4r_a69950(void);
extern "C" void g4r_a720a0(void);
extern "C" void g4r_a723d0(void);
extern "C" void g4r_a74000(void);
extern "C" void g4r_a77be0(void);
extern "C" void g4r_a77d60(void);
extern "C" void g4r_a77f60(void);
extern "C" void g4r_a80210(void);
extern "C" void g4r_a80dd0(void);
extern "C" void g4r_a81b40(void);
extern "C" void g4r_a82a50(void);
extern "C" void g4r_a91e80(void);
extern "C" void g4r_a92c00(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_a3a5b0(void);
extern "C" void g4r_a47ab0(void);
extern "C" void g4r_a48260(void);
extern "C" void g4r_a69950(void);
extern "C" void g4r_a720a0(void);
extern "C" void g4r_a723d0(void);
extern "C" void g4r_a74000(void);
extern "C" void g4r_a77be0(void);
extern "C" void g4r_a77d60(void);
extern "C" void g4r_a77f60(void);
extern "C" void g4r_a80210(void);
extern "C" void g4r_a80dd0(void);
extern "C" void g4r_a81b40(void);
extern "C" void g4r_a82a50(void);
extern "C" void g4r_a91e80(void);
extern "C" void g4r_a92c00(void);

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_a44dc0(void);
}
extern "C" int g4_noop_ret0();

// ----------------------------------------------------------------------------
// Function: sub_A184F0  (binary VA: 0xa184f0)
// Original: sub_A184F0
// ----------------------------------------------------------------------------
int sub_A184F0()
{
  int v0;
  int v2;

  sub_1900D70(&unk_20D7711);
  __cxa_atexit((void (*)(void *))sub_19014D0, &unk_20D7711, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20D7714), "UNKNOWN", (int)(uintptr_t)(&v2) + 2);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20D7714, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20D7718), "IMEI", (int)(uintptr_t)(&v2) + 1);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20D7718, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20D771C), "HDIDFV", (int)(uintptr_t)(&v2));
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20D771C, &unk_20D1280);
  dword_20D7720 = 1056964608;
  dword_20D7724 = 1056964608;
  dword_20D7728 = 1056964608;
  dword_20D76E4 = (int)(uintptr_t)(&unk_20D3E78);
  __cxa_atexit(
    (void (*)(void *))g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy,
    &dword_20D76E4,
    &unk_20D1280);
  dword_20D7690 = (int)(uintptr_t)(&dword_20D705C);
  dword_20D7694 = (int)(uintptr_t)("CinematicCamera");
  dword_20D768C = 1920234601;
  __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &dword_20D768C, &unk_20D1280);
  dword_20D7684 = (int)(uintptr_t)(&dword_20D705C);
  dword_20D7688 = (int)(uintptr_t)("SceneCamera");
  dword_20D7680 = 1920234601;
  __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &dword_20D7680, &unk_20D1280);
  dword_20D7670 = 0;
  dword_20D7674 = 0;
  dword_20D7678 = 0;
  __cxa_atexit(
    (void (*)(void *))g4_std::vector_CineMeshMapping_GameAllo_f699e8::Destroy,
    &dword_20D7670,
    &unk_20D1280);
  v0 = sub_4EBBF0(0x4Cu, 1);
  sub_977890(v0);
  dword_20D7650 = v0;
  dword_20D7620 = 0;
  dword_20D7624 = 0;
  dword_20D7628 = 0;
  dword_20D762C = 0;
  dword_20D7630 = 0;
  dword_20D7634 = 0;
  dword_20D7638 = 0;
  dword_20D763C = 0;
  dword_20D7640 = 0;
  __cxa_atexit((void (*)(void *))sub_9673B0, nullptr, &unk_20D1280);
  dword_20D7600 = 0;
  dword_20D7604 = 0;
  dword_20D7608 = 0;
  __cxa_atexit((void (*)(void *))g4_std::vector_Character_InteractionFun_a5432a::Destroy, &dword_20D7600, &unk_20D1280);
  dword_20D75F4 = (int)(uintptr_t)(&dword_20DE814);
  dword_20D75F8 = (int)(uintptr_t)("Character");
  dword_20D75F0 = 1920234601;
  __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &dword_20D75F0, &unk_20D1280);
  dword_20D75D0 = 0;
  sub_5F7770(&dword_20D75D0, 0);
  return __cxa_atexit((void (*)(void *))sub_A150B0, &dword_20D75D0, &unk_20D1280);
}

// ----------------------------------------------------------------------------
// Function: sub_A18920  (binary VA: 0xa18920)
// Original: sub_A18920
// ----------------------------------------------------------------------------
int sub_A18920(int a1)
{
  return (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 4) + 56))(*(uint32_t *)(a1 + 4));
}

// ----------------------------------------------------------------------------
// Function: sub_A18940  (binary VA: 0xa18940)
// Original: sub_A18940
// ----------------------------------------------------------------------------
int sub_A18940(int a1)
{
  return (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 4) + 44))(*(uint32_t *)(a1 + 4));
}

// ----------------------------------------------------------------------------
// Function: sub_A18960  (binary VA: 0xa18960)
// Original: sub_A18960
// ----------------------------------------------------------------------------
int sub_A18960(int a1)
{
  return (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 4) + 40))(*(uint32_t *)(a1 + 4));
}

// ----------------------------------------------------------------------------
// Function: sub_A18980  (binary VA: 0xa18980)
// Original: sub_A18980
// ----------------------------------------------------------------------------
int sub_A18980(int a1)
{
  return (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 4) + 52))(*(uint32_t *)(a1 + 4));
}

// ----------------------------------------------------------------------------
// Function: sub_A189A0  (binary VA: 0xa189a0)
// Original: sub_A189A0
// ----------------------------------------------------------------------------
int sub_A189A0(int a1)
{
  return (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 4) + 64))(*(uint32_t *)(a1 + 4));
}

// ----------------------------------------------------------------------------
// Function: sub_A189C0  (binary VA: 0xa189c0)
// Original: sub_A189C0
// ----------------------------------------------------------------------------
int sub_A189C0(int a1, int a2)
{
  return (*(int (**)(uint32_t, int, uint32_t))(**(uint32_t **)(a1 + 4) + 60))(*(uint32_t *)(a1 + 4), a2, 0);
}

// ----------------------------------------------------------------------------
// Function: sub_A189F0  (binary VA: 0xa189f0)
// Original: sub_A189F0
// ----------------------------------------------------------------------------
int sub_A189F0(int a1, int a2, int a3)
{
  return (*(int (**)(uint32_t, int, int))(**(uint32_t **)(a1 + 4) + 68))(*(uint32_t *)(a1 + 4), a2, a3);
}

// ----------------------------------------------------------------------------
// Function: sub_A18A20  (binary VA: 0xa18a20)
// Original: sub_A18A20
// ----------------------------------------------------------------------------
int sub_A18A20(int a1, int a2, int a3)
{
  return (*(int (**)(uint32_t, int, int))(**(uint32_t **)(a1 + 4) + 12))(*(uint32_t *)(a1 + 4), a2, a3);
}

// ----------------------------------------------------------------------------
// Function: sub_A18A50  (binary VA: 0xa18a50)
// Original: sub_A18A50
// ----------------------------------------------------------------------------
int sub_A18A50(int a1, int a2, int a3, int a4)
{
  int result;

  result = a4;
  if ( a4 != 0 && *(uint8_t *)(a4 + 25) == 0 )
    *(uint8_t *)(a4 + 25) = a3 == 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A23A90  (binary VA: 0xa23a90)
// Original: sub_A23A90
// ----------------------------------------------------------------------------
int sub_A23A90(int a1)
{
  *(uint8_t *)(a1 + 4) = 1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A23AA0  (binary VA: 0xa23aa0)
// Original: sub_A23AA0
// ----------------------------------------------------------------------------
int sub_A23AA0(int a1)
{
  *(uint8_t *)(a1 + 4) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: nullsub_417  (binary VA: 0xa23ab8)
// Original: nullsub_417
// ----------------------------------------------------------------------------
void nullsub_417()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_418  (binary VA: 0xa23ac8)
// Original: nullsub_418
// ----------------------------------------------------------------------------
void nullsub_418()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_419  (binary VA: 0xa23ad8)
// Original: nullsub_419
// ----------------------------------------------------------------------------
void nullsub_419()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_420  (binary VA: 0xa23ae8)
// Original: nullsub_420
// ----------------------------------------------------------------------------
void nullsub_420()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_A23AF0  (binary VA: 0xa23af0)
// Original: sub_A23AF0
// ----------------------------------------------------------------------------
void sub_A23AF0(uint32_t *a1)
{
  reinterpret_cast<TimeBasedListenerList *>(a1)->TimeBasedListenerList::~TimeBasedListenerList();
}

// ----------------------------------------------------------------------------
// Function: sub_A23B50  (binary VA: 0xa23b50)
// Original: ServerTimerNotifier::~ServerTimerNotifier()
// ----------------------------------------------------------------------------
void sub_A23B50(uint32_t *a1)
{
  auto *self = reinterpret_cast<ServerTimerNotifier *>(a1);
  self->ServerTimerNotifier::~ServerTimerNotifier();
}

// ----------------------------------------------------------------------------
// Function: sub_A32620  (binary VA: 0xa32620)
// Original: sub_A32620
// ----------------------------------------------------------------------------
size_t sub_A32620(void *a1_raw, void *ptr, size_t size)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  return size * fwrite(ptr, size, 1u, *(FILE **)(a1 + 4));
}

// ----------------------------------------------------------------------------
// Function: sub_A32670  (binary VA: 0xa32670)
// Original: sub_A32670
// ----------------------------------------------------------------------------
size_t sub_A32670(void *a1_raw, void *ptr, size_t size)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  return size * fread(ptr, size, 1u, *(FILE **)(a1 + 4));
}

// ----------------------------------------------------------------------------
// Function: sub_A326C0  (binary VA: 0xa326c0)
// Original: sub_A326C0
// ----------------------------------------------------------------------------
int sub_A326C0(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  return ftell(*(FILE **)(a1 + 4));
}

// ----------------------------------------------------------------------------
// Function: sub_A326F0  (binary VA: 0xa326f0)
// Original: sub_A326F0
// ----------------------------------------------------------------------------
size_t sub_A326F0(void *a1_raw, void *ptr, size_t size)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v3;
  size_t v4;

  v3 = ftell(*(FILE **)(a1 + 4));
  v4 = fread(ptr, size, 1u, *(FILE **)(a1 + 4));
  fseek(*(FILE **)(a1 + 4), v3, 0);
  return v4;
}

// ----------------------------------------------------------------------------
// Function: sub_A32780  (binary VA: 0xa32780)
// Original: sub_A32780
// ----------------------------------------------------------------------------
int sub_A32780(void *a1_raw, int off)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  return fseek(*(FILE **)(a1 + 4), off, 0);
}

// ----------------------------------------------------------------------------
// Function: sub_A327C0  (binary VA: 0xa327c0)
// Original: sub_A327C0
// ----------------------------------------------------------------------------
int sub_A327C0(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int off;
  int v2;

  off = ftell(*(FILE **)(a1 + 4));
  fseek(*(FILE **)(a1 + 4), 0, 2);
  v2 = ftell(*(FILE **)(a1 + 4));
  fseek(*(FILE **)(a1 + 4), off, 0);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_A37740  (binary VA: 0xa37740)
// Original: sub_A37740
// ----------------------------------------------------------------------------
void sub_A37740(int a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_a37740)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A378B0  (binary VA: 0xa378b0)
// Original: sub_A378B0
// ----------------------------------------------------------------------------
gaia::Gaia_Iris::Self * sub_A378B0(uint32_t *a1)
{
  return (gaia::Gaia_Iris::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a378b0)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A37980  (binary VA: 0xa37980)
// Original: sub_A37980
// ----------------------------------------------------------------------------
int sub_A37980(int a1, int a2)
{
  int result;
  int (****v3)(uint32_t);
  int (****v4)(uint32_t);
  int (***v5)(uint32_t);

  result = a1;
  if ( *(uint32_t *)(a1 + 48) == a2 )
  {
    v3 = *(int (*****)(uint32_t))(a1 + 12);
    v4 = *(int (*****)(uint32_t))(a1 + 16);
    for ( *(uint8_t *)(a1 + 72) = 0; v4 != v3; result = (**v5)((uint32_t)(uintptr_t)(v5)) )
      v5 = *v3++;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A379D0  (binary VA: 0xa379d0)
// Original: sub_A379D0
// ----------------------------------------------------------------------------
int sub_A379D0()
{
  return (int)reinterpret_cast<uint32_t (*)()>(&g4r_a379d0)();
}

// ----------------------------------------------------------------------------
// Function: sub_A37B40  (binary VA: 0xa37b40)
// Original: sub_A37B40
// ----------------------------------------------------------------------------
size_t sub_A37B40(int *a1, uint32_t *a2)
{
  char *src;
  int v4;
  size_t result;
  int v6;
  unsigned int v7;
  uint32_t *v8;
  int v9;
  char *v10;
  uint32_t *v11;
  char *v12;
  char *v13;
  uint32_t *v14;
  int v15;
  unsigned int v17;
  int v18;
  size_t v19;

  src = (char *)a1[1];
  if ( src == (char *)a1[2] )
  {
    v7 = (int)(uintptr_t)(&src[-*a1]) >> 2;
    v19 = 4;
    if ( v7 != 0 )
    {
      v19 = 0xFFFFFFFC;
      if ( v7 <= 2 * v7 )
      {
        v15 = 8 * v7;
        if ( 2 * v7 > 0x3FFFFFFF )
          v15 = -4;
        v19 = v15;
      }
    }
    v18 = sub_4EB830(v19);
    v17 = v18 + 4;
    v8 = (uint32_t *)(v18 + 4 * v7);
    if ( v8 != nullptr )
      *v8 = *a2;
    v9 = *a1;
    if ( src != (char *)*a1 )
    {
      v10 = (char *)*a1;
      v11 = (uint32_t *)v18;
      do
      {
        if ( v11 != nullptr )
          *v11 = *(uint32_t *)v10;
        v10 += 4;
        ++v11;
      }
      while ( src != v10 );
      v17 = v18 + 4 * ((unsigned int)(uintptr_t)(&src[-v9 - 4]) >> 2) + 8;
    }
    v12 = (char *)a1[1];
    if ( src != v12 )
    {
      v13 = src;
      v14 = (uint32_t *)v17;
      do
      {
        if ( v14 != nullptr )
          *v14 = *(uint32_t *)v13;
        v13 += 4;
        ++v14;
      }
      while ( v12 != v13 );
      v17 += 4 * ((unsigned int)(v12 - (src + 4)) >> 2) + 4;
    }
    if ( *a1 != 0 )
      sub_4EB870(*a1);
    *a1 = v18;
    a1[1] = v17;
    a1[2] = v19 + v18;
    return v19 + v18;
  }
  else
  {
    v4 = 0;
    if ( src != nullptr )
    {
      *(uint32_t *)src = *((uint32_t *)src - 1);
      v4 = a1[1];
    }
    a1[1] = v4 + 4;
    result = (v4 - 4 - (int)(uintptr_t)(src)) >> 2;
    v6 = *a2;
    if ( result != 0 )
      result = (size_t)memmove((void *)(v4 - 4 * result), src, 4 * result);
    *(uint32_t *)src = v6;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A37CC0  (binary VA: 0xa37cc0)
// Original: sub_A37CC0
// ----------------------------------------------------------------------------
int sub_A37CC0(int *a1, uint16_t a2, uint16_t a3, uint16_t a4)
{
  int16_t v6;
  int result;
  uint16_t v8;

  v6 = (14 - a3) / 12;
  result = ((uint16_t)(a2 + 4800 - v6) >> 2)
         + 365 * (uint16_t)(a2 + 4800 - v6)
         + a4
         + (153 * (uint16_t)(a3 + 12 * v6 - 3) + 2) / 5
         - (uint16_t)(a2 + 4800 - v6) / 0x64u
         + (uint16_t)(a2 + 4800 - v6) / 0x190u
         - 32045;
  *a1 = result;
  if ( a3 > 0xBu )
    goto LABEL_2;
  v8 = 30;
  result = 1 << ((a3) & 31);
  if ( ((1 << ((a3) & 31)) & 0xA50) == 0 )
  {
    if ( (result & 4) == 0 )
    {
LABEL_2:
      v8 = 31;
      goto LABEL_3;
    }
    LOBYTE(v8) = 28;
    if ( (a2 & 3) == 0 )
    {
      LOBYTE(v8) = 29;
      result = 100 * (a2 / 0x64u);
      if ( a2 == (uint16_t)result )
      {
        result = 400 * (a2 / 0x190u);
        v8 = 29 - (a2 != (uint16_t)result);
      }
    }
  }
LABEL_3:
  if ( a4 > v8 )
    sub_A86B20();
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A37E00  (binary VA: 0xa37e00)
// Original: sub_A37E00
// ----------------------------------------------------------------------------
int sub_A37E00(int a1, char *s)
{
  size_t v4;
  char *v5;
  gameswf::Self *v6;
  unsigned int v7;
  int v8;
  int result;
  const char *v10;

  *(uint8_t *)a1 = 1;
  *(uint8_t *)(a1 + 1) = 0;
  if ( s != nullptr )
  {
    v4 = strlen(s);
    v5 = (char *)(v4 + 1);
    gameswf::String::resize((gameswf::String::Self *)a1, v4);
    v6 = (gameswf::Self *)(a1 + 1);
    if ( *(uint8_t *)a1 == 0xFF )
      v6 = *(gameswf::Self **)(a1 + 12);
    gameswf::Strcpy_s(v6, v5, (gameswf::Self *)s, v10);
  }
  v7 = *(uint32_t *)(a1 + 16) | 0x7FFFFF;
  *(uint32_t *)(a1 + 16) = v7;
  v8 = HIWORD(v7) & 0x7F;
  result = HIBYTE(v7) | 1;
  *(uint8_t *)(a1 + 18) = v8;
  *(uint8_t *)(a1 + 19) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A37EA0  (binary VA: 0xa37ea0)
// Original: sub_A37EA0
// ----------------------------------------------------------------------------
int sub_A37EA0(uint8_t **a1, uint8_t *a2, unsigned int *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_a37ea0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_A380F0  (binary VA: 0xa380f0)
// Original: sub_A380F0
// ----------------------------------------------------------------------------
int sub_A380F0(uint8_t **a1, uint8_t *a2, unsigned int *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_a380f0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_A38340  (binary VA: 0xa38340)
// Original: sub_A38340
// ----------------------------------------------------------------------------
int * sub_A38340(int *a1, int a2, int a3, int a4, uint32_t *a5)
{
  int v7;
  int v8;
  int v10;
  int v11;
  int v12;
  char v13;

  v7 = a2 + 4;
  v13 = 1;
  v12 = v7;
  if ( a3 == 0 && a4 != v7 )
    v13 = (int32_t)(*a5) < (int32_t)*(uint32_t *)(a4 + 16);
  v8 = opNew(0x1Cu);
  if ( v8 != -16 )
  {
    *(uint32_t *)(v8 + 16) = *a5;
    *(uint32_t *)(v8 + 20) = a5[1];
    v10 = v8;
    g4_std::string::construct_copy(v8 + 24, a5 + 2);
    v8 = v10;
  }
  v11 = v8;
  sub_1904970(v13, v8, a4, v12);
  ++*(uint32_t *)(a2 + 20);
  *a1 = v11;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A38430  (binary VA: 0xa38430)
// Original: sub_A38430
// ----------------------------------------------------------------------------
int sub_A38430(int a1, int a2, int *a3)
{
  uint32_t *v4;
  int v5;
  uint32_t *v6;
  char v7; // bp
  int v8;
  int v10;
  int v12;
  int v13[8];

  v4 = *(uint32_t **)(a2 + 8);
  if ( v4 == nullptr )
  {
    v4 = (uint32_t *)(a2 + 4);
    goto LABEL_11;
  }
  v5 = *a3;
  while ( 1 )
  {
    v8 = v4[4];
    if ( v8 <= v5 )
      break;
    v6 = (uint32_t *)v4[2];
    v7 = 1;
    if ( v6 == nullptr )
      goto LABEL_7;
LABEL_4:
    v4 = v6;
  }
  v6 = (uint32_t *)v4[3];
  v7 = 0;
  if ( v6 != nullptr )
    goto LABEL_4;
LABEL_7:
  v12 = (int)(uintptr_t)(v4);
  if ( v7 == 0 )
  {
    if ( v5 <= v8 )
      goto LABEL_9;
LABEL_13:
    sub_A38340(v13, a2, 0, v12, a3);
LABEL_14:
    v10 = v13[0];
    *(uint8_t *)(a1 + 4) = 1;
    *(uint32_t *)a1 = v10;
    return a1;
  }
LABEL_11:
  if ( *(uint32_t **)(a2 + 12) == v4 )
  {
    sub_A38340(v13, a2, 0, (int)(uintptr_t)(v4), a3);
    goto LABEL_14;
  }
  v12 = (int)(uintptr_t)(v4);
  v4 = (uint32_t *)sub_19048F0(v4);
  if ( *a3 > (int32_t)v4[4] )
    goto LABEL_13;
LABEL_9:
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(v4);
  *(uint8_t *)(a1 + 4) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A38510  (binary VA: 0xa38510)
// Original: sub_A38510
// ----------------------------------------------------------------------------
int * sub_A38510(int *a1, int a2, int *a3, int *a4)
{
  int v5;
  int v6;
  char v8;
  int v9;

  v8 = 1;
  if ( a2 == 0 && a3 != (int *)(uintptr_t)(&dword_20D7784) )
    v8 = *a4 < (unsigned int)a3[4];
  v5 = opNew(0x18u);
  if ( v5 != -16 )
  {
    v6 = *a4;
    *(uint32_t *)(v5 + 20) = a4[1];
    *(uint32_t *)(v5 + 16) = v6;
  }
  v9 = v5;
  sub_1904970(v8, v5, a3, &dword_20D7784);
  ++dword_20D7794;
  *a1 = v9;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A38690  (binary VA: 0xa38690)
// Original: sub_A38690
// ----------------------------------------------------------------------------
uint32_t * sub_A38690(uint32_t *a1, int a2, int a3, int a4, uint32_t *a5)
{
  int v7;
  uint32_t *v8;
  int v9;
  char v11;
  int v12;
  uint32_t *v13;

  v11 = 1;
  v7 = a2 + 4;
  if ( a3 == 0 && a4 != v7 )
    v11 = (int32_t)(*a5) < (int32_t)*(uint32_t *)(a4 + 16);
  v12 = v7;
  v8 = (uint32_t *)opNew(0x28u);
  v9 = v12;
  if ( v8 != (uint32_t *)-16 )
  {
    v8[4] = *a5;
    v8[5] = a5[1];
    v8[6] = a5[2];
    v8[7] = a5[3];
    v8[8] = a5[4];
    v8[9] = a5[5];
  }
  v13 = v8;
  sub_1904970(v11, v8, a4, v9);
  ++*(uint32_t *)(a2 + 20);
  *a1 = (uint32_t)(uintptr_t)(v13);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A38770  (binary VA: 0xa38770)
// Original: sub_A38770
// ----------------------------------------------------------------------------
int sub_A38770()
{
  auto *self = new (&dword_20D1300) TimeBasedManager();
  return self->m_isDeviceRooted ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A38860  (binary VA: 0xa38860)
// Original: sub_A38860
// ----------------------------------------------------------------------------
int sub_A38860(int a1, char a2)
{
  int v2;
  int *src;
  int v5;
  int v6;
  int v7;
  unsigned int v8;
  int v9;
  int *dest;
  int v11;
  unsigned int v12;
  int v13;
  const void *v14;
  int v15;
  int v16;
  int *v17;
  int v18;
  int result;
  int v20;
  int v21;
  int v22;
  int v23;

  v2 = *(uint32_t *)(a1 + 36);
  src = *(int **)(a1 + 20);
  v5 = (v2 - (int)(uintptr_t)(src)) >> 2;
  v6 = v5 + 1;
  v7 = v5 + 2;
  v23 = v6;
  v8 = *(uint32_t *)(a1 + 4);
  if ( v8 <= 2 * v7 )
  {
    v12 = 3;
    if ( v8 != 0 )
    {
      v12 = 2 * v8 + 2;
      if ( v12 > 0x3FFFFFFF )
        sub_18FFEE0(v2, src);
    }
    v13 = opNew(4 * v12);
    v14 = *(const void **)(a1 + 20);
    dest = (int *)(v13 + (a2 != 0 ? 4 : 0) + 4 * ((v12 - v7) >> 1));
    v15 = ((int32_t)(*(uint32_t *)(a1 + 36) + 4 - (int)(uintptr_t)(v14))) >> 2;
    if ( v15 != 0 )
    {
      v22 = v13;
      memmove(dest, v14, 4 * v15);
      v13 = v22;
    }
    v21 = v13;
    opDelete(*(void **)a1);
    *(uint32_t *)(a1 + 4) = v12;
    *(uint32_t *)a1 = v21;
  }
  else
  {
    v9 = v2 + 4 - (uint32_t)(uintptr_t)(src);
    dest = (int *)(*(uint32_t *)a1 + (a2 != 0 ? 4 : 0) + 4 * ((v8 - v7) >> 1));
    if ( src <= dest )
    {
      v20 = v9 >> 2;
      if ( v20 != 0 )
        memmove(&dest[v23 - v20], src, 4 * v20);
    }
    else
    {
      v11 = v9 >> 2;
      if ( v11 != 0 )
        memmove(dest, src, 4 * v11);
    }
  }
  *(uint32_t *)(a1 + 20) = (uint32_t)(uintptr_t)(dest);
  v16 = *dest;
  *(uint32_t *)(a1 + 12) = *dest;
  *(uint32_t *)(a1 + 16) = v16 + 468;
  v17 = &dest[v23 - 1];
  *(uint32_t *)(a1 + 36) = (uint32_t)(uintptr_t)(v17);
  v18 = *v17;
  *(uint32_t *)(a1 + 28) = v18;
  result = v18 + 468;
  *(uint32_t *)(a1 + 32) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A389F0  (binary VA: 0xa389f0)
// Original: sub_A389F0
// ----------------------------------------------------------------------------
void sub_A389F0(void **a1)
{
  reinterpret_cast<VersionUpdaterThread *>(a1)->VersionUpdaterThread::~VersionUpdaterThread();
}

// ----------------------------------------------------------------------------
// Function: sub_A38A60  (binary VA: 0xa38a60)
// Original: sub_A38A60
// ----------------------------------------------------------------------------
void sub_A38A60(uint32_t *a1)
{
  auto *self = reinterpret_cast<DebugConsole *>(a1);
  self->DebugConsole::~DebugConsole();
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: sub_A38AC0  (binary VA: 0xa38ac0)
// Original: ServerTimerNotifier::~ServerTimerNotifier() [D0]
// ----------------------------------------------------------------------------
void sub_A38AC0(void **a1)
{
  auto *self = reinterpret_cast<ServerTimerNotifier *>(a1);
  self->ServerTimerNotifier::~ServerTimerNotifier();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A38B10  (binary VA: 0xa38b10)
// Original: sub_A38B10
// ----------------------------------------------------------------------------
int sub_A38B10(int a1, int a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_a38b10)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_A38B60  (binary VA: 0xa38b60)
// Original: sub_A38B60
// ----------------------------------------------------------------------------
uint32_t * sub_A38B60(uint32_t *a1, uint32_t *a2)
{
  int v2;
  int v3;
  size_t v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  uint32_t *v10;
  int v11;
  int v13;
  int v14;
  int v15;
  int v16;
  unsigned int v17;
  int v18;
  unsigned int v19;
  int v20;
  size_t v21;
  size_t v22;
  int v23;
  int v26;
  int v27;
  int v28;
  int v29;
  int v30;

  *a1 = *a2;
  g4_std::string::assign_str(a1 + 1, a2 + 1);
  a1[2] = a2[2];
  if ( a2 != a1 )
  {
    v2 = a2[4];
    v3 = a2[3];
    v4 = a1[3];
    v26 = (v2 - v3) >> 3;
    if ( v26 <= (unsigned int)((int)(a1[5] - v4) >> 3) )
    {
      v13 = a1[4];
      v14 = (int)(v13 - v4) >> 3;
      if ( v26 > (unsigned int)v14 )
      {
        v17 = v3 + 8 * v14;
        if ( v14 > 0 )
        {
          v18 = (int)(a1[4] - v4) >> 3;
          do
          {
            g4_std::string::assign_str(v4, v3);
            --v18;
            *(uint8_t *)(v4 + 4) = *(uint8_t *)(v3 + 4);
            v3 += 8;
            v4 += 8;
          }
          while ( v18 != 0 );
          v13 = a1[4];
          v4 = a1[3];
          v2 = a2[4];
          v17 = a2[3] + ((v13 - v4) & 0xFFFFFFF8);
        }
        if ( v2 == v17 )
        {
          v10 = a1;
          v11 = v4 + 8 * v26;
        }
        else
        {
          v19 = v17;
          v20 = v2;
          do
          {
            if ( v13 != 0 )
            {
              g4_std::string::construct_copy(v13, v19);
              *(uint8_t *)(v13 + 4) = *(uint8_t *)(v19 + 4);
            }
            v19 += 8;
            v13 += 8;
          }
          while ( v19 != v20 );
          v10 = a1;
          v11 = a1[3] + 8 * v26;
        }
      }
      else
      {
        if ( v26 <= 0 )
          goto LABEL_25;
        v29 = a1[4];
        v30 = a1[3];
        v15 = v30;
        v16 = ((int32_t)(a2[4] - v3)) >> 3;
        do
        {
          g4_std::string::assign_str(v15, v3);
          --v16;
          *(uint8_t *)(v15 + 4) = *(uint8_t *)(v3 + 4);
          v3 += 8;
          v15 += 8;
        }
        while ( v16 != 0 );
        v13 = v29;
        v4 = v30 + 8 * v26;
        if ( v29 != v4 )
        {
          do
          {
            v22 = v4;
            v4 += 8;
            g4_std::string::Destroy(v22);
LABEL_25:
            ;
          }
          while ( v13 != v4 );
        }
        v10 = a1;
        v11 = a1[3] + 8 * v26;
      }
    }
    else
    {
      v5 = 0;
      v28 = 0;
      if ( v26 != 0 )
      {
        v23 = a2[4];
        v28 = 8 * v26;
        v5 = sub_4EB830(8 * v26);
        v2 = v23;
      }
      if ( v3 != v2 )
      {
        v6 = v5;
        v27 = v5;
        v7 = v2;
        do
        {
          if ( v6 != 0 )
          {
            g4_std::string::construct_copy(v6, v3);
            *(uint8_t *)(v6 + 4) = *(uint8_t *)(v3 + 4);
          }
          v3 += 8;
          v6 += 8;
        }
        while ( v7 != v3 );
        v5 = v27;
      }
      v8 = a1[4];
      v9 = a1[3];
      if ( v8 != v9 )
      {
        do
        {
          v21 = v9;
          v9 += 8;
          g4_std::string::Destroy(v21);
        }
        while ( v8 != v9 );
        v9 = a1[3];
      }
      if ( v9 != 0 )
        sub_4EB870(v9);
      v10 = a1;
      a1[3] = v5;
      v11 = v28 + v5;
      a1[5] = v11;
    }
    v10[4] = v11;
  }
  a1[6] = a2[6];
  a1[7] = a2[7];
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A38E00  (binary VA: 0xa38e00)
// Original: sub_A38E00
// ----------------------------------------------------------------------------
g4_int128_t * sub_A38E00(g4_int128_t *a1, char *a2, int a3, int a4)
{
  uint8_t *v4;
  unsigned int v5;
  unsigned int v6;
  char v7;
  unsigned int v8;
  bool v9;
  uint64_t v10; // xmm3_8
  g4_int128_t v12;
  int v13;
  unsigned int v15;

  v4 = *(uint8_t **)a4;
  v15 = *(uint32_t *)(a4 + 4);
  v5 = *(uint32_t *)(a4 + 8);
  v6 = *(uint32_t *)(a4 + 12);
  if ( a3 - (int)(uintptr_t)(a2) > 0 )
  {
    v13 = a3 - (uint32_t)(uintptr_t)(a2);
    do
    {
      while ( 1 )
      {
        v7 = *a2++;
        *v4++ = v7;
        if ( (uint8_t *)v5 == v4 )
          break;
        if ( --v13 == 0 )
          goto LABEL_6;
      }
      v8 = *(uint32_t *)(v6 + 4);
      v6 += 4;
      v15 = v8;
      v5 = v8 + 512;
      v9 = v13-- == 1;
      v4 = (uint8_t *)v15;
    }
    while ( !v9 );
  }
LABEL_6:
  v10 =g4_m128_lane<uint64_t>(_mm_unpacklo_epi32(_mm_cvtsi32_si128((unsigned int)(uintptr_t)(v4)), _mm_cvtsi32_si128(v15)), 0);
  *(uint64_t *)&v12 = v10;
  *((uint64_t *)&v12 + 1) =g4_m128_lane<uint64_t>(_mm_unpacklo_epi32(_mm_cvtsi32_si128(v5), _mm_cvtsi32_si128(v6)), 0);
  *a1 = v12;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A38EB0  (binary VA: 0xa38eb0)
// Original: sub_A38EB0
// ----------------------------------------------------------------------------
g4_int128_t * sub_A38EB0(g4_int128_t *a1, char **a2, uint32_t *a3, int a4)
{
  char *v5;
  uint8_t *v6;
  unsigned int v7;
  char *v8;
  char v9;
  unsigned int v10;
  bool v11;
  g4_int128_t v13;
  int v15;
  unsigned int v16;
  unsigned int v17;
  char *v18;
  int v19;

  v5 = a2[2];
  v6 = *(uint8_t **)a4;
  v16 = *(uint32_t *)(a4 + 4);
  v7 = *(uint32_t *)(a4 + 8);
  v17 = *(uint32_t *)(a4 + 12);
  v18 = a2[3];
  v15 = ((((int32_t)(a3[3] - (int)(uintptr_t)(v18))) >> 2) - 1) << 9;
  if ( (int32_t)(v5 - *a2 + v15 + *a3 - a3[1]) > 0 )
  {
    v19 = v5 - *a2 + v15 + *a3 - a3[1];
    v8 = *a2;
    while ( 1 )
    {
      v9 = *v8++;
      *v6 = v9;
      if ( v5 == v8 )
      {
        ++v6;
        v8 = *((char **)v18 + 1);
        v18 += 4;
        v5 = v8 + 512;
        if ( v6 == (uint8_t *)v7 )
          goto LABEL_7;
LABEL_4:
        if ( --v19 == 0 )
          break;
      }
      else
      {
        if ( ++v6 != (uint8_t *)v7 )
          goto LABEL_4;
LABEL_7:
        v10 = v17;
        v17 += 4;
        v16 = *(uint32_t *)(v10 + 4);
        v7 = v16 + 512;
        v11 = v19-- == 1;
        v6 = (uint8_t *)v16;
        if ( v11 )
          break;
      }
    }
  }
  *(uint64_t *)&v13 =g4_m128_lane<uint64_t>(_mm_unpacklo_epi32(_mm_cvtsi32_si128((unsigned int)(uintptr_t)(v6)), _mm_cvtsi32_si128(v16)), 0);
  *((uint64_t *)&v13 + 1) =g4_m128_lane<uint64_t>(_mm_unpacklo_epi32(_mm_cvtsi32_si128(v7), _mm_cvtsi32_si128(v17)), 0);
  *a1 = v13;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A38FC0  (binary VA: 0xa38fc0)
// Original: sub_A38FC0
// ----------------------------------------------------------------------------
uint32_t * sub_A38FC0(uint32_t *a1, int a2, int a3, int a4, uint32_t *a5)
{
  int v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *i;
  int v9;
  uint32_t *v11;
  int v14;
  char v15;

  v5 = a2 + 4;
  v15 = 1;
  v14 = v5;
  if ( a3 == 0 && a4 != v5 )
    v15 = (int32_t)(*a5) < (int32_t)*(uint32_t *)(a4 + 16);
  v6 = (uint32_t *)opNew(0x1Cu);
  v11 = v6;
  if ( v6 != (uint32_t *)-16 )
  {
    v7 = v6 + 5;
    v6[4] = *a5;
    v6[5] = (uint32_t)(uintptr_t)(v6 + 5);
    v6[6] = (uint32_t)(uintptr_t)(v6 + 5);
    for ( i = (uint32_t *)a5[1]; a5 + 1 != i; i = (uint32_t *)*i )
    {
      v9 = sub_4EB830(0xCu);
      if ( v9 != -8 )
        *(uint32_t *)(v9 + 8) = i[2];
      sub_1901920(v9, v7);
    }
  }
  sub_1904970(v15, v11, a4, v14);
  ++*(uint32_t *)(a2 + 20);
  *a1 = (uint32_t)(uintptr_t)(v11);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A390C0  (binary VA: 0xa390c0)
// Original: sub_A390C0
// ----------------------------------------------------------------------------
int sub_A390C0(int a1, int a2, int *a3)
{
  uint32_t *v4;
  int v5;
  uint32_t *v6;
  char v7; // bp
  int v8;
  int v10;
  int v12;
  uint32_t v13[8];

  v4 = *(uint32_t **)(a2 + 8);
  if ( v4 == nullptr )
  {
    v4 = (uint32_t *)(a2 + 4);
    goto LABEL_11;
  }
  v5 = *a3;
  while ( 1 )
  {
    v8 = v4[4];
    if ( v8 <= v5 )
      break;
    v6 = (uint32_t *)v4[2];
    v7 = 1;
    if ( v6 == nullptr )
      goto LABEL_7;
LABEL_4:
    v4 = v6;
  }
  v6 = (uint32_t *)v4[3];
  v7 = 0;
  if ( v6 != nullptr )
    goto LABEL_4;
LABEL_7:
  v12 = (int)(uintptr_t)(v4);
  if ( v7 == 0 )
  {
    if ( v5 <= v8 )
      goto LABEL_9;
LABEL_13:
    sub_A38FC0(v13, a2, 0, v12, a3);
LABEL_14:
    v10 = v13[0];
    *(uint8_t *)(a1 + 4) = 1;
    *(uint32_t *)a1 = v10;
    return a1;
  }
LABEL_11:
  if ( *(uint32_t **)(a2 + 12) == v4 )
  {
    sub_A38FC0(v13, a2, 0, (int)(uintptr_t)(v4), a3);
    goto LABEL_14;
  }
  v12 = (int)(uintptr_t)(v4);
  v4 = (uint32_t *)sub_19048F0(v4);
  if ( *a3 > (int32_t)v4[4] )
    goto LABEL_13;
LABEL_9:
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(v4);
  *(uint8_t *)(a1 + 4) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A391A0  (binary VA: 0xa391a0)
// Original: sub_A391A0
// ----------------------------------------------------------------------------
void sub_A391A0(uint8_t *a1)
{
  reinterpret_cast<StreamGlfFile *>(a1)->StreamGlfFile::~StreamGlfFile();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A39210  (binary VA: 0xa39210)
// Original: sub_A39210
// ----------------------------------------------------------------------------
void sub_A39210(int a1, uint32_t *a2)
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  uint32_t *v9;
  uint32_t *v10;
  uint32_t *v11;
  uint32_t *v12;
  uint32_t *v13;
  uint32_t *v14;
  uint32_t *v15;
  uint32_t *v16;
  uint32_t *v17;
  uint32_t *v18;
  uint32_t *v19;
  uint32_t *v20;
  uint32_t *v21;
  uint32_t *v22;
  uint32_t *v23;
  uint32_t *v24;
  uint32_t *v25;

  v25 = a2;
  if ( a2 != nullptr )
  {
    while ( 1 )
    {
      v2 = (uint32_t *)v25[3];
      v20 = v2;
      if ( v2 != nullptr )
      {
        while ( 1 )
        {
          v3 = (uint32_t *)v2[3];
          v21 = v3;
          if ( v3 != nullptr )
          {
            while ( 1 )
            {
              v4 = (uint32_t *)v3[3];
              v22 = v4;
              if ( v4 != nullptr )
              {
                while ( 1 )
                {
                  v5 = (uint32_t *)v4[3];
                  v23 = v5;
                  if ( v5 != nullptr )
                  {
                    while ( 1 )
                    {
                      v6 = (uint32_t *)v5[3];
                      v24 = v6;
                      if ( v6 != nullptr )
                      {
                        while ( 1 )
                        {
                          v7 = (uint32_t *)v6[3];
                          v19 = v7;
                          if ( v7 != nullptr )
                          {
                            while ( 1 )
                            {
                              v8 = (uint32_t *)v7[3];
                              if ( v8 != nullptr )
                              {
                                while ( 1 )
                                {
                                  v9 = (uint32_t *)v8[3];
                                  if ( v9 != nullptr )
                                  {
                                    while ( 1 )
                                    {
                                      sub_A39210(a1, v9[3]);
                                      v18 = (uint32_t *)v9[2];
                                      g4_std::string::Destroy(v9 + 5);
                                      g4_std::string::Destroy(v9 + 4);
                                      opDelete(v9);
                                      if ( v18 == nullptr )
                                        break;
                                      v9 = v18;
                                    }
                                  }
                                  v10 = (uint32_t *)v8[2];
                                  g4_std::string::Destroy(v8 + 5);
                                  g4_std::string::Destroy(v8 + 4);
                                  opDelete(v8);
                                  if ( v10 == nullptr )
                                    break;
                                  v8 = v10;
                                }
                              }
                              v11 = (uint32_t *)v19[2];
                              g4_std::string::Destroy(v19 + 5);
                              g4_std::string::Destroy(v19 + 4);
                              opDelete(v19);
                              if ( v11 == nullptr )
                                break;
                              v19 = v11;
                              v7 = v11;
                            }
                          }
                          v12 = (uint32_t *)v24[2];
                          g4_std::string::Destroy(v24 + 5);
                          g4_std::string::Destroy(v24 + 4);
                          opDelete(v24);
                          if ( v12 == nullptr )
                            break;
                          v24 = v12;
                          v6 = v12;
                        }
                      }
                      v13 = (uint32_t *)v23[2];
                      g4_std::string::Destroy(v23 + 5);
                      g4_std::string::Destroy(v23 + 4);
                      opDelete(v23);
                      if ( v13 == nullptr )
                        break;
                      v23 = v13;
                      v5 = v13;
                    }
                  }
                  v14 = (uint32_t *)v22[2];
                  g4_std::string::Destroy(v22 + 5);
                  g4_std::string::Destroy(v22 + 4);
                  opDelete(v22);
                  if ( v14 == nullptr )
                    break;
                  v22 = v14;
                  v4 = v14;
                }
              }
              v15 = (uint32_t *)v21[2];
              g4_std::string::Destroy(v21 + 5);
              g4_std::string::Destroy(v21 + 4);
              opDelete(v21);
              if ( v15 == nullptr )
                break;
              v21 = v15;
              v3 = v15;
            }
          }
          v16 = (uint32_t *)v20[2];
          g4_std::string::Destroy(v20 + 5);
          g4_std::string::Destroy(v20 + 4);
          opDelete(v20);
          if ( v16 == nullptr )
            break;
          v20 = v16;
          v2 = v16;
        }
      }
      v17 = (uint32_t *)v25[2];
      g4_std::string::Destroy(v25 + 5);
      g4_std::string::Destroy(v25 + 4);
      opDelete(v25);
      if ( v17 == nullptr )
        break;
      v25 = v17;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A394C0  (binary VA: 0xa394c0)
// Original: sub_A394C0
// ----------------------------------------------------------------------------
void sub_A394C0(void **a1)
{
  reinterpret_cast<VersionUpdaterThread *>(a1)->VersionUpdaterThread::~VersionUpdaterThread();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A39530  (binary VA: 0xa39530)
// Original: sub_A39530
// ----------------------------------------------------------------------------
int sub_A39530(int a1, int a2)
{
  unsigned int v3;
  int v4;
  int v5;
  int result;
  int64_t v8;
  int v9;
  int64_t v10; // 0:edi.4,4:ecx.4

  v10 = *(uint64_t *)a1;
  v3 = *(uint32_t *)(a1 + 4) + 0x80000000;
  if ( (*(uint32_t *)a1 | v3) == 0 || (v9 = ~(uint32_t)v10, (HIDWORD(v10) ^ 0x7FFFFFFF | ~(uint32_t)v10) == 0) )
  {
    v8 = *(uint64_t *)a2;
    result = 2;
    if ( *(uint64_t *)a2 == 0x7FFFFFFFFFFFFFFELL )
      return result;
    if ( ((unsigned int)v10 | v3) == 0 )
    {
      result = -1;
      if ( ((unsigned int)v8 | (HIDWORD(v8) + 0x80000000)) != 0 )
        return result;
      goto LABEL_17;
    }
    v9 = ~(uint32_t)v10;
    goto LABEL_13;
  }
  if ( ((unsigned int)v10 ^ 0xFFFFFFFE | HIDWORD(v10) ^ 0x7FFFFFFF) == 0 )
    return *(uint64_t *)a2 != 0x7FFFFFFFFFFFFFFELL ? 2 : 0;
  v4 = *(uint32_t *)(a2 + 4);
  LODWORD(v8) = *(uint32_t *)a2;
  HIDWORD(v8) = v4;
  if ( ((unsigned int)v8 | (v4 + 0x80000000)) == 0 )
  {
LABEL_13:
    v5 = ~(uint32_t)v8;
LABEL_14:
    if ( (v5 | HIDWORD(v8) ^ 0x7FFFFFFF) == 0 )
    {
      result = -1;
      if ( (v9 | HIDWORD(v10) ^ 0x7FFFFFFF) != 0 )
        return result;
      goto LABEL_19;
    }
    result = 1;
    if ( (v9 | HIDWORD(v10) ^ 0x7FFFFFFF) == 0 )
      return result;
    if ( ((unsigned int)v8 | (HIDWORD(v8) + 0x80000000)) != 0 )
      goto LABEL_20;
LABEL_17:
    result = 1;
    if ( ((unsigned int)v10 | v3) != 0 )
      return result;
    v8 = 0x8000000000000000LL;
    goto LABEL_19;
  }
  v5 = ~(uint32_t)v8;
  if ( (~(uint32_t)v8 | v4 ^ 0x7FFFFFFF) == 0 )
    goto LABEL_14;
  result = 2;
  if ( v8 == 0x7FFFFFFFFFFFFFFELL )
    return result;
LABEL_20:
  if ( v10 < v8 )
    return -1;
LABEL_19:
  result = 1;
  if ( v8 >= v10 )
    return 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A39730  (binary VA: 0xa39730)
// Original: sub_A39730
// ----------------------------------------------------------------------------
int sub_A39730(int a1, int64_t *a2, int64_t *a3)
{
  int v4;
  int64_t v6; // rax
  int64_t v7;
  int64_t v8;

  v7 = *a2;
  if ( (*(uint32_t *)a2 | (*((uint32_t *)a2 + 1) + 0x80000000)) != 0
    && (v4 = ~(uint32_t)v7, (~(uint32_t)v7 | HIDWORD(v7) ^ 0x7FFFFFFF) != 0) )
  {
    v8 = *a3;
    if ( v7 != 0x7FFFFFFFFFFFFFFELL )
    {
      if ( (*(uint32_t *)a3 | (HIDWORD(v8) + 0x80000000)) != 0 )
      {
        if ( (HIDWORD(v8) ^ 0x7FFFFFFF | ~(uint32_t)v8) != 0 )
        {
          if ( v8 != 0x7FFFFFFFFFFFFFFELL )
          {
            *(uint64_t *)a1 = v7 - v8;
            return a1;
          }
          v8 = 0x7FFFFFFFFFFFFFFELL;
        }
        else
        {
          v8 = 0x7FFFFFFFFFFFFFFFLL;
        }
      }
      else
      {
        v8 = 0x8000000000000000LL;
      }
    }
    if ( v7 == 0x7FFFFFFFFFFFFFFELL )
      goto LABEL_17;
    if ( ((unsigned int)v8 | (HIDWORD(v8) + 0x80000000)) != 0 && (HIDWORD(v8) ^ 0x7FFFFFFF | ~(uint32_t)v8) != 0 )
    {
      if ( v8 == 0x7FFFFFFFFFFFFFFELL )
        goto LABEL_17;
      goto LABEL_23;
    }
  }
  else
  {
    v8 = *a3;
    if ( *a3 == 0x7FFFFFFFFFFFFFFELL )
      goto LABEL_17;
    v4 = ~(uint32_t)v7;
  }
  if ( (v4 | HIDWORD(v7) ^ 0x7FFFFFFF) == 0 )
  {
    if ( (~(uint32_t)v8 | HIDWORD(v8) ^ 0x7FFFFFFF) == 0 )
      goto LABEL_17;
    goto LABEL_15;
  }
  if ( ((unsigned int)v7 | (HIDWORD(v7) + 0x80000000)) != 0 )
  {
    if ( (~(uint32_t)v8 | HIDWORD(v8) ^ 0x7FFFFFFF) != 0 )
    {
      if ( ((unsigned int)v8 | (HIDWORD(v8) + 0x80000000)) != 0 )
      {
LABEL_23:
        v6 = v7 - v8;
        if ( v7 - v8 != 0x7FFFFFFFFFFFFFFELL )
          goto LABEL_24;
LABEL_17:
        *(uint32_t *)a1 = -2;
        *(uint32_t *)(a1 + 4) = 0x7FFFFFFF;
        return a1;
      }
LABEL_15:
      v6 = 0x7FFFFFFFFFFFFFFFLL;
      goto LABEL_24;
    }
  }
  else if ( ((unsigned int)v8 | (HIDWORD(v8) + 0x80000000)) == 0 )
  {
    goto LABEL_17;
  }
  v6 = 0x8000000000000000LL;
LABEL_24:
  if ( ((unsigned int)v6 | (HIDWORD(v6) + 0x80000000)) != 0 )
  {
    if ( (~(uint32_t)v6 | HIDWORD(v6) ^ 0x7FFFFFFF) == 0 )
    {
      *(uint32_t *)a1 = -1;
      *(uint32_t *)(a1 + 4) = 0x7FFFFFFF;
      return a1;
    }
    goto LABEL_17;
  }
  *(uint32_t *)a1 = 0;
  *(uint32_t *)(a1 + 4) = 0x80000000;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A399B0  (binary VA: 0xa399b0)
// Original: sub_A399B0
// ----------------------------------------------------------------------------
void sub_A399B0(uint32_t *a1)
{
  reinterpret_cast<TimeBasedListenerList *>(a1)->TimeBasedListenerList::~TimeBasedListenerList();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A3A5B0  (binary VA: 0xa3a5b0)
// Original: sub_A3A5B0
// ----------------------------------------------------------------------------
uint32_t * sub_A3A5B0(uint32_t *a1, uint64_t *a2, char a3)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_a3a5b0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_A3A8D0  (binary VA: 0xa3a8d0)
// Original: sub_A3A8D0
// ----------------------------------------------------------------------------
g4_int128_t * sub_A3A8D0(g4_int128_t *a1, uint32_t *a2, int *a3, unsigned int *a4)
{
  int v5;
  int v6;
  int v7;
  int v8;
  size_t v9;
  int v10;
  int v11;
  unsigned int v12;
  int v13;
  int v14;
  g4_int128_t v16;
  int v17;
  int v18;
  int v19;
  unsigned int v21;
  int v22;
  int v23;
  unsigned int *v24;
  int *v25;
  int v26;
  const void *v27;
  unsigned int v28;
  unsigned int v29;
  unsigned int v30;
  int v31;
  int v32;
  int v33;
  unsigned int v34;

  v29 = *a4;
  v28 = a4[1];
  v21 = a4[2];
  v24 = (unsigned int *)a4[3];
  v5 = *a3;
  v25 = (int *)a3[3];
  v23 = a3[1];
  v6 = (((((int32_t)((int)(uintptr_t)(v25) - a2[3])) >> 2) - 1) << 9) + *a3 - v23 + a2[2] - *a2;
  if ( v6 > 0 )
  {
    while ( 1 )
    {
      v30 = v29 - v28;
      v32 = v5;
      v7 = v5 - v23;
      v26 = v5;
      if ( v5 == v23 )
      {
        v7 = 512;
        v26 = *(v25 - 1) + 512;
        v32 = v26;
      }
      v17 = v29 - v28;
      v22 = v29;
      if ( v30 == 0 )
      {
        v17 = 512;
        v22 = *(v24 - 1) + 512;
      }
      v8 = v26;
      if ( v7 > v6 )
        v7 = v6;
      if ( v7 > v17 )
        v7 = v17;
      v27 = (const void *)(v26 - v7);
      v9 = v32 - (v8 - v7);
      if ( v9 != 0 )
      {
        v18 = v5;
        v19 = v5 - v23;
        memmove((void *)(v22 - v9), v27, v9);
        v10 = -v7;
        v11 = v19 - v7;
        v5 = v18;
        v33 = -v7;
        if ( v19 - v7 < 0 )
        {
LABEL_24:
          v12 = ((unsigned int)v11 >> 9) | 0xFF800000;
          goto LABEL_16;
        }
      }
      else
      {
        v10 = -v7;
        v11 = v5 - v23 - v7;
        v33 = -v7;
        if ( v11 < 0 )
          goto LABEL_24;
      }
      v5 += v10;
      if ( v11 > 511 )
      {
        v12 = v11 >> 9;
LABEL_16:
        v25 += v12;
        v23 = *v25;
        v5 = v11 - (v12 << 9) + *v25;
      }
      v13 = v30 - v7;
      v31 = v30 - v7;
      if ( v31 < 0 )
        goto LABEL_25;
      if ( v13 <= 511 )
      {
        v6 -= v7;
        v29 += v33;
        if ( v6 <= 0 )
          break;
      }
      else
      {
        if ( v31 <= 0 )
        {
LABEL_25:
          v34 = ((unsigned int)v31 >> 9) | 0xFF800000;
          v14 = v34;
          goto LABEL_21;
        }
        v14 = v31 >> 9;
        v34 = v31 >> 9;
LABEL_21:
        v6 -= v7;
        v24 += v14;
        v28 = *v24;
        v21 = *v24 + 512;
        v29 = *v24 + v31 - (v34 << 9);
        if ( v6 <= 0 )
          break;
      }
    }
  }
  *(uint64_t *)&v16 =g4_m128_lane<uint64_t>(_mm_unpacklo_epi32(_mm_cvtsi32_si128(v29), _mm_cvtsi32_si128(v28)), 0);
  *((uint64_t *)&v16 + 1) =g4_m128_lane<uint64_t>(_mm_unpacklo_epi32(_mm_cvtsi32_si128(v21), _mm_cvtsi32_si128((unsigned int)(uintptr_t)(v24))), 0);
  *a1 = v16;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A3AB40  (binary VA: 0xa3ab40)
// Original: sub_A3AB40
// ----------------------------------------------------------------------------
g4_int128_t * sub_A3AB40(g4_int128_t *a1, char **a2, uint32_t *a3, char **a4)
{
  char *v4;
  char *v5;
  int i;
  int v7;
  int v8;
  unsigned int v9;
  signed int v10;
  g4_int128_t v12;
  int v13;
  int v14;
  char *v15;
  int v16;
  unsigned int v18;
  int v19;
  unsigned int *v20;
  char *v21;
  char *v22;
  unsigned int v23;
  unsigned int v24;

  v4 = *a4;
  v23 = (unsigned int)(uintptr_t)(a4[1]);
  v18 = (unsigned int)(uintptr_t)(a4[2]);
  v20 = (unsigned int *)a4[3];
  v5 = *a2;
  v22 = a2[1];
  v21 = a2[3];
  v19 = (int)(uintptr_t)(a2[2]);
  for ( i = v19 - (uint32_t)(uintptr_t)(*a2) + (((((int32_t)(a3[3] - (int)(uintptr_t)(v21))) >> 2) - 1) << 9) + *a3 - a3[1]; i > 0; i -= v10 )
  {
    v10 = v18 - (uint32_t)(uintptr_t)(v4);
    if ( (int)(v18 - (uint32_t)(uintptr_t)(v4)) > v19 - (int)(uintptr_t)(v5) )
      v10 = v19 - (uint32_t)(uintptr_t)(v5);
    if ( v10 > i )
      v10 = i;
    if ( v10 != 0 )
    {
      v16 = i;
      v15 = v4;
      memmove(v4, v5, v10);
      v4 = v15;
      i = v16;
      v13 = v10 + v5 - v22;
      if ( v13 < 0 )
      {
LABEL_18:
        v24 = ((unsigned int)v13 >> 9) | 0xFF800000;
        v7 = v24;
        goto LABEL_6;
      }
    }
    else
    {
      v13 = v5 - v22;
      if ( v5 - v22 < 0 )
        goto LABEL_18;
    }
    v5 += v10;
    if ( v13 > 511 )
    {
      v7 = v13 >> 9;
      v24 = v13 >> 9;
LABEL_6:
      v21 += 4 * v7;
      v22 = *(char **)v21;
      v19 = *(uint32_t *)v21 + 512;
      v5 = (char *)(v13 - (v24 << 9) + *(uint32_t *)v21);
    }
    v8 = (int)(uintptr_t)(&v4[v10 - v23]);
    v14 = v8;
    if ( v8 < 0 )
    {
      v9 = ((unsigned int)v8 >> 9) | 0xFF800000;
      goto LABEL_10;
    }
    v4 += v10;
    if ( v8 > 511 )
    {
      v9 = v8 >> 9;
LABEL_10:
      v20 += v9;
      v23 = *v20;
      v18 = *v20 + 512;
      v4 = (char *)(v14 - (v9 << 9) + *v20);
    }
  }
  *(uint64_t *)&v12 =g4_m128_lane<uint64_t>(_mm_unpacklo_epi32(_mm_cvtsi32_si128((unsigned int)(uintptr_t)(v4)), _mm_cvtsi32_si128(v23)), 0);
  *((uint64_t *)&v12 + 1) =g4_m128_lane<uint64_t>(_mm_unpacklo_epi32(_mm_cvtsi32_si128(v18), _mm_cvtsi32_si128((unsigned int)(uintptr_t)(v20))), 0);
  *a1 = v12;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A3AD50  (binary VA: 0xa3ad50)
// Original: sub_A3AD50
// ----------------------------------------------------------------------------
int sub_A3AD50(int a1, int *a2)
{
  int *v3;
  unsigned int v4;
  int *v5;
  char v6; // bp
  unsigned int v7;
  int v9;
  int v10;
  int v11;
  int *v13;
  char v14;
  int v15[8];

  v3 = (int *)dword_20D7788;
  if ( dword_20D7788 == 0 )
  {
    v3 = (int *)(&dword_20D7784);
    goto LABEL_12;
  }
  v4 = *a2;
  while ( 1 )
  {
    v7 = v3[4];
    if ( v7 <= v4 )
      break;
    v5 = (int *)v3[2];
    v6 = 1;
    if ( v5 == nullptr )
      goto LABEL_7;
LABEL_4:
    v3 = v5;
  }
  v5 = (int *)v3[3];
  v6 = 0;
  if ( v5 != nullptr )
    goto LABEL_4;
LABEL_7:
  v13 = v3;
  if ( v6 == 0 )
  {
    if ( v7 >= v4 )
      goto LABEL_9;
LABEL_14:
    v14 = 1;
    if ( v13 != (int *)(uintptr_t)(&dword_20D7784) )
      v14 = v13[4] > v4;
    v9 = opNew(0x18u);
    if ( v9 != -16 )
    {
      v10 = *a2;
      *(uint32_t *)(v9 + 20) = a2[1];
      *(uint32_t *)(v9 + 16) = v10;
    }
    sub_1904970(v14, v9, v13, &dword_20D7784);
    *(uint32_t *)a1 = v9;
    ++dword_20D7794;
    *(uint8_t *)(a1 + 4) = 1;
    return a1;
  }
LABEL_12:
  if ( (int *)dword_20D778C == v3 )
  {
    sub_A38510(v15, 0, v3, a2);
    v11 = v15[0];
    *(uint8_t *)(a1 + 4) = 1;
    *(uint32_t *)a1 = v11;
  }
  else
  {
    v13 = v3;
    v3 = (int *)sub_19048F0(v3);
    v4 = *a2;
    if ( v3[4] < (unsigned int)*a2 )
      goto LABEL_14;
LABEL_9:
    *(uint32_t *)a1 = (uint32_t)(uintptr_t)(v3);
    *(uint8_t *)(a1 + 4) = 0;
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A3AFD0  (binary VA: 0xa3afd0)
// Original: sub_A3AFD0
// ----------------------------------------------------------------------------
uint32_t * sub_A3AFD0(uint32_t *a1, uint64_t *a2)
{
  int64_t v2; // rax
  unsigned int v3;
  int v4;
  unsigned int v5;
  unsigned int v6;
  unsigned int v7;
  unsigned int v8;
  unsigned int v9;
  int16_t v10;
  int v12;

  v2 = (int64_t)(*a2) / 86400000000LL;
  v3 = (4 * ((int)v2 + 32044) + 3) / 0x23AB1u;
  v4 = v2 + 32044 - ((146097 * v3) >> 2);
  v5 = (4 * v4 + 3) / 0x5B5u;
  v12 = v4 - ((1461 * v5) >> 2);
  v6 = (5 * v12 + 2) / 0x99u;
  v7 = v6 / 0xA + v5 + 100 * v3 - 4800;
  if ( (uint16_t)v7 <= 0x577u || (uint16_t)v7 > 0x2710u )
    sub_A86BC4();
  v8 = (uint16_t)v12 + 1 - (153 * v6 + 2) / 5;
  if ( (uint16_t)v8 == 0 || (uint16_t)v8 > 0x1Fu )
    sub_A86B6E();
  v9 = v6 + 3 - 12 * (v6 / 0xA);
  if ( (uint16_t)v9 == 0 || (uint16_t)v9 > 0xCu )
    sub_A86C1A();
  v10 = (14 - (uint16_t)v9) / 12;
  *a1 = ((uint16_t)(v7 + 4800 - v10) >> 2)
      + 365 * (uint16_t)(v7 + 4800 - v10)
      + (uint16_t)v8
      + (153 * (uint16_t)(v9 + 12 * v10 - 3) + 2) / 5
      - (uint16_t)(v7 + 4800 - v10) / 0x64u
      + (uint16_t)(v7 + 4800 - v10) / 0x190u
      - 32045;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A3B1A0  (binary VA: 0xa3b1a0)
// Original: sub_A3B1A0
// ----------------------------------------------------------------------------
int sub_A3B1A0(int a1, uint32_t *a2, int *a3)
{
  uint32_t *v4;
  uint32_t *v5;
  int v6;
  uint32_t *v7;
  char v8; // bp
  int v9;
  char v11; // bp
  uint32_t *v12;
  uint32_t *v13;
  int v14;
  uint32_t *v16;
  uint32_t *v17;
  int v18[8];

  v4 = (uint32_t *)a2[2];
  v5 = a2 + 1;
  v17 = v5;
  if ( v4 == nullptr )
  {
    v4 = v5;
    goto LABEL_12;
  }
  v6 = *a3;
  while ( 1 )
  {
    v9 = v4[4];
    if ( v9 <= v6 )
      break;
    v7 = (uint32_t *)v4[2];
    v8 = 1;
    if ( v7 == nullptr )
      goto LABEL_7;
LABEL_4:
    v4 = v7;
  }
  v7 = (uint32_t *)v4[3];
  v8 = 0;
  if ( v7 != nullptr )
    goto LABEL_4;
LABEL_7:
  v16 = v4;
  if ( v8 == 0 )
  {
    if ( v9 >= v6 )
      goto LABEL_9;
LABEL_14:
    v11 = 1;
    if ( v17 != v16 )
      v11 = (int32_t)v16[4] > v6;
    v12 = (uint32_t *)opNew(0x28u);
    v13 = v12;
    if ( v12 != (uint32_t *)-16 )
    {
      v12[4] = *a3;
      v12[5] = a3[1];
      v12[6] = a3[2];
      v12[7] = a3[3];
      v12[8] = a3[4];
      v12[9] = a3[5];
    }
    sub_1904970(v11, v12, v16, v17);
    *(uint32_t *)a1 = (uint32_t)(uintptr_t)(v13);
    *(uint8_t *)(a1 + 4) = 1;
    ++a2[5];
    return a1;
  }
LABEL_12:
  if ( (uint32_t *)a2[3] == v4 )
  {
    sub_A38690(v18, (int)(uintptr_t)(a2), 0, (int)(uintptr_t)(v4), a3);
    v14 = v18[0];
    *(uint8_t *)(a1 + 4) = 1;
    *(uint32_t *)a1 = v14;
  }
  else
  {
    v16 = v4;
    v4 = (uint32_t *)sub_19048F0(v4);
    v6 = *a3;
    if ( (int32_t)v4[4] < *a3 )
      goto LABEL_14;
LABEL_9:
    *(uint32_t *)a1 = (uint32_t)(uintptr_t)(v4);
    *(uint8_t *)(a1 + 4) = 0;
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A3BB70  (binary VA: 0xa3bb70)
// Original: sub_A3BB70
// ----------------------------------------------------------------------------
const gameswf::String::Self ** sub_A3BB70(int a1)
{
  struct alignas(4) SwfStrA {
    char f0;
    char f1;
    char pad2[6];
    void *f8;
    gameswf::Self *f12;
    int16_t f16;
    char f18;
    char f19;
  };
  struct alignas(4) SwfStrB {
    unsigned int w[3];
    gameswf::Self *f12;
    int16_t f16;
    char f18;
    char f19;
  };
  uint8_t *v1;
  const gameswf::String::Self **result;
  const gameswf::String::Self **v3;
  gameswf::Self *v4;
  gameswf::Self *v5;
  gameswf::Self *v6;
  gameswf::Self *v7;
  bool v8;
  gameswf::Self *v9;
  gameswf::Self *v10;
  gameswf::Self *v11;
  gameswf::Self *v12;
  gameswf::Self *v19[4];
  gameswf::Self *v20[3];
  alignas(4) uint16_t v21[6];
  alignas(4) uint8_t v22[12];
  alignas(4) uint8_t v23[12];
  SwfStrA s24;
  SwfStrA s31;
  SwfStrB s38;
  SwfStrA s43;
  SwfStrA s50;
  SwfStrB s57;
  alignas(4) uint8_t v62[36];
  uint32_t v63[15];

  v1 = sub_732CE0();
  result = (const gameswf::String::Self **)sub_733A60(v1, 1u);
  v3 = result;
  if ( result != nullptr && *result != nullptr )
  {
    v21[0] = 0;
    gameswf::ASValue::setString((gameswf::ASValue::Self *)v21, "menu_debugswitches");
    gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)v63, nullptr);
    gameswf::RenderFX::find((gameswf::CharacterHandle::Self *)v62, (gameswf::Root::Self **)(uintptr_t)(*(uint32_t *)v3), (char *)"menu_debugswitches", (gameswf::CharacterHandle::Self *)v63);
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v63);
    if ( (uint8_t)gameswf::CharacterHandle::isValid((gameswf::CharacterHandle::Self *)v62) != 0
      && (uint8_t)gameswf::CharacterHandle::isVisible((gameswf::CharacterHandle::Self *)v62) != 0 )
    {
      LOWORD(s57.w[0]) = 1;
      gameswf::String::resize((gameswf::String::Self *)&s57, 7);
      v9 = (gameswf::Self *)((char *)&s57 + 1);
      if ( LOBYTE(s57.w[0]) == 0xFF )
        v9 = s57.f12;
      gameswf::Strcpy_s(v9, &byte_8, (gameswf::Self *)"popMenu", nullptr);
      s50.f0 = 1;
      s57.f16 = -1;
      s50.f1 = 0;
      s57.f18 = 127;
      s57.f19 |= 1u;
      gameswf::String::resize((gameswf::String::Self *)&s50, 10);
      v10 = (gameswf::Self *)&s50.f1;
      if ( s50.f0 == -1 )
        v10 = s50.f12;
      gameswf::Strcpy_s(v10, &byte_9[2], (gameswf::Self *)"MenusStack", nullptr);
      s50.f16 = -1;
      s50.f18 = 127;
      s50.f19 |= 1u;
      s43.f0 = 1;
      s43.f1 = 0;
      gameswf::String::resize((gameswf::String::Self *)&s43, 22);
      v11 = (gameswf::Self *)&s43.f1;
      if ( s43.f0 == -1 )
        v11 = s43.f12;
      gameswf::Strcpy_s(v11, (char *)&dword_14 + 3, (gameswf::Self *)"gluic.components.menus", nullptr);
      s43.f16 = -1;
      s43.f18 = 127;
      s43.f19 |= 1u;
      gameswf::RenderFX::findClass((gameswf::RenderFX::Self *)v20, *v3, (const gameswf::String::Self *)&s43, (gameswf::String::Self *)&s50);
      gameswf::ASClassHandle::invokeStaticMethod(
        (gameswf::ASClassHandle::Self *)v23,
        (const gameswf::String::Self *)v20,
        (const gameswf::ASValue::Self *)&s57,
        (gameswf::ASValue::Self *)v21,
        1);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v23);
      v12 = v20[0];
      if ( v20[0] != nullptr )
      {
        v8 = (*(uint16_t *)v20[0])-- == 1;
        if ( v8 )
          gameswf::free_internal(v12, nullptr, 0);
      }
      if ( s43.f0 == -1 && (s43.f19 & 1) != 0 )
        gameswf::free_internal(s43.f12, s43.f8, 0);
      if ( s50.f0 == -1 && (s50.f19 & 1) != 0 )
        gameswf::free_internal(s50.f12, s50.f8, 0);
      if ( LOBYTE(s57.w[0]) == 0xFF && (s57.f19 & 1) != 0 )
        gameswf::free_internal(s57.f12, (void *)s57.w[2], 0);
    }
    else
    {
      LOWORD(s38.w[0]) = 1;
      gameswf::String::resize((gameswf::String::Self *)&s38, 8);
      v4 = (gameswf::Self *)((char *)&s38 + 1);
      if ( LOBYTE(s38.w[0]) == 0xFF )
        v4 = s38.f12;
      gameswf::Strcpy_s(v4, byte_9, (gameswf::Self *)"pushMenu", nullptr);
      s31.f0 = 1;
      s38.f16 = -1;
      s31.f1 = 0;
      s38.f18 = 127;
      s38.f19 |= 1u;
      gameswf::String::resize((gameswf::String::Self *)&s31, 10);
      v5 = (gameswf::Self *)&s31.f1;
      if ( s31.f0 == -1 )
        v5 = s31.f12;
      gameswf::Strcpy_s(v5, &byte_9[2], (gameswf::Self *)"MenusStack", nullptr);
      s31.f16 = -1;
      s31.f18 = 127;
      s31.f19 |= 1u;
      s24.f0 = 1;
      s24.f1 = 0;
      gameswf::String::resize((gameswf::String::Self *)&s24, 22);
      v6 = (gameswf::Self *)&s24.f1;
      if ( s24.f0 == -1 )
        v6 = s24.f12;
      gameswf::Strcpy_s(v6, (char *)&dword_14 + 3, (gameswf::Self *)"gluic.components.menus", nullptr);
      s24.f16 = -1;
      s24.f18 = 127;
      s24.f19 |= 1u;
      gameswf::RenderFX::findClass((gameswf::RenderFX::Self *)v19, *v3, (const gameswf::String::Self *)&s24, (gameswf::String::Self *)&s31);
      gameswf::ASClassHandle::invokeStaticMethod(
        (gameswf::ASClassHandle::Self *)v22,
        (const gameswf::String::Self *)v19,
        (const gameswf::ASValue::Self *)&s38,
        (gameswf::ASValue::Self *)v21,
        1);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v22);
      v7 = v19[0];
      if ( v19[0] != nullptr )
      {
        v8 = (*(uint16_t *)v19[0])-- == 1;
        if ( v8 )
          gameswf::free_internal(v7, nullptr, 0);
      }
      if ( s24.f0 == -1 && (s24.f19 & 1) != 0 )
        gameswf::free_internal(s24.f12, s24.f8, 0);
      if ( s31.f0 == -1 && (s31.f19 & 1) != 0 )
        gameswf::free_internal(s31.f12, s31.f8, 0);
      if ( LOBYTE(s38.w[0]) == 0xFF && (s38.f19 & 1) != 0 )
        gameswf::free_internal(s38.f12, (void *)s38.w[2], 0);
    }
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v62);
    return (const gameswf::String::Self **)gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v21);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A3C1E0  (binary VA: 0xa3c1e0)
// Original: sub_A3C1E0
// ----------------------------------------------------------------------------
int (**sub_A3C1F0(void *a1))(int);
int (**sub_A3C1E0(void *a1))(int)
{
  return sub_A3C1F0(static_cast<uint8_t *>(a1) - 8);
}



// ----------------------------------------------------------------------------
// Function: sub_A3C400  (binary VA: 0xa3c400)
// Original: sub_A3C400
// ----------------------------------------------------------------------------
void sub_A3C400(int a1, int a2, int a3)
{
  int *v3;
  __time_t tv_sec;
  bool v5;
  int *v6;
  int v7;
  char v8;
  int *v9;
  int *v10;
  int v11;
  int *v12;
  void *v13;
  int v14;
  __time_t v15;
  __time_t v16;
  int *v17;
  union { char v18; int v19; };
  alignas(16) struct timespec tp;
  alignas(8) struct timespec v21;

  if ( a3 != 0 )
    return;
  if ( byte_20D12E0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D12E0) != 0 )
  {
    byte_20D1304 = 0;
    dword_20D1300 = (int)(uintptr_t)(&off_2067BE8);
    byte_20D1311 = 0;
    dword_20D1318 = 0;
    dword_20D131C = 0;
    dword_20D1328 = 0;
    dword_20D1320 = (int)(uintptr_t)(&dword_20D1318);
    dword_20D1324 = (int)(uintptr_t)(&dword_20D1318);
    dword_20D1330 = 0;
    dword_20D1334 = 0;
    dword_20D1340 = 0;
    dword_20D1338 = (int)(uintptr_t)(&dword_20D1330);
    dword_20D133C = (int)(uintptr_t)(&dword_20D1330);
    dword_20D1344 = time(nullptr);
    dword_20D1348 = dword_20D1344;
    dword_20D134C = 0;
    dword_20D1350 = 0;
    dword_20D1354 = 0;
    dword_20D1358 = 0;
    dword_20D135C = 0;
    byte_20D1360 = 0;
    byte_20D1310 = getDeviceRooted() != 0;
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D12E0);
    __cxa_atexit((void (*)(void *))sub_A731A0, &dword_20D1318 - 6, &unk_20D1280);
  }
  v3 = nullptr;
  if ( byte_20D1304 == 0 )
    v3 = (int *)(&dword_20D1300);
  clock_gettime(1, &tp);
  clock_gettime(0, &v21);
  tv_sec = tp.tv_sec;
  if ( *((uint8_t *)v3 + 17) != 0 )
    tv_sec = v3[2];
  v5 = byte_20D12E0 == 0;
  v3[20] = tv_sec;
  *((uint8_t *)v3 + 97) = 1;
  if ( v5 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D12E0) != 0 )
  {
    dword_20D1320 = (int)(uintptr_t)(&dword_20D1318);
    dword_20D1324 = (int)(uintptr_t)(&dword_20D1318);
    dword_20D1300 = (int)(uintptr_t)(&off_2067BE8);
    byte_20D1304 = 0;
    byte_20D1311 = 0;
    dword_20D1318 = 0;
    dword_20D131C = 0;
    dword_20D1328 = 0;
    dword_20D1330 = 0;
    dword_20D1334 = 0;
    dword_20D1340 = 0;
    dword_20D1338 = (int)(uintptr_t)(&dword_20D1330);
    dword_20D133C = (int)(uintptr_t)(&dword_20D1330);
    dword_20D1344 = time(nullptr);
    dword_20D1348 = dword_20D1344;
    dword_20D134C = 0;
    dword_20D1350 = 0;
    dword_20D1354 = 0;
    dword_20D1358 = 0;
    dword_20D135C = 0;
    byte_20D1360 = 0;
    byte_20D1310 = getDeviceRooted() != 0;
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D12E0);
    __cxa_atexit((void (*)(void *))sub_A731A0, &dword_20D1318 - 6, &unk_20D1280);
  }
  v6 = nullptr;
  if ( byte_20D1304 == 0 )
    v6 = (int *)(&dword_20D1300);
  v17 = v6;
  clock_gettime(0, &v21);
  if ( *((uint8_t *)v17 + 17) != 0 )
  {
    v7 = v17[2];
    v8 = byte_20D12E0;
    if ( byte_20D12E0 != 0 )
      goto LABEL_12;
    goto LABEL_28;
  }
  v14 = v17[19];
  clock_gettime(1, &tp);
  clock_gettime(0, &v21);
  v15 = tp.tv_sec;
  if ( *((uint8_t *)v17 + 17) != 0 )
    v15 = v17[2];
  v7 = v15 + v14 - v17[20];
  v8 = byte_20D12E0;
  if ( byte_20D12E0 == 0 )
  {
LABEL_28:
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D12E0) != 0 )
    {
      dword_20D1320 = (int)(uintptr_t)(&dword_20D1318);
      dword_20D1324 = (int)(uintptr_t)(&dword_20D1318);
      dword_20D1300 = (int)(uintptr_t)(&off_2067BE8);
      byte_20D1304 = 0;
      byte_20D1311 = 0;
      dword_20D1318 = 0;
      dword_20D131C = 0;
      dword_20D1328 = 0;
      dword_20D1330 = 0;
      dword_20D1334 = 0;
      dword_20D1340 = 0;
      dword_20D1338 = (int)(uintptr_t)(&dword_20D1330);
      dword_20D133C = (int)(uintptr_t)(&dword_20D1330);
      dword_20D1344 = time(nullptr);
      dword_20D1348 = dword_20D1344;
      dword_20D134C = 0;
      dword_20D1350 = 0;
      dword_20D1354 = 0;
      dword_20D1358 = 0;
      dword_20D135C = 0;
      byte_20D1360 = 0;
      byte_20D1310 = getDeviceRooted() != 0;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D12E0);
      __cxa_atexit((void (*)(void *))sub_A731A0, &dword_20D1318 - 6, &unk_20D1280);
    }
    v8 = byte_20D12E0;
  }
LABEL_12:
  v18 = byte_20D1304;
  v9 = nullptr;
  if ( byte_20D1304 == 0 )
    v9 = (int *)(&dword_20D1300);
  v9[17] = v7;
  if ( v8 == 0 )
  {
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D12E0) != 0 )
    {
      dword_20D1320 = (int)(uintptr_t)(&dword_20D1318);
      dword_20D1324 = (int)(uintptr_t)(&dword_20D1318);
      dword_20D1300 = (int)(uintptr_t)(&off_2067BE8);
      byte_20D1304 = 0;
      byte_20D1311 = 0;
      dword_20D1318 = 0;
      dword_20D131C = 0;
      dword_20D1328 = 0;
      dword_20D1330 = 0;
      dword_20D1334 = 0;
      dword_20D1340 = 0;
      dword_20D1338 = (int)(uintptr_t)(&dword_20D1330);
      dword_20D133C = (int)(uintptr_t)(&dword_20D1330);
      dword_20D1344 = time(nullptr);
      dword_20D1348 = dword_20D1344;
      dword_20D134C = 0;
      dword_20D1350 = 0;
      dword_20D1354 = 0;
      dword_20D1358 = 0;
      dword_20D135C = 0;
      byte_20D1360 = 0;
      byte_20D1310 = getDeviceRooted() != 0;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D12E0);
      __cxa_atexit((void (*)(void *))sub_A731A0, &dword_20D1318 - 6, &unk_20D1280);
    }
    v18 = byte_20D1304;
  }
  v10 = nullptr;
  if ( v18 == 0 )
    v10 = (int *)(&dword_20D1300);
  clock_gettime(0, &v21);
  if ( *((uint8_t *)v10 + 17) == 0 )
  {
    v19 = v10[19];
    clock_gettime(1, &tp);
    clock_gettime(0, &v21);
    v16 = tp.tv_sec;
    if ( *((uint8_t *)v10 + 17) != 0 )
      v16 = v10[2];
    v11 = v19 + v16 - v10[20];
    if ( byte_20D12E0 != 0 )
      goto LABEL_19;
    goto LABEL_34;
  }
  v11 = v10[2];
  if ( byte_20D12E0 == 0 )
  {
LABEL_34:
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D12E0) != 0 )
    {
      dword_20D1320 = (int)(uintptr_t)(&dword_20D1318);
      dword_20D1324 = (int)(uintptr_t)(&dword_20D1318);
      dword_20D1300 = (int)(uintptr_t)(&off_2067BE8);
      byte_20D1304 = 0;
      byte_20D1311 = 0;
      dword_20D1318 = 0;
      dword_20D131C = 0;
      dword_20D1328 = 0;
      dword_20D1330 = 0;
      dword_20D1334 = 0;
      dword_20D1340 = 0;
      dword_20D1338 = (int)(uintptr_t)(&dword_20D1330);
      dword_20D133C = (int)(uintptr_t)(&dword_20D1330);
      dword_20D1344 = time(nullptr);
      dword_20D1348 = dword_20D1344;
      dword_20D134C = 0;
      dword_20D1350 = 0;
      dword_20D1354 = 0;
      dword_20D1358 = 0;
      dword_20D135C = 0;
      byte_20D1360 = 0;
      byte_20D1310 = getDeviceRooted() != 0;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D12E0);
      __cxa_atexit((void (*)(void *))sub_A731A0, &dword_20D1318 - 6, &unk_20D1280);
    }
  }
LABEL_19:
  v12 = nullptr;
  if ( byte_20D1304 == 0 )
    v12 = (int *)(&dword_20D1300);
  v5 = byte_20D2D50 == 0;
  v12[18] = v11;
  if ( v5 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50) != 0 )
  {
    sub_7D7730(&unk_20D2D60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
    __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
  }
  v13 = nullptr;
  if ( byte_20D2D64 == 0 )
    v13 = &unk_20D2D60;
  sub_7D7FA0((int)(uintptr_t)(v13));
}

// ----------------------------------------------------------------------------
// Function: sub_A3CC40  (binary VA: 0xa3cc40)
// Original: sub_A3CC40
// ----------------------------------------------------------------------------
int sub_A3CC40(int a1)
{
  return ((sub_A3CC50((void *)(a1 - 8))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_A3CC50  (binary VA: 0xa3cc50)
// Original: ServerTimer::~ServerTimer() [D0]
// ----------------------------------------------------------------------------
void sub_A3CC50(char *a1)
{
  auto *self = reinterpret_cast<ServerTimer *>(a1);
  self->ServerTimer::~ServerTimer();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A3CE70  (binary VA: 0xa3ce70)
// Original: sub_A3CE70
// ----------------------------------------------------------------------------
int sub_A3CE70(int a1, char *a2, char *s)
{
  int v3;
  int v4;
  size_t v5;
  size_t v6;
  size_t v7;
  int v8;
  int v9;
  size_t v10;
  size_t v11;
  int v12;
  int v13;
  int result;
  size_t v15;
  size_t v16;
  int v18;
  int v19;
  const void *v20;
  int v21;
  alignas(16) uint32_t v22[7];

  g4_std::string::construct_from_cstr((int)(uintptr_t)(v22), a2, (int)(uintptr_t)(&v21));
  v3 = *(uint32_t *)(a1 + 60);
  v4 = *(uint32_t *)(v3 + 12);
  v18 = v3 + 8;
  if ( v4 != 0 )
  {
    v20 = (const void *)v22[0];
    v19 = v3 + 8;
    v5 = *(uint32_t *)(v22[0] - 12);
    do
    {
      while ( 1 )
      {
        v6 = *(uint32_t *)(*(uint32_t *)(v4 + 16) - 12);
        v7 = v6;
        v16 = v5;
        if ( v5 <= v6 )
          v7 = v5;
        v8 = memcmp(*(const void **)(v4 + 16), v20, v7);
        v5 = v16;
        v9 = v6 - v16;
        if ( v8 == 0 )
          v8 = v9;
        if ( v8 < 0 )
          break;
        v19 = v4;
        v4 = *(uint32_t *)(v4 + 8);
        if ( v4 == 0 )
          goto LABEL_10;
      }
      v4 = *(uint32_t *)(v4 + 12);
    }
    while ( v4 != 0 );
LABEL_10:
    if ( v18 != v19 )
    {
      v10 = v16;
      v11 = *(uint32_t *)(*(uint32_t *)(v19 + 16) - 12);
      if ( v11 <= v16 )
        v10 = *(uint32_t *)(*(uint32_t *)(v19 + 16) - 12);
      v12 = memcmp(v20, *(const void **)(v19 + 16), v10);
      if ( v12 == 0 )
        v12 = v16 - v11;
      v13 = v19;
      if ( v12 < 0 )
        v13 = v18;
      v18 = v13;
    }
  }
  g4_std::string::Destroy(v22);
  result = *(uint32_t *)(a1 + 60) + 8;
  if ( v18 != result )
  {
    v15 = strlen(s);
    g4_std_compat::string_assign(v18 + 28, s, v15);
    return g4_std_compat::string_assign(v18 + 32, &unk_1B15112, 0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A3CFE0  (binary VA: 0xa3cfe0)
// Original: sub_A3CFE0
// ----------------------------------------------------------------------------
int * sub_A3CFE0(int *a1, int a2, int a3, int a4, int a5)
{
  int v7;
  int v8;
  size_t n;
  unsigned int v11;
  int v12;
  int v13;
  unsigned int v14;
  size_t v15;
  int v16;
  size_t v17;

  LOBYTE(v14) = 1;
  v7 = a2 + 4;
  v16 = v7;
  if ( a3 == 0 && a4 != v7 )
  {
    v15 = *(uint32_t *)(*(uint32_t *)a5 - 12);
    v17 = *(uint32_t *)(*(uint32_t *)(a4 + 16) - 12);
    n = v15;
    if ( v17 <= v15 )
      n = *(uint32_t *)(*(uint32_t *)(a4 + 16) - 12);
    v11 = memcmp(*(const void **)a5, *(const void **)(a4 + 16), n);
    if ( v11 == 0 )
      v11 = v15 - v17;
    v14 = v11 >> 31;
  }
  v8 = opNew(0x24u);
  if ( v8 != -16 )
  {
    v12 = v8;
    g4_std::string::construct_copy(v8 + 16, a5);
    *(uint32_t *)(v12 + 20) = *(uint32_t *)(a5 + 4);
    *(uint32_t *)(v12 + 24) = *(uint32_t *)(a5 + 8);
    g4_std::string::construct_copy(v12 + 28, a5 + 12);
    g4_std::string::construct_copy(v12 + 32, a5 + 16);
    v8 = v12;
  }
  v13 = v8;
  sub_1904970(v14, v8, a4, v16);
  ++*(uint32_t *)(a2 + 20);
  *a1 = v13;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A3D130  (binary VA: 0xa3d130)
// Original: sub_A3D130
// ----------------------------------------------------------------------------
int sub_A3D130(int a1, int a2, void **a3)
{
  size_t v3;
  size_t i;
  size_t v5;
  uint32_t *v6;
  size_t v7;
  size_t n;
  int v9;
  uint32_t *v10;
  int v11;
  size_t v12;
  uint32_t *v13;
  int v14;
  int v15;
  int v17;
  size_t v18;
  char v19;
  void *s1;
  union { size_t v23; size_t v24; };
  int v25[8];

  if ( *(uint32_t *)(a2 + 8) == 0 )
  {
    v11 = a2 + 4;
    goto LABEL_17;
  }
  s1 = *a3;
  v3 = *((uint32_t *)*a3 - 3);
  for ( i = *(uint32_t *)(a2 + 8); ; i = v5 )
  {
    v6 = *(uint32_t **)(i + 16);
    v7 = *(v6 - 3);
    n = v7;
    v18 = i;
    if ( v3 <= v7 )
      n = v3;
    v23 = n;
    v9 = memcmp(s1, *(const void **)(i + 16), n);
    if ( v9 == 0 )
      v9 = v3 - v7;
    if ( v9 >= 0 )
      break;
    v5 = *(uint32_t *)(v18 + 8);
    v19 = 1;
    if ( v5 == 0 )
      goto LABEL_11;
LABEL_4:
    ;
  }
  v5 = *(uint32_t *)(v18 + 12);
  v19 = 0;
  if ( v5 != 0 )
    goto LABEL_4;
LABEL_11:
  v10 = v6;
  v11 = v18;
  v12 = v23;
  v13 = v10;
  v24 = v18;
  if ( v19 == 0 )
    goto LABEL_12;
LABEL_17:
  if ( *(uint32_t *)(a2 + 12) == v11 )
  {
    sub_A3CFE0(v25, a2, 0, v11, (int)(uintptr_t)(a3));
  }
  else
  {
    v17 = sub_19048F0(v11);
    v13 = *(uint32_t **)(v17 + 16);
    v24 = v11;
    v11 = v17;
    v7 = *(v13 - 3);
    s1 = *a3;
    v3 = *((uint32_t *)*a3 - 3);
    v12 = v3;
    if ( v7 <= v3 )
      v12 = *(v13 - 3);
LABEL_12:
    v14 = memcmp(v13, s1, v12);
    v15 = v7 - v3;
    if ( v14 != 0 )
      v15 = v14;
    if ( v15 >= 0 )
    {
      *(uint32_t *)a1 = v11;
      *(uint8_t *)(a1 + 4) = 0;
      return a1;
    }
    sub_A3CFE0(v25, a2, 0, v24, (int)(uintptr_t)(a3));
  }
  *(uint32_t *)a1 = v25[0];
  *(uint8_t *)(a1 + 4) = 1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A3D2A0  (binary VA: 0xa3d2a0)
// Original: sub_A3D2A0
// ----------------------------------------------------------------------------
int sub_A3D2A0(uint32_t *a1, const void **a2)
{
  int v2;
  size_t v3;
  size_t v4;
  size_t v5;
  int v6;
  int v7;
  size_t v8;
  size_t v9;
  int v10;
  size_t v11;
  uint32_t *v12;
  int v13;
  int v14;
  uint32_t *v15;
  size_t v16;
  size_t v17;
  int v18;
  int v19;
  int v21;
  int v22;
  uint32_t *v23;
  size_t v24;
  size_t v25;
  int v26;
  size_t v27;
  size_t v28;
  size_t v29;
  int v30;
  int v31;
  union { size_t v32; size_t v33; };
  union { uint32_t *v36; const void *v37; };
  int v38;
  union { const void *v39; size_t v40; int v41; };
  alignas(16) uint32_t v42[3];
  int v43[3];
  alignas(8) uint32_t *v44;
  uint32_t *v45;
  union {
    alignas(16) uint8_t _g4_raw[44];
    void *_m0[3];
    struct { uint8_t _p[12]; int _m; } _s1;
    struct { uint8_t _p[16]; uint8_t _m[28]; } _s2;
  } _g4_u0;
  void *(&v46)[3] = _g4_u0._m0;
  int &v47 = _g4_u0._s1._m;
  uint8_t (&v48)[28] = _g4_u0._s2._m;

  v36 = a1 + 1;
  v2 = a1[2];
  if ( v2 == 0 )
  {
    v38 = (int)(uintptr_t)(a1 + 1);
    goto LABEL_16;
  }
  v39 = *a2;
  v38 = (int)(uintptr_t)(a1 + 1);
  v3 = *((uint32_t *)*a2 - 3);
  do
  {
    while ( 1 )
    {
      v4 = *(uint32_t *)(*(uint32_t *)(v2 + 16) - 12);
      v5 = v4;
      v32 = v3;
      if ( v3 <= v4 )
        v5 = v3;
      v6 = memcmp(*(const void **)(v2 + 16), v39, v5);
      v3 = v32;
      v7 = v4 - v32;
      if ( v6 == 0 )
        v6 = v7;
      if ( v6 < 0 )
        break;
      v38 = v2;
      v2 = *(uint32_t *)(v2 + 8);
      if ( v2 == 0 )
        goto LABEL_10;
    }
    v2 = *(uint32_t *)(v2 + 12);
  }
  while ( v2 != 0 );
LABEL_10:
  if ( v36 == (uint32_t *)v38 )
    goto LABEL_16;
  v8 = *(uint32_t *)(*(uint32_t *)(v38 + 16) - 12);
  v9 = v8;
  if ( v32 <= v8 )
    v9 = v32;
  v10 = memcmp(v39, *(const void **)(v38 + 16), v9);
  if ( v10 == 0 )
    v10 = v32 - v8;
  if ( v10 < 0 )
  {
LABEL_16:
    v44 = &dword_213B814;
    v45 = &dword_213B814;
    v43[1] = 0;
    v43[2] = 0;
    g4_std::string::construct_copy(v46, a2);
    v46[1] = nullptr;
    v46[2] = nullptr;
    g4_std::string::construct_copy(&v47, &v44);
    g4_std::string::construct_copy(v48, &v45);
    if ( v36 == (uint32_t *)v38 )
    {
      if ( a1[5] != 0 )
      {
        v41 = a1[4];
        v27 = *(uint32_t *)(*(uint32_t *)(v41 + 16) - 12);
        v28 = *((uint32_t *)v46[0] - 3);
        v29 = v27;
        if ( v28 <= v27 )
          v29 = *((uint32_t *)v46[0] - 3);
        v30 = v27 - v28;
        v31 = memcmp(*(const void **)(v41 + 16), v46[0], v29);
        if ( v31 == 0 )
          v31 = v30;
        if ( v31 < 0 )
        {
          sub_A3CFE0(v43, (int)(uintptr_t)(a1), 0, v41, (int)(uintptr_t)(v46));
          goto LABEL_30;
        }
      }
      sub_A3D130((int)(uintptr_t)(v42), (int)(uintptr_t)(a1), v46);
      v38 = v42[0];
      goto LABEL_31;
    }
    v37 = v46[0];
    v11 = *((uint32_t *)v46[0] - 3);
    v40 = v11;
    v12 = *(uint32_t **)(v38 + 16);
    v33 = *(v12 - 3);
    if ( v33 <= v11 )
      v11 = *(v12 - 3);
    v13 = memcmp(v46[0], *(const void **)(v38 + 16), v11);
    if ( v13 == 0 )
      v13 = v40 - v33;
    if ( v13 >= 0 )
    {
      v21 = memcmp(v12, v37, v11);
      if ( v21 == 0 )
        v21 = v33 - v40;
      if ( v21 >= 0 )
        goto LABEL_31;
      if ( a1[4] != v38 )
      {
        v22 = sub_19048E0(v38);
        v23 = *(uint32_t **)(v22 + 16);
        v24 = v40;
        v25 = *(v23 - 3);
        if ( v25 <= v40 )
          v24 = *(v23 - 3);
        v26 = memcmp(v37, v23, v24);
        if ( v26 == 0 )
          v26 = v40 - v25;
        if ( v26 < 0 )
        {
          if ( *(uint32_t *)(v38 + 12) != 0 )
            sub_A3CFE0(v43, (int)(uintptr_t)(a1), v22, v22, (int)(uintptr_t)(v46));
          else
            sub_A3CFE0(v43, (int)(uintptr_t)(a1), 0, v38, (int)(uintptr_t)(v46));
          goto LABEL_44;
        }
        sub_A3D130((int)(uintptr_t)(v42), (int)(uintptr_t)(a1), v46);
LABEL_55:
        v38 = v42[0];
        goto LABEL_31;
      }
      sub_A3CFE0(v43, (int)(uintptr_t)(a1), 0, v38, (int)(uintptr_t)(v46));
    }
    else
    {
      if ( a1[3] != v38 )
      {
        v14 = sub_1904940(v38);
        v15 = *(uint32_t **)(v14 + 16);
        v16 = v40;
        v17 = *(v15 - 3);
        if ( v17 <= v40 )
          v16 = *(v15 - 3);
        v18 = memcmp(v15, v37, v16);
        v19 = v17 - v40;
        if ( v18 == 0 )
          v18 = v19;
        if ( v18 < 0 )
        {
          if ( *(uint32_t *)(v14 + 12) != 0 )
          {
            sub_A3CFE0(v43, (int)(uintptr_t)(a1), v38, v38, (int)(uintptr_t)(v46));
LABEL_30:
            v38 = v43[0];
LABEL_31:
            g4_std::string::Destroy(v48);
            g4_std::string::Destroy(&v47);
            g4_std::string::Destroy(v46);
            g4_std::string::Destroy(&v45);
            g4_std::string::Destroy(&v44);
            return v38 + 20;
          }
          sub_A3CFE0(v43, (int)(uintptr_t)(a1), 0, v14, (int)(uintptr_t)(v46));
LABEL_44:
          v38 = v43[0];
          goto LABEL_31;
        }
        sub_A3D130((int)(uintptr_t)(v42), (int)(uintptr_t)(a1), v46);
        goto LABEL_55;
      }
      sub_A3CFE0(v43, (int)(uintptr_t)(a1), v38, v38, (int)(uintptr_t)(v46));
    }
    v38 = v43[0];
    goto LABEL_31;
  }
  return v38 + 20;
}

// ----------------------------------------------------------------------------
// Function: sub_A3D9D0  (binary VA: 0xa3d9d0)
// Original: sub_A3D9D0
// ----------------------------------------------------------------------------
int * sub_A3D9D0(int *a1, uint32_t *a2, int a3, int *a4)
{
  int v5;
  uint32_t *v6;
  int v7;
  uint32_t *v9;
  uint32_t *v10;
  int v11;
  char v12;
  uint32_t *v13;
  int v14;
  int v15;
  union { int v16; int v17; uint32_t *v18; uint32_t *v19; };
  union { int v20; uint32_t *v21; int v22; };
  union { uint32_t *v23; int v24; };
  union { int v25; bool v26; };
  alignas(8) int v27[5];

  v23 = a2 + 1;
  if ( (uint32_t *)a3 == a2 + 1 )
  {
    if ( a2[5] != 0 )
    {
      v11 = a2[4];
      v24 = v11;
      if ( (int32_t)*(uint32_t *)(v11 + 16) < *a4 )
      {
        v19 = a2;
        v26 = a3 == v11;
        v6 = (uint32_t *)opNew(0x28u);
        v7 = (int)(uintptr_t)(v19);
        if ( v6 != (uint32_t *)-16 )
        {
          v6[4] = *a4;
          v6[5] = a4[1];
          v6[6] = a4[2];
          v6[7] = a4[3];
          v6[8] = a4[4];
          v6[9] = a4[5];
        }
        v15 = a3;
        v14 = v24;
        v13 = v6;
        v12 = v26;
LABEL_9:
        v21 = v6;
        v17 = v7;
        sub_1904970(v12, v13, v14, v15);
        ++*(uint32_t *)(v17 + 20);
        *a1 = (int)(uintptr_t)(v21);
        return a1;
      }
    }
LABEL_20:
    sub_A3B1A0((int)(uintptr_t)(v27), a2, a4);
    *a1 = v27[0];
    return a1;
  }
  if ( *a4 < (int32_t)*(uint32_t *)(a3 + 16) )
  {
    if ( a3 == a2[3] )
    {
      sub_A38690(a1, (int)(uintptr_t)(a2), a3, a3, a4);
      return a1;
    }
    v16 = (int)(uintptr_t)(a2);
    v20 = *a4;
    v5 = sub_1904940(a3);
    a2 = (uint32_t *)v16;
    if ( v20 > (int32_t)*(uint32_t *)(v5 + 16) )
    {
      if ( *(uint32_t *)(v5 + 12) == 0 )
      {
        sub_A38690(a1, v16, 0, v5, a4);
        return a1;
      }
      v6 = (uint32_t *)opNew(0x28u);
      v7 = v16;
      if ( v6 != (uint32_t *)-16 )
      {
        v6[4] = *a4;
        v6[5] = a4[1];
        v6[6] = a4[2];
        v6[7] = a4[3];
        v6[8] = a4[4];
        v6[9] = a4[5];
      }
      v14 = a3;
      v15 = (int)(uintptr_t)(v23);
      v13 = v6;
      v12 = 1;
      goto LABEL_9;
    }
    goto LABEL_20;
  }
  if ( *a4 <= (int32_t)*(uint32_t *)(a3 + 16) )
  {
    *a1 = a3;
    return a1;
  }
  if ( a3 != a2[4] )
  {
    v18 = a2;
    v22 = *a4;
    v25 = sub_19048E0(a3);
    a2 = v18;
    if ( v22 >= (int32_t)*(uint32_t *)(v25 + 16) )
      goto LABEL_20;
    if ( *(uint32_t *)(a3 + 12) != 0 )
    {
      v9 = (uint32_t *)opNew(0x28u);
      v10 = v9;
      if ( v9 != (uint32_t *)-16 )
      {
        v9[4] = *a4;
        v9[5] = a4[1];
        v9[6] = a4[2];
        v9[7] = a4[3];
        v9[8] = a4[4];
        v9[9] = a4[5];
      }
      sub_1904970(1, v9, v25, v23);
      *a1 = (int)(uintptr_t)(v10);
      ++v18[5];
      return a1;
    }
  }
  sub_A38690(a1, (int)(uintptr_t)(a2), 0, a3, a4);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A3E5C0  (binary VA: 0xa3e5c0)
// Original: sub_A3E5C0
// ----------------------------------------------------------------------------
char sub_A3E5C0(int a1)
{
  int v1;
  int *v2;
  char result;
  int v4;
  int *v5;

  ++*(uint32_t *)(a1 + 16);
  v1 = *(uint32_t *)(a1 + 12);
  if ( byte_20D5C00 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5C00) != 0 )
  {
    sub_76C650((int)(uintptr_t)(&dword_20D5C20));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5C00);
    __cxa_atexit((void (*)(void *))sub_76F420, &dword_20D5C20, &unk_20D1280);
  }
  v2 = nullptr;
  if ( byte_20D5C24 == 0 )
    v2 = (int *)(&dword_20D5C20);
  result = sub_736E10((int)(uintptr_t)(v2), v1);
  if ( result != 0 )
  {
    v4 = *(uint32_t *)(a1 + 12);
    if ( byte_20D5C00 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5C00) != 0 )
    {
      sub_76C650((int)(uintptr_t)(&dword_20D5C20));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5C00);
      __cxa_atexit((void (*)(void *))sub_76F420, &dword_20D5C20, &unk_20D1280);
    }
    v5 = nullptr;
    if ( byte_20D5C24 == 0 )
      v5 = (int *)(&dword_20D5C20);
    return sub_736D80((unsigned int)(uintptr_t)(v5), v4);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A3E700  (binary VA: 0xa3e700)
// Original: sub_A3E700
// ----------------------------------------------------------------------------
char sub_A3E700(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int v1;
  int *v2;
  char result;
  int v4;
  int *v5;

  --*(uint32_t *)(a1 + 16);
  v1 = *(uint32_t *)(a1 + 12);
  if ( byte_20D5C00 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5C00) != 0 )
  {
    sub_76C650((int)(uintptr_t)(&dword_20D5C20));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5C00);
    __cxa_atexit((void (*)(void *))sub_76F420, &dword_20D5C20, &unk_20D1280);
  }
  v2 = nullptr;
  if ( byte_20D5C24 == 0 )
    v2 = (int *)(&dword_20D5C20);
  result = sub_736E10((int)(uintptr_t)(v2), v1);
  if ( result != 0 )
  {
    v4 = *(uint32_t *)(a1 + 12);
    if ( byte_20D5C00 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5C00) != 0 )
    {
      sub_76C650((int)(uintptr_t)(&dword_20D5C20));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5C00);
      __cxa_atexit((void (*)(void *))sub_76F420, &dword_20D5C20, &unk_20D1280);
    }
    v5 = nullptr;
    if ( byte_20D5C24 == 0 )
      v5 = (int *)(&dword_20D5C20);
    return sub_736DB0((unsigned int)(uintptr_t)(v5), v4);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A3F560  (binary VA: 0xa3f560)
// Original: sub_A3F560
// ----------------------------------------------------------------------------
int sub_A3F560(int a1)
{
  int result;
  uint32_t *v2;
  uint32_t *v3;
  void *v4;

  result = a1;
  v2 = *(uint32_t **)(a1 + 8);
  v3 = *(uint32_t **)(a1 + 12);
  if ( v2 != v3 )
  {
    do
    {
      v4 = (void *)*v2;
      if ( *v2 != 0 )
      {
        sub_B7F610(*v2);
        opDelete(v4);
      }
      ++v2;
    }
    while ( v3 != v2 );
    result = a1;
    v2 = *(uint32_t **)(a1 + 8);
  }
  *(uint32_t *)(result + 12) = (uint32_t)(uintptr_t)(v2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A3F930  (binary VA: 0xa3f930)
// Original: sub_A3F930
// ----------------------------------------------------------------------------
void sub_A3F930(uint32_t *a1, unsigned int a2)
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  void *v5;

  if ( a2 != 0 && a1 != nullptr )
  {
    v2 = (uint32_t *)a1[7];
    v3 = a1 + 6;
    v4 = a1 + 6;
    if ( v2 != nullptr )
    {
      do
      {
        while ( v2[4] >= a2 )
        {
          v4 = v2;
          v2 = (uint32_t *)v2[2];
          if ( v2 == nullptr )
            goto LABEL_8;
        }
        v2 = (uint32_t *)v2[3];
      }
      while ( v2 != nullptr );
LABEL_8:
      if ( v3 == v4 )
      {
        v4 = a1 + 6;
      }
      else if ( v4[4] > a2 )
      {
        v4 = a1 + 6;
      }
    }
    if ( v4 != v3 )
    {
      v5 = (void *)sub_1904AE0(v4, a1 + 6);
      opDelete(v5);
      --a1[10];
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A3F9B0  (binary VA: 0xa3f9b0)
// Original: sub_A3F9B0
// ----------------------------------------------------------------------------
int sub_A3F9B0(int a1, int a2, int a3, char a4, char a5, char a6)
{
  char v6;
  char v7;
  __time_t tv_sec;
  int v9;
  int v10;
  uint32_t *v11;
  int v12;
  int v14;
  alignas(16) struct timespec tp;
  int v16;
  int v17;
  int v18;
  int v19;
  int16_t v20;
  union {
    alignas(8) uint8_t _g4_raw[24];
    int _m0[5];
    struct { uint8_t _p[20]; int16_t _m; } _s1;
  } _g4_u0;
  int (&v21)[5] = _g4_u0._m0;
  int16_t &v22 = _g4_u0._s1._m;

  v6 = a5;
  v7 = a6;
  if ( a5 != 0 )
  {
    clock_gettime(0, &tp);
    tv_sec = tp.tv_sec;
    v6 = a5;
    v7 = a6;
    if ( *(uint8_t *)(a1 + 17) != 0 )
      tv_sec = *(uint32_t *)(a1 + 8);
  }
  else
  {
    tv_sec = *(uint32_t *)(a1 + 68);
  }
  if ( tv_sec <= 0 )
    return -1;
  v9 = *(uint32_t *)(a1 + 92);
  BYTE2(v19) = 0;
  v10 = v9 + 1;
  *(uint32_t *)(a1 + 92) = v10;
  HIBYTE(v19) = 0;
  if ( v7 == 0 || *(uint8_t *)(a1 + 97) != 0 )
    v16 = a2 + tv_sec;
  else
    v16 = -1;
  LOBYTE(v20) = v6;
  v17 = a2;
  v18 = a3;
  HIBYTE(v20) = v7;
  LOBYTE(v19) = a4;
  v11 = *(uint32_t **)(a1 + 52);
  BYTE1(v19) = 1;
  v12 = a1 + 48;
  if ( v11 == nullptr )
    goto LABEL_19;
  do
  {
    while ( v10 <= (int32_t)v11[4] )
    {
      v12 = (int)(uintptr_t)(v11);
      v11 = (uint32_t *)v11[2];
      if ( v11 == nullptr )
        goto LABEL_11;
    }
    v11 = (uint32_t *)v11[3];
  }
  while ( v11 != nullptr );
LABEL_11:
  if ( v12 == a1 + 48 || v10 < (int32_t)*(uint32_t *)(v12 + 16) )
  {
LABEL_19:
    v21[0] = v10;
    memset(&v21[1], 0, 12);
    v21[4] = 1;
    v22 = 256;
    sub_A3D9D0(&v14, (uint32_t *)(a1 + 44), v12, v21);
    v12 = v14;
  }
  *(uint32_t *)(v12 + 20) = v16;
  *(uint32_t *)(v12 + 24) = v17;
  *(uint32_t *)(v12 + 28) = v18;
  *(uint32_t *)(v12 + 32) = v19;
  *(uint16_t *)(v12 + 36) = v20;
  return v10;
}

// ----------------------------------------------------------------------------
// Function: sub_A3FB60  (binary VA: 0xa3fb60)
// Original: sub_A3FB60
// ----------------------------------------------------------------------------
int sub_A3FB60(uint32_t *a1, int a2)
{
  uint32_t *v2;
  uint32_t *v3;
  void *v4;

  v2 = (uint32_t *)a1[13];
  if ( v2 != nullptr )
  {
    v3 = a1 + 12;
    do
    {
      while ( (int32_t)v2[4] >= a2 )
      {
        v3 = v2;
        v2 = (uint32_t *)v2[2];
        if ( v2 == nullptr )
          goto LABEL_6;
      }
      v2 = (uint32_t *)v2[3];
    }
    while ( v2 != nullptr );
LABEL_6:
    if ( a1 + 12 != v3 && (int32_t)v3[4] <= a2 )
    {
      v4 = (void *)sub_1904AE0(v3, a1 + 12);
      opDelete(v4);
      --a1[16];
    }
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A3FBD0  (binary VA: 0xa3fbd0)
// Original: sub_A3FBD0
// ----------------------------------------------------------------------------
void sub_A3FBD0(int a1, int a2, int a3)
{
  uint32_t *v3;
  uint32_t *v4;
  __time_t tv_sec;
  int v6;
  int v7;
  bool v8;
  __time_t v9;
  struct timespec tp;

  if ( a2 != -1 )
  {
    v3 = *(uint32_t **)(a1 + 52);
    if ( v3 != nullptr )
    {
      v4 = (uint32_t *)(a1 + 48);
      do
      {
        while ( a2 <= (int32_t)v3[4] )
        {
          v4 = v3;
          v3 = (uint32_t *)v3[2];
          if ( v3 == nullptr )
            goto LABEL_7;
        }
        v3 = (uint32_t *)v3[3];
      }
      while ( v3 != nullptr );
LABEL_7:
      if ( (uint32_t *)(a1 + 48) != v4
        && a2 >= (int32_t)v4[4]
        && (*((uint8_t *)v4 + 37) == 0 || *(uint8_t *)(a1 + 97) != 0)
        && v4[7] != 0 )
      {
        if ( *((uint8_t *)v4 + 36) != 0 )
        {
          clock_gettime(0, &tp);
          tv_sec = tp.tv_sec;
          if ( *(uint8_t *)(a1 + 17) != 0 )
            tv_sec = *(uint32_t *)(a1 + 8);
        }
        else
        {
          tv_sec = *(uint32_t *)(a1 + 68);
        }
        if ( a3 != 0 )
        {
          if ( a3 == 1 )
            *((uint8_t *)v4 + 33) = 0;
        }
        else
        {
          v6 = v4[6];
          v7 = v6 + tv_sec;
          v8 = *((uint8_t *)v4 + 37) == 0;
          v4[5] = v7;
          if ( v8 || *(uint8_t *)(a1 + 97) != 0 )
          {
            if ( *((uint8_t *)v4 + 36) != 0 )
            {
              clock_gettime(0, &tp);
              v9 = tp.tv_sec;
              if ( *(uint8_t *)(a1 + 17) != 0 )
                v9 = *(uint32_t *)(a1 + 8);
              v6 = v4[6];
              v7 = v4[5];
            }
            else
            {
              v9 = *(uint32_t *)(a1 + 68);
            }
            if ( v7 > v6 + v9 + 10 || v7 < v9 )
              v4[5] = v9 - 1;
          }
          *((uint8_t *)v4 + 33) = 1;
        }
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A3FCF0  (binary VA: 0xa3fcf0)
// Original: sub_A3FCF0
// ----------------------------------------------------------------------------
void sub_A3FCF0(int a1)
{
  int v1;
  int v2;
  __time_t tv_sec;
  int v4;
  int v5;
  bool v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  void *v14;
  int v15;
  int v16;
  int v17;
  char v18;
  union { int v19; __time_t v20; };
  int v21;
  int v22;
  alignas(16) struct timespec tp;

  if ( *(uint8_t *)(a1 + 96) == 0 )
  {
    v1 = *(uint32_t *)(a1 + 56);
    *(uint8_t *)(a1 + 96) = 1;
    v22 = a1 + 48;
    v21 = a1 + 24;
    while ( v22 != v1 )
    {
      v2 = sub_1904890(v1);
      if ( *(uint8_t *)(v1 + 37) != 0 && *(uint8_t *)(a1 + 97) == 0 || *(uint8_t *)(v1 + 33) == 0 || *(uint8_t *)(v1 + 34) != 0 )
        goto LABEL_7;
      if ( *(uint8_t *)(v1 + 36) != 0 )
      {
        clock_gettime(0, &tp);
        tv_sec = tp.tv_sec;
        if ( *(uint8_t *)(a1 + 17) != 0 )
          tv_sec = *(uint32_t *)(a1 + 8);
      }
      else
      {
        tv_sec = *(uint32_t *)(a1 + 68);
      }
      if ( (int32_t)*(uint32_t *)(v1 + 20) > tv_sec && *(uint8_t *)(v1 + 35) == 0 )
      {
        v1 = v2;
        continue;
      }
      v4 = *(uint32_t *)(v1 + 28);
      v18 = 1;
      if ( v4 != 1 )
      {
        if ( v4 == 3 )
        {
          *(uint8_t *)(v1 + 33) = 0;
          v18 = 0;
        }
        else
        {
          v5 = *(uint32_t *)(v1 + 24);
          v6 = *(uint8_t *)(v1 + 37) == 0;
          v7 = v5 + tv_sec;
          *(uint32_t *)(v1 + 20) = v5 + tv_sec;
          if ( v6 || (v18 = 0, *(uint8_t *)(a1 + 97) != 0) )
          {
            if ( *(uint8_t *)(v1 + 36) != 0 )
            {
              clock_gettime(0, &tp);
              v20 = tp.tv_sec;
              if ( *(uint8_t *)(a1 + 17) != 0 )
                v20 = *(uint32_t *)(a1 + 8);
              v5 = *(uint32_t *)(v1 + 24);
              v7 = *(uint32_t *)(v1 + 20);
              v15 = v20;
            }
            else
            {
              v15 = *(uint32_t *)(a1 + 68);
              v20 = v15;
            }
            if ( v5 + v15 + 10 < v7 || v7 < v15 )
              *(uint32_t *)(v1 + 20) = v20 - 1;
            v18 = 0;
          }
        }
      }
      v8 = *(uint32_t *)(v1 + 16);
      *(uint8_t *)(v1 + 35) = 0;
      v19 = v8;
      v17 = v2;
      v9 = v1;
      v10 = *(uint32_t *)(a1 + 32);
      if ( v10 != v21 )
      {
        do
        {
          v11 = sub_19048E0(v10);
          v12 = *(uint32_t *)(v10 + 16);
          if ( v12 != 0 )
          {
            v16 = v11;
            G4_VCALL<void>(v12, 8, v19, 1);
            v11 = v16;
          }
          v10 = v11;
        }
        while ( v11 != v21 );
      }
      v13 = v9;
      v2 = v17;
      if ( v18 != 0 )
      {
        v14 = (void *)sub_1904AE0(v13, v22);
        opDelete(v14);
        --*(uint32_t *)(a1 + 64);
        v1 = v17;
      }
      else
      {
LABEL_7:
        v1 = v2;
      }
    }
    *(uint8_t *)(a1 + 96) = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A3FF20  (binary VA: 0xa3ff20)
// Original: sub_A3FF20
// ----------------------------------------------------------------------------
uint8_t * sub_A3FF20(gaia::Gaia::Self *a1, int a2)
{
  uint8_t *result;
  int v3;
  int Instance;
  __time_t tv_sec;
  gaia::Gaia::Self *v6;
  int v7;
  struct timespec v8;
  struct timespec tp;

  result = byte_20DDE19;
  if ( byte_20DDE19[0] == 0 )
  {
    *((uint32_t *)a1 + 18) = *((uint32_t *)a1 + 17);
    clock_gettime(0, &tp);
    if ( *((uint8_t *)a1 + 17) != 0 )
    {
      v3 = *((uint32_t *)a1 + 2);
    }
    else
    {
      v7 = *((uint32_t *)a1 + 19);
      clock_gettime(1, &v8);
      clock_gettime(0, &tp);
      tv_sec = v8.tv_sec;
      if ( *((uint8_t *)a1 + 17) != 0 )
        tv_sec = *((uint32_t *)a1 + 2);
      v3 = v7 + tv_sec - *((uint32_t *)a1 + 20);
    }
    *((uint32_t *)a1 + 17) = v3;
    *((uint32_t *)a1 + 21) += a2;
    sub_A3FCF0((int)(uintptr_t)(a1));
    result = *((uint8_t **)a1 + 22);
    if ( (int32_t)(*((uint32_t *)a1 + 21)) > (int)(uintptr_t)(result) && *((uint32_t *)a1 + 19) == 0 )
    {
      Instance = gaia::Gaia::GetInstance(v6);
      result = (uint8_t *)gaia::Gaia_Pandora::getServerTimeStamp(
                          *(uint32_t *)(Instance + 556),
                          (int *)a1 + 19,
                          1,
                          sub_A3C400,
                          a1);
      *((uint32_t *)a1 + 21) = 0;
      *((uint32_t *)a1 + 22) += 2000;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A40030  (binary VA: 0xa40030)
// Original: sub_A40030
// ----------------------------------------------------------------------------
void sub_A40030(int a1, int a2)
{
  uint32_t *v2;
  uint32_t *v3;

  if ( a2 != -1 )
  {
    v2 = *(uint32_t **)(a1 + 52);
    if ( v2 != nullptr )
    {
      v3 = (uint32_t *)(a1 + 48);
      do
      {
        while ( a2 <= (int32_t)v2[4] )
        {
          v3 = v2;
          v2 = (uint32_t *)v2[2];
          if ( v2 == nullptr )
            goto LABEL_7;
        }
        v2 = (uint32_t *)v2[3];
      }
      while ( v2 != nullptr );
LABEL_7:
      if ( (uint32_t *)(a1 + 48) != v3 && a2 >= (int32_t)v3[4] && (*((uint8_t *)v3 + 37) == 0 || *(uint8_t *)(a1 + 97) != 0) )
        *((uint8_t *)v3 + 35) = 1;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A40090  (binary VA: 0xa40090)
// Original: sub_A40090
// ----------------------------------------------------------------------------
int sub_A40090(int a1, int a2)
{
  int result;
  uint32_t *v3;
  uint32_t *v4;
  int v5;
  __time_t tv_sec;
  int v7;
  struct timespec tp;

  result = -1;
  if ( a2 != -1 )
  {
    v3 = *(uint32_t **)(a1 + 52);
    if ( v3 != nullptr )
    {
      v4 = (uint32_t *)(a1 + 48);
      do
      {
        while ( a2 <= (int32_t)v3[4] )
        {
          v4 = v3;
          v3 = (uint32_t *)v3[2];
          if ( v3 == nullptr )
            goto LABEL_7;
        }
        v3 = (uint32_t *)v3[3];
      }
      while ( v3 != nullptr );
LABEL_7:
      result = -1;
      if ( v4 != (uint32_t *)(a1 + 48) && a2 >= (int32_t)v4[4] && (*((uint8_t *)v4 + 37) == 0 || *(uint8_t *)(a1 + 97) != 0) )
      {
        v5 = v4[5];
        if ( *((uint8_t *)v4 + 36) != 0 )
        {
          clock_gettime(0, &tp);
          tv_sec = tp.tv_sec;
          if ( *(uint8_t *)(a1 + 17) != 0 )
            tv_sec = *(uint32_t *)(a1 + 8);
        }
        else
        {
          tv_sec = *(uint32_t *)(a1 + 68);
        }
        result = 0;
        v7 = v5 - tv_sec;
        if ( v7 >= 0 )
          return v7;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A40140  (binary VA: 0xa40140)
// Original: sub_A40140
// ----------------------------------------------------------------------------
long double sub_A40140(int a1, int a2)
{
  float v2; // xmm0_4
  uint32_t *v3;
  uint32_t *v4;
  int v5;
  int v6;
  __time_t tv_sec;
  int v9;
  struct timespec tp;

  v2 = 0.0;
  if ( a2 != -1 )
  {
    v3 = *(uint32_t **)(a1 + 52);
    if ( v3 != nullptr )
    {
      v4 = (uint32_t *)(a1 + 48);
      do
      {
        while ( a2 <= (int32_t)v3[4] )
        {
          v4 = v3;
          v3 = (uint32_t *)v3[2];
          if ( v3 == nullptr )
            goto LABEL_7;
        }
        v3 = (uint32_t *)v3[3];
      }
      while ( v3 != nullptr );
LABEL_7:
      v2 = 0.0;
      if ( (uint32_t *)(a1 + 48) != v4 && a2 >= (int32_t)v4[4] && (*((uint8_t *)v4 + 37) == 0 || *(uint8_t *)(a1 + 97) != 0) )
      {
        v5 = v4[6];
        v2 = 1.0;
        if ( v5 > 0 )
        {
          v6 = v4[5];
          if ( *((uint8_t *)v4 + 36) != 0 )
          {
            v9 = v4[5];
            clock_gettime(0, &tp);
            tv_sec = tp.tv_sec;
            v6 = v9;
            if ( *(uint8_t *)(a1 + 17) != 0 )
              tv_sec = *(uint32_t *)(a1 + 8);
            v5 = v4[6];
          }
          else
          {
            tv_sec = *(uint32_t *)(a1 + 68);
          }
          return fminf(1.0 - (float)((float)(v6 - tv_sec) / (float)v5), 1.0);
        }
      }
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_A40230  (binary VA: 0xa40230)
// Original: sub_A40230
// ----------------------------------------------------------------------------
int sub_A40230(int a1, int a2)
{
  int result;
  uint32_t *v3;
  uint32_t *v4;

  result = 0;
  if ( a2 != -1 )
  {
    v3 = *(uint32_t **)(a1 + 52);
    if ( v3 != nullptr )
    {
      v4 = (uint32_t *)(a1 + 48);
      do
      {
        while ( a2 <= (int32_t)v3[4] )
        {
          v4 = v3;
          v3 = (uint32_t *)v3[2];
          if ( v3 == nullptr )
            goto LABEL_7;
        }
        v3 = (uint32_t *)v3[3];
      }
      while ( v3 != nullptr );
LABEL_7:
      result = 0;
      if ( (uint32_t *)(a1 + 48) != v4 && a2 >= (int32_t)v4[4] && (*((uint8_t *)v4 + 37) == 0 || *(uint8_t *)(a1 + 97) != 0) )
        return *((uint8_t *)v4 + 33);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A40290  (binary VA: 0xa40290)
// Original: sub_A40290
// ----------------------------------------------------------------------------
int sub_A40290(int a1, int a2, int a3, uint8_t a4)
{
  int result;
  int v5;

  result = a4;
  if ( a2 != -1 )
  {
    result = *(uint32_t *)(a1 + 52);
    if ( result != 0 )
    {
      v5 = a1 + 48;
      do
      {
        while ( a2 <= (int32_t)*(uint32_t *)(result + 16) )
        {
          v5 = result;
          result = *(uint32_t *)(result + 8);
          if ( result == 0 )
            goto LABEL_7;
        }
        result = *(uint32_t *)(result + 12);
      }
      while ( result != 0 );
LABEL_7:
      if ( a1 + 48 != v5 && a2 >= (int32_t)*(uint32_t *)(v5 + 16) && (*(uint8_t *)(v5 + 37) == 0 || *(uint8_t *)(a1 + 97) != 0) )
      {
        if ( a4 != 0 )
        {
          result = a3 + *(uint32_t *)(v5 + 20) - *(uint32_t *)(v5 + 24);
          *(uint32_t *)(v5 + 20) = result;
        }
        *(uint32_t *)(v5 + 24) = a3;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A40310  (binary VA: 0xa40310)
// Original: sub_A40310
// ----------------------------------------------------------------------------
int sub_A40310(int a1)
{
  int result;
  int v2;
  uint32_t *v3;
  int v4;
  int v5;
  int v6;
  uint32_t *v7;
  uint32_t *v8;
  int v9;
  __time_t tv_sec;
  bool v11;
  int v12;
  int v13;
  uint32_t *v14;
  struct timespec v15;
  struct timespec tp;

  result = clock_gettime(0, &tp);
  if ( *(uint8_t *)(a1 + 17) != 0 )
  {
    v2 = *(uint32_t *)(a1 + 8);
    v3 = (uint32_t *)a1;
  }
  else
  {
    v12 = *(uint32_t *)(a1 + 76);
    clock_gettime(1, &v15);
    clock_gettime(0, &tp);
    result = v15.tv_sec;
    if ( *(uint8_t *)(a1 + 17) != 0 )
      result = *(uint32_t *)(a1 + 8);
    v3 = (uint32_t *)a1;
    v2 = result + v12 - *(uint32_t *)(a1 + 80);
  }
  v3[17] = v2;
  v13 = v2 - v3[18];
  v4 = v3[14];
  v14 = v3 + 12;
  if ( (uint32_t *)v4 != v3 + 12 )
  {
    while ( 1 )
    {
      if ( *(uint8_t *)(v4 + 36) != 0 )
        goto LABEL_5;
      v5 = *(uint32_t *)(v4 + 16);
      v6 = *(uint32_t *)(v4 + 20);
      if ( v5 == -1 )
        goto LABEL_5;
      v7 = *(uint32_t **)(a1 + 52);
      if ( v7 == nullptr )
        goto LABEL_5;
      v8 = v14;
      do
      {
        while ( v5 <= (int32_t)v7[4] )
        {
          v8 = v7;
          v7 = (uint32_t *)v7[2];
          if ( v7 == nullptr )
            goto LABEL_13;
        }
        v7 = (uint32_t *)v7[3];
      }
      while ( v7 != nullptr );
LABEL_13:
      if ( v14 == v8 || v5 < (int32_t)v8[4] )
        goto LABEL_5;
      if ( *((uint8_t *)v8 + 37) != 0 )
      {
        if ( *(uint8_t *)(a1 + 97) == 0 )
          goto LABEL_5;
        v9 = v13 + v6;
        v8[5] = v9;
        if ( *(uint8_t *)(a1 + 97) == 0 )
          goto LABEL_5;
        if ( *((uint8_t *)v8 + 36) != 0 )
        {
LABEL_24:
          clock_gettime(0, &tp);
          tv_sec = tp.tv_sec;
          if ( *(uint8_t *)(a1 + 17) != 0 )
            tv_sec = *(uint32_t *)(a1 + 8);
          v9 = v8[5];
          if ( (int32_t)(tv_sec + v8[6] + 10) < v9 )
            goto LABEL_20;
          goto LABEL_27;
        }
      }
      else
      {
        v9 = v13 + v6;
        v11 = *((uint8_t *)v8 + 36) == 0;
        v8[5] = v9;
        if ( !v11 )
          goto LABEL_24;
      }
      tv_sec = *(uint32_t *)(a1 + 68);
      if ( (int32_t)(tv_sec + v8[6] + 10) >= v9 )
      {
LABEL_27:
        if ( v9 < tv_sec )
        {
          v8[5] = tv_sec - 1;
          goto LABEL_21;
        }
LABEL_5:
        result = sub_1904890(v4);
        v4 = result;
        if ( v14 == (uint32_t *)result )
          return result;
      }
      else
      {
LABEL_20:
        v8[5] = tv_sec - 1;
LABEL_21:
        result = sub_1904890(v4);
        v4 = result;
        if ( v14 == (uint32_t *)result )
          return result;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A404D0  (binary VA: 0xa404d0)
// Original: sub_A404D0
// ----------------------------------------------------------------------------
int sub_A404D0(int a1)
{
  return *(uint32_t *)(a1 + 68);
}

// ----------------------------------------------------------------------------
// Function: sub_A404E0  (binary VA: 0xa404e0)
// Original: sub_A404E0
// ----------------------------------------------------------------------------
int sub_A404E0(int a1, int a2)
{
  int result;
  uint32_t *v3;
  uint32_t *v4;

  result = 0;
  if ( a2 != -1 )
  {
    v3 = *(uint32_t **)(a1 + 52);
    if ( v3 != nullptr )
    {
      v4 = (uint32_t *)(a1 + 48);
      do
      {
        while ( a2 <= (int32_t)v3[4] )
        {
          v4 = v3;
          v3 = (uint32_t *)v3[2];
          if ( v3 == nullptr )
            goto LABEL_7;
        }
        v3 = (uint32_t *)v3[3];
      }
      while ( v3 != nullptr );
LABEL_7:
      result = 0;
      if ( (uint32_t *)(a1 + 48) != v4 && a2 >= (int32_t)v4[4] && (*((uint8_t *)v4 + 37) == 0 || *(uint8_t *)(a1 + 97) != 0) )
        return v4[6];
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A40540  (binary VA: 0xa40540)
// Original: sub_A40540
// ----------------------------------------------------------------------------
void sub_A40540(int a1, int a2, int a3)
{
  uint32_t *v3;
  uint32_t *v4;
  int v5;
  int v6;
  __time_t tv_sec;
  struct timespec tp;

  if ( a2 != -1 )
  {
    v3 = *(uint32_t **)(a1 + 52);
    if ( v3 != nullptr )
    {
      v4 = (uint32_t *)(a1 + 48);
      do
      {
        while ( a2 <= (int32_t)v3[4] )
        {
          v4 = v3;
          v3 = (uint32_t *)v3[2];
          if ( v3 == nullptr )
            goto LABEL_7;
        }
        v3 = (uint32_t *)v3[3];
      }
      while ( v3 != nullptr );
LABEL_7:
      if ( (uint32_t *)(a1 + 48) != v4 && a2 >= (int32_t)v4[4] )
      {
        if ( *((uint8_t *)v4 + 37) != 0 )
        {
          if ( *(uint8_t *)(a1 + 97) == 0 )
            return;
          v5 = v4[6];
          v6 = v5 + a3;
          v4[5] = v5 + a3;
          if ( *(uint8_t *)(a1 + 97) == 0 )
            return;
        }
        else
        {
          v5 = v4[6];
          v6 = v5 + a3;
          v4[5] = v5 + a3;
        }
        if ( *((uint8_t *)v4 + 36) != 0 )
        {
          clock_gettime(0, &tp);
          tv_sec = tp.tv_sec;
          if ( *(uint8_t *)(a1 + 17) != 0 )
            tv_sec = *(uint32_t *)(a1 + 8);
          v5 = v4[6];
          v6 = v4[5];
        }
        else
        {
          tv_sec = *(uint32_t *)(a1 + 68);
        }
        if ( v6 > v5 + tv_sec + 10 || v6 < tv_sec )
          v4[5] = tv_sec - 1;
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A40640  (binary VA: 0xa40640)
// Original: sub_A40640
// ----------------------------------------------------------------------------
int sub_A40640(int a1, int a2)
{
  int result;
  uint32_t *v3;
  uint32_t *v4;

  result = 0;
  if ( a2 != -1 )
  {
    v3 = *(uint32_t **)(a1 + 52);
    if ( v3 != nullptr )
    {
      v4 = (uint32_t *)(a1 + 48);
      do
      {
        while ( a2 <= (int32_t)v3[4] )
        {
          v4 = v3;
          v3 = (uint32_t *)v3[2];
          if ( v3 == nullptr )
            goto LABEL_7;
        }
        v3 = (uint32_t *)v3[3];
      }
      while ( v3 != nullptr );
LABEL_7:
      result = 0;
      if ( (uint32_t *)(a1 + 48) != v4 && a2 >= (int32_t)v4[4] && (*((uint8_t *)v4 + 37) == 0 || *(uint8_t *)(a1 + 97) != 0) )
        return v4[5] - v4[6];
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A406B0  (binary VA: 0xa406b0)
// Original: sub_A406B0
// ----------------------------------------------------------------------------
void sub_A406B0(int a1, int a2, int a3)
{
  uint32_t *v3;
  uint32_t *v4;
  __time_t tv_sec;
  struct timespec tp;

  if ( a2 != -1 )
  {
    v3 = *(uint32_t **)(a1 + 52);
    if ( v3 != nullptr )
    {
      v4 = (uint32_t *)(a1 + 48);
      do
      {
        while ( a2 <= (int32_t)v3[4] )
        {
          v4 = v3;
          v3 = (uint32_t *)v3[2];
          if ( v3 == nullptr )
            goto LABEL_7;
        }
        v3 = (uint32_t *)v3[3];
      }
      while ( v3 != nullptr );
LABEL_7:
      if ( v4 != (uint32_t *)(a1 + 48) && a2 >= (int32_t)v4[4] )
      {
        if ( *((uint8_t *)v4 + 37) != 0 )
        {
          if ( *(uint8_t *)(a1 + 97) == 0 )
            return;
          v4[5] = a3;
          if ( *(uint8_t *)(a1 + 97) == 0 )
            return;
        }
        else
        {
          v4[5] = a3;
        }
        if ( *((uint8_t *)v4 + 36) != 0 )
        {
          clock_gettime(0, &tp);
          tv_sec = tp.tv_sec;
          if ( *(uint8_t *)(a1 + 17) != 0 )
            tv_sec = *(uint32_t *)(a1 + 8);
          a3 = v4[5];
        }
        else
        {
          tv_sec = *(uint32_t *)(a1 + 68);
        }
        if ( a3 > (int32_t)(tv_sec + v4[6] + 10) || a3 < tv_sec )
          v4[5] = tv_sec - 1;
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A407A0  (binary VA: 0xa407a0)
// Original: sub_A407A0
// ----------------------------------------------------------------------------
int sub_A407A0(int a1, int a2)
{
  int result;
  uint32_t *v3;
  uint32_t *v4;

  result = 0;
  if ( a2 != -1 )
  {
    v3 = *(uint32_t **)(a1 + 52);
    if ( v3 != nullptr )
    {
      v4 = (uint32_t *)(a1 + 48);
      do
      {
        while ( a2 <= (int32_t)v3[4] )
        {
          v4 = v3;
          v3 = (uint32_t *)v3[2];
          if ( v3 == nullptr )
            goto LABEL_7;
        }
        v3 = (uint32_t *)v3[3];
      }
      while ( v3 != nullptr );
LABEL_7:
      result = 0;
      if ( (uint32_t *)(a1 + 48) != v4 && a2 >= (int32_t)v4[4] && (*((uint8_t *)v4 + 37) == 0 || *(uint8_t *)(a1 + 97) != 0) )
        return v4[5];
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A40800  (binary VA: 0xa40800)
// Original: sub_A40800
// ----------------------------------------------------------------------------
int sub_A40800(int a1, int a2)
{
  int result;
  uint32_t *v3;
  uint32_t *v4;
  __time_t tv_sec;
  int v6;
  struct timespec tp;

  result = 0;
  if ( a2 != -1 )
  {
    v3 = *(uint32_t **)(a1 + 52);
    if ( v3 != nullptr )
    {
      v4 = (uint32_t *)(a1 + 48);
      do
      {
        while ( a2 <= (int32_t)v3[4] )
        {
          v4 = v3;
          v3 = (uint32_t *)v3[2];
          if ( v3 == nullptr )
            goto LABEL_7;
        }
        v3 = (uint32_t *)v3[3];
      }
      while ( v3 != nullptr );
LABEL_7:
      result = 0;
      if ( (uint32_t *)(a1 + 48) != v4 && a2 >= (int32_t)v4[4] && (*((uint8_t *)v4 + 37) == 0 || *(uint8_t *)(a1 + 97) != 0) )
      {
        if ( *((uint8_t *)v4 + 36) != 0 )
        {
          clock_gettime(0, &tp);
          tv_sec = tp.tv_sec;
          if ( *(uint8_t *)(a1 + 17) != 0 )
            tv_sec = *(uint32_t *)(a1 + 8);
        }
        else
        {
          tv_sec = *(uint32_t *)(a1 + 68);
        }
        v6 = v4[5];
        if ( (int32_t)(tv_sec + v4[6] + 10) >= v6 )
        {
          result = 1;
          if ( v6 < tv_sec )
          {
            v4[5] = tv_sec - 1;
            return 0;
          }
        }
        else
        {
          result = 0;
          v4[5] = tv_sec - 1;
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A408D0  (binary VA: 0xa408d0)
// Original: sub_A408D0
// ----------------------------------------------------------------------------
int sub_A408D0(int a1, int a2)
{
  int result;
  __time_t tv_sec;
  struct timespec tp;

  result = 0;
  if ( a2 != 0 && (*(uint8_t *)(a2 + 17) == 0 || *(uint8_t *)(a1 + 97) != 0) )
  {
    if ( *(uint8_t *)(a2 + 16) != 0 )
    {
      clock_gettime(0, &tp);
      tv_sec = tp.tv_sec;
      if ( *(uint8_t *)(a1 + 17) != 0 )
        tv_sec = *(uint32_t *)(a1 + 8);
    }
    else
    {
      tv_sec = *(uint32_t *)(a1 + 68);
    }
    if ( (int32_t)(tv_sec + *(uint32_t *)(a2 + 4) + 10) >= (int32_t)(*(uint32_t *)a2) )
    {
      result = 1;
      if ( (int32_t)(*(uint32_t *)a2) < tv_sec )
      {
        *(uint32_t *)a2 = tv_sec - 1;
        return 0;
      }
    }
    else
    {
      result = 0;
      *(uint32_t *)a2 = tv_sec - 1;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A40990  (binary VA: 0xa40990)
// Original: sub_A40990
// ----------------------------------------------------------------------------
int sub_A40990(int a1, int a2)
{
  return a2 + 1262304000;
}

// ----------------------------------------------------------------------------
// Function: sub_A409A0  (binary VA: 0xa409a0)
// Original: sub_A409A0
// ----------------------------------------------------------------------------
int sub_A409A0(int a1, int a2)
{
  return a2 - 1262304000;
}

// ----------------------------------------------------------------------------
// Function: sub_A409B0  (binary VA: 0xa409b0)
// Original: sub_A409B0
// ----------------------------------------------------------------------------
void sub_A409B0(int a1, int a2, int a3)
{
  uint32_t *v3;
  uint32_t *v4;
  int v5;
  bool v6;
  __time_t tv_sec;
  struct timespec tp;

  if ( a2 != -1 )
  {
    v3 = *(uint32_t **)(a1 + 52);
    if ( v3 != nullptr )
    {
      v4 = (uint32_t *)(a1 + 48);
      do
      {
        while ( (int32_t)v3[4] >= a2 )
        {
          v4 = v3;
          v3 = (uint32_t *)v3[2];
          if ( v3 == nullptr )
            goto LABEL_7;
        }
        v3 = (uint32_t *)v3[3];
      }
      while ( v3 != nullptr );
LABEL_7:
      if ( (uint32_t *)(a1 + 48) != v4 && (int32_t)v4[4] <= a2 )
      {
        v5 = a3 + 1262304000;
        v6 = *((uint8_t *)v4 + 37) == 0;
        v4[5] = a3 + 1262304000;
        if ( v6 || *(uint8_t *)(a1 + 97) != 0 )
        {
          if ( *((uint8_t *)v4 + 36) != 0 )
          {
            clock_gettime(0, &tp);
            tv_sec = tp.tv_sec;
            if ( *(uint8_t *)(a1 + 17) != 0 )
              tv_sec = *(uint32_t *)(a1 + 8);
            v5 = v4[5];
          }
          else
          {
            tv_sec = *(uint32_t *)(a1 + 68);
          }
          if ( v5 > (int32_t)(tv_sec + v4[6] + 10) || v5 < tv_sec )
            v4[5] = tv_sec - 1;
        }
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A40A80  (binary VA: 0xa40a80)
// Original: sub_A40A80
// ----------------------------------------------------------------------------
int sub_A40A80(int a1, int a2)
{
  int result;
  uint32_t *v3;
  uint32_t *v4;
  int v5;

  result = 0;
  if ( a2 != -1 )
  {
    v3 = *(uint32_t **)(a1 + 52);
    if ( v3 != nullptr )
    {
      v4 = (uint32_t *)(a1 + 48);
      do
      {
        while ( (int32_t)v3[4] >= a2 )
        {
          v4 = v3;
          v3 = (uint32_t *)v3[2];
          if ( v3 == nullptr )
            goto LABEL_7;
        }
        v3 = (uint32_t *)v3[3];
      }
      while ( v3 != nullptr );
LABEL_7:
      result = 0;
      if ( (uint32_t *)(a1 + 48) != v4 && (int32_t)v4[4] <= a2 )
      {
        v5 = v4[5];
        if ( v5 > 0 )
          return v5 - 1262304000;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A40AF0  (binary VA: 0xa40af0)
// Original: sub_A40AF0
// ----------------------------------------------------------------------------
int sub_A40AF0(int a1, int a2, int a3)
{
  int result;
  int v4;
  int v5;
  int v6;

  result = a1;
  v4 = *(uint32_t *)(a1 + 32);
  if ( v4 != a1 + 24 )
  {
    do
    {
      result = sub_19048E0(v4);
      v5 = *(uint32_t *)(v4 + 16);
      if ( v5 != 0 )
      {
        v6 = result;
        G4_VCALL<void>(v5, 8, a2, a3);
        result = v6;
      }
      v4 = result;
    }
    while ( result != a1 + 24 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A40B60  (binary VA: 0xa40b60)
// Original: sub_A40B60
// ----------------------------------------------------------------------------
bool sub_A40B60(int a1, int a2)
{
  uint32_t *v2;
  bool result;
  uint32_t *v4;

  v2 = *(uint32_t **)(a1 + 52);
  result = false;
  if ( v2 != nullptr )
  {
    v4 = (uint32_t *)(a1 + 48);
    do
    {
      while ( (int32_t)v2[4] >= a2 )
      {
        v4 = v2;
        v2 = (uint32_t *)v2[2];
        if ( v2 == nullptr )
          return (uint32_t *)(a1 + 48) != v4 && (int32_t)v4[4] <= a2;
      }
      v2 = (uint32_t *)v2[3];
    }
    while ( v2 != nullptr );
    return (uint32_t *)(a1 + 48) != v4 && (int32_t)v4[4] <= a2;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A40BB0  (binary VA: 0xa40bb0)
// Original: sub_A40BB0
// ----------------------------------------------------------------------------
uint32_t * sub_A40BB0(int a1, int a2)
{
  uint32_t *result;
  uint32_t *v3;
  uint32_t *v4;

  result = nullptr;
  if ( a2 != -1 )
  {
    v3 = *(uint32_t **)(a1 + 52);
    if ( v3 != nullptr )
    {
      v4 = (uint32_t *)(a1 + 48);
      do
      {
        while ( (int32_t)v3[4] >= a2 )
        {
          v4 = v3;
          v3 = (uint32_t *)v3[2];
          if ( v3 == nullptr )
            goto LABEL_7;
        }
        v3 = (uint32_t *)v3[3];
      }
      while ( v3 != nullptr );
LABEL_7:
      result = nullptr;
      if ( (uint32_t *)(a1 + 48) != v4 && (int32_t)v4[4] <= a2 )
      {
        result = v4 + 5;
        if ( *((uint8_t *)v4 + 37) != 0 && *(uint8_t *)(a1 + 97) == 0 )
          return v3;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A40C10  (binary VA: 0xa40c10)
// Original: sub_A40C10
// ----------------------------------------------------------------------------
uint32_t * sub_A40C10(int a1, int a2)
{
  uint32_t *result;
  uint32_t *v3;
  uint32_t *v4;

  result = nullptr;
  if ( a2 != -1 )
  {
    v3 = *(uint32_t **)(a1 + 52);
    if ( v3 != nullptr )
    {
      v4 = (uint32_t *)(a1 + 48);
      do
      {
        while ( (int32_t)v3[4] >= a2 )
        {
          v4 = v3;
          v3 = (uint32_t *)v3[2];
          if ( v3 == nullptr )
            goto LABEL_7;
        }
        v3 = (uint32_t *)v3[3];
      }
      while ( v3 != nullptr );
LABEL_7:
      result = nullptr;
      if ( (uint32_t *)(a1 + 48) != v4 && (int32_t)v4[4] <= a2 )
      {
        result = v4 + 5;
        if ( *((uint8_t *)v4 + 37) != 0 && *(uint8_t *)(a1 + 97) == 0 )
          return v3;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A40C70  (binary VA: 0xa40c70)
// Original: sub_A40C70
// ----------------------------------------------------------------------------
int sub_A40C70(int a1, int a2, uint8_t *a3)
{
  int result;
  int v4;
  __time_t tv_sec;
  int v6;
  int v7;
  bool v8;
  __time_t v9;
  int v10;
  struct timespec tp;

  result = 0;
  v4 = a1;
  *a3 = 0;
  if ( a2 != 0 )
  {
    if ( *(uint8_t *)(a2 + 16) != 0 )
    {
      clock_gettime(0, &tp);
      v4 = a1;
      tv_sec = tp.tv_sec;
      if ( *(uint8_t *)(a1 + 17) != 0 )
        tv_sec = *(uint32_t *)(a1 + 8);
    }
    else
    {
      tv_sec = *(uint32_t *)(a1 + 68);
    }
    if ( (int32_t)(*(uint32_t *)a2) <= tv_sec )
    {
      if ( *(uint32_t *)(a2 + 8) != 1 )
        goto LABEL_6;
      goto LABEL_18;
    }
    result = 0;
    if ( *(uint8_t *)(a2 + 15) != 0 )
    {
      if ( *(uint32_t *)(a2 + 8) != 1 )
      {
LABEL_6:
        *a3 = 0;
        if ( *(uint32_t *)(a2 + 8) == 3 )
        {
          *(uint8_t *)(a2 + 13) = 0;
        }
        else
        {
          v6 = *(uint32_t *)(a2 + 4);
          v7 = v6 + tv_sec;
          v8 = *(uint8_t *)(a2 + 17) == 0;
          *(uint32_t *)a2 = v7;
          if ( v8 || *(uint8_t *)(v4 + 97) != 0 )
          {
            if ( *(uint8_t *)(a2 + 16) != 0 )
            {
              v10 = v4;
              clock_gettime(0, &tp);
              v9 = tp.tv_sec;
              if ( *(uint8_t *)(v10 + 17) != 0 )
                v9 = *(uint32_t *)(v10 + 8);
              v6 = *(uint32_t *)(a2 + 4);
              v7 = *(uint32_t *)a2;
            }
            else
            {
              v9 = *(uint32_t *)(v4 + 68);
            }
            if ( v6 + v9 + 10 < v7 || v9 > v7 )
              *(uint32_t *)a2 = v9 - 1;
          }
        }
        goto LABEL_8;
      }
LABEL_18:
      *a3 = 1;
LABEL_8:
      *(uint8_t *)(a2 + 15) = 0;
      return 1;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A40DB0  (binary VA: 0xa40db0)
// Original: sub_A40DB0
// ----------------------------------------------------------------------------
void sub_A40DB0(uint32_t *a1)
{
  uint32_t *v1;
  int *v2;
  int *v3;
  int *v4;
  int *v5;
  int v6;
  int v7;
  void *v8;
  int v9;
  uint32_t *v10;
  int v11;
  int v12;
  uint32_t *v13;
  uint32_t *v14;
  uint32_t *v15;
  int v16;
  void *v17;
  char v18;
  char v19;
  uint32_t *v20;
  void *v21;
  void *v22;
  int v23;
  int v24;

  if ( byte_20D2D50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50) != 0 )
  {
    sub_7D7730(&unk_20D2D60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
    __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
  }
  v1 = nullptr;
  v24 = 0;
  if ( byte_20D2D64 == 0 )
    v1 = (uint32_t *)(&unk_20D2D60);
  v23 = v1[16];
  if ( v23 >= 0 )
  {
    if ( byte_20D12E0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D12E0) != 0 )
    {
      byte_20D1304 = 0;
      dword_20D1300 = (int)(uintptr_t)(&off_2067BE8);
      byte_20D1311 = 0;
      dword_20D1318 = 0;
      dword_20D131C = 0;
      dword_20D1328 = 0;
      dword_20D1320 = (int)(uintptr_t)(&dword_20D1318);
      dword_20D1324 = (int)(uintptr_t)(&dword_20D1318);
      dword_20D1330 = 0;
      dword_20D1334 = 0;
      dword_20D1340 = 0;
      dword_20D1338 = (int)(uintptr_t)(&dword_20D1330);
      dword_20D133C = (int)(uintptr_t)(&dword_20D1330);
      dword_20D1344 = time(nullptr);
      dword_20D1348 = dword_20D1344;
      dword_20D134C = 0;
      dword_20D1350 = 0;
      dword_20D1354 = 0;
      dword_20D1358 = 0;
      dword_20D135C = 0;
      byte_20D1360 = 0;
      byte_20D1310 = getDeviceRooted() != 0;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D12E0);
      __cxa_atexit((void (*)(void *))sub_A731A0, &dword_20D1318 - 6, &unk_20D1280);
    }
    v2 = nullptr;
    v24 = 0;
    if ( byte_20D1304 == 0 )
      v2 = (int *)(&dword_20D1300);
    v3 = (int *)v2[13];
    if ( v3 != nullptr )
    {
      v4 = v2 + 12;
      v5 = v2 + 12;
      do
      {
        while ( v23 <= v3[4] )
        {
          v5 = v3;
          v3 = (int *)v3[2];
          if ( v3 == nullptr )
            goto LABEL_13;
        }
        v3 = (int *)v3[3];
      }
      while ( v3 != nullptr );
LABEL_13:
      v24 = 0;
      if ( v4 != v5 && v23 >= v5[4] )
      {
        v6 = v5[5];
        v7 = v6 - 1262304000;
        if ( v6 <= 0 )
          v7 = 0;
        v24 = v7;
      }
    }
    if ( byte_20D2D50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50) != 0 )
    {
      sub_7D7730(&unk_20D2D60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
      __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
    }
    v8 = nullptr;
    if ( byte_20D2D64 == 0 )
      v8 = &unk_20D2D60;
    sub_7A4AB0((int)(uintptr_t)(v8));
  }
  v9 = a1[14];
  v10 = a1 + 12;
  while ( (uint32_t *)v9 != v10 )
  {
    v11 = sub_1904890(v9);
    v12 = v11;
    if ( *(uint8_t *)(v9 + 32) != 0 )
    {
      v22 = (void *)sub_1904AE0(v9, v10);
      v9 = v12;
      opDelete(v22);
      --a1[16];
    }
    else
    {
      v9 = v11;
    }
  }
  v13 = (uint32_t *)a1[8];
  v14 = a1 + 6;
  if ( v13 != a1 + 6 )
  {
    do
    {
      v15 = (uint32_t *)sub_19048E0(v13);
      v16 = v13[4];
      if ( v16 != 0 && *(uint8_t *)(v16 + 5) != 0 )
      {
        v17 = (void *)sub_1904AE0(v13, v14);
        opDelete(v17);
        --a1[10];
      }
      v13 = v15;
    }
    while ( v15 != v14 );
  }
  if ( v23 >= 0 )
  {
    v18 = byte_20D2D50;
    if ( byte_20D2D50 == 0 )
    {
      if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50) != 0 )
      {
        sub_7D7730(&unk_20D2D60);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
        __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
      }
      v18 = byte_20D2D50;
    }
    v19 = byte_20D2D64;
    v20 = nullptr;
    if ( byte_20D2D64 == 0 )
      v20 = (uint32_t *)(&unk_20D2D60);
    v20[31] = v24;
    if ( v18 == 0 )
    {
      if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50) != 0 )
      {
        sub_7D7730(&unk_20D2D60);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
        __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
      }
      v19 = byte_20D2D64;
    }
    v21 = nullptr;
    if ( v19 == 0 )
      v21 = &unk_20D2D60;
    sub_7A5AF0((int)(uintptr_t)(v21));
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A41210  (binary VA: 0xa41210)
// Original: sub_A41210
// ----------------------------------------------------------------------------
__time_t sub_A41210(int a1, char a2)
{
  __time_t result;
  struct timespec tp;

  if ( a2 == 0 )
    return *(uint32_t *)(a1 + 68);
  clock_gettime(0, &tp);
  result = tp.tv_sec;
  if ( *(uint8_t *)(a1 + 17) != 0 )
    return *(uint32_t *)(a1 + 8);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A41270  (binary VA: 0xa41270)
// Original: sub_A41270
// ----------------------------------------------------------------------------
int sub_A41270(int a1)
{
  int result;
  int v2;
  int v3;
  int v4;
  void *v5;

  result = a1;
  v2 = *(uint32_t *)(a1 + 56);
  v3 = a1 + 48;
  while ( v3 != v2 )
  {
    result = sub_1904890(v2);
    v4 = result;
    if ( *(uint8_t *)(v2 + 32) != 0 )
    {
      v5 = (void *)sub_1904AE0(v2, v3);
      v2 = v4;
      opDelete(v5);
      result = a1;
      --*(uint32_t *)(a1 + 64);
    }
    else
    {
      v2 = result;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A412E0  (binary VA: 0xa412e0)
// Original: sub_A412E0
// ----------------------------------------------------------------------------
int sub_A412E0(int a1)
{
  int result;
  int v2;
  int v3;
  int v4;
  void *v5;

  result = a1;
  v2 = *(uint32_t *)(a1 + 32);
  v3 = a1 + 24;
  if ( v2 != a1 + 24 )
  {
    do
    {
      v4 = sub_19048E0(v2);
      result = *(uint32_t *)(v2 + 16);
      if ( result != 0 && *(uint8_t *)(result + 5) != 0 )
      {
        v5 = (void *)sub_1904AE0(v2, v3);
        opDelete(v5);
        result = a1;
        --*(uint32_t *)(a1 + 40);
      }
      v2 = v4;
    }
    while ( v4 != v3 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A413F0  (binary VA: 0xa413f0)
// Original: sub_A413F0
// ----------------------------------------------------------------------------
__time_t sub_A413F0(int a1)
{
  __time_t result;
  struct timespec tp;

  clock_gettime(0, &tp);
  result = tp.tv_sec;
  if ( *(uint8_t *)(a1 + 17) != 0 )
    return *(uint32_t *)(a1 + 8);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A414B0  (binary VA: 0xa414b0)
// Original: sub_A414B0
// ----------------------------------------------------------------------------
char sub_A414B0(int a1, int a2)
{
  int v2;
  float v3; // xmm0_4
  uint32_t *v4;
  struct timespec tp;

  LOBYTE(v2) = a2;
  if ( *(uint8_t *)(a1 + 16) != 0 )
  {
    if ( a2 == 1 )
    {
      v2 = clock_gettime(0, (struct timespec *)(a1 + 8));
    }
    else if ( a2 == 2 )
    {
      clock_gettime(0, &tp);
      v2 = tp.tv_nsec + 1000000000 * (tp.tv_sec - *(uint32_t *)(a1 + 8)) - *(uint32_t *)(a1 + 12);
      v3 = (float)v2 * 0.000000001f;
      if ( v3 > 0.9 && v3 < 1.01 )
      {
        *(uint8_t *)(a1 + 17) = 0;
      }
      else
      {
        LOBYTE(v2) = v3 != 1.0;
        *(uint8_t *)(a1 + 17) = v3 != 1.0;
        if ( v3 != 1.0 )
        {
          if ( byte_20D2D50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50) != 0 )
          {
            sub_7D7730(&unk_20D2D60);
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
            __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
          }
          v4 = nullptr;
          if ( byte_20D2D64 == 0 )
            v4 = (uint32_t *)(&unk_20D2D60);
          v2 = sub_7BDA10(v4, 13865, 0, 32);
        }
      }
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_A41620  (binary VA: 0xa41620)
// Original: sub_A41620
// ----------------------------------------------------------------------------
__time_t sub_A41620(int a1)
{
  __time_t result;
  struct timespec tp;
  struct timespec v3;

  clock_gettime(1, &tp);
  clock_gettime(0, &v3);
  result = tp.tv_sec;
  if ( *(uint8_t *)(a1 + 17) != 0 )
    result = *(uint32_t *)(a1 + 8);
  *(uint32_t *)(a1 + 80) = result;
  *(uint8_t *)(a1 + 97) = 1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A416B0  (binary VA: 0xa416b0)
// Original: sub_A416B0
// ----------------------------------------------------------------------------
uint32_t * sub_A416B0(uint32_t *a1)
{
  *a1 = 0;
  a1[1] = (uint32_t)(uintptr_t)(&dword_213B814);
  a1[2] = 0;
  a1[3] = (uint32_t)(uintptr_t)(&dword_213B814);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A416E0  (binary VA: 0xa416e0)
// Original: sub_A416E0
// ----------------------------------------------------------------------------
int sub_A416E0(int a1)
{
  g4_std::string::Destroy(a1 + 12);
  return ((g4_std::string::Destroy(a1 + 4)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_A41720  (binary VA: 0xa41720)
// Original: sub_A41720
// ----------------------------------------------------------------------------
marisa::Trie::Self * sub_A41720(int a1, int a2, void **a3)
{
  marisa::Trie::Self *v3;
  size_t Size;
  void *v5;
  unsigned int v6;
  void *v7;
  unsigned int v8;
  union { unsigned int v10; unsigned int v11; };
  uint32_t v12[16];

  v3 = (marisa::Trie::Self *)sub_4EBBF0(4u, 0);
  marisa::Trie::Trie(v3);
  glf::FileStreamImpl::Construct((glf::IOStream::Self *)v12, a2, 1);
  v12[0] = ((uint32_t)(uintptr_t)&off_2048D28);
  Size = glf::FileStreamImpl::GetSize((glf::FileStreamImpl::Self *)v12);
  sub_1939D80((int)(uintptr_t)(a3), Size, 0);
  v5 = *a3;
  v6 = *((uint32_t *)*a3 - 3);
  if ( *((int *)*a3 - 1) >= 0 )
  {
    v10 = *((uint32_t *)*a3 - 3);
    sub_19397C0(a3);
    v5 = *a3;
    v6 = v10;
  }
  glf::FileStreamImpl::Read((glf::FileStreamImpl::Self *)v12, v5, v6);
  glf::FileStreamImpl::Close((glf::FileStreamImpl::Self *)v12);
  v7 = *a3;
  v8 = *((uint32_t *)*a3 - 3);
  if ( *((int *)*a3 - 1) >= 0 )
  {
    v11 = *((uint32_t *)*a3 - 3);
    sub_19397C0(a3);
    v7 = *a3;
    v8 = v11;
  }
  marisa::Trie::map(v3, v7, v8);
  v12[0] = ((uint32_t)(uintptr_t)&off_2048D28);
  glf::FileStreamImpl::Destroy((glf::FileStreamImpl::Self *)v12);
  return v3;
}

// ----------------------------------------------------------------------------
// Function: sub_A41840  (binary VA: 0xa41840)
// Original: sub_A41840
// ----------------------------------------------------------------------------
int sub_A41840(int a1, marisa::Trie::Self *a2, uint32_t *a3)
{
  if ( a2 != nullptr )
  {
    marisa::Trie::clear(a2);
    marisa::Trie::Destroy(a2);
    opDelete(a2);
  }
  return (int)(uintptr_t)(g4_std::string::clear(a3, 0, *(uint32_t *)(*a3 - 12), 0));
}

// ----------------------------------------------------------------------------
// Function: sub_A418C0  (binary VA: 0xa418c0)
// Original: sub_A418C0
// ----------------------------------------------------------------------------
const char * sub_A418C0(int a1, const char **a2)
{
  const char *v2;
  const char *v4;
  uint32_t v5[8];

  v2 = nullptr;
  if ( *((uint32_t *)*a2 - 3) == 0 )
    return nullptr;
  marisa::Agent::Agent((marisa::Agent::Self *)v5);
  marisa::Agent::set_query((marisa::Agent::Self *)v5, *a2, *((uint32_t *)*a2 - 3));
  if ( (uint8_t)marisa::Trie::common_prefix_search(*(marisa::Trie::Self **)(a1 + 8), (marisa::Agent::Self *)v5) != 0 )
  {
    v4 = *a2;
    LOBYTE(v4) = v5[4] == *((uint32_t *)*a2 - 3);
    v2 = v4;
  }
  marisa::Agent::Destroy((marisa::Agent::Self *)v5);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_A41970  (binary VA: 0xa41970)
// Original: sub_A41970
// ----------------------------------------------------------------------------
bool sub_A41970(marisa::Trie::Self **a1, const char **a2, uint32_t *a3)
{
  bool result;
  uint8_t *v4;
  int v5;
  uint8_t *v6;
  uint8_t *v7;
  int v8;
  uint8_t *v9;
  unsigned int v10;
  int i;
  uint8_t v12;
  uint8_t *v13;
  int v14;
  size_t v15;
  uint32_t v16[4];
  uint8_t *v17;
  unsigned int v18;
  uint32_t v19[11];

  result = false;
  *a3 = 0;
  if ( *((uint32_t *)*a2 - 3) != 0 )
  {
    marisa::Agent::Agent((marisa::Agent::Self *)v19);
    marisa::Agent::set_query((marisa::Agent::Self *)v19, *a2, *((uint32_t *)*a2 - 3));
    if ( (uint8_t)marisa::Trie::common_prefix_search(*a1, (marisa::Agent::Self *)v19) == 0 || v19[4] == 0 )
    {
LABEL_19:
      marisa::Agent::Destroy((marisa::Agent::Self *)v19);
      return *a3 != 0;
    }
    v4 = (uint8_t *)v19[3];
    if ( v19[3] == v19[3] + v19[4] )
    {
      v6 = (uint8_t *)&dword_213B814;
      v16[0] = (uint32_t)(uintptr_t)(&dword_213B814);
      if ( (int)*(&dword_213B814 - 1) >= 0 )
      {
LABEL_11:
        sub_19397C0(v16);
        v6 = (uint8_t *)v16[0];
        v7 = (uint8_t *)(v16[0] + *(uint32_t *)(v16[0] - 12));
        if ( *(int *)(v16[0] - 4) >= 0 )
        {
          sub_19397C0(v16);
          v6 = (uint8_t *)v16[0];
        }
LABEL_13:
        v17 = v6;
        while ( v6 != v7 )
        {
          v8 = sub_A380F0(&v17, v7, &v18);
          if ( v8 != 0 )
          {
            if ( v17 != v7 )
              goto LABEL_18;
            break;
          }
          v6 = v17;
        }
        v9 = (uint8_t *)v16[0];
        if ( *(int *)(v16[0] - 4) < 0 )
        {
          v10 = v16[0] + *(uint32_t *)(v16[0] - 12);
        }
        else
        {
          sub_19397C0(v16);
          v9 = (uint8_t *)v16[0];
          v10 = v16[0] + *(uint32_t *)(v16[0] - 12);
          if ( *(int *)(v16[0] - 4) >= 0 )
          {
            sub_19397C0(v16);
            v9 = (uint8_t *)v16[0];
          }
        }
        for ( i = 0; (unsigned int)(uintptr_t)(v9) < v10; ++i )
        {
          v12 = *v9;
          if ( (*v9 & 0x80u) != 0 )
          {
            if ( (int)v12 >> 5 == 6 )
            {
              ++v9;
            }
            else if ( (int)v12 >> 4 == 14 )
            {
              v9 += 2;
            }
            else if ( (int)v12 >> 3 == 30 )
            {
              v9 += 3;
            }
          }
          ++v9;
        }
        *a3 = i;
LABEL_18:
        g4_std::string::Destroy(v16);
        goto LABEL_19;
      }
    }
    else
    {
      if ( v19[3] == 0 )
        sub_18FFFD0("basic_string::_S_construct null not valid");
      v15 = v19[4];
      v5 = sub_1938930(v19[4], 0);
      v6 = (uint8_t *)(v5 + 12);
      if ( v15 == 1 )
      {
        *(uint8_t *)(v5 + 12) = *v4;
      }
      else
      {
        v13 = (uint8_t *)(v5 + 12);
        v14 = v5;
        memcpy(v6, v4, v15);
        v5 = v14;
        v6 = v13;
      }
      if ( (uint32_t *)v5 != dword_213B808 )
      {
        *(uint32_t *)(v5 + 8) = 0;
        *(uint32_t *)v5 = v15;
        v6[v15] = 0;
      }
      v16[0] = (uint32_t)(uintptr_t)(v6);
      if ( *((int *)v6 - 1) >= 0 )
        goto LABEL_11;
    }
    v7 = &v6[*((uint32_t *)v6 - 3)];
    goto LABEL_13;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A41C50  (binary VA: 0xa41c50)
// Original: sub_A41C50
// ----------------------------------------------------------------------------
int sub_A41C50()
{
  int *v0;
  int v1;
  int v2;
  int *v3;
  int *v4;

  puts("XML level design export");
  if ( byte_20DCB30 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20DCB30) != 0 )
  {
    sub_AA6390((int)(uintptr_t)(&dword_20DCB40));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20DCB30);
    __cxa_atexit((void (*)(void *))sub_AD4410, &dword_20DCB40, &unk_20D1280);
  }
  v0 = nullptr;
  if ( byte_20DCB44 == 0 )
    v0 = (int *)(&dword_20DCB40);
  v1 = sub_ABA770((int)(uintptr_t)(v0), "ERROR");
  if ( v1 != 0 )
  {
    *(uint8_t *)(v1 + 24) = 1;
    *(uint32_t *)(v1 + 16) = 12;
  }
  sub_B9E0E0();
  v2 = sub_4EBBF0(0x40u, 1);
  sub_AF1C80(v2);
  dword_20DA2A4 = v2;
  sub_AC6730(v2, 0);
  sub_AB6A40(dword_20DA2A4, 0);
  if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
  {
    sub_5B3AF0(&dword_20D4A60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
    __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
  }
  v3 = nullptr;
  if ( byte_20D4A64 == 0 )
    v3 = (int *)(&dword_20D4A60);
  sub_5B3CE0(v3);
  if ( byte_20D5060 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5060) != 0 )
  {
    sub_AB7A60((int)(uintptr_t)(&dword_20D5080));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5060);
    __cxa_atexit((void (*)(void *))sub_ADAF40, &dword_20D5080, &unk_20D1280);
  }
  sub_AB85C0();
  if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
  {
    sub_5B3AF0(&dword_20D4A60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
    __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
  }
  v4 = nullptr;
  if ( byte_20D4A64 == 0 )
    v4 = (int *)(&dword_20D4A60);
  sub_5D3700((int)(uintptr_t)(v4));
  printf("b2a04eb8-3f64-4c3b-81ee-75e9822fea6e");
  return puts(" End XML level design export");
}

// ----------------------------------------------------------------------------
// Function: nullsub_421  (binary VA: 0xa41ee8)
// Original: nullsub_421
// ----------------------------------------------------------------------------
void nullsub_421()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_A41EF0  (binary VA: 0xa41ef0)
// Original: sub_A41EF0
// ----------------------------------------------------------------------------
void sub_A41EF0(int a1, int a2)
{
  int *v2;
  bool v3;
  int *v4;
  int v5;
  int *v6;
  int v7;
  const char *v8;
  const char *v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  alignas(8) uint32_t v15[203];

  puts("Start -navmeshexport !!!");
  if ( byte_20DCB70 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20DCB70) != 0 )
  {
    sub_AB04F0((int)(uintptr_t)(&dword_20DCB80));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20DCB70);
    __cxa_atexit((void (*)(void *))sub_AD9FC0, &dword_20DCB80, &unk_20D1280);
  }
  v2 = nullptr;
  if ( byte_20DCB88 == 0 )
    v2 = (int *)(&dword_20DCB80);
  v3 = byte_20DCB30 == 0;
  *((uint8_t *)v2 + 16) = 0;
  if ( v3 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20DCB30) != 0 )
  {
    sub_AA6390((int)(uintptr_t)(&dword_20DCB40));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20DCB30);
    __cxa_atexit((void (*)(void *))sub_AD4410, &dword_20DCB40, &unk_20D1280);
  }
  v4 = nullptr;
  if ( byte_20DCB44 == 0 )
    v4 = (int *)(&dword_20DCB40);
  v5 = sub_ABA770((int)(uintptr_t)(v4), "ERROR");
  if ( v5 != 0 )
  {
    *(uint8_t *)(v5 + 24) = 1;
    *(uint32_t *)(v5 + 16) = 12;
  }
  if ( byte_20DCB30 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20DCB30) != 0 )
  {
    sub_AA6390((int)(uintptr_t)(&dword_20DCB40));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20DCB30);
    __cxa_atexit((void (*)(void *))sub_AD4410, &dword_20DCB40, &unk_20D1280);
  }
  v6 = nullptr;
  if ( byte_20DCB44 == 0 )
    v6 = (int *)(&dword_20DCB40);
  v7 = sub_ABA770((int)(uintptr_t)(v6), "PathFinding");
  if ( v7 != 0 )
    *(uint8_t *)(v7 + 24) = 1;
  glf::App::Construct((glf::App::Self *)v15);
  v15[0] = ((uint32_t)(uintptr_t)&off_2068D28);
  glf::App::MyInit((glf::App::Self *)v15);
  puts("\tCREATING GLITCH Start !");
  glitch::createDeviceEx((glitch::Self *)&v13, (glf::App::Self *)v15);
  if ( v13 == 0 )
    puts("\tCREATING GLITCH FAILED !");
  puts("\tCREATING GLITCH END !");
  sub_B9E0E0();
  sub_B9E200();
  if ( a1 != 4 || (v9 = *(const char **)(a2 + 12), v8 = *(const char **)(a2 + 8), v9 == nullptr) || v8 == nullptr )
  {
    v8 = "T:/_build/sync_data/build_data/city/navmesh.bdae";
    puts("YOU NEED TO SPECIFY inFile outFile, defaulting to hardcoded value");
    v9 = "T:/_build/sync_data/build_data/city/navmesh.bdae.bin";
  }
  v12 = (int)(uintptr_t)(v9);
  printf("\tExporting navmesh %s to %s\n", v8, v9);
  v14 = v13;
  if ( v13 != 0 )
    __sync_add_and_fetch((volatile int32_t *)(v13 + 4), 1u);
  sub_6FB870(&v14, v8, v12);
  v10 = v14;
  if ( v14 != 0 && __sync_fetch_and_add((volatile int32_t *)(v14 + 4), 0xFFFFFFFF) == 1 )
  {
    G4_VCALL<void>(v10, 8);
    G4_VCALL<void>(v10, 4);
  }
  printf("b2a04eb8-3f64-4c3b-81ee-75e9822fea6e");
  puts(" End -navmeshexport !!!");
  v11 = v13;
  if ( v13 != 0 && __sync_fetch_and_add((volatile int32_t *)(v13 + 4), 0xFFFFFFFF) == 1 )
  {
    G4_VCALL<void>(v11, 8);
    G4_VCALL<void>(v11, 4);
  }
  v15[0] = ((uint32_t)(uintptr_t)&off_2068D28);
  glf::App::Destroy((glf::App::Self *)v15);
}

// ----------------------------------------------------------------------------
// Function: sub_A42250  (binary VA: 0xa42250)
// Original: sub_A42250
// ----------------------------------------------------------------------------
int sub_A42250(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_a42250)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_A42BE0  (binary VA: 0xa42be0)
// Original: sub_A42BE0
// ----------------------------------------------------------------------------
int sub_A42BE0()
{
  return (int)reinterpret_cast<uint32_t (*)()>(&g4r_a42be0)();
}

// ----------------------------------------------------------------------------
// Function: nullsub_422  (binary VA: 0xa42de8)
// Original: nullsub_422
// ----------------------------------------------------------------------------
void nullsub_422()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_A42DF0  (binary VA: 0xa42df0)
// Original: sub_A42DF0
// ----------------------------------------------------------------------------
int sub_A42DF0(long double a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_a42df0)((uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_A435E0  (binary VA: 0xa435e0)
// Original: sub_A435E0
// ----------------------------------------------------------------------------
int sub_A435E0(long double a1, int a2, int a3)
{
  int result;

  byte_20DA29C = 1;
  switch ( dword_20DA2A0 )
  {
    case 1:
      sub_A41C50();
      result = 1;
      break;
    case 2:
    case 6:
      goto LABEL_5;
    case 3:
      sub_A41EF0(a2, a3);
      result = 1;
      break;
    case 4:
      sub_A42250(a2, a3);
      result = 1;
      break;
    case 5:
      sub_A42BE0();
LABEL_5:
      result = 1;
      break;
    case 7:
      sub_A42DF0(a1, a2, a3);
      result = 1;
      break;
    default:
      result = 0;
      break;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A436A0  (binary VA: 0xa436a0)
// Original: sub_A436A0
// ----------------------------------------------------------------------------
int sub_A436A0(int a1, int a2)
{
  byte_20C1766 = 0;
  byte_20DA29C = 1;
  byte_20DDE19[0] = 1;
  if ( a1 > 2 && strcmp(*(const char **)(a2 + 8), "-force") == 0 )
    *(uint8_t *)(unk_20DDE18) = (uint8_t)(uintptr_t)(1);
  return sub_B97650("gamedata/debug/xmldata_v100/", "gamedata/xmldata/");
}

// ----------------------------------------------------------------------------
// Function: sub_A43730  (binary VA: 0xa43730)
// Original: sub_A43730
// ----------------------------------------------------------------------------
int sub_A43730(int a1, int a2)
{
  int result;
  int v3;
  const char *v4;

  result = 0;
  if ( a1 <= 1 )
    return result;
  v3 = *(uint32_t *)(a2 + 4);
  if ( *(uint8_t *)v3 != 45 )
    return result;
  v4 = (const char *)(v3 + 1);
  if ( strcmp((const char *)(v3 + 1), "glml2bin") == 0 )
  {
    dword_20DA2A0 = 4;
    goto LABEL_7;
  }
  if ( strcmp(v4, "navmeshexport") == 0 )
  {
    dword_20DA2A0 = 3;
LABEL_7:
    puts(
      "Can't compile tools with GANGSTAR_USE_RELEASE_XMLDATA set to 1, it might work on your PC but it will cause horribl"
      "e things on the build machine");
    return 1;
  }
  if ( strcmp(v4, "xmlleveldesignexport") == 0 )
  {
    dword_20DA2A0 = 1;
    goto LABEL_7;
  }
  if ( strcmp(v4, "xmldataexport") == 0 )
  {
    dword_20DA2A0 = 2;
    goto LABEL_7;
  }
  if ( strcmp(v4, "behaviorbinexport") == 0 )
  {
    dword_20DA2A0 = 5;
    goto LABEL_7;
  }
  if ( strcmp(v4, "testcommandline") == 0 )
  {
    dword_20DA2A0 = 6;
    goto LABEL_7;
  }
  if ( strcmp(v4, "generateloot") == 0 )
  {
    dword_20DA2A0 = 7;
    goto LABEL_7;
  }
  dword_20DA2A0 = 0;
  if ( strcmp(v4, "testapplication") == 0 )
    sub_A436A0(a1, a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A438C0  (binary VA: 0xa438c0)
// Original: sub_A438C0
// ----------------------------------------------------------------------------
int sub_A438C0()
{
  int v0;

  v0 = sub_4EBBF0(0x40u, 1);
  sub_AF1C80(v0);
  dword_20DA2A4 = v0;
  sub_AC6730(v0, 0);
  return sub_AB6A40(dword_20DA2A4, 0);
}

// ----------------------------------------------------------------------------
// Function: sub_A43930  (binary VA: 0xa43930)
// Original: sub_A43930
// ----------------------------------------------------------------------------
void sub_A43930()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_A43940  (binary VA: 0xa43940)
// Original: sub_A43940
// ----------------------------------------------------------------------------
int sub_A43940(long double a1)
{
  int *v1;

  if ( byte_20D2430 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2430) != 0 )
  {
    sub_7D1280(&dword_20D2438);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2430);
    __cxa_atexit((void (*)(void *))sub_789DF0, &dword_20D2438, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D243C == 0 )
    v1 = (int *)(&dword_20D2438);
  sub_7D3070(a1, (int)(uintptr_t)(v1), 0, 0, 1, 0, -1);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A43A10  (binary VA: 0xa43a10)
// Original: sub_A43A10
// ----------------------------------------------------------------------------
int sub_A43A10(glf::Thread::Self *a1, int a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_a43a10)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_A43AD0  (binary VA: 0xa43ad0)
// Original: sub_A43AD0
// ----------------------------------------------------------------------------
int sub_A43AD0(int a1)
{
  int result;

  result = 0;
  if ( *(uint32_t *)(a1 + 28) == 4 )
    return *(uint32_t *)(a1 + 40);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A43AE0  (binary VA: 0xa43ae0)
// Original: sub_A43AE0
// ----------------------------------------------------------------------------
int sub_A43AE0(int a1)
{
  int result;

  result = -1;
  if ( *(uint32_t *)(a1 + 28) == 4 )
    return *(uint32_t *)(a1 + 36);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A43B00  (binary VA: 0xa43b00)
// Original: sub_A43B00
// ----------------------------------------------------------------------------
int sub_A43B00(glf::Thread::Self *a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_a43b00)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_A43C10  (binary VA: 0xa43c10)
// Original: sub_A43C10
// ----------------------------------------------------------------------------
int sub_A43C10(int a1)
{
  long double v1; // fst7
  int result;

  *(uint32_t *)(a1 + 28) = 0;
  **(float **)(a1 + 4) = sub_ABD790((char **)(a1 + 8));
  *(uint32_t *)(a1 + 28) = 1;
  *(float *)(*(uint32_t *)(a1 + 4) + 4) = sub_ABD790((char **)(a1 + 8));
  *(uint32_t *)(a1 + 28) = 2;
  v1 = sub_ABD790((char **)(a1 + 8));
  result = *(uint32_t *)(a1 + 4);
  *(float *)(result + 8) = v1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A43C90  (binary VA: 0xa43c90)
// Original: sub_A43C90
// ----------------------------------------------------------------------------
int sub_A43C90(int a1)
{
  int *v1;
  int v2;
  int v3;
  int v5;
  int v6;
  int v7;

  v1 = *(int **)(a1 + 4);
  *(uint32_t *)(a1 + 28) = 0;
  v5 = *v1;
  sub_ABCE20(a1 + 8, &v5);
  v2 = *(uint32_t *)(a1 + 4);
  *(uint32_t *)(a1 + 28) = 1;
  v6 = *(uint32_t *)(v2 + 4);
  sub_ABCE20(a1 + 8, &v6);
  v3 = *(uint32_t *)(a1 + 4);
  *(uint32_t *)(a1 + 28) = 2;
  v7 = *(uint32_t *)(v3 + 8);
  return sub_ABCE20(a1 + 8, &v7);
}

// ----------------------------------------------------------------------------
// Function: sub_A43D30  (binary VA: 0xa43d30)
// Original: sub_A43D30
// ----------------------------------------------------------------------------
uint32_t * sub_A43D30(uint32_t *a1)
{
  new (static_cast<void *>(a1)) TimeBasedListenerList();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A43D60  (binary VA: 0xa43d60)
// Original: sub_A43D60
// ----------------------------------------------------------------------------
int sub_A43D60(int a1)
{
  int result;
  int v2;
  int v3;
  int (***v4)(uint32_t);

  result = *(uint32_t *)(a1 + 4);
  v2 = ((int32_t)(*(uint32_t *)(a1 + 8) - result)) >> 2;
  if ( v2 != 0 )
  {
    v3 = 0;
    while ( 1 )
    {
      v4 = *(int (****)(uint32_t))(result + 4 * v3++);
      result = (**v4)((uint32_t)(uintptr_t)(v4));
      if ( v3 == v2 )
        break;
      result = *(uint32_t *)(a1 + 4);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A43DA0  (binary VA: 0xa43da0)
// Original: sub_A43DA0
// ----------------------------------------------------------------------------
int sub_A43DA0(int a1)
{
  int result;
  int v2;
  int v3;
  int v4;

  result = *(uint32_t *)(a1 + 4);
  v2 = ((int32_t)(*(uint32_t *)(a1 + 8) - result)) >> 2;
  if ( v2 != 0 )
  {
    v3 = 0;
    while ( 1 )
    {
      v4 = *(uint32_t *)(result + 4 * v3++);
      result = G4_VCALL<int>(v4, 4);
      if ( v3 == v2 )
        break;
      result = *(uint32_t *)(a1 + 4);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A43DF0  (binary VA: 0xa43df0)
// Original: sub_A43DF0
// ----------------------------------------------------------------------------
int sub_A43DF0(glwebtools::Codec::Self **a1, glwebtools::Codec::Self **a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_a43df0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_A43EB0  (binary VA: 0xa43eb0)
// Original: sub_A43EB0
// ----------------------------------------------------------------------------
int sub_A43EB0(glwebtools::Codec::Self *a1, glwebtools::Codec::Self *a2, int a3, uint32_t *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_a43eb0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_A43F50  (binary VA: 0xa43f50)
// Original: sub_A43F50
// ----------------------------------------------------------------------------
int sub_A43F50(void **a1, uint32_t *a2)
{
  void *v2;
  void *v3;
  int result;
  const unsigned int *v5;
  uint8_t v6;

  if ( byte_20DA2C0 == 0 )
    sub_A379D0();
  v2 = *(void **)*a1;
  v3 = (void *)sub_4EBC30((size_t)v2, 1);
  result = glwebtools::Codec::DecryptXXTEA(
             (glwebtools::Codec::Self *)((char *)*a1 + 4),
             (size_t)v2,
             v3,
             v2,
             (unsigned int)(uintptr_t)(&dword_20DA2B0));
  if ( *a1 != nullptr )
  {
    v6 = result;
    opDeleteArray(*a1);
    result = v6;
  }
  *a1 = v3;
  *a2 = (uint32_t)(uintptr_t)(v2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A43FF0  (binary VA: 0xa43ff0)
// Original: sub_A43FF0
// ----------------------------------------------------------------------------
int sub_A43FF0(size_t *a1, int a2, uint32_t *a3, uint32_t *a4)
{
  void *v4;
  void *v5;
  int result;
  const unsigned int *v7;

  if ( byte_20DA2C0 == 0 )
    sub_A379D0();
  v4 = (void *)*a1;
  v5 = (void *)sub_4EBC30(*a1, 1);
  *a3 = (uint32_t)(uintptr_t)(v5);
  result = glwebtools::Codec::DecryptXXTEA(
             (glwebtools::Codec::Self *)(a1 + 1),
             (size_t)v4,
             v5,
             v4,
             (unsigned int)(uintptr_t)(&dword_20DA2B0));
  *a4 = (uint32_t)(uintptr_t)(v4);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A44070  (binary VA: 0xa44070)
// Original: sub_A44070
// ----------------------------------------------------------------------------
bool sub_A44070(void **a1, uint32_t *a2)
{
  uint32_t *v2;
  int v3;
  int v4;
  bool result;
  bool v6;
  uint32_t v7[4];

  v7[0] = compressBound(*a2);
  v2 = (uint32_t *)sub_4EBC30(v7[0] + 8, 1);
  v3 = compress(v2 + 2, v7, *a1, *a2);
  *v2 = *a2;
  v4 = v7[0];
  v2[1] = v7[0];
  result = v3 == 0;
  if ( *a1 != nullptr )
  {
    v6 = result;
    opDeleteArray(*a1);
    v4 = v7[0];
    result = v6;
  }
  *a1 = v2;
  *a2 = v4 + 8;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A44130  (binary VA: 0xa44130)
// Original: sub_A44130
// ----------------------------------------------------------------------------
bool sub_A44130(void **a1, size_t *a2)
{
  size_t v2;
  size_t v3;
  int v4;
  bool result;
  size_t v6;
  bool v7;
  size_t v8[4];

  v3 = *((uint32_t *)*a1 + 1);
  v8[0] = *(uint32_t *)*a1;
  v2 = v8[0];
  if ( v3 >= v8[0] )
    v2 = v3;
  v4 = sub_4EBC30(v2, 1);
  result = uncompress(v4, v8, (char *)*a1 + 8, v3) == 0;
  if ( *a1 != nullptr )
  {
    v7 = result;
    opDeleteArray(*a1);
    result = v7;
  }
  v6 = v8[0];
  *a1 = (void *)v4;
  *a2 = v6;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A441D0  (binary VA: 0xa441d0)
// Original: sub_A441D0
// ----------------------------------------------------------------------------
int sub_A441D0()
{
  return (int)reinterpret_cast<uint32_t (*)()>(&g4r_a441d0)();
}

// ----------------------------------------------------------------------------
// Function: sub_A441F0  (binary VA: 0xa441f0)
// Original: sub_A441F0
// ----------------------------------------------------------------------------
int sub_A441F0(int a1, char *format, ...)
{
  va_list g4_ap;
  va_start(g4_ap, format);
  char s[2061];

  memset(&s[1], 0, 0x800u);
  vsnprintf(&s[1], 0x800u, format, g4_ap);
  g4_std::string::construct_from_cstr(a1, &s[1], (int)(uintptr_t)(s));
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A442A0  (binary VA: 0xa442a0)
// Original: sub_A442A0
// ----------------------------------------------------------------------------
int sub_A442A0(int a1, int a2, uint32_t *a3, void **a4)
{
  int v4;

  g4_std::string::construct_copy(a1, a2);
  while ( 1 )
  {
    v4 = g4_std_compat::string_find(a1, *a3, 0, *(uint32_t *)(*a3 - 12));
    if ( v4 == -1 )
      break;
    sub_193A9B0(a1, v4, *(uint32_t *)(*a3 - 12), *a4, *((uint32_t *)*a4 - 3));
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A44330  (binary VA: 0xa44330)
// Original: sub_A44330
// ----------------------------------------------------------------------------
int sub_A44330(uint32_t *a1, char a2, int a3, int a4)
{
  int v4;
  unsigned int v5;
  uint8_t v7[4];
  uint8_t v8[16];

  v4 = (int)(uintptr_t)(sub_1937EB0(a1, a2, 0));
  if ( v4 == -1 )
    return 0;
  v5 = v4 + 1;
  sub_193A6F0(v7, a1, 0, v4);
  g4_std::string::assign_str(a3, v7);
  g4_std::string::Destroy(v7);
  if ( v5 > *(uint32_t *)(*a1 - 12) )
    sub_1900210("basic_string::substr");
  sub_193A6F0(v8, a1, v5, -1);
  g4_std::string::assign_str(a4, v8);
  g4_std::string::Destroy(v8);
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_A44420  (binary VA: 0xa44420)
// Original: sub_A44420
// ----------------------------------------------------------------------------
bool sub_A44420(char *s1, char *s)
{
  size_t n;

  n = strlen(s);
  return strncmp(s1, s, n) == 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A44470  (binary VA: 0xa44470)
// Original: sub_A44470
// ----------------------------------------------------------------------------
int sub_A44470(char *a1, char *s)
{
  size_t v2;
  size_t v3;
  int v4;

  v2 = strlen(s);
  v3 = strlen(a1);
  v4 = 0;
  if ( v2 <= v3 )
    LOBYTE(v4) = strcmp(&a1[v3 - v2], s) == 0;
  return v4;
}

// ----------------------------------------------------------------------------
// Function: sub_A444E0  (binary VA: 0xa444e0)
// Original: sub_A444E0
// ----------------------------------------------------------------------------
int sub_A444E0(char *a1, char *s)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_a444e0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)s);
}

// ----------------------------------------------------------------------------
// Function: sub_A44760  (binary VA: 0xa44760)
// Original: sub_A44760
// ----------------------------------------------------------------------------
int sub_A44760(char *s)
{
  return sub_A444E0((char *)&unk_1B15112, s);
}

// ----------------------------------------------------------------------------
// Function: sub_A44790  (binary VA: 0xa44790)
// Original: sub_A44790
// ----------------------------------------------------------------------------
int sub_A44790(char *a1)
{
  int v1;
  int v2;
  char v4;
  int v5;
  char *s[4];

  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v5), a1, (int)(uintptr_t)(&v4));
  v1 = sub_1937F30((int)(uintptr_t)(&v5), "/", -1, 1u);
  if ( v1 == -1 && (v1 = sub_1937F30((int)(uintptr_t)(&v5), "\\", -1, 1u)) == -1 )
  {
    v2 = 0;
  }
  else
  {
    sub_193A6F0(s, &v5, 0, v1);
    v2 = sub_A444E0((char *)&unk_1B15112, s[0]);
    g4_std::string::Destroy(s);
  }
  g4_std::string::Destroy(&v5);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_A44880  (binary VA: 0xa44880)
// Original: sub_A44880
// ----------------------------------------------------------------------------
int sub_A44880(int a1, time_t timer)
{
  struct tm *tp;
  char v4[65];

  tp = localtime(&timer);
  strftime(&v4[1], 0x40u, "%y/%m/%d %H:%M", tp);
  g4_std::string::construct_from_cstr(a1, &v4[1], (int)(uintptr_t)(v4));
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A44900  (binary VA: 0xa44900)
// Original: sub_A44900
// ----------------------------------------------------------------------------
int sub_A44900(const char **a1, uint8_t *a2)
{
  unsigned int v2;
  uint16_t *v3;
  uint16_t *v4;

  v2 = 44;
  v3 = (uint16_t *)(a2);
  if ( ((uint8_t)(uintptr_t)(a2) & 1) != 0 )
  {
    v3 = (uint16_t *)(a2 + 1);
    *a2 = 0;
    LOWORD(v2) = 43;
    if ( ((unsigned int)(uintptr_t)(a2 + 1) & 2) == 0 )
      goto LABEL_3;
  }
  else if ( ((uint8_t)(uintptr_t)(a2) & 2) == 0 )
  {
    goto LABEL_3;
  }
  *v3 = 0;
  v2 -= 2;
  ++v3;
LABEL_3:
  memset(v3, 0, 4 * (v2 >> 2));
  v4 = &v3[2 * (v2 >> 2)];
  if ( (v2 & 2) != 0 )
    *v4++ = 0;
  if ( (v2 & 1) != 0 )
    *(uint8_t *)v4 = 0;
  return sscanf(*a1, "%2d/%2d%2d %2d:%2d", a2 + 20, a2 + 16, a2 + 12, a2 + 8, a2 + 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A449D0  (binary VA: 0xa449d0)
// Original: sub_A449D0
// ----------------------------------------------------------------------------
const char * sub_A449D0(int a1)
{
  return sub_AC5E50(*(uint32_t **)(dword_20DDDC0 + 864), a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A44A10  (binary VA: 0xa44a10)
// Original: sub_A44A10
// ----------------------------------------------------------------------------
int sub_A44A10(int a1, uint32_t *a2)
{
  unsigned int v2;
  unsigned int v3;
  unsigned int v4;
  unsigned int v5;
  void *v7;
  void *v8[4];

  g4_std::string::construct_from_cstr((int)(uintptr_t)(v8), " \t\r", (int)(uintptr_t)(&v7));
  v2 = sub_19383F0((int)(uintptr_t)(a2), v8[0], -1, *((uint32_t *)v8[0] - 3)) + 1;
  v3 = *(uint32_t *)(*a2 - 12);
  if ( v2 > v3 )
    sub_1900210("basic_string::erase");
  g4_std::string::clear(a2, v2, v3 - v2, 0);
  v4 = sub_19382B0((int)(uintptr_t)(a2), v8[0], 0, *((uint32_t *)v8[0] - 3));
  v5 = *(uint32_t *)(*a2 - 12);
  if ( v4 <= v5 )
    v5 = v4;
  g4_std::string::clear(a2, 0, v5, 0);
  g4_std::string::construct_copy(a1, a2);
  g4_std::string::Destroy(v8);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A44B20  (binary VA: 0xa44b20)
// Original: sub_A44B20
// ----------------------------------------------------------------------------
int sub_A44B20(uint32_t *a1)
{
  struct alignas(8) StringStreamBuf {
    int (**v4)(int);
    int v5;
    int (**v6)(int);
    uint32_t v7[7];
    uint8_t v8[4];
    int v9;
    uint32_t *v10;
    uint32_t v11[29];
    char v12;
    char v13;
    char pad[2];
    int v14;
    int v15;
    int v16;
    int v17;
  };
  int v2;
  int v3;
  StringStreamBuf ss;

  v3 = 0;
  sub_1900810(ss.v11);
  ss.v11[28] = 0;
  ss.v11[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  ss.v12 = 0;
  ss.v13 = 0;
  ss.v14 = 0;
  ss.v15 = 0;
  ss.v4 = (int (**)(int))(uintptr_t)(&off_20AAF2C);
  ss.v16 = 0;
  ss.v17 = 0;
  *(int (***)(int))((char *)&ss.v4 + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
  ss.v5 = 0;
  sub_19119D0((char *)&ss.v4 + (uint32_t)(uintptr_t)(*(ss.v4 - 3)), 0);
  ss.v6 = (int (**)(int))(uintptr_t)(&off_20AAEEC);
  *(uint32_t *)((char *)&ss.v6 + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
  sub_19119D0((char *)&ss.v6 + (uint32_t)(uintptr_t)(*(ss.v6 - 3)), 0);
  ss.v4 = (int (**)(int))(uintptr_t)(&off_20AAF6C);
  *(int (***)(int))((char *)&ss.v4 + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
  memset(&ss.v7[1], 0, 24);
  ss.v4 = (int (**)(int))(uintptr_t)(&off_20AAFEC);
  ss.v6 = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
  ss.v11[0] = (uint32_t)(uintptr_t)(&off_20AB014);
  ss.v7[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1903A70(ss.v8);
  ss.v7[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  ss.v9 = 24;
  ss.v10 = &dword_213B814;
  sub_19119D0(ss.v11, ss.v7);
  g4_std_compat::ostream_write(&ss.v6, *a1, *(uint32_t *)(*a1 - 12));
  sub_1914710(&ss.v4, &v3);
  ss.v4 = (int (**)(int))(uintptr_t)(&off_20AAFEC);
  ss.v11[0] = (uint32_t)(uintptr_t)(&off_20AB014);
  ss.v6 = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
  v2 = v3;
  ss.v7[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  g4_std::string::Destroy(&ss.v10);
  ss.v7[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1902180(ss.v8);
  ss.v4 = (int (**)(int))(uintptr_t)(&off_20AAF6C);
  *(int (***)(int))((char *)&ss.v4 + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
  ss.v6 = (int (**)(int))(uintptr_t)(&off_20AAEEC);
  *(uint32_t *)((char *)&ss.v6 + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
  ss.v4 = (int (**)(int))(uintptr_t)(&off_20AAF2C);
  *(int (***)(int))((char *)&ss.v4 + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
  ss.v5 = 0;
  ss.v11[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  sub_1900B90(ss.v11);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_A44DC0  (binary VA: 0xa44dc0)
// Original: sub_A44DC0
// ----------------------------------------------------------------------------
int sub_A44DC0(int a1, int a2)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_a44dc0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_A45060  (binary VA: 0xa45060)
// Original: sub_A45060
// ----------------------------------------------------------------------------
int sub_A45060(int a1, int a2)
{
  return lrand48() % (a2 - a1 + 1) + a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A450A0  (binary VA: 0xa450a0)
// Original: sub_A450A0
// ----------------------------------------------------------------------------
int sub_A450A0(int a1, char **a2)
{
  char *v2;
  char *v3;
  int v4;
  char *v5;
  unsigned int v6;

  v2 = *a2;
  if ( *((int *)*a2 - 1) < 0 || (sub_19397C0(a2), v2 = *a2, *((int *)*a2 - 1) < 0) )
  {
    v3 = v2;
    v4 = (int)(uintptr_t)(&v2[*((uint32_t *)v2 - 3)]);
  }
  else
  {
    sub_19397C0(a2);
    v3 = *a2;
    v4 = (int)(uintptr_t)(&(*a2)[*((uint32_t *)*a2 - 3)]);
    if ( *((int *)*a2 - 1) >= 0 )
    {
      sub_19397C0(a2);
      v3 = *a2;
    }
  }
  if ( (char *)v4 != v3 )
  {
    v5 = v2;
    do
    {
      v6 = *v3;
      if ( v6 <= 0xFF )
        LOWORD(v6) = *(uint16_t *)(tolower_tab_ + 2 * v6 + 2);
      ++v3;
      *v5++ = v6;
    }
    while ( v3 != (char *)v4 );
  }
  g4_std::string::construct_copy(a1, a2);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A45170  (binary VA: 0xa45170)
// Original: sub_A45170
// ----------------------------------------------------------------------------
bool sub_A45170(const void **a1, const void **a2, char a3)
{
  bool result;
  char *v4;
  char *v5;
  char *v6;
  char *v7;
  unsigned int v8;
  char *v9;
  char *v10;
  char *v11;
  char *v12;
  unsigned int v13;
  alignas(16) char *v14;
  alignas(4) char v15[4];
  alignas(8) char *v16;
  alignas(4) uint8_t v17[32];

  if ( a3 == 0 )
  {
    g4_std::string::construct_copy(&v14, a1);
    v4 = v14;
    if ( *((int *)v14 - 1) < 0 || (sub_19397C0(&v14), v4 = v14, *((int *)v14 - 1) < 0) )
    {
      v5 = v4;
      v6 = &v4[*((uint32_t *)v4 - 3)];
    }
    else
    {
      sub_19397C0(&v14);
      v5 = v14;
      v6 = &v14[*((uint32_t *)v14 - 3)];
      if ( *((int *)v14 - 1) >= 0 )
      {
        sub_19397C0(&v14);
        v5 = v14;
      }
    }
    if ( v6 != v5 )
    {
      v7 = v4;
      do
      {
        v8 = *v5;
        if ( v8 <= 0xFF )
          LOWORD(v8) = *(uint16_t *)(tolower_tab_ + 2 * v8 + 2);
        ++v5;
        *v7++ = v8;
      }
      while ( v5 != v6 );
    }
    g4_std::string::construct_copy(v15, &v14);
    g4_std::string::assign_str(a1, v15);
    g4_std::string::Destroy(v15);
    g4_std::string::Destroy(&v14);
    g4_std::string::construct_copy(&v16, a2);
    v9 = v16;
    if ( *((int *)v16 - 1) < 0 || (sub_19397C0(&v16), v9 = v16, *((int *)v16 - 1) < 0) )
    {
      v10 = v9;
      v11 = &v9[*((uint32_t *)v9 - 3)];
    }
    else
    {
      sub_19397C0(&v16);
      v10 = v16;
      v11 = &v16[*((uint32_t *)v16 - 3)];
      if ( *((int *)v16 - 1) >= 0 )
      {
        sub_19397C0(&v16);
        v10 = v16;
      }
    }
    if ( v11 != v10 )
    {
      v12 = v9;
      do
      {
        v13 = *v10;
        if ( v13 <= 0xFF )
          LOWORD(v13) = *(uint16_t *)(tolower_tab_ + 2 * v13 + 2);
        ++v10;
        *v12++ = v13;
      }
      while ( v10 != v11 );
    }
    g4_std::string::construct_copy(v17, &v16);
    g4_std::string::assign_str(a2, v17);
    g4_std::string::Destroy(v17);
    g4_std::string::Destroy(&v16);
  }
  result = false;
  if ( *((uint32_t *)*a1 - 3) == *((uint32_t *)*a2 - 3) )
    return memcmp(*a1, *a2, *((uint32_t *)*a1 - 3)) == 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A453A0  (binary VA: 0xa453a0)
// Original: sub_A453A0
// ----------------------------------------------------------------------------
int sub_A453A0(uint32_t *a1, size_t a2)
{
  int result;

  *a1 = 0;
  a1[1] = a2;
  result = sub_4EBC30(a2, 1);
  *a1 = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A453F0  (binary VA: 0xa453f0)
// Original: sub_A453F0
// ----------------------------------------------------------------------------
void sub_A453F0(void **a1)
{
  if ( *a1 != nullptr )
    opDeleteArray(*a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A45420  (binary VA: 0xa45420)
// Original: ServerTimerNotifier::ServerTimerNotifier()
// ----------------------------------------------------------------------------
uint32_t * sub_A45420(uint32_t *a1)
{
  new (a1) ServerTimerNotifier();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A45450  (binary VA: 0xa45450)
// Original: sub_A45450
// ----------------------------------------------------------------------------
int sub_A45450(int a1, int a2)
{
  uint8_t *src;
  uint32_t *dest;
  int v4;
  int result;
  uint32_t *v6;
  uint8_t *v7;
  int v8;
  int v9;

  src = *(uint8_t **)(a1 + 8);
  dest = *(uint32_t **)(a1 + 4);
  v4 = (src - (uint8_t *)dest) >> 4;
  result = (src - (uint8_t *)dest) >> 2;
  if ( v4 > 0 )
  {
    if ( *dest != a2 )
    {
      if ( dest[1] == a2 )
      {
        ++dest;
      }
      else if ( dest[2] == a2 )
      {
        dest += 2;
      }
      else if ( dest[3] == a2 )
      {
        dest += 3;
      }
      else
      {
        do
        {
          --v4;
          result = (int)(uintptr_t)(dest + 4);
          dest += 4;
          if ( v4 == 0 )
          {
            result = (src - (uint8_t *)dest) >> 2;
            goto LABEL_13;
          }
          if ( *(uint32_t *)result == a2 )
            goto LABEL_17;
          v6 = dest + 1;
          if ( *(uint32_t *)(result + 4) == a2 )
            break;
          v6 = dest + 2;
          if ( *(uint32_t *)(result + 8) == a2 )
            break;
          v6 = dest + 3;
        }
        while ( *(uint32_t *)(result + 12) != a2 );
        dest = v6;
      }
    }
    goto LABEL_17;
  }
LABEL_13:
  if ( result == 2 )
  {
LABEL_31:
    if ( *dest != a2 )
    {
      ++dest;
      goto LABEL_33;
    }
    goto LABEL_17;
  }
  if ( result != 3 )
  {
    if ( result != 1 )
    {
      dest = *(uint32_t **)(a1 + 8);
      goto LABEL_17;
    }
LABEL_33:
    if ( *dest != a2 )
      return result;
    goto LABEL_17;
  }
  if ( *dest != a2 )
  {
    ++dest;
    goto LABEL_31;
  }
LABEL_17:
  if ( src != (uint8_t *)dest )
  {
    for ( result = (int)(uintptr_t)(dest + 1); src != (uint8_t *)result; result += 4 )
    {
      if ( *(uint32_t *)result != a2 )
        *dest++ = *(uint32_t *)result;
    }
    if ( src != (uint8_t *)dest )
    {
      v7 = *(uint8_t **)(a1 + 8);
      v8 = 0;
      if ( src != v7 )
      {
        v9 = (v7 - src) >> 2;
        if ( v9 != 0 )
        {
          memmove(dest, src, 4 * v9);
          v8 = ((int32_t)(*(uint32_t *)(a1 + 8) - (int)(uintptr_t)(src))) >> 2;
        }
      }
      result = (int)(uintptr_t)(&dest[v8]);
      *(uint32_t *)(a1 + 8) = result;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A455C0  (binary VA: 0xa455c0)
// Original: sub_A455C0
// ----------------------------------------------------------------------------
int sub_A455C0(int a1)
{
  int result;
  int (****v2)(uint32_t);
  int (****i)(uint32_t);
  int (***v4)(uint32_t);

  result = a1;
  v2 = *(int (*****)(uint32_t))(a1 + 4);
  for ( i = *(int (*****)(uint32_t))(a1 + 8); i != v2; result = (**v4)((uint32_t)(uintptr_t)(v4)) )
    v4 = *v2++;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A455F0  (binary VA: 0xa455f0)
// Original: sub_A455F0
// ----------------------------------------------------------------------------
int sub_A455F0(int a1)
{
  int result;
  int *v2;
  int *i;
  int v4;

  result = a1;
  v2 = *(int **)(a1 + 4);
  for ( i = *(int **)(a1 + 8); i != v2; result = G4_VCALL<int>(v4, 4) )
    v4 = *v2++;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A45620  (binary VA: 0xa45620)
// Original: sub_A45620
// ----------------------------------------------------------------------------
int sub_A45620(int a1)
{
  int result;

  result = 0;
  if ( *(uint32_t *)(a1 + 44) == 0 )
    return *(uint8_t *)(a1 + 72);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A45640  (binary VA: 0xa45640)
// Original: sub_A45640
// ----------------------------------------------------------------------------
int sub_A45640(int a1)
{
  int v1;
  int *v2;
  int result;
  int *v4;
  int *v5;
  int v6;
  __time_t tv_sec;
  int v8;
  struct timespec tp;

  v1 = *(uint32_t *)(a1 + 48);
  if ( byte_20D12E0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D12E0) != 0 )
  {
    dword_20D1320 = (int)(uintptr_t)(&dword_20D1318);
    dword_20D1324 = (int)(uintptr_t)(&dword_20D1318);
    dword_20D1300 = (int)(uintptr_t)(&off_2067BE8);
    byte_20D1304 = 0;
    byte_20D1311 = 0;
    dword_20D1318 = 0;
    dword_20D131C = 0;
    dword_20D1328 = 0;
    dword_20D1330 = 0;
    dword_20D1334 = 0;
    dword_20D1340 = 0;
    dword_20D1338 = (int)(uintptr_t)(&dword_20D1330);
    dword_20D133C = (int)(uintptr_t)(&dword_20D1330);
    dword_20D1344 = time(nullptr);
    dword_20D1348 = dword_20D1344;
    dword_20D134C = 0;
    dword_20D1350 = 0;
    dword_20D1354 = 0;
    dword_20D1358 = 0;
    dword_20D135C = 0;
    byte_20D1360 = 0;
    byte_20D1310 = getDeviceRooted() != 0;
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D12E0);
    __cxa_atexit((void (*)(void *))sub_A731A0, &dword_20D1318 - 6, &unk_20D1280);
  }
  v2 = nullptr;
  if ( byte_20D1304 == 0 )
    v2 = (int *)(&dword_20D1300);
  result = -1;
  if ( v1 != -1 )
  {
    v4 = (int *)v2[13];
    if ( v4 != nullptr )
    {
      v5 = v2 + 12;
      do
      {
        while ( v1 <= v4[4] )
        {
          v5 = v4;
          v4 = (int *)v4[2];
          if ( v4 == nullptr )
            goto LABEL_10;
        }
        v4 = (int *)v4[3];
      }
      while ( v4 != nullptr );
LABEL_10:
      result = -1;
      if ( v2 + 12 != v5 && v1 >= v5[4] && (*((uint8_t *)v5 + 37) == 0 || *((uint8_t *)v2 + 97) != 0) )
      {
        v6 = v5[5];
        if ( *((uint8_t *)v5 + 36) != 0 )
        {
          clock_gettime(0, &tp);
          tv_sec = tp.tv_sec;
          if ( *((uint8_t *)v2 + 17) != 0 )
            tv_sec = v2[2];
        }
        else
        {
          tv_sec = v2[17];
        }
        result = 0;
        v8 = v6 - tv_sec;
        if ( v8 >= 0 )
          return v8;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A45840  (binary VA: 0xa45840)
// Original: sub_A45840
// ----------------------------------------------------------------------------
int sub_A45840(int a1, char *s)
{
  char *v2;
  size_t v3;

  v2 = s;
  if ( s != nullptr )
  {
    v3 = strlen(s);
  }
  else
  {
    v3 = 0;
    v2 = (char *)&unk_1B15112;
  }
  return g4_std_compat::string_assign(a1 + 28, v2, v3);
}

// ----------------------------------------------------------------------------
// Function: sub_A458A0  (binary VA: 0xa458a0)
// Original: sub_A458A0
// ----------------------------------------------------------------------------
int sub_A458A0(int a1, int a2)
{
  glf::Mutex::Lock((glf::Mutex::Self *)(a1 + 24));
  *(uint32_t *)(a1 + 44) = a2;
  return glf::Mutex::Unlock((glf::Mutex::Self *)(a1 + 24));
}

// ----------------------------------------------------------------------------
// Function: sub_A458F0  (binary VA: 0xa458f0)
// Original: sub_A458F0
// ----------------------------------------------------------------------------
int sub_A458F0(int a1)
{
  int v1;
  int v2;
  int *v3;
  int *v4;
  int *v5;
  int v6;
  int v7;
  int v8;
  __time_t tv_sec;
  int v10;
  int v11; // kr04_4
  int v12;
  const char *v13;
  int v14;
  int v16;
  int *v17;
  int v18;
  int v19;
  struct timespec tp;
  alignas(4) char s[76];

  v1 = a1;
  v19 = a1 + 36;
  if ( *(uint8_t *)(a1 + 72) == 0 )
  {
    *(uint32_t *)(a1 + 68) = 0;
    g4_std::string::clear(v19, 0, *(uint32_t *)(*(uint32_t *)(a1 + 36) - 12), 0);
    v1 = a1;
  }
  v2 = *(uint32_t *)(v1 + 48);
  if ( byte_20D12E0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D12E0) != 0 )
  {
    dword_20D1320 = (int)(uintptr_t)(&dword_20D1318);
    dword_20D1324 = (int)(uintptr_t)(&dword_20D1318);
    dword_20D1300 = (int)(uintptr_t)(&off_2067BE8);
    byte_20D1304 = 0;
    byte_20D1311 = 0;
    dword_20D1318 = 0;
    dword_20D131C = 0;
    dword_20D1328 = 0;
    dword_20D1330 = 0;
    dword_20D1334 = 0;
    dword_20D1340 = 0;
    dword_20D1338 = (int)(uintptr_t)(&dword_20D1330);
    dword_20D133C = (int)(uintptr_t)(&dword_20D1330);
    dword_20D1344 = time(nullptr);
    dword_20D1348 = dword_20D1344;
    dword_20D134C = 0;
    dword_20D1350 = 0;
    dword_20D1354 = 0;
    dword_20D1358 = 0;
    dword_20D135C = 0;
    byte_20D1360 = 0;
    byte_20D1310 = getDeviceRooted() != 0;
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D12E0);
    __cxa_atexit((void (*)(void *))sub_A731A0, &dword_20D1318 - 6, &unk_20D1280);
  }
  v3 = nullptr;
  if ( byte_20D1304 == 0 )
    v3 = (int *)(&dword_20D1300);
  if ( v2 != -1 )
  {
    v4 = (int *)v3[13];
    if ( v4 != nullptr )
    {
      v5 = v3 + 12;
      do
      {
        while ( v2 <= v4[4] )
        {
          v5 = v4;
          v4 = (int *)v4[2];
          if ( v4 == nullptr )
            goto LABEL_12;
        }
        v4 = (int *)v4[3];
      }
      while ( v4 != nullptr );
LABEL_12:
      if ( v5 != v3 + 12 && v2 >= v5[4] )
      {
        if ( *((uint8_t *)v5 + 37) != 0 )
        {
          v6 = -1;
          v7 = -1;
          if ( *((uint8_t *)v3 + 97) == 0 )
            goto LABEL_23;
        }
        v8 = v5[5];
        if ( *((uint8_t *)v5 + 36) != 0 )
        {
          v17 = v3;
          v18 = v5[5];
          clock_gettime(0, &tp);
          tv_sec = tp.tv_sec;
          v8 = v18;
          if ( *((uint8_t *)v17 + 17) != 0 )
            tv_sec = v17[2];
        }
        else
        {
          tv_sec = v3[17];
        }
        v10 = v8 - tv_sec;
        if ( v10 <= 0 )
        {
          v6 = 0;
          v7 = 0;
          goto LABEL_23;
        }
        s[0] = 0;
        v7 = v10 % 3600;
        v11 = v10 % 3600;
        v12 = v10 / 3600;
        v6 = v11 % 60;
        if ( v12 / 24 == 0 )
        {
LABEL_24:
          sprintf(s, "%02i:%02i:%02i", v12, v7 / 60, v6);
          v14 = a1;
          *(uint32_t *)(a1 + 68) = 1000;
          goto LABEL_21;
        }
        v16 = v12 / 24;
        v13 = sub_AC5E50(*(uint32_t **)(dword_20DDDC0 + 864), 12971);
        sprintf(s, "%i %s", v16, v13);
        v14 = a1;
        *(uint32_t *)(a1 + 68) = 86401000;
LABEL_21:
        *(uint32_t *)(v14 + 64) = 0;
        return g4_std_compat::string_assign(v19, s, strlen(s));
      }
    }
  }
  v6 = -1;
  v7 = -1;
LABEL_23:
  *(uint32_t *)(a1 + 68) = 0;
  g4_std::string::clear(v19, 0, *(uint32_t *)(*(uint32_t *)(a1 + 36) - 12), 0);
  s[0] = 0;
  v12 = 0;
  goto LABEL_24;
}

// ----------------------------------------------------------------------------
// Function: sub_A45D10  (binary VA: 0xa45d10)
// Original: sub_A45D10
// ----------------------------------------------------------------------------
void sub_A45D10(uint32_t *a1)
{
  int v1;
  int *v2;
  int *v3;
  int *v4;
  int Instance;
  g4_cxa_guard_t *timer;
  struct timespec tp;

  if ( a1[11] != 1 )
  {
    glf::Mutex::Lock((glf::Mutex::Self *)(a1 + 6));
    a1[11] = 1;
    glf::Mutex::Unlock((glf::Mutex::Self *)(a1 + 6));
    v1 = a1[12];
    if ( byte_20D12E0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D12E0) != 0 )
    {
      dword_20D1320 = (int)(uintptr_t)(&dword_20D1318);
      dword_20D1324 = (int)(uintptr_t)(&dword_20D1318);
      dword_20D1300 = (int)(uintptr_t)(&off_2067BE8);
      byte_20D1304 = 0;
      byte_20D1311 = 0;
      dword_20D1318 = 0;
      dword_20D131C = 0;
      dword_20D1328 = 0;
      dword_20D1330 = 0;
      dword_20D1334 = 0;
      dword_20D1340 = 0;
      dword_20D1338 = (int)(uintptr_t)(&dword_20D1330);
      dword_20D133C = (int)(uintptr_t)(&dword_20D1330);
      dword_20D1344 = time(nullptr);
      dword_20D1348 = dword_20D1344;
      dword_20D134C = 0;
      dword_20D1350 = 0;
      dword_20D1354 = 0;
      dword_20D1358 = 0;
      dword_20D135C = 0;
      byte_20D1360 = 0;
      byte_20D1310 = getDeviceRooted() != 0;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D12E0);
      __cxa_atexit((void (*)(void *))sub_A731A0, &dword_20D1318 - 6, &unk_20D1280);
    }
    v2 = nullptr;
    if ( byte_20D1304 == 0 )
      v2 = (int *)(&dword_20D1300);
    if ( v1 != -1 )
    {
      v3 = (int *)v2[13];
      if ( v3 != nullptr )
      {
        v4 = v2 + 12;
        do
        {
          while ( v1 <= v3[4] )
          {
            v4 = v3;
            v3 = (int *)v3[2];
            if ( v3 == nullptr )
              goto LABEL_11;
          }
          v3 = (int *)v3[3];
        }
        while ( v3 != nullptr );
LABEL_11:
        if ( v4 != v2 + 12 && v1 >= v4[4] && (*((uint8_t *)v4 + 37) == 0 || *((uint8_t *)v2 + 97) != 0) && v4[7] != 0 )
        {
          if ( *((uint8_t *)v4 + 36) != 0 )
            clock_gettime(0, &tp);
          *((uint8_t *)v4 + 33) = 0;
        }
      }
    }
    a1[13] = 0;
    Instance = gaia::Gaia::GetInstance((gaia::Gaia::Self *)timer);
    gaia::Gaia_Pandora::getServerTimeStamp(*(uint32_t *)(Instance + 556), a1 + 13, 1, sub_A38B10, a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A45F50  (binary VA: 0xa45f50)
// Original: sub_A45F50
// ----------------------------------------------------------------------------
int sub_A45F50(uint32_t *a1, char *a2, char *a3)
{
  char *v3;
  char *v4;
  size_t v5;
  size_t v6;
  int result;
  int v8;
  int *v9;
  int *v10;
  int *v11;
  int Instance;
  char *s;
  struct timespec tp;

  v3 = a2;
  v4 = a3;
  if ( a2 != nullptr )
  {
    v5 = strlen(a2);
  }
  else
  {
    v5 = 0;
    v3 = (char *)&unk_1B15112;
  }
  g4_std_compat::string_assign((int)(uintptr_t)(a1 + 7), v3, v5);
  if ( a3 != nullptr )
  {
    v6 = strlen(a3);
  }
  else
  {
    v6 = 0;
    v4 = (char *)&unk_1B15112;
  }
  result = g4_std_compat::string_assign((int)(uintptr_t)(a1 + 8), v4, v6);
  if ( a1[11] != 1 )
  {
    glf::Mutex::Lock((glf::Mutex::Self *)(a1 + 6));
    a1[11] = 1;
    glf::Mutex::Unlock((glf::Mutex::Self *)(a1 + 6));
    v8 = a1[12];
    if ( byte_20D12E0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D12E0) != 0 )
    {
      dword_20D1320 = (int)(uintptr_t)(&dword_20D1318);
      dword_20D1324 = (int)(uintptr_t)(&dword_20D1318);
      dword_20D1300 = (int)(uintptr_t)(&off_2067BE8);
      byte_20D1304 = 0;
      byte_20D1311 = 0;
      dword_20D1318 = 0;
      dword_20D131C = 0;
      dword_20D1328 = 0;
      dword_20D1330 = 0;
      dword_20D1334 = 0;
      dword_20D1340 = 0;
      dword_20D1338 = (int)(uintptr_t)(&dword_20D1330);
      dword_20D133C = (int)(uintptr_t)(&dword_20D1330);
      dword_20D1344 = time(nullptr);
      dword_20D1348 = dword_20D1344;
      dword_20D134C = 0;
      dword_20D1350 = 0;
      dword_20D1354 = 0;
      dword_20D1358 = 0;
      dword_20D135C = 0;
      byte_20D1360 = 0;
      byte_20D1310 = getDeviceRooted() != 0;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D12E0);
      __cxa_atexit((void (*)(void *))sub_A731A0, &dword_20D1318 - 6, &unk_20D1280);
    }
    v9 = nullptr;
    if ( byte_20D1304 == 0 )
      v9 = (int *)(&dword_20D1300);
    if ( v8 != -1 )
    {
      v10 = (int *)v9[13];
      if ( v10 != nullptr )
      {
        v11 = v9 + 12;
        do
        {
          while ( v8 <= v10[4] )
          {
            v11 = v10;
            v10 = (int *)v10[2];
            if ( v10 == nullptr )
              goto LABEL_15;
          }
          v10 = (int *)v10[3];
        }
        while ( v10 != nullptr );
LABEL_15:
        if ( v9 + 12 != v11 && v8 >= v11[4] && (*((uint8_t *)v11 + 37) == 0 || *((uint8_t *)v9 + 97) != 0) && v11[7] != 0 )
        {
          if ( *((uint8_t *)v11 + 36) != 0 )
            clock_gettime(0, &tp);
          *((uint8_t *)v11 + 33) = 0;
        }
      }
    }
    a1[13] = 0;
    Instance = gaia::Gaia::GetInstance((gaia::Gaia::Self *)s);
    return gaia::Gaia_Pandora::getServerTimeStamp(*(uint32_t *)(Instance + 556), a1 + 13, 1, sub_A38B10, a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A461F0  (binary VA: 0xa461f0)
// Original: sub_A461F0
// ----------------------------------------------------------------------------
void sub_A461F0(unsigned int a1)
{
  int *v1;
  int *v2;
  void *v3;

  if ( byte_20D12E0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D12E0) != 0 )
  {
    byte_20D1304 = 0;
    dword_20D1300 = (int)(uintptr_t)(&off_2067BE8);
    byte_20D1311 = 0;
    dword_20D1318 = 0;
    dword_20D131C = 0;
    dword_20D1328 = 0;
    dword_20D1320 = (int)(uintptr_t)(&dword_20D1318);
    dword_20D1324 = (int)(uintptr_t)(&dword_20D1318);
    dword_20D1330 = 0;
    dword_20D1334 = 0;
    dword_20D1340 = 0;
    dword_20D1338 = (int)(uintptr_t)(&dword_20D1330);
    dword_20D133C = (int)(uintptr_t)(&dword_20D1330);
    dword_20D1344 = time(nullptr);
    dword_20D1348 = dword_20D1344;
    dword_20D134C = 0;
    dword_20D1350 = 0;
    dword_20D1354 = 0;
    dword_20D1358 = 0;
    dword_20D135C = 0;
    byte_20D1360 = 0;
    byte_20D1310 = getDeviceRooted() != 0;
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D12E0);
    __cxa_atexit((void (*)(void *))sub_A731A0, &dword_20D1318 - 6, &unk_20D1280);
  }
  if ( byte_20D1304 == 0 && a1 != 0 )
  {
    v1 = (int *)dword_20D131C;
    if ( dword_20D131C != 0 )
    {
      v2 = (int *)(&dword_20D1318);
      do
      {
        while ( a1 <= v1[4] )
        {
          v2 = v1;
          v1 = (int *)v1[2];
          if ( v1 == nullptr )
            goto LABEL_9;
        }
        v1 = (int *)v1[3];
      }
      while ( v1 != nullptr );
LABEL_9:
      if ( v2 != (int *)(uintptr_t)(&dword_20D1318) && a1 >= v2[4] )
      {
        v3 = (void *)sub_1904AE0(v2, &dword_20D1318);
        opDelete(v3);
        --dword_20D1328;
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A463C0  (binary VA: 0xa463c0)
// Original: sub_A463C0
// ----------------------------------------------------------------------------
int sub_A463C0(int a1)
{
  int result;
  int (****v2)(uint32_t);
  int (****v3)(uint32_t);
  int (***v4)(uint32_t);

  result = a1;
  v2 = *(int (*****)(uint32_t))(a1 + 12);
  v3 = *(int (*****)(uint32_t))(a1 + 16);
  for ( *(uint8_t *)(a1 + 72) = 0; v3 != v2; result = (**v4)((uint32_t)(uintptr_t)(v4)) )
    v4 = *v2++;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A463F0  (binary VA: 0xa463f0)
// Original: sub_A463F0
// ----------------------------------------------------------------------------
uint32_t * sub_A463F0(uint32_t *a1, int a2)
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  char *v5;
  size_t v7;
  void *v8;
  const Json::Value::Self *v9;
  int v10;
  unsigned int i;
  const Json::Value::Self *v12;
  Json::Value::Self *v13;
  char *obj;
  uint32_t *v16;
  int v17;
  uint32_t *v18;
  int v19;
  int v20[4];
  int v21[4];
  uint32_t v22[3];
  alignas(4) uint8_t v23[4];
  alignas(8) uint8_t v24[16];
  alignas(8) uint8_t v25[16];
  alignas(8) uint32_t v26[10];

  v2 = a1;
  v3 = &dword_213B814;
  v20[0] = (int)(uintptr_t)(&dword_213B814);
  v21[0] = (int)(uintptr_t)(&dword_213B814);
  v22[0] = (uint32_t)(uintptr_t)(&dword_213B814);
  v4 = *(uint32_t **)(dword_20DDDC0 + 864);
  v17 = v4[7];
  switch ( a2 )
  {
    case 0:
      g4_std_compat::string_assign((int)(uintptr_t)(v21), "messages_update", 0xFu);
      g4_std_compat::string_assign((int)(uintptr_t)(v20), "update_mandatory", 0x10u);
      v3 = (uint32_t *)v21[0];
      v19 = 40973;
      break;
    case 1:
      g4_std_compat::string_assign((int)(uintptr_t)(v21), "messages_update", 0xFu);
      g4_std_compat::string_assign((int)(uintptr_t)(v20), "update_optional", 0xFu);
      v3 = (uint32_t *)v21[0];
      v19 = 40972;
      break;
    case 2:
      g4_std_compat::string_assign((int)(uintptr_t)(v21), "messages_banning", 0x10u);
      g4_std_compat::string_assign((int)(uintptr_t)(v20), "banned_from_game", 0x10u);
      v3 = (uint32_t *)v21[0];
      v19 = 40995;
      break;
    case 3:
      g4_std_compat::string_assign((int)(uintptr_t)(v21), "messages_banning", 0x10u);
      g4_std_compat::string_assign((int)(uintptr_t)(v20), "banned_from_social", 0x12u);
      v3 = (uint32_t *)v21[0];
      v19 = 40994;
      break;
    case 4:
      g4_std_compat::string_assign((int)(uintptr_t)(v21), "messages_banning", 0x10u);
      g4_std_compat::string_assign((int)(uintptr_t)(v20), "cracked", 7u);
      v3 = (uint32_t *)v21[0];
      v19 = 40967;
      break;
    case 5:
      g4_std_compat::string_assign((int)(uintptr_t)(v21), "messages_banning", 0x10u);
      g4_std_compat::string_assign((int)(uintptr_t)(v20), "jailbroken", 0xAu);
      v3 = (uint32_t *)v21[0];
      v19 = 40993;
      break;
    default:
      v19 = -1;
      break;
  }
  if ( *(v3 - 3) != 0 )
  {
    Json::Value::Construct(v24, 0);
    if ( byte_20D2560 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2560) != 0 )
    {
      sub_56E5D0((int)(uintptr_t)(&unk_20D2580));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2560);
      __cxa_atexit((void (*)(void *))sub_57A380, &unk_20D2580, &unk_20D1280);
    }
    v8 = nullptr;
    if ( byte_20D2584 == 0 )
      v8 = &unk_20D2580;
    if ( (uint8_t)sub_55F300((int)(uintptr_t)(v8), (Json::Value::Self *)v24) != 0
      && Json::Value::type((Json::Value::Self *)v24) == 7
      && (uint8_t)Json::Value::isMember((const Json::Value::Self *)v24, (const char **)v21) != 0 )
    {
      v9 = (const Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)v24, (char **)v21);
      Json::Value::Construct((Json::Value::Self *)v25, v9);
      v16 = v4;
      v10 = v17;
      v18 = v2;
      for ( i = 0; i < Json::Value::size((Json::Value::Self *)v25); ++i )
      {
        v12 = (const Json::Value::Self *)Json::Value::opIndex_ea11a4430((Json::Value::Self *)v25, i);
        Json::Value::Construct((Json::Value::Self *)v26, v12);
        v13 = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)v26, (char *)("lang_id"));
        if ( v10 == Json::Value::asInt(v13) && (uint8_t)Json::Value::isMember((const Json::Value::Self *)v26, (const char **)v20) != 0 )
        {
          v4 = v16;
          v2 = v18;

          Json::Value::asString((Json::Value::Self *)v23, (int)(uintptr_t)(Json::Value::opIndex((Json::Value::Self *)v26, (char **)v20)));
          g4_std::string::assign_str(v22, v23);
          g4_std::string::Destroy(v23);
          Json::Value::Destroy((Json::Value::Self *)v26);
          goto LABEL_27;
        }
        Json::Value::Destroy((Json::Value::Self *)v26);
      }
      v4 = v16;
      v2 = v18;
LABEL_27:
      Json::Value::Destroy((Json::Value::Self *)v25);
    }
    Json::Value::Destroy((Json::Value::Self *)v24);
  }
  v5 = (char *)v22[0];
  if ( *(uint32_t *)(v22[0] - 12) == 0 )
  {
    obj = (char *)sub_AC5E50(*(uint32_t **)(dword_20DDDC0 + 864), v19);
    v7 = strlen(obj);
    g4_std_compat::string_assign((int)(uintptr_t)(v22), obj, v7);
    v5 = (char *)v22[0];
  }
  *v2 = (uint32_t)(uintptr_t)(&dword_213B814);
  sub_AF1D00(v4, (int)(uintptr_t)(v2), v5, 0);
  g4_std::string::Destroy(v22);
  g4_std::string::Destroy(v21);
  g4_std::string::Destroy(v20);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_A469D0  (binary VA: 0xa469d0)
// Original: sub_A469D0
// ----------------------------------------------------------------------------
int sub_A469D0(uint32_t **a1)
{
  int result;
  size_t n;
  void *s;
  int v4;

  v4 = ((int (*)(uint32_t **))(*a1)[6])(a1);
  result = ((int (*)(uint32_t **))(*a1)[5])(a1);
  n = result - v4;
  if ( result - v4 > 0 )
  {
    s = (void *)sub_4EBC30(result - v4, 1);
    memset(s, 32, n);
    (*(void (**)(uint32_t *, void *, size_t))(*a1[1] + 20))(a1[1], s, n);
    if ( s != nullptr )
      opDeleteArray(s);
    return ((int (*)(uint32_t **, int))(*a1)[7])(a1, v4);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A46A80  (binary VA: 0xa46a80)
// Original: sub_A46A80
// ----------------------------------------------------------------------------
size_t sub_A46A80(void *a1_raw, void *s2, size_t n)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  size_t v3;
  int v5;
  const void *s1;
  bool v7;
  void *v8;
  void *v9;

  v3 = n;
  if ( *(uint8_t *)(a1 + 10) != 0 )
    return (*(int (**)(uint32_t, void *, size_t))(**(uint32_t **)(a1 + 4) + 20))(*(uint32_t *)(a1 + 4), s2, n);
  if ( *(uint8_t *)(a1 + 9) == 0 )
    goto LABEL_12;
  v5 = 0;
  s1 = &unk_20DA2E0;
  if ( n > 0x3FF )
  {
    v5 = sub_4EBC30(n, 1);
    s1 = (const void *)v5;
  }
  v9 = (void *)v5;
  G4_VCALL<void>(a1, 36, s1, n);
  v7 = memcmp(s1, s2, n) != 0;
  *(uint8_t *)(a1 + 10) = v7;
  v8 = v9;
  if ( v7 )
  {
    sub_A469D0((uint32_t **)a1);
    v8 = v9;
  }
  if ( v8 != nullptr )
    opDelete(v8);
  if ( *(uint8_t *)(a1 + 10) != 0 )
    return (*(int (**)(uint32_t, void *, size_t))(**(uint32_t **)(a1 + 4) + 20))(*(uint32_t *)(a1 + 4), s2, n);
LABEL_12:
  (*(void (**)(uint32_t, size_t, int))(**(uint32_t **)(a1 + 4) + 60))(*(uint32_t *)(a1 + 4), n, 1);
  return v3;
}

// ----------------------------------------------------------------------------
// Function: sub_A46BA0  (binary VA: 0xa46ba0)
// Original: sub_A46BA0
// ----------------------------------------------------------------------------
int sub_A46BA0(glwebtools::UrlConnection::Self *a1, void *a2, int a3, int a4)
{
  int v4;
  int v5;
  const glwebtools::GlWebTools::Self **v6;
  char *v7;
  size_t v8;
  char *v9;
  uint32_t *v10;
  size_t v11;
  int v12;
  uint32_t *v13;
  char *v14;
  void *v15;
  uint32_t *v16;
  size_t v17;
  int v18;
  int v19;
  int v20;
  size_t v22;
  size_t v23;
  unsigned int v24;
  int v25;
  int v26;
  size_t v27;
  size_t v28;
  unsigned int v29;
  unsigned int v30;
  size_t i;
  float v32;
  union { char *obj; void *obja; void *objb; };
  char *v36;
  glwebtools::GlWebTools::Self *v37;
  glwebtools::UrlRequest::Self *v38;
  int v39;
  int v40;
  glwebtools::UrlConnection::Self *v41;
  const void *s1;
  union { size_t n; size_t na; size_t nb; };
  char v46;
  alignas(8) uint32_t v47[4];
  alignas(8) void *v48;
  alignas(4) char v49[4];
  alignas(16) char v50[4];
  alignas(4) char v51[4];
  union {
    alignas(8) uint8_t _g4_raw[16];
    uint8_t _m0[8];
    struct { uint8_t _p[8]; uint8_t _m[8]; } _s1;
  } _g4_u0;
  uint8_t (&v52)[8] = _g4_u0._m0;
  uint8_t (&v53)[8] = _g4_u0._s1._m;
  union {
    alignas(8) uint8_t _g4_raw[56];
    uint32_t _m0[4];
    struct { uint8_t _p[16]; char _m[16]; } _s1;
    struct { uint8_t _p[32]; char _m[4]; } _s2;
    struct { uint8_t _p[36]; char _m[8]; } _s3;
    struct { uint8_t _p[44]; char _m[12]; } _s4;
  } _g4_u1;
  uint32_t (&v54)[4] = _g4_u1._m0;
  char (&v55)[16] = _g4_u1._s1._m;
  char (&v56)[4] = _g4_u1._s2._m;
  char (&v57)[8] = _g4_u1._s3._m;
  char (&v58)[12] = _g4_u1._s4._m;
  union {
    alignas(16) uint8_t _g4_raw[80];
    uint8_t _m0[32];
    struct { uint8_t _p[32]; char _m[4]; } _s1;
    struct { uint8_t _p[36]; char _m[4]; } _s2;
    struct { uint8_t _p[40]; char _m[4]; } _s3;
    struct { uint8_t _p[44]; char _m[4]; } _s4;
    struct { uint8_t _p[48]; char _m[4]; } _s5;
    struct { uint8_t _p[52]; uint32_t _m[7]; } _s6;
  } _g4_u2;
  uint8_t (&v59)[32] = _g4_u2._m0;
  char (&v60)[4] = _g4_u2._s1._m;
  char (&v61)[4] = _g4_u2._s2._m;
  char (&v62)[4] = _g4_u2._s3._m;
  char (&v63)[4] = _g4_u2._s4._m;
  char (&v64)[4] = _g4_u2._s5._m;
  uint32_t (&v65)[7] = _g4_u2._s6._m;

  v65[3] = (uint32_t)(uintptr_t)(&a1);
  v4 = a4;
  v5 = a3;
  v41 = a1;
  objb = a2;
  glwebtools::UrlConnection::Construct(a1);
  v38 = (glwebtools::UrlRequest::Self *)((glwebtools::UrlConnection::Self *)((char *)v41 + 8));
  glwebtools::UrlRequest::Construct((glwebtools::UrlConnection::Self *)((char *)v41 + 8));
  *((uint32_t *)v41 + 4) = 0;
  *((uint8_t *)v41 + 21) = 0;
  g4_std::string::construct_copy((char *)v41 + 24, objb);
  *((uint32_t *)v41 + 7) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)v41 + 8) = 0;
  *((uint32_t *)v41 + 9) = 0;
  *((uint32_t *)v41 + 10) = 0;
  *((uint32_t *)v41 + 11) = v4;
  *((uint32_t *)v41 + 13) = 0;
  *((uint32_t *)v41 + 14) = 0;
  *((uint32_t *)v41 + 17) = 0;
  *((uint32_t *)v41 + 18) = 0;
  *((uint32_t *)v41 + 15) = (uint32_t)(uintptr_t)((char *)v41 + 52);
  *((uint32_t *)v41 + 16) = (uint32_t)(uintptr_t)((char *)v41 + 52);
  *((uint32_t *)v41 + 19) = 0;
  *((uint32_t *)v41 + 20) = 0;
  v36 = (char *)v41 + 52;
  v37 = (glwebtools::GlWebTools::Self *)((glwebtools::UrlConnection::Self *)((char *)v41 + 84));
  glwebtools::GlWebTools::Construct((glwebtools::UrlConnection::Self *)((char *)v41 + 84));
  if ( byte_20D2450 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2450) != 0 )
  {
    sub_557B70((int)(uintptr_t)(&unk_20D2460));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2450);
    __cxa_atexit((void (*)(void *))sub_550A70, &unk_20D2460, &unk_20D1280);
  }
  v6 = nullptr;
  if ( byte_20D2464 == 0 )
    v6 = (const glwebtools::GlWebTools::Self **)&unk_20D2460;
  glwebtools::GlWebTools::opAssign(v37, v6[39]);
  if ( v5 != 0 && *(uint32_t *)(v5 + 20) != 0 )
  {
    v40 = *(uint32_t *)(v5 + 12);
    v39 = v5 + 4;
    while ( v40 != v39 )
    {
      v47[0] = (uint32_t)(uintptr_t)(&dword_213B814);
      v54[0] = (uint32_t)(uintptr_t)(&dword_213B814);
      glwebtools::Codec::EncodeUrlRFC3986(v40 + 16, v47);
      glwebtools::Codec::EncodeUrlRFC3986(v40 + 20, v54);
      g4_std::string::construct_copy(v50, v47);
      g4_std::string::construct_copy(v51, v54);
      g4_std::string::construct_copy(&v48, v50);
      g4_std::string::construct_copy(v49, v51);
      if ( *((uint32_t *)v41 + 14) == 0 )
      {
        v14 = (char *)v41 + 52;
        goto LABEL_26;
      }
      v7 = *((char **)v41 + 14);
      s1 = v48;
      v8 = *((uint32_t *)v48 - 3);
      for ( i = v8; ; v8 = i )
      {
        v10 = *((uint32_t **)v7 + 4);
        v11 = *(v10 - 3);
        if ( v11 <= i )
          v8 = *(v10 - 3);
        n = v8;
        obj = v7;
        v12 = memcmp(s1, v10, v8);
        if ( v12 == 0 )
          v12 = i - v11;
        if ( v12 >= 0 )
          break;
        v9 = *((char **)obj + 2);
        v46 = 1;
        if ( v9 == nullptr )
          goto LABEL_17;
LABEL_10:
        v7 = v9;
      }
      v9 = *((char **)obj + 3);
      v46 = 0;
      if ( v9 != nullptr )
        goto LABEL_10;
LABEL_17:
      v13 = v10;
      v14 = obj;
      v15 = (void *)i;
      v16 = v13;
      v17 = n;
      if ( v46 == 0 )
        goto LABEL_18;
LABEL_26:
      if ( *((char **)v41 + 15) == v14 )
      {
        LOBYTE(na) = 1;
        if ( v36 != v14 )
        {
          v27 = *(uint32_t *)(*((uint32_t *)v14 + 4) - 12);
          v28 = *((uint32_t *)v48 - 3);
          nb = v27;
          if ( v27 > v28 )
            v27 = *((uint32_t *)v48 - 3);
          v29 = memcmp(v48, *((const void **)v14 + 4), v27);
          v30 = v28 - nb;
          if ( v29 == 0 )
            v29 = v30;
          na = v29 >> 31;
        }
        v25 = opNew(0x18u);
        v26 = v25 + 16;
        if ( v25 != -16 )
        {
LABEL_39:
          g4_std::string::construct_copy(v26, &v48);
          g4_std::string::construct_copy(v25 + 20, v49);
        }
LABEL_40:
        sub_1904970(na, v25, v14, v36);
        ++*((uint32_t *)v41 + 17);
        goto LABEL_21;
      }
      v16 = *(uint32_t **)(sub_19048F0(v14) + 16);
      s1 = v48;
      v11 = *(v16 - 3);
      v15 = *((void **)v48 - 3);
      v17 = (size_t)v15;
      if ( v11 <= (unsigned int)(uintptr_t)(v15) )
        v17 = *(v16 - 3);
LABEL_18:
      obja = v15;
      v18 = memcmp(v16, s1, v17);
      v19 = v11 - (uint32_t)(uintptr_t)(obja);
      if ( v18 == 0 )
        v18 = v19;
      if ( v18 < 0 )
      {
        LOBYTE(na) = 1;
        if ( v36 != v14 )
        {
          v22 = *(uint32_t *)(*((uint32_t *)v14 + 4) - 12);
          v23 = v22;
          if ( (unsigned int)(uintptr_t)(obja) <= v22 )
            v23 = (size_t)obja;
          v24 = memcmp(s1, *((const void **)v14 + 4), v23);
          if ( v24 == 0 )
            v24 = (unsigned int)(uintptr_t)(obja) - v22;
          na = v24 >> 31;
        }
        v25 = opNew(0x18u);
        v26 = v25 + 16;
        if ( v25 != -16 )
          goto LABEL_39;
        goto LABEL_40;
      }
LABEL_21:
      g4_std::string::Destroy(v49);
      g4_std::string::Destroy(&v48);
      g4_std::string::Destroy(v51);
      g4_std::string::Destroy(v50);
      g4_std::string::Destroy(v54);
      g4_std::string::Destroy(v47);
      v40 = sub_19048E0(v40);
    }
  }
  glwebtools::UrlConnection::CreationSettings::Construct((glwebtools::UrlConnection::CreationSettings::Self *)v54);
  if ( (uint8_t)glwebtools::GlWebTools::IsInitialized(v37) == 0 )
  {
    glwebtools::GlWebTools::CreationSettings::Construct((glwebtools::GlWebTools::CreationSettings::Self *)v59);
    glwebtools::GlWebTools::Initialize(v37, (const glwebtools::GlWebTools::CreationSettings::Self *)v59);
    g4_std::string::Destroy(v65);
    g4_std::string::Destroy(v64);
    g4_std::string::Destroy(v63);
    g4_std::string::Destroy(v62);
    g4_std::string::Destroy(v61);
    g4_std::string::Destroy(v60);
  }
  glwebtools::GlWebTools::CreateUrlConnection((glwebtools::UrlConnection::Self *)v53, (glwebtools::GlWebToolsCore::Self **)v37, (int *)v54);
  glwebtools::UrlConnection::opAssign(v41, (const glwebtools::UrlConnection::Self *)v53);
  glwebtools::UrlConnection::Destroy((glwebtools::UrlConnection::Self *)v53);
  glwebtools::GlWebTools::CreateUrlRequest((glwebtools::GlWebTools::Self *)v52, (glwebtools::UrlRequest::CreationSettings **)v37);
  glwebtools::UrlRequest::opAssign(v38, (const glwebtools::UrlRequest::Self *)v52);
  glwebtools::UrlRequest::Destroy((glwebtools::UrlRequest::Self *)v52);
  glwebtools::UrlRequest::SetData(v38, (const std::map<std::string,std::string> *)((char *)v41 + 48));
  glwebtools::UrlRequest::SetUrl(v38, *((const char **)v41 + 6), 0);
  glwebtools::UrlRequest::SetMethod(v38, *((uint32_t *)v41 + 11));
  glwebtools::UrlConnection::StartRequest(v41, v38);
  v20 = *((uint32_t *)v41 + 8);
  *((uint32_t *)v41 + 10) = 0;
  *((uint32_t *)v41 + 8) = ++v20;
  v32 = powf(2.0, (float)v20);
  *((float *)v41 + 9) = (float)(v32 + -1.0) * 0.5;
  g4_std::string::Destroy(v58);
  g4_std::string::Destroy(v57);
  g4_std::string::Destroy(v56);
  return ((g4_std::string::Destroy(v55)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_A47300  (binary VA: 0xa47300)
// Original: sub_A47300
// ----------------------------------------------------------------------------
int sub_A47300(const char **a1)
{
  int v1;
  float v3;
  alignas(4) uint8_t v4[8];
  union {
    alignas(4) uint8_t _g4_raw[60];
    uint8_t _m0[8];
    struct { uint8_t _p[8]; uint8_t _m[16]; } _s1;
    struct { uint8_t _p[24]; uint8_t _m[16]; } _s2;
    struct { uint8_t _p[40]; uint8_t _m[4]; } _s3;
    struct { uint8_t _p[44]; uint8_t _m[8]; } _s4;
    struct { uint8_t _p[52]; uint8_t _m[8]; } _s5;
  } _g4_u0;
  uint8_t (&v5)[8] = _g4_u0._m0;
  uint8_t (&v6)[16] = _g4_u0._s1._m;
  uint8_t (&v7)[16] = _g4_u0._s2._m;
  uint8_t (&v8)[4] = _g4_u0._s3._m;
  uint8_t (&v9)[8] = _g4_u0._s4._m;
  uint8_t (&v10)[8] = _g4_u0._s5._m;
  union {
    alignas(8) uint8_t _g4_raw[84];
    uint8_t _m0[32];
    struct { uint8_t _p[32]; uint8_t _m[4]; } _s1;
    struct { uint8_t _p[36]; uint8_t _m[4]; } _s2;
    struct { uint8_t _p[40]; uint8_t _m[4]; } _s3;
    struct { uint8_t _p[44]; uint8_t _m[4]; } _s4;
    struct { uint8_t _p[48]; uint8_t _m[4]; } _s5;
    struct { uint8_t _p[52]; uint8_t _m[32]; } _s6;
  } _g4_u1;
  uint8_t (&v11)[32] = _g4_u1._m0;
  uint8_t (&v12)[4] = _g4_u1._s1._m;
  uint8_t (&v13)[4] = _g4_u1._s2._m;
  uint8_t (&v14)[4] = _g4_u1._s3._m;
  uint8_t (&v15)[4] = _g4_u1._s4._m;
  uint8_t (&v16)[4] = _g4_u1._s5._m;
  uint8_t (&v17)[32] = _g4_u1._s6._m;

  glwebtools::UrlConnection::CreationSettings::Construct((glwebtools::UrlConnection::CreationSettings::Self *)v6);
  if ( (uint8_t)glwebtools::GlWebTools::IsInitialized((glwebtools::GlWebTools::Self *)(a1 + 21)) == 0 )
  {
    glwebtools::GlWebTools::CreationSettings::Construct((glwebtools::GlWebTools::CreationSettings::Self *)v11);
    glwebtools::GlWebTools::Initialize(
      (glwebtools::GlWebTools::Self *)(a1 + 21),
      (const glwebtools::GlWebTools::CreationSettings::Self *)v11);
    g4_std::string::Destroy(v17);
    g4_std::string::Destroy(v16);
    g4_std::string::Destroy(v15);
    g4_std::string::Destroy(v14);
    g4_std::string::Destroy(v13);
    g4_std::string::Destroy(v12);
  }
  glwebtools::GlWebTools::CreateUrlConnection((glwebtools::UrlConnection::Self *)v4, (glwebtools::GlWebToolsCore::Self **)((uint32_t *)a1 + 21), (int *)v6);
  glwebtools::UrlConnection::opAssign((glwebtools::UrlConnection::Self *)a1, (const glwebtools::UrlConnection::Self *)v4);
  glwebtools::UrlConnection::Destroy((glwebtools::UrlConnection::Self *)v4);
  glwebtools::GlWebTools::CreateUrlRequest((glwebtools::GlWebTools::Self *)v5, (glwebtools::UrlRequest::CreationSettings **)((uint32_t *)a1 + 21));
  glwebtools::UrlRequest::opAssign((glwebtools::UrlRequest::Self *)(a1 + 2), (const glwebtools::UrlRequest::Self *)v5);
  glwebtools::UrlRequest::Destroy((glwebtools::UrlRequest::Self *)v5);
  glwebtools::UrlRequest::SetData(
    (glwebtools::UrlRequest::Self *)(a1 + 2),
    (const std::map<std::string,std::string> *)(a1 + 12));
  glwebtools::UrlRequest::SetUrl((glwebtools::UrlRequest::Self *)(a1 + 2), a1[6], 0);
  glwebtools::UrlRequest::SetMethod(a1 + 2, a1[11]);
  glwebtools::UrlConnection::StartRequest((glwebtools::UrlConnection::Self *)a1, (glwebtools::UrlRequest::Self *)(a1 + 2));
  v1 = (int)(uintptr_t)(a1[8]);
  a1[10] = nullptr;
  a1[8] = (const char *)++v1;
  v3 = powf(2.0, (float)v1);
  *((float *)a1 + 9) = (float)(v3 + -1.0) * 0.5;
  g4_std::string::Destroy(v10);
  g4_std::string::Destroy(v9);
  g4_std::string::Destroy(v8);
  return ((g4_std::string::Destroy(v7)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_A474E0  (binary VA: 0xa474e0)
// Original: sub_A474E0
// ----------------------------------------------------------------------------
int sub_A474E0(glwebtools::UrlConnection::Self *a1)
{
  int v1;
  float v3;
  alignas(4) uint8_t v4[8];
  union {
    alignas(4) uint8_t _g4_raw[60];
    uint8_t _m0[8];
    struct { uint8_t _p[8]; uint8_t _m[16]; } _s1;
    struct { uint8_t _p[24]; uint8_t _m[16]; } _s2;
    struct { uint8_t _p[40]; uint8_t _m[4]; } _s3;
    struct { uint8_t _p[44]; uint8_t _m[8]; } _s4;
    struct { uint8_t _p[52]; uint8_t _m[8]; } _s5;
  } _g4_u0;
  uint8_t (&v5)[8] = _g4_u0._m0;
  uint8_t (&v6)[16] = _g4_u0._s1._m;
  uint8_t (&v7)[16] = _g4_u0._s2._m;
  uint8_t (&v8)[4] = _g4_u0._s3._m;
  uint8_t (&v9)[8] = _g4_u0._s4._m;
  uint8_t (&v10)[8] = _g4_u0._s5._m;
  union {
    alignas(8) uint8_t _g4_raw[84];
    uint8_t _m0[32];
    struct { uint8_t _p[32]; uint8_t _m[4]; } _s1;
    struct { uint8_t _p[36]; uint8_t _m[4]; } _s2;
    struct { uint8_t _p[40]; uint8_t _m[4]; } _s3;
    struct { uint8_t _p[44]; uint8_t _m[4]; } _s4;
    struct { uint8_t _p[48]; uint8_t _m[4]; } _s5;
    struct { uint8_t _p[52]; uint8_t _m[32]; } _s6;
  } _g4_u1;
  uint8_t (&v11)[32] = _g4_u1._m0;
  uint8_t (&v12)[4] = _g4_u1._s1._m;
  uint8_t (&v13)[4] = _g4_u1._s2._m;
  uint8_t (&v14)[4] = _g4_u1._s3._m;
  uint8_t (&v15)[4] = _g4_u1._s4._m;
  uint8_t (&v16)[4] = _g4_u1._s5._m;
  uint8_t (&v17)[32] = _g4_u1._s6._m;

  *((uint8_t *)a1 + 21) = 0;
  glwebtools::UrlConnection::CreationSettings::Construct((glwebtools::UrlConnection::CreationSettings::Self *)v6);
  if ( (uint8_t)glwebtools::GlWebTools::IsInitialized((glwebtools::UrlConnection::Self *)((char *)a1 + 84)) == 0 )
  {
    glwebtools::GlWebTools::CreationSettings::Construct((glwebtools::GlWebTools::CreationSettings::Self *)v11);
    glwebtools::GlWebTools::Initialize(
      (glwebtools::UrlConnection::Self *)((char *)a1 + 84),
      (const glwebtools::GlWebTools::CreationSettings::Self *)v11);
    g4_std::string::Destroy(v17);
    g4_std::string::Destroy(v16);
    g4_std::string::Destroy(v15);
    g4_std::string::Destroy(v14);
    g4_std::string::Destroy(v13);
    g4_std::string::Destroy(v12);
  }
  glwebtools::GlWebTools::CreateUrlConnection((glwebtools::UrlConnection::Self *)v4, (glwebtools::GlWebToolsCore::Self **)((uint32_t *)a1 + 21), (int *)v6);
  glwebtools::UrlConnection::opAssign(a1, (const glwebtools::UrlConnection::Self *)v4);
  glwebtools::UrlConnection::Destroy((glwebtools::UrlConnection::Self *)v4);
  glwebtools::GlWebTools::CreateUrlRequest((glwebtools::GlWebTools::Self *)v5, (glwebtools::UrlRequest::CreationSettings **)((uint32_t *)a1 + 21));
  glwebtools::UrlRequest::opAssign((glwebtools::UrlConnection::Self *)((char *)a1 + 8), (const glwebtools::UrlRequest::Self *)v5);
  glwebtools::UrlRequest::Destroy((glwebtools::UrlRequest::Self *)v5);
  glwebtools::UrlRequest::SetData(
    (glwebtools::UrlRequest::Self *)((char *)a1 + 8),
    (const std::map<std::string,std::string> *)((char *)a1 + 48));
  glwebtools::UrlRequest::SetUrl((glwebtools::UrlRequest::Self *)((char *)a1 + 8), *((const char **)a1 + 6), 0);
  glwebtools::UrlRequest::SetMethod((char *)a1 + 8, *((uint32_t *)a1 + 11));
  glwebtools::UrlConnection::StartRequest(a1, (glwebtools::UrlConnection::Self *)((char *)a1 + 8));
  v1 = *((uint32_t *)a1 + 8);
  *((uint32_t *)a1 + 10) = 0;
  *((uint32_t *)a1 + 8) = ++v1;
  v3 = powf(2.0, (float)v1);
  *((float *)a1 + 9) = (float)(v3 + -1.0) * 0.5;
  g4_std::string::Destroy(v10);
  g4_std::string::Destroy(v9);
  g4_std::string::Destroy(v8);
  return ((g4_std::string::Destroy(v7)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_A476E0  (binary VA: 0xa476e0)
// Original: sub_A476E0
// ----------------------------------------------------------------------------
int sub_A476E0(glwebtools::UrlConnection::Self *a1)
{
  return glwebtools::UrlConnection::CancelRequest(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A47710  (binary VA: 0xa47710)
// Original: sub_A47710
// ----------------------------------------------------------------------------
int sub_A47710(glwebtools::UrlConnection::Self *a1)
{
  int result;

  switch ( glwebtools::UrlConnection::GetState(a1) )
  {
    case 1:
      result = *((uint8_t *)a1 + 21) ^ 1;
      *((uint32_t *)a1 + 4) = result;
      break;
    case 2:
    case 3:
      *((uint32_t *)a1 + 4) = 0;
      result = 0;
      break;
    default:
      *((uint32_t *)a1 + 4) = 2;
      result = 2;
      break;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A477A0  (binary VA: 0xa477a0)
// Original: sub_A477A0
// ----------------------------------------------------------------------------
extern "C" void g4r_a477a0(void);
int sub_A477A0(int a1)
{
  return reinterpret_cast<int32_t (*)(int32_t)>(&g4r_a477a0)(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A47800  (binary VA: 0xa47800)
// Original: sub_A47800
// ----------------------------------------------------------------------------
const char ** sub_A47800(const char **a1, int a2)
{
  const char **result;
  bool v3;
  float v4; // xmm0_4

  result = a1;
  v3 = *((uint8_t *)a1 + 21) == 0;
  v4 = (float)((float)a2 * 0.001f) + *((float *)a1 + 10);
  *((float *)a1 + 10) = v4;
  if ( !v3 && v4 > *((float *)a1 + 9) )
  {
    *((uint8_t *)a1 + 21) = 0;
    return (const char **)sub_A47300(a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A47850  (binary VA: 0xa47850)
// Original: sub_A47850
// ----------------------------------------------------------------------------
static int g4_VersionUpdater_InitKeychain(VersionUpdater *a1)
{
  char v1; // di
  const char *Instance;
  int v3;
  char *v5;
  uint8_t *v6;
  unsigned int v7;
  bool v8; // bp
  char v9;
  int v10;
  char v11; // bp
  unsigned int v12;
  int v13;
  bool v14;
  SecureStorageManager::Self *v15;
  int v16;
  char *v17;
  char v18;
  int v19;
  unsigned int v20;
  uint32_t v21[8];

  v1 = (char)off_20C1774[0];
  Instance = (const char *)SecureStorageManager::GetInstance(v15);
  SecureStorageManager::GetValueFromKeychain((SecureStorageManager::Self *)v21, Instance, (DataSharingGangstar::Self *)off_20C1774[0]);
  v3 = *(uint32_t *)(v21[0] - 12);
  if ( v3 == 0 )
    return ((g4_std::string::Destroy(v21)), (int)0);
  v5 = (char *)(v21[0] + v3);
  if ( (char *)v21[0] == v5 )
    goto LABEL_28;
  if ( *(char *)v21[0] == -1 || (*(uint8_t *)(ctype_ + *(uint8_t *)v21[0] + 1) & 4) == 0 )
    return ((g4_std::string::Destroy(v21)), (int)0);
  v6 = (uint8_t *)(v21[0] + 1);
  if ( (char *)(v21[0] + 1) == v5 )
  {
LABEL_10:
    if ( *(uint8_t *)v21[0] == 45 )
    {
      v7 = v21[0] + 1;
      v18 = 1;
    }
    else
    {
      v18 = 0;
      v7 = (*(uint8_t *)v21[0] == 43) + v21[0];
    }
    v8 = false;
    v16 = 0;
    if ( v7 <= (unsigned int)(uintptr_t)(v5 - 1) )
    {
      v9 = *(v5 - 1);
      if ( v9 > 47 && v9 <= 57 )
      {
        v16 = v9 - 48;
        v17 = v5 - 2;
        v10 = 10;
        if ( v7 > (unsigned int)(uintptr_t)(v5 - 2) )
        {
LABEL_37:
          v8 = true;
        }
        else
        {
          v20 = v7;
          v11 = 0;
          while ( (uint8_t)(*v17 - 48) <= 9u )
          {
            v12 = *v17 - 48;
            v19 = v10 * v12;
            if ( *v17 != 48 && v10 != v10 * v12 / v12 )
              break;
            if ( v16 > (unsigned int)~v19 || v11 != 0 && *v17 != 48 )
              break;
            --v17;
            v16 += v19;
            if ( v20 > (unsigned int)(uintptr_t)(v17) )
              goto LABEL_37;
            v14 = 10 * v10 / 0xAu == v10;
            v10 *= 10;
            if ( !v14 )
              v11 = 1;
          }
          v8 = false;
        }
      }
    }
    if ( v18 != 0 )
    {
      if ( v8 )
        v8 = (unsigned int)v16 <= 0x80000000;
      v13 = -v16;
      if ( v8 )
        goto LABEL_24;
    }
    else if ( v8 )
    {
      v13 = v16;
      if ( v16 >= 0 )
      {
LABEL_24:
        reinterpret_cast<uint32_t *>(a1)[2] = v13;
        return ((g4_std::string::Destroy(v21)), (int)0);
      }
    }
LABEL_28:
    std::terminate();
  }
  while ( (char)*v6 != -1 && (*(uint8_t *)(ctype_ + *v6 + 1) & 4) != 0 )
  {
    if ( ++v6 == (uint8_t *)v5 )
      goto LABEL_10;
  }
  return ((g4_std::string::Destroy(v21)), (int)0);
}

void g4_VersionUpdater_InitOwnFields(VersionUpdater *self)
{
  g4_VersionUpdater_InitKeychain(self);
}

int sub_A47850(int a1)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) VersionUpdater();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A47AB0  (binary VA: 0xa47ab0)
// Original: sub_A47AB0
// ----------------------------------------------------------------------------
int sub_A47AB0(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a47ab0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A47DB0  (binary VA: 0xa47db0)
// Original: sub_A47DB0
// ----------------------------------------------------------------------------
int sub_A47DB0(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a47db0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A47E20  (binary VA: 0xa47e20)
// Original: sub_A47E20
// ----------------------------------------------------------------------------
int sub_A47E20(int a1)
{
  int result;

  result = a1;
  if ( *(uint8_t *)(a1 + 12) != 0 )
    *(uint8_t *)(a1 + 24) = 1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A47E40  (binary VA: 0xa47e40)
// Original: sub_A47E40
// ----------------------------------------------------------------------------
int sub_A47E40()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_A47E50  (binary VA: 0xa47e50)
// Original: sub_A47E50
// ----------------------------------------------------------------------------
int sub_A47E50(int a1)
{
  void *v1;
  int v3;
  const char *v4[4];

  g4_std::string::construct_from_cstr((int)(uintptr_t)(v4), "UPDATE", (int)(uintptr_t)(&v3));
  if ( byte_20D2450 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2450) != 0 )
  {
    sub_557B70((int)(uintptr_t)(&unk_20D2460));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2450);
    __cxa_atexit((void (*)(void *))sub_550A70, &unk_20D2460, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D2464 == 0 )
    v1 = &unk_20D2460;
  sub_5594F0(a1, (int)(uintptr_t)(v1), v4);
  g4_std::string::Destroy(v4);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A47F40  (binary VA: 0xa47f40)
// Original: sub_A47F40
// ----------------------------------------------------------------------------
int sub_A47F40(int a1)
{
  void *v1;
  uint8_t v3[5];
  int v4[4];

  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v3[1]), "UPDATE", (int)(uintptr_t)(v3));
  if ( byte_20D2450 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2450) != 0 )
  {
    sub_557B70((int)(uintptr_t)(&unk_20D2460));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2450);
    __cxa_atexit((void (*)(void *))sub_550A70, &unk_20D2460, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D2464 == 0 )
    v1 = &unk_20D2460;
  sub_5594F0((int)(uintptr_t)(v4), (int)(uintptr_t)(v1), (const char **)&v3[1]);
  sub_B9EAE0(dword_20DDDC0, v4);
  g4_std::string::Destroy(v4);
  g4_std::string::Destroy(&v3[1]);
  *(uint8_t *)(a1 + 24) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A48050  (binary VA: 0xa48050)
// Original: sub_A48050
// ----------------------------------------------------------------------------
int sub_A48050(int a1)
{
  return *(uint32_t *)(a1 + 8);
}

// ----------------------------------------------------------------------------
// Function: sub_A48060  (binary VA: 0xa48060)
// Original: sub_A48060
// ----------------------------------------------------------------------------
int sub_A48060(int a1, int a2)
{
  int result;
  unsigned int v3;
  uint8_t *i;
  uint8_t *v5;
  DataSharingGangstar::Self *v6;
  SecureStorageManager::Self *Instance;
  int v8;
  DataSharingGangstar::Self *v12;
  char v13_alloc;
  uint32_t v14[1];
  int v15[1];
  alignas(4) char num_buf[24];
  uint8_t *const num_end = reinterpret_cast<uint8_t *>(num_buf + sizeof(num_buf));

  result = *(uint32_t *)(a1 + 8);
  if ( result != a2 )
  {
    *(uint32_t *)(a1 + 8) = a2;
    v14[0] = (uint32_t)(uintptr_t)(&dword_213B814);
    v3 = __builtin_abs(a2);
    for ( i = num_end; ; --i )
    {
      v5 = i - 1;
      *(i - 1) = v3 % 0xA + 48;
      v3 /= 0xAu;
      if ( v3 == 0 )
        break;
    }
    if ( a2 < 0 )
    {
      v5 = i - 2;
      *(i - 2) = 45;
    }
    sub_193A9B0((int)(uintptr_t)(v14), 0, dword_213B808[0], v5, num_end - v5);
    v6 = (DataSharingGangstar::Self *)v14[0];
    v12 = (DataSharingGangstar::Self *)off_20C1774[0];
    Instance = (SecureStorageManager::Self *)SecureStorageManager::GetInstance(nullptr);
    SecureStorageManager::SaveValueToKeychain(Instance, v12, v6);
    *(uint8_t *)(a1 + 52) = 0;
    g4_std::string::Destroy(v14);
    result = *(uint32_t *)(a1 + 8);
  }
  if ( result != 1 )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(v15), "update_messages_GS4.json", (int)(uintptr_t)(&v13_alloc));
    v8 = sub_4EBBF0(0x3Cu, 1);
    glf::Thread::ConstructLegacy((glf::Thread::Self *)v8, glf::SR_ThreadSizeFix == 0 ? 4096 : 0x10000);
    *(uint32_t *)(v8 + 28) = 0;
    *(uint32_t *)v8 = ((uint32_t)(uintptr_t)&off_2067BF8);
    g4_std::string::construct_copy(v8 + 32, v15);
    *(uint32_t *)(v8 + 36) = -1;
    *(uint32_t *)(v8 + 40) = 0;
    glf::Mutex::Construct(v8 + 44, 0);
    *(uint8_t *)(v8 + 48) = 0;
    *(uint32_t *)(v8 + 52) = 0;
    *(uint32_t *)(v8 + 56) = 0;
    gaia::Gaia::GetInstance(nullptr);
    if ( (uint8_t)gaia::Gaia::IsInitialized(nullptr) == 0 )
      *(uint32_t *)(v8 + 28) = 1;
    glf::Thread::Start((glf::Thread::Self *)v8, 0);
    *(uint32_t *)(a1 + 16) = v8;
    return ((g4_std::string::Destroy(v15)), (int)0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A48260  (binary VA: 0xa48260)
// Original: sub_A48260
// ----------------------------------------------------------------------------
int sub_A48260(int a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_a48260)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_A486A0  (binary VA: 0xa486a0)
// Original: sub_A486A0
// ----------------------------------------------------------------------------
uint32_t * sub_A486A0(uint32_t *a1, int a2)
{
  uint32_t *v2;
  int v4;
  char *v5[4];

  v2 = *(uint32_t **)(dword_20DDDC0 + 864);
  *a1 = (uint32_t)(uintptr_t)(&dword_213B814);
  sub_A48260((int)(uintptr_t)(v5), a2, *(uint32_t *)(a2 + 8));
  sub_AF1D00(v2, (int)(uintptr_t)(a1), v5[0], v4);
  g4_std::string::Destroy(v5);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A48730  (binary VA: 0xa48730)
// Original: sub_A48730
// ----------------------------------------------------------------------------
uint32_t * sub_A48730(uint32_t *a1, int a2)
{
  uint32_t *v2;
  uint32_t *v3;
  int v4;
  char *v6;
  union { int v7; int v8; };
  uint32_t *v9;
  char *v10[4];

  v2 = *(uint32_t **)(dword_20DDDC0 + 864);
  *a1 = (uint32_t)(uintptr_t)(&dword_213B814);
  v9 = v2;
  sub_A48260((int)(uintptr_t)(v10), a2, *(uint32_t *)(a2 + 8));
  sub_AF1D00(v9, (int)(uintptr_t)(a1), v10[0], v7);
  g4_std::string::Destroy(v10);
  if ( *(uint32_t *)(*a1 - 12) == 0 )
  {
    v3 = *(uint32_t **)(dword_20DDDC0 + 864);
    v4 = *(uint32_t *)(a2 + 8);
    if ( v4 == 2 )
    {
      v6 = (char *)sub_AC5E50(v3, 40972);
    }
    else
    {
      if ( v4 < 2 || v4 > 4 )
        return a1;
      v6 = (char *)sub_AC5E50(v3, 40973);
    }
    sub_AF1D00(v3, (int)(uintptr_t)(a1), v6, v8);
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A48840  (binary VA: 0xa48840)
// Original: sub_A48840
// ----------------------------------------------------------------------------
int sub_A48840(int a1)
{
  int result;

  result = *(uint32_t *)(a1 + 16);
  if ( result != 0 )
  {
    result = (*(int (**)(uint32_t))(*(uint32_t *)result + 4))(*(uint32_t *)(a1 + 16));
    *(uint32_t *)(a1 + 16) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A48870  (binary VA: 0xa48870)
// Original: sub_A48870
// ----------------------------------------------------------------------------
void sub_A48870(int a1, int a2)
{
  int v2;
  int v3;
  const char *v4;
  char *v5;
  size_t v6;
  int Instance;
  size_t v8;
  union { gaia::Gaia::Self *v10; gaia::Gaia::Self *v11; gaia::Gaia::Self *v9; };
  char *v12;
  int v13;
  union {
    alignas(16) uint8_t _g4_raw[40];
    uint8_t _m0[4];
    struct { uint8_t _p[4]; uint8_t _m[4]; } _s1;
    struct { uint8_t _p[8]; uint8_t _m[4]; } _s2;
    struct { uint8_t _p[12]; int _m; } _s3;
    struct { uint8_t _p[16]; uint8_t _m[4]; } _s4;
    struct { uint8_t _p[20]; uint8_t _m[20]; } _s5;
  } _g4_u0;
  uint8_t (&v14)[4] = _g4_u0._m0;
  uint8_t (&v15)[4] = _g4_u0._s1._m;
  uint8_t (&v16)[4] = _g4_u0._s2._m;
  int &v17 = _g4_u0._s3._m;
  uint8_t (&v18)[4] = _g4_u0._s4._m;
  uint8_t (&v19)[20] = _g4_u0._s5._m;
  int *v20;

  v20 = &a1;
  v2 = a1;
  v13 = a2;
  if ( *(uint8_t *)(a1 + 12) != 0 && (uint8_t)sub_B97F30(dword_20DDDC0) != 0 )
  {
    gaia::Gaia::GetInstance(v9);
    if ( (uint8_t)gaia::Gaia::IsInitialized(v10) != 0 )
    {
      v3 = *(uint32_t *)(dword_20DDDC0 + 864);
      gaia::GameloftID::RetrieveDeviceInfo((gaia::GameloftID::Self *)v14);
      v4 = (const char *)sub_AB5960(v3);
      v5 = (char *)v4;
      if ( v4 != nullptr )
      {
        v6 = strlen(v4);
        g4_std_compat::string_assign((int)(uintptr_t)(&v17), v5, v6);
      }
      if ( *(uint32_t *)(v17 - 12) == 0 )
      {
        v12 = *(char **)(dword_20D9AF0 + 8);
        v8 = strlen(v12);
        g4_std_compat::string_assign((int)(uintptr_t)(&v17), v12, v8);
      }
      Instance = gaia::Gaia::GetInstance(v11);
      gaia::Gaia::SetDeviceInfo(Instance, v13, v14, v15, v16, &v17, 1, sub_A18A50, v2);
      g4_std::string::assign_str(v2 + 28, v14);
      g4_std::string::assign_str(v2 + 32, v15);
      g4_std::string::assign_str(v2 + 36, v16);
      g4_std::string::assign_str(v2 + 40, &v17);
      g4_std::string::assign_str(v2 + 44, v18);
      g4_std::string::assign_str(v2 + 48, v19);
      g4_std::string::Destroy(v19);
      g4_std::string::Destroy(v18);
      g4_std::string::Destroy(&v17);
      g4_std::string::Destroy(v16);
      g4_std::string::Destroy(v15);
      g4_std::string::Destroy(v14);
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A48A90  (binary VA: 0xa48a90)
// Original: sub_A48A90
// ----------------------------------------------------------------------------
int sub_A48A90(int a1)
{
  unsigned int v1;
  uint8_t *i;
  uint8_t *v3;
  DataSharingGangstar::Self *v4;
  SecureStorageManager::Self *Instance;
  DataSharingGangstar::Self *v8;
  int v9;
  int v10[1];
  alignas(4) char num_buf[24];
  uint8_t *const num_end = reinterpret_cast<uint8_t *>(num_buf + sizeof(num_buf));

  v9 = *(uint32_t *)(a1 + 8);
  v10[0] = (int)(uintptr_t)(&dword_213B814);
  v1 = __builtin_abs(v9);
  for ( i = num_end; ; --i )
  {
    v3 = i - 1;
    *(i - 1) = v1 % 0xA + 48;
    v1 /= 0xAu;
    if ( v1 == 0 )
      break;
  }
  if ( v9 < 0 )
  {
    v3 = i - 2;
    *(i - 2) = 45;
  }
  sub_193A9B0((int)(uintptr_t)(v10), 0, dword_213B808[0], v3, num_end - v3);
  v4 = (DataSharingGangstar::Self *)off_20C1774[0];
  v8 = (DataSharingGangstar::Self *)v10[0];
  Instance = (SecureStorageManager::Self *)SecureStorageManager::GetInstance(nullptr);
  SecureStorageManager::SaveValueToKeychain(Instance, v4, v8);
  *(uint8_t *)(a1 + 52) = 0;
  return ((g4_std::string::Destroy(v10)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_A48B90  (binary VA: 0xa48b90)
// Original: sub_A48B90
// ----------------------------------------------------------------------------
int sub_A48B90(int a1)
{
  char v1; // di
  const char *Instance;
  int v3;
  char *v5;
  int v6;
  uint8_t *v7;
  unsigned int v8;
  bool v9; // bp
  char v10;
  int v11;
  char v12; // bp
  unsigned int v13;
  int v14;
  bool v15;
  SecureStorageManager::Self *v16;
  int v17;
  char *v18;
  char v19;
  int v20;
  unsigned int v21;
  uint32_t v22[8];

  v1 = (char)off_20C1774[0];
  Instance = (const char *)SecureStorageManager::GetInstance(v16);
  SecureStorageManager::GetValueFromKeychain((SecureStorageManager::Self *)v22, Instance, (DataSharingGangstar::Self *)off_20C1774[0]);
  v3 = *(uint32_t *)(v22[0] - 12);
  if ( v3 == 0 )
    return ((g4_std::string::Destroy(v22)), (int)0);
  v5 = (char *)(v22[0] + v3);
  if ( (char *)v22[0] == v5 )
    goto LABEL_28;
  v6 = *(char *)v22[0];
  if ( v6 == -1 || (*(uint8_t *)(ctype_ + (uint8_t)v6 + 1) & 4) == 0 )
    return ((g4_std::string::Destroy(v22)), (int)0);
  v7 = (uint8_t *)(v22[0] + 1);
  if ( (char *)(v22[0] + 1) == v5 )
  {
LABEL_10:
    if ( *(uint8_t *)v22[0] == 45 )
    {
      v8 = v22[0] + 1;
      v19 = 1;
    }
    else
    {
      v19 = 0;
      v8 = (*(uint8_t *)v22[0] == 43) + v22[0];
    }
    v9 = false;
    v17 = 0;
    if ( v8 <= (unsigned int)(uintptr_t)(v5 - 1) )
    {
      v10 = *(v5 - 1);
      if ( v10 > 47 && v10 <= 57 )
      {
        v18 = v5 - 2;
        v17 = v10 - 48;
        v11 = 10;
        if ( v8 > (unsigned int)(uintptr_t)(v5 - 2) )
        {
LABEL_37:
          v9 = true;
        }
        else
        {
          v21 = v8;
          v12 = 0;
          while ( (uint8_t)(*v18 - 48) <= 9u )
          {
            v13 = *v18 - 48;
            v20 = v11 * v13;
            if ( *v18 != 48 && v11 != v11 * v13 / v13 )
              break;
            if ( v17 > (unsigned int)~v20 || v12 != 0 && *v18 != 48 )
              break;
            --v18;
            v17 += v20;
            if ( v21 > (unsigned int)(uintptr_t)(v18) )
              goto LABEL_37;
            v15 = v11 == 10 * v11 / 0xAu;
            v11 *= 10;
            if ( !v15 )
              v12 = 1;
          }
          v9 = false;
        }
      }
    }
    if ( v19 != 0 )
    {
      if ( v9 )
        v9 = (unsigned int)v17 <= 0x80000000;
      v14 = -v17;
      if ( v9 )
        goto LABEL_24;
    }
    else if ( v9 )
    {
      v14 = v17;
      if ( v17 >= 0 )
      {
LABEL_24:
        *(uint32_t *)(a1 + 8) = v14;
        return ((g4_std::string::Destroy(v22)), (int)0);
      }
    }
LABEL_28:
    std::terminate();
  }
  while ( (char)*v7 != -1 && (*(uint8_t *)(ctype_ + *v7 + 1) & 4) != 0 )
  {
    if ( ++v7 == (uint8_t *)v5 )
      goto LABEL_10;
  }
  return ((g4_std::string::Destroy(v22)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_A48EE0  (binary VA: 0xa48ee0)
// Original: sub_A48EE0
// ----------------------------------------------------------------------------
void sub_A48EE0()
{
  char *v0;
  unsigned int v1;
  int v2;

  v0 = (char *)dword_20DA230;
  if ( dword_20DA230 != 0 )
  {
    if ( dword_20DA240 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = 2292 * v1++;
      G4_VCALL<void>(&v0[v2], 8);
      v0 = (char *)dword_20DA230;
    }
    while ( dword_20DA240 > v1 );
    if ( dword_20DA230 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20DA230 = 0;
    dword_20DA240 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A490B0  (binary VA: 0xa490b0)
// Original: sub_A490B0
// ----------------------------------------------------------------------------
void sub_A490B0()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20DA210;
  if ( dword_20DA210 != 0 )
  {
    if ( dword_20DA220 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 24;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20DA210;
    }
    while ( dword_20DA220 > v2 );
    if ( dword_20DA210 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20DA210 = 0;
    dword_20DA220 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A49270  (binary VA: 0xa49270)
// Original: sub_A49270
// ----------------------------------------------------------------------------
void sub_A49270()
{
  char *v0;
  unsigned int v1;
  int v2;

  v0 = (char *)dword_20DA1F0;
  if ( dword_20DA1F0 != 0 )
  {
    if ( dword_20DA200 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = 44 * v1++;
      G4_VCALL<void>(&v0[v2], 8);
      v0 = (char *)dword_20DA1F0;
    }
    while ( dword_20DA200 > v1 );
    if ( dword_20DA1F0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20DA1F0 = 0;
    dword_20DA200 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A49430  (binary VA: 0xa49430)
// Original: sub_A49430
// ----------------------------------------------------------------------------
void sub_A49430()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20DA1D0;
  if ( dword_20DA1D0 != 0 )
  {
    if ( dword_20DA1E0 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 40;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20DA1D0;
    }
    while ( dword_20DA1E0 > v2 );
    if ( dword_20DA1D0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20DA1D0 = 0;
    dword_20DA1E0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A49600  (binary VA: 0xa49600)
// Original: sub_A49600
// ----------------------------------------------------------------------------
void sub_A49600()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20DA1B0;
  if ( dword_20DA1B0 != 0 )
  {
    if ( dword_20DA1C0 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 264;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20DA1B0;
    }
    while ( dword_20DA1C0 > v2 );
    if ( dword_20DA1B0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20DA1B0 = 0;
    dword_20DA1C0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A497D0  (binary VA: 0xa497d0)
// Original: sub_A497D0
// ----------------------------------------------------------------------------
void sub_A497D0()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20DA190;
  if ( dword_20DA190 != 0 )
  {
    if ( dword_20DA1A0 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 56;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20DA190;
    }
    while ( dword_20DA1A0 > v2 );
    if ( dword_20DA190 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20DA190 = 0;
    dword_20DA1A0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A499A0  (binary VA: 0xa499a0)
// Original: sub_A499A0
// ----------------------------------------------------------------------------
void sub_A499A0()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20DA170;
  if ( dword_20DA170 != 0 )
  {
    if ( dword_20DA180 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 260;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20DA170;
    }
    while ( dword_20DA180 > v2 );
    if ( dword_20DA170 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20DA170 = 0;
    dword_20DA180 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A49B70  (binary VA: 0xa49b70)
// Original: sub_A49B70
// ----------------------------------------------------------------------------
void sub_A49B70()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20DA150;
  if ( dword_20DA150 != 0 )
  {
    if ( dword_20DA160 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 24;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20DA150;
    }
    while ( dword_20DA160 > v2 );
    if ( dword_20DA150 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20DA150 = 0;
    dword_20DA160 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A49D30  (binary VA: 0xa49d30)
// Original: sub_A49D30
// ----------------------------------------------------------------------------
void sub_A49D30()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20DA130;
  if ( dword_20DA130 != 0 )
  {
    if ( dword_20DA140 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[4 * v2] + 8))(&v0[4 * v2]);
      v0 = (uint32_t *)dword_20DA130;
    }
    while ( dword_20DA140 > v1 );
    if ( dword_20DA130 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20DA130 = 0;
    dword_20DA140 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A49EF0  (binary VA: 0xa49ef0)
// Original: sub_A49EF0
// ----------------------------------------------------------------------------
void sub_A49EF0()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20DA110;
  if ( dword_20DA110 != 0 )
  {
    if ( dword_20DA120 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 12;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20DA110;
    }
    while ( dword_20DA120 > v2 );
    if ( dword_20DA110 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20DA110 = 0;
    dword_20DA120 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A4A0C0  (binary VA: 0xa4a0c0)
// Original: sub_A4A0C0
// ----------------------------------------------------------------------------
void sub_A4A0C0()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20DA0F0;
  if ( dword_20DA0F0 != 0 )
  {
    if ( dword_20DA100 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 12;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20DA0F0;
    }
    while ( dword_20DA100 > v2 );
    if ( dword_20DA0F0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20DA0F0 = 0;
    dword_20DA100 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A4A290  (binary VA: 0xa4a290)
// Original: sub_A4A290
// ----------------------------------------------------------------------------
void sub_A4A290()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20DA0D0;
  if ( dword_20DA0D0 != 0 )
  {
    if ( dword_20DA0E0 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 12;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20DA0D0;
    }
    while ( dword_20DA0E0 > v2 );
    if ( dword_20DA0D0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20DA0D0 = 0;
    dword_20DA0E0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A4A450  (binary VA: 0xa4a450)
// Original: sub_A4A450
// ----------------------------------------------------------------------------
void sub_A4A450()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20DA0B0;
  if ( dword_20DA0B0 != 0 )
  {
    if ( dword_20DA0C0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[4 * v2] + 8))(&v0[4 * v2]);
      v0 = (uint32_t *)dword_20DA0B0;
    }
    while ( dword_20DA0C0 > v1 );
    if ( dword_20DA0B0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20DA0B0 = 0;
    dword_20DA0C0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A4A600  (binary VA: 0xa4a600)
// Original: sub_A4A600
// ----------------------------------------------------------------------------
void sub_A4A600()
{
  char *v0;
  unsigned int v1;
  int v2;

  v0 = (char *)dword_20DA090;
  if ( dword_20DA090 != 0 )
  {
    if ( dword_20DA0A0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = 52 * v1++;
      G4_VCALL<void>(&v0[v2], 8);
      v0 = (char *)dword_20DA090;
    }
    while ( dword_20DA0A0 > v1 );
    if ( dword_20DA090 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20DA090 = 0;
    dword_20DA0A0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A4A7C0  (binary VA: 0xa4a7c0)
// Original: sub_A4A7C0
// ----------------------------------------------------------------------------
void sub_A4A7C0()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20DA070;
  if ( dword_20DA070 != 0 )
  {
    if ( dword_20DA080 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 20;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20DA070;
    }
    while ( dword_20DA080 > v2 );
    if ( dword_20DA070 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20DA070 = 0;
    dword_20DA080 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A4A990  (binary VA: 0xa4a990)
// Original: sub_A4A990
// ----------------------------------------------------------------------------
void sub_A4A990()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20DA050;
  if ( dword_20DA050 != 0 )
  {
    if ( dword_20DA060 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 20;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20DA050;
    }
    while ( dword_20DA060 > v2 );
    if ( dword_20DA050 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20DA050 = 0;
    dword_20DA060 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A4AB50  (binary VA: 0xa4ab50)
// Original: sub_A4AB50
// ----------------------------------------------------------------------------
void sub_A4AB50()
{
  char *v0;
  unsigned int v1;
  int v2;

  v0 = (char *)dword_20DA030;
  if ( dword_20DA030 != 0 )
  {
    if ( dword_20DA040 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = 52 * v1++;
      G4_VCALL<void>(&v0[v2], 8);
      v0 = (char *)dword_20DA030;
    }
    while ( dword_20DA040 > v1 );
    if ( dword_20DA030 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20DA030 = 0;
    dword_20DA040 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A4AD10  (binary VA: 0xa4ad10)
// Original: sub_A4AD10
// ----------------------------------------------------------------------------
void sub_A4AD10()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20DA010;
  if ( dword_20DA010 != 0 )
  {
    if ( dword_20DA020 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 28;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20DA010;
    }
    while ( dword_20DA020 > v2 );
    if ( dword_20DA010 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20DA010 = 0;
    dword_20DA020 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A4AEE0  (binary VA: 0xa4aee0)
// Original: sub_A4AEE0
// ----------------------------------------------------------------------------
void sub_A4AEE0()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D9FF0;
  if ( dword_20D9FF0 != 0 )
  {
    if ( dword_20DA000 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 20;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D9FF0;
    }
    while ( dword_20DA000 > v2 );
    if ( dword_20D9FF0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9FF0 = 0;
    dword_20DA000 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A4B0B0  (binary VA: 0xa4b0b0)
// Original: sub_A4B0B0
// ----------------------------------------------------------------------------
void sub_A4B0B0()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D9FD0;
  if ( dword_20D9FD0 != 0 )
  {
    if ( dword_20D9FE0 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 20;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D9FD0;
    }
    while ( dword_20D9FE0 > v2 );
    if ( dword_20D9FD0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9FD0 = 0;
    dword_20D9FE0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A4B280  (binary VA: 0xa4b280)
// Original: sub_A4B280
// ----------------------------------------------------------------------------
void sub_A4B280()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D9FB0;
  if ( dword_20D9FB0 != 0 )
  {
    if ( dword_20D9FC0 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 20;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D9FB0;
    }
    while ( dword_20D9FC0 > v2 );
    if ( dword_20D9FB0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9FB0 = 0;
    dword_20D9FC0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A4B450  (binary VA: 0xa4b450)
// Original: sub_A4B450
// ----------------------------------------------------------------------------
void sub_A4B450()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D9F90;
  if ( dword_20D9F90 != 0 )
  {
    if ( dword_20D9FA0 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 28;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D9F90;
    }
    while ( dword_20D9FA0 > v2 );
    if ( dword_20D9F90 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9F90 = 0;
    dword_20D9FA0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A4B620  (binary VA: 0xa4b620)
// Original: sub_A4B620
// ----------------------------------------------------------------------------
void sub_A4B620()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D9F70;
  if ( dword_20D9F70 != 0 )
  {
    if ( dword_20D9F80 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 20;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D9F70;
    }
    while ( dword_20D9F80 > v2 );
    if ( dword_20D9F70 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9F70 = 0;
    dword_20D9F80 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A4B7F0  (binary VA: 0xa4b7f0)
// Original: sub_A4B7F0
// ----------------------------------------------------------------------------
void sub_A4B7F0()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D9F50;
  if ( dword_20D9F50 != 0 )
  {
    if ( dword_20D9F60 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 68;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D9F50;
    }
    while ( dword_20D9F60 > v2 );
    if ( dword_20D9F50 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9F50 = 0;
    dword_20D9F60 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A4B9C0  (binary VA: 0xa4b9c0)
// Original: sub_A4B9C0
// ----------------------------------------------------------------------------
void sub_A4B9C0()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D9F30;
  if ( dword_20D9F30 != 0 )
  {
    if ( dword_20D9F40 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 36;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D9F30;
    }
    while ( dword_20D9F40 > v2 );
    if ( dword_20D9F30 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9F30 = 0;
    dword_20D9F40 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A4BB80  (binary VA: 0xa4bb80)
// Original: sub_A4BB80
// ----------------------------------------------------------------------------
void sub_A4BB80()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D9F10;
  if ( dword_20D9F10 != 0 )
  {
    if ( dword_20D9F20 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[4 * v2] + 8))(&v0[4 * v2]);
      v0 = (uint32_t *)dword_20D9F10;
    }
    while ( dword_20D9F20 > v1 );
    if ( dword_20D9F10 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9F10 = 0;
    dword_20D9F20 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A4BD30  (binary VA: 0xa4bd30)
// Original: sub_A4BD30
// ----------------------------------------------------------------------------
void sub_A4BD30()
{
  char *v0;
  unsigned int v1;
  int v2;

  v0 = (char *)dword_20D9EF0;
  if ( dword_20D9EF0 != 0 )
  {
    if ( dword_20D9F00 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = 104 * v1++;
      G4_VCALL<void>(&v0[v2], 8);
      v0 = (char *)dword_20D9EF0;
    }
    while ( dword_20D9F00 > v1 );
    if ( dword_20D9EF0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9EF0 = 0;
    dword_20D9F00 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A4BEF0  (binary VA: 0xa4bef0)
// Original: sub_A4BEF0
// ----------------------------------------------------------------------------
void sub_A4BEF0()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D9ED0;
  if ( dword_20D9ED0 != 0 )
  {
    if ( dword_20D9EE0 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 68;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D9ED0;
    }
    while ( dword_20D9EE0 > v2 );
    if ( dword_20D9ED0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9ED0 = 0;
    dword_20D9EE0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A4C0B0  (binary VA: 0xa4c0b0)
// Original: sub_A4C0B0
// ----------------------------------------------------------------------------
void sub_A4C0B0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D9EB0;
  if ( dword_20D9EB0 != 0 )
  {
    if ( dword_20D9EC0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[4 * v2] + 8))(&v0[4 * v2]);
      v0 = (uint32_t *)dword_20D9EB0;
    }
    while ( dword_20D9EC0 > v1 );
    if ( dword_20D9EB0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9EB0 = 0;
    dword_20D9EC0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A4C270  (binary VA: 0xa4c270)
// Original: sub_A4C270
// ----------------------------------------------------------------------------
void sub_A4C270()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D9E90;
  if ( dword_20D9E90 != 0 )
  {
    if ( dword_20D9EA0 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 24;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D9E90;
    }
    while ( dword_20D9EA0 > v2 );
    if ( dword_20D9E90 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9E90 = 0;
    dword_20D9EA0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A4C440  (binary VA: 0xa4c440)
// Original: sub_A4C440
// ----------------------------------------------------------------------------
void sub_A4C440()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D9E70;
  if ( dword_20D9E70 != 0 )
  {
    if ( dword_20D9E80 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 20;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D9E70;
    }
    while ( dword_20D9E80 > v2 );
    if ( dword_20D9E70 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9E70 = 0;
    dword_20D9E80 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A4C610  (binary VA: 0xa4c610)
// Original: sub_A4C610
// ----------------------------------------------------------------------------
void sub_A4C610()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D9E50;
  if ( dword_20D9E50 != 0 )
  {
    if ( dword_20D9E60 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 24;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D9E50;
    }
    while ( dword_20D9E60 > v2 );
    if ( dword_20D9E50 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9E50 = 0;
    dword_20D9E60 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A4C7E0  (binary VA: 0xa4c7e0)
// Original: sub_A4C7E0
// ----------------------------------------------------------------------------
void sub_A4C7E0()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D9E30;
  if ( dword_20D9E30 != 0 )
  {
    if ( dword_20D9E40 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 24;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D9E30;
    }
    while ( dword_20D9E40 > v2 );
    if ( dword_20D9E30 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9E30 = 0;
    dword_20D9E40 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A4C9A0  (binary VA: 0xa4c9a0)
// Original: sub_A4C9A0
// ----------------------------------------------------------------------------
void sub_A4C9A0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D9E10;
  if ( dword_20D9E10 != 0 )
  {
    if ( dword_20D9E20 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[4 * v2] + 8))(&v0[4 * v2]);
      v0 = (uint32_t *)dword_20D9E10;
    }
    while ( dword_20D9E20 > v1 );
    if ( dword_20D9E10 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9E10 = 0;
    dword_20D9E20 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A4CB50  (binary VA: 0xa4cb50)
// Original: sub_A4CB50
// ----------------------------------------------------------------------------
void sub_A4CB50()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D9DF0;
  if ( dword_20D9DF0 != 0 )
  {
    if ( dword_20D9E00 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[4 * v2] + 8))(&v0[4 * v2]);
      v0 = (uint32_t *)dword_20D9DF0;
    }
    while ( dword_20D9E00 > v1 );
    if ( dword_20D9DF0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9DF0 = 0;
    dword_20D9E00 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A4CD00  (binary VA: 0xa4cd00)
// Original: sub_A4CD00
// ----------------------------------------------------------------------------
void sub_A4CD00()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D9DD0;
  if ( dword_20D9DD0 != 0 )
  {
    if ( dword_20D9DE0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[4 * v2] + 8))(&v0[4 * v2]);
      v0 = (uint32_t *)dword_20D9DD0;
    }
    while ( dword_20D9DE0 > v1 );
    if ( dword_20D9DD0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9DD0 = 0;
    dword_20D9DE0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A4CEB0  (binary VA: 0xa4ceb0)
// Original: sub_A4CEB0
// ----------------------------------------------------------------------------
void sub_A4CEB0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D9DB0;
  if ( dword_20D9DB0 != 0 )
  {
    if ( dword_20D9DC0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[4 * v2] + 8))(&v0[4 * v2]);
      v0 = (uint32_t *)dword_20D9DB0;
    }
    while ( dword_20D9DC0 > v1 );
    if ( dword_20D9DB0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9DB0 = 0;
    dword_20D9DC0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A4D060  (binary VA: 0xa4d060)
// Original: sub_A4D060
// ----------------------------------------------------------------------------
void sub_A4D060()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D9D90;
  if ( dword_20D9D90 != 0 )
  {
    if ( dword_20D9DA0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[4 * v2] + 8))(&v0[4 * v2]);
      v0 = (uint32_t *)dword_20D9D90;
    }
    while ( dword_20D9DA0 > v1 );
    if ( dword_20D9D90 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9D90 = 0;
    dword_20D9DA0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A4D210  (binary VA: 0xa4d210)
// Original: sub_A4D210
// ----------------------------------------------------------------------------
void sub_A4D210()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D9D70;
  if ( dword_20D9D70 != 0 )
  {
    if ( dword_20D9D80 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[4 * v2] + 8))(&v0[4 * v2]);
      v0 = (uint32_t *)dword_20D9D70;
    }
    while ( dword_20D9D80 > v1 );
    if ( dword_20D9D70 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9D70 = 0;
    dword_20D9D80 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A4D3C0  (binary VA: 0xa4d3c0)
// Original: sub_A4D3C0
// ----------------------------------------------------------------------------
void sub_A4D3C0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D9D50;
  if ( dword_20D9D50 != 0 )
  {
    if ( dword_20D9D60 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[4 * v2] + 8))(&v0[4 * v2]);
      v0 = (uint32_t *)dword_20D9D50;
    }
    while ( dword_20D9D60 > v1 );
    if ( dword_20D9D50 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9D50 = 0;
    dword_20D9D60 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A4D570  (binary VA: 0xa4d570)
// Original: sub_A4D570
// ----------------------------------------------------------------------------
void sub_A4D570()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D9D30;
  if ( dword_20D9D30 != 0 )
  {
    if ( dword_20D9D40 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[4 * v2] + 8))(&v0[4 * v2]);
      v0 = (uint32_t *)dword_20D9D30;
    }
    while ( dword_20D9D40 > v1 );
    if ( dword_20D9D30 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9D30 = 0;
    dword_20D9D40 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A4D730  (binary VA: 0xa4d730)
// Original: sub_A4D730
// ----------------------------------------------------------------------------
void sub_A4D730()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D9D10;
  if ( dword_20D9D10 != 0 )
  {
    if ( dword_20D9D20 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 24;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D9D10;
    }
    while ( dword_20D9D20 > v2 );
    if ( dword_20D9D10 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9D10 = 0;
    dword_20D9D20 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A4D900  (binary VA: 0xa4d900)
// Original: sub_A4D900
// ----------------------------------------------------------------------------
void sub_A4D900()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D9CF0;
  if ( dword_20D9CF0 != 0 )
  {
    if ( dword_20D9D00 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 24;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D9CF0;
    }
    while ( dword_20D9D00 > v2 );
    if ( dword_20D9CF0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9CF0 = 0;
    dword_20D9D00 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A4DAD0  (binary VA: 0xa4dad0)
// Original: sub_A4DAD0
// ----------------------------------------------------------------------------
void sub_A4DAD0()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D9CD0;
  if ( dword_20D9CD0 != 0 )
  {
    if ( dword_20D9CE0 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 24;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D9CD0;
    }
    while ( dword_20D9CE0 > v2 );
    if ( dword_20D9CD0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9CD0 = 0;
    dword_20D9CE0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A4DC90  (binary VA: 0xa4dc90)
// Original: sub_A4DC90
// ----------------------------------------------------------------------------
void sub_A4DC90()
{
  char *v0;
  unsigned int v1;
  int v2;

  v0 = (char *)dword_20D9CB0;
  if ( dword_20D9CB0 != 0 )
  {
    if ( dword_20D9CC0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = 52 * v1++;
      G4_VCALL<void>(&v0[v2], 8);
      v0 = (char *)dword_20D9CB0;
    }
    while ( dword_20D9CC0 > v1 );
    if ( dword_20D9CB0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9CB0 = 0;
    dword_20D9CC0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A4DE50  (binary VA: 0xa4de50)
// Original: sub_A4DE50
// ----------------------------------------------------------------------------
void sub_A4DE50()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D9C90;
  if ( dword_20D9C90 != 0 )
  {
    if ( dword_20D9CA0 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 12;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D9C90;
    }
    while ( dword_20D9CA0 > v2 );
    if ( dword_20D9C90 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9C90 = 0;
    dword_20D9CA0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A4E020  (binary VA: 0xa4e020)
// Original: sub_A4E020
// ----------------------------------------------------------------------------
void sub_A4E020()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D9C70;
  if ( dword_20D9C70 != 0 )
  {
    if ( dword_20D9C80 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 28;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D9C70;
    }
    while ( dword_20D9C80 > v2 );
    if ( dword_20D9C70 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9C70 = 0;
    dword_20D9C80 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A4E1F0  (binary VA: 0xa4e1f0)
// Original: sub_A4E1F0
// ----------------------------------------------------------------------------
void sub_A4E1F0()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D9C50;
  if ( dword_20D9C50 != 0 )
  {
    if ( dword_20D9C60 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 36;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D9C50;
    }
    while ( dword_20D9C60 > v2 );
    if ( dword_20D9C50 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9C50 = 0;
    dword_20D9C60 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A4E3C0  (binary VA: 0xa4e3c0)
// Original: sub_A4E3C0
// ----------------------------------------------------------------------------
void sub_A4E3C0()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D9C30;
  if ( dword_20D9C30 != 0 )
  {
    if ( dword_20D9C40 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 12;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D9C30;
    }
    while ( dword_20D9C40 > v2 );
    if ( dword_20D9C30 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9C30 = 0;
    dword_20D9C40 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A4E580  (binary VA: 0xa4e580)
// Original: sub_A4E580
// ----------------------------------------------------------------------------
void sub_A4E580()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D9C10;
  if ( dword_20D9C10 != 0 )
  {
    if ( dword_20D9C20 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[4 * v2] + 8))(&v0[4 * v2]);
      v0 = (uint32_t *)dword_20D9C10;
    }
    while ( dword_20D9C20 > v1 );
    if ( dword_20D9C10 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9C10 = 0;
    dword_20D9C20 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A4E740  (binary VA: 0xa4e740)
// Original: sub_A4E740
// ----------------------------------------------------------------------------
void sub_A4E740()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D9BF0;
  if ( dword_20D9BF0 != 0 )
  {
    if ( dword_20D9C00 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 20;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D9BF0;
    }
    while ( dword_20D9C00 > v2 );
    if ( dword_20D9BF0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9BF0 = 0;
    dword_20D9C00 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A4E900  (binary VA: 0xa4e900)
// Original: sub_A4E900
// ----------------------------------------------------------------------------
void sub_A4E900()
{
  char *v0;
  unsigned int v1;
  int v2;

  v0 = (char *)dword_20D9BD0;
  if ( dword_20D9BD0 != 0 )
  {
    if ( dword_20D9BE0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = 76 * v1++;
      G4_VCALL<void>(&v0[v2], 8);
      v0 = (char *)dword_20D9BD0;
    }
    while ( dword_20D9BE0 > v1 );
    if ( dword_20D9BD0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9BD0 = 0;
    dword_20D9BE0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A4EAB0  (binary VA: 0xa4eab0)
// Original: sub_A4EAB0
// ----------------------------------------------------------------------------
void sub_A4EAB0()
{
  char *v0;
  unsigned int v1;
  int v2;

  v0 = (char *)dword_20D9BB0;
  if ( dword_20D9BB0 != 0 )
  {
    if ( dword_20D9BC0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = 44 * v1++;
      G4_VCALL<void>(&v0[v2], 8);
      v0 = (char *)dword_20D9BB0;
    }
    while ( dword_20D9BC0 > v1 );
    if ( dword_20D9BB0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9BB0 = 0;
    dword_20D9BC0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A4EC70  (binary VA: 0xa4ec70)
// Original: sub_A4EC70
// ----------------------------------------------------------------------------
void sub_A4EC70()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D9B90;
  if ( dword_20D9B90 != 0 )
  {
    if ( dword_20D9BA0 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 72;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D9B90;
    }
    while ( dword_20D9BA0 > v2 );
    if ( dword_20D9B90 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9B90 = 0;
    dword_20D9BA0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A4EE40  (binary VA: 0xa4ee40)
// Original: sub_A4EE40
// ----------------------------------------------------------------------------
void sub_A4EE40()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D9B70;
  if ( dword_20D9B70 != 0 )
  {
    if ( dword_20D9B80 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 12;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D9B70;
    }
    while ( dword_20D9B80 > v2 );
    if ( dword_20D9B70 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9B70 = 0;
    dword_20D9B80 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A4F000  (binary VA: 0xa4f000)
// Original: sub_A4F000
// ----------------------------------------------------------------------------
void sub_A4F000()
{
  char *v0;
  unsigned int v1;
  char *v2;

  v0 = (char *)dword_20D9B50;
  if ( dword_20D9B50 != 0 )
  {
    if ( dword_20D9B60 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = &v0[8 * v1++];
      G4_VCALL<void>(v2, 8);
      v0 = (char *)dword_20D9B50;
    }
    while ( dword_20D9B60 > v1 );
    if ( dword_20D9B50 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9B50 = 0;
    dword_20D9B60 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A4F1C0  (binary VA: 0xa4f1c0)
// Original: sub_A4F1C0
// ----------------------------------------------------------------------------
void sub_A4F1C0()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D9B30;
  if ( dword_20D9B30 != 0 )
  {
    if ( dword_20D9B40 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 28;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D9B30;
    }
    while ( dword_20D9B40 > v2 );
    if ( dword_20D9B30 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9B30 = 0;
    dword_20D9B40 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A4F380  (binary VA: 0xa4f380)
// Original: sub_A4F380
// ----------------------------------------------------------------------------
void sub_A4F380()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D9B10;
  if ( dword_20D9B10 != 0 )
  {
    if ( dword_20D9B20 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D9B10;
    }
    while ( dword_20D9B20 > v1 );
    if ( dword_20D9B10 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9B10 = 0;
    dword_20D9B20 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A4F530  (binary VA: 0xa4f530)
// Original: sub_A4F530
// ----------------------------------------------------------------------------
void sub_A4F530()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D9AF0;
  if ( dword_20D9AF0 != 0 )
  {
    if ( dword_20D9B00 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[4 * v2] + 8))(&v0[4 * v2]);
      v0 = (uint32_t *)dword_20D9AF0;
    }
    while ( dword_20D9B00 > v1 );
    if ( dword_20D9AF0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9AF0 = 0;
    dword_20D9B00 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A4F6F0  (binary VA: 0xa4f6f0)
// Original: sub_A4F6F0
// ----------------------------------------------------------------------------
void sub_A4F6F0()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D9AD0;
  if ( dword_20D9AD0 != 0 )
  {
    if ( dword_20D9AE0 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 20;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D9AD0;
    }
    while ( dword_20D9AE0 > v2 );
    if ( dword_20D9AD0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9AD0 = 0;
    dword_20D9AE0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A4F8B0  (binary VA: 0xa4f8b0)
// Original: sub_A4F8B0
// ----------------------------------------------------------------------------
void sub_A4F8B0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D9AB0;
  if ( dword_20D9AB0 != 0 )
  {
    if ( dword_20D9AC0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D9AB0;
    }
    while ( dword_20D9AC0 > v1 );
    if ( dword_20D9AB0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9AB0 = 0;
    dword_20D9AC0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A4FA70  (binary VA: 0xa4fa70)
// Original: sub_A4FA70
// ----------------------------------------------------------------------------
void sub_A4FA70()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D9A90;
  if ( dword_20D9A90 != 0 )
  {
    if ( dword_20D9AA0 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 24;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D9A90;
    }
    while ( dword_20D9AA0 > v2 );
    if ( dword_20D9A90 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9A90 = 0;
    dword_20D9AA0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A4FC40  (binary VA: 0xa4fc40)
// Original: sub_A4FC40
// ----------------------------------------------------------------------------
void sub_A4FC40()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D9A70;
  if ( dword_20D9A70 != 0 )
  {
    if ( dword_20D9A80 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 20;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D9A70;
    }
    while ( dword_20D9A80 > v2 );
    if ( dword_20D9A70 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9A70 = 0;
    dword_20D9A80 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A4FE10  (binary VA: 0xa4fe10)
// Original: sub_A4FE10
// ----------------------------------------------------------------------------
void sub_A4FE10()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D9A50;
  if ( dword_20D9A50 != 0 )
  {
    if ( dword_20D9A60 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 20;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D9A50;
    }
    while ( dword_20D9A60 > v2 );
    if ( dword_20D9A50 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9A50 = 0;
    dword_20D9A60 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A4FFD0  (binary VA: 0xa4ffd0)
// Original: sub_A4FFD0
// ----------------------------------------------------------------------------
void sub_A4FFD0()
{
  char *v0;
  unsigned int v1;
  char *v2;

  v0 = (char *)dword_20D9A30;
  if ( dword_20D9A30 != 0 )
  {
    if ( dword_20D9A40 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = &v0[8 * v1++];
      G4_VCALL<void>(v2, 8);
      v0 = (char *)dword_20D9A30;
    }
    while ( dword_20D9A40 > v1 );
    if ( dword_20D9A30 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9A30 = 0;
    dword_20D9A40 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A50180  (binary VA: 0xa50180)
// Original: sub_A50180
// ----------------------------------------------------------------------------
void sub_A50180()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D9A10;
  if ( dword_20D9A10 != 0 )
  {
    if ( dword_20D9A20 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D9A10;
    }
    while ( dword_20D9A20 > v1 );
    if ( dword_20D9A10 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9A10 = 0;
    dword_20D9A20 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A50340  (binary VA: 0xa50340)
// Original: sub_A50340
// ----------------------------------------------------------------------------
void sub_A50340()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D99F0;
  if ( dword_20D99F0 != 0 )
  {
    if ( dword_20D9A00 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 28;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D99F0;
    }
    while ( dword_20D9A00 > v2 );
    if ( dword_20D99F0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D99F0 = 0;
    dword_20D9A00 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A50510  (binary VA: 0xa50510)
// Original: sub_A50510
// ----------------------------------------------------------------------------
void sub_A50510()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D99D0;
  if ( dword_20D99D0 != 0 )
  {
    if ( dword_20D99E0 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 24;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D99D0;
    }
    while ( dword_20D99E0 > v2 );
    if ( dword_20D99D0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D99D0 = 0;
    dword_20D99E0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A506E0  (binary VA: 0xa506e0)
// Original: sub_A506E0
// ----------------------------------------------------------------------------
void sub_A506E0()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D99B0;
  if ( dword_20D99B0 != 0 )
  {
    if ( dword_20D99C0 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 24;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D99B0;
    }
    while ( dword_20D99C0 > v2 );
    if ( dword_20D99B0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D99B0 = 0;
    dword_20D99C0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A508B0  (binary VA: 0xa508b0)
// Original: sub_A508B0
// ----------------------------------------------------------------------------
void sub_A508B0()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D9990;
  if ( dword_20D9990 != 0 )
  {
    if ( dword_20D99A0 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 20;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D9990;
    }
    while ( dword_20D99A0 > v2 );
    if ( dword_20D9990 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9990 = 0;
    dword_20D99A0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A50A80  (binary VA: 0xa50a80)
// Original: sub_A50A80
// ----------------------------------------------------------------------------
void sub_A50A80()
{
  char *v0;
  unsigned int v1;
  int v2;

  v0 = (char *)dword_20D9970;
  if ( dword_20D9970 != 0 )
  {
    if ( dword_20D9980 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = 164 * v1++;
      G4_VCALL<void>(&v0[v2], 8);
      v0 = (char *)dword_20D9970;
    }
    while ( dword_20D9980 > v1 );
    if ( dword_20D9970 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9970 = 0;
    dword_20D9980 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A50C40  (binary VA: 0xa50c40)
// Original: sub_A50C40
// ----------------------------------------------------------------------------
void sub_A50C40()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D9950;
  if ( dword_20D9950 != 0 )
  {
    if ( dword_20D9960 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[4 * v2] + 8))(&v0[4 * v2]);
      v0 = (uint32_t *)dword_20D9950;
    }
    while ( dword_20D9960 > v1 );
    if ( dword_20D9950 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9950 = 0;
    dword_20D9960 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A50E00  (binary VA: 0xa50e00)
// Original: sub_A50E00
// ----------------------------------------------------------------------------
void sub_A50E00()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D9930;
  if ( dword_20D9930 != 0 )
  {
    if ( dword_20D9940 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 24;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D9930;
    }
    while ( dword_20D9940 > v2 );
    if ( dword_20D9930 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9930 = 0;
    dword_20D9940 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A50FD0  (binary VA: 0xa50fd0)
// Original: sub_A50FD0
// ----------------------------------------------------------------------------
void sub_A50FD0()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D9910;
  if ( dword_20D9910 != 0 )
  {
    if ( dword_20D9920 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 20;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D9910;
    }
    while ( dword_20D9920 > v2 );
    if ( dword_20D9910 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9910 = 0;
    dword_20D9920 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A511A0  (binary VA: 0xa511a0)
// Original: sub_A511A0
// ----------------------------------------------------------------------------
void sub_A511A0()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D98F0;
  if ( dword_20D98F0 != 0 )
  {
    if ( dword_20D9900 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 20;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D98F0;
    }
    while ( dword_20D9900 > v2 );
    if ( dword_20D98F0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D98F0 = 0;
    dword_20D9900 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A51370  (binary VA: 0xa51370)
// Original: sub_A51370
// ----------------------------------------------------------------------------
void sub_A51370()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D98D0;
  if ( dword_20D98D0 != 0 )
  {
    if ( dword_20D98E0 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 20;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D98D0;
    }
    while ( dword_20D98E0 > v2 );
    if ( dword_20D98D0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D98D0 = 0;
    dword_20D98E0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A51530  (binary VA: 0xa51530)
// Original: sub_A51530
// ----------------------------------------------------------------------------
void sub_A51530()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D98B0;
  if ( dword_20D98B0 != 0 )
  {
    if ( dword_20D98C0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[4 * v2] + 8))(&v0[4 * v2]);
      v0 = (uint32_t *)dword_20D98B0;
    }
    while ( dword_20D98C0 > v1 );
    if ( dword_20D98B0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D98B0 = 0;
    dword_20D98C0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A516F0  (binary VA: 0xa516f0)
// Original: sub_A516F0
// ----------------------------------------------------------------------------
void sub_A516F0()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D9890;
  if ( dword_20D9890 != 0 )
  {
    if ( dword_20D98A0 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 20;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D9890;
    }
    while ( dword_20D98A0 > v2 );
    if ( dword_20D9890 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9890 = 0;
    dword_20D98A0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A518B0  (binary VA: 0xa518b0)
// Original: sub_A518B0
// ----------------------------------------------------------------------------
void sub_A518B0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D9870;
  if ( dword_20D9870 != 0 )
  {
    if ( dword_20D9880 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D9870;
    }
    while ( dword_20D9880 > v1 );
    if ( dword_20D9870 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9870 = 0;
    dword_20D9880 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A51A70  (binary VA: 0xa51a70)
// Original: sub_A51A70
// ----------------------------------------------------------------------------
void sub_A51A70()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D9850;
  if ( dword_20D9850 != 0 )
  {
    if ( dword_20D9860 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 12;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D9850;
    }
    while ( dword_20D9860 > v2 );
    if ( dword_20D9850 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9850 = 0;
    dword_20D9860 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A51C40  (binary VA: 0xa51c40)
// Original: sub_A51C40
// ----------------------------------------------------------------------------
void sub_A51C40()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D9830;
  if ( dword_20D9830 != 0 )
  {
    if ( dword_20D9840 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 20;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D9830;
    }
    while ( dword_20D9840 > v2 );
    if ( dword_20D9830 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9830 = 0;
    dword_20D9840 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A51E00  (binary VA: 0xa51e00)
// Original: sub_A51E00
// ----------------------------------------------------------------------------
void sub_A51E00()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D9810;
  if ( dword_20D9810 != 0 )
  {
    if ( dword_20D9820 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[16 * v2] + 8))(&v0[16 * v2]);
      v0 = (uint32_t *)dword_20D9810;
    }
    while ( dword_20D9820 > v1 );
    if ( dword_20D9810 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9810 = 0;
    dword_20D9820 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A51FC0  (binary VA: 0xa51fc0)
// Original: sub_A51FC0
// ----------------------------------------------------------------------------
void sub_A51FC0()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D97F0;
  if ( dword_20D97F0 != 0 )
  {
    if ( dword_20D9800 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 28;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D97F0;
    }
    while ( dword_20D9800 > v2 );
    if ( dword_20D97F0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D97F0 = 0;
    dword_20D9800 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A52180  (binary VA: 0xa52180)
// Original: sub_A52180
// ----------------------------------------------------------------------------
void sub_A52180()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D97D0;
  if ( dword_20D97D0 != 0 )
  {
    if ( dword_20D97E0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[4 * v2] + 8))(&v0[4 * v2]);
      v0 = (uint32_t *)dword_20D97D0;
    }
    while ( dword_20D97E0 > v1 );
    if ( dword_20D97D0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D97D0 = 0;
    dword_20D97E0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A52330  (binary VA: 0xa52330)
// Original: sub_A52330
// ----------------------------------------------------------------------------
void sub_A52330()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D97B0;
  if ( dword_20D97B0 != 0 )
  {
    if ( dword_20D97C0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[4 * v2] + 8))(&v0[4 * v2]);
      v0 = (uint32_t *)dword_20D97B0;
    }
    while ( dword_20D97C0 > v1 );
    if ( dword_20D97B0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D97B0 = 0;
    dword_20D97C0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A524E0  (binary VA: 0xa524e0)
// Original: sub_A524E0
// ----------------------------------------------------------------------------
void sub_A524E0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D9790;
  if ( dword_20D9790 != 0 )
  {
    if ( dword_20D97A0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[4 * v2] + 8))(&v0[4 * v2]);
      v0 = (uint32_t *)dword_20D9790;
    }
    while ( dword_20D97A0 > v1 );
    if ( dword_20D9790 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9790 = 0;
    dword_20D97A0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A526A0  (binary VA: 0xa526a0)
// Original: sub_A526A0
// ----------------------------------------------------------------------------
void sub_A526A0()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D9770;
  if ( dword_20D9770 != 0 )
  {
    if ( dword_20D9780 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 48;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D9770;
    }
    while ( dword_20D9780 > v2 );
    if ( dword_20D9770 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9770 = 0;
    dword_20D9780 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A52870  (binary VA: 0xa52870)
// Original: sub_A52870
// ----------------------------------------------------------------------------
void sub_A52870()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D9750;
  if ( dword_20D9750 != 0 )
  {
    if ( dword_20D9760 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 40;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D9750;
    }
    while ( dword_20D9760 > v2 );
    if ( dword_20D9750 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9750 = 0;
    dword_20D9760 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A52A40  (binary VA: 0xa52a40)
// Original: sub_A52A40
// ----------------------------------------------------------------------------
void sub_A52A40()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D9730;
  if ( dword_20D9730 != 0 )
  {
    if ( dword_20D9740 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 12;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D9730;
    }
    while ( dword_20D9740 > v2 );
    if ( dword_20D9730 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9730 = 0;
    dword_20D9740 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A52C00  (binary VA: 0xa52c00)
// Original: sub_A52C00
// ----------------------------------------------------------------------------
void sub_A52C00()
{
  char *v0;
  unsigned int v1;
  int v2;

  v0 = (char *)dword_20D9710;
  if ( dword_20D9710 != 0 )
  {
    if ( dword_20D9720 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = 44 * v1++;
      G4_VCALL<void>(&v0[v2], 8);
      v0 = (char *)dword_20D9710;
    }
    while ( dword_20D9720 > v1 );
    if ( dword_20D9710 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9710 = 0;
    dword_20D9720 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A52DC0  (binary VA: 0xa52dc0)
// Original: sub_A52DC0
// ----------------------------------------------------------------------------
void sub_A52DC0()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D96F0;
  if ( dword_20D96F0 != 0 )
  {
    if ( dword_20D9700 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 12;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D96F0;
    }
    while ( dword_20D9700 > v2 );
    if ( dword_20D96F0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D96F0 = 0;
    dword_20D9700 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A52F80  (binary VA: 0xa52f80)
// Original: sub_A52F80
// ----------------------------------------------------------------------------
void sub_A52F80()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D96D0;
  if ( dword_20D96D0 != 0 )
  {
    if ( dword_20D96E0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[4 * v2] + 8))(&v0[4 * v2]);
      v0 = (uint32_t *)dword_20D96D0;
    }
    while ( dword_20D96E0 > v1 );
    if ( dword_20D96D0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D96D0 = 0;
    dword_20D96E0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A53130  (binary VA: 0xa53130)
// Original: sub_A53130
// ----------------------------------------------------------------------------
void sub_A53130()
{
  char *v0;
  unsigned int v1;
  int v2;

  v0 = (char *)dword_20D96B0;
  if ( dword_20D96B0 != 0 )
  {
    if ( dword_20D96C0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = 44 * v1++;
      G4_VCALL<void>(&v0[v2], 8);
      v0 = (char *)dword_20D96B0;
    }
    while ( dword_20D96C0 > v1 );
    if ( dword_20D96B0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D96B0 = 0;
    dword_20D96C0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A532E0  (binary VA: 0xa532e0)
// Original: sub_A532E0
// ----------------------------------------------------------------------------
void sub_A532E0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D9690;
  if ( dword_20D9690 != 0 )
  {
    if ( dword_20D96A0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[4 * v2] + 8))(&v0[4 * v2]);
      v0 = (uint32_t *)dword_20D9690;
    }
    while ( dword_20D96A0 > v1 );
    if ( dword_20D9690 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9690 = 0;
    dword_20D96A0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A534A0  (binary VA: 0xa534a0)
// Original: sub_A534A0
// ----------------------------------------------------------------------------
void sub_A534A0()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D9670;
  if ( dword_20D9670 != 0 )
  {
    if ( dword_20D9680 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 12;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D9670;
    }
    while ( dword_20D9680 > v2 );
    if ( dword_20D9670 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9670 = 0;
    dword_20D9680 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A53670  (binary VA: 0xa53670)
// Original: sub_A53670
// ----------------------------------------------------------------------------
void sub_A53670()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D9650;
  if ( dword_20D9650 != 0 )
  {
    if ( dword_20D9660 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 20;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D9650;
    }
    while ( dword_20D9660 > v2 );
    if ( dword_20D9650 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9650 = 0;
    dword_20D9660 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A53830  (binary VA: 0xa53830)
// Original: sub_A53830
// ----------------------------------------------------------------------------
void sub_A53830()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D9630;
  if ( dword_20D9630 != 0 )
  {
    if ( dword_20D9640 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[4 * v2] + 8))(&v0[4 * v2]);
      v0 = (uint32_t *)dword_20D9630;
    }
    while ( dword_20D9640 > v1 );
    if ( dword_20D9630 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9630 = 0;
    dword_20D9640 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A539F0  (binary VA: 0xa539f0)
// Original: sub_A539F0
// ----------------------------------------------------------------------------
void sub_A539F0()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D9610;
  if ( dword_20D9610 != 0 )
  {
    if ( dword_20D9620 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 36;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D9610;
    }
    while ( dword_20D9620 > v2 );
    if ( dword_20D9610 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9610 = 0;
    dword_20D9620 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A53BC0  (binary VA: 0xa53bc0)
// Original: sub_A53BC0
// ----------------------------------------------------------------------------
void sub_A53BC0()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D95F0;
  if ( dword_20D95F0 != 0 )
  {
    if ( dword_20D9600 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 68;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D95F0;
    }
    while ( dword_20D9600 > v2 );
    if ( dword_20D95F0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D95F0 = 0;
    dword_20D9600 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A53D90  (binary VA: 0xa53d90)
// Original: sub_A53D90
// ----------------------------------------------------------------------------
void sub_A53D90()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D95D0;
  if ( dword_20D95D0 != 0 )
  {
    if ( dword_20D95E0 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 20;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D95D0;
    }
    while ( dword_20D95E0 > v2 );
    if ( dword_20D95D0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D95D0 = 0;
    dword_20D95E0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A53F50  (binary VA: 0xa53f50)
// Original: sub_A53F50
// ----------------------------------------------------------------------------
void sub_A53F50()
{
  char *v0;
  unsigned int v1;
  char *v2;

  v0 = (char *)dword_20D95B0;
  if ( dword_20D95B0 != 0 )
  {
    if ( dword_20D95C0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = &v0[8 * v1++];
      G4_VCALL<void>(v2, 8);
      v0 = (char *)dword_20D95B0;
    }
    while ( dword_20D95C0 > v1 );
    if ( dword_20D95B0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D95B0 = 0;
    dword_20D95C0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A54110  (binary VA: 0xa54110)
// Original: sub_A54110
// ----------------------------------------------------------------------------
void sub_A54110()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D9590;
  if ( dword_20D9590 != 0 )
  {
    if ( dword_20D95A0 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 72;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D9590;
    }
    while ( dword_20D95A0 > v2 );
    if ( dword_20D9590 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9590 = 0;
    dword_20D95A0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A542E0  (binary VA: 0xa542e0)
// Original: sub_A542E0
// ----------------------------------------------------------------------------
void sub_A542E0()
{
  char *v0;
  unsigned int v1;
  int v2;

  v0 = (char *)dword_20D9570;
  if ( dword_20D9570 != 0 )
  {
    if ( dword_20D9580 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = 184 * v1++;
      G4_VCALL<void>(&v0[v2], 8);
      v0 = (char *)dword_20D9570;
    }
    while ( dword_20D9580 > v1 );
    if ( dword_20D9570 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9570 = 0;
    dword_20D9580 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A544B0  (binary VA: 0xa544b0)
// Original: sub_A544B0
// ----------------------------------------------------------------------------
void sub_A544B0()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D9550;
  if ( dword_20D9550 != 0 )
  {
    if ( dword_20D9560 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 72;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D9550;
    }
    while ( dword_20D9560 > v2 );
    if ( dword_20D9550 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9550 = 0;
    dword_20D9560 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A54680  (binary VA: 0xa54680)
// Original: sub_A54680
// ----------------------------------------------------------------------------
void sub_A54680()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D9530;
  if ( dword_20D9530 != 0 )
  {
    if ( dword_20D9540 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 72;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D9530;
    }
    while ( dword_20D9540 > v2 );
    if ( dword_20D9530 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9530 = 0;
    dword_20D9540 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A54850  (binary VA: 0xa54850)
// Original: sub_A54850
// ----------------------------------------------------------------------------
void sub_A54850()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D9510;
  if ( dword_20D9510 != 0 )
  {
    if ( dword_20D9520 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 20;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D9510;
    }
    while ( dword_20D9520 > v2 );
    if ( dword_20D9510 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9510 = 0;
    dword_20D9520 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A54A10  (binary VA: 0xa54a10)
// Original: sub_A54A10
// ----------------------------------------------------------------------------
void sub_A54A10()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D94F0;
  if ( dword_20D94F0 != 0 )
  {
    if ( dword_20D9500 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[4 * v2] + 8))(&v0[4 * v2]);
      v0 = (uint32_t *)dword_20D94F0;
    }
    while ( dword_20D9500 > v1 );
    if ( dword_20D94F0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D94F0 = 0;
    dword_20D9500 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A54BC0  (binary VA: 0xa54bc0)
// Original: sub_A54BC0
// ----------------------------------------------------------------------------
void sub_A54BC0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D94D0;
  if ( dword_20D94D0 != 0 )
  {
    if ( dword_20D94E0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[4 * v2] + 8))(&v0[4 * v2]);
      v0 = (uint32_t *)dword_20D94D0;
    }
    while ( dword_20D94E0 > v1 );
    if ( dword_20D94D0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D94D0 = 0;
    dword_20D94E0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A54D70  (binary VA: 0xa54d70)
// Original: sub_A54D70
// ----------------------------------------------------------------------------
void sub_A54D70()
{
  char *v0;
  unsigned int v1;
  int v2;

  v0 = (char *)dword_20D94B0;
  if ( dword_20D94B0 != 0 )
  {
    if ( dword_20D94C0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = 88 * v1++;
      G4_VCALL<void>(&v0[v2], 8);
      v0 = (char *)dword_20D94B0;
    }
    while ( dword_20D94C0 > v1 );
    if ( dword_20D94B0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D94B0 = 0;
    dword_20D94C0 = 0;
  }
}


// ----------------------------------------------------------------------------
// Function: sub_A550F0  (binary VA: 0xa550f0)
// Original: sub_A550F0
// ----------------------------------------------------------------------------
void sub_A550F0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D9470;
  if ( dword_20D9470 != 0 )
  {
    if ( dword_20D9480 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[4 * v2] + 8))(&v0[4 * v2]);
      v0 = (uint32_t *)dword_20D9470;
    }
    while ( dword_20D9480 > v1 );
    if ( dword_20D9470 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9470 = 0;
    dword_20D9480 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A552A0  (binary VA: 0xa552a0)
// Original: sub_A552A0
// ----------------------------------------------------------------------------
void sub_A552A0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D9450;
  if ( dword_20D9450 != 0 )
  {
    if ( dword_20D9460 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[4 * v2] + 8))(&v0[4 * v2]);
      v0 = (uint32_t *)dword_20D9450;
    }
    while ( dword_20D9460 > v1 );
    if ( dword_20D9450 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9450 = 0;
    dword_20D9460 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A55460  (binary VA: 0xa55460)
// Original: sub_A55460
// ----------------------------------------------------------------------------
void sub_A55460()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D9430;
  if ( dword_20D9430 != 0 )
  {
    if ( dword_20D9440 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 60;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D9430;
    }
    while ( dword_20D9440 > v2 );
    if ( dword_20D9430 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9430 = 0;
    dword_20D9440 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A55630  (binary VA: 0xa55630)
// Original: sub_A55630
// ----------------------------------------------------------------------------
void sub_A55630()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D9410;
  if ( dword_20D9410 != 0 )
  {
    if ( dword_20D9420 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 20;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D9410;
    }
    while ( dword_20D9420 > v2 );
    if ( dword_20D9410 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9410 = 0;
    dword_20D9420 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A55800  (binary VA: 0xa55800)
// Original: sub_A55800
// ----------------------------------------------------------------------------
void sub_A55800()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D93F0;
  if ( dword_20D93F0 != 0 )
  {
    if ( dword_20D9400 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 132;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D93F0;
    }
    while ( dword_20D9400 > v2 );
    if ( dword_20D93F0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D93F0 = 0;
    dword_20D9400 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A559D0  (binary VA: 0xa559d0)
// Original: sub_A559D0
// ----------------------------------------------------------------------------
void sub_A559D0()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D93D0;
  if ( dword_20D93D0 != 0 )
  {
    if ( dword_20D93E0 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 28;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D93D0;
    }
    while ( dword_20D93E0 > v2 );
    if ( dword_20D93D0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D93D0 = 0;
    dword_20D93E0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A55B90  (binary VA: 0xa55b90)
// Original: sub_A55B90
// ----------------------------------------------------------------------------
void sub_A55B90()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D93B0;
  if ( dword_20D93B0 != 0 )
  {
    if ( dword_20D93C0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D93B0;
    }
    while ( dword_20D93C0 > v1 );
    if ( dword_20D93B0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D93B0 = 0;
    dword_20D93C0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A55D50  (binary VA: 0xa55d50)
// Original: sub_A55D50
// ----------------------------------------------------------------------------
void sub_A55D50()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D9390;
  if ( dword_20D9390 != 0 )
  {
    if ( dword_20D93A0 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 96;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D9390;
    }
    while ( dword_20D93A0 > v2 );
    if ( dword_20D9390 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9390 = 0;
    dword_20D93A0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A55F20  (binary VA: 0xa55f20)
// Original: sub_A55F20
// ----------------------------------------------------------------------------
void sub_A55F20()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D9370;
  if ( dword_20D9370 != 0 )
  {
    if ( dword_20D9380 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 36;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D9370;
    }
    while ( dword_20D9380 > v2 );
    if ( dword_20D9370 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9370 = 0;
    dword_20D9380 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A560E0  (binary VA: 0xa560e0)
// Original: sub_A560E0
// ----------------------------------------------------------------------------
void sub_A560E0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D9350;
  if ( dword_20D9350 != 0 )
  {
    if ( dword_20D9360 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[4 * v2] + 8))(&v0[4 * v2]);
      v0 = (uint32_t *)dword_20D9350;
    }
    while ( dword_20D9360 > v1 );
    if ( dword_20D9350 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9350 = 0;
    dword_20D9360 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A562A0  (binary VA: 0xa562a0)
// Original: sub_A562A0
// ----------------------------------------------------------------------------
void sub_A562A0()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D9330;
  if ( dword_20D9330 != 0 )
  {
    if ( dword_20D9340 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 20;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D9330;
    }
    while ( dword_20D9340 > v2 );
    if ( dword_20D9330 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9330 = 0;
    dword_20D9340 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A56470  (binary VA: 0xa56470)
// Original: sub_A56470
// ----------------------------------------------------------------------------
void sub_A56470()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D9310;
  if ( dword_20D9310 != 0 )
  {
    if ( dword_20D9320 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 20;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D9310;
    }
    while ( dword_20D9320 > v2 );
    if ( dword_20D9310 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9310 = 0;
    dword_20D9320 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A56640  (binary VA: 0xa56640)
// Original: sub_A56640
// ----------------------------------------------------------------------------
void sub_A56640()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D92F0;
  if ( dword_20D92F0 != 0 )
  {
    if ( dword_20D9300 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 24;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D92F0;
    }
    while ( dword_20D9300 > v2 );
    if ( dword_20D92F0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D92F0 = 0;
    dword_20D9300 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A56800  (binary VA: 0xa56800)
// Original: sub_A56800
// ----------------------------------------------------------------------------
void sub_A56800()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D92D0;
  if ( dword_20D92D0 != 0 )
  {
    if ( dword_20D92E0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D92D0;
    }
    while ( dword_20D92E0 > v1 );
    if ( dword_20D92D0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D92D0 = 0;
    dword_20D92E0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A569C0  (binary VA: 0xa569c0)
// Original: sub_A569C0
// ----------------------------------------------------------------------------
void sub_A569C0()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D92B0;
  if ( dword_20D92B0 != 0 )
  {
    if ( dword_20D92C0 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 12;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D92B0;
    }
    while ( dword_20D92C0 > v2 );
    if ( dword_20D92B0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D92B0 = 0;
    dword_20D92C0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A56B80  (binary VA: 0xa56b80)
// Original: sub_A56B80
// ----------------------------------------------------------------------------
void sub_A56B80()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D9290;
  if ( dword_20D9290 != 0 )
  {
    if ( dword_20D92A0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[4 * v2] + 8))(&v0[4 * v2]);
      v0 = (uint32_t *)dword_20D9290;
    }
    while ( dword_20D92A0 > v1 );
    if ( dword_20D9290 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9290 = 0;
    dword_20D92A0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A56D40  (binary VA: 0xa56d40)
// Original: sub_A56D40
// ----------------------------------------------------------------------------
void sub_A56D40()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D9270;
  if ( dword_20D9270 != 0 )
  {
    if ( dword_20D9280 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 40;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D9270;
    }
    while ( dword_20D9280 > v2 );
    if ( dword_20D9270 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9270 = 0;
    dword_20D9280 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A56F00  (binary VA: 0xa56f00)
// Original: sub_A56F00
// ----------------------------------------------------------------------------
void sub_A56F00()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D9250;
  if ( dword_20D9250 != 0 )
  {
    if ( dword_20D9260 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[4 * v2] + 8))(&v0[4 * v2]);
      v0 = (uint32_t *)dword_20D9250;
    }
    while ( dword_20D9260 > v1 );
    if ( dword_20D9250 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9250 = 0;
    dword_20D9260 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A570C0  (binary VA: 0xa570c0)
// Original: sub_A570C0
// ----------------------------------------------------------------------------
void sub_A570C0()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D9230;
  if ( dword_20D9230 != 0 )
  {
    if ( dword_20D9240 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 56;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D9230;
    }
    while ( dword_20D9240 > v2 );
    if ( dword_20D9230 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9230 = 0;
    dword_20D9240 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A57290  (binary VA: 0xa57290)
// Original: sub_A57290
// ----------------------------------------------------------------------------
void sub_A57290()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D9210;
  if ( dword_20D9210 != 0 )
  {
    if ( dword_20D9220 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 20;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D9210;
    }
    while ( dword_20D9220 > v2 );
    if ( dword_20D9210 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9210 = 0;
    dword_20D9220 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A57460  (binary VA: 0xa57460)
// Original: sub_A57460
// ----------------------------------------------------------------------------
void sub_A57460()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D91F0;
  if ( dword_20D91F0 != 0 )
  {
    if ( dword_20D9200 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 20;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D91F0;
    }
    while ( dword_20D9200 > v2 );
    if ( dword_20D91F0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D91F0 = 0;
    dword_20D9200 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A57620  (binary VA: 0xa57620)
// Original: sub_A57620
// ----------------------------------------------------------------------------
void sub_A57620()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D91D0;
  if ( dword_20D91D0 != 0 )
  {
    if ( dword_20D91E0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[4 * v2] + 8))(&v0[4 * v2]);
      v0 = (uint32_t *)dword_20D91D0;
    }
    while ( dword_20D91E0 > v1 );
    if ( dword_20D91D0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D91D0 = 0;
    dword_20D91E0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A577E0  (binary VA: 0xa577e0)
// Original: sub_A577E0
// ----------------------------------------------------------------------------
void sub_A577E0()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D91B0;
  if ( dword_20D91B0 != 0 )
  {
    if ( dword_20D91C0 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 28;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D91B0;
    }
    while ( dword_20D91C0 > v2 );
    if ( dword_20D91B0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D91B0 = 0;
    dword_20D91C0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A579A0  (binary VA: 0xa579a0)
// Original: sub_A579A0
// ----------------------------------------------------------------------------
void sub_A579A0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D9190;
  if ( dword_20D9190 != 0 )
  {
    if ( dword_20D91A0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[4 * v2] + 8))(&v0[4 * v2]);
      v0 = (uint32_t *)dword_20D9190;
    }
    while ( dword_20D91A0 > v1 );
    if ( dword_20D9190 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9190 = 0;
    dword_20D91A0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A57B60  (binary VA: 0xa57b60)
// Original: sub_A57B60
// ----------------------------------------------------------------------------
void sub_A57B60()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D9170;
  if ( dword_20D9170 != 0 )
  {
    if ( dword_20D9180 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 24;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D9170;
    }
    while ( dword_20D9180 > v2 );
    if ( dword_20D9170 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9170 = 0;
    dword_20D9180 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A57D30  (binary VA: 0xa57d30)
// Original: sub_A57D30
// ----------------------------------------------------------------------------
void sub_A57D30()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D9150;
  if ( dword_20D9150 != 0 )
  {
    if ( dword_20D9160 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 12;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D9150;
    }
    while ( dword_20D9160 > v2 );
    if ( dword_20D9150 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9150 = 0;
    dword_20D9160 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A57F00  (binary VA: 0xa57f00)
// Original: sub_A57F00
// ----------------------------------------------------------------------------
void sub_A57F00()
{
  char *v0;
  unsigned int v1;
  int v2;

  v0 = (char *)dword_20D9130;
  if ( dword_20D9130 != 0 )
  {
    if ( dword_20D9140 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = 168 * v1++;
      G4_VCALL<void>(&v0[v2], 8);
      v0 = (char *)dword_20D9130;
    }
    while ( dword_20D9140 > v1 );
    if ( dword_20D9130 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9130 = 0;
    dword_20D9140 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A580D0  (binary VA: 0xa580d0)
// Original: sub_A580D0
// ----------------------------------------------------------------------------
void sub_A580D0()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D9110;
  if ( dword_20D9110 != 0 )
  {
    if ( dword_20D9120 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 24;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D9110;
    }
    while ( dword_20D9120 > v2 );
    if ( dword_20D9110 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9110 = 0;
    dword_20D9120 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A582A0  (binary VA: 0xa582a0)
// Original: sub_A582A0
// ----------------------------------------------------------------------------
void sub_A582A0()
{
  char *v0;
  unsigned int v1;
  int v2;

  v0 = (char *)dword_20D90F0;
  if ( dword_20D90F0 != 0 )
  {
    if ( dword_20D9100 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = 540 * v1++;
      G4_VCALL<void>(&v0[v2], 8);
      v0 = (char *)dword_20D90F0;
    }
    while ( dword_20D9100 > v1 );
    if ( dword_20D90F0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D90F0 = 0;
    dword_20D9100 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A58470  (binary VA: 0xa58470)
// Original: sub_A58470
// ----------------------------------------------------------------------------
void sub_A58470()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D90D0;
  if ( dword_20D90D0 != 0 )
  {
    if ( dword_20D90E0 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 72;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D90D0;
    }
    while ( dword_20D90E0 > v2 );
    if ( dword_20D90D0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D90D0 = 0;
    dword_20D90E0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A58640  (binary VA: 0xa58640)
// Original: sub_A58640
// ----------------------------------------------------------------------------
void sub_A58640()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D90B0;
  if ( dword_20D90B0 != 0 )
  {
    if ( dword_20D90C0 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 12;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D90B0;
    }
    while ( dword_20D90C0 > v2 );
    if ( dword_20D90B0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D90B0 = 0;
    dword_20D90C0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A58810  (binary VA: 0xa58810)
// Original: sub_A58810
// ----------------------------------------------------------------------------
void sub_A58810()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D9090;
  if ( dword_20D9090 != 0 )
  {
    if ( dword_20D90A0 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 40;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D9090;
    }
    while ( dword_20D90A0 > v2 );
    if ( dword_20D9090 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9090 = 0;
    dword_20D90A0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A589E0  (binary VA: 0xa589e0)
// Original: sub_A589E0
// ----------------------------------------------------------------------------
void sub_A589E0()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D9070;
  if ( dword_20D9070 != 0 )
  {
    if ( dword_20D9080 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 12;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D9070;
    }
    while ( dword_20D9080 > v2 );
    if ( dword_20D9070 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9070 = 0;
    dword_20D9080 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A58BB0  (binary VA: 0xa58bb0)
// Original: sub_A58BB0
// ----------------------------------------------------------------------------
void sub_A58BB0()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D9050;
  if ( dword_20D9050 != 0 )
  {
    if ( dword_20D9060 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 20;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D9050;
    }
    while ( dword_20D9060 > v2 );
    if ( dword_20D9050 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9050 = 0;
    dword_20D9060 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A58D80  (binary VA: 0xa58d80)
// Original: sub_A58D80
// ----------------------------------------------------------------------------
void sub_A58D80()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D9030;
  if ( dword_20D9030 != 0 )
  {
    if ( dword_20D9040 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 20;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D9030;
    }
    while ( dword_20D9040 > v2 );
    if ( dword_20D9030 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9030 = 0;
    dword_20D9040 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A58F50  (binary VA: 0xa58f50)
// Original: sub_A58F50
// ----------------------------------------------------------------------------
void sub_A58F50()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D9010;
  if ( dword_20D9010 != 0 )
  {
    if ( dword_20D9020 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 20;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D9010;
    }
    while ( dword_20D9020 > v2 );
    if ( dword_20D9010 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D9010 = 0;
    dword_20D9020 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A59120  (binary VA: 0xa59120)
// Original: sub_A59120
// ----------------------------------------------------------------------------
void sub_A59120()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D8FF0;
  if ( dword_20D8FF0 != 0 )
  {
    if ( dword_20D9000 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 56;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D8FF0;
    }
    while ( dword_20D9000 > v2 );
    if ( dword_20D8FF0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8FF0 = 0;
    dword_20D9000 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A592F0  (binary VA: 0xa592f0)
// Original: sub_A592F0
// ----------------------------------------------------------------------------
void sub_A592F0()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D8FD0;
  if ( dword_20D8FD0 != 0 )
  {
    if ( dword_20D8FE0 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 20;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D8FD0;
    }
    while ( dword_20D8FE0 > v2 );
    if ( dword_20D8FD0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8FD0 = 0;
    dword_20D8FE0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A594B0  (binary VA: 0xa594b0)
// Original: sub_A594B0
// ----------------------------------------------------------------------------
void sub_A594B0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8FB0;
  if ( dword_20D8FB0 != 0 )
  {
    if ( dword_20D8FC0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[4 * v2] + 8))(&v0[4 * v2]);
      v0 = (uint32_t *)dword_20D8FB0;
    }
    while ( dword_20D8FC0 > v1 );
    if ( dword_20D8FB0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8FB0 = 0;
    dword_20D8FC0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A59660  (binary VA: 0xa59660)
// Original: sub_A59660
// ----------------------------------------------------------------------------
void sub_A59660()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8F90;
  if ( dword_20D8F90 != 0 )
  {
    if ( dword_20D8FA0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8F90;
    }
    while ( dword_20D8FA0 > v1 );
    if ( dword_20D8F90 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8F90 = 0;
    dword_20D8FA0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A59820  (binary VA: 0xa59820)
// Original: sub_A59820
// ----------------------------------------------------------------------------
void sub_A59820()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D8F70;
  if ( dword_20D8F70 != 0 )
  {
    if ( dword_20D8F80 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 12;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D8F70;
    }
    while ( dword_20D8F80 > v2 );
    if ( dword_20D8F70 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8F70 = 0;
    dword_20D8F80 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A599E0  (binary VA: 0xa599e0)
// Original: sub_A599E0
// ----------------------------------------------------------------------------
void sub_A599E0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8F50;
  if ( dword_20D8F50 != 0 )
  {
    if ( dword_20D8F60 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8F50;
    }
    while ( dword_20D8F60 > v1 );
    if ( dword_20D8F50 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8F50 = 0;
    dword_20D8F60 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A59B90  (binary VA: 0xa59b90)
// Original: sub_A59B90
// ----------------------------------------------------------------------------
void sub_A59B90()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8F30;
  if ( dword_20D8F30 != 0 )
  {
    if ( dword_20D8F40 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8F30;
    }
    while ( dword_20D8F40 > v1 );
    if ( dword_20D8F30 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8F30 = 0;
    dword_20D8F40 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A59D40  (binary VA: 0xa59d40)
// Original: sub_A59D40
// ----------------------------------------------------------------------------
void sub_A59D40()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8F10;
  if ( dword_20D8F10 != 0 )
  {
    if ( dword_20D8F20 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8F10;
    }
    while ( dword_20D8F20 > v1 );
    if ( dword_20D8F10 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8F10 = 0;
    dword_20D8F20 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A59EF0  (binary VA: 0xa59ef0)
// Original: sub_A59EF0
// ----------------------------------------------------------------------------
void sub_A59EF0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8EF0;
  if ( dword_20D8EF0 != 0 )
  {
    if ( dword_20D8F00 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8EF0;
    }
    while ( dword_20D8F00 > v1 );
    if ( dword_20D8EF0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8EF0 = 0;
    dword_20D8F00 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A5A0A0  (binary VA: 0xa5a0a0)
// Original: sub_A5A0A0
// ----------------------------------------------------------------------------
void sub_A5A0A0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8ED0;
  if ( dword_20D8ED0 != 0 )
  {
    if ( dword_20D8EE0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8ED0;
    }
    while ( dword_20D8EE0 > v1 );
    if ( dword_20D8ED0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8ED0 = 0;
    dword_20D8EE0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A5A250  (binary VA: 0xa5a250)
// Original: sub_A5A250
// ----------------------------------------------------------------------------
void sub_A5A250()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8EB0;
  if ( dword_20D8EB0 != 0 )
  {
    if ( dword_20D8EC0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8EB0;
    }
    while ( dword_20D8EC0 > v1 );
    if ( dword_20D8EB0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8EB0 = 0;
    dword_20D8EC0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A5A400  (binary VA: 0xa5a400)
// Original: sub_A5A400
// ----------------------------------------------------------------------------
void sub_A5A400()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8E90;
  if ( dword_20D8E90 != 0 )
  {
    if ( dword_20D8EA0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8E90;
    }
    while ( dword_20D8EA0 > v1 );
    if ( dword_20D8E90 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8E90 = 0;
    dword_20D8EA0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A5A5B0  (binary VA: 0xa5a5b0)
// Original: sub_A5A5B0
// ----------------------------------------------------------------------------
void sub_A5A5B0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8E70;
  if ( dword_20D8E70 != 0 )
  {
    if ( dword_20D8E80 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8E70;
    }
    while ( dword_20D8E80 > v1 );
    if ( dword_20D8E70 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8E70 = 0;
    dword_20D8E80 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A5A760  (binary VA: 0xa5a760)
// Original: sub_A5A760
// ----------------------------------------------------------------------------
void sub_A5A760()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8E50;
  if ( dword_20D8E50 != 0 )
  {
    if ( dword_20D8E60 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8E50;
    }
    while ( dword_20D8E60 > v1 );
    if ( dword_20D8E50 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8E50 = 0;
    dword_20D8E60 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A5A910  (binary VA: 0xa5a910)
// Original: sub_A5A910
// ----------------------------------------------------------------------------
void sub_A5A910()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8E30;
  if ( dword_20D8E30 != 0 )
  {
    if ( dword_20D8E40 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8E30;
    }
    while ( dword_20D8E40 > v1 );
    if ( dword_20D8E30 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8E30 = 0;
    dword_20D8E40 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A5AAC0  (binary VA: 0xa5aac0)
// Original: sub_A5AAC0
// ----------------------------------------------------------------------------
void sub_A5AAC0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8E10;
  if ( dword_20D8E10 != 0 )
  {
    if ( dword_20D8E20 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8E10;
    }
    while ( dword_20D8E20 > v1 );
    if ( dword_20D8E10 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8E10 = 0;
    dword_20D8E20 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A5AC70  (binary VA: 0xa5ac70)
// Original: sub_A5AC70
// ----------------------------------------------------------------------------
void sub_A5AC70()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8DF0;
  if ( dword_20D8DF0 != 0 )
  {
    if ( dword_20D8E00 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8DF0;
    }
    while ( dword_20D8E00 > v1 );
    if ( dword_20D8DF0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8DF0 = 0;
    dword_20D8E00 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A5AE20  (binary VA: 0xa5ae20)
// Original: sub_A5AE20
// ----------------------------------------------------------------------------
void sub_A5AE20()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8DD0;
  if ( dword_20D8DD0 != 0 )
  {
    if ( dword_20D8DE0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8DD0;
    }
    while ( dword_20D8DE0 > v1 );
    if ( dword_20D8DD0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8DD0 = 0;
    dword_20D8DE0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A5AFD0  (binary VA: 0xa5afd0)
// Original: sub_A5AFD0
// ----------------------------------------------------------------------------
void sub_A5AFD0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8DB0;
  if ( dword_20D8DB0 != 0 )
  {
    if ( dword_20D8DC0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8DB0;
    }
    while ( dword_20D8DC0 > v1 );
    if ( dword_20D8DB0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8DB0 = 0;
    dword_20D8DC0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A5B180  (binary VA: 0xa5b180)
// Original: sub_A5B180
// ----------------------------------------------------------------------------
void sub_A5B180()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8D90;
  if ( dword_20D8D90 != 0 )
  {
    if ( dword_20D8DA0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8D90;
    }
    while ( dword_20D8DA0 > v1 );
    if ( dword_20D8D90 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8D90 = 0;
    dword_20D8DA0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A5B330  (binary VA: 0xa5b330)
// Original: sub_A5B330
// ----------------------------------------------------------------------------
void sub_A5B330()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8D70;
  if ( dword_20D8D70 != 0 )
  {
    if ( dword_20D8D80 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8D70;
    }
    while ( dword_20D8D80 > v1 );
    if ( dword_20D8D70 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8D70 = 0;
    dword_20D8D80 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A5B4E0  (binary VA: 0xa5b4e0)
// Original: sub_A5B4E0
// ----------------------------------------------------------------------------
void sub_A5B4E0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8D50;
  if ( dword_20D8D50 != 0 )
  {
    if ( dword_20D8D60 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8D50;
    }
    while ( dword_20D8D60 > v1 );
    if ( dword_20D8D50 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8D50 = 0;
    dword_20D8D60 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A5B690  (binary VA: 0xa5b690)
// Original: sub_A5B690
// ----------------------------------------------------------------------------
void sub_A5B690()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8D30;
  if ( dword_20D8D30 != 0 )
  {
    if ( dword_20D8D40 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8D30;
    }
    while ( dword_20D8D40 > v1 );
    if ( dword_20D8D30 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8D30 = 0;
    dword_20D8D40 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A5B840  (binary VA: 0xa5b840)
// Original: sub_A5B840
// ----------------------------------------------------------------------------
void sub_A5B840()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8D10;
  if ( dword_20D8D10 != 0 )
  {
    if ( dword_20D8D20 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8D10;
    }
    while ( dword_20D8D20 > v1 );
    if ( dword_20D8D10 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8D10 = 0;
    dword_20D8D20 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A5B9F0  (binary VA: 0xa5b9f0)
// Original: sub_A5B9F0
// ----------------------------------------------------------------------------
void sub_A5B9F0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8CF0;
  if ( dword_20D8CF0 != 0 )
  {
    if ( dword_20D8D00 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8CF0;
    }
    while ( dword_20D8D00 > v1 );
    if ( dword_20D8CF0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8CF0 = 0;
    dword_20D8D00 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A5BBA0  (binary VA: 0xa5bba0)
// Original: sub_A5BBA0
// ----------------------------------------------------------------------------
void sub_A5BBA0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8CD0;
  if ( dword_20D8CD0 != 0 )
  {
    if ( dword_20D8CE0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8CD0;
    }
    while ( dword_20D8CE0 > v1 );
    if ( dword_20D8CD0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8CD0 = 0;
    dword_20D8CE0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A5BD50  (binary VA: 0xa5bd50)
// Original: sub_A5BD50
// ----------------------------------------------------------------------------
void sub_A5BD50()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8CB0;
  if ( dword_20D8CB0 != 0 )
  {
    if ( dword_20D8CC0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8CB0;
    }
    while ( dword_20D8CC0 > v1 );
    if ( dword_20D8CB0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8CB0 = 0;
    dword_20D8CC0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A5BF00  (binary VA: 0xa5bf00)
// Original: sub_A5BF00
// ----------------------------------------------------------------------------
void sub_A5BF00()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8C90;
  if ( dword_20D8C90 != 0 )
  {
    if ( dword_20D8CA0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8C90;
    }
    while ( dword_20D8CA0 > v1 );
    if ( dword_20D8C90 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8C90 = 0;
    dword_20D8CA0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A5C0B0  (binary VA: 0xa5c0b0)
// Original: sub_A5C0B0
// ----------------------------------------------------------------------------
void sub_A5C0B0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8C70;
  if ( dword_20D8C70 != 0 )
  {
    if ( dword_20D8C80 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8C70;
    }
    while ( dword_20D8C80 > v1 );
    if ( dword_20D8C70 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8C70 = 0;
    dword_20D8C80 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A5C260  (binary VA: 0xa5c260)
// Original: sub_A5C260
// ----------------------------------------------------------------------------
void sub_A5C260()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8C50;
  if ( dword_20D8C50 != 0 )
  {
    if ( dword_20D8C60 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8C50;
    }
    while ( dword_20D8C60 > v1 );
    if ( dword_20D8C50 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8C50 = 0;
    dword_20D8C60 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A5C410  (binary VA: 0xa5c410)
// Original: sub_A5C410
// ----------------------------------------------------------------------------
void sub_A5C410()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8C30;
  if ( dword_20D8C30 != 0 )
  {
    if ( dword_20D8C40 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8C30;
    }
    while ( dword_20D8C40 > v1 );
    if ( dword_20D8C30 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8C30 = 0;
    dword_20D8C40 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A5C5C0  (binary VA: 0xa5c5c0)
// Original: sub_A5C5C0
// ----------------------------------------------------------------------------
void sub_A5C5C0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8C10;
  if ( dword_20D8C10 != 0 )
  {
    if ( dword_20D8C20 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8C10;
    }
    while ( dword_20D8C20 > v1 );
    if ( dword_20D8C10 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8C10 = 0;
    dword_20D8C20 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A5C770  (binary VA: 0xa5c770)
// Original: sub_A5C770
// ----------------------------------------------------------------------------
void sub_A5C770()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8BF0;
  if ( dword_20D8BF0 != 0 )
  {
    if ( dword_20D8C00 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8BF0;
    }
    while ( dword_20D8C00 > v1 );
    if ( dword_20D8BF0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8BF0 = 0;
    dword_20D8C00 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A5C920  (binary VA: 0xa5c920)
// Original: sub_A5C920
// ----------------------------------------------------------------------------
void sub_A5C920()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8BD0;
  if ( dword_20D8BD0 != 0 )
  {
    if ( dword_20D8BE0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8BD0;
    }
    while ( dword_20D8BE0 > v1 );
    if ( dword_20D8BD0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8BD0 = 0;
    dword_20D8BE0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A5CAD0  (binary VA: 0xa5cad0)
// Original: sub_A5CAD0
// ----------------------------------------------------------------------------
void sub_A5CAD0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8BB0;
  if ( dword_20D8BB0 != 0 )
  {
    if ( dword_20D8BC0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8BB0;
    }
    while ( dword_20D8BC0 > v1 );
    if ( dword_20D8BB0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8BB0 = 0;
    dword_20D8BC0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A5CC80  (binary VA: 0xa5cc80)
// Original: sub_A5CC80
// ----------------------------------------------------------------------------
void sub_A5CC80()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8B90;
  if ( dword_20D8B90 != 0 )
  {
    if ( dword_20D8BA0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8B90;
    }
    while ( dword_20D8BA0 > v1 );
    if ( dword_20D8B90 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8B90 = 0;
    dword_20D8BA0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A5CE30  (binary VA: 0xa5ce30)
// Original: sub_A5CE30
// ----------------------------------------------------------------------------
void sub_A5CE30()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8B70;
  if ( dword_20D8B70 != 0 )
  {
    if ( dword_20D8B80 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8B70;
    }
    while ( dword_20D8B80 > v1 );
    if ( dword_20D8B70 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8B70 = 0;
    dword_20D8B80 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A5CFE0  (binary VA: 0xa5cfe0)
// Original: sub_A5CFE0
// ----------------------------------------------------------------------------
void sub_A5CFE0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8B50;
  if ( dword_20D8B50 != 0 )
  {
    if ( dword_20D8B60 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8B50;
    }
    while ( dword_20D8B60 > v1 );
    if ( dword_20D8B50 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8B50 = 0;
    dword_20D8B60 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A5D190  (binary VA: 0xa5d190)
// Original: sub_A5D190
// ----------------------------------------------------------------------------
void sub_A5D190()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8B30;
  if ( dword_20D8B30 != 0 )
  {
    if ( dword_20D8B40 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8B30;
    }
    while ( dword_20D8B40 > v1 );
    if ( dword_20D8B30 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8B30 = 0;
    dword_20D8B40 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A5D340  (binary VA: 0xa5d340)
// Original: sub_A5D340
// ----------------------------------------------------------------------------
void sub_A5D340()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8B10;
  if ( dword_20D8B10 != 0 )
  {
    if ( dword_20D8B20 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8B10;
    }
    while ( dword_20D8B20 > v1 );
    if ( dword_20D8B10 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8B10 = 0;
    dword_20D8B20 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A5D4F0  (binary VA: 0xa5d4f0)
// Original: sub_A5D4F0
// ----------------------------------------------------------------------------
void sub_A5D4F0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8AF0;
  if ( dword_20D8AF0 != 0 )
  {
    if ( dword_20D8B00 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8AF0;
    }
    while ( dword_20D8B00 > v1 );
    if ( dword_20D8AF0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8AF0 = 0;
    dword_20D8B00 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A5D6A0  (binary VA: 0xa5d6a0)
// Original: sub_A5D6A0
// ----------------------------------------------------------------------------
void sub_A5D6A0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8AD0;
  if ( dword_20D8AD0 != 0 )
  {
    if ( dword_20D8AE0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8AD0;
    }
    while ( dword_20D8AE0 > v1 );
    if ( dword_20D8AD0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8AD0 = 0;
    dword_20D8AE0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A5D850  (binary VA: 0xa5d850)
// Original: sub_A5D850
// ----------------------------------------------------------------------------
void sub_A5D850()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8AB0;
  if ( dword_20D8AB0 != 0 )
  {
    if ( dword_20D8AC0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8AB0;
    }
    while ( dword_20D8AC0 > v1 );
    if ( dword_20D8AB0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8AB0 = 0;
    dword_20D8AC0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A5DA00  (binary VA: 0xa5da00)
// Original: sub_A5DA00
// ----------------------------------------------------------------------------
void sub_A5DA00()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8A90;
  if ( dword_20D8A90 != 0 )
  {
    if ( dword_20D8AA0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8A90;
    }
    while ( dword_20D8AA0 > v1 );
    if ( dword_20D8A90 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8A90 = 0;
    dword_20D8AA0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A5DBB0  (binary VA: 0xa5dbb0)
// Original: sub_A5DBB0
// ----------------------------------------------------------------------------
void sub_A5DBB0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8A70;
  if ( dword_20D8A70 != 0 )
  {
    if ( dword_20D8A80 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8A70;
    }
    while ( dword_20D8A80 > v1 );
    if ( dword_20D8A70 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8A70 = 0;
    dword_20D8A80 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A5DD60  (binary VA: 0xa5dd60)
// Original: sub_A5DD60
// ----------------------------------------------------------------------------
void sub_A5DD60()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8A50;
  if ( dword_20D8A50 != 0 )
  {
    if ( dword_20D8A60 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8A50;
    }
    while ( dword_20D8A60 > v1 );
    if ( dword_20D8A50 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8A50 = 0;
    dword_20D8A60 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A5DF10  (binary VA: 0xa5df10)
// Original: sub_A5DF10
// ----------------------------------------------------------------------------
void sub_A5DF10()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8A30;
  if ( dword_20D8A30 != 0 )
  {
    if ( dword_20D8A40 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8A30;
    }
    while ( dword_20D8A40 > v1 );
    if ( dword_20D8A30 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8A30 = 0;
    dword_20D8A40 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A5E0C0  (binary VA: 0xa5e0c0)
// Original: sub_A5E0C0
// ----------------------------------------------------------------------------
void sub_A5E0C0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8A10;
  if ( dword_20D8A10 != 0 )
  {
    if ( dword_20D8A20 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8A10;
    }
    while ( dword_20D8A20 > v1 );
    if ( dword_20D8A10 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8A10 = 0;
    dword_20D8A20 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A5E270  (binary VA: 0xa5e270)
// Original: sub_A5E270
// ----------------------------------------------------------------------------
void sub_A5E270()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D89F0;
  if ( dword_20D89F0 != 0 )
  {
    if ( dword_20D8A00 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D89F0;
    }
    while ( dword_20D8A00 > v1 );
    if ( dword_20D89F0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D89F0 = 0;
    dword_20D8A00 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A5E420  (binary VA: 0xa5e420)
// Original: sub_A5E420
// ----------------------------------------------------------------------------
void sub_A5E420()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D89D0;
  if ( dword_20D89D0 != 0 )
  {
    if ( dword_20D89E0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D89D0;
    }
    while ( dword_20D89E0 > v1 );
    if ( dword_20D89D0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D89D0 = 0;
    dword_20D89E0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A5E5D0  (binary VA: 0xa5e5d0)
// Original: sub_A5E5D0
// ----------------------------------------------------------------------------
void sub_A5E5D0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D89B0;
  if ( dword_20D89B0 != 0 )
  {
    if ( dword_20D89C0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D89B0;
    }
    while ( dword_20D89C0 > v1 );
    if ( dword_20D89B0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D89B0 = 0;
    dword_20D89C0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A5E780  (binary VA: 0xa5e780)
// Original: sub_A5E780
// ----------------------------------------------------------------------------
void sub_A5E780()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8990;
  if ( dword_20D8990 != 0 )
  {
    if ( dword_20D89A0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8990;
    }
    while ( dword_20D89A0 > v1 );
    if ( dword_20D8990 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8990 = 0;
    dword_20D89A0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A5E930  (binary VA: 0xa5e930)
// Original: sub_A5E930
// ----------------------------------------------------------------------------
void sub_A5E930()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8970;
  if ( dword_20D8970 != 0 )
  {
    if ( dword_20D8980 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8970;
    }
    while ( dword_20D8980 > v1 );
    if ( dword_20D8970 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8970 = 0;
    dword_20D8980 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A5EAE0  (binary VA: 0xa5eae0)
// Original: sub_A5EAE0
// ----------------------------------------------------------------------------
void sub_A5EAE0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8950;
  if ( dword_20D8950 != 0 )
  {
    if ( dword_20D8960 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8950;
    }
    while ( dword_20D8960 > v1 );
    if ( dword_20D8950 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8950 = 0;
    dword_20D8960 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A5EC90  (binary VA: 0xa5ec90)
// Original: sub_A5EC90
// ----------------------------------------------------------------------------
void sub_A5EC90()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8930;
  if ( dword_20D8930 != 0 )
  {
    if ( dword_20D8940 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8930;
    }
    while ( dword_20D8940 > v1 );
    if ( dword_20D8930 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8930 = 0;
    dword_20D8940 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A5EE40  (binary VA: 0xa5ee40)
// Original: sub_A5EE40
// ----------------------------------------------------------------------------
void sub_A5EE40()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8910;
  if ( dword_20D8910 != 0 )
  {
    if ( dword_20D8920 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8910;
    }
    while ( dword_20D8920 > v1 );
    if ( dword_20D8910 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8910 = 0;
    dword_20D8920 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A5EFF0  (binary VA: 0xa5eff0)
// Original: sub_A5EFF0
// ----------------------------------------------------------------------------
void sub_A5EFF0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D88F0;
  if ( dword_20D88F0 != 0 )
  {
    if ( dword_20D8900 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D88F0;
    }
    while ( dword_20D8900 > v1 );
    if ( dword_20D88F0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D88F0 = 0;
    dword_20D8900 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A5F1A0  (binary VA: 0xa5f1a0)
// Original: sub_A5F1A0
// ----------------------------------------------------------------------------
void sub_A5F1A0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D88D0;
  if ( dword_20D88D0 != 0 )
  {
    if ( dword_20D88E0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D88D0;
    }
    while ( dword_20D88E0 > v1 );
    if ( dword_20D88D0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D88D0 = 0;
    dword_20D88E0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A5F350  (binary VA: 0xa5f350)
// Original: sub_A5F350
// ----------------------------------------------------------------------------
void sub_A5F350()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D88B0;
  if ( dword_20D88B0 != 0 )
  {
    if ( dword_20D88C0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D88B0;
    }
    while ( dword_20D88C0 > v1 );
    if ( dword_20D88B0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D88B0 = 0;
    dword_20D88C0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A5F500  (binary VA: 0xa5f500)
// Original: sub_A5F500
// ----------------------------------------------------------------------------
void sub_A5F500()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8890;
  if ( dword_20D8890 != 0 )
  {
    if ( dword_20D88A0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8890;
    }
    while ( dword_20D88A0 > v1 );
    if ( dword_20D8890 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8890 = 0;
    dword_20D88A0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A5F6B0  (binary VA: 0xa5f6b0)
// Original: sub_A5F6B0
// ----------------------------------------------------------------------------
void sub_A5F6B0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8870;
  if ( dword_20D8870 != 0 )
  {
    if ( dword_20D8880 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8870;
    }
    while ( dword_20D8880 > v1 );
    if ( dword_20D8870 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8870 = 0;
    dword_20D8880 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A5F860  (binary VA: 0xa5f860)
// Original: sub_A5F860
// ----------------------------------------------------------------------------
void sub_A5F860()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8850;
  if ( dword_20D8850 != 0 )
  {
    if ( dword_20D8860 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8850;
    }
    while ( dword_20D8860 > v1 );
    if ( dword_20D8850 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8850 = 0;
    dword_20D8860 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A5FA10  (binary VA: 0xa5fa10)
// Original: sub_A5FA10
// ----------------------------------------------------------------------------
void sub_A5FA10()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8830;
  if ( dword_20D8830 != 0 )
  {
    if ( dword_20D8840 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8830;
    }
    while ( dword_20D8840 > v1 );
    if ( dword_20D8830 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8830 = 0;
    dword_20D8840 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A5FBC0  (binary VA: 0xa5fbc0)
// Original: sub_A5FBC0
// ----------------------------------------------------------------------------
void sub_A5FBC0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8810;
  if ( dword_20D8810 != 0 )
  {
    if ( dword_20D8820 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8810;
    }
    while ( dword_20D8820 > v1 );
    if ( dword_20D8810 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8810 = 0;
    dword_20D8820 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A5FD70  (binary VA: 0xa5fd70)
// Original: sub_A5FD70
// ----------------------------------------------------------------------------
void sub_A5FD70()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D87F0;
  if ( dword_20D87F0 != 0 )
  {
    if ( dword_20D8800 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D87F0;
    }
    while ( dword_20D8800 > v1 );
    if ( dword_20D87F0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D87F0 = 0;
    dword_20D8800 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A5FF20  (binary VA: 0xa5ff20)
// Original: sub_A5FF20
// ----------------------------------------------------------------------------
void sub_A5FF20()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D87D0;
  if ( dword_20D87D0 != 0 )
  {
    if ( dword_20D87E0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D87D0;
    }
    while ( dword_20D87E0 > v1 );
    if ( dword_20D87D0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D87D0 = 0;
    dword_20D87E0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A600D0  (binary VA: 0xa600d0)
// Original: sub_A600D0
// ----------------------------------------------------------------------------
void sub_A600D0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D87B0;
  if ( dword_20D87B0 != 0 )
  {
    if ( dword_20D87C0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D87B0;
    }
    while ( dword_20D87C0 > v1 );
    if ( dword_20D87B0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D87B0 = 0;
    dword_20D87C0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A60280  (binary VA: 0xa60280)
// Original: sub_A60280
// ----------------------------------------------------------------------------
void sub_A60280()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8790;
  if ( dword_20D8790 != 0 )
  {
    if ( dword_20D87A0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8790;
    }
    while ( dword_20D87A0 > v1 );
    if ( dword_20D8790 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8790 = 0;
    dword_20D87A0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A60430  (binary VA: 0xa60430)
// Original: sub_A60430
// ----------------------------------------------------------------------------
void sub_A60430()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8770;
  if ( dword_20D8770 != 0 )
  {
    if ( dword_20D8780 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8770;
    }
    while ( dword_20D8780 > v1 );
    if ( dword_20D8770 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8770 = 0;
    dword_20D8780 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A605E0  (binary VA: 0xa605e0)
// Original: sub_A605E0
// ----------------------------------------------------------------------------
void sub_A605E0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8750;
  if ( dword_20D8750 != 0 )
  {
    if ( dword_20D8760 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8750;
    }
    while ( dword_20D8760 > v1 );
    if ( dword_20D8750 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8750 = 0;
    dword_20D8760 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A60790  (binary VA: 0xa60790)
// Original: sub_A60790
// ----------------------------------------------------------------------------
void sub_A60790()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8730;
  if ( dword_20D8730 != 0 )
  {
    if ( dword_20D8740 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8730;
    }
    while ( dword_20D8740 > v1 );
    if ( dword_20D8730 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8730 = 0;
    dword_20D8740 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A60940  (binary VA: 0xa60940)
// Original: sub_A60940
// ----------------------------------------------------------------------------
void sub_A60940()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8710;
  if ( dword_20D8710 != 0 )
  {
    if ( dword_20D8720 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8710;
    }
    while ( dword_20D8720 > v1 );
    if ( dword_20D8710 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8710 = 0;
    dword_20D8720 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A60AF0  (binary VA: 0xa60af0)
// Original: sub_A60AF0
// ----------------------------------------------------------------------------
void sub_A60AF0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D86F0;
  if ( dword_20D86F0 != 0 )
  {
    if ( dword_20D8700 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D86F0;
    }
    while ( dword_20D8700 > v1 );
    if ( dword_20D86F0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D86F0 = 0;
    dword_20D8700 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A60CA0  (binary VA: 0xa60ca0)
// Original: sub_A60CA0
// ----------------------------------------------------------------------------
void sub_A60CA0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D86D0;
  if ( dword_20D86D0 != 0 )
  {
    if ( dword_20D86E0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D86D0;
    }
    while ( dword_20D86E0 > v1 );
    if ( dword_20D86D0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D86D0 = 0;
    dword_20D86E0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A60E50  (binary VA: 0xa60e50)
// Original: sub_A60E50
// ----------------------------------------------------------------------------
void sub_A60E50()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D86B0;
  if ( dword_20D86B0 != 0 )
  {
    if ( dword_20D86C0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D86B0;
    }
    while ( dword_20D86C0 > v1 );
    if ( dword_20D86B0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D86B0 = 0;
    dword_20D86C0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A61000  (binary VA: 0xa61000)
// Original: sub_A61000
// ----------------------------------------------------------------------------
void sub_A61000()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8690;
  if ( dword_20D8690 != 0 )
  {
    if ( dword_20D86A0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8690;
    }
    while ( dword_20D86A0 > v1 );
    if ( dword_20D8690 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8690 = 0;
    dword_20D86A0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A611B0  (binary VA: 0xa611b0)
// Original: sub_A611B0
// ----------------------------------------------------------------------------
void sub_A611B0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8670;
  if ( dword_20D8670 != 0 )
  {
    if ( dword_20D8680 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8670;
    }
    while ( dword_20D8680 > v1 );
    if ( dword_20D8670 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8670 = 0;
    dword_20D8680 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A61360  (binary VA: 0xa61360)
// Original: sub_A61360
// ----------------------------------------------------------------------------
void sub_A61360()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8650;
  if ( dword_20D8650 != 0 )
  {
    if ( dword_20D8660 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8650;
    }
    while ( dword_20D8660 > v1 );
    if ( dword_20D8650 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8650 = 0;
    dword_20D8660 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A61510  (binary VA: 0xa61510)
// Original: sub_A61510
// ----------------------------------------------------------------------------
void sub_A61510()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8630;
  if ( dword_20D8630 != 0 )
  {
    if ( dword_20D8640 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8630;
    }
    while ( dword_20D8640 > v1 );
    if ( dword_20D8630 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8630 = 0;
    dword_20D8640 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A616C0  (binary VA: 0xa616c0)
// Original: sub_A616C0
// ----------------------------------------------------------------------------
void sub_A616C0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8610;
  if ( dword_20D8610 != 0 )
  {
    if ( dword_20D8620 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8610;
    }
    while ( dword_20D8620 > v1 );
    if ( dword_20D8610 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8610 = 0;
    dword_20D8620 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A61870  (binary VA: 0xa61870)
// Original: sub_A61870
// ----------------------------------------------------------------------------
void sub_A61870()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D85F0;
  if ( dword_20D85F0 != 0 )
  {
    if ( dword_20D8600 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D85F0;
    }
    while ( dword_20D8600 > v1 );
    if ( dword_20D85F0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D85F0 = 0;
    dword_20D8600 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A61A20  (binary VA: 0xa61a20)
// Original: sub_A61A20
// ----------------------------------------------------------------------------
void sub_A61A20()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D85D0;
  if ( dword_20D85D0 != 0 )
  {
    if ( dword_20D85E0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D85D0;
    }
    while ( dword_20D85E0 > v1 );
    if ( dword_20D85D0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D85D0 = 0;
    dword_20D85E0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A61BD0  (binary VA: 0xa61bd0)
// Original: sub_A61BD0
// ----------------------------------------------------------------------------
void sub_A61BD0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D85B0;
  if ( dword_20D85B0 != 0 )
  {
    if ( dword_20D85C0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D85B0;
    }
    while ( dword_20D85C0 > v1 );
    if ( dword_20D85B0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D85B0 = 0;
    dword_20D85C0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A61D80  (binary VA: 0xa61d80)
// Original: sub_A61D80
// ----------------------------------------------------------------------------
void sub_A61D80()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8590;
  if ( dword_20D8590 != 0 )
  {
    if ( dword_20D85A0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8590;
    }
    while ( dword_20D85A0 > v1 );
    if ( dword_20D8590 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8590 = 0;
    dword_20D85A0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A61F30  (binary VA: 0xa61f30)
// Original: sub_A61F30
// ----------------------------------------------------------------------------
void sub_A61F30()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8570;
  if ( dword_20D8570 != 0 )
  {
    if ( dword_20D8580 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8570;
    }
    while ( dword_20D8580 > v1 );
    if ( dword_20D8570 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8570 = 0;
    dword_20D8580 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A620E0  (binary VA: 0xa620e0)
// Original: sub_A620E0
// ----------------------------------------------------------------------------
void sub_A620E0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8550;
  if ( dword_20D8550 != 0 )
  {
    if ( dword_20D8560 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8550;
    }
    while ( dword_20D8560 > v1 );
    if ( dword_20D8550 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8550 = 0;
    dword_20D8560 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A62290  (binary VA: 0xa62290)
// Original: sub_A62290
// ----------------------------------------------------------------------------
void sub_A62290()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8530;
  if ( dword_20D8530 != 0 )
  {
    if ( dword_20D8540 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8530;
    }
    while ( dword_20D8540 > v1 );
    if ( dword_20D8530 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8530 = 0;
    dword_20D8540 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A62440  (binary VA: 0xa62440)
// Original: sub_A62440
// ----------------------------------------------------------------------------
void sub_A62440()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8510;
  if ( dword_20D8510 != 0 )
  {
    if ( dword_20D8520 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8510;
    }
    while ( dword_20D8520 > v1 );
    if ( dword_20D8510 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8510 = 0;
    dword_20D8520 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A625F0  (binary VA: 0xa625f0)
// Original: sub_A625F0
// ----------------------------------------------------------------------------
void sub_A625F0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D84F0;
  if ( dword_20D84F0 != 0 )
  {
    if ( dword_20D8500 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D84F0;
    }
    while ( dword_20D8500 > v1 );
    if ( dword_20D84F0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D84F0 = 0;
    dword_20D8500 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A627A0  (binary VA: 0xa627a0)
// Original: sub_A627A0
// ----------------------------------------------------------------------------
void sub_A627A0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D84D0;
  if ( dword_20D84D0 != 0 )
  {
    if ( dword_20D84E0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D84D0;
    }
    while ( dword_20D84E0 > v1 );
    if ( dword_20D84D0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D84D0 = 0;
    dword_20D84E0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A62950  (binary VA: 0xa62950)
// Original: sub_A62950
// ----------------------------------------------------------------------------
void sub_A62950()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D84B0;
  if ( dword_20D84B0 != 0 )
  {
    if ( dword_20D84C0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D84B0;
    }
    while ( dword_20D84C0 > v1 );
    if ( dword_20D84B0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D84B0 = 0;
    dword_20D84C0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A62B00  (binary VA: 0xa62b00)
// Original: sub_A62B00
// ----------------------------------------------------------------------------
void sub_A62B00()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8490;
  if ( dword_20D8490 != 0 )
  {
    if ( dword_20D84A0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8490;
    }
    while ( dword_20D84A0 > v1 );
    if ( dword_20D8490 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8490 = 0;
    dword_20D84A0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A62CB0  (binary VA: 0xa62cb0)
// Original: sub_A62CB0
// ----------------------------------------------------------------------------
void sub_A62CB0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8470;
  if ( dword_20D8470 != 0 )
  {
    if ( dword_20D8480 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8470;
    }
    while ( dword_20D8480 > v1 );
    if ( dword_20D8470 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8470 = 0;
    dword_20D8480 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A62E60  (binary VA: 0xa62e60)
// Original: sub_A62E60
// ----------------------------------------------------------------------------
void sub_A62E60()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8450;
  if ( dword_20D8450 != 0 )
  {
    if ( dword_20D8460 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8450;
    }
    while ( dword_20D8460 > v1 );
    if ( dword_20D8450 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8450 = 0;
    dword_20D8460 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A63010  (binary VA: 0xa63010)
// Original: sub_A63010
// ----------------------------------------------------------------------------
void sub_A63010()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8430;
  if ( dword_20D8430 != 0 )
  {
    if ( dword_20D8440 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8430;
    }
    while ( dword_20D8440 > v1 );
    if ( dword_20D8430 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8430 = 0;
    dword_20D8440 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A631C0  (binary VA: 0xa631c0)
// Original: sub_A631C0
// ----------------------------------------------------------------------------
void sub_A631C0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8410;
  if ( dword_20D8410 != 0 )
  {
    if ( dword_20D8420 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8410;
    }
    while ( dword_20D8420 > v1 );
    if ( dword_20D8410 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8410 = 0;
    dword_20D8420 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A63370  (binary VA: 0xa63370)
// Original: sub_A63370
// ----------------------------------------------------------------------------
void sub_A63370()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D83F0;
  if ( dword_20D83F0 != 0 )
  {
    if ( dword_20D8400 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D83F0;
    }
    while ( dword_20D8400 > v1 );
    if ( dword_20D83F0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D83F0 = 0;
    dword_20D8400 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A63520  (binary VA: 0xa63520)
// Original: sub_A63520
// ----------------------------------------------------------------------------
void sub_A63520()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D83D0;
  if ( dword_20D83D0 != 0 )
  {
    if ( dword_20D83E0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D83D0;
    }
    while ( dword_20D83E0 > v1 );
    if ( dword_20D83D0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D83D0 = 0;
    dword_20D83E0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A636D0  (binary VA: 0xa636d0)
// Original: sub_A636D0
// ----------------------------------------------------------------------------
void sub_A636D0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D83B0;
  if ( dword_20D83B0 != 0 )
  {
    if ( dword_20D83C0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D83B0;
    }
    while ( dword_20D83C0 > v1 );
    if ( dword_20D83B0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D83B0 = 0;
    dword_20D83C0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A63880  (binary VA: 0xa63880)
// Original: sub_A63880
// ----------------------------------------------------------------------------
void sub_A63880()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8390;
  if ( dword_20D8390 != 0 )
  {
    if ( dword_20D83A0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8390;
    }
    while ( dword_20D83A0 > v1 );
    if ( dword_20D8390 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8390 = 0;
    dword_20D83A0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A63A30  (binary VA: 0xa63a30)
// Original: sub_A63A30
// ----------------------------------------------------------------------------
void sub_A63A30()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8370;
  if ( dword_20D8370 != 0 )
  {
    if ( dword_20D8380 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8370;
    }
    while ( dword_20D8380 > v1 );
    if ( dword_20D8370 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8370 = 0;
    dword_20D8380 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A63BE0  (binary VA: 0xa63be0)
// Original: sub_A63BE0
// ----------------------------------------------------------------------------
void sub_A63BE0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8350;
  if ( dword_20D8350 != 0 )
  {
    if ( dword_20D8360 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8350;
    }
    while ( dword_20D8360 > v1 );
    if ( dword_20D8350 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8350 = 0;
    dword_20D8360 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A63D90  (binary VA: 0xa63d90)
// Original: sub_A63D90
// ----------------------------------------------------------------------------
void sub_A63D90()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8330;
  if ( dword_20D8330 != 0 )
  {
    if ( dword_20D8340 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8330;
    }
    while ( dword_20D8340 > v1 );
    if ( dword_20D8330 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8330 = 0;
    dword_20D8340 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A63F40  (binary VA: 0xa63f40)
// Original: sub_A63F40
// ----------------------------------------------------------------------------
void sub_A63F40()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8310;
  if ( dword_20D8310 != 0 )
  {
    if ( dword_20D8320 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8310;
    }
    while ( dword_20D8320 > v1 );
    if ( dword_20D8310 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8310 = 0;
    dword_20D8320 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A640F0  (binary VA: 0xa640f0)
// Original: sub_A640F0
// ----------------------------------------------------------------------------
void sub_A640F0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D82F0;
  if ( dword_20D82F0 != 0 )
  {
    if ( dword_20D8300 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D82F0;
    }
    while ( dword_20D8300 > v1 );
    if ( dword_20D82F0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D82F0 = 0;
    dword_20D8300 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A642A0  (binary VA: 0xa642a0)
// Original: sub_A642A0
// ----------------------------------------------------------------------------
void sub_A642A0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D82D0;
  if ( dword_20D82D0 != 0 )
  {
    if ( dword_20D82E0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D82D0;
    }
    while ( dword_20D82E0 > v1 );
    if ( dword_20D82D0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D82D0 = 0;
    dword_20D82E0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A64450  (binary VA: 0xa64450)
// Original: sub_A64450
// ----------------------------------------------------------------------------
void sub_A64450()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D82B0;
  if ( dword_20D82B0 != 0 )
  {
    if ( dword_20D82C0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D82B0;
    }
    while ( dword_20D82C0 > v1 );
    if ( dword_20D82B0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D82B0 = 0;
    dword_20D82C0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A64600  (binary VA: 0xa64600)
// Original: sub_A64600
// ----------------------------------------------------------------------------
void sub_A64600()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8290;
  if ( dword_20D8290 != 0 )
  {
    if ( dword_20D82A0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8290;
    }
    while ( dword_20D82A0 > v1 );
    if ( dword_20D8290 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8290 = 0;
    dword_20D82A0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A647B0  (binary VA: 0xa647b0)
// Original: sub_A647B0
// ----------------------------------------------------------------------------
void sub_A647B0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8270;
  if ( dword_20D8270 != 0 )
  {
    if ( dword_20D8280 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8270;
    }
    while ( dword_20D8280 > v1 );
    if ( dword_20D8270 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8270 = 0;
    dword_20D8280 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A64960  (binary VA: 0xa64960)
// Original: sub_A64960
// ----------------------------------------------------------------------------
void sub_A64960()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8250;
  if ( dword_20D8250 != 0 )
  {
    if ( dword_20D8260 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8250;
    }
    while ( dword_20D8260 > v1 );
    if ( dword_20D8250 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8250 = 0;
    dword_20D8260 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A64B10  (binary VA: 0xa64b10)
// Original: sub_A64B10
// ----------------------------------------------------------------------------
void sub_A64B10()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8230;
  if ( dword_20D8230 != 0 )
  {
    if ( dword_20D8240 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8230;
    }
    while ( dword_20D8240 > v1 );
    if ( dword_20D8230 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8230 = 0;
    dword_20D8240 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A64CC0  (binary VA: 0xa64cc0)
// Original: sub_A64CC0
// ----------------------------------------------------------------------------
void sub_A64CC0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8210;
  if ( dword_20D8210 != 0 )
  {
    if ( dword_20D8220 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8210;
    }
    while ( dword_20D8220 > v1 );
    if ( dword_20D8210 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8210 = 0;
    dword_20D8220 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A64E70  (binary VA: 0xa64e70)
// Original: sub_A64E70
// ----------------------------------------------------------------------------
void sub_A64E70()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D81F0;
  if ( dword_20D81F0 != 0 )
  {
    if ( dword_20D8200 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D81F0;
    }
    while ( dword_20D8200 > v1 );
    if ( dword_20D81F0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D81F0 = 0;
    dword_20D8200 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A65020  (binary VA: 0xa65020)
// Original: sub_A65020
// ----------------------------------------------------------------------------
void sub_A65020()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D81D0;
  if ( dword_20D81D0 != 0 )
  {
    if ( dword_20D81E0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D81D0;
    }
    while ( dword_20D81E0 > v1 );
    if ( dword_20D81D0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D81D0 = 0;
    dword_20D81E0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A651D0  (binary VA: 0xa651d0)
// Original: sub_A651D0
// ----------------------------------------------------------------------------
void sub_A651D0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D81B0;
  if ( dword_20D81B0 != 0 )
  {
    if ( dword_20D81C0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D81B0;
    }
    while ( dword_20D81C0 > v1 );
    if ( dword_20D81B0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D81B0 = 0;
    dword_20D81C0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A65380  (binary VA: 0xa65380)
// Original: sub_A65380
// ----------------------------------------------------------------------------
void sub_A65380()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8190;
  if ( dword_20D8190 != 0 )
  {
    if ( dword_20D81A0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8190;
    }
    while ( dword_20D81A0 > v1 );
    if ( dword_20D8190 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8190 = 0;
    dword_20D81A0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A65530  (binary VA: 0xa65530)
// Original: sub_A65530
// ----------------------------------------------------------------------------
void sub_A65530()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8170;
  if ( dword_20D8170 != 0 )
  {
    if ( dword_20D8180 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8170;
    }
    while ( dword_20D8180 > v1 );
    if ( dword_20D8170 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8170 = 0;
    dword_20D8180 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A656E0  (binary VA: 0xa656e0)
// Original: sub_A656E0
// ----------------------------------------------------------------------------
void sub_A656E0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8150;
  if ( dword_20D8150 != 0 )
  {
    if ( dword_20D8160 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8150;
    }
    while ( dword_20D8160 > v1 );
    if ( dword_20D8150 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8150 = 0;
    dword_20D8160 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A65890  (binary VA: 0xa65890)
// Original: sub_A65890
// ----------------------------------------------------------------------------
void sub_A65890()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8130;
  if ( dword_20D8130 != 0 )
  {
    if ( dword_20D8140 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8130;
    }
    while ( dword_20D8140 > v1 );
    if ( dword_20D8130 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8130 = 0;
    dword_20D8140 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A65A40  (binary VA: 0xa65a40)
// Original: sub_A65A40
// ----------------------------------------------------------------------------
void sub_A65A40()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8110;
  if ( dword_20D8110 != 0 )
  {
    if ( dword_20D8120 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8110;
    }
    while ( dword_20D8120 > v1 );
    if ( dword_20D8110 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8110 = 0;
    dword_20D8120 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A65BF0  (binary VA: 0xa65bf0)
// Original: sub_A65BF0
// ----------------------------------------------------------------------------
void sub_A65BF0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D80F0;
  if ( dword_20D80F0 != 0 )
  {
    if ( dword_20D8100 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D80F0;
    }
    while ( dword_20D8100 > v1 );
    if ( dword_20D80F0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D80F0 = 0;
    dword_20D8100 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A65DA0  (binary VA: 0xa65da0)
// Original: sub_A65DA0
// ----------------------------------------------------------------------------
void sub_A65DA0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D80D0;
  if ( dword_20D80D0 != 0 )
  {
    if ( dword_20D80E0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D80D0;
    }
    while ( dword_20D80E0 > v1 );
    if ( dword_20D80D0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D80D0 = 0;
    dword_20D80E0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A65F50  (binary VA: 0xa65f50)
// Original: sub_A65F50
// ----------------------------------------------------------------------------
void sub_A65F50()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D80B0;
  if ( dword_20D80B0 != 0 )
  {
    if ( dword_20D80C0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D80B0;
    }
    while ( dword_20D80C0 > v1 );
    if ( dword_20D80B0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D80B0 = 0;
    dword_20D80C0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A66100  (binary VA: 0xa66100)
// Original: sub_A66100
// ----------------------------------------------------------------------------
void sub_A66100()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8090;
  if ( dword_20D8090 != 0 )
  {
    if ( dword_20D80A0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8090;
    }
    while ( dword_20D80A0 > v1 );
    if ( dword_20D8090 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8090 = 0;
    dword_20D80A0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A662B0  (binary VA: 0xa662b0)
// Original: sub_A662B0
// ----------------------------------------------------------------------------
void sub_A662B0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8070;
  if ( dword_20D8070 != 0 )
  {
    if ( dword_20D8080 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8070;
    }
    while ( dword_20D8080 > v1 );
    if ( dword_20D8070 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8070 = 0;
    dword_20D8080 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A66460  (binary VA: 0xa66460)
// Original: sub_A66460
// ----------------------------------------------------------------------------
void sub_A66460()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8050;
  if ( dword_20D8050 != 0 )
  {
    if ( dword_20D8060 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8050;
    }
    while ( dword_20D8060 > v1 );
    if ( dword_20D8050 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8050 = 0;
    dword_20D8060 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A66610  (binary VA: 0xa66610)
// Original: sub_A66610
// ----------------------------------------------------------------------------
void sub_A66610()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8030;
  if ( dword_20D8030 != 0 )
  {
    if ( dword_20D8040 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8030;
    }
    while ( dword_20D8040 > v1 );
    if ( dword_20D8030 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8030 = 0;
    dword_20D8040 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A667C0  (binary VA: 0xa667c0)
// Original: sub_A667C0
// ----------------------------------------------------------------------------
void sub_A667C0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D8010;
  if ( dword_20D8010 != 0 )
  {
    if ( dword_20D8020 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D8010;
    }
    while ( dword_20D8020 > v1 );
    if ( dword_20D8010 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D8010 = 0;
    dword_20D8020 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A66970  (binary VA: 0xa66970)
// Original: sub_A66970
// ----------------------------------------------------------------------------
void sub_A66970()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D7FF0;
  if ( dword_20D7FF0 != 0 )
  {
    if ( dword_20D8000 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D7FF0;
    }
    while ( dword_20D8000 > v1 );
    if ( dword_20D7FF0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D7FF0 = 0;
    dword_20D8000 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A66B20  (binary VA: 0xa66b20)
// Original: sub_A66B20
// ----------------------------------------------------------------------------
void sub_A66B20()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D7FD0;
  if ( dword_20D7FD0 != 0 )
  {
    if ( dword_20D7FE0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D7FD0;
    }
    while ( dword_20D7FE0 > v1 );
    if ( dword_20D7FD0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D7FD0 = 0;
    dword_20D7FE0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A66CD0  (binary VA: 0xa66cd0)
// Original: sub_A66CD0
// ----------------------------------------------------------------------------
void sub_A66CD0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D7FB0;
  if ( dword_20D7FB0 != 0 )
  {
    if ( dword_20D7FC0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D7FB0;
    }
    while ( dword_20D7FC0 > v1 );
    if ( dword_20D7FB0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D7FB0 = 0;
    dword_20D7FC0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A66E80  (binary VA: 0xa66e80)
// Original: sub_A66E80
// ----------------------------------------------------------------------------
void sub_A66E80()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D7F90;
  if ( dword_20D7F90 != 0 )
  {
    if ( dword_20D7FA0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D7F90;
    }
    while ( dword_20D7FA0 > v1 );
    if ( dword_20D7F90 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D7F90 = 0;
    dword_20D7FA0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A67030  (binary VA: 0xa67030)
// Original: sub_A67030
// ----------------------------------------------------------------------------
void sub_A67030()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D7F70;
  if ( dword_20D7F70 != 0 )
  {
    if ( dword_20D7F80 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D7F70;
    }
    while ( dword_20D7F80 > v1 );
    if ( dword_20D7F70 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D7F70 = 0;
    dword_20D7F80 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A671E0  (binary VA: 0xa671e0)
// Original: sub_A671E0
// ----------------------------------------------------------------------------
void sub_A671E0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D7F50;
  if ( dword_20D7F50 != 0 )
  {
    if ( dword_20D7F60 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D7F50;
    }
    while ( dword_20D7F60 > v1 );
    if ( dword_20D7F50 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D7F50 = 0;
    dword_20D7F60 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A67390  (binary VA: 0xa67390)
// Original: sub_A67390
// ----------------------------------------------------------------------------
void sub_A67390()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D7F30;
  if ( dword_20D7F30 != 0 )
  {
    if ( dword_20D7F40 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D7F30;
    }
    while ( dword_20D7F40 > v1 );
    if ( dword_20D7F30 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D7F30 = 0;
    dword_20D7F40 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A67540  (binary VA: 0xa67540)
// Original: sub_A67540
// ----------------------------------------------------------------------------
void sub_A67540()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D7F10;
  if ( dword_20D7F10 != 0 )
  {
    if ( dword_20D7F20 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D7F10;
    }
    while ( dword_20D7F20 > v1 );
    if ( dword_20D7F10 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D7F10 = 0;
    dword_20D7F20 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A676F0  (binary VA: 0xa676f0)
// Original: sub_A676F0
// ----------------------------------------------------------------------------
void sub_A676F0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D7EF0;
  if ( dword_20D7EF0 != 0 )
  {
    if ( dword_20D7F00 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D7EF0;
    }
    while ( dword_20D7F00 > v1 );
    if ( dword_20D7EF0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D7EF0 = 0;
    dword_20D7F00 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A678A0  (binary VA: 0xa678a0)
// Original: sub_A678A0
// ----------------------------------------------------------------------------
void sub_A678A0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D7ED0;
  if ( dword_20D7ED0 != 0 )
  {
    if ( dword_20D7EE0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[8 * v2] + 8))(&v0[8 * v2]);
      v0 = (uint32_t *)dword_20D7ED0;
    }
    while ( dword_20D7EE0 > v1 );
    if ( dword_20D7ED0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D7ED0 = 0;
    dword_20D7EE0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A67A60  (binary VA: 0xa67a60)
// Original: sub_A67A60
// ----------------------------------------------------------------------------
void sub_A67A60()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D7EB0;
  if ( dword_20D7EB0 != 0 )
  {
    if ( dword_20D7EC0 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 40;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D7EB0;
    }
    while ( dword_20D7EC0 > v2 );
    if ( dword_20D7EB0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D7EB0 = 0;
    dword_20D7EC0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A67C30  (binary VA: 0xa67c30)
// Original: sub_A67C30
// ----------------------------------------------------------------------------
void sub_A67C30()
{
  char *v0;
  unsigned int v1;
  int v2;

  v0 = (char *)dword_20D7E90;
  if ( dword_20D7E90 != 0 )
  {
    if ( dword_20D7EA0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = 276 * v1++;
      G4_VCALL<void>(&v0[v2], 8);
      v0 = (char *)dword_20D7E90;
    }
    while ( dword_20D7EA0 > v1 );
    if ( dword_20D7E90 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D7E90 = 0;
    dword_20D7EA0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A67E00  (binary VA: 0xa67e00)
// Original: sub_A67E00
// ----------------------------------------------------------------------------
void sub_A67E00()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D7E70;
  if ( dword_20D7E70 != 0 )
  {
    if ( dword_20D7E80 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 36;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D7E70;
    }
    while ( dword_20D7E80 > v2 );
    if ( dword_20D7E70 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D7E70 = 0;
    dword_20D7E80 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A67FC0  (binary VA: 0xa67fc0)
// Original: sub_A67FC0
// ----------------------------------------------------------------------------
void sub_A67FC0()
{
  char *v0;
  unsigned int v1;
  int v2;

  v0 = (char *)dword_20D7E50;
  if ( dword_20D7E50 != 0 )
  {
    if ( dword_20D7E60 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = 104 * v1++;
      G4_VCALL<void>(&v0[v2], 8);
      v0 = (char *)dword_20D7E50;
    }
    while ( dword_20D7E60 > v1 );
    if ( dword_20D7E50 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D7E50 = 0;
    dword_20D7E60 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A68180  (binary VA: 0xa68180)
// Original: sub_A68180
// ----------------------------------------------------------------------------
void sub_A68180()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D7E30;
  if ( dword_20D7E30 != 0 )
  {
    if ( dword_20D7E40 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 12;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D7E30;
    }
    while ( dword_20D7E40 > v2 );
    if ( dword_20D7E30 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D7E30 = 0;
    dword_20D7E40 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A68350  (binary VA: 0xa68350)
// Original: sub_A68350
// ----------------------------------------------------------------------------
void sub_A68350()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D7E10;
  if ( dword_20D7E10 != 0 )
  {
    if ( dword_20D7E20 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 28;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D7E10;
    }
    while ( dword_20D7E20 > v2 );
    if ( dword_20D7E10 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D7E10 = 0;
    dword_20D7E20 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A68520  (binary VA: 0xa68520)
// Original: sub_A68520
// ----------------------------------------------------------------------------
void sub_A68520()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D7DF0;
  if ( dword_20D7DF0 != 0 )
  {
    if ( dword_20D7E00 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 68;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D7DF0;
    }
    while ( dword_20D7E00 > v2 );
    if ( dword_20D7DF0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D7DF0 = 0;
    dword_20D7E00 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A686E0  (binary VA: 0xa686e0)
// Original: sub_A686E0
// ----------------------------------------------------------------------------
void sub_A686E0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D7DD0;
  if ( dword_20D7DD0 != 0 )
  {
    if ( dword_20D7DE0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[4 * v2] + 8))(&v0[4 * v2]);
      v0 = (uint32_t *)dword_20D7DD0;
    }
    while ( dword_20D7DE0 > v1 );
    if ( dword_20D7DD0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D7DD0 = 0;
    dword_20D7DE0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A688A0  (binary VA: 0xa688a0)
// Original: sub_A688A0
// ----------------------------------------------------------------------------
void sub_A688A0()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D7DB0;
  if ( dword_20D7DB0 != 0 )
  {
    if ( dword_20D7DC0 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 24;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D7DB0;
    }
    while ( dword_20D7DC0 > v2 );
    if ( dword_20D7DB0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D7DB0 = 0;
    dword_20D7DC0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A68A60  (binary VA: 0xa68a60)
// Original: sub_A68A60
// ----------------------------------------------------------------------------
void sub_A68A60()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D7D90;
  if ( dword_20D7D90 != 0 )
  {
    if ( dword_20D7DA0 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[16 * v2] + 8))(&v0[16 * v2]);
      v0 = (uint32_t *)dword_20D7D90;
    }
    while ( dword_20D7DA0 > v1 );
    if ( dword_20D7D90 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D7D90 = 0;
    dword_20D7DA0 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A68C20  (binary VA: 0xa68c20)
// Original: sub_A68C20
// ----------------------------------------------------------------------------
void sub_A68C20()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D7D70;
  if ( dword_20D7D70 != 0 )
  {
    if ( dword_20D7D80 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 40;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D7D70;
    }
    while ( dword_20D7D80 > v2 );
    if ( dword_20D7D70 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D7D70 = 0;
    dword_20D7D80 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A68DF0  (binary VA: 0xa68df0)
// Original: sub_A68DF0
// ----------------------------------------------------------------------------
void sub_A68DF0()
{
  char *v0;
  int v1;
  unsigned int v2;
  char *v3;

  v0 = (char *)dword_20D7D50;
  if ( dword_20D7D50 != 0 )
  {
    if ( dword_20D7D60 == 0 )
      goto LABEL_6;
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = &v0[v1];
      ++v2;
      v1 += 48;
      G4_VCALL<void>(v3, 8);
      v0 = (char *)dword_20D7D50;
    }
    while ( dword_20D7D60 > v2 );
    if ( dword_20D7D50 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D7D50 = 0;
    dword_20D7D60 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A68FB0  (binary VA: 0xa68fb0)
// Original: sub_A68FB0
// ----------------------------------------------------------------------------
void sub_A68FB0()
{
  uint32_t *v0;
  unsigned int v1;
  unsigned int v2;

  v0 = (uint32_t *)dword_20D7D30;
  if ( dword_20D7D30 != 0 )
  {
    if ( dword_20D7D40 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = v1++;
      (*(void (**)(uint32_t *))(v0[16 * v2] + 8))(&v0[16 * v2]);
      v0 = (uint32_t *)dword_20D7D30;
    }
    while ( dword_20D7D40 > v1 );
    if ( dword_20D7D30 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D7D30 = 0;
    dword_20D7D40 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A69160  (binary VA: 0xa69160)
// Original: sub_A69160
// ----------------------------------------------------------------------------
void sub_A69160()
{
  char *v0;
  unsigned int v1;
  int v2;

  v0 = (char *)dword_20D7D10;
  if ( dword_20D7D10 != 0 )
  {
    if ( dword_20D7D20 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = 104 * v1++;
      G4_VCALL<void>(&v0[v2], 8);
      v0 = (char *)dword_20D7D10;
    }
    while ( dword_20D7D20 > v1 );
    if ( dword_20D7D10 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D7D10 = 0;
    dword_20D7D20 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A69310  (binary VA: 0xa69310)
// Original: sub_A69310
// ----------------------------------------------------------------------------
void sub_A69310()
{
  char *v0;
  unsigned int v1;
  int v2;

  v0 = (char *)dword_20D7CF0;
  if ( dword_20D7CF0 != 0 )
  {
    if ( dword_20D7D00 == 0 )
      goto LABEL_6;
    v1 = 0;
    do
    {
      v2 = 100 * v1++;
      G4_VCALL<void>(&v0[v2], 8);
      v0 = (char *)dword_20D7CF0;
    }
    while ( dword_20D7D00 > v1 );
    if ( dword_20D7CF0 != 0 )
LABEL_6:
      opDeleteArray(v0);
    dword_20D7CF0 = 0;
    dword_20D7D00 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A69380  (binary VA: 0xa69380)
// Original: sub_A69380
// ----------------------------------------------------------------------------
void sub_A69380(float *a1, char *s)
{
  long double v2; // fst7
  float v3; // xmm0_4
  size_t v4;
  char *endptr;

  if ( s != nullptr )
  {
    endptr = nullptr;
    v2 = strtod(s, &endptr);
    if ( endptr == s || *endptr != 0 )
    {
      v4 = strlen(s);
      g4_std_compat::string_assign((int)(uintptr_t)(a1 + 1), s, v4);
    }
    else
    {
      v3 = v2;
      *a1 = v3;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A694E0  (binary VA: 0xa694e0)
// Original: sub_A694E0
// ----------------------------------------------------------------------------
int sub_A694E0(int a1, int *a2, float *a3)
{
  int result;
  float *v4;
  float *v5;
  int v6;
  float v7; // xmm0_4
  uint8_t *v8;

  result = 0;
  *(uint32_t *)a3 = 3;
  a3[1] = -1.0;
  a3[2] = 0.0;
  v4 = *(float **)(a1 + 8);
  if ( v4 != nullptr )
  {
    v5 = (float *)(a1 + 4);
    v6 = *a2;
    do
    {
      while ( (int32_t)(*((uint32_t *)v4 + 4)) >= v6 )
      {
        v5 = v4;
        v4 = *((float **)v4 + 2);
        if ( v4 == nullptr )
          goto LABEL_6;
      }
      v4 = *((float **)v4 + 3);
    }
    while ( v4 != nullptr );
LABEL_6:
    result = 0;
    if ( (float *)(a1 + 4) != v5 && (int32_t)(*((uint32_t *)v5 + 4)) <= v6 )
    {
      v7 = v5[5];
      if ( v7 == 3.4028235e38f )
      {
        v8 = *((uint8_t **)v5 + 6);
        result = 1;
        if ( *((uint32_t *)v8 - 3) != 0 && *v8 != 0 )
        {
          *(uint32_t *)a3 = 2;
          *((uint32_t *)a3 + 2) = (uint32_t)(uintptr_t)(v8);
        }
      }
      else
      {
        *(uint32_t *)a3 = 1;
        a3[1] = v7;
        return 1;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A69590  (binary VA: 0xa69590)
// Original: sub_A69590
// ----------------------------------------------------------------------------
void sub_A69590(uint32_t *a1, int *a2, char *nptr)
{
  long double v3; // fst7
  float v4; // xmm0_4
  float *v5;
  int v6;
  float *v7;
  int v8;
  size_t v9;
  int v10;
  union { int v11; int v12; };
  union { alignas(4) float *v13; uint8_t _g4_pad_v13[5]; };
  alignas(16) int v14[4];
  alignas(16) char *endptr;
  float v16;
  alignas(8) uint32_t v17[2];
  alignas(16) uint32_t *v18;
  union {
    alignas(4) uint8_t _g4_raw[28];
    int _m0[2];
    struct { uint8_t _p[8]; uint8_t _m[20]; } _s1;
  } _g4_u0;
  int (&v19)[2] = _g4_u0._m0;
  uint8_t (&v20)[20] = _g4_u0._s1._m;

  if ( nptr != nullptr && a1 != nullptr )
  {
    v16 = 3.4028235e38f;
    endptr = nullptr;
    v17[0] = (uint32_t)(uintptr_t)(&dword_213B814);
    v3 = strtod(nptr, &endptr);
    if ( nptr == endptr || *endptr != 0 )
    {
      v9 = strlen(nptr);
      g4_std_compat::string_assign((int)(uintptr_t)(v17), nptr, v9);
    }
    else
    {
      v4 = v3;
      v16 = v4;
    }
    v5 = (float *)a1[2];
    if ( v5 != nullptr )
    {
      v6 = *a2;
      v7 = (float *)(a1 + 1);
      do
      {
        while ( (int32_t)(*((uint32_t *)v5 + 4)) >= v6 )
        {
          v7 = v5;
          v5 = *((float **)v5 + 2);
          if ( v5 == nullptr )
            goto LABEL_11;
        }
        v5 = *((float **)v5 + 3);
      }
      while ( v5 != nullptr );
LABEL_11:
      if ( a1 + 1 != (uint32_t *)v7 && (int32_t)(*((uint32_t *)v7 + 4)) <= v6 )
        goto LABEL_20;
    }
    else
    {
      v7 = (float *)(a1 + 1);
      v6 = *a2;
    }
    v19[0] = v6;
    v18 = &dword_213B814;
    v17[1] = 2139095039;
    v19[1] = 2139095039;
    g4_std::string::construct_copy(v20, &v18);
    if ( a1 + 1 == (uint32_t *)v7 )
    {
      if ( a1[5] != 0 && (int32_t)*(uint32_t *)(a1[4] + 16) < v19[0] )
      {
        sub_A38340(v14, (int)(uintptr_t)(a1), 0, a1[4], v19);
        goto LABEL_32;
      }
    }
    else
    {
      if ( v19[0] >= (int32_t)(*((uint32_t *)v7 + 4)) )
      {
        if ( v19[0] <= (int32_t)(*((uint32_t *)v7 + 4)) )
          goto LABEL_19;
        if ( (float *)a1[4] != v7 )
        {
          v12 = v19[0];
          v10 = sub_19048E0(v7);
          if ( v12 >= (int32_t)*(uint32_t *)(v10 + 16) )
            goto LABEL_33;
          if ( *((uint32_t *)v7 + 3) != 0 )
          {
            sub_A38340(v14, (int)(uintptr_t)(a1), v10, v10, v19);
            v7 = (float *)v14[0];
            goto LABEL_19;
          }
        }
        sub_A38340(v14, (int)(uintptr_t)(a1), 0, (int)(uintptr_t)(v7), v19);
        goto LABEL_32;
      }
      if ( (float *)a1[3] == v7 )
      {
LABEL_18:
        sub_A38340(v14, (int)(uintptr_t)(a1), (int)(uintptr_t)(v7), (int)(uintptr_t)(v7), v19);
        v7 = (float *)v14[0];
LABEL_19:
        g4_std::string::Destroy(v20);
        g4_std::string::Destroy(&v18);
LABEL_20:
        v7[5] = v16;
        g4_std::string::assign_str(v7 + 6, v17);
        g4_std::string::Destroy(v17);
        return;
      }
      v11 = v19[0];
      v8 = sub_1904940(v7);
      if ( v11 > (int32_t)*(uint32_t *)(v8 + 16) )
      {
        if ( *(uint32_t *)(v8 + 12) != 0 )
          goto LABEL_18;
        sub_A38340(v14, (int)(uintptr_t)(a1), 0, v8, v19);
LABEL_32:
        v7 = (float *)v14[0];
        goto LABEL_19;
      }
    }
LABEL_33:
    sub_A38430((int)(uintptr_t)(&v13), (int)(uintptr_t)(a1), v19);
    v7 = v13;
    goto LABEL_19;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A69860  (binary VA: 0xa69860)
// Original: sub_A69860
// ----------------------------------------------------------------------------
void sub_A69860(int a1, char *a2, char *nptr)
{
  unsigned int v3;
  char *v4;
  char *v5;
  unsigned int v6;
  int v7;
  uint8_t v8[5];
  char *s[4];

  if ( a2 != nullptr && *a2 != 96 )
  {
    v3 = 0;
    g4_std::string::construct_from_cstr((int)(uintptr_t)(s), a2, (int)(uintptr_t)(v8));
    GLFUtils::ToLowerCase(s, 0, -1);
    v4 = s[0];
    v5 = &v4[strlen(s[0])];
    if ( v4 != v5 )
    {
      v6 = 0;
      do
      {
        v7 = *v4++;
        v6 ^= (v6 << 6) + ((unsigned int)(v6) >> 2) - 1640531527 + v7;
      }
      while ( v4 != v5 );
      v3 = v6;
    }
    g4_std::string::Destroy(s);
    *(uint32_t *)&v8[1] = v3;
    sub_A69590((uint32_t *)(a1 + 4), (int *)&v8[1], nptr);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A69950  (binary VA: 0xa69950)
// Original: sub_A69950
// ----------------------------------------------------------------------------
int sub_A69950(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a69950)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A69BD0  (binary VA: 0xa69bd0)
// Original: sub_A69BD0
// ----------------------------------------------------------------------------
void sub_A69BD0(int a1, char *a2, char *nptr)
{
  int v3[4];

  if ( nptr != nullptr && a2 != nullptr && *a2 != 96 )
  {
    v3[0] = sub_5EC400(a2);
    sub_A69590((uint32_t *)(a1 + 120), v3, nptr);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A69C30  (binary VA: 0xa69c30)
// Original: sub_A69C30
// ----------------------------------------------------------------------------
void sub_A69C30(uint32_t *a1, int *a2, uint32_t *a3)
{
  uint32_t *v3;
  int v4;
  uint32_t *v5;
  int v6;
  int v7;
  union { int v8; int v9; };
  union { alignas(16) uint32_t *v10; uint8_t _g4_pad_v10[5]; };
  int v11[4];
  uint32_t *v12;
  union {
    alignas(16) uint8_t _g4_raw[28];
    int _m0[2];
    struct { uint8_t _p[8]; uint8_t _m[20]; } _s1;
  } _g4_u0;
  int (&v13)[2] = _g4_u0._m0;
  uint8_t (&v14)[20] = _g4_u0._s1._m;

  if ( a1 != nullptr )
  {
    v3 = (uint32_t *)a1[2];
    if ( v3 != nullptr )
    {
      v4 = *a2;
      v5 = a1 + 1;
      do
      {
        while ( (int32_t)v3[4] >= v4 )
        {
          v5 = v3;
          v3 = (uint32_t *)v3[2];
          if ( v3 == nullptr )
            goto LABEL_7;
        }
        v3 = (uint32_t *)v3[3];
      }
      while ( v3 != nullptr );
LABEL_7:
      if ( a1 + 1 != v5 && (int32_t)v5[4] <= v4 )
        goto LABEL_16;
    }
    else
    {
      v5 = a1 + 1;
      v4 = *a2;
    }
    v13[0] = v4;
    v12 = &dword_213B814;
    v11[3] = 2139095039;
    v13[1] = 2139095039;
    g4_std::string::construct_copy(v14, &v12);
    if ( a1 + 1 == v5 )
    {
      if ( a1[5] != 0 )
      {
        v6 = a1[4];
        if ( (int32_t)*(uint32_t *)(v6 + 16) < v13[0] )
        {
LABEL_27:
          sub_A38340(v11, (int)(uintptr_t)(a1), 0, v6, v13);
LABEL_28:
          v5 = (uint32_t *)v11[0];
          goto LABEL_15;
        }
      }
    }
    else
    {
      if ( v13[0] >= (int32_t)v5[4] )
      {
        if ( v13[0] <= (int32_t)v5[4] )
          goto LABEL_15;
        if ( (uint32_t *)a1[4] != v5 )
        {
          v9 = v13[0];
          v7 = sub_19048E0(v5);
          if ( v9 >= (int32_t)*(uint32_t *)(v7 + 16) )
            goto LABEL_25;
          if ( v5[3] != 0 )
          {
            sub_A38340(v11, (int)(uintptr_t)(a1), v7, v7, v13);
            v5 = (uint32_t *)v11[0];
            goto LABEL_15;
          }
        }
        sub_A38340(v11, (int)(uintptr_t)(a1), 0, (int)(uintptr_t)(v5), v13);
        goto LABEL_28;
      }
      if ( (uint32_t *)a1[3] == v5 )
      {
LABEL_14:
        sub_A38340(v11, (int)(uintptr_t)(a1), (int)(uintptr_t)(v5), (int)(uintptr_t)(v5), v13);
        v5 = (uint32_t *)v11[0];
LABEL_15:
        g4_std::string::Destroy(v14);
        g4_std::string::Destroy(&v12);
LABEL_16:
        v5[5] = *a3;
        g4_std::string::assign_str(v5 + 6, a3 + 1);
        return;
      }
      v8 = v13[0];
      v6 = sub_1904940(v5);
      if ( v8 > (int32_t)*(uint32_t *)(v6 + 16) )
      {
        if ( *(uint32_t *)(v6 + 12) != 0 )
          goto LABEL_14;
        goto LABEL_27;
      }
    }
LABEL_25:
    sub_A38430((int)(uintptr_t)(&v10), (int)(uintptr_t)(a1), v13);
    v5 = v10;
    goto LABEL_15;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A69E50  (binary VA: 0xa69e50)
// Original: sub_A69E50
// ----------------------------------------------------------------------------
int sub_A69E50()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A69E70  (binary VA: 0xa69e70)
// Original: sub_A69E70
// ----------------------------------------------------------------------------
void sub_A69E70(uint32_t *a1, int a2)
{
  uint32_t *v2;
  int v3;
  uint32_t *v4;
  uint32_t *v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  uint32_t *v12;
  uint32_t *v13;
  int v14;
  uint32_t *v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  uint32_t *v22;
  uint32_t *v23;
  char v24; // si
  int v25;
  char v26;
  bool v27;
  uint32_t *v28;
  uint32_t *v29;
  char v30; // si
  int v31;
  char v32;
  int v33;
  uint32_t *v34;
  char v35; // di
  uint32_t *v36;
  char v37; // di
  uint32_t *v38;
  char v39; // di
  uint32_t *v40;
  char v41; // di
  union {
    int v42;
    int v43;
    int v44;
    uint32_t *v45;
    uint32_t *v46;
    uint32_t *v47;
  };
  union {
    int v48;
    int v49;
    int v50;
    int v51;
    uint32_t *v52;
    int v53;
    uint32_t *v54;
    uint32_t *v55;
    uint32_t *v56;
    uint32_t *v57;
  };
  union { uint32_t *v58; uint32_t *v59; };
  union { int v60; uint32_t *v61; };
  union { uint32_t *v62; uint32_t *v63; };
  union {
    int v64;
    uint32_t *v65;
    int v66;
    int v67;
    uint32_t *v68;
    int v69;
    uint32_t *v70;
  };
  union { int v71; int v72; };
  union { uint32_t *v73; uint32_t *v74; int v75; int v76; };
  int v77[2];
  uint32_t v78[2];
  uint32_t *v79;
  union {
    alignas(16) uint8_t _g4_raw[16];
    int _m0;
    struct { uint8_t _p[4]; int _m; } _s1;
    struct { uint8_t _p[8]; uint8_t _m[8]; } _s2;
  } _g4_u0;
  int &v80 = _g4_u0._m0;
  int &v81 = _g4_u0._s1._m;
  uint8_t (&v82)[8] = _g4_u0._s2._m;
  union {
    alignas(16) uint8_t _g4_raw[28];
    int _m0;
    struct { uint8_t _p[4]; int _m; } _s1;
    struct { uint8_t _p[8]; uint8_t _m[20]; } _s2;
  } _g4_u1;
  int &v83 = _g4_u1._m0;
  int &v84 = _g4_u1._s1._m;
  uint8_t (&v85)[20] = _g4_u1._s2._m;

  v2 = a1;
  v3 = *(uint32_t *)(a2 + 16);
  if ( v3 == a2 + 8 )
    goto LABEL_22;
  v71 = (int)(uintptr_t)(a1 + 1);
  do
  {
    if ( a1 == (uint32_t *)-4 )
      goto LABEL_21;
    v4 = (uint32_t *)v2[3];
    v5 = v2 + 2;
    v73 = v2 + 2;
    v6 = *(uint32_t *)(v3 + 16);
    if ( v4 != nullptr )
    {
      do
      {
        while ( (int32_t)v4[4] >= v6 )
        {
          v5 = v4;
          v4 = (uint32_t *)v4[2];
          if ( v4 == nullptr )
            goto LABEL_9;
        }
        v4 = (uint32_t *)v4[3];
      }
      while ( v4 != nullptr );
LABEL_9:
      if ( v73 != v5 && (int32_t)v5[4] <= v6 )
        goto LABEL_20;
    }
    v80 = *(uint32_t *)(v3 + 16);
    v78[0] = (uint32_t)(uintptr_t)(&dword_213B814);
    v42 = (int)(uintptr_t)(v5);
    v77[1] = 2139095039;
    v81 = 2139095039;
    g4_std::string::construct_copy(v82, v78);
    v7 = v42;
    if ( v73 == (uint32_t *)v42 )
    {
      if ( v2[6] != 0 && (int32_t)*(uint32_t *)(v2[5] + 16) < v80 )
      {
        sub_A38340(v77, v71, 0, v2[5], &v80);
        goto LABEL_106;
      }
      v22 = (uint32_t *)v2[3];
      if ( v22 == nullptr )
      {
        v22 = v2 + 2;
        goto LABEL_130;
      }
      v66 = v3;
      while ( 1 )
      {
        v25 = v22[4];
        if ( v25 > v80 )
        {
          v23 = (uint32_t *)v22[2];
          v24 = 1;
          if ( v23 == nullptr )
            goto LABEL_63;
        }
        else
        {
          v23 = (uint32_t *)v22[3];
          v24 = 0;
          if ( v23 == nullptr )
          {
LABEL_63:
            v26 = v24;
            v3 = v66;
            v27 = v26 == 0;
            v7 = (int)(uintptr_t)(v22);
            if ( v27 )
            {
              if ( v25 < v80 )
                goto LABEL_124;
              goto LABEL_19;
            }
LABEL_130:
            if ( (uint32_t *)v2[4] != v22 )
            {
              v56 = v22;
              v7 = sub_19048F0(v22);
              v22 = v56;
              if ( (int32_t)*(uint32_t *)(v7 + 16) >= v80 )
                goto LABEL_19;
            }
LABEL_124:
            sub_A38340(v77, v71, 0, (int)(uintptr_t)(v22), &v80);
            goto LABEL_106;
          }
        }
        v22 = v23;
      }
    }
    v64 = v80;
    if ( v80 >= (int32_t)*(uint32_t *)(v42 + 16) )
    {
      if ( v80 <= (int32_t)*(uint32_t *)(v42 + 16) )
        goto LABEL_19;
      if ( v2[5] != v42 )
      {
        v19 = sub_19048E0(v42);
        if ( v64 >= (int32_t)*(uint32_t *)(v19 + 16) )
        {
          v22 = (uint32_t *)v2[3];
          if ( v22 != nullptr )
          {
            v61 = v2;
            while ( 1 )
            {
              if ( v64 < (int32_t)v22[4] )
              {
                v40 = (uint32_t *)v22[2];
                v41 = 1;
                if ( v40 == nullptr )
                  goto LABEL_122;
              }
              else
              {
                v40 = (uint32_t *)v22[3];
                v41 = 0;
                if ( v40 == nullptr )
                {
LABEL_122:
                  v27 = v41 == 0;
                  v76 = v22[4];
                  v2 = v61;
                  v7 = (int)(uintptr_t)(v22);
                  if ( v27 )
                    goto LABEL_123;
                  goto LABEL_139;
                }
              }
              v22 = v40;
            }
          }
          v22 = v2 + 2;
LABEL_139:
          if ( (uint32_t *)v2[4] != v22 )
          {
            v57 = v22;
            v7 = sub_19048F0(v22);
            v76 = *(uint32_t *)(v7 + 16);
            v22 = v57;
LABEL_123:
            if ( v64 > v76 )
              goto LABEL_124;
            goto LABEL_19;
          }
          goto LABEL_124;
        }
        if ( *(uint32_t *)(v42 + 12) != 0 )
        {
          sub_A38340(v77, v71, v19, v19, &v80);
          v7 = v77[0];
          goto LABEL_19;
        }
      }
      sub_A38340(v77, v71, 0, v42, &v80);
LABEL_106:
      v7 = v77[0];
      goto LABEL_19;
    }
    v60 = v2[4];
    if ( v60 == v42 )
    {
      sub_A38340(v77, v71, v42, v42, &v80);
      v7 = v77[0];
      goto LABEL_19;
    }
    v8 = sub_1904940(v42);
    if ( v64 > (int32_t)*(uint32_t *)(v8 + 16) )
    {
      if ( *(uint32_t *)(v8 + 12) != 0 )
      {
        v9 = opNew(0x1Cu);
        v10 = v42;
        if ( v9 != -16 )
        {
          *(uint32_t *)(v9 + 16) = v80;
          *(uint32_t *)(v9 + 20) = v81;
          v48 = v9;
          g4_std::string::construct_copy(v9 + 24, v82);
          v10 = v42;
          v9 = v48;
        }
        v49 = v9;
        sub_1904970(1, v9, v10, v73);
        ++v2[6];
        v7 = v49;
        goto LABEL_19;
      }
      sub_A38340(v77, v71, 0, v8, &v80);
      goto LABEL_106;
    }
    v22 = (uint32_t *)v2[3];
    if ( v22 == nullptr )
    {
      v22 = v2 + 2;
LABEL_102:
      if ( (uint32_t *)v60 != v22 )
      {
        v54 = v22;
        v7 = sub_19048F0(v22);
        v22 = v54;
        if ( v64 <= (int32_t)*(uint32_t *)(v7 + 16) )
          goto LABEL_19;
        goto LABEL_124;
      }
      sub_A38340(v77, v71, 0, v60, &v80);
      goto LABEL_106;
    }
    v58 = v2;
    while ( v64 < (int32_t)v22[4] )
    {
      v34 = (uint32_t *)v22[2];
      v35 = 1;
      if ( v34 == nullptr )
        goto LABEL_85;
LABEL_82:
      v22 = v34;
    }
    v34 = (uint32_t *)v22[3];
    v35 = 0;
    if ( v34 != nullptr )
      goto LABEL_82;
LABEL_85:
    v27 = v35 == 0;
    v2 = v58;
    v7 = (int)(uintptr_t)(v22);
    if ( !v27 )
      goto LABEL_102;
    if ( v64 > (int32_t)v22[4] )
      goto LABEL_124;
LABEL_19:
    v43 = v7;
    g4_std::string::Destroy(v82);
    g4_std::string::Destroy(v78);
    v5 = (uint32_t *)v43;
LABEL_20:
    v5[5] = *(uint32_t *)(v3 + 20);
    g4_std::string::assign_str(v5 + 6, v3 + 24);
LABEL_21:
    v3 = sub_19048E0(v3);
  }
  while ( v3 != a2 + 8 );
LABEL_22:
  v11 = *(uint32_t *)(a2 + 40);
  if ( v11 == a2 + 32 )
    return;
  v72 = (int)(uintptr_t)(v2 + 7);
  do
  {
    if ( v72 == 0 )
      goto LABEL_42;
    v12 = (uint32_t *)v2[9];
    v13 = v2 + 8;
    v74 = v2 + 8;
    v14 = *(uint32_t *)(v11 + 16);
    if ( v12 != nullptr )
    {
      do
      {
        while ( v14 <= (int32_t)v12[4] )
        {
          v13 = v12;
          v12 = (uint32_t *)v12[2];
          if ( v12 == nullptr )
            goto LABEL_30;
        }
        v12 = (uint32_t *)v12[3];
      }
      while ( v12 != nullptr );
LABEL_30:
      if ( v74 != v13 && v14 >= (int32_t)v13[4] )
        goto LABEL_41;
    }
    v83 = *(uint32_t *)(v11 + 16);
    v79 = &dword_213B814;
    v44 = (int)(uintptr_t)(v13);
    v78[1] = 2139095039;
    v84 = 2139095039;
    g4_std::string::construct_copy(v85, &v79);
    v15 = (uint32_t *)v44;
    if ( (uint32_t *)v44 == v74 )
    {
      if ( v2[12] == 0 || (int32_t)(*(uint32_t *)((v16 = v2[11]) + 16)) >= v83 )
      {
        v28 = (uint32_t *)v2[9];
        if ( v28 != nullptr )
        {
          v67 = v11;
          while ( 1 )
          {
            v31 = v28[4];
            if ( v83 < v31 )
            {
              v29 = (uint32_t *)v28[2];
              v30 = 1;
              if ( v29 == nullptr )
                goto LABEL_76;
            }
            else
            {
              v29 = (uint32_t *)v28[3];
              v30 = 0;
              if ( v29 == nullptr )
              {
LABEL_76:
                v32 = v30;
                v11 = v67;
                v27 = v32 == 0;
                v33 = (int)(uintptr_t)(v28);
                if ( v27 )
                {
                  if ( v31 >= v83 )
                  {
LABEL_78:
                    v15 = v28;
                    goto LABEL_40;
                  }
LABEL_133:
                  sub_A38340(v77, v72, 0, v33, &v83);
                  goto LABEL_134;
                }
LABEL_126:
                if ( (uint32_t *)v2[10] != v28 )
                {
                  v55 = v28;
                  v70 = (uint32_t *)sub_19048F0(v28);
                  v33 = (int)(uintptr_t)(v55);
                  v28 = v70;
                  if ( (int32_t)v70[4] >= v83 )
                    goto LABEL_78;
                  goto LABEL_133;
                }
                sub_A38340(v77, v72, 0, (int)(uintptr_t)(v28), &v83);
LABEL_134:
                v15 = (uint32_t *)v77[0];
                goto LABEL_40;
              }
            }
            v28 = v29;
          }
        }
        v28 = (uint32_t *)v44;
        goto LABEL_126;
      }
      goto LABEL_68;
    }
    if ( v83 >= (int32_t)*(uint32_t *)(v44 + 16) )
    {
      if ( v83 <= (int32_t)*(uint32_t *)(v44 + 16) )
        goto LABEL_40;
      if ( v44 == v2[11] )
        goto LABEL_135;
      v53 = v83;
      v20 = sub_19048E0(v44);
      v21 = v53;
      if ( v53 < (int32_t)*(uint32_t *)(v20 + 16) )
      {
        if ( *(uint32_t *)(v44 + 12) != 0 )
        {
          sub_A38340(v77, v72, v20, v20, &v83);
          v15 = (uint32_t *)v77[0];
          goto LABEL_40;
        }
        sub_A38340(v77, v72, 0, v44, &v83);
        goto LABEL_69;
      }
      v15 = (uint32_t *)v2[9];
      if ( v15 == nullptr )
      {
        v15 = v2 + 8;
        goto LABEL_142;
      }
      v62 = v2;
      while ( 1 )
      {
        if ( v53 < (int32_t)v15[4] )
        {
          v38 = (uint32_t *)v15[2];
          v39 = 1;
          if ( v38 == nullptr )
            goto LABEL_113;
        }
        else
        {
          v38 = (uint32_t *)v15[3];
          v39 = 0;
          if ( v38 == nullptr )
          {
LABEL_113:
            v75 = v15[4];
            v27 = v39 == 0;
            v2 = v62;
            v69 = (int)(uintptr_t)(v15);
            if ( v27 )
              goto LABEL_114;
LABEL_142:
            if ( (uint32_t *)v2[10] != v15 )
            {
              v47 = v15;
              v63 = (uint32_t *)sub_19048F0(v15);
              v69 = (int)(uintptr_t)(v47);
              v75 = v63[4];
              v15 = v63;
              v21 = v53;
LABEL_114:
              if ( v21 <= v75 )
                goto LABEL_40;
              sub_A38340(v77, v72, 0, v69, &v83);
LABEL_69:
              v15 = (uint32_t *)v77[0];
              goto LABEL_40;
            }
LABEL_135:
            sub_A38340(v77, v72, 0, (int)(uintptr_t)(v15), &v83);
            goto LABEL_69;
          }
        }
        v15 = v38;
      }
    }
    v65 = (uint32_t *)v2[10];
    if ( (uint32_t *)v44 == v65 )
    {
      sub_A38340(v77, v72, v44, v44, &v83);
      v15 = (uint32_t *)v77[0];
      goto LABEL_40;
    }
    v50 = v83;
    v16 = sub_1904940(v44);
    if ( v50 > (int32_t)*(uint32_t *)(v16 + 16) )
    {
      if ( *(uint32_t *)(v16 + 12) == 0 )
        goto LABEL_68;
      v17 = opNew(0x1Cu);
      v18 = v44;
      if ( v17 != -16 )
      {
        *(uint32_t *)(v17 + 16) = v83;
        *(uint32_t *)(v17 + 20) = v84;
        v51 = v17;
        g4_std::string::construct_copy(v17 + 24, v85);
        v18 = v44;
        v17 = v51;
      }
      v52 = (uint32_t *)v17;
      sub_1904970(1, v17, v18, v74);
      ++v2[12];
      v15 = v52;
      goto LABEL_40;
    }
    v15 = (uint32_t *)v2[9];
    if ( v15 == nullptr )
    {
      v15 = v2 + 8;
LABEL_98:
      if ( v65 == v15 )
        goto LABEL_135;
      v46 = v15;
      v68 = (uint32_t *)sub_19048F0(v15);
      v16 = (int)(uintptr_t)(v46);
      v15 = v68;
      if ( v50 <= (int32_t)v68[4] )
        goto LABEL_40;
LABEL_68:
      sub_A38340(v77, v72, 0, v16, &v83);
      goto LABEL_69;
    }
    v59 = v2;
    while ( v50 < (int32_t)v15[4] )
    {
      v36 = (uint32_t *)v15[2];
      v37 = 1;
      if ( v36 == nullptr )
        goto LABEL_94;
LABEL_91:
      v15 = v36;
    }
    v36 = (uint32_t *)v15[3];
    v37 = 0;
    if ( v36 != nullptr )
      goto LABEL_91;
LABEL_94:
    v27 = v37 == 0;
    v2 = v59;
    v16 = (int)(uintptr_t)(v15);
    if ( !v27 )
      goto LABEL_98;
    if ( v50 > (int32_t)v15[4] )
      goto LABEL_68;
LABEL_40:
    v45 = v15;
    g4_std::string::Destroy(v85);
    g4_std::string::Destroy(&v79);
    v13 = v45;
LABEL_41:
    v13[5] = *(uint32_t *)(v11 + 20);
    g4_std::string::assign_str(v13 + 6, v11 + 24);
LABEL_42:
    v11 = sub_19048E0(v11);
  }
  while ( v11 != a2 + 32 );
}

// ----------------------------------------------------------------------------
// Function: sub_A6A800  (binary VA: 0xa6a800)
// Original: sub_A6A800
// ----------------------------------------------------------------------------
int sub_A6A800(uint32_t *a1, int a2)
{
  int v3;
  uint32_t *v5;
  int *v6;
  int result;

  v3 = a1[9];
  if ( (unsigned int)(a1[1] - (((int32_t)(v3 - *a1)) >> 2)) <= 1 )
  {
    sub_A38860((int)(uintptr_t)(a1), 0);
    v3 = a1[9];
  }
  *(uint32_t *)(v3 + 4) = opNew(0x1D4u);
  v5 = (uint32_t *)a1[6];
  if ( v5 != nullptr )
  {
    v5[2] = 0;
    *v5 = (uint32_t)(uintptr_t)(&off_204A6A0);
    v5[3] = 0;
    v5[6] = 0;
    v5[4] = (uint32_t)(uintptr_t)(v5 + 2);
    v5[5] = (uint32_t)(uintptr_t)(v5 + 2);
    v5[8] = 0;
    v5[9] = 0;
    v5[12] = 0;
    v5[10] = (uint32_t)(uintptr_t)(v5 + 8);
    v5[11] = (uint32_t)(uintptr_t)(v5 + 8);
    sub_A69E70(v5, a2);
  }
  v6 = (int *)(a1[9] + 4);
  a1[9] = (uint32_t)(uintptr_t)(v6);
  result = *v6;
  a1[7] = *v6;
  a1[6] = result;
  a1[8] = result + 468;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A6A9C0  (binary VA: 0xa6a9c0)
// Original: sub_A6A9C0
// ----------------------------------------------------------------------------
int sub_A6A9C0(int a1, int a2, uint32_t *a3)
{
  int result;

  result = a2;
  if ( a1 != 0 && a2 != 0 )
  {
    if ( *a3 == 3 )
      return G4_VCALL<int>(a2, 24, a1);
    else
      return G4_VCALL<int>(a2, 16, a1, a3);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A6AA10  (binary VA: 0xa6aa10)
// Original: sub_A6AA10
// ----------------------------------------------------------------------------
int * sub_A6AA10(int a1)
{
  int v1;
  int *result;
  int *v3;

  if ( byte_20DCB00 != 0 )
  {
    v1 = *(uint32_t *)(a1 + 8);
  }
  else
  {
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20DCB00) != 0 )
    {
      dword_20DCB14 = 0;
      dword_20DCB18 = 0;
      dword_20DCB24 = 0;
      dword_20DCB1C = (int)(uintptr_t)(&dword_20DCB14);
      dword_20DCB20 = (int)(uintptr_t)(&dword_20DCB14);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20DCB00);
      __cxa_atexit((void (*)(void *))g4_std::map_int_map_int_Property_0f3ef7::Destroy, &dword_20DCB14 - 1, &unk_20D1280);
    }
    v1 = *(uint32_t *)(a1 + 8);
    if ( byte_20DCB00 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20DCB00) != 0 )
    {
      dword_20DCB14 = 0;
      dword_20DCB1C = (int)(uintptr_t)(&dword_20DCB14);
      dword_20DCB20 = (int)(uintptr_t)(&dword_20DCB14);
      dword_20DCB18 = 0;
      dword_20DCB24 = 0;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20DCB00);
      __cxa_atexit((void (*)(void *))g4_std::map_int_map_int_Property_0f3ef7::Destroy, &dword_20DCB14 - 1, &unk_20D1280);
    }
  }
  result = (int *)dword_20DCB18;
  if ( dword_20DCB18 == 0 )
    return (int *)(**(int (***)(int))a1)(a1);
  v3 = (int *)(&dword_20DCB14);
  do
  {
    while ( result[4] >= v1 )
    {
      v3 = result;
      result = (int *)result[2];
      if ( result == nullptr )
        goto LABEL_8;
    }
    result = (int *)result[3];
  }
  while ( result != nullptr );
LABEL_8:
  if ( v3 == (int *)(uintptr_t)(&dword_20DCB14) || v3[4] > v1 )
    return (int *)(**(int (***)(int))a1)(a1);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A6AB80  (binary VA: 0xa6ab80)
// Original: sub_A6AB80
// ----------------------------------------------------------------------------
uint32_t * sub_A6AB80(uint32_t *a1)
{
  unsigned int v1;
  int v2;
  unsigned int v3;
  unsigned int v4;
  void *v6;
  void *v7[4];

  g4_std::string::construct_from_cstr((int)(uintptr_t)(v7), asc_1B1BBC6, (int)(uintptr_t)(&v6));
  v1 = sub_19382B0((int)(uintptr_t)(a1), v7[0], 0, *((uint32_t *)v7[0] - 3));
  if ( v1 != 0 )
  {
    if ( v1 > *(uint32_t *)(*a1 - 12) )
      v1 = *(uint32_t *)(*a1 - 12);
    g4_std::string::clear(a1, 0, v1, 0);
  }
  v2 = sub_19383F0((int)(uintptr_t)(a1), v7[0], -1, *((uint32_t *)v7[0] - 3));
  if ( v2 != -1 )
  {
    v3 = v2 + 1;
    v4 = *(uint32_t *)(*a1 - 12);
    if ( v3 > v4 )
      sub_1900210("basic_string::erase");
    g4_std::string::clear(a1, v3, v4 - v3, 0);
  }
  g4_std::string::Destroy(v7);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A6AC90  (binary VA: 0xa6ac90)
// Original: sub_A6AC90
// ----------------------------------------------------------------------------
int sub_A6AC90(int a1, const char *a2)
{
  int v0;
  alignas(8) uint8_t v2[4];
  alignas(4) uint8_t v3[16];

  pugi::xml_node::attribute((uint32_t *)(uintptr_t)(v3), a1, (glf::Self *)(uintptr_t)(a2));
  if ( pugi::xml_attribute::as_int(v3) == -1 || (v0 = (int)(uintptr_t)(pugi::xml_attribute::value(v3))) == 0 )
  {
    v0 = 0;
    sub_B7E810((uint32_t *)(uintptr_t)(v2), a1, (glf::Self *)(uintptr_t)("property"), (glf::Self *)(uintptr_t)("name"), (glf::Self *)(uintptr_t)(a2));
    if ( pugi::xml_node::child(v2) != -1 )
    {
      pugi::xml_node::attribute(v3, (int)(uintptr_t)(v2), (glf::Self *)(uintptr_t)("value"));
      if ( pugi::xml_attribute::as_int(v3) != -1 )
        return (int)(uintptr_t)(pugi::xml_attribute::value(v3));
    }
  }
  return v0;
}

// ----------------------------------------------------------------------------
// Function: sub_A6AD90  (binary VA: 0xa6ad90)
// Original: sub_A6AD90
// ----------------------------------------------------------------------------
int sub_A6AD90(int a1, uint32_t *a2)
{
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  char v9;
  alignas(16) int v10;
  int v11;
  alignas(8) int v12;
  uint32_t v13[4];

  v2 = (int)(uintptr_t)(sub_1915AF0(a1, &v10));
  v3 = (int)(uintptr_t)(sub_1914DF0(v2, &v9));
  v4 = (int)(uintptr_t)(sub_1915AF0(v3, &v11));
  v5 = (int)(uintptr_t)(sub_1914DF0(v4, &v9));
  v6 = (int)(uintptr_t)(sub_1915AF0(v5, &v12));
  v7 = (int)(uintptr_t)(sub_1914DF0(v6, &v9));
  sub_1915AF0(v7, v13);
  *a2 = v10;
  a2[1] = v11;
  a2[2] = v12;
  a2[3] = v13[0];
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A6AE60  (binary VA: 0xa6ae60)
// Original: sub_A6AE60
// ----------------------------------------------------------------------------
int sub_A6AE60(int a1, float *a2)
{
  int v2;
  int v3;
  int v4;
  float v6;
  float v7;
  float v8;

  v6 = a2[3];
  v7 = a2[2];
  v8 = a2[1];
  v2 = (int)(uintptr_t)(g4_std::ostream::op_shl_double(a1, COERCE__INT64(*a2)));
  g4_std_compat::ostream_write(v2, ",", 1);
  v3 = (int)(uintptr_t)(g4_std::ostream::op_shl_double(v2, COERCE__INT64(v8)));
  g4_std_compat::ostream_write(v3, ",", 1);
  v4 = (int)(uintptr_t)(g4_std::ostream::op_shl_double(v3, COERCE__INT64(v7)));
  g4_std_compat::ostream_write(v4, ",", 1);
  return (int)(uintptr_t)(g4_std::ostream::op_shl_double(v4, COERCE__INT64(v6)));
}

// ----------------------------------------------------------------------------
// Function: sub_A6AF50  (binary VA: 0xa6af50)
// Original: sub_A6AF50
// ----------------------------------------------------------------------------
int sub_A6AF50(int a1, int a2)
{
  int v2;
  int v3;
  int v4;
  int v5;
  alignas(4) char v7;

  v2 = (int)(uintptr_t)(sub_1915AF0(a1, a2));
  v3 = (int)(uintptr_t)(sub_1914DF0(v2, &v7));
  v4 = (int)(uintptr_t)(sub_1915AF0(v3, a2 + 4));
  v5 = (int)(uintptr_t)(sub_1914DF0(v4, &v7));
  return (int)(uintptr_t)(sub_1915AF0(v5, a2 + 8));
}

// ----------------------------------------------------------------------------
// Function: sub_A6AFD0  (binary VA: 0xa6afd0)
// Original: sub_A6AFD0
// ----------------------------------------------------------------------------
int sub_A6AFD0(int a1, float *a2)
{
  int v2;
  int v3;
  float v5;
  float v6;

  v5 = a2[2];
  v6 = a2[1];
  v2 = (int)(uintptr_t)(g4_std::ostream::op_shl_double(a1, COERCE__INT64(*a2)));
  g4_std_compat::ostream_write(v2, ",", 1);
  v3 = (int)(uintptr_t)(g4_std::ostream::op_shl_double(v2, COERCE__INT64(v6)));
  g4_std_compat::ostream_write(v3, ",", 1);
  return (int)(uintptr_t)(g4_std::ostream::op_shl_double(v3, COERCE__INT64(v5)));
}

// ----------------------------------------------------------------------------
// Function: sub_A6B090  (binary VA: 0xa6b090)
// Original: sub_A6B090
// ----------------------------------------------------------------------------
int sub_A6B090(int a1, uint32_t *a2)
{
  int v2;
  int v3;
  int v4;
  int v5;
  char v7;
  int v8;
  alignas(8) int v9;
  uint32_t v10[4];

  v2 = (int)(uintptr_t)(sub_1915AF0(a1, &v8));
  v3 = (int)(uintptr_t)(sub_1914DF0(v2, &v7));
  v4 = (int)(uintptr_t)(sub_1915AF0(v3, &v9));
  v5 = (int)(uintptr_t)(sub_1914DF0(v4, &v7));
  sub_1915AF0(v5, v10);
  *a2 = v8;
  a2[1] = v9;
  a2[2] = v10[0];
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A6B130  (binary VA: 0xa6b130)
// Original: sub_A6B130
// ----------------------------------------------------------------------------
int sub_A6B130(int a1, float *a2)
{
  int v2;
  int v3;
  float v5;
  float v6;

  v5 = a2[2];
  v6 = a2[1];
  v2 = (int)(uintptr_t)(g4_std::ostream::op_shl_double(a1, COERCE__INT64(*a2)));
  g4_std_compat::ostream_write(v2, ",", 1);
  v3 = (int)(uintptr_t)(g4_std::ostream::op_shl_double(v2, COERCE__INT64(v6)));
  g4_std_compat::ostream_write(v3, ",", 1);
  return (int)(uintptr_t)(g4_std::ostream::op_shl_double(v3, COERCE__INT64(v5)));
}

// ----------------------------------------------------------------------------
// Function: sub_A6B1F0  (binary VA: 0xa6b1f0)
// Original: sub_A6B1F0
// ----------------------------------------------------------------------------
int sub_A6B1F0(int a1, int a2)
{
  int v2;
  int v3;
  uint8_t v5[5];

  v2 = (int)(uintptr_t)(sub_1915AF0(a1, a2));
  v3 = (int)(uintptr_t)(sub_1914DF0(v2, v5));
  return (int)(uintptr_t)(sub_1915AF0(v3, a2 + 4));
}

// ----------------------------------------------------------------------------
// Function: sub_A6B250  (binary VA: 0xa6b250)
// Original: sub_A6B250
// ----------------------------------------------------------------------------
int sub_A6B250(int a1, float *a2)
{
  int v2;
  float v4;

  v4 = a2[1];
  v2 = (int)(uintptr_t)(g4_std::ostream::op_shl_double(a1, COERCE__INT64(*a2)));
  g4_std_compat::ostream_write(v2, ",", 1);
  return (int)(uintptr_t)(g4_std::ostream::op_shl_double(v2, COERCE__INT64(v4)));
}

// ----------------------------------------------------------------------------
// Function: sub_A6B2D0  (binary VA: 0xa6b2d0)
// Original: sub_A6B2D0
// ----------------------------------------------------------------------------
int sub_A6B2D0(int a1, int a2)
{
  int v2;
  int v3;
  int v4;
  int v5;
  alignas(4) char v7;

  v2 = (int)(uintptr_t)(sub_1914710(a1, a2));
  v3 = (int)(uintptr_t)(sub_1914DF0(v2, &v7));
  v4 = (int)(uintptr_t)(sub_1914710(v3, a2 + 4));
  v5 = (int)(uintptr_t)(sub_1914DF0(v4, &v7));
  return (int)(uintptr_t)(sub_1914710(v5, a2 + 8));
}

// ----------------------------------------------------------------------------
// Function: sub_A6B350  (binary VA: 0xa6b350)
// Original: sub_A6B350
// ----------------------------------------------------------------------------
int sub_A6B350(int a1, uint32_t *a2)
{
  int v2;
  int v3;
  int v4;
  int v6;

  v2 = a2[2];
  v6 = a2[1];
  v3 = (int)(uintptr_t)(g4_std::ostream::op_shl_int(a1, *a2));
  g4_std_compat::ostream_write(v3, ",", 1);
  v4 = (int)(uintptr_t)(g4_std::ostream::op_shl_int(v3, v6));
  g4_std_compat::ostream_write(v4, ",", 1);
  return (int)(uintptr_t)(g4_std::ostream::op_shl_int(v4, v2));
}

// ----------------------------------------------------------------------------
// Function: sub_A6B400  (binary VA: 0xa6b400)
// Original: sub_A6B400
// ----------------------------------------------------------------------------
int sub_A6B400(int a1, int a2)
{
  int v2;
  int v3;
  uint8_t v5[5];

  v2 = (int)(uintptr_t)(sub_1914710(a1, a2));
  v3 = (int)(uintptr_t)(sub_1914DF0(v2, v5));
  return (int)(uintptr_t)(sub_1914710(v3, a2 + 4));
}

// ----------------------------------------------------------------------------
// Function: sub_A6B460  (binary VA: 0xa6b460)
// Original: sub_A6B460
// ----------------------------------------------------------------------------
int sub_A6B460(int a1, uint32_t *a2)
{
  int v2;
  int v3;

  v2 = a2[1];
  v3 = (int)(uintptr_t)(g4_std::ostream::op_shl_int(a1, *a2));
  g4_std_compat::ostream_write(v3, ",", 1);
  return (int)(uintptr_t)(g4_std::ostream::op_shl_int(v3, v2));
}

// ----------------------------------------------------------------------------
// Function: sub_A6B4D0  (binary VA: 0xa6b4d0)
// Original: sub_A6B4D0
// ----------------------------------------------------------------------------
int sub_A6B4D0(int a1, uint8_t *a2)
{
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  char v9;
  alignas(16) int v10;
  int v11;
  alignas(8) int v12;
  uint32_t v13[4];

  v2 = (int)(uintptr_t)(sub_1914710(a1, &v10));
  v3 = (int)(uintptr_t)(sub_1914DF0(v2, &v9));
  v4 = (int)(uintptr_t)(sub_1914710(v3, &v11));
  v5 = (int)(uintptr_t)(sub_1914DF0(v4, &v9));
  v6 = (int)(uintptr_t)(sub_1914710(v5, &v12));
  v7 = (int)(uintptr_t)(sub_1914DF0(v6, &v9));
  sub_1914710(v7, v13);
  a2[3] = v10;
  *a2 = v11;
  a2[1] = v12;
  a2[2] = v13[0];
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A6B5A0  (binary VA: 0xa6b5a0)
// Original: sub_A6B5A0
// ----------------------------------------------------------------------------
int sub_A6B5A0(int a1, char *a2)
{
  char v2; // bp
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  char v10;
  char v11;
  uint8_t v12[13];

  v2 = a2[1];
  v10 = a2[2];
  v11 = *a2;
  v12[0] = a2[3];
  v3 = (int)(uintptr_t)(g4_std_compat::ostream_write(a1, v12, 1));
  v12[0] = 44;
  v4 = (int)(uintptr_t)(g4_std_compat::ostream_write(v3, v12, 1));
  v12[0] = v11;
  v5 = (int)(uintptr_t)(g4_std_compat::ostream_write(v4, v12, 1));
  v12[0] = 44;
  v6 = (int)(uintptr_t)(g4_std_compat::ostream_write(v5, v12, 1));
  v12[0] = v2;
  v7 = (int)(uintptr_t)(g4_std_compat::ostream_write(v6, v12, 1));
  v12[0] = 44;
  v8 = (int)(uintptr_t)(g4_std_compat::ostream_write(v7, v12, 1));
  v12[0] = v10;
  g4_std_compat::ostream_write(v8, v12, 1);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A6B6B0  (binary VA: 0xa6b6b0)
// Original: sub_A6B6B0
// ----------------------------------------------------------------------------
uint32_t * sub_A6B6B0(uint32_t *a1, int *a2)
{
  int v3;
  unsigned int v4;
  unsigned int v5;
  int v6;
  int v7;
  unsigned int v8;
  unsigned int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  size_t v17;
  int v18;
  union { int v19; int v20; };
  int v21;
  union { int v22; int *v23; };
  int v24;
  int *v25;
  uint8_t v26[7];
  alignas(8) int v27;
  void *v28[8];

  if ( (*((uint8_t *)a1 + *(uint32_t *)(*a1 - 12) + 20) & 2) == 0 )
  {
    sub_1904E10((int)(uintptr_t)(a1), ((char *)(&byte_20DAB00)), 8096, 44);
    while ( 1 )
    {
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v26[3]), ((char *)(&byte_20DAB00)), (int)(uintptr_t)(v26));
      g4_std::string::construct_from_cstr((int)(uintptr_t)(v28), asc_1B1BBC6, (int)(uintptr_t)(&v26[2]));
      v8 = sub_19382B0((int)(uintptr_t)(&v26[3]), v28[0], 0, *((uint32_t *)v28[0] - 3));
      if ( v8 != 0 )
      {
        if ( v8 > *(uint32_t *)(*(uint32_t *)&v26[3] - 12) )
          v8 = *(uint32_t *)(*(uint32_t *)&v26[3] - 12);
        g4_std::string::clear(&v26[3], 0, v8, 0);
      }
      v3 = sub_19383F0((int)(uintptr_t)(&v26[3]), v28[0], -1, *((uint32_t *)v28[0] - 3));
      if ( v3 != -1 )
      {
        v4 = v3 + 1;
        v5 = *(uint32_t *)(*(uint32_t *)&v26[3] - 12);
        if ( v4 > v5 )
          sub_1900210("basic_string::erase");
        g4_std::string::clear(&v26[3], v4, v5 - v4, 0);
      }
      g4_std::string::Destroy(v28);
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v27), *(char **)&v26[3], (int)(uintptr_t)(&v26[1]));
      v6 = a2[1];
      if ( v6 == a2[2] )
      {
        v21 = 4;
        v10 = (v6 - *a2) >> 2;
        if ( v10 != 0 )
        {
          if ( v10 > 2 * v10 || 2 * v10 > 0x3FFFFFFF )
            v21 = -4;
          else
            v21 = 8 * v10;
        }
        v18 = (v6 - *a2) >> 2;
        v24 = sub_4EB830(v21);
        v22 = v24 + 4;
        v11 = v24 + 4 * v18;
        if ( v11 != 0 )
          g4_std::string::construct_copy(v11, &v27);
        if ( v6 != *a2 )
        {
          v19 = v6;
          v23 = a2;
          v12 = v24;
          v13 = *a2;
          do
          {
            if ( v12 != 0 )
              g4_std::string::construct_copy(v12, v13);
            v13 += 4;
            v12 += 4;
          }
          while ( v19 != v13 );
          a2 = v23;
          v14 = v12 + 4;
          v6 = v19;
          v22 = v14;
        }
        v20 = a2[1];
        if ( v6 != v20 )
        {
          v25 = a2;
          v15 = v22;
          do
          {
            if ( v15 != 0 )
              g4_std::string::construct_copy(v15, v6);
            v6 += 4;
            v15 += 4;
          }
          while ( v20 != v6 );
          v22 = v15;
          a2 = v25;
          v20 = v25[1];
        }
        v16 = *a2;
        if ( v20 != *a2 )
        {
          do
          {
            v17 = v16;
            v16 += 4;
            g4_std::string::Destroy(v17);
          }
          while ( v20 != v16 );
          v16 = *a2;
        }
        if ( v16 != 0 )
          sub_4EB870(v16);
        *a2 = v24;
        a2[1] = v22;
        a2[2] = v21 + v24;
      }
      else
      {
        v7 = 0;
        if ( v6 != 0 )
        {
          g4_std::string::construct_copy(a2[1], &v27);
          v7 = a2[1];
        }
        a2[1] = v7 + 4;
      }
      g4_std::string::Destroy(&v27);
      g4_std::string::Destroy(&v26[3]);
      if ( (*((uint8_t *)a1 + *(uint32_t *)(*a1 - 12) + 20) & 2) != 0 )
        break;
      sub_1904E10((int)(uintptr_t)(a1), ((char *)(&byte_20DAB00)), 8096, 44);
    }
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A6B9F0  (binary VA: 0xa6b9f0)
// Original: sub_A6B9F0
// ----------------------------------------------------------------------------
int sub_A6B9F0(int a1)
{
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A6BA00  (binary VA: 0xa6ba00)
// Original: sub_A6BA00
// ----------------------------------------------------------------------------
uint32_t * sub_A6BA00(uint32_t *a1, int *a2)
{
  int v2;
  char *v3;
  unsigned int v4;
  uint32_t *v5;
  char *v6;
  uint32_t *v7;
  char *v8;
  uint32_t *v9;
  int v11;
  int v12;
  union { int v13; char *v14; };
  unsigned int v15;
  int v16;
  char v17;
  int v18[8];

  while ( (*((uint8_t *)a1 + *(uint32_t *)(*a1 - 12) + 20) & 2) == 0 )
  {
    while ( 1 )
    {
      sub_1914710(a1, v18);
      sub_1914DF0(a1, &v17);
      v3 = (char *)a2[1];
      if ( v3 != (char *)a2[2] )
        break;
      v4 = (int)(uintptr_t)(&v3[-*a2]) >> 2;
      v12 = 4;
      if ( v4 != 0 )
      {
        if ( v4 > 2 * v4 || 2 * v4 > 0x3FFFFFFF )
          v12 = -4;
        else
          v12 = 8 * v4;
      }
      v11 = (int)(uintptr_t)(&v3[-*a2]) >> 2;
      v16 = sub_4EB830(v12);
      v15 = v16 + 4;
      v5 = (uint32_t *)(v16 + 4 * v11);
      if ( v5 != nullptr )
        *v5 = v18[0];
      v13 = *a2;
      if ( v3 != (char *)*a2 )
      {
        v6 = (char *)*a2;
        v7 = (uint32_t *)v16;
        do
        {
          if ( v7 != nullptr )
            *v7 = *(uint32_t *)v6;
          v6 += 4;
          ++v7;
        }
        while ( v3 != v6 );
        v15 = v16 + 4 * ((unsigned int)(uintptr_t)(&v3[-v13 - 4]) >> 2) + 8;
      }
      v14 = (char *)a2[1];
      if ( v3 != v14 )
      {
        v8 = v3;
        v9 = (uint32_t *)v15;
        do
        {
          if ( v9 != nullptr )
            *v9 = *(uint32_t *)v8;
          v8 += 4;
          ++v9;
        }
        while ( v14 != v8 );
        v15 += 4 * ((unsigned int)(v14 - (v3 + 4)) >> 2) + 4;
      }
      if ( *a2 != 0 )
        sub_4EB870(*a2);
      *a2 = v16;
      a2[1] = v15;
      a2[2] = v12 + v16;
      if ( (*((uint8_t *)a1 + *(uint32_t *)(*a1 - 12) + 20) & 2) != 0 )
        return a1;
    }
    v2 = 0;
    if ( v3 != nullptr )
    {
      *(uint32_t *)v3 = v18[0];
      v2 = a2[1];
    }
    a2[1] = v2 + 4;
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A6BBC0  (binary VA: 0xa6bbc0)
// Original: sub_A6BBC0
// ----------------------------------------------------------------------------
int sub_A6BBC0(int a1)
{
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A6BBD0  (binary VA: 0xa6bbd0)
// Original: sub_A6BBD0
// ----------------------------------------------------------------------------
uint32_t * sub_A6BBD0(int a1, int a2)
{
  uint32_t *result;

  result = (uint32_t *)((char *)&unk_20D77C0 + 20 * dword_20D77A0++);
  result[2] = 0;
  *result = a1;
  result[1] = a2;
  result[3] = 0;
  result[4] = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A6BC20  (binary VA: 0xa6bc20)
// Original: sub_A6BC20
// ----------------------------------------------------------------------------
uint32_t * sub_A6BC20(int a1, int a2)
{
  uint32_t *result;

  result = (uint32_t *)((char *)&unk_20D77C0 + 20 * dword_20D77A0++);
  result[1] = 0;
  *result = a1;
  result[2] = a2;
  result[3] = 0;
  result[4] = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A6BC70  (binary VA: 0xa6bc70)
// Original: sub_A6BC70
// ----------------------------------------------------------------------------
void sub_A6BC70(int a1)
{
  unsigned int v1;
  unsigned int v2;
  uint32_t *v3;
  int (*v4)(void);
  int (*v5)(int);
  int v6;

  v1 = dword_20D77A0;
  if ( dword_20D77A0 != 0 )
  {
    v2 = 0;
    do
    {
      while ( 1 )
      {
        v3 = (uint32_t *)((char *)&unk_20D77C0 + 20 * v2);
        v4 = (int (*)(void))v3[1];
        if ( v4 == nullptr )
          break;
        v3[3] = v4();
        v1 = dword_20D77A0;
LABEL_4:
        if ( ++v2 >= v1 )
          return;
      }
      v5 = (int (*)(int))v3[2];
      if ( v5 == nullptr )
        goto LABEL_4;
      ++v2;
      v6 = v5(a1);
      v1 = dword_20D77A0;
      v3[4] = v6;
    }
    while ( v2 < v1 );
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A6BCF0  (binary VA: 0xa6bcf0)
// Original: sub_A6BCF0
// ----------------------------------------------------------------------------
void sub_A6BCF0()
{
  unsigned int v0;
  unsigned int v1;
  char *v2;
  int v3;

  v0 = dword_20D77A0;
  if ( dword_20D77A0 != 0 )
  {
    v1 = 0;
    do
    {
      v2 = (char *)&unk_20D77C0 + 20 * v1;
      v3 = *((uint32_t *)v2 + 3);
      if ( v3 != 0 )
      {
        (*(void (**)(uint32_t))(*(uint32_t *)v3 + 4))(*((uint32_t *)v2 + 3));
        v0 = dword_20D77A0;
      }
      ++v1;
      *((uint32_t *)v2 + 3) = 0;
    }
    while ( v1 < v0 );
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A6BD50  (binary VA: 0xa6bd50)
// Original: sub_A6BD50
// ----------------------------------------------------------------------------
unsigned int sub_A6BD50(uint32_t *a1)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a6bd50)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A6BE00  (binary VA: 0xa6be00)
// Original: sub_A6BE00
// ----------------------------------------------------------------------------
unsigned int sub_A6BE00(uint32_t *a1)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a6be00)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A6BEE0  (binary VA: 0xa6bee0)
// Original: sub_A6BEE0
// ----------------------------------------------------------------------------
void sub_A6BEE0(uint32_t *a1, int a2)
{
  int v2;
  unsigned int v3;
  int v4;
  uint8_t *v5;

  if ( a2 >= 0 )
  {
    v2 = a1[2];
    v3 = ((int32_t)(a1[3] - v2)) >> 2;
    if ( a2 < v3 )
    {
      v4 = a1[5];
      if ( a2 != v4 )
      {
        if ( v4 >= 0 && v3 > v4 )
        {
          v5 = *(uint8_t **)(v2 + 4 * v4);
          if ( v5[4] != 0 )
          {
            G4_VCALL<void>(v5, 4);
            v2 = a1[2];
          }
        }
        (***(void (****)(uint32_t))(v2 + 4 * a2))(*(uint32_t *)(v2 + 4 * a2));
        a1[5] = a2;
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: nullsub_423  (binary VA: 0xa6bf58)
// Original: nullsub_423
// ----------------------------------------------------------------------------
void nullsub_423()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_424  (binary VA: 0xa6bfc8)
// Original: nullsub_424
// ----------------------------------------------------------------------------
void nullsub_424()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_A6BFD0  (binary VA: 0xa6bfd0)
// Original: sub_A6BFD0
// ----------------------------------------------------------------------------
int sub_A6BFD0(uint32_t *a1, int a2, int a3)
{
  struct alignas(4) ListSent {
    uint32_t *next;
    uint32_t **prev;
  };
  struct alignas(4) PairIntList {
    int key;
    uint32_t *next;
    uint32_t *prev;
  };
  int v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  int result;
  int v10;
  int v11;
  int v12;
  uint32_t *v13;
  uint32_t *v14;
  uint32_t *v15;
  uint32_t *v16;
  int v17;
  int v18;
  int v19;
  int v20;
  uint32_t *v21;
  uint32_t v22[3];
  int v23;
  ListSent v24_list;
  PairIntList v26_pair;

  v3 = a3;
  v21 = a1 + 4;
  v4 = (uint32_t *)a1[5];
  if ( v4 == nullptr )
    goto LABEL_42;
  v5 = a1 + 4;
  v6 = (uint32_t *)a1[5];
  do
  {
    while ( (int32_t)v6[4] >= a2 )
    {
      v5 = v6;
      v6 = (uint32_t *)v6[2];
      if ( v6 == nullptr )
        goto LABEL_6;
    }
    v6 = (uint32_t *)v6[3];
  }
  while ( v6 != nullptr );
LABEL_6:
  if ( v21 == v5 )
  {
    v11 = (int)(uintptr_t)(a1 + 4);
    do
    {
LABEL_19:
      while ( (int32_t)v4[4] >= a2 )
      {
        v11 = (int)(uintptr_t)(v4);
        v4 = (uint32_t *)v4[2];
        if ( v4 == nullptr )
          goto LABEL_21;
      }
      v4 = (uint32_t *)v4[3];
    }
    while ( v4 != nullptr );
LABEL_21:
    v19 = v11;
    if ( (uint32_t *)v11 != v21 )
    {
      if ( (int32_t)*(uint32_t *)(v11 + 16) <= a2 )
        goto LABEL_37;
      v24_list.next = (uint32_t *)(&v24_list.next);
      v24_list.prev = &v24_list.next;
      v26_pair.next = (uint32_t *)(&v26_pair.next);
      v26_pair.prev = (uint32_t *)(&v26_pair.next);
      v26_pair.key = a2;
      v20 = (int)(uintptr_t)(a1 + 3);
      if ( v11 != a1[6] )
      {
        v12 = sub_1904940(v11);
        if ( (int32_t)*(uint32_t *)(v12 + 16) < a2 )
        {
          if ( *(uint32_t *)(v12 + 12) != 0 )
            sub_A38FC0(&v23, v20, v19, v19, &v26_pair.key);
          else
            sub_A38FC0(&v23, v20, 0, v12, &v26_pair.key);
          goto LABEL_27;
        }
        sub_A390C0((int)(uintptr_t)(v22), v20, &v26_pair.key);
LABEL_40:
        v13 = v26_pair.next;
        v19 = v22[0];
        goto LABEL_28;
      }
      sub_A38FC0(&v23, v20, v11, v11, &v26_pair.key);
      goto LABEL_27;
    }
LABEL_42:
    v24_list.next = (uint32_t *)(&v24_list.next);
    v24_list.prev = &v24_list.next;
    v26_pair.next = (uint32_t *)(&v26_pair.next);
    v26_pair.prev = (uint32_t *)(&v26_pair.next);
    v17 = a1[8];
    v18 = (int)(uintptr_t)(a1 + 3);
    v26_pair.key = a2;
    if ( v17 == 0 || (int32_t)*(uint32_t *)(a1[7] + 16) >= a2 )
    {
      sub_A390C0((int)(uintptr_t)(v22), v18, &v26_pair.key);
      goto LABEL_40;
    }
    sub_A38FC0(&v23, v18, 0, a1[7], &v26_pair.key);
LABEL_27:
    v13 = v26_pair.next;
    v19 = v23;
LABEL_28:
    if ( v13 != (uint32_t *)(uintptr_t)(&v26_pair.next) )
    {
      while ( 1 )
      {
        v14 = (uint32_t *)*v13;
        sub_4EB870((int)(uintptr_t)(v13));
        if ( v14 == (uint32_t *)(uintptr_t)(&v26_pair.next) )
          break;
        v13 = v14;
      }
      v3 = a3;
    }
    v15 = v24_list.next;
    if ( v24_list.next != (uint32_t *)(uintptr_t)(&v24_list.next) )
    {
      while ( 1 )
      {
        v16 = (uint32_t *)*v15;
        sub_4EB870((int)(uintptr_t)(v15));
        if ( v16 == (uint32_t *)(uintptr_t)(&v24_list.next) )
          break;
        v15 = v16;
      }
    }
LABEL_37:
    v10 = sub_4EB830(0xCu);
    v8 = (uint32_t *)(v19 + 20);
    if ( v10 == -8 )
      goto LABEL_15;
    goto LABEL_14;
  }
  if ( (int32_t)v5[4] > a2 )
  {
    v11 = (int)(uintptr_t)(a1 + 4);
    goto LABEL_19;
  }
  v7 = (uint32_t *)v5[5];
  v8 = v5 + 5;
  if ( v7 == v5 + 5 )
  {
LABEL_13:
    v10 = sub_4EB830(0xCu);
    if ( v10 == -8 )
    {
LABEL_15:
      sub_1901920(v10, v8);
      return 1;
    }
LABEL_14:
    *(uint32_t *)(v10 + 8) = v3;
    goto LABEL_15;
  }
  result = 0;
  if ( v7[2] != a3 )
  {
    while ( 1 )
    {
      v7 = (uint32_t *)*v7;
      if ( v7 == v8 )
        break;
      if ( v7[2] == a3 )
        return 0;
    }
    goto LABEL_13;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A6C380  (binary VA: 0xa6c380)
// Original: sub_A6C380
// ----------------------------------------------------------------------------
int sub_A6C380(int a1, int a2)
{
  int v2;

  v2 = sub_4EB830(0xCu);
  if ( v2 != -8 )
    *(uint32_t *)(v2 + 8) = a2;
  return sub_1901920(v2, a1 + 36);
}

// ----------------------------------------------------------------------------
// Function: sub_A6C3D0  (binary VA: 0xa6c3d0)
// Original: sub_A6C3D0
// ----------------------------------------------------------------------------
int sub_A6C3D0(int a1, int a2)
{
  *(uint32_t *)(a1 + 92) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A6C3E0  (binary VA: 0xa6c3e0)
// Original: sub_A6C3E0
// ----------------------------------------------------------------------------
int sub_A6C3E0(int a1, int a2)
{
  *(uint32_t *)(a1 + 96) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A6C430  (binary VA: 0xa6c430)
// Original: sub_A6C430
// ----------------------------------------------------------------------------
void sub_A6C430()
{
  void *v0;

  if ( byte_20D4E40 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
  {
    sub_9C9CC0((int)(uintptr_t)(&unk_20D4E60));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
    __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
  }
  v0 = nullptr;
  if ( byte_20D4E64 == 0 )
    v0 = &unk_20D4E60;
  sub_9CE370((int)(uintptr_t)(v0), 800.0);
}

// ----------------------------------------------------------------------------
// Function: sub_A6C4D0  (binary VA: 0xa6c4d0)
// Original: sub_A6C4D0
// ----------------------------------------------------------------------------
int sub_A6C4D0(int a1, int a2, char a3)
{
  char v3;
  char v4;
  char v6;

  if ( *(uint8_t *)(a1 + 102) == 0 || (*(uint8_t *)unk_20DDDF4) != 0 )
    return 1;
  if ( a2 == 82 )
  {
    if ( a3 != 0 )
    {
      if ( *(uint32_t *)(a1 + 52) != 2 )
      {
        *(uint32_t *)(a1 + 52) = 1;
        *(uint8_t *)(a1 + 76) = 1;
      }
    }
    else
    {
      *(uint32_t *)(a1 + 52) = 3;
      *(uint8_t *)(a1 + 76) = 1;
    }
    return 1;
  }
  if ( a2 <= 82 )
  {
    if ( a2 == 21 )
    {
      if ( a3 != 0 )
      {
        if ( *(uint32_t *)(a1 + 4) != 2 )
        {
          *(uint32_t *)(a1 + 4) = 1;
          *(uint8_t *)(a1 + 76) = 1;
        }
      }
      else
      {
        *(uint32_t *)(a1 + 4) = 3;
        *(uint8_t *)(a1 + 76) = 1;
      }
      return 1;
    }
    if ( a2 <= 21 )
    {
      if ( a2 == 19 )
      {
        if ( a3 != 0 )
        {
          if ( *(uint32_t *)(a1 + 8) != 2 )
          {
            *(uint32_t *)(a1 + 8) = 1;
            *(uint8_t *)(a1 + 76) = 1;
          }
        }
        else
        {
          *(uint32_t *)(a1 + 8) = 3;
          *(uint8_t *)(a1 + 76) = 1;
        }
        return 1;
      }
      if ( a2 > 19 )
      {
        if ( a3 != 0 )
        {
          if ( *(uint32_t *)(a1 + 12) != 2 )
          {
            *(uint32_t *)(a1 + 12) = 1;
            *(uint8_t *)(a1 + 76) = 1;
          }
        }
        else
        {
          *(uint32_t *)(a1 + 12) = 3;
          *(uint8_t *)(a1 + 76) = 1;
        }
        return 1;
      }
      if ( a2 == 4 )
      {
        if ( a3 != 0 )
        {
          if ( *(uint32_t *)(a1 + 68) != 2 )
          {
            *(uint32_t *)(a1 + 68) = 1;
            *(uint8_t *)(a1 + 76) = 1;
          }
        }
        else
        {
          *(uint32_t *)(a1 + 68) = 3;
          *(uint8_t *)(a1 + 76) = 1;
        }
        return 1;
      }
    }
    else
    {
      if ( a2 == 23 )
      {
        if ( a3 != 0 )
        {
          if ( *(uint32_t *)(a1 + 48) != 2 )
          {
            *(uint32_t *)(a1 + 48) = 1;
            *(uint8_t *)(a1 + 76) = 1;
          }
        }
        else
        {
          *(uint32_t *)(a1 + 48) = 3;
          *(uint8_t *)(a1 + 76) = 1;
        }
        return 1;
      }
      if ( a2 < 23 )
      {
        if ( a3 != 0 )
        {
          if ( *(uint32_t *)(a1 + 16) != 2 )
          {
            *(uint32_t *)(a1 + 16) = 1;
            *(uint8_t *)(a1 + 76) = 1;
          }
        }
        else
        {
          *(uint32_t *)(a1 + 16) = 3;
          *(uint8_t *)(a1 + 76) = 1;
        }
        return 1;
      }
      if ( a2 == 44 )
      {
        if ( a3 != 0 )
        {
          if ( *(uint32_t *)(a1 + 44) != 2 )
          {
            *(uint32_t *)(a1 + 44) = 1;
            *(uint8_t *)(a1 + 76) = 1;
          }
        }
        else
        {
          *(uint32_t *)(a1 + 44) = 3;
          *(uint8_t *)(a1 + 76) = 1;
        }
        return 1;
      }
    }
LABEL_28:
    if ( a3 != 0 )
    {
      if ( *(uint32_t *)(a1 + 72) != 2 )
      {
        *(uint32_t *)(a1 + 72) = 1;
        *(uint8_t *)(a1 + 76) = 1;
      }
    }
    else
    {
      *(uint32_t *)(a1 + 72) = 3;
      *(uint8_t *)(a1 + 76) = 1;
    }
    return 1;
  }
  switch ( a2 )
  {
    case 99:
      if ( a3 != 0 )
      {
        if ( *(uint32_t *)(a1 + 36) != 2 )
        {
          *(uint32_t *)(a1 + 36) = 1;
          *(uint8_t *)(a1 + 76) = 1;
        }
      }
      else
      {
        *(uint32_t *)(a1 + 36) = 3;
        *(uint8_t *)(a1 + 76) = 1;
      }
      return 1;
    case 100:
      if ( a3 != 0 )
      {
        if ( *(uint32_t *)(a1 + 40) != 2 )
        {
          *(uint32_t *)(a1 + 40) = 1;
          *(uint8_t *)(a1 + 76) = 1;
        }
      }
      else
      {
        *(uint32_t *)(a1 + 40) = 3;
        *(uint8_t *)(a1 + 76) = 1;
      }
      return 1;
    case 102:
      if ( a3 != 0 )
      {
        if ( *(uint32_t *)(a1 + 20) != 2 )
        {
          *(uint32_t *)(a1 + 20) = 1;
          *(uint8_t *)(a1 + 76) = 1;
        }
      }
      else
      {
        *(uint32_t *)(a1 + 20) = 3;
        *(uint8_t *)(a1 + 76) = 1;
      }
      return 1;
    case 103:
      if ( a3 != 0 )
      {
        if ( *(uint32_t *)(a1 + 24) != 2 )
        {
          *(uint32_t *)(a1 + 24) = 1;
          *(uint8_t *)(a1 + 76) = 1;
        }
      }
      else
      {
        *(uint32_t *)(a1 + 24) = 3;
        *(uint8_t *)(a1 + 76) = 1;
      }
      return 1;
    case 108:
      if ( dword_20DDDC0 != 0 )
      {
        v3 = sub_B9EDF0(dword_20DDDC0);
        v4 = a3;
        if ( v3 != 0 )
        {
          if ( *(uint8_t *)(a1 + 101) != 0 )
            return 1;
        }
        else
        {
          v6 = sub_B9EE40(dword_20DDDC0);
          v4 = a3;
          if ( v6 == 0 )
            return 1;
        }
        if ( v4 != 0 )
        {
          if ( *(uint32_t *)(a1 + 64) != 2 )
          {
            *(uint32_t *)(a1 + 64) = 1;
            *(uint8_t *)(a1 + 76) = 1;
          }
        }
        else
        {
          *(uint32_t *)(a1 + 64) = 3;
          *(uint8_t *)(a1 + 76) = 1;
        }
      }
      return 1;
    case 109:
      if ( a3 != 0 )
      {
        if ( *(uint32_t *)(a1 + 60) != 2 )
        {
          *(uint32_t *)(a1 + 60) = 1;
          *(uint8_t *)(a1 + 76) = 1;
        }
      }
      else
      {
        *(uint32_t *)(a1 + 60) = 3;
        *(uint8_t *)(a1 + 76) = 1;
      }
      return 1;
    case 312:
      if ( a3 != 0 )
      {
        if ( *(uint32_t *)(a1 + 28) != 2 )
        {
          *(uint32_t *)(a1 + 28) = 1;
          *(uint8_t *)(a1 + 76) = 1;
        }
      }
      else
      {
        *(uint32_t *)(a1 + 28) = 3;
        *(uint8_t *)(a1 + 76) = 1;
      }
      return 1;
    case 313:
      if ( a3 != 0 )
      {
        if ( *(uint32_t *)(a1 + 32) != 2 )
        {
          *(uint32_t *)(a1 + 32) = 1;
          *(uint8_t *)(a1 + 76) = 1;
        }
      }
      else
      {
        *(uint32_t *)(a1 + 32) = 3;
        *(uint8_t *)(a1 + 76) = 1;
      }
      return 1;
    default:
      goto LABEL_28;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A6C990  (binary VA: 0xa6c990)
// Original: sub_A6C990
// ----------------------------------------------------------------------------
bool sub_A6C990(int a1, int a2)
{
  return (unsigned int)(*(uint32_t *)(a1 + 4 * a2 + 4) - 1) <= 1;
}

// ----------------------------------------------------------------------------
// Function: sub_A6CA00  (binary VA: 0xa6ca00)
// Original: sub_A6CA00
// ----------------------------------------------------------------------------
unsigned int sub_A6CA00(uint8_t *a1, unsigned int a2)
{
  unsigned int result;
  unsigned int v3;
  int v4;
  __m128i *v5;
  unsigned int v6;
  int v7;
  int v8;
  int v9;
  unsigned int v10;
  unsigned int v11;

  result = a2;
  a1[103] = a2;
  if ( (uint8_t)a2 == 0 )
  {
    v3 = -((uint8_t)(((uint8_t)(uintptr_t)(a1) + 4) & 0xF) >> 2) & 3;
    if ( v3 != 0 )
    {
      for ( result = 0; result < v3; v4 = 18 - result )
        *(uint32_t *)&a1[4 * result++ + 4] = 0;
    }
    else
    {
      v4 = 18;
      result = 0;
    }
    v11 = 18 - v3;
    v10 = (18 - v3) >> 2;
    v9 = 4 * v10;
    if ( 4 * v10 == 0 )
      goto LABEL_9;
    v5 = (__m128i *)&a1[4 * v3 + 4];
    v6 = 0;
    do
    {
      ++v6;
      *v5++ = g4_m128_from<__m128i>(0LL);
    }
    while ( v10 > v6 );
    v4 -= v9;
    result += v9;
    if ( v11 != v9 )
    {
LABEL_9:
      v7 = 4 * v4;
      v8 = 0;
      result = (unsigned int)(uintptr_t)(&a1[4 * result]);
      do
      {
        *(uint32_t *)(result + v8 + 4) = 0;
        v8 += 4;
      }
      while ( v8 != v7 );
    }
    a1[76] = 0;
    a1[144] = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A6CAF0  (binary VA: 0xa6caf0)
// Original: sub_A6CAF0
// ----------------------------------------------------------------------------
int sub_A6CAF0(int a1)
{
  if ( IsXperia() != 0 || *(uint8_t *)(a1 + 103) != 0 )
    return 3;
  else
    return *(uint32_t *)(a1 + 112);
}

// ----------------------------------------------------------------------------
// Function: sub_A6CB40  (binary VA: 0xa6cb40)
// Original: sub_A6CB40
// ----------------------------------------------------------------------------
int sub_A6CB40(const void *a1_ptr, int a2)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  *(uint32_t *)(a1 + 112) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A6CB50  (binary VA: 0xa6cb50)
// Original: sub_A6CB50
// ----------------------------------------------------------------------------
unsigned int sub_A6CB50(const void *a1_ptr, unsigned int a2)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  unsigned int result;
  unsigned int v3;
  int v4;
  __m128i *v5;
  unsigned int v6;
  int v7;
  int v8;
  int v9;
  unsigned int v10;
  unsigned int v11;

  result = a2;
  *(uint8_t *)(a1 + 104) = a2;
  *(uint32_t *)(a1 + 108) = -1;
  if ( (uint8_t)a2 == 0 )
  {
    v3 = -((uint8_t)((a1 + 4) & 0xF) >> 2) & 3;
    if ( v3 != 0 )
    {
      for ( result = 0; result < v3; v4 = 18 - result )
        *(uint32_t *)(a1 + 4 * result++ + 4) = 0;
    }
    else
    {
      v4 = 18;
      result = 0;
    }
    v11 = 18 - v3;
    v10 = (18 - v3) >> 2;
    v9 = 4 * v10;
    if ( 4 * v10 == 0 )
      goto LABEL_9;
    v5 = (__m128i *)(a1 + 4 * v3 + 4);
    v6 = 0;
    do
    {
      ++v6;
      *v5++ = g4_m128_from<__m128i>(0LL);
    }
    while ( v6 < v10 );
    v4 -= v9;
    result += v9;
    if ( v11 != v9 )
    {
LABEL_9:
      v7 = 4 * v4;
      v8 = 0;
      result = a1 + 4 * result;
      do
      {
        *(uint32_t *)(result + v8 + 4) = 0;
        v8 += 4;
      }
      while ( v8 != v7 );
    }
    *(uint8_t *)(a1 + 76) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A6CC30  (binary VA: 0xa6cc30)
// Original: sub_A6CC30
// ----------------------------------------------------------------------------
int sub_A6CC30(int a1, char a2)
{
  int result;

  result = a2 != 0 ? 3 : 0;
  *(uint32_t *)(a1 + 80) = result;
  *(uint8_t *)(a1 + 84) = 1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A6CC50  (binary VA: 0xa6cc50)
// Original: sub_A6CC50
// ----------------------------------------------------------------------------
int sub_A6CC50(int a1, char a2)
{
  int result;

  result = a2 != 0 ? 2 : 0;
  *(uint32_t *)(a1 + 80) = result;
  *(uint8_t *)(a1 + 84) = 1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A6CC90  (binary VA: 0xa6cc90)
// Original: sub_A6CC90
// ----------------------------------------------------------------------------
int sub_A6CC90(const void *a1_ptr, int a2, int a3, int a4, int a5)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int result;

  result = a1;
  if ( a5 == 2 )
  {
    *(uint32_t *)(a1 + 128) = a2;
    *(uint32_t *)(a1 + 132) = a3;
  }
  else
  {
    *(uint32_t *)(a1 + 120) = a2;
    *(uint32_t *)(a1 + 124) = a3;
  }
  *(uint32_t *)(a1 + 140) = a5;
  *(uint32_t *)(a1 + 136) = a4;
  *(uint8_t *)(a1 + 144) = 1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A6CCE0  (binary VA: 0xa6cce0)
// Original: sub_A6CCE0
// ----------------------------------------------------------------------------
int sub_A6CCE0(const void *a1_ptr, int a2, int a3)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  *(uint32_t *)(a1 + 128) = a2;
  *(uint32_t *)(a1 + 132) = a3;
  *(uint8_t *)(a1 + 144) = 1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: nullsub_425  (binary VA: 0xa6cee8)
// Original: nullsub_425
// ----------------------------------------------------------------------------
void nullsub_425()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_A6CEF0  (binary VA: 0xa6cef0)
// Original: sub_A6CEF0
// ----------------------------------------------------------------------------
int sub_A6CEF0(int a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_a6cef0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_A6D020  (binary VA: 0xa6d020)
// Original: sub_A6D020
// ----------------------------------------------------------------------------
int sub_A6D020(int a1, int a2, int a3)
{
  *(uint32_t *)(a1 + 160) = a2;
  *(uint32_t *)(a1 + 164) = a3;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A6D040  (binary VA: 0xa6d040)
// Original: sub_A6D040
// ----------------------------------------------------------------------------
uint32_t * sub_A6D040(uint32_t *a1)
{
  uint32_t *v1;
  uint32_t *result;
  uint32_t *v3;

  v1 = a1;
  do
  {
    v3 = v1;
    v1 += 2;
    result = sub_970AF0(v3);
  }
  while ( v1 != a1 + 22 );
  a1[22] = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A6D0E0  (binary VA: 0xa6d0e0)
// Original: sub_A6D0E0
// ----------------------------------------------------------------------------
int sub_A6D0E0(int a1)
{
  int result;
  int v2;

  result = 0;
  v2 = *(uint32_t *)(a1 + 88);
  if ( v2 > 0 )
  {
    sub_970B20((uint32_t *)(a1 + 8 * v2 - 8), 0);
    --*(uint32_t *)(a1 + 88);
    return 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A6D130  (binary VA: 0xa6d130)
// Original: sub_A6D130
// ----------------------------------------------------------------------------
int sub_A6D130(int a1, int a2)
{
  int result;
  int v3;

  result = 0;
  v3 = *(uint32_t *)(a1 + 88);
  if ( v3 <= 10 )
  {
    *(uint32_t *)(a1 + 88) = v3 + 1;
    sub_970B20((uint32_t *)(a1 + 8 * v3), a2);
    return 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A6F5C0  (binary VA: 0xa6f5c0)
// Original: sub_A6F5C0
// ----------------------------------------------------------------------------
int sub_A6F5C0(int a1, int64_t *a2, uint32_t *a3)
{
  int64_t *v3;
  int64_t v4; // rdi
  unsigned int v5;
  unsigned int v6;
  int v7;
  int64_t v8; // rax
  unsigned int v9;
  unsigned int v10;
  unsigned int v11;
  uint16_t v12;
  int16_t v13;
  int v15;
  uint32_t *v16;
  unsigned int v17;
  int16_t v18;
  alignas(8) int64_t v19;
  unsigned int v20;
  int v21;
  int v22;
  alignas(8) uint64_t v23;
  unsigned int v24;
  unsigned int v25;
  alignas(8) uint64_t v26;
  alignas(8) int64_t v27[4];

  v3 = a2;
  v16 = a3;
  sub_A8A190(v27);
  sub_A39730((int)(uintptr_t)(&v26), v3, v27);
  HIDWORD(v19) = *v16;
  LODWORD(v19) = v16[1];
  if ( (*v16 | ((uint32_t)v19 + 0x80000000)) == 0 )
  {
    v23 = v26;
    v4 = 0x80000000LL;
    if ( v26 == 0x7FFFFFFFFFFFFFFELL )
      goto LABEL_52;
    goto LABEL_24;
  }
  if ( ((unsigned int)v19 ^ 0x7FFFFFFF | ~HIDWORD(v19)) == 0 )
  {
    v4 = 0xFFFFFFFF7FFFFFFFLL;
    v5 = HIDWORD(v26);
    v6 = v26;
    goto LABEL_23;
  }
  v4 = 0xFFFFFFFE7FFFFFFFLL;
  if ( v19 != 0xFFFFFFFE7FFFFFFFLL )
  {
    LODWORD(v4) = (uint64_t)(__SPAIR64__(v19, HIDWORD(v19)) % 86400000000LL) >> 32;
    HIDWORD(v4) = __SPAIR64__(v19, HIDWORD(v19)) % 86400000000LL;
  }
  if ( v4 == 0xFFFFFFFE7FFFFFFFLL )
    goto LABEL_30;
  v5 = HIDWORD(v26);
  v6 = v26;
  v23 = v26;
  if ( ((unsigned int)v26 | (HIDWORD(v26) + 0x80000000)) == 0 )
  {
LABEL_23:
    v23 = __PAIR64__(v5, v6);
    if ( __PAIR64__(v6, v5) == 0xFFFFFFFE7FFFFFFFLL )
      goto LABEL_52;
    goto LABEL_24;
  }
  if ( (HIDWORD(v26) ^ 0x7FFFFFFF | ~(uint32_t)v26) == 0 )
  {
LABEL_24:
    if ( (~HIDWORD(v4) | (unsigned int)v4 ^ 0x7FFFFFFF) != 0 )
    {
      if ( (HIDWORD(v4) | ((uint32_t)v4 + 0x80000000)) != 0 )
      {
        if ( (~(uint32_t)v23 | HIDWORD(v23) ^ 0x7FFFFFFF) != 0 )
        {
          if ( ((unsigned int)v23 | (HIDWORD(v23) + 0x80000000)) != 0 )
            goto LABEL_9;
          v4 = 0xFFFFFFFF7FFFFFFFLL;
        }
        else
        {
          v4 = 0x80000000LL;
        }
LABEL_10:
        if ( (HIDWORD(v19) | ((uint32_t)v19 + 0x80000000)) == 0 )
        {
          v24 = 0;
          goto LABEL_39;
        }
        v7 = v19 ^ 0x7FFFFFFF;
        if ( ((unsigned int)v19 ^ 0x7FFFFFFF | ~HIDWORD(v19)) != 0 )
          goto LABEL_12;
LABEL_31:
        v24 = 0xFFFFFFFF;
        goto LABEL_39;
      }
      if ( ((unsigned int)v23 | (HIDWORD(v23) + 0x80000000)) != 0 )
        goto LABEL_10;
    }
    else if ( (~(uint32_t)v23 | HIDWORD(v23) ^ 0x7FFFFFFF) != 0 )
    {
      goto LABEL_10;
    }
LABEL_52:
    v4 = 0xFFFFFFFE7FFFFFFFLL;
    goto LABEL_10;
  }
  if ( v26 != 0x7FFFFFFFFFFFFFFELL )
  {
LABEL_9:
    LODWORD(v4) = (__PAIR64__(v4, HIDWORD(v4)) - v23) >> 32;
    HIDWORD(v4) -= v23;
    goto LABEL_10;
  }
  v4 = 0xFFFFFFFE7FFFFFFFLL;
LABEL_30:
  v7 = v19 ^ 0x7FFFFFFF;
  if ( ((unsigned int)v19 ^ 0x7FFFFFFF | ~HIDWORD(v19)) == 0 )
    goto LABEL_31;
LABEL_12:
  v24 = 0xFFFFFFFE;
  if ( (HIDWORD(v19) ^ 0xFFFFFFFE | v7) == 0 )
    goto LABEL_13;
  v9 = (4 * ((unsigned int)(__SPAIR64__(v19, HIDWORD(v19)) / 86400000000LL) + 32044) + 3) / 0x23AB1;
  v21 = __SPAIR64__(v19, HIDWORD(v19)) / 86400000000LL + 32044 - ((146097 * v9) >> 2);
  v17 = (4 * v21 + 3) / 0x5B5u;
  v22 = v21 - ((1461 * v17) >> 2);
  v25 = (5 * v22 + 2) / 0x99u;
  v20 = v25 / 0xA;
  v10 = v25 / 0xA + (uint16_t)v17 + 100 * v9 - 4800;
  v18 = v10;
  if ( (uint16_t)v10 <= 0x577u || (uint16_t)v10 > 0x2710u )
    sub_A86BC4();
  v11 = (uint16_t)v22 + 1 - (153 * v25 + 2) / 5;
  v15 = (uint16_t)v11;
  if ( (uint16_t)v11 == 0 || (uint16_t)v11 > 0x1Fu )
    sub_A86B6E();
  v12 = v25 + 3 - 12 * v20;
  if ( v12 == 0 || (uint16_t)(v25 + 3 - 12 * v20) > 0xCu )
    sub_A86C1A();
  v13 = (14 - v12) / 12;
  v24 = ((uint16_t)(v18 + 4800 - v13) >> 2)
      + (153 * (uint16_t)(v25 - 12 * v20 + 12 * v13) + 2) / 5
      + v15
      + 365 * (uint16_t)(v18 + 4800 - v13)
      - (uint16_t)(v18 + 4800 - v13) / 0x64u
      + (uint16_t)(v18 + 4800 - v13) / 0x190u
      - 32045;
LABEL_39:
  if ( v24 != 0 && v24 != -1 && v24 != -2 )
  {
    if ( (HIDWORD(v4) | ((uint32_t)v4 + 0x80000000)) == 0 )
    {
LABEL_58:
      LODWORD(v8) = ~HIDWORD(v4);
      goto LABEL_17;
    }
    LODWORD(v8) = ~HIDWORD(v4);
    if ( (~HIDWORD(v4) | (unsigned int)v4 ^ 0x7FFFFFFF) != 0 )
    {
      if ( v4 != 0xFFFFFFFE7FFFFFFFLL )
      {
        v8 = 86400000000LL * v24;
        LODWORD(v4) = (v8 + __PAIR64__(v4, HIDWORD(v4))) >> 32;
        HIDWORD(v4) += v8;
        goto LABEL_22;
      }
      goto LABEL_15;
    }
LABEL_57:
    if ( v24 == -2 )
      goto LABEL_60;
    goto LABEL_58;
  }
LABEL_13:
  LODWORD(v8) = HIDWORD(v4) | (v4 + 0x80000000);
  if ( (uint32_t)v8 == 0 )
    goto LABEL_57;
  LODWORD(v8) = ~HIDWORD(v4);
  if ( (~HIDWORD(v4) | (unsigned int)v4 ^ 0x7FFFFFFF) == 0 )
    goto LABEL_57;
LABEL_15:
  if ( v4 == 0xFFFFFFFE7FFFFFFFLL )
    goto LABEL_22;
  if ( v24 != 0 && v24 != -1 )
  {
    if ( v24 != -2 )
    {
LABEL_50:
      LODWORD(v8) = v24;
      LODWORD(v4) = (v24 + __PAIR64__(v4, HIDWORD(v4))) >> 32;
      HIDWORD(v4) += v24;
      goto LABEL_22;
    }
LABEL_60:
    v4 = 0xFFFFFFFE7FFFFFFFLL;
    goto LABEL_22;
  }
LABEL_17:
  if ( ((unsigned int)v8 | (unsigned int)v4 ^ 0x7FFFFFFF) == 0 )
  {
    LODWORD(v8) = v24;
    if ( v24 != 0 )
      goto LABEL_22;
    goto LABEL_60;
  }
  LODWORD(v8) = HIDWORD(v4) | (v4 + 0x80000000);
  if ( (uint32_t)v8 == 0 )
  {
    if ( v24 != -1 )
      goto LABEL_22;
    goto LABEL_60;
  }
  if ( v24 == -1 )
  {
    v4 = 0xFFFFFFFF7FFFFFFFLL;
    goto LABEL_22;
  }
  LODWORD(v8) = v24;
  if ( v24 != 0 )
    goto LABEL_50;
  v4 = 0x80000000LL;
LABEL_22:
  *v16 = HIDWORD(v4);
  v16[1] = v4;
  return v8;
}

// ----------------------------------------------------------------------------
// Function: sub_A6FD80  (binary VA: 0xa6fd80)
// Original: sub_A6FD80
// ----------------------------------------------------------------------------
int sub_A6FD80(char *s, char a2, int *a3)
{
  int *v3;
  const char *v4;
  int v5;
  int v6;
  char *v7;
  char *v8;
  int v9;
  unsigned int v10;
  unsigned int v11;
  char *v12;
  int v13;
  unsigned int v14;
  char *v15;
  unsigned int v16;
  int v17;
  unsigned int v18;
  unsigned int v19;
  char *v20;
  int v21;
  int v23;
  int *v24;
  union { int v25; char *v26; };
  alignas(16) int v27;
  int v28;
  alignas(8) int v29;
  int v30;
  alignas(16) void *v31[4];

  v3 = a3;
  v4 = s;
  v25 = *a3;
  if ( *a3 != a3[1] )
  {
    v5 = *a3;
    v6 = a3[1];
    do
    {
      v23 = v5;
      v5 += 4;
      g4_std::string::Destroy(v23);
    }
    while ( v6 != v5 );
    v4 = s;
    v3 = a3;
  }
  v3[1] = v25;
  v7 = (char *)(strchr(v4, a2));
  v26 = (char *)v4;
  if ( v7 != nullptr )
  {
    v24 = v3;
    v8 = v7;
    do
    {
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v30), v26, (int)(uintptr_t)(&v27));
      sub_193A6F0(&v29, &v30, 0, v8 - v26 - 1);
      g4_std::string::Destroy(&v30);
      g4_std::string::construct_from_cstr((int)(uintptr_t)(v31), asc_1B1BBC6, (int)(uintptr_t)(&v27) + 2);
      v14 = sub_19382B0((int)(uintptr_t)(&v29), v31[0], 0, *((uint32_t *)v31[0] - 3));
      if ( v14 != 0 )
      {
        if ( v14 > *(uint32_t *)(v29 - 12) )
          v14 = *(uint32_t *)(v29 - 12);
        g4_std::string::clear(&v29, 0, v14, 0);
      }
      v9 = sub_19383F0((int)(uintptr_t)(&v29), v31[0], -1, *((uint32_t *)v31[0] - 3));
      if ( v9 != -1 )
      {
        v10 = v9 + 1;
        v11 = *(uint32_t *)(v29 - 12);
        if ( v10 > v11 )
          goto LABEL_35;
        g4_std::string::clear(&v29, v10, v11 - v10, 0);
      }
      g4_std::string::Destroy(v31);
      v12 = (char *)v24[1];
      if ( v12 == (char *)v24[2] )
      {
        g4_std::vector_string_86c307::M_insert_aux(v24, v12, (int)(uintptr_t)(&v29));
      }
      else
      {
        v13 = 0;
        if ( v12 != nullptr )
        {
          g4_std::string::construct_copy(v24[1], &v29);
          v13 = v24[1];
        }
        v24[1] = v13 + 4;
      }
      v26 = v8 + 1;
      v8 = strchr(v8 + 1, a2);
      g4_std::string::Destroy(&v29);
    }
    while ( v8 != nullptr );
    v3 = v24;
    v15 = v26;
  }
  else
  {
    v15 = (char *)v4;
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v28), v15, (int)(uintptr_t)(&v27) + 1);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v31), asc_1B1BBC6, (int)(uintptr_t)(&v27) + 3);
  v16 = sub_19382B0((int)(uintptr_t)(&v28), v31[0], 0, *((uint32_t *)v31[0] - 3));
  if ( v16 != 0 )
  {
    if ( v16 > *(uint32_t *)(v28 - 12) )
      v16 = *(uint32_t *)(v28 - 12);
    g4_std::string::clear(&v28, 0, v16, 0);
  }
  v17 = sub_19383F0((int)(uintptr_t)(&v28), v31[0], -1, *((uint32_t *)v31[0] - 3));
  if ( v17 != -1 )
  {
    v18 = v17 + 1;
    v19 = *(uint32_t *)(v28 - 12);
    if ( v18 > v19 )
LABEL_35:
      sub_1900210("basic_string::erase");
    g4_std::string::clear(&v28, v18, v19 - v18, 0);
  }
  g4_std::string::Destroy(v31);
  v20 = (char *)v3[1];
  if ( v20 == (char *)v3[2] )
  {
    g4_std::vector_string_86c307::M_insert_aux(v3, v20, (int)(uintptr_t)(&v28));
  }
  else
  {
    v21 = 0;
    if ( v20 != nullptr )
    {
      g4_std::string::construct_copy(v20, &v28);
      v21 = v3[1];
    }
    v3[1] = v21 + 4;
  }
  return ((g4_std::string::Destroy(&v28)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_A70120  (binary VA: 0xa70120)
// Original: sub_A70120
// ----------------------------------------------------------------------------
int sub_A70120(char *a1, int a2)
{
  int v2;
  int v3;
  unsigned int v4;
  unsigned int v5;
  char *v6;
  int v7;
  int v8;
  int v9;
  unsigned int v10;
  char *v11;
  unsigned int v12;
  int v13;
  unsigned int v14;
  unsigned int v15;
  char *v16;
  int v17;
  unsigned int v19;
  union { int v20; int v21; int v22; };
  int v23;
  union { int v24; size_t v25; };
  int v26;
  alignas(16) int v27;
  uint32_t v28[2];
  int v29;
  alignas(16) int v30;
  int v31;
  alignas(8) int v32;
  int v33;
  alignas(16) void *v34[4];

  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v29), a1, (int)(uintptr_t)(&v26));
  v24 = sub_1938090((int)(uintptr_t)(&v29), "|*+/", 0, 4u);
  if ( v24 == -1 )
  {
    v23 = 0;
    v2 = 0;
  }
  else
  {
    v2 = 0;
    do
    {
      v21 = v2;
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v31), (char *)v29, (int)(uintptr_t)(&v27));
      sub_193A6F0(&v30, &v31, v21, v24 - v21);
      g4_std::string::Destroy(&v31);
      g4_std::string::construct_from_cstr((int)(uintptr_t)(v34), asc_1B1BBC6, (int)(uintptr_t)(&v27) + 2);
      v10 = sub_19382B0((int)(uintptr_t)(&v30), v34[0], 0, *((uint32_t *)v34[0] - 3));
      if ( v10 != 0 )
      {
        if ( v10 > *(uint32_t *)(v30 - 12) )
          v10 = *(uint32_t *)(v30 - 12);
        g4_std::string::clear(&v30, 0, v10, 0);
      }
      v3 = sub_19383F0((int)(uintptr_t)(&v30), v34[0], -1, *((uint32_t *)v34[0] - 3));
      if ( v3 != -1 )
      {
        v4 = v3 + 1;
        v5 = *(uint32_t *)(v30 - 12);
        if ( v4 > v5 )
          goto LABEL_35;
        g4_std::string::clear(&v30, v4, v5 - v4, 0);
      }
      g4_std::string::Destroy(v34);
      v6 = *(char **)(a2 + 4);
      if ( v6 == *(char **)(a2 + 8) )
      {
        g4_std::vector_string_86c307::M_insert_aux((int *)a2, v6, (int)(uintptr_t)(&v30));
      }
      else
      {
        v7 = 0;
        if ( v6 != nullptr )
        {
          g4_std::string::construct_copy(v6, &v30);
          v7 = *(uint32_t *)(a2 + 4);
        }
        *(uint32_t *)(a2 + 4) = v7 + 4;
      }
      sub_193A6F0(&v32, &v29, v24, 1);
      v8 = *(uint32_t *)(a2 + 4);
      if ( v8 == *(uint32_t *)(a2 + 8) )
      {
        g4_std::vector_string_86c307::M_insert_aux((int *)a2, *(char **)(a2 + 4), (int)(uintptr_t)(&v32));
      }
      else
      {
        v9 = 0;
        if ( v8 != 0 )
        {
          g4_std::string::construct_copy(*(uint32_t *)(a2 + 4), &v32);
          v9 = *(uint32_t *)(a2 + 4);
        }
        *(uint32_t *)(a2 + 4) = v9 + 4;
      }
      g4_std::string::Destroy(&v32);
      v23 = v24 + 1;
      v20 = v24 + 1;
      v24 = sub_1938090((int)(uintptr_t)(&v29), "|*+/", v24 + 1, 4u);
      g4_std::string::Destroy(&v30);
      v2 = v20;
    }
    while ( v24 != -1 );
  }
  v11 = (char *)v29;
  v22 = v2;
  v25 = strlen((const char *)v29);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v33), v11, (int)(uintptr_t)(&v27) + 1);
  sub_193A6F0(v28, &v33, v23, v25 - v22);
  g4_std::string::Destroy(&v33);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v34), asc_1B1BBC6, (int)(uintptr_t)(&v27) + 3);
  v12 = sub_19382B0((int)(uintptr_t)(v28), v34[0], 0, *((uint32_t *)v34[0] - 3));
  if ( v12 != 0 )
  {
    v19 = *(uint32_t *)(v28[0] - 12);
    if ( v12 <= v19 )
      v19 = v12;
    g4_std::string::clear(v28, 0, v19, 0);
  }
  v13 = sub_19383F0((int)(uintptr_t)(v28), v34[0], -1, *((uint32_t *)v34[0] - 3));
  if ( v13 != -1 )
  {
    v14 = v13 + 1;
    v15 = *(uint32_t *)(v28[0] - 12);
    if ( v14 > v15 )
LABEL_35:
      sub_1900210("basic_string::erase");
    g4_std::string::clear(v28, v14, v15 - v14, 0);
  }
  g4_std::string::Destroy(v34);
  v16 = *(char **)(a2 + 4);
  if ( v16 == *(char **)(a2 + 8) )
  {
    g4_std::vector_string_86c307::M_insert_aux((int *)a2, v16, (int)(uintptr_t)(v28));
  }
  else
  {
    v17 = 0;
    if ( v16 != nullptr )
    {
      g4_std::string::construct_copy(v16, v28);
      v17 = *(uint32_t *)(a2 + 4);
    }
    *(uint32_t *)(a2 + 4) = v17 + 4;
  }
  g4_std::string::Destroy(v28);
  return ((g4_std::string::Destroy(&v29)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_A70590  (binary VA: 0xa70590)
// Original: sub_A70590
// ----------------------------------------------------------------------------
int sub_A70590(char *a1)
{
  int v1;
  int v2;
  unsigned int v3;
  unsigned int v4;
  char *v5;
  char *v6;
  unsigned int v7;
  char *v8;
  unsigned int v9;
  int v10;
  unsigned int v11;
  unsigned int v12;
  char *v13;
  int v14;
  char *v15;
  int v16;
  int **v17;
  int *v18;
  int **v19;
  char v20;
  char *v21;
  char *v23;
  size_t v24;
  int v25;
  int v26;
  union { int v27; int v28; };
  int v29;
  alignas(16) int v30;
  uint32_t v31[2];
  int v32;
  alignas(16) int v33;
  int v34;
  alignas(8) int v35;
  int v36;
  alignas(16) void *v37;
  union {
    alignas(4) uint8_t _g4_raw[12];
    char *_m0;
    struct { uint8_t _p[4]; char *_m; } _s1;
    struct { uint8_t _p[8]; char *_m; } _s2;
  } _g4_u0;
  char *&v38 = _g4_u0._m0;
  char *&v39 = _g4_u0._s1._m;
  char *&v40 = _g4_u0._s2._m;

  v38 = nullptr;
  v39 = nullptr;
  v40 = nullptr;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v32), a1, (int)(uintptr_t)(&v29));
  v27 = sub_1938090((int)(uintptr_t)(&v32), "|*+/", 0, 4u);
  if ( v27 == -1 )
  {
    v25 = 0;
    v1 = 0;
  }
  else
  {
    v1 = 0;
    do
    {
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v34), (char *)v32, (int)(uintptr_t)(&v30));
      sub_193A6F0(&v33, &v34, v1, v27 - v1);
      g4_std::string::Destroy(&v34);
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v37), asc_1B1BBC6, (int)(uintptr_t)(&v30) + 2);
      v7 = sub_19382B0((int)(uintptr_t)(&v33), v37, 0, *((uint32_t *)v37 - 3));
      if ( v7 != 0 )
      {
        if ( v7 > *(uint32_t *)(v33 - 12) )
          v7 = *(uint32_t *)(v33 - 12);
        g4_std::string::clear(&v33, 0, v7, 0);
      }
      v2 = sub_19383F0((int)(uintptr_t)(&v33), v37, -1, *((uint32_t *)v37 - 3));
      if ( v2 != -1 )
      {
        v3 = v2 + 1;
        v4 = *(uint32_t *)(v33 - 12);
        if ( v3 > v4 )
          goto LABEL_50;
        g4_std::string::clear(&v33, v3, v4 - v3, 0);
      }
      g4_std::string::Destroy(&v37);
      if ( v39 == v40 )
      {
        g4_std::vector_string_86c307::M_insert_aux((int *)&v38, v39, (int)(uintptr_t)(&v33));
      }
      else
      {
        v5 = nullptr;
        if ( v39 != nullptr )
        {
          g4_std::string::construct_copy(v39, &v33);
          v5 = v39;
        }
        v39 = v5 + 4;
      }
      sub_193A6F0(&v35, &v32, v27, 1);
      if ( v39 == v40 )
      {
        g4_std::vector_string_86c307::M_insert_aux((int *)&v38, v39, (int)(uintptr_t)(&v35));
      }
      else
      {
        v6 = nullptr;
        if ( v39 != nullptr )
        {
          g4_std::string::construct_copy(v39, &v35);
          v6 = v39;
        }
        v39 = v6 + 4;
      }
      g4_std::string::Destroy(&v35);
      v1 = v27 + 1;
      v25 = v27 + 1;
      v27 = sub_1938090((int)(uintptr_t)(&v32), "|*+/", v27 + 1, 4u);
      g4_std::string::Destroy(&v33);
    }
    while ( v27 != -1 );
  }
  v8 = (char *)v32;
  v24 = strlen((const char *)v32);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v36), v8, (int)(uintptr_t)(&v30) + 1);
  sub_193A6F0(v31, &v36, v25, v24 - v1);
  g4_std::string::Destroy(&v36);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v37), asc_1B1BBC6, (int)(uintptr_t)(&v30) + 3);
  v9 = sub_19382B0((int)(uintptr_t)(v31), v37, 0, *((uint32_t *)v37 - 3));
  if ( v9 != 0 )
  {
    if ( v9 > *(uint32_t *)(v31[0] - 12) )
      v9 = *(uint32_t *)(v31[0] - 12);
    g4_std::string::clear(v31, 0, v9, 0);
  }
  v10 = sub_19383F0((int)(uintptr_t)(v31), v37, -1, *((uint32_t *)v37 - 3));
  if ( v10 != -1 )
  {
    v11 = v10 + 1;
    v12 = *(uint32_t *)(v31[0] - 12);
    if ( v11 > v12 )
LABEL_50:
      sub_1900210("basic_string::erase");
    g4_std::string::clear(v31, v11, v12 - v11, 0);
  }
  g4_std::string::Destroy(&v37);
  if ( v39 == v40 )
  {
    g4_std::vector_string_86c307::M_insert_aux((int *)&v38, v39, (int)(uintptr_t)(v31));
  }
  else
  {
    v13 = nullptr;
    if ( v39 != nullptr )
    {
      g4_std::string::construct_copy(v39, v31);
      v13 = v39;
    }
    v39 = v13 + 4;
  }
  v14 = 1;
  g4_std::string::Destroy(v31);
  g4_std::string::Destroy(&v32);
  v15 = v38;
  v16 = 0;
  if ( (v39 - v38) >> 2 <= 0 )
    v16 = 666;
  v28 = v16;
  v26 = (v39 - v38) >> 2;
LABEL_31:
  while ( ++v14 < v26 )
  {
    while ( 1 )
    {
      v17 = (int **)&v15[4 * v14 - 4];
      v18 = *v17;
      if ( *(*v17 - 1) >= 0 )
      {
        sub_19397C0(&v15[4 * v14 - 4]);
        v19 = (int **)&v15[4 * v14 - 4];
        v15 = v38;
        v18 = *v19;
      }
      v20 = *(uint8_t *)v18;
      if ( v20 == 42 )
        break;
      if ( v20 != 47 )
        goto LABEL_31;
      ++v14;
      v28 /= 0;
      if ( v14 >= v26 )
        goto LABEL_37;
    }
    v28 = 0;
  }
LABEL_37:
  v21 = v39;
  if ( v39 != v15 )
  {
    do
    {
      v23 = v15;
      v15 += 4;
      g4_std::string::Destroy(v23);
    }
    while ( v21 != v15 );
    v15 = v38;
  }
  if ( v15 != nullptr )
    opDelete(v15);
  return v28;
}

// ----------------------------------------------------------------------------
// Function: sub_A70AD0  (binary VA: 0xa70ad0)
// Original: sub_A70AD0
// ----------------------------------------------------------------------------
void sub_A70AD0(void **a1)
{
  glwebtools::GlWebTools::Destroy((glwebtools::GlWebTools::Self *)(a1 + 21));
  if ( a1[18] != nullptr )
    opDelete(a1[18]);
  std::_Rb_tree<std::string,std::pair<std::string const,std::string>,std::_Select1st<std::pair<std::string const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>>::_M_erase(
    (int)(uintptr_t)(a1 + 12),
    a1[14]);
  g4_std::string::Destroy(a1 + 7);
  g4_std::string::Destroy(a1 + 6);
  glwebtools::UrlRequest::Destroy((glwebtools::UrlRequest::Self *)(a1 + 2));
  glwebtools::UrlConnection::Destroy((glwebtools::UrlConnection::Self *)a1);
}



// ----------------------------------------------------------------------------
// Function: sub_A70C40  (binary VA: 0xa70c40)
// Original: sub_A70C40
// ----------------------------------------------------------------------------
void sub_A70C40(uint32_t *a1)
{
  auto *self = reinterpret_cast<VersionUpdater *>(a1);
  self->VersionUpdater::~VersionUpdater();
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: sub_A70D30  (binary VA: 0xa70d30)
// Original: sub_A70D30
// ----------------------------------------------------------------------------
int sub_A70D30(int a1)
{
  uint32_t *v1;

  v1 = *(uint32_t **)(a1 + 128);
  *(uint8_t *)(a1 + 168) = 0;
  g4_std::Rb_tree_int_pair_int_const_Value_ad49a0::M_erase(
    a1 + 120,
    v1);
  *(uint32_t *)(a1 + 128) = 0;
  *(uint32_t *)(a1 + 132) = a1 + 124;
  *(uint32_t *)(a1 + 136) = a1 + 124;
  *(uint32_t *)(a1 + 140) = 0;
  g4_std::Rb_tree_int_pair_int_const_Value_ad49a0::M_erase(
    a1 + 144,
    *(uint32_t **)(a1 + 152));
  *(uint32_t *)(a1 + 152) = 0;
  *(uint32_t *)(a1 + 156) = a1 + 148;
  *(uint32_t *)(a1 + 160) = a1 + 148;
  *(uint32_t *)(a1 + 164) = 0;
  return a1 + 148;
}

// ----------------------------------------------------------------------------
// Function: sub_A720A0  (binary VA: 0xa720a0)
// Original: sub_A720A0
// ----------------------------------------------------------------------------
void sub_A720A0(int *a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_a720a0)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A723D0  (binary VA: 0xa723d0)
// Original: sub_A723D0
// ----------------------------------------------------------------------------
void sub_A723D0(int a1, int *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_a723d0)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_A72660  (binary VA: 0xa72660)
// Original: sub_A72660
// ----------------------------------------------------------------------------
int sub_A72660(int a1)
{
  int result;

  result = *(uint32_t *)(a1 + 168);
  if ( result != 0 )
    result = sub_5459F0(a1 + 168, result + 16);
  *(uint32_t *)(a1 + 168) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A726A0  (binary VA: 0xa726a0)
// Original: sub_A726A0
// ----------------------------------------------------------------------------
size_t g4_DebugConsole_InitOwnFields(DebugConsole *self)
{
  uint8_t *a1 = reinterpret_cast<uint8_t *>(self);
  int v1;
  int *v2;
  bool v3;
  int v4;
  int v5;
  int *v6;
  int v7;
  int v8;
  int *v9;
  int v10;
  int v11;
  int *v12;
  int v13;
  size_t result;
  size_t *v15;
  int v16;
  int v17;
  alignas(16) int v18;
  int v19;
  alignas(8) int v20;
  size_t v21[4];

  v1 = sub_4EBBF0(0xCu, 1);
  *(uint8_t *)(v1 + 4) = 0;
  *(uint32_t *)(v1 + 8) = (uint32_t)(uintptr_t)("Default");
  *(uint32_t *)v1 = ((uint32_t)(uintptr_t)&off_2068EE8);
  v2 = *(int **)(a1 + 12);
  v3 = v2 == *(int **)(a1 + 16);
  v17 = v1;
  if ( v3 )
  {
    sub_A37B40((int *)(a1 + 8), &v17);
  }
  else
  {
    v4 = 0;
    if ( v2 != nullptr )
    {
      *v2 = v1;
      v4 = *(uint32_t *)(a1 + 12);
    }
    *(uint32_t *)(a1 + 12) = v4 + 4;
  }
  v5 = sub_4EBBF0(0x18u, 1);
  *(uint8_t *)(v5 + 4) = 0;
  *(uint32_t *)(v5 + 12) = 0;
  *(uint32_t *)(v5 + 8) = (uint32_t)(uintptr_t)("Targeting");
  *(uint32_t *)(v5 + 16) = 0;
  *(uint8_t *)(v5 + 20) = 0;
  *(uint32_t *)v5 = ((uint32_t)(uintptr_t)&off_2068F08);
  v6 = *(int **)(a1 + 12);
  v3 = v6 == *(int **)(a1 + 16);
  v18 = v5;
  if ( v3 )
  {
    sub_A37B40((int *)(a1 + 8), &v18);
  }
  else
  {
    v7 = 0;
    if ( v6 != nullptr )
    {
      *v6 = v5;
      v7 = *(uint32_t *)(a1 + 12);
    }
    *(uint32_t *)(a1 + 12) = v7 + 4;
  }
  v8 = sub_4EBBF0(0x10u, 1);
  *(uint8_t *)(v8 + 4) = 0;
  *(uint32_t *)(v8 + 12) = -1;
  *(uint32_t *)(v8 + 8) = (uint32_t)(uintptr_t)("Bike");
  *(uint32_t *)v8 = ((uint32_t)(uintptr_t)&off_2068F28);
  v9 = *(int **)(a1 + 12);
  v3 = v9 == *(int **)(a1 + 16);
  v19 = v8;
  if ( v3 )
  {
    sub_A37B40((int *)(a1 + 8), &v19);
  }
  else
  {
    v10 = 0;
    if ( v9 != nullptr )
    {
      *v9 = v8;
      v10 = *(uint32_t *)(a1 + 12);
    }
    *(uint32_t *)(a1 + 12) = v10 + 4;
  }
  v11 = sub_4EBBF0(0x18u, 1);
  *(uint8_t *)(v11 + 4) = 0;
  *(uint32_t *)(v11 + 12) = 0;
  *(uint32_t *)(v11 + 8) = (uint32_t)(uintptr_t)("Driving");
  *(uint32_t *)(v11 + 16) = 0;
  *(uint32_t *)(v11 + 20) = 0;
  *(uint32_t *)v11 = ((uint32_t)(uintptr_t)&off_2068F48);
  v12 = *(int **)(a1 + 12);
  v3 = v12 == *(int **)(a1 + 16);
  v20 = v11;
  if ( v3 )
  {
    sub_A37B40((int *)(a1 + 8), &v20);
  }
  else
  {
    v13 = 0;
    if ( v12 != nullptr )
    {
      *v12 = v11;
      v13 = *(uint32_t *)(a1 + 12);
    }
    *(uint32_t *)(a1 + 12) = v13 + 4;
  }
  result = sub_4EBBF0(0x10u, 1);
  *(uint8_t *)(result + 4) = 0;
  *(uint32_t *)(result + 12) = 0;
  *(uint32_t *)(result + 8) = (uint32_t)(uintptr_t)("Melee");
  *(uint32_t *)result = ((uint32_t)(uintptr_t)&off_2068F68);
  v15 = *(size_t **)(a1 + 12);
  v3 = v15 == *(size_t **)(a1 + 16);
  v21[0] = result;
  if ( v3 )
    return sub_A37B40((int *)(a1 + 8), v21);
  v16 = 0;
  if ( v15 != nullptr )
  {
    *v15 = result;
    v16 = *(uint32_t *)(a1 + 12);
  }
  *(uint32_t *)(a1 + 12) = v16 + 4;
  return result;
}

size_t sub_A726A0(int a1)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) DebugConsole();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A728F0  (binary VA: 0xa728f0)
// Original: sub_A728F0
// ----------------------------------------------------------------------------
unsigned int sub_A728F0(const void *a1_ptr)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  unsigned int v1;
  unsigned int result;
  int v3;
  __m128i *v4;
  unsigned int v5;
  int v6;
  int v7;
  int v8;
  unsigned int v9;
  unsigned int v10;

  *(uint8_t *)(a1 + 76) = 0;
  *(uint8_t *)(a1 + 77) = 0;
  v1 = -((uint8_t)((a1 + 4) & 0xF) >> 2) & 3;
  *(uint8_t *)(a1 + 78) = 0;
  *(uint32_t *)(a1 + 80) = 0;
  *(uint8_t *)(a1 + 84) = 0;
  *(uint8_t *)(a1 + 85) = 1;
  *(uint8_t *)(a1 + 86) = 0;
  *(uint8_t *)(a1 + 87) = 0;
  *(uint32_t *)(a1 + 88) = 0;
  *(uint8_t *)(a1 + 100) = 0;
  *(uint8_t *)(a1 + 101) = 0;
  *(uint8_t *)(a1 + 102) = 0;
  *(uint8_t *)(a1 + 103) = 0;
  *(uint8_t *)(a1 + 104) = 0;
  *(uint32_t *)(a1 + 108) = -1;
  *(uint32_t *)(a1 + 112) = 2;
  *(uint8_t *)(a1 + 116) = 0;
  *(uint32_t *)(a1 + 120) = 0;
  *(uint32_t *)(a1 + 124) = 0;
  *(uint32_t *)(a1 + 128) = 0;
  *(uint32_t *)(a1 + 132) = 0;
  *(uint32_t *)(a1 + 136) = 0;
  *(uint32_t *)(a1 + 140) = 0;
  *(uint8_t *)(a1 + 144) = 0;
  *(uint32_t *)(a1 + 148) = 0;
  *(uint32_t *)(a1 + 152) = 0;
  *(uint32_t *)(a1 + 156) = 0;
  *(uint32_t *)(a1 + 168) = 0;
  *(uint32_t *)(a1 + 172) = 0;
  *(uint32_t *)(a1 + 176) = 1056964608;
  if ( v1 != 0 )
  {
    for ( result = 0; result < v1; v3 = 18 - result )
      *(uint32_t *)(a1 + 4 * result++ + 4) = 0;
  }
  else
  {
    v3 = 18;
    result = 0;
  }
  v10 = 18 - v1;
  v9 = (18 - v1) >> 2;
  v8 = 4 * v9;
  if ( 4 * v9 == 0 )
    goto LABEL_8;
  v4 = (__m128i *)(a1 + 4 * v1 + 4);
  v5 = 0;
  do
  {
    ++v5;
    *v4++ = g4_m128_from<__m128i>(0LL);
  }
  while ( v5 < v9 );
  result += v8;
  v3 -= v8;
  if ( v10 != v8 )
  {
LABEL_8:
    v6 = 4 * v3;
    v7 = 0;
    result = a1 + 4 * result;
    do
    {
      *(uint32_t *)(result + v7 + 4) = 0;
      v7 += 4;
    }
    while ( v7 != v6 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A72A90  (binary VA: 0xa72a90)
// Original: sub_A72A90
// ----------------------------------------------------------------------------
int sub_A72A90()
{
  byte_20D334C = 0;
  byte_20D334D = 0;
  byte_20D334E = 0;
  dword_20D3350 = 0;
  byte_20D3354 = 0;
  byte_20D3355 = 1;
  byte_20D3356 = 0;
  byte_20D3357 = 0;
  dword_20D3358 = 0;
  byte_20D3364 = 0;
  byte_20D3365 = 0;
  byte_20D3366 = 0;
  byte_20D3367 = 0;
  byte_20D3368 = 0;
  dword_20D336C = -1;
  dword_20D3370 = 2;
  byte_20D3374 = 0;
  dword_20D3378 = 0;
  dword_20D337C = 0;
  dword_20D3380 = 0;
  dword_20D3384 = 0;
  dword_20D3388 = 0;
  dword_20D338C = 0;
  byte_20D3390 = 0;
  dword_20D3394 = 0;
  dword_20D3398 = 0;
  dword_20D339C = 0;
  dword_20D33A8 = 0;
  dword_20D33AC = 0;
  dword_20D33B0 = 1056964608;
  dword_20D3304 = 0;
  *(uintptr_t *)(xmmword_20D3310) = (uintptr_t)(0);
  *(uintptr_t *)(xmmword_20D3320) = (uintptr_t)(0);
  dword_20D3308 = 0;
  *(uintptr_t *)(xmmword_20D3330) = (uintptr_t)(0);
  dword_20D330C = 0;
  dword_20D3340 = 0;
  dword_20D3344 = 0;
  dword_20D3348 = 0;
  _cxa_guard_release((g4_cxa_guard_t *)&byte_20D32F8);
  return __cxa_atexit((void (*)(void *))sub_545B10, &unk_20D3300, &unk_20D1280);
}

// ----------------------------------------------------------------------------
// Function: sub_A72C40  (binary VA: 0xa72c40)
// Original: sub_A72C40
// ----------------------------------------------------------------------------
void sub_A72C40(uint32_t *a1, int16_t *a2)
{
  struct alignas(8) CoreEventBuf {
    uint16_t v13[2];
    int v14;
    int v15;
    int v16;
  };
  int16_t v2;
  int v3;
  int v4;
  uint32_t *v5;
  int Milliseconds;
  int v7;
  int EventMgr;
  int v9;
  int v10;
  CoreEventBuf v13_ev;

  v2 = *a2;
  if ( *a2 != 204 )
    goto LABEL_2;
  v9 = *((uint32_t *)a2 + 5);
  if ( byte_20D32F8 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D32F8) != 0 )
    sub_A72A90();
  if ( (uint8_t)sub_A6C4D0((int)(uintptr_t)(&unk_20D3300), v9, 1) == 0 )
  {
    v2 = *a2;
LABEL_2:
    if ( v2 != 205 )
      goto LABEL_3;
    v10 = *((uint32_t *)a2 + 5);
    if ( byte_20D32F8 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D32F8) != 0 )
      sub_A72A90();
    if ( (uint8_t)sub_A6C4D0((int)(uintptr_t)(&unk_20D3300), v10, 0) == 0 )
    {
LABEL_3:
      v3 = *((uint32_t *)a2 + 5);
      switch ( v3 )
      {
        case ')':
        case '*':
        case '+':
        case ',':
        case '-':
          if ( *a2 == 205 )
          {
            v13_ev.v13[0] = 207;
            v13_ev.v13[1] = 0;
            v13_ev.v14 = 0;
            {
              int64_t t64 = glf::GetMilliseconds(nullptr);
              Milliseconds = (int)t64;
              v7 = (int)(t64 >> 32);
            }
            v13_ev.v16 = v7;
            v13_ev.v15 = Milliseconds;
            EventMgr = glf::GetEventMgr(nullptr);
            glf::EventManager::PostEvent(EventMgr, v13_ev.v13);
          }
          break;
        case '.':
        case '/':
        case '0':
        case '1':
        case '2':
        case '3':
          if ( *a2 == 205 )
            sub_A6BEE0(a1, v3 - 40);
          break;
        case '5':
          if ( *a2 == 205 )
            sub_A3BB70(0);
          break;
        case 'D':
        case 'E':
          return;
        default:
          v4 = a1[5];
          v5 = (uint32_t *)a1[2];
          if ( v4 > 0 && v4 < (unsigned int)(((int32_t)(a1[3] - (int)(uintptr_t)(v5))) >> 2) )
          {
            G4_VCALL<void>(v5[v4], 12, a2);
            v5 = (uint32_t *)a1[2];
          }
          G4_VCALL<void>(*v5, 12, a2);
          break;
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A72E10  (binary VA: 0xa72e10)
// Original: sub_A72E10
// ----------------------------------------------------------------------------
uint32_t * sub_A72E10(int a1)
{
  uint32_t *result;
  uint32_t *v2;
  int v3;
  int v4;
  char *v5;
  bool v6;
  int v7;
  void *v8;
  alignas(16) uint8_t v9[13];
  int v10;

  result = (uint32_t *)sub_978500(*(uint32_t *)(dword_20DDDC0 + 868));
  v2 = result;
  if ( result != nullptr )
  {
    result = *(uint32_t **)(result[102] - 12);
    if ( result != nullptr )
    {
      result = (uint32_t *)v2[101];
      if ( result != nullptr )
      {
        result = (uint32_t *)(*(int (**)(uint32_t))(*result + 36))(v2[101]);
        if ( (uint8_t)(uintptr_t)(result) != 0 )
        {
          v3 = *(uint32_t *)(a1 + 168);
          v4 = a1 + 168;
          if ( v3 != 0 )
          {
            sub_5459F0(a1 + 168, v3 + 16);
            v4 = a1 + 168;
          }
          *(uint32_t *)(a1 + 168) = (uint32_t)(uintptr_t)(v2);
          v5 = (char *)v2[5];
          v6 = v5 == (char *)v2[6];
          *(uint32_t *)&v9[1] = v4;
          if ( v6 )
          {
            g4_std::vector_Gangstar_Handleable_a745f6::M_insert_aux(v2 + 4, v5, (int *)&v9[1]);
          }
          else
          {
            v7 = 0;
            if ( v5 != nullptr )
            {
              *(uint32_t *)v5 = v4;
              v7 = v2[5];
            }
            v2[5] = v7 + 4;
          }
          v8 = (void *)G4_VCALL<int>(v2, 44);
          sub_193A970((int)(uintptr_t)(&v10), v8, 7);
          if ( g4_std::string::compare((int)(uintptr_t)(&v10), "jetArmy") == 0 )
          {
            *(uint8_t *)(a1 + 77) = 0;
            sub_871620((int)(uintptr_t)(v2), 1u);
          }
          result = (g4_std::string::Destroy(&v10), (uint32_t *)0);
        }
      }
    }
  }
  *(uint32_t *)(a1 + 172) = -1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A72F70  (binary VA: 0xa72f70)
// Original: sub_A72F70
// ----------------------------------------------------------------------------
int sub_A72F70(int a1, int a2)
{
  int result;
  int *v3;
  int v4;

  result = a1;
  v3 = *(int **)(a1 + 12);
  if ( v3 == *(int **)(a1 + 16) )
    return ((g4_std::vector_TemplateManagerXMLLoader_97bdd7::M_insert_aux(a1 + 8, *(void **)(a1 + 12), (int)(uintptr_t)(&a2))), (int)0);
  v4 = 0;
  if ( v3 != nullptr )
  {
    *v3 = a2;
    v4 = *(uint32_t *)(a1 + 12);
  }
  *(uint32_t *)(a1 + 12) = v4 + 4;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A73200  (binary VA: 0xa73200)
// Original: sub_A73200
// ----------------------------------------------------------------------------
void sub_A73200(void **a1)
{
  auto *self = reinterpret_cast<TimeBasedManager *>(a1);
  self->TimeBasedManager::~TimeBasedManager();
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: sub_A73270  (binary VA: 0xa73270)
// Original: sub_A73270
// ----------------------------------------------------------------------------
int sub_A73270(int a1, int a2)
{
  int result;
  int *v3;
  int v4;

  result = a1;
  v3 = *(int **)(a1 + 8);
  if ( v3 == *(int **)(a1 + 12) )
    return ((g4_std::vector_IServerTimerListener_7f1ebd::M_insert_aux(a1 + 4, *(void **)(a1 + 8), (int)(uintptr_t)(&a2))), (int)0);
  v4 = 0;
  if ( v3 != nullptr )
  {
    *v3 = a2;
    v4 = *(uint32_t *)(a1 + 8);
  }
  *(uint32_t *)(a1 + 8) = v4 + 4;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A732D0  (binary VA: 0xa732d0)
// Original: sub_A732D0
// ----------------------------------------------------------------------------
int sub_A732D0(int a1)
{
  return sub_A732E0(a1 - 4);
}



// ----------------------------------------------------------------------------
// Function: sub_A733B0  (binary VA: 0xa733b0)
// Original: sub_A733B0
// ----------------------------------------------------------------------------
int sub_A733B0(uint32_t *a1, int a2, int a3)
{
  uint32_t *v3;
  int result;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  void *v8;
  uint32_t *v9;
  uint32_t *v10;
  uint32_t *v11;
  uint32_t *v12;
  uint32_t *v13;
  uint32_t *v14;
  uint32_t *v15;
  uint32_t *v16;
  uint32_t *v17;
  uint32_t *v18;
  uint32_t *v19;
  uint32_t *v20;
  void *v21;
  uint32_t *v22;
  uint32_t *v23;
  uint32_t *v24;

  v3 = (uint32_t *)a1[5];
  result = 0;
  if ( v3 == nullptr )
    return result;
  v22 = a1 + 4;
  v5 = a1 + 4;
  do
  {
    while ( (int32_t)v3[4] >= a2 )
    {
      v5 = v3;
      v3 = (uint32_t *)v3[2];
      if ( v3 == nullptr )
        goto LABEL_6;
    }
    v3 = (uint32_t *)v3[3];
  }
  while ( v3 != nullptr );
LABEL_6:
  result = 0;
  if ( v5 != v22 && (int32_t)v5[4] <= a2 )
  {
    v6 = (uint32_t *)v5[5];
    v7 = v5 + 5;
    if ( v6 != v5 + 5 )
    {
      while ( v6[2] != a3 )
      {
        v6 = (uint32_t *)*v6;
        if ( v6 == v7 )
          return 0;
      }
      v20 = v5;
      sub_1901940(v6);
      sub_4EB870((int)(uintptr_t)(v6));
      result = 1;
      if ( (uint32_t *)v20[5] == v7 )
      {
        v8 = (void *)a1[5];
        v24 = a1 + 4;
        v9 = a1 + 4;
        if ( v8 == nullptr )
          goto LABEL_23;
        v10 = (uint32_t *)a1[5];
        while ( 1 )
        {
          if ( (int32_t)v10[4] < a2 )
          {
            v10 = (uint32_t *)v10[3];
          }
          else
          {
            if ( (int32_t)v10[4] <= a2 )
            {
              v18 = (uint32_t *)v10[3];
              v19 = (uint32_t *)v10[2];
              v24 = v9;
              if ( v18 != nullptr )
              {
                do
                {
                  if ( (int32_t)v18[4] > a2 )
                  {
                    v9 = v18;
                    v18 = (uint32_t *)v18[2];
                  }
                  else
                  {
                    v18 = (uint32_t *)v18[3];
                  }
                }
                while ( v18 != nullptr );
                v24 = v9;
              }
              v9 = v10;
              while ( v19 != nullptr )
              {
                while ( (int32_t)v19[4] >= a2 )
                {
                  v9 = v19;
                  v19 = (uint32_t *)v19[2];
                  if ( v19 == nullptr )
                    goto LABEL_23;
                }
                v19 = (uint32_t *)v19[3];
              }
LABEL_23:
              if ( (uint32_t *)a1[6] == v9 && v24 == v22 )
              {
                g4_std::Rb_tree_int_pair_int_const_list_7a39a3::M_erase(
                  a1 + 3,
                  v8);
                a1[6] = (uint32_t)(uintptr_t)(v24);
                a1[5] = 0;
                a1[7] = (uint32_t)(uintptr_t)(v24);
                a1[8] = 0;
              }
              else
              {
                v11 = a1;
                if ( v9 != v24 )
                {
                  while ( 1 )
                  {
                    v12 = (uint32_t *)sub_19048E0(v9);
                    v13 = (uint32_t *)sub_1904AE0(v9, v22);
                    v14 = (uint32_t *)v13[5];
                    v21 = v13;
                    if ( v14 != v13 + 5 )
                    {
                      v23 = v11;
                      v15 = v12;
                      v16 = v13 + 5;
                      while ( 1 )
                      {
                        v17 = (uint32_t *)*v14;
                        sub_4EB870((int)(uintptr_t)(v14));
                        if ( v17 == v16 )
                          break;
                        v14 = v17;
                      }
                      v12 = v15;
                      v11 = v23;
                    }
                    opDelete(v21);
                    --v11[8];
                    if ( v24 == v12 )
                      break;
                    v9 = v12;
                  }
                }
              }
              return 1;
            }
            v9 = v10;
            v10 = (uint32_t *)v10[2];
          }
          if ( v10 == nullptr )
          {
            v24 = v9;
            goto LABEL_23;
          }
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A735C0  (binary VA: 0xa735c0)
// Original: sub_A735C0
// ----------------------------------------------------------------------------
int sub_A735C0(int a1)
{
  return ((sub_A735D0((void *)(a1 - 4))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_A735D0  (binary VA: 0xa735d0)
// Original: sub_A735D0
// ----------------------------------------------------------------------------
void sub_A735D0(char *a1)
{
  reinterpret_cast<EventManager *>(a1)->EventManager::~EventManager();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A736A0  (binary VA: 0xa736a0)
// Original: sub_A736A0
// ----------------------------------------------------------------------------
int sub_A736A0(uint32_t *a1, const void *a2_ptr)
{
  int a2 = (int)(uintptr_t)a2_ptr;
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_a736a0)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_A73C40  (binary VA: 0xa73c40)
// Original: sub_A73C40
// ----------------------------------------------------------------------------
int sub_A73C40(int a1, int a2, int a3)
{
  int result;
  int *v4;
  int *v5;
  int *v6;
  uint32_t v7[8];
  uint32_t v8[8];
  uint32_t v9[8];

  result = *(uint32_t *)(a1 + 4 * a2 + 4);
  switch ( result )
  {
    case 1:
      v7[1] = 13;
      v7[0] = (uint32_t)(uintptr_t)(&off_205B640);
      v7[2] = 0;
      v7[3] = a3;
      v7[4] = 0;
      v7[5] = 0;
      if ( byte_20D5480 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5480) != 0 )
      {
        dword_20D54A0 = (int)(uintptr_t)(&off_2068CC8);
        dword_20D54A4 = (int)((uint32_t)(uintptr_t)&off_2068CDC);
        byte_20D54A8 = 0;
        dword_20D54B0 = 0;
        dword_20D54C4 = (int)(uintptr_t)(&dword_20D54C4);
        dword_20D54C8 = (int)(uintptr_t)(&dword_20D54C4);
        dword_20D54B4 = 0;
        dword_20D54C0 = 0;
        dword_20D54CC = (int)(uintptr_t)(&dword_20D54CC);
        dword_20D54D0 = (int)(uintptr_t)(&dword_20D54CC);
        dword_20D54B8 = (int)(uintptr_t)(&dword_20D54B0);
        dword_20D54BC = (int)(uintptr_t)(&dword_20D54B0);
        dword_20D54D4 = 0;
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5480);
        __cxa_atexit((void (*)(void *))((int (** (*)(int a1))(int))sub_A732E0), &dword_20D54B0 - 4, &unk_20D1280);
      }
      v5 = nullptr;
      if ( byte_20D54A8 == 0 )
        v5 = (int *)(&dword_20D54A0);
      return sub_A736A0(v5, (int)(uintptr_t)(v7));
    case 2:
      v9[1] = 13;
      v9[0] = (uint32_t)(uintptr_t)(&off_205B640);
      v9[2] = 1;
      v9[3] = a3;
      v9[4] = 0;
      v9[5] = 0;
      if ( byte_20D5480 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5480) != 0 )
      {
        dword_20D54A0 = (int)(uintptr_t)(&off_2068CC8);
        dword_20D54A4 = (int)((uint32_t)(uintptr_t)&off_2068CDC);
        byte_20D54A8 = 0;
        dword_20D54B0 = 0;
        dword_20D54C4 = (int)(uintptr_t)(&dword_20D54C4);
        dword_20D54C8 = (int)(uintptr_t)(&dword_20D54C4);
        dword_20D54B4 = 0;
        dword_20D54C0 = 0;
        dword_20D54CC = (int)(uintptr_t)(&dword_20D54CC);
        dword_20D54D0 = (int)(uintptr_t)(&dword_20D54CC);
        dword_20D54B8 = (int)(uintptr_t)(&dword_20D54B0);
        dword_20D54BC = (int)(uintptr_t)(&dword_20D54B0);
        dword_20D54D4 = 0;
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5480);
        __cxa_atexit((void (*)(void *))((int (** (*)(int a1))(int))sub_A732E0), &dword_20D54B0 - 4, &unk_20D1280);
      }
      v6 = nullptr;
      if ( byte_20D54A8 == 0 )
        v6 = (int *)(&dword_20D54A0);
      return sub_A736A0(v6, (int)(uintptr_t)(v9));
    case 3:
      v8[1] = 13;
      v8[0] = (uint32_t)(uintptr_t)(&off_205B640);
      v8[2] = 2;
      v8[3] = a3;
      v8[4] = 0;
      v8[5] = 0;
      if ( byte_20D5480 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5480) != 0 )
      {
        dword_20D54A0 = (int)(uintptr_t)(&off_2068CC8);
        dword_20D54A4 = (int)((uint32_t)(uintptr_t)&off_2068CDC);
        byte_20D54A8 = 0;
        dword_20D54B0 = 0;
        dword_20D54C4 = (int)(uintptr_t)(&dword_20D54C4);
        dword_20D54C8 = (int)(uintptr_t)(&dword_20D54C4);
        dword_20D54B4 = 0;
        dword_20D54C0 = 0;
        dword_20D54CC = (int)(uintptr_t)(&dword_20D54CC);
        dword_20D54D0 = (int)(uintptr_t)(&dword_20D54CC);
        dword_20D54B8 = (int)(uintptr_t)(&dword_20D54B0);
        dword_20D54BC = (int)(uintptr_t)(&dword_20D54B0);
        dword_20D54D4 = 0;
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5480);
        __cxa_atexit((void (*)(void *))((int (** (*)(int a1))(int))sub_A732E0), &dword_20D54B0 - 4, &unk_20D1280);
      }
      v4 = nullptr;
      if ( byte_20D54A8 == 0 )
        v4 = (int *)(&dword_20D54A0);
      return sub_A736A0(v4, (int)(uintptr_t)(v8));
    default:
      break;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A74000  (binary VA: 0xa74000)
// Original: sub_A74000
// ----------------------------------------------------------------------------
void sub_A74000(int a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_a74000)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A757F0  (binary VA: 0xa757f0)
// Original: sub_A757F0
// ----------------------------------------------------------------------------
unsigned int sub_A757F0(glf::Self *a1, glf::InputManager::Self *a2)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_a757f0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_A76D10  (binary VA: 0xa76d10)
// Original: sub_A76D10
// ----------------------------------------------------------------------------
void sub_A76D10(uint32_t *a1)
{
  uint32_t *v1;
  uint32_t *v2;
  uint32_t *v3;
  int v4;
  int v5;

  v1 = a1 + 9;
  v2 = (uint32_t *)a1[9];
  if ( a1 + 9 != v2 )
  {
    do
    {
      v3 = v2;
      do
        v3 = (uint32_t *)*v3;
      while ( v1 != v3 );
      v4 = v2[2];
      sub_A736A0(a1, v4);
      if ( v4 != 0 )
        G4_VCALL<void>(v4, 4);
      v5 = a1[9];
      sub_1901940(v5);
      sub_4EB870(v5);
      v2 = (uint32_t *)a1[9];
    }
    while ( v1 != v2 );
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A76D90  (binary VA: 0xa76d90)
// Original: sub_A76D90
// ----------------------------------------------------------------------------
int sub_A76D90(uint32_t *a1)
{
  int result;
  uint32_t *v2;
  uint32_t *v3;
  int v4;
  int v5;
  uint32_t *v6;
  int v7;
  uint32_t *v8;
  uint32_t *v9;
  uint32_t *v10;
  uint32_t *v11;
  int v12;
  int v13;
  uint32_t *v14;
  uint32_t *v15;
  uint32_t *v16;
  uint32_t *v17;
  uint32_t *v18;
  uint32_t *v19;
  uint32_t *v20;
  uint32_t *v21;
  uint32_t *v22;
  uint32_t *v23;
  int v24;
  uint32_t *v25;
  uint32_t *v26;
  uint32_t *v27;
  uint32_t *v28;
  int v29;
  uint32_t *v30;
  uint32_t *v31;
  int v32;
  struct alignas(4) ListSent {
    uint32_t *next;
    uint32_t **prev;
  };
  struct alignas(4) PairIntList {
    int key;
    uint32_t *next;
    uint32_t *prev;
  };
  uint32_t *v33;
  uint32_t *v34;
  int v35;
  int v36;
  uint32_t *v37;
  int v38;
  int v39;
  uint32_t *v40;
  void *v41;
  void *v42;
  uint32_t *v43;
  uint32_t *v44;
  uint32_t *v45;
  uint32_t v46[3];
  int v47;
  ListSent v48_list;
  PairIntList v50_pair;

  result = a1[13];
  if ( result > 0 )
    return result;
  v2 = (uint32_t *)a1[11];
  v43 = a1 + 11;
  if ( v2 == a1 + 11 )
    goto LABEL_18;
  v45 = (uint32_t *)a1[11];
  v44 = a1 + 4;
  v3 = v45;
  do
  {
    if ( *((uint8_t *)v3 + 16) != 0 )
    {
      v4 = v3[3];
      v5 = v3[2];
      v6 = (uint32_t *)a1[5];
      if ( v6 == nullptr )
        goto LABEL_93;
      v7 = (int)(uintptr_t)(a1 + 4);
      v8 = (uint32_t *)a1[5];
      do
      {
        while ( v5 <= (int32_t)v8[4] )
        {
          v7 = (int)(uintptr_t)(v8);
          v8 = (uint32_t *)v8[2];
          if ( v8 == nullptr )
            goto LABEL_10;
        }
        v8 = (uint32_t *)v8[3];
      }
      while ( v8 != nullptr );
LABEL_10:
      if ( (uint32_t *)v7 == v44 )
        goto LABEL_52;
      if ( v5 < (int32_t)*(uint32_t *)(v7 + 16) )
      {
        v7 = (int)(uintptr_t)(a1 + 4);
        do
        {
LABEL_52:
          while ( v5 <= (int32_t)v6[4] )
          {
            v7 = (int)(uintptr_t)(v6);
            v6 = (uint32_t *)v6[2];
            if ( v6 == nullptr )
              goto LABEL_54;
          }
          v6 = (uint32_t *)v6[3];
        }
        while ( v6 != nullptr );
LABEL_54:
        if ( v44 == (uint32_t *)v7 )
        {
LABEL_93:
          v48_list.next = (uint32_t *)(&v48_list.next);
          v48_list.prev = &v48_list.next;
          v50_pair.next = (uint32_t *)(&v50_pair.next);
          v50_pair.prev = (uint32_t *)(&v50_pair.next);
          v32 = (int)(uintptr_t)(a1 + 3);
          v50_pair.key = v5;
          if ( a1[8] != 0 && v5 > (int32_t)*(uint32_t *)(a1[7] + 16) )
          {
            sub_A38FC0(&v47, v32, 0, a1[7], &v50_pair.key);
            v7 = v47;
            v25 = v50_pair.next;
          }
          else
          {
            sub_A390C0((int)(uintptr_t)(v46), v32, &v50_pair.key);
            v7 = v46[0];
            v25 = v50_pair.next;
          }
          goto LABEL_61;
        }
        if ( v5 < (int32_t)*(uint32_t *)(v7 + 16) )
        {
          v50_pair.next = (uint32_t *)(&v50_pair.next);
          v50_pair.prev = (uint32_t *)(&v50_pair.next);
          v38 = (int)(uintptr_t)(a1 + 3);
          v48_list.next = (uint32_t *)(&v48_list.next);
          v48_list.prev = &v48_list.next;
          v50_pair.key = v5;
          if ( a1[6] == v7 )
          {
            sub_A38FC0(&v47, v38, v7, v7, &v50_pair.key);
            goto LABEL_60;
          }
          v35 = v7;
          v24 = sub_1904940(v7);
          if ( v5 <= (int32_t)*(uint32_t *)(v24 + 16) )
          {
            sub_A390C0((int)(uintptr_t)(v46), v38, &v50_pair.key);
            v7 = v46[0];
            v25 = v50_pair.next;
          }
          else
          {
            if ( *(uint32_t *)(v24 + 12) != 0 )
              sub_A38FC0(&v47, v38, v35, v35, &v50_pair.key);
            else
              sub_A38FC0(&v47, v38, 0, v24, &v50_pair.key);
LABEL_60:
            v7 = v47;
            v25 = v50_pair.next;
          }
LABEL_61:
          if ( v25 != (uint32_t *)(uintptr_t)(&v50_pair.next) )
          {
            v36 = v7;
            while ( 1 )
            {
              v26 = (uint32_t *)*v25;
              sub_4EB870((int)(uintptr_t)(v25));
              if ( v26 == (uint32_t *)(uintptr_t)(&v50_pair.next) )
                break;
              v25 = v26;
            }
            v7 = v36;
          }
          v27 = v48_list.next;
          if ( v48_list.next != (uint32_t *)(uintptr_t)(&v48_list.next) )
          {
            v39 = v7;
            while ( 1 )
            {
              v28 = (uint32_t *)*v27;
              sub_4EB870((int)(uintptr_t)(v27));
              if ( v28 == (uint32_t *)(uintptr_t)(&v48_list.next) )
                break;
              v27 = v28;
            }
            v7 = v39;
          }
        }
        v10 = (uint32_t *)(v7 + 20);
        v29 = sub_4EB830(0xCu);
        if ( v29 == -8 )
        {
LABEL_75:
          sub_1901920(v29, v10);
          goto LABEL_16;
        }
LABEL_74:
        *(uint32_t *)(v29 + 8) = v4;
        goto LABEL_75;
      }
      v9 = *(uint32_t **)(v7 + 20);
      v10 = (uint32_t *)(v7 + 20);
      if ( v9 == (uint32_t *)(v7 + 20) )
      {
LABEL_73:
        v29 = sub_4EB830(0xCu);
        if ( v29 == -8 )
          goto LABEL_75;
        goto LABEL_74;
      }
      while ( v4 != v9[2] )
      {
        v9 = (uint32_t *)*v9;
        if ( v9 == v10 )
          goto LABEL_73;
      }
    }
    else
    {
      v12 = v3[3];
      v13 = v3[2];
      v14 = (uint32_t *)a1[5];
      if ( v14 != nullptr )
      {
        v15 = a1 + 4;
        do
        {
          while ( v13 <= (int32_t)v14[4] )
          {
            v15 = v14;
            v14 = (uint32_t *)v14[2];
            if ( v14 == nullptr )
              goto LABEL_28;
          }
          v14 = (uint32_t *)v14[3];
        }
        while ( v14 != nullptr );
LABEL_28:
        if ( v15 != v44 && v13 >= (int32_t)v15[4] )
        {
          v16 = (uint32_t *)v15[5];
          if ( v16 != v15 + 5 )
          {
            while ( v12 != v16[2] )
            {
              v16 = (uint32_t *)*v16;
              if ( v15 + 5 == v16 )
                goto LABEL_16;
            }
            v34 = v15 + 5;
            v33 = v15;
            sub_1901940(v16);
            sub_4EB870((int)(uintptr_t)(v16));
            if ( (uint32_t *)v33[5] == v34 )
            {
              v41 = (void *)a1[5];
              v37 = a1 + 4;
              v17 = a1 + 4;
              if ( v41 != nullptr )
              {
                v18 = (uint32_t *)a1[5];
                while ( 1 )
                {
                  while ( v13 > (int32_t)v18[4] )
                  {
                    v18 = (uint32_t *)v18[3];
                    if ( v18 == nullptr )
                      goto LABEL_41;
                  }
                  if ( v13 >= (int32_t)v18[4] )
                    break;
                  v17 = v18;
                  v18 = (uint32_t *)v18[2];
                  if ( v18 == nullptr )
                  {
LABEL_41:
                    v37 = v17;
                    goto LABEL_42;
                  }
                }
                v30 = (uint32_t *)v18[3];
                v31 = (uint32_t *)v18[2];
                v37 = v17;
                if ( v30 != nullptr )
                {
                  do
                  {
                    if ( v13 < (int32_t)v30[4] )
                    {
                      v17 = v30;
                      v30 = (uint32_t *)v30[2];
                    }
                    else
                    {
                      v30 = (uint32_t *)v30[3];
                    }
                  }
                  while ( v30 != nullptr );
                  v37 = v17;
                }
                v17 = v18;
                while ( v31 != nullptr )
                {
                  while ( v13 <= (int32_t)v31[4] )
                  {
                    v17 = v31;
                    v31 = (uint32_t *)v31[2];
                    if ( v31 == nullptr )
                      goto LABEL_42;
                  }
                  v31 = (uint32_t *)v31[3];
                }
              }
LABEL_42:
              if ( (uint32_t *)a1[6] == v17 && v37 == v44 )
              {
                g4_std::Rb_tree_int_pair_int_const_list_7a39a3::M_erase(
                  a1 + 3,
                  v41);
                a1[6] = (uint32_t)(uintptr_t)(v44);
                a1[5] = 0;
                a1[7] = (uint32_t)(uintptr_t)(v44);
                a1[8] = 0;
              }
              else if ( v17 != v37 )
              {
                while ( 1 )
                {
                  v19 = (uint32_t *)sub_19048E0(v17);
                  v20 = (uint32_t *)sub_1904AE0(v17, v44);
                  v21 = (uint32_t *)v20[5];
                  v42 = v20;
                  if ( v21 != v20 + 5 )
                  {
                    v40 = v19;
                    v22 = v20 + 5;
                    while ( 1 )
                    {
                      v23 = (uint32_t *)*v21;
                      sub_4EB870((int)(uintptr_t)(v21));
                      if ( v23 == v22 )
                        break;
                      v21 = v23;
                    }
                    v19 = v40;
                  }
                  opDelete(v42);
                  --a1[8];
                  if ( v37 == v19 )
                    break;
                  v17 = v19;
                }
              }
            }
          }
        }
      }
    }
LABEL_16:
    v3 = (uint32_t *)*v45;
    v45 = (uint32_t *)*v45;
  }
  while ( v45 != v43 );
  v2 = (uint32_t *)a1[11];
LABEL_18:
  if ( v43 != v2 )
  {
    while ( 1 )
    {
      v11 = (uint32_t *)*v2;
      sub_4EB870((int)(uintptr_t)(v2));
      if ( v11 == v43 )
        break;
      v2 = v11;
    }
  }
  a1[11] = (uint32_t)(uintptr_t)(v43);
  a1[12] = (uint32_t)(uintptr_t)(v43);
  return (int)(uintptr_t)(a1 + 11);
}

// ----------------------------------------------------------------------------
// Function: sub_A772C0  (binary VA: 0xa772c0)
// Original: sub_A772C0
// ----------------------------------------------------------------------------
void sub_A772C0(uint32_t *a1, const void *a2_ptr, char a3)
{
  unsigned int a2 = (unsigned int)(uintptr_t)a2_ptr;
  unsigned int v3;
  uint32_t *v4;
  int v5;
  uint32_t *v6;
  char v7;
  unsigned int v8;
  uint32_t *v9;
  char v10;
  alignas(4) uint8_t v11[32];

  v3 = a2;
  if ( a2 == 0 || *(uint8_t *)(a2 + 4) != 0 )
    return;
  v4 = (uint32_t *)a1[7];
  v9 = a1 + 6;
  if ( v4 == nullptr )
  {
    v4 = a1 + 6;
    goto LABEL_5;
  }
  while ( 1 )
  {
    v8 = v4[4];
    if ( a2 >= v8 )
      break;
    v6 = (uint32_t *)v4[2];
    v7 = 1;
    if ( v6 == nullptr )
      goto LABEL_17;
LABEL_14:
    v4 = v6;
  }
  v6 = (uint32_t *)v4[3];
  v7 = 0;
  if ( v6 != nullptr )
    goto LABEL_14;
LABEL_17:
  if ( v7 == 0 )
  {
    if ( a2 <= v8 )
      goto LABEL_19;
LABEL_7:
    v10 = 1;
    if ( v9 != v4 )
      v10 = a2 < v4[4];
    v5 = opNew(0x14u);
    if ( v5 != -16 )
      *(uint32_t *)(v5 + 16) = a2;
    sub_1904970(v10, v5, v4, v9);
    ++a1[10];
    *(uint8_t *)(a2 + 4) = 1;
    *(uint8_t *)(a2 + 5) = a3;
    return;
  }
LABEL_5:
  if ( (uint32_t *)a1[8] != v4 )
  {
    if ( a2 <= *(uint32_t *)(sub_19048F0(v4) + 16) )
      goto LABEL_19;
    goto LABEL_7;
  }
  g4_std::Rb_tree_ITimeBasedEventListener_4be3a2::M_insert((int *)(uintptr_t)v11, (int)(uintptr_t)(a1 + 5), 0, (int)(uintptr_t)v4, (uint32_t *)&a2);
  v3 = a2;
LABEL_19:
  *(uint8_t *)(v3 + 4) = 1;
  *(uint8_t *)(v3 + 5) = a3;
}

// ----------------------------------------------------------------------------
// Helper: g4_ServerTimer_InitOwnFields (for 0xa77410)
// ----------------------------------------------------------------------------
void g4_ServerTimer_InitOwnFields(ServerTimer *self, bool registerNow, bool flag49, const char *name)
{
  uint32_t *a1 = reinterpret_cast<uint32_t *>(self);
  char a2 = registerNow ? 1 : 0;
  uint8_t a3 = flag49 ? 1u : 0u;
  char *a4 = const_cast<char *>(name);
  uint32_t *v4;
  char *v5;
  char v6;
  int *result;
  bool v8;
  int *v9;
  unsigned int v10;
  char v11;
  int v12;
  char v13;
  int *v14;
  union { uint32_t *v15; char v16; };
  union { uint8_t v17; int *v18; };
  alignas(16) char v19[19];
  uint8_t v20[25];
  uint32_t **v21;

  v21 = &a1;
  v4 = a1;
  v5 = a4;
  v17 = a3;
  v6 = a2;
  v13 = v6;
  glf::Mutex::Construct(v4 + 6, 1);
  v4[7] = (uint32_t)(uintptr_t)(&dword_213B814);
  v4[8] = (uint32_t)(uintptr_t)(&dword_213B814);
  v4[9] = (uint32_t)(uintptr_t)(&dword_213B814);
  if ( v5 == nullptr )
    v5 = "undefined";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v4 + 10), v5, (int)(uintptr_t)(v20));
  v4[11] = 0;
  v4[12] = -1;
  v4[13] = 0;
  sub_A8A190(v4 + 14);
  result = (int *)v17;
  v4[16] = 0;
  v4[17] = 0;
  *((uint8_t *)v4 + 72) = 0;
  *((uint8_t *)v4 + 73) = (uint8_t)v17;
  *((uint8_t *)v4 + 74) = 0;
  if ( v13 == 0 )
    return;
  v15 = v4;
  TimeBasedManager *tbm = TimeBasedManager::GetInstance();
  result = reinterpret_cast<int *>(tbm);
  v8 = *((uint8_t *)v4 + 4) == 0;
  v18 = result;
  *(uint32_t *)&v20[1] = (uint32_t)(uintptr_t)(v4);
  if ( !v8 )
    return;
  v9 = (int *)result[7];
  v14 = result + 6;
  if ( v9 == nullptr )
  {
    v9 = result + 6;
    goto LABEL_11;
  }
  while ( 1 )
  {
    v10 = v9[4];
    if ( (unsigned int)(uintptr_t)(v4) >= v10 )
      break;
    result = (int *)v9[2];
    v11 = 1;
    if ( result == nullptr )
      goto LABEL_17;
LABEL_14:
    v9 = result;
  }
  result = (int *)v9[3];
  v11 = 0;
  if ( result != nullptr )
    goto LABEL_14;
LABEL_17:
  if ( v11 == 0 )
    goto LABEL_18;
LABEL_11:
  if ( (int *)v18[8] == v9 )
  {
    result = (int *)g4_std::Rb_tree_ITimeBasedEventListener_4be3a2::M_insert((int *)(uintptr_t)v19, (int)(uintptr_t)(v18 + 5), 0, (int)(uintptr_t)v9, (uint32_t *)&v20[1]);
    v15 = *(uint32_t **)&v20[1];
  }
  else
  {
    result = (int *)sub_19048F0(v9);
    v10 = result[4];
LABEL_18:
    if ( (unsigned int)(uintptr_t)(v4) > v10 )
    {
      v16 = 1;
      if ( v14 != v9 )
        v16 = (unsigned int)(uintptr_t)(v4) < v9[4];
      v12 = opNew(0x14u);
      if ( v12 != -16 )
        *(uint32_t *)(v12 + 16) = *(uint32_t *)&v20[1];
      result = (int *)sub_1904970(v16, v12, v9, v14);
      ++v18[10];
      v15 = *(uint32_t **)&v20[1];
    }
  }
  *((uint8_t *)v15 + 4) = 1;
  *((uint8_t *)v15 + 5) = 0;
  (void)result;
}

// ----------------------------------------------------------------------------
// Function: sub_A77410  (binary VA: 0xa77410)
// Original: ServerTimer::ServerTimer(bool, bool, const char *) [g4sym_a77410]
// ----------------------------------------------------------------------------
int * sub_A77410(uint32_t *a1, char a2, uint8_t a3, const char *a4)
{
  new (a1) ServerTimer(a2 != 0, a3 != 0, a4);
  return reinterpret_cast<int *>(static_cast<uintptr_t>(a3));
}

// ----------------------------------------------------------------------------
// Function: sub_A77770  (binary VA: 0xa77770)
// Original: sub_A77770
// ----------------------------------------------------------------------------
int * sub_A77770(unsigned int a1)
{
  unsigned int v1;
  int *result;
  int *v3;
  int v4;
  unsigned int v5;
  char v6;
  unsigned int v7;
  int *v8;
  union { unsigned int v9; char v10; };
  int *v11;
  alignas(16) char v12[4];
  unsigned int v13;
  unsigned int *v14;

  v14 = &a1;
  v1 = a1;
  v9 = a1;
  if ( byte_20D12E0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D12E0) != 0 )
  {
    dword_20D1320 = (int)(uintptr_t)(&dword_20D1318);
    dword_20D1324 = (int)(uintptr_t)(&dword_20D1318);
    dword_20D1300 = (int)(uintptr_t)(&off_2067BE8);
    byte_20D1304 = 0;
    byte_20D1311 = 0;
    dword_20D1318 = 0;
    dword_20D131C = 0;
    dword_20D1328 = 0;
    dword_20D1330 = 0;
    dword_20D1334 = 0;
    dword_20D1340 = 0;
    dword_20D1338 = (int)(uintptr_t)(&dword_20D1330);
    dword_20D133C = (int)(uintptr_t)(&dword_20D1330);
    dword_20D1344 = time(nullptr);
    dword_20D1348 = dword_20D1344;
    dword_20D134C = 0;
    dword_20D1350 = 0;
    dword_20D1354 = 0;
    dword_20D1358 = 0;
    dword_20D135C = 0;
    byte_20D1360 = 0;
    byte_20D1310 = getDeviceRooted() != 0;
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D12E0);
    __cxa_atexit((void (*)(void *))((int (** (*)(int a1))(int))sub_A731A0), &dword_20D1318 - 6, &unk_20D1280);
  }
  result = (int *)(&dword_20D1300);
  if ( byte_20D1304 != 0 )
    result = nullptr;
  v11 = result;
  v13 = v1;
  if ( v1 == 0 || *(uint8_t *)(v1 + 4) != 0 )
    return result;
  v3 = (int *)result[7];
  v8 = result + 6;
  if ( v3 == nullptr )
  {
    v3 = result + 6;
    goto LABEL_8;
  }
  while ( 1 )
  {
    v7 = v3[4];
    if ( v1 >= v7 )
      break;
    result = (int *)v3[2];
    v6 = 1;
    if ( result == nullptr )
      goto LABEL_20;
LABEL_17:
    v3 = result;
  }
  result = (int *)v3[3];
  v6 = 0;
  if ( result != nullptr )
    goto LABEL_17;
LABEL_20:
  if ( v6 == 0 )
  {
    if ( v1 <= v7 )
      goto LABEL_22;
LABEL_10:
    v10 = 1;
    if ( v8 != v3 )
      v10 = v1 < v3[4];
    v4 = opNew(0x14u);
    if ( v4 != -16 )
      *(uint32_t *)(v4 + 16) = v13;
    result = (int *)sub_1904970(v10, v4, v3, v8);
    ++v11[10];
    v5 = v13;
    *(uint8_t *)(v13 + 4) = 1;
    *(uint8_t *)(v5 + 5) = 0;
    return result;
  }
LABEL_8:
  if ( (int *)v11[8] != v3 )
  {
    result = (int *)sub_19048F0(v3);
    if ( v1 <= result[4] )
      goto LABEL_22;
    goto LABEL_10;
  }
  result = (int *)g4_std::Rb_tree_ITimeBasedEventListener_4be3a2::M_insert((int *)(uintptr_t)v12, (int)(uintptr_t)(v11 + 5), 0, (int)(uintptr_t)v3, (uint32_t *)&v13);
  v9 = v13;
LABEL_22:
  *(uint8_t *)(v9 + 4) = 1;
  *(uint8_t *)(v9 + 5) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A77B20  (binary VA: 0xa77b20)
// Original: sub_A77B20
// ----------------------------------------------------------------------------
size_t sub_A77B20(uint32_t *a1, glwebtools::UrlResponse::Self *a2)
{
  return (size_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_a77b20)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_A77BE0  (binary VA: 0xa77be0)
// Original: sub_A77BE0
// ----------------------------------------------------------------------------
char * sub_A77BE0(int a1, uint32_t *a2, uint32_t *a3)
{
  return (char *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_a77be0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_A77D60  (binary VA: 0xa77d60)
// Original: sub_A77D60
// ----------------------------------------------------------------------------
int sub_A77D60(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_a77d60)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_A77F60  (binary VA: 0xa77f60)
// Original: sub_A77F60
// ----------------------------------------------------------------------------
int sub_A77F60(int a1, void **a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_a77f60)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_A7E610  (binary VA: 0xa7e610)
// Original: sub_A7E610
// ----------------------------------------------------------------------------
g4_int128_t * sub_A7E610(g4_int128_t *a1, std::deque<char> *a2, unsigned int a3)
{
  int v4;
  unsigned int v5;
  int v6;
  unsigned int *v7;
  unsigned int v8;
  int v9;
  unsigned int v10;
  unsigned int v11;
  __m128i v12;
  g4_int128_t v14;
  unsigned int v16;

  v4 = *((uint32_t *)a2 + 2);
  v5 = *((uint32_t *)a2 + 3);
  v6 = v4 - v5;
  if ( v4 - v5 >= a3 )
  {
LABEL_10:
    v7 = *((unsigned int **)a2 + 5);
    goto LABEL_11;
  }
  v7 = *((unsigned int **)a2 + 5);
  if ( a3 - v6 > ~(*((uint32_t *)a2 + 6)
                 - *((uint32_t *)a2 + 7)
                 + (((((int32_t)(*((uint32_t *)a2 + 9) - (int)(uintptr_t)(v7))) >> 2) - 1) << 9)
                 + *((uint32_t *)a2 + 4)
                 - v4) )
    sub_1900180("deque::_M_new_elements_at_front");
  v16 = (a3 - v6 + 511) >> 9;
  if ( v16 > ((int32_t)((int)(uintptr_t)(v7) - *(uint32_t *)a2)) >> 2 )
  {
    g4_std::deque_char_id_b2e33c::M_reallocate_map(a2, v16, true);
    v7 = *((unsigned int **)a2 + 5);
  }
  v8 = 2;
  if ( v16 != 0 )
  {
    while ( 1 )
    {
      v7[-v8 + 1] = opNew(0x200u);
      if ( v16 < v8 )
        break;
      ++v8;
      v7 = *((unsigned int **)a2 + 5);
    }
    v4 = *((uint32_t *)a2 + 2);
    v5 = *((uint32_t *)a2 + 3);
    v6 = v4 - v5;
    goto LABEL_10;
  }
  v4 = *((uint32_t *)a2 + 2);
  v5 = *((uint32_t *)a2 + 3);
  v6 = v4 - v5;
LABEL_11:
  v9 = v6 - a3;
  v10 = *((uint32_t *)a2 + 4);
  if ( v9 < 0 )
  {
    v11 = ((unsigned int)v9 >> 9) | 0xFF800000;
  }
  else
  {
    if ( v9 <= 511 )
    {
      v12 = _mm_cvtsi32_si128(v4 - a3);
      goto LABEL_15;
    }
    v11 = v9 >> 9;
  }
  v7 += v11;
  v5 = *v7;
  v10 = *v7 + 512;
  v12 = _mm_cvtsi32_si128(*v7 + v9 - (v11 << 9));
LABEL_15:
  *(uint64_t *)&v14 =g4_m128_lane<uint64_t>(_mm_unpacklo_epi32(v12, _mm_cvtsi32_si128(v5)), 0);
  *((uint64_t *)&v14 + 1) =g4_m128_lane<uint64_t>(_mm_unpacklo_epi32(_mm_cvtsi32_si128(v10), _mm_cvtsi32_si128((unsigned int)(uintptr_t)(v7))), 0);
  *a1 = v14;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A7E7B0  (binary VA: 0xa7e7b0)
// Original: sub_A7E7B0
// ----------------------------------------------------------------------------
uint8_t * sub_A7E7B0(uint32_t *a1, uint32_t *a2, uint8_t *a3, int a4, signed int a5)
{
  uint32_t *v5;
  int v6;
  unsigned int v7;
  int v8;
  char *v9;
  int v10;
  unsigned int v11;
  __m128i v12;
  uint64_t v13; // xmm1_8
  g4_int128_t v14;
  int v15;
  char *v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  int v22;
  uint8_t *result;
  uint8_t *v24;
  bool v25;
  unsigned int v26;
  unsigned int v27;
  unsigned int v28;
  unsigned int v29;
  int *v30;
  int v31;
  unsigned int v32;
  signed int v33;
  int v34;
  __m128i v35;
  __m128i v36;
  g4_int128_t v37;
  char *v38;
  uint8_t *v39;
  uint8_t *v40;
  char v41; // si
  int v42;
  int v43;
  uint8_t *v44;
  uint32_t *v45;
  uint8_t *v46;
  uint8_t *v47;
  unsigned int v48;
  char *v49;
  char *v50;
  char *v51;
  uint8_t *v52;
  uint8_t *v53;
  uint8_t *v54;
  int v55;
  char *v56;
  char v57;
  int v58;
  char *v59;
  int v60;
  int v61;
  int v62;
  int v63;
  uint32_t *v64;
  uint8_t *v65;
  uint8_t *v66;
  unsigned int v67;
  unsigned int v68;
  int v69;
  int v70;
  int v71;
  char *v72;
  unsigned int v73;
  char *v74;
  int v75;
  int v76;
  int v77;
  int v78;
  uint8_t *v79;
  char *v80;
  char *v81;
  unsigned int *v82;
  uint32_t *v83;
  unsigned int v84;
  char *v85;
  char *v86;
  int v87;
  char *v88;
  char *v89;
  int v90;
  char *v91;
  unsigned int v92;
  char *v93;
  unsigned int v94;
  char *v95;
  unsigned int v96;
  int v97;
  int v98;
  char *v99;
  char *v100;
  int v101;
  unsigned int v102;
  unsigned int *v103;
  int v104;
  char *v105;
  char *v106;
  int v107;
  char *v108;
  int v109;
  int v110;
  char *v111;
  char *v112;
  int v113;
  unsigned int v114;
  unsigned int v115;
  unsigned int v116;
  char *v117;
  uint32_t *v118;
  uint8_t *v119;
  int v121;
  int v122;
  int v123;
  int v124;
  int v125;
  int v126;
  uint32_t *v127;
  unsigned int v128;
  int v129;
  uint8_t *v130;
  int v131;
  int v132;
  int v133;
  g4_int128_t v134;
  g4_int128_t v135;
  g4_int128_t v136;
  char *v137[4];
  uint32_t v138[4];
  uint32_t v139[4];
  char *v140[4];
  uint32_t v141[4];
  g4_int128_t v142;
  uint32_t v143[4];
  int v144[4];
  unsigned int v145[4];
  char *v146[4];
  uint32_t v147[4];
  uint32_t v148[4];
  char *v149[4];
  uint32_t v150[4];
  char *v151[4];
  char *v152[4];
  uint32_t v153[4];
  g4_int128_t v154;

  v5 = a1;
  v6 = a1[4] - a1[2];
  v7 = a1[9];
  v8 = a1[6];
  v98 = v6 + ((((a2[3] - a1[5]) >> 2) - 1) << 9) + *a2 - a2[1];
  v115 = a1[7];
  v125 = v8 - v115;
  v102 = v6 + v8 - v115 + ((((int)(v7 - a1[5]) >> 2) - 1) << 9);
  if ( v98 >= v102 >> 1 )
  {
    v96 = a1[8];
    v26 = v96 - v8 - 1;
    if ( a5 > v26 )
    {
      v27 = a5 - v26;
      if ( v27 > ~v102 )
        sub_1900180("deque::_M_new_elements_at_back");
      v128 = (v27 + 511) >> 9;
      if ( v128 + 1 > v5[1] - ((int)(v7 - *v5) >> 2) )
      {
        g4_std::deque_char_id_b2e33c::M_reallocate_map((std::deque<char> *)v5, v128, false);
        v7 = v5[9];
      }
      if ( v128 != 0 )
      {
        v28 = v7;
        v118 = v5;
        v29 = 1;
        while ( 1 )
        {
          v30 = (int *)(v28 + 4 * v29++);
          *v30 = opNew(0x200u);
          if ( v128 < v29 )
            break;
          v28 = v118[9];
        }
        v5 = v118;
        v8 = v118[6];
        v115 = v118[7];
        v96 = v5[8];
        v125 = v8 - v115;
        v7 = v5[9];
      }
      else
      {
        v8 = v5[6];
        v96 = v5[8];
        v115 = v5[7];
        v125 = v8 - v115;
      }
    }
    v31 = v125 + a5;
    if ( v125 + a5 < 0 )
    {
      v32 = ((unsigned int)v31 >> 9) | 0xFF800000;
      v109 = v32;
    }
    else
    {
      if ( v31 <= 511 )
      {
        v82 = (unsigned int *)v7;
        v77 = v8 + a5;
        v78 = v96;
        v94 = v115;
LABEL_31:
        v33 = v102 - v98;
        v34 = v125 - (v102 - v98);
        v129 = v34;
        if ( v34 < 0 )
        {
          v67 = ((unsigned int)v34 >> 9) | 0xFF800000;
          v113 = v67;
        }
        else
        {
          if ( v34 <= 511 )
          {
            v106 = (char *)v7;
            v35 = _mm_cvtsi32_si128(v7);
            v89 = (char *)(v8 - v33);
            v86 = (char *)v96;
            v100 = (char *)v115;
            v36 = _mm_cvtsi32_si128(v8 - v33);
            goto LABEL_34;
          }
          v67 = v34 >> 9;
          v113 = v129 >> 9;
        }
        v106 = (char *)(v7 + 4 * v67);
        v100 = *(char **)v106;
        v86 = (char *)(*(uint32_t *)v106 + 512);
        v89 = (char *)(*(uint32_t *)v106 + v129 - (v113 << 9));
        v36 = _mm_cvtsi32_si128((unsigned int)(uintptr_t)(v89));
        v35 = _mm_cvtsi32_si128((unsigned int)(uintptr_t)(v106));
LABEL_34:
        *(uint64_t *)&v37 =g4_m128_lane<uint64_t>(_mm_unpacklo_epi32(v36, _mm_cvtsi32_si128((unsigned int)(uintptr_t)(v100))), 0);
        *((uint64_t *)&v37 + 1) =g4_m128_lane<uint64_t>(_mm_unpacklo_epi32(_mm_cvtsi32_si128((unsigned int)(uintptr_t)(v86)), v35), 0);
        *(g4_int128_t *)a2 = v37;
        if ( v33 <= a5 )
        {
          v38 = (char *)(&a3[v33]);
          v97 = v5[7];
          v119 = (uint8_t *)v5[6];
          v39 = (uint8_t *)v5[8];
          v79 = v39;
          v75 = v5[9];
          v74 = v38;
          if ( a4 - (int)(uintptr_t)(v38) <= 0 )
          {
            v43 = v5[9];
            v40 = (uint8_t *)v5[6];
            v130 = (uint8_t *)v5[7];
            v44 = v40;
          }
          else
          {
            v110 = v5[9];
            v130 = (uint8_t *)v5[7];
            v71 = a4 - (uint32_t)(uintptr_t)(v38);
            v40 = (uint8_t *)v5[6];
            v83 = v5;
            do
            {
              while ( 1 )
              {
                v41 = *v38++;
                *v40++ = v41;
                if ( v40 == v39 )
                  break;
                if ( --v71 == 0 )
                  goto LABEL_40;
              }
              v42 = v110;
              v110 += 4;
              v130 = *(uint8_t **)(v42 + 4);
              v39 = v130 + 512;
              v25 = v71-- == 1;
              v40 = v130;
            }
            while ( !v25 );
LABEL_40:
            v5 = v83;
            v43 = v110;
            v44 = v119;
          }
          v139[0] = (uint32_t)(uintptr_t)(v40);
          v139[1] = (uint32_t)(uintptr_t)(v130);
          v139[3] = v43;
          v139[2] = (uint32_t)(uintptr_t)(v39);
          v138[2] = (uint32_t)(uintptr_t)(v79);
          v138[3] = v75;
          v138[0] = (uint32_t)(uintptr_t)(v44);
          v138[1] = v97;
          v137[2] = v86;
          v137[3] = v106;
          v137[0] = v89;
          v137[1] = v100;
          sub_A38EB0(&v136, v137, v138, (int)(uintptr_t)(v139));
          v45 = a2;
          v5[6] = v77;
          v5[7] = v94;
          v5[8] = v78;
          v5[9] = (uint32_t)(uintptr_t)(v82);
          v122 = a2[3];
          result = (uint8_t *)*v45;
          v46 = (uint8_t *)v45[2];
          if ( v74 - (char *)(a3) > 0 )
          {
            v47 = a3;
            v131 = v74 - (char *)(a3);
            do
            {
              *result++ = *v47;
              if ( result == v46 )
              {
                result = *(uint8_t **)(v122 + 4);
                v122 += 4;
                v46 = result + 512;
              }
              ++v47;
              --v131;
            }
            while ( v131 != 0 );
          }
          return result;
        }
        v76 = v5[7];
        v132 = v5[6];
        v101 = v5[9];
        v58 = v132 - v76 - a5;
        v87 = v5[8];
        v90 = v58;
        if ( v58 < 0 )
        {
          v84 = ((unsigned int)v58 >> 9) | 0xFF800000;
          v70 = v84;
        }
        else
        {
          if ( v58 <= 511 )
          {
            v108 = (char *)v5[9];
            v91 = (char *)(v132 - a5);
            v59 = (char *)v5[7];
            v112 = v59;
            v80 = (char *)v5[8];
            goto LABEL_65;
          }
          v70 = v58 >> 9;
          v84 = v58 >> 9;
        }
        v108 = (char *)(v101 + 4 * v70);
        v112 = *(char **)v108;
        v80 = (char *)(*(uint32_t *)v108 + 512);
        v59 = (char *)v5[7];
        v91 = (char *)(v90 - (v84 << 9) + *(uint32_t *)v108);
LABEL_65:
        v148[1] = (uint32_t)(uintptr_t)(v59);
        v148[0] = v132;
        v148[3] = v101;
        v148[2] = v87;
        v147[1] = v76;
        v147[0] = v132;
        v147[3] = v101;
        v147[2] = v87;
        v146[1] = v112;
        v146[0] = v91;
        v146[3] = v108;
        v146[2] = v80;
        v73 = v8;
        sub_A38EB0(&v134, v146, v147, (int)(uintptr_t)(v148));
        v5[6] = v77;
        v5[8] = v78;
        v5[7] = v94;
        v5[9] = (uint32_t)(uintptr_t)(v82);
        v145[0] = v73;
        v60 = *a2;
        v145[1] = v115;
        v143[0] = v60;
        v61 = a2[1];
        v145[2] = v96;
        v145[3] = v7;
        v143[1] = v61;
        v62 = a2[2];
        v144[0] = (int)(uintptr_t)(v91);
        v144[1] = (int)(uintptr_t)(v112);
        v143[2] = v62;
        v63 = a2[3];
        v144[3] = (int)(uintptr_t)(v108);
        v143[3] = v63;
        v144[2] = (int)(uintptr_t)(v80);
        sub_A3A8D0(&v134, v143, v144, v145);
        v64 = a2;
        result = (uint8_t *)*a2;
        v124 = a2[3];
        v65 = (uint8_t *)v64[2];
        if ( a4 - (int)(uintptr_t)(a3) > 0 )
        {
          v66 = a3;
          v133 = a4 - (uint32_t)(uintptr_t)(a3);
          do
          {
            *result++ = *v66;
            if ( result == v65 )
            {
              result = *(uint8_t **)(v124 + 4);
              v124 += 4;
              v65 = result + 512;
            }
            ++v66;
            --v133;
          }
          while ( v133 != 0 );
        }
        return result;
      }
      v32 = v31 >> 9;
      v109 = v31 >> 9;
    }
    v82 = (unsigned int *)(v7 + 4 * v32);
    v94 = *v82;
    v78 = *v82 + 512;
    v77 = *v82 + v31 - (v109 << 9);
    goto LABEL_31;
  }
  sub_A7E610(&v135, (std::deque<char> *)a1, a5);
  v9 = (char *)v5[2];
  v95 = (char *)v5[3];
  v81 = (char *)v5[4];
  v10 = v98 + v9 - v95;
  v126 = v5[5];
  if ( v10 < 0 )
  {
    v48 = ((unsigned int)v10 >> 9) | 0xFF800000;
    goto LABEL_48;
  }
  if ( v10 > 511 )
  {
    v48 = v10 >> 9;
LABEL_48:
    v103 = (unsigned int *)(v126 + 4 * v48);
    v116 = *v103;
    v92 = *v103 + 512;
    v12 = _mm_cvtsi32_si128(v92);
    v11 = *v103 + v10 - (v48 << 9);
    goto LABEL_5;
  }
  v103 = (unsigned int *)v5[5];
  v92 = v5[4];
  v11 = (unsigned int)(uintptr_t)(&v9[v98]);
  v116 = v5[3];
  v12 = _mm_cvtsi32_si128((unsigned int)(uintptr_t)(v81));
LABEL_5:
  v13 =g4_m128_lane<uint64_t>(_mm_unpacklo_epi32(v12, _mm_cvtsi32_si128((unsigned int)(uintptr_t)(v103))), 0);
  *(uint64_t *)&v14 =g4_m128_lane<uint64_t>(_mm_unpacklo_epi32(_mm_cvtsi32_si128(v11), _mm_cvtsi32_si128(v116)), 0);
  *((uint64_t *)&v14 + 1) = v13;
  *(g4_int128_t *)a2 = v14;
  if ( v98 >= a5 )
  {
    v15 = v5[2];
    v117 = (char *)v5[3];
    v93 = (char *)v5[5];
    v88 = (char *)v5[4];
    v104 = a5 + v15 - (uint32_t)(uintptr_t)(v117);
    if ( v104 < 0 )
      goto LABEL_81;
    if ( a5 + v15 - (int)(uintptr_t)(v117) <= 511 )
    {
      v99 = (char *)v5[5];
      v105 = (char *)(v15 + a5);
      v85 = (char *)v5[4];
      v16 = (char *)v5[3];
      goto LABEL_9;
    }
    if ( v104 <= 0 )
    {
LABEL_81:
      v114 = ((unsigned int)v104 >> 9) | 0xFF800000;
      v69 = v114;
    }
    else
    {
      v69 = v104 >> 9;
      v114 = v104 >> 9;
    }
    v99 = &v93[4 * v69];
    v16 = *(char **)v99;
    v85 = (char *)(*(uint32_t *)v99 + 512);
    v105 = (char *)(*(uint32_t *)v99 + v104 - (v114 << 9));
LABEL_9:
    v152[0] = *((char **)v5 + 2);
    v154 = v135;
    v153[0] = (uint32_t)(uintptr_t)(v105);
    v153[2] = (uint32_t)(uintptr_t)(v85);
    v152[1] = v117;
    v153[3] = (uint32_t)(uintptr_t)(v99);
    v152[3] = v93;
    v152[2] = v88;
    v153[1] = (uint32_t)(uintptr_t)(v16);
    v72 = v16;
    sub_A38EB0(&v134, v152, v153, (int)(uintptr_t)(&v154));
    *((uint64_t *)v5 + 1) = (uint64_t)(v135);
    v5[4] = DWORD2(v135);
    v151[0] = v9;
    v5[5] = HIDWORD(v135);
    v151[1] = v95;
    v17 = *a2;
    v151[2] = v81;
    v150[0] = v17;
    v18 = a2[1];
    v151[3] = (char *)v126;
    v150[1] = v18;
    v19 = a2[2];
    v149[0] = v105;
    v150[2] = v19;
    v20 = a2[3];
    v149[1] = v72;
    v150[3] = v20;
    v149[2] = v85;
    v149[3] = v99;
    sub_A3AB40(&v134, v149, v150, v151);
    v21 = a2[2];
    v22 = *a2 - a2[1] - a5;
    v127 = (uint32_t *)a2[3];
    if ( v22 < 0 )
    {
      v68 = ((unsigned int)v22 >> 9) | 0xFF800000;
    }
    else
    {
      if ( v22 <= 511 )
      {
        result = (uint8_t *)(*a2 - a5);
        goto LABEL_12;
      }
      v68 = v22 >> 9;
    }
    v127 += v68;
    v21 = *v127 + 512;
    result = (uint8_t *)(*v127 + v22 - (v68 << 9));
LABEL_12:
    if ( a4 - (int)(uintptr_t)(a3) > 0 )
    {
      v24 = a3;
      v121 = a4 - (uint32_t)(uintptr_t)(a3);
      do
      {
        while ( 1 )
        {
          *result++ = *v24;
          if ( result == (uint8_t *)v21 )
            break;
          ++v24;
          if ( --v121 == 0 )
            return result;
        }
        ++v24;
        result = (uint8_t *)v127[1];
        v25 = v121-- == 1;
        ++v127;
        v21 = (int)(uintptr_t)(result + 512);
      }
      while ( !v25 );
    }
    return result;
  }
  v141[0] = v11;
  v142 = v135;
  v141[1] = v116;
  v141[2] = v92;
  v141[3] = (uint32_t)(uintptr_t)(v103);
  v49 = (char *)v5[3];
  v140[0] = *((char **)v5 + 2);
  v140[1] = v49;
  v50 = (char *)v5[5];
  v140[2] = *((char **)v5 + 4);
  v140[3] = v50;
  sub_A38EB0(&v136, v140, v141, (int)(uintptr_t)(&v142));
  v51 = (char *)(&a3[a5 - v98]);
  v123 = HIDWORD(v136);
  v52 = (uint8_t *)(uintptr_t)v136;
  if ( a5 - v98 > 0 )
  {
    v53 = a3;
    v111 = v9;
    v107 = a5 - v98;
    v54 = (uint8_t *)DWORD2(v136);
    do
    {
      while ( 1 )
      {
        *v52++ = *v53;
        if ( v52 == v54 )
          break;
        ++v53;
        if ( --v107 == 0 )
          goto LABEL_56;
      }
      v55 = v123;
      ++v53;
      v25 = v107-- == 1;
      v123 += 4;
      v52 = *(uint8_t **)(v55 + 4);
      v54 = v52 + 512;
    }
    while ( !v25 );
LABEL_56:
    v51 = (char *)(&a3[a5 - v98]);
    v9 = v111;
  }
  *(g4_int128_t *)(v5 + 2) = v135;
  result = (uint8_t *)(a4 - (uint32_t)(uintptr_t)(v51));
  if ( a4 - (int)(uintptr_t)(v51) > 0 )
  {
    v56 = v81;
    do
    {
      v57 = *v51++;
      *v9++ = v57;
      if ( v9 == v56 )
      {
        v9 = *(char **)(v126 + 4);
        v126 += 4;
        v56 = v9 + 512;
      }
      --result;
    }
    while ( result != nullptr );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A7F490  (binary VA: 0xa7f490)
// Original: sub_A7F490
// ----------------------------------------------------------------------------
uint8_t * sub_A7F490(uint32_t *a1, g4_int128_t *a2, char *a3, int a4, signed int a5)
{
  uint32_t *v5;
  char *v6;
  int v7;
  unsigned int v8;
  char *v9;
  unsigned int v10;
  g4_int128_t v11;
  int v12;
  int v13;
  uint8_t *v14;
  int v15;
  int v16;
  int v17;
  int v18;
  uint8_t *result;
  int v20;
  uint8_t *v21;
  char v22;
  uint32_t *v23;
  unsigned int v24;
  unsigned int v25;
  unsigned int v26;
  unsigned int v27;
  int *v28;
  int v29;
  int v30;
  signed int v31;
  int v32;
  __m128i v33;
  g4_int128_t v34;
  char *v35;
  uint8_t *v36;
  uint8_t *v37;
  char v38; // si
  int v39;
  bool v40;
  uint8_t *v41;
  uint8_t *v42;
  int v43;
  uint8_t *v44;
  char v45;
  int v46;
  int v47;
  char *v48;
  char *v49;
  uint8_t *v50;
  int v51;
  char *v52;
  uint8_t *v53;
  char v54;
  char *v55;
  char *v56;
  uint8_t *v57;
  char *v58;
  int v59;
  int v60;
  char *v61;
  uint8_t *v62;
  int v63;
  int v64;
  int v65;
  uint8_t *v66;
  int v67;
  uint8_t *v68;
  char v69;
  unsigned int v70;
  int v71;
  int v72;
  int v73;
  char *v74;
  char *v75;
  char *v76;
  char *v77;
  int v78;
  int v79;
  int v80;
  int v81;
  int v82;
  char *v83;
  char *v84;
  unsigned int *v85;
  char *v86;
  uint32_t *v87;
  unsigned int v88;
  char *v89;
  char *v90;
  int v91;
  char *v92;
  unsigned int v93;
  int v94;
  char *v95;
  int v96;
  int v97;
  char *v98;
  char *v99;
  unsigned int v100;
  char *v101;
  unsigned int v102;
  int v103;
  unsigned int v104;
  unsigned int *v105;
  char *v106;
  int v107;
  uint32_t *v108;
  int v109;
  char *v110;
  char *v111;
  int v112;
  unsigned int v113;
  char *v114;
  char *v115;
  char *v116;
  unsigned int v117;
  int v118;
  unsigned int v119;
  unsigned int v120;
  char *v121;
  char *v122;
  unsigned int v123;
  unsigned int v124;
  unsigned int v125;
  char *v126;
  uint32_t *v127;
  uint8_t *v128;
  int v130;
  int v131;
  int v132;
  int v133;
  unsigned int v134;
  char *v135;
  uint32_t *v136;
  unsigned int v137;
  uint8_t *v138;
  g4_int128_t v139;
  g4_int128_t v140;
  g4_int128_t v141;
  char *v142[4];
  uint32_t v143[4];
  uint32_t v144[4];
  char *v145[4];
  uint32_t v146[4];
  g4_int128_t v147;
  uint32_t v148[4];
  int v149[4];
  unsigned int v150[4];
  char *v151[4];
  uint32_t v152[4];
  uint32_t v153[4];
  char *v154[4];
  uint32_t v155[4];
  char *v156[4];
  char *v157[4];
  uint32_t v158[4];
  g4_int128_t v159;

  v5 = a1;
  v6 = a3;
  v7 = a1[4] - a1[2];
  v109 = v7 + ((((*((uint32_t *)a2 + 3) - a1[5]) >> 2) - 1) << 9) + *(uint32_t *)a2 - *((uint32_t *)a2 + 1);
  v124 = a1[9];
  v134 = a1[6];
  v104 = a1[7];
  v8 = v134 - v104;
  v113 = v7 + v134 - v104 + ((((int)(v124 - a1[5]) >> 2) - 1) << 9);
  if ( v109 >= v113 >> 1 )
  {
    v24 = a1[8] - v134 - 1;
    v102 = v5[8];
    if ( a5 > v24 )
    {
      v25 = a5 - v24;
      if ( v25 > ~v113 )
        sub_1900180("deque::_M_new_elements_at_back");
      v137 = (v25 + 511) >> 9;
      if ( v137 + 1 > v5[1] - ((int)(v124 - *v5) >> 2) )
      {
        g4_std::deque_char_id_b2e33c::M_reallocate_map((std::deque<char> *)v5, v137, false);
        v124 = v5[9];
      }
      if ( v137 != 0 )
      {
        v26 = v124;
        v127 = v5;
        v27 = 1;
        while ( 1 )
        {
          v28 = (int *)(v26 + 4 * v27++);
          *v28 = opNew(0x200u);
          v5 = v127;
          if ( v137 < v27 )
            break;
          v26 = v127[9];
        }
        v6 = a3;
        v134 = v127[6];
        v104 = v127[7];
        v102 = v127[8];
        v124 = v127[9];
        v8 = v134 - v104;
      }
      else
      {
        v134 = v5[6];
        v104 = v5[7];
        v102 = v5[8];
        v8 = v134 - v104;
      }
    }
    v29 = v8 + a5;
    v96 = v8 + a5;
    if ( (int)(v8 + a5) >= 0 )
    {
      if ( v29 <= 511 )
      {
        v80 = a5 + v134;
        v81 = v102;
        v31 = v113 - v109;
        v85 = (unsigned int *)v124;
        v32 = v8 - (v113 - v109);
        v97 = v32;
        v93 = v104;
        if ( v32 >= 0 )
        {
LABEL_32:
          if ( v32 <= 511 )
          {
            v98 = (char *)(v134 - v31);
            v115 = (char *)v124;
            v90 = (char *)v102;
            v111 = (char *)v104;
            v33 = _mm_cvtsi32_si128(v134 - v31);
            goto LABEL_34;
          }
          if ( v97 > 0 )
          {
            v46 = v97 >> 9;
            v119 = v97 >> 9;
            goto LABEL_75;
          }
          v32 = v97;
        }
LABEL_47:
        v119 = ((unsigned int)v32 >> 9) | 0xFF800000;
        v46 = v119;
LABEL_75:
        v115 = (char *)(v124 + 4 * v46);
        v111 = *(char **)v115;
        v90 = (char *)(*(uint32_t *)v115 + 512);
        v98 = (char *)(*(uint32_t *)v115 + v97 - (v119 << 9));
        v33 = _mm_cvtsi32_si128((unsigned int)(uintptr_t)(v98));
LABEL_34:
        *(uint64_t *)&v34 =g4_m128_lane<uint64_t>(_mm_unpacklo_epi32(v33, _mm_cvtsi32_si128((unsigned int)(uintptr_t)(v111))), 0);
        *((uint64_t *)&v34 + 1) =g4_m128_lane<uint64_t>(_mm_unpacklo_epi32(
                                  _mm_cvtsi32_si128((unsigned int)(uintptr_t)(v90)),
                                  _mm_cvtsi32_si128((unsigned int)(uintptr_t)(v115))), 0);
        *a2 = v34;
        if ( v31 <= a5 )
        {
          v35 = &v6[v31];
          v107 = v5[6];
          v82 = v5[8];
          v103 = v5[7];
          v77 = v35;
          v78 = v5[9];
          if ( a4 - (int)(uintptr_t)(v35) <= 0 )
          {
            v118 = v5[9];
            v41 = (uint8_t *)v5[8];
            v138 = (uint8_t *)v5[7];
            v36 = (uint8_t *)v5[6];
          }
          else
          {
            v118 = v5[9];
            v138 = (uint8_t *)v5[7];
            v87 = v5;
            v36 = (uint8_t *)v5[6];
            v73 = a4 - (uint32_t)(uintptr_t)(v35);
            v37 = (uint8_t *)v5[8];
            v76 = v6;
            do
            {
              while ( 1 )
              {
                v38 = *v35++;
                *v36++ = v38;
                if ( v36 == v37 )
                  break;
                if ( --v73 == 0 )
                  goto LABEL_40;
              }
              v39 = v118;
              v118 += 4;
              v138 = *(uint8_t **)(v39 + 4);
              v37 = v138 + 512;
              v40 = v73-- == 1;
              v36 = v138;
            }
            while ( !v40 );
LABEL_40:
            v128 = v37;
            v6 = v76;
            v5 = v87;
            v41 = v128;
          }
          v144[0] = (uint32_t)(uintptr_t)(v36);
          v144[1] = (uint32_t)(uintptr_t)(v138);
          v144[2] = (uint32_t)(uintptr_t)(v41);
          v144[3] = v118;
          v143[0] = v107;
          v143[1] = v103;
          v143[2] = v82;
          v143[3] = v78;
          v142[0] = v98;
          v142[1] = v111;
          v142[2] = v90;
          v142[3] = v115;
          sub_A38EB0(&v141, v142, v143, (int)(uintptr_t)(v144));
          v5[6] = v80;
          v5[7] = v93;
          v5[8] = v81;
          v5[9] = (uint32_t)(uintptr_t)(v85);
          result = *(uint8_t **)a2;
          v42 = *((uint8_t **)a2 + 2);
          v130 = *((uint32_t *)a2 + 3);
          v43 = v77 - v6;
          if ( v77 - v6 > 0 )
          {
            v44 = v42;
            do
            {
              v45 = *v6++;
              *result++ = v45;
              if ( result == v44 )
              {
                result = *(uint8_t **)(v130 + 4);
                v130 += 4;
                v44 = result + 512;
              }
              --v43;
            }
            while ( v43 != 0 );
          }
          return result;
        }
        v59 = v5[6];
        v79 = v5[7];
        v91 = v5[8];
        v60 = v59 - v79 - a5;
        v112 = v5[9];
        if ( v60 < 0 )
        {
          v88 = ((unsigned int)v60 >> 9) | 0xFF800000;
          v72 = v88;
        }
        else
        {
          if ( v60 <= 511 )
          {
            v99 = (char *)(v59 - a5);
            v116 = (char *)v5[9];
            v83 = (char *)v5[8];
            v122 = (char *)v5[7];
            v61 = v122;
            goto LABEL_68;
          }
          v72 = v60 >> 9;
          v88 = v60 >> 9;
        }
        v116 = (char *)(v112 + 4 * v72);
        v122 = *(char **)v116;
        v83 = (char *)(*(uint32_t *)v116 + 512);
        v99 = (char *)(v60 - (v88 << 9) + *(uint32_t *)v116);
        v61 = (char *)v5[7];
LABEL_68:
        v153[0] = v5[6];
        v152[0] = v59;
        v152[1] = v79;
        v151[0] = v99;
        v153[1] = (uint32_t)(uintptr_t)(v61);
        v151[1] = v122;
        v153[2] = v91;
        v153[3] = v112;
        v152[2] = v91;
        v152[3] = v112;
        v151[2] = v83;
        v151[3] = v116;
        sub_A38EB0(&v139, v151, v152, (int)(uintptr_t)(v153));
        v5[6] = v80;
        v5[7] = v93;
        v5[8] = v81;
        v5[9] = (uint32_t)(uintptr_t)(v85);
        v62 = *(uint8_t **)a2;
        v150[0] = v134;
        v150[1] = v104;
        v148[0] = (uint32_t)(uintptr_t)(v62);
        v63 = *((uint32_t *)a2 + 1);
        v150[2] = v102;
        v150[3] = v124;
        v148[1] = v63;
        v64 = *((uint32_t *)a2 + 2);
        v149[0] = (int)(uintptr_t)(v99);
        v149[1] = (int)(uintptr_t)(v122);
        v148[2] = v64;
        v65 = *((uint32_t *)a2 + 3);
        v149[3] = (int)(uintptr_t)(v116);
        v149[2] = (int)(uintptr_t)(v83);
        v148[3] = v65;
        sub_A3A8D0(&v139, v148, v149, v150);
        result = *(uint8_t **)a2;
        v66 = *((uint8_t **)a2 + 2);
        v67 = a4 - (uint32_t)(uintptr_t)(v6);
        v133 = *((uint32_t *)a2 + 3);
        if ( a4 - (int)(uintptr_t)(v6) > 0 )
        {
          v68 = v66;
          do
          {
            v69 = *v6++;
            *result++ = v69;
            if ( result == v68 )
            {
              result = *(uint8_t **)(v133 + 4);
              v133 += 4;
              v68 = result + 512;
            }
            --v67;
          }
          while ( v67 != 0 );
        }
        return result;
      }
      if ( v96 > 0 )
      {
        v30 = v96 >> 9;
        v117 = v96 >> 9;
        goto LABEL_31;
      }
      v29 = v8 + a5;
    }
    v117 = ((unsigned int)v29 >> 9) | 0xFF800000;
    v30 = v117;
LABEL_31:
    v85 = (unsigned int *)(v124 + 4 * v30);
    v93 = *v85;
    v81 = *v85 + 512;
    v80 = *v85 + v96 - (v117 << 9);
    v31 = v113 - v109;
    v32 = v8 - (v113 - v109);
    v97 = v32;
    if ( v32 < 0 )
      goto LABEL_47;
    goto LABEL_32;
  }
  sub_A7E610(&v140, (std::deque<char> *)a1, a5);
  v9 = (char *)v5[2];
  v114 = (char *)v5[3];
  v92 = (char *)v5[4];
  v135 = (char *)v5[5];
  v94 = v109 + v9 - v114;
  if ( v94 < 0 )
    goto LABEL_51;
  if ( v109 + v9 - v114 > 511 )
  {
    if ( v94 > 0 )
    {
      v47 = v94 >> 9;
      v120 = v94 >> 9;
LABEL_50:
      v105 = (unsigned int *)&v135[4 * v47];
      v125 = *v105;
      v100 = *v105 + 512;
      v10 = *v105 + v94 - (v120 << 9);
      goto LABEL_5;
    }
LABEL_51:
    v120 = ((unsigned int)v94 >> 9) | 0xFF800000;
    v47 = v120;
    goto LABEL_50;
  }
  v105 = (unsigned int *)v5[5];
  v100 = v5[4];
  v10 = (unsigned int)(uintptr_t)(&v9[v109]);
  v125 = v5[3];
LABEL_5:
  *(uint64_t *)&v11 =g4_m128_lane<uint64_t>(_mm_unpacklo_epi32(_mm_cvtsi32_si128(v10), _mm_cvtsi32_si128(v125)), 0);
  *((uint64_t *)&v11 + 1) =g4_m128_lane<uint64_t>(_mm_unpacklo_epi32(_mm_cvtsi32_si128(v100), _mm_cvtsi32_si128((unsigned int)(uintptr_t)(v105))), 0);
  *a2 = v11;
  if ( v109 >= a5 )
  {
    v106 = (char *)v5[3];
    v86 = (char *)v5[2];
    v84 = (char *)v5[5];
    v12 = a5 + v86 - v106;
    v95 = (char *)v5[4];
    if ( v12 < 0 )
    {
      v123 = ((unsigned int)v12 >> 9) | 0xFF800000;
      v71 = v123;
    }
    else
    {
      if ( v12 <= 511 )
      {
        v126 = (char *)v5[5];
        v101 = &v86[a5];
        v110 = (char *)v5[3];
        v89 = (char *)v5[4];
        v13 = (int)(uintptr_t)(&v86[a5]);
        goto LABEL_9;
      }
      v71 = v12 >> 9;
      v123 = v12 >> 9;
    }
    v126 = &v84[4 * v71];
    v110 = *(char **)v126;
    v89 = (char *)(*(uint32_t *)v126 + 512);
    v13 = v12 - (v123 << 9) + *(uint32_t *)v126;
    v101 = (char *)v13;
LABEL_9:
    v158[0] = v13;
    v159 = v140;
    v158[1] = (uint32_t)(uintptr_t)(v110);
    v158[2] = (uint32_t)(uintptr_t)(v89);
    v158[3] = (uint32_t)(uintptr_t)(v126);
    v157[0] = v86;
    v157[1] = v106;
    v157[2] = v95;
    v157[3] = v84;
    v74 = v9;
    sub_A38EB0(&v139, v157, v158, (int)(uintptr_t)(&v159));
    *(g4_int128_t *)(v5 + 2) = v140;
    v14 = *(uint8_t **)a2;
    v156[0] = v74;
    v156[1] = v114;
    v155[0] = (uint32_t)(uintptr_t)(v14);
    v15 = *((uint32_t *)a2 + 1);
    v156[2] = v92;
    v156[3] = v135;
    v155[1] = v15;
    v155[2] = *((uint32_t *)a2 + 2);
    v154[0] = v101;
    v16 = *((uint32_t *)a2 + 3);
    v154[1] = v110;
    v154[2] = v89;
    v155[3] = v16;
    v154[3] = v126;
    sub_A3AB40(&v139, v154, v155, v156);
    v17 = *((uint32_t *)a2 + 2);
    v136 = *((uint32_t **)a2 + 3);
    v18 = *(uint32_t *)a2 - *((uint32_t *)a2 + 1) - a5;
    if ( v18 < 0 )
    {
      v70 = ((unsigned int)v18 >> 9) | 0xFF800000;
    }
    else
    {
      if ( v18 <= 511 )
      {
        result = (uint8_t *)(*(uint32_t *)a2 - a5);
        goto LABEL_12;
      }
      v70 = v18 >> 9;
    }
    v136 += v70;
    v17 = *v136 + 512;
    result = (uint8_t *)(*v136 + v18 - (v70 << 9));
LABEL_12:
    v20 = a4 - (uint32_t)(uintptr_t)(a3);
    if ( a4 - (int)(uintptr_t)(a3) > 0 )
    {
      v21 = (uint8_t *)v17;
      do
      {
        while ( 1 )
        {
          v22 = *v6++;
          *result++ = v22;
          if ( result == v21 )
            break;
          if ( --v20 == 0 )
            return result;
        }
        v23 = v136;
        --v20;
        ++v136;
        result = (uint8_t *)v23[1];
        v21 = result + 512;
      }
      while ( v20 != 0 );
    }
    return result;
  }
  v146[0] = v10;
  v121 = &a3[a5 - v109];
  v147 = v140;
  v146[1] = v125;
  v146[2] = v100;
  v146[3] = (uint32_t)(uintptr_t)(v105);
  v48 = (char *)v5[3];
  v145[0] = *((char **)v5 + 2);
  v145[1] = v48;
  v49 = (char *)v5[5];
  v145[2] = *((char **)v5 + 4);
  v145[3] = v49;
  v75 = v9;
  sub_A38EB0(&v141, v145, v146, (int)(uintptr_t)(&v147));
  v50 = (uint8_t *)(uintptr_t)v141;
  v131 = HIDWORD(v141);
  v51 = a5 - v109;
  v52 = v75;
  if ( a5 - v109 > 0 )
  {
    v108 = v5;
    v53 = (uint8_t *)DWORD2(v141);
    do
    {
      while ( 1 )
      {
        v54 = *v6++;
        *v50++ = v54;
        if ( v50 == v53 )
          break;
        if ( --v51 == 0 )
          goto LABEL_59;
      }
      v50 = *(uint8_t **)(v131 + 4);
      --v51;
      v131 += 4;
      v53 = v50 + 512;
    }
    while ( v51 != 0 );
LABEL_59:
    v52 = v75;
    v5 = v108;
  }
  *(g4_int128_t *)(v5 + 2) = v140;
  result = (uint8_t *)(a4 - (uint32_t)(uintptr_t)(v121));
  if ( a4 - (int)(uintptr_t)(v121) > 0 )
  {
    v132 = a4 - (uint32_t)(uintptr_t)(v121);
    v55 = &a3[a5 - v109];
    v56 = v92;
    do
    {
      v57 = (uint8_t *)(uint8_t)*v55++;
      result = v57;
      *v52++ = (char)(uintptr_t)(v57);
      if ( v52 == v56 )
      {
        v58 = v135;
        result = (uint8_t *)(v135 + 4);
        v135 += 4;
        v52 = *((char **)v58 + 1);
        v56 = v52 + 512;
      }
      --v132;
    }
    while ( v132 != 0 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A80210  (binary VA: 0xa80210)
// Original: sub_A80210
// ----------------------------------------------------------------------------
void sub_A80210(char **a1, uint8_t *a2, uint8_t *a3, int a4, char *a5, char *a6)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_a80210)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6);
}

// ----------------------------------------------------------------------------
// Function: sub_A80C90  (binary VA: 0xa80c90)
// Original: sub_A80C90
// ----------------------------------------------------------------------------
void sub_A80C90(char **a1, uint8_t **a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_a80c90)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_A80DD0  (binary VA: 0xa80dd0)
// Original: sub_A80DD0
// ----------------------------------------------------------------------------
void sub_A80DD0(char **a1, uint8_t *a2, uint8_t *a3, int a4, char *a5, char *a6)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_a80dd0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6);
}

// ----------------------------------------------------------------------------
// Function: sub_A81A00  (binary VA: 0xa81a00)
// Original: sub_A81A00
// ----------------------------------------------------------------------------
void sub_A81A00(char **a1, char *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_a81a00)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_A81B40  (binary VA: 0xa81b40)
// Original: sub_A81B40
// ----------------------------------------------------------------------------
void sub_A81B40(char **a1, uint8_t *a2, uint8_t *a3, int a4, char *a5, int a6, char *a7, char *a8, char *a9, int a10)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_a81b40)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6, (uint32_t)(uintptr_t)a7, (uint32_t)(uintptr_t)a8, (uint32_t)(uintptr_t)a9, (uint32_t)a10);
}

// ----------------------------------------------------------------------------
// Function: sub_A828E0  (binary VA: 0xa828e0)
// Original: sub_A828E0
// ----------------------------------------------------------------------------
void sub_A828E0(char **a1, int a2, int a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_a828e0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_A82A50  (binary VA: 0xa82a50)
// Original: sub_A82A50
// ----------------------------------------------------------------------------
int * sub_A82A50(int *a1, int a2, const void **a3)
{
  return (int *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_a82a50)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_A85930  (binary VA: 0xa85930)
// Original: sub_A85930
// ----------------------------------------------------------------------------
int sub_A85930(int a1)
{
  int v1;
  int v2;
  int v3;
  int64_t *v4;
  int v5;
  int v6;
  int64_t v7; // rax
  int v8;
  int64_t v9; // rax
  int *v10;
  int *v11;
  int *v12;
  int (****v13)(uint32_t);
  int (****v14)(uint32_t);
  int (***v15)(uint32_t);
  int *v16;
  int v17;
  int v18;
  int *v19;
  int v20;
  int *v21;
  uint32_t *v22;
  int v23;
  struct alignas(4) RbVal24 {
    int v42[4];
    char v43;
    char v44;
    char v45;
    char v46;
    char v47;
    char v48;
    char pad[2];
  };
  int64_t *v25;
  int v26;
  int v27;
  alignas(8) int64_t v28;
  char v29;
  alignas(8) int64_t v30;
  char v31;
  uint8_t v32;
  g4_cxa_guard_t *v33;
  int v34;
  alignas(8) int32_t v35[2];
  alignas(8) int64_t v37;
  alignas(8) int64_t v38;
  alignas(8) int64_t v39;
  alignas(8) int64_t v40;
  int16_t v41;
  RbVal24 v42_val;

  v1 = a1;
  *(uint8_t *)(a1 + 74) = 1;
  sub_A8A190(v35);
  v2 = v35[1];
  *(uint32_t *)(v1 + 56) = v35[0];
  v3 = *(uint32_t *)(v1 + 28);
  *(uint32_t *)(v1 + 60) = v2;
  v4 = (int64_t *)(v1 + 56);
  if ( *(uint32_t *)(v3 - 12) == 0 || *(int *)(v1 + 52) <= 0 )
    goto LABEL_7;
  sub_A82A50(v35, v1, (const void **)(v1 + 28));
  v5 = *(uint32_t *)(v1 + 52);
  v6 = v35[1];
  *(uint32_t *)(v1 + 56) = v35[0];
  *(uint32_t *)(v1 + 60) = v6;
  if ( v5 < 0 )
  {
    v28 = -1000000LL * -v5;
    if ( ((1000000 * v5) | (HIDWORD(v28) + 0x80000000)) == 0 )
    {
      v7 = 0x8000000000000000LL;
      goto LABEL_6;
    }
  }
  else
  {
    v28 = 1000000LL * v5;
  }
  v7 = v28 + 210866803200000000LL;
LABEL_6:
  v39 = v7;
  sub_A6F5C0(v1, &v39, (uint32_t *)(v1 + 56));
  v4 = (int64_t *)(v1 + 56);
LABEL_7:
  v25 = v4;
  sub_A8A190(&v38);
  sub_A39730((int)(uintptr_t)(&v37), v25, &v38);
  v9 = v37 / 1000000;
  v8 = *(uint32_t *)(v1 + 48);
  v31 = (int)(v37 / 1000000) > 0;
  HIDWORD(v9) = v37 / 1000000;
  if ( v8 >= 0 )
    goto LABEL_39;
  if ( (int)(v37 / 1000000) > 0 )
  {
    if ( byte_20D12E0 == 0 )
    {
      v27 = v9;
      v9 = __PAIR64__(v9, _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D12E0));
      if ( (uint32_t)v9 != 0 )
      {
        sub_A38770();
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D12E0);
        __cxa_atexit((void (*)(void *))((int (** (*)(int a1))(int))sub_A731A0), &dword_20D1300, &unk_20D1280);
        HIDWORD(v9) = v27;
      }
    }
    v16 = nullptr;
    if ( byte_20D1304 == 0 )
      v16 = (int *)(&dword_20D1300);
    LODWORD(v9) = v16[17];
    if ( (int)v9 <= 0 )
    {
      *(uint32_t *)(v1 + 48) = -1;
      goto LABEL_26;
    }
    v17 = v16[23];
    LODWORD(v39) = HIDWORD(v9) + v9;
    LODWORD(v9) = v16[13];
    v8 = v17 + 1;
    HIDWORD(v39) = HIDWORD(v9);
    v16[23] = v8;
    HIDWORD(v9) = (uint32_t)(uintptr_t)(v16 + 12);
    v40 = 0x10000000003LL;
    v41 = 0;
    if ( (uint32_t)v9 == 0 )
      goto LABEL_53;
    do
    {
      if ( v8 <= (int32_t)*(uint32_t *)(v9 + 16) )
      {
        HIDWORD(v9) = v9;
        LODWORD(v9) = *(uint32_t *)(v9 + 8);
      }
      else
      {
        LODWORD(v9) = *(uint32_t *)(v9 + 12);
      }
    }
    while ( (uint32_t)v9 != 0 );
    if ( v16 + 12 == (int *)HIDWORD(v9) || v8 < (int32_t)(*(uint32_t *)(HIDWORD(v9) + 16)) )
    {
LABEL_53:
      v42_val.v42[0] = v8;
      memset(&v42_val.v42[1], 0, 12);
      v42_val.v43 = 1;
      v42_val.v44 = 0;
      v42_val.v45 = 0;
      v42_val.v46 = 0;
      v42_val.v47 = 0;
      v42_val.v48 = 1;
      sub_A3D9D0(&v34, v16 + 11, SHIDWORD(v9), v42_val.v42);
      HIDWORD(v9) = v34;
    }
    LODWORD(v9) = HIDWORD(v9) + 20;
    *(uint64_t *)(HIDWORD(v9) + 20) = v39;
    *(uint64_t *)(HIDWORD(v9) + 28) = v40;
    *(uint16_t *)(HIDWORD(v9) + 36) = v41;
    *(uint32_t *)(v1 + 48) = v8;
    if ( v8 >= 0 )
    {
LABEL_39:
      if ( byte_20D12E0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D12E0) != 0 )
      {
        dword_20D1320 = (int)(uintptr_t)(&dword_20D1318);
        dword_20D1324 = (int)(uintptr_t)(&dword_20D1318);
        dword_20D1300 = (int)(uintptr_t)(&off_2067BE8);
        byte_20D1304 = 0;
        byte_20D1311 = 0;
        dword_20D1318 = 0;
        dword_20D131C = 0;
        dword_20D1328 = 0;
        dword_20D1330 = 0;
        dword_20D1334 = 0;
        dword_20D1340 = 0;
        dword_20D1338 = (int)(uintptr_t)(&dword_20D1330);
        dword_20D133C = (int)(uintptr_t)(&dword_20D1330);
        dword_20D1344 = time(nullptr);
        dword_20D1348 = dword_20D1344;
        dword_20D134C = 0;
        dword_20D1350 = 0;
        dword_20D1354 = 0;
        dword_20D1358 = 0;
        dword_20D135C = 0;
        byte_20D1360 = 0;
        byte_20D1310 = getDeviceRooted() != 0;
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D12E0);
        __cxa_atexit((void (*)(void *))((int (** (*)(int a1))(int))sub_A731A0), &dword_20D1318 - 6, &unk_20D1280);
      }
      v10 = nullptr;
      v29 = byte_20D1304;
      v32 = 0;
      if ( byte_20D1304 == 0 )
        v10 = (int *)(&dword_20D1300);
      v11 = (int *)v10[13];
      if ( v11 != nullptr )
      {
        v12 = v10 + 12;
        do
        {
          while ( v8 <= v11[4] )
          {
            v12 = v11;
            v11 = (int *)v11[2];
            if ( v11 == nullptr )
              goto LABEL_16;
          }
          v11 = (int *)v11[3];
        }
        while ( v11 != nullptr );
LABEL_16:
        v32 = 0;
        if ( v10 + 12 != v12 && v8 >= v12[4] && (*((uint8_t *)v12 + 37) == 0 || *((uint8_t *)v10 + 97) != 0) )
          v32 = *((uint8_t *)v12 + 33);
      }
      LODWORD(v9) = v32;
      if ( v31 != v32 )
      {
        if ( v31 != 0 )
        {
          v18 = *(uint32_t *)(v1 + 48);
          if ( byte_20D12E0 == 0 )
          {
            if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D12E0) != 0 )
            {
              sub_A38770();
              _cxa_guard_release((g4_cxa_guard_t *)&byte_20D12E0);
              __cxa_atexit((void (*)(void *))((int (** (*)(int a1))(int))sub_A731A0), &dword_20D1300, &unk_20D1280);
            }
            v29 = byte_20D1304;
          }
          v19 = nullptr;
          if ( v29 == 0 )
            v19 = (int *)(&dword_20D1300);
          sub_A3FBD0((int)(uintptr_t)(v19), v18, 0);
          v30 = v37;
          v20 = *(uint32_t *)(v1 + 48);
          if ( byte_20D12E0 == 0 )
          {
            v26 = *(uint32_t *)(v1 + 48);
            v23 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D12E0);
            v20 = v26;
            if ( v23 != 0 )
            {
              sub_A38770();
              _cxa_guard_release((g4_cxa_guard_t *)&byte_20D12E0);
              __cxa_atexit((void (*)(void *))((int (** (*)(int a1))(int))sub_A731A0), &dword_20D1300, &unk_20D1280);
              v20 = v26;
            }
          }
          v21 = nullptr;
          if ( byte_20D1304 == 0 )
            v21 = (int *)(&dword_20D1300);
          LODWORD(v9) = (uint32_t)(uintptr_t)(sub_A40BB0((int)(uintptr_t)(v21), v20));
          v22 = (uint32_t *)v9;
          if ( (uint32_t)v9 != 0 )
          {
            v9 = v30 / 1000000;
            HIDWORD(v9) = *v22 - v22[1];
            v22[1] = v30 / 1000000;
            *v22 = v30 / 1000000 + HIDWORD(v9);
          }
        }
        else
        {
          v13 = *(int (*****)(uint32_t))(v1 + 12);
          LODWORD(v9) = *(uint32_t *)(v1 + 16);
          *(uint8_t *)(v1 + 72) = 0;
          if ( v13 != (int (****)(uint32_t))v9 )
          {
            v33 = (g4_cxa_guard_t *)v1;
            v14 = (int (****)(uint32_t))v9;
            do
            {
              v15 = *v13++;
              LODWORD(v9) = (**v15)((uint32_t)(uintptr_t)(v15));
            }
            while ( v14 != v13 );
            v1 = (int)(uintptr_t)(v33);
          }
        }
      }
    }
  }
LABEL_26:
  *(uint8_t *)(v1 + 72) = v31;
  return v9;
}

// ----------------------------------------------------------------------------
// Function: sub_A85F80  (binary VA: 0xa85f80)
// Original: sub_A85F80
// ----------------------------------------------------------------------------
unsigned int sub_A85F80(int a1, int a2)
{
  unsigned int result;
  bool v3;
  int *v4;
  int *v5;
  int v6;

  result = *(uint32_t *)(a1 + 44);
  if ( result != 0 )
  {
    if ( result == 2 )
    {
      sub_A85930(a1);
      glf::Mutex::Lock((glf::Mutex::Self *)(a1 + 24));
      *(uint32_t *)(a1 + 44) = 0;
      return glf::Mutex::Unlock((glf::Mutex::Self *)(a1 + 24));
    }
  }
  else if ( *(uint8_t *)(a1 + 72) != 0 && *(uint8_t *)(a1 + 73) != 0 )
  {
    result = *(uint32_t *)(a1 + 64) + a2;
    v3 = result < *(uint32_t *)(a1 + 68);
    *(uint32_t *)(a1 + 64) = result;
    if ( !v3 )
    {
      sub_A458F0(a1);
      result = *(uint32_t *)(a1 + 12);
      v4 = *(int **)(a1 + 16);
      if ( (int *)result != v4 )
      {
        v5 = *(int **)(a1 + 12);
        do
        {
          v6 = *v5++;
          result = G4_VCALL<int>(v6, 4);
        }
        while ( v4 != v5 );
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A86040  (binary VA: 0xa86040)
// Original: sub_A86040
// ----------------------------------------------------------------------------
void *sub_A86040(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A86050  (binary VA: 0xa86050)
// Original: sub_A86050
// ----------------------------------------------------------------------------
int sub_A86050(uint8_t *a1)
{
  int result;

  if ( a1[4] != 0 )
    result = G4_VCALL<int>(a1, 8);
  a1[4] = 1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A86080  (binary VA: 0xa86080)
// Original: sub_A86080
// ----------------------------------------------------------------------------
void *sub_A86080(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: nullsub_426  (binary VA: 0xa86098)
// Original: nullsub_426
// ----------------------------------------------------------------------------
void nullsub_426()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_A860A0  (binary VA: 0xa860a0)
// Original: sub_A860A0
// ----------------------------------------------------------------------------
int sub_A860A0(int a1)
{
  return *(uint32_t *)(a1 + 24);
}

// ----------------------------------------------------------------------------
// Function: sub_A860B0  (binary VA: 0xa860b0)
// Original: sub_A860B0
// ----------------------------------------------------------------------------
int64_t sub_A860B0(int a1)
{
  return *(uint64_t *)(a1 + 28);
}

// ----------------------------------------------------------------------------
// Function: sub_A860C0  (binary VA: 0xa860c0)
// Original: sub_A860C0
// ----------------------------------------------------------------------------
int sub_A860C0(int a1)
{
  return *(uint8_t *)(a1 + 20);
}

// ----------------------------------------------------------------------------
// Function: sub_A860D0  (binary VA: 0xa860d0)
// Original: sub_A860D0
// ----------------------------------------------------------------------------
int sub_A860D0(int a1)
{
  return *(uint8_t *)(a1 + 21);
}

// ----------------------------------------------------------------------------
// Function: sub_A860E0  (binary VA: 0xa860e0)
// Original: sub_A860E0
// ----------------------------------------------------------------------------
int sub_A860E0(int a1)
{
  return *(uint32_t *)(a1 + 44);
}

// ----------------------------------------------------------------------------
// Function: sub_A860F0  (binary VA: 0xa860f0)
// Original: sub_A860F0
// ----------------------------------------------------------------------------
int sub_A860F0(int a1)
{
  return *(uint8_t *)(a1 + 48);
}

// ----------------------------------------------------------------------------
// Function: sub_A86100  (binary VA: 0xa86100)
// Original: sub_A86100
// ----------------------------------------------------------------------------
int sub_A86100(int a1)
{
  return *(uint32_t *)(a1 + 52);
}

// ----------------------------------------------------------------------------
// Function: sub_A86110  (binary VA: 0xa86110)
// Original: sub_A86110
// ----------------------------------------------------------------------------
int sub_A86110(int a1)
{
  return *(uint32_t *)(a1 + 36);
}

// ----------------------------------------------------------------------------
// Function: sub_A86120  (binary VA: 0xa86120)
// Original: sub_A86120
// ----------------------------------------------------------------------------
int sub_A86120(int a1, int a2, int a3)
{
  *(uint32_t *)(a1 + 28) = a2;
  *(uint32_t *)(a1 + 32) = a3;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A86150  (binary VA: 0xa86150)
// Original: sub_A86150
// ----------------------------------------------------------------------------
int sub_A86150()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_A86160  (binary VA: 0xa86160)
// Original: sub_A86160
// ----------------------------------------------------------------------------
int sub_A86160()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A86170  (binary VA: 0xa86170)
// Original: sub_A86170
// ----------------------------------------------------------------------------
int sub_A86170()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_A86180  (binary VA: 0xa86180)
// Original: sub_A86180
// ----------------------------------------------------------------------------
uint32_t * sub_A86180(uint32_t *a1)
{
  reinterpret_cast<StreamBase *>(a1)->StreamBase::~StreamBase();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A861A0  (binary VA: 0xa861a0)
// Original: sub_A861A0
// ----------------------------------------------------------------------------
int sub_A861A0(int a1, int a2)
{
  int (*v2)(int, int);
  int v3;

  v2 = *(int (**)(int, int))(*(uint32_t *)a1 + 28);
  v3 = G4_VCALL<int>(a1, 24);
  return v2(a1, a2 + v3);
}

// ----------------------------------------------------------------------------
// Function: sub_A861E0  (binary VA: 0xa861e0)
// Original: sub_A861E0
// ----------------------------------------------------------------------------
int sub_A861E0(int a1)
{
  *(uint8_t *)(a1 + 4) = 1;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A86200  (binary VA: 0xa86200)
// Original: sub_A86200
// ----------------------------------------------------------------------------
int sub_A86200(int a1)
{
  *(uint8_t *)(a1 + 4) = 1;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A86220  (binary VA: 0xa86220)
// Original: sub_A86220
// ----------------------------------------------------------------------------
int sub_A86220()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: nullsub_427  (binary VA: 0xa86238)
// Original: nullsub_427
// ----------------------------------------------------------------------------
void nullsub_427()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_428  (binary VA: 0xa86248)
// Original: nullsub_428
// ----------------------------------------------------------------------------
void nullsub_428()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_429  (binary VA: 0xa86258)
// Original: nullsub_429
// ----------------------------------------------------------------------------
void nullsub_429()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_430  (binary VA: 0xa86268)
// Original: nullsub_430
// ----------------------------------------------------------------------------
void nullsub_430()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_A86270  (binary VA: 0xa86270)
// Original: sub_A86270
// ----------------------------------------------------------------------------
uint32_t * sub_A86270(uint32_t *a1)
{
  reinterpret_cast<StreamCFile *>(a1)->StreamCFile::~StreamCFile();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A86290  (binary VA: 0xa86290)
// Original: sub_A86290
// ----------------------------------------------------------------------------
int sub_A86290()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_A862A0  (binary VA: 0xa862a0)
// Original: sub_A862A0
// ----------------------------------------------------------------------------
int sub_A862A0(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  return *(uint8_t *)(a1 + 8);
}

// ----------------------------------------------------------------------------
// Function: sub_A862B0  (binary VA: 0xa862b0)
// Original: sub_A862B0
// ----------------------------------------------------------------------------
int sub_A862B0(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  return *(uint8_t *)(a1 + 9);
}

// ----------------------------------------------------------------------------
// Function: sub_A862C0  (binary VA: 0xa862c0)
// Original: sub_A862C0
// ----------------------------------------------------------------------------
int sub_A862C0(int a1)
{
  *(uint8_t *)(a1 + 4) = 1;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: nullsub_431  (binary VA: 0xa862e8)
// Original: nullsub_431
// ----------------------------------------------------------------------------
void nullsub_431()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_432  (binary VA: 0xa862f8)
// Original: nullsub_432
// ----------------------------------------------------------------------------
void nullsub_432()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_433  (binary VA: 0xa86308)
// Original: nullsub_433
// ----------------------------------------------------------------------------
void nullsub_433()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_434  (binary VA: 0xa86318)
// Original: nullsub_434
// ----------------------------------------------------------------------------
void nullsub_434()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_435  (binary VA: 0xa86328)
// Original: nullsub_435
// ----------------------------------------------------------------------------
void nullsub_435()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_436  (binary VA: 0xa86338)
// Original: nullsub_436
// ----------------------------------------------------------------------------
void nullsub_436()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_437  (binary VA: 0xa86348)
// Original: nullsub_437
// ----------------------------------------------------------------------------
void nullsub_437()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_438  (binary VA: 0xa86358)
// Original: nullsub_438
// ----------------------------------------------------------------------------
void nullsub_438()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_A86360  (binary VA: 0xa86360)
// Original: sub_A86360
// ----------------------------------------------------------------------------
int sub_A86360(int a1)
{
  *(uint8_t *)(a1 + 4) = 1;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A86380  (binary VA: 0xa86380)
// Original: sub_A86380
// ----------------------------------------------------------------------------
uint32_t * sub_A86380(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_204B178);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A863A0  (binary VA: 0xa863a0)
// Original: sub_A863A0
// ----------------------------------------------------------------------------
uint32_t * sub_A863A0(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_204B178);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A863C0  (binary VA: 0xa863c0)
// Original: sub_A863C0
// ----------------------------------------------------------------------------
int sub_A863C0(int a1)
{
  *(uint8_t *)(a1 + 4) = 1;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A863E0  (binary VA: 0xa863e0)
// Original: sub_A863E0
// ----------------------------------------------------------------------------
void sub_A863E0(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_204B178);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A86410  (binary VA: 0xa86410)
// Original: sub_A86410
// ----------------------------------------------------------------------------
void sub_A86410(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_204B178);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A86440  (binary VA: 0xa86440)
// Original: sub_A86440
// ----------------------------------------------------------------------------
void sub_A86440(uint32_t *a1)
{
  reinterpret_cast<StreamCFile *>(a1)->StreamCFile::~StreamCFile();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A86470  (binary VA: 0xa86470)
// Original: sub_A86470
// ----------------------------------------------------------------------------
void sub_A86470(uint32_t *a1)
{
  reinterpret_cast<StreamBase *>(a1)->StreamBase::~StreamBase();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A864A0  (binary VA: 0xa864a0)
// Original: sub_A864A0
// ----------------------------------------------------------------------------
void sub_A864A0(uint8_t *a1)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  a1[4] = 1;
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A864D0  (binary VA: 0xa864d0)
// Original: sub_A864D0
// ----------------------------------------------------------------------------
void sub_A864D0(uint8_t *a1)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  a1[4] = 1;
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A86500  (binary VA: 0xa86500)
// Original: sub_A86500
// ----------------------------------------------------------------------------
void sub_A86500(uint8_t *a1)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  a1[4] = 1;
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A86530  (binary VA: 0xa86530)
// Original: sub_A86530
// ----------------------------------------------------------------------------
void sub_A86530(uint8_t *a1)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  a1[4] = 1;
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A86560  (binary VA: 0xa86560)
// Original: sub_A86560
// ----------------------------------------------------------------------------
void sub_A86560(uint8_t *a1)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  a1[4] = 1;
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A86590  (binary VA: 0xa86590)
// Original: sub_A86590
// ----------------------------------------------------------------------------
uint32_t * sub_A86590(uint32_t *a1, int a2, uint32_t *a3, bool a4, int a5, int a6, unsigned int a7)
{
  bool v7;
  int v8;
  uint8_t *v9;
  int v10;
  uint8_t v11;
  uint8_t *v12;

  v7 = a4;
  v8 = *(uint32_t *)(a2 + 52);
  if ( ((int32_t)(*(uint32_t *)(a2 + 56) - v8)) >> 2 > a7 )
  {
    v9 = *(uint8_t **)(v8 + 4 * a7);
    v10 = *((uint32_t *)v9 - 3);
    if ( v10 > 0 )
    {
      do
      {
        v11 = *v9;
        if ( !v7 )
        {
          v12 = (uint8_t *)a3[5];
          if ( (unsigned int)(uintptr_t)(v12) >= a3[6] )
          {
            v7 = G4_VCALL<int>(a3, 52, v11) == -1;
          }
          else
          {
            *v12 = v11;
            ++a3[5];
          }
        }
        ++v9;
        --v10;
      }
      while ( v10 != 0 );
    }
  }
  *a1 = (uint32_t)(uintptr_t)(a3);
  a1[1] = a4;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A86620  (binary VA: 0xa86620)
// Original: sub_A86620
// ----------------------------------------------------------------------------
int sub_A86620(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2068E40);
  return sub_1903FC0(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A86650  (binary VA: 0xa86650)
// Original: sub_A86650
// ----------------------------------------------------------------------------
int sub_A86650(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2068DB0);
  return sub_1903FC0(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A86680  (binary VA: 0xa86680)
// Original: sub_A86680
// ----------------------------------------------------------------------------
int sub_A86680(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2068DC8);
  return sub_1903FC0(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A866B0  (binary VA: 0xa866b0)
// Original: sub_A866B0
// ----------------------------------------------------------------------------
int sub_A866B0(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2068E28);
  return sub_1903FC0(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A866E0  (binary VA: 0xa866e0)
// Original: sub_A866E0
// ----------------------------------------------------------------------------
int sub_A866E0(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2068D98);
  return sub_1903FC0(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A86760  (binary VA: 0xa86760)
// Original: sub_A86760
// ----------------------------------------------------------------------------
void sub_A86760(glf::Thread::Self *a1)
{
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2068D68);
  glf::Thread::Destroy(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A86790  (binary VA: 0xa86790)
// Original: sub_A86790
// ----------------------------------------------------------------------------
int sub_A86790(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int *v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int *v7;
  int result;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  bool v16;

  if ( byte_20D5160 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5160) != 0 )
  {
    sub_6DFAA0((int)(uintptr_t)(&dword_20D5180));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5160);
    __cxa_atexit((void (*)(void *))sub_6FCB10, &dword_20D5180, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D5184 == 0 )
    v1 = (int *)(&dword_20D5180);
  v2 = v1[10];
  if ( v2 != 0 )
  {
    *(uint8_t *)(v2 + 108) = *(uint8_t *)(a1 + 104);
    if ( *(uint8_t *)(a1 + 96) != 0 )
    {
      v3 = *(uint32_t *)(v2 + 104) | (1 << ((*(uint32_t *)(a1 + 108)) & 31));
      *(uint32_t *)(v2 + 104) = v3;
      if ( *(uint8_t *)(a1 + 97) != 0 )
      {
LABEL_7:
        v4 = v3 | (1 << (((*(uint8_t *)(a1 + 108) + 1)) & 31));
        *(uint32_t *)(v2 + 104) = v4;
        if ( *(uint8_t *)(a1 + 98) != 0 )
          goto LABEL_8;
        goto LABEL_26;
      }
    }
    else
    {
      v3 = *(uint32_t *)(v2 + 104) & __builtin_rotateleft32(-2, *(uint32_t *)(a1 + 108));
      *(uint32_t *)(v2 + 104) = v3;
      if ( *(uint8_t *)(a1 + 97) != 0 )
        goto LABEL_7;
    }
    v4 = v3 & __builtin_rotateleft32(-2, *(uint8_t *)(a1 + 108) + 1);
    *(uint32_t *)(v2 + 104) = v4;
    if ( *(uint8_t *)(a1 + 98) != 0 )
    {
LABEL_8:
      v5 = v4 | (1 << (((*(uint32_t *)(a1 + 108) + 2)) & 31));
      *(uint32_t *)(v2 + 104) = v5;
      v6 = *(uint32_t *)(a1 + 108);
      if ( *(uint8_t *)(a1 + 99) != 0 )
      {
LABEL_9:
        *(uint32_t *)(v2 + 104) = v5 | (1 << (((v6 + 3)) & 31));
        goto LABEL_10;
      }
LABEL_27:
      v16 = byte_20D5160 == 0;
      *(uint32_t *)(v2 + 104) = v5 & __builtin_rotateleft32(-2, v6 + 3);
      if ( !v16 )
        goto LABEL_11;
      goto LABEL_28;
    }
LABEL_26:
    v5 = v4 & __builtin_rotateleft32(-2, *(uint32_t *)(a1 + 108) + 2);
    *(uint32_t *)(v2 + 104) = v5;
    v6 = *(uint32_t *)(a1 + 108);
    if ( *(uint8_t *)(a1 + 99) != 0 )
      goto LABEL_9;
    goto LABEL_27;
  }
LABEL_10:
  if ( byte_20D5160 == 0 )
  {
LABEL_28:
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5160) != 0 )
    {
      sub_6DFAA0((int)(uintptr_t)(&dword_20D5180));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5160);
      __cxa_atexit((void (*)(void *))sub_6FCB10, &dword_20D5180, &unk_20D1280);
    }
  }
LABEL_11:
  v7 = nullptr;
  if ( byte_20D5184 == 0 )
    v7 = (int *)(&dword_20D5180);
  result = v7[12];
  if ( result != 0 )
  {
    *(uint8_t *)(result + 108) = *(uint8_t *)(a1 + 105);
    v9 = *(uint32_t *)(a1 + 108);
    if ( *(uint8_t *)(a1 + 100) != 0 )
    {
      v10 = *(uint32_t *)(result + 104) | (1 << ((v9) & 31));
      *(uint32_t *)(result + 104) = v10;
      v11 = *(uint32_t *)(a1 + 108);
      if ( *(uint8_t *)(a1 + 101) == 0 )
      {
LABEL_16:
        v12 = v10 & __builtin_rotateleft32(-2, v11 + 1);
        *(uint32_t *)(result + 104) = v12;
        v13 = *(uint32_t *)(a1 + 108);
        if ( *(uint8_t *)(a1 + 102) == 0 )
          goto LABEL_17;
        goto LABEL_22;
      }
    }
    else
    {
      v10 = *(uint32_t *)(result + 104) & __builtin_rotateleft32(-2, v9);
      *(uint32_t *)(result + 104) = v10;
      v11 = *(uint32_t *)(a1 + 108);
      if ( *(uint8_t *)(a1 + 101) == 0 )
        goto LABEL_16;
    }
    v12 = v10 | (1 << (((v11 + 1)) & 31));
    *(uint32_t *)(result + 104) = v12;
    v13 = *(uint32_t *)(a1 + 108);
    if ( *(uint8_t *)(a1 + 102) == 0 )
    {
LABEL_17:
      v14 = v12 & __builtin_rotateleft32(-2, v13 + 2);
      *(uint32_t *)(result + 104) = v14;
      v15 = *(uint32_t *)(a1 + 108);
      if ( *(uint8_t *)(a1 + 103) == 0 )
      {
LABEL_18:
        *(uint32_t *)(result + 104) = v14 & __builtin_rotateleft32(-2, v15 + 3);
        return result;
      }
LABEL_23:
      *(uint32_t *)(result + 104) = v14 | (1 << (((v15 + 3)) & 31));
      return result;
    }
LABEL_22:
    v14 = v12 | (1 << (((v13 + 2)) & 31));
    *(uint32_t *)(result + 104) = v14;
    v15 = *(uint32_t *)(a1 + 108);
    if ( *(uint8_t *)(a1 + 103) == 0 )
      goto LABEL_18;
    goto LABEL_23;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A86A50  (binary VA: 0xa86a50)
// Original: sub_A86A50
// ----------------------------------------------------------------------------
int sub_A86A50()
{
  return sub_62EE90();
}

// ----------------------------------------------------------------------------
// Function: sub_A86A70  (binary VA: 0xa86a70)
// Original: sub_A86A70
// ----------------------------------------------------------------------------
void sub_A86A70(glf::App::Self *a1)
{
  reinterpret_cast<EmptyApp *>(a1)->EmptyApp::~EmptyApp();
}

// ----------------------------------------------------------------------------
// Function: sub_A86AA0  (binary VA: 0xa86aa0)
// Original: sub_A86AA0
// ----------------------------------------------------------------------------
int sub_A86AA0(glf::App::Self *a1, void *a2_ptr)
{
  int a2 = (int)(uintptr_t)a2_ptr;
  const char *v3;

  glf::Strcpy((glf::Self *)(a2 + 77), "EmptyApp", v3);
  *(uint8_t *)(a2 + 16) = 1;
  *(uint8_t *)(a2 + 44) = 16;
  *(uint8_t *)(a2 + 45) = 16;
  *(uint8_t *)(a2 + 20) = 0;
  *(uint8_t *)(a2 + 19) = 0;
  *(uint8_t *)(a2 + 17) = 0;
  *(uint32_t *)(a2 + 24) = 2;
  *(uint8_t *)(a2 + 22) = 1;
  *(uint32_t *)(a2 + 68) = 4;
  *(uint32_t *)(a2 + 8) = 480;
  *(uint32_t *)(a2 + 12) = 320;
  *(uint32_t *)(a2 + 40) = 32;
  return glf::App::Init(a1, (uint32_t *)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_A86B20  (binary VA: 0xa86b20)
// Original: sub_A86B20
// ----------------------------------------------------------------------------
void sub_A86B20()
{
  union {
    alignas(16) uint8_t _g4_raw[8];
    struct { uint8_t _p[3]; uint8_t _m[4]; } _s0;
  } _g4_u0;
  uint8_t (&v0)[4] = _g4_u0._s0._m;
  union { int (**v1)(int); alignas(8) uint8_t _g4_pad_v1[8]; };

  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v0) + 1, "Day of month is not valid for year", (int)(uintptr_t)(&v0));
  sub_19042A0(&v1, (char *)&v0 + 1);
  v1 = (int (**)(int))(uintptr_t)(&off_2068D98);
  std::terminate();
}

// ----------------------------------------------------------------------------
// Function: sub_A86B6E  (binary VA: 0xa86b6e)
// Original: sub_A86B6E
// ----------------------------------------------------------------------------
void sub_A86B6E()
{
  union {
    alignas(16) uint8_t _g4_raw[8];
    struct { uint8_t _p[3]; uint8_t _m[4]; } _s0;
  } _g4_u0;
  uint8_t (&v0)[4] = _g4_u0._s0._m;
  union { int (**v1)(int); alignas(8) uint8_t _g4_pad_v1[8]; };

  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v0) + 1, "Day of month value is out of range 1..31", (int)(uintptr_t)(&v0));
  sub_19042A0(&v1, (char *)&v0 + 1);
  g4_std::string::Destroy((char *)&v0 + 1);
  v1 = (int (**)(int))(uintptr_t)(&off_2068D98);
  std::terminate();
}

// ----------------------------------------------------------------------------
// Function: sub_A86BC4  (binary VA: 0xa86bc4)
// Original: sub_A86BC4
// ----------------------------------------------------------------------------
void sub_A86BC4()
{
  union {
    alignas(16) uint8_t _g4_raw[8];
    struct { uint8_t _p[3]; uint8_t _m[4]; } _s0;
  } _g4_u0;
  uint8_t (&v0)[4] = _g4_u0._s0._m;
  union { int (**v1)(int); alignas(8) uint8_t _g4_pad_v1[8]; };

  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v0) + 1, "Year is out of valid range: 1400..10000", (int)(uintptr_t)(&v0));
  sub_19042A0(&v1, (char *)&v0 + 1);
  g4_std::string::Destroy((char *)&v0 + 1);
  v1 = (int (**)(int))(uintptr_t)(&off_2068DC8);
  std::terminate();
}

// ----------------------------------------------------------------------------
// Function: sub_A86C1A  (binary VA: 0xa86c1a)
// Original: sub_A86C1A
// ----------------------------------------------------------------------------
void sub_A86C1A()
{
  union {
    alignas(16) uint8_t _g4_raw[8];
    struct { uint8_t _p[3]; uint8_t _m[4]; } _s0;
  } _g4_u0;
  uint8_t (&v0)[4] = _g4_u0._s0._m;
  union { int (**v1)(int); alignas(8) uint8_t _g4_pad_v1[8]; };

  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v0) + 1, "Month number is out of range 1..12", (int)(uintptr_t)(&v0));
  sub_19042A0(&v1, (char *)&v0 + 1);
  g4_std::string::Destroy((char *)&v0 + 1);
  v1 = (int (**)(int))(uintptr_t)(&off_2068DB0);
  std::terminate();
}

// ----------------------------------------------------------------------------
// Function: sub_A86C70  (binary VA: 0xa86c70)
// Original: sub_A86C70
// ----------------------------------------------------------------------------
void sub_A86C70()
{
  union {
    alignas(16) uint8_t _g4_raw[8];
    struct { uint8_t _p[3]; uint8_t _m[4]; } _s0;
  } _g4_u0;
  uint8_t (&v0)[4] = _g4_u0._s0._m;
  union { int (**v1)(int); alignas(8) uint8_t _g4_pad_v1[8]; };

  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v0) + 1, "Day of year value is out of range 1..366", (int)(uintptr_t)(&v0));
  sub_19042A0(&v1, (char *)&v0 + 1);
  g4_std::string::Destroy((char *)&v0 + 1);
  v1 = (int (**)(int))(uintptr_t)(&off_2068E40);
  std::terminate();
}

// ----------------------------------------------------------------------------
// Function: sub_A86CD0  (binary VA: 0xa86cd0)
// Original: sub_A86CD0
// ----------------------------------------------------------------------------
void sub_A86CD0(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2068D98);
  sub_1903FC0(a1);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A86D10  (binary VA: 0xa86d10)
// Original: sub_A86D10
// ----------------------------------------------------------------------------
void sub_A86D10(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2068E28);
  sub_1903FC0(a1);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A86D50  (binary VA: 0xa86d50)
// Original: sub_A86D50
// ----------------------------------------------------------------------------
void sub_A86D50(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2068DB0);
  sub_1903FC0(a1);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A86D90  (binary VA: 0xa86d90)
// Original: sub_A86D90
// ----------------------------------------------------------------------------
void sub_A86D90(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2068E40);
  sub_1903FC0(a1);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A86DD0  (binary VA: 0xa86dd0)
// Original: sub_A86DD0
// ----------------------------------------------------------------------------
void sub_A86DD0(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2068DC8);
  sub_1903FC0(a1);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A86E10  (binary VA: 0xa86e10)
// Original: sub_A86E10
// ----------------------------------------------------------------------------
void sub_A86E10(glf::Thread::Self *a1)
{
  reinterpret_cast<GameThread4k *>(a1)->GameThread4k::~GameThread4k();
}

// ----------------------------------------------------------------------------
// Function: sub_A86E40  (binary VA: 0xa86e40)
// Original: sub_A86E40
// ----------------------------------------------------------------------------
void sub_A86E40(glf::Thread::Self *a1)
{
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2068D68);
  glf::Thread::Destroy(a1);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A86E80  (binary VA: 0xa86e80)
// Original: sub_A86E80
// ----------------------------------------------------------------------------
void sub_A86E80(glf::App::Self *a1)
{
  reinterpret_cast<EmptyApp *>(a1)->EmptyApp::~EmptyApp();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A86EC0  (binary VA: 0xa86ec0)
// Original: sub_A86EC0
// ----------------------------------------------------------------------------
void sub_A86EC0(glf::Thread::Self *a1)
{
  reinterpret_cast<GameThread4k *>(a1)->GameThread4k::~GameThread4k();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A86F00  (binary VA: 0xa86f00)
// Original: sub_A86F00
// ----------------------------------------------------------------------------
void sub_A86F00(glf::debugger::Tweakable::Self *a1)
{
  reinterpret_cast<CameraDebugs *>(a1)->CameraDebugs::~CameraDebugs();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A86F40  (binary VA: 0xa86f40)
// Original: sub_A86F40
// ----------------------------------------------------------------------------
void sub_A86F40(glf::debugger::Tweakable::Self *a1)
{
  reinterpret_cast<OptimTweaks *>(a1)->OptimTweaks::~OptimTweaks();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A86F80  (binary VA: 0xa86f80)
// Original: sub_A86F80
// ----------------------------------------------------------------------------
void sub_A86F80(glf::debugger::Tweakable::Self *a1)
{
  reinterpret_cast<PathFindingTweaks *>(a1)->PathFindingTweaks::~PathFindingTweaks();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A86FE0  (binary VA: 0xa86fe0)
// Original: sub_A86FE0
// ----------------------------------------------------------------------------
void sub_A86FE0(glf::debugger::Tweakable::Self *a1)
{
  reinterpret_cast<OptimTweaks *>(a1)->OptimTweaks::~OptimTweaks();
}

// ----------------------------------------------------------------------------
// Function: sub_A87010  (binary VA: 0xa87010)
// Original: sub_A87010
// ----------------------------------------------------------------------------
void sub_A87010(glf::debugger::Tweakable::Self *a1)
{
  reinterpret_cast<CameraDebugs *>(a1)->CameraDebugs::~CameraDebugs();
}

// ----------------------------------------------------------------------------
// Function: sub_A87040  (binary VA: 0xa87040)
// Original: sub_A87040
// ----------------------------------------------------------------------------
void sub_A87040(glf::debugger::Tweakable::Self *a1)
{
  reinterpret_cast<PhysicTweaks *>(a1)->PhysicTweaks::~PhysicTweaks();
}

// ----------------------------------------------------------------------------
// Function: sub_A87070  (binary VA: 0xa87070)
// Original: sub_A87070
// ----------------------------------------------------------------------------
void sub_A87070(glf::debugger::Tweakable::Self *a1)
{
  reinterpret_cast<WaterTweaks *>(a1)->WaterTweaks::~WaterTweaks();
}

// ----------------------------------------------------------------------------
// Function: sub_A870A0  (binary VA: 0xa870a0)
// Original: sub_A870A0
// ----------------------------------------------------------------------------
void sub_A870A0(glf::debugger::Tweakable::Self *a1)
{
  reinterpret_cast<TreeTweaks *>(a1)->TreeTweaks::~TreeTweaks();
}

// ----------------------------------------------------------------------------
// Function: sub_A870D0  (binary VA: 0xa870d0)
// Original: sub_A870D0
// ----------------------------------------------------------------------------
void sub_A870D0(glf::debugger::Tweakable::Self *a1)
{
  reinterpret_cast<CubeMapTweaks *>(a1)->CubeMapTweaks::~CubeMapTweaks();
}

// ----------------------------------------------------------------------------
// Function: sub_A87100  (binary VA: 0xa87100)
// Original: sub_A87100
// ----------------------------------------------------------------------------
void sub_A87100(glf::debugger::Tweakable::Self *a1)
{
  reinterpret_cast<GlobalTweaks *>(a1)->GlobalTweaks::~GlobalTweaks();
}

// ----------------------------------------------------------------------------
// Function: sub_A87170  (binary VA: 0xa87170)
// Original: sub_A87170
// ----------------------------------------------------------------------------
void sub_A87170(glf::debugger::Tweakable::Self *a1)
{
  reinterpret_cast<HUDDebugs *>(a1)->HUDDebugs::~HUDDebugs();
}

// ----------------------------------------------------------------------------
// Function: sub_A871D0  (binary VA: 0xa871d0)
// Original: sub_A871D0
// ----------------------------------------------------------------------------
void sub_A871D0(glf::debugger::Tweakable::Self *a1)
{
  reinterpret_cast<DebuggingTweaks *>(a1)->DebuggingTweaks::~DebuggingTweaks();
}

// ----------------------------------------------------------------------------
// Function: sub_A87220  (binary VA: 0xa87220)
// Original: sub_A87220
// ----------------------------------------------------------------------------
void sub_A87220(glf::debugger::Tweakable::Self *a1)
{
  reinterpret_cast<PathFindingTweaks *>(a1)->PathFindingTweaks::~PathFindingTweaks();
}

// ----------------------------------------------------------------------------
// Function: sub_A87270  (binary VA: 0xa87270)
// Original: sub_A87270
// ----------------------------------------------------------------------------
void sub_A87270(glf::debugger::Tweakable::Self *a1)
{
  reinterpret_cast<SpawnManagerTweaks *>(a1)->SpawnManagerTweaks::~SpawnManagerTweaks();
}

// ----------------------------------------------------------------------------
// Function: sub_A872C0  (binary VA: 0xa872c0)
// Original: sub_A872C0
// ----------------------------------------------------------------------------
void sub_A872C0(glf::debugger::Tweakable::Self *a1)
{
  reinterpret_cast<CubeMapTweaks *>(a1)->CubeMapTweaks::~CubeMapTweaks();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A87300  (binary VA: 0xa87300)
// Original: sub_A87300
// ----------------------------------------------------------------------------
void sub_A87300(glf::debugger::Tweakable::Self *a1)
{
  reinterpret_cast<TreeTweaks *>(a1)->TreeTweaks::~TreeTweaks();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A87340  (binary VA: 0xa87340)
// Original: sub_A87340
// ----------------------------------------------------------------------------
void sub_A87340(glf::debugger::Tweakable::Self *a1)
{
  reinterpret_cast<PhysicTweaks *>(a1)->PhysicTweaks::~PhysicTweaks();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A87380  (binary VA: 0xa87380)
// Original: sub_A87380
// ----------------------------------------------------------------------------
void sub_A87380(glf::debugger::Tweakable::Self *a1)
{
  reinterpret_cast<WaterTweaks *>(a1)->WaterTweaks::~WaterTweaks();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A873C0  (binary VA: 0xa873c0)
// Original: sub_A873C0
// ----------------------------------------------------------------------------
void sub_A873C0(glf::debugger::Tweakable::Self *a1)
{
  reinterpret_cast<DebuggingTweaks *>(a1)->DebuggingTweaks::~DebuggingTweaks();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A87420  (binary VA: 0xa87420)
// Original: sub_A87420
// ----------------------------------------------------------------------------
void sub_A87420(glf::debugger::Tweakable::Self *a1)
{
  reinterpret_cast<SpawnManagerTweaks *>(a1)->SpawnManagerTweaks::~SpawnManagerTweaks();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A87480  (binary VA: 0xa87480)
// Original: sub_A87480
// ----------------------------------------------------------------------------
void sub_A87480(glf::debugger::Tweakable::Self *a1)
{
  reinterpret_cast<HUDDebugs *>(a1)->HUDDebugs::~HUDDebugs();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A874E0  (binary VA: 0xa874e0)
// Original: sub_A874E0
// ----------------------------------------------------------------------------
void sub_A874E0(glf::debugger::Tweakable::Self *a1)
{
  reinterpret_cast<GlobalTweaks *>(a1)->GlobalTweaks::~GlobalTweaks();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A87550  (binary VA: 0xa87550)
// Original: sub_A87550
// ----------------------------------------------------------------------------
void sub_A87550(glf::debugger::Tweakable::Self *a1)
{
  reinterpret_cast<Cinematic *>(a1)->Cinematic::~Cinematic();
}

// ----------------------------------------------------------------------------
// Function: sub_A87600  (binary VA: 0xa87600)
// Original: sub_A87600
// ----------------------------------------------------------------------------
void sub_A87600(void **a1)
{
  reinterpret_cast<VersionUpdaterDownloadThread *>(a1)->VersionUpdaterDownloadThread::~VersionUpdaterDownloadThread();
}

// ----------------------------------------------------------------------------
// Function: sub_A87670  (binary VA: 0xa87670)
// Original: sub_A87670
// ----------------------------------------------------------------------------
void sub_A87670(void **a1)
{
  reinterpret_cast<VersionUpdaterDownloadThread *>(a1)->VersionUpdaterDownloadThread::~VersionUpdaterDownloadThread();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A876F0  (binary VA: 0xa876f0)
// Original: sub_A876F0
// ----------------------------------------------------------------------------
void sub_A876F0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  if ( *(uint8_t *)(a1 + 20) != 0 )
  {
    if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
    {
      sub_82DAB0((int)(uintptr_t)(&dword_20D49A0));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
      __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
    }
    sub_800830();
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A877A0  (binary VA: 0xa877a0)
// Original: sub_A877A0
// ----------------------------------------------------------------------------
int * sub_A877A0(const void *a1, const void *a2)
{
  char v2;
  char v3;
  int *v4;
  int *v5;
  int *result;
  int *v7;
  int *v8;
  int *v9;
  char lpdso_handle;

  if ( g4_std::string::compare(a2, "Toggle HUD") != 0 )
  {
    result = (int *)g4_std::string::compare(a2, "Toggle screen");
    if ( result == nullptr )
    {
      if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
      {
        sub_82DAB0((int)(uintptr_t)(&dword_20D49A0));
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
        __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
      }
      v7 = nullptr;
      if ( byte_20D49A8 == 0 )
        v7 = (int *)(&dword_20D49A0);
      if ( (uint8_t)sub_82A480((int)(uintptr_t)(v7), 1u) != 0 )
      {
        if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
        {
          sub_82DAB0((int)(uintptr_t)(&dword_20D49A0));
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
          __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
        }
        v8 = nullptr;
        lpdso_handle = 0;
        if ( byte_20D49A8 == 0 )
          v8 = (int *)(&dword_20D49A0);
      }
      else
      {
        if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
        {
          sub_82DAB0((int)(uintptr_t)(&dword_20D49A0));
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
          __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
        }
        v8 = nullptr;
        lpdso_handle = 1;
        if ( byte_20D49A8 == 0 )
          v8 = (int *)(&dword_20D49A0);
      }
      return sub_82A420((int)(uintptr_t)(v8), 1, lpdso_handle);
    }
  }
  else
  {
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
    if ( *((uint8_t *)v4 + 69) != 0 )
    {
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
      v5 = nullptr;
      if ( v3 == 0 )
        v5 = (int *)(&dword_20D49A0);
      return (int *)sub_82D060((int)(uintptr_t)(v5), 0);
    }
    else
    {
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
      v9 = nullptr;
      if ( v3 == 0 )
        v9 = (int *)(&dword_20D49A0);
      return (int *)sub_82D430((int)(uintptr_t)(v9), 0);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A87B30  (binary VA: 0xa87b30)
// Original: sub_A87B30
// ----------------------------------------------------------------------------
void sub_A87B30(void *a1_ptr, const void *a2_ptr)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int a2 = (int)(uintptr_t)a2_ptr;
  if ( g4_std::string::compare(a2, "Request spawn NPC") == 0 )
  {
    if ( byte_20D5C00 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5C00) != 0 )
    {
LABEL_24:
      sub_76C650((int)(uintptr_t)(&dword_20D5C20));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5C00);
      __cxa_atexit((void (*)(void *))sub_76F420, &dword_20D5C20, &unk_20D1280);
    }
LABEL_8:
    sub_737120();
    goto LABEL_9;
  }
  if ( g4_std::string::compare(a2, "Request spawn car") == 0 )
  {
    if ( byte_20D5C00 != 0 || _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5C00) == 0 )
      goto LABEL_8;
    goto LABEL_24;
  }
  if ( g4_std::string::compare(a2, "Request spawn boat") == 0 )
  {
    if ( byte_20D5C00 != 0 || _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5C00) == 0 )
      goto LABEL_8;
    goto LABEL_24;
  }
  if ( g4_std::string::compare(a2, "Request spawn parked") == 0 )
  {
    if ( byte_20D5C00 != 0 || _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5C00) == 0 )
      goto LABEL_8;
    goto LABEL_24;
  }
LABEL_9:
  if ( byte_20D5C00 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5C00) != 0 )
  {
    sub_76C650((int)(uintptr_t)(&dword_20D5C20));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5C00);
    __cxa_atexit((void (*)(void *))sub_76F420, &dword_20D5C20, &unk_20D1280);
  }
  sub_737140();
}

// ----------------------------------------------------------------------------
// Function: sub_A87E80  (binary VA: 0xa87e80)
// Original: sub_A87E80
// ----------------------------------------------------------------------------
int sub_A87E80(int a1)
{
  size_t v1;

  v1 = strlen("%Y-%m-%d");
  return g4_std_compat::string_assign(a1 + 8, "%Y-%m-%d", v1);
}

// ----------------------------------------------------------------------------
// Function: sub_A87ED0  (binary VA: 0xa87ed0)
// Original: sub_A87ED0
// ----------------------------------------------------------------------------
int sub_A87ED0(int a1)
{
  size_t v1;

  v1 = strlen("%Y%m%d");
  return g4_std_compat::string_assign(a1 + 8, "%Y%m%d", v1);
}

// ----------------------------------------------------------------------------
// Function: sub_A87F20  (binary VA: 0xa87f20)
// Original: sub_A87F20
// ----------------------------------------------------------------------------
int sub_A87F20(int a1)
{
  char *v1;
  size_t v2;

  v1 = (char *)(uintptr_t)(off_20C1788[0]);
  v2 = strlen(off_20C1788[0]);
  return g4_std_compat::string_assign(a1 + 8, v1, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_A87F70  (binary VA: 0xa87f70)
// Original: sub_A87F70
// ----------------------------------------------------------------------------
int sub_A87F70(int a1)
{
  char *v1;
  size_t v2;

  v1 = (char *)(uintptr_t)(off_20C178C);
  v2 = strlen(off_20C178C);
  return g4_std_compat::string_assign(a1 + 8, v1, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_A87FC0  (binary VA: 0xa87fc0)
// Original: sub_A87FC0
// ----------------------------------------------------------------------------
glf::debugger::Tweakable::Self * sub_A87FC0(int a1)
{
  return reinterpret_cast<glf::debugger::Tweakable::Self *>(
      new (reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(CubeMapTweaks), 1))))
          CubeMapTweaks(reinterpret_cast<void *>(static_cast<uintptr_t>(a1))));
}

// ----------------------------------------------------------------------------
// Function: sub_A88030  (binary VA: 0xa88030)
// Original: sub_A88030
// ----------------------------------------------------------------------------
int sub_A88030(uint32_t *a1)
{
  char *v1;
  char *v2;
  char *v3;
  char *v4;
  char *v5;
  char *v6;
  char *v7;
  char *v8;
  char *v9;
  char *v10;
  char *v11;
  char *v12;
  void *v14;
  void *v15;
  void *v16;
  void *v17;
  void *v18;
  void *v19;

  v1 = (char *)a1[26];
  v2 = (char *)a1[25];
  *a1 = (uint32_t)(uintptr_t)(&off_2068DE8);
  if ( v1 != v2 )
  {
    do
    {
      v14 = v2;
      v2 += 4;
      g4_std::string::Destroy(v14);
    }
    while ( v1 != v2 );
    v2 = (char *)a1[25];
  }
  if ( v2 != nullptr )
    opDelete(v2);
  v3 = (char *)a1[23];
  v4 = (char *)a1[22];
  if ( v3 != v4 )
  {
    do
    {
      v15 = v4;
      v4 += 4;
      g4_std::string::Destroy(v15);
    }
    while ( v3 != v4 );
    v4 = (char *)a1[22];
  }
  if ( v4 != nullptr )
    opDelete(v4);
  v5 = (char *)a1[20];
  v6 = (char *)a1[19];
  if ( v5 != v6 )
  {
    do
    {
      v16 = v6;
      v6 += 4;
      g4_std::string::Destroy(v16);
    }
    while ( v5 != v6 );
    v6 = (char *)a1[19];
  }
  if ( v6 != nullptr )
    opDelete(v6);
  v7 = (char *)a1[17];
  v8 = (char *)a1[16];
  if ( v7 != v8 )
  {
    do
    {
      v17 = v8;
      v8 += 4;
      g4_std::string::Destroy(v17);
    }
    while ( v7 != v8 );
    v8 = (char *)a1[16];
  }
  if ( v8 != nullptr )
    opDelete(v8);
  v9 = (char *)a1[14];
  v10 = (char *)a1[13];
  if ( v9 != v10 )
  {
    do
    {
      v18 = v10;
      v10 += 4;
      g4_std::string::Destroy(v18);
    }
    while ( v9 != v10 );
    v10 = (char *)a1[13];
  }
  if ( v10 != nullptr )
    opDelete(v10);
  v11 = (char *)a1[11];
  v12 = (char *)a1[10];
  if ( v11 != v12 )
  {
    do
    {
      v19 = v12;
      v12 += 4;
      g4_std::string::Destroy(v19);
    }
    while ( v11 != v12 );
    v12 = (char *)a1[10];
  }
  if ( v12 != nullptr )
    opDelete(v12);
  g4_std::string::Destroy(a1 + 9);
  g4_std::string::Destroy(a1 + 8);
  g4_std::string::Destroy(a1 + 7);
  g4_std::string::Destroy(a1 + 6);
  g4_std::string::Destroy(a1 + 4);
  g4_std::string::Destroy(a1 + 3);
  g4_std::string::Destroy(a1 + 2);
  return sub_1901990(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A881B0  (binary VA: 0xa881b0)
// Original: sub_A881B0
// ----------------------------------------------------------------------------
int sub_A881B0(uint32_t *a1)
{
  char *v1;
  char *v2;
  char *v3;
  char *v4;
  char *v5;
  char *v6;
  char *v7;
  char *v8;
  char *v9;
  char *v10;
  char *v11;
  char *v12;
  void *v14;
  void *v15;
  void *v16;
  void *v17;
  void *v18;
  void *v19;

  *a1 = (uint32_t)(uintptr_t)(&off_2068E08);
  g4_std::string::Destroy(a1 + 28);
  v1 = (char *)a1[26];
  v2 = (char *)a1[25];
  *a1 = (uint32_t)(uintptr_t)(&off_2068DE8);
  if ( v1 != v2 )
  {
    do
    {
      v14 = v2;
      v2 += 4;
      g4_std::string::Destroy(v14);
    }
    while ( v1 != v2 );
    v2 = (char *)a1[25];
  }
  if ( v2 != nullptr )
    opDelete(v2);
  v3 = (char *)a1[23];
  v4 = (char *)a1[22];
  if ( v3 != v4 )
  {
    do
    {
      v15 = v4;
      v4 += 4;
      g4_std::string::Destroy(v15);
    }
    while ( v3 != v4 );
    v4 = (char *)a1[22];
  }
  if ( v4 != nullptr )
    opDelete(v4);
  v5 = (char *)a1[20];
  v6 = (char *)a1[19];
  if ( v5 != v6 )
  {
    do
    {
      v16 = v6;
      v6 += 4;
      g4_std::string::Destroy(v16);
    }
    while ( v5 != v6 );
    v6 = (char *)a1[19];
  }
  if ( v6 != nullptr )
    opDelete(v6);
  v7 = (char *)a1[17];
  v8 = (char *)a1[16];
  if ( v7 != v8 )
  {
    do
    {
      v17 = v8;
      v8 += 4;
      g4_std::string::Destroy(v17);
    }
    while ( v7 != v8 );
    v8 = (char *)a1[16];
  }
  if ( v8 != nullptr )
    opDelete(v8);
  v9 = (char *)a1[14];
  v10 = (char *)a1[13];
  if ( v9 != v10 )
  {
    do
    {
      v18 = v10;
      v10 += 4;
      g4_std::string::Destroy(v18);
    }
    while ( v9 != v10 );
    v10 = (char *)a1[13];
  }
  if ( v10 != nullptr )
    opDelete(v10);
  v11 = (char *)a1[11];
  v12 = (char *)a1[10];
  if ( v11 != v12 )
  {
    do
    {
      v19 = v12;
      v12 += 4;
      g4_std::string::Destroy(v19);
    }
    while ( v11 != v12 );
    v12 = (char *)a1[10];
  }
  if ( v12 != nullptr )
    opDelete(v12);
  g4_std::string::Destroy(a1 + 9);
  g4_std::string::Destroy(a1 + 8);
  g4_std::string::Destroy(a1 + 7);
  g4_std::string::Destroy(a1 + 6);
  g4_std::string::Destroy(a1 + 4);
  g4_std::string::Destroy(a1 + 3);
  g4_std::string::Destroy(a1 + 2);
  return sub_1901990(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A88340  (binary VA: 0xa88340)
// Original: sub_A88340
// ----------------------------------------------------------------------------
void sub_A88340(uint32_t *a1)
{
  char *v1;
  char *v2;
  char *v3;
  char *v4;
  char *v5;
  char *v6;
  char *v7;
  char *v8;
  char *v9;
  char *v10;
  char *v11;
  char *v12;
  void *v13;
  void *v14;
  void *v15;
  void *v16;
  void *v17;
  void *v18;

  *a1 = (uint32_t)(uintptr_t)(&off_2068E08);
  g4_std::string::Destroy(a1 + 28);
  v1 = (char *)a1[26];
  v2 = (char *)a1[25];
  *a1 = (uint32_t)(uintptr_t)(&off_2068DE8);
  if ( v1 != v2 )
  {
    do
    {
      v13 = v2;
      v2 += 4;
      g4_std::string::Destroy(v13);
    }
    while ( v1 != v2 );
    v2 = (char *)a1[25];
  }
  if ( v2 != nullptr )
    opDelete(v2);
  v3 = (char *)a1[23];
  v4 = (char *)a1[22];
  if ( v3 != v4 )
  {
    do
    {
      v14 = v4;
      v4 += 4;
      g4_std::string::Destroy(v14);
    }
    while ( v3 != v4 );
    v4 = (char *)a1[22];
  }
  if ( v4 != nullptr )
    opDelete(v4);
  v5 = (char *)a1[20];
  v6 = (char *)a1[19];
  if ( v5 != v6 )
  {
    do
    {
      v15 = v6;
      v6 += 4;
      g4_std::string::Destroy(v15);
    }
    while ( v5 != v6 );
    v6 = (char *)a1[19];
  }
  if ( v6 != nullptr )
    opDelete(v6);
  v7 = (char *)a1[17];
  v8 = (char *)a1[16];
  if ( v7 != v8 )
  {
    do
    {
      v16 = v8;
      v8 += 4;
      g4_std::string::Destroy(v16);
    }
    while ( v7 != v8 );
    v8 = (char *)a1[16];
  }
  if ( v8 != nullptr )
    opDelete(v8);
  v9 = (char *)a1[14];
  v10 = (char *)a1[13];
  if ( v9 != v10 )
  {
    do
    {
      v17 = v10;
      v10 += 4;
      g4_std::string::Destroy(v17);
    }
    while ( v9 != v10 );
    v10 = (char *)a1[13];
  }
  if ( v10 != nullptr )
    opDelete(v10);
  v11 = (char *)a1[11];
  v12 = (char *)a1[10];
  if ( v11 != v12 )
  {
    do
    {
      v18 = v12;
      v12 += 4;
      g4_std::string::Destroy(v18);
    }
    while ( v11 != v12 );
    v12 = (char *)a1[10];
  }
  if ( v12 != nullptr )
    opDelete(v12);
  g4_std::string::Destroy(a1 + 9);
  g4_std::string::Destroy(a1 + 8);
  g4_std::string::Destroy(a1 + 7);
  g4_std::string::Destroy(a1 + 6);
  g4_std::string::Destroy(a1 + 4);
  g4_std::string::Destroy(a1 + 3);
  g4_std::string::Destroy(a1 + 2);
  sub_1901990(a1);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A884D0  (binary VA: 0xa884d0)
// Original: sub_A884D0
// ----------------------------------------------------------------------------
void sub_A884D0(uint32_t *a1)
{
  char *v1;
  char *v2;
  char *v3;
  char *v4;
  char *v5;
  char *v6;
  char *v7;
  char *v8;
  char *v9;
  char *v10;
  char *v11;
  char *v12;
  void *v13;
  void *v14;
  void *v15;
  void *v16;
  void *v17;
  void *v18;

  v1 = (char *)a1[26];
  v2 = (char *)a1[25];
  *a1 = (uint32_t)(uintptr_t)(&off_2068DE8);
  if ( v1 != v2 )
  {
    do
    {
      v13 = v2;
      v2 += 4;
      g4_std::string::Destroy(v13);
    }
    while ( v1 != v2 );
    v2 = (char *)a1[25];
  }
  if ( v2 != nullptr )
    opDelete(v2);
  v3 = (char *)a1[23];
  v4 = (char *)a1[22];
  if ( v3 != v4 )
  {
    do
    {
      v14 = v4;
      v4 += 4;
      g4_std::string::Destroy(v14);
    }
    while ( v3 != v4 );
    v4 = (char *)a1[22];
  }
  if ( v4 != nullptr )
    opDelete(v4);
  v5 = (char *)a1[20];
  v6 = (char *)a1[19];
  if ( v5 != v6 )
  {
    do
    {
      v15 = v6;
      v6 += 4;
      g4_std::string::Destroy(v15);
    }
    while ( v5 != v6 );
    v6 = (char *)a1[19];
  }
  if ( v6 != nullptr )
    opDelete(v6);
  v7 = (char *)a1[17];
  v8 = (char *)a1[16];
  if ( v7 != v8 )
  {
    do
    {
      v16 = v8;
      v8 += 4;
      g4_std::string::Destroy(v16);
    }
    while ( v7 != v8 );
    v8 = (char *)a1[16];
  }
  if ( v8 != nullptr )
    opDelete(v8);
  v9 = (char *)a1[14];
  v10 = (char *)a1[13];
  if ( v9 != v10 )
  {
    do
    {
      v17 = v10;
      v10 += 4;
      g4_std::string::Destroy(v17);
    }
    while ( v9 != v10 );
    v10 = (char *)a1[13];
  }
  if ( v10 != nullptr )
    opDelete(v10);
  v11 = (char *)a1[11];
  v12 = (char *)a1[10];
  if ( v11 != v12 )
  {
    do
    {
      v18 = v12;
      v12 += 4;
      g4_std::string::Destroy(v18);
    }
    while ( v11 != v12 );
    v12 = (char *)a1[10];
  }
  if ( v12 != nullptr )
    opDelete(v12);
  g4_std::string::Destroy(a1 + 9);
  g4_std::string::Destroy(a1 + 8);
  g4_std::string::Destroy(a1 + 7);
  g4_std::string::Destroy(a1 + 6);
  g4_std::string::Destroy(a1 + 4);
  g4_std::string::Destroy(a1 + 3);
  g4_std::string::Destroy(a1 + 2);
  sub_1901990(a1);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A88650  (binary VA: 0xa88650)
// Original: sub_A88650
// ----------------------------------------------------------------------------
char sub_A88650(void *a1_raw, const void *a2_ptr)
{
  struct alignas(4) Ab7ac0Buf {
    int hdr[2];
    uint8_t str[4];
  };
  int a2 = (int)(uintptr_t)a2_ptr;
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  char result;
  int *v3;
  uint32_t *v4;
  void *v5;
  int *v6;
  int v7;
  void *obj;
  Ab7ac0Buf v9_buf;
  float v11[3];
  Ab7ac0Buf v12_buf;
  float v14[3];
  float v15[3];
  float v16;
  float v17;
  float v18;
  float v19;
  float v20;
  float v21;
  float v22;
  float v23;

  result = a2;
  switch ( *(uint32_t *)(a2 + 20) )
  {
    case 1:
      if ( *(uint16_t *)a2 == 205 )
      {
        v16 = 0.0;
        v17 = 0.0;
        v18 = 0.0;
        v19 = 0.0;
        memset(v11, 0, sizeof(v11));
        sub_AB7AC0(v9_buf.hdr, (glf::Self *)"Actor");
        if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
        {
          sub_5B3AF0(&dword_20D4A60);
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
          __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
        }
        v3 = nullptr;
        if ( byte_20D4A64 == 0 )
          v3 = (int *)(&dword_20D4A60);
        v4 = sub_5C9D10((int)(uintptr_t)(v3), (int)(uintptr_t)(v9_buf.hdr), 1u, v11, v16, v17, v18, v19);
        g4_std::string::Destroy(v9_buf.str);
        if ( v4 != nullptr )
          *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(v4);
      }
      break;
    case 2:
      if ( *(uint16_t *)a2 == 205 )
      {
        v20 = 0.0;
        v21 = 0.0;
        v22 = 0.0;
        v23 = 0.0;
        memset(v14, 0, sizeof(v14));
        sub_AB7AC0(v12_buf.hdr, (glf::Self *)"Lambo");
        if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
        {
          sub_5B3AF0(&dword_20D4A60);
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
          __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
        }
        v6 = nullptr;
        if ( byte_20D4A64 == 0 )
          v6 = (int *)(&dword_20D4A60);
        sub_5C9D10((int)(uintptr_t)(v6), (int)(uintptr_t)(v12_buf.hdr), 1u, v14, v20, v21, v22, v23);
        g4_std::string::Destroy(v12_buf.str);
      }
      break;
    case 3:
      if ( *(uint32_t *)(a1 + 12) != 0 && *(uint16_t *)a2 == 205 )
      {
        v7 = sub_8F0680();
        (*(void (**)(float *, uint32_t))(*(uint32_t *)v7 + 52))(v15, (uint32_t)(uintptr_t)(v7));
        result = sub_9B4460(*(uint32_t *)(a1 + 12), v15, 0, 100, 0, 2);
      }
      break;
    case 4:
      if ( byte_20D4E40 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
      {
        sub_9C9CC0((int)(uintptr_t)(&unk_20D4E60));
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
        __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
      }
      v5 = nullptr;
      obj = nullptr;
      if ( byte_20D4E64 == 0 )
        v5 = &unk_20D4E60;
      goto LABEL_12;
    case 5:
      if ( byte_20D4E40 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
      {
        sub_9C9CC0((int)(uintptr_t)(&unk_20D4E60));
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
        __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
      }
      v5 = nullptr;
      obj = &dword_0 + 1;
      if ( byte_20D4E64 == 0 )
        v5 = &unk_20D4E60;
LABEL_12:
      result = sub_974E40((int)(uintptr_t)(v5), (int)(uintptr_t)(obj));
      break;
    default:
      return result;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A88A90  (binary VA: 0xa88a90)
// Original: sub_A88A90
// ----------------------------------------------------------------------------
int sub_A88A90(const void *a1, const void *a2_ptr)
{
  int a2 = (int)(uintptr_t)a2_ptr;
  int result;
  int v3; // xmm1_4
  int v4;
  int *v5;
  int *v6;
  int *v7;
  int *v8;
  int v9;
  float *v10;
  union {
    alignas(16) uint8_t _g4_raw[12];
    int _m0[2];
    struct { uint8_t _p[8]; uint8_t _m[4]; } _s1;
  } _g4_u0;
  int (&v11)[2] = _g4_u0._m0;
  uint8_t (&v12)[4] = _g4_u0._s1._m;
  float v13[3];
  union {
    alignas(8) uint8_t _g4_raw[12];
    int _m0[2];
    struct { uint8_t _p[8]; uint8_t _m[4]; } _s1;
  } _g4_u1;
  int (&v14)[2] = _g4_u1._m0;
  uint8_t (&v15)[4] = _g4_u1._s1._m;
  float v16[3];
  union {
    alignas(16) uint8_t _g4_raw[12];
    int _m0[2];
    struct { uint8_t _p[8]; uint8_t _m[4]; } _s1;
  } _g4_u2;
  int (&v17)[2] = _g4_u2._m0;
  uint8_t (&v18)[4] = _g4_u2._s1._m;
  float v19[3];
  union {
    alignas(8) uint8_t _g4_raw[12];
    int _m0[2];
    struct { uint8_t _p[8]; uint8_t _m[4]; } _s1;
  } _g4_u3;
  int (&v20)[2] = _g4_u3._m0;
  uint8_t (&v21)[4] = _g4_u3._s1._m;
  float v22[3];
  float v23;
  float v24;
  float v25;
  float v26;
  float v27;
  float v28;
  float v29;
  float v30;
  float v31;
  float v32;
  float v33;
  float v34;
  float v35;
  float v36;
  float v37;
  float v38;

  result = a2;
  switch ( *(uint32_t *)(a2 + 20) )
  {
    case 1:
      if ( *(uint16_t *)a2 == 205 )
      {
        v23 = 0.0;
        v24 = 0.0;
        v25 = 0.0;
        v26 = 0.0;
        memset(v13, 0, sizeof(v13));
        sub_AB7AC0(v11, (glf::Self *)"Kawasaki");
        if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
        {
          sub_5B3AF0(&dword_20D4A60);
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
          __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
        }
        v5 = nullptr;
        if ( byte_20D4A64 == 0 )
          v5 = (int *)(&dword_20D4A60);
        sub_5C9D10((int)(uintptr_t)(v5), (int)(uintptr_t)(v11), 1u, v13, v23, v24, v25, v26);
        g4_std::string::Destroy(v12);
      }
      break;
    case 2:
      if ( *(uint16_t *)a2 == 205 )
      {
        v27 = 0.0;
        v28 = 0.0;
        v29 = 0.0;
        v30 = 0.0;
        memset(v16, 0, sizeof(v16));
        sub_AB7AC0(v14, (glf::Self *)"Kawasaki");
        if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
        {
          sub_5B3AF0(&dword_20D4A60);
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
          __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
        }
        v6 = nullptr;
        if ( byte_20D4A64 == 0 )
          v6 = (int *)(&dword_20D4A60);
        sub_5C9D10((int)(uintptr_t)(v6), (int)(uintptr_t)(v14), 1u, v16, v27, v28, v29, v30);
        g4_std::string::Destroy(v15);
      }
      break;
    case 3:
      if ( *(uint16_t *)a2 == 205 )
      {
        v31 = 0.0;
        v32 = 0.0;
        v33 = 0.0;
        v34 = 0.0;
        memset(v19, 0, sizeof(v19));
        sub_AB7AC0(v17, (glf::Self *)"DirtBike");
        if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
        {
          sub_5B3AF0(&dword_20D4A60);
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
          __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
        }
        v7 = nullptr;
        if ( byte_20D4A64 == 0 )
          v7 = (int *)(&dword_20D4A60);
        sub_5C9D10((int)(uintptr_t)(v7), (int)(uintptr_t)(v17), 1u, v19, v31, v32, v33, v34);
        g4_std::string::Destroy(v18);
      }
      break;
    case 4:
      if ( *(uint16_t *)a2 == 205 )
      {
        v35 = 0.0;
        v36 = 0.0;
        v37 = 0.0;
        v38 = 0.0;
        memset(v22, 0, sizeof(v22));
        sub_AB7AC0(v20, (glf::Self *)"DirtBike");
        if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
        {
          sub_5B3AF0(&dword_20D4A60);
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
          __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
        }
        v8 = nullptr;
        if ( byte_20D4A64 == 0 )
          v8 = (int *)(&dword_20D4A60);
        sub_5C9D10((int)(uintptr_t)(v8), (int)(uintptr_t)(v20), 1u, v22, v35, v36, v37, v38);
        g4_std::string::Destroy(v21);
      }
      break;
    case 0x3A:
      v3 = -1082130432;
      *(float *)&dword_20DCBF0 = *(float *)&dword_20DCBF0 - 0.05f;
      if ( *(float *)&dword_20DCBF0 < -1.0 )
        goto LABEL_26;
      goto LABEL_3;
    case 0x3D:
      v9 = sub_8F0680();
      sub_9D4450(v9, 28, 1065353216, 125, 0, 0);
      dword_20DCBF0 = 0;
      dword_20DCBF4 = 0;
      v10 = (float *)sub_8F0680();
      result = sub_9E62B0(v10, 0.0, 0.0);
      break;
    case 0x40:
      v3 = 1065353216;
      *(float *)&dword_20DCBF0 = *(float *)&dword_20DCBF0 + 0.05f;
      if ( *(float *)&dword_20DCBF0 > 1.0 )
LABEL_26:
        dword_20DCBF0 = v3;
LABEL_3:
      v4 = sub_8F0680();
      result = G4_VCALL<int>(v4, 728, dword_20DCBF0);
      break;
    default:
      return result;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A890B0  (binary VA: 0xa890b0)
// Original: sub_A890B0
// ----------------------------------------------------------------------------
int sub_A890B0(void *a1_raw, const void *a2_ptr)
{
  int a2 = (int)(uintptr_t)a2_ptr;
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int result;
  float v3; // xmm0_4
  int v4; // xmm1_4
  float v5;
  int v6;
  int *v7;
  int *v8;
  int *v9;
  int *v10;
  float v11; // xmm0_4
  int v12; // xmm1_4
  float v13;
  int v14;
  int v15;
  int v16;
  union {
    alignas(16) uint8_t _g4_raw[12];
    int _m0[2];
    struct { uint8_t _p[8]; uint8_t _m[4]; } _s1;
  } _g4_u0;
  int (&v17)[2] = _g4_u0._m0;
  uint8_t (&v18)[4] = _g4_u0._s1._m;
  float v19[3];
  union {
    alignas(8) uint8_t _g4_raw[12];
    int _m0[2];
    struct { uint8_t _p[8]; uint8_t _m[4]; } _s1;
  } _g4_u1;
  int (&v20)[2] = _g4_u1._m0;
  uint8_t (&v21)[4] = _g4_u1._s1._m;
  float v22[3];
  union {
    alignas(16) uint8_t _g4_raw[12];
    int _m0[2];
    struct { uint8_t _p[8]; uint8_t _m[4]; } _s1;
  } _g4_u2;
  int (&v23)[2] = _g4_u2._m0;
  uint8_t (&v24)[4] = _g4_u2._s1._m;
  float v25[3];
  union {
    alignas(8) uint8_t _g4_raw[12];
    int _m0[2];
    struct { uint8_t _p[8]; uint8_t _m[4]; } _s1;
  } _g4_u3;
  int (&v26)[2] = _g4_u3._m0;
  uint8_t (&v27)[4] = _g4_u3._s1._m;
  float v28[3];
  float v29;
  float v30;
  float v31;
  float v32;
  float v33;
  float v34;
  float v35;
  float v36;
  float v37;
  float v38;
  float v39;
  float v40;
  float v41;
  float v42;
  float v43;
  float v44;

  result = a2;
  switch ( *(uint32_t *)(a2 + 20) )
  {
    case 1:
      if ( *(uint16_t *)a2 == 205 )
      {
        v29 = 0.0;
        v30 = 0.0;
        v31 = 0.0;
        v32 = 0.0;
        memset(v19, 0, sizeof(v19));
        sub_AB7AC0(v17, (glf::Self *)"Lambo");
        if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
        {
          sub_5B3AF0(&dword_20D4A60);
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
          __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
        }
        v7 = nullptr;
        if ( byte_20D4A64 == 0 )
          v7 = (int *)(&dword_20D4A60);
        sub_5C9D10((int)(uintptr_t)(v7), (int)(uintptr_t)(v17), 1u, v19, v29, v30, v31, v32);
        return ((g4_std::string::Destroy(v18)), (int)0);
      }
      return result;
    case 0x1D:
      if ( *(uint16_t *)a2 == 205 )
        *(uint8_t *)(a1 + 20) ^= 1u;
      return result;
    case 0x24:
      if ( *(uint16_t *)a2 == 205 )
      {
        v33 = 0.0;
        v34 = 0.0;
        v35 = 0.0;
        v36 = 0.0;
        memset(v22, 0, sizeof(v22));
        sub_AB7AC0(v20, (glf::Self *)"CopCar");
        if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
        {
          sub_5B3AF0(&dword_20D4A60);
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
          __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
        }
        v8 = nullptr;
        if ( byte_20D4A64 == 0 )
          v8 = (int *)(&dword_20D4A60);
        sub_5C9D10((int)(uintptr_t)(v8), (int)(uintptr_t)(v20), 1u, v22, v33, v34, v35, v36);
        return ((g4_std::string::Destroy(v21)), (int)0);
      }
      return result;
    case 0x25:
      if ( *(uint16_t *)a2 == 205 )
      {
        v41 = 0.0;
        v42 = 0.0;
        v43 = 0.0;
        v44 = 0.0;
        memset(v28, 0, sizeof(v28));
        sub_AB7AC0(v26, (glf::Self *)"CopBoat");
        if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
        {
          sub_5B3AF0(&dword_20D4A60);
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
          __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
        }
        v9 = nullptr;
        if ( byte_20D4A64 == 0 )
          v9 = (int *)(&dword_20D4A60);
        sub_5C9D10((int)(uintptr_t)(v9), (int)(uintptr_t)(v26), 1u, v28, v41, v42, v43, v44);
        return ((g4_std::string::Destroy(v27)), (int)0);
      }
      return result;
    case 0x27:
      if ( *(uint16_t *)a2 == 205 )
      {
        v37 = 0.0;
        v38 = 0.0;
        v39 = 0.0;
        v40 = 0.0;
        memset(v25, 0, sizeof(v25));
        sub_AB7AC0(v23, (glf::Self *)"SWATVan");
        if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
        {
          sub_5B3AF0(&dword_20D4A60);
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
          __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
        }
        v10 = nullptr;
        if ( byte_20D4A64 == 0 )
          v10 = (int *)(&dword_20D4A60);
        sub_5C9D10((int)(uintptr_t)(v10), (int)(uintptr_t)(v23), 1u, v25, v37, v38, v39, v40);
        return ((g4_std::string::Destroy(v24)), (int)0);
      }
      return result;
    case 0x3A:
      v3 = *(float *)(a1 + 16) - 0.01f;
      *(float *)&v4 = -1.0;
      *(float *)(a1 + 16) = v3;
      if ( v3 >= -1.0 )
        goto LABEL_4;
      goto LABEL_3;
    case 0x3C:
      v11 = *(float *)(a1 + 12) - 0.01f;
      *(float *)&v12 = -1.0;
      *(float *)(a1 + 12) = v11;
      if ( v11 >= -1.0 )
        goto LABEL_31;
      goto LABEL_35;
    case 0x3D:
      if ( *(uint16_t *)a2 == 205 )
      {
        v15 = sub_8F0680();
        sub_9D6B10(v15);
        *(uint32_t *)(a1 + 12) = 0;
        *(uint32_t *)(a1 + 16) = 0;
        v16 = sub_8F0680();
        return sub_9D29D0(v16, 0.0, 0.0);
      }
      return result;
    case 0x3E:
      v11 = *(float *)(a1 + 12) + 0.01f;
      *(float *)&v12 = 1.0;
      *(float *)(a1 + 12) = v11;
      if ( v11 > 1.0 )
      {
LABEL_35:
        *(float *)(a1 + 12) = *(float *)&v12;
        v11 = *(float *)&v12;
      }
LABEL_31:
      v13 = *(float *)(a1 + 16);
      v14 = sub_8F0680();
      result = sub_9D29D0(v14, v11, v13);
      break;
    case 0x40:
      v3 = *(float *)(a1 + 16) + 0.01f;
      *(float *)&v4 = 1.0;
      *(float *)(a1 + 16) = v3;
      if ( v3 > 1.0 )
      {
LABEL_3:
        *(float *)(a1 + 16) = *(float *)&v4;
        v3 = *(float *)&v4;
      }
LABEL_4:
      v5 = *(float *)(a1 + 12);
      v6 = sub_8F0680();
      result = sub_9D29D0(v6, v5, v3);
      break;
    default:
      return result;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A89750  (binary VA: 0xa89750)
// Original: sub_A89750
// ----------------------------------------------------------------------------
void sub_A89750(glf::debugger::Tweakable::Self *a1)
{
  reinterpret_cast<Cinematic *>(a1)->Cinematic::~Cinematic();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A89810  (binary VA: 0xa89810)
// Original: sub_A89810
// ----------------------------------------------------------------------------
void sub_A89810(void *a1_raw, const void * *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  char *v2;
  int *v3;
  int v4;
  const void *v5;
  size_t v6;
  int v7;
  int v8;
  int v9;
  glf::Mutex::Self *v10;
  int *v11;
  int v12;
  int v13;
  int v14;
  int32_t v15;
  uint32_t *v16;
  int v17;
  int v18;
  int v19;
  uint32_t *v20;
  int v21;
  int v22;
  uint32_t *v23;
  int v24;
  glf::EventManager::Self *EventMgr;
  glf::InputManager::Self *InputMgr;
  glf::EventManager::Self *v27;
  int v28;
  int v29;
  uint32_t *v30;
  int v31;
  int v32;
  uint32_t *v33;
  int v34;
  int v35;
  uint32_t *v36;
  int v37;
  int v38;
  uint32_t *v39;
  int v40;
  int *v41;
  uint32_t *v42;
  int *v43;
  int *v44;
  int *v45;
  uint32_t *v46;
  int *v47;
  int *v48;
  const void *v51;
  const void *v52;
  int v53;
  uint32_t *v54;
  g4_cxa_guard_t *v55;
  int v56[2];
  int v57[2];
  alignas(4) char s[44];

  if ( g4_std::string::compare((int)(uintptr_t)(a2), "Factions") != 0 )
  {
    if ( g4_std::string::compare((int)(uintptr_t)(a2), "Add actor tab") == 0 )
    {
      v2 = *(char **)(a1 + 104);
      if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
      {
        sub_5B3AF0(&dword_20D4A60);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
        __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
      }
      v3 = nullptr;
      if ( byte_20D4A64 == 0 )
        v3 = (int *)(&dword_20D4A60);
      v4 = sub_5C8D90(v3, v2, 0);
      if ( v4 != 0 )
        G4_VCALL<void>(v4, 356);
      return;
    }
    if ( g4_std::string::compare((int)(uintptr_t)(a2), "flushMemoryMap") == 0 )
    {
      byte_20D5754 = 1;
      return;
    }
    v5 = *a2;
    v6 = *((uint32_t *)*a2 - 3);
    if ( v6 == *(uint32_t *)(dword_20DA270 - 12) )
    {
      v51 = *a2;
      v17 = memcmp(*a2, (const void *)dword_20DA270, v6);
      v5 = v51;
      if ( v17 == 0 )
      {
        sub_BA6D40(0.0L, dword_20DDDC0, 1);
        sub_BA8D90(0.0L, dword_20DDDC0, 1);
        return;
      }
    }
    if ( v6 == *(uint32_t *)(dword_20DA290 - 12) )
    {
      v52 = v5;
      v24 = memcmp(v5, (const void *)dword_20DA290, v6);
      v5 = v52;
      if ( v24 == 0 )
      {
        if ( byte_20DDDB4 == 0 )
        {
          v56[0] = 101;
          v56[1] = 2;
          EventMgr = (glf::EventManager::Self *)glf::GetEventMgr(nullptr);
          glf::EventManager::SendEvent(EventMgr, (int)(uintptr_t)(v56));
        }
        InputMgr = (glf::InputManager::Self *)glf::App::GetInputMgr((glf::App::Self *)dword_20DDDC0);
        glf::InputManager::UpdateFrame(InputMgr);
        return;
      }
    }
    if ( v6 == *(uint32_t *)(dword_20DA280 - 12) && memcmp(v5, (const void *)dword_20DA280, v6) == 0 )
    {
      if ( byte_20DDDB4 != 0 )
      {
        v57[0] = 101;
        v57[1] = 1;
        v27 = (glf::EventManager::Self *)glf::GetEventMgr(nullptr);
        glf::EventManager::SendEvent(v27, (int)(uintptr_t)(v57));
      }
      return;
    }
    if ( g4_std::string::compare((int)(uintptr_t)(a2), "Set as hostile") == 0 )
    {
      v18 = *(uint32_t *)(a1 + 96);
      v19 = *(uint32_t *)(a1 + 92);
      v20 = (uint32_t *)(sub_A0A6B0());
      sub_7CD300(v20, v19, v18, -1);
      v21 = *(uint32_t *)(a1 + 92);
      v22 = *(uint32_t *)(a1 + 96);
      v23 = (uint32_t *)(sub_A0A6B0());
      sub_7CD300(v23, v22, v21, -1);
      return;
    }
    if ( g4_std::string::compare((int)(uintptr_t)(a2), "Set as neutral") == 0 )
    {
      v28 = *(uint32_t *)(a1 + 96);
      v29 = *(uint32_t *)(a1 + 92);
      v30 = (uint32_t *)(sub_A0A6B0());
      sub_7CD300(v30, v29, v28, 0);
      v31 = *(uint32_t *)(a1 + 92);
      v32 = *(uint32_t *)(a1 + 96);
      v33 = (uint32_t *)(sub_A0A6B0());
      sub_7CD300(v33, v32, v31, 0);
      return;
    }
    if ( g4_std::string::compare((int)(uintptr_t)(a2), "Set as friendly") != 0 )
    {
      if ( g4_std::string::compare((int)(uintptr_t)(a2), "Anisotropic Filtering") == 0 )
      {
        v7 = sub_B97E40();
        v55 = (g4_cxa_guard_t *)*(uint16_t *)(v7 + 4);
        if ( *(uint16_t *)(v7 + 4) == 0 )
          return;
        v8 = 0;
        while ( 1 )
        {
          v9 = sub_B97E40();
          v10 = (glf::Mutex::Self *)(v9 + 156);
          v54 = (uint32_t *)v9;
          glf::Mutex::Lock((glf::Mutex::Self *)(v9 + 156));
          v11 = (int *)&glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>,unsigned short,false,glitch::video::detail::texturemanager::STextureProperties,glitch::core::detail::sidedcollection::SValueTraits,2>::Invalid;
          v12 = v54[5];
          if ( (uint16_t)v8 < (unsigned int)((v54[6] - v12) >> 2) )
          {
            v13 = *(uint32_t *)(v12 + 4 * (uint16_t)v8);
            v11 = (int *)(v13 + 16);
            if ( v13 == 0 )
              v11 = (int *)&glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>,unsigned short,false,glitch::video::detail::texturemanager::STextureProperties,glitch::core::detail::sidedcollection::SValueTraits,2>::Invalid;
          }
          v14 = *v11;
          if ( *v11 != 0 )
            __sync_add_and_fetch((volatile int32_t *)(v14 + 4), 1u);
          glf::Mutex::Unlock(v10);
          if ( v14 != 0 )
            break;
LABEL_29:
          if ( (int)(uintptr_t)(v55) <= ++v8 )
            return;
        }
        glitch::video::ITexture::setAnisotropy((glitch::video::ITexture::Self *)v14, (float)*(int32_t *)unk_20C17F0);
        while ( 1 )
        {
          v15 = *(uint32_t *)(v14 + 4);
          _mm_mfence();
          if ( v15 == 2 )
          {
            if ( *(uint16_t *)(v14 + 32) == 0xFFFF )
              goto LABEL_28;
            glitch::video::ITexture::removeFromTextureManager((glitch::video::ITexture::Self *)v14);
          }
          else
          {
            if ( v15 == 1 )
            {
              G4_VCALL<void>(v14, 4);
              goto LABEL_29;
            }
LABEL_28:
            if ( v15 == __sync_val_compare_and_swap((volatile int32_t *)(v14 + 4), v15, v15 - 1) )
              goto LABEL_29;
          }
        }
      }
      if ( g4_std::string::compare((int)(uintptr_t)(a2), "crashNow") != 0 )
      {
        if ( g4_std::string::compare((int)(uintptr_t)(a2), "Print all NPCs") != 0 )
        {
          if ( g4_std::string::compare((int)(uintptr_t)(a2), "Add tab for NPC with address") == 0 )
          {
            if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
            {
              sub_5B3AF0(&dword_20D4A60);
              _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
              __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
            }
            v45 = (int *)(&dword_20D4A60);
            if ( byte_20D4A64 != 0 )
              v45 = nullptr;
            v46 = *(uint32_t **)(v45[8] + 8);
            if ( v46 != nullptr )
            {
              while ( 1 )
              {
                v47 = (int *)G4_VCALL<int>(v46, 16);
                if ( v47 != nullptr )
                  break;
LABEL_102:
                v46 = (uint32_t *)v46[12];
                if ( v46 == nullptr )
                  return;
              }
              while ( v47 != (int *)(uintptr_t)(&dword_20D75F0) )
              {
                v47 = (int *)v47[1];
                if ( v47 == nullptr )
                  goto LABEL_102;
              }
LABEL_95:
              sprintf(s, "%x", v46);
              if ( strcmp(s, *(const char **)(a1 + 108)) == 0 )
              {
                G4_VCALL<void>(v46, 356);
              }
              else
              {
                if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
                {
                  sub_5B3AF0(&dword_20D4A60);
                  _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
                  __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
                }
LABEL_97:
                while ( 1 )
                {
                  v46 = (uint32_t *)v46[12];
                  if ( v46 == nullptr )
                    break;
                  v48 = (int *)G4_VCALL<int>(v46, 16);
                  if ( v48 != nullptr )
                  {
                    while ( v48 != (int *)(uintptr_t)(&dword_20D75F0) )
                    {
                      v48 = (int *)v48[1];
                      if ( v48 == nullptr )
                        goto LABEL_97;
                    }
                    goto LABEL_95;
                  }
                }
              }
            }
          }
        }
        else
        {
          puts("UpdateAndDraw Characters:");
          if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
          {
            sub_5B3AF0(&dword_20D4A60);
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
            __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
          }
          v41 = (int *)(&dword_20D4A60);
          if ( byte_20D4A64 != 0 )
            v41 = nullptr;
          v42 = *(uint32_t **)(v41[8] + 8);
          if ( v42 != nullptr )
          {
            while ( 1 )
            {
              v43 = (int *)G4_VCALL<int>(v42, 16);
              if ( v43 != nullptr )
                break;
LABEL_82:
              v42 = (uint32_t *)v42[12];
              if ( v42 == nullptr )
                return;
            }
            while ( v43 != (int *)(uintptr_t)(&dword_20D75F0) )
            {
              v43 = (int *)v43[1];
              if ( v43 == nullptr )
                goto LABEL_82;
            }
LABEL_76:
            sub_985230((int)(uintptr_t)(v42), *(uint8_t *)(a1 + 100));
            if ( byte_20D4A50 == 0
              && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
            {
              sub_5B3AF0(&dword_20D4A60);
              _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
              __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
            }
LABEL_77:
            while ( 1 )
            {
              v42 = (uint32_t *)v42[12];
              if ( v42 == nullptr )
                break;
              v44 = (int *)G4_VCALL<int>(v42, 16);
              if ( v44 != nullptr )
              {
                while ( v44 != (int *)(uintptr_t)(&dword_20D75F0) )
                {
                  v44 = (int *)v44[1];
                  if ( v44 == nullptr )
                    goto LABEL_77;
                }
                goto LABEL_76;
              }
            }
          }
        }
      }
      else
      {
        dword_0 = 0;
      }
    }
    else
    {
      v34 = *(uint32_t *)(a1 + 96);
      v35 = *(uint32_t *)(a1 + 92);
      if ( byte_20D5DE0 == 0 )
      {
        v53 = *(uint32_t *)(a1 + 96);
        v40 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5DE0);
        v34 = v53;
        if ( v40 != 0 )
        {
          sub_787620((int)(uintptr_t)(&unk_20D5E00));
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5DE0);
          __cxa_atexit((void (*)(void *))sub_7BEFE0, &unk_20D5E00, &unk_20D1280);
          v34 = v53;
        }
      }
      v36 = nullptr;
      if ( byte_20D5E04 == 0 )
        v36 = (uint32_t *)(&unk_20D5E00);
      sub_7CD300(v36, v35, v34, 1);
      v37 = *(uint32_t *)(a1 + 92);
      v38 = *(uint32_t *)(a1 + 96);
      if ( byte_20D5DE0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5DE0) != 0 )
      {
        sub_787620((int)(uintptr_t)(&unk_20D5E00));
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5DE0);
        __cxa_atexit((void (*)(void *))sub_7BEFE0, &unk_20D5E00, &unk_20D1280);
      }
      v39 = nullptr;
      if ( byte_20D5E04 == 0 )
        v39 = (uint32_t *)(&unk_20D5E00);
      sub_7CD300(v39, v38, v37, 1);
    }
  }
  else
  {
    if ( byte_20D5DE0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5DE0) != 0 )
    {
      sub_787620((int)(uintptr_t)(&unk_20D5E00));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5DE0);
      __cxa_atexit((void (*)(void *))sub_7BEFE0, &unk_20D5E00, &unk_20D1280);
    }
    v16 = nullptr;
    if ( byte_20D5E04 == 0 )
      v16 = (uint32_t *)(&unk_20D5E00);
    sub_7CD9B0((unsigned int)(uintptr_t)(&unk_20D5E00), v16);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A8A190  (binary VA: 0xa8a190)
// Original: sub_A8A190
// ----------------------------------------------------------------------------
uint32_t * sub_A8A190(uint32_t *a1)
{
  struct tm *v1;
  uint16_t tm_mday;
  uint16_t v3;
  uint16_t v4; // si
  int tm_min;
  int tm_sec;
  int tm_hour;
  int16_t v8;
  unsigned int v9;
  int v10;
  int64_t v11; // rax
  int v13;
  uint16_t v14;
  union { alignas(8) int64_t v15; int64_t v16; };
  int v17;
  int16_t tm_mon;
  int16_t tm_year;
  uint8_t timer[5];
  int v21;
  alignas(8) uint8_t v22[36];

  time((time_t *)&timer[1]);
  v1 = localtime((const time_t *)&timer[1]);
  if ( v1 == nullptr )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v21), "could not convert calendar time to local time", (int)(uintptr_t)(timer));
    sub_19042E0(v22, &v21);
    std::terminate();
  }
  tm_mday = v1->tm_mday;
  v17 = tm_mday;
  if ( tm_mday == 0 || tm_mday > 0x1Fu )
    sub_A86B6E();
  tm_mon = v1->tm_mon;
  v3 = tm_mon + 1;
  if ( tm_mon == -1 || v3 > 0xCu )
    sub_A86C1A();
  tm_year = v1->tm_year;
  v4 = tm_year + 1900;
  if ( (uint16_t)(tm_year + 1900) <= 0x577u || v4 > 0x2710u )
    sub_A86BC4();
  if ( v3 <= 0xBu )
  {
    v13 = 1 << ((v3) & 31);
    v14 = 30;
    if ( (v13 & 0xA50) == 0 )
    {
      if ( (v13 & 4) == 0 )
        goto LABEL_9;
      LOBYTE(v14) = 28;
      if ( (((uint8_t)tm_year + 108) & 3) == 0 )
      {
        v14 = 29;
        if ( v4 == 100 * (v4 / 0x64u) )
          v14 = 29 - (v4 % 0x190u != 0);
      }
    }
    if ( tm_mday > v14 )
      sub_A86B20();
  }
LABEL_9:
  tm_min = v1->tm_min;
  tm_sec = v1->tm_sec;
  tm_hour = v1->tm_hour;
  if ( tm_min < 0 || tm_hour < 0 || tm_sec < 0 )
    v15 = -3600LL * (int)__builtin_abs(tm_hour) - 60LL * (int)__builtin_abs(tm_min) - (int)__builtin_abs(tm_sec);
  else
    v15 = tm_sec + 60LL * tm_min + 3600LL * tm_hour;
  v16 = 1000000 * v15;
  v8 = (14 - (uint16_t)(tm_mon + 1)) / 12;
  v9 = ((uint16_t)(tm_year + 6700 - v8) >> 2)
     + 365 * (uint16_t)(tm_year + 6700 - v8)
     + v17
     + (153 * (uint16_t)(tm_mon + 12 * v8 - 2) + 2) / 5
     - (uint16_t)(tm_year + 6700 - v8) / 0x64u
     + (uint16_t)(tm_year + 6700 - v8) / 0x190u
     - 32045;
  *a1 = 1;
  a1[1] = 0;
  if ( ((uint16_t)(tm_year + 6700 - v8) >> 2)
     + 365 * (uint16_t)(tm_year + 6700 - v8)
     + v17
     + (153 * (uint16_t)(tm_mon + 12 * v8 - 2) + 2) / 5
     - (uint16_t)(tm_year + 6700 - v8) / 0x64u
     + (uint16_t)(tm_year + 6700 - v8) / 0x190u != 32045
    && ((uint16_t)(tm_year + 6700 - v8) >> 2)
     + 365 * (uint16_t)(tm_year + 6700 - v8)
     + v17
     + (153 * (uint16_t)(tm_mon + 12 * v8 - 2) + 2) / 5
     - (uint16_t)(tm_year + 6700 - v8) / 0x64u
     + (uint16_t)(tm_year + 6700 - v8) / 0x190u != 32044
    && ((uint16_t)(tm_year + 6700 - v8) >> 2)
     + 365 * (uint16_t)(tm_year + 6700 - v8)
     + v17
     + (153 * (uint16_t)(tm_mon + 12 * v8 - 2) + 2) / 5
     - (uint16_t)(tm_year + 6700 - v8) / 0x64u
     + (uint16_t)(tm_year + 6700 - v8) / 0x190u != 32043 )
  {
    if ( ((unsigned int)v16 | (HIDWORD(v16) + 0x80000000)) != 0 )
    {
      v10 = 20 * v9;
      v11 = 500654080LL * v9;
      HIDWORD(v11) += v10;
      *(uint64_t *)a1 = v16 + v11;
      return a1;
    }
    goto LABEL_38;
  }
  if ( ((unsigned int)v16 | (HIDWORD(v16) + 0x80000000)) == 0 )
  {
    if ( ((uint16_t)(tm_year + 6700 - v8) >> 2)
       + 365 * (uint16_t)(tm_year + 6700 - v8)
       + v17
       + (153 * (uint16_t)(tm_mon + 12 * v8 - 2) + 2) / 5
       - (uint16_t)(tm_year + 6700 - v8) / 0x64u
       + (uint16_t)(tm_year + 6700 - v8) / 0x190u != 32043 )
      goto LABEL_38;
LABEL_36:
    v16 = 0x7FFFFFFFFFFFFFFELL;
    goto LABEL_31;
  }
  if ( ((uint16_t)(tm_year + 6700 - v8) >> 2)
     + 365 * (uint16_t)(tm_year + 6700 - v8)
     + v17
     + (153 * (uint16_t)(tm_mon + 12 * v8 - 2) + 2) / 5
     - (uint16_t)(tm_year + 6700 - v8) / 0x64u
     + (uint16_t)(tm_year + 6700 - v8) / 0x190u != 32045 )
  {
    if ( ((uint16_t)(tm_year + 6700 - v8) >> 2)
       + 365 * (uint16_t)(tm_year + 6700 - v8)
       + v17
       + (153 * (uint16_t)(tm_mon + 12 * v8 - 2) + 2) / 5
       - (uint16_t)(tm_year + 6700 - v8) / 0x64u
       + (uint16_t)(tm_year + 6700 - v8) / 0x190u != 32044 )
    {
      if ( ((uint16_t)(tm_year + 6700 - v8) >> 2)
         + 365 * (uint16_t)(tm_year + 6700 - v8)
         + v17
         + (153 * (uint16_t)(tm_mon + 12 * v8 - 2) + 2) / 5
         - (uint16_t)(tm_year + 6700 - v8) / 0x64u
         + (uint16_t)(tm_year + 6700 - v8) / 0x190u != 32043 )
        goto LABEL_30;
      goto LABEL_36;
    }
LABEL_38:
    if ( ((unsigned int)v16 | (HIDWORD(v16) + 0x80000000)) == 0 )
    {
      if ( ((uint16_t)(tm_year + 6700 - v8) >> 2)
         + 365 * (uint16_t)(tm_year + 6700 - v8)
         + v17
         + (153 * (uint16_t)(tm_mon + 12 * v8 - 2) + 2) / 5
         - (uint16_t)(tm_year + 6700 - v8) / 0x64u
         + (uint16_t)(tm_year + 6700 - v8) / 0x190u != 32044 )
        goto LABEL_31;
      goto LABEL_36;
    }
  }
  if ( ((uint16_t)(tm_year + 6700 - v8) >> 2)
     + 365 * (uint16_t)(tm_year + 6700 - v8)
     + v17
     + (153 * (uint16_t)(tm_mon + 12 * v8 - 2) + 2) / 5
     - (uint16_t)(tm_year + 6700 - v8) / 0x64u
     + (uint16_t)(tm_year + 6700 - v8) / 0x190u == 32044 )
  {
    v16 = 0x7FFFFFFFFFFFFFFFLL;
    goto LABEL_31;
  }
  if ( ((uint16_t)(tm_year + 6700 - v8) >> 2)
     + 365 * (uint16_t)(tm_year + 6700 - v8)
     + v17
     + (153 * (uint16_t)(tm_mon + 12 * v8 - 2) + 2) / 5
     - (uint16_t)(tm_year + 6700 - v8) / 0x64u
     + (uint16_t)(tm_year + 6700 - v8) / 0x190u == 32045 )
  {
    v16 = 0x8000000000000000LL;
    goto LABEL_31;
  }
LABEL_30:
  v16 += v9;
LABEL_31:
  *(uint64_t *)a1 = v16;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A8A550  (binary VA: 0xa8a550)
// Original: sub_A8A550
// ----------------------------------------------------------------------------
int sub_A8A550(int a1)
{
  int v1;
  int v3[4];

  v1 = sub_4EBBF0(0x64u, 1);
  glf::debugger::Tweakable::Construct((glf::debugger::Tweakable::Self *)v1);
  *(uint32_t *)(v1 + 88) = a1;
  *(uint32_t *)v1 = ((uint32_t)(uintptr_t)&off_2068FC8);
  *(uint32_t *)(v1 + 92) = (uint32_t)(uintptr_t)(&dword_213B814);
  g4_std_compat::string_assign(v1 + 64, "SpawnManager", 0xCu);
  *(uint8_t *)(v1 + 96) = 0;
  g4_std_compat::string_assign(v1 + 92, "{button}", 8u);
  sub_A14880(v1, "Request spawn NPC", v1 + 92);
  sub_A14880(v1, "Request spawn car", v1 + 92);
  sub_A14880(v1, "Request spawn boat", v1 + 92);
  sub_A14880(v1, "Request spawn parked", v1 + 92);
  sub_8B89C0(v1, "Add to debugger", v1 + 96);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v3) + 1, (char *)&unk_1B15112, (int)(uintptr_t)(v3));
  sub_A87B30((void *)(uintptr_t)v1, (char *)v3 + 1);
  g4_std::string::Destroy((char *)v3 + 1);
  return v1;
}

// ----------------------------------------------------------------------------
// Function: sub_A8A690  (binary VA: 0xa8a690)
// Original: sub_A8A690
// ----------------------------------------------------------------------------
int sub_A8A690(int a1, char *a2, int a3)
{
  int v3;
  int v4;
  size_t v5;
  size_t v6;
  size_t v7;
  int v8;
  int v9;
  size_t v10;
  size_t v11;
  int v12;
  int v13;
  int *v14;
  uint32_t *v15;
  int *v17;
  char *v18;
  int v19;
  size_t v20;
  int v21;
  int v22;
  int v23;
  const void *v24;
  int v25;
  uint32_t v26[2];
  int v27;
  alignas(16) int v28;
  int v29;
  int v30;
  uint32_t *v31;
  alignas(16) uint32_t v32[4];

  v21 = *(uint32_t *)(a1 + 60) + 8;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v26), a2, (int)(uintptr_t)(&v25) + 1);
  v3 = *(uint32_t *)(a1 + 60);
  v4 = *(uint32_t *)(v3 + 12);
  v22 = v3 + 8;
  if ( v4 != 0 )
  {
    v24 = (const void *)v26[0];
    v23 = v3 + 8;
    v5 = *(uint32_t *)(v26[0] - 12);
    do
    {
      while ( 1 )
      {
        v6 = *(uint32_t *)(*(uint32_t *)(v4 + 16) - 12);
        v7 = v6;
        v20 = v5;
        if ( v5 <= v6 )
          v7 = v5;
        v8 = memcmp(*(const void **)(v4 + 16), v24, v7);
        v5 = v20;
        v9 = v6 - v20;
        if ( v8 == 0 )
          v8 = v9;
        if ( v8 < 0 )
          break;
        v23 = v4;
        v4 = *(uint32_t *)(v4 + 8);
        if ( v4 == 0 )
          goto LABEL_10;
      }
      v4 = *(uint32_t *)(v4 + 12);
    }
    while ( v4 != 0 );
LABEL_10:
    if ( v22 != v23 )
    {
      v10 = *(uint32_t *)(*(uint32_t *)(v23 + 16) - 12);
      v11 = v10;
      if ( v20 <= v10 )
        v11 = v20;
      v12 = memcmp(v24, *(const void **)(v23 + 16), v11);
      if ( v12 == 0 )
        v12 = v20 - v10;
      v13 = v23;
      if ( v12 < 0 )
        v13 = v22;
      v22 = v13;
    }
  }
  g4_std::string::Destroy(v26);
  if ( v21 == v22 )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v28), a2, (int)(uintptr_t)(&v25) + 2);
    v17 = *(int **)(a1 + 60);
    v18 = (char *)v17[8];
    if ( v18 == (char *)v17[9] )
    {
      g4_std::vector_string_86c307::M_insert_aux(v17 + 7, v18, (int)(uintptr_t)(&v28));
    }
    else
    {
      v19 = 0;
      if ( v18 != nullptr )
      {
        g4_std::string::construct_copy(v18, &v28);
        v19 = v17[8];
      }
      v17[8] = v19 + 4;
    }
    g4_std::string::Destroy(&v28);
  }
  v30 = a3;
  v31 = &dword_213B814;
  v32[0] = (uint32_t)(uintptr_t)(&dword_213B814);
  v29 = 9;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v27), a2, (int)(uintptr_t)(&v25));
  v14 = (int *)sub_A3D2A0((uint32_t *)(*(uint32_t *)(a1 + 60) + 4), (const void **)&v27);
  *v14 = v29;
  v14[1] = v30;
  v15 = (uint32_t *)(v14 + 3);
  g4_std::string::assign_str(v14 + 2, &v31);
  g4_std::string::assign_str(v15, v32);
  g4_std::string::Destroy(&v27);
  g4_std::string::Destroy(v32);
  return ((g4_std::string::Destroy(&v31)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_A8A8C0  (binary VA: 0xa8a8c0)
// Original: sub_A8A8C0
// ----------------------------------------------------------------------------
glf::debugger::Tweakable::Self * sub_A8A8C0(int a1)
{
  glf::debugger::Tweakable::Self *v1;

  v1 = (glf::debugger::Tweakable::Self *)sub_4EBBF0(0x5Cu, 1);
  glf::debugger::Tweakable::Construct(v1);
  *((uint32_t *)v1 + 22) = a1;
  *(uint32_t *)v1 = ((uint32_t)(uintptr_t)&off_20690C8);
  g4_std_compat::string_assign((int)(uintptr_t)(v1) + 64, "Trees", 5u);
  sub_62EDD0();
  sub_A8A690((int)(uintptr_t)(v1), "strength/branch/detail/freq", (int)(uintptr_t)(&dword_20D5958));
  sub_A8A690((int)(uintptr_t)(v1), "direction(xyz)/factor(w)", (int)(uintptr_t)(&dword_20D5948));
  return v1;
}

// ----------------------------------------------------------------------------
// Function: sub_A8A970  (binary VA: 0xa8a970)
// Original: sub_A8A970
// ----------------------------------------------------------------------------
int sub_A8A970(int **a1, int *a2)
{
  int *v2;
  int v3;
  size_t v4;
  size_t v5;
  size_t v6;
  int v7;
  int v8;
  size_t v9;
  size_t v10;
  int v11;
  int *v12;
  int *v13;
  uint32_t *v14;
  int *v16;
  char *v17;
  int v18;
  size_t v19;
  int v20;
  int *v21;
  int *v22;
  const void *v23;
  int v24;
  uint32_t v25[2];
  int v26;
  alignas(16) int v27;
  int v28;
  int *v29;
  uint32_t *v30;
  alignas(16) uint32_t v31[4];

  glf::debugger::Tweakable::Construct((glf::debugger::Tweakable::Self *)a1);
  a1[22] = a2;
  *a1 = (int *)((uint32_t)(uintptr_t)&off_2069108);
  g4_std_compat::string_assign((int)(uintptr_t)(a1 + 16), "HD Water", 8u);
  sub_8B8B60((int)(uintptr_t)(a1), "first wave U speed", (int)(uintptr_t)(&unk_20BADD0));
  sub_8B8B60((int)(uintptr_t)(a1), "first wave V speed", (int)(uintptr_t)(&unk_20BADCC));
  sub_8B8B60((int)(uintptr_t)(a1), "first wave tiling", (int)(uintptr_t)(&unk_20BADC8));
  sub_8B8B60((int)(uintptr_t)(a1), "second wave U speed", (int)(uintptr_t)(&unk_20BADC4));
  sub_8B8B60((int)(uintptr_t)(a1), "second wave V speed", (int)(uintptr_t)(&unk_20BADC0));
  sub_8B8B60((int)(uintptr_t)(a1), "second wave tiling", (int)(uintptr_t)(&unk_20BADBC));
  sub_8B8B60((int)(uintptr_t)(a1), "distortion factor", (int)(uintptr_t)(&unk_20BADB8));
  v20 = (int)(uintptr_t)(a1[15] + 2);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v25), "deep water color", (int)(uintptr_t)(&v24) + 1);
  v2 = a1[15];
  v3 = v2[3];
  v21 = v2 + 2;
  if ( v3 != 0 )
  {
    v23 = (const void *)v25[0];
    v4 = *(uint32_t *)(v25[0] - 12);
    v22 = v2 + 2;
    do
    {
      while ( 1 )
      {
        v5 = v4;
        v6 = *(uint32_t *)(*(uint32_t *)(v3 + 16) - 12);
        v19 = v4;
        if ( v6 <= v4 )
          v5 = *(uint32_t *)(*(uint32_t *)(v3 + 16) - 12);
        v7 = memcmp(*(const void **)(v3 + 16), v23, v5);
        v4 = v19;
        v8 = v6 - v19;
        if ( v7 == 0 )
          v7 = v8;
        if ( v7 < 0 )
          break;
        v22 = (int *)v3;
        v3 = *(uint32_t *)(v3 + 8);
        if ( v3 == 0 )
          goto LABEL_10;
      }
      v3 = *(uint32_t *)(v3 + 12);
    }
    while ( v3 != 0 );
LABEL_10:
    if ( v21 != v22 )
    {
      v9 = v19;
      v10 = *(uint32_t *)(v22[4] - 12);
      if ( v10 <= v19 )
        v9 = *(uint32_t *)(v22[4] - 12);
      v11 = memcmp(v23, (const void *)v22[4], v9);
      if ( v11 == 0 )
        v11 = v19 - v10;
      v12 = v22;
      if ( v11 < 0 )
        v12 = v21;
      v21 = v12;
    }
  }
  g4_std::string::Destroy(v25);
  if ( (int *)v20 == v21 )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v27), "deep water color", (int)(uintptr_t)(&v24) + 2);
    v16 = a1[15];
    v17 = (char *)v16[8];
    if ( v17 == (char *)v16[9] )
    {
      g4_std::vector_string_86c307::M_insert_aux(v16 + 7, v17, (int)(uintptr_t)(&v27));
    }
    else
    {
      v18 = 0;
      if ( v17 != nullptr )
      {
        g4_std::string::construct_copy(v17, &v27);
        v18 = v16[8];
      }
      v16[8] = v18 + 4;
    }
    g4_std::string::Destroy(&v27);
  }
  v29 = (int *)(&dword_20D5938);
  v30 = &dword_213B814;
  v31[0] = (uint32_t)(uintptr_t)(&dword_213B814);
  v28 = 6;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v26), "deep water color", (int)(uintptr_t)(&v24));
  v13 = (int *)sub_A3D2A0(a1[15] + 1, (const void **)&v26);
  *v13 = v28;
  v13[1] = (int)(uintptr_t)(v29);
  v14 = (uint32_t *)(v13 + 3);
  g4_std::string::assign_str(v13 + 2, &v30);
  g4_std::string::assign_str(v14, v31);
  g4_std::string::Destroy(&v26);
  g4_std::string::Destroy(v31);
  g4_std::string::Destroy(&v30);
  sub_8B8B60((int)(uintptr_t)(a1), "deep water distance", (int)(uintptr_t)(&unk_20BADB4));
  sub_8B8B60((int)(uintptr_t)(a1), "Specular Power", (int)(uintptr_t)(&unk_20BADB0));
  sub_8B8B60((int)(uintptr_t)(a1), "Specular Light Factor", (int)(uintptr_t)(&unk_20BADAC));
  sub_8B8B60((int)(uintptr_t)(a1), "(lowres) first wave U speed", (int)(uintptr_t)(&unk_20BADA8));
  sub_8B8B60((int)(uintptr_t)(a1), "(lowres) first wave V speed", (int)(uintptr_t)(&unk_20D5934));
  sub_8B8B60((int)(uintptr_t)(a1), "(lowres) first wave tiling", (int)(uintptr_t)(&unk_20BADA4));
  sub_8B8B60((int)(uintptr_t)(a1), "(lowres) second wave U speed", (int)(uintptr_t)(&unk_20BADA0));
  sub_8B8B60((int)(uintptr_t)(a1), "(lowres) second wave V speed", (int)(uintptr_t)(&unk_20D5930));
  return sub_8B8B60((int)(uintptr_t)(a1), "(lowres) second wave tiling", (int)(uintptr_t)(&unk_20BAD9C));
}

// ----------------------------------------------------------------------------
// Function: sub_A8ADE0  (binary VA: 0xa8ade0)
// Original: sub_A8ADE0
// ----------------------------------------------------------------------------
int ** sub_A8ADE0(int *a1)
{
  int **v1;

  v1 = (int **)sub_4EBBF0(0x5Cu, 1);
  sub_A8A970(v1, a1);
  return v1;
}

// ----------------------------------------------------------------------------
// Function: sub_A8AE30  (binary VA: 0xa8ae30)
// Original: sub_A8AE30
// ----------------------------------------------------------------------------
int sub_A8AE30(int a1, const char *a2, int a3)
{
  int v3;
  int v4;
  size_t v5;
  size_t v6;
  size_t v7;
  int v8;
  int v9;
  size_t v10;
  size_t v11;
  int v12;
  int v13;
  int *v14;
  uint32_t *v15;
  int *v17;
  char *v18;
  int v19;
  size_t v20;
  int v21;
  int v22;
  int v23;
  const void *v24;
  int v25;
  uint32_t v26[2];
  int v27;
  alignas(16) int v28;
  int v29;
  int v30;
  uint32_t *v31;
  alignas(16) uint32_t v32[4];

  v21 = *(uint32_t *)(a1 + 60) + 8;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v26), a2, (int)(uintptr_t)(&v25) + 1);
  v3 = *(uint32_t *)(a1 + 60);
  v4 = *(uint32_t *)(v3 + 12);
  v22 = v3 + 8;
  if ( v4 != 0 )
  {
    v24 = (const void *)v26[0];
    v23 = v3 + 8;
    v5 = *(uint32_t *)(v26[0] - 12);
    do
    {
      while ( 1 )
      {
        v6 = *(uint32_t *)(*(uint32_t *)(v4 + 16) - 12);
        v7 = v6;
        v20 = v5;
        if ( v5 <= v6 )
          v7 = v5;
        v8 = memcmp(*(const void **)(v4 + 16), v24, v7);
        v5 = v20;
        v9 = v6 - v20;
        if ( v8 == 0 )
          v8 = v9;
        if ( v8 < 0 )
          break;
        v23 = v4;
        v4 = *(uint32_t *)(v4 + 8);
        if ( v4 == 0 )
          goto LABEL_10;
      }
      v4 = *(uint32_t *)(v4 + 12);
    }
    while ( v4 != 0 );
LABEL_10:
    if ( v22 != v23 )
    {
      v10 = *(uint32_t *)(*(uint32_t *)(v23 + 16) - 12);
      v11 = v10;
      if ( v20 <= v10 )
        v11 = v20;
      v12 = memcmp(v24, *(const void **)(v23 + 16), v11);
      if ( v12 == 0 )
        v12 = v20 - v10;
      v13 = v23;
      if ( v12 < 0 )
        v13 = v22;
      v22 = v13;
    }
  }
  g4_std::string::Destroy(v26);
  if ( v21 == v22 )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v28), a2, (int)(uintptr_t)(&v25) + 2);
    v17 = *(int **)(a1 + 60);
    v18 = (char *)v17[8];
    if ( v18 == (char *)v17[9] )
    {
      g4_std::vector_string_86c307::M_insert_aux(v17 + 7, v18, (int)(uintptr_t)(&v28));
    }
    else
    {
      v19 = 0;
      if ( v18 != nullptr )
      {
        g4_std::string::construct_copy(v18, &v28);
        v19 = v17[8];
      }
      v17[8] = v19 + 4;
    }
    g4_std::string::Destroy(&v28);
  }
  v30 = a3;
  v31 = &dword_213B814;
  v32[0] = (uint32_t)(uintptr_t)(&dword_213B814);
  v29 = 1;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v27), a2, (int)(uintptr_t)(&v25));
  v14 = (int *)sub_A3D2A0((uint32_t *)(*(uint32_t *)(a1 + 60) + 4), (const void **)&v27);
  *v14 = v29;
  v14[1] = v30;
  v15 = (uint32_t *)(v14 + 3);
  g4_std::string::assign_str(v14 + 2, &v31);
  g4_std::string::assign_str(v15, v32);
  g4_std::string::Destroy(&v27);
  g4_std::string::Destroy(v32);
  return ((g4_std::string::Destroy(&v31)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_A8B060  (binary VA: 0xa8b060)
// Original: sub_A8B060
// ----------------------------------------------------------------------------
glf::debugger::Tweakable::Self * sub_A8B060(int a1)
{
  glf::debugger::Tweakable::Self *v1;

  v1 = (glf::debugger::Tweakable::Self *)sub_4EBBF0(0x64u, 1);
  glf::debugger::Tweakable::Construct(v1);
  *((uint32_t *)v1 + 22) = a1;
  *(uint32_t *)v1 = ((uint32_t)(uintptr_t)&off_2069188);
  *((uint32_t *)v1 + 23) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)v1 + 24) = (uint32_t)(uintptr_t)(&dword_213B814);
  g4_std_compat::string_assign((int)(uintptr_t)(v1) + 64, "HUD", 3u);
  g4_std_compat::string_assign((int)(uintptr_t)(v1) + 92, "{button}", 8u);
  sub_A14880((int)(uintptr_t)(v1), "Toggle HUD", (int)(uintptr_t)(v1) + 92);
  g4_std_compat::string_assign((int)(uintptr_t)(v1) + 96, "{button}", 8u);
  sub_A14880((int)(uintptr_t)(v1), "Toggle screen", (int)(uintptr_t)(v1) + 96);
  sub_A8AE30((int)(uintptr_t)(v1), "Calibration", (int)(uintptr_t)(&unk_20C15B8));
  sub_A3CE70((int)(uintptr_t)(v1), "Calibration", "[0,360]");
  return v1;
}

// ----------------------------------------------------------------------------
// Function: sub_A8B180  (binary VA: 0xa8b180)
// Original: sub_A8B180
// ----------------------------------------------------------------------------
glf::debugger::Tweakable::Self * sub_A8B180(int a1)
{
  glf::debugger::Tweakable::Self *v1;

  v1 = (glf::debugger::Tweakable::Self *)sub_4EBBF0(0x60u, 1);
  glf::debugger::Tweakable::Construct(v1);
  *((uint32_t *)v1 + 22) = a1;
  *(uint32_t *)v1 = ((uint32_t)(uintptr_t)&off_2069048);
  *((uint32_t *)v1 + 23) = (uint32_t)(uintptr_t)(&dword_213B814);
  g4_std_compat::string_assign((int)(uintptr_t)(v1) + 64, "Debugging", 9u);
  g4_std_compat::string_assign((int)(uintptr_t)(v1) + 92, "{button}", 8u);
  sub_A14880((int)(uintptr_t)(v1), (char *)dword_20DA248, (int)(uintptr_t)(v1) + 92);
  sub_A8AE30((int)(uintptr_t)(v1), "VoxProfilingMaxDepth", (int)(uintptr_t)(&unk_20C17E4));
  sub_A3CE70((int)(uintptr_t)(v1), "VoxProfilingMaxDepth", "[0,50]");
  return v1;
}

// ----------------------------------------------------------------------------
// Function: sub_A8B260  (binary VA: 0xa8b260)
// Original: sub_A8B260
// ----------------------------------------------------------------------------
glf::debugger::Tweakable::Self * sub_A8B260(int a1)
{
  glf::debugger::Tweakable::Self *v1;

  v1 = (glf::debugger::Tweakable::Self *)sub_4EBBF0(0x5Cu, 1);
  glf::debugger::Tweakable::Construct(v1);
  *((uint32_t *)v1 + 22) = a1;
  *(uint32_t *)v1 = ((uint32_t)(uintptr_t)&off_2069208);
  g4_std_compat::string_assign((int)(uintptr_t)(v1) + 64, "Optims", 6u);
  sub_8B89C0((int)(uintptr_t)(v1), "enable 2D", (int)(uintptr_t)(&byte_20C1820));
  sub_8B89C0((int)(uintptr_t)(v1), "enableViewportConfig", (int)(uintptr_t)(&unk_20DDDD2));
  sub_A8AE30((int)(uintptr_t)(v1), "viewportConfigIdx", (int)(uintptr_t)(&unk_20C181C));
  sub_A3CE70((int)(uintptr_t)(v1), "viewportConfigIdx", "[0,3]");
  sub_8B89C0((int)(uintptr_t)(v1), "enableAi", (int)(uintptr_t)(&unk_20C17F7));
  sub_8B89C0((int)(uintptr_t)(v1), "Enable Environment", (int)(uintptr_t)(&byte_20BADE6));
  sub_8B89C0((int)(uintptr_t)(v1), "useTexStreaming", (int)(uintptr_t)(&unk_20C17F9));
  sub_8B89C0((int)(uintptr_t)(v1), "preload batch", (int)(uintptr_t)(&unk_20C17F8));
  sub_8B89C0((int)(uintptr_t)(v1), "draw skybox texture", (int)(uintptr_t)(&unk_20C17ED));
  sub_8B89C0((int)(uintptr_t)(v1), "draw skybox sun", (int)(uintptr_t)(&unk_20C17EC));
  sub_8B89C0((int)(uintptr_t)(v1), "draw skybox moon", (int)(uintptr_t)(&unk_20C17EB));
  sub_8B89C0((int)(uintptr_t)(v1), "create collisions", (int)(uintptr_t)(&unk_20C1821));
  sub_8B89C0((int)(uintptr_t)(v1), "gTweakEnableShadow", (int)(uintptr_t)(&unk_20C17F4));
  sub_8B89C0((int)(uintptr_t)(v1), "drawWaterNear", (int)(uintptr_t)(&unk_20DDD91));
  sub_8B89C0((int)(uintptr_t)(v1), "gDrawSkybox", (int)(uintptr_t)(&unk_20C17F5));
  sub_8B89C0((int)(uintptr_t)(v1), "gUseDraw2dOptim", (int)(uintptr_t)(&unk_20DDD90));
  return v1;
}

// ----------------------------------------------------------------------------
// Function: sub_A8B480  (binary VA: 0xa8b480)
// Original: sub_A8B480
// ----------------------------------------------------------------------------
glf::debugger::Tweakable::Self * sub_A8B480(int a1)
{
  glf::debugger::Tweakable::Self *v1;

  v1 = (glf::debugger::Tweakable::Self *)sub_4EBBF0(0x5Cu, 1);
  glf::debugger::Tweakable::Construct(v1);
  *((uint32_t *)v1 + 22) = a1;
  *(uint32_t *)v1 = ((uint32_t)(uintptr_t)&off_20691C8);
  g4_std_compat::string_assign((int)(uintptr_t)(v1) + 64, "Camera", 6u);
  sub_8B89C0((int)(uintptr_t)(v1), "Disable camera switch", (int)(uintptr_t)(&byte_20D76A7));
  sub_8B89C0((int)(uintptr_t)(v1), "Disable camera update", (int)(uintptr_t)(&byte_20D76A6));
  sub_8B89C0((int)(uintptr_t)(v1), "debug look-at", (int)(uintptr_t)(&byte_20D596C));
  sub_8B89C0((int)(uintptr_t)(v1), "lock freelook mode", (int)(uintptr_t)(&byte_20D76A5));
  sub_A8AE30((int)(uintptr_t)(v1), "keyboard pan speed", (int)(uintptr_t)(&unk_20C1760));
  sub_8B89C0((int)(uintptr_t)(v1), "g_enableAccelCam", (int)(uintptr_t)(&byte_20C1734));
  sub_8B8B60((int)(uintptr_t)(v1), "g_accelcam_accelTransferInflexion", (int)(uintptr_t)(&dword_20C1730));
  sub_8B8B60((int)(uintptr_t)(v1), "g_accelcam_accelTransferExp", (int)(uintptr_t)(&dword_20C1720));
  sub_8B8B60((int)(uintptr_t)(v1), "g_accelcam_accelTransferMult", (int)(uintptr_t)(&dword_20C1710));
  sub_8B8B60((int)(uintptr_t)(v1), "g_accelcam_speedfactor", (int)(uintptr_t)(&dword_20C1700));
  sub_8B8B60((int)(uintptr_t)(v1), "g_accelcam_accelfactor", (int)(uintptr_t)(&dword_20C16F0));
  sub_8B89C0((int)(uintptr_t)(v1), "gReplaceNearValue", (int)(uintptr_t)(&unk_20D76A4));
  sub_8B8B60((int)(uintptr_t)(v1), "gReplacedNearValue", (int)(uintptr_t)(&unk_20D76A0));
  sub_A3CE70((int)(uintptr_t)(v1), "gReplacedNearValue", "[0,1000]");
  sub_8B89C0((int)(uintptr_t)(v1), "gReplaceFarValue", (int)(uintptr_t)(&unk_20D769C));
  sub_8B8B60((int)(uintptr_t)(v1), "gReplacedFarValue", (int)(uintptr_t)(&unk_20D7698));
  sub_A3CE70((int)(uintptr_t)(v1), "gReplacedFarValue", "[0,500000]");
  return v1;
}

// ----------------------------------------------------------------------------
// Function: sub_A8B6B0  (binary VA: 0xa8b6b0)
// Original: sub_A8B6B0
// ----------------------------------------------------------------------------
int sub_A8B6B0(int a1)
{
  int v1;
  int v2;
  int *v3;
  int v4;
  int *v5;
  int v6;
  int *v7;
  int *v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int *v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  int v22;
  uint32_t *v24;
  size_t v25;
  int v26;
  char *v27;
  int v28;
  bool v29;
  int v30;
  char *v31;
  int i;
  char v33_alloc;
  uint32_t v33_ptr;
  uint32_t v34[6];

  v1 = sub_4EBBF0(0x70u, 1);
  glf::debugger::Tweakable::Construct((glf::debugger::Tweakable::Self *)v1);
  *(uint32_t *)(v1 + 88) = a1;
  *(uint32_t *)v1 = ((uint32_t)(uintptr_t)&off_2069008);
  *(uint32_t *)(v1 + 92) = (uint32_t)(uintptr_t)(&dword_213B814);
  g4_std_compat::string_assign(v1 + 64, "PathFinding", 0xBu);
  *(uint8_t *)(v1 + 104) = 0;
  *(uint8_t *)(v1 + 96) = 1;
  *(uint8_t *)(v1 + 97) = 1;
  *(uint8_t *)(v1 + 98) = 1;
  *(uint8_t *)(v1 + 99) = 1;
  *(uint8_t *)(v1 + 105) = 0;
  *(uint8_t *)(v1 + 100) = 1;
  *(uint8_t *)(v1 + 101) = 1;
  *(uint8_t *)(v1 + 102) = 1;
  *(uint8_t *)(v1 + 103) = 1;
  *(uint32_t *)(v1 + 108) = 5;
  g4_std_compat::string_assign(v1 + 92, "{button}", 8u);
  v34[1] = (uint32_t)(uintptr_t)("Default NavMesh");
  v34[2] = (uint32_t)(uintptr_t)("Dynamic NavMesh");
  v2 = *(uint32_t *)(v1 + 60);
  for ( i = 0; i != 2; ++i )
  {
    v3 = *(int **)(v2 + 40);
    v4 = v1;
    v5 = v3;
    v31 = (char *)v34[i + 1];
    if ( v3 == *(int **)(v2 + 44) )
    {
LABEL_26:
      v1 = v4;
      v24 = (uint32_t *)opNew(0x38u);
      *v24 = (uint32_t)(uintptr_t)(&dword_213B814);
      v24[2] = 0;
      v24[3] = 0;
      v24[6] = 0;
      v24[13] = 0;
      v24[4] = (uint32_t)(uintptr_t)(v24 + 2);
      v24[5] = (uint32_t)(uintptr_t)(v24 + 2);
      v24[7] = 0;
      v24[8] = 0;
      v24[9] = 0;
      v24[10] = 0;
      v24[11] = 0;
      v24[12] = 0;
      v24[13] = *(uint32_t *)(v1 + 60);
      v33_ptr = (uint32_t)(uintptr_t)(v24);
      v25 = strlen(v31);
      g4_std_compat::string_assign((int)(uintptr_t)(v24), v31, v25);
      v26 = *(uint32_t *)(v1 + 60);
      v27 = *(char **)(v26 + 44);
      if ( v27 == *(char **)(v26 + 48) )
      {
        g4_std::vector_glf_debugger_Tweakable_G_9c68d6::M_insert_aux(v26 + 40, v27, (int *)&v33_ptr);
      }
      else
      {
        v28 = 0;
        if ( v27 != nullptr )
        {
          *(uint32_t *)v27 = v33_ptr;
          v28 = *(uint32_t *)(v26 + 44);
        }
        *(uint32_t *)(v26 + 44) = v28 + 4;
      }
      *(uint32_t *)(v1 + 60) = v33_ptr;
    }
    else
    {
      while ( 1 )
      {
        v30 = v4;
        v6 = g4_std::string::compare(*v3++, v31);
        v4 = v30;
        if ( v6 == 0 )
          break;
        v5 = v3;
        if ( v3 == *(int **)(*(uint32_t *)(v30 + 60) + 44) )
          goto LABEL_26;
      }
      v7 = v5;
      v1 = v30;
      *(uint32_t *)(v30 + 60) = *v7;
    }
    sub_8B89C0(v1, "Draw quadtree", v1 + i + 104);
    sub_8B89C0(v1, "Draw street nodes", v1 + 4 * i + 96);
    sub_8B89C0(v1, "Draw free roam nodes", v1 + 4 * i + 97);
    sub_8B89C0(v1, "Draw sidewalk nodes", v1 + 4 * i + 98);
    sub_8B89C0(v1, "Draw crosswalk nodes", v1 + 4 * i + 99);
    v2 = *(uint32_t *)(*(uint32_t *)(v1 + 60) + 52);
    *(uint32_t *)(v1 + 60) = v2;
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v34), (char *)&unk_1B15112, (int)(uintptr_t)(&v33_alloc));
  if ( byte_20D5160 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5160) != 0 )
  {
    sub_6DFAA0((int)(uintptr_t)(&dword_20D5180));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5160);
    __cxa_atexit((void (*)(void *))sub_6FCB10, &dword_20D5180, &unk_20D1280);
  }
  v8 = nullptr;
  if ( byte_20D5184 == 0 )
    v8 = (int *)(&dword_20D5180);
  v9 = v8[10];
  if ( v9 != 0 )
  {
    *(uint8_t *)(v9 + 108) = *(uint8_t *)(v1 + 104);
    if ( *(uint8_t *)(v1 + 96) != 0 )
    {
      v10 = *(uint32_t *)(v9 + 104) | (1 << ((*(uint32_t *)(v1 + 108)) & 31));
      *(uint32_t *)(v9 + 104) = v10;
      if ( *(uint8_t *)(v1 + 97) != 0 )
      {
LABEL_12:
        v11 = v10 | (1 << (((*(uint8_t *)(v1 + 108) + 1)) & 31));
        *(uint32_t *)(v9 + 104) = v11;
        if ( *(uint8_t *)(v1 + 98) != 0 )
          goto LABEL_13;
        goto LABEL_37;
      }
    }
    else
    {
      v10 = *(uint32_t *)(v9 + 104) & __builtin_rotateleft32(-2, *(uint32_t *)(v1 + 108));
      *(uint32_t *)(v9 + 104) = v10;
      if ( *(uint8_t *)(v1 + 97) != 0 )
        goto LABEL_12;
    }
    v11 = v10 & __builtin_rotateleft32(-2, *(uint8_t *)(v1 + 108) + 1);
    *(uint32_t *)(v9 + 104) = v11;
    if ( *(uint8_t *)(v1 + 98) != 0 )
    {
LABEL_13:
      v12 = v11 | (1 << (((*(uint32_t *)(v1 + 108) + 2)) & 31));
      *(uint32_t *)(v9 + 104) = v12;
      v13 = *(uint32_t *)(v1 + 108);
      if ( *(uint8_t *)(v1 + 99) != 0 )
      {
LABEL_14:
        *(uint32_t *)(v9 + 104) = v12 | (1 << (((v13 + 3)) & 31));
        goto LABEL_15;
      }
LABEL_38:
      v29 = byte_20D5160 == 0;
      *(uint32_t *)(v9 + 104) = v12 & __builtin_rotateleft32(-2, v13 + 3);
      if ( !v29 )
        goto LABEL_16;
      goto LABEL_39;
    }
LABEL_37:
    v12 = v11 & __builtin_rotateleft32(-2, *(uint32_t *)(v1 + 108) + 2);
    *(uint32_t *)(v9 + 104) = v12;
    v13 = *(uint32_t *)(v1 + 108);
    if ( *(uint8_t *)(v1 + 99) != 0 )
      goto LABEL_14;
    goto LABEL_38;
  }
LABEL_15:
  if ( byte_20D5160 == 0 )
  {
LABEL_39:
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5160) != 0 )
    {
      sub_6DFAA0((int)(uintptr_t)(&dword_20D5180));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5160);
      __cxa_atexit((void (*)(void *))sub_6FCB10, &dword_20D5180, &unk_20D1280);
    }
  }
LABEL_16:
  v14 = nullptr;
  if ( byte_20D5184 == 0 )
    v14 = (int *)(&dword_20D5180);
  v15 = v14[12];
  if ( v15 != 0 )
  {
    *(uint8_t *)(v15 + 108) = *(uint8_t *)(v1 + 105);
    v16 = *(uint32_t *)(v1 + 108);
    if ( *(uint8_t *)(v1 + 100) != 0 )
    {
      v17 = *(uint32_t *)(v15 + 104) | (1 << ((v16) & 31));
      *(uint32_t *)(v15 + 104) = v17;
      v18 = *(uint32_t *)(v1 + 108);
      if ( *(uint8_t *)(v1 + 101) == 0 )
      {
LABEL_21:
        v19 = v17 & __builtin_rotateleft32(-2, v18 + 1);
        *(uint32_t *)(v15 + 104) = v19;
        v20 = *(uint32_t *)(v1 + 108);
        if ( *(uint8_t *)(v1 + 102) == 0 )
          goto LABEL_22;
        goto LABEL_33;
      }
    }
    else
    {
      v17 = *(uint32_t *)(v15 + 104) & __builtin_rotateleft32(-2, v16);
      *(uint32_t *)(v15 + 104) = v17;
      v18 = *(uint32_t *)(v1 + 108);
      if ( *(uint8_t *)(v1 + 101) == 0 )
        goto LABEL_21;
    }
    v19 = v17 | (1 << (((v18 + 1)) & 31));
    *(uint32_t *)(v15 + 104) = v19;
    v20 = *(uint32_t *)(v1 + 108);
    if ( *(uint8_t *)(v1 + 102) == 0 )
    {
LABEL_22:
      v21 = v19 & __builtin_rotateleft32(-2, v20 + 2);
      *(uint32_t *)(v15 + 104) = v21;
      v22 = *(uint32_t *)(v1 + 108);
      if ( *(uint8_t *)(v1 + 103) == 0 )
      {
LABEL_23:
        *(uint32_t *)(v15 + 104) = v21 & __builtin_rotateleft32(-2, v22 + 3);
        goto LABEL_24;
      }
LABEL_34:
      *(uint32_t *)(v15 + 104) = v21 | (1 << (((v22 + 3)) & 31));
      goto LABEL_24;
    }
LABEL_33:
    v21 = v19 | (1 << (((v20 + 2)) & 31));
    *(uint32_t *)(v15 + 104) = v21;
    v22 = *(uint32_t *)(v1 + 108);
    if ( *(uint8_t *)(v1 + 103) == 0 )
      goto LABEL_23;
    goto LABEL_34;
  }
LABEL_24:
  g4_std::string::Destroy(v34);
  return v1;
}

// ----------------------------------------------------------------------------
// Function: sub_A8BC90  (binary VA: 0xa8bc90)
// Original: sub_A8BC90
// ----------------------------------------------------------------------------
glf::debugger::Tweakable::Self * sub_A8BC90(int a1)
{
  glf::debugger::Tweakable::Self *v1;
  int v2;
  int *v3;
  int v4;
  uint32_t *v6;
  int v7;
  int v8;
  char *v9;
  int v10;
  int *v11;
  int v12[7];

  v1 = (glf::debugger::Tweakable::Self *)sub_4EBBF0(0x5Cu, 1);
  glf::debugger::Tweakable::Construct(v1);
  *((uint32_t *)v1 + 22) = a1;
  *(uint32_t *)v1 = ((uint32_t)(uintptr_t)&off_2069148);
  g4_std_compat::string_assign((int)(uintptr_t)(v1) + 64, "Physic", 6u);
  v2 = *((uint32_t *)v1 + 15);
  v3 = *(int **)(v2 + 40);
  if ( v3 == *(int **)(v2 + 44) )
  {
LABEL_6:
    v6 = (uint32_t *)opNew(0x38u);
    v6[13] = 0;
    v6[2] = 0;
    *v6 = (uint32_t)(uintptr_t)(&dword_213B814);
    v6[3] = 0;
    v6[6] = 0;
    v6[7] = 0;
    v6[8] = 0;
    v6[9] = 0;
    v6[10] = 0;
    v6[11] = 0;
    v6[12] = 0;
    v6[4] = (uint32_t)(uintptr_t)(v6 + 2);
    v6[5] = (uint32_t)(uintptr_t)(v6 + 2);
    v7 = *((uint32_t *)v1 + 15);
    v12[0] = (int)(uintptr_t)(v6);
    v6[13] = v7;
    g4_std_compat::string_assign((int)(uintptr_t)(v6), "General", 7u);
    v8 = *((uint32_t *)v1 + 15);
    v9 = *(char **)(v8 + 44);
    if ( v9 == *(char **)(v8 + 48) )
    {
      g4_std::vector_glf_debugger_Tweakable_G_9c68d6::M_insert_aux(v8 + 40, v9, v12);
    }
    else
    {
      v10 = 0;
      if ( v9 != nullptr )
      {
        *(uint32_t *)v9 = v12[0];
        v10 = *(uint32_t *)(v8 + 44);
      }
      *(uint32_t *)(v8 + 44) = v10 + 4;
    }
    *((uint32_t *)v1 + 15) = v12[0];
  }
  else
  {
    while ( 1 )
    {
      v11 = v3;
      v4 = g4_std::string::compare(*v3++, "General");
      if ( v4 == 0 )
        break;
      if ( v3 == *(int **)(*((uint32_t *)v1 + 15) + 44) )
        goto LABEL_6;
    }
    *((uint32_t *)v1 + 15) = *v11;
  }
  sub_8B89C0((int)(uintptr_t)(v1), "gTogglePhysic", (int)(uintptr_t)(&byte_20BADE4));
  sub_8B89C0((int)(uintptr_t)(v1), "gDrawDebugOnMap", (int)(uintptr_t)(&unk_20D596F));
  sub_8B89C0((int)(uintptr_t)(v1), "gDebugCollisionShape", (int)(uintptr_t)(&byte_20D596E));
  sub_8B89C0((int)(uintptr_t)(v1), "gDebugBoundingBoxes", (int)(uintptr_t)(&byte_20D592C));
  sub_8B89C0((int)(uintptr_t)(v1), "gPrintShapeCount", (int)(uintptr_t)(&unk_20D5971));
  sub_8B8B60((int)(uintptr_t)(v1), "gCollisionInstancingRadius", (int)(uintptr_t)(&unk_20BADE0));
  sub_A3CE70((int)(uintptr_t)(v1), "gCollisionInstancingRadius", "[0,10000]");
  *((uint32_t *)v1 + 15) = *(uint32_t *)(*((uint32_t *)v1 + 15) + 52);
  return v1;
}

// ----------------------------------------------------------------------------
// Function: sub_A8BEF0  (binary VA: 0xa8bef0)
// Original: sub_A8BEF0
// ----------------------------------------------------------------------------
int sub_A8BEF0(glf::debugger::Tweakable::Self *a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_a8bef0)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_A8D890  (binary VA: 0xa8d890)
// Original: sub_A8D890
// ----------------------------------------------------------------------------
glf::debugger::Tweakable::Self * sub_A8D890(int a1)
{
  glf::debugger::Tweakable::Self *v1;

  v1 = (glf::debugger::Tweakable::Self *)sub_4EBBF0(0x74u, 1);
  sub_A8BEF0(v1, a1);
  return v1;
}



// ----------------------------------------------------------------------------
// Function: sub_A8DAC0  (binary VA: 0xa8dac0)
// Original: sub_A8DAC0
// ----------------------------------------------------------------------------
void sub_A8DAC0(const void *a1_ptr)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int v1;
  uint32_t *v2;
  int v3;
  int v4;
  int v5;
  char *v6;
  bool v7;
  int v8;
  int v9[4];

  v1 = sub_978500(*(uint32_t *)(dword_20DDDC0 + 868));
  v2 = (uint32_t *)v1;
  if ( v1 != 0 && *(uint32_t *)(*(uint32_t *)(v1 + 408) - 12) != 0 )
  {
    v3 = *(uint32_t *)(v1 + 404);
    if ( v3 != 0 && (*(uint8_t (**)(uint32_t))(*(uint32_t *)v3 + 36))(v2[101]) != 0 )
    {
      v4 = *(uint32_t *)(a1 + 12);
      v5 = a1 + 12;
      if ( v4 != 0 )
      {
        sub_5459F0(a1 + 12, v4 + 16);
        v5 = a1 + 12;
      }
      *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(v2);
      v6 = (char *)v2[5];
      v7 = v6 == (char *)v2[6];
      v9[0] = v5;
      if ( v7 )
      {
        g4_std::vector_Gangstar_Handleable_a745f6::M_insert_aux(v2 + 4, v6, v9);
      }
      else
      {
        v8 = 0;
        if ( v6 != nullptr )
        {
          *(uint32_t *)v6 = v5;
          v8 = v2[5];
        }
        v2[5] = v8 + 4;
      }
    }
  }
  *(uint8_t *)(a1 + 4) = 1;
}

// ----------------------------------------------------------------------------
// Function: sub_A8DBA0  (binary VA: 0xa8dba0)
// Original: sub_A8DBA0
// ----------------------------------------------------------------------------
int sub_A8DBA0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int result;

  result = *(uint32_t *)(a1 + 12);
  if ( result != 0 )
    result = sub_5459F0(a1 + 12, result + 16);
  *(uint32_t *)(a1 + 12) = 0;
  *(uint8_t *)(a1 + 4) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_ITimeBasedEventListener_4be3a2::M_erase  (binary VA: 0xa8dda0)
// Original: std::_Rb_tree<ITimeBasedEventListener *,ITimeBasedEventListener *,std::_Identity<ITimeBasedEventListener *>,std::less<ITimeBasedEventListener *>,std::allocator<ITimeBasedEventListener *>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_ITimeBasedEventListener_4be3a2::M_erase(const void *a1, uint32_t *a2)
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  int v9;
  int v10;
  uint32_t *v11;
  uint32_t *v12;
  uint32_t *v13;
  uint32_t *v14;
  uint32_t *v15;
  uint32_t *v16;
  uint32_t *v17;
  uint32_t *v18;
  uint32_t *v19;
  uint32_t *v20;
  uint32_t *v21;
  uint32_t *v22;
  uint32_t *v23;
  uint32_t *v24;
  uint32_t *v25;

  if ( a2 != nullptr )
  {
    while ( 1 )
    {
      v2 = (uint32_t *)a2[3];
      v21 = v2;
      if ( v2 != nullptr )
      {
        while ( 1 )
        {
          v3 = (uint32_t *)v2[3];
          v22 = v3;
          if ( v3 != nullptr )
          {
            while ( 1 )
            {
              v4 = (uint32_t *)v3[3];
              v23 = v4;
              if ( v4 != nullptr )
              {
                while ( 1 )
                {
                  v5 = (uint32_t *)v4[3];
                  v24 = v5;
                  if ( v5 != nullptr )
                  {
                    while ( 1 )
                    {
                      v6 = (uint32_t *)v5[3];
                      v25 = v6;
                      if ( v6 != nullptr )
                      {
                        while ( 1 )
                        {
                          v7 = (uint32_t *)v6[3];
                          v20 = v7;
                          if ( v7 != nullptr )
                          {
                            while ( 1 )
                            {
                              v8 = (uint32_t *)v7[3];
                              v19 = v8;
                              if ( v8 != nullptr )
                              {
                                while ( 1 )
                                {
                                  v9 = v8[3];
                                  if ( v9 != 0 )
                                  {
                                    while ( 1 )
                                    {
                                      g4_std::Rb_tree_ITimeBasedEventListener_4be3a2::M_erase(
                                        a1,
                                        (uint32_t *)(*(void **)(v9 + 12)));
                                      v10 = *(uint32_t *)(v9 + 8);
                                      opDelete((void *)v9);
                                      if ( v10 == 0 )
                                        break;
                                      v9 = v10;
                                    }
                                  }
                                  v11 = (uint32_t *)v19[2];
                                  opDelete(v19);
                                  if ( v11 == nullptr )
                                    break;
                                  v19 = v11;
                                  v8 = v11;
                                }
                              }
                              v12 = (uint32_t *)v20[2];
                              opDelete(v20);
                              if ( v12 == nullptr )
                                break;
                              v20 = v12;
                              v7 = v12;
                            }
                          }
                          v13 = (uint32_t *)v25[2];
                          opDelete(v25);
                          if ( v13 == nullptr )
                            break;
                          v25 = v13;
                          v6 = v13;
                        }
                      }
                      v14 = (uint32_t *)v24[2];
                      opDelete(v24);
                      if ( v14 == nullptr )
                        break;
                      v24 = v14;
                      v5 = v14;
                    }
                  }
                  v15 = (uint32_t *)v23[2];
                  opDelete(v23);
                  if ( v15 == nullptr )
                    break;
                  v23 = v15;
                  v4 = v15;
                }
              }
              v16 = (uint32_t *)v22[2];
              opDelete(v22);
              if ( v16 == nullptr )
                break;
              v22 = v16;
              v3 = v16;
            }
          }
          v17 = (uint32_t *)v21[2];
          opDelete(v21);
          if ( v17 == nullptr )
            break;
          v21 = v17;
          v2 = v17;
        }
      }
      v18 = (uint32_t *)a2[2];
      opDelete(a2);
      if ( v18 == nullptr )
        break;
      a2 = v18;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_int_pair_int_const_TimeB_9ad689::M_erase  (binary VA: 0xa8df50)
// Original: std::_Rb_tree<int,std::pair<int const,TimeBasedManager::TimeBasedEvent>,std::_Select1st<std::pair<int const,TimeBasedManager::TimeBasedEvent>>,std::less<int>,std::allocator<std::pair<int const,TimeBasedManager::TimeBasedEvent>>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_int_pair_int_const_TimeB_9ad689::M_erase(const void *a1, uint32_t *a2)
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  int v9;
  int v10;
  uint32_t *v11;
  uint32_t *v12;
  uint32_t *v13;
  uint32_t *v14;
  uint32_t *v15;
  uint32_t *v16;
  uint32_t *v17;
  uint32_t *v18;
  uint32_t *v19;
  uint32_t *v20;
  uint32_t *v21;
  uint32_t *v22;
  uint32_t *v23;
  uint32_t *v24;
  uint32_t *v25;

  if ( a2 != nullptr )
  {
    while ( 1 )
    {
      v2 = (uint32_t *)a2[3];
      v21 = v2;
      if ( v2 != nullptr )
      {
        while ( 1 )
        {
          v3 = (uint32_t *)v2[3];
          v22 = v3;
          if ( v3 != nullptr )
          {
            while ( 1 )
            {
              v4 = (uint32_t *)v3[3];
              v23 = v4;
              if ( v4 != nullptr )
              {
                while ( 1 )
                {
                  v5 = (uint32_t *)v4[3];
                  v24 = v5;
                  if ( v5 != nullptr )
                  {
                    while ( 1 )
                    {
                      v6 = (uint32_t *)v5[3];
                      v25 = v6;
                      if ( v6 != nullptr )
                      {
                        while ( 1 )
                        {
                          v7 = (uint32_t *)v6[3];
                          v20 = v7;
                          if ( v7 != nullptr )
                          {
                            while ( 1 )
                            {
                              v8 = (uint32_t *)v7[3];
                              v19 = v8;
                              if ( v8 != nullptr )
                              {
                                while ( 1 )
                                {
                                  v9 = v8[3];
                                  if ( v9 != 0 )
                                  {
                                    while ( 1 )
                                    {
                                      g4_std::Rb_tree_int_pair_int_const_TimeB_9ad689::M_erase(
                                        a1,
                                        (uint32_t *)(*(void **)(v9 + 12)));
                                      v10 = *(uint32_t *)(v9 + 8);
                                      opDelete((void *)v9);
                                      if ( v10 == 0 )
                                        break;
                                      v9 = v10;
                                    }
                                  }
                                  v11 = (uint32_t *)v19[2];
                                  opDelete(v19);
                                  if ( v11 == nullptr )
                                    break;
                                  v19 = v11;
                                  v8 = v11;
                                }
                              }
                              v12 = (uint32_t *)v20[2];
                              opDelete(v20);
                              if ( v12 == nullptr )
                                break;
                              v20 = v12;
                              v7 = v12;
                            }
                          }
                          v13 = (uint32_t *)v25[2];
                          opDelete(v25);
                          if ( v13 == nullptr )
                            break;
                          v25 = v13;
                          v6 = v13;
                        }
                      }
                      v14 = (uint32_t *)v24[2];
                      opDelete(v24);
                      if ( v14 == nullptr )
                        break;
                      v24 = v14;
                      v5 = v14;
                    }
                  }
                  v15 = (uint32_t *)v23[2];
                  opDelete(v23);
                  if ( v15 == nullptr )
                    break;
                  v23 = v15;
                  v4 = v15;
                }
              }
              v16 = (uint32_t *)v22[2];
              opDelete(v22);
              if ( v16 == nullptr )
                break;
              v22 = v16;
              v3 = v16;
            }
          }
          v17 = (uint32_t *)v21[2];
          opDelete(v21);
          if ( v17 == nullptr )
            break;
          v21 = v17;
          v2 = v17;
        }
      }
      v18 = (uint32_t *)a2[2];
      opDelete(a2);
      if ( v18 == nullptr )
        break;
      a2 = v18;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_GLFUtils_FileListEntry_G_fe1271::M_insert_aux  (binary VA: 0xa8e100)
// Original: std::vector<GLFUtils::FileListEntry,GameAllocator<GLFUtils::FileListEntry>>::_M_insert_aux
// ----------------------------------------------------------------------------
int g4_std::vector_GLFUtils_FileListEntry_G_fe1271::M_insert_aux(int *a1, int a2, int a3)
{
  int *v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v12;
  unsigned int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  int v22;
  int v23;
  int v24;
  int v25;
  unsigned int v26;
  size_t v27;
  union { int v28; int v29; int v30; };
  int v31;
  union { int *v32; int *v33; };
  int v34;
  alignas(8) char v35[4];
  char v36;

  v3 = a1;
  v4 = a1[1];
  if ( v4 != a1[2] )
  {
    v5 = 0;
    if ( v4 != 0 )
    {
      g4_std::string::construct_copy(a1[1], v4 - 8);
      *(uint8_t *)(v4 + 4) = *(uint8_t *)(v4 - 4);
      v5 = a1[1];
    }
    a1[1] = v5 + 8;
    g4_std::string::construct_copy(v35, a3);
    v6 = a1[1];
    v36 = *(uint8_t *)(a3 + 4);
    v7 = (v6 - 16 - a2) >> 3;
    if ( v7 > 0 )
    {
      v8 = v6 - 8;
      v9 = v6 - 24;
      while ( 1 )
      {
        v10 = v8 - 8;
        v28 = v9;
        g4_std::string::assign_str(v8 - 8, v8 - 16);
        v9 = v28;
        --v7;
        *(uint8_t *)(v10 - 16 + 20) = *(uint8_t *)(v10 - v6 + v28 + 20);
        if ( v7 == 0 )
          break;
        v8 = v10;
      }
    }
    g4_std::string::assign_str(a2, v35);
    *(uint8_t *)(a2 + 4) = v36;
    return ((g4_std::string::Destroy(v35)), (int)0);
  }
  v12 = *a1;
  v13 = (v4 - *a1) >> 3;
  if ( v13 != 0 )
  {
    v26 = 2 * v13;
    if ( v13 > 2 * v13 || v26 > 0x1FFFFFFF )
    {
      v34 = -8;
      v14 = (a2 - v12) >> 3;
      v15 = sub_4EB830(0xFFFFFFF8);
      goto LABEL_12;
    }
    v34 = 16 * v13;
    v14 = (a2 - v12) >> 3;
    if ( v26 == 0 )
    {
      v31 = 0;
      v16 = 8;
      v15 = 0;
      goto LABEL_13;
    }
  }
  else
  {
    v34 = 8;
    v14 = (a2 - v12) >> 3;
  }
  v15 = sub_4EB830(v34);
LABEL_12:
  v31 = v15;
  v16 = v15 + 8;
LABEL_13:
  v17 = v15 + 8 * v14;
  if ( v17 != 0 )
  {
    v29 = v16;
    g4_std::string::construct_copy(v17, a3);
    *(uint8_t *)(v17 + 4) = *(uint8_t *)(a3 + 4);
    v16 = v29;
  }
  v18 = *a1;
  if ( *a1 != a2 )
  {
    v19 = v31;
    do
    {
      if ( v19 != 0 )
      {
        g4_std::string::construct_copy(v19, v18);
        *(uint8_t *)(v19 + 4) = *(uint8_t *)(v18 + 4);
      }
      v18 += 8;
      v19 += 8;
    }
    while ( v18 != a2 );
    v3 = a1;
    v16 = v19 + 8;
  }
  v20 = v3[1];
  if ( v20 != a2 )
  {
    v32 = v3;
    v21 = a2;
    v22 = v3[1];
    v23 = v16;
    do
    {
      if ( v23 != 0 )
      {
        g4_std::string::construct_copy(v23, v21);
        *(uint8_t *)(v23 + 4) = *(uint8_t *)(v21 + 4);
      }
      v21 += 8;
      v23 += 8;
    }
    while ( v22 != v21 );
    v3 = v32;
    v16 = v23;
    v20 = v32[1];
  }
  v24 = *v3;
  if ( *v3 != v20 )
  {
    v33 = v3;
    v25 = v16;
    do
    {
      v27 = v24;
      v24 += 8;
      g4_std::string::Destroy(v27);
    }
    while ( v20 != v24 );
    v16 = v25;
    v3 = v33;
    v24 = *v33;
  }
  if ( v24 != 0 )
  {
    v30 = v16;
    sub_4EB870(v24);
    v16 = v30;
  }
  v3[1] = v16;
  *v3 = v31;
  v3[2] = v34 + v31;
  return v34 + v31;
}

// ----------------------------------------------------------------------------
// Function: sub_A8E380  (binary VA: 0xa8e380)
// Original: sub_A8E380
// ----------------------------------------------------------------------------
void sub_A8E380(std::vector<GLFUtils::FileListEntry> **a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_a8e380)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A8E8F0  (binary VA: 0xa8e8f0)
// Original: sub_A8E8F0
// ----------------------------------------------------------------------------
int sub_A8E8F0(long double a1, glf::debugger::Tweakable::Self *a2, glf::Self **a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_a8e8f0)((uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_A8EFE0  (binary VA: 0xa8efe0)
// Original: sub_A8EFE0
// ----------------------------------------------------------------------------
int sub_A8EFE0(glf::debugger::Tweakable::Self *a1, int a2)
{
  glf::debugger::Tweakable::Self *v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  union { int v12; int v13; int v14; };
  glf::debugger::Tweakable::Self *v15;
  int v16;
  int v17;
  union { glf::debugger::Tweakable::Self *v18; int v19; };
  alignas(16) int v20;
  int v21;
  alignas(8) int v22;
  int v23;
  union {
    alignas(16) uint8_t _g4_raw[32];
    int _m0;
    struct { uint8_t _p[4]; uint32_t _m[2]; } _s1;
    struct { uint8_t _p[12]; int _m; } _s2;
    struct { uint8_t _p[16]; int _m; } _s3;
    struct { uint8_t _p[20]; int _m; } _s4;
    struct { uint8_t _p[24]; const char *_m; } _s5;
    struct { uint8_t _p[28]; const char *_m; } _s6;
  } _g4_u0;
  int &v24 = _g4_u0._m0;
  uint32_t (&v25)[2] = _g4_u0._s1._m;
  int &v26 = _g4_u0._s2._m;
  int &v27 = _g4_u0._s3._m;
  int &v28 = _g4_u0._s4._m;
  const char *&v29 = _g4_u0._s5._m;
  const char *&v30 = _g4_u0._s6._m;
  union {
    alignas(16) uint8_t _g4_raw[32];
    int _m0;
    struct { uint8_t _p[4]; uint32_t _m[2]; } _s1;
    struct { uint8_t _p[12]; int _m; } _s2;
    struct { uint8_t _p[16]; int _m; } _s3;
    struct { uint8_t _p[20]; int _m; } _s4;
    struct { uint8_t _p[24]; const char *_m; } _s5;
    struct { uint8_t _p[28]; const char *_m; } _s6;
  } _g4_u1;
  int &v31 = _g4_u1._m0;
  uint32_t (&v32)[2] = _g4_u1._s1._m;
  int &v33 = _g4_u1._s2._m;
  int &v34 = _g4_u1._s3._m;
  int &v35 = _g4_u1._s4._m;
  const char *&v36 = _g4_u1._s5._m;
  const char *&v37 = _g4_u1._s6._m;
  union {
    alignas(16) uint8_t _g4_raw[32];
    int _m0;
    struct { uint8_t _p[4]; uint32_t _m[2]; } _s1;
    struct { uint8_t _p[12]; int _m; } _s2;
    struct { uint8_t _p[16]; int _m; } _s3;
    struct { uint8_t _p[20]; int _m; } _s4;
    struct { uint8_t _p[24]; const char *_m; } _s5;
    struct { uint8_t _p[28]; const char *_m; } _s6;
  } _g4_u2;
  int &v38 = _g4_u2._m0;
  uint32_t (&v39)[2] = _g4_u2._s1._m;
  int &v40 = _g4_u2._s2._m;
  int &v41 = _g4_u2._s3._m;
  int &v42 = _g4_u2._s4._m;
  const char *&v43 = _g4_u2._s5._m;
  const char *&v44 = _g4_u2._s6._m;

  v2 = a1;
  glf::debugger::Tweakable::Construct(a1);
  *((uint32_t *)a1 + 22) = a2;
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2069248);
  *((uint32_t *)a1 + 26) = 0;
  *((uint32_t *)a1 + 24) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)a1 + 32) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)a1 + 40) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)a1 + 27) = 0;
  *((uint32_t *)a1 + 28) = 0;
  *((uint32_t *)a1 + 34) = 0;
  *((uint32_t *)a1 + 35) = 0;
  *((uint32_t *)a1 + 36) = 0;
  *((uint32_t *)a1 + 42) = 0;
  *((uint32_t *)a1 + 43) = 0;
  *((uint32_t *)a1 + 44) = 0;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(a1) + 188, "{button}", (int)(uintptr_t)(&v20));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v21), "{button}", (int)(uintptr_t)(&v20) + 1);
  v24 = 0;
  g4_std::string::construct_copy(v25, &v21);
  v25[1] = (uint32_t)(uintptr_t)("sync_data/build_data/cinematics");
  v29 = "Cinematic from Sync";
  v30 = "Play from Sync";
  v26 = 0;
  v27 = 0;
  v28 = 0;
  sub_A38B60((uint32_t *)a1 + 23, &v24);
  v3 = v26;
  if ( v27 != v26 )
  {
    v4 = v26;
    v5 = v27;
    do
    {
      v12 = v4;
      v4 += 8;
      g4_std::string::Destroy(v12);
    }
    while ( v5 != v4 );
    v2 = a1;
    v3 = v26;
  }
  if ( v3 != 0 )
    sub_4EB870(v3);
  g4_std::string::Destroy(v25);
  g4_std::string::Destroy(&v21);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v22), "{button}", (int)(uintptr_t)(&v20) + 2);
  v31 = 0;
  g4_std::string::construct_copy(v32, &v22);
  v32[1] = (uint32_t)(uintptr_t)("raw_data/cinematics/");
  v36 = "Cinematic from Raw";
  v37 = "Play from Raw";
  v33 = 0;
  v34 = 0;
  v35 = 0;
  v17 = (int)(uintptr_t)(v2) + 124;
  sub_A38B60((uint32_t *)v2 + 31, &v31);
  v6 = v33;
  if ( v34 != v33 )
  {
    v18 = v2;
    v7 = v33;
    v8 = v34;
    do
    {
      v13 = v7;
      v7 += 8;
      g4_std::string::Destroy(v13);
    }
    while ( v8 != v7 );
    v2 = v18;
    v6 = v33;
  }
  if ( v6 != 0 )
    sub_4EB870(v6);
  g4_std::string::Destroy(v32);
  g4_std::string::Destroy(&v22);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v23), "{button}", (int)(uintptr_t)(&v20) + 3);
  v38 = 0;
  g4_std::string::construct_copy(v39, &v23);
  v39[1] = (uint32_t)(uintptr_t)("r:/data/cinematics/");
  v43 = "Cinematic from Uncompiled (svn)";
  v44 = "Play from Uncompiled (svn)";
  v40 = 0;
  v41 = 0;
  v42 = 0;
  v16 = (int)(uintptr_t)(v2) + 156;
  sub_A38B60((uint32_t *)v2 + 39, &v38);
  v19 = v41;
  v9 = v40;
  if ( v41 != v40 )
  {
    v15 = v2;
    v10 = v40;
    do
    {
      v14 = v10;
      v10 += 8;
      g4_std::string::Destroy(v14);
    }
    while ( v19 != v10 );
    v2 = v15;
    v9 = v40;
  }
  if ( v9 != 0 )
    sub_4EB870(v9);
  g4_std::string::Destroy(v39);
  g4_std::string::Destroy(&v23);
  g4_std_compat::string_assign((int)(uintptr_t)(v2) + 64, "Cinematic", 9u);
  sub_A8AE30((int)(uintptr_t)(v2), *((char **)v2 + 29), (int)(uintptr_t)(a1) + 92);
  sub_A14880((int)(uintptr_t)(v2), *((char **)v2 + 30), (int)(uintptr_t)(v2) + 96);
  sub_A8AE30((int)(uintptr_t)(v2), *((char **)v2 + 37), v17);
  sub_A14880((int)(uintptr_t)(v2), *((char **)v2 + 38), (int)(uintptr_t)(v2) + 128);
  sub_A8AE30((int)(uintptr_t)(v2), *((char **)v2 + 45), v16);
  sub_A14880((int)(uintptr_t)(v2), *((char **)v2 + 46), (int)(uintptr_t)(v2) + 160);
  sub_A8E380((std::vector<GLFUtils::FileListEntry> **)v2);
  sub_A14880((int)(uintptr_t)(v2), "Refresh Files", (int)(uintptr_t)(a1) + 188);
  sub_8B89C0((int)(uintptr_t)(v2), "Use Step Mode Interpolation", (int)(uintptr_t)(&byte_20C16EC));
  sub_8B89C0((int)(uintptr_t)(v2), "Enable Override Viewport", (int)(uintptr_t)(&unk_20DDDD1));
  sub_A8AE30((int)(uintptr_t)(v2), "Override Viewport Pos X", (int)(uintptr_t)(&unk_20C1818));
  sub_A8AE30((int)(uintptr_t)(v2), "Override Viewport Pos Y", (int)(uintptr_t)(&unk_20C1814));
  sub_A8AE30((int)(uintptr_t)(v2), "Override Viewport Width", (int)(uintptr_t)(&unk_20C1810));
  sub_A8AE30((int)(uintptr_t)(v2), "Override Viewport Height", (int)(uintptr_t)(&unk_20C180C));
  sub_A8AE30((int)(uintptr_t)(v2), "Streaming viewport prefetch time(ms)", (int)(uintptr_t)(dword_20C1800));
  sub_A8AE30((int)(uintptr_t)(v2), "Streaming viewport prefetch samplings", (int)(uintptr_t)(&unk_20C17FC));
  sub_8B89C0((int)(uintptr_t)(v2), "Lock lod", (int)(uintptr_t)(&unk_20C17FB));
  return sub_8B89C0((int)(uintptr_t)(v2), "Big segment read", (int)(uintptr_t)(&unk_20C17FA));
}

// ----------------------------------------------------------------------------
// Function: sub_A8F540  (binary VA: 0xa8f540)
// Original: sub_A8F540
// ----------------------------------------------------------------------------
glf::debugger::Tweakable::Self * sub_A8F540(int a1)
{
  glf::debugger::Tweakable::Self *v1;

  v1 = (glf::debugger::Tweakable::Self *)sub_4EBBF0(0xC0u, 1);
  sub_A8EFE0(v1, a1);
  return v1;
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_IServerTimerListener_7f1ebd::M_insert_aux  (binary VA: 0xa8f590)
// Original: std::vector<IServerTimerListener *>::_M_insert_aux
// ----------------------------------------------------------------------------
void g4_std::vector_IServerTimerListener_7f1ebd::M_insert_aux(int a1, char *src, int *a3)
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

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_int_pair_int_const_list_7a39a3::M_erase  (binary VA: 0xa8f750)
// Original: std::_Rb_tree<int,std::pair<int const,std::list<IEventReceiver *,GameAllocator<IEventReceiver *>>>,std::_Select1st<std::pair<int const,std::list<IEventReceiver *,GameAllocator<IEventReceiver *>>>>,std::less<int>,std::allocator<std::pair<int const,std::list<IEventReceiver *,GameAllocator<IEventReceiver *>>>>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_int_pair_int_const_list_7a39a3::M_erase(const void *a1, uint32_t *a2)
{
  int v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  uint32_t *v9;
  uint32_t *v10;
  uint32_t *v11;
  uint32_t *v12;
  uint32_t *v13;
  uint32_t *v14;
  uint32_t *v15;
  uint32_t *v16;
  uint32_t *v17;
  uint32_t *v18;
  uint32_t *v19;
  uint32_t *v20;
  uint32_t *v21;
  uint32_t *v22;
  uint32_t *v23;
  uint32_t *v24;
  uint32_t *v25;
  uint32_t *v26;
  uint32_t *v27;
  uint32_t *v28;
  int v29;
  uint32_t *v30;
  uint32_t *v31;
  uint32_t *v32;
  uint32_t *v33;
  uint32_t *v34;
  uint32_t *v35;
  uint32_t *v36;

  if ( a2 != nullptr )
  {
    while ( 1 )
    {
      v31 = (uint32_t *)a2[3];
      if ( v31 != nullptr )
      {
        while ( 1 )
        {
          v32 = (uint32_t *)v31[3];
          if ( v32 != nullptr )
          {
            while ( 1 )
            {
              v33 = (uint32_t *)v32[3];
              if ( v33 != nullptr )
              {
                while ( 1 )
                {
                  v34 = (uint32_t *)v33[3];
                  if ( v34 != nullptr )
                  {
                    while ( 1 )
                    {
                      v35 = (uint32_t *)v34[3];
                      if ( v35 != nullptr )
                      {
                        while ( 1 )
                        {
                          v36 = (uint32_t *)v35[3];
                          if ( v36 != nullptr )
                          {
                            while ( 1 )
                            {
                              v30 = (uint32_t *)v36[3];
                              if ( v30 != nullptr )
                              {
                                while ( 1 )
                                {
                                  v2 = v30[3];
                                  if ( v2 != 0 )
                                  {
                                    while ( 1 )
                                    {
                                      g4_std::Rb_tree_int_pair_int_const_list_7a39a3::M_erase(
                                        a1,
                                        (uint32_t *)(*(void **)(v2 + 12)));
                                      v3 = *(uint32_t **)(v2 + 20);
                                      v29 = *(uint32_t *)(v2 + 8);
                                      if ( v3 != (uint32_t *)(v2 + 20) )
                                      {
                                        while ( 1 )
                                        {
                                          v4 = (uint32_t *)*v3;
                                          sub_4EB870((int)(uintptr_t)(v3));
                                          if ( v4 == (uint32_t *)(v2 + 20) )
                                            break;
                                          v3 = v4;
                                        }
                                      }
                                      opDelete((void *)v2);
                                      if ( v29 == 0 )
                                        break;
                                      v2 = v29;
                                    }
                                  }
                                  v5 = (uint32_t *)v30[2];
                                  v6 = (uint32_t *)v30[5];
                                  if ( v6 != v30 + 5 )
                                  {
                                    while ( 1 )
                                    {
                                      v7 = (uint32_t *)*v6;
                                      sub_4EB870((int)(uintptr_t)(v6));
                                      if ( v7 == v30 + 5 )
                                        break;
                                      v6 = v7;
                                    }
                                  }
                                  opDelete(v30);
                                  if ( v5 == nullptr )
                                    break;
                                  v30 = v5;
                                }
                              }
                              v8 = (uint32_t *)v36[5];
                              v9 = (uint32_t *)v36[2];
                              if ( v8 != v36 + 5 )
                              {
                                while ( 1 )
                                {
                                  v10 = (uint32_t *)*v8;
                                  sub_4EB870((int)(uintptr_t)(v8));
                                  if ( v10 == v36 + 5 )
                                    break;
                                  v8 = v10;
                                }
                              }
                              opDelete(v36);
                              if ( v9 == nullptr )
                                break;
                              v36 = v9;
                            }
                          }
                          v11 = (uint32_t *)v35[5];
                          v12 = (uint32_t *)v35[2];
                          if ( v11 != v35 + 5 )
                          {
                            while ( 1 )
                            {
                              v13 = (uint32_t *)*v11;
                              sub_4EB870((int)(uintptr_t)(v11));
                              if ( v13 == v35 + 5 )
                                break;
                              v11 = v13;
                            }
                          }
                          opDelete(v35);
                          if ( v12 == nullptr )
                            break;
                          v35 = v12;
                        }
                      }
                      v14 = (uint32_t *)v34[5];
                      v15 = (uint32_t *)v34[2];
                      if ( v14 != v34 + 5 )
                      {
                        while ( 1 )
                        {
                          v16 = (uint32_t *)*v14;
                          sub_4EB870((int)(uintptr_t)(v14));
                          if ( v16 == v34 + 5 )
                            break;
                          v14 = v16;
                        }
                      }
                      opDelete(v34);
                      if ( v15 == nullptr )
                        break;
                      v34 = v15;
                    }
                  }
                  v17 = (uint32_t *)v33[5];
                  v18 = (uint32_t *)v33[2];
                  if ( v17 != v33 + 5 )
                  {
                    while ( 1 )
                    {
                      v19 = (uint32_t *)*v17;
                      sub_4EB870((int)(uintptr_t)(v17));
                      if ( v19 == v33 + 5 )
                        break;
                      v17 = v19;
                    }
                  }
                  opDelete(v33);
                  if ( v18 == nullptr )
                    break;
                  v33 = v18;
                }
              }
              v20 = (uint32_t *)v32[5];
              v21 = (uint32_t *)v32[2];
              if ( v20 != v32 + 5 )
              {
                while ( 1 )
                {
                  v22 = (uint32_t *)*v20;
                  sub_4EB870((int)(uintptr_t)(v20));
                  if ( v22 == v32 + 5 )
                    break;
                  v20 = v22;
                }
              }
              opDelete(v32);
              if ( v21 == nullptr )
                break;
              v32 = v21;
            }
          }
          v23 = (uint32_t *)v31[5];
          v24 = (uint32_t *)v31[2];
          if ( v23 != v31 + 5 )
          {
            while ( 1 )
            {
              v25 = (uint32_t *)*v23;
              sub_4EB870((int)(uintptr_t)(v23));
              if ( v25 == v31 + 5 )
                break;
              v23 = v25;
            }
          }
          opDelete(v31);
          if ( v24 == nullptr )
            break;
          v31 = v24;
        }
      }
      v26 = (uint32_t *)a2[5];
      v27 = (uint32_t *)a2[2];
      if ( v26 != a2 + 5 )
      {
        while ( 1 )
        {
          v28 = (uint32_t *)*v26;
          sub_4EB870((int)(uintptr_t)(v26));
          if ( v28 == a2 + 5 )
            break;
          v26 = v28;
        }
      }
      opDelete(a2);
      if ( v27 == nullptr )
        break;
      a2 = v27;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_ITimeBasedEventListener_4be3a2::M_insert  (binary VA: 0xa8fa60)
// Original: std::_Rb_tree<ITimeBasedEventListener *,ITimeBasedEventListener *,std::_Identity<ITimeBasedEventListener *>,std::less<ITimeBasedEventListener *>,std::allocator<ITimeBasedEventListener *>>::_M_insert_
// ----------------------------------------------------------------------------
int * g4_std::Rb_tree_ITimeBasedEventListener_4be3a2::M_insert(int *a1, int a2, int a3, int a4, uint32_t *a5)
{
  char v5; // bp
  int v6;
  int v8;

  v5 = 1;
  if ( a3 == 0 && a4 != a2 + 4 )
    v5 = *a5 < *(uint32_t *)(a4 + 16);
  v6 = opNew(0x14u);
  if ( v6 != -16 )
    *(uint32_t *)(v6 + 16) = *a5;
  v8 = v6;
  sub_1904970(v5, v6, a4, a2 + 4);
  ++*(uint32_t *)(a2 + 20);
  *a1 = v8;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_unsigned_int_pair_unsign_fc278d::M_erase  (binary VA: 0xa8fb10)
// Original: std::_Rb_tree<unsigned int,std::pair<unsigned int const,xmldata::base_array::__SymbolicNames>,std::_Select1st<std::pair<unsigned int const,xmldata::base_array::__SymbolicNames>>,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,xmldata::base_array::__SymbolicNames>>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_unsigned_int_pair_unsign_fc278d::M_erase(int a1, char *a2)
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  uint32_t *v12;
  int v13;
  int v14;
  int v15;
  int v16;
  uint32_t *v17;
  int v18;
  int v19;
  int v20;
  uint32_t *v21;
  int v22;
  int v23;
  int v24;
  uint32_t *v25;
  int v26;
  int v27;
  int v28;
  uint32_t *v29;
  int v30;
  char *v31;
  int v32;
  char *v33;
  int v34;
  int v35;
  int v36;
  int v37;
  int v38;
  int v39;
  char *v40;
  uint32_t *v41;
  uint32_t *v42;
  uint32_t *v43;
  uint32_t *v44;
  uint32_t *v45;
  uint32_t *v46;
  uint32_t *v47;
  uint32_t *v48;
  uint32_t *v49;
  uint32_t *v50;
  uint32_t *v51;

  if ( a2 != nullptr )
  {
    while ( 1 )
    {
      v46 = *((uint32_t **)a2 + 3);
      if ( v46 != nullptr )
      {
        while ( 1 )
        {
          v47 = (uint32_t *)v46[3];
          if ( v47 != nullptr )
          {
            while ( 1 )
            {
              v48 = (uint32_t *)v47[3];
              if ( v48 != nullptr )
              {
                while ( 1 )
                {
                  v49 = (uint32_t *)v48[3];
                  if ( v49 != nullptr )
                  {
                    while ( 1 )
                    {
                      v50 = (uint32_t *)v49[3];
                      if ( v50 != nullptr )
                      {
                        while ( 1 )
                        {
                          v2 = (uint32_t *)v50[3];
                          v51 = v2;
                          if ( v2 != nullptr )
                          {
                            while ( 1 )
                            {
                              v3 = (uint32_t *)v2[3];
                              v45 = v3;
                              if ( v3 != nullptr )
                              {
                                while ( 1 )
                                {
                                  v4 = (uint32_t *)v3[3];
                                  v41 = v4;
                                  if ( v4 != nullptr )
                                  {
                                    while ( 1 )
                                    {
                                      g4_std::Rb_tree_unsigned_int_pair_unsign_fc278d::M_erase(
                                        a1,
                                        (char *)((void *)v4[3]));
                                      v5 = v41[7];
                                      v44 = (uint32_t *)v41[2];
                                      if ( v5 != 0 )
                                      {
                                        while ( 1 )
                                        {
                                          g4_std::Rb_tree_unsigned_int_pair_unsign_cdf969::M_erase(
                                            v41 + 5,
                                            *(uint32_t **)(v5 + 12));
                                          v6 = *(uint32_t *)(v5 + 8);
                                          opDelete((void *)v5);
                                          if ( v6 == 0 )
                                            break;
                                          v5 = v6;
                                        }
                                      }
                                      opDelete(v41);
                                      if ( v44 == nullptr )
                                        break;
                                      v41 = v44;
                                      v4 = v44;
                                    }
                                  }
                                  v7 = v45[7];
                                  v42 = (uint32_t *)v45[2];
                                  if ( v7 != 0 )
                                  {
                                    while ( 1 )
                                    {
                                      g4_std::Rb_tree_unsigned_int_pair_unsign_cdf969::M_erase(
                                        v45 + 5,
                                        *(uint32_t **)(v7 + 12));
                                      v8 = *(uint32_t *)(v7 + 8);
                                      opDelete((void *)v7);
                                      if ( v8 == 0 )
                                        break;
                                      v7 = v8;
                                    }
                                  }
                                  opDelete(v45);
                                  if ( v42 == nullptr )
                                    break;
                                  v45 = v42;
                                  v3 = v42;
                                }
                              }
                              v9 = v51[7];
                              v43 = (uint32_t *)v51[2];
                              if ( v9 != 0 )
                              {
                                while ( 1 )
                                {
                                  g4_std::Rb_tree_unsigned_int_pair_unsign_cdf969::M_erase(
                                    v51 + 5,
                                    *(uint32_t **)(v9 + 12));
                                  v10 = *(uint32_t *)(v9 + 8);
                                  opDelete((void *)v9);
                                  if ( v10 == 0 )
                                    break;
                                  v9 = v10;
                                }
                              }
                              opDelete(v51);
                              if ( v43 == nullptr )
                                break;
                              v51 = v43;
                              v2 = v43;
                            }
                          }
                          v11 = v50[7];
                          v12 = (uint32_t *)v50[2];
                          v13 = (int)(uintptr_t)(v50 + 5);
                          if ( v11 != 0 )
                          {
                            while ( 1 )
                            {
                              v35 = v13;
                              g4_std::Rb_tree_unsigned_int_pair_unsign_cdf969::M_erase(
                                v13,
                                *(uint32_t **)(v11 + 12));
                              v14 = *(uint32_t *)(v11 + 8);
                              opDelete((void *)v11);
                              v13 = v35;
                              if ( v14 == 0 )
                                break;
                              v11 = v14;
                            }
                          }
                          opDelete(v50);
                          if ( v12 == nullptr )
                            break;
                          v50 = v12;
                        }
                      }
                      v15 = (int)(uintptr_t)(v49 + 5);
                      v16 = v49[7];
                      v17 = (uint32_t *)v49[2];
                      if ( v16 != 0 )
                      {
                        while ( 1 )
                        {
                          v36 = v15;
                          g4_std::Rb_tree_unsigned_int_pair_unsign_cdf969::M_erase(
                            v15,
                            *(uint32_t **)(v16 + 12));
                          v18 = *(uint32_t *)(v16 + 8);
                          opDelete((void *)v16);
                          v15 = v36;
                          if ( v18 == 0 )
                            break;
                          v16 = v18;
                        }
                      }
                      opDelete(v49);
                      if ( v17 == nullptr )
                        break;
                      v49 = v17;
                    }
                  }
                  v19 = (int)(uintptr_t)(v48 + 5);
                  v20 = v48[7];
                  v21 = (uint32_t *)v48[2];
                  if ( v20 != 0 )
                  {
                    while ( 1 )
                    {
                      v37 = v19;
                      g4_std::Rb_tree_unsigned_int_pair_unsign_cdf969::M_erase(
                        v19,
                        *(uint32_t **)(v20 + 12));
                      v22 = *(uint32_t *)(v20 + 8);
                      opDelete((void *)v20);
                      v19 = v37;
                      if ( v22 == 0 )
                        break;
                      v20 = v22;
                    }
                  }
                  opDelete(v48);
                  if ( v21 == nullptr )
                    break;
                  v48 = v21;
                }
              }
              v23 = (int)(uintptr_t)(v47 + 5);
              v24 = v47[7];
              v25 = (uint32_t *)v47[2];
              if ( v24 != 0 )
              {
                while ( 1 )
                {
                  v38 = v23;
                  g4_std::Rb_tree_unsigned_int_pair_unsign_cdf969::M_erase(
                    v23,
                    *(uint32_t **)(v24 + 12));
                  v26 = *(uint32_t *)(v24 + 8);
                  opDelete((void *)v24);
                  v23 = v38;
                  if ( v26 == 0 )
                    break;
                  v24 = v26;
                }
              }
              opDelete(v47);
              if ( v25 == nullptr )
                break;
              v47 = v25;
            }
          }
          v27 = (int)(uintptr_t)(v46 + 5);
          v28 = v46[7];
          v29 = (uint32_t *)v46[2];
          if ( v28 != 0 )
          {
            while ( 1 )
            {
              v39 = v27;
              g4_std::Rb_tree_unsigned_int_pair_unsign_cdf969::M_erase(
                v27,
                *(uint32_t **)(v28 + 12));
              v30 = *(uint32_t *)(v28 + 8);
              opDelete((void *)v28);
              v27 = v39;
              if ( v30 == 0 )
                break;
              v28 = v30;
            }
          }
          opDelete(v46);
          if ( v29 == nullptr )
            break;
          v46 = v29;
        }
      }
      v31 = a2 + 20;
      v32 = *((uint32_t *)a2 + 7);
      v33 = *((char **)a2 + 2);
      if ( v32 != 0 )
      {
        while ( 1 )
        {
          v40 = v31;
          g4_std::Rb_tree_unsigned_int_pair_unsign_cdf969::M_erase(
            v31,
            *(uint32_t **)(v32 + 12));
          v34 = *(uint32_t *)(v32 + 8);
          opDelete((void *)v32);
          v31 = v40;
          if ( v34 == 0 )
            break;
          v32 = v34;
        }
      }
      opDelete(a2);
      if ( v33 == nullptr )
        break;
      a2 = v33;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: g4_std::map_unsigned_int_xmldata_bas_44e16a::Destroy  (binary VA: 0xa8ff20)
// Original: std::map<unsigned int,xmldata::base_array::__SymbolicNames>::~map
// ----------------------------------------------------------------------------
void g4_std::map_unsigned_int_xmldata_bas_44e16a::Destroy(char **self)
{
  g4_std::Rb_tree_unsigned_int_pair_unsign_fc278d::M_erase(
    (int)(uintptr_t)(self),
    *(self + 2));
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_unsigned_int_pair_unsign_74122d::M_erase  (binary VA: 0xa8ff50)
// Original: std::_Rb_tree<unsigned int,std::pair<unsigned int const,xmldata::base_struct::__SymbolicNames>,std::_Select1st<std::pair<unsigned int const,xmldata::base_struct::__SymbolicNames>>,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,xmldata::base_struct::__SymbolicNames>>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_unsigned_int_pair_unsign_74122d::M_erase(int a1, char *a2)
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  uint32_t *v12;
  int v13;
  int v14;
  int v15;
  int v16;
  uint32_t *v17;
  int v18;
  int v19;
  int v20;
  uint32_t *v21;
  int v22;
  int v23;
  int v24;
  uint32_t *v25;
  int v26;
  int v27;
  int v28;
  uint32_t *v29;
  int v30;
  char *v31;
  int v32;
  char *v33;
  int v34;
  int v35;
  int v36;
  int v37;
  int v38;
  int v39;
  char *v40;
  uint32_t *v41;
  uint32_t *v42;
  uint32_t *v43;
  uint32_t *v44;
  uint32_t *v45;
  uint32_t *v46;
  uint32_t *v47;
  uint32_t *v48;
  uint32_t *v49;
  uint32_t *v50;
  uint32_t *v51;

  if ( a2 != nullptr )
  {
    while ( 1 )
    {
      v46 = *((uint32_t **)a2 + 3);
      if ( v46 != nullptr )
      {
        while ( 1 )
        {
          v47 = (uint32_t *)v46[3];
          if ( v47 != nullptr )
          {
            while ( 1 )
            {
              v48 = (uint32_t *)v47[3];
              if ( v48 != nullptr )
              {
                while ( 1 )
                {
                  v49 = (uint32_t *)v48[3];
                  if ( v49 != nullptr )
                  {
                    while ( 1 )
                    {
                      v50 = (uint32_t *)v49[3];
                      if ( v50 != nullptr )
                      {
                        while ( 1 )
                        {
                          v2 = (uint32_t *)v50[3];
                          v51 = v2;
                          if ( v2 != nullptr )
                          {
                            while ( 1 )
                            {
                              v3 = (uint32_t *)v2[3];
                              v45 = v3;
                              if ( v3 != nullptr )
                              {
                                while ( 1 )
                                {
                                  v4 = (uint32_t *)v3[3];
                                  v41 = v4;
                                  if ( v4 != nullptr )
                                  {
                                    while ( 1 )
                                    {
                                      g4_std::Rb_tree_unsigned_int_pair_unsign_74122d::M_erase(
                                        a1,
                                        (char *)((void *)v4[3]));
                                      v5 = v41[7];
                                      v44 = (uint32_t *)v41[2];
                                      if ( v5 != 0 )
                                      {
                                        while ( 1 )
                                        {
                                          g4_std::Rb_tree_unsigned_int_pair_unsign_cdf969::M_erase(
                                            v41 + 5,
                                            *(uint32_t **)(v5 + 12));
                                          v6 = *(uint32_t *)(v5 + 8);
                                          opDelete((void *)v5);
                                          if ( v6 == 0 )
                                            break;
                                          v5 = v6;
                                        }
                                      }
                                      opDelete(v41);
                                      if ( v44 == nullptr )
                                        break;
                                      v41 = v44;
                                      v4 = v44;
                                    }
                                  }
                                  v7 = v45[7];
                                  v42 = (uint32_t *)v45[2];
                                  if ( v7 != 0 )
                                  {
                                    while ( 1 )
                                    {
                                      g4_std::Rb_tree_unsigned_int_pair_unsign_cdf969::M_erase(
                                        v45 + 5,
                                        *(uint32_t **)(v7 + 12));
                                      v8 = *(uint32_t *)(v7 + 8);
                                      opDelete((void *)v7);
                                      if ( v8 == 0 )
                                        break;
                                      v7 = v8;
                                    }
                                  }
                                  opDelete(v45);
                                  if ( v42 == nullptr )
                                    break;
                                  v45 = v42;
                                  v3 = v42;
                                }
                              }
                              v9 = v51[7];
                              v43 = (uint32_t *)v51[2];
                              if ( v9 != 0 )
                              {
                                while ( 1 )
                                {
                                  g4_std::Rb_tree_unsigned_int_pair_unsign_cdf969::M_erase(
                                    v51 + 5,
                                    *(uint32_t **)(v9 + 12));
                                  v10 = *(uint32_t *)(v9 + 8);
                                  opDelete((void *)v9);
                                  if ( v10 == 0 )
                                    break;
                                  v9 = v10;
                                }
                              }
                              opDelete(v51);
                              if ( v43 == nullptr )
                                break;
                              v51 = v43;
                              v2 = v43;
                            }
                          }
                          v11 = v50[7];
                          v12 = (uint32_t *)v50[2];
                          v13 = (int)(uintptr_t)(v50 + 5);
                          if ( v11 != 0 )
                          {
                            while ( 1 )
                            {
                              v35 = v13;
                              g4_std::Rb_tree_unsigned_int_pair_unsign_cdf969::M_erase(
                                v13,
                                *(uint32_t **)(v11 + 12));
                              v14 = *(uint32_t *)(v11 + 8);
                              opDelete((void *)v11);
                              v13 = v35;
                              if ( v14 == 0 )
                                break;
                              v11 = v14;
                            }
                          }
                          opDelete(v50);
                          if ( v12 == nullptr )
                            break;
                          v50 = v12;
                        }
                      }
                      v15 = (int)(uintptr_t)(v49 + 5);
                      v16 = v49[7];
                      v17 = (uint32_t *)v49[2];
                      if ( v16 != 0 )
                      {
                        while ( 1 )
                        {
                          v36 = v15;
                          g4_std::Rb_tree_unsigned_int_pair_unsign_cdf969::M_erase(
                            v15,
                            *(uint32_t **)(v16 + 12));
                          v18 = *(uint32_t *)(v16 + 8);
                          opDelete((void *)v16);
                          v15 = v36;
                          if ( v18 == 0 )
                            break;
                          v16 = v18;
                        }
                      }
                      opDelete(v49);
                      if ( v17 == nullptr )
                        break;
                      v49 = v17;
                    }
                  }
                  v19 = (int)(uintptr_t)(v48 + 5);
                  v20 = v48[7];
                  v21 = (uint32_t *)v48[2];
                  if ( v20 != 0 )
                  {
                    while ( 1 )
                    {
                      v37 = v19;
                      g4_std::Rb_tree_unsigned_int_pair_unsign_cdf969::M_erase(
                        v19,
                        *(uint32_t **)(v20 + 12));
                      v22 = *(uint32_t *)(v20 + 8);
                      opDelete((void *)v20);
                      v19 = v37;
                      if ( v22 == 0 )
                        break;
                      v20 = v22;
                    }
                  }
                  opDelete(v48);
                  if ( v21 == nullptr )
                    break;
                  v48 = v21;
                }
              }
              v23 = (int)(uintptr_t)(v47 + 5);
              v24 = v47[7];
              v25 = (uint32_t *)v47[2];
              if ( v24 != 0 )
              {
                while ( 1 )
                {
                  v38 = v23;
                  g4_std::Rb_tree_unsigned_int_pair_unsign_cdf969::M_erase(
                    v23,
                    *(uint32_t **)(v24 + 12));
                  v26 = *(uint32_t *)(v24 + 8);
                  opDelete((void *)v24);
                  v23 = v38;
                  if ( v26 == 0 )
                    break;
                  v24 = v26;
                }
              }
              opDelete(v47);
              if ( v25 == nullptr )
                break;
              v47 = v25;
            }
          }
          v27 = (int)(uintptr_t)(v46 + 5);
          v28 = v46[7];
          v29 = (uint32_t *)v46[2];
          if ( v28 != 0 )
          {
            while ( 1 )
            {
              v39 = v27;
              g4_std::Rb_tree_unsigned_int_pair_unsign_cdf969::M_erase(
                v27,
                *(uint32_t **)(v28 + 12));
              v30 = *(uint32_t *)(v28 + 8);
              opDelete((void *)v28);
              v27 = v39;
              if ( v30 == 0 )
                break;
              v28 = v30;
            }
          }
          opDelete(v46);
          if ( v29 == nullptr )
            break;
          v46 = v29;
        }
      }
      v31 = a2 + 20;
      v32 = *((uint32_t *)a2 + 7);
      v33 = *((char **)a2 + 2);
      if ( v32 != 0 )
      {
        while ( 1 )
        {
          v40 = v31;
          g4_std::Rb_tree_unsigned_int_pair_unsign_cdf969::M_erase(
            v31,
            *(uint32_t **)(v32 + 12));
          v34 = *(uint32_t *)(v32 + 8);
          opDelete((void *)v32);
          v31 = v40;
          if ( v34 == 0 )
            break;
          v32 = v34;
        }
      }
      opDelete(a2);
      if ( v33 == nullptr )
        break;
      a2 = v33;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: g4_std::map_unsigned_int_xmldata_bas_8660d0::Destroy  (binary VA: 0xa90360)
// Original: std::map<unsigned int,xmldata::base_struct::__SymbolicNames>::~map
// ----------------------------------------------------------------------------
void g4_std::map_unsigned_int_xmldata_bas_8660d0::Destroy(char **self)
{
  g4_std::Rb_tree_unsigned_int_pair_unsign_74122d::M_erase(
    (int)(uintptr_t)(self),
    *(self + 2));
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_grapher_ActorContext_con_606dda::M_erase  (binary VA: 0xa90980)
// Original: std::_Rb_tree<grapher::ActorContext const*,std::pair<grapher::ActorContext const* const,LevelObject *>,std::_Select1st<std::pair<grapher::ActorContext const* const,LevelObject *>>,std::less<grapher::ActorContext const*>,std::allocator<std::pair<grapher::ActorContext const* const,LevelObject *>>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_grapher_ActorContext_con_606dda::M_erase(int a1, uint32_t *a2)
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  int v9;
  int v10;
  uint32_t *v11;
  uint32_t *v12;
  uint32_t *v13;
  uint32_t *v14;
  uint32_t *v15;
  uint32_t *v16;
  uint32_t *v17;
  uint32_t *v18;
  uint32_t *v19;
  uint32_t *v20;
  uint32_t *v21;
  uint32_t *v22;
  uint32_t *v23;
  uint32_t *v24;
  uint32_t *v25;

  if ( a2 != nullptr )
  {
    while ( 1 )
    {
      v2 = (uint32_t *)a2[3];
      v21 = v2;
      if ( v2 != nullptr )
      {
        while ( 1 )
        {
          v3 = (uint32_t *)v2[3];
          v22 = v3;
          if ( v3 != nullptr )
          {
            while ( 1 )
            {
              v4 = (uint32_t *)v3[3];
              v23 = v4;
              if ( v4 != nullptr )
              {
                while ( 1 )
                {
                  v5 = (uint32_t *)v4[3];
                  v24 = v5;
                  if ( v5 != nullptr )
                  {
                    while ( 1 )
                    {
                      v6 = (uint32_t *)v5[3];
                      v25 = v6;
                      if ( v6 != nullptr )
                      {
                        while ( 1 )
                        {
                          v7 = (uint32_t *)v6[3];
                          v20 = v7;
                          if ( v7 != nullptr )
                          {
                            while ( 1 )
                            {
                              v8 = (uint32_t *)v7[3];
                              v19 = v8;
                              if ( v8 != nullptr )
                              {
                                while ( 1 )
                                {
                                  v9 = v8[3];
                                  if ( v9 != 0 )
                                  {
                                    while ( 1 )
                                    {
                                      g4_std::Rb_tree_grapher_ActorContext_con_606dda::M_erase(
                                        a1,
                                        (uint32_t *)(*(void **)(v9 + 12)));
                                      v10 = *(uint32_t *)(v9 + 8);
                                      opDelete((void *)v9);
                                      if ( v10 == 0 )
                                        break;
                                      v9 = v10;
                                    }
                                  }
                                  v11 = (uint32_t *)v19[2];
                                  opDelete(v19);
                                  if ( v11 == nullptr )
                                    break;
                                  v19 = v11;
                                  v8 = v11;
                                }
                              }
                              v12 = (uint32_t *)v20[2];
                              opDelete(v20);
                              if ( v12 == nullptr )
                                break;
                              v20 = v12;
                              v7 = v12;
                            }
                          }
                          v13 = (uint32_t *)v25[2];
                          opDelete(v25);
                          if ( v13 == nullptr )
                            break;
                          v25 = v13;
                          v6 = v13;
                        }
                      }
                      v14 = (uint32_t *)v24[2];
                      opDelete(v24);
                      if ( v14 == nullptr )
                        break;
                      v24 = v14;
                      v5 = v14;
                    }
                  }
                  v15 = (uint32_t *)v23[2];
                  opDelete(v23);
                  if ( v15 == nullptr )
                    break;
                  v23 = v15;
                  v4 = v15;
                }
              }
              v16 = (uint32_t *)v22[2];
              opDelete(v22);
              if ( v16 == nullptr )
                break;
              v22 = v16;
              v3 = v16;
            }
          }
          v17 = (uint32_t *)v21[2];
          opDelete(v21);
          if ( v17 == nullptr )
            break;
          v21 = v17;
          v2 = v17;
        }
      }
      v18 = (uint32_t *)a2[2];
      opDelete(a2);
      if ( v18 == nullptr )
        break;
      a2 = v18;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: g4_std::map_grapher_ActorContext_con_06ea92::Destroy  (binary VA: 0xa90b30)
// Original: std::map<grapher::ActorContext const*,LevelObject *>::~map
// ----------------------------------------------------------------------------
void g4_std::map_grapher_ActorContext_con_06ea92::Destroy(std::map<grapher::ActorContext::Self const*,LevelObject *> *self)
{
  g4_std::Rb_tree_grapher_ActorContext_con_606dda::M_erase(
    (int)(uintptr_t)(self),
    *((uint32_t **)self + 2));
}

// ----------------------------------------------------------------------------
// Function: sub_A90B60  (binary VA: 0xa90b60)
// Original: sub_A90B60
// ----------------------------------------------------------------------------
int sub_A90B60(int a1, char **a2, char *a3, uint32_t *a4)
{
  char *v4;
  char *v5;
  int v6;
  bool v7;
  int result;
  int v9;
  char *v10;
  int v11;
  int v12;
  int i;
  bool v14;
  int v15;
  bool v16;
  bool v17;
  int v18;
  int v19;
  bool v20;
  char *v21;
  int v22;
  bool v23;
  int v24;
  bool v25;
  int v26;
  int v27;
  bool v28;
  int v29;
  int v30;
  int v31;
  char *v32;
  char *v33;
  char *v34;
  char *v35;
  char *v36;
  char *v37;
  char *v38;
  char *v39;
  char *v40;
  char *v41;
  char *v42;

  v4 = a3;
  v5 = *a2;
  if ( *(uint32_t *)(a1 + 12) == 0 )
  {
    result = 0;
    if ( a3 == v5 )
      return result;
    v9 = *v5;
    if ( *(uint32_t *)(*(uint32_t *)(a1 + 4) - 12) != 0 )
      goto LABEL_17;
LABEL_12:
    if ( *(uint8_t *)(a1 + 9) != 0 && v9 != -1 && (*(uint8_t *)(ctype_ + (uint8_t)v9 + 1) & 8) != 0 )
    {
      while ( 1 )
      {
        v10 = v5 + 1;
        *a2 = v5 + 1;
        if ( v4 == v5 + 1 )
          break;
        ++v5;
        v9 = *v10;
        if ( *(uint32_t *)(*(uint32_t *)(a1 + 4) - 12) == 0 )
          goto LABEL_12;
LABEL_17:
        v32 = v4;
        v11 = (int)(uintptr_t)(sub_1937EB0(a1 + 4, v9, 0));
        v5 = *a2;
        v4 = v32;
        if ( v11 == -1 )
          goto LABEL_18;
      }
      v12 = *(uint32_t *)(a1 + 12);
      v5 = v4;
    }
    else
    {
LABEL_18:
      v12 = *(uint32_t *)(a1 + 12);
    }
    if ( v12 == 0 )
    {
      result = 0;
      if ( v4 == v5 )
        return result;
      i = *v5;
      if ( *(uint32_t *)(*(uint32_t *)a1 - 12) != 0 )
      {
        v35 = v4;
        v14 = sub_1937EB0(a1, *v5, 0) != (char *)(intptr_t)(-1);
        v42 = *a2;
        v4 = v35;
      }
      else
      {
        if ( *(uint8_t *)(a1 + 8) == 0 )
          goto LABEL_35;
        v14 = false;
        if ( i != -1 )
          v14 = (*(uint8_t *)(ctype_ + (uint8_t)i + 1) & 0x10) != 0;
        v42 = v5;
      }
      if ( v14 )
      {
        *a2 = ++v42;
        goto LABEL_41;
      }
      if ( v4 != v42 )
      {
        for ( i = *v42; ; i = v42[1] )
        {
LABEL_35:
          if ( *(uint32_t *)(*(uint32_t *)(a1 + 4) - 12) != 0 )
          {
            v33 = v4;
            v18 = (int)(uintptr_t)(sub_1937EB0(a1 + 4, i, 0));
            v4 = v33;
            v17 = v18 != -1;
          }
          else
          {
            if ( *(uint8_t *)(a1 + 9) == 0 || i == -1 )
              goto LABEL_28;
            v17 = (*(uint8_t *)(ctype_ + (uint8_t)i + 1) & 8) != 0;
          }
          if ( v17 )
            goto LABEL_40;
LABEL_28:
          v42 = *a2;
          v15 = **a2;
          if ( *(uint32_t *)(*(uint32_t *)a1 - 12) != 0 )
          {
            v34 = v4;
            v16 = sub_1937EB0(a1, v15, 0) != (char *)(intptr_t)(-1);
            v42 = *a2;
            v4 = v34;
          }
          else
          {
            if ( *(uint8_t *)(a1 + 8) == 0 || v15 == -1 )
              goto LABEL_33;
            v16 = (*(uint8_t *)(ctype_ + (uint8_t)v15 + 1) & 0x10) != 0;
          }
          if ( v16 )
            goto LABEL_41;
LABEL_33:
          *a2 = v42 + 1;
          if ( v4 == v42 + 1 )
          {
            v42 = v4;
            goto LABEL_41;
          }
        }
      }
      goto LABEL_41;
    }
  }
  v41 = v5;
  if ( v4 != v5 )
  {
    v6 = *v5;
    if ( *(uint32_t *)(*(uint32_t *)a1 - 12) != 0 )
    {
      v37 = v4;
      v27 = (int)(uintptr_t)(sub_1937EB0(a1, v6, 0));
      v4 = v37;
      v7 = v27 != -1;
    }
    else
    {
      if ( *(uint8_t *)(a1 + 8) == 0 )
        goto LABEL_48;
      if ( v6 == -1 )
      {
LABEL_47:
        v41 = *a2;
        v6 = **a2;
LABEL_48:
        v19 = *(uint32_t *)(a1 + 4);
        v31 = v19;
        if ( *(uint8_t *)(a1 + 16) != 0 )
          goto LABEL_49;
        if ( *(uint32_t *)(v19 - 12) != 0 )
        {
          v38 = v4;
          v29 = (int)(uintptr_t)(sub_1937EB0(a1 + 4, v6, 0));
          v4 = v38;
          v28 = v29 != -1;
        }
        else
        {
          if ( *(uint8_t *)(a1 + 9) == 0 )
            goto LABEL_55;
          if ( v6 == -1 )
            goto LABEL_83;
          v28 = (*(uint8_t *)(ctype_ + (uint8_t)v6 + 1) & 8) != 0;
        }
        if ( v28 )
          goto LABEL_61;
        v31 = *(uint32_t *)(a1 + 4);
LABEL_83:
        v41 = *a2;
        v6 = **a2;
        v19 = v31;
LABEL_49:
        if ( *(uint32_t *)(v19 - 12) != 0 )
        {
          v40 = v4;
          v20 = sub_1937EB0(a1 + 4, v6, 0) != (char *)(intptr_t)(-1);
          v41 = *a2;
          v4 = v40;
        }
        else
        {
          if ( *(uint8_t *)(a1 + 9) == 0 || v6 == -1 )
          {
LABEL_55:
            v21 = v41;
            if ( v4 != v41 )
            {
              while ( 1 )
              {
                v22 = *v21;
                if ( *(uint32_t *)(*(uint32_t *)(a1 + 4) - 12) != 0 )
                  break;
                if ( *(uint8_t *)(a1 + 9) != 0 )
                {
                  if ( v22 != -1 )
                  {
                    v23 = (*(uint8_t *)(ctype_ + (uint8_t)v22 + 1) & 8) != 0;
                    goto LABEL_60;
                  }
LABEL_62:
                  v41 = *a2;
                }
                v24 = *v41;
                if ( *(uint32_t *)(*(uint32_t *)a1 - 12) != 0 )
                {
                  v39 = v4;
                  v30 = (int)(uintptr_t)(sub_1937EB0(a1, v24, 0));
                  v4 = v39;
                  v25 = v30 != -1;
LABEL_67:
                  if ( v25 )
                    goto LABEL_61;
                  goto LABEL_68;
                }
                if ( *(uint8_t *)(a1 + 8) != 0 )
                {
                  if ( v24 != -1 )
                  {
                    v25 = (*(uint8_t *)(ctype_ + (uint8_t)v24 + 1) & 0x10) != 0;
                    goto LABEL_67;
                  }
LABEL_68:
                  v41 = *a2;
                }
                v21 = v41 + 1;
                *a2 = v41 + 1;
                if ( v4 == v41 + 1 )
                  goto LABEL_61;
                ++v41;
              }
              v36 = v4;
              v26 = (int)(uintptr_t)(sub_1937EB0(a1 + 4, v22, 0));
              v4 = v36;
              v23 = v26 != -1;
LABEL_60:
              if ( v23 )
                goto LABEL_61;
              goto LABEL_62;
            }
LABEL_61:
            *(uint8_t *)(a1 + 16) = 1;
LABEL_40:
            v42 = *a2;
LABEL_41:
            sub_193A9B0((int)(uintptr_t)(a4), 0, *(uint32_t *)(*a4 - 12), v5, v42 - v5);
            return 1;
          }
          v20 = (*(uint8_t *)(ctype_ + (uint8_t)v6 + 1) & 8) != 0;
        }
        if ( v20 )
        {
          v5 = v41 + 1;
          *a2 = ++v41;
        }
        goto LABEL_55;
      }
      v7 = (*(uint8_t *)(ctype_ + (uint8_t)v6 + 1) & 0x10) != 0;
    }
    if ( v7 )
    {
      if ( *(uint8_t *)(a1 + 16) != 0 )
      {
        ++*a2;
        *(uint8_t *)(a1 + 16) = 0;
        v42 = *a2;
        goto LABEL_41;
      }
      goto LABEL_61;
    }
    goto LABEL_47;
  }
  result = 0;
  if ( *(uint8_t *)(a1 + 16) == 0 )
  {
    *(uint8_t *)(a1 + 16) = 1;
    sub_193A9B0((int)(uintptr_t)(a4), 0, *(uint32_t *)(*a4 - 12), v4, *a2 - v4);
    return 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: g4_std::deque_char_id_b2e33c::M_reallocate_map  (binary VA: 0xa91ce0)
// Original: std::deque<char>::_M_reallocate_map
// ----------------------------------------------------------------------------
int g4_std::deque_char_id_b2e33c::M_reallocate_map(std::deque<char> *self, unsigned int a2, bool a3)
{
  int *src;
  unsigned int v4;
  int v5;
  int v6;
  unsigned int v7;
  unsigned int v8;
  unsigned int v9;
  int *dest;
  int v11;
  int v12;
  unsigned int v13;
  unsigned int v14;
  int v15;
  unsigned int v16;
  const void *v17;
  int v18;
  int v19;
  int *v20;
  int v21;
  int result;
  int v23;
  int v24;
  int v25;
  int v26;
  unsigned int v27;

  src = *((int **)self + 5);
  v26 = *((uint32_t *)self + 9);
  v4 = *((uint32_t *)self + 1);
  v5 = ((v26 - (int)(uintptr_t)(src)) >> 2) + 1;
  v6 = v5 + a2;
  if ( v4 <= 2 * (v5 + a2) )
  {
    v13 = a2;
    if ( a2 < v4 )
      v13 = *((uint32_t *)self + 1);
    v14 = v4 + v13 + 2;
    v27 = v14;
    if ( v14 > 0x3FFFFFFF )
      sub_18FFEE0(v4, v6);
    v15 = opNew(4 * v14);
    v16 = 0;
    if ( a3 )
      v16 = 4 * a2;
    v17 = *((const void **)self + 5);
    dest = (int *)(v15 + v16 + 4 * ((v27 - (v5 + a2)) >> 1));
    v18 = ((int32_t)(*((uint32_t *)self + 9) + 4 - (int)(uintptr_t)(v17))) >> 2;
    if ( v18 != 0 )
    {
      v25 = v15;
      memmove(dest, v17, 4 * v18);
      v15 = v25;
    }
    v24 = v15;
    opDelete(*(void **)self);
    *(uint32_t *)self = v24;
    *((uint32_t *)self + 1) = v27;
  }
  else
  {
    v7 = v4 - v6;
    v8 = 0;
    v9 = v7 >> 1;
    if ( a3 )
      v8 = 4 * a2;
    dest = (int *)(*(uint32_t *)self + v8 + 4 * v9);
    v11 = v26 + 4 - (uint32_t)(uintptr_t)(src);
    if ( src <= dest )
    {
      v23 = v11 >> 2;
      if ( v23 != 0 )
        memmove(&dest[v5 - v23], src, 4 * v23);
    }
    else
    {
      v12 = v11 >> 2;
      if ( v12 != 0 )
        memmove(dest, src, 4 * v12);
    }
  }
  *((uint32_t *)self + 5) = (uint32_t)(uintptr_t)(dest);
  v19 = *dest;
  *((uint32_t *)self + 3) = *dest;
  *((uint32_t *)self + 4) = v19 + 512;
  v20 = &dest[v5 - 1];
  *((uint32_t *)self + 9) = (uint32_t)(uintptr_t)(v20);
  v21 = *v20;
  *((uint32_t *)self + 7) = v21;
  result = v21 + 512;
  *((uint32_t *)self + 8) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A91E80  (binary VA: 0xa91e80)
// Original: sub_A91E80
// ----------------------------------------------------------------------------
void sub_A91E80(char **a1, uint8_t *a2, uint8_t *a3, int a4, char *a5, int a6, char *a7, char *a8, char *a9, int a10)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_a91e80)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6, (uint32_t)(uintptr_t)a7, (uint32_t)(uintptr_t)a8, (uint32_t)(uintptr_t)a9, (uint32_t)a10);
}

// ----------------------------------------------------------------------------
// Function: sub_A92AC0  (binary VA: 0xa92ac0)
// Original: sub_A92AC0
// ----------------------------------------------------------------------------
void sub_A92AC0(char **a1, uint8_t *a2, uint8_t *a3, int a4, char *a5, int a6)
{
  char *v6;
  int v7;
  uint8_t *v8;
  char *v9;
  char *v10;

  v6 = *a1;
  if ( *((int *)*a1 - 1) < 0 )
  {
    v7 = (int)(uintptr_t)(&v6[*((uint32_t *)v6 - 3)]);
  }
  else
  {
    sub_19397C0(a1);
    v6 = *a1;
    v7 = (int)(uintptr_t)(&(*a1)[*((uint32_t *)*a1 - 3)]);
    if ( *((int *)*a1 - 1) >= 0 )
    {
      sub_19397C0(a1);
      v6 = *a1;
    }
  }
  if ( v6 != (char *)v7 && a3 != a2 )
  {
    while ( 2 )
    {
      while ( v6 == (char *)v7 || *v6 != *a2 )
      {
LABEL_16:
        if ( (char *)v7 == ++v6 )
          return;
      }
      v8 = a2;
      v9 = v6;
      v10 = v6;
      do
      {
        ++v9;
        ++v8;
        if ( (char *)v7 == v9 )
        {
          if ( v8 != a3 )
            goto LABEL_16;
LABEL_12:
          if ( v6 != v9 )
            sub_A91E80(a1, a2, a3, a4, a5, a6, v6, v9, a5, a6);
          return;
        }
        if ( v8 == a3 )
          goto LABEL_12;
      }
      while ( *v9 == *v8 );
      ++v6;
      if ( (char *)v7 != v10 + 1 )
        continue;
      break;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A92C00  (binary VA: 0xa92c00)
// Original: sub_A92C00
// ----------------------------------------------------------------------------
int sub_A92C00(int a1, uint32_t *a2, int a3, int a4, int a5, int a6, int a7, char **a8)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_a92c00)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7, (uint32_t)(uintptr_t)a8);
}

// ----------------------------------------------------------------------------
// Function: sub_A92E90  (binary VA: 0xa92e90)
// Original: sub_A92E90
// ----------------------------------------------------------------------------
int sub_A92E90(int a1, int a2, int a3, int a4, int a5, char a6, unsigned int *a7)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_a92e90)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)(uintptr_t)a7);
}


