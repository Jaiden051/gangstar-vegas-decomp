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
#include "Game/AI/TU18_TemplateLoaderAndAICamera.h"
#include "Game/AI/TemplateManagers.h"
#include "Game/AI/TemplateData.h"
#include "Game/CoreStates/CoreUtilDebugTweaker.h"
#include "Game/CoreStates/DebugTabsAndTweaks.h"
#include "Game/CoreStates/EventSystem.h"
#include "Game/Entity/XmlMap.h"
#include "Game/Online/SystemSingletons.h"
#include "Game/Rendering/SceneUserDataAndGameplayMisc.h"

#include <new>

// recovered from x86 (sources/Recovered)
extern "C" int g4_noop_ret0();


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
extern "C" void g4r_a7a270(void);

// ----------------------------------------------------------------------------
// Function: sub_A188C0  (binary VA: 0xa188c0)
// Original: StreamGlfFile::~StreamGlfFile() [D1] (LinkerSymbolBridge.inl pinned)
// ----------------------------------------------------------------------------
int (**sub_A188C0(int selfAddr))(int)
{
  reinterpret_cast<StreamGlfFile *>(static_cast<uintptr_t>(selfAddr))->StreamGlfFile::~StreamGlfFile();
  return reinterpret_cast<int (**)(int)>(&off_2068E68);
}

// ----------------------------------------------------------------------------
// Function: sub_A23BD0  (binary VA: 0xa23bd0)
// Original: DebugConsole::~DebugConsole() [D1] (LinkerSymbolBridge.inl pinned)
// ----------------------------------------------------------------------------
int (**sub_A23BD0(int selfAddr))(int)
{
  reinterpret_cast<DebugConsole *>(static_cast<uintptr_t>(selfAddr))->DebugConsole::~DebugConsole();
  return reinterpret_cast<int (**)(int)>(&off_2048CA0);
}

// ----------------------------------------------------------------------------
// Function: sub_A3A260  (binary VA: 0xa3a260)
// Original: TemplateManagerXMLLoader::~TemplateManagerXMLLoader() [D1] (LinkerSymbolBridge.inl pinned)
// ----------------------------------------------------------------------------
int (**sub_A3A260(int selfAddr))(int)
{
  reinterpret_cast<TemplateManagerXMLLoader *>(static_cast<uintptr_t>(selfAddr))->TemplateManagerXMLLoader::~TemplateManagerXMLLoader();
  return reinterpret_cast<int (**)(int)>(&off_2048CA0);
}

// ----------------------------------------------------------------------------
// Function: sub_A3C1F0  (binary VA: 0xa3c1f0)
// Original: ServerTimer::~ServerTimer() (LinkerSymbolBridge.inl pinned)
// ----------------------------------------------------------------------------
int (**sub_A3C1F0(void *selfPtr))(int)
{
  auto *self = static_cast<ServerTimer *>(selfPtr);
  self->ServerTimer::~ServerTimer();
  return reinterpret_cast<int (**)(int)>(*reinterpret_cast<uintptr_t *>(self));
}

// ----------------------------------------------------------------------------
// Function: sub_A3E3D0  (binary VA: 0xa3e3d0)
// Original: TemplateData::TemplateData()
// ----------------------------------------------------------------------------
int sub_A3E3D0(int selfAddr)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(selfAddr))) TemplateData();
  return selfAddr + 148;
}

// ----------------------------------------------------------------------------
// Function: sub_A3E840  (binary VA: 0xa3e840)
// Original: TemplateManagerXMLLoader::TemplateManagerXMLLoader()
// ----------------------------------------------------------------------------
int sub_A3E840(int selfAddr)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(selfAddr))) TemplateManagerXMLLoader();
  return selfAddr;
}

// ----------------------------------------------------------------------------
// Function: sub_A3F880  (binary VA: 0xa3f880)
// Original: TimeBasedManager::TimeBasedManager()
// ----------------------------------------------------------------------------
int sub_A3F880(int selfAddr)
{
  auto *self = new (reinterpret_cast<void *>(static_cast<uintptr_t>(selfAddr))) TimeBasedManager();
  return self->m_isDeviceRooted ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A41350  (binary VA: 0xa41350)
// Original: TimeBasedManager::GetServerTimeSec()
// ----------------------------------------------------------------------------
int sub_A41350(int selfAddr)
{
  auto *self = reinterpret_cast<TimeBasedManager *>(static_cast<uintptr_t>(selfAddr));
  struct timespec realtimeClock;
  clock_gettime(CLOCK_REALTIME, &realtimeClock);
  if ( self->m_useDebugTime )
    return self->m_debugTimespecSec;

  const uint32_t baseServerSec = self->m_field4C;
  struct timespec monotonicClock;
  clock_gettime(CLOCK_MONOTONIC, &monotonicClock);
  clock_gettime(CLOCK_REALTIME, &realtimeClock);

  __time_t currentSec = monotonicClock.tv_sec;
  if ( self->m_useDebugTime )
    currentSec = self->m_debugTimespecSec;
  return static_cast<int>(baseServerSec) + static_cast<int>(currentSec) - self->m_serverTimeSec;
}

// ----------------------------------------------------------------------------
// Function: sub_A41440  (binary VA: 0xa41440)
// Original: TimeBasedManager::GetMonotonicTimeSec()
// ----------------------------------------------------------------------------
__time_t sub_A41440(int selfAddr)
{
  auto *self = reinterpret_cast<TimeBasedManager *>(static_cast<uintptr_t>(selfAddr));
  struct timespec monotonicClock;
  struct timespec realtimeClock;
  clock_gettime(CLOCK_MONOTONIC, &monotonicClock);
  clock_gettime(CLOCK_REALTIME, &realtimeClock);
  if ( self->m_useDebugTime )
    return self->m_debugTimespecSec;
  return monotonicClock.tv_sec;
}

// ----------------------------------------------------------------------------
// Function: sub_A41690  (binary VA: 0xa41690)
// Original: TimeBasedManager::IsServerTimeSynced()
// ----------------------------------------------------------------------------
int sub_A41690(int selfAddr)
{
  auto *self = reinterpret_cast<TimeBasedManager *>(static_cast<uintptr_t>(selfAddr));
  return self->m_serverTimeSynced ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A46990  (binary VA: 0xa46990)
// Original: StreamGlfFile::StreamGlfFile(void *, bool, bool)
// ----------------------------------------------------------------------------
int sub_A46990(int selfAddr, int streamAddr, char ownsStream, uint8_t isWriteMode)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(selfAddr))) StreamGlfFile(
      reinterpret_cast<void *>(static_cast<uintptr_t>(streamAddr)), ownsStream != 0, isWriteMode != 0);
  return selfAddr;
}

