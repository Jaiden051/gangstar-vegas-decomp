// Core Vox audio engine implementation: data source and emitter lifecycle,
// 3D listener/emitter parameter routing, group/priority control, and debug streaming.

#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_VoxEngineInternal.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>

// Owned by vox_EmitterObj.cpp (binary VA: 0x1030a10).
extern "C" void VoxEmitterObj_ConstructWithCursor(
    vox::EmitterObj::Self *self, int64_t id, const void *settings,
    void *source, void *cursor, void *data);

namespace {

constexpr char kVoxInternalFile[] = "F:/G4/G4_UP8Shop/lib/vox/src/vox_internal.cpp";
constexpr char kVoxMemoryFile[] = "../../../../../lib/vox/include/vox_memory.h";
constexpr char kVoxMinibusFile[] = "../../../../../lib/vox/include/vox_minibus_system.h";

constexpr int32_t kMaxRegisteredFactories = 31;
constexpr uint32_t kCookieSlotMask = 0xFu;
constexpr int32_t kInvalidPriority = -1073741824;
constexpr int32_t kDecoderTypeInteractiveMusic = 4;
constexpr int32_t kDataStatusReady = 0;
constexpr int32_t kDataStatusAsyncLoading = 2;
constexpr uint32_t kLoadFlagRamBuffer = 0x1u;
constexpr uint32_t kLoadFlagRawPcm = 0x2u;
constexpr uint32_t kLoadFlagAsync = 0x10000u;
constexpr int32_t kDistanceModelInverse = 1;
constexpr int32_t kDistanceModelLinear = 2;
constexpr int32_t kDistanceModelExponential = 3;
constexpr uint32_t kDefaultReservedPtrCapacity = 128;
constexpr size_t kHandleByteSize = 32;
constexpr float kMaxUpdateDeltaSec = 0.1f;
constexpr float kDefaultFadeTickSec = 0.0165f;
constexpr float kDefaultMusicFadeSec = 0.05f;
constexpr size_t kMaxPtrVectorElements = 0x3FFFFFFFu;

using StreamFactoryFn = vox::StreamInterface *(*)(void *);
using DecoderFactoryFn = vox::DecoderInterface *(*)(void *);

// ----------------------------------------------------------------------------
// Split 64-bit helpers (ARM32 alignof(int64_t/double) == 8 vs x86 4)
// ----------------------------------------------------------------------------

inline double ReadSplitDouble(uint32_t lo, uint32_t hi)
{
  const uint32_t words[2] = {lo, hi};
  double value = 0.0;
  std::memcpy(&value, words, sizeof(value));
  return value;
}

inline void WriteSplitDouble(uint32_t &lo, uint32_t &hi, double value)
{
  uint32_t words[2];
  std::memcpy(words, &value, sizeof(words));
  lo = words[0];
  hi = words[1];
}

inline int64_t ReadSplitInt64(uint32_t lo, uint32_t hi)
{
  const uint32_t words[2] = {lo, hi};
  int64_t value = 0;
  std::memcpy(&value, words, sizeof(value));
  return value;
}

inline void WriteSplitInt64(uint32_t &lo, uint32_t &hi, int64_t value)
{
  uint32_t words[2];
  std::memcpy(words, &value, sizeof(words));
  lo = words[0];
  hi = words[1];
}

inline int64_t DoubleBitsToInt64(double value)
{
  int64_t bits = 0;
  std::memcpy(&bits, &value, sizeof(bits));
  return bits;
}

// ----------------------------------------------------------------------------
// Boundary allocation, tracing, and libstdc++ container helpers
// ----------------------------------------------------------------------------

inline void *VoxAlloc(size_t bytes, const char *file, const char *func, int line)
{
  return reinterpret_cast<void *>(static_cast<uintptr_t>(VoxAllocInternal(
      bytes,
      0,
      static_cast<int>(reinterpret_cast<uintptr_t>(file)),
      static_cast<int>(reinterpret_cast<uintptr_t>(func)),
      line)));
}

inline void VoxFree(void *ptr)
{
  VoxFreeInternal(ptr);
}

inline void ListHook(void *node, void *position)
{
  sub_1901920(node, position);
}

inline void ListUnhook(void *node)
{
  sub_1901940(node);
}

inline void TraceScopeEnter()
{
  vox::VoxThread::GetCurThreadId();
  sub_BA06A0();
}

inline void TraceScopeExit()
{
  sub_BA06B0();
}

inline void DestroyAndFreePolymorphic(void *obj)
{
  G4_VCALL<void>(obj, 0);
  VoxFree(obj);
}

inline void ReleaseCowStringRep(uint32_t *strData)
{
  uint32_t *rep = strData - 3;
  if (rep != dword_213B808 &&
      static_cast<int32_t>(__sync_fetch_and_add(strData - 1, 0xFFFFFFFFu)) <= 0)
  {
    g4_std::string::Rep::M_destroy(rep);
  }
}

// ----------------------------------------------------------------------------
// Verified binary layout structs (v1.8.2f x86 / ARM32 32-bit ABI)
// ----------------------------------------------------------------------------

struct VoxListHead {
  VoxListHead *next;
  VoxListHead *prev;

  void InitEmpty()
  {
    next = this;
    prev = this;
  }

  bool IsEmpty() const { return next == this; }
};

struct VoxListNodePtr {
  VoxListHead links;
  void *value;
};

struct VoxListNodeInt64 {
  VoxListHead links;
  uint32_t valueLo;
  uint32_t valueHi;
};

struct VoxListNodeCowString {
  VoxListHead links;
  uint32_t *strData;
};

struct VoxListNodeBool {
  VoxListHead links;
  uint8_t value;
  uint8_t pad[3];
};

struct VoxPtrVector {
  void **begin;
  void **end;
  void **cap;

  size_t Size() const { return static_cast<size_t>(end - begin); }
  size_t Capacity() const { return static_cast<size_t>(cap - begin); }

  void Reserve(size_t minCount, const char *funcName)
  {
    if (minCount > kMaxPtrVectorElements)
      sub_1900180(const_cast<char *>("vector::reserve"));
    if (Capacity() >= minCount)
      return;

    const size_t count = Size();
    void **newStorage = static_cast<void **>(
        VoxAlloc(minCount * sizeof(void *), kVoxMemoryFile, funcName, 181));
    for (size_t i = 0; i < count; ++i)
    {
      if (newStorage != nullptr)
        newStorage[i] = begin[i];
    }
    if (begin != nullptr)
      VoxFree(begin);
    begin = newStorage;
    end = newStorage + count;
    cap = newStorage + minCount;
  }

  void PushBack(void *value)
  {
    if (end != cap)
    {
      if (end != nullptr)
        *end = value;
      ++end;
      return;
    }

    const size_t oldCount = Size();
    size_t newCapacity = 1;
    if (oldCount != 0)
    {
      const size_t doubled = oldCount * 2;
      newCapacity = (doubled >= oldCount && doubled <= kMaxPtrVectorElements)
                        ? doubled
                        : kMaxPtrVectorElements;
    }

    void **newStorage = static_cast<void **>(
        VoxAlloc(newCapacity * sizeof(void *), kVoxMemoryFile, "internal_new", 181));
    if (newStorage != nullptr)
    {
      for (size_t i = 0; i < oldCount; ++i)
        newStorage[i] = begin[i];
      newStorage[oldCount] = value;
    }
    if (begin != nullptr)
      VoxFree(begin);
    begin = newStorage;
    end = newStorage + oldCount + 1;
    cap = newStorage + newCapacity;
  }

  void AssignSingleNull()
  {
    void **slot = static_cast<void **>(
        VoxAlloc(sizeof(void *), kVoxMemoryFile, "internal_new", 181));
    if (slot != nullptr)
      *slot = nullptr;
    if (begin != nullptr)
      VoxFree(begin);
    begin = slot;
    end = slot + 1;
    cap = slot + 1;
  }
};

struct VoxRbTreeNode {
  uint32_t color;
  VoxRbTreeNode *parent;
  VoxRbTreeNode *left;
  VoxRbTreeNode *right;
  uint32_t keyLo;
  uint32_t keyHi;
  void *value;
};

static_assert(offsetof(VoxRbTreeNode, value) == 0x18, "VoxRbTreeNode value offset mismatch");

struct VoxDebugComponentNode {
  uint32_t color;
  VoxDebugComponentNode *parent;
  VoxDebugComponentNode *left;
  VoxDebugComponentNode *right;
  uint32_t *nameStrData; // +0x10 (g4_std::string)
  uint32_t flagsLo;      // +0x14
  uint32_t flagsHi;      // +0x18
};

static_assert(offsetof(VoxDebugComponentNode, nameStrData) == 0x10, "component name offset");
static_assert(offsetof(VoxDebugComponentNode, flagsLo) == 0x14, "component flags offset");

struct HandlableContainerLayout {
  uint32_t keyCompare;
  uint32_t headerColor;
  VoxRbTreeNode *root;
  void *leftmost;
  void *rightmost;
  uint32_t nodeCount;
  uint32_t nextIdLo;
  uint32_t nextIdHi;

  void InitEmpty()
  {
    headerColor = 0;
    root = nullptr;
    leftmost = &headerColor;
    rightmost = &headerColor;
    nodeCount = 0;
    nextIdLo = 1;
    nextIdHi = 0;
  }

  void ClearTree()
  {
    g4_std::Rb_tree_long_long_pair_long_long_00a3e4::M_erase(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)),
        reinterpret_cast<uint32_t *>(root));
    root = nullptr;
    leftmost = &headerColor;
    rightmost = &headerColor;
    nodeCount = 0;
  }

  vox::HandlableContainer::Self *AsSelf()
  {
    return reinterpret_cast<vox::HandlableContainer::Self *>(this);
  }
};

static_assert(sizeof(HandlableContainerLayout) == 0x20, "HandlableContainerLayout size mismatch");

struct AccessControllerLayout {
  uint32_t readerCount;
  uint32_t writerFlag;
  pthread_mutex_t *mutex;

  void Init()
  {
    readerCount = 0;
    writerFlag = 0;
    vox::Mutex::Construct(reinterpret_cast<vox::Mutex::Self *>(&mutex));
  }

  void Destroy()
  {
    vox::Mutex::Unlock(&mutex);
    vox::Mutex::Destroy(&mutex);
  }

  vox::AccessController::Self *AsSelf()
  {
    return reinterpret_cast<vox::AccessController::Self *>(this);
  }
};

static_assert(sizeof(AccessControllerLayout) == 0x0C, "AccessControllerLayout size mismatch");

struct Vox3DGeneralParametersLayout {
  float dopplerFactor;       // +0x00 (param 0)
  float speedOfSound;        // +0x04 (param 1)
  int32_t distanceModel;     // +0x08 (param 2)
  int32_t coordSystem;       // +0x0C (param 3)
  uint32_t reserved10[5];    // +0x10..+0x23
  float extendedParams[18];  // +0x24..+0x6B (params 7..24)

  void InitDefaults()
  {
    // Verified bit-for-bit against vox::Vox3DGeneralParameters::Vox3DGeneralParameters (0xfdab30).
    dopplerFactor = 1.0f;
    speedOfSound = 343.3f;
    distanceModel = kDistanceModelInverse;
    coordSystem = 0;
    std::memset(reserved10, 0, sizeof(reserved10));
    extendedParams[0] = 0.96f;
    extendedParams[1] = 0.355f;
    extendedParams[2] = 0.555f;
    extendedParams[3] = 40.0f;
    extendedParams[4] = -0.5f;
    extendedParams[5] = -0.1f;
    extendedParams[6] = 0.0f;
    extendedParams[7] = 0.05f;
    extendedParams[8] = 5.0f;
    extendedParams[9] = 1.0f;
    extendedParams[10] = 0.0f;
    extendedParams[11] = 3.0f;
    extendedParams[12] = 12.0f;
    extendedParams[13] = 1.0f;
    extendedParams[14] = 0.0f;
    extendedParams[15] = 0.2f;
    extendedParams[16] = 1500.0f;
    extendedParams[17] = 1.0f;
  }
};

static_assert(offsetof(Vox3DGeneralParametersLayout, dopplerFactor) == 0x00, "3D general offset");
static_assert(offsetof(Vox3DGeneralParametersLayout, distanceModel) == 0x08, "3D general offset");
static_assert(offsetof(Vox3DGeneralParametersLayout, extendedParams) == 0x24, "3D general offset");
static_assert(sizeof(Vox3DGeneralParametersLayout) == 0x6C, "3D general size mismatch");

struct Vox3DEmitterParametersLayout {
  int32_t sourceRelative;
  float maxDistance;
  float refDistance;
  float rolloffFactor;
  float coneInnerAngleDeg;
  float coneOuterAngleDeg;
  float coneOuterGain;
};

static_assert(sizeof(Vox3DEmitterParametersLayout) == 0x1C, "3D emitter params size mismatch");

struct VoxEngineInternalLayout {
  HandlableContainerLayout dataObjects;          // +0x000
  HandlableContainerLayout pendingDataObjects;   // +0x020
  VoxPtrVector dataScratchVec;                   // +0x040
  AccessControllerLayout dataAccess;             // +0x04C
  AccessControllerLayout pendingDataAccess;      // +0x058
  VoxListHead dataSourcesToUpdate;               // +0x064
  pthread_mutex_t *dataUpdateQueueMutex;         // +0x06C
  HandlableContainerLayout emitters;             // +0x070
  HandlableContainerLayout pendingEmitters;      // +0x090
  VoxPtrVector deadEmitters;                     // +0x0B0
  AccessControllerLayout emitterAccess;          // +0x0BC
  AccessControllerLayout pendingEmitterAccess;   // +0x0C8
  vox::PriorityBankManager::Self *priorityBankManager; // +0x0D4
  vox::GroupManager::Self *groupManager;         // +0x0D8
  pthread_mutex_t *engineMutex;                  // +0x0DC
  float listenerPosition[3];                     // +0x0E0
  float listenerVelocity[3];                     // +0x0EC
  float listenerOrientation[6];                  // +0x0F8
  Vox3DGeneralParametersLayout general3DParams;  // +0x110
  uint8_t dirty3DParams[25];                     // +0x17C
  uint8_t pad195[3];                             // +0x195
  VoxListHead busRoutingChanges;                 // +0x198
  StreamFactoryFn streamFactories[32];           // +0x1A0
  int32_t streamFactoryCount;                    // +0x220
  DecoderFactoryFn decoderFactories[32];         // +0x224
  int32_t decoderFactoryCount;                   // +0x2A4
  vox::DriverInterface *driver;                  // +0x2A8
  uint32_t cookieGenerations[16];                // +0x2AC
  uint32_t nextCookieSlot;                       // +0x2EC
  VoxListHead callbackManager;                   // +0x2F0
  int32_t suspendCount;                          // +0x2F8
  vox::VoxDebugStreamManager::Self *debugStreamManager; // +0x2FC
  uint32_t pad300;                               // +0x300
  uint32_t initTimeLo;                           // +0x304 (4-mod-8 split double)
  uint32_t initTimeHi;                           // +0x308
  uint32_t updateBeginTimeLo;                    // +0x30C (4-mod-8 split double)
  uint32_t updateBeginTimeHi;                    // +0x310
  uint32_t updateEndTimeLo;                      // +0x314 (4-mod-8 split double)
  uint32_t updateEndTimeHi;                      // +0x318
};

static_assert(offsetof(VoxEngineInternalLayout, dataObjects) == 0x000, "layout mismatch");
static_assert(offsetof(VoxEngineInternalLayout, pendingDataObjects) == 0x020, "layout mismatch");
static_assert(offsetof(VoxEngineInternalLayout, dataScratchVec) == 0x040, "layout mismatch");
static_assert(offsetof(VoxEngineInternalLayout, dataAccess) == 0x04C, "layout mismatch");
static_assert(offsetof(VoxEngineInternalLayout, pendingDataAccess) == 0x058, "layout mismatch");
static_assert(offsetof(VoxEngineInternalLayout, dataSourcesToUpdate) == 0x064, "layout mismatch");
static_assert(offsetof(VoxEngineInternalLayout, dataUpdateQueueMutex) == 0x06C, "layout mismatch");
static_assert(offsetof(VoxEngineInternalLayout, emitters) == 0x070, "layout mismatch");
static_assert(offsetof(VoxEngineInternalLayout, pendingEmitters) == 0x090, "layout mismatch");
static_assert(offsetof(VoxEngineInternalLayout, deadEmitters) == 0x0B0, "layout mismatch");
static_assert(offsetof(VoxEngineInternalLayout, emitterAccess) == 0x0BC, "layout mismatch");
static_assert(offsetof(VoxEngineInternalLayout, pendingEmitterAccess) == 0x0C8, "layout mismatch");
static_assert(offsetof(VoxEngineInternalLayout, priorityBankManager) == 0x0D4, "layout mismatch");
static_assert(offsetof(VoxEngineInternalLayout, groupManager) == 0x0D8, "layout mismatch");
static_assert(offsetof(VoxEngineInternalLayout, engineMutex) == 0x0DC, "layout mismatch");
static_assert(offsetof(VoxEngineInternalLayout, listenerPosition) == 0x0E0, "layout mismatch");
static_assert(offsetof(VoxEngineInternalLayout, listenerVelocity) == 0x0EC, "layout mismatch");
static_assert(offsetof(VoxEngineInternalLayout, listenerOrientation) == 0x0F8, "layout mismatch");
static_assert(offsetof(VoxEngineInternalLayout, general3DParams) == 0x110, "layout mismatch");
static_assert(offsetof(VoxEngineInternalLayout, dirty3DParams) == 0x17C, "layout mismatch");
static_assert(offsetof(VoxEngineInternalLayout, busRoutingChanges) == 0x198, "layout mismatch");
static_assert(offsetof(VoxEngineInternalLayout, streamFactories) == 0x1A0, "layout mismatch");
static_assert(offsetof(VoxEngineInternalLayout, streamFactoryCount) == 0x220, "layout mismatch");
static_assert(offsetof(VoxEngineInternalLayout, decoderFactories) == 0x224, "layout mismatch");
static_assert(offsetof(VoxEngineInternalLayout, decoderFactoryCount) == 0x2A4, "layout mismatch");
static_assert(offsetof(VoxEngineInternalLayout, driver) == 0x2A8, "layout mismatch");
static_assert(offsetof(VoxEngineInternalLayout, cookieGenerations) == 0x2AC, "layout mismatch");
static_assert(offsetof(VoxEngineInternalLayout, nextCookieSlot) == 0x2EC, "layout mismatch");
static_assert(offsetof(VoxEngineInternalLayout, callbackManager) == 0x2F0, "layout mismatch");
static_assert(offsetof(VoxEngineInternalLayout, suspendCount) == 0x2F8, "layout mismatch");
static_assert(offsetof(VoxEngineInternalLayout, debugStreamManager) == 0x2FC, "layout mismatch");
static_assert(offsetof(VoxEngineInternalLayout, initTimeLo) == 0x304, "layout mismatch");
static_assert(offsetof(VoxEngineInternalLayout, updateBeginTimeLo) == 0x30C, "layout mismatch");
static_assert(offsetof(VoxEngineInternalLayout, updateEndTimeLo) == 0x314, "layout mismatch");
static_assert(sizeof(VoxEngineInternalLayout) == 0x31C, "VoxEngineInternalLayout size mismatch");

struct AudioFormatDesc {
  int32_t channels;
  int32_t sampleRate;
  int32_t bitsPerSample;
  int32_t sampleCount;
};

static_assert(sizeof(AudioFormatDesc) == 0x10, "AudioFormatDesc size mismatch");

struct DecoderCursorHeader {
  void *vptr;
  AudioFormatDesc format;
};

static_assert(offsetof(DecoderCursorHeader, format) == 0x04, "DecoderCursorHeader offset");

struct DataObjLayout {
  void *vptr;                       // +0x00
  uint32_t idLo;                    // +0x04 (4-mod-8 split int64_t)
  uint32_t idHi;                    // +0x08
  int32_t refCount;                 // +0x0C
  uint32_t cookieSlot;              // +0x10
  pthread_mutex_t *handlableMutex;  // +0x14
  uint32_t groupId;                 // +0x18
  int32_t priorityBankId;           // +0x1C
  int32_t uid;                      // +0x20
  AudioFormatDesc audioFormat;      // +0x24..+0x33
  vox::StreamInterface *stream;     // +0x34
  vox::DecoderInterface *decoder;   // +0x38
  VoxListHead registeredEmitterIds; // +0x3C
  int32_t userDataId;               // +0x44
  uint8_t userDataFlag;             // +0x48
  uint8_t pad49[3];                 // +0x49
  uint8_t isQueuedForUpdate;        // +0x4C
  uint8_t needToDie;                // +0x4D
  uint8_t pad4E[2];                 // +0x4E
  int32_t loadStatus;               // +0x50
  uint32_t loadingFlags;            // +0x54
  pthread_mutex_t *dataMutex;       // +0x58
};

static_assert(offsetof(DataObjLayout, cookieSlot) == 0x10, "DataObjLayout offset");
static_assert(offsetof(DataObjLayout, groupId) == 0x18, "DataObjLayout offset");
static_assert(offsetof(DataObjLayout, audioFormat) == 0x24, "DataObjLayout offset");
static_assert(offsetof(DataObjLayout, stream) == 0x34, "DataObjLayout offset");
static_assert(offsetof(DataObjLayout, decoder) == 0x38, "DataObjLayout offset");
static_assert(offsetof(DataObjLayout, registeredEmitterIds) == 0x3C, "DataObjLayout offset");
static_assert(offsetof(DataObjLayout, isQueuedForUpdate) == 0x4C, "DataObjLayout offset");
static_assert(offsetof(DataObjLayout, loadStatus) == 0x50, "DataObjLayout offset");
static_assert(offsetof(DataObjLayout, dataMutex) == 0x58, "DataObjLayout offset");
static_assert(sizeof(DataObjLayout) == 0x5C, "DataObjLayout size mismatch");

struct DriverSourceParamLayout {
  void *vptr;
  uint32_t flags;
  int32_t bufferDurationMs;
};

static_assert(sizeof(DriverSourceParamLayout) == 0x0C, "DriverSourceParamLayout size mismatch");

struct EmitterObjLayout {
  void *vptr;                         // +0x000
  uint32_t idLo;                      // +0x004 (4-mod-8 split int64_t)
  uint32_t idHi;                      // +0x008
  int32_t refCount;                   // +0x00C
  uint32_t cookieSlot;                // +0x010
  pthread_mutex_t *mutex;             // +0x014
  uint8_t field18;                    // +0x018
  uint8_t pad19[3];
  int32_t bytesPerSecond;             // +0x01C
  int32_t totalBytes;                 // +0x020
  uint32_t groupId;                   // +0x024
  int32_t priority;                   // +0x028
  uint32_t priorityBankId;            // +0x02C
  uint8_t inPriorityBank;             // +0x030
  uint8_t pad31[3];
  float gain;                         // +0x034
  float gainModifier;                 // +0x038
  float effectiveGain;                // +0x03C
  float fadeGainStart;                // +0x040
  float fadeGainTarget;               // +0x044
  float fadeGainDuration;             // +0x048
  float fadeGainElapsed;              // +0x04C
  uint8_t fadeGainDone;               // +0x050
  uint8_t pad51[3];
  float fadeOutStart;                 // +0x054
  float fadeOutTarget;                // +0x058
  float fadeOutDuration;              // +0x05C
  float fadeOutElapsed;               // +0x060
  uint8_t fadeOutDone;                // +0x064
  uint8_t pad65[3];
  float field68;                      // +0x068
  uint8_t field6C;                    // +0x06C
  uint8_t pad6D[3];
  float pitch;                        // +0x070
  float pitchModifier;                // +0x074
  float dopplerPitch;                 // +0x078
  float effectivePitch;               // +0x07C
  float fadePitchCurrent;             // +0x080
  float fadePitchStart;               // +0x084
  float fadePitchTarget;              // +0x088
  float fadePitchDuration;            // +0x08C
  float fadePitchElapsed;             // +0x090
  uint8_t fadePitchDone;              // +0x094
  uint8_t pad95[3];
  float field98;                      // +0x098
  uint8_t field9C;                    // +0x09C
  uint8_t pad9D[3];
  uint32_t fieldA0;                   // +0x0A0
  uint32_t fieldA4;                   // +0x0A4
  uint8_t fieldA8;                    // +0x0A8
  uint8_t fieldA9;                    // +0x0A9
  uint8_t fieldAA;                    // +0x0AA
  uint8_t fieldAB;                    // +0x0AB
  uint32_t fieldAC;                   // +0x0AC
  uint8_t fieldB0;                    // +0x0B0
  uint8_t padB1[3];
  uint32_t fieldB4;                   // +0x0B4
  uint32_t fieldB8;                   // +0x0B8
  float fadeTickSec;                  // +0x0BC (0.0165f)
  uint32_t stateCallbackFn;           // +0x0C0
  uint32_t stateCallbackUserData;     // +0x0C4
  uint8_t fieldC8;                    // +0x0C8
  uint8_t padC9[3];
  uint32_t fieldCC;                   // +0x0CC
  uint8_t fieldD0;                    // +0x0D0
  uint8_t fieldD1;                    // +0x0D1
  uint8_t padD2[2];
  DriverSourceParamLayout sourceParam; // +0x0D4
  uint8_t fieldE0;                    // +0x0E0
  uint8_t padE1[3];
  uint32_t fieldE4;                   // +0x0E4
  float musicFadeSec;                 // +0x0E8 (0.05f)
  void *busNameStr;                   // +0x0EC (&byte_20E1FB4)
  uint32_t fieldF0;                   // +0x0F0
  uint32_t fieldF4;                   // +0x0F4
  float posAndVel[7];                 // +0x0F8..+0x113
  Vox3DEmitterParametersLayout params3D; // +0x114..+0x12F
  uint8_t dirty3DFlags[10];           // +0x130..+0x139
  uint8_t pad13A[2];
  uint32_t field13C;                  // +0x13C
  uint32_t field140;                  // +0x140
  VoxPtrVector decodeBuffers;         // +0x144..+0x14F
  int32_t currentBufferIndex;         // +0x150
  uint32_t bufferCount;               // +0x154
  int32_t bufferSizeBytes;            // +0x158
  uint32_t field15C;                  // +0x15C
  vox::DriverSourceInterface *driverSource;  // +0x160
  vox::DecoderCursorInterface *decoderCursor; // +0x164
  DataObjLayout *dataObj;             // +0x168
  uint8_t hasError;                   // +0x16C
  uint8_t mustInitDriverSource;       // +0x16D
  uint8_t pad16E[2];
  int32_t uid;                        // +0x170
  uint32_t field174;                  // +0x174
  float field178;                     // +0x178 (1.0f)
  uint32_t field17C;                  // +0x17C
  uint32_t field180;                  // +0x180
  uint8_t field184;                   // +0x184 (1)
  uint8_t pad185[3];
  int32_t userDataId;                 // +0x188 (-1)
  uint8_t userDataFlag;               // +0x18C
  uint8_t pad18D[3];
  uint32_t field190;                  // +0x190
  uint32_t field194;                  // +0x194
  int32_t decoderType;                // +0x198 (-1)
  uint8_t field19C;                   // +0x19C
  uint8_t pad19D[3];
  VoxListHead dspParamQueue;          // +0x1A0..+0x1A7
  void *defaultInteractiveMusicState; // +0x1A8 (&byte_20E1FB4)
};

static_assert(offsetof(EmitterObjLayout, cookieSlot) == 0x010, "EmitterObjLayout offset");
static_assert(offsetof(EmitterObjLayout, priority) == 0x028, "EmitterObjLayout offset");
static_assert(offsetof(EmitterObjLayout, priorityBankId) == 0x02C, "EmitterObjLayout offset");
static_assert(offsetof(EmitterObjLayout, inPriorityBank) == 0x030, "EmitterObjLayout offset");
static_assert(offsetof(EmitterObjLayout, sourceParam) == 0x0D4, "EmitterObjLayout offset");
static_assert(offsetof(EmitterObjLayout, params3D) == 0x114, "EmitterObjLayout offset");
static_assert(offsetof(EmitterObjLayout, dirty3DFlags) == 0x130, "EmitterObjLayout offset");
static_assert(offsetof(EmitterObjLayout, decodeBuffers) == 0x144, "EmitterObjLayout offset");
static_assert(offsetof(EmitterObjLayout, bufferSizeBytes) == 0x158, "EmitterObjLayout offset");
static_assert(offsetof(EmitterObjLayout, driverSource) == 0x160, "EmitterObjLayout offset");
static_assert(offsetof(EmitterObjLayout, decoderCursor) == 0x164, "EmitterObjLayout offset");
static_assert(offsetof(EmitterObjLayout, dataObj) == 0x168, "EmitterObjLayout offset");
static_assert(offsetof(EmitterObjLayout, hasError) == 0x16C, "EmitterObjLayout offset");
static_assert(offsetof(EmitterObjLayout, decoderType) == 0x198, "EmitterObjLayout offset");
static_assert(offsetof(EmitterObjLayout, dspParamQueue) == 0x1A0, "EmitterObjLayout offset");
static_assert(offsetof(EmitterObjLayout, defaultInteractiveMusicState) == 0x1A8, "EmitterObjLayout offset");
static_assert(sizeof(EmitterObjLayout) == 0x1AC, "EmitterObjLayout size mismatch");

struct DataSourceCreationSettingsLayout {
  int32_t streamType;
  int32_t streamParam;
  int32_t decoderType;
  uint32_t decoderParam;
  uint32_t loadingFlags;
  int32_t uid;
  uint32_t groupId;
};

static_assert(offsetof(DataSourceCreationSettingsLayout, loadingFlags) == 0x10, "settings offset");
static_assert(offsetof(DataSourceCreationSettingsLayout, groupId) == 0x18, "settings offset");

struct EmitterCreationSettingsLayout {
  uint32_t reserved00[9];             // +0x00..+0x23
  uint32_t groupId;                   // +0x24
  uint32_t priorityBankId;            // +0x28
  int32_t priority;                   // +0x2C
  uint32_t reserved30;                // +0x30
  int32_t isRelativeToListener;       // +0x34
  float maxDistance;                  // +0x38
  float refDistance;                  // +0x3C
  float rolloffFactor;                // +0x40
  uint32_t reserved44[3];             // +0x44..+0x4F
  float position[3];                  // +0x50..+0x5B
  uint32_t reserved5C[17];            // +0x5C..+0x9F
  DriverSourceParamLayout sourceParam; // +0xA0..+0xAB
};

static_assert(offsetof(EmitterCreationSettingsLayout, groupId) == 0x24, "emitter settings offset");
static_assert(offsetof(EmitterCreationSettingsLayout, priorityBankId) == 0x28, "emitter settings offset");
static_assert(offsetof(EmitterCreationSettingsLayout, isRelativeToListener) == 0x34, "emitter settings offset");
static_assert(offsetof(EmitterCreationSettingsLayout, position) == 0x50, "emitter settings offset");
static_assert(offsetof(EmitterCreationSettingsLayout, sourceParam) == 0xA0, "emitter settings offset");

struct MemoryBufferStreamParam {
  void *dataPtr;
  int32_t dataSize;
  uint8_t flag0;
  uint8_t ownBuffer;
};

struct BusRoutingChange {
  char *sourceBusName;
  char *destBusName;
  char *routingType;
  char *param1;
  char *param2;
  char *param3;
};

