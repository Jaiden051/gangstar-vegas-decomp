#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_AmbienceFileReader.h"

#include <cstring>

namespace {

constexpr const char *kAmbienceSourcePath = "F:/G4/G4_UP8Shop/lib/vox/Plugins/ambiences/vox_ambiences.cpp";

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

struct AmbienceFileReaderLayout {
  uint32_t mapCompPad;     // +0x00
  uint32_t mapHeaderColor; // +0x04
  RbNode *mapRoot;         // +0x08
  RbNode *mapLeftmost;     // +0x0C
  RbNode *mapRightmost;    // +0x10
  uint32_t mapNodeCount;   // +0x14
};

static_assert(offsetof(AmbienceFileReaderLayout, mapRoot) == 0x08, "mapRoot offset mismatch");
static_assert(offsetof(AmbienceFileReaderLayout, mapNodeCount) == 0x14, "mapNodeCount offset mismatch");
static_assert(sizeof(AmbienceFileReaderLayout) == 0x18, "AmbienceFileReader size mismatch");

void *VoxAllocTag(std::size_t size, const char *func, int line)
{
  return reinterpret_cast<void *>(static_cast<uintptr_t>(VoxAllocInternal(
      size,
      0,
      static_cast<int>(reinterpret_cast<uintptr_t>(kAmbienceSourcePath)),
      static_cast<int>(reinterpret_cast<uintptr_t>(func)),
      line)));
}

void EraseReaderSubtree(void *treeBase, RbNode *node)
{
  while (node != nullptr)
  {
    if (node->right != nullptr)
      g4_std::Rb_tree_char_pair_char_const_vox_d0f1ce::M_erase(
          static_cast<int>(reinterpret_cast<uintptr_t>(treeBase)), node->right);
    RbNode *left = node->left;
    VoxFreeInternal(node);
    node = left;
  }
}

RbNode *FindLowerBound(void *treeBase, RbNode *header, RbNode *root, const char *key)
{
  RbNode *lower = header;
  RbNode *node = root;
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
  return lower;
}

void InsertElementEntry(AmbienceFileParamsLayout *params, char *key, AmbienceElementParamsLayout *elem)
{
  auto *treeBase = reinterpret_cast<uint32_t *>(&params->mapCompPad);
  auto *header = reinterpret_cast<RbNode *>(&params->mapHeaderColor);
  RbNode *slot = FindLowerBound(treeBase, header, params->mapRoot, key);

  uint8_t dummyComp = 0;
  if (slot == header
   || static_cast<uint8_t>(vox::c8stringcompare::opCall(
          static_cast<int>(reinterpret_cast<uintptr_t>(&dummyComp)), key, slot->key)) != 0)
  {
    uint32_t pairBuf[2] = { static_cast<uint32_t>(reinterpret_cast<uintptr_t>(key)), 0u };
    int insertedNode = 0;
    sub_FCF9A0(&insertedNode, treeBase, static_cast<int>(reinterpret_cast<uintptr_t>(slot)),
               static_cast<int>(reinterpret_cast<uintptr_t>(pairBuf)));
    slot = reinterpret_cast<RbNode *>(static_cast<uintptr_t>(insertedNode));
  }
  slot->value = elem;
}

void InsertAmbienceEntry(AmbienceFileReaderLayout *reader, char *key, AmbienceFileParamsLayout *params)
{
  auto *treeBase = reinterpret_cast<uint32_t *>(&reader->mapCompPad);
  auto *header = reinterpret_cast<RbNode *>(&reader->mapHeaderColor);
  RbNode *slot = FindLowerBound(treeBase, header, reader->mapRoot, key);

  uint8_t dummyComp = 0;
  if (slot == header
   || static_cast<uint8_t>(vox::c8stringcompare::opCall(
          static_cast<int>(reinterpret_cast<uintptr_t>(&dummyComp)), key, slot->key)) != 0)
  {
    uint32_t pairBuf[2] = { static_cast<uint32_t>(reinterpret_cast<uintptr_t>(key)), 0u };
    int insertedNode = 0;
    g4_std::Rb_tree_char_pair_char_const_vox_d0f1ce::M_insert_unique(
        &insertedNode, treeBase, static_cast<int>(reinterpret_cast<uintptr_t>(slot)),
        static_cast<int>(reinterpret_cast<uintptr_t>(pairBuf)));
    slot = reinterpret_cast<RbNode *>(static_cast<uintptr_t>(insertedNode));
  }
  slot->value = params;
}

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::AmbienceFileReader::AmbienceFileReader  (binary VA: 0xfd15a0)
// Original: vox::AmbienceFileReader::AmbienceFileReader
// ----------------------------------------------------------------------------
struct vox::AmbienceFileReader::Self *vox::AmbienceFileReader::AmbienceFileReader(vox::AmbienceFileReader::Self *self)
{
  auto *reader = reinterpret_cast<AmbienceFileReaderLayout *>(self);
  auto *header = reinterpret_cast<RbNode *>(&reader->mapHeaderColor);
  reader->mapHeaderColor = 0;
  reader->mapRoot = nullptr;
  reader->mapNodeCount = 0;
  reader->mapLeftmost = header;
  reader->mapRightmost = header;
  return self;
}

// ----------------------------------------------------------------------------
// Function: vox::AmbienceFileReader::GetParameters  (binary VA: 0xfd15d0)
// Original: vox::AmbienceFileReader::GetParameters
// ----------------------------------------------------------------------------
int vox::AmbienceFileReader::GetParameters(vox::AmbienceFileReader::Self *self, const char *ambienceName)
{
  auto *reader = reinterpret_cast<AmbienceFileReaderLayout *>(self);
  if (ambienceName == nullptr || reader->mapRoot == nullptr)
    return 0;

  auto *header = reinterpret_cast<RbNode *>(&reader->mapHeaderColor);
  RbNode *lower = FindLowerBound(&reader->mapCompPad, header, reader->mapRoot, ambienceName);
  if (lower != header
   && static_cast<uint8_t>(vox::c8stringcompare::opCall(
          static_cast<int>(reinterpret_cast<uintptr_t>(self)), ambienceName, lower->key)) == 0)
  {
    return static_cast<int>(reinterpret_cast<uintptr_t>(lower->value)); // G4_PTR32
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::AmbienceFileReader::ValidateAmbience  (binary VA: 0xfd1690)
// Original: vox::AmbienceFileReader::ValidateAmbience
// ----------------------------------------------------------------------------
int vox::AmbienceFileReader::ValidateAmbience(vox::AmbienceFileReader::Self *self, char *ambienceName, vox::AmbienceFileParams::Self *paramsPtr)
{
  if (vox::AmbienceFileReader::GetParameters(self, ambienceName) != 0)
    return 0;

  const auto *params = reinterpret_cast<const AmbienceFileParamsLayout *>(paramsPtr);
  return (params->bedSoundName != nullptr || params->mapNodeCount != 0u) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: vox::AmbienceFileReader::Unload  (binary VA: 0xfd2260)
// Original: vox::AmbienceFileReader::Unload
// ----------------------------------------------------------------------------
char * vox::AmbienceFileReader::Unload(vox::AmbienceFileReader::Self *self)
{
  auto *reader = reinterpret_cast<AmbienceFileReaderLayout *>(self);
  auto *header = reinterpret_cast<RbNode *>(&reader->mapHeaderColor);

  for (RbNode *node = reader->mapLeftmost;
       node != header;
       node = reinterpret_cast<RbNode *>(static_cast<uintptr_t>(sub_1904890(static_cast<int>(reinterpret_cast<uintptr_t>(node))))))
  {
    VoxFreeInternal(node->key);
    if (node->value != nullptr)
    {
      vox::AmbienceFileParams::Destroy(static_cast<vox::AmbienceFileParams::Self *>(node->value));
      VoxFreeInternal(node->value);
    }
  }

  EraseReaderSubtree(&reader->mapCompPad, reader->mapRoot);
  reader->mapRoot = nullptr;
  reader->mapLeftmost = header;
  reader->mapRightmost = header;
  reader->mapNodeCount = 0;
  return reinterpret_cast<char *>(header);
}

// ----------------------------------------------------------------------------
// Function: vox::AmbienceFileReader::Destroy  (binary VA: 0xfd2470)
// Original: vox::AmbienceFileReader::~AmbienceFileReader
// ----------------------------------------------------------------------------
void vox::AmbienceFileReader::Destroy(vox::AmbienceFileReader::Self *self)
{
  auto *reader = reinterpret_cast<AmbienceFileReaderLayout *>(self);
  vox::AmbienceFileReader::Unload(self);
  EraseReaderSubtree(&reader->mapCompPad, reader->mapRoot);
}

// ----------------------------------------------------------------------------
// Function: vox::AmbienceFileReader::Load  (binary VA: 0xfd26a0)
// Original: vox::AmbienceFileReader::Load
// ----------------------------------------------------------------------------
int vox::AmbienceFileReader::Load(vox::AmbienceFileReader::Self *self, const char *filePath)
{
  auto *reader = reinterpret_cast<AmbienceFileReaderLayout *>(self);
  void *fileSystem = vox::FileSystemInterface::GetInstance();
  if (fileSystem == nullptr)
    return 0;

  void *file = G4_VCALL<void *>(fileSystem, 8, filePath, 6);
  if (file == nullptr)
    return 0;

  char tag[5] = {};
  G4_VCALL<void>(file, 8, tag, 4, 1);
  tag[4] = '\0';
  if (std::strcmp(tag, "voxa") != 0)
  {
    G4_VCALL<void>(fileSystem, 12, file);
    return 0;
  }

  int32_t fieldLen = 0;
  G4_VCALL<void>(file, 8, &fieldLen, 4, 1);

  const int versionLen = vox::AmbiencesVersions::GetVersionStringSize();
  char versionStr[8] = {};
  G4_VCALL<void>(file, 8, versionStr, versionLen, 1);
  versionStr[versionLen] = '\0';

  if (static_cast<uint8_t>(vox::AmbiencesVersions::IsVersionValid(
          reinterpret_cast<vox::AmbiencesVersions::Self *>(versionStr))) == 0)
  {
    G4_VCALL<void>(fileSystem, 12, file);
    return 0;
  }

  G4_VCALL<void>(file, 8, tag, 4, 1);
  tag[4] = '\0';
  if (std::strcmp(tag, "data") != 0)
  {
    G4_VCALL<void>(fileSystem, 12, file);
    return 0;
  }

  int32_t ambienceCount = 0;
  G4_VCALL<void>(file, 8, &fieldLen, 4, 1);
  G4_VCALL<void>(file, 8, &ambienceCount, 4, 1);

  float legacyMinRadius = 0.0f;
  float legacyMaxRadius = 0.0f;

  for (int32_t i = 0; i < ambienceCount; ++i)
  {
    G4_VCALL<void>(file, 8, &fieldLen, 4, 1);
    auto *ambienceName = static_cast<char *>(VoxAllocTag(static_cast<std::size_t>(fieldLen) + 1u, "Load", 783));
    if (ambienceName == nullptr)
    {
      G4_VCALL<void>(fileSystem, 12, file);
      return 0;
    }
    G4_VCALL<void>(file, 8, ambienceName, fieldLen, 1);
    ambienceName[fieldLen] = '\0';

    auto *params = static_cast<AmbienceFileParamsLayout *>(
        VoxAllocTag(sizeof(AmbienceFileParamsLayout), "Load", 796));
    if (params == nullptr)
    {
      G4_VCALL<void>(fileSystem, 12, file);
      return 0;
    }
    vox::AmbienceFileParams::Construct(reinterpret_cast<vox::AmbienceFileParams::Self *>(params));

    G4_VCALL<void>(file, 8, &fieldLen, 4, 1);
    if (fieldLen > 0)
    {
      auto *bedName = static_cast<char *>(VoxAllocTag(static_cast<std::size_t>(fieldLen) + 1u, "Load", 815));
      params->bedSoundName = bedName;
      if (bedName != nullptr)
      {
        G4_VCALL<void>(file, 8, bedName, fieldLen, 1);
        bedName[fieldLen] = '\0';
      }
      else
      {
        G4_VCALL<void>(file, 12, fieldLen, 1);
      }
    }

    G4_VCALL<void>(file, 8, &params->historyLimit, 4, 1);
    G4_VCALL<void>(file, 8, &params->minIntervalSec, 4, 1);
    G4_VCALL<void>(file, 8, &params->maxIntervalSec, 4, 1);

    char *ver200Label = vox::AmbiencesVersions::GetVersion200Label();
    if (vox::AmbiencesVersions::CompareVersions(reinterpret_cast<vox::AmbiencesVersions::Self *>(versionStr), ver200Label) <= 0)
    {
      G4_VCALL<void>(file, 8, &legacyMinRadius, 4, 1);
      G4_VCALL<void>(file, 8, &legacyMaxRadius, 4, 1);
    }

    int32_t elementCount = 0;
    G4_VCALL<void>(file, 8, &elementCount, 4, 1);
    if (params->historyLimit >= elementCount)
      params->historyLimit = elementCount - 1;

    for (int32_t elemIdx = 0; elemIdx < elementCount; ++elemIdx)
    {
      G4_VCALL<void>(file, 8, &fieldLen, 4, 1);
      if (fieldLen <= 0)
        continue;

      auto *elemName = static_cast<char *>(VoxAllocTag(static_cast<std::size_t>(fieldLen) + 1u, "Load", 888));
      if (elemName == nullptr)
      {
        G4_VCALL<void>(file, 12, fieldLen + 4, 1);
        continue;
      }

      G4_VCALL<void>(file, 8, elemName, fieldLen, 1);
      elemName[fieldLen] = '\0';

      auto *elem = static_cast<AmbienceElementParamsLayout *>(
          VoxAllocTag(sizeof(AmbienceElementParamsLayout), "Load", 896));
      elem->durationSec = 0.0f;
      elem->minRadius = 0.0f;
      elem->maxRadius = 0.0f;
      elem->weight = 0;

      float scalar = 0.0f;
      G4_VCALL<void>(file, 8, &scalar, 4, 1);
      elem->durationSec = scalar;

      char *ver300Label = vox::AmbiencesVersions::GetVersion300Label();
      if (vox::AmbiencesVersions::CompareVersions(reinterpret_cast<vox::AmbiencesVersions::Self *>(versionStr), ver300Label) >= 0)
      {
        G4_VCALL<void>(file, 8, &scalar, 4, 1);
        elem->weight = static_cast<int32_t>(10.0f * scalar);
        G4_VCALL<void>(file, 8, &legacyMinRadius, 4, 1);
        elem->minRadius = legacyMinRadius;
        G4_VCALL<void>(file, 8, &legacyMaxRadius, 4, 1);
        elem->maxRadius = legacyMaxRadius;
      }

      InsertElementEntry(params, elemName, elem);
    }

    auto *paramsSelf = reinterpret_cast<vox::AmbienceFileParams::Self *>(params);
    if (static_cast<uint8_t>(vox::AmbienceFileReader::ValidateAmbience(self, ambienceName, paramsSelf)) != 0)
    {
      char *ver200 = vox::AmbiencesVersions::GetVersion200Label();
      if (vox::AmbiencesVersions::CompareVersions(reinterpret_cast<vox::AmbiencesVersions::Self *>(versionStr), ver200) == 0)
        vox::AmbienceFileParams::UpgradeFromVersion_2_0_0_to_3_0_0(paramsSelf, legacyMinRadius, legacyMaxRadius);

      InsertAmbienceEntry(reader, ambienceName, params);
    }
    else
    {
      vox::AmbienceFileParams::Destroy(paramsSelf);
      VoxFreeInternal(params);
      VoxFreeInternal(ambienceName);
    }
  }

  G4_VCALL<void>(fileSystem, 12, file);
  return 1;
}
