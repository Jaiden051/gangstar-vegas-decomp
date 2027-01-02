#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_EmitterObj.h"

#include <cfloat>
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <new>

namespace {

constexpr const char *kVoxMemoryHeader = "../../../../../lib/vox/include/vox_memory.h";
constexpr const char *kVoxInternalFile = "F:/G4/G4_UP8Shop/lib/vox/src/vox_internal.cpp";
constexpr float kMinDelayThresholdSec = 0.0165f; // 0x3c872b02
constexpr float kDefaultFadeOnStopSec = 0.05f;   // 0x3d4ccccd
constexpr int kVoxEngineGroupManagerOffset = 54; // +0xd8
constexpr int32_t kDecoderTypeNative = 4;

enum EmitterState : int32_t {
  kStateError = -1,
  kStateInitial = 0,
  kStatePlaying = 1,
  kStatePaused = 2,
  kStateStopped = 3,
};

enum EmitterStatusFlags : int32_t {
  kStatusUnknown = 0,
  kStatusPlaying = 1,
  kStatusPaused = 2,
  kStatusStopped = 4,
  kStatusFadingIn = 17,
  kStatusFadingOut = 33,
};

enum Param3D : int32_t {
  kParam3DSourceRelative = 0,
  kParam3DMaxDistance = 1,
  kParam3DRefDistance = 2,
  kParam3DRolloffFactor = 3,
  kParam3DConeInnerAngle = 4,
  kParam3DConeOuterAngle = 5,
  kParam3DConeOuterGain = 6,
  kParam3DPosition = 7,
  kParam3DVelocity = 8,
  kParam3DDirection = 9,
};

struct LinearRamp {
  float start;
  float target;
  float elapsed;
  float duration;
  uint8_t done;
  uint8_t pad[3];
};

static_assert(sizeof(LinearRamp) == 0x14, "LinearRamp size mismatch");

struct DriverSourceParamLayout {
  void *vptr;
  uint32_t param1;
  int32_t bufferLengthMs;
};

static_assert(sizeof(DriverSourceParamLayout) == 0x0c, "DriverSourceParamLayout size mismatch");

struct Vox3DEmitterParamsLayout {
  int32_t sourceRelative;
  float maxDistance;
  float refDistance;
  float rolloffFactor;
  float coneInnerAngle;
  float coneOuterAngle;
  float coneOuterGain;
};

static_assert(sizeof(Vox3DEmitterParamsLayout) == 0x1c, "Vox3DEmitterParamsLayout size mismatch");

struct CowStringNode {
  CowStringNode *next;
  CowStringNode *prev;
  char *data;
};

static_assert(sizeof(CowStringNode) == 0x0c, "CowStringNode size mismatch");

struct CowStringListHead {
  CowStringNode *next;
  CowStringNode *prev;
};

struct CowStringRep {
  uint32_t length;
  uint32_t capacity;
  int32_t refCount;
};

static_assert(sizeof(CowStringRep) == 0x0c, "CowStringRep size mismatch");

struct DecoderCursorLayout {
  void *vptr;
  int32_t channels;
  int32_t sampleRate;
  int32_t bitsPerSample;
  uint32_t nbSamples;
};

struct DataObjView {
  void *vptr;             // +0x00
  uint32_t reserved04[7]; // +0x04..+0x1f
  int32_t uid;            // +0x20
  int32_t channels;       // +0x24
  int32_t sampleRate;     // +0x28
  int32_t bitsPerSample;  // +0x2c
  uint32_t nbSamples;     // +0x30
  void *stream;           // +0x34
  void *decoder;          // +0x38
  uint32_t reserved3c[5]; // +0x3c..+0x4f
  int32_t state;          // +0x50
};

static_assert(offsetof(DataObjView, uid) == 0x20, "DataObjView::uid offset mismatch");
static_assert(offsetof(DataObjView, channels) == 0x24, "DataObjView::channels offset mismatch");
static_assert(offsetof(DataObjView, sampleRate) == 0x28, "DataObjView::sampleRate offset mismatch");
static_assert(offsetof(DataObjView, bitsPerSample) == 0x2c, "DataObjView::bitsPerSample offset mismatch");
static_assert(offsetof(DataObjView, nbSamples) == 0x30, "DataObjView::nbSamples offset mismatch");
static_assert(offsetof(DataObjView, stream) == 0x34, "DataObjView::stream offset mismatch");
static_assert(offsetof(DataObjView, decoder) == 0x38, "DataObjView::decoder offset mismatch");
static_assert(offsetof(DataObjView, state) == 0x50, "DataObjView::state offset mismatch");

struct UserDataLayout {
  int32_t value;
  uint8_t valid;
};

struct EmitterCreationSettingsView {
  float gain;                         // +0x00
  float randomGainMin;                // +0x04
  float randomGainMax;                // +0x08
  uint8_t useRandomGain;              // +0x0c
  uint8_t pad0d[3];                   // +0x0d..+0x0f
  float pitch;                        // +0x10
  float randomPitchMinCents;          // +0x14
  float randomPitchMaxCents;          // +0x18
  uint8_t useRandomPitch;             // +0x1c
  uint8_t loop;                       // +0x1d
  uint8_t randomStartPosMode;         // +0x1e
  uint8_t pad1f;                      // +0x1f
  float playbackDelay;                // +0x20
  uint32_t groupId;                   // +0x24
  int32_t priorityBankId;             // +0x28
  int32_t priority;                   // +0x2c
  uint8_t enable3D;                   // +0x30
  uint8_t pad31[3];                   // +0x31..+0x33
  int32_t sourceRelative;             // +0x34
  float maxDistance;                  // +0x38
  float refDistance;                  // +0x3c
  float rolloffFactor;                // +0x40
  float coneInnerAngle;               // +0x44
  float coneOuterAngle;               // +0x48
  float coneOuterGain;                // +0x4c
  float position[3];                  // +0x50
  float velocity[3];                  // +0x5c
  float direction[3];                 // +0x68
  char *busName;                      // +0x74
  uint8_t killOnResume;               // +0x78
  uint8_t pad79[3];                   // +0x79..+0x7b
  float fadeOnPlay;                   // +0x7c
  float fadeOnStop;                   // +0x80
  const char *defaultMusicState;      // +0x84
  int32_t uid;                        // +0x88
  const UserDataLayout *userData;     // +0x8c
  uint32_t stateChangedCallback;      // +0x90
  uint32_t stateChangedCallbackData;  // +0x94
  uint32_t reserved98[3];             // +0x98..+0xa3
  uint32_t driverParam1;              // +0xa4 ([41])
  int32_t driverBufferLengthMs;       // +0xa8 ([42])
};

static_assert(offsetof(EmitterCreationSettingsView, randomStartPosMode) == 0x1e, "CreationSettings::randomStartPosMode offset mismatch");
static_assert(offsetof(EmitterCreationSettingsView, playbackDelay) == 0x20, "CreationSettings::playbackDelay offset mismatch");
static_assert(offsetof(EmitterCreationSettingsView, groupId) == 0x24, "CreationSettings::groupId offset mismatch");
static_assert(offsetof(EmitterCreationSettingsView, priorityBankId) == 0x28, "CreationSettings::priorityBankId offset mismatch");
static_assert(offsetof(EmitterCreationSettingsView, priority) == 0x2c, "CreationSettings::priority offset mismatch");
static_assert(offsetof(EmitterCreationSettingsView, position) == 0x50, "CreationSettings::position offset mismatch");
static_assert(offsetof(EmitterCreationSettingsView, busName) == 0x74, "CreationSettings::busName offset mismatch");
static_assert(offsetof(EmitterCreationSettingsView, defaultMusicState) == 0x84, "CreationSettings::defaultMusicState offset mismatch");
static_assert(offsetof(EmitterCreationSettingsView, driverParam1) == 0xa4, "CreationSettings::driverParam1 offset mismatch");
static_assert(offsetof(EmitterCreationSettingsView, driverBufferLengthMs) == 0xa8, "CreationSettings::driverBufferLengthMs offset mismatch");

struct EmitterObjLayout {
  void *vptr;                             // +0x00
  uint32_t idLo;                          // +0x04 (split int64_t)
  uint32_t idHi;                          // +0x08
  int32_t refCount;                       // +0x0c
  uint32_t flags10;                       // +0x10
  pthread_mutex_t *mutex;                 // +0x14
  uint8_t isLoadingAsync;                 // +0x18
  uint8_t pad19[3];                       // +0x19..+0x1b
  int32_t bytesPerSecond;                 // +0x1c
  int32_t totalBytes;                     // +0x20
  uint32_t groupId;                       // +0x24
  int32_t priority;                       // +0x28
  int32_t priorityBankId;                 // +0x2c
  uint8_t priorityBankSlot;               // +0x30
  uint8_t pad31[3];                       // +0x31..+0x33
  float driverGain;                       // +0x34
  float currentGain;                      // +0x38
  float gainModifier;                     // +0x3c
  LinearRamp gainRamp;                    // +0x40..+0x53
  LinearRamp fadeRamp;                    // +0x54..+0x67
  float baseGain;                         // +0x68
  uint8_t useRandomGain;                  // +0x6c
  uint8_t pad6d[3];                       // +0x6d..+0x6f
  float randomGainMax;                    // +0x70
  float randomGainMin;                    // +0x74
  float driverPitch;                      // +0x78
  float pitchModifier;                    // +0x7c
  float currentPitch;                     // +0x80
  LinearRamp pitchRamp;                   // +0x84..+0x97
  float basePitch;                        // +0x98
  uint8_t useRandomPitch;                 // +0x9c
  uint8_t pad9d[3];                       // +0x9d..+0x9f
  float randomPitchMaxCents;              // +0xa0
  float randomPitchMinCents;              // +0xa4
  uint8_t currentLoop;                    // +0xa8
  uint8_t targetLoop;                     // +0xa9
  uint8_t randomStartPosMode;             // +0xaa
  uint8_t randomStartPosApplied;          // +0xab
  float pendingSeekPos;                   // +0xac
  uint8_t hasPendingSeek;                 // +0xb0
  uint8_t padb1[3];                       // +0xb1..+0xb3
  float playbackDelay;                    // +0xb4
  float remainingDelay;                   // +0xb8
  float minDelayThreshold;                // +0xbc
  int32_t currentState;                   // +0xc0
  int32_t targetState;                    // +0xc4
  uint8_t stateChangedDirty;              // +0xc8
  uint8_t padc9[3];                       // +0xc9..+0xcb
  int32_t pauseCount;                     // +0xcc
  uint8_t needReset;                      // +0xd0
  uint8_t mustInitDriverSource;           // +0xd1
  uint8_t padd2[2];                       // +0xd2..+0xd3
  DriverSourceParamLayout driverParam;    // +0xd4..+0xdf
  uint8_t killOnResume;                   // +0xe0
  uint8_t pade1[3];                       // +0xe1..+0xe3
  float fadeOnPlay;                       // +0xe4
  float fadeOnStop;                       // +0xe8
  char *defaultInteractiveMusicState;     // +0xec (vox::string COW data ptr)
  float position[3];                      // +0xf0..+0xfb
  float direction[3];                     // +0xfc..+0x107
  float velocity[3];                      // +0x108..+0x113
  Vox3DEmitterParamsLayout params3D;      // +0x114..+0x12f
  uint8_t dirty3D[10];                    // +0x130..+0x139
  uint8_t pad13a[2];                      // +0x13a..+0x13b
  char *currentBusName;                   // +0x13c
  char *targetBusName;                    // +0x140
  uint8_t **buffersBegin;                 // +0x144
  uint8_t **buffersEnd;                   // +0x148
  uint8_t **buffersCap;                   // +0x14c
  int32_t currentBufferIndex;             // +0x150
  int32_t bufferCount;                    // +0x154
  int32_t bufferSizeBytes;                // +0x158
  int32_t bufferedBytes;                  // +0x15c
  void *driverSource;                     // +0x160 (DriverSourceInterface *)
  DecoderCursorLayout *decoderCursor;     // +0x164 (DecoderCursorInterface *)
  DataObjView *dataObj;                   // +0x168 (DataObj *)
  uint8_t needToDie;                      // +0x16c
  uint8_t autoKillAfterDone;              // +0x16d
  uint8_t pad16e[2];                      // +0x16e..+0x16f
  int32_t uid;                            // +0x170
  LinearRamp reservedRamp174;             // +0x174..+0x187
  int32_t userDataValue;                  // +0x188
  char userDataText[4];                   // +0x18c..+0x18f (byte +0x18c is userDataValid / text)
  uint32_t stateChangedCallback;          // +0x190
  uint32_t stateChangedCallbackData;      // +0x194
  int32_t decoderType;                    // +0x198
  uint8_t musicStateChanged;              // +0x19c
  uint8_t pad19d[3];                      // +0x19d..+0x19f
  CowStringListHead musicStateQueue;      // +0x1a0..+0x1a7
  char *pendingMusicState;                // +0x1a8 (vox::string COW data ptr)
};

static_assert(sizeof(EmitterObjLayout) == 0x1ac, "EmitterObjLayout size mismatch");
static_assert(offsetof(EmitterObjLayout, mutex) == 0x14, "EmitterObjLayout::mutex offset mismatch");
static_assert(offsetof(EmitterObjLayout, isLoadingAsync) == 0x18, "EmitterObjLayout::isLoadingAsync offset mismatch");
static_assert(offsetof(EmitterObjLayout, gainRamp) == 0x40, "EmitterObjLayout::gainRamp offset mismatch");
static_assert(offsetof(EmitterObjLayout, fadeRamp) == 0x54, "EmitterObjLayout::fadeRamp offset mismatch");
static_assert(offsetof(EmitterObjLayout, pitchRamp) == 0x84, "EmitterObjLayout::pitchRamp offset mismatch");
static_assert(offsetof(EmitterObjLayout, currentState) == 0xc0, "EmitterObjLayout::currentState offset mismatch");
static_assert(offsetof(EmitterObjLayout, targetState) == 0xc4, "EmitterObjLayout::targetState offset mismatch");
static_assert(offsetof(EmitterObjLayout, driverParam) == 0xd4, "EmitterObjLayout::driverParam offset mismatch");
static_assert(offsetof(EmitterObjLayout, defaultInteractiveMusicState) == 0xec, "EmitterObjLayout::defaultInteractiveMusicState offset mismatch");
static_assert(offsetof(EmitterObjLayout, position) == 0xf0, "EmitterObjLayout::position offset mismatch");
static_assert(offsetof(EmitterObjLayout, params3D) == 0x114, "EmitterObjLayout::params3D offset mismatch");
static_assert(offsetof(EmitterObjLayout, dirty3D) == 0x130, "EmitterObjLayout::dirty3D offset mismatch");
static_assert(offsetof(EmitterObjLayout, buffersBegin) == 0x144, "EmitterObjLayout::buffersBegin offset mismatch");
static_assert(offsetof(EmitterObjLayout, driverSource) == 0x160, "EmitterObjLayout::driverSource offset mismatch");
static_assert(offsetof(EmitterObjLayout, decoderCursor) == 0x164, "EmitterObjLayout::decoderCursor offset mismatch");
static_assert(offsetof(EmitterObjLayout, dataObj) == 0x168, "EmitterObjLayout::dataObj offset mismatch");
static_assert(offsetof(EmitterObjLayout, needToDie) == 0x16c, "EmitterObjLayout::needToDie offset mismatch");
static_assert(offsetof(EmitterObjLayout, userDataValue) == 0x188, "EmitterObjLayout::userDataValue offset mismatch");
static_assert(offsetof(EmitterObjLayout, stateChangedCallback) == 0x190, "EmitterObjLayout::stateChangedCallback offset mismatch");
static_assert(offsetof(EmitterObjLayout, decoderType) == 0x198, "EmitterObjLayout::decoderType offset mismatch");
static_assert(offsetof(EmitterObjLayout, musicStateQueue) == 0x1a0, "EmitterObjLayout::musicStateQueue offset mismatch");
static_assert(offsetof(EmitterObjLayout, pendingMusicState) == 0x1a8, "EmitterObjLayout::pendingMusicState offset mismatch");

struct JsonStateNode {
  JsonStateNode *next;
  JsonStateNode *prev;
  uint8_t value;
  uint8_t pad[3];
};

struct JsonStateListHead {
  JsonStateNode *next;
  JsonStateNode *prev;
};

struct VoxJsonLinearSerializerLayout {
  uint32_t header00[3];           // +0x00..+0x0b
  uint32_t ostreamVptr;           // +0x0c (std::ostream subobject)
  uint32_t ostreamBody[44];       // +0x10..+0xbf
  JsonStateListHead firstFlags;   // +0xc0..+0xc7 ([48..49])
  JsonStateListHead arrayFlags;   // +0xc8..+0xcf ([50..51])
};

static_assert(offsetof(VoxJsonLinearSerializerLayout, ostreamVptr) == 0x0c, "VoxJsonLinearSerializerLayout::ostreamVptr offset mismatch");
static_assert(offsetof(VoxJsonLinearSerializerLayout, firstFlags) == 0xc0, "VoxJsonLinearSerializerLayout::firstFlags offset mismatch");
static_assert(offsetof(VoxJsonLinearSerializerLayout, arrayFlags) == 0xc8, "VoxJsonLinearSerializerLayout::arrayFlags offset mismatch");

inline void StoreSplitInt64(uint32_t *lo, uint32_t *hi, int64_t value)
{
  uint64_t bits = static_cast<uint64_t>(value);
  *lo = static_cast<uint32_t>(bits);
  *hi = static_cast<uint32_t>(bits >> 32);
}

inline int64_t DoubleToInt64Bits(double value)
{
  int64_t bits = 0;
  std::memcpy(&bits, &value, sizeof(bits));
  return bits;
}

inline float EvaluateLinearRamp(const LinearRamp &ramp)
{
  if (ramp.duration <= ramp.elapsed)
    return ramp.target;
  if (ramp.duration <= 0.0f)
    return ramp.start;
  return (((ramp.target - ramp.start) * ramp.elapsed) / ramp.duration) + ramp.start;
}

inline void StartLinearRamp(LinearRamp &ramp, float start, float target, float duration)
{
  ramp.start = start;
  ramp.target = target;
  ramp.elapsed = 0.0f;
  ramp.duration = duration;
  ramp.done = 0;
}

inline void ResetLinearRampDone(LinearRamp &ramp)
{
  ramp.start = 0.0f;
  ramp.target = 1.0f;
  ramp.elapsed = 0.0f;
  ramp.duration = 0.0f;
  ramp.done = 1;
}

inline CowStringRep *GetCowStringRep(char *data)
{
  return reinterpret_cast<CowStringRep *>(data - sizeof(CowStringRep));
}

inline bool IsEmptyCowRep(const CowStringRep *rep)
{
  return reinterpret_cast<const void *>(rep) == reinterpret_cast<const void *>(g4_empty_rep_vox);
}

void ReleaseCowString(char *data)
{
  CowStringRep *rep = GetCowStringRep(data);
  if (!IsEmptyCowRep(rep) && __sync_fetch_and_add(&rep->refCount, -1) <= 0)
    VoxFreeInternal(rep);
}

CowStringRep *AllocCowStringRep(size_t capacity, size_t oldCapacity)
{
  if (capacity > 0x3FFFFFFCu)
    sub_1900180(const_cast<char *>("basic_string::_S_create"));
  if (capacity > oldCapacity && capacity < 2 * oldCapacity)
    capacity = 2 * oldCapacity;
  if (capacity + 29 > 0x1000 && oldCapacity < capacity)
  {
    size_t rounded = capacity + 4096 - ((static_cast<uint16_t>(capacity) + 29) & 0xFFFu);
    capacity = (rounded <= 0x3FFFFFFCu) ? rounded : 0x3FFFFFFCu;
  }

  CowStringRep *rep = reinterpret_cast<CowStringRep *>(
      VoxAllocInternal(static_cast<uint32_t>(capacity + sizeof(CowStringRep) + 1), 0,
                       static_cast<int>(reinterpret_cast<uintptr_t>(kVoxMemoryHeader)),
                       static_cast<int>(reinterpret_cast<uintptr_t>("internal_new")), 181));
  rep->length = 0;
  rep->capacity = static_cast<uint32_t>(capacity);
  rep->refCount = 0;
  return rep;
}

void ClearCowString(char **strPtr)
{
  char *data = *strPtr;
  CowStringRep *rep = GetCowStringRep(data);
  if (rep->refCount > 0)
  {
    CowStringRep *fresh = reinterpret_cast<CowStringRep *>(
        VoxAllocInternal(sizeof(CowStringRep) + 1, 0,
                         static_cast<int>(reinterpret_cast<uintptr_t>(kVoxMemoryHeader)),
                         static_cast<int>(reinterpret_cast<uintptr_t>("internal_new")), 181));
    fresh->capacity = 0;
    fresh->refCount = 0;
    ReleaseCowString(*strPtr);
    data = reinterpret_cast<char *>(fresh + 1);
    *strPtr = data;
    rep = fresh;
  }
  if (!IsEmptyCowRep(rep))
  {
    rep->refCount = 0;
    rep->length = 0;
    data[0] = '\0';
  }
}

char *CopyCowString(char *srcData)
{
  CowStringRep *srcRep = GetCowStringRep(srcData);
  if (srcRep->refCount >= 0)
  {
    if (!IsEmptyCowRep(srcRep))
      __sync_add_and_fetch(&srcRep->refCount, 1);
    return srcData;
  }

  size_t len = srcRep->length;
  CowStringRep *dstRep = AllocCowStringRep(len, srcRep->capacity);
  char *dstData = reinterpret_cast<char *>(dstRep + 1);
  if (len != 0)
    std::memcpy(dstData, srcData, len);
  if (!IsEmptyCowRep(dstRep))
  {
    dstRep->refCount = 0;
    dstRep->length = static_cast<uint32_t>(len);
    dstData[len] = '\0';
  }
  return dstData;
}

char *CreateCowStringFromCStr(const char *src)
{
  size_t len = std::strlen(src);
  if (len == 0)
    return reinterpret_cast<char *>(byte_20E1FB4);

  CowStringRep *rep = AllocCowStringRep(len, 0);
  char *data = reinterpret_cast<char *>(rep + 1);
  std::memcpy(data, src, len);
  if (!IsEmptyCowRep(rep))
  {
    rep->refCount = 0;
    rep->length = static_cast<uint32_t>(len);
    data[len] = '\0';
  }
  return data;
}

void AssignCowStringFromCStr(char **strPtr, const char *src)
{
  size_t len = 0;
  if (src != nullptr)
  {
    len = std::strlen(src);
    if (len > 0x3FFFFFFCu)
      sub_1900180(const_cast<char *>("basic_string::assign"));
  }
  else
  {
    src = "";
  }

  char *data = *strPtr;
  CowStringRep *rep = GetCowStringRep(data);
  if (src >= data && src <= data + rep->length && rep->refCount <= 0)
  {
    if (src != data && len != 0)
      std::memmove(data, src, len);
    if (!IsEmptyCowRep(rep))
    {
      rep->refCount = 0;
      rep->length = static_cast<uint32_t>(len);
      data[len] = '\0';
    }
    return;
  }

  if (rep->capacity < len || rep->refCount > 0)
  {
    size_t oldCap = (rep->capacity < len) ? rep->capacity : 0;
    CowStringRep *fresh = AllocCowStringRep(len, oldCap);
    ReleaseCowString(*strPtr);
    data = reinterpret_cast<char *>(fresh + 1);
    *strPtr = data;
    rep = fresh;
  }

  if (!IsEmptyCowRep(rep))
  {
    rep->refCount = 0;
    rep->length = static_cast<uint32_t>(len);
    data[len] = '\0';
  }
  if (len != 0)
    std::memcpy(*strPtr, src, len);
}

void ClearMusicStateQueue(EmitterObjLayout *emitter)
{
  CowStringNode *sentinel = reinterpret_cast<CowStringNode *>(&emitter->musicStateQueue);
  CowStringNode *node = emitter->musicStateQueue.next;
  while (node != sentinel)
  {
    CowStringNode *next = node->next;
    ReleaseCowString(node->data);
    VoxFreeInternal(node);
    node = next;
  }
  emitter->musicStateQueue.next = sentinel;
  emitter->musicStateQueue.prev = sentinel;
}

void PushBackDecodeBuffer(EmitterObjLayout *emitter, uint8_t *buffer)
{
  uint32_t rawBuf = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(buffer));
  if (emitter->buffersEnd == emitter->buffersCap)
  {
    sub_10211D0(reinterpret_cast<int *>(&emitter->buffersBegin), &rawBuf);
    return;
  }
  if (emitter->buffersEnd != nullptr)
    *emitter->buffersEnd = buffer;
  ++emitter->buffersEnd;
}