// ----------------------------------------------------------------------------
// Function: sub_A48D90  (binary VA: 0xa48d90)
// Original: sub_A48D90
// ----------------------------------------------------------------------------
int sub_A48D90(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a48d90)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A48F60  (binary VA: 0xa48f60)
// Original: sub_A48F60
// ----------------------------------------------------------------------------
int sub_A48F60(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a48f60)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A49130  (binary VA: 0xa49130)
// Original: sub_A49130
// ----------------------------------------------------------------------------
int sub_A49130(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a49130)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A492E0  (binary VA: 0xa492e0)
// Original: sub_A492E0
// ----------------------------------------------------------------------------
int sub_A492E0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a492e0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A494B0  (binary VA: 0xa494b0)
// Original: sub_A494B0
// ----------------------------------------------------------------------------
int sub_A494B0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a494b0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A49680  (binary VA: 0xa49680)
// Original: sub_A49680
// ----------------------------------------------------------------------------
int sub_A49680(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a49680)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A49850  (binary VA: 0xa49850)
// Original: sub_A49850
// ----------------------------------------------------------------------------
int sub_A49850(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a49850)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A49A20  (binary VA: 0xa49a20)
// Original: sub_A49A20
// ----------------------------------------------------------------------------
int sub_A49A20(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a49a20)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A49BF0  (binary VA: 0xa49bf0)
// Original: sub_A49BF0
// ----------------------------------------------------------------------------
int sub_A49BF0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a49bf0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A49DA0  (binary VA: 0xa49da0)
// Original: sub_A49DA0
// ----------------------------------------------------------------------------
int sub_A49DA0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a49da0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A49F70  (binary VA: 0xa49f70)
// Original: sub_A49F70
// ----------------------------------------------------------------------------
int sub_A49F70(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a49f70)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A4A140  (binary VA: 0xa4a140)
// Original: sub_A4A140
// ----------------------------------------------------------------------------
int sub_A4A140(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a4a140)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A4A310  (binary VA: 0xa4a310)
// Original: sub_A4A310
// ----------------------------------------------------------------------------
int sub_A4A310(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a4a310)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A4A4C0  (binary VA: 0xa4a4c0)
// Original: sub_A4A4C0
// ----------------------------------------------------------------------------
int sub_A4A4C0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a4a4c0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A4A670  (binary VA: 0xa4a670)
// Original: sub_A4A670
// ----------------------------------------------------------------------------
int sub_A4A670(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a4a670)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A4A840  (binary VA: 0xa4a840)
// Original: sub_A4A840
// ----------------------------------------------------------------------------
int sub_A4A840(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a4a840)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A4AA10  (binary VA: 0xa4aa10)
// Original: sub_A4AA10
// ----------------------------------------------------------------------------
int sub_A4AA10(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a4aa10)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A4ABC0  (binary VA: 0xa4abc0)
// Original: sub_A4ABC0
// ----------------------------------------------------------------------------
int sub_A4ABC0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a4abc0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A4AD90  (binary VA: 0xa4ad90)
// Original: sub_A4AD90
// ----------------------------------------------------------------------------
int sub_A4AD90(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a4ad90)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A4AF60  (binary VA: 0xa4af60)
// Original: sub_A4AF60
// ----------------------------------------------------------------------------
int sub_A4AF60(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a4af60)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A4B130  (binary VA: 0xa4b130)
// Original: sub_A4B130
// ----------------------------------------------------------------------------
int sub_A4B130(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a4b130)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A4B300  (binary VA: 0xa4b300)
// Original: sub_A4B300
// ----------------------------------------------------------------------------
int sub_A4B300(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a4b300)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A4B4D0  (binary VA: 0xa4b4d0)
// Original: sub_A4B4D0
// ----------------------------------------------------------------------------
int sub_A4B4D0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a4b4d0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A4B6A0  (binary VA: 0xa4b6a0)
// Original: sub_A4B6A0
// ----------------------------------------------------------------------------
int sub_A4B6A0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a4b6a0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A4B870  (binary VA: 0xa4b870)
// Original: sub_A4B870
// ----------------------------------------------------------------------------
int sub_A4B870(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a4b870)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A4BA40  (binary VA: 0xa4ba40)
// Original: sub_A4BA40
// ----------------------------------------------------------------------------
int sub_A4BA40(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a4ba40)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A4BBF0  (binary VA: 0xa4bbf0)
// Original: sub_A4BBF0
// ----------------------------------------------------------------------------
int sub_A4BBF0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a4bbf0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A4BDA0  (binary VA: 0xa4bda0)
// Original: sub_A4BDA0
// ----------------------------------------------------------------------------
int sub_A4BDA0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a4bda0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A4BF70  (binary VA: 0xa4bf70)
// Original: sub_A4BF70
// ----------------------------------------------------------------------------
int sub_A4BF70(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a4bf70)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A4C120  (binary VA: 0xa4c120)
// Original: sub_A4C120
// ----------------------------------------------------------------------------
int sub_A4C120(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a4c120)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A4C2F0  (binary VA: 0xa4c2f0)
// Original: sub_A4C2F0
// ----------------------------------------------------------------------------
int sub_A4C2F0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a4c2f0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A4C4C0  (binary VA: 0xa4c4c0)
// Original: sub_A4C4C0
// ----------------------------------------------------------------------------
int sub_A4C4C0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a4c4c0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A4C690  (binary VA: 0xa4c690)
// Original: sub_A4C690
// ----------------------------------------------------------------------------
int sub_A4C690(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a4c690)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A4C860  (binary VA: 0xa4c860)
// Original: sub_A4C860
// ----------------------------------------------------------------------------
int sub_A4C860(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a4c860)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A4CA10  (binary VA: 0xa4ca10)
// Original: sub_A4CA10
// ----------------------------------------------------------------------------
int sub_A4CA10(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a4ca10)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A4CBC0  (binary VA: 0xa4cbc0)
// Original: sub_A4CBC0
// ----------------------------------------------------------------------------
int sub_A4CBC0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a4cbc0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A4CD70  (binary VA: 0xa4cd70)
// Original: sub_A4CD70
// ----------------------------------------------------------------------------
int sub_A4CD70(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a4cd70)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A4CF20  (binary VA: 0xa4cf20)
// Original: sub_A4CF20
// ----------------------------------------------------------------------------
int sub_A4CF20(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a4cf20)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A4D0D0  (binary VA: 0xa4d0d0)
// Original: sub_A4D0D0
// ----------------------------------------------------------------------------
int sub_A4D0D0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a4d0d0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A4D280  (binary VA: 0xa4d280)
// Original: sub_A4D280
// ----------------------------------------------------------------------------
int sub_A4D280(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a4d280)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A4D430  (binary VA: 0xa4d430)
// Original: sub_A4D430
// ----------------------------------------------------------------------------
int sub_A4D430(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a4d430)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A4D5E0  (binary VA: 0xa4d5e0)
// Original: sub_A4D5E0
// ----------------------------------------------------------------------------
int sub_A4D5E0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a4d5e0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A4D7B0  (binary VA: 0xa4d7b0)
// Original: sub_A4D7B0
// ----------------------------------------------------------------------------
int sub_A4D7B0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a4d7b0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A4D980  (binary VA: 0xa4d980)
// Original: sub_A4D980
// ----------------------------------------------------------------------------
int sub_A4D980(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a4d980)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A4DB50  (binary VA: 0xa4db50)
// Original: sub_A4DB50
// ----------------------------------------------------------------------------
int sub_A4DB50(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a4db50)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A4DD00  (binary VA: 0xa4dd00)
// Original: sub_A4DD00
// ----------------------------------------------------------------------------
int sub_A4DD00(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a4dd00)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A4DED0  (binary VA: 0xa4ded0)
// Original: sub_A4DED0
// ----------------------------------------------------------------------------
int sub_A4DED0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a4ded0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A4E0A0  (binary VA: 0xa4e0a0)
// Original: sub_A4E0A0
// ----------------------------------------------------------------------------
int sub_A4E0A0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a4e0a0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A4E270  (binary VA: 0xa4e270)
// Original: sub_A4E270
// ----------------------------------------------------------------------------
int sub_A4E270(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a4e270)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A4E440  (binary VA: 0xa4e440)
// Original: sub_A4E440
// ----------------------------------------------------------------------------
int sub_A4E440(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a4e440)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A4E5F0  (binary VA: 0xa4e5f0)
// Original: sub_A4E5F0
// ----------------------------------------------------------------------------
int sub_A4E5F0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a4e5f0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A4E7C0  (binary VA: 0xa4e7c0)
// Original: sub_A4E7C0
// ----------------------------------------------------------------------------
int sub_A4E7C0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a4e7c0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A4E970  (binary VA: 0xa4e970)
// Original: sub_A4E970
// ----------------------------------------------------------------------------
int sub_A4E970(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a4e970)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A4EB20  (binary VA: 0xa4eb20)
// Original: sub_A4EB20
// ----------------------------------------------------------------------------
int sub_A4EB20(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a4eb20)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A4ECF0  (binary VA: 0xa4ecf0)
// Original: sub_A4ECF0
// ----------------------------------------------------------------------------
int sub_A4ECF0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a4ecf0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A4EEC0  (binary VA: 0xa4eec0)
// Original: sub_A4EEC0
// ----------------------------------------------------------------------------
int sub_A4EEC0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a4eec0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A4F070  (binary VA: 0xa4f070)
// Original: sub_A4F070
// ----------------------------------------------------------------------------
int sub_A4F070(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a4f070)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A4F240  (binary VA: 0xa4f240)
// Original: sub_A4F240
// ----------------------------------------------------------------------------
int sub_A4F240(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a4f240)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A4F3F0  (binary VA: 0xa4f3f0)
// Original: sub_A4F3F0
// ----------------------------------------------------------------------------
int sub_A4F3F0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a4f3f0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A4F5A0  (binary VA: 0xa4f5a0)
// Original: sub_A4F5A0
// ----------------------------------------------------------------------------
int sub_A4F5A0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a4f5a0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A4F770  (binary VA: 0xa4f770)
// Original: sub_A4F770
// ----------------------------------------------------------------------------
int sub_A4F770(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a4f770)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A4F920  (binary VA: 0xa4f920)
// Original: sub_A4F920
// ----------------------------------------------------------------------------
int sub_A4F920(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a4f920)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A4FAF0  (binary VA: 0xa4faf0)
// Original: sub_A4FAF0
// ----------------------------------------------------------------------------
int sub_A4FAF0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a4faf0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A4FCC0  (binary VA: 0xa4fcc0)
// Original: sub_A4FCC0
// ----------------------------------------------------------------------------
int sub_A4FCC0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a4fcc0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A4FE90  (binary VA: 0xa4fe90)
// Original: sub_A4FE90
// ----------------------------------------------------------------------------
int sub_A4FE90(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a4fe90)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A50040  (binary VA: 0xa50040)
// Original: sub_A50040
// ----------------------------------------------------------------------------
int sub_A50040(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a50040)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A501F0  (binary VA: 0xa501f0)
// Original: sub_A501F0
// ----------------------------------------------------------------------------
int sub_A501F0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a501f0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A503C0  (binary VA: 0xa503c0)
// Original: sub_A503C0
// ----------------------------------------------------------------------------
int sub_A503C0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a503c0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A50590  (binary VA: 0xa50590)
// Original: sub_A50590
// ----------------------------------------------------------------------------
int sub_A50590(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a50590)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A50760  (binary VA: 0xa50760)
// Original: sub_A50760
// ----------------------------------------------------------------------------
int sub_A50760(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a50760)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A50930  (binary VA: 0xa50930)
// Original: sub_A50930
// ----------------------------------------------------------------------------
int sub_A50930(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a50930)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A50B00  (binary VA: 0xa50b00)
// Original: sub_A50B00
// ----------------------------------------------------------------------------
int sub_A50B00(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a50b00)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A50CB0  (binary VA: 0xa50cb0)
// Original: sub_A50CB0
// ----------------------------------------------------------------------------
int sub_A50CB0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a50cb0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A50E80  (binary VA: 0xa50e80)
// Original: sub_A50E80
// ----------------------------------------------------------------------------
int sub_A50E80(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a50e80)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A51050  (binary VA: 0xa51050)
// Original: sub_A51050
// ----------------------------------------------------------------------------
int sub_A51050(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a51050)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A51220  (binary VA: 0xa51220)
// Original: sub_A51220
// ----------------------------------------------------------------------------
int sub_A51220(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a51220)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A513F0  (binary VA: 0xa513f0)
// Original: sub_A513F0
// ----------------------------------------------------------------------------
int sub_A513F0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a513f0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A515A0  (binary VA: 0xa515a0)
// Original: sub_A515A0
// ----------------------------------------------------------------------------
int sub_A515A0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a515a0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A51770  (binary VA: 0xa51770)
// Original: sub_A51770
// ----------------------------------------------------------------------------
int sub_A51770(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a51770)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A51920  (binary VA: 0xa51920)
// Original: sub_A51920
// ----------------------------------------------------------------------------
int sub_A51920(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a51920)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A51AF0  (binary VA: 0xa51af0)
// Original: sub_A51AF0
// ----------------------------------------------------------------------------
int sub_A51AF0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a51af0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A51CC0  (binary VA: 0xa51cc0)
// Original: sub_A51CC0
// ----------------------------------------------------------------------------
int sub_A51CC0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a51cc0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A51E70  (binary VA: 0xa51e70)
// Original: sub_A51E70
// ----------------------------------------------------------------------------
int sub_A51E70(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a51e70)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A52040  (binary VA: 0xa52040)
// Original: sub_A52040
// ----------------------------------------------------------------------------
int sub_A52040(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a52040)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A521F0  (binary VA: 0xa521f0)
// Original: sub_A521F0
// ----------------------------------------------------------------------------
int sub_A521F0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a521f0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A523A0  (binary VA: 0xa523a0)
// Original: sub_A523A0
// ----------------------------------------------------------------------------
int sub_A523A0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a523a0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A52550  (binary VA: 0xa52550)
// Original: sub_A52550
// ----------------------------------------------------------------------------
int sub_A52550(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a52550)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A52720  (binary VA: 0xa52720)
// Original: sub_A52720
// ----------------------------------------------------------------------------
int sub_A52720(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a52720)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A528F0  (binary VA: 0xa528f0)
// Original: sub_A528F0
// ----------------------------------------------------------------------------
int sub_A528F0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a528f0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A52AC0  (binary VA: 0xa52ac0)
// Original: sub_A52AC0
// ----------------------------------------------------------------------------
int sub_A52AC0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a52ac0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A52C70  (binary VA: 0xa52c70)
// Original: sub_A52C70
// ----------------------------------------------------------------------------
int sub_A52C70(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a52c70)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A52E40  (binary VA: 0xa52e40)
// Original: sub_A52E40
// ----------------------------------------------------------------------------
int sub_A52E40(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a52e40)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A52FF0  (binary VA: 0xa52ff0)
// Original: sub_A52FF0
// ----------------------------------------------------------------------------
int sub_A52FF0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a52ff0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A531A0  (binary VA: 0xa531a0)
// Original: sub_A531A0
// ----------------------------------------------------------------------------
int sub_A531A0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a531a0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A53350  (binary VA: 0xa53350)
// Original: sub_A53350
// ----------------------------------------------------------------------------
int sub_A53350(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a53350)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A53520  (binary VA: 0xa53520)
// Original: sub_A53520
// ----------------------------------------------------------------------------
int sub_A53520(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a53520)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A536F0  (binary VA: 0xa536f0)
// Original: sub_A536F0
// ----------------------------------------------------------------------------
int sub_A536F0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a536f0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A538A0  (binary VA: 0xa538a0)
// Original: sub_A538A0
// ----------------------------------------------------------------------------
int sub_A538A0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a538a0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A53A70  (binary VA: 0xa53a70)
// Original: sub_A53A70
// ----------------------------------------------------------------------------
int sub_A53A70(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a53a70)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A53C40  (binary VA: 0xa53c40)
// Original: sub_A53C40
// ----------------------------------------------------------------------------
int sub_A53C40(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a53c40)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A53E10  (binary VA: 0xa53e10)
// Original: sub_A53E10
// ----------------------------------------------------------------------------
int sub_A53E10(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a53e10)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A53FC0  (binary VA: 0xa53fc0)
// Original: sub_A53FC0
// ----------------------------------------------------------------------------
int sub_A53FC0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a53fc0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A54190  (binary VA: 0xa54190)
// Original: sub_A54190
// ----------------------------------------------------------------------------
int sub_A54190(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a54190)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A54360  (binary VA: 0xa54360)
// Original: sub_A54360
// ----------------------------------------------------------------------------
int sub_A54360(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a54360)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A54530  (binary VA: 0xa54530)
// Original: sub_A54530
// ----------------------------------------------------------------------------
int sub_A54530(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a54530)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A54700  (binary VA: 0xa54700)
// Original: sub_A54700
// ----------------------------------------------------------------------------
int sub_A54700(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a54700)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A548D0  (binary VA: 0xa548d0)
// Original: sub_A548D0
// ----------------------------------------------------------------------------
int sub_A548D0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a548d0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A54A80  (binary VA: 0xa54a80)
// Original: sub_A54A80
// ----------------------------------------------------------------------------
int sub_A54A80(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a54a80)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A54C30  (binary VA: 0xa54c30)
// Original: sub_A54C30
// ----------------------------------------------------------------------------
int sub_A54C30(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a54c30)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A54FB0  (binary VA: 0xa54fb0)
// Original: sub_A54FB0
// ----------------------------------------------------------------------------
int sub_A54FB0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a54fb0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A55160  (binary VA: 0xa55160)
// Original: sub_A55160
// ----------------------------------------------------------------------------
int sub_A55160(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a55160)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A55310  (binary VA: 0xa55310)
// Original: sub_A55310
// ----------------------------------------------------------------------------
int sub_A55310(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a55310)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A554E0  (binary VA: 0xa554e0)
// Original: sub_A554E0
// ----------------------------------------------------------------------------
int sub_A554E0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a554e0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A556B0  (binary VA: 0xa556b0)
// Original: sub_A556B0
// ----------------------------------------------------------------------------
int sub_A556B0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a556b0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A55880  (binary VA: 0xa55880)
// Original: sub_A55880
// ----------------------------------------------------------------------------
int sub_A55880(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a55880)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A55A50  (binary VA: 0xa55a50)
// Original: sub_A55A50
// ----------------------------------------------------------------------------
int sub_A55A50(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a55a50)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A55C00  (binary VA: 0xa55c00)
// Original: sub_A55C00
// ----------------------------------------------------------------------------
int sub_A55C00(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a55c00)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A55DD0  (binary VA: 0xa55dd0)
// Original: sub_A55DD0
// ----------------------------------------------------------------------------
int sub_A55DD0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a55dd0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A55FA0  (binary VA: 0xa55fa0)
// Original: sub_A55FA0
// ----------------------------------------------------------------------------
int sub_A55FA0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a55fa0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A56150  (binary VA: 0xa56150)
// Original: sub_A56150
// ----------------------------------------------------------------------------
int sub_A56150(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a56150)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A56320  (binary VA: 0xa56320)
// Original: sub_A56320
// ----------------------------------------------------------------------------
int sub_A56320(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a56320)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A564F0  (binary VA: 0xa564f0)
// Original: sub_A564F0
// ----------------------------------------------------------------------------
int sub_A564F0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a564f0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A566C0  (binary VA: 0xa566c0)
// Original: sub_A566C0
// ----------------------------------------------------------------------------
int sub_A566C0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a566c0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A56870  (binary VA: 0xa56870)
// Original: sub_A56870
// ----------------------------------------------------------------------------
int sub_A56870(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a56870)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A56A40  (binary VA: 0xa56a40)
// Original: sub_A56A40
// ----------------------------------------------------------------------------
int sub_A56A40(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a56a40)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A56BF0  (binary VA: 0xa56bf0)
// Original: sub_A56BF0
// ----------------------------------------------------------------------------
int sub_A56BF0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a56bf0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A56DC0  (binary VA: 0xa56dc0)
// Original: sub_A56DC0
// ----------------------------------------------------------------------------
int sub_A56DC0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a56dc0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A56F70  (binary VA: 0xa56f70)
// Original: sub_A56F70
// ----------------------------------------------------------------------------
int sub_A56F70(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a56f70)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A57140  (binary VA: 0xa57140)
// Original: sub_A57140
// ----------------------------------------------------------------------------
int sub_A57140(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a57140)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A57310  (binary VA: 0xa57310)
// Original: sub_A57310
// ----------------------------------------------------------------------------
int sub_A57310(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a57310)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A574E0  (binary VA: 0xa574e0)
// Original: sub_A574E0
// ----------------------------------------------------------------------------
int sub_A574E0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a574e0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A57690  (binary VA: 0xa57690)
// Original: sub_A57690
// ----------------------------------------------------------------------------
int sub_A57690(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a57690)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A57860  (binary VA: 0xa57860)
// Original: sub_A57860
// ----------------------------------------------------------------------------
int sub_A57860(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a57860)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A57A10  (binary VA: 0xa57a10)
// Original: sub_A57A10
// ----------------------------------------------------------------------------
int sub_A57A10(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a57a10)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A57BE0  (binary VA: 0xa57be0)
// Original: sub_A57BE0
// ----------------------------------------------------------------------------
int sub_A57BE0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a57be0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A57DB0  (binary VA: 0xa57db0)
// Original: sub_A57DB0
// ----------------------------------------------------------------------------
int sub_A57DB0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a57db0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A57F80  (binary VA: 0xa57f80)
// Original: sub_A57F80
// ----------------------------------------------------------------------------
int sub_A57F80(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a57f80)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A58150  (binary VA: 0xa58150)
// Original: sub_A58150
// ----------------------------------------------------------------------------
int sub_A58150(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a58150)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A58320  (binary VA: 0xa58320)
// Original: sub_A58320
// ----------------------------------------------------------------------------
int sub_A58320(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a58320)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A584F0  (binary VA: 0xa584f0)
// Original: sub_A584F0
// ----------------------------------------------------------------------------
int sub_A584F0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a584f0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A586C0  (binary VA: 0xa586c0)
// Original: sub_A586C0
// ----------------------------------------------------------------------------
int sub_A586C0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a586c0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A58890  (binary VA: 0xa58890)
// Original: sub_A58890
// ----------------------------------------------------------------------------
int sub_A58890(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a58890)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A58A60  (binary VA: 0xa58a60)
// Original: sub_A58A60
// ----------------------------------------------------------------------------
int sub_A58A60(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a58a60)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A58C30  (binary VA: 0xa58c30)
// Original: sub_A58C30
// ----------------------------------------------------------------------------
int sub_A58C30(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a58c30)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A58E00  (binary VA: 0xa58e00)
// Original: sub_A58E00
// ----------------------------------------------------------------------------
int sub_A58E00(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a58e00)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A58FD0  (binary VA: 0xa58fd0)
// Original: sub_A58FD0
// ----------------------------------------------------------------------------
int sub_A58FD0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a58fd0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A591A0  (binary VA: 0xa591a0)
// Original: sub_A591A0
// ----------------------------------------------------------------------------
int sub_A591A0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a591a0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A59370  (binary VA: 0xa59370)
// Original: sub_A59370
// ----------------------------------------------------------------------------
int sub_A59370(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a59370)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A59520  (binary VA: 0xa59520)
// Original: sub_A59520
// ----------------------------------------------------------------------------
int sub_A59520(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a59520)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A596D0  (binary VA: 0xa596d0)
// Original: sub_A596D0
// ----------------------------------------------------------------------------
int sub_A596D0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a596d0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A598A0  (binary VA: 0xa598a0)
// Original: sub_A598A0
// ----------------------------------------------------------------------------
int sub_A598A0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a598a0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A59A50  (binary VA: 0xa59a50)
// Original: sub_A59A50
// ----------------------------------------------------------------------------
int sub_A59A50(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a59a50)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A59C00  (binary VA: 0xa59c00)
// Original: sub_A59C00
// ----------------------------------------------------------------------------
int sub_A59C00(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a59c00)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A59DB0  (binary VA: 0xa59db0)
// Original: sub_A59DB0
// ----------------------------------------------------------------------------
int sub_A59DB0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a59db0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A59F60  (binary VA: 0xa59f60)
// Original: sub_A59F60
// ----------------------------------------------------------------------------
int sub_A59F60(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a59f60)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A5A110  (binary VA: 0xa5a110)
// Original: sub_A5A110
// ----------------------------------------------------------------------------
int sub_A5A110(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a5a110)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A5A2C0  (binary VA: 0xa5a2c0)
// Original: sub_A5A2C0
// ----------------------------------------------------------------------------
int sub_A5A2C0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a5a2c0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A5A470  (binary VA: 0xa5a470)
// Original: sub_A5A470
// ----------------------------------------------------------------------------
int sub_A5A470(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a5a470)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A5A620  (binary VA: 0xa5a620)
// Original: sub_A5A620
// ----------------------------------------------------------------------------
int sub_A5A620(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a5a620)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A5A7D0  (binary VA: 0xa5a7d0)
// Original: sub_A5A7D0
// ----------------------------------------------------------------------------
int sub_A5A7D0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a5a7d0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A5A980  (binary VA: 0xa5a980)
// Original: sub_A5A980
// ----------------------------------------------------------------------------
int sub_A5A980(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a5a980)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A5AB30  (binary VA: 0xa5ab30)
// Original: sub_A5AB30
// ----------------------------------------------------------------------------
int sub_A5AB30(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a5ab30)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A5ACE0  (binary VA: 0xa5ace0)
// Original: sub_A5ACE0
// ----------------------------------------------------------------------------
int sub_A5ACE0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a5ace0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A5AE90  (binary VA: 0xa5ae90)
// Original: sub_A5AE90
// ----------------------------------------------------------------------------
int sub_A5AE90(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a5ae90)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A5B040  (binary VA: 0xa5b040)
// Original: sub_A5B040
// ----------------------------------------------------------------------------
int sub_A5B040(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a5b040)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A5B1F0  (binary VA: 0xa5b1f0)
// Original: sub_A5B1F0
// ----------------------------------------------------------------------------
int sub_A5B1F0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a5b1f0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A5B3A0  (binary VA: 0xa5b3a0)
// Original: sub_A5B3A0
// ----------------------------------------------------------------------------
int sub_A5B3A0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a5b3a0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A5B550  (binary VA: 0xa5b550)
// Original: sub_A5B550
// ----------------------------------------------------------------------------
int sub_A5B550(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a5b550)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A5B700  (binary VA: 0xa5b700)
// Original: sub_A5B700
// ----------------------------------------------------------------------------
int sub_A5B700(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a5b700)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A5B8B0  (binary VA: 0xa5b8b0)
// Original: sub_A5B8B0
// ----------------------------------------------------------------------------
int sub_A5B8B0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a5b8b0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A5BA60  (binary VA: 0xa5ba60)
// Original: sub_A5BA60
// ----------------------------------------------------------------------------
int sub_A5BA60(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a5ba60)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A5BC10  (binary VA: 0xa5bc10)
// Original: sub_A5BC10
// ----------------------------------------------------------------------------
int sub_A5BC10(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a5bc10)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A5BDC0  (binary VA: 0xa5bdc0)
// Original: sub_A5BDC0
// ----------------------------------------------------------------------------
int sub_A5BDC0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a5bdc0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A5BF70  (binary VA: 0xa5bf70)
// Original: sub_A5BF70
// ----------------------------------------------------------------------------
int sub_A5BF70(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a5bf70)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A5C120  (binary VA: 0xa5c120)
// Original: sub_A5C120
// ----------------------------------------------------------------------------
int sub_A5C120(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a5c120)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A5C2D0  (binary VA: 0xa5c2d0)
// Original: sub_A5C2D0
// ----------------------------------------------------------------------------
int sub_A5C2D0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a5c2d0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A5C480  (binary VA: 0xa5c480)
// Original: sub_A5C480
// ----------------------------------------------------------------------------
int sub_A5C480(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a5c480)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A5C630  (binary VA: 0xa5c630)
// Original: sub_A5C630
// ----------------------------------------------------------------------------
int sub_A5C630(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a5c630)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A5C7E0  (binary VA: 0xa5c7e0)
// Original: sub_A5C7E0
// ----------------------------------------------------------------------------
int sub_A5C7E0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a5c7e0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A5C990  (binary VA: 0xa5c990)
// Original: sub_A5C990
// ----------------------------------------------------------------------------
int sub_A5C990(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a5c990)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A5CB40  (binary VA: 0xa5cb40)
// Original: sub_A5CB40
// ----------------------------------------------------------------------------
int sub_A5CB40(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a5cb40)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A5CCF0  (binary VA: 0xa5ccf0)
// Original: sub_A5CCF0
// ----------------------------------------------------------------------------
int sub_A5CCF0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a5ccf0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A5CEA0  (binary VA: 0xa5cea0)
// Original: sub_A5CEA0
// ----------------------------------------------------------------------------
int sub_A5CEA0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a5cea0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A5D050  (binary VA: 0xa5d050)
// Original: sub_A5D050
// ----------------------------------------------------------------------------
int sub_A5D050(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a5d050)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A5D200  (binary VA: 0xa5d200)
// Original: sub_A5D200
// ----------------------------------------------------------------------------
int sub_A5D200(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a5d200)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A5D3B0  (binary VA: 0xa5d3b0)
// Original: sub_A5D3B0
// ----------------------------------------------------------------------------
int sub_A5D3B0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a5d3b0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A5D560  (binary VA: 0xa5d560)
// Original: sub_A5D560
// ----------------------------------------------------------------------------
int sub_A5D560(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a5d560)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A5D710  (binary VA: 0xa5d710)
// Original: sub_A5D710
// ----------------------------------------------------------------------------
int sub_A5D710(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a5d710)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A5D8C0  (binary VA: 0xa5d8c0)
// Original: sub_A5D8C0
// ----------------------------------------------------------------------------
int sub_A5D8C0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a5d8c0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A5DA70  (binary VA: 0xa5da70)
// Original: sub_A5DA70
// ----------------------------------------------------------------------------
int sub_A5DA70(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a5da70)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A5DC20  (binary VA: 0xa5dc20)
// Original: sub_A5DC20
// ----------------------------------------------------------------------------
int sub_A5DC20(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a5dc20)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A5DDD0  (binary VA: 0xa5ddd0)
// Original: sub_A5DDD0
// ----------------------------------------------------------------------------
int sub_A5DDD0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a5ddd0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A5DF80  (binary VA: 0xa5df80)
// Original: sub_A5DF80
// ----------------------------------------------------------------------------
int sub_A5DF80(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a5df80)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A5E130  (binary VA: 0xa5e130)
// Original: sub_A5E130
// ----------------------------------------------------------------------------
int sub_A5E130(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a5e130)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A5E2E0  (binary VA: 0xa5e2e0)
// Original: sub_A5E2E0
// ----------------------------------------------------------------------------
int sub_A5E2E0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a5e2e0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A5E490  (binary VA: 0xa5e490)
// Original: sub_A5E490
// ----------------------------------------------------------------------------
int sub_A5E490(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a5e490)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A5E640  (binary VA: 0xa5e640)
// Original: sub_A5E640
// ----------------------------------------------------------------------------
int sub_A5E640(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a5e640)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A5E7F0  (binary VA: 0xa5e7f0)
// Original: sub_A5E7F0
// ----------------------------------------------------------------------------
int sub_A5E7F0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a5e7f0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A5E9A0  (binary VA: 0xa5e9a0)
// Original: sub_A5E9A0
// ----------------------------------------------------------------------------
int sub_A5E9A0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a5e9a0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A5EB50  (binary VA: 0xa5eb50)
// Original: sub_A5EB50
// ----------------------------------------------------------------------------
int sub_A5EB50(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a5eb50)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A5ED00  (binary VA: 0xa5ed00)
// Original: sub_A5ED00
// ----------------------------------------------------------------------------
int sub_A5ED00(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a5ed00)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A5EEB0  (binary VA: 0xa5eeb0)
// Original: sub_A5EEB0
// ----------------------------------------------------------------------------
int sub_A5EEB0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a5eeb0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A5F060  (binary VA: 0xa5f060)
// Original: sub_A5F060
// ----------------------------------------------------------------------------
int sub_A5F060(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a5f060)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A5F210  (binary VA: 0xa5f210)
// Original: sub_A5F210
// ----------------------------------------------------------------------------
int sub_A5F210(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a5f210)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A5F3C0  (binary VA: 0xa5f3c0)
// Original: sub_A5F3C0
// ----------------------------------------------------------------------------
int sub_A5F3C0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a5f3c0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A5F570  (binary VA: 0xa5f570)
// Original: sub_A5F570
// ----------------------------------------------------------------------------
int sub_A5F570(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a5f570)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A5F720  (binary VA: 0xa5f720)
// Original: sub_A5F720
// ----------------------------------------------------------------------------
int sub_A5F720(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a5f720)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A5F8D0  (binary VA: 0xa5f8d0)
// Original: sub_A5F8D0
// ----------------------------------------------------------------------------
int sub_A5F8D0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a5f8d0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A5FA80  (binary VA: 0xa5fa80)
// Original: sub_A5FA80
// ----------------------------------------------------------------------------
int sub_A5FA80(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a5fa80)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A5FC30  (binary VA: 0xa5fc30)
// Original: sub_A5FC30
// ----------------------------------------------------------------------------
int sub_A5FC30(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a5fc30)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A5FDE0  (binary VA: 0xa5fde0)
// Original: sub_A5FDE0
// ----------------------------------------------------------------------------
int sub_A5FDE0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a5fde0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A5FF90  (binary VA: 0xa5ff90)
// Original: sub_A5FF90
// ----------------------------------------------------------------------------
int sub_A5FF90(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a5ff90)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A60140  (binary VA: 0xa60140)
// Original: sub_A60140
// ----------------------------------------------------------------------------
int sub_A60140(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a60140)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A602F0  (binary VA: 0xa602f0)
// Original: sub_A602F0
// ----------------------------------------------------------------------------
int sub_A602F0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a602f0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A604A0  (binary VA: 0xa604a0)
// Original: sub_A604A0
// ----------------------------------------------------------------------------
int sub_A604A0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a604a0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A60650  (binary VA: 0xa60650)
// Original: sub_A60650
// ----------------------------------------------------------------------------
int sub_A60650(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a60650)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A60800  (binary VA: 0xa60800)
// Original: sub_A60800
// ----------------------------------------------------------------------------
int sub_A60800(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a60800)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A609B0  (binary VA: 0xa609b0)
// Original: sub_A609B0
// ----------------------------------------------------------------------------
int sub_A609B0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a609b0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A60B60  (binary VA: 0xa60b60)
// Original: sub_A60B60
// ----------------------------------------------------------------------------
int sub_A60B60(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a60b60)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A60D10  (binary VA: 0xa60d10)
// Original: sub_A60D10
// ----------------------------------------------------------------------------
int sub_A60D10(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a60d10)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A60EC0  (binary VA: 0xa60ec0)
// Original: sub_A60EC0
// ----------------------------------------------------------------------------
int sub_A60EC0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a60ec0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A61070  (binary VA: 0xa61070)
// Original: sub_A61070
// ----------------------------------------------------------------------------
int sub_A61070(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a61070)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A61220  (binary VA: 0xa61220)
// Original: sub_A61220
// ----------------------------------------------------------------------------
int sub_A61220(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a61220)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A613D0  (binary VA: 0xa613d0)
// Original: sub_A613D0
// ----------------------------------------------------------------------------
int sub_A613D0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a613d0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A61580  (binary VA: 0xa61580)
// Original: sub_A61580
// ----------------------------------------------------------------------------
int sub_A61580(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a61580)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A61730  (binary VA: 0xa61730)
// Original: sub_A61730
// ----------------------------------------------------------------------------
int sub_A61730(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a61730)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A618E0  (binary VA: 0xa618e0)
// Original: sub_A618E0
// ----------------------------------------------------------------------------
int sub_A618E0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a618e0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A61A90  (binary VA: 0xa61a90)
// Original: sub_A61A90
// ----------------------------------------------------------------------------
int sub_A61A90(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a61a90)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A61C40  (binary VA: 0xa61c40)
// Original: sub_A61C40
// ----------------------------------------------------------------------------
int sub_A61C40(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a61c40)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A61DF0  (binary VA: 0xa61df0)
// Original: sub_A61DF0
// ----------------------------------------------------------------------------
int sub_A61DF0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a61df0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A61FA0  (binary VA: 0xa61fa0)
// Original: sub_A61FA0
// ----------------------------------------------------------------------------
int sub_A61FA0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a61fa0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A62150  (binary VA: 0xa62150)
// Original: sub_A62150
// ----------------------------------------------------------------------------
int sub_A62150(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a62150)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A62300  (binary VA: 0xa62300)
// Original: sub_A62300
// ----------------------------------------------------------------------------
int sub_A62300(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a62300)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A624B0  (binary VA: 0xa624b0)
// Original: sub_A624B0
// ----------------------------------------------------------------------------
int sub_A624B0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a624b0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A62660  (binary VA: 0xa62660)
// Original: sub_A62660
// ----------------------------------------------------------------------------
int sub_A62660(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a62660)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A62810  (binary VA: 0xa62810)
// Original: sub_A62810
// ----------------------------------------------------------------------------
int sub_A62810(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a62810)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A629C0  (binary VA: 0xa629c0)
// Original: sub_A629C0
// ----------------------------------------------------------------------------
int sub_A629C0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a629c0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A62B70  (binary VA: 0xa62b70)
// Original: sub_A62B70
// ----------------------------------------------------------------------------
int sub_A62B70(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a62b70)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A62D20  (binary VA: 0xa62d20)
// Original: sub_A62D20
// ----------------------------------------------------------------------------
int sub_A62D20(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a62d20)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A62ED0  (binary VA: 0xa62ed0)
// Original: sub_A62ED0
// ----------------------------------------------------------------------------
int sub_A62ED0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a62ed0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A63080  (binary VA: 0xa63080)
// Original: sub_A63080
// ----------------------------------------------------------------------------
int sub_A63080(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a63080)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A63230  (binary VA: 0xa63230)
// Original: sub_A63230
// ----------------------------------------------------------------------------
int sub_A63230(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a63230)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A633E0  (binary VA: 0xa633e0)
// Original: sub_A633E0
// ----------------------------------------------------------------------------
int sub_A633E0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a633e0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A63590  (binary VA: 0xa63590)
// Original: sub_A63590
// ----------------------------------------------------------------------------
int sub_A63590(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a63590)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A63740  (binary VA: 0xa63740)
// Original: sub_A63740
// ----------------------------------------------------------------------------
int sub_A63740(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a63740)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A638F0  (binary VA: 0xa638f0)
// Original: sub_A638F0
// ----------------------------------------------------------------------------
int sub_A638F0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a638f0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A63AA0  (binary VA: 0xa63aa0)
// Original: sub_A63AA0
// ----------------------------------------------------------------------------
int sub_A63AA0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a63aa0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A63C50  (binary VA: 0xa63c50)
// Original: sub_A63C50
// ----------------------------------------------------------------------------
int sub_A63C50(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a63c50)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A63E00  (binary VA: 0xa63e00)
// Original: sub_A63E00
// ----------------------------------------------------------------------------
int sub_A63E00(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a63e00)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A63FB0  (binary VA: 0xa63fb0)
// Original: sub_A63FB0
// ----------------------------------------------------------------------------
int sub_A63FB0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a63fb0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A64160  (binary VA: 0xa64160)
// Original: sub_A64160
// ----------------------------------------------------------------------------
int sub_A64160(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a64160)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A64310  (binary VA: 0xa64310)
// Original: sub_A64310
// ----------------------------------------------------------------------------
int sub_A64310(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a64310)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A644C0  (binary VA: 0xa644c0)
// Original: sub_A644C0
// ----------------------------------------------------------------------------
int sub_A644C0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a644c0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A64670  (binary VA: 0xa64670)
// Original: sub_A64670
// ----------------------------------------------------------------------------
int sub_A64670(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a64670)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A64820  (binary VA: 0xa64820)
// Original: sub_A64820
// ----------------------------------------------------------------------------
int sub_A64820(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a64820)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A649D0  (binary VA: 0xa649d0)
// Original: sub_A649D0
// ----------------------------------------------------------------------------
int sub_A649D0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a649d0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A64B80  (binary VA: 0xa64b80)
// Original: sub_A64B80
// ----------------------------------------------------------------------------
int sub_A64B80(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a64b80)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A64D30  (binary VA: 0xa64d30)
// Original: sub_A64D30
// ----------------------------------------------------------------------------
int sub_A64D30(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a64d30)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A64EE0  (binary VA: 0xa64ee0)
// Original: sub_A64EE0
// ----------------------------------------------------------------------------
int sub_A64EE0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a64ee0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A65090  (binary VA: 0xa65090)
// Original: sub_A65090
// ----------------------------------------------------------------------------
int sub_A65090(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a65090)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A65240  (binary VA: 0xa65240)
// Original: sub_A65240
// ----------------------------------------------------------------------------
int sub_A65240(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a65240)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A653F0  (binary VA: 0xa653f0)
// Original: sub_A653F0
// ----------------------------------------------------------------------------
int sub_A653F0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a653f0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A655A0  (binary VA: 0xa655a0)
// Original: sub_A655A0
// ----------------------------------------------------------------------------
int sub_A655A0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a655a0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A65750  (binary VA: 0xa65750)
// Original: sub_A65750
// ----------------------------------------------------------------------------
int sub_A65750(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a65750)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A65900  (binary VA: 0xa65900)
// Original: sub_A65900
// ----------------------------------------------------------------------------
int sub_A65900(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a65900)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A65AB0  (binary VA: 0xa65ab0)
// Original: sub_A65AB0
// ----------------------------------------------------------------------------
int sub_A65AB0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a65ab0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A65C60  (binary VA: 0xa65c60)
// Original: sub_A65C60
// ----------------------------------------------------------------------------
int sub_A65C60(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a65c60)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A65E10  (binary VA: 0xa65e10)
// Original: sub_A65E10
// ----------------------------------------------------------------------------
int sub_A65E10(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a65e10)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A65FC0  (binary VA: 0xa65fc0)
// Original: sub_A65FC0
// ----------------------------------------------------------------------------
int sub_A65FC0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a65fc0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A66170  (binary VA: 0xa66170)
// Original: sub_A66170
// ----------------------------------------------------------------------------
int sub_A66170(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a66170)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A66320  (binary VA: 0xa66320)
// Original: sub_A66320
// ----------------------------------------------------------------------------
int sub_A66320(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a66320)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A664D0  (binary VA: 0xa664d0)
// Original: sub_A664D0
// ----------------------------------------------------------------------------
int sub_A664D0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a664d0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A66680  (binary VA: 0xa66680)
// Original: sub_A66680
// ----------------------------------------------------------------------------
int sub_A66680(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a66680)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A66830  (binary VA: 0xa66830)
// Original: sub_A66830
// ----------------------------------------------------------------------------
int sub_A66830(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a66830)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A669E0  (binary VA: 0xa669e0)
// Original: sub_A669E0
// ----------------------------------------------------------------------------
int sub_A669E0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a669e0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A66B90  (binary VA: 0xa66b90)
// Original: sub_A66B90
// ----------------------------------------------------------------------------
int sub_A66B90(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a66b90)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A66D40  (binary VA: 0xa66d40)
// Original: sub_A66D40
// ----------------------------------------------------------------------------
int sub_A66D40(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a66d40)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A66EF0  (binary VA: 0xa66ef0)
// Original: sub_A66EF0
// ----------------------------------------------------------------------------
int sub_A66EF0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a66ef0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A670A0  (binary VA: 0xa670a0)
// Original: sub_A670A0
// ----------------------------------------------------------------------------
int sub_A670A0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a670a0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A67250  (binary VA: 0xa67250)
// Original: sub_A67250
// ----------------------------------------------------------------------------
int sub_A67250(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a67250)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A67400  (binary VA: 0xa67400)
// Original: sub_A67400
// ----------------------------------------------------------------------------
int sub_A67400(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a67400)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A675B0  (binary VA: 0xa675b0)
// Original: sub_A675B0
// ----------------------------------------------------------------------------
int sub_A675B0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a675b0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A67760  (binary VA: 0xa67760)
// Original: sub_A67760
// ----------------------------------------------------------------------------
int sub_A67760(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a67760)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A67910  (binary VA: 0xa67910)
// Original: sub_A67910
// ----------------------------------------------------------------------------
int sub_A67910(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a67910)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A67AE0  (binary VA: 0xa67ae0)
// Original: sub_A67AE0
// ----------------------------------------------------------------------------
int sub_A67AE0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a67ae0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A67CB0  (binary VA: 0xa67cb0)
// Original: sub_A67CB0
// ----------------------------------------------------------------------------
int sub_A67CB0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a67cb0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A67E80  (binary VA: 0xa67e80)
// Original: sub_A67E80
// ----------------------------------------------------------------------------
int sub_A67E80(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a67e80)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A68030  (binary VA: 0xa68030)
// Original: sub_A68030
// ----------------------------------------------------------------------------
int sub_A68030(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a68030)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A68200  (binary VA: 0xa68200)
// Original: sub_A68200
// ----------------------------------------------------------------------------
int sub_A68200(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a68200)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A683D0  (binary VA: 0xa683d0)
// Original: sub_A683D0
// ----------------------------------------------------------------------------
int sub_A683D0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a683d0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A685A0  (binary VA: 0xa685a0)
// Original: sub_A685A0
// ----------------------------------------------------------------------------
int sub_A685A0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a685a0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A68750  (binary VA: 0xa68750)
// Original: sub_A68750
// ----------------------------------------------------------------------------
int sub_A68750(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a68750)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A68920  (binary VA: 0xa68920)
// Original: sub_A68920
// ----------------------------------------------------------------------------
int sub_A68920(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a68920)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A68AD0  (binary VA: 0xa68ad0)
// Original: sub_A68AD0
// ----------------------------------------------------------------------------
int sub_A68AD0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a68ad0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A68CA0  (binary VA: 0xa68ca0)
// Original: sub_A68CA0
// ----------------------------------------------------------------------------
int sub_A68CA0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a68ca0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A68E70  (binary VA: 0xa68e70)
// Original: sub_A68E70
// ----------------------------------------------------------------------------
int sub_A68E70(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a68e70)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A69020  (binary VA: 0xa69020)
// Original: sub_A69020
// ----------------------------------------------------------------------------
int sub_A69020(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a69020)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A691D0  (binary VA: 0xa691d0)
// Original: sub_A691D0
// ----------------------------------------------------------------------------
int sub_A691D0(int tableEntry, int /*unused2*/, int /*unused3*/, int /*unused4*/)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a691d0)(static_cast<uint32_t>(tableEntry)));
}