static_assert(sizeof(BusRoutingChange) == 0x18, "BusRoutingChange size mismatch");

struct DebugInfoLayout {
  uint32_t dataSourceCount;
  uint32_t emitterCount;
  uint32_t playingEmitterCount;
  int32_t reservedMinusOne;
};

static_assert(sizeof(DebugInfoLayout) == 0x10, "DebugInfoLayout size mismatch");

struct VoxDebugStreamLayout {
  VoxListHead commandQueue;         // +0x00
  VoxListHead messageQueue;         // +0x08
  uint32_t reserved10;              // +0x10
  uint32_t componentTreeHeader;     // +0x14
  uint32_t componentTreeRoot;       // +0x18
  VoxDebugComponentNode *componentLeftmost; // +0x1C
  uint32_t componentRightmost;      // +0x20
  uint32_t componentCount;          // +0x24
  uint32_t updateIntervalFrames;    // +0x28
  uint32_t framesSinceLastEmit;     // +0x2C
  uint32_t maxQueuedMessages;       // +0x30
  uint8_t isEnabled;                // +0x34
  uint8_t isDestroyed;              // +0x35
};

static_assert(offsetof(VoxDebugStreamLayout, messageQueue) == 0x08, "debug stream offset");
static_assert(offsetof(VoxDebugStreamLayout, componentTreeHeader) == 0x14, "debug stream offset");
static_assert(offsetof(VoxDebugStreamLayout, componentLeftmost) == 0x1C, "debug stream offset");
static_assert(offsetof(VoxDebugStreamLayout, componentCount) == 0x24, "debug stream offset");
static_assert(offsetof(VoxDebugStreamLayout, framesSinceLastEmit) == 0x2C, "debug stream offset");
static_assert(offsetof(VoxDebugStreamLayout, isEnabled) == 0x34, "debug stream offset");
static_assert(offsetof(VoxDebugStreamLayout, isDestroyed) == 0x35, "debug stream offset");

struct UserDataResult {
  int32_t id;
  uint8_t flag;
};

struct RawHandleStorage {
  alignas(8) uint8_t bytes[kHandleByteSize];

  vox::DataHandle::Self *AsDataHandle()
  {
    return reinterpret_cast<vox::DataHandle::Self *>(bytes);
  }

  vox::EmitterHandle::Self *AsEmitterHandle()
  {
    return reinterpret_cast<vox::EmitterHandle::Self *>(bytes);
  }
};

struct VoxEmitterStateChangedCallbackLayout {
  void *vptr;
  uint8_t emitterHandle[kHandleByteSize];
  uint32_t callbackFn;
  uint32_t userData;
  uint32_t externState;
};

static_assert(sizeof(VoxEmitterStateChangedCallbackLayout) == 0x30, "callback layout size mismatch");

// ----------------------------------------------------------------------------
// Typed cast and virtual dispatch helpers
// ----------------------------------------------------------------------------

template <typename Ptr>
inline VoxEngineInternalLayout *AsEngine(Ptr ptr)
{
  return reinterpret_cast<VoxEngineInternalLayout *>(ptr);
}

inline VoxEngineInternalLayout *AsEngineFromInt(int ptr)
{
  return reinterpret_cast<VoxEngineInternalLayout *>(static_cast<uintptr_t>(ptr));
}

inline vox::VoxEngineInternal::Self *AsEngineSelf(VoxEngineInternalLayout *engine)
{
  return reinterpret_cast<vox::VoxEngineInternal::Self *>(engine);
}

inline DataObjLayout *AsDataObj(void *ptr)
{
  return static_cast<DataObjLayout *>(ptr);
}

inline EmitterObjLayout *AsEmitterObj(void *ptr)
{
  return static_cast<EmitterObjLayout *>(ptr);
}

inline VoxRbTreeNode *RbTreeNext(VoxRbTreeNode *node)
{
  return reinterpret_cast<VoxRbTreeNode *>(static_cast<uintptr_t>(sub_1904890(node)));
}

inline VoxDebugComponentNode *RbTreeNextComponent(VoxDebugComponentNode *node)
{
  return reinterpret_cast<VoxDebugComponentNode *>(static_cast<uintptr_t>(sub_1904890(node)));
}

// Preserves the 4-byte sret iterator ABI of HandlableContainer::{begin,end} (0x1027ba0/0x1027bb0).
inline VoxRbTreeNode *ContainerBegin(HandlableContainerLayout *container)
{
  uint32_t iterStorage[8];
  vox::HandlableContainer::begin(
      reinterpret_cast<vox::HandlableContainer::Self *>(iterStorage),
      static_cast<int>(reinterpret_cast<uintptr_t>(container)));
  return reinterpret_cast<VoxRbTreeNode *>(static_cast<uintptr_t>(iterStorage[0]));
}

inline VoxRbTreeNode *ContainerEnd(HandlableContainerLayout *container)
{
  uint32_t iterStorage[8];
  vox::HandlableContainer::end(
      reinterpret_cast<vox::HandlableContainer::Self *>(iterStorage),
      static_cast<int>(reinterpret_cast<uintptr_t>(container)));
  return reinterpret_cast<VoxRbTreeNode *>(static_cast<uintptr_t>(iterStorage[0]));
}

inline int64_t HandleGetId(void *handle)
{
  return G4_VCALL<int64_t>(handle, 8);
}

inline void *HandleGetCachedObject(void *handle)
{
  return G4_VCALL<void *>(handle, 12);
}

inline void HandleGetCookie(void *handle, uint32_t *outGen, uint32_t *outSlot)
{
  G4_VCALL<void>(handle, 16, outGen, outSlot);
}

inline void HandleSetCookie(void *handle, uint32_t gen, uint32_t slot)
{
  G4_VCALL<void>(handle, 20, gen, slot);
}

inline void HandlableRetain(void *handlable)
{
  G4_VCALL<void>(handlable, 8);
}

inline void HandlableRelease(void *handlable)
{
  G4_VCALL<void>(handlable, 12);
}

inline int32_t StreamGetSize(vox::StreamInterface *stream)
{
  return G4_VCALL<int32_t>(stream, 16);
}

inline vox::StreamCursorInterface *StreamCreateCursor(vox::StreamInterface *stream)
{
  return G4_VCALL<vox::StreamCursorInterface *>(stream, 20);
}

inline void StreamDestroyCursor(vox::StreamInterface *stream, vox::StreamCursorInterface *cursor)
{
  G4_VCALL<void>(stream, 24, cursor);
}

inline void StreamCursorSeek(vox::StreamCursorInterface *cursor, int32_t offset, int32_t origin)
{
  G4_VCALL<void>(cursor, 16, offset, origin);
}

inline void StreamCursorRead(vox::StreamCursorInterface *cursor, void *buffer, int32_t bytes)
{
  G4_VCALL<void>(cursor, 28, buffer, bytes);
}

inline vox::DecoderCursorInterface *DecoderCreateCursor(
    vox::DecoderInterface *decoder, vox::StreamCursorInterface *streamCursor)
{
  return G4_VCALL<vox::DecoderCursorInterface *>(decoder, 16, streamCursor);
}

inline void DecoderDestroyCursor(
    vox::DecoderInterface *decoder, vox::DecoderCursorInterface *decoderCursor)
{
  G4_VCALL<void>(decoder, 20, decoderCursor);
}

inline int32_t DecoderGetType(vox::DecoderInterface *decoder)
{
  return G4_VCALL<int32_t>(decoder, 24);
}

inline uint32_t DecoderGetParam(vox::DecoderInterface *decoder)
{
  return G4_VCALL<uint32_t>(decoder, 28);
}

inline int32_t DecoderCursorDecode(
    vox::DecoderCursorInterface *cursor, void *buffer, int32_t maxBytes)
{
  return G4_VCALL<int32_t>(cursor, 16, buffer, maxBytes);
}

inline void DecoderCursorSeek(vox::DecoderCursorInterface *cursor, uint32_t position)
{
  G4_VCALL<void>(cursor, 44, position);
}

inline vox::StreamCursorInterface *DecoderCursorGetStreamCursor(vox::DecoderCursorInterface *cursor)
{
  return G4_VCALL<vox::StreamCursorInterface *>(cursor, 52);
}

inline bool DecoderCursorAllowBufferReference(vox::DecoderCursorInterface *cursor)
{
  return G4_VCALL<uint8_t>(cursor, 56) != 0;
}

inline void DriverSourceInit(
    vox::DriverSourceInterface *source, AudioFormatDesc *format, void *param)
{
  G4_VCALL<void>(source, 8, format, param);
}

inline bool DriverSourceAllowBufferReference(vox::DriverSourceInterface *source)
{
  return G4_VCALL<uint8_t>(source, 76) != 0;
}

inline int32_t DriverSourceGetBufferCount(vox::DriverSourceInterface *source)
{
  return G4_VCALL<int32_t>(source, 92);
}

inline void InitEmptyDataHandle(void *outHandle)
{
  auto *words = static_cast<uint32_t *>(outHandle);
  words[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208D888));
  words[1] = 0xFFFFFFFFu;
  words[2] = 0xFFFFFFFFu;
  std::memset(&words[3], 0, 20);
}

inline void ConstructInvalidDataHandle(void *outHandle)
{
  vox::DataHandle::Construct(
      static_cast<vox::DataHandle::Self *>(outHandle), -1, nullptr, nullptr, 0, 0);
}

inline void ConstructInvalidEmitterHandle(void *outHandle)
{
  vox::EmitterHandle::Construct(
      static_cast<vox::EmitterHandle::Self *>(outHandle), -1, nullptr, nullptr, 0, 0);
}

inline void ConstructDataHandleForObj(
    vox::DataHandle::Self *outHandle, VoxEngineInternalLayout *engine, DataObjLayout *dataObj)
{
  const uint32_t slot = dataObj->cookieSlot;
  vox::DataHandle::Construct(
      outHandle,
      ReadSplitInt64(dataObj->idLo, dataObj->idHi),
      reinterpret_cast<vox::VoxEngineInternal::Self **>(&vox::VoxEngineInternal::s_voxEngineInternal),
      reinterpret_cast<vox::Handlable::Self *>(dataObj),
      engine->cookieGenerations[slot],
      slot);
}

inline void ConstructEmitterHandleForObj(
    vox::EmitterHandle::Self *outHandle, VoxEngineInternalLayout *engine, EmitterObjLayout *emitter)
{
  const uint32_t slot = emitter->cookieSlot;
  vox::EmitterHandle::Construct(
      outHandle,
      ReadSplitInt64(emitter->idLo, emitter->idHi),
      reinterpret_cast<vox::VoxEngineInternal::Self **>(&vox::VoxEngineInternal::s_voxEngineInternal),
      reinterpret_cast<vox::Handlable::Self *>(emitter),
      engine->cookieGenerations[slot],
      slot);
}

inline void RegisterPendingDataObj(
    vox::DataHandle::Self *outHandle, VoxEngineInternalLayout *engine, DataObjLayout *dataObj)
{
  const uint32_t slot = engine->nextCookieSlot;
  dataObj->cookieSlot = slot;
  RawHandleStorage tempHandle;
  ConstructDataHandleForObj(tempHandle.AsDataHandle(), engine, dataObj);
  engine->nextCookieSlot = (slot + 1u) & kCookieSlotMask;

  vox::AccessController::GetWriteAccess(engine->pendingDataAccess.AsSelf());
  vox::HandlableContainer::Add(
      engine->pendingDataObjects.AsSelf(),
      reinterpret_cast<vox::Handlable::Self *>(dataObj));
  vox::AccessController::ReleaseWriteAccess(engine->pendingDataAccess.AsSelf());

  vox::DataHandle::Construct(outHandle, tempHandle.AsDataHandle());
  vox::DataHandle::Destroy(tempHandle.AsDataHandle());
}

inline void RegisterPendingEmitter(
    vox::EmitterHandle::Self *outHandle,
    VoxEngineInternalLayout *engine,
    EmitterObjLayout *emitter,
    bool setDefaultMasterDsp)
{
  const uint32_t slot = engine->nextCookieSlot;
  emitter->cookieSlot = slot;
  RawHandleStorage tempHandle;
  ConstructEmitterHandleForObj(tempHandle.AsEmitterHandle(), engine, emitter);
  engine->nextCookieSlot = (slot + 1u) & kCookieSlotMask;

  vox::AccessController::GetWriteAccess(engine->pendingEmitterAccess.AsSelf());
  vox::HandlableContainer::Add(
      engine->pendingEmitters.AsSelf(),
      reinterpret_cast<vox::Handlable::Self *>(emitter));
  vox::AccessController::ReleaseWriteAccess(engine->pendingEmitterAccess.AsSelf());

  if (setDefaultMasterDsp)
  {
    vox::EmitterObj::SetDSPParameter(
        reinterpret_cast<vox::EmitterObj::Self *>(emitter), 0, const_cast<char *>("master"));
  }

  vox::EmitterHandle::Construct(outHandle, tempHandle.AsEmitterHandle());
  vox::EmitterHandle::Destroy(tempHandle.AsEmitterHandle());
}

// ----------------------------------------------------------------------------
// JSON debug serializer matching libstdc++ std::stringstream ABI for Serialize()
// ----------------------------------------------------------------------------

struct JsonDebugSerializer {
  int precision;
  int (**istreamVptr)(int);
  int gcount;
  int (**ostreamVptr)(int);
  uint32_t strbufHdr[3];
  uint8_t *inEnd;
  void *outBeg;
  uint8_t *outCur;
  int outEnd;
  char loc[4];
  int mode;
  uint32_t *str;
  uint32_t iosBase[29];
  char fill;
  char fillInit;
  int rdbuf;
  int ctype;
  int numPut;
  int numGet;
  VoxListHead isFirstItemStack;
  VoxListHead isArrayStack;

  void WriteRaw(const char *text, int len)
  {
    g4_std_compat::ostream_write(
        reinterpret_cast<int *>(&ostreamVptr),
        static_cast<int>(reinterpret_cast<uintptr_t>(text)),
        len);
  }

  void SetStreamPrecision(int newPrecision)
  {
    precision = newPrecision;
    const uintptr_t vbaseOffset =
        reinterpret_cast<uintptr_t>(*(ostreamVptr - 3));
    *reinterpret_cast<uint32_t *>(
        reinterpret_cast<char *>(strbufHdr) + vbaseOffset) = static_cast<uint32_t>(newPrecision);
  }

  void Init()
  {
    precision = 6;
    sub_1900810(iosBase);
    iosBase[28] = 0;
    fill = 0;
    fillInit = 0;
    rdbuf = 0;
    ctype = 0;
    numPut = 0;
    iosBase[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_20AA2C0));
    numGet = 0;

    istreamVptr = reinterpret_cast<int (**)(int)>(&off_20AAF2C);
    *reinterpret_cast<int (***)(int)>(
        reinterpret_cast<char *>(&istreamVptr) + *(&off_20AAF2C - 3)) =
        reinterpret_cast<int (**)(int)>(&off_20AAF40);
    gcount = 0;
    sub_19119D0(
        reinterpret_cast<char *>(&istreamVptr) +
            reinterpret_cast<uintptr_t>(*(istreamVptr - 3)),
        0);

    ostreamVptr = reinterpret_cast<int (**)(int)>(&off_20AAEEC);
    *reinterpret_cast<uint32_t *>(
        reinterpret_cast<char *>(&ostreamVptr) + *(&off_20AAEEC - 3)) =
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_20AAF00));
    sub_19119D0(
        reinterpret_cast<char *>(&ostreamVptr) +
            reinterpret_cast<uintptr_t>(*(ostreamVptr - 3)),
        0);

    istreamVptr = reinterpret_cast<int (**)(int)>(&off_20AAF6C);
    *reinterpret_cast<int (***)(int)>(
        reinterpret_cast<char *>(&istreamVptr) + *(&off_20AAF6C - 3)) =
        reinterpret_cast<int (**)(int)>(&off_20AAF94);

    strbufHdr[1] = 0;
    strbufHdr[2] = 0;
    inEnd = nullptr;
    outBeg = nullptr;
    outCur = nullptr;
    outEnd = 0;
    istreamVptr = reinterpret_cast<int (**)(int)>(&off_20AAFEC);
    iosBase[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_20AB014));
    ostreamVptr = reinterpret_cast<int (**)(int)>(&off_20AB000);
    strbufHdr[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_20AB2C8));
    sub_1903A70(loc);
    mode = 24;
    strbufHdr[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_20AADA8));
    str = &dword_213B814;
    sub_19119D0(iosBase, strbufHdr);

    isFirstItemStack.InitEmpty();
    isArrayStack.InitEmpty();
    SetStreamPrecision(precision);
  }

  void Destroy()
  {
    auto freeStack = [](VoxListHead &stack) {
      VoxListHead *node = stack.next;
      while (node != &stack)
      {
        VoxListHead *next = node->next;
        opDelete(node);
        node = next;
      }
    };
    freeStack(isArrayStack);
    freeStack(isFirstItemStack);

    istreamVptr = reinterpret_cast<int (**)(int)>(&off_20AAFEC);
    iosBase[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_20AB014));
    ostreamVptr = reinterpret_cast<int (**)(int)>(&off_20AB000);
    strbufHdr[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_20AADA8));
    ReleaseCowStringRep(str);

    strbufHdr[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_20AB2C8));
    sub_1902180(loc);
    istreamVptr = reinterpret_cast<int (**)(int)>(&off_20AAF6C);
    *reinterpret_cast<int (***)(int)>(
        reinterpret_cast<char *>(&istreamVptr) + *(&off_20AAF6C - 3)) =
        reinterpret_cast<int (**)(int)>(&off_20AAF94);
    ostreamVptr = reinterpret_cast<int (**)(int)>(&off_20AAEEC);
    *reinterpret_cast<uint32_t *>(
        reinterpret_cast<char *>(&ostreamVptr) + *(&off_20AAEEC - 3)) =
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_20AAF00));
    istreamVptr = reinterpret_cast<int (**)(int)>(&off_20AAF2C);
    *reinterpret_cast<int (***)(int)>(
        reinterpret_cast<char *>(&istreamVptr) + *(&off_20AAF2C - 3)) =
        reinterpret_cast<int (**)(int)>(&off_20AAF40);
    gcount = 0;
    iosBase[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_20AA2C0));
    sub_1900B90(iosBase);
  }

  void PushStackFlag(VoxListHead &stack, uint8_t value)
  {
    auto *node = reinterpret_cast<VoxListNodeBool *>(static_cast<uintptr_t>(opNew(sizeof(VoxListNodeBool))));
    if (reinterpret_cast<uintptr_t>(node) != static_cast<uintptr_t>(-8))
      node->value = value;
    ListHook(node, stack.next);
  }

  bool EmitCommaIfArrayElement()
  {
    if (isArrayStack.IsEmpty() ||
        reinterpret_cast<VoxListNodeBool *>(isArrayStack.next)->value == 0)
    {
      return true;
    }
    if (isFirstItemStack.IsEmpty())
      return false;

    auto *firstFlag = reinterpret_cast<VoxListNodeBool *>(isFirstItemStack.next);
    if (firstFlag->value != 0)
      firstFlag->value = 0;
    else
      WriteRaw(",", 1);
    return true;
  }

  void BeginContainer(uint8_t isArray, const char *openBrace)
  {
    if (!EmitCommaIfArrayElement())
      return;
    PushStackFlag(isFirstItemStack, 1);
    PushStackFlag(isArrayStack, isArray);
    WriteRaw(openBrace, 1);
  }

  void EndContainer(const char *closeBrace)
  {
    if (isFirstItemStack.IsEmpty() || isArrayStack.IsEmpty())
      return;
    VoxListHead *firstTop = isFirstItemStack.next;
    ListUnhook(firstTop);
    opDelete(firstTop);
    VoxListHead *arrayTop = isArrayStack.next;
    ListUnhook(arrayTop);
    opDelete(arrayTop);
    WriteRaw(closeBrace, 1);
  }

  void WriteKey(const char *key, int keyLen)
  {
    if (isFirstItemStack.IsEmpty())
      return;
    auto *firstFlag = reinterpret_cast<VoxListNodeBool *>(isFirstItemStack.next);
    if (firstFlag->value != 0)
      firstFlag->value = 0;
    else
      WriteRaw(",", 1);
    WriteRaw("\"", 1);
    WriteRaw(key, keyLen);
    WriteRaw("\":", 2);
  }

  void WriteDoubleField(const char *key, int keyLen, double value)
  {
    if (isFirstItemStack.IsEmpty())
      return;
    WriteKey(key, keyLen);
    g4_std::ostream::op_shl_double(&ostreamVptr, DoubleBitsToInt64(value));
  }

  void ExtractToCowString(uint32_t *outStrSlot)
  {
    uint32_t *tempSlot = &dword_213B814;
    if (outCur != nullptr)
    {
      const uint8_t *endPtr = (outCur > inEnd) ? outCur : inEnd;
      const uint8_t *begPtr = static_cast<const uint8_t *>(outBeg);
      uint32_t *builtData = &dword_213B814;
      if (endPtr != begPtr)
      {
        if (begPtr == nullptr)
        {
          if (endPtr != nullptr)
            sub_18FFFD0("basic_string::_S_construct null not valid");
          auto *rep = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_1938930(0, 0)));
          builtData = rep + 3;
          if (rep != dword_213B808)
          {
            rep[2] = 0;
            rep[0] = 0;
            *reinterpret_cast<uint8_t *>(builtData) = 0;
          }
        }
        else
        {
          const size_t len = static_cast<size_t>(endPtr - begPtr);
          auto *rep = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_1938930(len, 0)));
          builtData = rep + 3;
          if (len == 1)
            *reinterpret_cast<uint8_t *>(builtData) = *begPtr;
          else
            std::memcpy(builtData, begPtr, len);
          if (rep != dword_213B808)
          {
            rep[2] = 0;
            rep[0] = static_cast<uint32_t>(len);
            reinterpret_cast<uint8_t *>(builtData)[len] = 0;
          }
        }
      }
      g4_std::string::assign_str(&tempSlot, &builtData);
      ReleaseCowStringRep(builtData);
    }
    else
    {
      g4_std::string::assign_str(&tempSlot, &str);
    }

    sub_1937C90(outStrSlot, &tempSlot);
    ReleaseCowStringRep(tempSlot);
  }
};

static_assert(offsetof(JsonDebugSerializer, istreamVptr) == 0x04, "serializer layout mismatch");
static_assert(offsetof(JsonDebugSerializer, ostreamVptr) == 0x0C, "serializer layout mismatch");
static_assert(offsetof(JsonDebugSerializer, strbufHdr) == 0x10, "serializer layout mismatch");
static_assert(offsetof(JsonDebugSerializer, iosBase) == 0x38, "serializer layout mismatch");
static_assert(offsetof(JsonDebugSerializer, fill) == 0xAC, "serializer layout mismatch");
static_assert(offsetof(JsonDebugSerializer, isFirstItemStack) == 0xC0, "serializer layout mismatch");
static_assert(offsetof(JsonDebugSerializer, isArrayStack) == 0xC8, "serializer layout mismatch");
static_assert(sizeof(JsonDebugSerializer) == 0xD0, "JsonDebugSerializer size mismatch");

// ----------------------------------------------------------------------------
// Helper to apply an operation to every emitter belonging to a group
// ----------------------------------------------------------------------------

template <typename Fn>
int ApplyToEmitterGroup(VoxEngineInternalLayout *engine, unsigned int groupId, Fn &&action)
{
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  vox::AccessController::GetReadAccess(engine->pendingEmitterAccess.AsSelf());

  HandlableContainerLayout *containers[2] = {&engine->emitters, &engine->pendingEmitters};
  for (HandlableContainerLayout *container : containers)
  {
    VoxRbTreeNode *endNode = ContainerEnd(container);
    for (VoxRbTreeNode *node = ContainerBegin(container); node != endNode; node = RbTreeNext(node))
    {
      auto *emitter = static_cast<vox::EmitterObj::Self *>(node->value);
      if (static_cast<uint8_t>(vox::EmitterObj::IsChild(0.0L, emitter, groupId)) != 0)
        action(emitter);
    }
  }

  vox::AccessController::ReleaseReadAccess(engine->pendingEmitterAccess.AsSelf());
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf())));
}

