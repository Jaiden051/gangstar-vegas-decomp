#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_DataObj.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

constexpr const char *kVoxMemoryHeader = "../../../../../lib/vox/include/vox_memory.h";
constexpr const char *kVoxInternalFile = "F:/G4/G4_UP8Shop/lib/vox/src/vox_internal.cpp";

enum DataState : int32_t {
  kDataStateError = -1,
  kDataStateReady = 0,
  kDataStateLoading = 2,
  kDataStateDying = 3,
};

enum DataLoadMode : int32_t {
  kLoadModeStream = 0,
  kLoadModeRamBuffer = 1,
  kLoadModeDecodePcm = 2,
};

struct EmitterIdNode {
  EmitterIdNode *next;
  EmitterIdNode *prev;
  // Split 64-bit emitter ID to match x86 4-byte struct packing on ARM32.
  uint32_t emitterIdLo;
  uint32_t emitterIdHi;
};

static_assert(sizeof(EmitterIdNode) == 0x10, "EmitterIdNode size mismatch");
static_assert(offsetof(EmitterIdNode, emitterIdLo) == 0x08, "EmitterIdNode::emitterIdLo offset mismatch");
static_assert(offsetof(EmitterIdNode, emitterIdHi) == 0x0c, "EmitterIdNode::emitterIdHi offset mismatch");

struct EmitterIdListHead {
  EmitterIdNode *next;
  EmitterIdNode *prev;
};

struct UserDataLayout {
  int32_t value;
  uint8_t valid;
};

struct StreamMemoryBufferParams {
  void *buffer;
  uint32_t size;
  uint8_t copyBuffer;
  uint8_t takeOwnership;
};

static_assert(offsetof(StreamMemoryBufferParams, buffer) == 0x00, "StreamMemoryBufferParams::buffer offset mismatch");
static_assert(offsetof(StreamMemoryBufferParams, size) == 0x04, "StreamMemoryBufferParams::size offset mismatch");
static_assert(offsetof(StreamMemoryBufferParams, copyBuffer) == 0x08, "StreamMemoryBufferParams::copyBuffer offset mismatch");
static_assert(offsetof(StreamMemoryBufferParams, takeOwnership) == 0x09, "StreamMemoryBufferParams::takeOwnership offset mismatch");

struct DecoderCursorLayout {
  void *vptr;
  int32_t channels;
  int32_t sampleRate;
  int32_t bitsPerSample;
  uint32_t nbSamples;
};

static_assert(offsetof(DecoderCursorLayout, channels) == 0x04, "DecoderCursorLayout::channels offset mismatch");
static_assert(offsetof(DecoderCursorLayout, sampleRate) == 0x08, "DecoderCursorLayout::sampleRate offset mismatch");
static_assert(offsetof(DecoderCursorLayout, bitsPerSample) == 0x0c, "DecoderCursorLayout::bitsPerSample offset mismatch");
static_assert(offsetof(DecoderCursorLayout, nbSamples) == 0x10, "DecoderCursorLayout::nbSamples offset mismatch");

struct DataObjLayout {
  void *vptr;                             // +0x00
  uint32_t idLo;                          // +0x04 (split int64_t)
  uint32_t idHi;                          // +0x08
  int32_t refCount;                       // +0x0c
  uint32_t flags10;                       // +0x10
  pthread_mutex_t *mutex;                 // +0x14
  uint32_t groupId;                       // +0x18
  uint32_t reserved1c;                    // +0x1c
  int32_t uid;                            // +0x20
  int32_t channels;                       // +0x24 (TrackParams)
  int32_t sampleRate;                     // +0x28
  int32_t bitsPerSample;                  // +0x2c
  uint32_t nbSamples;                     // +0x30
  void *stream;                           // +0x34 (StreamInterface *)
  void *decoder;                          // +0x38 (DecoderInterface *)
  EmitterIdListHead registeredEmitters;   // +0x3c..+0x43
  int32_t userDataValue;                  // +0x44
  uint8_t userDataValid;                  // +0x48
  uint8_t pad49[4];                       // +0x49..+0x4c
  uint8_t needToDie;                      // +0x4d
  uint8_t pad4e[2];                       // +0x4e..+0x4f
  int32_t state;                          // +0x50
  int32_t loadMode;                       // +0x54
  pthread_mutex_t *stateMutex;            // +0x58
};