void AssignSingleNullDecodeBuffer(EmitterObjLayout *emitter)
{
  uint32_t *slot = reinterpret_cast<uint32_t *>(
      VoxAllocInternal(sizeof(uint32_t), 0,
                       static_cast<int>(reinterpret_cast<uintptr_t>(kVoxMemoryHeader)),
                       static_cast<int>(reinterpret_cast<uintptr_t>("internal_new")), 181));
  uint32_t *tmpVec[3] = {slot, slot + 1, slot + 1};
  if (slot != nullptr)
    *slot = 0;
  sub_1021430(static_cast<int>(reinterpret_cast<uintptr_t>(&emitter->buffersBegin)),
              static_cast<int>(reinterpret_cast<uintptr_t>(tmpVec)));
  if (tmpVec[0] != nullptr)
    VoxFreeInternal(tmpVec[0]);
}

void InitCommonEmitterFields(EmitterObjLayout *emitter, int64_t id, uint8_t isLoadingAsync,
                             int32_t priority, int32_t priorityBankId,
                             uint8_t randomStartPosMode, float playbackDelay,
                             uint32_t driverParam1, int32_t driverBufferLengthMs,
                             void *driverSource, DecoderCursorLayout *decoderCursor,
                             DataObjView *dataObj)
{
  emitter->vptr = &off_208D8C8;
  StoreSplitInt64(&emitter->idLo, &emitter->idHi, id);
  emitter->refCount = 0;
  vox::Mutex::Construct(reinterpret_cast<vox::EmitterObj::Self *>(&emitter->mutex));
  emitter->isLoadingAsync = isLoadingAsync;
  emitter->bytesPerSecond = 1;
  emitter->vptr = &off_208D8E0;

  emitter->groupId = 0;
  emitter->priority = priority;
  emitter->priorityBankId = priorityBankId;
  emitter->priorityBankSlot = 0;

  emitter->driverGain = 1.0f;
  emitter->currentGain = 1.0f;
  emitter->gainModifier = 1.0f;
  ResetLinearRampDone(emitter->gainRamp);
  ResetLinearRampDone(emitter->fadeRamp);
  emitter->baseGain = 1.0f;
  emitter->useRandomGain = 0;
  emitter->randomGainMax = 1.0f;
  emitter->randomGainMin = 1.0f;

  emitter->driverPitch = 1.0f;
  emitter->pitchModifier = 1.0f;
  emitter->currentPitch = 1.0f;
  ResetLinearRampDone(emitter->pitchRamp);
  emitter->basePitch = 1.0f;
  emitter->useRandomPitch = 0;
  emitter->randomPitchMaxCents = 0.0f;
  emitter->randomPitchMinCents = 0.0f;

  emitter->currentLoop = 0;
  emitter->targetLoop = 0;
  emitter->randomStartPosMode = randomStartPosMode;
  emitter->randomStartPosApplied = 0;
  emitter->pendingSeekPos = 0.0f;
  emitter->hasPendingSeek = 0;
  emitter->playbackDelay = playbackDelay;
  emitter->remainingDelay = 0.0f;
  emitter->minDelayThreshold = kMinDelayThresholdSec;

  emitter->currentState = kStateInitial;
  emitter->targetState = kStateInitial;
  emitter->stateChangedDirty = 0;
  emitter->pauseCount = 0;
  emitter->needReset = 0;
  emitter->mustInitDriverSource = 0;

  emitter->driverParam.vptr = &off_208D968;
  emitter->driverParam.param1 = driverParam1;
  emitter->driverParam.bufferLengthMs = driverBufferLengthMs;

  emitter->killOnResume = 1;
  emitter->fadeOnPlay = 0.0f;
  emitter->fadeOnStop = kDefaultFadeOnStopSec;
  emitter->defaultInteractiveMusicState = reinterpret_cast<char *>(byte_20E1FB4);

  std::memset(emitter->position, 0, sizeof(emitter->position));
  std::memset(emitter->direction, 0, sizeof(emitter->direction));
  std::memset(emitter->velocity, 0, sizeof(emitter->velocity));
  vox::Vox3DEmitterParameters::Construct(
      reinterpret_cast<vox::Vox3DEmitterParameters::Self *>(&emitter->params3D));

  emitter->currentBusName = nullptr;
  emitter->targetBusName = nullptr;
  emitter->buffersBegin = nullptr;
  emitter->buffersEnd = nullptr;
  emitter->buffersCap = nullptr;
  emitter->bufferSizeBytes = 0;
  emitter->bufferedBytes = 0;
  emitter->driverSource = driverSource;
  emitter->decoderCursor = decoderCursor;
  emitter->dataObj = dataObj;

  emitter->needToDie = 0;
  emitter->autoKillAfterDone = 0;
  emitter->uid = -1;
  ResetLinearRampDone(emitter->reservedRamp174);
  emitter->userDataValue = -1;
  emitter->userDataText[0] = '\0';
  emitter->stateChangedCallback = 0;
  emitter->stateChangedCallbackData = 0;
  emitter->decoderType = -1;
  emitter->musicStateChanged = 0;

  CowStringNode *sentinel = reinterpret_cast<CowStringNode *>(&emitter->musicStateQueue);
  emitter->musicStateQueue.next = sentinel;
  emitter->musicStateQueue.prev = sentinel;
  emitter->pendingMusicState = reinterpret_cast<char *>(byte_20E1FB4);
}

int ProcessBufferedDecodeStep(EmitterObjLayout *emitter, float dt)
{
  uint8_t *currentBuf = emitter->buffersBegin[emitter->currentBufferIndex];
  if (currentBuf == nullptr)
  {
    emitter->targetState = kStateError;
    return 0;
  }

  bool driverNeedsData = (G4_VCALL<uint8_t>(emitter->driverSource, 40) != 0);
  bool cursorHasData = (G4_VCALL<uint8_t>(emitter->decoderCursor, 24) != 0);

  if (driverNeedsData || emitter->bufferSizeBytes <= emitter->bufferedBytes || !cursorHasData)
  {
    if (driverNeedsData)
    {
      int32_t bytesReady = emitter->bufferedBytes;
      if (cursorHasData && emitter->bufferSizeBytes > bytesReady)
      {
        int32_t decoded = G4_VCALL<int32_t>(
            emitter->decoderCursor, 16, currentBuf + bytesReady,
            emitter->bufferSizeBytes - bytesReady);
        bytesReady += decoded;
        emitter->bufferedBytes = bytesReady;
      }

      if (bytesReady > 0)
      {
        G4_VCALL<void>(emitter->driverSource, 44, currentBuf, bytesReady);
        emitter->bufferedBytes = 0;
        emitter->currentBufferIndex = (emitter->currentBufferIndex + 1) % emitter->bufferCount;
        uint8_t *nextBuf = emitter->buffersBegin[emitter->currentBufferIndex];
        if (nextBuf == nullptr)
          emitter->targetState = kStateError;
        return static_cast<int>(reinterpret_cast<uintptr_t>(nextBuf));
      }
    }
  }
  else
  {
    DecoderCursorLayout *cursor = emitter->decoderCursor;
    int32_t frameBytes = cursor->channels * (cursor->bitsPerSample >> 3);
    int32_t bytesPerSec = frameBytes * cursor->sampleRate;
    int32_t desiredBytes = static_cast<int32_t>(static_cast<float>(bytesPerSec) * dt);
    int32_t remainingSpace = emitter->bufferSizeBytes - emitter->bufferedBytes;
    if (desiredBytes > remainingSpace)
      desiredBytes = remainingSpace;
    int32_t alignedBytes = desiredBytes - (desiredBytes % frameBytes);
    if (alignedBytes > 0)
    {
      emitter->bufferedBytes += G4_VCALL<int32_t>(
          cursor, 16, currentBuf + emitter->bufferedBytes, alignedBytes);
    }
  }

  uint8_t *checkBuf = emitter->buffersBegin[emitter->currentBufferIndex];
  if (checkBuf == nullptr)
    emitter->targetState = kStateError;
  return static_cast<int>(reinterpret_cast<uintptr_t>(checkBuf));
}