// ----------------------------------------------------------------------------
// Migrated EmitterObj constructor (binary VA: 0x102e920)
// Original: vox::EmitterObj::EmitterObj(long long, int, int,
//   vox::DriverSourceParam&, vox::DriverSourceInterface*,
//   vox::DecoderCursorInterface*, vox::DataObj*)
// ----------------------------------------------------------------------------
void VoxEmitterObj_ConstructFromDriverParam(
    vox::EmitterObj::Self *emitterSelf,
    int64_t id,
    int priority,
    int priorityBankId,
    vox::DriverSourceParam::Self *sourceParam,
    vox::DriverSourceInterface *driverSource,
    vox::DecoderCursorInterface *decoderCursor,
    vox::DataObj::Self *dataObjSelf)
{
  EmitterObjLayout *emitter = AsEmitterObj(emitterSelf);
  const auto *paramIn = reinterpret_cast<const DriverSourceParamLayout *>(sourceParam);
  DataObjLayout *dataObj = AsDataObj(dataObjSelf);

  // Handlable base initialization.
  emitter->vptr = &off_208D8C8;
  WriteSplitInt64(emitter->idLo, emitter->idHi, id);
  emitter->refCount = 0;
  vox::Mutex::Construct(reinterpret_cast<vox::Mutex::Self *>(&emitter->mutex));

  // EmitterObj fields initialization.
  emitter->field18 = 0;
  emitter->bytesPerSecond = 1;
  emitter->vptr = &off_208D8E0;
  emitter->priority = priority;
  emitter->priorityBankId = static_cast<uint32_t>(priorityBankId);
  emitter->groupId = 0;
  emitter->inPriorityBank = 0;

  emitter->gain = 1.0f;
  emitter->gainModifier = 1.0f;
  emitter->effectiveGain = 1.0f;
  emitter->fadeGainStart = 0.0f;
  emitter->fadeGainTarget = 1.0f;
  emitter->fadeGainDuration = 0.0f;
  emitter->fadeGainElapsed = 0.0f;
  emitter->fadeGainDone = 1;
  emitter->fadeOutStart = 0.0f;
  emitter->fadeOutTarget = 1.0f;
  emitter->fadeOutDuration = 0.0f;
  emitter->fadeOutElapsed = 0.0f;
  emitter->fadeOutDone = 1;
  emitter->field68 = 1.0f;
  emitter->field6C = 0;

  emitter->pitch = 1.0f;
  emitter->pitchModifier = 1.0f;
  emitter->dopplerPitch = 1.0f;
  emitter->effectivePitch = 1.0f;
  emitter->fadePitchCurrent = 1.0f;
  emitter->fadePitchStart = 0.0f;
  emitter->fadePitchTarget = 1.0f;
  emitter->fadePitchDuration = 0.0f;
  emitter->fadePitchElapsed = 0.0f;
  emitter->fadePitchDone = 1;
  emitter->field98 = 1.0f;
  emitter->field9C = 0;

  emitter->fieldA0 = 0;
  emitter->fieldA4 = 0;
  emitter->fieldA8 = 0;
  emitter->fieldA9 = 0;
  emitter->fieldAA = 0;
  emitter->fieldAB = 0;
  emitter->fieldAC = 0;
  emitter->fieldB0 = 0;
  emitter->fieldB4 = 0;
  emitter->fieldB8 = 0;
  emitter->fadeTickSec = kDefaultFadeTickSec;
  emitter->stateCallbackFn = 0;
  emitter->stateCallbackUserData = 0;
  emitter->fieldC8 = 0;
  emitter->fieldCC = 0;
  emitter->fieldD0 = 0;
  emitter->fieldD1 = 0;

  emitter->sourceParam.vptr = &off_208D968;
  emitter->sourceParam.flags = paramIn->flags;
  emitter->sourceParam.bufferDurationMs = paramIn->bufferDurationMs;

  emitter->fieldE0 = 1;
  emitter->fieldE4 = 0;
  emitter->musicFadeSec = kDefaultMusicFadeSec;
  emitter->busNameStr = byte_20E1FB4;
  emitter->fieldF0 = 0;
  emitter->fieldF4 = 0;
  std::memset(emitter->posAndVel, 0, sizeof(emitter->posAndVel));
  vox::Vox3DEmitterParameters::Construct(
      reinterpret_cast<vox::Vox3DEmitterParameters::Self *>(&emitter->params3D));

  emitter->driverSource = driverSource;
  emitter->decoderCursor = decoderCursor;
  emitter->dataObj = dataObj;
  emitter->field13C = 0;
  emitter->field140 = 0;
  emitter->decodeBuffers = {nullptr, nullptr, nullptr};
  emitter->bufferSizeBytes = 0;
  emitter->field15C = 0;
  emitter->hasError = 0;
  emitter->mustInitDriverSource = 0;
  emitter->uid = -1;
  emitter->field174 = 0;
  emitter->field178 = 1.0f;
  emitter->field17C = 0;
  emitter->field180 = 0;
  emitter->field184 = 1;
  emitter->userDataId = -1;
  emitter->userDataFlag = 0;
  emitter->field190 = 0;
  emitter->field194 = 0;
  emitter->decoderType = -1;
  emitter->field19C = 0;
  emitter->dspParamQueue.InitEmpty();
  emitter->defaultInteractiveMusicState = byte_20E1FB4;

  TraceScopeEnter();

  const auto *cursorHdr = reinterpret_cast<const DecoderCursorHeader *>(emitter->decoderCursor);
  if (DriverSourceAllowBufferReference(emitter->driverSource) &&
      DecoderCursorAllowBufferReference(emitter->decoderCursor))
  {
    const int32_t bytesPerFrame = (cursorHdr->format.bitsPerSample * cursorHdr->format.channels) / 8;
    emitter->bufferSizeBytes = cursorHdr->format.sampleCount * bytesPerFrame;
  }
  else
  {
    const int32_t durationMs =
        (emitter->sourceParam.bufferDurationMs > 0) ? emitter->sourceParam.bufferDurationMs : 1;
    const int32_t samplesPerBuffer = (cursorHdr->format.sampleRate * durationMs) / 1000;
    const int32_t bytesPerFrame = (cursorHdr->format.bitsPerSample * cursorHdr->format.channels) / 8;
    emitter->bufferSizeBytes = bytesPerFrame * samplesPerBuffer;
  }

  if (emitter->bufferSizeBytes <= 0)
    emitter->hasError = 1;

  std::memset(emitter->dirty3DFlags, 0, sizeof(emitter->dirty3DFlags));
  emitter->currentBufferIndex = 0;
  emitter->bufferCount = 0;

  if (decoderCursor != nullptr && emitter->driverSource != nullptr)
  {
    const int32_t bytesPerSample = cursorHdr->format.bitsPerSample >> 3;
    emitter->totalBytes = cursorHdr->format.sampleCount * cursorHdr->format.channels * bytesPerSample;
    emitter->bytesPerSecond = cursorHdr->format.sampleRate * cursorHdr->format.channels * bytesPerSample;

    if (!DriverSourceAllowBufferReference(emitter->driverSource))
    {
      emitter->bufferCount = 1;
      if (DecoderCursorAllowBufferReference(emitter->decoderCursor))
      {
        emitter->decodeBuffers.AssignSingleNull();
      }
      else
      {
        void *decodeBuf = VoxAlloc(
            static_cast<size_t>(emitter->bufferSizeBytes), kVoxInternalFile, "EmitterObj", 5296);
        emitter->decodeBuffers.PushBack(decodeBuf);
        if (emitter->decodeBuffers.begin[0] == nullptr)
          emitter->bufferCount = 0;
      }
    }
    else
    {
      const int32_t driverBufCount = DriverSourceGetBufferCount(emitter->driverSource);
      if (DecoderCursorAllowBufferReference(emitter->decoderCursor))
      {
        emitter->bufferCount = 1;
        emitter->decodeBuffers.AssignSingleNull();
      }
      else
      {
        emitter->decodeBuffers.Reserve(static_cast<size_t>(driverBufCount + 1), "internal_new");
        for (int32_t i = 0; i <= driverBufCount; ++i)
        {
          void *decodeBuf = VoxAlloc(
              static_cast<size_t>(emitter->bufferSizeBytes), kVoxInternalFile, "EmitterObj", 5277);
          emitter->decodeBuffers.PushBack(decodeBuf);
          if (emitter->decodeBuffers.begin[i] == nullptr)
            break;
          ++emitter->bufferCount;
        }
      }
    }

    if (emitter->bufferCount == 0)
      emitter->hasError = 1;
    vox::EmitterObj::SetDefaultParameters(reinterpret_cast<pthread_mutex_t **>(emitter));
  }
  else
  {
    emitter->hasError = 1;
  }

  if (emitter->dataObj->loadStatus == kDataStatusReady && emitter->dataObj->decoder != nullptr)
    emitter->decoderType = DecoderGetType(emitter->dataObj->decoder);

  TraceScopeExit();
}

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::AddPriorityBank  (binary VA: 0x1021750)
// Original: vox::VoxEngineInternal::AddPriorityBank
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::AddPriorityBank(int enginePtr, int settings)
{
  VoxEngineInternalLayout *engine = AsEngineFromInt(enginePtr);
  if (engine->priorityBankManager == nullptr)
    return -1;
  return vox::PriorityBankManager::AddPriorityBank(
      static_cast<int>(reinterpret_cast<uintptr_t>(engine->priorityBankManager)), settings);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::ReconfigurePriorityBank  (binary VA: 0x1021790)
// Original: vox::VoxEngineInternal::ReconfigurePriorityBank
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::ReconfigurePriorityBank(int enginePtr, unsigned int bankId, int settings)
{
  VoxEngineInternalLayout *engine = AsEngineFromInt(enginePtr);
  if (engine->priorityBankManager == nullptr)
    return 0;
  return vox::PriorityBankManager::SetPriorityBank(engine->priorityBankManager, bankId, settings);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::GetPriorityBankId  (binary VA: 0x10217d0)
// Original: vox::VoxEngineInternal::GetPriorityBankId
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::GetPriorityBankId(vox::PriorityBankManager::Self **self, char *bankName)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  if (engine->priorityBankManager == nullptr)
    return -1;
  return vox::PriorityBankManager::GetPriorityBankId(engine->priorityBankManager, bankName);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::Initialize  (binary VA: 0x1021810)
// Original: vox::VoxEngineInternal::Initialize
// ----------------------------------------------------------------------------
vox::FileSystemStdio::Self * vox::VoxEngineInternal::Initialize(vox::VoxEngineInternal::Self *self)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  if (engine->driver == nullptr)
    engine->driver = reinterpret_cast<vox::DriverInterface *>(vox::CreateDriver());
  return reinterpret_cast<vox::FileSystemStdio::Self *>(vox::FileSystemInterface::GetInstance());
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::SetMicrophoneCallback  (binary VA: 0x1021860)
// Original: vox::VoxEngineInternal::SetMicrophoneCallback
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::SetMicrophoneCallback(int enginePtr, int receptor)
{
  VoxEngineInternalLayout *engine = AsEngineFromInt(enginePtr);
  if (engine->driver == nullptr)
    return 0;

  vox::Mutex::Lock(&engine->engineMutex);
  const uint8_t ok = G4_VCALL<uint8_t>(engine->driver, 68, receptor);
  vox::Mutex::Unlock(&engine->engineMutex);
  return ok;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::RemoveMicrophoneCallback  (binary VA: 0x10218e0)
// Original: vox::VoxEngineInternal::RemoveMicrophoneCallback
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::VoxEngineInternal::RemoveMicrophoneCallback(pthread_mutex_t **self)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  if (engine->driver == nullptr)
    return nullptr;

  vox::Mutex::Lock(&engine->engineMutex);
  G4_VCALL<void>(engine->driver, 72);
  return vox::Mutex::Unlock(&engine->engineMutex);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::RegisterAudioDataSink  (binary VA: 0x1021940)
// Original: vox::VoxEngineInternal::RegisterAudioDataSink
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::RegisterAudioDataSink()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::UnregisterAudioDataSink  (binary VA: 0x1021950)
// Original: vox::VoxEngineInternal::UnregisterAudioDataSink
// ----------------------------------------------------------------------------
void vox::VoxEngineInternal::UnregisterAudioDataSink()
{
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::Suspend  (binary VA: 0x1021960)
// Original: vox::VoxEngineInternal::Suspend
// ----------------------------------------------------------------------------
void vox::VoxEngineInternal::Suspend(pthread_mutex_t **self)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  if (engine->driver == nullptr)
    return;

  vox::Mutex::Lock(&engine->engineMutex);
  if (engine->suspendCount == 0 && engine->driver != nullptr)
    G4_VCALL<void>(engine->driver, 16);
  ++engine->suspendCount;
  vox::Mutex::Unlock(&engine->engineMutex);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::IsSuspended  (binary VA: 0x10219e0)
// Original: vox::VoxEngineInternal::IsSuspended
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::IsSuspended(pthread_mutex_t **self)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::Mutex::Lock(&engine->engineMutex);
  const bool suspended = engine->suspendCount > 0;
  vox::Mutex::Unlock(&engine->engineMutex);
  return suspended ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::ResetDriver  (binary VA: 0x1021a40)
// Original: vox::VoxEngineInternal::ResetDriver
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::VoxEngineInternal::ResetDriver(pthread_mutex_t **self)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::Mutex::Lock(&engine->engineMutex);
  if (engine->driver != nullptr)
    G4_VCALL<void>(engine->driver, 24);
  return vox::Mutex::Unlock(&engine->engineMutex);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::RegisterStreamType  (binary VA: 0x1021aa0)
// Original: vox::VoxEngineInternal::RegisterStreamType
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::RegisterStreamType(
    vox::VoxEngineInternal::Self *self, vox::StreamInterface::Self *(*factory)(void *))
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  const int32_t id = engine->streamFactoryCount;
  if (id >= kMaxRegisteredFactories)
    return -1;
  engine->streamFactoryCount = id + 1;
  engine->streamFactories[id] = reinterpret_cast<StreamFactoryFn>(factory);
  return id;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::RegisterDecoderType  (binary VA: 0x1021ad0)
// Original: vox::VoxEngineInternal::RegisterDecoderType
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::RegisterDecoderType(int enginePtr, int factory)
{
  VoxEngineInternalLayout *engine = AsEngineFromInt(enginePtr);
  const int32_t id = engine->decoderFactoryCount;
  if (id >= kMaxRegisteredFactories)
    return -1;
  engine->decoderFactoryCount = id + 1;
  engine->decoderFactories[id] =
      reinterpret_cast<DecoderFactoryFn>(static_cast<uintptr_t>(factory));
  return id;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::DebugStreamCreate  (binary VA: 0x1021b00)
// Original: vox::VoxEngineInternal::DebugStreamCreate
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::DebugStreamCreate(vox::VoxEngineInternal::Self *self)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::VoxDebugStreamManager::Self *mgr = engine->debugStreamManager;
  if (mgr == nullptr)
    return -1;

  vox::VoxDebugStreamManager::Lock(mgr);
  const int streamId = vox::VoxDebugStreamManager::CreateDebugStream(engine->debugStreamManager);
  vox::VoxDebugStreamManager::Unlock(mgr);
  return streamId;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::DebugStreamDestroy  (binary VA: 0x1021b70)
// Original: vox::VoxEngineInternal::DebugStreamDestroy
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::DebugStreamDestroy(vox::VoxEngineInternal::Self *self, int streamId)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::VoxDebugStreamManager::Self *mgr = engine->debugStreamManager;
  if (mgr == nullptr)
    return 0;

  vox::VoxDebugStreamManager::Lock(mgr);
  const uint8_t destroyed =
      vox::VoxDebugStreamManager::DestroyDebugStream(engine->debugStreamManager, streamId);
  vox::VoxDebugStreamManager::Unlock(mgr);
  return destroyed;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::DebugStreamGetMessageCount  (binary VA: 0x1021be0)
// Original: vox::VoxEngineInternal::DebugStreamGetMessageCount
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::DebugStreamGetMessageCount(
    vox::VoxEngineInternal::Self *self, int streamId)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::VoxDebugStreamManager::Self *mgr = engine->debugStreamManager;
  if (mgr == nullptr)
    return -1;

  vox::VoxDebugStreamManager::Lock(mgr);
  auto *stream = reinterpret_cast<VoxDebugStreamLayout *>(
      vox::VoxDebugStreamManager::GetStream(engine->debugStreamManager, streamId));
  int count = -1;
  if (stream != nullptr && stream->isDestroyed == 0)
  {
    count = 0;
    for (VoxListHead *node = stream->messageQueue.next;
         node != &stream->messageQueue;
         node = node->next)
    {
      ++count;
    }
  }
  vox::VoxDebugStreamManager::Unlock(mgr);
  return count;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::DebugStreamGetTopMessageSize  (binary VA: 0x1021c70)
// Original: vox::VoxEngineInternal::DebugStreamGetTopMessageSize
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::DebugStreamGetTopMessageSize(
    vox::VoxEngineInternal::Self *self, int streamId)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::VoxDebugStreamManager::Self *mgr = engine->debugStreamManager;
  if (mgr == nullptr)
    return -1;

  vox::VoxDebugStreamManager::Lock(mgr);
  auto *stream = reinterpret_cast<VoxDebugStreamLayout *>(
      vox::VoxDebugStreamManager::GetStream(engine->debugStreamManager, streamId));
  int sizeWithNull = -1;
  if (stream != nullptr && stream->isDestroyed == 0 && !stream->messageQueue.IsEmpty())
  {
    auto *front = reinterpret_cast<VoxListNodeCowString *>(stream->messageQueue.next);
    sizeWithNull = static_cast<int>(*(front->strData - 3)) + 1;
  }
  vox::VoxDebugStreamManager::Unlock(mgr);
  return sizeWithNull;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::DebugStreamGetMessage  (binary VA: 0x1021d10)
// Original: vox::VoxEngineInternal::DebugStreamGetMessage
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::DebugStreamGetMessage(
    vox::VoxEngineInternal::Self *self, int streamId, char *dest, int bufferSize)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::VoxDebugStreamManager::Self *mgr = engine->debugStreamManager;
  if (mgr == nullptr)
    return 0;

  vox::VoxDebugStreamManager::Lock(mgr);
  auto *stream = reinterpret_cast<VoxDebugStreamLayout *>(
      vox::VoxDebugStreamManager::GetStream(engine->debugStreamManager, streamId));
  if (stream == nullptr || stream->isDestroyed != 0 || stream->messageQueue.IsEmpty())
  {
    vox::VoxDebugStreamManager::Unlock(mgr);
    return 0;
  }

  auto *front = reinterpret_cast<VoxListNodeCowString *>(stream->messageQueue.next);
  uint32_t *strData = front->strData;
  const int32_t msgLen = static_cast<int32_t>(*(strData - 3));
  if (msgLen >= bufferSize)
  {
    vox::VoxDebugStreamManager::Unlock(mgr);
    return 0;
  }

  std::memcpy(dest, strData, static_cast<size_t>(msgLen));
  dest[msgLen] = '\0';

  ListUnhook(front);
  ReleaseCowStringRep(front->strData);
  VoxFree(front);
  vox::VoxDebugStreamManager::Unlock(mgr);
  return 1;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::DebugStreamSendCommand  (binary VA: 0x1021e20)
// Original: vox::VoxEngineInternal::DebugStreamSendCommand
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::DebugStreamSendCommand(
    vox::VoxEngineInternal::Self *self, int streamId, char *command)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::VoxDebugStreamManager::Self *mgr = engine->debugStreamManager;
  if (command == nullptr || mgr == nullptr)
    return 0;

  vox::VoxDebugStreamManager::Lock(mgr);
  auto *stream = reinterpret_cast<VoxDebugStreamLayout *>(
      vox::VoxDebugStreamManager::GetStream(engine->debugStreamManager, streamId));
  if (stream == nullptr || stream->isDestroyed != 0)
  {
    vox::VoxDebugStreamManager::Unlock(mgr);
    return 0;
  }

  uint32_t *cmdStr = nullptr;
  g4_std::string::construct_from_cstr(&cmdStr, command);

  auto *node = static_cast<VoxListNodeCowString *>(
      VoxAlloc(sizeof(VoxListNodeCowString), kVoxMemoryFile, "internal_new", 181));
  if (reinterpret_cast<uintptr_t>(node) != static_cast<uintptr_t>(-8))
    g4_std::string::construct_copy(&node->strData, &cmdStr);
  ListHook(node, &stream->commandQueue);

  ReleaseCowStringRep(cmdStr);
  vox::VoxDebugStreamManager::Unlock(mgr);
  return 1;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::GetInitTime  (binary VA: 0x1021f60)
// Original: vox::VoxEngineInternal::GetInitTime
// ----------------------------------------------------------------------------
long double vox::VoxEngineInternal::GetInitTime(vox::VoxEngineInternal::Self *self)
{
  const VoxEngineInternalLayout *engine = AsEngine(self);
  return ReadSplitDouble(engine->initTimeLo, engine->initTimeHi);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::Update3D  (binary VA: 0x1021f70)
// Original: vox::VoxEngineInternal::Update3D
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::Update3D(vox::VoxEngineInternal::Self *self)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  if (engine->driver == nullptr)
    return 0;

  int lastResult = static_cast<int>(reinterpret_cast<uintptr_t>(engine->driver));

  auto flushParam = [&](int dirtyIndex, int paramId, void *valuePtr) {
    if (engine->dirty3DParams[dirtyIndex] != 0)
    {
      lastResult = G4_VCALL<int>(engine->driver, 40, paramId, valuePtr);
      engine->dirty3DParams[dirtyIndex] = 0;
    }
  };

  flushParam(0, 0, &engine->general3DParams.dopplerFactor);
  flushParam(1, 1, &engine->general3DParams.speedOfSound);
  flushParam(2, 2, &engine->general3DParams.distanceModel);
  flushParam(3, 3, &engine->general3DParams.coordSystem);
  flushParam(4, 4, engine->listenerPosition);
  flushParam(5, 5, engine->listenerVelocity);

  if (engine->dirty3DParams[6] != 0)
  {
    float orientationCopy[6];
    std::memcpy(orientationCopy, engine->listenerOrientation, sizeof(orientationCopy));
    lastResult = G4_VCALL<int>(engine->driver, 40, 6, orientationCopy);
    engine->dirty3DParams[6] = 0;
  }

  for (int i = 0; i < 18; ++i)
  {
    const int paramId = 7 + i;
    flushParam(paramId, paramId, &engine->general3DParams.extendedParams[i]);
  }

  return lastResult;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::UpdateDSP  (binary VA: 0x10225f0)
// Original: vox::VoxEngineInternal::UpdateDSP
// ----------------------------------------------------------------------------
char * vox::VoxEngineInternal::UpdateDSP(vox::VoxEngineInternal::Self *self)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  while (!engine->busRoutingChanges.IsEmpty())
  {
    auto *node = reinterpret_cast<VoxListNodePtr *>(engine->busRoutingChanges.prev);
    auto *change = static_cast<BusRoutingChange *>(node->value);
    ListUnhook(node);
    VoxFree(node);

    if (engine->driver != nullptr)
      G4_VCALL<void>(engine->driver, 44, 0, change);

    if (change != nullptr)
    {
      if (change->sourceBusName != nullptr)
        VoxFree(change->sourceBusName);
      if (change->destBusName != nullptr)
        VoxFree(change->destBusName);
      VoxFree(change);
    }
  }
  return reinterpret_cast<char *>(engine->busRoutingChanges.next);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::LoadGroupSnapshotConfiguration  (binary VA: 0x10226c0)
// Original: vox::VoxEngineInternal::LoadGroupSnapshotConfiguration
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::LoadGroupSnapshotConfiguration(
    pthread_mutex_t **self, const char *configPath)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::Mutex::Lock(&engine->engineMutex);
  int result = 0;
  if (engine->groupManager != nullptr)
    result = vox::GroupManager::LoadSnapshotConfiguration(engine->groupManager, configPath);
  vox::Mutex::Unlock(&engine->engineMutex);
  return result;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::PushGroupSnapshot  (binary VA: 0x1022730)
// Original: vox::VoxEngineInternal::PushGroupSnapshot
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::PushGroupSnapshot(pthread_mutex_t **self, char *snapshotName)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::Mutex::Lock(&engine->engineMutex);
  int result = 0;
  if (engine->groupManager != nullptr)
    result = vox::GroupManager::PushGroupSnapshot(engine->groupManager, snapshotName);
  vox::Mutex::Unlock(&engine->engineMutex);
  return result;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::PopGroupSnapshot  (binary VA: 0x10227a0)
// Original: vox::VoxEngineInternal::PopGroupSnapshot
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::PopGroupSnapshot(pthread_mutex_t **self, char *snapshotName)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::Mutex::Lock(&engine->engineMutex);
  int result = 0;
  if (engine->groupManager != nullptr)
    result = vox::GroupManager::PopGroupSnapshot(engine->groupManager, snapshotName);
  vox::Mutex::Unlock(&engine->engineMutex);
  return result;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::ResetGroupSnapshot  (binary VA: 0x1022810)
// Original: vox::VoxEngineInternal::ResetGroupSnapshot
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::VoxEngineInternal::ResetGroupSnapshot(vox::VoxEngineInternal::Self *self)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::Mutex::Lock(&engine->engineMutex);
  if (engine->groupManager != nullptr)
    vox::GroupManager::ResetGroupSnapshot(engine->groupManager);
  return vox::Mutex::Unlock(&engine->engineMutex);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::SetMasterGain  (binary VA: 0x1022880)
// Original: vox::VoxEngineInternal::SetMasterGain
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::VoxEngineInternal::SetMasterGain(
    pthread_mutex_t **self, float gain, float fadeTimeSec)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::Mutex::Lock(&engine->engineMutex);
  if (engine->groupManager != nullptr)
    vox::GroupManager::SetVolume(engine->groupManager, 0, fmaxf(fminf(gain, 1.0f), 0.0f), fadeTimeSec);
  return vox::Mutex::Unlock(&engine->engineMutex);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::GetMasterGain  (binary VA: 0x1022910)
// Original: vox::VoxEngineInternal::GetMasterGain
// ----------------------------------------------------------------------------
long double vox::VoxEngineInternal::GetMasterGain(pthread_mutex_t **self)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  long double gain = 0.0;
  vox::Mutex::Lock(&engine->engineMutex);
  if (engine->groupManager != nullptr)
    gain = vox::GroupManager::GetVolume(engine->groupManager, 0);
  vox::Mutex::Unlock(&engine->engineMutex);
  return gain;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::SetDataSourceToUpdate  (binary VA: 0x1022980)
// Original: vox::VoxEngineInternal::SetDataSourceToUpdate
// ----------------------------------------------------------------------------
void vox::VoxEngineInternal::SetDataSourceToUpdate(
    pthread_mutex_t **self, vox::DataObj::Self *dataObjSelf)
{
  if (dataObjSelf == nullptr)
    return;

  VoxEngineInternalLayout *engine = AsEngine(self);
  DataObjLayout *dataObj = AsDataObj(dataObjSelf);
  vox::Mutex::Lock(&engine->dataUpdateQueueMutex);
  if (dataObj->isQueuedForUpdate == 0)
  {
    dataObj->isQueuedForUpdate = 1;
    auto *node = static_cast<VoxListNodePtr *>(
        VoxAlloc(sizeof(VoxListNodePtr), kVoxMemoryFile, "internal_new", 181));
    if (reinterpret_cast<uintptr_t>(node) != static_cast<uintptr_t>(-8))
      node->value = dataObj;
    ListHook(node, &engine->dataSourcesToUpdate);
  }
  vox::Mutex::Unlock(&engine->dataUpdateQueueMutex);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::GetCurrentDataSourceToUpdate  (binary VA: 0x1022a30)
// Original: vox::VoxEngineInternal::GetCurrentDataSourceToUpdate
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::GetCurrentDataSourceToUpdate(pthread_mutex_t **self)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::Mutex::Lock(&engine->dataUpdateQueueMutex);
  auto *front = reinterpret_cast<VoxListNodePtr *>(engine->dataSourcesToUpdate.next);
  void *dataObj = front->value;
  ListUnhook(front);
  VoxFree(front);
  vox::Mutex::Unlock(&engine->dataUpdateQueueMutex);
  return static_cast<int>(reinterpret_cast<uintptr_t>(dataObj));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::GetDataSourcesToUpdateSize  (binary VA: 0x1022aa0)
// Original: vox::VoxEngineInternal::GetDataSourcesToUpdateSize
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::GetDataSourcesToUpdateSize(pthread_mutex_t **self)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::Mutex::Lock(&engine->dataUpdateQueueMutex);
  int count = 0;
  for (VoxListHead *node = engine->dataSourcesToUpdate.next;
       node != &engine->dataSourcesToUpdate;
       node = node->next)
  {
    ++count;
  }
  vox::Mutex::Unlock(&engine->dataUpdateQueueMutex);
  return count;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::AddGroup  (binary VA: 0x1022af0)
// Original: vox::VoxEngineInternal::AddGroup
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::AddGroup(int enginePtr, int settings)
{
  VoxEngineInternalLayout *engine = AsEngineFromInt(enginePtr);
  vox::Mutex::Lock(&engine->engineMutex);
  int groupId = -1;
  if (engine->groupManager != nullptr)
  {
    groupId = vox::GroupManager::AddGroup(
        static_cast<int>(reinterpret_cast<uintptr_t>(engine->groupManager)), settings);
  }
  vox::Mutex::Unlock(&engine->engineMutex);
  return groupId;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::ReconfigureGroup  (binary VA: 0x1022b60)
// Original: vox::VoxEngineInternal::ReconfigureGroup
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::ReconfigureGroup(int enginePtr, int groupId, int settings)
{
  VoxEngineInternalLayout *engine = AsEngineFromInt(enginePtr);
  vox::Mutex::Lock(&engine->engineMutex);
  int ok = 0;
  if (engine->groupManager != nullptr)
    ok = vox::GroupManager::ReconfigureGroup(engine->groupManager, groupId, settings);
  vox::Mutex::Unlock(&engine->engineMutex);
  return ok;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::GetGroupId  (binary VA: 0x1022bd0)
// Original: vox::VoxEngineInternal::GetGroupId
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::GetGroupId(pthread_mutex_t **self, char *groupName)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::Mutex::Lock(&engine->engineMutex);
  int groupId = -1;
  if (engine->groupManager != nullptr)
    groupId = vox::GroupManager::GetGroupId(engine->groupManager, groupName);
  vox::Mutex::Unlock(&engine->engineMutex);
  return groupId;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::GetGroupName  (binary VA: 0x1022c40)
// Original: vox::VoxEngineInternal::GetGroupName
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::GetGroupName(
    pthread_mutex_t **self, unsigned int groupId, char *dest, size_t maxLen)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::Mutex::Lock(&engine->engineMutex);
  int ok = 0;
  if (engine->groupManager != nullptr)
    ok = vox::GroupManager::GetGroupName(engine->groupManager, groupId, dest, maxLen);
  vox::Mutex::Unlock(&engine->engineMutex);
  return ok;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::IsGroupValid  (binary VA: 0x1022cc0)
// Original: vox::VoxEngineInternal::IsGroupValid
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::IsGroupValid(pthread_mutex_t **self, unsigned int groupId)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::Mutex::Lock(&engine->engineMutex);
  int valid = 0;
  if (engine->groupManager != nullptr)
    valid = vox::GroupManager::IsGroupValid(engine->groupManager, groupId);
  vox::Mutex::Unlock(&engine->engineMutex);
  return valid;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::SetGroupVolume  (binary VA: 0x1022d30)
// Original: vox::VoxEngineInternal::SetGroupVolume
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::VoxEngineInternal::SetGroupVolume(
    pthread_mutex_t **self, unsigned int groupId, float volume, float fadeTimeSec)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::Mutex::Lock(&engine->engineMutex);
  if (engine->groupManager != nullptr)
  {
    vox::GroupManager::SetVolume(
        engine->groupManager, groupId, fmaxf(fminf(volume, 1.0f), 0.0f), fadeTimeSec);
  }
  return vox::Mutex::Unlock(&engine->engineMutex);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::GetGroupVolume  (binary VA: 0x1022dc0)
// Original: vox::VoxEngineInternal::GetGroupVolume
// ----------------------------------------------------------------------------
long double vox::VoxEngineInternal::GetGroupVolume(
    vox::VoxEngineInternal::Self *self, unsigned int groupId)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  long double volume = 0.0;
  vox::Mutex::Lock(&engine->engineMutex);
  if (engine->groupManager != nullptr)
    volume = vox::GroupManager::GetVolume(engine->groupManager, groupId);
  vox::Mutex::Unlock(&engine->engineMutex);
  return volume;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::GetGroupEffectiveVolume  (binary VA: 0x1022e30)
// Original: vox::VoxEngineInternal::GetGroupEffectiveVolume
// ----------------------------------------------------------------------------
long double vox::VoxEngineInternal::GetGroupEffectiveVolume(
    vox::VoxEngineInternal::Self *self, unsigned int groupId)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  long double volume = 0.0;
  vox::Mutex::Lock(&engine->engineMutex);
  if (engine->groupManager != nullptr)
    volume = vox::GroupManager::GetEffectiveVolume(engine->groupManager, groupId);
  vox::Mutex::Unlock(&engine->engineMutex);
  return volume;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::SetGroupPitch  (binary VA: 0x1022ea0)
// Original: vox::VoxEngineInternal::SetGroupPitch
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::VoxEngineInternal::SetGroupPitch(
    pthread_mutex_t **self, unsigned int groupId, float pitch, float fadeTimeSec)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::Mutex::Lock(&engine->engineMutex);
  if (engine->groupManager != nullptr)
  {
    vox::GroupManager::SetPitch(
        engine->groupManager, groupId, fmaxf(fminf(pitch, 2.0f), 0.0f), fadeTimeSec);
  }
  return vox::Mutex::Unlock(&engine->engineMutex);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::GetGroupPitch  (binary VA: 0x1022f30)
// Original: vox::VoxEngineInternal::GetGroupPitch
// ----------------------------------------------------------------------------
long double vox::VoxEngineInternal::GetGroupPitch(
    vox::VoxEngineInternal::Self *self, unsigned int groupId)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  long double pitch = 0.0;
  vox::Mutex::Lock(&engine->engineMutex);
  if (engine->groupManager != nullptr)
    pitch = vox::GroupManager::GetPitch(engine->groupManager, groupId);
  vox::Mutex::Unlock(&engine->engineMutex);
  return pitch;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::SetGroupEnable  (binary VA: 0x1022fa0)
// Original: vox::VoxEngineInternal::SetGroupEnable
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::VoxEngineInternal::SetGroupEnable(
    pthread_mutex_t **self, unsigned int groupId, bool enabled, float fadeTimeSec)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::Mutex::Lock(&engine->engineMutex);
  if (engine->groupManager != nullptr)
    vox::GroupManager::SetEnable(engine->groupManager, groupId, enabled, fadeTimeSec);
  return vox::Mutex::Unlock(&engine->engineMutex);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::GetGroupEnable  (binary VA: 0x1023020)
// Original: vox::VoxEngineInternal::GetGroupEnable
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::GetGroupEnable(pthread_mutex_t **self, unsigned int groupId)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::Mutex::Lock(&engine->engineMutex);
  int enabled = 0;
  if (engine->groupManager != nullptr)
    enabled = vox::GroupManager::GetEnable(engine->groupManager, groupId);
  vox::Mutex::Unlock(&engine->engineMutex);
  return enabled;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::Set3DListenerPosition  (binary VA: 0x1023090)
// Original: vox::VoxEngineInternal::Set3DListenerPosition
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::VoxEngineInternal::Set3DListenerPosition(
    pthread_mutex_t **self, float x, float y, float z)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::Mutex::Lock(&engine->engineMutex);
  engine->dirty3DParams[4] = 1;
  engine->listenerPosition[0] = x;
  engine->listenerPosition[1] = y;
  engine->listenerPosition[2] = z;
  return vox::Mutex::Unlock(&engine->engineMutex);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::Set3DListenerVelocity  (binary VA: 0x1023100)
// Original: vox::VoxEngineInternal::Set3DListenerVelocity
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::VoxEngineInternal::Set3DListenerVelocity(
    pthread_mutex_t **self, float vx, float vy, float vz)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::Mutex::Lock(&engine->engineMutex);
  engine->dirty3DParams[5] = 1;
  engine->listenerVelocity[0] = vx;
  engine->listenerVelocity[1] = vy;
  engine->listenerVelocity[2] = vz;
  return vox::Mutex::Unlock(&engine->engineMutex);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::Set3DListenerOrientation  (binary VA: 0x1023170)
// Original: vox::VoxEngineInternal::Set3DListenerOrientation
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::VoxEngineInternal::Set3DListenerOrientation(
    pthread_mutex_t **self,
    float forwardX, float forwardY, float forwardZ,
    float upX, float upY, float upZ)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::Mutex::Lock(&engine->engineMutex);
  engine->dirty3DParams[6] = 1;
  engine->listenerOrientation[0] = forwardX;
  engine->listenerOrientation[1] = forwardY;
  engine->listenerOrientation[2] = forwardZ;
  engine->listenerOrientation[3] = upX;
  engine->listenerOrientation[4] = upY;
  engine->listenerOrientation[5] = upZ;
  return vox::Mutex::Unlock(&engine->engineMutex);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::Set3DGeneralParameter  (binary VA: 0x1023200)
// Original: vox::VoxEngineInternal::Set3DGeneralParameter
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::VoxEngineInternal::Set3DGeneralParameter(
    pthread_mutex_t **self, const vox::Vox3DGeneralParameters *params)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::Mutex::Lock(&engine->engineMutex);
  std::memcpy(&engine->general3DParams, params, sizeof(engine->general3DParams));
  for (int i = 0; i <= 3; ++i)
    engine->dirty3DParams[i] = 1;
  for (int i = 7; i <= 24; ++i)
    engine->dirty3DParams[i] = 1;
  return vox::Mutex::Unlock(&engine->engineMutex);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::Set3DGeneralParameterf  (binary VA: 0x1023310)
// Original: vox::VoxEngineInternal::Set3DGeneralParameterf
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::VoxEngineInternal::Set3DGeneralParameterf(
    pthread_mutex_t **self, int paramId, float value)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::Mutex::Lock(&engine->engineMutex);
  if (paramId == 0)
  {
    engine->dirty3DParams[0] = 1;
    engine->general3DParams.dopplerFactor = value;
  }
  else if (paramId == 1)
  {
    engine->dirty3DParams[1] = 1;
    engine->general3DParams.speedOfSound = value;
  }
  else if (paramId >= 7 && paramId <= 24)
  {
    engine->dirty3DParams[paramId] = 1;
    engine->general3DParams.extendedParams[paramId - 7] = value;
  }
  return vox::Mutex::Unlock(&engine->engineMutex);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::Set3DGeneralParameteri  (binary VA: 0x10235d0)
// Original: vox::VoxEngineInternal::Set3DGeneralParameteri
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::VoxEngineInternal::Set3DGeneralParameteri(
    pthread_mutex_t **self, int paramId, pthread_mutex_t *value)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::Mutex::Lock(&engine->engineMutex);
  if (paramId == 2)
  {
    engine->dirty3DParams[2] = 1;
    engine->general3DParams.distanceModel =
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(value));
  }
  else if (paramId == 3)
  {
    engine->dirty3DParams[3] = 1;
    engine->general3DParams.coordSystem =
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(value));
  }
  return vox::Mutex::Unlock(&engine->engineMutex);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::SetDefault3DParameters  (binary VA: 0x1023660)
// Original: vox::VoxEngineInternal::_SetDefault3DParameters
// ----------------------------------------------------------------------------
void vox::VoxEngineInternal::SetDefault3DParameters()
{
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::Construct  (binary VA: 0x1023670)
// Original: vox::VoxEngineInternal::VoxEngineInternal
// ----------------------------------------------------------------------------
vox::VoxEngineInternal::Self * vox::VoxEngineInternal::Construct(
    long double unusedPhantom, vox::VoxEngineInternal::Self *self)
{
  (void)unusedPhantom;
  VoxEngineInternalLayout *engine = AsEngine(self);

  engine->dataObjects.InitEmpty();
  engine->pendingDataObjects.InitEmpty();
  engine->dataScratchVec = {nullptr, nullptr, nullptr};
  engine->dataAccess.Init();
  engine->pendingDataAccess.Init();
  engine->dataSourcesToUpdate.InitEmpty();
  vox::Mutex::Construct(reinterpret_cast<vox::Mutex::Self *>(&engine->dataUpdateQueueMutex));

  engine->emitters.InitEmpty();
  engine->pendingEmitters.InitEmpty();
  engine->deadEmitters = {nullptr, nullptr, nullptr};
  engine->emitterAccess.Init();
  engine->pendingEmitterAccess.Init();

  vox::Mutex::Construct(reinterpret_cast<vox::Mutex::Self *>(&engine->engineMutex));
  std::memset(engine->listenerPosition, 0, sizeof(engine->listenerPosition));
  std::memset(engine->listenerVelocity, 0, sizeof(engine->listenerVelocity));
  std::memset(engine->listenerOrientation, 0, sizeof(engine->listenerOrientation));
  engine->general3DParams.InitDefaults();

  engine->busRoutingChanges.InitEmpty();
  engine->callbackManager.InitEmpty();
  engine->streamFactoryCount = 0;
  engine->decoderFactoryCount = 0;

  engine->deadEmitters.Reserve(kDefaultReservedPtrCapacity, "internal_new");
  engine->dataScratchVec.Reserve(kDefaultReservedPtrCapacity, "internal_new");

  vox::neonInstructionsPresent();
  std::memset(engine->dirty3DParams, 0, sizeof(engine->dirty3DParams));
  vox::VoxEngineInternal::SetDefault3DParameters();

  auto *priorityMgr = static_cast<vox::PriorityBankManager::Self *>(
      VoxAlloc(0x10u, kVoxInternalFile, "VoxEngineInternal", 61));
  vox::PriorityBankManager::Construct(priorityMgr);
  engine->priorityBankManager = priorityMgr;

  auto *groupMgr = static_cast<vox::GroupManager::Self *>(
      VoxAlloc(0x10u, kVoxInternalFile, "VoxEngineInternal", 62));
  vox::GroupManager::Construct(groupMgr);
  engine->groupManager = groupMgr;

  engine->driver = nullptr;
  std::memset(engine->cookieGenerations, 0, sizeof(engine->cookieGenerations));
  engine->nextCookieSlot = 0;
  engine->suspendCount = 0;
  WriteSplitDouble(engine->initTimeLo, engine->initTimeHi, static_cast<double>(GetTime()));
  engine->debugStreamManager = nullptr;
  return self;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::GetVoxEngineInternal  (binary VA: 0x1023b80)
// Original: vox::VoxEngineInternal::GetVoxEngineInternal
// ----------------------------------------------------------------------------
vox::VoxEngineInternal::Self * vox::VoxEngineInternal::GetVoxEngineInternal(
    long double unusedPhantom)
{
  if (vox::VoxEngineInternal::s_voxEngineInternal == 0)
  {
    auto *instance = static_cast<vox::VoxEngineInternal::Self *>(
        VoxAlloc(sizeof(VoxEngineInternalLayout), kVoxInternalFile, "GetVoxEngineInternal", 40));
    vox::VoxEngineInternal::Construct(unusedPhantom, instance);
    vox::VoxEngineInternal::s_voxEngineInternal = reinterpret_cast<uintptr_t>(instance);
    return instance;
  }
  return reinterpret_cast<vox::VoxEngineInternal::Self *>(
      vox::VoxEngineInternal::s_voxEngineInternal);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::Get3DListenerPosition  (binary VA: 0x1023c00)
// Original: vox::VoxEngineInternal::Get3DListenerPosition
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::VoxEngineInternal::Get3DListenerPosition(
    pthread_mutex_t **self, float *outX, float *outY, float *outZ)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::Mutex::Lock(&engine->engineMutex);
  *outX = engine->listenerPosition[0];
  *outY = engine->listenerPosition[1];
  *outZ = engine->listenerPosition[2];
  return vox::Mutex::Unlock(&engine->engineMutex);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::Get3DListenerVelocity  (binary VA: 0x1023c70)
// Original: vox::VoxEngineInternal::Get3DListenerVelocity
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::VoxEngineInternal::Get3DListenerVelocity(
    pthread_mutex_t **self, float *outVx, float *outVy, float *outVz)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::Mutex::Lock(&engine->engineMutex);
  *outVx = engine->listenerVelocity[0];
  *outVy = engine->listenerVelocity[1];
  *outVz = engine->listenerVelocity[2];
  return vox::Mutex::Unlock(&engine->engineMutex);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::Get3DListenerOrientation  (binary VA: 0x1023ce0)
// Original: vox::VoxEngineInternal::Get3DListenerOrientation
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::VoxEngineInternal::Get3DListenerOrientation(
    pthread_mutex_t **self,
    float *outForwardX, float *outForwardY, float *outForwardZ,
    float *outUpX, float *outUpY, float *outUpZ)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::Mutex::Lock(&engine->engineMutex);
  *outForwardX = engine->listenerOrientation[0];
  *outForwardY = engine->listenerOrientation[1];
  *outForwardZ = engine->listenerOrientation[2];
  *outUpX = engine->listenerOrientation[3];
  *outUpY = engine->listenerOrientation[4];
  *outUpZ = engine->listenerOrientation[5];
  return vox::Mutex::Unlock(&engine->engineMutex);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::Get3DGeneralParameter  (binary VA: 0x1023d70)
// Original: vox::VoxEngineInternal::Get3DGeneralParameter
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::VoxEngineInternal::Get3DGeneralParameter(
    pthread_mutex_t **self, vox::Vox3DGeneralParameters *outParams)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::Mutex::Lock(&engine->engineMutex);
  std::memcpy(outParams, &engine->general3DParams, sizeof(engine->general3DParams));
  return vox::Mutex::Unlock(&engine->engineMutex);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::Get3DGeneralParameterf  (binary VA: 0x1023dd0)
// Original: vox::VoxEngineInternal::Get3DGeneralParameterf
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::VoxEngineInternal::Get3DGeneralParameterf(
    pthread_mutex_t **self, int paramId, float *outValue)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::Mutex::Lock(&engine->engineMutex);
  if (paramId == 0)
    *outValue = engine->general3DParams.dopplerFactor;
  else if (paramId == 1)
    *outValue = engine->general3DParams.speedOfSound;
  else if (paramId >= 7 && paramId <= 24)
    *outValue = engine->general3DParams.extendedParams[paramId - 7];
  return vox::Mutex::Unlock(&engine->engineMutex);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::Get3DGeneralParameteri  (binary VA: 0x1023fe0)
// Original: vox::VoxEngineInternal::Get3DGeneralParameteri
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::VoxEngineInternal::Get3DGeneralParameteri(
    pthread_mutex_t **self, int paramId, int *outValue)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::Mutex::Lock(&engine->engineMutex);
  if (paramId == 2)
    *outValue = engine->general3DParams.distanceModel;
  return vox::Mutex::Unlock(&engine->engineMutex);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::GetEmitterAttenuation  (binary VA: 0x1024040)
// Original: vox::VoxEngineInternal::_GetEmitterAttenuation
// ----------------------------------------------------------------------------
long double vox::VoxEngineInternal::GetEmitterAttenuation(
    pthread_mutex_t **self, const vox::emitter::CreationSettings::Self *settingsSelf)
{
  const auto *settings = reinterpret_cast<const EmitterCreationSettingsLayout *>(settingsSelf);
  float listenerX = 0.0f;
  float listenerY = 0.0f;
  float listenerZ = 0.0f;
  if (settings->isRelativeToListener == 0)
    vox::VoxEngineInternal::Get3DListenerPosition(self, &listenerX, &listenerY, &listenerZ);

  const float dx = settings->position[0] - listenerX;
  const float dy = settings->position[1] - listenerY;
  const float dz = settings->position[2] - listenerZ;
  const float distance = static_cast<float>(std::sqrt(dx * dx + dy * dy + dz * dz));

  int distanceModel = 0;
  vox::VoxEngineInternal::Get3DGeneralParameteri(self, 2, &distanceModel);

  const float refDist = settings->refDistance;
  const float maxDist = settings->maxDistance;
  const float rolloff = settings->rolloffFactor;

  if (distanceModel == kDistanceModelLinear)
  {
    if (refDist <= distance && (maxDist - refDist) > 0.0f)
    {
      return static_cast<float>(
          (((fminf(distance, maxDist) - refDist) * rolloff) / (refDist - maxDist)) + 1.0f);
    }
  }
  else if (distanceModel == kDistanceModelExponential)
  {
    // Original v1.8.2f behavior: checks refDist < 0.0f (rather than > 0.0f).
    if (refDist <= distance && refDist < 0.0f && rolloff >= 0.0f)
    {
      return static_cast<float>(
          std::pow(static_cast<double>(fminf(distance, maxDist) / refDist),
                   static_cast<double>(-rolloff)));
    }
  }
  else if (distanceModel == kDistanceModelInverse)
  {
    // Original v1.8.2f behavior: returns numerator/refDist rather than refDist/denominator.
    if (refDist <= distance && refDist != 0.0f)
    {
      return static_cast<float>(
          (((fminf(distance, maxDist) - refDist) * rolloff) + refDist) / refDist);
    }
  }
  return 1.0f;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::CanPlay  (binary VA: 0x1024260)
// Original: vox::VoxEngineInternal::CanPlay
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::CanPlay(
    vox::VoxEngineInternal::Self *self, const vox::emitter::CreationSettings::Self *settingsSelf)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  if (engine->priorityBankManager == nullptr)
    return 0;

  const auto *settings = reinterpret_cast<const EmitterCreationSettingsLayout *>(settingsSelf);
  const float attenuation = static_cast<float>(
      vox::VoxEngineInternal::GetEmitterAttenuation(
          reinterpret_cast<pthread_mutex_t **>(self), settingsSelf));
  return vox::PriorityBankManager::CanAddEmitter(
      reinterpret_cast<pthread_mutex_t **>(engine->priorityBankManager),
      settings->priorityBankId,
      settings->priority,
      attenuation);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::SetRoutingVolume  (binary VA: 0x10242d0)
// Original: vox::VoxEngineInternal::SetRoutingVolume
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::SetRoutingVolume(
    int enginePtr, char *sourceBus, char *destBus,
    char *routingType, char *param1, char *param2, char *param3)
{
  VoxEngineInternalLayout *engine = AsEngineFromInt(enginePtr);
  vox::Mutex::Lock(reinterpret_cast<vox::Mutex::Self *>(&engine->engineMutex));
  if (destBus != nullptr && sourceBus != nullptr)
  {
    auto *change = static_cast<BusRoutingChange *>(
        VoxAlloc(sizeof(BusRoutingChange), kVoxInternalFile, "SetRoutingVolume", 4083));
    change->sourceBusName = nullptr;
    change->destBusName = nullptr;
    change->routingType = routingType;
    change->param1 = param1;
    change->param2 = param2;
    change->param3 = param3;

    const int32_t srcLen = static_cast<int32_t>(std::strlen(sourceBus));
    if (srcLen > 0)
    {
      auto *copy = static_cast<char *>(
          VoxAlloc(static_cast<size_t>(srcLen + 1), kVoxMinibusFile, "BusRoutingChange", 166));
      change->sourceBusName = copy;
      if (copy != nullptr)
        std::strcpy(copy, sourceBus);
    }

    const int32_t dstLen = static_cast<int32_t>(std::strlen(destBus));
    if (dstLen > 0)
    {
      auto *copy = static_cast<char *>(
          VoxAlloc(static_cast<size_t>(dstLen + 1), kVoxMinibusFile, "BusRoutingChange", 174));
      change->destBusName = copy;
      if (copy != nullptr)
        std::strcpy(copy, destBus);
    }

    auto *node = static_cast<VoxListNodePtr *>(
        VoxAlloc(sizeof(VoxListNodePtr), kVoxMemoryFile, "internal_new", 181));
    if (reinterpret_cast<uintptr_t>(node) != static_cast<uintptr_t>(-8))
      node->value = change;
    ListHook(node, engine->busRoutingChanges.next);
  }
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      vox::Mutex::Unlock(reinterpret_cast<vox::Mutex::Self *>(&engine->engineMutex))));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::AttachDSP  (binary VA: 0x1024490)
// Original: vox::VoxEngineInternal::AttachDSP
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::AttachDSP(
    pthread_mutex_t **self, char *busName, vox::CustomDSP::Self *dsp)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  int attached = 0;
  vox::Mutex::Lock(&engine->engineMutex);
  auto *busMgr = reinterpret_cast<vox::MiniAuxBus::Self ***>(vox::MiniBusManager::GetInstance());
  if (busMgr != nullptr)
    attached = vox::MiniBusManager::AttachDSP(busMgr, busName, dsp);
  vox::Mutex::Unlock(&engine->engineMutex);
  return attached;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::GetOutputMode  (binary VA: 0x1024500)
// Original: vox::VoxEngineInternal::GetOutputMode
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::GetOutputMode(vox::VoxEngineInternal::Self *self)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  if (engine->driver == nullptr)
    return -1;
  return G4_VCALL<int>(engine->driver, 52);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::SetOutputMode  (binary VA: 0x1024530)
// Original: vox::VoxEngineInternal::SetOutputMode
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::SetOutputMode(int enginePtr, int outputMode)
{
  VoxEngineInternalLayout *engine = AsEngineFromInt(enginePtr);
  if (engine->driver == nullptr)
    return 0;
  return G4_VCALL<int>(engine->driver, 48, outputMode);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::RegisterExternalDataGenerator  (binary VA: 0x1024560)
// Original: vox::VoxEngineInternal::RegisterExternalDataGenerator
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::RegisterExternalDataGenerator(
    int enginePtr, int generator, char *busName)
{
  VoxEngineInternalLayout *engine = AsEngineFromInt(enginePtr);
  int registered = 0;
  vox::Mutex::Lock(&engine->engineMutex);
  if (generator != 0)
  {
    vox::MiniBusManager::Self *busMgr = vox::MiniBusManager::GetInstance();
    if (busMgr != nullptr)
    {
      int busIndex = 0;
      if (strcasecmp(busName, "AUX1") != 0)
        busIndex = (strcasecmp(busName, "AUX2") == 0) ? 1 : 2;
      registered = 1;
      vox::MiniBusManager::AttachDataGeneratorToBus(
          static_cast<int>(reinterpret_cast<uintptr_t>(busMgr)), busIndex, generator);
    }
  }
  vox::Mutex::Unlock(&engine->engineMutex);
  return registered;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::UnregisterExternalDataGenerator  (binary VA: 0x1024630)
// Original: vox::VoxEngineInternal::UnregisterExternalDataGenerator
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::VoxEngineInternal::UnregisterExternalDataGenerator(
    int enginePtr, int generator)
{
  VoxEngineInternalLayout *engine = AsEngineFromInt(enginePtr);
  vox::Mutex::Lock(&engine->engineMutex);
  if (generator != 0)
  {
    vox::MiniBusManager::Self *busMgr = vox::MiniBusManager::GetInstance();
    if (busMgr != nullptr)
      vox::MiniBusManager::DetachDataGeneratorFromBus(busMgr, generator);
  }
  return vox::Mutex::Unlock(&engine->engineMutex);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::GetEmitterObject  (binary VA: 0x1025850)
// Original: vox::VoxEngineInternal::GetEmitterObject
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::GetEmitterObject(
    vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *handle)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  uint32_t cookieGen = 0;
  uint32_t cookieSlot = 0;
  HandleGetCookie(handle, &cookieGen, &cookieSlot);

  if (engine->cookieGenerations[cookieSlot] == cookieGen)
  {
    void *cached = HandleGetCachedObject(handle);
    if (cached != nullptr)
      return static_cast<int>(reinterpret_cast<uintptr_t>(cached));
  }

  const int64_t handleId = HandleGetId(handle);
  const int foundActive = vox::HandlableContainer::Find(engine->emitters.AsSelf(), handleId);
  if (foundActive != 0)
  {
    const uint32_t slot = AsEmitterObj(reinterpret_cast<void *>(static_cast<uintptr_t>(foundActive)))->cookieSlot;
    HandleSetCookie(handle, engine->cookieGenerations[slot], slot);
    return foundActive;
  }

  vox::AccessController::GetReadAccess(engine->pendingEmitterAccess.AsSelf());
  const int foundPending = vox::HandlableContainer::Find(
      engine->pendingEmitters.AsSelf(), HandleGetId(handle));
  vox::AccessController::ReleaseReadAccess(engine->pendingEmitterAccess.AsSelf());

  if (foundPending != 0)
  {
    const uint32_t slot = AsEmitterObj(reinterpret_cast<void *>(static_cast<uintptr_t>(foundPending)))->cookieSlot;
    HandleSetCookie(handle, engine->cookieGenerations[slot], slot);
  }
  return foundPending;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::SetPriorityBankId  (binary VA: 0x1025980)
// Original: vox::VoxEngineInternal::SetPriorityBankId
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::SetPriorityBankId(
    vox::PriorityBankManager::Self **self, vox::EmitterHandle::Self *handle, unsigned int bankId)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  auto *emitter = AsEmitterObj(reinterpret_cast<void *>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetEmitterObject(AsEngineSelf(engine), handle))));
  if (emitter != nullptr && engine->priorityBankManager != nullptr)
  {
    if (emitter->inPriorityBank != 0)
    {
      vox::PriorityBankManager::RemoveEmitter(
          engine->priorityBankManager,
          emitter->priorityBankId,
          reinterpret_cast<vox::EmitterObj::Self *>(emitter));
      emitter->priorityBankId = bankId;
      vox::PriorityBankManager::AddEmitter(
          reinterpret_cast<pthread_mutex_t **>(engine->priorityBankManager),
          bankId,
          reinterpret_cast<vox::EmitterObj::Self *>(emitter));
    }
    else
    {
      emitter->priorityBankId = bankId;
    }
  }
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf())));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::IsValid  (binary VA: 0x1025a40)
// Original: vox::VoxEngineInternal::IsValid
// ----------------------------------------------------------------------------
bool vox::VoxEngineInternal::IsValid(
    vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *handle)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  const int emitter = vox::VoxEngineInternal::GetEmitterObject(self, handle);
  vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf());
  return emitter != 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::GetPriority  (binary VA: 0x1025aa0)
// Original: vox::VoxEngineInternal::GetPriority
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::GetPriority(
    vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *handle)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  const auto *emitter = AsEmitterObj(reinterpret_cast<void *>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetEmitterObject(self, handle))));
  const int priority = (emitter != nullptr) ? emitter->priority : kInvalidPriority;
  vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf());
  return priority;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::SetPriority  (binary VA: 0x1025b10)
// Original: vox::VoxEngineInternal::SetPriority
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::SetPriority(
    vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *handle, int priority)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  auto *emitter = AsEmitterObj(reinterpret_cast<void *>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetEmitterObject(self, handle))));
  if (emitter != nullptr)
    emitter->priority = priority;
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf())));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::IncreaseEmitterObjectRefCount  (binary VA: 0x1025b80)
// Original: vox::VoxEngineInternal::IncreaseEmitterObjectRefCount
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::IncreaseEmitterObjectRefCount(
    vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *handle)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  void *emitter = reinterpret_cast<void *>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetEmitterObject(self, handle)));
  if (emitter != nullptr)
    HandlableRetain(emitter);
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf())));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::DecreaseEmitterObjectRefCount  (binary VA: 0x1025d10)
// Original: vox::VoxEngineInternal::DecreaseEmitterObjectRefCount
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::DecreaseEmitterObjectRefCount(
    vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *handle)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  void *emitter = reinterpret_cast<void *>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetEmitterObject(self, handle)));
  if (emitter != nullptr)
    HandlableRelease(emitter);
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf())));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::GetDataObject  (binary VA: 0x1025ec0)
// Original: vox::VoxEngineInternal::GetDataObject
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::GetDataObject(vox::HandlableContainer::Self *engineSelf, int *handle)
{
  VoxEngineInternalLayout *engine = AsEngine(engineSelf);
  uint32_t cookieGen = 0;
  uint32_t cookieSlot = 0;
  HandleGetCookie(handle, &cookieGen, &cookieSlot);

  if (engine->cookieGenerations[cookieSlot] == cookieGen)
  {
    void *cached = HandleGetCachedObject(handle);
    if (cached != nullptr)
      return static_cast<int>(reinterpret_cast<uintptr_t>(cached));
  }

  const int64_t handleId = HandleGetId(handle);
  const int foundActive = vox::HandlableContainer::Find(engine->dataObjects.AsSelf(), handleId);
  if (foundActive != 0)
  {
    const uint32_t slot = AsDataObj(reinterpret_cast<void *>(static_cast<uintptr_t>(foundActive)))->cookieSlot;
    HandleSetCookie(handle, engine->cookieGenerations[slot], slot);
    return foundActive;
  }

  vox::AccessController::GetReadAccess(engine->pendingDataAccess.AsSelf());
  const int foundPending = vox::HandlableContainer::Find(
      engine->pendingDataObjects.AsSelf(), HandleGetId(handle));
  vox::AccessController::ReleaseReadAccess(engine->pendingDataAccess.AsSelf());

  if (foundPending != 0)
  {
    const uint32_t slot = AsDataObj(reinterpret_cast<void *>(static_cast<uintptr_t>(foundPending)))->cookieSlot;
    HandleSetCookie(handle, engine->cookieGenerations[slot], slot);
  }
  return foundPending;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::GetUserData  (binary VA: 0x1025fe0)
// Original: vox::VoxEngineInternal::GetUserData
// ----------------------------------------------------------------------------
vox::VoxEngineInternal::Self * vox::VoxEngineInternal::GetUserData(
    vox::VoxEngineInternal::Self *outUserData, vox::DataHandle::Self *engineSelf, int *dataHandle)
{
  VoxEngineInternalLayout *engine = AsEngine(engineSelf);
  auto *out = reinterpret_cast<UserDataResult *>(outUserData);
  out->id = -1;
  out->flag = 0;

  vox::AccessController::GetReadAccess(engine->dataAccess.AsSelf());
  const int dataObj = vox::VoxEngineInternal::GetDataObject(engine->dataObjects.AsSelf(), dataHandle);
  if (dataObj != 0)
  {
    UserDataResult fetched{};
    vox::DataObj::GetUserData(reinterpret_cast<vox::DataObj::Self *>(&fetched), dataObj);
    out->id = fetched.id;
    out->flag = fetched.flag;
  }
  vox::AccessController::ReleaseReadAccess(engine->dataAccess.AsSelf());
  return outUserData;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::SetUserData  (binary VA: 0x1026080)
// Original: vox::VoxEngineInternal::SetUserData
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::SetUserData(
    vox::HandlableContainer::Self *engineSelf, int *dataHandle, int userData)
{
  VoxEngineInternalLayout *engine = AsEngine(engineSelf);
  vox::AccessController::GetReadAccess(engine->dataAccess.AsSelf());
  const int dataObj = vox::VoxEngineInternal::GetDataObject(engineSelf, dataHandle);
  if (dataObj != 0)
    vox::DataObj::SetUserData(dataObj, userData);
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      vox::AccessController::ReleaseReadAccess(engine->dataAccess.AsSelf())));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::GetUid  (binary VA: 0x10260f0)
// Original: vox::VoxEngineInternal::GetUid
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::GetUid(vox::HandlableContainer::Self *engineSelf, int *dataHandle)
{
  VoxEngineInternalLayout *engine = AsEngine(engineSelf);
  vox::AccessController::GetReadAccess(engine->dataAccess.AsSelf());
  const auto *dataObj = AsDataObj(reinterpret_cast<void *>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetDataObject(engineSelf, dataHandle))));
  const int uid = (dataObj != nullptr) ? dataObj->uid : -1;
  vox::AccessController::ReleaseReadAccess(engine->dataAccess.AsSelf());
  return uid;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::SetUid  (binary VA: 0x1026160)