static_assert(sizeof(DataObjLayout) == 0x5c, "DataObjLayout size mismatch");
static_assert(offsetof(DataObjLayout, refCount) == 0x0c, "DataObjLayout::refCount offset mismatch");
static_assert(offsetof(DataObjLayout, mutex) == 0x14, "DataObjLayout::mutex offset mismatch");
static_assert(offsetof(DataObjLayout, groupId) == 0x18, "DataObjLayout::groupId offset mismatch");
static_assert(offsetof(DataObjLayout, channels) == 0x24, "DataObjLayout::channels offset mismatch");
static_assert(offsetof(DataObjLayout, sampleRate) == 0x28, "DataObjLayout::sampleRate offset mismatch");
static_assert(offsetof(DataObjLayout, bitsPerSample) == 0x2c, "DataObjLayout::bitsPerSample offset mismatch");
static_assert(offsetof(DataObjLayout, nbSamples) == 0x30, "DataObjLayout::nbSamples offset mismatch");
static_assert(offsetof(DataObjLayout, stream) == 0x34, "DataObjLayout::stream offset mismatch");
static_assert(offsetof(DataObjLayout, decoder) == 0x38, "DataObjLayout::decoder offset mismatch");
static_assert(offsetof(DataObjLayout, registeredEmitters) == 0x3c, "DataObjLayout::registeredEmitters offset mismatch");
static_assert(offsetof(DataObjLayout, userDataValue) == 0x44, "DataObjLayout::userDataValue offset mismatch");
static_assert(offsetof(DataObjLayout, userDataValid) == 0x48, "DataObjLayout::userDataValid offset mismatch");
static_assert(offsetof(DataObjLayout, needToDie) == 0x4d, "DataObjLayout::needToDie offset mismatch");
static_assert(offsetof(DataObjLayout, state) == 0x50, "DataObjLayout::state offset mismatch");
static_assert(offsetof(DataObjLayout, loadMode) == 0x54, "DataObjLayout::loadMode offset mismatch");
static_assert(offsetof(DataObjLayout, stateMutex) == 0x58, "DataObjLayout::stateMutex offset mismatch");

constexpr int kVoxEngineGroupManagerOffset = 54; // +0xd8

inline void StoreSplitInt64(uint32_t *lo, uint32_t *hi, int64_t value)
{
  uint64_t bits = static_cast<uint64_t>(value);
  *lo = static_cast<uint32_t>(bits);
  *hi = static_cast<uint32_t>(bits >> 32);
}

inline int64_t LoadSplitInt64(uint32_t lo, uint32_t hi)
{
  uint64_t bits = static_cast<uint64_t>(lo) | (static_cast<uint64_t>(hi) << 32);
  return static_cast<int64_t>(bits);
}

void CopyTrackParams(DataObjLayout *data, const DecoderCursorLayout *cursor)
{
  data->channels = cursor->channels;
  data->sampleRate = cursor->sampleRate;
  data->bitsPerSample = cursor->bitsPerSample;
  data->nbSamples = cursor->nbSamples;
}

void DestroyAndFreePolymorphic(void *obj)
{
  if (obj != nullptr)
  {
    G4_VCALL<void>(obj, 0);
    VoxFreeInternal(obj);
  }
}

void FreeRegisteredEmitterNodes(DataObjLayout *data)
{
  EmitterIdNode *sentinel = reinterpret_cast<EmitterIdNode *>(&data->registeredEmitters);
  EmitterIdNode *node = data->registeredEmitters.next;
  while (node != sentinel)
  {
    EmitterIdNode *next = node->next;
    VoxFreeInternal(node);
    node = next;
  }
}

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::DataObj::RegisterEmitter  (binary VA: 0x10246d0)
// Original: vox::DataObj::RegisterEmitter
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::DataObj::RegisterEmitter(pthread_mutex_t **self, int64_t emitterId)
{
  DataObjLayout *data = reinterpret_cast<DataObjLayout *>(self);
  vox::Mutex::Lock(&data->mutex);

  EmitterIdNode *node = reinterpret_cast<EmitterIdNode *>(
      VoxAllocInternal(sizeof(EmitterIdNode), 0,
                       static_cast<int>(reinterpret_cast<uintptr_t>(kVoxMemoryHeader)),
                       static_cast<int>(reinterpret_cast<uintptr_t>("internal_new")), 181));
  if (node != nullptr)
    StoreSplitInt64(&node->emitterIdLo, &node->emitterIdHi, emitterId);

  sub_1901920(node, &data->registeredEmitters);
  return vox::Mutex::Unlock(&data->mutex);
}