// --- JSON serializer helpers (mirrors VoxJsonLinearSerializer inlined in 0x1031bb0) ---

inline void JsonWriteRaw(VoxJsonLinearSerializerLayout *ser, const char *str, size_t len)
{
  g4_std_compat::ostream_write(&ser->ostreamVptr, str, static_cast<int32_t>(len));
}

inline void JsonWriteCStrOrBadbit(VoxJsonLinearSerializerLayout *ser, const char *str)
{
  if (str != nullptr)
  {
    JsonWriteRaw(ser, str, std::strlen(str));
    return;
  }
  int32_t vbaseOffset = *reinterpret_cast<int32_t *>(ser->ostreamVptr - 12);
  char *iosBase = reinterpret_cast<char *>(&ser->ostreamVptr) + vbaseOffset;
  uint32_t rdstate = *reinterpret_cast<uint32_t *>(iosBase + 20) | 1u;
  uint64_t packed = static_cast<uint64_t>(reinterpret_cast<uintptr_t>(iosBase)) |
                    (static_cast<uint64_t>(rdstate) << 32);
  sub_1911530(static_cast<int64_t>(packed));
}

inline bool JsonBeginField(VoxJsonLinearSerializerLayout *ser, const char *key,
                           bool isStringVal, bool useStreamComma = false)
{
  JsonStateNode *sentinel = reinterpret_cast<JsonStateNode *>(&ser->firstFlags);
  JsonStateNode *front = ser->firstFlags.next;
  if (front == sentinel)
    return false;

  if (front->value != 0)
  {
    front->value = 0;
  }
  else if (useStreamComma)
  {
    sub_192D410(reinterpret_cast<int *>(&ser->ostreamVptr), ",");
  }
  else
  {
    JsonWriteRaw(ser, ",", 1);
  }

  JsonWriteRaw(ser, "\"", 1);
  JsonWriteRaw(ser, key, std::strlen(key));
  JsonWriteRaw(ser, isStringVal ? "\":\"" : "\":", isStringVal ? 3 : 2);
  return true;
}

inline void JsonPushState(JsonStateListHead *head, uint8_t value)
{
  JsonStateNode *front = head->next;
  JsonStateNode *node = reinterpret_cast<JsonStateNode *>(::operator new(sizeof(JsonStateNode)));
  if (node != nullptr)
    node->value = value;
  sub_1901920(node, front);
}

bool JsonBeginObject(VoxJsonLinearSerializerLayout *ser)
{
  JsonStateNode *arraySentinel = reinterpret_cast<JsonStateNode *>(&ser->arrayFlags);
  JsonStateNode *arrayFront = ser->arrayFlags.next;
  if (arrayFront != arraySentinel && arrayFront->value != 0)
  {
    JsonStateNode *firstSentinel = reinterpret_cast<JsonStateNode *>(&ser->firstFlags);
    JsonStateNode *firstFront = ser->firstFlags.next;
    if (firstFront == firstSentinel)
      return false;
    if (firstFront->value != 0)
      firstFront->value = 0;
    else
      JsonWriteRaw(ser, ",", 1);
  }

  JsonPushState(&ser->firstFlags, 1);
  JsonPushState(&ser->arrayFlags, 0);
  JsonWriteRaw(ser, "{", 1);
  return true;
}

void JsonEndObject(VoxJsonLinearSerializerLayout *ser)
{
  JsonStateNode *firstSentinel = reinterpret_cast<JsonStateNode *>(&ser->firstFlags);
  JsonStateNode *arraySentinel = reinterpret_cast<JsonStateNode *>(&ser->arrayFlags);
  JsonStateNode *firstFront = ser->firstFlags.next;
  if (firstFront != firstSentinel && ser->arrayFlags.next != arraySentinel)
  {
    sub_1901940(firstFront);
    opDelete(firstFront);
    JsonStateNode *arrayFront = ser->arrayFlags.next;
    sub_1901940(arrayFront);
    opDelete(arrayFront);
    JsonWriteRaw(ser, "}", 1);
  }
}

void JsonWriteIntField(VoxJsonLinearSerializerLayout *ser, const char *key, int32_t value)
{
  if (JsonBeginField(ser, key, false))
    g4_std::ostream::op_shl_int(reinterpret_cast<uint32_t *>(&ser->ostreamVptr), value);
}

void JsonWriteFloatField(VoxJsonLinearSerializerLayout *ser, const char *key, float value)
{
  if (JsonBeginField(ser, key, false))
  {
    g4_std::ostream::op_shl_double(reinterpret_cast<uint32_t *>(&ser->ostreamVptr),
                                   DoubleToInt64Bits(static_cast<double>(value)));
  }
}

void JsonWriteBoolField(VoxJsonLinearSerializerLayout *ser, const char *key, bool value)
{
  if (JsonBeginField(ser, key, false))
  {
    const char *text = value ? "true" : "false";
    JsonWriteRaw(ser, text, std::strlen(text));
  }
}