// ----------------------------------------------------------------------------
// Function: sub_A69470  (binary VA: 0xa69470)
// Looks up a signed int32 key in a GNU libstdc++ std::map<int, ...> rb-tree,
// returning &node->value (+24) or &dword_20DA2AC (default sentinel) if missing.
// ----------------------------------------------------------------------------
uint32_t * sub_A69470(int mapAddr, int *keyPtr)
{
  uint32_t *sentinel = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(mapAddr) + 4);
  uint32_t *curNode = *reinterpret_cast<uint32_t **>(static_cast<uintptr_t>(mapAddr) + 8);
  if ( curNode == nullptr )
    return &dword_20DA2AC;

  const int targetKey = *keyPtr;
  uint32_t *lowerBound = sentinel;
  while ( curNode != nullptr )
  {
    if ( static_cast<int32_t>(curNode[4]) >= targetKey )
    {
      lowerBound = curNode;
      curNode = reinterpret_cast<uint32_t *>(curNode[2]);
    }
    else
    {
      curNode = reinterpret_cast<uint32_t *>(curNode[3]);
    }
  }

  if ( lowerBound == sentinel || static_cast<int32_t>(lowerBound[4]) > targetKey )
    return &dword_20DA2AC;
  return lowerBound + 6;
}

// ----------------------------------------------------------------------------
// Function: sub_A6A8F0  (binary VA: 0xa6a8f0)
// Original: XmlMap::XmlMap(const char *)
// ----------------------------------------------------------------------------
int sub_A6A8F0(int selfAddr, const char *filePath)
{
  return XmlMap::ConstructBase(reinterpret_cast<XmlMap *>(static_cast<uintptr_t>(selfAddr)), filePath);
}