// Original: vox::VoxEngineInternal::SetUid
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::SetUid(
    vox::HandlableContainer::Self *engineSelf, int *dataHandle, int uid)
{
  VoxEngineInternalLayout *engine = AsEngine(engineSelf);
  vox::AccessController::GetReadAccess(engine->dataAccess.AsSelf());
  auto *dataObj = AsDataObj(reinterpret_cast<void *>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetDataObject(engineSelf, dataHandle))));
  if (dataObj != nullptr)
    dataObj->uid = uid;
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      vox::AccessController::ReleaseReadAccess(engine->dataAccess.AsSelf())));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::SetPriorityBankId  (binary VA: 0x10261c0)
// Original: vox::VoxEngineInternal::SetPriorityBankId
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::SetPriorityBankId(
    vox::HandlableContainer::Self *engineSelf, int *dataHandle, int bankId)
{
  VoxEngineInternalLayout *engine = AsEngine(engineSelf);
  vox::AccessController::GetReadAccess(engine->dataAccess.AsSelf());
  auto *dataObj = AsDataObj(reinterpret_cast<void *>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetDataObject(engineSelf, dataHandle))));
  if (dataObj != nullptr)
    dataObj->priorityBankId = bankId;
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      vox::AccessController::ReleaseReadAccess(engine->dataAccess.AsSelf())));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::GetDuration  (binary VA: 0x1026220)
// Original: vox::VoxEngineInternal::GetDuration
// ----------------------------------------------------------------------------
long double vox::VoxEngineInternal::GetDuration(
    vox::HandlableContainer::Self *engineSelf, int *dataHandle)
{
  VoxEngineInternalLayout *engine = AsEngine(engineSelf);
  vox::AccessController::GetReadAccess(engine->dataAccess.AsSelf());
  auto *dataObj = reinterpret_cast<pthread_mutex_t **>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetDataObject(engineSelf, dataHandle)));
  long double duration = 0.0;
  if (dataObj != nullptr)
    duration = vox::DataObj::GetDuration(dataObj);
  const float durationFloat = static_cast<float>(duration);
  vox::AccessController::ReleaseReadAccess(engine->dataAccess.AsSelf());
  return durationFloat;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::IsValid  (binary VA: 0x1026290)
// Original: vox::VoxEngineInternal::IsValid
// ----------------------------------------------------------------------------
bool vox::VoxEngineInternal::IsValid(vox::HandlableContainer::Self *engineSelf, int *dataHandle)
{
  VoxEngineInternalLayout *engine = AsEngine(engineSelf);
  vox::AccessController::GetReadAccess(engine->dataAccess.AsSelf());
  const int dataObj = vox::VoxEngineInternal::GetDataObject(engineSelf, dataHandle);
  vox::AccessController::ReleaseReadAccess(engine->dataAccess.AsSelf());
  return dataObj != 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::IsReady  (binary VA: 0x10262f0)
// Original: vox::VoxEngineInternal::IsReady
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::IsReady(vox::HandlableContainer::Self *engineSelf, int *dataHandle)
{
  VoxEngineInternalLayout *engine = AsEngine(engineSelf);
  vox::AccessController::GetReadAccess(engine->dataAccess.AsSelf());
  auto *dataObj = reinterpret_cast<pthread_mutex_t **>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetDataObject(engineSelf, dataHandle)));
  int ready = 0;
  if (dataObj != nullptr)
    ready = vox::DataObj::IsReady(dataObj);
  vox::AccessController::ReleaseReadAccess(engine->dataAccess.AsSelf());
  return ready;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::IncreaseDataObjectRefCount  (binary VA: 0x1026360)
// Original: vox::VoxEngineInternal::IncreaseDataObjectRefCount
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::IncreaseDataObjectRefCount(
    vox::HandlableContainer::Self *engineSelf, int *dataHandle)
{
  VoxEngineInternalLayout *engine = AsEngine(engineSelf);
  vox::AccessController::GetReadAccess(engine->dataAccess.AsSelf());
  void *dataObj = reinterpret_cast<void *>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetDataObject(engineSelf, dataHandle)));
  if (dataObj != nullptr)
    HandlableRetain(dataObj);
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      vox::AccessController::ReleaseReadAccess(engine->dataAccess.AsSelf())));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::GetData  (binary VA: 0x1026450)
// Original: vox::VoxEngineInternal::GetData
// ----------------------------------------------------------------------------
vox::VoxEngineInternal::Self * vox::VoxEngineInternal::GetData(
    vox::VoxEngineInternal::Self *outDataHandle,
    vox::EmitterHandle::Self *engineSelf,
    vox::EmitterHandle::Self *emitterHandle)
{
  VoxEngineInternalLayout *engine = AsEngine(engineSelf);
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  const auto *emitter = AsEmitterObj(reinterpret_cast<void *>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetEmitterObject(AsEngineSelf(engine), emitterHandle))));

  if (emitter != nullptr && emitter->dataObj != nullptr)
  {
    const int64_t dataId = ReadSplitInt64(emitter->dataObj->idLo, emitter->dataObj->idHi);
    vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf());
    vox::DataHandle::Construct(
        reinterpret_cast<vox::DataHandle::Self *>(outDataHandle),
        dataId,
        reinterpret_cast<vox::VoxEngineInternal::Self **>(&vox::VoxEngineInternal::s_voxEngineInternal),
        nullptr,
        0,
        0);
  }
  else
  {
    vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf());
    ConstructInvalidDataHandle(outDataHandle);
  }
  return outDataHandle;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::ReleaseDatasource  (binary VA: 0x10265f0)