void JsonWriteStringField(VoxJsonLinearSerializerLayout *ser, const char *key, const char *value,
                          bool allowNullBadbit = false, bool useStreamComma = false)
{
  if (JsonBeginField(ser, key, true, useStreamComma))
  {
    if (allowNullBadbit)
      JsonWriteCStrOrBadbit(ser, value);
    else
      JsonWriteRaw(ser, value, std::strlen(value));
    JsonWriteRaw(ser, "\"", 1);
  }
}

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::Destroy  (binary VA: 0x10215e0)
// Original: vox::EmitterObj::~EmitterObj
// ----------------------------------------------------------------------------
void vox::EmitterObj::Destroy(vox::EmitterObj::Self *self)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  emitter->vptr = &off_208D8E0;

  ReleaseCowString(emitter->pendingMusicState);

  CowStringNode *sentinel = reinterpret_cast<CowStringNode *>(&emitter->musicStateQueue);
  CowStringNode *node = emitter->musicStateQueue.next;
  while (node != sentinel)
  {
    CowStringNode *next = node->next;
    ReleaseCowString(node->data);
    VoxFreeInternal(node);
    node = next;
  }

  if (emitter->buffersBegin != nullptr)
    VoxFreeInternal(emitter->buffersBegin);

  ReleaseCowString(emitter->defaultInteractiveMusicState);
  emitter->driverParam.vptr = &off_208D968;
  emitter->vptr = &off_208D8C8;
  vox::Mutex::Destroy(&emitter->mutex);
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::Destroy_ea1021710  (binary VA: 0x1021710)
// Original: vox::EmitterObj::~EmitterObj
// ----------------------------------------------------------------------------
void vox::EmitterObj::Destroy_ea1021710(vox::EmitterObj::Self *self)
{
  vox::EmitterObj::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::SetMustInitDriverSource  (binary VA: 0x1028500)
// Original: vox::EmitterObj::SetMustInitDriverSource
// ----------------------------------------------------------------------------
vox::EmitterObj::Self * vox::EmitterObj::SetMustInitDriverSource(vox::EmitterObj::Self *self)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  emitter->mustInitDriverSource = 1;
  return self;
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::CleanUp  (binary VA: 0x1028510)
// Original: vox::EmitterObj::CleanUp
// ----------------------------------------------------------------------------
void vox::EmitterObj::CleanUp(vox::EmitterObj::Self *self)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  pthread_t threadId = vox::VoxThread::GetCurThreadId();
  sub_BA06A0("EmitterObj::CleanUp", threadId);

  if (emitter->decoderCursor != nullptr &&
      G4_VCALL<uint8_t>(emitter->decoderCursor, 56) == 0)
  {
    for (int32_t i = 0; i < emitter->bufferCount; ++i)
    {
      if (emitter->buffersBegin[i] != nullptr)
        VoxFreeInternal(emitter->buffersBegin[i]);
    }
  }

  if (emitter->currentBusName != nullptr)
    VoxFreeInternal(emitter->currentBusName);
  if (emitter->targetBusName != nullptr)
    VoxFreeInternal(emitter->targetBusName);

  ClearMusicStateQueue(emitter);
  sub_BA06B0("EmitterObj::CleanUp", threadId);
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::ForceStateChanged  (binary VA: 0x10288c0)
// Original: vox::EmitterObj::ForceStateChanged
// ----------------------------------------------------------------------------
vox::EmitterObj::Self * vox::EmitterObj::ForceStateChanged(vox::EmitterObj::Self *self, bool dirty)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  emitter->stateChangedDirty = dirty ? 1 : 0;
  return self;
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::ProcessNativeData  (binary VA: 0x10288e0)
// Original: vox::EmitterObj::ProcessNativeData
// ----------------------------------------------------------------------------
void vox::EmitterObj::ProcessNativeData(vox::EmitterObj::Self *self, float dt)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  DecoderCursorLayout *cursor = emitter->decoderCursor;
  if (cursor == nullptr)
    return;

  vox::VoxNativeSubDecoder::Self **nativeCursor =
      reinterpret_cast<vox::VoxNativeSubDecoder::Self **>(cursor);
  if (static_cast<uint8_t>(vox::DecoderNativeCursor::IsInError(nativeCursor)) != 0)
  {
    ClearMusicStateQueue(emitter);
    ClearCowString(&emitter->pendingMusicState);
    emitter->musicStateChanged = 0;
    return;
  }

  if (GetCowStringRep(emitter->pendingMusicState)->length != 0)
  {
    vox::DecoderNativeCursor::SetInteractiveMusicState(nativeCursor, emitter->pendingMusicState);
    ClearCowString(&emitter->pendingMusicState);
  }
  else
  {
    CowStringNode *sentinel = reinterpret_cast<CowStringNode *>(&emitter->musicStateQueue);
    CowStringNode *front = emitter->musicStateQueue.next;
    if (front != sentinel)
    {
      char *queuedState = CopyCowString(front->data);
      if (static_cast<uint8_t>(vox::DecoderNativeCursor::IsStateChangeValid(nativeCursor, queuedState)) != 0)
      {
        vox::DecoderNativeCursor::SetInteractiveMusicState(nativeCursor, queuedState);
        emitter->musicStateChanged = 1;
      }

      CowStringNode *head = emitter->musicStateQueue.next;
      sub_1901940(head);
      ReleaseCowString(head->data);
      VoxFreeInternal(head);
      ReleaseCowString(queuedState);
    }
  }

  if (emitter->musicStateChanged != 0)
  {
    int32_t rewindLimit = G4_VCALL<int32_t>(cursor, 36);
    int32_t bufferedToDrop =
        (rewindLimit <= emitter->bufferedBytes) ? rewindLimit : emitter->bufferedBytes;
    int32_t freedBufs = 0;
    int32_t freedBytes = 0;
    G4_VCALL<void>(emitter->driverSource, 80, rewindLimit - bufferedToDrop, &freedBufs, &freedBytes);

    if (freedBytes > 0)
    {
      if (emitter->currentBufferIndex < freedBufs)
        emitter->currentBufferIndex = emitter->bufferCount + emitter->currentBufferIndex - freedBufs;
      else
        emitter->currentBufferIndex -= freedBufs;

      G4_VCALL<void>(cursor, 40, bufferedToDrop + freedBytes);

      uint8_t *buf = emitter->buffersBegin[emitter->currentBufferIndex];
      if (buf != nullptr &&
          G4_VCALL<uint8_t>(emitter->driverSource, 40) != 0 &&
          G4_VCALL<uint8_t>(cursor, 24) != 0)
      {
        int32_t decoded = G4_VCALL<int32_t>(cursor, 16, buf, emitter->bufferSizeBytes);
        if (decoded > 0)
        {
          G4_VCALL<void>(emitter->driverSource, 44, buf, decoded);
          emitter->bufferedBytes = 0;
          emitter->currentBufferIndex = (emitter->currentBufferIndex + 1) % emitter->bufferCount;
        }
      }
      emitter->musicStateChanged = 0;
      return;
    }

    if (bufferedToDrop > 0)
    {
      G4_VCALL<void>(cursor, 40, bufferedToDrop);
      emitter->bufferedBytes -= bufferedToDrop;
    }
    emitter->musicStateChanged = 0;
  }

  ProcessBufferedDecodeStep(emitter, dt);
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::ProcessNonNativeData  (binary VA: 0x1029190)
// Original: vox::EmitterObj::ProcessNonNativeData
// ----------------------------------------------------------------------------
int vox::EmitterObj::ProcessNonNativeData(vox::EmitterObj::Self *self, float dt)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  if (G4_VCALL<uint8_t>(emitter->decoderCursor, 56) == 0)
    return ProcessBufferedDecodeStep(emitter, dt);

  int result = static_cast<int>(G4_VCALL<uint8_t>(emitter->driverSource, 40));
  if (static_cast<uint8_t>(result) == 0)
    return result;

  result = static_cast<int>(G4_VCALL<uint8_t>(emitter->decoderCursor, 24));
  if (static_cast<uint8_t>(result) == 0)
    return result;

  uint8_t **bufSlot = &emitter->buffersBegin[emitter->currentBufferIndex];
  if (*bufSlot == nullptr)
  {
    result = static_cast<int>(G4_VCALL<uint8_t>(emitter->decoderCursor, 56));
    if (static_cast<uint8_t>(result) == 0)
    {
      emitter->targetState = kStateError;
      return result;
    }
    bufSlot = &emitter->buffersBegin[emitter->currentBufferIndex];
  }

  result = G4_VCALL<int>(emitter->decoderCursor, 20, bufSlot, emitter->bufferSizeBytes);
  if (result > 0)
  {
    G4_VCALL<void>(emitter->driverSource, 44, emitter->buffersBegin[emitter->currentBufferIndex], result);
    int32_t nextIndex = emitter->currentBufferIndex + 1;
    result = nextIndex / emitter->bufferCount;
    emitter->currentBufferIndex = nextIndex % emitter->bufferCount;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::Update3D  (binary VA: 0x10294a0)
// Original: vox::EmitterObj::Update3D
// ----------------------------------------------------------------------------
void vox::EmitterObj::Update3D(vox::EmitterObj::Self *self)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  pthread_t threadId = vox::VoxThread::GetCurThreadId();
  sub_BA06A0("EmitterObj::Update3D", threadId);

  if (emitter->dirty3D[kParam3DSourceRelative] != 0)
  {
    if (emitter->params3D.sourceRelative == -1)
    {
      int32_t forcedRelative = 1;
      G4_VCALL<void>(emitter->driverSource, 64, kParam3DSourceRelative, &forcedRelative);
    }
    else
    {
      G4_VCALL<void>(emitter->driverSource, 64, kParam3DSourceRelative, &emitter->params3D.sourceRelative);
    }
    emitter->dirty3D[kParam3DSourceRelative] = 0;
    emitter->dirty3D[kParam3DPosition] = 1;
  }

  if (emitter->dirty3D[kParam3DMaxDistance] != 0)
  {
    G4_VCALL<void>(emitter->driverSource, 64, kParam3DMaxDistance, &emitter->params3D.maxDistance);
    emitter->dirty3D[kParam3DMaxDistance] = 0;
  }
  if (emitter->dirty3D[kParam3DRefDistance] != 0)
  {
    G4_VCALL<void>(emitter->driverSource, 64, kParam3DRefDistance, &emitter->params3D.refDistance);
    emitter->dirty3D[kParam3DRefDistance] = 0;
  }
  if (emitter->dirty3D[kParam3DRolloffFactor] != 0)
  {
    G4_VCALL<void>(emitter->driverSource, 64, kParam3DRolloffFactor, &emitter->params3D.rolloffFactor);
    emitter->dirty3D[kParam3DRolloffFactor] = 0;
  }
  if (emitter->dirty3D[kParam3DConeInnerAngle] != 0)
  {
    G4_VCALL<void>(emitter->driverSource, 64, kParam3DConeInnerAngle, &emitter->params3D.coneInnerAngle);
    emitter->dirty3D[kParam3DConeInnerAngle] = 0;
  }
  if (emitter->dirty3D[kParam3DConeOuterAngle] != 0)
  {
    G4_VCALL<void>(emitter->driverSource, 64, kParam3DConeOuterAngle, &emitter->params3D.coneOuterAngle);
    emitter->dirty3D[kParam3DConeOuterAngle] = 0;
  }
  if (emitter->dirty3D[kParam3DConeOuterGain] != 0)
  {
    G4_VCALL<void>(emitter->driverSource, 64, kParam3DConeOuterGain, &emitter->params3D.coneOuterGain);
    emitter->dirty3D[kParam3DConeOuterGain] = 0;
  }
  if (emitter->dirty3D[kParam3DPosition] != 0)
  {
    float zeroPos[3] = {0.0f, 0.0f, 0.0f};
    void *posArg = (emitter->params3D.sourceRelative == -1)
                       ? static_cast<void *>(zeroPos)
                       : static_cast<void *>(emitter->position);
    G4_VCALL<void>(emitter->driverSource, 64, kParam3DPosition, posArg);
    emitter->dirty3D[kParam3DPosition] = 0;
  }
  if (emitter->dirty3D[kParam3DVelocity] != 0)
  {
    G4_VCALL<void>(emitter->driverSource, 64, kParam3DVelocity, emitter->velocity);
    emitter->dirty3D[kParam3DVelocity] = 0;
  }
  if (emitter->dirty3D[kParam3DDirection] != 0)
  {
    G4_VCALL<void>(emitter->driverSource, 64, kParam3DDirection, emitter->direction);
    emitter->dirty3D[kParam3DDirection] = 0;
  }

  sub_BA06B0("EmitterObj::Update3D", threadId);
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::UpdateDSP  (binary VA: 0x10297d0)
// Original: vox::EmitterObj::UpdateDSP
// ----------------------------------------------------------------------------
void vox::EmitterObj::UpdateDSP(void **self, float dt)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  pthread_t threadId = vox::VoxThread::GetCurThreadId();
  sub_BA06A0("EmitterObj::UpdateDSP", threadId);

  if (emitter->targetBusName != nullptr)
  {
    VoxFreeInternal(emitter->currentBusName);
    char *newBus = emitter->targetBusName;
    emitter->currentBusName = newBus;
    emitter->targetBusName = nullptr;
    if (emitter->driverSource == nullptr)
    {
      sub_BA06B0("EmitterObj::UpdateDSP", threadId);
      return;
    }
    G4_VCALL<void>(emitter->driverSource, 68, 0, newBus);
  }

  if (emitter->driverSource != nullptr)
    G4_VCALL<void>(emitter->driverSource, 72, dt);

  sub_BA06B0("EmitterObj::UpdateDSP", threadId);
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::Play  (binary VA: 0x10298a0)
// Original: vox::EmitterObj::Play
// ----------------------------------------------------------------------------
void vox::EmitterObj::Play(pthread_mutex_t **self, float fadeTime)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  vox::Mutex::Lock(&emitter->mutex);

  if (emitter->targetState == kStatePaused)
  {
    float curFade = EvaluateLinearRamp(emitter->fadeRamp);
    StartLinearRamp(emitter->fadeRamp, curFade, 1.0f, fadeTime);
    emitter->targetState = kStatePlaying;
  }
  else
  {
    StartLinearRamp(emitter->fadeRamp, 0.0f, 1.0f, fadeTime);
    emitter->targetState = kStatePlaying;
    emitter->randomStartPosApplied = 0;
    emitter->remainingDelay = emitter->playbackDelay;
  }

  if (emitter->useRandomGain != 0)
  {
    int32_t rng = static_cast<int32_t>(lrand48());
    float randomScale =
        (((emitter->randomGainMax - emitter->randomGainMin) * 0.001f) * static_cast<float>(rng % 1001)) +
        emitter->randomGainMin;
    float gain = randomScale * emitter->baseGain;
    StartLinearRamp(emitter->gainRamp, gain, gain, 0.0f);
  }

  vox::Mutex::Unlock(&emitter->mutex);

  // Original v1.8.2f behavior: random pitch is applied outside emitter->mutex.
  if (emitter->useRandomPitch != 0)
  {
    int32_t rng = static_cast<int32_t>(lrand48());
    float cents =
        (((emitter->randomPitchMaxCents - emitter->randomPitchMinCents) * 0.001f) *
         static_cast<float>(rng % 1001)) +
        emitter->randomPitchMinCents;
    float pitch = static_cast<float>(std::pow(2.0, static_cast<double>(cents * 0.00083333335f))) *
                  emitter->basePitch;
    StartLinearRamp(emitter->pitchRamp, pitch, pitch, 0.0f);
  }
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::Stop  (binary VA: 0x1029b70)
// Original: vox::EmitterObj::Stop
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::EmitterObj::Stop(pthread_mutex_t **self, float fadeTime)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  vox::Mutex::Lock(&emitter->mutex);

  if (emitter->currentState == kStatePlaying)
  {
    if (emitter->targetState == kStateStopped)
    {
      if ((emitter->fadeRamp.duration - emitter->fadeRamp.elapsed) > fadeTime)
      {
        float curFade = EvaluateLinearRamp(emitter->fadeRamp);
        StartLinearRamp(emitter->fadeRamp, curFade, 0.0f, fadeTime);
      }
    }
    else
    {
      emitter->targetState = kStateStopped;
      float curFade = EvaluateLinearRamp(emitter->fadeRamp);
      StartLinearRamp(emitter->fadeRamp, curFade, 0.0f, fadeTime);
    }
  }
  else
  {
    emitter->targetState = kStateStopped;
    ResetLinearRampDone(emitter->fadeRamp);
  }

  return vox::Mutex::Unlock(&emitter->mutex);
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::Pause  (binary VA: 0x1029e60)
// Original: vox::EmitterObj::Pause
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::EmitterObj::Pause(pthread_mutex_t **self, float fadeTime)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  vox::Mutex::Lock(&emitter->mutex);

  if (emitter->targetState == kStatePaused || emitter->targetState == kStateStopped)
  {
    if ((emitter->fadeRamp.duration - emitter->fadeRamp.elapsed) > fadeTime)
    {
      float curFade = EvaluateLinearRamp(emitter->fadeRamp);
      StartLinearRamp(emitter->fadeRamp, curFade, 0.0f, fadeTime);
    }
  }
  else if (emitter->targetState == kStatePlaying)
  {
    emitter->targetState = kStatePaused;
    if (emitter->currentState == kStatePlaying)
    {
      float curFade = EvaluateLinearRamp(emitter->fadeRamp);
      StartLinearRamp(emitter->fadeRamp, curFade, 0.0f, fadeTime);
    }
    else
    {
      ResetLinearRampDone(emitter->fadeRamp);
    }
  }

  return vox::Mutex::Unlock(&emitter->mutex);
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::Resume  (binary VA: 0x102a120)
// Original: vox::EmitterObj::Resume
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::EmitterObj::Resume(pthread_mutex_t **self, float fadeTime)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  vox::Mutex::Lock(&emitter->mutex);

  if (emitter->targetState == kStatePaused ||
      (emitter->currentState == kStatePaused && emitter->targetState != kStateStopped))
  {
    emitter->targetState = kStatePlaying;
    float curFade = EvaluateLinearRamp(emitter->fadeRamp);
    StartLinearRamp(emitter->fadeRamp, curFade, 1.0f, fadeTime);
  }

  return vox::Mutex::Unlock(&emitter->mutex);
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::RegisterStateChangedCallback  (binary VA: 0x102a2c0)
// Original: vox::EmitterObj::RegisterStateChangedCallback
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::EmitterObj::RegisterStateChangedCallback(int selfAddr, int callback, int userData)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(static_cast<uintptr_t>(selfAddr));
  vox::Mutex::Lock(&emitter->mutex);
  emitter->stateChangedCallback = static_cast<uint32_t>(callback);
  emitter->stateChangedCallbackData = static_cast<uint32_t>(userData);
  return vox::Mutex::Unlock(&emitter->mutex);
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::UnregisterStateChangedCallback  (binary VA: 0x102a3a0)
// Original: vox::EmitterObj::UnregisterStateChangedCallback
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::EmitterObj::UnregisterStateChangedCallback(pthread_mutex_t **self)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  vox::Mutex::Lock(&emitter->mutex);
  emitter->stateChangedCallback = 0;
  emitter->stateChangedCallbackData = 0;
  return vox::Mutex::Unlock(&emitter->mutex);
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::NeedToSendStateChangedCallback  (binary VA: 0x102a470)
// Original: vox::EmitterObj::NeedToSendStateChangedCallback
// ----------------------------------------------------------------------------
int vox::EmitterObj::NeedToSendStateChangedCallback(int selfAddr, uint32_t *outCallback,
                                                    uint32_t *outUserData, uint32_t *outStatus)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(static_cast<uintptr_t>(selfAddr));
  int needToSend = 0;

  vox::Mutex::Lock(&emitter->mutex);
  if (emitter->stateChangedDirty != 0 && emitter->stateChangedCallback != 0)
  {
    emitter->stateChangedDirty = 0;
    *outCallback = emitter->stateChangedCallback;
    *outUserData = emitter->stateChangedCallbackData;
    needToSend = 1;
    switch (emitter->currentState)
    {
      case kStatePlaying:
        *outStatus = kStatusPlaying;
        break;
      case kStatePaused:
        *outStatus = kStatusPaused;
        break;
      case kStateInitial:
      case kStateStopped:
        *outStatus = kStatusStopped;
        break;
      default:
        *outStatus = kStatusUnknown;
        break;
    }
  }
  vox::Mutex::Unlock(&emitter->mutex);
  return needToSend;
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::SetAutoKillAfterDone  (binary VA: 0x102a560)
// Original: vox::EmitterObj::SetAutoKillAfterDone
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::EmitterObj::SetAutoKillAfterDone(pthread_mutex_t **self, bool autoKill)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  vox::Mutex::Lock(&emitter->mutex);
  emitter->autoKillAfterDone = autoKill ? 1 : 0;
  return vox::Mutex::Unlock(&emitter->mutex);
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::NeedToDie  (binary VA: 0x102a640)
// Original: vox::EmitterObj::NeedToDie
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::EmitterObj::NeedToDie(pthread_mutex_t **self)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  vox::Mutex::Lock(&emitter->mutex);
  emitter->needToDie = 1;
  return vox::Mutex::Unlock(&emitter->mutex);
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::GetKillOnResume  (binary VA: 0x102a700)
// Original: vox::EmitterObj::GetKillOnResume
// ----------------------------------------------------------------------------
int vox::EmitterObj::GetKillOnResume(pthread_mutex_t **self)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  vox::Mutex::Lock(&emitter->mutex);
  int killOnResume = emitter->killOnResume;
  vox::Mutex::Unlock(&emitter->mutex);
  return killOnResume;
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::SetKillOnResume  (binary VA: 0x102a9d0)
// Original: vox::EmitterObj::SetKillOnResume
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::EmitterObj::SetKillOnResume(pthread_mutex_t **self, bool killOnResume)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  vox::Mutex::Lock(&emitter->mutex);
  emitter->killOnResume = killOnResume ? 1 : 0;
  return vox::Mutex::Unlock(&emitter->mutex);
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::GetFadeOnPlay  (binary VA: 0x102aab0)
// Original: vox::EmitterObj::GetFadeOnPlay
// ----------------------------------------------------------------------------
long double vox::EmitterObj::GetFadeOnPlay(pthread_mutex_t **self)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  vox::Mutex::Lock(&emitter->mutex);
  float fadeOnPlay = emitter->fadeOnPlay;
  vox::Mutex::Unlock(&emitter->mutex);
  return fadeOnPlay;
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::GetFadeOnStop  (binary VA: 0x102abd0)
// Original: vox::EmitterObj::GetFadeOnStop
// ----------------------------------------------------------------------------
long double vox::EmitterObj::GetFadeOnStop(pthread_mutex_t **self)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  vox::Mutex::Lock(&emitter->mutex);
  float fadeOnStop = emitter->fadeOnStop;
  vox::Mutex::Unlock(&emitter->mutex);
  return fadeOnStop;
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::GetDefaultInteractiveMusicState  (binary VA: 0x102adb0)
// Original: vox::EmitterObj::GetDefaultInteractiveMusicState
// ----------------------------------------------------------------------------
int vox::EmitterObj::GetDefaultInteractiveMusicState(vox::EmitterObj::Self *self)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  return static_cast<int>(reinterpret_cast<uintptr_t>(emitter->defaultInteractiveMusicState));
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::GetGroup  (binary VA: 0x102adc0)
// Original: vox::EmitterObj::GetGroup
// ----------------------------------------------------------------------------
int vox::EmitterObj::GetGroup(pthread_mutex_t **self)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  vox::Mutex::Lock(&emitter->mutex);
  int groupId = static_cast<int>(emitter->groupId);
  vox::Mutex::Unlock(&emitter->mutex);
  return groupId;
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::SetGroup  (binary VA: 0x102ae80)
// Original: vox::EmitterObj::SetGroup
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::EmitterObj::SetGroup(pthread_mutex_t **self, pthread_mutex_t *groupId)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  vox::Mutex::Lock(&emitter->mutex);
  emitter->groupId = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(groupId));
  return vox::Mutex::Unlock(&emitter->mutex);
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::IsMemberOfGroup  (binary VA: 0x102af60)
// Original: vox::EmitterObj::IsMemberOfGroup
// ----------------------------------------------------------------------------
int vox::EmitterObj::IsMemberOfGroup(long double a1, vox::EmitterObj::Self *self,
                                     unsigned int groupId, bool checkChildren)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  int isMember = 1;

  vox::Mutex::Lock(&emitter->mutex);
  if (emitter->groupId != groupId)
  {
    isMember = 0;
    if (checkChildren)
    {
      vox::GroupManager::Self *groupManager =
          reinterpret_cast<vox::GroupManager::Self **>(
              vox::VoxEngineInternal::GetVoxEngineInternal(a1))[kVoxEngineGroupManagerOffset];
      if (groupManager != nullptr)
        isMember = vox::GroupManager::IsChild(groupManager, emitter->groupId, groupId);
    }
  }
  vox::Mutex::Unlock(&emitter->mutex);
  return isMember;
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::IsChild  (binary VA: 0x102b090)
// Original: vox::EmitterObj::IsChild
// ----------------------------------------------------------------------------
int vox::EmitterObj::IsChild(long double a1, vox::EmitterObj::Self *self, unsigned int groupId)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  int isChild = 0;

  vox::Mutex::Lock(&emitter->mutex);
  vox::GroupManager::Self *groupManager =
      reinterpret_cast<vox::GroupManager::Self **>(
          vox::VoxEngineInternal::GetVoxEngineInternal(a1))[kVoxEngineGroupManagerOffset];
  if (groupManager != nullptr)
    isChild = vox::GroupManager::IsChild(groupManager, emitter->groupId, groupId);
  vox::Mutex::Unlock(&emitter->mutex);
  return isChild;
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::GetGain  (binary VA: 0x102ba70)
// Original: vox::EmitterObj::GetGain
// ----------------------------------------------------------------------------
long double vox::EmitterObj::GetGain(pthread_mutex_t **self)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  vox::Mutex::Lock(&emitter->mutex);
  float gain = emitter->currentGain;
  vox::Mutex::Unlock(&emitter->mutex);
  return gain;
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::GetUid  (binary VA: 0x102bb30)
// Original: vox::EmitterObj::GetUid
// ----------------------------------------------------------------------------
int vox::EmitterObj::GetUid(pthread_mutex_t **self)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  vox::Mutex::Lock(&emitter->mutex);
  int uid = emitter->uid;
  vox::Mutex::Unlock(&emitter->mutex);
  return uid;
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::SetGain  (binary VA: 0x102bbf0)
// Original: vox::EmitterObj::SetGain
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::EmitterObj::SetGain(pthread_mutex_t **self, float targetGain, float fadeTime)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  vox::Mutex::Lock(&emitter->mutex);
  emitter->baseGain = targetGain;
  float curGain = EvaluateLinearRamp(emitter->gainRamp);
  StartLinearRamp(emitter->gainRamp, curGain, targetGain, fadeTime);
  return vox::Mutex::Unlock(&emitter->mutex);
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::SetGainModifier  (binary VA: 0x102bd50)
// Original: vox::EmitterObj::SetGainModifier
// ----------------------------------------------------------------------------
vox::EmitterObj::Self * vox::EmitterObj::SetGainModifier(vox::EmitterObj::Self *self, float modifier)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  emitter->gainModifier = modifier;
  return self;
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::SetPitchModifier  (binary VA: 0x102bd60)
// Original: vox::EmitterObj::SetPitchModifier
// ----------------------------------------------------------------------------
vox::EmitterObj::Self * vox::EmitterObj::SetPitchModifier(vox::EmitterObj::Self *self, float modifier)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  emitter->pitchModifier = modifier;
  return self;
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::GetAttenuation  (binary VA: 0x102bd70)
// Original: vox::EmitterObj::GetAttenuation
// ----------------------------------------------------------------------------
long double vox::EmitterObj::GetAttenuation(long double a1, vox::EmitterObj::Self *self)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  pthread_mutex_t **engine =
      reinterpret_cast<pthread_mutex_t **>(vox::VoxEngineInternal::GetVoxEngineInternal(a1));

  float listenerX = 0.0f;
  float listenerY = 0.0f;
  float listenerZ = 0.0f;
  if (emitter->params3D.sourceRelative == 0)
    vox::VoxEngineInternal::Get3DListenerPosition(engine, &listenerX, &listenerY, &listenerZ);

  float dx = emitter->position[0] - listenerX;
  float dy = emitter->position[1] - listenerY;
  float dz = emitter->position[2] - listenerZ;
  float distance = static_cast<float>(std::sqrt(static_cast<double>(dy * dy + dx * dx + dz * dz)));

  int distanceModel = 0;
  vox::VoxEngineInternal::Get3DGeneralParameteri(engine, 2, &distanceModel);

  float refDistance = emitter->params3D.refDistance;
  float maxDistance = emitter->params3D.maxDistance;
  float rolloff = emitter->params3D.rolloffFactor;

  if (distanceModel == 2)
  {
    if (refDistance <= distance && (maxDistance - refDistance) > 0.0f)
    {
      float clamped = fminf(distance, maxDistance);
      return (((clamped - refDistance) * rolloff) / (refDistance - maxDistance)) + 1.0f;
    }
  }
  else if (distanceModel == 3)
  {
    // Original v1.8.2f behavior: checks refDistance < 0.0f instead of > 0.0f.
    if (refDistance <= distance && refDistance < 0.0f && rolloff >= 0.0f)
    {
      float clamped = fminf(distance, maxDistance);
      return static_cast<float>(std::pow(static_cast<double>(clamped / refDistance),
                                         static_cast<double>(-rolloff)));
    }
  }
  else if (distanceModel == 1)
  {
    // Original v1.8.2f behavior: returns ((clamped - ref) * rolloff + ref) / ref without reciprocal.
    if (refDistance <= distance && refDistance != 0.0f)
    {
      float clamped = fminf(distance, maxDistance);
      return (((clamped - refDistance) * rolloff) + refDistance) / refDistance;
    }
  }

  return 1.0f;
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::GetPitch  (binary VA: 0x102bfc0)
// Original: vox::EmitterObj::GetPitch
// ----------------------------------------------------------------------------
long double vox::EmitterObj::GetPitch(pthread_mutex_t **self)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  vox::Mutex::Lock(&emitter->mutex);
  float pitch = emitter->pitchRamp.target;
  vox::Mutex::Unlock(&emitter->mutex);
  return pitch;
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::SetPitch  (binary VA: 0x102c090)
// Original: vox::EmitterObj::SetPitch
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::EmitterObj::SetPitch(pthread_mutex_t **self, float targetPitch, float fadeTime)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  vox::Mutex::Lock(&emitter->mutex);
  emitter->basePitch = targetPitch;
  emitter->currentPitch = targetPitch;
  float curPitch = EvaluateLinearRamp(emitter->pitchRamp);
  StartLinearRamp(emitter->pitchRamp, curPitch, targetPitch, fadeTime);
  return vox::Mutex::Unlock(&emitter->mutex);
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::GetState  (binary VA: 0x102c220)
// Original: vox::EmitterObj::GetState
// ----------------------------------------------------------------------------
int vox::EmitterObj::GetState(pthread_mutex_t **self)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  vox::Mutex::Lock(&emitter->mutex);
  int state = emitter->currentState;
  vox::Mutex::Unlock(&emitter->mutex);
  return state;
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::SetState  (binary VA: 0x102c270)
// Original: vox::EmitterObj::SetState
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::EmitterObj::SetState(pthread_mutex_t **self, pthread_mutex_t *targetState)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  vox::Mutex::Lock(&emitter->mutex);
  emitter->targetState = static_cast<int32_t>(reinterpret_cast<uintptr_t>(targetState));
  return vox::Mutex::Unlock(&emitter->mutex);
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::GetLoop  (binary VA: 0x102c2c0)
// Original: vox::EmitterObj::GetLoop
// ----------------------------------------------------------------------------
int vox::EmitterObj::GetLoop(pthread_mutex_t **self)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  vox::Mutex::Lock(&emitter->mutex);
  int loop = emitter->targetLoop;
  vox::Mutex::Unlock(&emitter->mutex);
  return loop;
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::SetLoop  (binary VA: 0x102c380)
// Original: vox::EmitterObj::SetLoop
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::EmitterObj::SetLoop(pthread_mutex_t **self, bool loop)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  vox::Mutex::Lock(&emitter->mutex);
  emitter->targetLoop = loop ? 1 : 0;
  return vox::Mutex::Unlock(&emitter->mutex);
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::Reset  (binary VA: 0x102c460)
// Original: vox::EmitterObj::Reset
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::EmitterObj::Reset(pthread_mutex_t **self)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  vox::Mutex::Lock(&emitter->mutex);
  emitter->needReset = 1;
  return vox::Mutex::Unlock(&emitter->mutex);
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::IsReady  (binary VA: 0x102c4b0)
// Original: vox::EmitterObj::IsReady
// ----------------------------------------------------------------------------
int vox::EmitterObj::IsReady(vox::EmitterObj::Self *self)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  return emitter->isLoadingAsync ^ 1;
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::IsPlaying  (binary VA: 0x102c530)
// Original: vox::EmitterObj::IsPlaying
// ----------------------------------------------------------------------------
int vox::EmitterObj::IsPlaying(pthread_mutex_t **self)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  vox::Mutex::Lock(&emitter->mutex);
  int isPlaying = (emitter->currentState == kStatePlaying || emitter->targetState == kStatePlaying) ? 1 : 0;
  vox::Mutex::Unlock(&emitter->mutex);
  return isPlaying;
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::IsDone  (binary VA: 0x102cb90)
// Original: vox::EmitterObj::_IsDone
// ----------------------------------------------------------------------------
bool vox::EmitterObj::IsDone(vox::EmitterObj::Self *self)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  if (emitter->currentState == kStateStopped)
    return emitter->targetState == kStateStopped;
  if (emitter->currentState == kStateInitial)
    return emitter->targetState == kStateInitial;
  return false;
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::IsDone  (binary VA: 0x102cbd0)
// Original: vox::EmitterObj::IsDone
// ----------------------------------------------------------------------------
bool vox::EmitterObj::IsDone(pthread_mutex_t **self)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  vox::Mutex::Lock(&emitter->mutex);
  bool isDone = vox::EmitterObj::IsDone(reinterpret_cast<vox::EmitterObj::Self *>(self));
  vox::Mutex::Unlock(&emitter->mutex);
  return isDone;
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::ShouldDie  (binary VA: 0x102cca0)
// Original: vox::EmitterObj::ShouldDie
// ----------------------------------------------------------------------------
int vox::EmitterObj::ShouldDie(pthread_mutex_t **self)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  vox::Mutex::Lock(&emitter->mutex);

  int shouldDie = 0;
  if ((vox::EmitterObj::IsDone(reinterpret_cast<vox::EmitterObj::Self *>(self)) &&
       emitter->refCount == 0) ||
      emitter->needToDie != 0 ||
      emitter->currentState == kStateError)
  {
    shouldDie = 1;
  }

  vox::Mutex::Unlock(&emitter->mutex);
  return shouldDie;
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::IsAlive  (binary VA: 0x102cd20)
// Original: vox::EmitterObj::IsAlive
// ----------------------------------------------------------------------------
int vox::EmitterObj::IsAlive(pthread_mutex_t **self)
{
  return vox::EmitterObj::ShouldDie(self) ^ 1;
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::GetStatus  (binary VA: 0x102cdc0)
// Original: vox::EmitterObj::GetStatus
// ----------------------------------------------------------------------------
int vox::EmitterObj::GetStatus(pthread_mutex_t **self)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  vox::Mutex::Lock(&emitter->mutex);

  int status = kStatusUnknown;
  if (emitter->currentState == kStatePlaying)
  {
    if (emitter->fadeRamp.done != 0)
      status = kStatusPlaying;
    else if (emitter->targetState == kStatePlaying)
      status = kStatusFadingIn;
    else
      status = kStatusFadingOut;
  }
  else if (emitter->currentState == kStatePaused)
  {
    status = kStatusPaused;
  }
  else if (emitter->currentState == kStateStopped || emitter->currentState == kStateInitial)
  {
    status = kStatusStopped;
  }

  vox::Mutex::Unlock(&emitter->mutex);
  return status;
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::GetPauseCount  (binary VA: 0x102ced0)
// Original: vox::EmitterObj::GetPauseCount
// ----------------------------------------------------------------------------
int vox::EmitterObj::GetPauseCount(pthread_mutex_t **self)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  vox::Mutex::Lock(&emitter->mutex);
  int pauseCount = emitter->pauseCount;
  vox::Mutex::Unlock(&emitter->mutex);
  return pauseCount;
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::GetPlayCursor  (binary VA: 0x102cf90)
// Original: vox::EmitterObj::GetPlayCursor
// ----------------------------------------------------------------------------
long double vox::EmitterObj::GetPlayCursor(pthread_mutex_t **self)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  vox::Mutex::Lock(&emitter->mutex);

  float cursorSec = 0.0f;
  if (emitter->hasPendingSeek != 0)
  {
    cursorSec = emitter->pendingSeekPos;
  }
  else if (emitter->totalBytes > 0 && emitter->bytesPerSecond > 0)
  {
    int32_t byteOffset = G4_VCALL<int32_t>(emitter->driverSource, 32);
    cursorSec = static_cast<float>(byteOffset % emitter->totalBytes) /
                static_cast<float>(emitter->bytesPerSecond);
  }

  vox::Mutex::Unlock(&emitter->mutex);
  return cursorSec;
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::GetTotalPlayTime  (binary VA: 0x102d0b0)
// Original: vox::EmitterObj::GetTotalPlayTime
// ----------------------------------------------------------------------------
long double vox::EmitterObj::GetTotalPlayTime(pthread_mutex_t **self)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  vox::Mutex::Lock(&emitter->mutex);

  float totalTimeSec = 0.0f;
  if (emitter->hasPendingSeek != 0)
  {
    totalTimeSec = emitter->pendingSeekPos;
  }
  else if (emitter->bytesPerSecond > 0)
  {
    int32_t byteOffset = G4_VCALL<int32_t>(emitter->driverSource, 32);
    totalTimeSec = static_cast<float>(byteOffset) / static_cast<float>(emitter->bytesPerSecond);
  }

  vox::Mutex::Unlock(&emitter->mutex);
  return totalTimeSec;
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::SetPlayCursor  (binary VA: 0x102d1c0)
// Original: vox::EmitterObj::_SetPlayCursor
// ----------------------------------------------------------------------------
void vox::EmitterObj::SetPlayCursor(vox::EmitterObj::Self *self, float positionSec)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  pthread_t threadId = vox::VoxThread::GetCurThreadId();
  sub_BA06A0("EmitterObj::_SetPlayCursor", threadId);
  emitter->hasPendingSeek = 1;
  emitter->pendingSeekPos = positionSec;
  sub_BA06B0("EmitterObj::_SetPlayCursor", threadId);
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::SetPlayCursor  (binary VA: 0x102d230)
// Original: vox::EmitterObj::SetPlayCursor
// ----------------------------------------------------------------------------
void vox::EmitterObj::SetPlayCursor(pthread_mutex_t **self, float positionSec)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  pthread_t threadId = vox::VoxThread::GetCurThreadId();
  sub_BA06A0("EmitterObj::SetPlayCursor", threadId);
  vox::Mutex::Lock(&emitter->mutex);
  vox::EmitterObj::SetPlayCursor(reinterpret_cast<vox::EmitterObj::Self *>(self), positionSec);
  vox::Mutex::Unlock(&emitter->mutex);
  sub_BA06B0("EmitterObj::SetPlayCursor", threadId);
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::GetRandomStartPositionMode  (binary VA: 0x102d330)
// Original: vox::EmitterObj::GetRandomStartPositionMode
// ----------------------------------------------------------------------------
int vox::EmitterObj::GetRandomStartPositionMode(pthread_mutex_t **self)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  pthread_t threadId = vox::VoxThread::GetCurThreadId();
  sub_BA06A0("EmitterObj::GetRandomStartPositionMode", threadId);
  vox::Mutex::Lock(&emitter->mutex);
  int mode = emitter->randomStartPosMode;
  vox::Mutex::Unlock(&emitter->mutex);
  sub_BA06B0("EmitterObj::GetRandomStartPositionMode", threadId);
  return mode;
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::SetRandomStartPositionMode  (binary VA: 0x102d430)
// Original: vox::EmitterObj::SetRandomStartPositionMode
// ----------------------------------------------------------------------------
void vox::EmitterObj::SetRandomStartPositionMode(pthread_mutex_t **self, bool enabled)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  pthread_t threadId = vox::VoxThread::GetCurThreadId();
  sub_BA06A0("EmitterObj::SetRandomStartPositionMode", threadId);
  vox::Mutex::Lock(&emitter->mutex);
  emitter->randomStartPosMode = enabled ? 1 : 0;
  vox::Mutex::Unlock(&emitter->mutex);
  sub_BA06B0("EmitterObj::SetRandomStartPositionMode", threadId);
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::GetPlaybackDelay  (binary VA: 0x102d540)
// Original: vox::EmitterObj::GetPlaybackDelay
// ----------------------------------------------------------------------------
long double vox::EmitterObj::GetPlaybackDelay(pthread_mutex_t **self)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  pthread_t threadId = vox::VoxThread::GetCurThreadId();
  sub_BA06A0("EmitterObj::GetPlaybackDelay", threadId);
  vox::Mutex::Lock(&emitter->mutex);
  float delay = emitter->playbackDelay;
  vox::Mutex::Unlock(&emitter->mutex);
  sub_BA06B0("EmitterObj::GetPlaybackDelay", threadId);
  return delay;
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::SetPlaybackDelay  (binary VA: 0x102d640)
// Original: vox::EmitterObj::SetPlaybackDelay
// ----------------------------------------------------------------------------
void vox::EmitterObj::SetPlaybackDelay(pthread_mutex_t **self, float delay)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  pthread_t threadId = vox::VoxThread::GetCurThreadId();
  sub_BA06A0("EmitterObj::SetPlaybackDelay", threadId);
  vox::Mutex::Lock(&emitter->mutex);
  emitter->playbackDelay = delay;
  vox::Mutex::Unlock(&emitter->mutex);
  sub_BA06B0("EmitterObj::SetPlaybackDelay", threadId);
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::ResetInteractiveMusicState  (binary VA: 0x102d740)
// Original: vox::EmitterObj::_ResetInteractiveMusicState
// ----------------------------------------------------------------------------
void vox::EmitterObj::ResetInteractiveMusicState(vox::EmitterObj::Self *self)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  DecoderCursorLayout *cursor = emitter->decoderCursor;
  if (cursor == nullptr)
    return;

  vox::VoxNativeSubDecoder::Self **nativeCursor =
      reinterpret_cast<vox::VoxNativeSubDecoder::Self **>(cursor);
  if (static_cast<uint8_t>(vox::DecoderNativeCursor::IsInError(nativeCursor)) != 0)
    return;

  G4_VCALL<void>(emitter->driverSource, 24);
  G4_VCALL<void>(cursor, 32);
  ClearMusicStateQueue(emitter);
  ClearCowString(&emitter->pendingMusicState);
  emitter->musicStateChanged = 0;
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::GetRandomStartPosition  (binary VA: 0x102d8e0)
// Original: vox::EmitterObj::_GetRandomStartPosition
// ----------------------------------------------------------------------------
long double vox::EmitterObj::GetRandomStartPosition(vox::EmitterObj::Self *self)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  DataObjView *data = emitter->dataObj;
  uint32_t nbSamples = data->nbSamples;
  int32_t sampleRate = data->sampleRate;
  if (nbSamples != 0 && sampleRate > 0)
  {
    int32_t r1 = static_cast<int32_t>(lrand48());
    uint32_t sampleIndex = static_cast<uint32_t>(r1 * static_cast<int32_t>(lrand48())) % nbSamples;
    return static_cast<float>(static_cast<int32_t>(sampleIndex)) / static_cast<float>(sampleRate);
  }
  return 0.0f;
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::SkipToPosition  (binary VA: 0x102d960)
// Original: vox::EmitterObj::_SkipToPosition
// ----------------------------------------------------------------------------
void vox::EmitterObj::SkipToPosition(vox::EmitterObj::Self *self)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  if (emitter->hasPendingSeek == 0)
    return;

  if (emitter->driverSource != nullptr && emitter->decoderCursor != nullptr &&
      G4_VCALL<uint8_t>(emitter->decoderCursor, 28) != 0)
  {
    float targetPosSec = emitter->pendingSeekPos;
    if (targetPosSec < 0.0f)
    {
      emitter->pendingSeekPos = 0.0f;
      targetPosSec = 0.0f;
    }

    uint32_t targetSample =
        static_cast<uint32_t>(static_cast<float>(emitter->decoderCursor->sampleRate) * targetPosSec);
    G4_VCALL<void>(emitter->driverSource, 24);
    int32_t byteOffset =
        static_cast<int32_t>(targetSample) * emitter->decoderCursor->channels *
        (emitter->decoderCursor->bitsPerSample >> 3);
    G4_VCALL<void>(emitter->driverSource, 36, byteOffset);
    G4_VCALL<void>(emitter->decoderCursor, 44, static_cast<int32_t>(targetSample));
    if (emitter->targetState == kStatePaused)
      emitter->targetState = kStateStopped;
  }

  emitter->hasPendingSeek = 0;
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::SetUserData  (binary VA: 0x102daa0)
// Original: vox::EmitterObj::SetUserData
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::EmitterObj::SetUserData(int selfAddr, int userDataAddr)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(static_cast<uintptr_t>(selfAddr));
  const UserDataLayout *userData =
      reinterpret_cast<const UserDataLayout *>(static_cast<uintptr_t>(userDataAddr));
  vox::Mutex::Lock(&emitter->mutex);
  emitter->userDataValue = userData->value;
  emitter->userDataText[0] = static_cast<char>(userData->valid);
  return vox::Mutex::Unlock(&emitter->mutex);
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::GetUserData  (binary VA: 0x102db80)
// Original: vox::EmitterObj::GetUserData
// ----------------------------------------------------------------------------
vox::EmitterObj::Self * vox::EmitterObj::GetUserData(vox::EmitterObj::Self *outUserData, int selfAddr)
{
  UserDataLayout *out = reinterpret_cast<UserDataLayout *>(outUserData);
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(static_cast<uintptr_t>(selfAddr));
  out->value = -1;
  out->valid = 0;

  vox::Mutex::Lock(&emitter->mutex);
  out->value = emitter->userDataValue;
  out->valid = static_cast<uint8_t>(emitter->userDataText[0]);
  vox::Mutex::Unlock(&emitter->mutex);
  return outUserData;
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::Set3DParameteri  (binary VA: 0x102dc90)
// Original: vox::EmitterObj::Set3DParameteri
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::EmitterObj::Set3DParameteri(pthread_mutex_t **self, int param,
                                                   pthread_mutex_t *value)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  vox::Mutex::Lock(&emitter->mutex);
  if (param == kParam3DSourceRelative)
  {
    emitter->dirty3D[kParam3DSourceRelative] = 1;
    emitter->params3D.sourceRelative = static_cast<int32_t>(reinterpret_cast<uintptr_t>(value));
  }
  return vox::Mutex::Unlock(&emitter->mutex);
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::Set3DParameterf  (binary VA: 0x102dd70)
// Original: vox::EmitterObj::Set3DParameterf
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::EmitterObj::Set3DParameterf(pthread_mutex_t **self, int param, float value)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  vox::Mutex::Lock(&emitter->mutex);
  switch (param)
  {
    case kParam3DMaxDistance:
      emitter->dirty3D[kParam3DMaxDistance] = 1;
      emitter->params3D.maxDistance = value;
      break;
    case kParam3DRefDistance:
      emitter->dirty3D[kParam3DRefDistance] = 1;
      emitter->params3D.refDistance = value;
      break;
    case kParam3DRolloffFactor:
      emitter->dirty3D[kParam3DRolloffFactor] = 1;
      emitter->params3D.rolloffFactor = value;
      break;
    case kParam3DConeInnerAngle:
      emitter->dirty3D[kParam3DConeInnerAngle] = 1;
      emitter->params3D.coneInnerAngle = value;
      break;
    case kParam3DConeOuterAngle:
      emitter->dirty3D[kParam3DConeOuterAngle] = 1;
      emitter->params3D.coneOuterAngle = value;
      break;
    case kParam3DConeOuterGain:
      emitter->dirty3D[kParam3DConeOuterGain] = 1;
      emitter->params3D.coneOuterGain = value;
      break;
    default:
      break;
  }
  return vox::Mutex::Unlock(&emitter->mutex);
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::Set3DParameter3f  (binary VA: 0x102e000)
// Original: vox::EmitterObj::Set3DParameter3f
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::EmitterObj::Set3DParameter3f(pthread_mutex_t **self, int param,
                                                    float x, float y, float z)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  vox::Mutex::Lock(&emitter->mutex);
  switch (param)
  {
    case kParam3DPosition:
      emitter->dirty3D[kParam3DPosition] = 1;
      emitter->position[0] = x;
      emitter->position[1] = y;
      emitter->position[2] = z;
      break;
    case kParam3DVelocity:
      emitter->dirty3D[kParam3DVelocity] = 1;
      emitter->velocity[0] = x;
      emitter->velocity[1] = y;
      emitter->velocity[2] = z;
      break;
    case kParam3DDirection:
      emitter->dirty3D[kParam3DDirection] = 1;
      emitter->direction[0] = x;
      emitter->direction[1] = y;
      emitter->direction[2] = z;
      break;
    default:
      break;
  }
  return vox::Mutex::Unlock(&emitter->mutex);
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::Set3DParameterfv  (binary VA: 0x102e2c0)
// Original: vox::EmitterObj::Set3DParameterfv
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::EmitterObj::Set3DParameterfv(int selfAddr, int param, uint32_t *vec3)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(static_cast<uintptr_t>(selfAddr));
  vox::Mutex::Lock(&emitter->mutex);
  switch (param)
  {
    case kParam3DPosition:
      std::memcpy(emitter->position, vec3, sizeof(emitter->position));
      emitter->dirty3D[kParam3DPosition] = 1;
      break;
    case kParam3DVelocity:
      std::memcpy(emitter->velocity, vec3, sizeof(emitter->velocity));
      emitter->dirty3D[kParam3DVelocity] = 1;
      break;
    case kParam3DDirection:
      std::memcpy(emitter->direction, vec3, sizeof(emitter->direction));
      emitter->dirty3D[kParam3DDirection] = 1;
      break;
    default:
      break;
  }
  return vox::Mutex::Unlock(&emitter->mutex);
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::SetDefaultParameters  (binary VA: 0x102e3b0)
// Original: vox::EmitterObj::SetDefaultParameters
// ----------------------------------------------------------------------------
void vox::EmitterObj::SetDefaultParameters(pthread_mutex_t **self)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  pthread_t threadId = vox::VoxThread::GetCurThreadId();
  sub_BA06A0("EmitterObj::SetDefaultParameters", threadId);

  vox::EmitterObj::Set3DParameteri(self, kParam3DSourceRelative, nullptr);
  vox::EmitterObj::Set3DParameterf(self, kParam3DMaxDistance, FLT_MAX);
  vox::EmitterObj::Set3DParameterf(self, kParam3DRefDistance, 1.0f);
  vox::EmitterObj::Set3DParameterf(self, kParam3DRolloffFactor, 1.0f);
  vox::EmitterObj::Set3DParameterf(self, kParam3DConeInnerAngle, 360.0f);
  vox::EmitterObj::Set3DParameterf(self, kParam3DConeOuterAngle, 360.0f);
  vox::EmitterObj::Set3DParameterf(self, kParam3DConeOuterGain, 0.0f);

  std::memset(emitter->position, 0, sizeof(emitter->position));
  vox::EmitterObj::Set3DParameterfv(static_cast<int>(reinterpret_cast<uintptr_t>(self)),
                                    kParam3DPosition,
                                    reinterpret_cast<uint32_t *>(emitter->position));
  std::memset(emitter->velocity, 0, sizeof(emitter->velocity));
  vox::EmitterObj::Set3DParameterfv(static_cast<int>(reinterpret_cast<uintptr_t>(self)),
                                    kParam3DVelocity,
                                    reinterpret_cast<uint32_t *>(emitter->velocity));
  std::memset(emitter->direction, 0, sizeof(emitter->direction));
  vox::EmitterObj::Set3DParameterfv(static_cast<int>(reinterpret_cast<uintptr_t>(self)),
                                    kParam3DDirection,
                                    reinterpret_cast<uint32_t *>(emitter->direction));

  sub_BA06B0("EmitterObj::SetDefaultParameters", threadId);
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::Construct  (binary VA: 0x102e520)
// Original: vox::EmitterObj::EmitterObj
// ----------------------------------------------------------------------------
void vox::EmitterObj::Construct(vox::EmitterObj::Self *self, int64_t id, int priority,
                                int priorityBankId, vox::DriverSourceParam::Self *driverParam,
                                vox::DriverSourceInterface::Self *driverSource,
                                vox::DataObj::Self *dataObj)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  const DriverSourceParamLayout *srcParam =
      reinterpret_cast<const DriverSourceParamLayout *>(driverParam);
  DataObjView *data = reinterpret_cast<DataObjView *>(dataObj);

  InitCommonEmitterFields(emitter, id, /*isLoadingAsync=*/1, priority, priorityBankId,
                          /*randomStartPosMode=*/0, /*playbackDelay=*/0.0f,
                          srcParam->param1, srcParam->bufferLengthMs,
                          driverSource, nullptr, data);

  pthread_t threadId = vox::VoxThread::GetCurThreadId();
  sub_BA06A0("EmitterObj::EmitterObj", threadId);
  std::memset(emitter->dirty3D, 0, sizeof(emitter->dirty3D));
  emitter->currentBufferIndex = 0;
  emitter->bufferCount = 0;

  if (data != nullptr)
  {
    int32_t frameBytes = data->channels * (data->bitsPerSample >> 3);
    emitter->totalBytes = frameBytes * static_cast<int32_t>(data->nbSamples);
    emitter->bytesPerSecond = frameBytes * data->sampleRate;
  }

  vox::EmitterObj::SetDefaultParameters(reinterpret_cast<pthread_mutex_t **>(self));
  sub_BA06B0("EmitterObj::EmitterObj", threadId);
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::Get3DParameteri  (binary VA: 0x102f530)
// Original: vox::EmitterObj::Get3DParameteri
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::EmitterObj::Get3DParameteri(pthread_mutex_t **self, int param, int *outValue)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  vox::Mutex::Lock(&emitter->mutex);
  if (param == kParam3DSourceRelative)
    *outValue = emitter->params3D.sourceRelative;
  return vox::Mutex::Unlock(&emitter->mutex);
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::Get3DParameterf  (binary VA: 0x102f610)
// Original: vox::EmitterObj::Get3DParameterf
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::EmitterObj::Get3DParameterf(pthread_mutex_t **self, int param, float *outValue)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  vox::Mutex::Lock(&emitter->mutex);
  switch (param)
  {
    case kParam3DMaxDistance:
      *outValue = emitter->params3D.maxDistance;
      break;
    case kParam3DRefDistance:
      *outValue = emitter->params3D.refDistance;
      break;
    case kParam3DRolloffFactor:
      *outValue = emitter->params3D.rolloffFactor;
      break;
    case kParam3DConeInnerAngle:
      *outValue = emitter->params3D.coneInnerAngle;
      break;
    case kParam3DConeOuterAngle:
      *outValue = emitter->params3D.coneOuterAngle;
      break;
    case kParam3DConeOuterGain:
      *outValue = emitter->params3D.coneOuterGain;
      break;
    default:
      break;
  }
  return vox::Mutex::Unlock(&emitter->mutex);
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::Get3DParameter3f  (binary VA: 0x102f870)
// Original: vox::EmitterObj::Get3DParameter3f
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::EmitterObj::Get3DParameter3f(pthread_mutex_t **self, int param,
                                                    float *outX, float *outY, float *outZ)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  vox::Mutex::Lock(&emitter->mutex);
  switch (param)
  {
    case kParam3DPosition:
      *outX = emitter->position[0];
      *outY = emitter->position[1];
      *outZ = emitter->position[2];
      break;
    case kParam3DVelocity:
      *outX = emitter->velocity[0];
      *outY = emitter->velocity[1];
      *outZ = emitter->velocity[2];
      break;
    case kParam3DDirection:
      *outX = emitter->direction[0];
      *outY = emitter->direction[1];
      *outZ = emitter->direction[2];
      break;
    default:
      break;
  }
  return vox::Mutex::Unlock(&emitter->mutex);
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::Get3DParameterfv  (binary VA: 0x102fb00)
// Original: vox::EmitterObj::Get3DParameterfv
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::EmitterObj::Get3DParameterfv(int selfAddr, int param, uint32_t *outVec3)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(static_cast<uintptr_t>(selfAddr));
  vox::Mutex::Lock(&emitter->mutex);
  switch (param)
  {
    case kParam3DPosition:
      std::memcpy(outVec3, emitter->position, sizeof(emitter->position));
      break;
    case kParam3DVelocity:
      std::memcpy(outVec3, emitter->velocity, sizeof(emitter->velocity));
      break;
    case kParam3DDirection:
      std::memcpy(outVec3, emitter->direction, sizeof(emitter->direction));
      break;
    default:
      break;
  }
  return vox::Mutex::Unlock(&emitter->mutex);
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::SetDSPParameter  (binary VA: 0x102fbd0)
// Original: vox::EmitterObj::SetDSPParameter
// ----------------------------------------------------------------------------
void vox::EmitterObj::SetDSPParameter(vox::EmitterObj::Self *self, int param, char *busName)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  pthread_t threadId = vox::VoxThread::GetCurThreadId();
  sub_BA06A0("EmitterObj::SetDSPParameter", threadId);
  vox::Mutex::Lock(&emitter->mutex);

  if (param == 0)
  {
    const char *srcName = busName;
    size_t allocSize = 0;
    if (srcName != nullptr)
    {
      size_t len = std::strlen(srcName);
      if (len != 0)
        allocSize = len + 1;
    }
    else
    {
      srcName = "master";
      allocSize = 7;
    }

    if (allocSize != 0)
    {
      VoxFreeInternal(emitter->targetBusName);
      char *copy = reinterpret_cast<char *>(VoxAllocInternal(
          static_cast<uint32_t>(allocSize), 0,
          static_cast<int>(reinterpret_cast<uintptr_t>(kVoxInternalFile)),
          static_cast<int>(reinterpret_cast<uintptr_t>("SetDSPParameter")), 7626));
      emitter->targetBusName = copy;
      if (copy != nullptr)
        std::strcpy(copy, srcName);
    }
  }

  vox::Mutex::Unlock(&emitter->mutex);
  sub_BA06B0("EmitterObj::SetDSPParameter", threadId);
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::Parametrize  (binary VA: 0x102fd70)
// Original: vox::EmitterObj::Parametrize
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::EmitterObj::Parametrize(vox::EmitterObj::Self *self,
                                               const vox::emitter::CreationSettings::Self *settingsPtr)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  pthread_mutex_t **selfAsMutex = reinterpret_cast<pthread_mutex_t **>(self);
  const EmitterCreationSettingsView *settings =
      reinterpret_cast<const EmitterCreationSettingsView *>(settingsPtr);

  emitter->useRandomGain = settings->useRandomGain;
  emitter->randomGainMax = settings->randomGainMax;
  emitter->randomGainMin = settings->randomGainMin;
  vox::EmitterObj::SetGain(selfAsMutex, settings->gain, 0.0f);

  emitter->useRandomPitch = settings->useRandomPitch;
  emitter->randomPitchMaxCents = settings->randomPitchMaxCents;
  emitter->randomPitchMinCents = settings->randomPitchMinCents;
  vox::EmitterObj::SetPitch(selfAsMutex, settings->pitch, 0.0f);

  vox::EmitterObj::SetLoop(selfAsMutex, settings->loop != 0);
  vox::EmitterObj::SetGroup(selfAsMutex,
                            reinterpret_cast<pthread_mutex_t *>(static_cast<uintptr_t>(settings->groupId)));
  emitter->priorityBankId = settings->priorityBankId;
  emitter->priority = settings->priority;

  if (settings->enable3D != 0)
  {
    uintptr_t relFlag = (settings->sourceRelative != 0) ? 1u : 0u;
    vox::EmitterObj::Set3DParameteri(selfAsMutex, kParam3DSourceRelative,
                                     reinterpret_cast<pthread_mutex_t *>(relFlag));
  }
  else
  {
    vox::EmitterObj::Set3DParameteri(selfAsMutex, kParam3DSourceRelative,
                                     reinterpret_cast<pthread_mutex_t *>(static_cast<uintptr_t>(-1)));
  }

  int selfAddr = static_cast<int>(reinterpret_cast<uintptr_t>(self));
  vox::EmitterObj::Set3DParameterfv(selfAddr, kParam3DPosition,
                                    const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(settings->position)));
  vox::EmitterObj::Set3DParameterfv(selfAddr, kParam3DVelocity,
                                    const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(settings->velocity)));
  vox::EmitterObj::Set3DParameterfv(selfAddr, kParam3DDirection,
                                    const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(settings->direction)));
  vox::EmitterObj::Set3DParameterf(selfAsMutex, kParam3DRefDistance, settings->refDistance);
  vox::EmitterObj::Set3DParameterf(selfAsMutex, kParam3DMaxDistance, settings->maxDistance);
  vox::EmitterObj::Set3DParameterf(selfAsMutex, kParam3DRolloffFactor, settings->rolloffFactor);
  vox::EmitterObj::Set3DParameterf(selfAsMutex, kParam3DConeInnerAngle, settings->coneInnerAngle);
  vox::EmitterObj::Set3DParameterf(selfAsMutex, kParam3DConeOuterAngle, settings->coneOuterAngle);
  vox::EmitterObj::Set3DParameterf(selfAsMutex, kParam3DConeOuterGain, settings->coneOuterGain);

  vox::EmitterObj::SetDSPParameter(self, 0, settings->busName);
  vox::EmitterObj::SetKillOnResume(selfAsMutex, settings->killOnResume != 0);
  emitter->fadeOnPlay = settings->fadeOnPlay;
  emitter->fadeOnStop = settings->fadeOnStop;
  AssignCowStringFromCStr(&emitter->defaultInteractiveMusicState, settings->defaultMusicState);

  emitter->uid = settings->uid;
  if (settings->userData != nullptr)
  {
    vox::EmitterObj::SetUserData(selfAddr,
                                 static_cast<int>(reinterpret_cast<uintptr_t>(settings->userData)));
  }

  if (settings->stateChangedCallback != 0)
  {
    return vox::EmitterObj::RegisterStateChangedCallback(
        selfAddr, static_cast<int>(settings->stateChangedCallback),
        static_cast<int>(settings->stateChangedCallbackData));
  }
  return nullptr;
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::Construct  (binary VA: 0x1030240)
// Original: vox::EmitterObj::EmitterObj
// ----------------------------------------------------------------------------
void vox::EmitterObj::Construct(vox::EmitterObj::Self *self, int64_t id,
                                const vox::emitter::CreationSettings::Self *settingsPtr,
                                vox::DriverSourceInterface::Self *driverSource,
                                vox::DataObj::Self *dataObj)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  const EmitterCreationSettingsView *settings =
      reinterpret_cast<const EmitterCreationSettingsView *>(settingsPtr);
  DataObjView *data = reinterpret_cast<DataObjView *>(dataObj);

  InitCommonEmitterFields(emitter, id, /*isLoadingAsync=*/1, settings->priority,
                          settings->priorityBankId, settings->randomStartPosMode,
                          settings->playbackDelay, settings->driverParam1,
                          settings->driverBufferLengthMs, driverSource, nullptr, data);

  pthread_t threadId = vox::VoxThread::GetCurThreadId();
  sub_BA06A0("EmitterObj::EmitterObj", threadId);
  std::memset(emitter->dirty3D, 0, sizeof(emitter->dirty3D));
  emitter->currentBufferIndex = 0;
  emitter->bufferCount = 0;

  if (data != nullptr)
  {
    int32_t frameBytes = data->channels * (data->bitsPerSample >> 3);
    emitter->totalBytes = frameBytes * static_cast<int32_t>(data->nbSamples);
    emitter->bytesPerSecond = frameBytes * data->sampleRate;
  }

  vox::EmitterObj::SetDefaultParameters(reinterpret_cast<pthread_mutex_t **>(self));
  vox::EmitterObj::Parametrize(self, settingsPtr);
  sub_BA06B0("EmitterObj::EmitterObj", threadId);
}