// ----------------------------------------------------------------------------
// Function: sub_A6A9B0  (binary VA: 0xa6a9b0)
// Sets byte flag at offset +4 and returns object address.
// ----------------------------------------------------------------------------
int sub_A6A9B0(const void *objPtr, char flagValue)
{
  auto *bytes = reinterpret_cast<uint8_t *>(const_cast<void *>(objPtr));
  bytes[4] = static_cast<uint8_t>(flagValue);
  return static_cast<int>(reinterpret_cast<uintptr_t>(bytes));
}

// ----------------------------------------------------------------------------
// Function: sub_A70B50  (binary VA: 0xa70b50)
// Original: VersionUpdater::~VersionUpdater() [D1]
// ----------------------------------------------------------------------------
int (**sub_A70B50(int selfAddr))(int)
{
  reinterpret_cast<VersionUpdater *>(static_cast<uintptr_t>(selfAddr))->VersionUpdater::~VersionUpdater();
  return reinterpret_cast<int (**)(int)>(&off_2048CA0);
}

// ----------------------------------------------------------------------------
// Function: sub_A731A0  (binary VA: 0xa731a0)
// Original: TimeBasedManager::~TimeBasedManager() [D1]
// ----------------------------------------------------------------------------
int (**sub_A731A0(int selfAddr))(int)
{
  reinterpret_cast<TimeBasedManager *>(static_cast<uintptr_t>(selfAddr))->TimeBasedManager::~TimeBasedManager();
  return reinterpret_cast<int (**)(int)>(&off_2048CA0);
}