// Original: vox::VoxEngineInternal::ReleaseDatasource
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::ReleaseDatasource(
    vox::VoxEngineInternal::Self *self, vox::DataHandle::Self *dataHandle)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::AccessController::GetReadAccess(engine->dataAccess.AsSelf());
  auto *dataObj = reinterpret_cast<vox::DataObj::Self *>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetDataObject(engine->dataObjects.AsSelf(),
                                            reinterpret_cast<int *>(dataHandle))));
  if (dataObj != nullptr)
  {
    vox::DataObj::NeedToDie(reinterpret_cast<pthread_mutex_t **>(dataObj));
    vox::VoxEngineInternal::SetDataSourceToUpdate(reinterpret_cast<pthread_mutex_t **>(self), dataObj);
  }
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      vox::AccessController::ReleaseReadAccess(engine->dataAccess.AsSelf())));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::DecreaseDataObjectRefCount  (binary VA: 0x1026670)
// Original: vox::VoxEngineInternal::DecreaseDataObjectRefCount
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::DecreaseDataObjectRefCount(
    vox::VoxEngineInternal::Self *self, vox::DataHandle::Self *dataHandle)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::AccessController::GetReadAccess(engine->dataAccess.AsSelf());
  auto *dataObj = reinterpret_cast<vox::DataObj::Self *>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetDataObject(engine->dataObjects.AsSelf(),
                                            reinterpret_cast<int *>(dataHandle))));
  if (dataObj != nullptr)
  {
    HandlableRelease(dataObj);
    vox::VoxEngineInternal::SetDataSourceToUpdate(reinterpret_cast<pthread_mutex_t **>(self), dataObj);
  }
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      vox::AccessController::ReleaseReadAccess(engine->dataAccess.AsSelf())));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::DetachEmitterObject  (binary VA: 0x1026980)
// Original: vox::VoxEngineInternal::DetachEmitterObject
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::DetachEmitterObject(vox::VoxEngineInternal::Self *self, int64_t emitterId)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  const int detached = vox::HandlableContainer::Detach(engine->emitters.AsSelf(), emitterId);
  if (detached != 0)
    return detached;

  vox::AccessController::GetWriteAccess(engine->pendingEmitterAccess.AsSelf());
  const int detachedPending =
      vox::HandlableContainer::Detach(engine->pendingEmitters.AsSelf(), emitterId);
  vox::AccessController::ReleaseWriteAccess(engine->pendingEmitterAccess.AsSelf());
  return detachedPending;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::DetachDataObject  (binary VA: 0x1026a20)
// Original: vox::VoxEngineInternal::DetachDataObject
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::DetachDataObject(vox::VoxEngineInternal::Self *self, int64_t dataId)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  const int detached = vox::HandlableContainer::Detach(engine->dataObjects.AsSelf(), dataId);
  if (detached != 0)
    return detached;

  vox::AccessController::GetWriteAccess(engine->pendingDataAccess.AsSelf());
  const int detachedPending =
      vox::HandlableContainer::Detach(engine->pendingDataObjects.AsSelf(), dataId);
  vox::AccessController::ReleaseWriteAccess(engine->pendingDataAccess.AsSelf());
  return detachedPending;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::GetFreeEmitterObjectId  (binary VA: 0x1026af0)
// Original: vox::VoxEngineInternal::GetFreeEmitterObjectId
// ----------------------------------------------------------------------------
uint64_t vox::VoxEngineInternal::GetFreeEmitterObjectId(vox::VoxEngineInternal::Self *self)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  return vox::HandlableContainer::GetFreeHandleId(engine->emitters.AsSelf());
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::GetFreeDataObjectId  (binary VA: 0x1026b20)
// Original: vox::VoxEngineInternal::GetFreeDataObjectId
// ----------------------------------------------------------------------------
uint64_t vox::VoxEngineInternal::GetFreeDataObjectId(vox::VoxEngineInternal::Self *self)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  return vox::HandlableContainer::GetFreeHandleId(engine->dataObjects.AsSelf());
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::LoadDataSourceAsync  (binary VA: 0x1026b50)
// Original: vox::VoxEngineInternal::LoadDataSourceAsync
// ----------------------------------------------------------------------------
vox::DataHandle::Self * vox::VoxEngineInternal::LoadDataSourceAsync(
    vox::DataHandle::Self *outHandle,
    vox::VoxEngineInternal::Self *engineSelf,
    int streamType, int streamParam,
    int decoderType, int decoderParam,
    unsigned int groupId, uint16_t loadingFlags)
{
  VoxEngineInternalLayout *engine = AsEngine(engineSelf);
  const uint32_t validGroupId =
      (static_cast<uint8_t>(vox::VoxEngineInternal::IsGroupValid(
           reinterpret_cast<pthread_mutex_t **>(engineSelf), groupId)) != 0)
          ? groupId
          : 0u;

  if (streamType < 0 || streamType >= engine->streamFactoryCount ||
      engine->streamFactories[streamType] == nullptr)
  {
    ConstructInvalidDataHandle(outHandle);
    return outHandle;
  }

  vox::StreamInterface *stream = engine->streamFactories[streamType](
      reinterpret_cast<void *>(static_cast<uintptr_t>(streamParam)));
  if (stream == nullptr)
  {
    ConstructInvalidDataHandle(outHandle);
    return outHandle;
  }

  vox::DecoderInterface *decoder = nullptr;
  if (decoderType >= 0 && decoderType < engine->decoderFactoryCount &&
      engine->decoderFactories[decoderType] != nullptr)
  {
    decoder = engine->decoderFactories[decoderType](
        reinterpret_cast<void *>(static_cast<uintptr_t>(decoderParam)));
  }

  if (decoder == nullptr)
  {
    DestroyAndFreePolymorphic(stream);
    ConstructInvalidDataHandle(outHandle);
    return outHandle;
  }

  const uint64_t dataId = vox::VoxEngineInternal::GetFreeDataObjectId(engineSelf);
  auto *dataObj = static_cast<DataObjLayout *>(
      VoxAlloc(sizeof(DataObjLayout), kVoxInternalFile, "LoadDataSourceAsync", 1063));
  dataObj->vptr = &off_208D8C8;
  WriteSplitInt64(dataObj->idLo, dataObj->idHi, static_cast<int64_t>(dataId));
  dataObj->refCount = 0;
  vox::Mutex::Construct(reinterpret_cast<vox::Mutex::Self *>(&dataObj->handlableMutex));

  dataObj->vptr = &off_208D940;
  dataObj->groupId = validGroupId;
  dataObj->priorityBankId = 0;
  dataObj->uid = -1;
  dataObj->audioFormat = {0, 0, 0, 0};
  dataObj->stream = stream;
  dataObj->decoder = decoder;
  dataObj->registeredEmitterIds.InitEmpty();
  dataObj->userDataId = -1;
  dataObj->userDataFlag = 0;
  dataObj->isQueuedForUpdate = 0;
  dataObj->needToDie = 0;
  dataObj->loadStatus = kDataStatusAsyncLoading;
  dataObj->loadingFlags = loadingFlags;
  vox::Mutex::Construct(reinterpret_cast<vox::Mutex::Self *>(&dataObj->dataMutex));

  const uint32_t slot = engine->nextCookieSlot;
  dataObj->cookieSlot = slot;
  RawHandleStorage tempHandle;
  ConstructDataHandleForObj(tempHandle.AsDataHandle(), engine, dataObj);
  engine->nextCookieSlot = (slot + 1u) & kCookieSlotMask;

  vox::AccessController::GetWriteAccess(engine->pendingDataAccess.AsSelf());
  vox::HandlableContainer::Add(
      engine->pendingDataObjects.AsSelf(),
      reinterpret_cast<vox::Handlable::Self *>(dataObj));
  vox::AccessController::ReleaseWriteAccess(engine->pendingDataAccess.AsSelf());

  vox::VoxEngineInternal::SetDataSourceToUpdate(
      reinterpret_cast<pthread_mutex_t **>(engineSelf),
      reinterpret_cast<vox::DataObj::Self *>(dataObj));

  vox::DataHandle::Construct(outHandle, tempHandle.AsDataHandle());
  vox::DataHandle::Destroy(tempHandle.AsDataHandle());
  return outHandle;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::LoadDataSourceAsync  (binary VA: 0x1026e20)
// Original: vox::VoxEngineInternal::LoadDataSourceAsync
// ----------------------------------------------------------------------------
vox::VoxEngineInternal::Self * vox::VoxEngineInternal::LoadDataSourceAsync(
    vox::VoxEngineInternal::Self *outHandle,
    const vox::data_source::CreationSettings::Self *engineSelf,
    int settingsPtr)
{
  const auto *settings = reinterpret_cast<const DataSourceCreationSettingsLayout *>(
      static_cast<uintptr_t>(settingsPtr));
  InitEmptyDataHandle(outHandle);

  RawHandleStorage loaded;
  vox::VoxEngineInternal::LoadDataSourceAsync(
      loaded.AsDataHandle(),
      reinterpret_cast<vox::VoxEngineInternal::Self *>(
          const_cast<vox::data_source::CreationSettings::Self *>(engineSelf)),
      settings->streamType,
      settings->streamParam,
      settings->decoderType,
      static_cast<int>(settings->decoderParam),
      settings->groupId,
      static_cast<uint16_t>(settings->loadingFlags));
  vox::DataHandle::opAssign(
      reinterpret_cast<vox::DataHandle::Self *>(outHandle), loaded.AsDataHandle());
  vox::DataHandle::Destroy(loaded.AsDataHandle());
  vox::VoxEngineInternal::SetUid(
      reinterpret_cast<vox::HandlableContainer::Self *>(
          const_cast<vox::data_source::CreationSettings::Self *>(engineSelf)),
      reinterpret_cast<int *>(outHandle),
      settings->uid);
  return outHandle;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::LoadDataSource  (binary VA: 0x1026f10)
// Original: vox::VoxEngineInternal::LoadDataSource
// ----------------------------------------------------------------------------
vox::VoxEngineInternal::Self * vox::VoxEngineInternal::LoadDataSource(
    vox::VoxEngineInternal::Self *outHandle,
    vox::VoxEngineInternal::Self *engineSelf,
    int streamType, int streamParam,
    int decoderType, unsigned int decoderParam,
    unsigned int groupId)
{
  VoxEngineInternalLayout *engine = AsEngine(engineSelf);
  const uint32_t validGroupId =
      (static_cast<uint8_t>(vox::VoxEngineInternal::IsGroupValid(
           reinterpret_cast<pthread_mutex_t **>(engineSelf), groupId)) != 0)
          ? groupId
          : 0u;

  if (streamType < 0 || streamType >= engine->streamFactoryCount ||
      engine->streamFactories[streamType] == nullptr)
  {
    ConstructInvalidDataHandle(outHandle);
    return outHandle;
  }

  vox::StreamInterface *stream = engine->streamFactories[streamType](
      reinterpret_cast<void *>(static_cast<uintptr_t>(streamParam)));
  if (stream == nullptr)
  {
    ConstructInvalidDataHandle(outHandle);
    return outHandle;
  }

  vox::DecoderInterface *decoder = nullptr;
  if (decoderType >= 0 && decoderType < engine->decoderFactoryCount &&
      engine->decoderFactories[decoderType] != nullptr)
  {
    decoder = engine->decoderFactories[decoderType](
        reinterpret_cast<void *>(static_cast<uintptr_t>(decoderParam)));
  }

  if (decoder == nullptr)
  {
    DestroyAndFreePolymorphic(stream);
    ConstructInvalidDataHandle(outHandle);
    return outHandle;
  }

  vox::StreamCursorInterface *streamCursor = StreamCreateCursor(stream);
  if (streamCursor != nullptr)
  {
    vox::DecoderCursorInterface *decoderCursor = DecoderCreateCursor(decoder, streamCursor);
    if (decoderCursor != nullptr)
    {
      const AudioFormatDesc format =
          reinterpret_cast<const DecoderCursorHeader *>(decoderCursor)->format;
      DecoderDestroyCursor(decoder, decoderCursor);

      if (format.channels > 0)
      {
        const uint64_t dataId = vox::VoxEngineInternal::GetFreeDataObjectId(engineSelf);
        auto *dataObj = static_cast<DataObjLayout *>(
            VoxAlloc(sizeof(DataObjLayout), kVoxInternalFile, "LoadDataSource", 978));
        dataObj->vptr = &off_208D8C8;
        WriteSplitInt64(dataObj->idLo, dataObj->idHi, static_cast<int64_t>(dataId));
        dataObj->refCount = 0;
        vox::Mutex::Construct(reinterpret_cast<vox::Mutex::Self *>(&dataObj->handlableMutex));

        dataObj->vptr = &off_208D940;
        dataObj->groupId = validGroupId;
        dataObj->priorityBankId = 0;
        dataObj->uid = -1;
        dataObj->audioFormat = format;
        dataObj->stream = stream;
        dataObj->decoder = decoder;
        dataObj->registeredEmitterIds.InitEmpty();
        dataObj->userDataId = -1;
        dataObj->userDataFlag = 0;
        dataObj->isQueuedForUpdate = 0;
        dataObj->needToDie = 0;
        dataObj->loadStatus = kDataStatusReady;
        vox::Mutex::Construct(reinterpret_cast<vox::Mutex::Self *>(&dataObj->dataMutex));

        StreamDestroyCursor(stream, streamCursor);

        if (dataObj != nullptr)
        {
          RegisterPendingDataObj(
              reinterpret_cast<vox::DataHandle::Self *>(outHandle), engine, dataObj);
          return outHandle;
        }
      }
      else
      {
        StreamDestroyCursor(stream, streamCursor);
      }
    }
    else
    {
      StreamDestroyCursor(stream, streamCursor);
    }
  }

  DestroyAndFreePolymorphic(stream);
  DestroyAndFreePolymorphic(decoder);
  ConstructInvalidDataHandle(outHandle);
  return outHandle;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::ConvertToRamBufferSource  (binary VA: 0x1027280)
// Original: vox::VoxEngineInternal::ConvertToRamBufferSource
// ----------------------------------------------------------------------------
vox::VoxEngineInternal::Self * vox::VoxEngineInternal::ConvertToRamBufferSource(
    vox::VoxEngineInternal::Self *outHandle, vox::DataHandle::Self *engineSelf, int *srcHandle)
{
  VoxEngineInternalLayout *engine = AsEngine(engineSelf);
  vox::AccessController::GetReadAccess(engine->dataAccess.AsSelf());

  DataObjLayout *dataObj = AsDataObj(reinterpret_cast<void *>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetDataObject(engine->dataObjects.AsSelf(), srcHandle))));
  if (dataObj == nullptr)
  {
    vox::AccessController::ReleaseReadAccess(engine->dataAccess.AsSelf());
    ConstructInvalidDataHandle(outHandle);
    return outHandle;
  }

  RawHandleStorage resultHandle;
  InitEmptyDataHandle(resultHandle.bytes);

  vox::StreamInterface *stream = dataObj->stream;
  vox::DecoderInterface *decoder = dataObj->decoder;
  vox::StreamCursorInterface *streamCursor = nullptr;
  if (dataObj->loadStatus == kDataStatusReady && decoder != nullptr && stream != nullptr)
    streamCursor = StreamCreateCursor(stream);

  if (streamCursor == nullptr)
  {
    vox::AccessController::ReleaseReadAccess(engine->dataAccess.AsSelf());
    vox::DataHandle::Construct(
        reinterpret_cast<vox::DataHandle::Self *>(outHandle), resultHandle.AsDataHandle());
    vox::DataHandle::Destroy(resultHandle.AsDataHandle());
    return outHandle;
  }

  const int32_t streamSize = StreamGetSize(stream);
  if (streamSize <= 0)
  {
    StreamDestroyCursor(stream, streamCursor);
    vox::AccessController::ReleaseReadAccess(engine->dataAccess.AsSelf());
    ConstructInvalidDataHandle(outHandle);
    vox::DataHandle::Destroy(resultHandle.AsDataHandle());
    return outHandle;
  }

  void *ramBuffer = VoxAlloc(
      static_cast<size_t>(streamSize), kVoxInternalFile, "ConvertToRamBufferSource", 1221);
  if (ramBuffer != nullptr)
  {
    StreamCursorSeek(streamCursor, 0, 0);
    StreamCursorRead(streamCursor, ramBuffer, streamSize);
    StreamDestroyCursor(stream, streamCursor);
    vox::AccessController::ReleaseReadAccess(engine->dataAccess.AsSelf());

    MemoryBufferStreamParam memParam{ramBuffer, streamSize, 0, 1};
    const unsigned int groupId =
        static_cast<unsigned int>(vox::DataObj::GetGroup(reinterpret_cast<pthread_mutex_t **>(dataObj)));
    const uint32_t decoderParam = DecoderGetParam(decoder);
    const int32_t decoderType = DecoderGetType(decoder);

    RawHandleStorage loaded;
    vox::VoxEngineInternal::LoadDataSource(
        reinterpret_cast<vox::VoxEngineInternal::Self *>(loaded.bytes),
        AsEngineSelf(engine),
        0,
        static_cast<int>(reinterpret_cast<uintptr_t>(&memParam)),
        decoderType,
        decoderParam,
        groupId);
    vox::DataHandle::opAssign(resultHandle.AsDataHandle(), loaded.AsDataHandle());
    vox::DataHandle::Destroy(loaded.AsDataHandle());
  }
  else
  {
    StreamDestroyCursor(stream, streamCursor);
    vox::AccessController::ReleaseReadAccess(engine->dataAccess.AsSelf());
  }

  vox::DataHandle::Construct(
      reinterpret_cast<vox::DataHandle::Self *>(outHandle), resultHandle.AsDataHandle());
  vox::DataHandle::Destroy(resultHandle.AsDataHandle());
  return outHandle;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::ConvertToRawSource  (binary VA: 0x1027590)
// Original: vox::VoxEngineInternal::ConvertToRawSource
// ----------------------------------------------------------------------------
vox::VoxEngineInternal::Self * vox::VoxEngineInternal::ConvertToRawSource(
    vox::VoxEngineInternal::Self *outHandle, vox::DataHandle::Self *engineSelf, int *srcHandle)
{
  VoxEngineInternalLayout *engine = AsEngine(engineSelf);
  vox::AccessController::GetReadAccess(engine->dataAccess.AsSelf());

  DataObjLayout *dataObj = AsDataObj(reinterpret_cast<void *>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetDataObject(engine->dataObjects.AsSelf(), srcHandle))));
  if (dataObj == nullptr)
  {
    vox::AccessController::ReleaseReadAccess(engine->dataAccess.AsSelf());
    ConstructInvalidDataHandle(outHandle);
    return outHandle;
  }

  RawHandleStorage resultHandle;
  InitEmptyDataHandle(resultHandle.bytes);

  vox::StreamInterface *stream = dataObj->stream;
  vox::DecoderInterface *decoder = dataObj->decoder;
  vox::StreamCursorInterface *streamCursor = nullptr;
  if (dataObj->loadStatus == kDataStatusReady && stream != nullptr)
    streamCursor = StreamCreateCursor(stream);

  if (streamCursor == nullptr)
  {
    vox::AccessController::ReleaseReadAccess(engine->dataAccess.AsSelf());
    vox::DataHandle::Construct(
        reinterpret_cast<vox::DataHandle::Self *>(outHandle), resultHandle.AsDataHandle());
    vox::DataHandle::Destroy(resultHandle.AsDataHandle());
    return outHandle;
  }

  vox::DecoderCursorInterface *decoderCursor =
      (decoder != nullptr) ? DecoderCreateCursor(decoder, streamCursor) : nullptr;
  if (decoderCursor == nullptr)
  {
    // Original v1.8.2f behavior: destroys streamCursor without calling ReleaseReadAccess.
    StreamDestroyCursor(stream, streamCursor);
    vox::DataHandle::Construct(
        reinterpret_cast<vox::DataHandle::Self *>(outHandle), resultHandle.AsDataHandle());
    vox::DataHandle::Destroy(resultHandle.AsDataHandle());
    return outHandle;
  }

  const AudioFormatDesc srcFormat =
      reinterpret_cast<const DecoderCursorHeader *>(decoderCursor)->format;
  const int32_t decodedByteCount =
      (srcFormat.bitsPerSample >> 3) * srcFormat.sampleCount * srcFormat.channels;
  if (decodedByteCount <= 0)
  {
    DecoderDestroyCursor(decoder, decoderCursor);
    StreamDestroyCursor(stream, streamCursor);
    vox::AccessController::ReleaseReadAccess(engine->dataAccess.AsSelf());
    ConstructInvalidDataHandle(outHandle);
    vox::DataHandle::Destroy(resultHandle.AsDataHandle());
    return outHandle;
  }

  void *rawBuffer = VoxAlloc(
      static_cast<size_t>(decodedByteCount), kVoxInternalFile, "ConvertToRawSource", 1137);
  int32_t decodedBytes = 0;
  if (rawBuffer != nullptr)
  {
    DecoderCursorSeek(decoderCursor, 0);
    decodedBytes = DecoderCursorDecode(decoderCursor, rawBuffer, decodedByteCount);
  }

  AudioFormatDesc audioFormat = srcFormat;
  DecoderDestroyCursor(decoder, decoderCursor);
  StreamDestroyCursor(stream, streamCursor);
  vox::AccessController::ReleaseReadAccess(engine->dataAccess.AsSelf());

  if (rawBuffer != nullptr)
  {
    MemoryBufferStreamParam memParam{rawBuffer, decodedBytes, 0, 1};
    const unsigned int groupId =
        static_cast<unsigned int>(vox::DataObj::GetGroup(reinterpret_cast<pthread_mutex_t **>(dataObj)));

    RawHandleStorage loaded;
    vox::VoxEngineInternal::LoadDataSource(
        reinterpret_cast<vox::VoxEngineInternal::Self *>(loaded.bytes),
        AsEngineSelf(engine),
        0,
        static_cast<int>(reinterpret_cast<uintptr_t>(&memParam)),
        0,
        static_cast<unsigned int>(reinterpret_cast<uintptr_t>(&audioFormat)),
        groupId);
    vox::DataHandle::opAssign(resultHandle.AsDataHandle(), loaded.AsDataHandle());
    vox::DataHandle::Destroy(loaded.AsDataHandle());
  }

  vox::DataHandle::Construct(
      reinterpret_cast<vox::DataHandle::Self *>(outHandle), resultHandle.AsDataHandle());
  vox::DataHandle::Destroy(resultHandle.AsDataHandle());
  return outHandle;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::LoadDataSource  (binary VA: 0x1027920)
// Original: vox::VoxEngineInternal::LoadDataSource
// ----------------------------------------------------------------------------
vox::VoxEngineInternal::Self * vox::VoxEngineInternal::LoadDataSource(
    vox::VoxEngineInternal::Self *outHandle,
    const vox::data_source::CreationSettings::Self *engineSelf,
    int *settingsPtr)
{
  const auto *settings = reinterpret_cast<const DataSourceCreationSettingsLayout *>(settingsPtr);
  auto *engineAsSelf = reinterpret_cast<vox::VoxEngineInternal::Self *>(
      const_cast<vox::data_source::CreationSettings::Self *>(engineSelf));
  InitEmptyDataHandle(outHandle);

  RawHandleStorage finalHandle;
  const uint32_t flags = settings->loadingFlags;

  if ((flags & kLoadFlagAsync) != 0)
  {
    vox::VoxEngineInternal::LoadDataSourceAsync(
        finalHandle.AsDataHandle(),
        engineAsSelf,
        settings->streamType,
        settings->streamParam,
        settings->decoderType,
        static_cast<int>(settings->decoderParam),
        settings->groupId,
        static_cast<uint16_t>(flags));
  }
  else if ((flags & kLoadFlagRamBuffer) != 0)
  {
    RawHandleStorage initialHandle;
    vox::VoxEngineInternal::LoadDataSource(
        reinterpret_cast<vox::VoxEngineInternal::Self *>(initialHandle.bytes),
        engineAsSelf,
        settings->streamType,
        settings->streamParam,
        settings->decoderType,
        settings->decoderParam,
        settings->groupId);
    vox::DataHandle::opAssign(
        reinterpret_cast<vox::DataHandle::Self *>(outHandle), initialHandle.AsDataHandle());
    vox::DataHandle::Destroy(initialHandle.AsDataHandle());

    vox::VoxEngineInternal::ConvertToRamBufferSource(
        reinterpret_cast<vox::VoxEngineInternal::Self *>(finalHandle.bytes),
        reinterpret_cast<vox::DataHandle::Self *>(engineAsSelf),
        reinterpret_cast<int *>(outHandle));
  }
  else if (flags == kLoadFlagRawPcm)
  {
    RawHandleStorage initialHandle;
    vox::VoxEngineInternal::LoadDataSource(
        reinterpret_cast<vox::VoxEngineInternal::Self *>(initialHandle.bytes),
        engineAsSelf,
        settings->streamType,
        settings->streamParam,
        settings->decoderType,
        settings->decoderParam,
        settings->groupId);
    vox::DataHandle::opAssign(
        reinterpret_cast<vox::DataHandle::Self *>(outHandle), initialHandle.AsDataHandle());
    vox::DataHandle::Destroy(initialHandle.AsDataHandle());

    vox::VoxEngineInternal::ConvertToRawSource(
        reinterpret_cast<vox::VoxEngineInternal::Self *>(finalHandle.bytes),
        reinterpret_cast<vox::DataHandle::Self *>(engineAsSelf),
        reinterpret_cast<int *>(outHandle));
  }
  else
  {
    vox::VoxEngineInternal::LoadDataSource(
        reinterpret_cast<vox::VoxEngineInternal::Self *>(finalHandle.bytes),
        engineAsSelf,
        settings->streamType,
        settings->streamParam,
        settings->decoderType,
        settings->decoderParam,
        settings->groupId);
  }

  vox::DataHandle::opAssign(
      reinterpret_cast<vox::DataHandle::Self *>(outHandle), finalHandle.AsDataHandle());
  vox::DataHandle::Destroy(finalHandle.AsDataHandle());
  vox::VoxEngineInternal::SetUid(
      reinterpret_cast<vox::HandlableContainer::Self *>(engineAsSelf),
      reinterpret_cast<int *>(outHandle),
      settings->uid);
  return outHandle;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::ReleaseDatasourceGroup  (binary VA: 0x1027bc0)
// Original: vox::VoxEngineInternal::ReleaseDatasourceGroup
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::ReleaseDatasourceGroup(
    long double unusedPhantom, pthread_mutex_t **self, unsigned int groupId)
{
  VoxEngineInternalLayout *engine = AsEngine(self);

  auto markGroupDataSourcesToDie = [&](HandlableContainerLayout &container) {
    VoxRbTreeNode *endNode = ContainerEnd(&container);
    for (VoxRbTreeNode *node = ContainerBegin(&container); node != endNode; node = RbTreeNext(node))
    {
      auto *dataObj = static_cast<vox::DataObj::Self *>(node->value);
      if (static_cast<uint8_t>(vox::DataObj::IsChild(unusedPhantom, dataObj, groupId)) != 0)
      {
        vox::DataObj::NeedToDie(reinterpret_cast<pthread_mutex_t **>(dataObj));
        vox::VoxEngineInternal::SetDataSourceToUpdate(self, dataObj);
      }
    }
  };

  vox::AccessController::GetReadAccess(engine->dataAccess.AsSelf());
  markGroupDataSourcesToDie(engine->dataObjects);
  vox::AccessController::ReleaseReadAccess(engine->dataAccess.AsSelf());

  vox::AccessController::GetReadAccess(engine->pendingDataAccess.AsSelf());
  markGroupDataSourcesToDie(engine->pendingDataObjects);
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      vox::AccessController::ReleaseReadAccess(engine->pendingDataAccess.AsSelf())));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::GetAllEmitters  (binary VA: 0x1027d50)
// Original: vox::VoxEngineInternal::GetAllEmitters
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::GetAllEmitters(
    vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *outHandles, int maxHandles)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  int count = 0;

  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  vox::AccessController::GetReadAccess(engine->pendingEmitterAccess.AsSelf());

  HandlableContainerLayout *containers[2] = {&engine->emitters, &engine->pendingEmitters};
  for (HandlableContainerLayout *container : containers)
  {
    VoxRbTreeNode *endNode = ContainerEnd(container);
    for (VoxRbTreeNode *node = ContainerBegin(container);
         node != endNode && count < maxHandles;
         node = RbTreeNext(node))
    {
      RawHandleStorage tempHandle;
      ConstructEmitterHandleForObj(tempHandle.AsEmitterHandle(), engine, AsEmitterObj(node->value));
      auto *dest = reinterpret_cast<vox::EmitterHandle::Self *>(
          reinterpret_cast<char *>(outHandles) + kHandleByteSize * count);
      vox::EmitterHandle::opAssign(dest, tempHandle.AsEmitterHandle());
      vox::EmitterHandle::Destroy(tempHandle.AsEmitterHandle());
      ++count;
    }
  }

  vox::AccessController::ReleaseReadAccess(engine->pendingEmitterAccess.AsSelf());
  vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf());
  return count;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::GetEmitterHandles  (binary VA: 0x1027fa0)
// Original: vox::VoxEngineInternal::GetEmitterHandles
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::GetEmitterHandles(
    vox::VoxEngineInternal::Self *self,
    vox::DataHandle::Self *dataHandle,
    vox::EmitterHandle::Self *outHandles,
    int maxHandles)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  int count = 0;

  vox::AccessController::GetReadAccess(engine->dataAccess.AsSelf());
  DataObjLayout *targetData = AsDataObj(reinterpret_cast<void *>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetDataObject(engine->dataObjects.AsSelf(),
                                            reinterpret_cast<int *>(dataHandle)))));
  if (targetData != nullptr)
  {
    vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
    vox::AccessController::GetReadAccess(engine->pendingEmitterAccess.AsSelf());

    HandlableContainerLayout *containers[2] = {&engine->emitters, &engine->pendingEmitters};
    for (HandlableContainerLayout *container : containers)
    {
      VoxRbTreeNode *endNode = ContainerEnd(container);
      for (VoxRbTreeNode *node = ContainerBegin(container);
           node != endNode && count < maxHandles;
           node = RbTreeNext(node))
      {
        EmitterObjLayout *emitter = AsEmitterObj(node->value);
        if (emitter->dataObj == targetData)
        {
          RawHandleStorage tempHandle;
          ConstructEmitterHandleForObj(tempHandle.AsEmitterHandle(), engine, emitter);
          auto *dest = reinterpret_cast<vox::EmitterHandle::Self *>(
              reinterpret_cast<char *>(outHandles) + kHandleByteSize * count);
          vox::EmitterHandle::opAssign(dest, tempHandle.AsEmitterHandle());
          vox::EmitterHandle::Destroy(tempHandle.AsEmitterHandle());
          ++count;
        }
      }
    }

    vox::AccessController::ReleaseReadAccess(engine->pendingEmitterAccess.AsSelf());
    vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf());
  }
  vox::AccessController::ReleaseReadAccess(engine->dataAccess.AsSelf());
  return count;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::GetAllDataSources  (binary VA: 0x1028230)