// ----------------------------------------------------------------------------
// Function: VoxEmitterObj_ConstructWithCursor  (binary VA: 0x1030a10)
// Original: vox::EmitterObj::EmitterObj(int64_t, const CreationSettings&, DriverSourceInterface*, DecoderCursorInterface*, DataObj*)
// ----------------------------------------------------------------------------
extern "C" void VoxEmitterObj_ConstructWithCursor(vox::EmitterObj::Self *self, int64_t id,
                                                  const void *settingsPtr, void *source,
                                                  void *cursorPtr, void *dataPtr)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  const EmitterCreationSettingsView *settings =
      reinterpret_cast<const EmitterCreationSettingsView *>(settingsPtr);
  DecoderCursorLayout *cursor = reinterpret_cast<DecoderCursorLayout *>(cursorPtr);
  DataObjView *data = reinterpret_cast<DataObjView *>(dataPtr);

  InitCommonEmitterFields(emitter, id, /*isLoadingAsync=*/0, settings->priority,
                          settings->priorityBankId, settings->randomStartPosMode,
                          settings->playbackDelay, settings->driverParam1,
                          settings->driverBufferLengthMs, source, cursor, data);

  pthread_t threadId = vox::VoxThread::GetCurThreadId();
  sub_BA06A0("EmitterObj::EmitterObj", threadId);
  std::memset(emitter->dirty3D, 0, sizeof(emitter->dirty3D));

  int32_t samplesPerBuffer = 0;
  if (G4_VCALL<uint8_t>(emitter->driverSource, 76) != 0 &&
      G4_VCALL<uint8_t>(emitter->decoderCursor, 56) != 0)
  {
    samplesPerBuffer = static_cast<int32_t>(emitter->decoderCursor->nbSamples);
  }
  else
  {
    int32_t bufferMs = emitter->driverParam.bufferLengthMs;
    if (bufferMs <= 0)
      bufferMs = 1;
    samplesPerBuffer = (emitter->decoderCursor->sampleRate * bufferMs) / 1000;
  }

  emitter->bufferSizeBytes =
      samplesPerBuffer * ((emitter->decoderCursor->bitsPerSample * emitter->decoderCursor->channels) / 8);
  if (emitter->bufferSizeBytes <= 0)
    emitter->needToDie = 1;

  emitter->currentBufferIndex = 0;
  emitter->bufferCount = 0;

  if (cursorPtr == nullptr || emitter->driverSource == nullptr)
  {
    emitter->needToDie = 1;
  }
  else
  {
    int32_t frameBytes = cursor->channels * (cursor->bitsPerSample >> 3);
    emitter->totalBytes = static_cast<int32_t>(cursor->nbSamples) * frameBytes;
    emitter->bytesPerSecond = cursor->sampleRate * frameBytes;

    if (G4_VCALL<uint8_t>(emitter->driverSource, 76) != 0)
    {
      int32_t driverBufCount = G4_VCALL<int32_t>(emitter->driverSource, 92);
      if (G4_VCALL<uint8_t>(emitter->decoderCursor, 56) != 0)
      {
        emitter->bufferCount = 1;
        AssignSingleNullDecodeBuffer(emitter);
      }
      else
      {
        uint32_t reserveCount = static_cast<uint32_t>(driverBufCount + 1);
        if (reserveCount > 0x3FFFFFFFu)
          sub_1900180(const_cast<char *>("vector::reserve"));
        if (static_cast<int32_t>(reserveCount) >
            static_cast<int32_t>(emitter->buffersCap - emitter->buffersBegin))
        {
          sub_1021370(static_cast<int>(reinterpret_cast<uintptr_t>(&emitter->buffersBegin)),
                      static_cast<int>(reserveCount));
        }

        for (int32_t i = 0; i <= driverBufCount; ++i)
        {
          uint8_t *buf = reinterpret_cast<uint8_t *>(VoxAllocInternal(
              static_cast<uint32_t>(emitter->bufferSizeBytes), 0,
              static_cast<int>(reinterpret_cast<uintptr_t>(kVoxInternalFile)),
              static_cast<int>(reinterpret_cast<uintptr_t>("EmitterObj")), 5580));
          PushBackDecodeBuffer(emitter, buf);
          if (emitter->buffersBegin[i] == nullptr)
            break;
          ++emitter->bufferCount;
        }
      }
    }
    else
    {
      emitter->bufferCount = 1;
      if (G4_VCALL<uint8_t>(emitter->decoderCursor, 56) != 0)
      {
        AssignSingleNullDecodeBuffer(emitter);
      }
      else
      {
        uint8_t *buf = reinterpret_cast<uint8_t *>(VoxAllocInternal(
            static_cast<uint32_t>(emitter->bufferSizeBytes), 0,
            static_cast<int>(reinterpret_cast<uintptr_t>(kVoxInternalFile)),
            static_cast<int>(reinterpret_cast<uintptr_t>("EmitterObj")), 5599));
        PushBackDecodeBuffer(emitter, buf);
        if (emitter->buffersBegin[0] == nullptr)
          emitter->bufferCount = 0;
      }
    }

    if (emitter->bufferCount == 0)
      emitter->needToDie = 1;
    vox::EmitterObj::SetDefaultParameters(reinterpret_cast<pthread_mutex_t **>(self));
  }

  if (emitter->dataObj->state == 0 && emitter->dataObj->decoder != nullptr)
    emitter->decoderType = G4_VCALL<int32_t>(emitter->dataObj->decoder, 24);

  vox::EmitterObj::Parametrize(
      self, reinterpret_cast<const vox::emitter::CreationSettings::Self *>(settingsPtr));
  sub_BA06B0("EmitterObj::EmitterObj", threadId);
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::Serialize  (binary VA: 0x1031bb0)
// Original: vox::EmitterObj::Serialize
// ----------------------------------------------------------------------------
int vox::EmitterObj::Serialize(vox::EmitterObj::Self *self, uint32_t *serializerPtr,
                               int flagsLo, int flagsHi, char *groupName, char *priorityBankName)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  pthread_mutex_t **selfAsMutex = reinterpret_cast<pthread_mutex_t **>(self);
  VoxJsonLinearSerializerLayout *ser =
      reinterpret_cast<VoxJsonLinearSerializerLayout *>(serializerPtr);

  int32_t pauseCount = vox::EmitterObj::GetPauseCount(selfAsMutex);
  float playCursor = static_cast<float>(vox::EmitterObj::GetPlayCursor(selfAsMutex));
  vox::Mutex::Lock(&emitter->mutex);

  if (JsonBeginObject(ser))
  {
    if (JsonBeginField(ser, "id", false))
    {
      sub_192DD40(reinterpret_cast<uint32_t *>(&ser->ostreamVptr),
                  static_cast<int>(emitter->idLo), static_cast<int>(emitter->idHi));
    }
  }

  uint32_t lo = static_cast<uint32_t>(flagsLo);
  uint32_t hi = static_cast<uint32_t>(flagsHi);
  uint64_t fullFlags = (static_cast<uint64_t>(hi) << 32) | static_cast<uint64_t>(lo);

  if ((lo & 0x1u) != 0)
    JsonWriteIntField(ser, "uid", emitter->uid);

  if ((lo & 0x2u) != 0)
    JsonWriteIntField(ser, "data_uid", emitter->dataObj->uid);

  if ((lo & 0x4u) != 0)
  {
    float gainCurrent = EvaluateLinearRamp(emitter->fadeRamp) * EvaluateLinearRamp(emitter->gainRamp);
    JsonWriteFloatField(ser, "gain_current", gainCurrent);
  }

  if ((lo & 0x8u) != 0)
    JsonWriteFloatField(ser, "gain_target", emitter->gainRamp.target);

  if ((lo & 0x10u) != 0)
    JsonWriteFloatField(ser, "pitch_current", EvaluateLinearRamp(emitter->pitchRamp));

  if ((lo & 0x20u) != 0)
    JsonWriteFloatField(ser, "pitch_target", emitter->pitchRamp.target);

  if ((lo & 0x40u) != 0)
  {
    const char *stateStr = vox::StateToString(
        reinterpret_cast<vox::Self *>(static_cast<uintptr_t>(emitter->currentState)));
    JsonWriteStringField(ser, "state_current", stateStr, /*allowNullBadbit=*/true);
  }

  if ((lo & 0x80u) != 0)
  {
    const char *stateStr = vox::StateToString(
        reinterpret_cast<vox::Self *>(static_cast<uintptr_t>(emitter->targetState)));
    JsonWriteStringField(ser, "state_target", stateStr, /*allowNullBadbit=*/true);
  }

  if ((lo & 0x100u) != 0)
    JsonWriteBoolField(ser, "loop", emitter->currentLoop != 0);

  if ((lo & 0x200u) != 0)
  {
    JsonWriteIntField(ser, "group_id", static_cast<int32_t>(emitter->groupId));
    if (groupName != nullptr)
      JsonWriteStringField(ser, "group_name", groupName);
  }

  if ((lo & 0x400u) != 0)
  {
    JsonWriteIntField(ser, "priority_bank_id", emitter->priorityBankId);
    if (priorityBankName != nullptr)
      JsonWriteStringField(ser, "priority_bank_name", priorityBankName, false, /*useStreamComma=*/true);
  }

  if ((lo & 0x800u) != 0)
    JsonWriteBoolField(ser, "priority_bank_slot", emitter->priorityBankSlot != 0);

  if ((lo & 0x1000u) != 0)
    JsonWriteIntField(ser, "priority", emitter->priority);

  if ((lo & 0x2000u) != 0)
    JsonWriteIntField(ser, "reference_count", emitter->refCount);

  if ((lo & 0x4000u) != 0)
  {
    const char *bus = (emitter->currentBusName != nullptr) ? emitter->currentBusName : "Unassigned";
    JsonWriteStringField(ser, "bus_current", bus);
  }

  if ((lo & 0x8000u) != 0)
  {
    const char *bus = (emitter->targetBusName != nullptr) ? emitter->targetBusName : emitter->currentBusName;
    JsonWriteStringField(ser, "bus_target", bus, /*allowNullBadbit=*/true);
  }

  if ((lo & 0x10000u) != 0)
    JsonWriteFloatField(ser, "playback_position", playCursor);

  if ((lo & 0x20000u) != 0)
  {
    bool randomMode = (vox::EmitterObj::GetRandomStartPositionMode(selfAsMutex) != 0);
    JsonWriteBoolField(ser, "playback_random_position", randomMode);
  }

  if ((lo & 0x40000u) != 0)
  {
    float delay = static_cast<float>(vox::EmitterObj::GetPlaybackDelay(selfAsMutex));
    JsonWriteFloatField(ser, "playback_delay", delay);
  }

  if ((lo & 0x80000u) != 0)
    JsonWriteIntField(ser, "pause_count", pauseCount);

  if ((lo & 0x100000u) != 0)
  {
    const char *userDataStr = emitter->userDataText;
    JsonWriteStringField(ser, "user_data", userDataStr);
  }

  if (emitter->driverSource != nullptr && (lo & 0x200000u) != 0)
  {
    JsonBeginField(ser, "driver_source", false);
    G4_VCALL<int>(emitter->driverSource, 84, serializerPtr, fullFlags);
  }

  if (emitter->decoderCursor != nullptr)
  {
    if ((hi & 0x1u) != 0)
    {
      JsonBeginField(ser, "decoder", false);
      G4_VCALL<int>(emitter->decoderCursor, 60, serializerPtr, fullFlags);
    }

    if (emitter->decoderCursor != nullptr && (hi & 0x40u) != 0)
    {
      void *streamCursor = G4_VCALL<void *>(emitter->decoderCursor, 52);
      if (streamCursor != nullptr)
      {
        JsonBeginField(ser, "stream", false);
        G4_VCALL<int>(streamCursor, 48, serializerPtr, fullFlags);
      }
    }
  }

  JsonEndObject(ser);
  vox::Mutex::Unlock(&emitter->mutex);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::PrintDebug  (binary VA: 0x1034bd0)
