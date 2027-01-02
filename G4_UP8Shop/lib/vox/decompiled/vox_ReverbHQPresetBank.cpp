#include "Core/Utils/DecompTypes.h"
#include "vox_ReverbHQPresetBank.h"

#include <cstring>

namespace {

constexpr std::size_t kReverbParamStride = 92;
constexpr std::size_t kReverbParamCopySize = 89;
constexpr std::size_t kReverbParamNameOffset = 60;

struct ReverbHQPresetBankState {
  int32_t presetCount;
  char *presetsData;
};

static_assert(offsetof(ReverbHQPresetBankState, presetCount) == 0x00, "presetCount offset mismatch");
static_assert(offsetof(ReverbHQPresetBankState, presetsData) == 0x04, "presetsData offset mismatch");
static_assert(sizeof(ReverbHQPresetBankState) == 0x08, "ReverbHQPresetBank size mismatch");

void WriteDefaultPreset(vox::ReverbHQParameters::Self *outParams)
{
  alignas(4) char defaultPreset[kReverbParamStride];
  vox::ReverbHQParameters::ReverbHQParameters(reinterpret_cast<vox::ReverbHQParameters::Self *>(defaultPreset));
  std::memcpy(outParams, defaultPreset, kReverbParamCopySize);
  vox::ReverbHQParameters::Destroy();
}

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::ReverbHQPresetBank::ReverbHQPresetBank  (binary VA: 0xfc8b50)
// Original: vox::ReverbHQPresetBank::ReverbHQPresetBank
// ----------------------------------------------------------------------------
struct vox::ReverbHQPresetBank::Self *vox::ReverbHQPresetBank::ReverbHQPresetBank(vox::ReverbHQPresetBank::Self *self)
{
  auto *state = reinterpret_cast<ReverbHQPresetBankState *>(self);
  state->presetCount = 0;
  state->presetsData = nullptr;
  return self;
}

// ----------------------------------------------------------------------------
// Function: vox::ReverbHQPresetBank::Destroy  (binary VA: 0xfc8b70)
// Original: vox::ReverbHQPresetBank::~ReverbHQPresetBank
// ----------------------------------------------------------------------------
void vox::ReverbHQPresetBank::Destroy(void **self)
{
  if (self[1] != nullptr)
    VoxFreeInternal(self[1]);
}

// [Deduplicated EA block removed; canonical definition kept in Plugins/DSP/CustomDSP.cpp]

// ----------------------------------------------------------------------------
// Function: vox::ReverbHQPresetBank::getPreset  (binary VA: 0xfc8f60)
// Original: vox::ReverbHQPresetBank::getPreset
// ----------------------------------------------------------------------------
int vox::ReverbHQPresetBank::getPreset(vox::ReverbHQPresetBank::Self *self, int index, vox::ReverbHQParameters::Self *outParams)
{
  auto *state = reinterpret_cast<ReverbHQPresetBankState *>(self);
  if (state->presetsData != nullptr && index >= 0 && index < state->presetCount)
  {
    std::memcpy(outParams, state->presetsData + kReverbParamStride * index, kReverbParamCopySize);
    return 1;
  }

  WriteDefaultPreset(outParams);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::ReverbHQPresetBank::getPresetByName  (binary VA: 0xfc9140)
// Original: vox::ReverbHQPresetBank::getPresetByName
// ----------------------------------------------------------------------------
int vox::ReverbHQPresetBank::getPresetByName(vox::ReverbHQPresetBank::Self *self, char *presetName, vox::ReverbHQParameters::Self *outParams)
{
  auto *state = reinterpret_cast<ReverbHQPresetBankState *>(self);
  if (state->presetsData != nullptr)
  {
    for (int i = 0; i < state->presetCount; ++i)
    {
      char *entry = state->presetsData + kReverbParamStride * i;
      if (strcasecmp(presetName, entry + kReverbParamNameOffset) == 0)
      {
        std::memcpy(outParams, entry, kReverbParamCopySize);
        return 1;
      }
    }
  }

  WriteDefaultPreset(outParams);
  return 0;
}