// Original: vox::VoxEngineInternal::GetAllDataSources
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::GetAllDataSources(
    vox::VoxEngineInternal::Self *self, vox::DataHandle::Self *outHandles, int maxHandles)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  int count = 0;

  vox::AccessController::GetReadAccess(engine->dataAccess.AsSelf());
  vox::AccessController::GetReadAccess(engine->pendingDataAccess.AsSelf());

  HandlableContainerLayout *containers[2] = {&engine->dataObjects, &engine->pendingDataObjects};
  for (HandlableContainerLayout *container : containers)
  {
    VoxRbTreeNode *endNode = ContainerEnd(container);
    for (VoxRbTreeNode *node = ContainerBegin(container);
         node != endNode && count < maxHandles;
         node = RbTreeNext(node))
    {
      RawHandleStorage tempHandle;
      ConstructDataHandleForObj(tempHandle.AsDataHandle(), engine, AsDataObj(node->value));
      auto *dest = reinterpret_cast<vox::DataHandle::Self *>(
          reinterpret_cast<char *>(outHandles) + kHandleByteSize * count);
      vox::DataHandle::opAssign(dest, tempHandle.AsDataHandle());
      vox::DataHandle::Destroy(tempHandle.AsDataHandle());
      ++count;
    }
  }

  vox::AccessController::ReleaseReadAccess(engine->pendingDataAccess.AsSelf());
  vox::AccessController::ReleaseReadAccess(engine->dataAccess.AsSelf());
  return count;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::KillEmitter  (binary VA: 0x1028650)
// Original: vox::VoxEngineInternal::KillEmitter
// ----------------------------------------------------------------------------
void vox::VoxEngineInternal::KillEmitter(
    vox::VoxEngineInternal::Self *self, vox::EmitterObj::Self *emitterSelf)
{
  if (emitterSelf == nullptr)
    return;

  VoxEngineInternalLayout *engine = AsEngine(self);
  EmitterObjLayout *emitter = AsEmitterObj(emitterSelf);

  ++engine->cookieGenerations[emitter->cookieSlot];

  if (emitter->inPriorityBank != 0)
  {
    vox::PriorityBankManager::RemoveEmitter(
        engine->priorityBankManager, emitter->priorityBankId, emitterSelf);
  }

  if (emitter->driverSource != nullptr && engine->driver != nullptr)
    G4_VCALL<void>(engine->driver, 64, emitter->driverSource);

  vox::EmitterObj::CleanUp(emitterSelf);

  vox::AccessController::GetReadAccess(engine->dataAccess.AsSelf());
  DataObjLayout *dataObj = emitter->dataObj;
  if (dataObj != nullptr)
  {
    vox::DecoderCursorInterface *decoderCursor = emitter->decoderCursor;
    if (decoderCursor != nullptr)
    {
      vox::StreamCursorInterface *streamCursor = DecoderCursorGetStreamCursor(decoderCursor);
      if (streamCursor != nullptr)
      {
        if (dataObj->stream != nullptr)
          StreamDestroyCursor(dataObj->stream, streamCursor);
        else
          DestroyAndFreePolymorphic(streamCursor);
      }

      if (dataObj->decoder != nullptr)
        DecoderDestroyCursor(dataObj->decoder, decoderCursor);
      else
        DestroyAndFreePolymorphic(decoderCursor);
    }

    vox::DataObj::UnregisterEmitter(
        reinterpret_cast<pthread_mutex_t **>(dataObj),
        ReadSplitInt64(emitter->idLo, emitter->idHi));
    vox::VoxEngineInternal::SetDataSourceToUpdate(
        reinterpret_cast<pthread_mutex_t **>(self),
        reinterpret_cast<vox::DataObj::Self *>(dataObj));
  }
  vox::AccessController::ReleaseReadAccess(engine->dataAccess.AsSelf());

  DestroyAndFreePolymorphic(emitter);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::ReleaseDatasource  (binary VA: 0x10287e0)
// Original: vox::VoxEngineInternal::ReleaseDatasource
// ----------------------------------------------------------------------------
void vox::VoxEngineInternal::ReleaseDatasource(
    vox::VoxEngineInternal::Self *self, vox::DataObj::Self *dataObjSelf)
{
  if (dataObjSelf == nullptr)
    return;

  VoxEngineInternalLayout *engine = AsEngine(self);
  DataObjLayout *dataObj = AsDataObj(dataObjSelf);

  ++engine->cookieGenerations[dataObj->cookieSlot];

  vox::AccessController::GetWriteAccess(engine->emitterAccess.AsSelf());
  while (!dataObj->registeredEmitterIds.IsEmpty())
  {
    auto *backNode = reinterpret_cast<VoxListNodeInt64 *>(dataObj->registeredEmitterIds.prev);
    const int64_t emitterId = ReadSplitInt64(backNode->valueLo, backNode->valueHi);
    auto *emitter = reinterpret_cast<vox::EmitterObj::Self *>(static_cast<uintptr_t>(
        vox::VoxEngineInternal::DetachEmitterObject(self, emitterId)));
    vox::VoxEngineInternal::KillEmitter(self, emitter);
  }
  vox::AccessController::ReleaseWriteAccess(engine->emitterAccess.AsSelf());

  if (dataObj->decoder != nullptr)
    DestroyAndFreePolymorphic(dataObj->decoder);
  if (dataObj->stream != nullptr)
    DestroyAndFreePolymorphic(dataObj->stream);

  DestroyAndFreePolymorphic(dataObj);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::Stop  (binary VA: 0x1029d80)
// Original: vox::VoxEngineInternal::Stop
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::VoxEngineInternal::Stop(
    vox::PriorityBankManager::Self **self, vox::EmitterObj::Self *emitterSelf, float fadeTimeSec)
{
  if (emitterSelf == nullptr)
    return nullptr;

  VoxEngineInternalLayout *engine = AsEngine(self);
  EmitterObjLayout *emitter = AsEmitterObj(emitterSelf);
  if (emitter->inPriorityBank != 0)
  {
    vox::PriorityBankManager::RemoveEmitter(
        engine->priorityBankManager, emitter->priorityBankId, emitterSelf);
  }
  emitter->inPriorityBank = 0;
  return vox::EmitterObj::Stop(reinterpret_cast<pthread_mutex_t **>(emitterSelf), fadeTimeSec);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::Stop  (binary VA: 0x1029df0)
// Original: vox::VoxEngineInternal::Stop
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::Stop(
    vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *handle, float fadeTimeSec)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  auto *emitter = reinterpret_cast<vox::EmitterObj::Self *>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetEmitterObject(self, handle)));
  vox::VoxEngineInternal::Stop(
      reinterpret_cast<vox::PriorityBankManager::Self **>(self), emitter, fadeTimeSec);
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf())));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::Pause  (binary VA: 0x102a080)
// Original: vox::VoxEngineInternal::Pause
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::VoxEngineInternal::Pause(
    vox::VoxEngineInternal::Self *self, pthread_mutex_t **emitterSelf, float fadeTimeSec)
{
  (void)self;
  if (emitterSelf == nullptr)
    return nullptr;
  return vox::EmitterObj::Pause(emitterSelf, fadeTimeSec);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::Pause  (binary VA: 0x102a0b0)
// Original: vox::VoxEngineInternal::Pause
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::Pause(
    vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *handle, float fadeTimeSec)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  auto *emitter = reinterpret_cast<pthread_mutex_t **>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetEmitterObject(self, handle)));
  vox::VoxEngineInternal::Pause(self, emitter, fadeTimeSec);
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf())));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::Resume  (binary VA: 0x102a220)
// Original: vox::VoxEngineInternal::Resume
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::VoxEngineInternal::Resume(
    vox::VoxEngineInternal::Self *self, pthread_mutex_t **emitterSelf, float fadeTimeSec)
{
  (void)self;
  if (emitterSelf == nullptr)
    return nullptr;
  return vox::EmitterObj::Resume(emitterSelf, fadeTimeSec);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::Resume  (binary VA: 0x102a250)
// Original: vox::VoxEngineInternal::Resume
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::Resume(
    vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *handle, float fadeTimeSec)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  auto *emitter = reinterpret_cast<pthread_mutex_t **>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetEmitterObject(self, handle)));
  vox::VoxEngineInternal::Resume(self, emitter, fadeTimeSec);
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf())));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::RegisterForEmitterStateChangeNotification  (binary VA: 0x102a320)
// Original: vox::VoxEngineInternal::RegisterForEmitterStateChangeNotification
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::RegisterForEmitterStateChangeNotification(
    int enginePtr, vox::EmitterHandle::Self *handle, int callbackFn, int userData)
{
  VoxEngineInternalLayout *engine = AsEngineFromInt(enginePtr);
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  const int emitter = vox::VoxEngineInternal::GetEmitterObject(AsEngineSelf(engine), handle);
  if (emitter != 0)
    vox::EmitterObj::RegisterStateChangedCallback(emitter, callbackFn, userData);
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf())));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::UnregisterForEmitterStateChangeNotification  (binary VA: 0x102a400)
// Original: vox::VoxEngineInternal::UnregisterForEmitterStateChangeNotification
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::UnregisterForEmitterStateChangeNotification(
    vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *handle)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  auto *emitter = reinterpret_cast<pthread_mutex_t **>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetEmitterObject(self, handle)));
  if (emitter != nullptr)
    vox::EmitterObj::UnregisterStateChangedCallback(emitter);
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf())));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::SetAutoKillAfterDone  (binary VA: 0x102a5c0)
// Original: vox::VoxEngineInternal::SetAutoKillAfterDone
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::SetAutoKillAfterDone(
    vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *handle, bool autoKill)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  auto *emitter = reinterpret_cast<pthread_mutex_t **>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetEmitterObject(self, handle)));
  if (emitter != nullptr)
    vox::EmitterObj::SetAutoKillAfterDone(emitter, autoKill);
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf())));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::ReleaseEmitter  (binary VA: 0x102a690)
// Original: vox::VoxEngineInternal::ReleaseEmitter
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::ReleaseEmitter(
    vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *handle)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  auto *emitter = reinterpret_cast<pthread_mutex_t **>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetEmitterObject(self, handle)));
  if (emitter != nullptr)
    vox::EmitterObj::NeedToDie(emitter);
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf())));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::KillEmittersOnResume  (binary VA: 0x102a750)
// Original: vox::VoxEngineInternal::KillEmittersOnResume
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::KillEmittersOnResume(vox::PriorityBankManager::Self **self)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  vox::AccessController::GetReadAccess(engine->pendingEmitterAccess.AsSelf());

  HandlableContainerLayout *containers[2] = {&engine->emitters, &engine->pendingEmitters};
  for (HandlableContainerLayout *container : containers)
  {
    VoxRbTreeNode *endNode = ContainerEnd(container);
    for (VoxRbTreeNode *node = ContainerBegin(container); node != endNode; node = RbTreeNext(node))
    {
      auto *emitter = static_cast<pthread_mutex_t **>(node->value);
      if (static_cast<uint8_t>(vox::EmitterObj::GetKillOnResume(emitter)) != 0)
      {
        vox::VoxEngineInternal::Stop(
            self, reinterpret_cast<vox::EmitterObj::Self *>(emitter), 0.0f);
      }
    }
  }

  vox::AccessController::ReleaseReadAccess(engine->pendingEmitterAccess.AsSelf());
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf())));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::Resume  (binary VA: 0x102a8c0)
// Original: vox::VoxEngineInternal::Resume
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::VoxEngineInternal::Resume(vox::VoxEngineInternal::Self *self)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  if (engine->driver == nullptr)
    return nullptr;

  vox::Mutex::Lock(&engine->engineMutex);
  if (engine->suspendCount > 1)
  {
    --engine->suspendCount;
  }
  else if (engine->suspendCount == 1)
  {
    vox::VoxEngineInternal::KillEmittersOnResume(
        reinterpret_cast<vox::PriorityBankManager::Self **>(self));
    if (engine->driver != nullptr)
      G4_VCALL<void>(engine->driver, 20);
    engine->suspendCount = 0;
  }
  return vox::Mutex::Unlock(&engine->engineMutex);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::GetKillOnResume  (binary VA: 0x102a960)
// Original: vox::VoxEngineInternal::GetKillOnResume
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::GetKillOnResume(
    vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *handle)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  auto *emitter = reinterpret_cast<pthread_mutex_t **>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetEmitterObject(self, handle)));
  int killOnResume = 0;
  if (emitter != nullptr)
    killOnResume = vox::EmitterObj::GetKillOnResume(emitter);
  vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf());
  return killOnResume;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::SetKillOnResume  (binary VA: 0x102aa30)
// Original: vox::VoxEngineInternal::SetKillOnResume
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::SetKillOnResume(
    vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *handle, bool killOnResume)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  auto *emitter = reinterpret_cast<pthread_mutex_t **>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetEmitterObject(self, handle)));
  if (emitter != nullptr)
    vox::EmitterObj::SetKillOnResume(emitter, killOnResume);
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf())));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::Resume  (binary VA: 0x102ab10)
// Original: vox::VoxEngineInternal::Resume
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::VoxEngineInternal::Resume(
    vox::VoxEngineInternal::Self *self, pthread_mutex_t **emitterSelf)
{
  if (emitterSelf == nullptr)
    return nullptr;
  const float fadeOnPlaySec = static_cast<float>(vox::EmitterObj::GetFadeOnPlay(emitterSelf));
  return vox::VoxEngineInternal::Resume(self, emitterSelf, fadeOnPlaySec);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::Resume  (binary VA: 0x102ab60)
// Original: vox::VoxEngineInternal::Resume
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::Resume(
    vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *handle)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  auto *emitter = reinterpret_cast<pthread_mutex_t **>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetEmitterObject(self, handle)));
  vox::VoxEngineInternal::Resume(self, emitter);
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf())));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::Pause  (binary VA: 0x102ac30)
// Original: vox::VoxEngineInternal::Pause
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::VoxEngineInternal::Pause(
    vox::VoxEngineInternal::Self *self, pthread_mutex_t **emitterSelf)
{
  if (emitterSelf == nullptr)
    return nullptr;
  const float fadeOnStopSec = static_cast<float>(vox::EmitterObj::GetFadeOnStop(emitterSelf));
  return vox::VoxEngineInternal::Pause(self, emitterSelf, fadeOnStopSec);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::Pause  (binary VA: 0x102ac80)
// Original: vox::VoxEngineInternal::Pause
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::Pause(
    vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *handle)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  auto *emitter = reinterpret_cast<pthread_mutex_t **>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetEmitterObject(self, handle)));
  vox::VoxEngineInternal::Pause(self, emitter);
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf())));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::Stop  (binary VA: 0x102acf0)
// Original: vox::VoxEngineInternal::Stop
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::VoxEngineInternal::Stop(
    vox::PriorityBankManager::Self **self, pthread_mutex_t **emitterSelf)
{
  if (emitterSelf == nullptr)
    return nullptr;
  const float fadeOnStopSec = static_cast<float>(vox::EmitterObj::GetFadeOnStop(emitterSelf));
  return vox::VoxEngineInternal::Stop(
      self, reinterpret_cast<vox::EmitterObj::Self *>(emitterSelf), fadeOnStopSec);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::Stop  (binary VA: 0x102ad40)
// Original: vox::VoxEngineInternal::Stop
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::Stop(
    vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *handle)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  auto *emitter = reinterpret_cast<pthread_mutex_t **>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetEmitterObject(self, handle)));
  vox::VoxEngineInternal::Stop(
      reinterpret_cast<vox::PriorityBankManager::Self **>(self), emitter);
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf())));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::GetGroup  (binary VA: 0x102ae10)
// Original: vox::VoxEngineInternal::GetGroup
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::GetGroup(
    vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *handle)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  auto *emitter = reinterpret_cast<pthread_mutex_t **>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetEmitterObject(self, handle)));
  int groupId = 0;
  if (emitter != nullptr)
    groupId = vox::EmitterObj::GetGroup(emitter);
  vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf());
  return groupId;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::SetGroup  (binary VA: 0x102aed0)
// Original: vox::VoxEngineInternal::SetGroup
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::SetGroup(
    pthread_mutex_t **self, vox::EmitterHandle::Self *handle, pthread_mutex_t *groupId)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  pthread_mutex_t *validGroup = groupId;
  if (static_cast<uint8_t>(vox::VoxEngineInternal::IsGroupValid(
          self, static_cast<unsigned int>(reinterpret_cast<uintptr_t>(groupId)))) == 0)
  {
    validGroup = nullptr;
  }

  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  auto *emitter = reinterpret_cast<pthread_mutex_t **>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetEmitterObject(AsEngineSelf(engine), handle)));
  if (emitter != nullptr)
    vox::EmitterObj::SetGroup(emitter, validGroup);
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf())));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::IsMemberOfGroup  (binary VA: 0x102b000)
// Original: vox::VoxEngineInternal::IsMemberOfGroup
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::IsMemberOfGroup(
    long double unusedPhantom,
    vox::VoxEngineInternal::Self *self,
    vox::EmitterHandle::Self *handle,
    unsigned int groupId,
    bool recursive)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  auto *emitter = reinterpret_cast<vox::EmitterObj::Self *>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetEmitterObject(self, handle)));
  int isMember = 0;
  if (emitter != nullptr)
    isMember = vox::EmitterObj::IsMemberOfGroup(unusedPhantom, emitter, groupId, recursive);
  vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf());
  return isMember;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::ResumeGroup  (binary VA: 0x102b110)
// Original: vox::VoxEngineInternal::ResumeGroup
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::ResumeGroup(vox::VoxEngineInternal::Self *self, unsigned int groupId)
{
  return ApplyToEmitterGroup(AsEngine(self), groupId, [&](vox::EmitterObj::Self *emitter) {
    vox::VoxEngineInternal::Resume(self, reinterpret_cast<pthread_mutex_t **>(emitter));
  });
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::ResumeGroup  (binary VA: 0x102b290)
// Original: vox::VoxEngineInternal::ResumeGroup
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::ResumeGroup(
    vox::VoxEngineInternal::Self *self, unsigned int groupId, float fadeTimeSec)
{
  return ApplyToEmitterGroup(AsEngine(self), groupId, [&](vox::EmitterObj::Self *emitter) {
    vox::VoxEngineInternal::Resume(
        self, reinterpret_cast<pthread_mutex_t **>(emitter), fadeTimeSec);
  });
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::PauseGroup  (binary VA: 0x102b430)
// Original: vox::VoxEngineInternal::PauseGroup
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::PauseGroup(vox::VoxEngineInternal::Self *self, unsigned int groupId)
{
  return ApplyToEmitterGroup(AsEngine(self), groupId, [&](vox::EmitterObj::Self *emitter) {
    vox::VoxEngineInternal::Pause(self, reinterpret_cast<pthread_mutex_t **>(emitter));
  });
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::PauseGroup  (binary VA: 0x102b5b0)
// Original: vox::VoxEngineInternal::PauseGroup
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::PauseGroup(
    vox::VoxEngineInternal::Self *self, unsigned int groupId, float fadeTimeSec)
{
  return ApplyToEmitterGroup(AsEngine(self), groupId, [&](vox::EmitterObj::Self *emitter) {
    vox::VoxEngineInternal::Pause(
        self, reinterpret_cast<pthread_mutex_t **>(emitter), fadeTimeSec);
  });
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::StopGroup  (binary VA: 0x102b750)
// Original: vox::VoxEngineInternal::StopGroup
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::StopGroup(vox::PriorityBankManager::Self **self, unsigned int groupId)
{
  return ApplyToEmitterGroup(AsEngine(self), groupId, [&](vox::EmitterObj::Self *emitter) {
    vox::VoxEngineInternal::Stop(self, reinterpret_cast<pthread_mutex_t **>(emitter));
  });
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::StopGroup  (binary VA: 0x102b8d0)
// Original: vox::VoxEngineInternal::StopGroup
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::StopGroup(
    vox::PriorityBankManager::Self **self, unsigned int groupId, float fadeTimeSec)
{
  return ApplyToEmitterGroup(AsEngine(self), groupId, [&](vox::EmitterObj::Self *emitter) {
    vox::VoxEngineInternal::Stop(self, emitter, fadeTimeSec);
  });
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::GetGain  (binary VA: 0x102bac0)
// Original: vox::VoxEngineInternal::GetGain
// ----------------------------------------------------------------------------
long double vox::VoxEngineInternal::GetGain(
    vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *handle)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  auto *emitter = reinterpret_cast<pthread_mutex_t **>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetEmitterObject(self, handle)));
  long double gain = 0.0;
  if (emitter != nullptr)
    gain = vox::EmitterObj::GetGain(emitter);
  const float gainFloat = static_cast<float>(gain);
  vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf());
  return gainFloat;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::GetUid  (binary VA: 0x102bb80)
// Original: vox::VoxEngineInternal::GetUid
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::GetUid(
    vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *handle)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  auto *emitter = reinterpret_cast<pthread_mutex_t **>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetEmitterObject(self, handle)));
  const int uid = (emitter != nullptr) ? vox::EmitterObj::GetUid(emitter) : -1;
  vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf());
  return uid;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::SetGain  (binary VA: 0x102bcd0)
// Original: vox::VoxEngineInternal::SetGain
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::SetGain(
    vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *handle,
    float gain, float fadeTimeSec)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  auto *emitter = reinterpret_cast<pthread_mutex_t **>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetEmitterObject(self, handle)));
  if (emitter != nullptr)
    vox::EmitterObj::SetGain(emitter, gain, fadeTimeSec);
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf())));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::GetPitch  (binary VA: 0x102c020)
// Original: vox::VoxEngineInternal::GetPitch
// ----------------------------------------------------------------------------
long double vox::VoxEngineInternal::GetPitch(
    vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *handle)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  auto *emitter = reinterpret_cast<pthread_mutex_t **>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetEmitterObject(self, handle)));
  long double pitch = 0.0;
  if (emitter != nullptr)
    pitch = vox::EmitterObj::GetPitch(emitter);
  const float pitchFloat = static_cast<float>(pitch);
  vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf());
  return pitchFloat;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::SetPitch  (binary VA: 0x102c1a0)
// Original: vox::VoxEngineInternal::SetPitch
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::SetPitch(
    vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *handle,
    float pitch, float fadeTimeSec)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  auto *emitter = reinterpret_cast<pthread_mutex_t **>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetEmitterObject(self, handle)));
  if (emitter != nullptr)
    vox::EmitterObj::SetPitch(emitter, pitch, fadeTimeSec);
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf())));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::GetLoop  (binary VA: 0x102c310)
// Original: vox::VoxEngineInternal::GetLoop
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::GetLoop(
    vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *handle)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  auto *emitter = reinterpret_cast<pthread_mutex_t **>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetEmitterObject(self, handle)));
  int loop = 0;
  if (emitter != nullptr)
    loop = vox::EmitterObj::GetLoop(emitter);
  vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf());
  return loop;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::SetLoop  (binary VA: 0x102c3e0)
// Original: vox::VoxEngineInternal::SetLoop
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::SetLoop(
    vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *handle, bool loop)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  auto *emitter = reinterpret_cast<pthread_mutex_t **>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetEmitterObject(self, handle)));
  if (emitter != nullptr)
    vox::EmitterObj::SetLoop(emitter, loop);
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf())));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::IsReady  (binary VA: 0x102c4c0)
// Original: vox::VoxEngineInternal::IsReady
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::IsReady(
    vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *handle)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  auto *emitter = reinterpret_cast<vox::EmitterObj::Self *>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetEmitterObject(self, handle)));
  int ready = 0;
  if (emitter != nullptr)
    ready = vox::EmitterObj::IsReady(emitter);
  vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf());
  return ready;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::Play  (binary VA: 0x102c5a0)
// Original: vox::VoxEngineInternal::Play
// ----------------------------------------------------------------------------
void vox::VoxEngineInternal::Play(
    vox::PriorityBankManager::Self **self, vox::EmitterObj::Self *emitterSelf,
    bool loop, float fadeTimeSec)
{
  if (emitterSelf == nullptr)
    return;

  VoxEngineInternalLayout *engine = AsEngine(self);
  EmitterObjLayout *emitter = AsEmitterObj(emitterSelf);
  if (emitter->inPriorityBank != 0)
  {
    vox::PriorityBankManager::RemoveEmitter(
        engine->priorityBankManager, emitter->priorityBankId, emitterSelf);
    emitter->inPriorityBank = 0;
  }

  if (engine->priorityBankManager == nullptr)
    return;

  auto *emitterMutexPtr = reinterpret_cast<pthread_mutex_t **>(emitterSelf);
  if (static_cast<uint8_t>(vox::PriorityBankManager::AddEmitter(
          reinterpret_cast<pthread_mutex_t **>(engine->priorityBankManager),
          emitter->priorityBankId,
          emitterSelf)) != 0)
  {
    if (static_cast<uint8_t>(vox::EmitterObj::IsPlaying(emitterMutexPtr)) != 0)
      vox::EmitterObj::Reset(emitterMutexPtr);
    vox::EmitterObj::Play(emitterMutexPtr, fadeTimeSec);
    vox::EmitterObj::SetLoop(emitterMutexPtr, loop);
    emitter->inPriorityBank = 1;
  }
  else
  {
    emitter->inPriorityBank = 0;
    vox::EmitterObj::Stop(emitterMutexPtr, 0.0f);
    vox::EmitterObj::ForceStateChanged(emitterSelf, true);
  }
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::Play  (binary VA: 0x102c6a0)
// Original: vox::VoxEngineInternal::Play
// ----------------------------------------------------------------------------
void vox::VoxEngineInternal::Play(
    vox::PriorityBankManager::Self **self, pthread_mutex_t **emitterSelf, bool loop)
{
  if (emitterSelf == nullptr)
    return;
  const float fadeOnPlaySec = static_cast<float>(vox::EmitterObj::GetFadeOnPlay(emitterSelf));
  vox::VoxEngineInternal::Play(
      self, reinterpret_cast<vox::EmitterObj::Self *>(emitterSelf), loop, fadeOnPlaySec);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::PlayGroup  (binary VA: 0x102c700)
// Original: vox::VoxEngineInternal::PlayGroup
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::PlayGroup(vox::PriorityBankManager::Self **self, unsigned int groupId)
{
  return ApplyToEmitterGroup(AsEngine(self), groupId, [&](vox::EmitterObj::Self *emitter) {
    auto *emitterPtr = reinterpret_cast<pthread_mutex_t **>(emitter);
    const bool loop = vox::EmitterObj::GetLoop(emitterPtr) != 0;
    vox::VoxEngineInternal::Play(self, emitterPtr, loop);
  });
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::PlayGroup  (binary VA: 0x102c8a0)
// Original: vox::VoxEngineInternal::PlayGroup
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::PlayGroup(
    vox::PriorityBankManager::Self **self, unsigned int groupId, float fadeTimeSec)
{
  return ApplyToEmitterGroup(AsEngine(self), groupId, [&](vox::EmitterObj::Self *emitter) {
    const bool loop = vox::EmitterObj::GetLoop(reinterpret_cast<pthread_mutex_t **>(emitter)) != 0;
    vox::VoxEngineInternal::Play(self, emitter, loop, fadeTimeSec);
  });
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::GetDebugInfo  (binary VA: 0x102ca50)
// Original: vox::VoxEngineInternal::GetDebugInfo
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::GetDebugInfo(uint32_t *enginePtr, uint32_t *outInfoPtr)
{
  VoxEngineInternalLayout *engine = AsEngine(enginePtr);
  auto *outInfo = reinterpret_cast<DebugInfoLayout *>(outInfoPtr);

  vox::AccessController::GetReadAccess(engine->dataAccess.AsSelf());
  outInfo->dataSourceCount = engine->dataObjects.nodeCount;
  vox::AccessController::ReleaseReadAccess(engine->dataAccess.AsSelf());

  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  outInfo->emitterCount = engine->emitters.nodeCount;
  outInfo->playingEmitterCount = 0;

  VoxRbTreeNode *endNode = ContainerEnd(&engine->emitters);
  for (VoxRbTreeNode *node = ContainerBegin(&engine->emitters);
       node != endNode;
       node = RbTreeNext(node))
  {
    if (static_cast<uint8_t>(vox::EmitterObj::IsPlaying(static_cast<pthread_mutex_t **>(node->value))) != 0)
      ++outInfo->playingEmitterCount;
  }

  outInfo->reservedMinusOne = -1;
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf())));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::IsPlaying  (binary VA: 0x102cb20)
// Original: vox::VoxEngineInternal::IsPlaying
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::IsPlaying(
    vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *handle)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  auto *emitter = reinterpret_cast<pthread_mutex_t **>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetEmitterObject(self, handle)));
  int playing = 0;
  if (emitter != nullptr)
    playing = vox::EmitterObj::IsPlaying(emitter);
  vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf());
  return playing;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::IsDone  (binary VA: 0x102cc30)
// Original: vox::VoxEngineInternal::IsDone
// ----------------------------------------------------------------------------
bool vox::VoxEngineInternal::IsDone(
    vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *handle)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  auto *emitter = reinterpret_cast<pthread_mutex_t **>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetEmitterObject(self, handle)));
  bool done = true;
  if (emitter != nullptr)
    done = vox::EmitterObj::IsDone(emitter);
  vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf());
  return done;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::IsAlive  (binary VA: 0x102cd50)
// Original: vox::VoxEngineInternal::IsAlive
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::IsAlive(
    vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *handle)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  auto *emitter = reinterpret_cast<pthread_mutex_t **>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetEmitterObject(self, handle)));
  int alive = 0;
  if (emitter != nullptr)
    alive = vox::EmitterObj::IsAlive(emitter);
  vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf());
  return alive;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::GetStatus  (binary VA: 0x102ce60)
// Original: vox::VoxEngineInternal::GetStatus
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::GetStatus(
    vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *handle)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  auto *emitter = reinterpret_cast<pthread_mutex_t **>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetEmitterObject(self, handle)));
  int status = 0;
  if (emitter != nullptr)
    status = vox::EmitterObj::GetStatus(emitter);
  vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf());
  return status;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::GetPauseCount  (binary VA: 0x102cf20)
// Original: vox::VoxEngineInternal::GetPauseCount
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::GetPauseCount(
    vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *handle)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  auto *emitter = reinterpret_cast<pthread_mutex_t **>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetEmitterObject(self, handle)));
  const int pauseCount = (emitter != nullptr) ? vox::EmitterObj::GetPauseCount(emitter) : -1;
  vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf());
  return pauseCount;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::GetPlayCursor  (binary VA: 0x102d040)
// Original: vox::VoxEngineInternal::GetPlayCursor
// ----------------------------------------------------------------------------
long double vox::VoxEngineInternal::GetPlayCursor(
    vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *handle)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  auto *emitter = reinterpret_cast<pthread_mutex_t **>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetEmitterObject(self, handle)));
  long double cursor = 0.0;
  if (emitter != nullptr)
    cursor = vox::EmitterObj::GetPlayCursor(emitter);
  const float cursorFloat = static_cast<float>(cursor);
  vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf());
  return cursorFloat;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::GetTotalPlayTime  (binary VA: 0x102d150)
// Original: vox::VoxEngineInternal::GetTotalPlayTime
// ----------------------------------------------------------------------------
long double vox::VoxEngineInternal::GetTotalPlayTime(
    vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *handle)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  auto *emitter = reinterpret_cast<pthread_mutex_t **>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetEmitterObject(self, handle)));
  long double totalTime = 0.0;
  if (emitter != nullptr)
    totalTime = vox::EmitterObj::GetTotalPlayTime(emitter);
  const float totalTimeFloat = static_cast<float>(totalTime);
  vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf());
  return totalTimeFloat;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::SetPlayCursor  (binary VA: 0x102d2c0)
