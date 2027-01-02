#include "Core/Utils/DecompTypes.h"
#include "vox_AmbienceInternal.h"

#include <cmath>
#include <cstdlib>
#include <cstring>

namespace {

constexpr const char *kAmbienceSourcePath = "F:/G4/G4_UP8Shop/lib/vox/Plugins/ambiences/vox_ambiences.cpp";
constexpr const char *kVoxMemoryHeaderPath = "../../../../../lib/vox/include/vox_memory.h";
constexpr float kInvLrand48Max = 4.656613e-10f;            // 1 / 2^31
constexpr float kTwoPiOverLrand48Max = 0.0000000029258362f; // 2*pi / 2^31

enum AmbiencePlayState : int32_t {
  kStateIdle = 0,
  kStatePlaying = 1,
  kStatePaused = 2,
  kStateStopped = 3
};

struct RbNode {
  uint32_t color;
  RbNode *parent;
  RbNode *left;
  RbNode *right;
  char *key;
  void *value;
};

struct AmbienceElementParamsLayout {
  float durationSec;
  float minRadius;
  float maxRadius;
  int32_t weight;
};

struct AmbienceFileParamsLayout {
  char *bedSoundName;      // +0x00
  int32_t historyLimit;    // +0x04
  float minIntervalSec;    // +0x08
  float maxIntervalSec;    // +0x0C
  uint32_t mapCompPad;     // +0x10
  uint32_t mapHeaderColor; // +0x14
  RbNode *mapRoot;         // +0x18
  RbNode *mapLeftmost;     // +0x1C
  RbNode *mapRightmost;    // +0x20
  uint32_t mapNodeCount;   // +0x24
};

struct AmbienceLabelEntry {
  char *label;
  int32_t weight;
};

struct CooldownListNode {
  CooldownListNode *next;
  CooldownListNode *prev;
  AmbienceLabelEntry *entry;
};

using TriggerCallbackFn = void (*)(const char *, float, float, float, uint32_t, void *);

struct AmbienceInternalLayout {
  AmbienceFileParamsLayout *params; // +0x00
  AmbienceLabelEntry **availBegin;  // +0x04
  AmbienceLabelEntry **availEnd;    // +0x08
  AmbienceLabelEntry **availCap;    // +0x0C
  CooldownListNode *cooldownNext;   // +0x10 (intrusive list sentinel head)
  CooldownListNode *cooldownPrev;   // +0x14
  char *currentLabelBuf;            // +0x18
  uint8_t isValid;                  // +0x1C
  uint8_t pad1D[3];
  int32_t state;                    // +0x20
  uint8_t isFirstTrigger;           // +0x24
  uint8_t is3D;                     // +0x25
  uint8_t pad26[2];
  float lastOffsetX;                // +0x28
  float lastOffsetY;                // +0x2C
  float lastOffsetZ;                // +0x30
  uint32_t lastTriggerTimeLo;       // +0x34 (4-mod-8 double, ARM32 safe)
  uint32_t lastTriggerTimeHi;       // +0x38
  uint32_t pauseTimeLo;             // +0x3C (4-mod-8 double, ARM32 safe)
  uint32_t pauseTimeHi;             // +0x40
  float nextTriggerIntervalSec;     // +0x44
  TriggerCallbackFn triggerCallback;// +0x48
  void *userData;                   // +0x4C
  uint32_t mutex;                   // +0x50
};

static_assert(offsetof(AmbienceInternalLayout, cooldownNext) == 0x10, "cooldownNext offset mismatch");
static_assert(offsetof(AmbienceInternalLayout, lastOffsetX) == 0x28, "lastOffsetX offset mismatch");
static_assert(offsetof(AmbienceInternalLayout, lastTriggerTimeLo) == 0x34, "lastTriggerTime offset mismatch");
static_assert(offsetof(AmbienceInternalLayout, pauseTimeLo) == 0x3C, "pauseTime offset mismatch");
static_assert(offsetof(AmbienceInternalLayout, nextTriggerIntervalSec) == 0x44, "nextTriggerIntervalSec offset mismatch");
static_assert(offsetof(AmbienceInternalLayout, mutex) == 0x50, "mutex offset mismatch");
static_assert(sizeof(AmbienceInternalLayout) == 0x54, "AmbienceInternal size mismatch");

double ReadUnalignedDouble(const uint32_t &lo)
{
  double value = 0.0;
  std::memcpy(&value, &lo, sizeof(double));
  return value;
}

void WriteUnalignedDouble(uint32_t &lo, double value)
{
  std::memcpy(&lo, &value, sizeof(double));
}

void *VoxAllocTag(std::size_t size, const char *file, const char *func, int line)
{
  return reinterpret_cast<void *>(static_cast<uintptr_t>(VoxAllocInternal(
      size,
      0,
      static_cast<int>(reinterpret_cast<uintptr_t>(file)),
      static_cast<int>(reinterpret_cast<uintptr_t>(func)),
      line)));
}

void PushBackAvailable(AmbienceInternalLayout *self, AmbienceLabelEntry *entry)
{
  if (self->availEnd != self->availCap)
  {
    *self->availEnd = entry;
    ++self->availEnd;
    return;
  }

  const std::size_t oldCount = static_cast<std::size_t>(self->availEnd - self->availBegin);
  std::size_t newBytes = 4u;
  if (oldCount != 0u)
  {
    const std::size_t doubled = 2u * oldCount;
    newBytes = (oldCount <= doubled && doubled <= 0x3FFFFFFFu) ? (doubled * sizeof(AmbienceLabelEntry *)) : 0xFFFFFFFCu;
  }

  auto **newBuf = static_cast<AmbienceLabelEntry **>(VoxAllocTag(newBytes, kVoxMemoryHeaderPath, "internal_new", 181));
  if (oldCount != 0u)
    std::memcpy(newBuf, self->availBegin, oldCount * sizeof(AmbienceLabelEntry *));
  newBuf[oldCount] = entry;

  if (self->availBegin != nullptr)
    VoxFreeInternal(self->availBegin);

  self->availBegin = newBuf;
  self->availEnd = newBuf + oldCount + 1u;
  self->availCap = reinterpret_cast<AmbienceLabelEntry **>(reinterpret_cast<char *>(newBuf) + newBytes);
}

RbNode *FindElementNode(AmbienceFileParamsLayout *params, const char *key)
{
  auto *treeBase = reinterpret_cast<uint32_t *>(&params->mapCompPad);
  auto *header = reinterpret_cast<RbNode *>(&params->mapHeaderColor);
  RbNode *lower = header;
  RbNode *node = params->mapRoot;

  while (node != nullptr)
  {
    if (static_cast<uint8_t>(vox::c8stringcompare::opCall(
            static_cast<int>(reinterpret_cast<uintptr_t>(treeBase)), node->key, key)) == 0)
    {
      lower = node;
      node = node->left;
    }
    else
    {
      node = node->right;
    }
  }

  if (lower != header
   && static_cast<uint8_t>(vox::c8stringcompare::opCall(
          static_cast<int>(reinterpret_cast<uintptr_t>(treeBase)), key, lower->key)) == 0)
  {
    return lower;
  }
  return nullptr;
}

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::AmbienceInternal::GetLastPositionOffset  (binary VA: 0xfd07f0)
// Original: vox::AmbienceInternal::GetLastPositionOffset
// ----------------------------------------------------------------------------
float * vox::AmbienceInternal::GetLastPositionOffset(vox::AmbienceInternal::Self *self, float *outX, float *outY, float *outZ)
{
  auto *state = reinterpret_cast<AmbienceInternalLayout *>(self);
  *outX = state->lastOffsetX;
  *outY = state->lastOffsetY;
  *outZ = state->lastOffsetZ;
  return outZ;
}

// ----------------------------------------------------------------------------
// Function: vox::AmbienceInternal::IsValid  (binary VA: 0xfd0810)
// Original: vox::AmbienceInternal::IsValid
// ----------------------------------------------------------------------------
int vox::AmbienceInternal::IsValid(vox::AmbienceInternal::Self *self)
{
  auto *state = reinterpret_cast<AmbienceInternalLayout *>(self);
  return state->isValid;
}

// ----------------------------------------------------------------------------
// Function: vox::AmbienceInternal::Pause  (binary VA: 0xfd0820)
// Original: vox::AmbienceInternal::Pause
// ----------------------------------------------------------------------------
int vox::AmbienceInternal::Pause(long double unusedFp, vox::AmbienceInternal::Self *self)
{
  (void)unusedFp;
  auto *state = reinterpret_cast<AmbienceInternalLayout *>(self);
  auto *mutex = reinterpret_cast<vox::Mutex::Self *>(&state->mutex);

  vox::Mutex::Lock(mutex);
  if (state->isValid != 0 && state->state == kStatePlaying)
  {
    state->state = kStatePaused;
    WriteUnalignedDouble(state->pauseTimeLo, static_cast<double>(GetTime()));
  }
  return static_cast<int>(reinterpret_cast<uintptr_t>(vox::Mutex::Unlock(mutex)));
}

// ----------------------------------------------------------------------------
// Function: vox::AmbienceInternal::Resume  (binary VA: 0xfd0890)
// Original: vox::AmbienceInternal::Resume
// ----------------------------------------------------------------------------
int vox::AmbienceInternal::Resume(long double unusedFp, vox::AmbienceInternal::Self *self)
{
  (void)unusedFp;
  auto *state = reinterpret_cast<AmbienceInternalLayout *>(self);
  auto *mutex = reinterpret_cast<vox::Mutex::Self *>(&state->mutex);

  vox::Mutex::Lock(mutex);
  if (state->isValid != 0 && state->state == kStatePaused)
  {
    const double lastTrigger = ReadUnalignedDouble(state->lastTriggerTimeLo);
    const double pauseTime = ReadUnalignedDouble(state->pauseTimeLo);
    state->state = kStatePlaying;
    WriteUnalignedDouble(state->lastTriggerTimeLo, lastTrigger - pauseTime + static_cast<double>(GetTime()));
  }
  return static_cast<int>(reinterpret_cast<uintptr_t>(vox::Mutex::Unlock(mutex)));
}

// ----------------------------------------------------------------------------
// Function: vox::AmbienceInternal::GetRandomLabel  (binary VA: 0xfd0920)
// Original: vox::AmbienceInternal::GetRandomLabel
// ----------------------------------------------------------------------------
int vox::AmbienceInternal::GetRandomLabel(vox::AmbienceInternal::Self *self)
{
  auto *state = reinterpret_cast<AmbienceInternalLayout *>(self);
  const std::size_t count = static_cast<std::size_t>(state->availEnd - state->availBegin);
  if (count == 0u)
    return 0;

  int32_t totalWeight = 0;
  for (std::size_t i = 0; i < count; ++i)
    totalWeight += state->availBegin[i]->weight;

  const int32_t roll = static_cast<int32_t>(lrand48() % totalWeight);
  std::size_t chosenIdx = 0;
  int32_t accumWeight = state->availBegin[0]->weight;
  while (roll >= accumWeight && ++chosenIdx < count)
    accumWeight += state->availBegin[chosenIdx]->weight;

  AmbienceLabelEntry *chosen = state->availBegin[chosenIdx];
  char *chosenLabel = chosen->label;

  if (state->params->historyLimit <= 0)
    return static_cast<int>(reinterpret_cast<uintptr_t>(chosenLabel)); // G4_PTR32

  // Move chosen entry into the FIFO cooldown list and swap-pop it out of the available pool.
  auto *node = static_cast<CooldownListNode *>(VoxAllocTag(sizeof(CooldownListNode), kVoxMemoryHeaderPath, "internal_new", 181));
  auto *listHead = reinterpret_cast<CooldownListNode *>(&state->cooldownNext);
  node->entry = chosen;
  sub_1901920(static_cast<int>(reinterpret_cast<uintptr_t>(node)),
              static_cast<int>(reinterpret_cast<uintptr_t>(listHead)));

  state->availBegin[chosenIdx] = state->availBegin[count - 1u];
  --state->availEnd;

  int32_t cooldownLen = 0;
  for (CooldownListNode *it = state->cooldownNext; it != listHead; it = it->next)
    ++cooldownLen;

  if (cooldownLen > state->params->historyLimit)
  {
    CooldownListNode *oldest = state->cooldownNext;
    PushBackAvailable(state, oldest->entry);
    sub_1901940(static_cast<int>(reinterpret_cast<uintptr_t>(oldest)));
    VoxFreeInternal(oldest);
  }

  return static_cast<int>(reinterpret_cast<uintptr_t>(chosenLabel)); // G4_PTR32
}

// ----------------------------------------------------------------------------
// Function: vox::AmbienceInternal::ResetOnStop  (binary VA: 0xfd0c10)
// Original: vox::AmbienceInternal::ResetOnStop
// ----------------------------------------------------------------------------
uint8_t * vox::AmbienceInternal::ResetOnStop(vox::AmbienceInternal::Self *self)
{
  auto *state = reinterpret_cast<AmbienceInternalLayout *>(self);
  auto *listHead = reinterpret_cast<CooldownListNode *>(&state->cooldownNext);

  while (state->cooldownNext != listHead)
  {
    CooldownListNode *node = state->cooldownNext;
    AmbienceLabelEntry *entry = node->entry;
    sub_1901940(static_cast<int>(reinterpret_cast<uintptr_t>(node)));
    VoxFreeInternal(node);
    PushBackAvailable(state, entry);
  }

  state->lastOffsetX = 0.0f;
  state->lastOffsetY = 0.0f;
  state->lastOffsetZ = 0.0f;
  state->nextTriggerIntervalSec = 0.0f;
  state->currentLabelBuf[0] = '\0';
  return reinterpret_cast<uint8_t *>(state->currentLabelBuf);
}

// ----------------------------------------------------------------------------
// Function: vox::AmbienceInternal::Stop  (binary VA: 0xfd0e00)
// Original: vox::AmbienceInternal::Stop
// ----------------------------------------------------------------------------
int vox::AmbienceInternal::Stop(vox::AmbienceInternal::Self *self)
{
  auto *state = reinterpret_cast<AmbienceInternalLayout *>(self);
  auto *mutex = reinterpret_cast<vox::Mutex::Self *>(&state->mutex);

  vox::Mutex::Lock(mutex);
  if (state->isValid != 0 && (state->state == kStatePlaying || state->state == kStatePaused))
  {
    state->state = kStateStopped;
    vox::AmbienceInternal::ResetOnStop(self);
  }
  return static_cast<int>(reinterpret_cast<uintptr_t>(vox::Mutex::Unlock(mutex)));
}

// ----------------------------------------------------------------------------
// Function: vox::AmbienceInternal::SetNextTriggerTimeInterval  (binary VA: 0xfd0e70)
// Original: vox::AmbienceInternal::SetNextTriggerTimeInterval
// ----------------------------------------------------------------------------
char * vox::AmbienceInternal::SetNextTriggerTimeInterval(char **selfPtr)
{
  auto *state = reinterpret_cast<AmbienceInternalLayout *>(selfPtr);
  AmbienceFileParamsLayout *params = state->params;

  float minInterval = params->minIntervalSec;
  float soundDuration = 0.0f;

  RbNode *elemNode = FindElementNode(params, state->currentLabelBuf);
  if (elemNode != nullptr)
    soundDuration = static_cast<const AmbienceElementParamsLayout *>(elemNode->value)->durationSec;

  if (state->isFirstTrigger != 0)
  {
    state->isFirstTrigger = 0;
    minInterval = 0.0f;
  }

  const float intervalRange = params->maxIntervalSec - minInterval;
  if (intervalRange >= 0.000001f)
  {
    state->nextTriggerIntervalSec = (soundDuration + minInterval)
                                  + (intervalRange * kInvLrand48Max) * static_cast<float>(lrand48());
    return reinterpret_cast<char *>(state);
  }

  state->nextTriggerIntervalSec = soundDuration + minInterval;
  return reinterpret_cast<char *>(params);
}

// ----------------------------------------------------------------------------
// Function: vox::AmbienceInternal::Play  (binary VA: 0xfd10e0)
// Original: vox::AmbienceInternal::Play
// ----------------------------------------------------------------------------
int vox::AmbienceInternal::Play(long double unusedFp, vox::AmbienceInternal::Self *self, uint8_t *playImmediately)
{
  auto *state = reinterpret_cast<AmbienceInternalLayout *>(self);
  auto *mutex = reinterpret_cast<vox::Mutex::Self *>(&state->mutex);

  vox::Mutex::Lock(mutex);
  if (state->isValid != 0)
  {
    WriteUnalignedDouble(state->lastTriggerTimeLo, static_cast<double>(GetTime()));
    state->isFirstTrigger = 1;
    if (*playImmediately == 0)
      vox::AmbienceInternal::SetNextTriggerTimeInterval(reinterpret_cast<char **>(self));

    if (state->state == kStatePaused)
    {
      vox::AmbienceInternal::Resume(unusedFp, self);
    }
    else if (state->params->bedSoundName != nullptr)
    {
      state->triggerCallback(state->params->bedSoundName, 0.0f, 0.0f, 0.0f, state->is3D, state->userData);
    }
    state->state = kStatePlaying;
  }
  return static_cast<int>(reinterpret_cast<uintptr_t>(vox::Mutex::Unlock(mutex)));
}

// ----------------------------------------------------------------------------
// Function: vox::AmbienceInternal::Play  (binary VA: 0xfd11b0)
// Original: vox::AmbienceInternal::Play
// ----------------------------------------------------------------------------
int vox::AmbienceInternal::Play(long double unusedFp, vox::AmbienceInternal::Self *self)
{
  auto *state = reinterpret_cast<AmbienceInternalLayout *>(self);
  auto *mutex = reinterpret_cast<vox::Mutex::Self *>(&state->mutex);

  vox::Mutex::Lock(mutex);
  if (state->isValid != 0)
  {
    WriteUnalignedDouble(state->lastTriggerTimeLo, static_cast<double>(GetTime()));
    state->isFirstTrigger = 1;
    vox::AmbienceInternal::SetNextTriggerTimeInterval(reinterpret_cast<char **>(self));

    if (state->state == kStatePaused)
    {
      vox::AmbienceInternal::Resume(unusedFp, self);
    }
    else if (state->params->bedSoundName != nullptr)
    {
      state->triggerCallback(state->params->bedSoundName, 0.0f, 0.0f, 0.0f, state->is3D, state->userData);
    }
    state->state = kStatePlaying;
  }
  return static_cast<int>(reinterpret_cast<uintptr_t>(vox::Mutex::Unlock(mutex)));
}

// ----------------------------------------------------------------------------
// Function: vox::AmbienceInternal::GetRandomPositionOffset  (binary VA: 0xfd1270)
// Original: vox::AmbienceInternal::GetRandomPositionOffset
// ----------------------------------------------------------------------------
int vox::AmbienceInternal::GetRandomPositionOffset(vox::AmbienceInternal::Self *self, char *label, float *outX, float *outY, float *outZ)
{
  auto *state = reinterpret_cast<AmbienceInternalLayout *>(self);
  RbNode *node = FindElementNode(state->params, label);
  if (node == nullptr)
  {
    *outX = 0.0f;
    *outY = 0.0f;
    *outZ = 0.0f;
    state->lastOffsetX = 0.0f;
    state->lastOffsetY = 0.0f;
    state->lastOffsetZ = 0.0f;
    return static_cast<int>(reinterpret_cast<uintptr_t>(&state->params->mapHeaderColor)); // G4_PTR32
  }

  const auto *elem = static_cast<const AmbienceElementParamsLayout *>(node->value);
  float offsetY = 0.0f;
  if (elem->maxRadius <= 0.0f)
  {
    *outX = 0.0f;
  }
  else
  {
    const double radius = static_cast<float>(((elem->maxRadius - elem->minRadius) * kInvLrand48Max) * static_cast<float>(lrand48())
                                             + elem->minRadius);
    const double angle = static_cast<float>(static_cast<float>(lrand48()) * kTwoPiOverLrand48Max);
    *outX = static_cast<float>(std::cos(angle) * radius);
    offsetY = static_cast<float>(std::sin(angle) * radius);
  }

  *outY = offsetY;
  *outZ = 0.0f;
  state->lastOffsetX = *outX;
  state->lastOffsetY = *outY;
  state->lastOffsetZ = *outZ;
  return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::AmbienceInternal::Update  (binary VA: 0xfd14a0)
// Original: vox::AmbienceInternal::Update
// ----------------------------------------------------------------------------
int vox::AmbienceInternal::Update(long double unusedFp, vox::AmbienceInternal::Self *self)
{
  (void)unusedFp;
  auto *state = reinterpret_cast<AmbienceInternalLayout *>(self);
  auto *mutex = reinterpret_cast<vox::Mutex::Self *>(&state->mutex);

  vox::Mutex::Lock(mutex);
  if (state->isValid != 0 && state->state == kStatePlaying)
  {
    const double now = static_cast<double>(GetTime());
    if (now - ReadUnalignedDouble(state->lastTriggerTimeLo) > state->nextTriggerIntervalSec)
    {
      const auto *nextLabel = reinterpret_cast<const char *>(static_cast<uintptr_t>(
          vox::AmbienceInternal::GetRandomLabel(self)));
      if (nextLabel != nullptr)
      {
        std::strcpy(state->currentLabelBuf, nextLabel);
        float offsetX = 0.0f;
        float offsetY = 0.0f;
        float offsetZ = 0.0f;
        vox::AmbienceInternal::GetRandomPositionOffset(self, state->currentLabelBuf, &offsetX, &offsetY, &offsetZ);
        state->triggerCallback(state->currentLabelBuf, offsetX, offsetY, offsetZ, state->is3D, state->userData);
        vox::AmbienceInternal::SetNextTriggerTimeInterval(reinterpret_cast<char **>(self));
        WriteUnalignedDouble(state->lastTriggerTimeLo, now);
      }
    }
  }
  return static_cast<int>(reinterpret_cast<uintptr_t>(vox::Mutex::Unlock(mutex)));
}

// [Deduplicated EA block removed; canonical constructor kept in Plugins/Ambiences/vox_ambiences.cpp]

// ----------------------------------------------------------------------------
// Function: vox::AmbienceInternal::Destroy  (binary VA: 0xfd20d0)
// Original: vox::AmbienceInternal::~AmbienceInternal
// ----------------------------------------------------------------------------
void vox::AmbienceInternal::Destroy(vox::AmbienceInternal::Self *self)
{
  auto *state = reinterpret_cast<AmbienceInternalLayout *>(self);
  auto *listHead = reinterpret_cast<CooldownListNode *>(&state->cooldownNext);

  for (AmbienceLabelEntry **it = state->availBegin; it != state->availEnd; ++it)
  {
    AmbienceLabelEntry *entry = *it;
    if (entry != nullptr)
    {
      if (entry->label != nullptr)
        VoxFreeInternal(entry->label);
      VoxFreeInternal(entry);
    }
  }
  state->availEnd = state->availBegin;

  for (CooldownListNode *node = state->cooldownNext; node != listHead; node = node->next)
  {
    if (node->entry != nullptr)
    {
      if (node->entry->label != nullptr)
        VoxFreeInternal(node->entry->label);
      VoxFreeInternal(node->entry);
    }
  }

  for (CooldownListNode *node = state->cooldownNext; node != listHead; )
  {
    CooldownListNode *next = node->next;
    VoxFreeInternal(node);
    node = next;
  }
  state->cooldownNext = listHead;
  state->cooldownPrev = listHead;

  if (state->params != nullptr)
  {
    vox::AmbienceFileParams::Destroy(reinterpret_cast<vox::AmbienceFileParams::Self *>(state->params));
    VoxFreeInternal(state->params);
    state->params = nullptr;
  }

  if (state->currentLabelBuf != nullptr)
  {
    VoxFreeInternal(state->currentLabelBuf);
    state->currentLabelBuf = nullptr;
  }

  vox::Mutex::Destroy(reinterpret_cast<vox::Mutex::Self *>(&state->mutex));

  if (state->availBegin != nullptr)
    VoxFreeInternal(state->availBegin);
}

// ----------------------------------------------------------------------------
// Function: vox::AmbienceInternal::UnloadAmbiences  (binary VA: 0xfd2630)
// Original: vox::AmbienceInternal::UnloadAmbiences
// ----------------------------------------------------------------------------
int vox::AmbienceInternal::UnloadAmbiences()
{
  int result = static_cast<int>(vox::AmbienceInternal::s_pAmbienceReader);
  if (vox::AmbienceInternal::s_pAmbienceReader != 0)
  {
    vox::AmbienceFileReader::Destroy(
        reinterpret_cast<vox::AmbienceFileReader::Self *>(vox::AmbienceInternal::s_pAmbienceReader));
    result = VoxFreeInternal(reinterpret_cast<void *>(vox::AmbienceInternal::s_pAmbienceReader));
    vox::AmbienceInternal::s_pAmbienceReader = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: vox::AmbienceInternal::LoadAmbiences  (binary VA: 0xfd3050)
// Original: vox::AmbienceInternal::LoadAmbiences
// ----------------------------------------------------------------------------
int vox::AmbienceInternal::LoadAmbiences(vox::AmbienceInternal::Self *filePath)
{
  auto *reader = reinterpret_cast<vox::AmbienceFileReader::Self *>(vox::AmbienceInternal::s_pAmbienceReader);
  if (reader == nullptr)
  {
    reader = static_cast<vox::AmbienceFileReader::Self *>(
        VoxAllocTag(0x18u, kAmbienceSourcePath, "LoadAmbiences", 199));
    vox::AmbienceFileReader::AmbienceFileReader(reader);
    vox::AmbienceInternal::s_pAmbienceReader = reinterpret_cast<uintptr_t>(reader);
    if (reader == nullptr)
      return 0;
  }
  vox::AmbienceFileReader::Unload(reader);
  return vox::AmbienceFileReader::Load(reader, reinterpret_cast<const char *>(filePath));
}

// ----------------------------------------------------------------------------
// Function: vox::AmbienceInternal::AddAmbiences  (binary VA: 0xfd3120)
// Original: vox::AmbienceInternal::AddAmbiences
// ----------------------------------------------------------------------------
int vox::AmbienceInternal::AddAmbiences(vox::AmbienceInternal::Self *filePath)
{
  auto *reader = reinterpret_cast<vox::AmbienceFileReader::Self *>(vox::AmbienceInternal::s_pAmbienceReader);
  if (reader != nullptr)
    return vox::AmbienceFileReader::Load(reader, reinterpret_cast<const char *>(filePath));

  reader = static_cast<vox::AmbienceFileReader::Self *>(
      VoxAllocTag(0x18u, kAmbienceSourcePath, "AddAmbiences", 184));
  vox::AmbienceFileReader::AmbienceFileReader(reader);
  vox::AmbienceInternal::s_pAmbienceReader = reinterpret_cast<uintptr_t>(reader);
  if (reader == nullptr)
    return 0;
  return vox::AmbienceFileReader::Load(reader, reinterpret_cast<const char *>(filePath));
}