// ----------------------------------------------------------------------------
// Function: vox::DataObj::UnregisterEmitter  (binary VA: 0x1024780)
// Original: vox::DataObj::UnregisterEmitter
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::DataObj::UnregisterEmitter(pthread_mutex_t **self, int64_t emitterId)
{
  DataObjLayout *data = reinterpret_cast<DataObjLayout *>(self);
  vox::Mutex::Lock(&data->mutex);

  EmitterIdNode *sentinel = reinterpret_cast<EmitterIdNode *>(&data->registeredEmitters);
  for (EmitterIdNode *node = data->registeredEmitters.next; node != sentinel; node = node->next)
  {
    if (LoadSplitInt64(node->emitterIdLo, node->emitterIdHi) == emitterId)
    {
      sub_1901940(node);
      VoxFreeInternal(node);
      break;
    }
  }
  return vox::Mutex::Unlock(&data->mutex);
}

// ----------------------------------------------------------------------------
// Function: vox::DataObj::Update  (binary VA: 0x1024820)
// Original: vox::DataObj::Update
// ----------------------------------------------------------------------------
int vox::DataObj::Update(vox::DataObj::Self *self)
{
  DataObjLayout *data = reinterpret_cast<DataObjLayout *>(self);
  if (data->state == kDataStateReady)
    return kDataStateReady;

  pthread_t threadId = vox::VoxThread::GetCurThreadId();
  sub_BA06A0("DataObj::Update", threadId);
  vox::Mutex::Lock(&data->mutex);

  int32_t resultState = data->state;
  if (resultState == kDataStateLoading)
  {
    switch (data->loadMode)
    {
      case kLoadModeStream:
      {
        void *streamCursor = G4_VCALL<void *>(data->stream, 20);
        if (streamCursor != nullptr)
        {
          DecoderCursorLayout *decoderCursor =
              G4_VCALL<DecoderCursorLayout *>(data->decoder, 16, streamCursor);
          if (decoderCursor != nullptr)
          {
            CopyTrackParams(data, decoderCursor);
            G4_VCALL<void>(data->decoder, 20, decoderCursor);
          }
          G4_VCALL<void>(data->stream, 24, streamCursor);
        }
        resultState = (data->channels > 0) ? kDataStateReady : kDataStateError;
        data->state = resultState;
        break;
      }

      case kLoadModeRamBuffer:
      {
        resultState = kDataStateError;
        if (data->stream != nullptr && data->decoder != nullptr)
        {
          void *streamCursor = G4_VCALL<void *>(data->stream, 20);
          if (streamCursor != nullptr)
          {
            // Original v1.8.2f behavior: does not destroy streamCursor if Size() <= 0 or alloc fails.
            int32_t streamSize = G4_VCALL<int32_t>(data->stream, 16);
            if (streamSize > 0)
            {
              void *buffer = reinterpret_cast<void *>(VoxAllocInternal(
                  static_cast<uint32_t>(streamSize), 0,
                  static_cast<int>(reinterpret_cast<uintptr_t>(kVoxInternalFile)),
                  static_cast<int>(reinterpret_cast<uintptr_t>("Update")), 4697));
              if (buffer != nullptr)
              {
                int32_t bytesRead = G4_VCALL<int32_t>(streamCursor, 28, buffer, streamSize);
                G4_VCALL<void>(data->stream, 24, streamCursor);
                if (bytesRead != streamSize)
                {
                  VoxFreeInternal(buffer);
                }
                else
                {
                  StreamMemoryBufferParams params{};
                  params.buffer = buffer;
                  params.size = static_cast<uint32_t>(streamSize);
                  params.copyBuffer = 0;
                  params.takeOwnership = 1;

                  void *newStream = reinterpret_cast<void *>(VoxAllocInternal(
                      0x10u, 0,
                      static_cast<int>(reinterpret_cast<uintptr_t>(kVoxInternalFile)),
                      static_cast<int>(reinterpret_cast<uintptr_t>("Update")), 4722));
                  if (newStream != nullptr)
                  {
                    vox::StreamMemoryBuffer::Construct(
                        static_cast<int>(reinterpret_cast<uintptr_t>(newStream)),
                        static_cast<int>(reinterpret_cast<uintptr_t>(&params)));
                    DestroyAndFreePolymorphic(data->stream);
                    data->stream = newStream;

                    void *memCursor = G4_VCALL<void *>(newStream, 20);
                    if (memCursor != nullptr)
                    {
                      DecoderCursorLayout *decoderCursor =
                          G4_VCALL<DecoderCursorLayout *>(data->decoder, 16, memCursor);
                      if (decoderCursor != nullptr)
                      {
                        CopyTrackParams(data, decoderCursor);
                        G4_VCALL<void>(data->decoder, 20, decoderCursor);
                        if (data->channels > 0)
                          resultState = kDataStateReady;
                      }
                      G4_VCALL<void>(data->stream, 24, memCursor);
                    }
                  }
                }
              }
            }
          }
        }
        data->state = resultState;
        break;
      }

      case kLoadModeDecodePcm:
      {
        resultState = kDataStateError;
        if (data->stream != nullptr && data->decoder != nullptr)
        {
          void *streamCursor = G4_VCALL<void *>(data->stream, 20);
          if (streamCursor != nullptr)
          {
            DecoderCursorLayout *decoderCursor =
                G4_VCALL<DecoderCursorLayout *>(data->decoder, 16, streamCursor);
            if (decoderCursor == nullptr)
            {
              G4_VCALL<void>(data->stream, 24, streamCursor);
            }
            else
            {
              CopyTrackParams(data, decoderCursor);
              int32_t pcmByteSize =
                  static_cast<int32_t>(decoderCursor->nbSamples) * decoderCursor->channels *
                  (decoderCursor->bitsPerSample >> 3);
              if (pcmByteSize <= 0)
              {
                G4_VCALL<void>(data->stream, 24, streamCursor);
                G4_VCALL<void>(data->decoder, 20, decoderCursor);
              }
              else
              {
                void *pcmBuffer = reinterpret_cast<void *>(VoxAllocInternal(
                    static_cast<uint32_t>(pcmByteSize), 0,
                    static_cast<int>(reinterpret_cast<uintptr_t>(kVoxInternalFile)),
                    static_cast<int>(reinterpret_cast<uintptr_t>("Update")), 4804));
                if (pcmBuffer == nullptr)
                {
                  G4_VCALL<void>(data->stream, 24, streamCursor);
                  G4_VCALL<void>(data->decoder, 20, decoderCursor);
                }
                else
                {
                  int32_t decodedBytes =
                      G4_VCALL<int32_t>(decoderCursor, 16, pcmBuffer, pcmByteSize);
                  G4_VCALL<void>(data->stream, 24, streamCursor);
                  G4_VCALL<void>(data->decoder, 20, decoderCursor);
                  if (decodedBytes <= 0)
                  {
                    VoxFreeInternal(pcmBuffer);
                  }
                  else
                  {
                    StreamMemoryBufferParams params{};
                    params.buffer = pcmBuffer;
                    params.size = static_cast<uint32_t>(pcmByteSize);
                    params.copyBuffer = 0;
                    params.takeOwnership = 1;

                    void *newStream = reinterpret_cast<void *>(VoxAllocInternal(
                        0x10u, 0,
                        static_cast<int>(reinterpret_cast<uintptr_t>(kVoxInternalFile)),
                        static_cast<int>(reinterpret_cast<uintptr_t>("Update")), 4832));
                    if (newStream != nullptr)
                    {
                      vox::StreamMemoryBuffer::Construct(
                          static_cast<int>(reinterpret_cast<uintptr_t>(newStream)),
                          static_cast<int>(reinterpret_cast<uintptr_t>(&params)));
                      DestroyAndFreePolymorphic(data->stream);
                      data->stream = newStream;

                      void *newDecoder = reinterpret_cast<void *>(VoxAllocInternal(
                          0x14u, 0,
                          static_cast<int>(reinterpret_cast<uintptr_t>(kVoxInternalFile)),
                          static_cast<int>(reinterpret_cast<uintptr_t>("Update")), 4843));
                      if (newDecoder != nullptr)
                      {
                        vox::DecoderRaw::Construct(
                            reinterpret_cast<uint32_t *>(newDecoder),
                            reinterpret_cast<uint32_t *>(&data->channels));
                        DestroyAndFreePolymorphic(data->decoder);
                        data->decoder = newDecoder;
                        resultState = kDataStateReady;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        data->state = resultState;
        break;
      }

      default:
        resultState = kDataStateReady;
        data->state = kDataStateReady;
        break;
    }
  }

  vox::Mutex::Unlock(&data->mutex);
  sub_BA06B0("DataObj::Update", threadId);
  return resultState;
}

// ----------------------------------------------------------------------------
// Function: vox::DataObj::NeedToDie  (binary VA: 0x1024e00)
// Original: vox::DataObj::NeedToDie
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::DataObj::NeedToDie(pthread_mutex_t **self)
{
  DataObjLayout *data = reinterpret_cast<DataObjLayout *>(self);
  vox::Mutex::Lock(&data->mutex);
  data->needToDie = 1;
  vox::Mutex::Unlock(&data->mutex);

  vox::Mutex::Lock(&data->stateMutex);
  data->state = kDataStateDying;
  return vox::Mutex::Unlock(&data->stateMutex);
}

// ----------------------------------------------------------------------------
// Function: vox::DataObj::ShouldDie  (binary VA: 0x1024e70)
// Original: vox::DataObj::ShouldDie
// ----------------------------------------------------------------------------
int vox::DataObj::ShouldDie(pthread_mutex_t **self)
{
  DataObjLayout *data = reinterpret_cast<DataObjLayout *>(self);
  vox::Mutex::Lock(&data->mutex);

  EmitterIdNode *sentinel = reinterpret_cast<EmitterIdNode *>(&data->registeredEmitters);
  bool hasRegisteredEmitters = (data->registeredEmitters.next != sentinel);
  int shouldDie = 0;
  if ((!hasRegisteredEmitters && data->refCount == 0) || data->needToDie != 0 ||
      data->state == kDataStateError)
  {
    shouldDie = 1;
  }

  vox::Mutex::Unlock(&data->mutex);
  return shouldDie;
}

// ----------------------------------------------------------------------------
// Function: vox::DataObj::GetGroup  (binary VA: 0x1024f00)
// Original: vox::DataObj::GetGroup
// ----------------------------------------------------------------------------
int vox::DataObj::GetGroup(pthread_mutex_t **self)
{
  DataObjLayout *data = reinterpret_cast<DataObjLayout *>(self);
  vox::Mutex::Lock(&data->mutex);
  int groupId = static_cast<int>(data->groupId);
  vox::Mutex::Unlock(&data->mutex);
  return groupId;
}

// ----------------------------------------------------------------------------
// Function: vox::DataObj::IsChild  (binary VA: 0x1024f50)
// Original: vox::DataObj::IsChild
// ----------------------------------------------------------------------------
int vox::DataObj::IsChild(long double a1, vox::DataObj::Self *self, unsigned int groupId)
{
  DataObjLayout *data = reinterpret_cast<DataObjLayout *>(self);
  int isChild = 0;
  vox::Mutex::Lock(&data->mutex);
  vox::GroupManager::Self *groupManager =
      reinterpret_cast<vox::GroupManager::Self **>(
          vox::VoxEngineInternal::GetVoxEngineInternal(a1))[kVoxEngineGroupManagerOffset];
  if (groupManager != nullptr)
    isChild = vox::GroupManager::IsChild(groupManager, data->groupId, groupId);
  vox::Mutex::Unlock(&data->mutex);
  return isChild;
}

// ----------------------------------------------------------------------------
// Function: vox::DataObj::IsReady  (binary VA: 0x1024fd0)
// Original: vox::DataObj::IsReady
// ----------------------------------------------------------------------------
int vox::DataObj::IsReady(pthread_mutex_t **self)
{
  DataObjLayout *data = reinterpret_cast<DataObjLayout *>(self);
  vox::Mutex::Lock(&data->stateMutex);
  int isReady = (data->state == kDataStateReady) ? 1 : 0;
  vox::Mutex::Unlock(&data->stateMutex);
  return isReady;
}

// ----------------------------------------------------------------------------
// Function: vox::DataObj::GetDuration  (binary VA: 0x1025020)
// Original: vox::DataObj::GetDuration
// ----------------------------------------------------------------------------
long double vox::DataObj::GetDuration(pthread_mutex_t **self)
{
  if (static_cast<uint8_t>(vox::DataObj::IsReady(self)) == 0)
    return 0.0f;

  DataObjLayout *data = reinterpret_cast<DataObjLayout *>(self);
  vox::Mutex::Lock(&data->mutex);
  float duration = static_cast<float>(data->nbSamples) / static_cast<float>(data->sampleRate);
  vox::Mutex::Unlock(&data->mutex);
  return duration;
}

// ----------------------------------------------------------------------------
// Function: vox::DataObj::SetUserData  (binary VA: 0x10250b0)
// Original: vox::DataObj::SetUserData
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::DataObj::SetUserData(int selfAddr, int userDataAddr)
{
  DataObjLayout *data = reinterpret_cast<DataObjLayout *>(static_cast<uintptr_t>(selfAddr));
  const UserDataLayout *userData =
      reinterpret_cast<const UserDataLayout *>(static_cast<uintptr_t>(userDataAddr));
  vox::Mutex::Lock(&data->mutex);
  data->userDataValue = userData->value;
  data->userDataValid = userData->valid;
  return vox::Mutex::Unlock(&data->mutex);
}

// ----------------------------------------------------------------------------
// Function: vox::DataObj::GetUserData  (binary VA: 0x1025110)
// Original: vox::DataObj::GetUserData
// ----------------------------------------------------------------------------
vox::DataObj::Self * vox::DataObj::GetUserData(vox::DataObj::Self *outUserData, int selfAddr)
{
  UserDataLayout *out = reinterpret_cast<UserDataLayout *>(outUserData);
  DataObjLayout *data = reinterpret_cast<DataObjLayout *>(static_cast<uintptr_t>(selfAddr));
  out->value = -1;
  out->valid = 0;

  vox::Mutex::Lock(&data->mutex);
  out->value = data->userDataValue;
  out->valid = data->userDataValid;
  vox::Mutex::Unlock(&data->mutex);
  return outUserData;
}

// ----------------------------------------------------------------------------
// Function: vox::DataObj::PrintDebug  (binary VA: 0x1025180)
// Original: vox::DataObj::PrintDebug
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::DataObj::PrintDebug(pthread_mutex_t **self)
{
  DataObjLayout *data = reinterpret_cast<DataObjLayout *>(self);
  vox::DataObj::GetDuration(self);
  vox::Mutex::Lock(&data->mutex);
  return vox::Mutex::Unlock(&data->mutex);
}

// ----------------------------------------------------------------------------
// Function: vox::DataObj::Destroy  (binary VA: 0x1038050)
// Original: vox::DataObj::~DataObj
// ----------------------------------------------------------------------------
void vox::DataObj::Destroy(pthread_mutex_t **self)
{
  DataObjLayout *data = reinterpret_cast<DataObjLayout *>(self);
  data->vptr = &off_208D940;
  vox::Mutex::Destroy(&data->stateMutex);
  FreeRegisteredEmitterNodes(data);
  data->vptr = &off_208D8C8;
  vox::Mutex::Destroy(&data->mutex);
}

// ----------------------------------------------------------------------------
// Function: vox::DataObj::Destroy_ea10380c0  (binary VA: 0x10380c0)
// Original: vox::DataObj::~DataObj
// ----------------------------------------------------------------------------
void vox::DataObj::Destroy_ea10380c0(pthread_mutex_t **self)
{
  vox::DataObj::Destroy(self);
  opDelete(self);
}