// Original: vox::VoxEngineInternal::SetPlayCursor
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::SetPlayCursor(
    vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *handle, float cursorSec)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  auto *emitter = reinterpret_cast<pthread_mutex_t **>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetEmitterObject(self, handle)));
  if (emitter != nullptr)
    vox::EmitterObj::SetPlayCursor(emitter, cursorSec);
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf())));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::GetRandomStartPositionMode  (binary VA: 0x102d3c0)
// Original: vox::VoxEngineInternal::GetRandomStartPositionMode
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::GetRandomStartPositionMode(
    vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *handle)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  auto *emitter = reinterpret_cast<pthread_mutex_t **>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetEmitterObject(self, handle)));
  int mode = 0;
  if (emitter != nullptr)
    mode = vox::EmitterObj::GetRandomStartPositionMode(emitter);
  vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf());
  return mode;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::SetRandomStartPositionMode  (binary VA: 0x102d4c0)
// Original: vox::VoxEngineInternal::SetRandomStartPositionMode
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::SetRandomStartPositionMode(
    vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *handle, bool enabled)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  auto *emitter = reinterpret_cast<pthread_mutex_t **>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetEmitterObject(self, handle)));
  if (emitter != nullptr)
    vox::EmitterObj::SetRandomStartPositionMode(emitter, enabled);
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf())));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::GetPlaybackDelay  (binary VA: 0x102d5d0)
// Original: vox::VoxEngineInternal::GetPlaybackDelay
// ----------------------------------------------------------------------------
long double vox::VoxEngineInternal::GetPlaybackDelay(
    vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *handle)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  auto *emitter = reinterpret_cast<pthread_mutex_t **>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetEmitterObject(self, handle)));
  long double delay = 0.0;
  if (emitter != nullptr)
    delay = vox::EmitterObj::GetPlaybackDelay(emitter);
  const float delayFloat = static_cast<float>(delay);
  vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf());
  return delayFloat;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::SetPlaybackDelay  (binary VA: 0x102d6d0)
// Original: vox::VoxEngineInternal::SetPlaybackDelay
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::SetPlaybackDelay(
    vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *handle, float delaySec)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  auto *emitter = reinterpret_cast<pthread_mutex_t **>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetEmitterObject(self, handle)));
  if (emitter != nullptr)
    vox::EmitterObj::SetPlaybackDelay(emitter, delaySec);
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf())));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::SetUserData  (binary VA: 0x102db10)
// Original: vox::VoxEngineInternal::SetUserData
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::SetUserData(
    int enginePtr, vox::EmitterHandle::Self *handle, int userData)
{
  VoxEngineInternalLayout *engine = AsEngineFromInt(enginePtr);
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  const int emitter = vox::VoxEngineInternal::GetEmitterObject(AsEngineSelf(engine), handle);
  if (emitter != 0)
    vox::EmitterObj::SetUserData(emitter, userData);
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf())));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::GetUserData  (binary VA: 0x102dbf0)
// Original: vox::VoxEngineInternal::GetUserData
// ----------------------------------------------------------------------------
vox::VoxEngineInternal::Self * vox::VoxEngineInternal::GetUserData(
    vox::VoxEngineInternal::Self *outUserData,
    vox::EmitterHandle::Self *engineSelf,
    vox::EmitterHandle::Self *emitterHandle)
{
  VoxEngineInternalLayout *engine = AsEngine(engineSelf);
  auto *out = reinterpret_cast<UserDataResult *>(outUserData);
  out->id = -1;
  out->flag = 0;

  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  const int emitter = vox::VoxEngineInternal::GetEmitterObject(AsEngineSelf(engine), emitterHandle);
  if (emitter != 0)
  {
    UserDataResult fetched{};
    vox::EmitterObj::GetUserData(reinterpret_cast<vox::EmitterObj::Self *>(&fetched), emitter);
    out->id = fetched.id;
    out->flag = fetched.flag;
  }
  vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf());
  return outUserData;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::Set3DEmitterParameteri  (binary VA: 0x102dcf0)
// Original: vox::VoxEngineInternal::Set3DEmitterParameteri
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::Set3DEmitterParameteri(
    vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *handle,
    int paramId, pthread_mutex_t *value)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  auto *emitter = reinterpret_cast<pthread_mutex_t **>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetEmitterObject(self, handle)));
  if (emitter != nullptr)
    vox::EmitterObj::Set3DParameteri(emitter, paramId, value);
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf())));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::Set3DEmitterParameterf  (binary VA: 0x102de70)
// Original: vox::VoxEngineInternal::Set3DEmitterParameterf
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::Set3DEmitterParameterf(
    vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *handle,
    int paramId, float value)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  auto *emitter = reinterpret_cast<pthread_mutex_t **>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetEmitterObject(self, handle)));
  if (emitter != nullptr)
    vox::EmitterObj::Set3DParameterf(emitter, paramId, value);
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf())));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::Set3DEmitterParameters  (binary VA: 0x102def0)
// Original: vox::VoxEngineInternal::Set3DEmitterParameters
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::Set3DEmitterParameters(
    vox::VoxEngineInternal::Self *self,
    vox::EmitterHandle::Self *handle,
    const vox::Vox3DEmitterParameters::Self *paramsSelf)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  const auto *params = reinterpret_cast<const Vox3DEmitterParametersLayout *>(paramsSelf);
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  auto *emitter = reinterpret_cast<pthread_mutex_t **>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetEmitterObject(self, handle)));
  if (emitter != nullptr)
  {
    vox::EmitterObj::Set3DParameteri(
        emitter, 0, reinterpret_cast<pthread_mutex_t *>(static_cast<intptr_t>(params->sourceRelative)));
    vox::EmitterObj::Set3DParameterf(emitter, 1, params->maxDistance);
    vox::EmitterObj::Set3DParameterf(emitter, 2, params->refDistance);
    vox::EmitterObj::Set3DParameterf(emitter, 3, params->rolloffFactor);
    vox::EmitterObj::Set3DParameterf(emitter, 4, params->coneInnerAngleDeg);
    vox::EmitterObj::Set3DParameterf(emitter, 5, params->coneOuterAngleDeg);
    vox::EmitterObj::Set3DParameterf(emitter, 6, params->coneOuterGain);
  }
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf())));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::Set3DEmitterDirection  (binary VA: 0x102e110)
// Original: vox::VoxEngineInternal::Set3DEmitterDirection
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::Set3DEmitterDirection(
    vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *handle,
    float x, float y, float z)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  auto *emitter = reinterpret_cast<pthread_mutex_t **>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetEmitterObject(self, handle)));
  if (emitter != nullptr)
    vox::EmitterObj::Set3DParameter3f(emitter, 9, x, y, z);
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf())));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::Set3DEmitterVelocity  (binary VA: 0x102e1a0)
// Original: vox::VoxEngineInternal::Set3DEmitterVelocity
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::Set3DEmitterVelocity(
    vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *handle,
    float vx, float vy, float vz)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  auto *emitter = reinterpret_cast<pthread_mutex_t **>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetEmitterObject(self, handle)));
  if (emitter != nullptr)
    vox::EmitterObj::Set3DParameter3f(emitter, 8, vx, vy, vz);
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf())));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::Set3DEmitterPosition  (binary VA: 0x102e230)
// Original: vox::VoxEngineInternal::Set3DEmitterPosition
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::Set3DEmitterPosition(
    vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *handle,
    float x, float y, float z)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  auto *emitter = reinterpret_cast<pthread_mutex_t **>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetEmitterObject(self, handle)));
  if (emitter != nullptr)
    vox::EmitterObj::Set3DParameter3f(emitter, 7, x, y, z);
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf())));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::Get3DEmitterParameteri  (binary VA: 0x102f590)
// Original: vox::VoxEngineInternal::Get3DEmitterParameteri
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::Get3DEmitterParameteri(
    vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *handle,
    int paramId, int *outValue)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  auto *emitter = reinterpret_cast<pthread_mutex_t **>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetEmitterObject(self, handle)));
  if (emitter != nullptr)
    vox::EmitterObj::Get3DParameteri(emitter, paramId, outValue);
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf())));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::Get3DEmitterParameterf  (binary VA: 0x102f6e0)
// Original: vox::VoxEngineInternal::Get3DEmitterParameterf
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::Get3DEmitterParameterf(
    vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *handle,
    int paramId, float *outValue)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  auto *emitter = reinterpret_cast<pthread_mutex_t **>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetEmitterObject(self, handle)));
  if (emitter != nullptr)
    vox::EmitterObj::Get3DParameterf(emitter, paramId, outValue);
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf())));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::Get3DEmitterParameters  (binary VA: 0x102f760)
// Original: vox::VoxEngineInternal::Get3DEmitterParameters
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::Get3DEmitterParameters(
    vox::VoxEngineInternal::Self *self,
    vox::EmitterHandle::Self *handle,
    vox::Vox3DEmitterParameters::Self *outParamsSelf)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  auto *outParams = reinterpret_cast<Vox3DEmitterParametersLayout *>(outParamsSelf);
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  auto *emitter = reinterpret_cast<pthread_mutex_t **>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetEmitterObject(self, handle)));
  if (emitter != nullptr)
  {
    vox::EmitterObj::Get3DParameteri(emitter, 0, &outParams->sourceRelative);
    vox::EmitterObj::Get3DParameterf(emitter, 1, &outParams->maxDistance);
    vox::EmitterObj::Get3DParameterf(emitter, 2, &outParams->refDistance);
    vox::EmitterObj::Get3DParameterf(emitter, 3, &outParams->rolloffFactor);
    vox::EmitterObj::Get3DParameterf(emitter, 4, &outParams->coneInnerAngleDeg);
    vox::EmitterObj::Get3DParameterf(emitter, 5, &outParams->coneOuterAngleDeg);
    vox::EmitterObj::Get3DParameterf(emitter, 6, &outParams->coneOuterGain);
  }
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf())));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::Get3DEmitterDirection  (binary VA: 0x102f950)
// Original: vox::VoxEngineInternal::Get3DEmitterDirection
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::Get3DEmitterDirection(
    vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *handle,
    float *outX, float *outY, float *outZ)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  auto *emitter = reinterpret_cast<pthread_mutex_t **>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetEmitterObject(self, handle)));
  if (emitter != nullptr)
    vox::EmitterObj::Get3DParameter3f(emitter, 9, outX, outY, outZ);
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf())));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::Get3DEmitterVelocity  (binary VA: 0x102f9e0)
// Original: vox::VoxEngineInternal::Get3DEmitterVelocity
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::Get3DEmitterVelocity(
    vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *handle,
    float *outVx, float *outVy, float *outVz)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  auto *emitter = reinterpret_cast<pthread_mutex_t **>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetEmitterObject(self, handle)));
  if (emitter != nullptr)
    vox::EmitterObj::Get3DParameter3f(emitter, 8, outVx, outVy, outVz);
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf())));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::Get3DEmitterPosition  (binary VA: 0x102fa70)
// Original: vox::VoxEngineInternal::Get3DEmitterPosition
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::Get3DEmitterPosition(
    vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *handle,
    float *outX, float *outY, float *outZ)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  auto *emitter = reinterpret_cast<pthread_mutex_t **>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetEmitterObject(self, handle)));
  if (emitter != nullptr)
    vox::EmitterObj::Get3DParameter3f(emitter, 7, outX, outY, outZ);
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf())));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::SetDSPEmitterParameter  (binary VA: 0x102fcf0)
// Original: vox::VoxEngineInternal::SetDSPEmitterParameter
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::SetDSPEmitterParameter(
    vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *handle,
    int paramId, char *value)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  auto *emitter = reinterpret_cast<vox::EmitterObj::Self *>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetEmitterObject(self, handle)));
  if (emitter != nullptr)
    vox::EmitterObj::SetDSPParameter(emitter, paramId, value);
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf())));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::CreateEmitterAsync  (binary VA: 0x1030660)
// Original: vox::VoxEngineInternal::CreateEmitterAsync
// ----------------------------------------------------------------------------
vox::VoxEngineInternal::Self * vox::VoxEngineInternal::CreateEmitterAsync(
    vox::VoxEngineInternal::Self *outHandle,
    vox::DataHandle::Self *engineSelf,
    const vox::emitter::CreationSettings::Self *dataHandle,
    vox::emitter::CreationSettings::Self *settingsSelf)
{
  VoxEngineInternalLayout *engine = AsEngine(engineSelf);
  auto *settings = reinterpret_cast<EmitterCreationSettingsLayout *>(settingsSelf);
  vox::AccessController::GetReadAccess(engine->dataAccess.AsSelf());

  DataObjLayout *dataObj = AsDataObj(reinterpret_cast<void *>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetDataObject(
          engine->dataObjects.AsSelf(),
          reinterpret_cast<int *>(const_cast<vox::emitter::CreationSettings::Self *>(dataHandle))))));
  if (dataObj == nullptr || engine->driver == nullptr)
  {
    vox::AccessController::ReleaseReadAccess(engine->dataAccess.AsSelf());
    ConstructInvalidEmitterHandle(outHandle);
    return outHandle;
  }

  vox::DriverSourceInterface *driverSource = nullptr;
  bool deferDriverInit = false;

  if (static_cast<uint8_t>(vox::DataObj::IsReady(reinterpret_cast<pthread_mutex_t **>(dataObj))) != 0)
  {
    AudioFormatDesc format = dataObj->audioFormat;
    if (engine->driver == nullptr || format.channels <= 0)
    {
      vox::AccessController::ReleaseReadAccess(engine->dataAccess.AsSelf());
      ConstructInvalidEmitterHandle(outHandle);
      return outHandle;
    }

    driverSource = G4_VCALL<vox::DriverSourceInterface *>(engine->driver, 60);
    if (driverSource == nullptr)
    {
      vox::AccessController::ReleaseReadAccess(engine->dataAccess.AsSelf());
      ConstructInvalidEmitterHandle(outHandle);
      return outHandle;
    }

    DriverSourceInit(driverSource, &format, &settings->sourceParam);
  }
  else
  {
    driverSource = G4_VCALL<vox::DriverSourceInterface *>(engine->driver, 60);
    if (driverSource == nullptr)
    {
      vox::AccessController::ReleaseReadAccess(engine->dataAccess.AsSelf());
      ConstructInvalidEmitterHandle(outHandle);
      return outHandle;
    }
    deferDriverInit = true;
  }

  const uint64_t emitterId = vox::VoxEngineInternal::GetFreeEmitterObjectId(AsEngineSelf(engine));
  auto *emitterSelf = static_cast<vox::EmitterObj::Self *>(
      VoxAlloc(sizeof(EmitterObjLayout), kVoxInternalFile, "CreateEmitterAsync", 1697));
  vox::EmitterObj::Construct(
      emitterSelf,
      static_cast<int64_t>(emitterId),
      settingsSelf,
      reinterpret_cast<vox::DriverSourceInterface::Self *>(driverSource),
      reinterpret_cast<vox::DataObj::Self *>(dataObj));

  if (emitterSelf == nullptr)
  {
    if (engine->driver != nullptr)
      G4_VCALL<void>(engine->driver, 64, driverSource);
    vox::AccessController::ReleaseReadAccess(engine->dataAccess.AsSelf());
    ConstructInvalidEmitterHandle(outHandle);
    return outHandle;
  }

  if (deferDriverInit)
    vox::EmitterObj::SetMustInitDriverSource(emitterSelf);

  pthread_mutex_t *groupId =
      reinterpret_cast<pthread_mutex_t *>(static_cast<uintptr_t>(settings->groupId));
  if (settings->groupId == 0xFFFFFFFFu)
  {
    groupId = reinterpret_cast<pthread_mutex_t *>(static_cast<intptr_t>(
        vox::DataObj::GetGroup(reinterpret_cast<pthread_mutex_t **>(dataObj))));
  }
  vox::EmitterObj::SetGroup(reinterpret_cast<pthread_mutex_t **>(emitterSelf), groupId);

  EmitterObjLayout *emitter = AsEmitterObj(emitterSelf);
  vox::DataObj::RegisterEmitter(
      reinterpret_cast<pthread_mutex_t **>(dataObj),
      ReadSplitInt64(emitter->idLo, emitter->idHi));
  vox::AccessController::ReleaseReadAccess(engine->dataAccess.AsSelf());

  RegisterPendingEmitter(
      reinterpret_cast<vox::EmitterHandle::Self *>(outHandle), engine, emitter, false);
  return outHandle;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::CreateEmitter  (binary VA: 0x1031750)
// Original: vox::VoxEngineInternal::CreateEmitter
// ----------------------------------------------------------------------------
vox::VoxEngineInternal::Self * vox::VoxEngineInternal::CreateEmitter(
    vox::VoxEngineInternal::Self *outHandle,
    vox::DataHandle::Self *engineSelf,
    const vox::emitter::CreationSettings::Self *dataHandle,
    vox::emitter::CreationSettings::Self *settingsSelf)
{
  VoxEngineInternalLayout *engine = AsEngine(engineSelf);
  auto *settings = reinterpret_cast<EmitterCreationSettingsLayout *>(settingsSelf);
  vox::AccessController::GetReadAccess(engine->dataAccess.AsSelf());

  DataObjLayout *dataObj = AsDataObj(reinterpret_cast<void *>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetDataObject(
          engine->dataObjects.AsSelf(),
          reinterpret_cast<int *>(const_cast<vox::emitter::CreationSettings::Self *>(dataHandle))))));

  if (dataObj == nullptr ||
      static_cast<uint8_t>(vox::DataObj::IsReady(reinterpret_cast<pthread_mutex_t **>(dataObj))) == 0 ||
      dataObj->loadStatus != kDataStatusReady ||
      dataObj->decoder == nullptr ||
      dataObj->stream == nullptr)
  {
    vox::AccessController::ReleaseReadAccess(engine->dataAccess.AsSelf());
    ConstructInvalidEmitterHandle(outHandle);
    return outHandle;
  }

  vox::StreamInterface *stream = dataObj->stream;
  vox::DecoderInterface *decoder = dataObj->decoder;
  vox::StreamCursorInterface *streamCursor = StreamCreateCursor(stream);
  if (streamCursor == nullptr)
  {
    vox::AccessController::ReleaseReadAccess(engine->dataAccess.AsSelf());
    ConstructInvalidEmitterHandle(outHandle);
    return outHandle;
  }

  vox::DecoderCursorInterface *decoderCursor = DecoderCreateCursor(decoder, streamCursor);
  if (decoderCursor == nullptr)
  {
    StreamDestroyCursor(stream, streamCursor);
    vox::AccessController::ReleaseReadAccess(engine->dataAccess.AsSelf());
    ConstructInvalidEmitterHandle(outHandle);
    return outHandle;
  }

  AudioFormatDesc format = reinterpret_cast<const DecoderCursorHeader *>(decoderCursor)->format;
  vox::DriverSourceInterface *driverSource = nullptr;
  if (format.channels > 0 && engine->driver != nullptr)
    driverSource = G4_VCALL<vox::DriverSourceInterface *>(engine->driver, 60);

  if (driverSource == nullptr)
  {
    StreamDestroyCursor(stream, streamCursor);
    DecoderDestroyCursor(decoder, decoderCursor);
    vox::AccessController::ReleaseReadAccess(engine->dataAccess.AsSelf());
    ConstructInvalidEmitterHandle(outHandle);
    return outHandle;
  }

  DriverSourceInit(driverSource, &format, &settings->sourceParam);

  const auto *cursorHdr = reinterpret_cast<const DecoderCursorHeader *>(decoderCursor);
  int32_t estimatedBytes = 0;
  if (DriverSourceAllowBufferReference(driverSource) &&
      DecoderCursorAllowBufferReference(decoderCursor))
  {
    estimatedBytes = (cursorHdr->format.sampleCount * cursorHdr->format.bitsPerSample) / 8;
  }
  else
  {
    const int32_t bytesPerFrame = (cursorHdr->format.bitsPerSample * cursorHdr->format.channels) / 8;
    estimatedBytes = (cursorHdr->format.sampleRate * bytesPerFrame) / 4;
  }

  vox::EmitterObj::Self *emitterSelf = nullptr;
  if (estimatedBytes > 0)
  {
    const uint64_t emitterId = vox::VoxEngineInternal::GetFreeEmitterObjectId(AsEngineSelf(engine));
    emitterSelf = static_cast<vox::EmitterObj::Self *>(
        VoxAlloc(sizeof(EmitterObjLayout), kVoxInternalFile, "CreateEmitter", 1515));
    VoxEmitterObj_ConstructWithCursor(
        emitterSelf,
        static_cast<int64_t>(emitterId),
        settingsSelf,
        driverSource,
        decoderCursor,
        dataObj);
  }

  if (emitterSelf == nullptr)
  {
    StreamDestroyCursor(stream, streamCursor);
    DecoderDestroyCursor(decoder, decoderCursor);
    if (engine->driver != nullptr)
      G4_VCALL<void>(engine->driver, 64, driverSource);
    vox::AccessController::ReleaseReadAccess(engine->dataAccess.AsSelf());
    ConstructInvalidEmitterHandle(outHandle);
    return outHandle;
  }

  pthread_mutex_t *groupId =
      reinterpret_cast<pthread_mutex_t *>(static_cast<uintptr_t>(settings->groupId));
  if (settings->groupId == 0xFFFFFFFFu)
  {
    groupId = reinterpret_cast<pthread_mutex_t *>(static_cast<intptr_t>(
        vox::DataObj::GetGroup(reinterpret_cast<pthread_mutex_t **>(dataObj))));
  }
  vox::EmitterObj::SetGroup(reinterpret_cast<pthread_mutex_t **>(emitterSelf), groupId);

  EmitterObjLayout *emitter = AsEmitterObj(emitterSelf);
  vox::DataObj::RegisterEmitter(
      reinterpret_cast<pthread_mutex_t **>(dataObj),
      ReadSplitInt64(emitter->idLo, emitter->idHi));
  vox::AccessController::ReleaseReadAccess(engine->dataAccess.AsSelf());

  RegisterPendingEmitter(
      reinterpret_cast<vox::EmitterHandle::Self *>(outHandle), engine, emitter, false);
  return outHandle;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::UpdateDebugStream  (binary VA: 0x1033740)
// Original: vox::VoxEngineInternal::UpdateDebugStream
// ----------------------------------------------------------------------------
void vox::VoxEngineInternal::UpdateDebugStream(vox::VoxDebugStreamManager::Self **self)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::VoxDebugStreamManager::Self *mgr = engine->debugStreamManager;
  if (mgr == nullptr)
    return;

  vox::VoxDebugStreamManager::Lock(mgr);
  vox::VoxDebugStreamManager::PrepareStreamList(engine->debugStreamManager);
  vox::VoxDebugStreamManager::Unlock(mgr);

  auto *streamList = reinterpret_cast<VoxListHead *>(
      vox::VoxDebugStreamManager::GetStreamList(engine->debugStreamManager));
  for (VoxListHead *listNode = streamList->next; listNode != streamList; listNode = listNode->next)
  {
    auto *stream = static_cast<VoxDebugStreamLayout *>(
        reinterpret_cast<VoxListNodePtr *>(listNode)->value);

    if (engine->debugStreamManager != nullptr)
    {
      vox::VoxDebugStreamManager::Self *lockMgr = engine->debugStreamManager;
      vox::VoxDebugStreamManager::Lock(lockMgr);
      vox::VoxDebugStream::ProcessCommand(reinterpret_cast<vox::VoxDebugStream::Self *>(stream));
      vox::VoxDebugStreamManager::Unlock(lockMgr);
    }
    else
    {
      vox::VoxDebugStream::ProcessCommand(reinterpret_cast<vox::VoxDebugStream::Self *>(stream));
    }

    const uint32_t frameCounter = stream->framesSinceLastEmit + 1;
    stream->framesSinceLastEmit = frameCounter;
    if (stream->isEnabled == 0 || stream->componentCount == 0)
      continue;

    uint32_t queuedMessages = 0;
    for (VoxListHead *msgNode = stream->messageQueue.next;
         msgNode != &stream->messageQueue;
         msgNode = msgNode->next)
    {
      ++queuedMessages;
    }
    if (stream->maxQueuedMessages <= queuedMessages ||
        frameCounter < stream->updateIntervalFrames)
    {
      continue;
    }

    stream->framesSinceLastEmit = 0;

    JsonDebugSerializer serializer;
    serializer.Init();
    serializer.BeginContainer(0, "{");

    const int savedPrecision = serializer.precision;
    serializer.SetStreamPrecision(12);
    const double initTime = ReadSplitDouble(engine->initTimeLo, engine->initTimeHi);
    const double beginTime = ReadSplitDouble(engine->updateBeginTimeLo, engine->updateBeginTimeHi);
    const double endTime = ReadSplitDouble(engine->updateEndTimeLo, engine->updateEndTimeHi);
    if (!serializer.isFirstItemStack.IsEmpty())
    {
      serializer.WriteDoubleField("update_begin_timestamp", 22, beginTime - initTime);
      serializer.WriteDoubleField("update_end_timestamp", 20, endTime - initTime);
    }
    serializer.SetStreamPrecision(savedPrecision);

    serializer.WriteKey("components", 10);
    serializer.BeginContainer(0, "{");

    auto *compEnd = reinterpret_cast<VoxDebugComponentNode *>(&stream->componentTreeHeader);
    for (VoxDebugComponentNode *comp = stream->componentLeftmost;
         comp != compEnd;
         comp = RbTreeNextComponent(comp))
    {
      const int nameFieldPtr = static_cast<int>(reinterpret_cast<uintptr_t>(&comp->nameStrData));
      const uint64_t compFlags =
          (static_cast<uint64_t>(comp->flagsHi) << 32) | static_cast<uint64_t>(comp->flagsLo);

      if (g4_std::string::compare(nameFieldPtr, "emitters") == 0)
      {
        vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
        VoxRbTreeNode *emitterNode = ContainerBegin(&engine->emitters);
        VoxRbTreeNode *emitterEnd = ContainerEnd(&engine->emitters);

        serializer.WriteKey("emitters", 8);
        serializer.BeginContainer(1, "[");
        for (; emitterNode != emitterEnd; emitterNode = RbTreeNext(emitterNode))
        {
          EmitterObjLayout *emitter = AsEmitterObj(emitterNode->value);
          const int groupId = vox::EmitterObj::GetGroup(reinterpret_cast<pthread_mutex_t **>(emitter));
          char *bankName = reinterpret_cast<char *>(static_cast<uintptr_t>(
              vox::PriorityBankManager::GetBankName(engine->priorityBankManager, emitter->priorityBankId)));
          char *groupName = vox::GroupManager::GetGroupName(engine->groupManager, groupId);
          vox::EmitterObj::Serialize(
              reinterpret_cast<vox::EmitterObj::Self *>(emitter),
              reinterpret_cast<uint32_t *>(&serializer.precision),
              comp->flagsLo,
              comp->flagsHi,
              groupName,
              bankName);
        }
        serializer.EndContainer("]");
        vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf());
      }
      else if (g4_std::string::compare(nameFieldPtr, "driver") == 0)
      {
        if (engine->driver != nullptr)
        {
          serializer.WriteKey("driver", 6);
          serializer.BeginContainer(1, "[");
          G4_VCALL<void>(
              engine->driver, 76, &serializer.precision, comp->flagsLo, comp->flagsHi);
          serializer.EndContainer("]");
        }
      }
      else if (g4_std::string::compare(nameFieldPtr, "groups") == 0)
      {
        if (engine->groupManager != nullptr)
        {
          serializer.WriteKey("groups", 6);
          vox::GroupManager::Serialize(
              reinterpret_cast<int *>(engine->groupManager),
              static_cast<int>(reinterpret_cast<uintptr_t>(&serializer.precision)),
              compFlags);
        }
      }
      else if (g4_std::string::compare(nameFieldPtr, "priority_banks") == 0)
      {
        if (engine->priorityBankManager != nullptr)
        {
          serializer.WriteKey("priority_banks", 14);
          vox::PriorityBankManager::Serialize(
              reinterpret_cast<int *>(engine->priorityBankManager),
              reinterpret_cast<uint32_t *>(&serializer.precision),
              compFlags);
        }
      }
    }

    serializer.EndContainer("}");
    serializer.EndContainer("}");

    uint32_t *jsonPayload = &dword_213B814;
    serializer.ExtractToCowString(reinterpret_cast<uint32_t *>(&jsonPayload));

    vox::VoxDebugStreamManager::Self *pushMgr = engine->debugStreamManager;
    if (pushMgr != nullptr)
      vox::VoxDebugStreamManager::Lock(pushMgr);

    auto *msgNode = static_cast<VoxListNodeCowString *>(
        VoxAlloc(sizeof(VoxListNodeCowString), kVoxMemoryFile, "internal_new", 181));
    if (reinterpret_cast<uintptr_t>(msgNode) != static_cast<uintptr_t>(-8))
      g4_std::string::construct_copy(&msgNode->strData, &jsonPayload);
    ListHook(msgNode, &stream->messageQueue);

    if (pushMgr != nullptr)
      vox::VoxDebugStreamManager::Unlock(pushMgr);

    ReleaseCowStringRep(jsonPayload);
    serializer.Destroy();
  }
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::PrintDebug  (binary VA: 0x1034c30)
// Original: vox::VoxEngineInternal::PrintDebug
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::PrintDebug(pthread_mutex_t **self)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::Mutex::Lock(&engine->engineMutex);
  if (engine->driver != nullptr)
    G4_VCALL<void>(engine->driver, 56);
  vox::Mutex::Unlock(&engine->engineMutex);

  vox::AccessController::GetReadAccess(engine->dataAccess.AsSelf());
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());

  VoxRbTreeNode *dataEnd = ContainerEnd(&engine->dataObjects);
  for (VoxRbTreeNode *node = ContainerBegin(&engine->dataObjects);
       node != dataEnd;
       node = RbTreeNext(node))
  {
    DataObjLayout *dataObj = AsDataObj(node->value);
    vox::DataObj::PrintDebug(reinterpret_cast<pthread_mutex_t **>(dataObj));

    vox::Mutex::Lock(&engine->engineMutex);
    for (VoxListHead *idNode = dataObj->registeredEmitterIds.next;
         idNode != &dataObj->registeredEmitterIds;
         idNode = idNode->next)
    {
      auto *emitterIdEntry = reinterpret_cast<VoxListNodeInt64 *>(idNode);
      const int64_t emitterId = ReadSplitInt64(emitterIdEntry->valueLo, emitterIdEntry->valueHi);
      auto *emitter = reinterpret_cast<pthread_mutex_t **>(static_cast<uintptr_t>(
          vox::HandlableContainer::Find(engine->emitters.AsSelf(), emitterId)));
      if (emitter != nullptr)
        vox::EmitterObj::PrintDebug(emitter);
    }
    vox::Mutex::Unlock(&engine->engineMutex);
  }

  vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf());
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      vox::AccessController::ReleaseReadAccess(engine->dataAccess.AsSelf())));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::CreateEmitterAsync  (binary VA: 0x1034db0)
// Original: vox::VoxEngineInternal::CreateEmitterAsync
// ----------------------------------------------------------------------------
vox::VoxEngineInternal::Self * vox::VoxEngineInternal::CreateEmitterAsync(
    vox::VoxEngineInternal::Self *outHandle,
    vox::DataHandle::Self *engineSelf,
    int *dataHandle,
    void *priority,
    int sourceParamPtr)
{
  VoxEngineInternalLayout *engine = AsEngine(engineSelf);
  vox::AccessController::GetReadAccess(engine->dataAccess.AsSelf());

  DataObjLayout *dataObj = AsDataObj(reinterpret_cast<void *>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetDataObject(engine->dataObjects.AsSelf(), dataHandle))));
  if (dataObj == nullptr)
  {
    vox::AccessController::ReleaseReadAccess(engine->dataAccess.AsSelf());
    ConstructInvalidEmitterHandle(outHandle);
    return outHandle;
  }

  DriverSourceParamLayout sourceParam{};
  vox::DriverSourceParam::Construct(reinterpret_cast<vox::DriverSourceParam::Self *>(&sourceParam));
  if (sourceParamPtr != 0)
  {
    const auto *src = reinterpret_cast<const DriverSourceParamLayout *>(
        static_cast<uintptr_t>(sourceParamPtr));
    sourceParam.flags = src->flags;
    sourceParam.bufferDurationMs = src->bufferDurationMs;
  }

  vox::DriverSourceInterface *driverSource = nullptr;
  bool deferDriverInit = false;

  if (static_cast<uint8_t>(vox::DataObj::IsReady(reinterpret_cast<pthread_mutex_t **>(dataObj))) == 0 &&
      engine->driver != nullptr)
  {
    driverSource = G4_VCALL<vox::DriverSourceInterface *>(engine->driver, 60);
    if (driverSource == nullptr)
    {
      vox::AccessController::ReleaseReadAccess(engine->dataAccess.AsSelf());
      ConstructInvalidEmitterHandle(outHandle);
      return outHandle;
    }
    deferDriverInit = true;
  }
  else
  {
    AudioFormatDesc format = dataObj->audioFormat;
    if (format.channels <= 0 || engine->driver == nullptr)
    {
      vox::AccessController::ReleaseReadAccess(engine->dataAccess.AsSelf());
      ConstructInvalidEmitterHandle(outHandle);
      return outHandle;
    }

    driverSource = G4_VCALL<vox::DriverSourceInterface *>(engine->driver, 60);
    if (driverSource == nullptr)
    {
      vox::AccessController::ReleaseReadAccess(engine->dataAccess.AsSelf());
      ConstructInvalidEmitterHandle(outHandle);
      return outHandle;
    }

    DriverSourceInit(driverSource, &format, &sourceParam);
  }

  const uint64_t emitterId = vox::VoxEngineInternal::GetFreeEmitterObjectId(AsEngineSelf(engine));
  const int priorityBankId = dataObj->priorityBankId;
  auto *emitterSelf = static_cast<vox::EmitterObj::Self *>(
      VoxAlloc(sizeof(EmitterObjLayout), kVoxInternalFile, "CreateEmitterAsync", 1777));
  vox::EmitterObj::Construct(
      emitterSelf,
      static_cast<int64_t>(emitterId),
      static_cast<int>(reinterpret_cast<uintptr_t>(priority)),
      priorityBankId,
      reinterpret_cast<vox::DriverSourceParam::Self *>(&sourceParam),
      reinterpret_cast<vox::DriverSourceInterface::Self *>(driverSource),
      reinterpret_cast<vox::DataObj::Self *>(dataObj));

  if (emitterSelf == nullptr)
  {
    if (engine->driver != nullptr)
      G4_VCALL<void>(engine->driver, 64, driverSource);
    vox::AccessController::ReleaseReadAccess(engine->dataAccess.AsSelf());
    ConstructInvalidEmitterHandle(outHandle);
    return outHandle;
  }

  if (deferDriverInit)
    vox::EmitterObj::SetMustInitDriverSource(emitterSelf);

  auto *groupId = reinterpret_cast<pthread_mutex_t *>(static_cast<intptr_t>(
      vox::DataObj::GetGroup(reinterpret_cast<pthread_mutex_t **>(dataObj))));
  vox::EmitterObj::SetGroup(reinterpret_cast<pthread_mutex_t **>(emitterSelf), groupId);

  EmitterObjLayout *emitter = AsEmitterObj(emitterSelf);
  vox::DataObj::RegisterEmitter(
      reinterpret_cast<pthread_mutex_t **>(dataObj),
      ReadSplitInt64(emitter->idLo, emitter->idHi));
  vox::AccessController::ReleaseReadAccess(engine->dataAccess.AsSelf());

  RegisterPendingEmitter(
      reinterpret_cast<vox::EmitterHandle::Self *>(outHandle), engine, emitter, true);
  return outHandle;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::CreateEmitter  (binary VA: 0x1035120)