// ----------------------------------------------------------------------------
// Function: sub_A732E0  (binary VA: 0xa732e0)
// Original: EventManager::~EventManager() [D1]
// ----------------------------------------------------------------------------
int (**sub_A732E0(int selfAddr))(int)
{
  reinterpret_cast<EventManager *>(static_cast<uintptr_t>(selfAddr))->EventManager::~EventManager();
  return reinterpret_cast<int (**)(int)>(&off_2048D88);
}

// ----------------------------------------------------------------------------
// Function: sub_A7A270  (binary VA: 0xa7a270)
// Original: sub_A7A270
// ----------------------------------------------------------------------------
int sub_A7A270(int loaderAddr, const char *xmlPath)
{
  return static_cast<int>(reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_a7a270)(
      static_cast<uint32_t>(loaderAddr), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(xmlPath))));
}

// ----------------------------------------------------------------------------
// Function: sub_A7E430  (binary VA: 0xa7e430)
// Parses a non-empty XML node via sub_A7CC40 and returns 1.
// ----------------------------------------------------------------------------
int sub_A7E430(int selfAddr, int xmlNodeAddr)
{
  if ( static_cast<uint8_t>(pugi::xml_node::empty(xmlNodeAddr)) == 0 )
    sub_A7CC40(selfAddr, xmlNodeAddr, 0);
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_A8D8E0  (binary VA: 0xa8d8e0)
// Original: TemplateData::~TemplateData() [D1]
// ----------------------------------------------------------------------------
void (**sub_A8D8E0(int selfAddr))()
{
  reinterpret_cast<TemplateData *>(static_cast<uintptr_t>(selfAddr))->TemplateData::~TemplateData();
  return reinterpret_cast<void (**)()>(&off_204A768);
}

// ----------------------------------------------------------------------------
// Function: sub_A8D950  (binary VA: 0xa8d950)
// Original: TemplateDataFromXML::~TemplateDataFromXML() [D1]
// ----------------------------------------------------------------------------
void (**sub_A8D950(int selfAddr))()
{
  reinterpret_cast<TemplateDataFromXML *>(static_cast<uintptr_t>(selfAddr))->TemplateDataFromXML::~TemplateDataFromXML();
  return reinterpret_cast<void (**)()>(&off_204A768);
}
