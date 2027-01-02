#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_VoxEngine.h"

#include <cstddef>
#include <cstdint>

namespace {

constexpr float kDefaultFadeTimeSec = 0.05f;
constexpr int kInvalidPriority = -1073741824; // -0x40000000
constexpr const char *kSourceFilePath = "F:/G4/G4_UP8Shop/lib/vox/src/vox.cpp";
constexpr const char *kUpdateThreadName = "Vox::UpdEmtrs";
constexpr size_t kVoxEngineAllocSize = 0x18u;
constexpr size_t kVoxMutexAllocSize = 0x04u;
constexpr size_t kVoxThreadAllocSize = 0x60u;

// Verified 24-byte layout of vox::VoxEngine from x86 Construct/Shutdown/Destroy/Initialize/UpdateEmittersThreaded.
struct VoxEngineLayout {
  vox::VoxThread::Self *m_updateThread; // +0x00
  uint32_t m_reserved04;                // +0x04 (8-byte alignment padding for double)
  double m_lastUpdateTime;              // +0x08
  vox::Mutex::Self *m_mutex;            // +0x10
  bool m_isInitialized;                 // +0x14
  uint8_t m_pad15[3];                   // +0x15..+0x17
};

static_assert(sizeof(VoxEngineLayout) == kVoxEngineAllocSize, "VoxEngine layout size mismatch");
static_assert(offsetof(VoxEngineLayout, m_updateThread) == 0x00, "m_updateThread offset mismatch");
static_assert(offsetof(VoxEngineLayout, m_lastUpdateTime) == 0x08, "m_lastUpdateTime offset mismatch");
static_assert(offsetof(VoxEngineLayout, m_mutex) == 0x10, "m_mutex offset mismatch");
static_assert(offsetof(VoxEngineLayout, m_isInitialized) == 0x14, "m_isInitialized offset mismatch");

// Layout of vox::DataHandleUserData / vox::EmitterHandleUserData default-initialized on invalid handle.
struct UserDataLayout {
  int32_t m_data;    // +0x00 (-1 when invalid)
  uint8_t m_isValid; // +0x04 (0 when invalid)
};

// Compiled-out Vox thread trace hooks (x86 0xba0690/0xba06a0/0xba06b0 are 8x nop + ret).
struct ScopedVoxTrace {
  ScopedVoxTrace() {
    vox::VoxThread::GetCurThreadId();
    sub_BA06A0();
  }
  ~ScopedVoxTrace() {
    sub_BA06B0();
  }
};

inline void TraceThreadEntry() {
  vox::VoxThread::GetCurThreadId();
  sub_BA0690();
}

template <typename T>
inline T *AllocVoxObject(size_t sizeBytes, const char *funcName, int lineNumber) {
  return reinterpret_cast<T *>(static_cast<uintptr_t>(VoxAllocInternal(
      sizeBytes,
      0,
      static_cast<int>(reinterpret_cast<uintptr_t>(kSourceFilePath)),
      static_cast<int>(reinterpret_cast<uintptr_t>(funcName)),
      lineNumber)));
}

inline VoxEngineLayout *AsEngineLayout(void *engine) {
  return reinterpret_cast<VoxEngineLayout *>(engine);
}

inline vox::VoxEngineInternal::Self *GetInternal() {
  return reinterpret_cast<vox::VoxEngineInternal::Self *>(vox::VoxEngine::m_internal[0]);
}

inline pthread_mutex_t **GetInternalAsMutexBase() {
  return reinterpret_cast<pthread_mutex_t **>(vox::VoxEngine::m_internal[0]);
}

inline vox::PriorityBankManager::Self **GetInternalAsPriorityBankBase() {
  return reinterpret_cast<vox::PriorityBankManager::Self **>(vox::VoxEngine::m_internal[0]);
}

inline vox::HandlableContainer::Self *GetInternalAsHandlableContainer() {
  return reinterpret_cast<vox::HandlableContainer::Self *>(vox::VoxEngine::m_internal[0]);
}

template <typename HandleSelf>
inline bool IsValidHandle(const HandleSelf *handle) {
  const auto *baseHandle = reinterpret_cast<const vox::Handle *>(handle);
  return (baseHandle->m_idLo & baseHandle->m_idHi) != 0xFFFFFFFFu;
}

inline void InitInvalidDataHandle(void *outHandle) {
  vox::DataHandle::Construct(
      reinterpret_cast<vox::DataHandle::Self *>(outHandle),
      -1,
      nullptr,
      nullptr,
      0u,
      0u);
}

inline void InitInvalidEmitterHandle(void *outHandle) {
  vox::EmitterHandle::Construct(
      reinterpret_cast<vox::EmitterHandle::Self *>(outHandle),
      -1,
      nullptr,
      nullptr,
      0u,
      0u);
}

inline void InitInvalidUserData(void *outUserData) {
  auto *userData = reinterpret_cast<UserDataLayout *>(outUserData);
  userData->m_data = -1;
  userData->m_isValid = 0;
}

inline int RegisterDecoderFactory(vox::VoxEngine::Self *engine, uintptr_t factoryAddr) {
  return vox::VoxEngine::RegisterDecoderType(
      static_cast<int>(reinterpret_cast<uintptr_t>(engine)),
      static_cast<int>(factoryAddr));
}

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::Construct  (binary VA: 0xfd3da0)
// Original: vox::VoxEngine::VoxEngine
// ----------------------------------------------------------------------------
vox::VoxEngine::Self * vox::VoxEngine::Construct(vox::VoxEngine::Self *self)
{
  VoxEngineLayout *engine = AsEngineLayout(self);
  engine->m_lastUpdateTime = 0.0;
  engine->m_isInitialized = false;
  engine->m_updateThread = nullptr;

  vox::Mutex::Self *mutex = AllocVoxObject<vox::Mutex::Self>(kVoxMutexAllocSize, "VoxEngine", 159);
  vox::Mutex::Construct(mutex);
  engine->m_mutex = mutex;

  vox::VoxEngineInternal::Self *internal = vox::VoxEngineInternal::GetVoxEngineInternal(0.0);
  vox::VoxEngine::m_internal[0] = reinterpret_cast<uintptr_t>(internal);
  return reinterpret_cast<vox::VoxEngine::Self *>(internal);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::GetVoxEngine  (binary VA: 0xfd3e30)
// Original: vox::VoxEngine::GetVoxEngine
// ----------------------------------------------------------------------------
vox::VoxEngine::Self * vox::VoxEngine::GetVoxEngine()
{
  vox::VoxEngine::Self *engine = reinterpret_cast<vox::VoxEngine::Self *>(vox::VoxEngine::s_voxEngine);
  if ( engine == nullptr )
  {
    engine = AllocVoxObject<vox::VoxEngine::Self>(kVoxEngineAllocSize, "GetVoxEngine", 128);
    vox::VoxEngine::Construct(engine);
    vox::VoxEngine::s_voxEngine = reinterpret_cast<uintptr_t>(engine);
  }
  return engine;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::Shutdown  (binary VA: 0xfd3eb0)
// Original: vox::VoxEngine::Shutdown
// ----------------------------------------------------------------------------
vox::VoxThread::Self * vox::VoxEngine::Shutdown(vox::VoxThread::Self **self)
{
  VoxEngineLayout *engine = AsEngineLayout(self);
  vox::VoxThread::Self *updateThread = engine->m_updateThread;
  if ( updateThread != nullptr )
  {
    vox::VoxThread::Destroy(reinterpret_cast<pthread_mutex_t **>(updateThread));
    updateThread = reinterpret_cast<vox::VoxThread::Self *>(static_cast<uintptr_t>(VoxFreeInternal(engine->m_updateThread)));
    engine->m_updateThread = nullptr;
  }
  return updateThread;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::Destroy  (binary VA: 0xfd3f00)
// Original: vox::VoxEngine::~VoxEngine
// ----------------------------------------------------------------------------
void vox::VoxEngine::Destroy(vox::VoxThread::Self **self)
{
  VoxEngineLayout *engine = AsEngineLayout(self);
  vox::VoxEngine::Shutdown(self);

  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
  {
    vox::VoxEngineInternal::Destroy(internal);
    VoxFreeInternal(GetInternal());
  }
  vox::VoxEngine::m_internal[0] = 0;

  if ( engine->m_mutex != nullptr )
  {
    vox::Mutex::Destroy(reinterpret_cast<pthread_mutex_t **>(engine->m_mutex));
    VoxFreeInternal(engine->m_mutex);
  }
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::DestroyVoxEngine  (binary VA: 0xfd3f80)
// Original: vox::VoxEngine::DestroyVoxEngine
// ----------------------------------------------------------------------------
int vox::VoxEngine::DestroyVoxEngine()
{
  uintptr_t enginePtr = vox::VoxEngine::s_voxEngine;
  if ( enginePtr != 0 )
  {
    vox::VoxEngine::Destroy(reinterpret_cast<vox::VoxThread::Self **>(enginePtr));
    int freeResult = VoxFreeInternal(reinterpret_cast<void *>(vox::VoxEngine::s_voxEngine));
    vox::VoxEngine::s_voxEngine = 0;
    return freeResult;
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::RegisterStreamType  (binary VA: 0xfd3fd0)
// Original: vox::VoxEngine::RegisterStreamType
// ----------------------------------------------------------------------------
int vox::VoxEngine::RegisterStreamType(vox::VoxEngine::Self *self, vox::StreamInterface::Self *(*streamFactory)(void *))
{
  (void)self;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
    return vox::VoxEngineInternal::RegisterStreamType(internal, streamFactory);
  return -1;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::RegisterDecoderType  (binary VA: 0xfd4010)
// Original: vox::VoxEngine::RegisterDecoderType
// ----------------------------------------------------------------------------
int vox::VoxEngine::RegisterDecoderType(int self, int decoderFactory)
{
  (void)self;
  if ( vox::VoxEngine::m_internal[0] != 0 )
    return vox::VoxEngineInternal::RegisterDecoderType(static_cast<int>(vox::VoxEngine::m_internal[0]), decoderFactory);
  return -1;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::Initialize  (binary VA: 0xfd4050)
// Original: vox::VoxEngine::Initialize
// ----------------------------------------------------------------------------
void vox::VoxEngine::Initialize(vox::VoxEngine::Self *self)
{
  ScopedVoxTrace trace;
  VoxEngineLayout *engine = AsEngineLayout(self);
  vox::VoxEngineInternal::Self *internal = GetInternal();
  if ( internal == nullptr || engine->m_isInitialized )
    return;

  engine->m_isInitialized = true;
  vox::VoxEngineInternal::Initialize(internal);

  vox::VoxEngine::RegisterStreamType(
      self,
      reinterpret_cast<vox::StreamInterface::Self *(*)(void *)>(&vox::StreamMemoryBufferFactory));
  vox::VoxEngine::RegisterStreamType(
      self,
      reinterpret_cast<vox::StreamInterface::Self *(*)(void *)>(&vox::StreamCFileFactory));

  RegisterDecoderFactory(self, reinterpret_cast<uintptr_t>(&vox::DecoderRawFactory));
  RegisterDecoderFactory(self, reinterpret_cast<uintptr_t>(&vox::DecoderMSWavFactory));
  RegisterDecoderFactory(self, reinterpret_cast<uintptr_t>(&vox::DecoderStbVorbisFactory));
  RegisterDecoderFactory(self, reinterpret_cast<uintptr_t>(&vox::DecoderMPC8Factory));
  RegisterDecoderFactory(self, reinterpret_cast<uintptr_t>(&vox::DecoderNativeFactory));
  RegisterDecoderFactory(self, 0);

  vox::VoxThread::Self *updateThread = AllocVoxObject<vox::VoxThread::Self>(kVoxThreadAllocSize, "Initialize", 228);
  vox::VoxThread::Construct(
      updateThread,
      reinterpret_cast<void (*)(void *, void *)>(&vox::VoxEngine::UpdateThreaded_eafda710),
      self,
      nullptr,
      const_cast<char *>(kUpdateThreadName));
  engine->m_updateThread = updateThread;
  engine->m_lastUpdateTime = static_cast<double>(GetTime());
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::AddPriorityBank  (binary VA: 0xfd41e0)
// Original: vox::VoxEngine::AddPriorityBank
// ----------------------------------------------------------------------------
int vox::VoxEngine::AddPriorityBank(int self, int creationSettings)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
    return vox::VoxEngineInternal::AddPriorityBank(static_cast<int>(vox::VoxEngine::m_internal[0]), creationSettings);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::ReconfigurePriorityBank  (binary VA: 0xfd4260)
// Original: vox::VoxEngine::ReconfigurePriorityBank
// ----------------------------------------------------------------------------
int vox::VoxEngine::ReconfigurePriorityBank(int self, unsigned int bankId, int creationSettings)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
    return vox::VoxEngineInternal::ReconfigurePriorityBank(
        static_cast<int>(vox::VoxEngine::m_internal[0]),
        bankId,
        creationSettings);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::IsPriorityBankPresent  (binary VA: 0xfd42f0)
// Original: vox::VoxEngine::IsPriorityBankPresent
// ----------------------------------------------------------------------------
int vox::VoxEngine::IsPriorityBankPresent(vox::VoxEngine::Self *self, char *bankName)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
    return vox::VoxEngineInternal::GetPriorityBankId(GetInternalAsPriorityBankBase(), bankName) != -1;
  return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::GetPriorityBankIdFromName  (binary VA: 0xfd4380)
// Original: vox::VoxEngine::GetPriorityBankIdFromName
// ----------------------------------------------------------------------------
int vox::VoxEngine::GetPriorityBankIdFromName(vox::VoxEngine::Self *self, char *bankName)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
    return vox::VoxEngineInternal::GetPriorityBankId(GetInternalAsPriorityBankBase(), bankName);
  return -1;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::SetMicrophoneCallback  (binary VA: 0xfd4400)
// Original: vox::VoxEngine::SetMicrophoneCallback
// ----------------------------------------------------------------------------
int vox::VoxEngine::SetMicrophoneCallback(int self, int receptor)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
    return vox::VoxEngineInternal::SetMicrophoneCallback(static_cast<int>(vox::VoxEngine::m_internal[0]), receptor);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::RemoveMicrophoneCallback  (binary VA: 0xfd4480)
// Original: vox::VoxEngine::RemoveMicrophoneCallback
// ----------------------------------------------------------------------------
void vox::VoxEngine::RemoveMicrophoneCallback()
{
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
    vox::VoxEngineInternal::RemoveMicrophoneCallback(GetInternalAsMutexBase());
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::RegisterAudioDataSink  (binary VA: 0xfd44f0)
// Original: vox::VoxEngine::RegisterAudioDataSink
// ----------------------------------------------------------------------------
int vox::VoxEngine::RegisterAudioDataSink(int self, int providerId, int sink, int audioFormat, int dataFlowEvent)
{
  (void)self;
  (void)providerId;
  (void)sink;
  (void)audioFormat;
  (void)dataFlowEvent;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
    return vox::VoxEngineInternal::RegisterAudioDataSink();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::UnregisterAudioDataSink  (binary VA: 0xfd4590)
// Original: vox::VoxEngine::UnregisterAudioDataSink
// ----------------------------------------------------------------------------
void vox::VoxEngine::UnregisterAudioDataSink(int self, int providerId, int sink)
{
  (void)self;
  (void)providerId;
  (void)sink;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
    vox::VoxEngineInternal::UnregisterAudioDataSink();
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::SuspendEngine  (binary VA: 0xfd4610)
// Original: vox::VoxEngine::SuspendEngine
// ----------------------------------------------------------------------------
void vox::VoxEngine::SuspendEngine()
{
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
    vox::VoxEngineInternal::Suspend(GetInternalAsMutexBase());
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::ResumeEngine  (binary VA: 0xfd4680)
// Original: vox::VoxEngine::ResumeEngine
// ----------------------------------------------------------------------------
void vox::VoxEngine::ResumeEngine()
{
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
    vox::VoxEngineInternal::Resume(internal);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::IsEngineSuspended  (binary VA: 0xfd46f0)
// Original: vox::VoxEngine::IsEngineSuspended
// ----------------------------------------------------------------------------
int vox::VoxEngine::IsEngineSuspended()
{
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
    return vox::VoxEngineInternal::IsSuspended(GetInternalAsMutexBase());
  return 1;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::ResetDriver  (binary VA: 0xfd4770)
// Original: vox::VoxEngine::ResetDriver
// ----------------------------------------------------------------------------
void vox::VoxEngine::ResetDriver()
{
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
    vox::VoxEngineInternal::ResetDriver(GetInternalAsMutexBase());
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::Update  (binary VA: 0xfd47e0)
// Original: vox::VoxEngine::Update
// ----------------------------------------------------------------------------
void vox::VoxEngine::Update()
{
  // No-op in threaded update mode (actual updates run on UpdateThreaded worker thread).
  ScopedVoxTrace trace;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::UpdateSources  (binary VA: 0xfd4840)
// Original: vox::VoxEngine::UpdateSources
// ----------------------------------------------------------------------------
void vox::VoxEngine::UpdateSources()
{
  // No-op in threaded update mode (actual updates run on UpdateSourcesThreaded).
  ScopedVoxTrace trace;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::UpdateEmitters  (binary VA: 0xfd48a0)
// Original: vox::VoxEngine::UpdateEmitters
// ----------------------------------------------------------------------------
void vox::VoxEngine::UpdateEmitters()
{
  // No-op in threaded update mode (actual updates run on UpdateEmittersThreaded).
  ScopedVoxTrace trace;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::LoadDataSource  (binary VA: 0xfd4900)
// Original: vox::VoxEngine::LoadDataSource
// ----------------------------------------------------------------------------
vox::VoxEngine::Self * vox::VoxEngine::LoadDataSource(vox::VoxEngine::Self *outHandle, vox::VoxEngine::Self *engine, const vox::data_source::CreationSettings::Self *creationSettings)
{
  (void)engine;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
  {
    vox::VoxEngineInternal::LoadDataSource(
        reinterpret_cast<vox::VoxEngineInternal::Self *>(outHandle),
        reinterpret_cast<const vox::data_source::CreationSettings::Self *>(vox::VoxEngine::m_internal[0]),
        reinterpret_cast<int *>(const_cast<vox::data_source::CreationSettings::Self *>(creationSettings)));
  }
  else
  {
    InitInvalidDataHandle(outHandle);
  }
  return outHandle;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::LoadDataSource  (binary VA: 0xfd49d0)
// Original: vox::VoxEngine::LoadDataSource
// ----------------------------------------------------------------------------
vox::VoxEngine::Self * vox::VoxEngine::LoadDataSource(vox::VoxEngine::Self *outHandle, int engine, int streamType, void *streamInitData, int decoderType, void *decoderInitData, unsigned int groupId)
{
  (void)engine;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
  {
    vox::VoxEngineInternal::LoadDataSource(
        reinterpret_cast<vox::VoxEngineInternal::Self *>(outHandle),
        internal,
        streamType,
        static_cast<int>(reinterpret_cast<uintptr_t>(streamInitData)),
        decoderType,
        static_cast<unsigned int>(reinterpret_cast<uintptr_t>(decoderInitData)),
        groupId);
  }
  else
  {
    InitInvalidDataHandle(outHandle);
  }
  return outHandle;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::LoadDataSource  (binary VA: 0xfd4ac0)
// Original: vox::VoxEngine::LoadDataSource
// ----------------------------------------------------------------------------
vox::VoxEngine::Self * vox::VoxEngine::LoadDataSource(vox::VoxEngine::Self *outHandle, int engine, int streamType, void *streamInitData, int decoderType, void *decoderInitData, char *groupName)
{
  (void)engine;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
  {
    unsigned int groupId = static_cast<unsigned int>(
        vox::VoxEngineInternal::GetGroupId(GetInternalAsMutexBase(), groupName));
    vox::VoxEngineInternal::LoadDataSource(
        reinterpret_cast<vox::VoxEngineInternal::Self *>(outHandle),
        internal,
        streamType,
        static_cast<int>(reinterpret_cast<uintptr_t>(streamInitData)),
        decoderType,
        static_cast<unsigned int>(reinterpret_cast<uintptr_t>(decoderInitData)),
        groupId);
  }
  else
  {
    InitInvalidDataHandle(outHandle);
  }
  return outHandle;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::LoadDataSourceAsync  (binary VA: 0xfd4bc0)
// Original: vox::VoxEngine::LoadDataSourceAsync
// ----------------------------------------------------------------------------
vox::VoxEngine::Self * vox::VoxEngine::LoadDataSourceAsync(vox::VoxEngine::Self *outHandle, vox::VoxEngine::Self *engine, const vox::data_source::CreationSettings::Self *creationSettings)
{
  (void)engine;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
  {
    vox::VoxEngineInternal::LoadDataSourceAsync(
        reinterpret_cast<vox::VoxEngineInternal::Self *>(outHandle),
        reinterpret_cast<const vox::data_source::CreationSettings::Self *>(vox::VoxEngine::m_internal[0]),
        static_cast<int>(reinterpret_cast<uintptr_t>(creationSettings)));
  }
  else
  {
    InitInvalidDataHandle(outHandle);
  }
  return outHandle;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::LoadDataSourceAsync  (binary VA: 0xfd4c90)
// Original: vox::VoxEngine::LoadDataSourceAsync
// ----------------------------------------------------------------------------
vox::DataHandle::Self * vox::VoxEngine::LoadDataSourceAsync(vox::DataHandle::Self *outHandle, int engine, int streamType, int streamInitData, int decoderType, int decoderInitData, unsigned int groupId, uint16_t loadingFlags)
{
  (void)engine;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
  {
    vox::VoxEngineInternal::LoadDataSourceAsync(
        outHandle,
        internal,
        streamType,
        streamInitData,
        decoderType,
        decoderInitData,
        groupId,
        loadingFlags);
  }
  else
  {
    InitInvalidDataHandle(outHandle);
  }
  return outHandle;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::LoadDataSourceAsync  (binary VA: 0xfd4d80)
// Original: vox::VoxEngine::LoadDataSourceAsync
// ----------------------------------------------------------------------------
vox::DataHandle::Self * vox::VoxEngine::LoadDataSourceAsync(vox::DataHandle::Self *outHandle, int engine, int streamType, int streamInitData, int decoderType, int decoderInitData, char *groupName, uint16_t loadingFlags)
{
  (void)engine;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
  {
    unsigned int groupId = static_cast<unsigned int>(
        vox::VoxEngineInternal::GetGroupId(GetInternalAsMutexBase(), groupName));
    vox::VoxEngineInternal::LoadDataSourceAsync(
        outHandle,
        internal,
        streamType,
        streamInitData,
        decoderType,
        decoderInitData,
        groupId,
        loadingFlags);
  }
  else
  {
    InitInvalidDataHandle(outHandle);
  }
  return outHandle;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::ConvertToRawSource  (binary VA: 0xfd4e80)
// Original: vox::VoxEngine::ConvertToRawSource
// ----------------------------------------------------------------------------
vox::VoxEngine::Self * vox::VoxEngine::ConvertToRawSource(vox::VoxEngine::Self *outHandle, vox::DataHandle::Self *engine, int dataHandlePtr)
{
  (void)engine;
  ScopedVoxTrace trace;
  auto *dataHandle = reinterpret_cast<vox::DataHandle::Self *>(static_cast<uintptr_t>(dataHandlePtr));
  if ( vox::VoxEngine::m_internal[0] != 0 && IsValidHandle(dataHandle) )
  {
    vox::VoxEngineInternal::ConvertToRawSource(
        reinterpret_cast<vox::VoxEngineInternal::Self *>(outHandle),
        reinterpret_cast<vox::DataHandle::Self *>(vox::VoxEngine::m_internal[0]),
        reinterpret_cast<int *>(dataHandle));
  }
  else
  {
    InitInvalidDataHandle(outHandle);
  }
  return outHandle;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::ConvertToRamBufferSource  (binary VA: 0xfd4f60)
// Original: vox::VoxEngine::ConvertToRamBufferSource
// ----------------------------------------------------------------------------
vox::VoxEngine::Self * vox::VoxEngine::ConvertToRamBufferSource(vox::VoxEngine::Self *outHandle, vox::DataHandle::Self *engine, int dataHandlePtr)
{
  (void)engine;
  ScopedVoxTrace trace;
  auto *dataHandle = reinterpret_cast<vox::DataHandle::Self *>(static_cast<uintptr_t>(dataHandlePtr));
  if ( vox::VoxEngine::m_internal[0] != 0 && IsValidHandle(dataHandle) )
  {
    vox::VoxEngineInternal::ConvertToRamBufferSource(
        reinterpret_cast<vox::VoxEngineInternal::Self *>(outHandle),
        reinterpret_cast<vox::DataHandle::Self *>(vox::VoxEngine::m_internal[0]),
        reinterpret_cast<int *>(dataHandle));
  }
  else
  {
    InitInvalidDataHandle(outHandle);
  }
  return outHandle;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::SetUserData  (binary VA: 0xfd5040)
// Original: vox::VoxEngine::SetUserData
// ----------------------------------------------------------------------------
void vox::VoxEngine::SetUserData(int self, int dataHandlePtr, int userData)
{
  (void)self;
  ScopedVoxTrace trace;
  auto *dataHandle = reinterpret_cast<vox::DataHandle::Self *>(static_cast<uintptr_t>(dataHandlePtr));
  if ( vox::VoxEngine::m_internal[0] != 0 && IsValidHandle(dataHandle) )
    vox::VoxEngineInternal::SetUserData(GetInternalAsHandlableContainer(), reinterpret_cast<int *>(dataHandle), userData);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::GetUserData  (binary VA: 0xfd50d0)
// Original: vox::VoxEngine::GetUserData
// ----------------------------------------------------------------------------
vox::VoxEngine::Self * vox::VoxEngine::GetUserData(vox::VoxEngine::Self *outUserData, vox::DataHandle::Self *engine, int dataHandlePtr)
{
  (void)engine;
  ScopedVoxTrace trace;
  auto *dataHandle = reinterpret_cast<vox::DataHandle::Self *>(static_cast<uintptr_t>(dataHandlePtr));
  if ( vox::VoxEngine::m_internal[0] != 0 && IsValidHandle(dataHandle) )
  {
    vox::VoxEngineInternal::GetUserData(
        reinterpret_cast<vox::VoxEngineInternal::Self *>(outUserData),
        reinterpret_cast<vox::DataHandle::Self *>(vox::VoxEngine::m_internal[0]),
        reinterpret_cast<int *>(dataHandle));
  }
  else
  {
    InitInvalidUserData(outUserData);
  }
  return outUserData;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::SetPriorityBankId  (binary VA: 0xfd5180)
// Original: vox::VoxEngine::SetPriorityBankId
// ----------------------------------------------------------------------------
void vox::VoxEngine::SetPriorityBankId(vox::VoxEngine::Self *self, vox::DataHandle::Self *dataHandle, unsigned int bankId)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 && IsValidHandle(dataHandle) )
    vox::VoxEngineInternal::SetPriorityBankId(
        GetInternalAsHandlableContainer(),
        reinterpret_cast<int *>(dataHandle),
        static_cast<int>(bankId));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::SetPriorityBankId  (binary VA: 0xfd5210)
// Original: vox::VoxEngine::SetPriorityBankId
// ----------------------------------------------------------------------------
void vox::VoxEngine::SetPriorityBankId(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *emitterHandle, unsigned int bankId)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 && IsValidHandle(emitterHandle) )
    vox::VoxEngineInternal::SetPriorityBankId(GetInternalAsPriorityBankBase(), emitterHandle, bankId);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::SetUid  (binary VA: 0xfd52a0)
// Original: vox::VoxEngine::SetUid
// ----------------------------------------------------------------------------
void vox::VoxEngine::SetUid(vox::VoxEngine::Self *self, vox::DataHandle::Self *dataHandle, int uid)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 && IsValidHandle(dataHandle) )
    vox::VoxEngineInternal::SetUid(GetInternalAsHandlableContainer(), reinterpret_cast<int *>(dataHandle), uid);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::GetUid  (binary VA: 0xfd5330)
// Original: vox::VoxEngine::GetUid
// ----------------------------------------------------------------------------
int vox::VoxEngine::GetUid(vox::VoxEngine::Self *self, vox::DataHandle::Self *dataHandle)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 && IsValidHandle(dataHandle) )
    return vox::VoxEngineInternal::GetUid(GetInternalAsHandlableContainer(), reinterpret_cast<int *>(dataHandle));
  return -1;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::GetUid  (binary VA: 0xfd53d0)
// Original: vox::VoxEngine::GetUid
// ----------------------------------------------------------------------------
int vox::VoxEngine::GetUid(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *emitterHandle)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
  {
    if ( IsValidHandle(emitterHandle) )
      return vox::VoxEngineInternal::GetUid(internal, emitterHandle);
  }
  return -1;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::ReleaseDatasource  (binary VA: 0xfd5470)
// Original: vox::VoxEngine::ReleaseDatasource
// ----------------------------------------------------------------------------
void vox::VoxEngine::ReleaseDatasource(vox::VoxEngine::Self *self, vox::DataHandle::Self *dataHandle)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
  {
    if ( IsValidHandle(dataHandle) )
      vox::VoxEngineInternal::ReleaseDatasource(internal, dataHandle);
  }
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::ReleaseDatasourceGroup  (binary VA: 0xfd54f0)
// Original: vox::VoxEngine::ReleaseDatasourceGroup
// ----------------------------------------------------------------------------
void vox::VoxEngine::ReleaseDatasourceGroup(vox::VoxEngine::Self *self, unsigned int groupId)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
    vox::VoxEngineInternal::ReleaseDatasourceGroup(0.0, GetInternalAsMutexBase(), groupId);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::ReleaseDatasourceGroup  (binary VA: 0xfd5560)
// Original: vox::VoxEngine::ReleaseDatasourceGroup
// ----------------------------------------------------------------------------
void vox::VoxEngine::ReleaseDatasourceGroup(vox::VoxEngine::Self *self, char *groupName)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
  {
    unsigned int groupId = static_cast<unsigned int>(
        vox::VoxEngineInternal::GetGroupId(GetInternalAsMutexBase(), groupName));
    vox::VoxEngineInternal::ReleaseDatasourceGroup(0.0, GetInternalAsMutexBase(), groupId);
  }
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::GetEmitterHandles  (binary VA: 0xfd55f0)
// Original: vox::VoxEngine::GetEmitterHandles
// ----------------------------------------------------------------------------
int vox::VoxEngine::GetEmitterHandles(vox::VoxEngine::Self *self, vox::DataHandle::Self *dataHandle, vox::EmitterHandle::Self *outHandles, int maxCount)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
  {
    if ( IsValidHandle(dataHandle) )
      return vox::VoxEngineInternal::GetEmitterHandles(internal, dataHandle, outHandles, maxCount);
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::GetAllDataSources  (binary VA: 0xfd5690)
// Original: vox::VoxEngine::GetAllDataSources
// ----------------------------------------------------------------------------
int vox::VoxEngine::GetAllDataSources(vox::VoxEngine::Self *self, vox::DataHandle::Self *outHandles, int maxCount)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
    return vox::VoxEngineInternal::GetAllDataSources(internal, outHandles, maxCount);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::IsReady  (binary VA: 0xfd5720)
// Original: vox::VoxEngine::IsReady
// ----------------------------------------------------------------------------
int vox::VoxEngine::IsReady(vox::VoxEngine::Self *self, vox::DataHandle::Self *dataHandle)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 && IsValidHandle(dataHandle) )
    return static_cast<uint8_t>(vox::VoxEngineInternal::IsReady(GetInternalAsHandlableContainer(), reinterpret_cast<int *>(dataHandle)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::IsValid  (binary VA: 0xfd57b0)
// Original: vox::VoxEngine::IsValid
// ----------------------------------------------------------------------------
int vox::VoxEngine::IsValid(vox::VoxEngine::Self *self, vox::DataHandle::Self *dataHandle)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 && IsValidHandle(dataHandle) )
    return vox::VoxEngineInternal::IsValid(GetInternalAsHandlableContainer(), reinterpret_cast<int *>(dataHandle)) ? 1 : 0;
  return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::GetDuration  (binary VA: 0xfd5840)
// Original: vox::VoxEngine::GetDuration
// ----------------------------------------------------------------------------
long double vox::VoxEngine::GetDuration(vox::VoxEngine::Self *self, vox::DataHandle::Self *dataHandle)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 && IsValidHandle(dataHandle) )
    return vox::VoxEngineInternal::GetDuration(GetInternalAsHandlableContainer(), reinterpret_cast<int *>(dataHandle));
  return 0.0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::CreateEmitter  (binary VA: 0xfd58d0)
// Original: vox::VoxEngine::CreateEmitter
// ----------------------------------------------------------------------------
vox::VoxEngine::Self * vox::VoxEngine::CreateEmitter(vox::VoxEngine::Self *outHandle, vox::VoxEngine::Self *engine, vox::DataHandle::Self *dataHandle, const vox::emitter::CreationSettings::Self *creationSettings)
{
  (void)engine;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 && IsValidHandle(dataHandle) )
  {
    vox::VoxEngineInternal::CreateEmitter(
        reinterpret_cast<vox::VoxEngineInternal::Self *>(outHandle),
        reinterpret_cast<vox::DataHandle::Self *>(vox::VoxEngine::m_internal[0]),
        reinterpret_cast<const vox::emitter::CreationSettings::Self *>(dataHandle),
        const_cast<vox::emitter::CreationSettings::Self *>(creationSettings));
  }
  else
  {
    InitInvalidEmitterHandle(outHandle);
  }
  return outHandle;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::CreateEmitter  (binary VA: 0xfd59b0)
// Original: vox::VoxEngine::CreateEmitter
// ----------------------------------------------------------------------------
vox::VoxEngine::Self * vox::VoxEngine::CreateEmitter(vox::VoxEngine::Self *outHandle, vox::VoxEngine::Self *engine, vox::DataHandle::Self *dataHandle, int paramType, void *paramData)
{
  (void)engine;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 && IsValidHandle(dataHandle) )
  {
    vox::VoxEngineInternal::CreateEmitter(
        reinterpret_cast<vox::VoxEngineInternal::Self *>(outHandle),
        reinterpret_cast<vox::DataHandle::Self *>(vox::VoxEngine::m_internal[0]),
        reinterpret_cast<int *>(dataHandle),
        reinterpret_cast<void *>(static_cast<uintptr_t>(paramType)),
        static_cast<int>(reinterpret_cast<uintptr_t>(paramData)));
  }
  else
  {
    InitInvalidEmitterHandle(outHandle);
  }
  return outHandle;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::CreateEmitterAsync  (binary VA: 0xfd5aa0)
// Original: vox::VoxEngine::CreateEmitterAsync
// ----------------------------------------------------------------------------
vox::VoxEngine::Self * vox::VoxEngine::CreateEmitterAsync(vox::VoxEngine::Self *outHandle, vox::VoxEngine::Self *engine, vox::DataHandle::Self *dataHandle, const vox::emitter::CreationSettings::Self *creationSettings)
{
  (void)engine;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 && IsValidHandle(dataHandle) )
  {
    vox::VoxEngineInternal::CreateEmitterAsync(
        reinterpret_cast<vox::VoxEngineInternal::Self *>(outHandle),
        reinterpret_cast<vox::DataHandle::Self *>(vox::VoxEngine::m_internal[0]),
        reinterpret_cast<const vox::emitter::CreationSettings::Self *>(dataHandle),
        const_cast<vox::emitter::CreationSettings::Self *>(creationSettings));
  }
  else
  {
    InitInvalidEmitterHandle(outHandle);
  }
  return outHandle;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::CreateEmitterAsync  (binary VA: 0xfd5b80)
// Original: vox::VoxEngine::CreateEmitterAsync
// ----------------------------------------------------------------------------
vox::VoxEngine::Self * vox::VoxEngine::CreateEmitterAsync(vox::VoxEngine::Self *outHandle, vox::VoxEngine::Self *engine, vox::DataHandle::Self *dataHandle, int paramType, void *paramData)
{
  (void)engine;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 && IsValidHandle(dataHandle) )
  {
    vox::VoxEngineInternal::CreateEmitterAsync(
        reinterpret_cast<vox::VoxEngineInternal::Self *>(outHandle),
        reinterpret_cast<vox::DataHandle::Self *>(vox::VoxEngine::m_internal[0]),
        reinterpret_cast<int *>(dataHandle),
        reinterpret_cast<void *>(static_cast<uintptr_t>(paramType)),
        static_cast<int>(reinterpret_cast<uintptr_t>(paramData)));
  }
  else
  {
    InitInvalidEmitterHandle(outHandle);
  }
  return outHandle;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::SetUserData_eafd5c70  (binary VA: 0xfd5c70)
// Original: vox::VoxEngine::SetUserData
// ----------------------------------------------------------------------------
void vox::VoxEngine::SetUserData_eafd5c70(int self, int emitterHandlePtr, int userData)
{
  (void)self;
  ScopedVoxTrace trace;
  auto *emitterHandle = reinterpret_cast<vox::EmitterHandle::Self *>(static_cast<uintptr_t>(emitterHandlePtr));
  if ( vox::VoxEngine::m_internal[0] != 0 && IsValidHandle(emitterHandle) )
    vox::VoxEngineInternal::SetUserData(static_cast<int>(vox::VoxEngine::m_internal[0]), emitterHandle, userData);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::GetUserData  (binary VA: 0xfd5d00)
// Original: vox::VoxEngine::GetUserData
// ----------------------------------------------------------------------------
vox::VoxEngine::Self * vox::VoxEngine::GetUserData(vox::VoxEngine::Self *outUserData, vox::EmitterHandle::Self *engine, int emitterHandlePtr)
{
  (void)engine;
  ScopedVoxTrace trace;
  auto *emitterHandle = reinterpret_cast<vox::EmitterHandle::Self *>(static_cast<uintptr_t>(emitterHandlePtr));
  if ( vox::VoxEngine::m_internal[0] != 0 && IsValidHandle(emitterHandle) )
  {
    vox::VoxEngineInternal::GetUserData(
        reinterpret_cast<vox::VoxEngineInternal::Self *>(outUserData),
        reinterpret_cast<vox::EmitterHandle::Self *>(vox::VoxEngine::m_internal[0]),
        emitterHandle);
  }
  else
  {
    InitInvalidUserData(outUserData);
  }
  return outUserData;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::ReleaseEmitter  (binary VA: 0xfd5db0)
// Original: vox::VoxEngine::ReleaseEmitter
// ----------------------------------------------------------------------------
void vox::VoxEngine::ReleaseEmitter(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *emitterHandle)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
  {
    if ( IsValidHandle(emitterHandle) )
      vox::VoxEngineInternal::ReleaseEmitter(internal, emitterHandle);
  }
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::GetData  (binary VA: 0xfd5e30)
// Original: vox::VoxEngine::GetData
// ----------------------------------------------------------------------------
vox::VoxEngine::Self * vox::VoxEngine::GetData(vox::VoxEngine::Self *outDataHandle, vox::EmitterHandle::Self *engine, int emitterHandlePtr)
{
  (void)engine;
  ScopedVoxTrace trace;
  auto *emitterHandle = reinterpret_cast<vox::EmitterHandle::Self *>(static_cast<uintptr_t>(emitterHandlePtr));
  if ( vox::VoxEngine::m_internal[0] != 0 && IsValidHandle(emitterHandle) )
  {
    vox::VoxEngineInternal::GetData(
        reinterpret_cast<vox::VoxEngineInternal::Self *>(outDataHandle),
        reinterpret_cast<vox::EmitterHandle::Self *>(vox::VoxEngine::m_internal[0]),
        emitterHandle);
  }
  else
  {
    InitInvalidDataHandle(outDataHandle);
  }
  return outDataHandle;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::SetGain  (binary VA: 0xfd5f10)
// Original: vox::VoxEngine::SetGain
// ----------------------------------------------------------------------------
void vox::VoxEngine::SetGain(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *emitterHandle, float gain, float fadeTimeSec)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
  {
    if ( IsValidHandle(emitterHandle) )
      vox::VoxEngineInternal::SetGain(internal, emitterHandle, gain, fadeTimeSec);
  }
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::SetGain  (binary VA: 0xfd5fa0)
// Original: vox::VoxEngine::SetGain
// ----------------------------------------------------------------------------
void vox::VoxEngine::SetGain(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *emitterHandle, float gain)
{
  vox::VoxEngine::SetGain(self, emitterHandle, gain, kDefaultFadeTimeSec);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::GetGain  (binary VA: 0xfd5fe0)
// Original: vox::VoxEngine::GetGain
// ----------------------------------------------------------------------------
long double vox::VoxEngine::GetGain(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *emitterHandle)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
  {
    if ( IsValidHandle(emitterHandle) )
      return vox::VoxEngineInternal::GetGain(internal, emitterHandle);
  }
  return 0.0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::SetLoop  (binary VA: 0xfd6070)
// Original: vox::VoxEngine::SetLoop
// ----------------------------------------------------------------------------
void vox::VoxEngine::SetLoop(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *emitterHandle, bool loop)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
  {
    if ( IsValidHandle(emitterHandle) )
      vox::VoxEngineInternal::SetLoop(internal, emitterHandle, loop);
  }
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::SetPitch  (binary VA: 0xfd6110)
// Original: vox::VoxEngine::SetPitch
// ----------------------------------------------------------------------------
void vox::VoxEngine::SetPitch(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *emitterHandle, float pitch, float fadeTimeSec)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
  {
    if ( IsValidHandle(emitterHandle) )
      vox::VoxEngineInternal::SetPitch(internal, emitterHandle, pitch, fadeTimeSec);
  }
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::SetPitch  (binary VA: 0xfd61a0)
// Original: vox::VoxEngine::SetPitch
// ----------------------------------------------------------------------------
void vox::VoxEngine::SetPitch(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *emitterHandle, float pitch)
{
  vox::VoxEngine::SetPitch(self, emitterHandle, pitch, kDefaultFadeTimeSec);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::GetPitch  (binary VA: 0xfd61e0)
// Original: vox::VoxEngine::GetPitch
// ----------------------------------------------------------------------------
long double vox::VoxEngine::GetPitch(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *emitterHandle)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
  {
    if ( IsValidHandle(emitterHandle) )
      return vox::VoxEngineInternal::GetPitch(internal, emitterHandle);
  }
  return 0.0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::GetLoop  (binary VA: 0xfd6270)
// Original: vox::VoxEngine::GetLoop
// ----------------------------------------------------------------------------
int vox::VoxEngine::GetLoop(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *emitterHandle)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
  {
    if ( IsValidHandle(emitterHandle) )
      return static_cast<uint8_t>(vox::VoxEngineInternal::GetLoop(internal, emitterHandle));
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::SetPriority  (binary VA: 0xfd6300)
// Original: vox::VoxEngine::SetPriority
// ----------------------------------------------------------------------------
void vox::VoxEngine::SetPriority(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *emitterHandle, int priority)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
  {
    if ( IsValidHandle(emitterHandle) )
      vox::VoxEngineInternal::SetPriority(internal, emitterHandle, priority);
  }
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::GetPriority  (binary VA: 0xfd6390)
// Original: vox::VoxEngine::GetPriority
// ----------------------------------------------------------------------------
int vox::VoxEngine::GetPriority(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *emitterHandle)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
  {
    if ( IsValidHandle(emitterHandle) )
      return vox::VoxEngineInternal::GetPriority(internal, emitterHandle);
  }
  return kInvalidPriority;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::Play  (binary VA: 0xfd6430)
// Original: vox::VoxEngine::Play
// ----------------------------------------------------------------------------
void vox::VoxEngine::Play(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *emitterHandle, bool loop, float fadeTimeSec)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
  {
    if ( IsValidHandle(emitterHandle) )
      vox::VoxEngineInternal::Play(internal, emitterHandle, loop, fadeTimeSec);
  }
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::Play  (binary VA: 0xfd64d0)
// Original: vox::VoxEngine::Play
// ----------------------------------------------------------------------------
void vox::VoxEngine::Play(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *emitterHandle, bool loop)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
  {
    if ( IsValidHandle(emitterHandle) )
      vox::VoxEngineInternal::Play(internal, emitterHandle, loop);
  }
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::Play  (binary VA: 0xfd6570)
// Original: vox::VoxEngine::Play
// ----------------------------------------------------------------------------
void vox::VoxEngine::Play(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *emitterHandle, float fadeTimeSec)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
  {
    if ( IsValidHandle(emitterHandle) )
    {
      bool loop = static_cast<uint8_t>(vox::VoxEngineInternal::GetLoop(internal, emitterHandle)) != 0;
      vox::VoxEngineInternal::Play(GetInternal(), emitterHandle, loop, fadeTimeSec);
    }
  }
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::Play  (binary VA: 0xfd6620)
// Original: vox::VoxEngine::Play
// ----------------------------------------------------------------------------
void vox::VoxEngine::Play(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *emitterHandle)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
  {
    if ( IsValidHandle(emitterHandle) )
      vox::VoxEngineInternal::Play(internal, emitterHandle);
  }
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::PlayInteractiveMusic  (binary VA: 0xfd66a0)
// Original: vox::VoxEngine::PlayInteractiveMusic
// ----------------------------------------------------------------------------
void vox::VoxEngine::PlayInteractiveMusic(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *emitterHandle, const char *stateName, float fadeTimeSec)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
  {
    if ( IsValidHandle(emitterHandle) )
      vox::VoxEngineInternal::PlayInteractiveMusic(internal, emitterHandle, const_cast<char *>(stateName), fadeTimeSec);
  }
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::PlayInteractiveMusic  (binary VA: 0xfd6730)
// Original: vox::VoxEngine::PlayInteractiveMusic
// ----------------------------------------------------------------------------
void vox::VoxEngine::PlayInteractiveMusic(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *emitterHandle, const char *stateName)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
  {
    if ( IsValidHandle(emitterHandle) )
      vox::VoxEngineInternal::PlayInteractiveMusic(internal, emitterHandle, const_cast<char *>(stateName));
  }
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::Stop  (binary VA: 0xfd67c0)
// Original: vox::VoxEngine::Stop
// ----------------------------------------------------------------------------
void vox::VoxEngine::Stop(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *emitterHandle, float fadeTimeSec)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
  {
    if ( IsValidHandle(emitterHandle) )
      vox::VoxEngineInternal::Stop(internal, emitterHandle, fadeTimeSec);
  }
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::Stop  (binary VA: 0xfd6850)
// Original: vox::VoxEngine::Stop
// ----------------------------------------------------------------------------
void vox::VoxEngine::Stop(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *emitterHandle)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
  {
    if ( IsValidHandle(emitterHandle) )
      vox::VoxEngineInternal::Stop(internal, emitterHandle);
  }
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::Pause  (binary VA: 0xfd68d0)
// Original: vox::VoxEngine::Pause
// ----------------------------------------------------------------------------
void vox::VoxEngine::Pause(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *emitterHandle, float fadeTimeSec)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
  {
    if ( IsValidHandle(emitterHandle) )
      vox::VoxEngineInternal::Pause(internal, emitterHandle, fadeTimeSec);
  }
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::Pause  (binary VA: 0xfd6960)
// Original: vox::VoxEngine::Pause
// ----------------------------------------------------------------------------
void vox::VoxEngine::Pause(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *emitterHandle)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
  {
    if ( IsValidHandle(emitterHandle) )
      vox::VoxEngineInternal::Pause(internal, emitterHandle);
  }
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::Resume  (binary VA: 0xfd69e0)
// Original: vox::VoxEngine::Resume
// ----------------------------------------------------------------------------
void vox::VoxEngine::Resume(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *emitterHandle, float fadeTimeSec)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
  {
    if ( IsValidHandle(emitterHandle) )
      vox::VoxEngineInternal::Resume(internal, emitterHandle, fadeTimeSec);
  }
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::Resume  (binary VA: 0xfd6a70)
// Original: vox::VoxEngine::Resume
// ----------------------------------------------------------------------------
void vox::VoxEngine::Resume(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *emitterHandle)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
  {
    if ( IsValidHandle(emitterHandle) )
      vox::VoxEngineInternal::Resume(internal, emitterHandle);
  }
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::GetAllEmitters  (binary VA: 0xfd6af0)
// Original: vox::VoxEngine::GetAllEmitters
// ----------------------------------------------------------------------------
int vox::VoxEngine::GetAllEmitters(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *outHandles, int maxCount)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
    return vox::VoxEngineInternal::GetAllEmitters(internal, outHandles, maxCount);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::PlayGroup  (binary VA: 0xfd6b80)
// Original: vox::VoxEngine::PlayGroup
// ----------------------------------------------------------------------------
void vox::VoxEngine::PlayGroup(vox::VoxEngine::Self *self, unsigned int groupId, float fadeTimeSec)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
    vox::VoxEngineInternal::PlayGroup(GetInternalAsPriorityBankBase(), groupId, fadeTimeSec);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::PlayGroup  (binary VA: 0xfd6c00)
// Original: vox::VoxEngine::PlayGroup
// ----------------------------------------------------------------------------
void vox::VoxEngine::PlayGroup(vox::VoxEngine::Self *self, char *groupName, float fadeTimeSec)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
  {
    unsigned int groupId = static_cast<unsigned int>(
        vox::VoxEngineInternal::GetGroupId(GetInternalAsMutexBase(), groupName));
    vox::VoxEngineInternal::PlayGroup(GetInternalAsPriorityBankBase(), groupId, fadeTimeSec);
  }
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::StopGroup  (binary VA: 0xfd6c90)
// Original: vox::VoxEngine::StopGroup
// ----------------------------------------------------------------------------
void vox::VoxEngine::StopGroup(vox::VoxEngine::Self *self, unsigned int groupId, float fadeTimeSec)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
    vox::VoxEngineInternal::StopGroup(GetInternalAsPriorityBankBase(), groupId, fadeTimeSec);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::StopGroup  (binary VA: 0xfd6d10)
// Original: vox::VoxEngine::StopGroup
// ----------------------------------------------------------------------------
void vox::VoxEngine::StopGroup(vox::VoxEngine::Self *self, char *groupName, float fadeTimeSec)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
  {
    unsigned int groupId = static_cast<unsigned int>(
        vox::VoxEngineInternal::GetGroupId(GetInternalAsMutexBase(), groupName));
    vox::VoxEngineInternal::StopGroup(GetInternalAsPriorityBankBase(), groupId, fadeTimeSec);
  }
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::PauseGroup  (binary VA: 0xfd6da0)
// Original: vox::VoxEngine::PauseGroup
// ----------------------------------------------------------------------------
void vox::VoxEngine::PauseGroup(vox::VoxEngine::Self *self, unsigned int groupId, float fadeTimeSec)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
    vox::VoxEngineInternal::PauseGroup(internal, groupId, fadeTimeSec);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::PauseGroup  (binary VA: 0xfd6e20)
// Original: vox::VoxEngine::PauseGroup
// ----------------------------------------------------------------------------
void vox::VoxEngine::PauseGroup(vox::VoxEngine::Self *self, char *groupName, float fadeTimeSec)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
  {
    unsigned int groupId = static_cast<unsigned int>(
        vox::VoxEngineInternal::GetGroupId(GetInternalAsMutexBase(), groupName));
    vox::VoxEngineInternal::PauseGroup(GetInternal(), groupId, fadeTimeSec);
  }
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::ResumeGroup  (binary VA: 0xfd6eb0)
// Original: vox::VoxEngine::ResumeGroup
// ----------------------------------------------------------------------------
void vox::VoxEngine::ResumeGroup(vox::VoxEngine::Self *self, unsigned int groupId, float fadeTimeSec)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
    vox::VoxEngineInternal::ResumeGroup(internal, groupId, fadeTimeSec);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::ResumeGroup  (binary VA: 0xfd6f30)
// Original: vox::VoxEngine::ResumeGroup
// ----------------------------------------------------------------------------
void vox::VoxEngine::ResumeGroup(vox::VoxEngine::Self *self, char *groupName, float fadeTimeSec)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
  {
    unsigned int groupId = static_cast<unsigned int>(
        vox::VoxEngineInternal::GetGroupId(GetInternalAsMutexBase(), groupName));
    vox::VoxEngineInternal::ResumeGroup(GetInternal(), groupId, fadeTimeSec);
  }
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::PlayGroup  (binary VA: 0xfd6fc0)
// Original: vox::VoxEngine::PlayGroup
// ----------------------------------------------------------------------------
void vox::VoxEngine::PlayGroup(vox::VoxEngine::Self *self, unsigned int groupId)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
    vox::VoxEngineInternal::PlayGroup(GetInternalAsPriorityBankBase(), groupId);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::PlayGroup  (binary VA: 0xfd7030)
// Original: vox::VoxEngine::PlayGroup
// ----------------------------------------------------------------------------
void vox::VoxEngine::PlayGroup(vox::VoxEngine::Self *self, char *groupName)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
  {
    unsigned int groupId = static_cast<unsigned int>(
        vox::VoxEngineInternal::GetGroupId(GetInternalAsMutexBase(), groupName));
    vox::VoxEngineInternal::PlayGroup(GetInternalAsPriorityBankBase(), groupId);
  }
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::StopGroup  (binary VA: 0xfd70c0)
// Original: vox::VoxEngine::StopGroup
// ----------------------------------------------------------------------------
void vox::VoxEngine::StopGroup(vox::VoxEngine::Self *self, unsigned int groupId)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
    vox::VoxEngineInternal::StopGroup(GetInternalAsPriorityBankBase(), groupId);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::StopGroup  (binary VA: 0xfd7130)
// Original: vox::VoxEngine::StopGroup
// ----------------------------------------------------------------------------
void vox::VoxEngine::StopGroup(vox::VoxEngine::Self *self, char *groupName)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
  {
    unsigned int groupId = static_cast<unsigned int>(
        vox::VoxEngineInternal::GetGroupId(GetInternalAsMutexBase(), groupName));
    vox::VoxEngineInternal::StopGroup(GetInternalAsPriorityBankBase(), groupId);
  }
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::PauseGroup  (binary VA: 0xfd71c0)
// Original: vox::VoxEngine::PauseGroup
// ----------------------------------------------------------------------------
void vox::VoxEngine::PauseGroup(vox::VoxEngine::Self *self, unsigned int groupId)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
    vox::VoxEngineInternal::PauseGroup(internal, groupId);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::PauseGroup  (binary VA: 0xfd7230)
// Original: vox::VoxEngine::PauseGroup
// ----------------------------------------------------------------------------
void vox::VoxEngine::PauseGroup(vox::VoxEngine::Self *self, char *groupName)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
  {
    unsigned int groupId = static_cast<unsigned int>(
        vox::VoxEngineInternal::GetGroupId(GetInternalAsMutexBase(), groupName));
    vox::VoxEngineInternal::PauseGroup(GetInternal(), groupId);
  }
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::ResumeGroup  (binary VA: 0xfd72c0)
// Original: vox::VoxEngine::ResumeGroup
// ----------------------------------------------------------------------------
void vox::VoxEngine::ResumeGroup(vox::VoxEngine::Self *self, unsigned int groupId)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
    vox::VoxEngineInternal::ResumeGroup(internal, groupId);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::ResumeGroup  (binary VA: 0xfd7330)
// Original: vox::VoxEngine::ResumeGroup
// ----------------------------------------------------------------------------
void vox::VoxEngine::ResumeGroup(vox::VoxEngine::Self *self, char *groupName)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
  {
    unsigned int groupId = static_cast<unsigned int>(
        vox::VoxEngineInternal::GetGroupId(GetInternalAsMutexBase(), groupName));
    vox::VoxEngineInternal::ResumeGroup(GetInternal(), groupId);
  }
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::AddGroup  (binary VA: 0xfd73c0)
// Original: vox::VoxEngine::AddGroup
// ----------------------------------------------------------------------------
int vox::VoxEngine::AddGroup(int self, int creationSettings)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
    return vox::VoxEngineInternal::AddGroup(static_cast<int>(vox::VoxEngine::m_internal[0]), creationSettings);
  return -1;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::ReconfigureGroup  (binary VA: 0xfd7440)
// Original: vox::VoxEngine::ReconfigureGroup
// ----------------------------------------------------------------------------
int vox::VoxEngine::ReconfigureGroup(int self, int groupId, int creationSettings)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
    return vox::VoxEngineInternal::ReconfigureGroup(
        static_cast<int>(vox::VoxEngine::m_internal[0]),
        groupId,
        creationSettings);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::ReconfigureGroup  (binary VA: 0xfd74d0)
// Original: vox::VoxEngine::ReconfigureGroup
// ----------------------------------------------------------------------------
int vox::VoxEngine::ReconfigureGroup(int self, char *groupName, int creationSettings)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
  {
    int groupId = vox::VoxEngineInternal::GetGroupId(GetInternalAsMutexBase(), groupName);
    return static_cast<uint8_t>(vox::VoxEngineInternal::ReconfigureGroup(
        static_cast<int>(vox::VoxEngine::m_internal[0]),
        groupId,
        creationSettings));
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::IsGroupPresent  (binary VA: 0xfd7570)
// Original: vox::VoxEngine::IsGroupPresent
// ----------------------------------------------------------------------------
int vox::VoxEngine::IsGroupPresent(vox::VoxEngine::Self *self, char *groupName)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
    return vox::VoxEngineInternal::GetGroupId(GetInternalAsMutexBase(), groupName) != -1;
  return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::GetGroupId  (binary VA: 0xfd7600)
// Original: vox::VoxEngine::GetGroupId
// ----------------------------------------------------------------------------
int vox::VoxEngine::GetGroupId(vox::VoxEngine::Self *self, char *groupName)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
    return vox::VoxEngineInternal::GetGroupId(GetInternalAsMutexBase(), groupName);
  return -1;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::GetGroupName  (binary VA: 0xfd7680)
// Original: vox::VoxEngine::GetGroupName
// ----------------------------------------------------------------------------
int vox::VoxEngine::GetGroupName(vox::VoxEngine::Self *self, unsigned int groupId, char *outName, size_t maxLength)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
    return vox::VoxEngineInternal::GetGroupName(GetInternalAsMutexBase(), groupId, outName, maxLength);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::SetGroup  (binary VA: 0xfd7710)
// Original: vox::VoxEngine::SetGroup
// ----------------------------------------------------------------------------
void vox::VoxEngine::SetGroup(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *emitterHandle, unsigned int groupId)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 && IsValidHandle(emitterHandle) )
    vox::VoxEngineInternal::SetGroup(
        GetInternalAsMutexBase(),
        emitterHandle,
        reinterpret_cast<pthread_mutex_t *>(static_cast<uintptr_t>(groupId)));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::SetGroup  (binary VA: 0xfd77a0)
// Original: vox::VoxEngine::SetGroup
// ----------------------------------------------------------------------------
void vox::VoxEngine::SetGroup(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *emitterHandle, char *groupName)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 && IsValidHandle(emitterHandle) )
  {
    unsigned int groupId = static_cast<unsigned int>(
        vox::VoxEngineInternal::GetGroupId(GetInternalAsMutexBase(), groupName));
    vox::VoxEngineInternal::SetGroup(
        GetInternalAsMutexBase(),
        emitterHandle,
        reinterpret_cast<pthread_mutex_t *>(static_cast<uintptr_t>(groupId)));
  }
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::GetGroup  (binary VA: 0xfd7840)
// Original: vox::VoxEngine::GetGroup
// ----------------------------------------------------------------------------
int vox::VoxEngine::GetGroup(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *emitterHandle)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
  {
    if ( IsValidHandle(emitterHandle) )
      return vox::VoxEngineInternal::GetGroup(internal, emitterHandle);
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::IsMemberOfGroupById  (binary VA: 0xfd78d0)
// Original: vox::VoxEngine::IsMemberOfGroupById
// ----------------------------------------------------------------------------
int vox::VoxEngine::IsMemberOfGroupById(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *emitterHandle, unsigned int groupId, bool recursive)
{
  (void)self;
  ScopedVoxTrace trace;
  // Original v1.8.2f behavior: forwards directly without checking IsValidHandle(emitterHandle).
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
    return static_cast<uint8_t>(vox::VoxEngineInternal::IsMemberOfGroup(0.0, internal, emitterHandle, groupId, recursive));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::IsMemberOfGroupByName  (binary VA: 0xfd7970)
// Original: vox::VoxEngine::IsMemberOfGroupByName
// ----------------------------------------------------------------------------
int vox::VoxEngine::IsMemberOfGroupByName(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *emitterHandle, char *groupName, bool recursive)
{
  (void)self;
  ScopedVoxTrace trace;
  // Original v1.8.2f behavior: forwards directly without checking IsValidHandle(emitterHandle).
  if ( vox::VoxEngine::m_internal[0] != 0 )
  {
    unsigned int groupId = static_cast<unsigned int>(
        vox::VoxEngineInternal::GetGroupId(GetInternalAsMutexBase(), groupName));
    return static_cast<uint8_t>(vox::VoxEngineInternal::IsMemberOfGroup(0.0, GetInternal(), emitterHandle, groupId, recursive));
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::LoadGroupSnapshotConfiguration  (binary VA: 0xfd7a20)
// Original: vox::VoxEngine::LoadGroupSnapshotConfiguration
// ----------------------------------------------------------------------------
int vox::VoxEngine::LoadGroupSnapshotConfiguration(vox::VoxEngine::Self *self, const char *configPath)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
    return vox::VoxEngineInternal::LoadGroupSnapshotConfiguration(GetInternalAsMutexBase(), configPath);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::PushGroupSnapshot  (binary VA: 0xfd7aa0)
// Original: vox::VoxEngine::PushGroupSnapshot
// ----------------------------------------------------------------------------
int vox::VoxEngine::PushGroupSnapshot(vox::VoxEngine::Self *self, char *snapshotName)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
    return vox::VoxEngineInternal::PushGroupSnapshot(GetInternalAsMutexBase(), snapshotName);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::PopGroupSnapshot  (binary VA: 0xfd7b20)
// Original: vox::VoxEngine::PopGroupSnapshot
// ----------------------------------------------------------------------------
int vox::VoxEngine::PopGroupSnapshot(vox::VoxEngine::Self *self, char *snapshotName)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
    return vox::VoxEngineInternal::PopGroupSnapshot(GetInternalAsMutexBase(), snapshotName);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::ResetGroupSnapshot  (binary VA: 0xfd7ba0)
// Original: vox::VoxEngine::ResetGroupSnapshot
// ----------------------------------------------------------------------------
void vox::VoxEngine::ResetGroupSnapshot()
{
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
    vox::VoxEngineInternal::ResetGroupSnapshot(internal);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::GetPlayCursor  (binary VA: 0xfd7c10)
// Original: vox::VoxEngine::GetPlayCursor
// ----------------------------------------------------------------------------
long double vox::VoxEngine::GetPlayCursor(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *emitterHandle)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
  {
    if ( IsValidHandle(emitterHandle) )
      return vox::VoxEngineInternal::GetPlayCursor(internal, emitterHandle);
  }
  return 0.0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::GetTotalPlayTime  (binary VA: 0xfd7ca0)
// Original: vox::VoxEngine::GetTotalPlayTime
// ----------------------------------------------------------------------------
long double vox::VoxEngine::GetTotalPlayTime(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *emitterHandle)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
  {
    if ( IsValidHandle(emitterHandle) )
      return vox::VoxEngineInternal::GetTotalPlayTime(internal, emitterHandle);
  }
  return 0.0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::SetPlayCursor  (binary VA: 0xfd7d30)
// Original: vox::VoxEngine::SetPlayCursor
// ----------------------------------------------------------------------------
void vox::VoxEngine::SetPlayCursor(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *emitterHandle, float cursorSec)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
  {
    if ( IsValidHandle(emitterHandle) )
      vox::VoxEngineInternal::SetPlayCursor(internal, emitterHandle, cursorSec);
  }
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::GetRandomStartPositionMode  (binary VA: 0xfd7dc0)
// Original: vox::VoxEngine::GetRandomStartPositionMode
// ----------------------------------------------------------------------------
int vox::VoxEngine::GetRandomStartPositionMode(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *emitterHandle)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
  {
    if ( IsValidHandle(emitterHandle) )
      return static_cast<uint8_t>(vox::VoxEngineInternal::GetRandomStartPositionMode(internal, emitterHandle));
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::SetRandomStartPositionMode  (binary VA: 0xfd7e50)
// Original: vox::VoxEngine::SetRandomStartPositionMode
// ----------------------------------------------------------------------------
void vox::VoxEngine::SetRandomStartPositionMode(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *emitterHandle, bool enabled)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
  {
    if ( IsValidHandle(emitterHandle) )
      vox::VoxEngineInternal::SetRandomStartPositionMode(internal, emitterHandle, enabled);
  }
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::GetPlaybackDelay  (binary VA: 0xfd7ef0)
// Original: vox::VoxEngine::GetPlaybackDelay
// ----------------------------------------------------------------------------
long double vox::VoxEngine::GetPlaybackDelay(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *emitterHandle)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
  {
    if ( IsValidHandle(emitterHandle) )
      return vox::VoxEngineInternal::GetPlaybackDelay(internal, emitterHandle);
  }
  return 0.0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::SetPlaybackDelay  (binary VA: 0xfd7f80)
// Original: vox::VoxEngine::SetPlaybackDelay
// ----------------------------------------------------------------------------
void vox::VoxEngine::SetPlaybackDelay(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *emitterHandle, float delaySec)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
  {
    if ( IsValidHandle(emitterHandle) )
      vox::VoxEngineInternal::SetPlaybackDelay(internal, emitterHandle, delaySec);
  }
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::IsReady  (binary VA: 0xfd8010)
// Original: vox::VoxEngine::IsReady
// ----------------------------------------------------------------------------
int vox::VoxEngine::IsReady(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *emitterHandle)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
  {
    if ( IsValidHandle(emitterHandle) )
      return static_cast<uint8_t>(vox::VoxEngineInternal::IsReady(internal, emitterHandle));
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::IsValid  (binary VA: 0xfd80a0)
// Original: vox::VoxEngine::IsValid
// ----------------------------------------------------------------------------
int vox::VoxEngine::IsValid(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *emitterHandle)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
  {
    if ( IsValidHandle(emitterHandle) )
      return vox::VoxEngineInternal::IsValid(internal, emitterHandle) ? 1 : 0;
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::IsAlive  (binary VA: 0xfd8130)
// Original: vox::VoxEngine::IsAlive
// ----------------------------------------------------------------------------
int vox::VoxEngine::IsAlive(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *emitterHandle)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
  {
    if ( IsValidHandle(emitterHandle) )
      return static_cast<uint8_t>(vox::VoxEngineInternal::IsAlive(internal, emitterHandle));
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::IsPlaying  (binary VA: 0xfd81c0)
// Original: vox::VoxEngine::IsPlaying
// ----------------------------------------------------------------------------
int vox::VoxEngine::IsPlaying(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *emitterHandle)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
  {
    if ( IsValidHandle(emitterHandle) )
      return static_cast<uint8_t>(vox::VoxEngineInternal::IsPlaying(internal, emitterHandle));
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::CanPlay  (binary VA: 0xfd8250)
// Original: vox::VoxEngine::CanPlay
// ----------------------------------------------------------------------------
int vox::VoxEngine::CanPlay(vox::VoxEngine::Self *self, const vox::emitter::CreationSettings::Self *creationSettings)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
    return vox::VoxEngineInternal::CanPlay(internal, creationSettings);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::IsDone  (binary VA: 0xfd82d0)
// Original: vox::VoxEngine::IsDone
// ----------------------------------------------------------------------------
int vox::VoxEngine::IsDone(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *emitterHandle)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
  {
    if ( IsValidHandle(emitterHandle) )
      return vox::VoxEngineInternal::IsDone(internal, emitterHandle) ? 1 : 0;
  }
  return 1;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::GetPauseCount  (binary VA: 0xfd8360)
// Original: vox::VoxEngine::GetPauseCount
// ----------------------------------------------------------------------------
int vox::VoxEngine::GetPauseCount(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *emitterHandle)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
  {
    if ( IsValidHandle(emitterHandle) )
      return vox::VoxEngineInternal::GetPauseCount(internal, emitterHandle);
  }
  return -1;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::GetStatus  (binary VA: 0xfd8400)
// Original: vox::VoxEngine::GetStatus
// ----------------------------------------------------------------------------
int vox::VoxEngine::GetStatus(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *emitterHandle)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
  {
    if ( IsValidHandle(emitterHandle) )
      return vox::VoxEngineInternal::GetStatus(internal, emitterHandle);
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::SetMasterGain  (binary VA: 0xfd8490)
// Original: vox::VoxEngine::SetMasterGain
// ----------------------------------------------------------------------------
void vox::VoxEngine::SetMasterGain(vox::VoxEngine::Self *self, float gain, float fadeTimeSec)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
    vox::VoxEngineInternal::SetMasterGain(GetInternalAsMutexBase(), gain, fadeTimeSec);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::SetMasterGain  (binary VA: 0xfd8510)
// Original: vox::VoxEngine::SetMasterGain
// ----------------------------------------------------------------------------
void vox::VoxEngine::SetMasterGain(vox::VoxEngine::Self *self, float gain)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
    vox::VoxEngineInternal::SetMasterGain(GetInternalAsMutexBase(), gain, kDefaultFadeTimeSec);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::GetMasterGain  (binary VA: 0xfd8590)
// Original: vox::VoxEngine::GetMasterGain
// ----------------------------------------------------------------------------
long double vox::VoxEngine::GetMasterGain()
{
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
    return vox::VoxEngineInternal::GetMasterGain(GetInternalAsMutexBase());
  return 0.0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::SetGroupVolume  (binary VA: 0xfd8610)
// Original: vox::VoxEngine::SetGroupVolume
// ----------------------------------------------------------------------------
void vox::VoxEngine::SetGroupVolume(vox::VoxEngine::Self *self, unsigned int groupId, float volume, float fadeTimeSec)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
    vox::VoxEngineInternal::SetGroupVolume(GetInternalAsMutexBase(), groupId, volume, fadeTimeSec);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::SetGroupVolume  (binary VA: 0xfd8690)
// Original: vox::VoxEngine::SetGroupVolume
// ----------------------------------------------------------------------------
void vox::VoxEngine::SetGroupVolume(vox::VoxEngine::Self *self, char *groupName, float volume, float fadeTimeSec)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
  {
    unsigned int groupId = static_cast<unsigned int>(
        vox::VoxEngineInternal::GetGroupId(GetInternalAsMutexBase(), groupName));
    vox::VoxEngineInternal::SetGroupVolume(GetInternalAsMutexBase(), groupId, volume, fadeTimeSec);
  }
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::SetGroupVolume  (binary VA: 0xfd8730)
// Original: vox::VoxEngine::SetGroupVolume
// ----------------------------------------------------------------------------
void vox::VoxEngine::SetGroupVolume(vox::VoxEngine::Self *self, unsigned int groupId, float volume)
{
  vox::VoxEngine::SetGroupVolume(self, groupId, volume, kDefaultFadeTimeSec);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::SetGroupVolume  (binary VA: 0xfd8770)
// Original: vox::VoxEngine::SetGroupVolume
// ----------------------------------------------------------------------------
void vox::VoxEngine::SetGroupVolume(vox::VoxEngine::Self *self, char *groupName, float volume)
{
  vox::VoxEngine::SetGroupVolume(self, groupName, volume, kDefaultFadeTimeSec);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::SetGroupPitch  (binary VA: 0xfd87b0)
// Original: vox::VoxEngine::SetGroupPitch
// ----------------------------------------------------------------------------
void vox::VoxEngine::SetGroupPitch(vox::VoxEngine::Self *self, unsigned int groupId, float pitch, float fadeTimeSec)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
    vox::VoxEngineInternal::SetGroupPitch(GetInternalAsMutexBase(), groupId, pitch, fadeTimeSec);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::SetGroupPitch  (binary VA: 0xfd8830)
// Original: vox::VoxEngine::SetGroupPitch
// ----------------------------------------------------------------------------
void vox::VoxEngine::SetGroupPitch(vox::VoxEngine::Self *self, char *groupName, float pitch, float fadeTimeSec)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
  {
    unsigned int groupId = static_cast<unsigned int>(
        vox::VoxEngineInternal::GetGroupId(GetInternalAsMutexBase(), groupName));
    vox::VoxEngineInternal::SetGroupPitch(GetInternalAsMutexBase(), groupId, pitch, fadeTimeSec);
  }
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::SetGroupPitch  (binary VA: 0xfd88d0)
// Original: vox::VoxEngine::SetGroupPitch
// ----------------------------------------------------------------------------
void vox::VoxEngine::SetGroupPitch(vox::VoxEngine::Self *self, unsigned int groupId, float pitch)
{
  vox::VoxEngine::SetGroupPitch(self, groupId, pitch, kDefaultFadeTimeSec);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::SetGroupPitch  (binary VA: 0xfd8910)
// Original: vox::VoxEngine::SetGroupPitch
// ----------------------------------------------------------------------------
void vox::VoxEngine::SetGroupPitch(vox::VoxEngine::Self *self, char *groupName, float pitch)
{
  vox::VoxEngine::SetGroupPitch(self, groupName, pitch, kDefaultFadeTimeSec);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::GetGroupVolume  (binary VA: 0xfd8950)
// Original: vox::VoxEngine::GetGroupVolume
// ----------------------------------------------------------------------------
long double vox::VoxEngine::GetGroupVolume(vox::VoxEngine::Self *self, unsigned int groupId)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
    return vox::VoxEngineInternal::GetGroupVolume(internal, groupId);
  return 0.0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::GetGroupVolume  (binary VA: 0xfd89d0)
// Original: vox::VoxEngine::GetGroupVolume
// ----------------------------------------------------------------------------
long double vox::VoxEngine::GetGroupVolume(vox::VoxEngine::Self *self, char *groupName)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
  {
    unsigned int groupId = static_cast<unsigned int>(
        vox::VoxEngineInternal::GetGroupId(GetInternalAsMutexBase(), groupName));
    return vox::VoxEngineInternal::GetGroupVolume(GetInternal(), groupId);
  }
  return 0.0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::GetGroupEffectiveVolume  (binary VA: 0xfd8a70)
// Original: vox::VoxEngine::GetGroupEffectiveVolume
// ----------------------------------------------------------------------------
long double vox::VoxEngine::GetGroupEffectiveVolume(vox::VoxEngine::Self *self, unsigned int groupId)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
    return vox::VoxEngineInternal::GetGroupEffectiveVolume(internal, groupId);
  return 0.0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::GetGroupEffectiveVolume  (binary VA: 0xfd8af0)
// Original: vox::VoxEngine::GetGroupEffectiveVolume
// ----------------------------------------------------------------------------
long double vox::VoxEngine::GetGroupEffectiveVolume(vox::VoxEngine::Self *self, char *groupName)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
  {
    unsigned int groupId = static_cast<unsigned int>(
        vox::VoxEngineInternal::GetGroupId(GetInternalAsMutexBase(), groupName));
    return vox::VoxEngineInternal::GetGroupEffectiveVolume(GetInternal(), groupId);
  }
  return 0.0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::GetGroupPitch  (binary VA: 0xfd8b90)
// Original: vox::VoxEngine::GetGroupPitch
// ----------------------------------------------------------------------------
long double vox::VoxEngine::GetGroupPitch(vox::VoxEngine::Self *self, unsigned int groupId)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
    return vox::VoxEngineInternal::GetGroupPitch(internal, groupId);
  return 0.0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::GetGroupPitch  (binary VA: 0xfd8c10)
// Original: vox::VoxEngine::GetGroupPitch
// ----------------------------------------------------------------------------
long double vox::VoxEngine::GetGroupPitch(vox::VoxEngine::Self *self, char *groupName)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
  {
    unsigned int groupId = static_cast<unsigned int>(
        vox::VoxEngineInternal::GetGroupId(GetInternalAsMutexBase(), groupName));
    return vox::VoxEngineInternal::GetGroupPitch(GetInternal(), groupId);
  }
  return 0.0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::SetGroupEnable  (binary VA: 0xfd8cb0)
// Original: vox::VoxEngine::SetGroupEnable
// ----------------------------------------------------------------------------
void vox::VoxEngine::SetGroupEnable(vox::VoxEngine::Self *self, unsigned int groupId, bool enabled, float fadeTimeSec)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
    vox::VoxEngineInternal::SetGroupEnable(GetInternalAsMutexBase(), groupId, enabled, fadeTimeSec);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::SetGroupEnable  (binary VA: 0xfd8d40)
// Original: vox::VoxEngine::SetGroupEnable
// ----------------------------------------------------------------------------
void vox::VoxEngine::SetGroupEnable(vox::VoxEngine::Self *self, char *groupName, bool enabled, float fadeTimeSec)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
  {
    unsigned int groupId = static_cast<unsigned int>(
        vox::VoxEngineInternal::GetGroupId(GetInternalAsMutexBase(), groupName));
    vox::VoxEngineInternal::SetGroupEnable(GetInternalAsMutexBase(), groupId, enabled, fadeTimeSec);
  }
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::SetGroupEnable  (binary VA: 0xfd8de0)
// Original: vox::VoxEngine::SetGroupEnable
// ----------------------------------------------------------------------------
void vox::VoxEngine::SetGroupEnable(vox::VoxEngine::Self *self, unsigned int groupId, bool enabled)
{
  vox::VoxEngine::SetGroupEnable(self, groupId, enabled, kDefaultFadeTimeSec);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::SetGroupEnable  (binary VA: 0xfd8e20)
// Original: vox::VoxEngine::SetGroupEnable
// ----------------------------------------------------------------------------
void vox::VoxEngine::SetGroupEnable(vox::VoxEngine::Self *self, char *groupName, bool enabled)
{
  vox::VoxEngine::SetGroupEnable(self, groupName, enabled, kDefaultFadeTimeSec);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::GetGroupEnable  (binary VA: 0xfd8e60)
// Original: vox::VoxEngine::GetGroupEnable
// ----------------------------------------------------------------------------
int vox::VoxEngine::GetGroupEnable(vox::VoxEngine::Self *self, unsigned int groupId)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
    return vox::VoxEngineInternal::GetGroupEnable(GetInternalAsMutexBase(), groupId);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::GetGroupEnable  (binary VA: 0xfd8ee0)
// Original: vox::VoxEngine::GetGroupEnable
// ----------------------------------------------------------------------------
int vox::VoxEngine::GetGroupEnable(vox::VoxEngine::Self *self, char *groupName)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
  {
    unsigned int groupId = static_cast<unsigned int>(
        vox::VoxEngineInternal::GetGroupId(GetInternalAsMutexBase(), groupName));
    return static_cast<uint8_t>(vox::VoxEngineInternal::GetGroupEnable(GetInternalAsMutexBase(), groupId));
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::Set3DEmitterPosition  (binary VA: 0xfd8f70)
// Original: vox::VoxEngine::Set3DEmitterPosition
// ----------------------------------------------------------------------------
void vox::VoxEngine::Set3DEmitterPosition(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *emitterHandle, float posX, float posY, float posZ)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
  {
    if ( IsValidHandle(emitterHandle) )
      vox::VoxEngineInternal::Set3DEmitterPosition(internal, emitterHandle, posX, posY, posZ);
  }
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::Set3DEmitterVelocity  (binary VA: 0xfd9010)
// Original: vox::VoxEngine::Set3DEmitterVelocity
// ----------------------------------------------------------------------------
void vox::VoxEngine::Set3DEmitterVelocity(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *emitterHandle, float velX, float velY, float velZ)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
  {
    if ( IsValidHandle(emitterHandle) )
      vox::VoxEngineInternal::Set3DEmitterVelocity(internal, emitterHandle, velX, velY, velZ);
  }
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::Set3DEmitterDirection  (binary VA: 0xfd90b0)
// Original: vox::VoxEngine::Set3DEmitterDirection
// ----------------------------------------------------------------------------
void vox::VoxEngine::Set3DEmitterDirection(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *emitterHandle, float dirX, float dirY, float dirZ)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
  {
    if ( IsValidHandle(emitterHandle) )
      vox::VoxEngineInternal::Set3DEmitterDirection(internal, emitterHandle, dirX, dirY, dirZ);
  }
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::Set3DEmitterParameters  (binary VA: 0xfd9150)
// Original: vox::VoxEngine::Set3DEmitterParameters
// ----------------------------------------------------------------------------
void vox::VoxEngine::Set3DEmitterParameters(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *emitterHandle, const vox::Vox3DEmitterParameters::Self *params)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
  {
    if ( IsValidHandle(emitterHandle) )
      vox::VoxEngineInternal::Set3DEmitterParameters(internal, emitterHandle, params);
  }
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::Set3DEmitterParameterf  (binary VA: 0xfd91e0)
// Original: vox::VoxEngine::Set3DEmitterParameterf
// ----------------------------------------------------------------------------
void vox::VoxEngine::Set3DEmitterParameterf(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *emitterHandle, int paramId, float value)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
  {
    if ( IsValidHandle(emitterHandle) )
      vox::VoxEngineInternal::Set3DEmitterParameterf(internal, emitterHandle, paramId, value);
  }
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::Set3DEmitterParameteri  (binary VA: 0xfd9270)
// Original: vox::VoxEngine::Set3DEmitterParameteri
// ----------------------------------------------------------------------------
void vox::VoxEngine::Set3DEmitterParameteri(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *emitterHandle, int paramId, int value)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
  {
    if ( IsValidHandle(emitterHandle) )
      vox::VoxEngineInternal::Set3DEmitterParameteri(
          internal,
          emitterHandle,
          paramId,
          reinterpret_cast<pthread_mutex_t *>(static_cast<uintptr_t>(value)));
  }
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::Get3DEmitterPosition  (binary VA: 0xfd9300)
// Original: vox::VoxEngine::Get3DEmitterPosition
// ----------------------------------------------------------------------------
void vox::VoxEngine::Get3DEmitterPosition(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *emitterHandle, float *outX, float *outY, float *outZ)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
  {
    if ( IsValidHandle(emitterHandle) )
      vox::VoxEngineInternal::Get3DEmitterPosition(internal, emitterHandle, outX, outY, outZ);
  }
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::Get3DEmitterVelocity  (binary VA: 0xfd93a0)
// Original: vox::VoxEngine::Get3DEmitterVelocity
// ----------------------------------------------------------------------------
void vox::VoxEngine::Get3DEmitterVelocity(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *emitterHandle, float *outX, float *outY, float *outZ)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
  {
    if ( IsValidHandle(emitterHandle) )
      vox::VoxEngineInternal::Get3DEmitterVelocity(internal, emitterHandle, outX, outY, outZ);
  }
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::Get3DEmitterDirection  (binary VA: 0xfd9440)
// Original: vox::VoxEngine::Get3DEmitterDirection
// ----------------------------------------------------------------------------
void vox::VoxEngine::Get3DEmitterDirection(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *emitterHandle, float *outX, float *outY, float *outZ)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
  {
    if ( IsValidHandle(emitterHandle) )
      vox::VoxEngineInternal::Get3DEmitterDirection(internal, emitterHandle, outX, outY, outZ);
  }
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::Get3DEmitterParameters  (binary VA: 0xfd94e0)
// Original: vox::VoxEngine::Get3DEmitterParameters
// ----------------------------------------------------------------------------
void vox::VoxEngine::Get3DEmitterParameters(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *emitterHandle, vox::Vox3DEmitterParameters::Self *outParams)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
  {
    if ( IsValidHandle(emitterHandle) )
      vox::VoxEngineInternal::Get3DEmitterParameters(internal, emitterHandle, outParams);
  }
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::Get3DEmitterParameterf  (binary VA: 0xfd9570)
// Original: vox::VoxEngine::Get3DEmitterParameterf
// ----------------------------------------------------------------------------
void vox::VoxEngine::Get3DEmitterParameterf(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *emitterHandle, int paramId, float *outValue)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
  {
    if ( IsValidHandle(emitterHandle) )
      vox::VoxEngineInternal::Get3DEmitterParameterf(internal, emitterHandle, paramId, outValue);
  }
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::Get3DEmitterParameteri  (binary VA: 0xfd9600)
// Original: vox::VoxEngine::Get3DEmitterParameteri
// ----------------------------------------------------------------------------
void vox::VoxEngine::Get3DEmitterParameteri(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *emitterHandle, int paramId, int *outValue)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
  {
    if ( IsValidHandle(emitterHandle) )
      vox::VoxEngineInternal::Get3DEmitterParameteri(internal, emitterHandle, paramId, outValue);
  }
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::Set3DListenerPosition  (binary VA: 0xfd9690)
// Original: vox::VoxEngine::Set3DListenerPosition
// ----------------------------------------------------------------------------
void vox::VoxEngine::Set3DListenerPosition(vox::VoxEngine::Self *self, float posX, float posY, float posZ)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
    vox::VoxEngineInternal::Set3DListenerPosition(GetInternalAsMutexBase(), posX, posY, posZ);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::Set3DListenerVelocity  (binary VA: 0xfd9710)
// Original: vox::VoxEngine::Set3DListenerVelocity
// ----------------------------------------------------------------------------
void vox::VoxEngine::Set3DListenerVelocity(vox::VoxEngine::Self *self, float velX, float velY, float velZ)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
    vox::VoxEngineInternal::Set3DListenerVelocity(GetInternalAsMutexBase(), velX, velY, velZ);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::Set3DListenerOrientation  (binary VA: 0xfd9790)
// Original: vox::VoxEngine::Set3DListenerOrientation
// ----------------------------------------------------------------------------
void vox::VoxEngine::Set3DListenerOrientation(vox::VoxEngine::Self *self, float forwardX, float forwardY, float forwardZ, float upX, float upY, float upZ)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
    vox::VoxEngineInternal::Set3DListenerOrientation(
        GetInternalAsMutexBase(),
        forwardX,
        forwardY,
        forwardZ,
        upX,
        upY,
        upZ);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::Set3DGeneralParameter  (binary VA: 0xfd9830)
// Original: vox::VoxEngine::Set3DGeneralParameter
// ----------------------------------------------------------------------------
void vox::VoxEngine::Set3DGeneralParameter(vox::VoxEngine::Self *self, const vox::Vox3DGeneralParameters *params)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
    vox::VoxEngineInternal::Set3DGeneralParameter(GetInternalAsMutexBase(), params);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::Set3DGeneralParameterf  (binary VA: 0xfd98a0)
// Original: vox::VoxEngine::Set3DGeneralParameterf
// ----------------------------------------------------------------------------
void vox::VoxEngine::Set3DGeneralParameterf(vox::VoxEngine::Self *self, int paramId, float value)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
    vox::VoxEngineInternal::Set3DGeneralParameterf(GetInternalAsMutexBase(), paramId, value);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::Set3DGeneralParameteri  (binary VA: 0xfd9920)
// Original: vox::VoxEngine::Set3DGeneralParameteri
// ----------------------------------------------------------------------------
void vox::VoxEngine::Set3DGeneralParameteri(vox::VoxEngine::Self *self, int paramId, int value)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
    vox::VoxEngineInternal::Set3DGeneralParameteri(
        GetInternalAsMutexBase(),
        paramId,
        reinterpret_cast<pthread_mutex_t *>(static_cast<uintptr_t>(value)));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::Get3DListenerPosition  (binary VA: 0xfd99a0)
// Original: vox::VoxEngine::Get3DListenerPosition
// ----------------------------------------------------------------------------
void vox::VoxEngine::Get3DListenerPosition(vox::VoxEngine::Self *self, float *outX, float *outY, float *outZ)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
    vox::VoxEngineInternal::Get3DListenerPosition(GetInternalAsMutexBase(), outX, outY, outZ);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::Get3DListenerVelocity  (binary VA: 0xfd9a20)
// Original: vox::VoxEngine::Get3DListenerVelocity
// ----------------------------------------------------------------------------
void vox::VoxEngine::Get3DListenerVelocity(vox::VoxEngine::Self *self, float *outX, float *outY, float *outZ)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
    vox::VoxEngineInternal::Get3DListenerVelocity(GetInternalAsMutexBase(), outX, outY, outZ);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::Get3DListenerOrientation  (binary VA: 0xfd9aa0)
// Original: vox::VoxEngine::Get3DListenerOrientation
// ----------------------------------------------------------------------------
void vox::VoxEngine::Get3DListenerOrientation(vox::VoxEngine::Self *self, float *outForwardX, float *outForwardY, float *outForwardZ, float *outUpX, float *outUpY, float *outUpZ)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
    vox::VoxEngineInternal::Get3DListenerOrientation(
        GetInternalAsMutexBase(),
        outForwardX,
        outForwardY,
        outForwardZ,
        outUpX,
        outUpY,
        outUpZ);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::Get3DGeneralParameter  (binary VA: 0xfd9b40)
// Original: vox::VoxEngine::Get3DGeneralParameter
// ----------------------------------------------------------------------------
void vox::VoxEngine::Get3DGeneralParameter(vox::VoxEngine::Self *self, vox::Vox3DGeneralParameters *outParams)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
    vox::VoxEngineInternal::Get3DGeneralParameter(GetInternalAsMutexBase(), outParams);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::Get3DGeneralParameterf  (binary VA: 0xfd9bb0)
// Original: vox::VoxEngine::Get3DGeneralParameterf
// ----------------------------------------------------------------------------
void vox::VoxEngine::Get3DGeneralParameterf(vox::VoxEngine::Self *self, int paramId, float *outValue)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
    vox::VoxEngineInternal::Get3DGeneralParameterf(GetInternalAsMutexBase(), paramId, outValue);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::Get3DGeneralParameteri  (binary VA: 0xfd9c30)
// Original: vox::VoxEngine::Get3DGeneralParameteri
// ----------------------------------------------------------------------------
void vox::VoxEngine::Get3DGeneralParameteri(vox::VoxEngine::Self *self, int paramId, int *outValue)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
    vox::VoxEngineInternal::Get3DGeneralParameteri(GetInternalAsMutexBase(), paramId, outValue);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::AttachDSP  (binary VA: 0xfd9cb0)
// Original: vox::VoxEngine::AttachDSP
// ----------------------------------------------------------------------------
int vox::VoxEngine::AttachDSP(vox::VoxEngine::Self *self, char *busName, vox::CustomDSP::Self *dsp)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
    return vox::VoxEngineInternal::AttachDSP(GetInternalAsMutexBase(), busName, dsp);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::DetachDSP  (binary VA: 0xfd9d40)
// Original: vox::VoxEngine::DetachDSP
// ----------------------------------------------------------------------------
int vox::VoxEngine::DetachDSP(vox::VoxEngine::Self *self, char *busName)
{
  ScopedVoxTrace trace;
  return static_cast<uint8_t>(vox::VoxEngine::AttachDSP(self, busName, nullptr));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::SetRoutingVolume  (binary VA: 0xfd9dc0)
// Original: vox::VoxEngine::SetRoutingVolume
// ----------------------------------------------------------------------------
void vox::VoxEngine::SetRoutingVolume(int self, char *sourceBusName, char *destBusName, char *routingType, char *volumeBits, char *fadeInBits, char *fadeOutBits)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
    vox::VoxEngineInternal::SetRoutingVolume(
        static_cast<int>(vox::VoxEngine::m_internal[0]),
        sourceBusName,
        destBusName,
        routingType,
        volumeBits,
        fadeInBits,
        fadeOutBits);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::SetRoutingVolume  (binary VA: 0xfd9e60)
// Original: vox::VoxEngine::SetRoutingVolume
// ----------------------------------------------------------------------------
void vox::VoxEngine::SetRoutingVolume(int self, char *sourceBusName, char *destBusName, char *routingType, char *volumeBits, char *fadeInBits)
{
  // Legacy DecompForwardDecls.h types the trailing float fadeTime (0.05f = 0x3D4CCCCD) as char *.
  char *defaultFadeBits = reinterpret_cast<char *>(static_cast<uintptr_t>(COERCE_UNSIGNED_INT(kDefaultFadeTimeSec)));
  vox::VoxEngine::SetRoutingVolume(self, sourceBusName, destBusName, routingType, volumeBits, fadeInBits, defaultFadeBits);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::SetDSPEmitterParameter  (binary VA: 0xfd9ec0)
// Original: vox::VoxEngine::SetDSPEmitterParameter
// ----------------------------------------------------------------------------
void vox::VoxEngine::SetDSPEmitterParameter(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *emitterHandle, int paramId, char *paramValue)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
  {
    if ( IsValidHandle(emitterHandle) )
      vox::VoxEngineInternal::SetDSPEmitterParameter(internal, emitterHandle, paramId, paramValue);
  }
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::SetInteractiveMusicState  (binary VA: 0xfd9f50)
// Original: vox::VoxEngine::SetInteractiveMusicState
// ----------------------------------------------------------------------------
void vox::VoxEngine::SetInteractiveMusicState(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *emitterHandle, const char *stateName)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
  {
    if ( IsValidHandle(emitterHandle) )
      vox::VoxEngineInternal::SetInteractiveMusicState(internal, emitterHandle, const_cast<char *>(stateName));
  }
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::SetKillOnResume  (binary VA: 0xfd9fe0)
// Original: vox::VoxEngine::SetKillOnResume
// ----------------------------------------------------------------------------
void vox::VoxEngine::SetKillOnResume(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *emitterHandle, bool killOnResume)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
  {
    if ( IsValidHandle(emitterHandle) )
      vox::VoxEngineInternal::SetKillOnResume(internal, emitterHandle, killOnResume);
  }
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::GetKillOnResume  (binary VA: 0xfda080)
// Original: vox::VoxEngine::GetKillOnResume
// ----------------------------------------------------------------------------
int vox::VoxEngine::GetKillOnResume(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *emitterHandle)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
  {
    if ( IsValidHandle(emitterHandle) )
      return static_cast<uint8_t>(vox::VoxEngineInternal::GetKillOnResume(internal, emitterHandle));
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::RegisterForEmitterStateChangeNotification  (binary VA: 0xfda110)
// Original: vox::VoxEngine::RegisterForEmitterStateChangeNotification
// ----------------------------------------------------------------------------
void vox::VoxEngine::RegisterForEmitterStateChangeNotification(int self, int emitterHandlePtr, int callbackFn, int userData)
{
  (void)self;
  ScopedVoxTrace trace;
  auto *emitterHandle = reinterpret_cast<vox::EmitterHandle::Self *>(static_cast<uintptr_t>(emitterHandlePtr));
  if ( vox::VoxEngine::m_internal[0] != 0 && IsValidHandle(emitterHandle) )
    vox::VoxEngineInternal::RegisterForEmitterStateChangeNotification(
        static_cast<int>(vox::VoxEngine::m_internal[0]),
        emitterHandle,
        callbackFn,
        userData);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::UnregisterForEmitterStateChangeNotification  (binary VA: 0xfda1a0)
// Original: vox::VoxEngine::UnregisterForEmitterStateChangeNotification
// ----------------------------------------------------------------------------
void vox::VoxEngine::UnregisterForEmitterStateChangeNotification(vox::VoxEngine::Self *self, vox::EmitterHandle::Self *emitterHandle)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
  {
    if ( IsValidHandle(emitterHandle) )
      vox::VoxEngineInternal::UnregisterForEmitterStateChangeNotification(internal, emitterHandle);
  }
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::GetOutputMode  (binary VA: 0xfda220)
// Original: vox::VoxEngine::GetOutputMode
// ----------------------------------------------------------------------------
int vox::VoxEngine::GetOutputMode()
{
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
    return vox::VoxEngineInternal::GetOutputMode(internal);
  return -1;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::SetOutputMode  (binary VA: 0xfda2a0)
// Original: vox::VoxEngine::SetOutputMode
// ----------------------------------------------------------------------------
int vox::VoxEngine::SetOutputMode(int self, int outputMode)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
    return vox::VoxEngineInternal::SetOutputMode(static_cast<int>(vox::VoxEngine::m_internal[0]), outputMode);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::PrintDebug  (binary VA: 0xfda320)
// Original: vox::VoxEngine::PrintDebug
// ----------------------------------------------------------------------------
void vox::VoxEngine::PrintDebug()
{
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
    vox::VoxEngineInternal::PrintDebug(GetInternalAsMutexBase());
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::GetDebugInfo  (binary VA: 0xfda390)
// Original: vox::VoxEngine::GetDebugInfo
// ----------------------------------------------------------------------------
void vox::VoxEngine::GetDebugInfo(int self, int outDebugInfoPtr)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
    vox::VoxEngineInternal::GetDebugInfo(
        reinterpret_cast<uint32_t *>(vox::VoxEngine::m_internal[0]),
        reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(outDebugInfoPtr)));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::RegisterExternalDataGenerator  (binary VA: 0xfda400)
// Original: vox::VoxEngine::RegisterExternalDataGenerator
// ----------------------------------------------------------------------------
int vox::VoxEngine::RegisterExternalDataGenerator(int self, int generator, char *busName)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( generator != 0 && vox::VoxEngine::m_internal[0] != 0 )
    return vox::VoxEngineInternal::RegisterExternalDataGenerator(
        static_cast<int>(vox::VoxEngine::m_internal[0]),
        generator,
        busName);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::UnregisterExternalDataGenerator  (binary VA: 0xfda490)
// Original: vox::VoxEngine::UnregisterExternalDataGenerator
// ----------------------------------------------------------------------------
void vox::VoxEngine::UnregisterExternalDataGenerator(int self, int generator)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( generator != 0 && vox::VoxEngine::m_internal[0] != 0 )
    vox::VoxEngineInternal::UnregisterExternalDataGenerator(static_cast<int>(vox::VoxEngine::m_internal[0]), generator);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::UpdateSourcesThreaded  (binary VA: 0xfda520)
// Original: vox::VoxEngine::UpdateSourcesThreaded
// ----------------------------------------------------------------------------
void vox::VoxEngine::UpdateSourcesThreaded()
{
  ScopedVoxTrace trace;
  if ( vox::VoxEngine::m_internal[0] != 0 )
    vox::VoxEngineInternal::UpdateSources(reinterpret_cast<void **>(vox::VoxEngine::m_internal[0]));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::UpdateSourcesThreaded_eafda590  (binary VA: 0xfda590)
// Original: vox::VoxEngine::UpdateSourcesThreaded
// ----------------------------------------------------------------------------
void vox::VoxEngine::UpdateSourcesThreaded_eafda590()
{
  TraceThreadEntry();
  vox::VoxEngine::UpdateSourcesThreaded();
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::UpdateEmittersThreaded  (binary VA: 0xfda5c0)
// Original: vox::VoxEngine::UpdateEmittersThreaded
// ----------------------------------------------------------------------------
void vox::VoxEngine::UpdateEmittersThreaded(vox::VoxEngine::Self *self)
{
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
  {
    VoxEngineLayout *engine = AsEngineLayout(self);
    double currentTime = static_cast<double>(GetTime());
    float deltaTimeSec = static_cast<float>(GetTimeDT(engine->m_lastUpdateTime, currentTime));
    engine->m_lastUpdateTime = currentTime;
    vox::VoxEngineInternal::UpdateEmitters(internal, deltaTimeSec);
  }
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::UpdateEmittersThreaded_eafda670  (binary VA: 0xfda670)
// Original: vox::VoxEngine::UpdateEmittersThreaded
// ----------------------------------------------------------------------------
void vox::VoxEngine::UpdateEmittersThreaded_eafda670(vox::VoxEngine::Self *self)
{
  TraceThreadEntry();
  vox::VoxEngine::UpdateEmittersThreaded(self);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::UpdateThreaded  (binary VA: 0xfda6a0)
// Original: vox::VoxEngine::UpdateThreaded
// ----------------------------------------------------------------------------
void vox::VoxEngine::UpdateThreaded(vox::VoxEngine::Self *self)
{
  ScopedVoxTrace trace;
  vox::VoxEngine::UpdateSourcesThreaded();
  vox::VoxEngine::UpdateEmittersThreaded(self);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::UpdateThreaded_eafda710  (binary VA: 0xfda710)
// Original: vox::VoxEngine::UpdateThreaded
// ----------------------------------------------------------------------------
void vox::VoxEngine::UpdateThreaded_eafda710(vox::VoxEngine::Self *self)
{
  TraceThreadEntry();
  vox::VoxEngine::UpdateThreaded(self);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::DebugStreamCreate  (binary VA: 0xfda740)
// Original: vox::VoxEngine::DebugStreamCreate
// ----------------------------------------------------------------------------
int vox::VoxEngine::DebugStreamCreate()
{
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
    return vox::VoxEngineInternal::DebugStreamCreate(internal);
  return -1;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::DebugStreamDestroy  (binary VA: 0xfda7c0)
// Original: vox::VoxEngine::DebugStreamDestroy
// ----------------------------------------------------------------------------
int vox::VoxEngine::DebugStreamDestroy(vox::VoxEngine::Self *self, int streamId)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
    return vox::VoxEngineInternal::DebugStreamDestroy(internal, streamId);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::DebugStreamGetMessageCount  (binary VA: 0xfda840)
// Original: vox::VoxEngine::DebugStreamGetMessageCount
// ----------------------------------------------------------------------------
int vox::VoxEngine::DebugStreamGetMessageCount(vox::VoxEngine::Self *self, int streamId)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
    return vox::VoxEngineInternal::DebugStreamGetMessageCount(internal, streamId);
  return -1;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::DebugStreamGetTopMessageSize  (binary VA: 0xfda8d0)
// Original: vox::VoxEngine::DebugStreamGetTopMessageSize
// ----------------------------------------------------------------------------
int vox::VoxEngine::DebugStreamGetTopMessageSize(vox::VoxEngine::Self *self, int streamId)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
    return vox::VoxEngineInternal::DebugStreamGetTopMessageSize(internal, streamId);
  return -1;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::DebugStreamGetMessage  (binary VA: 0xfda960)
// Original: vox::VoxEngine::DebugStreamGetMessage
// ----------------------------------------------------------------------------
int vox::VoxEngine::DebugStreamGetMessage(vox::VoxEngine::Self *self, int streamId, char *outBuffer, int maxBytes)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
    return vox::VoxEngineInternal::DebugStreamGetMessage(internal, streamId, outBuffer, maxBytes);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::DebugStreamSendCommand  (binary VA: 0xfda9f0)
// Original: vox::VoxEngine::DebugStreamSendCommand
// ----------------------------------------------------------------------------
int vox::VoxEngine::DebugStreamSendCommand(vox::VoxEngine::Self *self, int streamId, const char *command)
{
  (void)self;
  ScopedVoxTrace trace;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
    return vox::VoxEngineInternal::DebugStreamSendCommand(internal, streamId, const_cast<char *>(command));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngine::GetInitTime  (binary VA: 0xfdaa80)
// Original: vox::VoxEngine::GetInitTime
// ----------------------------------------------------------------------------
long double vox::VoxEngine::GetInitTime()
{
  ScopedVoxTrace trace;
  double initTime = 0.0;
  if ( vox::VoxEngineInternal::Self *internal = GetInternal() )
    initTime = static_cast<double>(vox::VoxEngineInternal::GetInitTime(internal));
  return initTime;
}
