#include "Core/Utils/DecompTypes.h"
#include "vox_AmbienceFileParams.h"

namespace {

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

static_assert(offsetof(AmbienceFileParamsLayout, mapRoot) == 0x18, "mapRoot offset mismatch");
static_assert(offsetof(AmbienceFileParamsLayout, mapNodeCount) == 0x24, "mapNodeCount offset mismatch");
static_assert(sizeof(AmbienceFileParamsLayout) == 0x28, "AmbienceFileParams size mismatch");

void EraseElementSubtree(void *treeBase, RbNode *node)
{
  while (node != nullptr)
  {
    if (node->right != nullptr)
      g4_std::Rb_tree_char_pair_char_const_vox_3a5088::M_erase(
          static_cast<int>(reinterpret_cast<uintptr_t>(treeBase)), node->right);
    RbNode *left = node->left;
    VoxFreeInternal(node);
    node = left;
  }
}

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::AmbienceFileParams::Construct  (binary VA: 0xfd0480)
// Original: vox::AmbienceFileParams::AmbienceFileParams
// ----------------------------------------------------------------------------
struct vox::AmbienceFileParams::Self *vox::AmbienceFileParams::Construct(vox::AmbienceFileParams::Self *self)
{
  auto *params = reinterpret_cast<AmbienceFileParamsLayout *>(self);
  auto *header = reinterpret_cast<RbNode *>(&params->mapHeaderColor);
  params->bedSoundName = nullptr;
  params->mapHeaderColor = 0;
  params->mapRoot = nullptr;
  params->mapNodeCount = 0;
  params->mapLeftmost = header;
  params->mapRightmost = header;
  return self;
}

// [Deduplicated EA block removed; canonical copy constructor kept in Plugins/Ambiences/vox_ambiences.cpp]

// ----------------------------------------------------------------------------
// Function: vox::AmbienceFileParams::UpgradeFromVersion_2_0_0_to_3_0_0  (binary VA: 0xfd0760)
// Original: vox::AmbienceFileParams::UpgradeFromVersion_2_0_0_to_3_0_0
// ----------------------------------------------------------------------------
uint32_t * vox::AmbienceFileParams::UpgradeFromVersion_2_0_0_to_3_0_0(vox::AmbienceFileParams::Self *self, float minRadius, float maxRadius)
{
  auto *params = reinterpret_cast<AmbienceFileParamsLayout *>(self);
  auto *header = reinterpret_cast<RbNode *>(&params->mapHeaderColor);
  const float countF = static_cast<float>(params->mapNodeCount);
  const int32_t uniformWeight = static_cast<int32_t>(1000.0f / countF);

  RbNode *node = params->mapLeftmost;
  while (node != header)
  {
    auto *elem = static_cast<AmbienceElementParamsLayout *>(node->value);
    elem->minRadius = minRadius;
    elem->maxRadius = maxRadius;
    elem->weight = uniformWeight;
    node = reinterpret_cast<RbNode *>(static_cast<uintptr_t>(sub_19048E0(static_cast<int>(reinterpret_cast<uintptr_t>(node)))));
  }
  return reinterpret_cast<uint32_t *>(node);
}

// ----------------------------------------------------------------------------
// Function: vox::AmbienceFileParams::Destroy  (binary VA: 0xfd1d00)
// Original: vox::AmbienceFileParams::~AmbienceFileParams
// ----------------------------------------------------------------------------
void vox::AmbienceFileParams::Destroy(vox::AmbienceFileParams::Self *self)
{
  auto *params = reinterpret_cast<AmbienceFileParamsLayout *>(self);
  auto *header = reinterpret_cast<RbNode *>(&params->mapHeaderColor);

  for (RbNode *node = params->mapLeftmost;
       node != header;
       node = reinterpret_cast<RbNode *>(static_cast<uintptr_t>(sub_1904890(static_cast<int>(reinterpret_cast<uintptr_t>(node))))))
  {
    VoxFreeInternal(node->key);
    if (node->value != nullptr)
      VoxFreeInternal(node->value);
  }

  EraseElementSubtree(&params->mapCompPad, params->mapRoot);
  params->mapRoot = nullptr;
  params->mapLeftmost = header;
  params->mapRightmost = header;
  params->mapNodeCount = 0;

  if (params->bedSoundName != nullptr)
  {
    VoxFreeInternal(params->bedSoundName);
    params->bedSoundName = nullptr;
  }
}