// Original: vox::VoxEngineInternal::CreateEmitter
// ----------------------------------------------------------------------------
vox::VoxEngineInternal::Self * vox::VoxEngineInternal::CreateEmitter(
    vox::VoxEngineInternal::Self *outHandle,
    vox::DataHandle::Self *engineSelf,
    int *dataHandle,
    void *priority,
    int sourceParamPtr)
{
  VoxEngineInternalLayout *engine = AsEngine(engineSelf);
  vox::AccessController::GetReadAccess(engine->dataAccess.AsSelf());

  DataObjLayout *dataObj = AsDataObj(reinterpret_cast<void *>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetDataObject(engine->dataObjects.AsSelf(), dataHandle))));

  if (dataObj == nullptr ||
      static_cast<uint8_t>(vox::DataObj::IsReady(reinterpret_cast<pthread_mutex_t **>(dataObj))) == 0 ||
      dataObj->loadStatus != kDataStatusReady ||
      dataObj->decoder == nullptr ||
      dataObj->stream == nullptr)
  {
    vox::AccessController::ReleaseReadAccess(engine->dataAccess.AsSelf());
    ConstructInvalidEmitterHandle(outHandle);
    return outHandle;
  }

  vox::StreamInterface *stream = dataObj->stream;
  vox::DecoderInterface *decoder = dataObj->decoder;
  vox::StreamCursorInterface *streamCursor = StreamCreateCursor(stream);
  if (streamCursor == nullptr)
  {
    vox::AccessController::ReleaseReadAccess(engine->dataAccess.AsSelf());
    ConstructInvalidEmitterHandle(outHandle);
    return outHandle;
  }

  vox::DecoderCursorInterface *decoderCursor = DecoderCreateCursor(decoder, streamCursor);
  if (decoderCursor == nullptr)
  {
    StreamDestroyCursor(stream, streamCursor);
    vox::AccessController::ReleaseReadAccess(engine->dataAccess.AsSelf());
    ConstructInvalidEmitterHandle(outHandle);
    return outHandle;
  }

  AudioFormatDesc format = reinterpret_cast<const DecoderCursorHeader *>(decoderCursor)->format;
  if (format.channels <= 0 || engine->driver == nullptr)
  {
    StreamDestroyCursor(stream, streamCursor);
    DecoderDestroyCursor(decoder, decoderCursor);
    vox::AccessController::ReleaseReadAccess(engine->dataAccess.AsSelf());
    ConstructInvalidEmitterHandle(outHandle);
    return outHandle;
  }

  DriverSourceParamLayout initParam{};
  vox::DriverSourceParam::Construct(reinterpret_cast<vox::DriverSourceParam::Self *>(&initParam));
  if (sourceParamPtr != 0)
  {
    const auto *src = reinterpret_cast<const DriverSourceParamLayout *>(
        static_cast<uintptr_t>(sourceParamPtr));
    initParam.flags = src->flags;
    initParam.bufferDurationMs = src->bufferDurationMs;
  }

  vox::DriverSourceInterface *driverSource =
      G4_VCALL<vox::DriverSourceInterface *>(engine->driver, 60);
  if (driverSource != nullptr)
    DriverSourceInit(driverSource, &format, &initParam);
  initParam.vptr = &off_208D968;

  if (driverSource == nullptr)
  {
    StreamDestroyCursor(stream, streamCursor);
    DecoderDestroyCursor(decoder, decoderCursor);
    vox::AccessController::ReleaseReadAccess(engine->dataAccess.AsSelf());
    ConstructInvalidEmitterHandle(outHandle);
    return outHandle;
  }

  DriverSourceParamLayout emitterParam{};
  vox::DriverSourceParam::Construct(reinterpret_cast<vox::DriverSourceParam::Self *>(&emitterParam));
  if (sourceParamPtr != 0)
  {
    const auto *src = reinterpret_cast<const DriverSourceParamLayout *>(
        static_cast<uintptr_t>(sourceParamPtr));
    emitterParam.flags = src->flags;
    emitterParam.bufferDurationMs = src->bufferDurationMs;
  }

  const uint64_t emitterId = vox::VoxEngineInternal::GetFreeEmitterObjectId(AsEngineSelf(engine));
  const int priorityBankId = dataObj->priorityBankId;
  auto *emitterSelf = static_cast<vox::EmitterObj::Self *>(
      VoxAlloc(sizeof(EmitterObjLayout), kVoxInternalFile, "CreateEmitter", 1619));
  VoxEmitterObj_ConstructFromDriverParam(
      emitterSelf,
      static_cast<int64_t>(emitterId),
      static_cast<int>(reinterpret_cast<uintptr_t>(priority)),
      priorityBankId,
      reinterpret_cast<vox::DriverSourceParam::Self *>(&emitterParam),
      driverSource,
      decoderCursor,
      reinterpret_cast<vox::DataObj::Self *>(dataObj));

  if (emitterSelf == nullptr)
  {
    StreamDestroyCursor(stream, streamCursor);
    DecoderDestroyCursor(decoder, decoderCursor);
    if (engine->driver != nullptr)
      G4_VCALL<void>(engine->driver, 64, driverSource);
    vox::AccessController::ReleaseReadAccess(engine->dataAccess.AsSelf());
    ConstructInvalidEmitterHandle(outHandle);
    return outHandle;
  }

  auto *groupId = reinterpret_cast<pthread_mutex_t *>(static_cast<intptr_t>(
      vox::DataObj::GetGroup(reinterpret_cast<pthread_mutex_t **>(dataObj))));
  vox::EmitterObj::SetGroup(reinterpret_cast<pthread_mutex_t **>(emitterSelf), groupId);

  EmitterObjLayout *emitter = AsEmitterObj(emitterSelf);
  vox::DataObj::RegisterEmitter(
      reinterpret_cast<pthread_mutex_t **>(dataObj),
      ReadSplitInt64(emitter->idLo, emitter->idHi));
  vox::AccessController::ReleaseReadAccess(engine->dataAccess.AsSelf());

  RegisterPendingEmitter(
      reinterpret_cast<vox::EmitterHandle::Self *>(outHandle), engine, emitter, true);
  return outHandle;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::SetInteractiveMusicState  (binary VA: 0x1036910)
// Original: vox::VoxEngineInternal::SetInteractiveMusicState
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::SetInteractiveMusicState(
    vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *handle, char *stateName)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  auto *emitter = reinterpret_cast<vox::EmitterObj::Self *>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetEmitterObject(self, handle)));
  if (emitter != nullptr)
    vox::EmitterObj::SetInteractiveMusicState(emitter, stateName, false, false);
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf())));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::PlayInteractiveMusic  (binary VA: 0x1036990)
// Original: vox::VoxEngineInternal::PlayInteractiveMusic
// ----------------------------------------------------------------------------
void vox::VoxEngineInternal::PlayInteractiveMusic(
    vox::PriorityBankManager::Self **self, vox::EmitterObj::Self *emitterSelf, char *stateName)
{
  if (emitterSelf == nullptr)
    return;
  vox::EmitterObj::SetInteractiveMusicState(emitterSelf, stateName, true, stateName != nullptr);
  vox::VoxEngineInternal::Play(self, reinterpret_cast<pthread_mutex_t **>(emitterSelf), false);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::PlayInteractiveMusic  (binary VA: 0x1036a00)
// Original: vox::VoxEngineInternal::PlayInteractiveMusic
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::PlayInteractiveMusic(
    vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *handle, char *stateName)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  EmitterObjLayout *emitter = AsEmitterObj(reinterpret_cast<void *>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetEmitterObject(self, handle))));
  if (emitter != nullptr &&
      DecoderGetType(emitter->dataObj->decoder) == kDecoderTypeInteractiveMusic)
  {
    vox::VoxEngineInternal::PlayInteractiveMusic(
        reinterpret_cast<vox::PriorityBankManager::Self **>(self),
        reinterpret_cast<vox::EmitterObj::Self *>(emitter),
        stateName);
  }
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf())));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::Play  (binary VA: 0x1036aa0)
// Original: vox::VoxEngineInternal::Play
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::Play(
    vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *handle)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  EmitterObjLayout *emitter = AsEmitterObj(reinterpret_cast<void *>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetEmitterObject(self, handle))));
  if (emitter != nullptr)
  {
    auto *emitterSelf = reinterpret_cast<vox::EmitterObj::Self *>(emitter);
    if (DecoderGetType(emitter->dataObj->decoder) == kDecoderTypeInteractiveMusic)
    {
      auto *defaultState = reinterpret_cast<char *>(
          static_cast<uintptr_t>(vox::EmitterObj::GetDefaultInteractiveMusicState(emitterSelf)));
      vox::VoxEngineInternal::PlayInteractiveMusic(
          reinterpret_cast<vox::PriorityBankManager::Self **>(self), emitterSelf, defaultState);
    }
    else
    {
      const bool loop = vox::EmitterObj::GetLoop(reinterpret_cast<pthread_mutex_t **>(emitter)) != 0;
      vox::VoxEngineInternal::Play(
          reinterpret_cast<vox::PriorityBankManager::Self **>(self),
          reinterpret_cast<pthread_mutex_t **>(emitter),
          loop);
    }
  }
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf())));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::Play  (binary VA: 0x1036b50)
// Original: vox::VoxEngineInternal::Play
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::Play(
    vox::VoxEngineInternal::Self *self, vox::EmitterHandle::Self *handle, bool loop)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  EmitterObjLayout *emitter = AsEmitterObj(reinterpret_cast<void *>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetEmitterObject(self, handle))));
  if (emitter != nullptr)
  {
    auto *emitterSelf = reinterpret_cast<vox::EmitterObj::Self *>(emitter);
    if (DecoderGetType(emitter->dataObj->decoder) == kDecoderTypeInteractiveMusic)
    {
      auto *defaultState = reinterpret_cast<char *>(
          static_cast<uintptr_t>(vox::EmitterObj::GetDefaultInteractiveMusicState(emitterSelf)));
      vox::VoxEngineInternal::PlayInteractiveMusic(
          reinterpret_cast<vox::PriorityBankManager::Self **>(self), emitterSelf, defaultState);
    }
    else
    {
      vox::VoxEngineInternal::Play(
          reinterpret_cast<vox::PriorityBankManager::Self **>(self),
          reinterpret_cast<pthread_mutex_t **>(emitter),
          loop);
    }
  }
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf())));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::PlayInteractiveMusic  (binary VA: 0x1036c10)
// Original: vox::VoxEngineInternal::PlayInteractiveMusic
// ----------------------------------------------------------------------------
void vox::VoxEngineInternal::PlayInteractiveMusic(
    vox::PriorityBankManager::Self **self,
    vox::EmitterObj::Self *emitterSelf,
    char *stateName,
    float fadeTimeSec)
{
  if (emitterSelf == nullptr)
    return;
  vox::EmitterObj::SetInteractiveMusicState(emitterSelf, stateName, true, stateName != nullptr);
  vox::VoxEngineInternal::Play(self, emitterSelf, false, fadeTimeSec);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::PlayInteractiveMusic  (binary VA: 0x1036c80)
// Original: vox::VoxEngineInternal::PlayInteractiveMusic
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::PlayInteractiveMusic(
    vox::VoxEngineInternal::Self *self,
    vox::EmitterHandle::Self *handle,
    char *stateName,
    float fadeTimeSec)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  EmitterObjLayout *emitter = AsEmitterObj(reinterpret_cast<void *>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetEmitterObject(self, handle))));
  if (emitter != nullptr &&
      DecoderGetType(emitter->dataObj->decoder) == kDecoderTypeInteractiveMusic)
  {
    vox::VoxEngineInternal::PlayInteractiveMusic(
        reinterpret_cast<vox::PriorityBankManager::Self **>(self),
        reinterpret_cast<vox::EmitterObj::Self *>(emitter),
        stateName,
        fadeTimeSec);
  }
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf())));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::Play  (binary VA: 0x1036d20)
// Original: vox::VoxEngineInternal::Play
// ----------------------------------------------------------------------------
int vox::VoxEngineInternal::Play(
    vox::VoxEngineInternal::Self *self,
    vox::EmitterHandle::Self *handle,
    bool loop,
    float fadeTimeSec)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  EmitterObjLayout *emitter = AsEmitterObj(reinterpret_cast<void *>(static_cast<uintptr_t>(
      vox::VoxEngineInternal::GetEmitterObject(self, handle))));
  if (emitter != nullptr)
  {
    auto *emitterSelf = reinterpret_cast<vox::EmitterObj::Self *>(emitter);
    if (DecoderGetType(emitter->dataObj->decoder) == kDecoderTypeInteractiveMusic)
    {
      auto *defaultState = reinterpret_cast<char *>(
          static_cast<uintptr_t>(vox::EmitterObj::GetDefaultInteractiveMusicState(emitterSelf)));
      vox::VoxEngineInternal::PlayInteractiveMusic(
          reinterpret_cast<vox::PriorityBankManager::Self **>(self),
          emitterSelf,
          defaultState,
          fadeTimeSec);
    }
    else
    {
      vox::VoxEngineInternal::Play(
          reinterpret_cast<vox::PriorityBankManager::Self **>(self),
          emitterSelf,
          loop,
          fadeTimeSec);
    }
  }
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf())));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::UpdateSources  (binary VA: 0x1036df0)
// Original: vox::VoxEngineInternal::UpdateSources
// ----------------------------------------------------------------------------
void vox::VoxEngineInternal::UpdateSources(void **self)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  TraceScopeEnter();

  if (engine->suspendCount <= 0)
  {
    TraceScopeEnter();
    vox::AccessController::GetWriteAccess(engine->dataAccess.AsSelf());
    vox::AccessController::GetWriteAccess(engine->pendingDataAccess.AsSelf());
    if (static_cast<int32_t>(engine->pendingDataObjects.nodeCount) > 0)
    {
      vox::HandlableContainer::Merge(
          engine->dataObjects.AsSelf(), engine->pendingDataObjects.AsSelf());
      engine->pendingDataObjects.ClearTree();
    }
    vox::AccessController::ReleaseWriteAccess(engine->pendingDataAccess.AsSelf());
    vox::AccessController::ReleaseWriteAccess(engine->dataAccess.AsSelf());
    TraceScopeExit();

    const int queuedCount = vox::VoxEngineInternal::GetDataSourcesToUpdateSize(
        reinterpret_cast<pthread_mutex_t **>(self));
    for (int i = 0; i < queuedCount; ++i)
    {
      vox::AccessController::GetWriteAccess(engine->dataAccess.AsSelf());
      DataObjLayout *dataObj = AsDataObj(reinterpret_cast<void *>(static_cast<uintptr_t>(
          vox::VoxEngineInternal::GetCurrentDataSourceToUpdate(
              reinterpret_cast<pthread_mutex_t **>(self)))));
      if (static_cast<uint8_t>(vox::DataObj::ShouldDie(
              reinterpret_cast<pthread_mutex_t **>(dataObj))) != 0)
      {
        vox::VoxEngineInternal::DetachDataObject(
            AsEngineSelf(engine), ReadSplitInt64(dataObj->idLo, dataObj->idHi));
        vox::AccessController::ReleaseWriteAccess(engine->dataAccess.AsSelf());
        vox::VoxEngineInternal::ReleaseDatasource(
            AsEngineSelf(engine), reinterpret_cast<vox::DataObj::Self *>(dataObj));
      }
      else
      {
        dataObj->isQueuedForUpdate = 0;
        vox::AccessController::ReleaseWriteAccess(engine->dataAccess.AsSelf());

        vox::AccessController::GetReadAccess(engine->dataAccess.AsSelf());
        if (vox::DataObj::Update(reinterpret_cast<vox::DataObj::Self *>(dataObj)) == -1)
        {
          vox::VoxEngineInternal::SetDataSourceToUpdate(
              reinterpret_cast<pthread_mutex_t **>(self),
              reinterpret_cast<vox::DataObj::Self *>(dataObj));
        }
        vox::AccessController::ReleaseReadAccess(engine->dataAccess.AsSelf());
      }
    }
  }

  TraceScopeExit();
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::UpdateEmitters  (binary VA: 0x1036fb0)
// Original: vox::VoxEngineInternal::UpdateEmitters
// ----------------------------------------------------------------------------
void vox::VoxEngineInternal::UpdateEmitters(vox::VoxEngineInternal::Self *self, float deltaSec)
{
  VoxEngineInternalLayout *engine = AsEngine(self);
  TraceScopeEnter();

  vox::Mutex::Lock(&engine->engineMutex);
  if (engine->suspendCount > 0)
  {
    vox::Mutex::Unlock(&engine->engineMutex);
    TraceScopeExit();
    return;
  }

  const float clampedDeltaSec = fmaxf(fminf(deltaSec, kMaxUpdateDeltaSec), 0.0f);
  vox::VoxEngineInternal::Update3D(self);
  vox::VoxEngineInternal::UpdateDSP(self);
  if (engine->driver != nullptr)
    G4_VCALL<void>(engine->driver, 36, clampedDeltaSec);
  if (engine->groupManager != nullptr)
    vox::GroupManager::Update(engine->groupManager, clampedDeltaSec);
  vox::Mutex::Unlock(&engine->engineMutex);

  // Merge newly created emitters from the pending container.
  vox::AccessController::GetWriteAccess(engine->emitterAccess.AsSelf());
  vox::AccessController::GetWriteAccess(engine->pendingEmitterAccess.AsSelf());
  if (static_cast<int32_t>(engine->pendingEmitters.nodeCount) > 0)
  {
    vox::HandlableContainer::Merge(
        engine->emitters.AsSelf(), engine->pendingEmitters.AsSelf());
    engine->pendingEmitters.ClearTree();
  }
  vox::AccessController::ReleaseWriteAccess(engine->pendingEmitterAccess.AsSelf());
  vox::AccessController::ReleaseWriteAccess(engine->emitterAccess.AsSelf());

  // Update all active emitters and queue state-change notifications.
  vox::AccessController::GetReadAccess(engine->emitterAccess.AsSelf());
  auto *callbackMgr = reinterpret_cast<vox::VoxCallbackManager::Self *>(&engine->callbackManager);

  VoxRbTreeNode *endNode = ContainerEnd(&engine->emitters);
  for (VoxRbTreeNode *node = ContainerBegin(&engine->emitters);
       node != endNode;
       node = RbTreeNext(node))
  {
    EmitterObjLayout *emitter = AsEmitterObj(node->value);
    auto *emitterMutexPtr = reinterpret_cast<pthread_mutex_t **>(emitter);
    auto *emitterSelf = reinterpret_cast<vox::EmitterObj::Self *>(emitter);

    if (engine->groupManager != nullptr)
    {
      const unsigned int groupId = static_cast<unsigned int>(vox::EmitterObj::GetGroup(emitterMutexPtr));
      const float effectiveVol =
          static_cast<float>(vox::GroupManager::GetEffectiveVolume(engine->groupManager, groupId));
      vox::EmitterObj::SetGainModifier(emitterSelf, effectiveVol);

      const unsigned int pitchGroupId =
          static_cast<unsigned int>(vox::EmitterObj::GetGroup(emitterMutexPtr));
      const float effectivePitch =
          static_cast<float>(vox::GroupManager::GetEffectivePitch(engine->groupManager, pitchGroupId));
      vox::EmitterObj::SetPitchModifier(emitterSelf, effectivePitch);
    }

    vox::EmitterObj::Update(emitterMutexPtr, clampedDeltaSec);

    uint32_t callbackFn = 0;
    uint32_t callbackUserData = 0;
    uint32_t externState = 0;
    if (static_cast<uint8_t>(vox::EmitterObj::NeedToSendStateChangedCallback(
            static_cast<int>(reinterpret_cast<uintptr_t>(emitter)),
            &callbackFn,
            &callbackUserData,
            &externState)) != 0)
    {
      RawHandleStorage handleTmp;
      RawHandleStorage handleCopy;
      ConstructEmitterHandleForObj(handleTmp.AsEmitterHandle(), engine, emitter);
      vox::EmitterHandle::Construct(handleCopy.AsEmitterHandle(), handleTmp.AsEmitterHandle());

      auto *cb = static_cast<VoxEmitterStateChangedCallbackLayout *>(
          VoxAlloc(sizeof(VoxEmitterStateChangedCallbackLayout),
                   kVoxInternalFile, "UpdateEmitters", 438));
      cb->vptr = &off_208D918;
      vox::EmitterHandle::Construct(
          reinterpret_cast<vox::EmitterHandle::Self *>(cb->emitterHandle),
          handleCopy.AsEmitterHandle());
      cb->callbackFn = callbackFn;
      cb->userData = callbackUserData;
      cb->externState = externState;

      vox::VoxCallbackManager::Add(callbackMgr, reinterpret_cast<vox::VoxCallback::Self *>(cb));
      vox::EmitterHandle::Destroy(handleCopy.AsEmitterHandle());
      vox::EmitterHandle::Destroy(handleTmp.AsEmitterHandle());
    }
  }

  // Collect emitters marked for destruction.
  VoxRbTreeNode *killEnd = ContainerEnd(&engine->emitters);
  for (VoxRbTreeNode *node = ContainerBegin(&engine->emitters);
       node != killEnd;
       node = RbTreeNext(node))
  {
    if (static_cast<uint8_t>(vox::EmitterObj::ShouldDie(
            static_cast<pthread_mutex_t **>(node->value))) != 0)
    {
      engine->deadEmitters.PushBack(node->value);
    }
  }

  if (engine->priorityBankManager != nullptr)
    vox::PriorityBankManager::Update(engine->priorityBankManager);

  vox::AccessController::ReleaseReadAccess(engine->emitterAccess.AsSelf());

  // Detach and destroy dead emitters under write lock.
  if (engine->deadEmitters.Size() != 0)
  {
    vox::AccessController::GetWriteAccess(engine->emitterAccess.AsSelf());
    while (engine->deadEmitters.Size() != 0)
    {
      EmitterObjLayout *deadEmitter = AsEmitterObj(*(engine->deadEmitters.end - 1));
      auto *detached = reinterpret_cast<vox::EmitterObj::Self *>(static_cast<uintptr_t>(
          vox::HandlableContainer::Detach(
              engine->emitters.AsSelf(),
              ReadSplitInt64(deadEmitter->idLo, deadEmitter->idHi))));
      vox::VoxEngineInternal::KillEmitter(self, detached);
      --engine->deadEmitters.end;
    }
    vox::AccessController::ReleaseWriteAccess(engine->emitterAccess.AsSelf());
  }

  vox::VoxCallbackManager::SendAll(callbackMgr);
  TraceScopeExit();
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::ReleaseAllDatasource  (binary VA: 0x1037a00)
// Original: vox::VoxEngineInternal::_ReleaseAllDatasource
// ----------------------------------------------------------------------------
void ** vox::VoxEngineInternal::ReleaseAllDatasource(void **self)
{
  VoxEngineInternalLayout *engine = AsEngine(self);

  VoxRbTreeNode *activeEnd = ContainerEnd(&engine->dataObjects);
  for (VoxRbTreeNode *node = ContainerBegin(&engine->dataObjects);
       node != activeEnd;
       node = RbTreeNext(node))
  {
    vox::VoxEngineInternal::ReleaseDatasource(
        AsEngineSelf(engine), static_cast<vox::DataObj::Self *>(node->value));
  }
  engine->dataObjects.ClearTree();

  VoxRbTreeNode *pendingEnd = ContainerEnd(&engine->pendingDataObjects);
  for (VoxRbTreeNode *node = ContainerBegin(&engine->pendingDataObjects);
       node != pendingEnd;
       node = RbTreeNext(node))
  {
    vox::VoxEngineInternal::ReleaseDatasource(
        AsEngineSelf(engine), static_cast<vox::DataObj::Self *>(node->value));
  }
  engine->pendingDataObjects.ClearTree();

  return reinterpret_cast<void **>(&engine->pendingDataObjects.headerColor);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEngineInternal::Destroy  (binary VA: 0x1037cb0)
// Original: vox::VoxEngineInternal::~VoxEngineInternal
// ----------------------------------------------------------------------------
void vox::VoxEngineInternal::Destroy(vox::VoxEngineInternal::Self *self)
{
  VoxEngineInternalLayout *engine = AsEngine(self);

  vox::VoxEngineInternal::ReleaseAllDatasource(reinterpret_cast<void **>(self));
  vox::VoxNativeSubDecoder::Clean();

  if (engine->priorityBankManager != nullptr)
  {
    vox::PriorityBankManager::Destroy(engine->priorityBankManager);
    VoxFree(engine->priorityBankManager);
  }
  if (engine->groupManager != nullptr)
  {
    vox::GroupManager::Destroy(engine->groupManager);
    VoxFree(engine->groupManager);
  }
  if (engine->driver != nullptr)
    DestroyAndFreePolymorphic(engine->driver);

  vox::FileSystemInterface::DestroyInstance();

  // Drain and free any pending bus routing changes.
  while (!engine->busRoutingChanges.IsEmpty())
  {
    auto *node = reinterpret_cast<VoxListNodePtr *>(engine->busRoutingChanges.prev);
    auto *change = static_cast<BusRoutingChange *>(node->value);
    ListUnhook(node);
    VoxFree(node);
    if (change != nullptr)
    {
      if (change->sourceBusName != nullptr)
        VoxFree(change->sourceBusName);
      if (change->destBusName != nullptr)
        VoxFree(change->destBusName);
      VoxFree(change);
    }
  }

  if (engine->debugStreamManager != nullptr)
  {
    vox::VoxDebugStreamManager::Destroy(engine->debugStreamManager);
    VoxFree(engine->debugStreamManager);
  }

  vox::MiniBusManager::ReleaseInstance();
  vox::VoxEngineInternal::s_voxEngineInternal = 0;

  vox::VoxCallbackManager::Destroy(
      reinterpret_cast<vox::VoxCallbackManager::Self *>(&engine->callbackManager));

  for (VoxListHead *node = engine->busRoutingChanges.next; node != &engine->busRoutingChanges; )
  {
    VoxListHead *next = node->next;
    VoxFree(node);
    node = next;
  }

  vox::Mutex::Destroy(&engine->engineMutex);
  engine->pendingEmitterAccess.Destroy();
  engine->emitterAccess.Destroy();
  if (engine->deadEmitters.begin != nullptr)
    VoxFree(engine->deadEmitters.begin);
  vox::HandlableContainer::Destroy(engine->pendingEmitters.AsSelf());
  vox::HandlableContainer::Destroy(engine->emitters.AsSelf());

  vox::Mutex::Destroy(&engine->dataUpdateQueueMutex);
  for (VoxListHead *node = engine->dataSourcesToUpdate.next; node != &engine->dataSourcesToUpdate; )
  {
    VoxListHead *next = node->next;
    VoxFree(node);
    node = next;
  }

  engine->pendingDataAccess.Destroy();
  engine->dataAccess.Destroy();
  if (engine->dataScratchVec.begin != nullptr)
    VoxFree(engine->dataScratchVec.begin);
  vox::HandlableContainer::Destroy(engine->pendingDataObjects.AsSelf());
  vox::HandlableContainer::Destroy(engine->dataObjects.AsSelf());
}