// Original: vox::EmitterObj::PrintDebug
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::EmitterObj::PrintDebug(pthread_mutex_t **self)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  vox::Mutex::Lock(&emitter->mutex);
  if (emitter->driverSource != nullptr)
    G4_VCALL<void>(emitter->driverSource, 88);
  return vox::Mutex::Unlock(&emitter->mutex);
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::LoadAsync  (binary VA: 0x10356f0)
// Original: vox::EmitterObj::LoadAsync
// ----------------------------------------------------------------------------
int vox::EmitterObj::LoadAsync(vox::EmitterObj::Self *self)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  pthread_t threadId = vox::VoxThread::GetCurThreadId();
  sub_BA06A0("EmitterObj::LoadAsync", threadId);

  uint8_t loaded = 0;
  DataObjView *data = emitter->dataObj;
  if (data == nullptr || emitter->driverSource == nullptr)
  {
    emitter->currentState = kStateError;
    emitter->needToDie = 1;
    sub_BA06B0("EmitterObj::LoadAsync", threadId);
    return 0;
  }

  if (data->state == kStateError)
  {
    emitter->needToDie = 1;
    sub_BA06B0("EmitterObj::LoadAsync", threadId);
    return 0;
  }

  if (static_cast<uint8_t>(vox::DataObj::IsReady(reinterpret_cast<pthread_mutex_t **>(data))) != 0)
  {
    void *stream = data->stream;
    void *decoder = data->decoder;
    if (data->state != 0 || decoder == nullptr || stream == nullptr)
    {
      emitter->currentState = kStateError;
      emitter->needToDie = 1;
      sub_BA06B0("EmitterObj::LoadAsync", threadId);
      return 0;
    }

    emitter->decoderType = G4_VCALL<int32_t>(decoder, 24);
    void *streamCursor = G4_VCALL<void *>(stream, 20);
    if (streamCursor == nullptr)
    {
      emitter->currentState = kStateError;
      emitter->needToDie = 1;
      sub_BA06B0("EmitterObj::LoadAsync", threadId);
      return 0;
    }

    DecoderCursorLayout *decoderCursor =
        G4_VCALL<DecoderCursorLayout *>(decoder, 16, streamCursor);
    if (decoderCursor == nullptr)
    {
      G4_VCALL<void>(stream, 24, streamCursor);
      emitter->currentState = kStateError;
      emitter->needToDie = 1;
      sub_BA06B0("EmitterObj::LoadAsync", threadId);
      return 0;
    }

    emitter->decoderCursor = decoderCursor;
    if (emitter->mustInitDriverSource != 0)
    {
      emitter->mustInitDriverSource = 0;
      uint32_t trackParams[4] = {
          static_cast<uint32_t>(decoderCursor->channels),
          static_cast<uint32_t>(decoderCursor->sampleRate),
          static_cast<uint32_t>(decoderCursor->bitsPerSample),
          decoderCursor->nbSamples,
      };
      G4_VCALL<void>(emitter->driverSource, 8, trackParams, &emitter->driverParam);
      DecoderCursorLayout *cursor = emitter->decoderCursor;
      int32_t frameBytes = cursor->channels * (cursor->bitsPerSample >> 3);
      emitter->totalBytes = static_cast<int32_t>(cursor->nbSamples) * frameBytes;
      emitter->bytesPerSecond = cursor->sampleRate * frameBytes;
    }

    int32_t samplesPerBuffer = 0;
    if (G4_VCALL<uint8_t>(emitter->driverSource, 76) != 0 &&
        G4_VCALL<uint8_t>(emitter->decoderCursor, 56) != 0)
    {
      samplesPerBuffer = static_cast<int32_t>(emitter->decoderCursor->nbSamples);
    }
    else
    {
      int32_t bufferMs = emitter->driverParam.bufferLengthMs;
      if (bufferMs <= 0)
        bufferMs = 1;
      samplesPerBuffer = (emitter->decoderCursor->sampleRate * bufferMs) / 1000;
    }

    DecoderCursorLayout *cursor = emitter->decoderCursor;
    emitter->bufferSizeBytes =
        ((cursor->bitsPerSample * cursor->channels) / 8) * samplesPerBuffer;
    if (emitter->bufferSizeBytes <= 0)
    {
      G4_VCALL<void>(decoder, 20, cursor);
      emitter->decoderCursor = nullptr;
      G4_VCALL<void>(stream, 24, streamCursor);
      emitter->currentState = kStateError;
      emitter->needToDie = 1;
      sub_BA06B0("EmitterObj::LoadAsync", threadId);
      return 0;
    }

    if (G4_VCALL<uint8_t>(emitter->driverSource, 76) != 0)
    {
      int32_t driverBufCount = G4_VCALL<int32_t>(emitter->driverSource, 92);
      if (G4_VCALL<uint8_t>(emitter->decoderCursor, 56) != 0)
      {
        emitter->bufferCount = 1;
        AssignSingleNullDecodeBuffer(emitter);
      }
      else
      {
        g4_std::vector_unsigned_char_vox_SAlloc_aac539::reserve(
            reinterpret_cast<vox::EmitterObj::Self *>(&emitter->buffersBegin),
            driverBufCount + 1);
        for (int32_t i = 0; i <= driverBufCount; ++i)
        {
          uint8_t *buf = reinterpret_cast<uint8_t *>(VoxAllocInternal(
              static_cast<uint32_t>(emitter->bufferSizeBytes), 0,
              static_cast<int>(reinterpret_cast<uintptr_t>(kVoxInternalFile)),
              static_cast<int>(reinterpret_cast<uintptr_t>("LoadAsync")), 5891));
          PushBackDecodeBuffer(emitter, buf);
          if (emitter->buffersBegin[i] == nullptr)
            break;
          ++emitter->bufferCount;
        }
      }
    }
    else
    {
      emitter->bufferCount = 1;
      if (G4_VCALL<uint8_t>(emitter->decoderCursor, 56) != 0)
      {
        AssignSingleNullDecodeBuffer(emitter);
      }
      else
      {
        uint8_t *buf = reinterpret_cast<uint8_t *>(VoxAllocInternal(
            static_cast<uint32_t>(emitter->bufferSizeBytes), 0,
            static_cast<int>(reinterpret_cast<uintptr_t>(kVoxInternalFile)),
            static_cast<int>(reinterpret_cast<uintptr_t>("LoadAsync")), 5910));
        PushBackDecodeBuffer(emitter, buf);
        if (emitter->buffersBegin[0] == nullptr)
          emitter->bufferCount = 0;
      }
    }

    if (emitter->bufferCount != 0)
      loaded = 1;
    else
      emitter->needToDie = 1;
  }

  sub_BA06B0("EmitterObj::LoadAsync", threadId);
  return loaded;
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::Update  (binary VA: 0x1035d70)
// Original: vox::EmitterObj::Update
// ----------------------------------------------------------------------------
void vox::EmitterObj::Update(pthread_mutex_t **self, float dt)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  vox::EmitterObj::Self *selfObj = reinterpret_cast<vox::EmitterObj::Self *>(self);
  pthread_t threadId = vox::VoxThread::GetCurThreadId();
  sub_BA06A0("EmitterObj::Update", threadId);
  vox::Mutex::Lock(&emitter->mutex);

  int32_t prevState = emitter->currentState;

  if (emitter->isLoadingAsync != 0 && emitter->currentState != kStateError)
  {
    if (static_cast<uint8_t>(vox::EmitterObj::LoadAsync(selfObj)) == 0)
    {
      vox::Mutex::Unlock(&emitter->mutex);
      sub_BA06B0("EmitterObj::Update", threadId);
      return;
    }
    emitter->isLoadingAsync = 0;
  }

  if (emitter->decoderType == -1)
  {
    emitter->needToDie = 1;
    vox::Mutex::Unlock(&emitter->mutex);
    sub_BA06B0("EmitterObj::Update", threadId);
    return;
  }

  if (emitter->needReset != 0)
  {
    emitter->needReset = 0;
    G4_VCALL<void>(emitter->decoderCursor, 32);
    int32_t drvState = G4_VCALL<int32_t>(emitter->driverSource, 28);
    emitter->currentState = drvState;
    if (drvState != kStateInitial)
    {
      G4_VCALL<void>(emitter->driverSource, 24);
      vox::Mutex::Unlock(&emitter->mutex);
      sub_BA06B0("EmitterObj::Update", threadId);
      return;
    }
  }

  if (emitter->targetLoop != emitter->currentLoop)
  {
    G4_VCALL<void>(emitter->decoderCursor, 48, static_cast<int>(emitter->targetLoop));
    emitter->currentLoop = emitter->targetLoop;
  }

  if (emitter->hasPendingSeek == 0 && emitter->randomStartPosMode != 0 &&
      emitter->randomStartPosApplied == 0)
  {
    float randomPos = static_cast<float>(vox::EmitterObj::GetRandomStartPosition(selfObj));
    if (randomPos > 0.0f)
      vox::EmitterObj::SetPlayCursor(selfObj, randomPos);
    emitter->randomStartPosApplied = 1;
  }

  vox::EmitterObj::SkipToPosition(selfObj);

  if (emitter->remainingDelay != 0.0f)
    emitter->remainingDelay -= dt;

  if (emitter->decoderCursor->channels == 1)
    vox::EmitterObj::Update3D(selfObj);

  vox::EmitterObj::UpdateDSP(reinterpret_cast<void **>(self), dt);

  if (emitter->gainRamp.duration <= emitter->gainRamp.elapsed)
    emitter->gainRamp.done = 1;
  else
    emitter->gainRamp.elapsed += dt;

  if (emitter->fadeRamp.duration <= emitter->fadeRamp.elapsed)
    emitter->fadeRamp.done = 1;
  else
    emitter->fadeRamp.elapsed += dt;

  float fadeVal = EvaluateLinearRamp(emitter->fadeRamp) * emitter->gainModifier;
  float gainVal = EvaluateLinearRamp(emitter->gainRamp);
  emitter->currentGain = gainVal * fadeVal;

  float drvGain = static_cast<float>(G4_VCALL<double>(emitter->driverSource, 56));
  emitter->driverGain = drvGain;
  if (drvGain != emitter->currentGain)
  {
    G4_VCALL<void>(emitter->driverSource, 48, emitter->currentGain);
    emitter->driverGain = emitter->currentGain;
  }

  if (emitter->pitchRamp.duration <= emitter->pitchRamp.elapsed)
    emitter->pitchRamp.done = 1;
  else
    emitter->pitchRamp.elapsed += dt;

  emitter->currentPitch = EvaluateLinearRamp(emitter->pitchRamp) * emitter->pitchModifier;
  float drvPitch = static_cast<float>(G4_VCALL<double>(emitter->driverSource, 60));
  emitter->driverPitch = drvPitch;
  if (drvPitch != emitter->currentPitch)
  {
    G4_VCALL<void>(emitter->driverSource, 52, emitter->currentPitch);
    emitter->driverPitch = emitter->currentPitch;
  }

  int32_t drvState = G4_VCALL<int32_t>(emitter->driverSource, 28);
  emitter->currentState = drvState;
  if (drvState == kStateStopped && emitter->targetState != kStateStopped &&
      G4_VCALL<uint8_t>(emitter->decoderCursor, 24) == 0)
  {
    emitter->targetState = kStateStopped;
    emitter->needReset = 1;
  }
  else if (drvState == kStateError)
  {
    if (prevState != kStateError)
      emitter->stateChangedDirty = 1;
    vox::Mutex::Unlock(&emitter->mutex);
    sub_BA06B0("EmitterObj::Update", threadId);
    return;
  }

  if (emitter->decoderType == kDecoderTypeNative)
    vox::EmitterObj::ProcessNativeData(selfObj, dt);
  else
    vox::EmitterObj::ProcessNonNativeData(selfObj, dt);

  int32_t target = emitter->targetState;
  int32_t current = emitter->currentState;
  if (target != current)
  {
    switch (target)
    {
      case kStatePlaying:
        if (emitter->minDelayThreshold >= emitter->remainingDelay)
        {
          G4_VCALL<void>(emitter->driverSource, 12);
          current = G4_VCALL<int32_t>(emitter->driverSource, 28);
          emitter->currentState = current;
          emitter->remainingDelay = 0.0f;
        }
        break;

      case kStateInitial:
        emitter->targetState = current;
        break;

      case kStatePaused:
        if (emitter->fadeRamp.done != 0)
        {
          G4_VCALL<void>(emitter->driverSource, 48, 0.0f);
          G4_VCALL<void>(emitter->driverSource, 20);
          current = G4_VCALL<int32_t>(emitter->driverSource, 28);
          emitter->currentState = current;
        }
        break;

      case kStateStopped:
      {
        bool stoppedNow = false;
        if (current != kStateInitial)
        {
          if (emitter->fadeRamp.done != 0)
          {
            int32_t savedTarget = emitter->targetState;
            G4_VCALL<void>(emitter->driverSource, 16);
            int32_t newState = G4_VCALL<int32_t>(emitter->driverSource, 28);
            emitter->needReset = 1;
            emitter->currentState = (newState == kStateInitial) ? savedTarget : newState;
            stoppedNow = true;
          }
        }
        else
        {
          emitter->targetState = kStateInitial;
          if (prevState == kStateInitial)
            emitter->stateChangedDirty = 1;
          stoppedNow = true;
        }

        if (stoppedNow)
        {
          if (G4_VCALL<int32_t>(emitter->dataObj->decoder, 24) == kDecoderTypeNative)
            vox::EmitterObj::ResetInteractiveMusicState(selfObj);
          current = emitter->currentState;
        }
        break;
      }

      default:
        emitter->currentState = kStateError;
        emitter->targetState = kStateError;
        current = kStateError;
        break;
    }
  }

  if (prevState != current && current != kStateInitial)
    emitter->stateChangedDirty = 1;

  vox::Mutex::Unlock(&emitter->mutex);
  sub_BA06B0("EmitterObj::Update", threadId);
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterObj::SetInteractiveMusicState  (binary VA: 0x1036440)
// Original: vox::EmitterObj::SetInteractiveMusicState
// ----------------------------------------------------------------------------
void vox::EmitterObj::SetInteractiveMusicState(vox::EmitterObj::Self *self, char *stateName,
                                               bool resetCurrent, bool setImmediate)
{
  EmitterObjLayout *emitter = reinterpret_cast<EmitterObjLayout *>(self);
  pthread_t threadId = vox::VoxThread::GetCurThreadId();
  sub_BA06A0("EmitterObj::SetInteractiveMusicState", threadId);
  vox::Mutex::Lock(&emitter->mutex);

  if (emitter->dataObj != nullptr && emitter->dataObj->decoder != nullptr &&
      G4_VCALL<int32_t>(emitter->dataObj->decoder, 24) == kDecoderTypeNative)
  {
    if (resetCurrent && emitter->currentState != kStatePaused)
      vox::EmitterObj::ResetInteractiveMusicState(self);

    if (stateName != nullptr && stateName[0] != '\0')
    {
      if (setImmediate)
      {
        if (emitter->currentState != kStatePaused)
        {
          g4_std::basic_string_char_char_traits_char_vo_fb0ee3::opAssign(
              reinterpret_cast<void **>(&emitter->pendingMusicState), stateName);
        }
      }
      else
      {
        char *tempStr = CreateCowStringFromCStr(stateName);
        CowStringNode *node = reinterpret_cast<CowStringNode *>(
            VoxAllocInternal(sizeof(CowStringNode), 0,
                             static_cast<int>(reinterpret_cast<uintptr_t>(kVoxMemoryHeader)),
                             static_cast<int>(reinterpret_cast<uintptr_t>("internal_new")), 181));
        if (node != nullptr)
          node->data = CopyCowString(tempStr);
        sub_1901920(node, &emitter->musicStateQueue);
        ReleaseCowString(tempStr);
      }
    }
  }

  vox::Mutex::Unlock(&emitter->mutex);
  sub_BA06B0("EmitterObj::SetInteractiveMusicState", threadId);
}
