// Reconstructed from lib/x86/libGangstar4.so via IDA Pro MCP (Hex-Rays)
// Exact embedded __FILE__ path string in .rodata (0x1bd1d5c):
//   F:/G4/G4_UP8Shop/lib/vox/Plugins/ambiences/vox_ambiences.cpp

#include "Core/Utils/DecompTypes.h"

#include <cstring>

namespace {

constexpr const char *kAmbienceSourcePath = "F:/G4/G4_UP8Shop/lib/vox/Plugins/ambiences/vox_ambiences.cpp";
constexpr const char *kVoxMemoryHeaderPath = "../../../../../lib/vox/include/vox_memory.h";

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

struct AmbienceParamsInput {
  const char *ambienceName; // +0x00
  uint8_t is3D;             // +0x04
  uint8_t pad05[3];
  void *triggerCallback;    // +0x08
  void *userData;           // +0x0C
};

struct AmbienceInternalLayout {
  AmbienceFileParamsLayout *params; // +0x00
  AmbienceLabelEntry **availBegin;  // +0x04
  AmbienceLabelEntry **availEnd;    // +0x08
  AmbienceLabelEntry **availCap;    // +0x0C
  void *cooldownNext;               // +0x10
  void *cooldownPrev;               // +0x14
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
  uint32_t lastTriggerTimeLo;       // +0x34 (4-mod-8 double)
  uint32_t lastTriggerTimeHi;       // +0x38
  uint32_t pauseTimeLo;             // +0x3C (4-mod-8 double)
  uint32_t pauseTimeHi;             // +0x40
  float nextTriggerIntervalSec;     // +0x44
  void *triggerCallback;            // +0x48
  void *userData;                   // +0x4C
  uint32_t mutex;                   // +0x50
};

static_assert(offsetof(AmbienceFileParamsLayout, mapRoot) == 0x18, "mapRoot offset mismatch");
static_assert(sizeof(AmbienceFileParamsLayout) == 0x28, "AmbienceFileParams size mismatch");
static_assert(offsetof(AmbienceInternalLayout, lastTriggerTimeLo) == 0x34, "lastTriggerTime offset mismatch");
static_assert(offsetof(AmbienceInternalLayout, mutex) == 0x50, "mutex offset mismatch");
static_assert(sizeof(AmbienceInternalLayout) == 0x54, "AmbienceInternal size mismatch");

void *VoxAllocTag(std::size_t size, const char *file, const char *func, int line)
{
  return reinterpret_cast<void *>(static_cast<uintptr_t>(VoxAllocInternal(
      size,
      0,
      static_cast<int>(reinterpret_cast<uintptr_t>(file)),
      static_cast<int>(reinterpret_cast<uintptr_t>(func)),
      line)));
}

void PushBackLabelEntry(AmbienceInternalLayout *self, AmbienceLabelEntry *entry)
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

RbNode *FindOrInsertElementNode(AmbienceFileParamsLayout *params, char *key)
{
  auto *treeBase = reinterpret_cast<uint32_t *>(&params->mapCompPad);
  auto *headerNode = reinterpret_cast<RbNode *>(&params->mapHeaderColor);
  RbNode *lower = headerNode;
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

  uint8_t dummyComp = 0;
  if (lower != headerNode
   && static_cast<uint8_t>(vox::c8stringcompare::opCall(
          static_cast<int>(reinterpret_cast<uintptr_t>(&dummyComp)), key, lower->key)) == 0)
  {
    return lower;
  }

  uint32_t pairBuf[2] = { static_cast<uint32_t>(reinterpret_cast<uintptr_t>(key)), 0u };
  int insertedNode = 0;
  sub_FCF9A0(&insertedNode, treeBase, static_cast<int>(reinterpret_cast<uintptr_t>(lower)),
             static_cast<int>(reinterpret_cast<uintptr_t>(pairBuf)));
  return reinterpret_cast<RbNode *>(static_cast<uintptr_t>(insertedNode));
}

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::AmbienceFileParams::Construct  (binary VA: 0xfd04b0)
// Original: vox::AmbienceFileParams::AmbienceFileParams
// ----------------------------------------------------------------------------
vox::AmbienceFileParams::Self * vox::AmbienceFileParams::Construct(char ***self, const char **otherPtr)
{
  auto *dst = reinterpret_cast<AmbienceFileParamsLayout *>(self);
  const auto *src = reinterpret_cast<const AmbienceFileParamsLayout *>(otherPtr);

  auto *dstHeader = reinterpret_cast<RbNode *>(&dst->mapHeaderColor);
  dst->bedSoundName = nullptr;
  dst->mapHeaderColor = 0;
  dst->mapRoot = nullptr;
  dst->mapNodeCount = 0;
  dst->mapLeftmost = dstHeader;
  dst->mapRightmost = dstHeader;

  if (src->bedSoundName != nullptr)
  {
    const std::size_t nameLen = std::strlen(src->bedSoundName);
    auto *copy = static_cast<char *>(VoxAllocTag(nameLen + 1u, kAmbienceSourcePath, "AmbienceFileParams", 85));
    dst->bedSoundName = copy;
    if (copy != nullptr)
      std::strcpy(copy, src->bedSoundName);
  }

  dst->historyLimit = src->historyLimit;
  dst->minIntervalSec = src->minIntervalSec;
  dst->maxIntervalSec = src->maxIntervalSec;

  const auto *srcHeader = reinterpret_cast<const RbNode *>(&src->mapHeaderColor);
  RbNode *iter = src->mapLeftmost;
  while (iter != srcHeader)
  {
    auto *elemCopy = static_cast<AmbienceElementParamsLayout *>(
        VoxAllocTag(sizeof(AmbienceElementParamsLayout), kAmbienceSourcePath, "AmbienceFileParams", 108));
    elemCopy->durationSec = 0.0f;
    elemCopy->minRadius = 0.0f;
    elemCopy->maxRadius = 0.0f;
    elemCopy->weight = 0;

    const std::size_t keyLen = std::strlen(iter->key);
    auto *keyCopy = static_cast<char *>(VoxAllocTag(keyLen + 1u, kAmbienceSourcePath, "AmbienceFileParams", 112));
    if (keyCopy != nullptr)
    {
      std::strcpy(keyCopy, iter->key);
      keyCopy[keyLen] = '\0';

      const auto *srcElem = static_cast<const AmbienceElementParamsLayout *>(iter->value);
      *elemCopy = *srcElem;

      RbNode *slot = FindOrInsertElementNode(dst, keyCopy);
      slot->value = elemCopy;
    }

    iter = reinterpret_cast<RbNode *>(static_cast<uintptr_t>(sub_19048E0(static_cast<int>(reinterpret_cast<uintptr_t>(iter)))));
  }

  return reinterpret_cast<vox::AmbienceFileParams::Self *>(self);
}

// ----------------------------------------------------------------------------
// Function: vox::AmbienceInternal::Construct  (binary VA: 0xfd16f0)
// Original: vox::AmbienceInternal::AmbienceInternal
// ----------------------------------------------------------------------------
vox::AmbienceFileParams::Self * vox::AmbienceInternal::Construct(int selfAddr, int inputAddr)
{
  auto *self = reinterpret_cast<AmbienceInternalLayout *>(static_cast<uintptr_t>(selfAddr));
  const auto *input = reinterpret_cast<const AmbienceParamsInput *>(static_cast<uintptr_t>(inputAddr));

  self->params = nullptr;
  self->availBegin = nullptr;
  self->availEnd = nullptr;
  self->availCap = nullptr;
  self->cooldownNext = &self->cooldownNext;
  self->cooldownPrev = &self->cooldownNext;
  self->currentLabelBuf = nullptr;
  self->isValid = 0;
  self->state = 0;
  self->isFirstTrigger = 1;
  self->lastOffsetX = 0.0f;
  self->lastOffsetY = 0.0f;
  self->lastOffsetZ = 0.0f;
  self->nextTriggerIntervalSec = 0.0f;

  auto *result = reinterpret_cast<vox::AmbienceFileParams::Self *>(
      vox::Mutex::Construct(reinterpret_cast<vox::Mutex::Self *>(&self->mutex)));

  if (input == nullptr || vox::AmbienceInternal::s_pAmbienceReader == 0)
    return result;

  const auto *templateParams = reinterpret_cast<const AmbienceFileParamsLayout *>(static_cast<uintptr_t>(
      vox::AmbienceFileReader::GetParameters(
          reinterpret_cast<vox::AmbienceFileReader::Self *>(vox::AmbienceInternal::s_pAmbienceReader),
          input->ambienceName)));
  if (templateParams == nullptr)
    return nullptr;

  self->is3D = input->is3D;
  self->triggerCallback = input->triggerCallback;
  self->userData = input->userData;

  auto *clonedParams = static_cast<AmbienceFileParamsLayout *>(
      VoxAllocTag(sizeof(AmbienceFileParamsLayout), kAmbienceSourcePath, "AmbienceInternal", 254));
  result = vox::AmbienceFileParams::Construct(
      reinterpret_cast<char ***>(clonedParams),
      reinterpret_cast<const char **>(const_cast<AmbienceFileParamsLayout *>(templateParams)));
  self->params = clonedParams;
  if (clonedParams == nullptr)
    return result;

  const auto *mapHeader = reinterpret_cast<const RbNode *>(&clonedParams->mapHeaderColor);
  std::size_t maxLabelLen = 0;
  for (RbNode *node = clonedParams->mapLeftmost;
       node != mapHeader;
       node = reinterpret_cast<RbNode *>(static_cast<uintptr_t>(sub_1904890(static_cast<int>(reinterpret_cast<uintptr_t>(node))))))
  {
    auto *entry = static_cast<AmbienceLabelEntry *>(
        VoxAllocTag(sizeof(AmbienceLabelEntry), kAmbienceSourcePath, "AmbienceInternal", 268));
    entry->label = nullptr;
    entry->weight = 0;

    const std::size_t labelLen = std::strlen(node->key);
    auto *labelCopy = static_cast<char *>(VoxAllocTag(labelLen + 1u, kAmbienceSourcePath, "AmbienceInternal", 272));
    entry->label = labelCopy;
    std::strcpy(labelCopy, node->key);
    entry->weight = static_cast<const AmbienceElementParamsLayout *>(node->value)->weight;

    PushBackLabelEntry(self, entry);
    if (labelLen > maxLabelLen)
      maxLabelLen = labelLen;
  }

  auto *labelBuf = static_cast<char *>(VoxAllocTag(maxLabelLen + 1u, kAmbienceSourcePath, "AmbienceInternal", 289));
  self->currentLabelBuf = labelBuf;
  if (labelBuf != nullptr)
    self->isValid = 1;
  return reinterpret_cast<vox::AmbienceFileParams::Self *>(labelBuf);
}
