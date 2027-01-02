#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_ReverbHQParameters.h"

#include <cmath>
#include <cstring>

namespace {

struct ReverbHQParametersLayout {
  float roomSize;        // +0x00
  float diffusion;       // +0x04
  float inputBandwidth;  // +0x08
  float dampingFreqHz;   // +0x0C
  float decayTimeSec;    // +0x10
  float highFreqDecay;   // +0x14
  uint8_t autoHfDecay;   // +0x18
  uint8_t pad19[3];
  float highFreqFactor;  // +0x1C
  float earlyLevel;      // +0x20
  float earlyMix;        // +0x24
  float preDelaySec;     // +0x28
  float lateLevel;       // +0x2C
  float earlyDecaySec;   // +0x30
  float dryLevel;        // +0x34
  float wetLevel;        // +0x38
  char presetName[29];   // +0x3C..+0x58
  uint8_t pad59[3];      // +0x59..+0x5B
};

static_assert(offsetof(ReverbHQParametersLayout, autoHfDecay) == 0x18, "autoHfDecay offset mismatch");
static_assert(offsetof(ReverbHQParametersLayout, presetName) == 0x3C, "presetName offset mismatch");
static_assert(sizeof(ReverbHQParametersLayout) == 92, "ReverbHQParameters size mismatch");

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::ReverbHQParameters::ReverbHQParameters  (binary VA: 0xfc8830)
// Original: vox::ReverbHQParameters::ReverbHQParameters
// ----------------------------------------------------------------------------
struct vox::ReverbHQParameters::Self *vox::ReverbHQParameters::ReverbHQParameters(vox::ReverbHQParameters::Self *self)
{
  auto *params = reinterpret_cast<ReverbHQParametersLayout *>(self);
  params->roomSize = 1.0f;
  params->diffusion = 1.0f;
  params->inputBandwidth = 0.89f;
  params->dampingFreqHz = 5000.0f;
  params->decayTimeSec = 1.49f;
  params->highFreqDecay = 0.83f;
  params->autoHfDecay = 1;
  params->highFreqFactor = 0.994f;
  params->earlyLevel = 0.427f;
  params->earlyMix = 0.0375f;
  params->preDelaySec = 0.007f;
  params->lateLevel = 0.945f;
  params->earlyDecaySec = 0.011f;
  params->dryLevel = 1.0f;
  params->wetLevel = 0.2f;
  std::memset(params->presetName, 0, sizeof(params->presetName));
  return reinterpret_cast<vox::ReverbHQParameters::Self *>(reinterpret_cast<char *>(self) + 89);
}

// ----------------------------------------------------------------------------
// Function: vox::ReverbHQParameters::Destroy  (binary VA: 0xfc8920)
// Original: vox::ReverbHQParameters::~ReverbHQParameters
// ----------------------------------------------------------------------------
void vox::ReverbHQParameters::Destroy()
{
}

// ----------------------------------------------------------------------------
// Function: vox::ReverbHQParameters::loadReverbSettings  (binary VA: 0xfc8930)
// Original: vox::ReverbHQParameters::loadReverbSettings
// ----------------------------------------------------------------------------
// Reads a VST FXP preset block: 28-byte header ('CcnK' ... 'FxCk' ... 'hr1V' magic),
// 28-byte preset name, and 15 big-endian IEEE-754 float parameters.
int vox::ReverbHQParameters::loadReverbSettings(vox::ReverbHQParameters::Self *self, vox::FileInterface::Self *file)
{
  alignas(4) uint8_t header[28];
  uint32_t rawWords[15];
  float values[15];

  const int bytesRead = G4_VCALL<int>(file, 8, header, 1, 28);
  bool headerValid = header[0] == 'C' && header[1] == 'c' && header[2] == 'n' && header[3] == 'K'
                  && header[8] == 'F' && header[9] == 'x' && header[10] == 'C' && header[11] == 'k';

  // Preserve x86 -fsigned-char semantics (movzx uint8_t vs movsx char) when matching the 12-byte magic.
  const char *expectedMagic = reinterpret_cast<const char *>(&byte_1CBE0D0);
  for (int i = 16; i != 28; ++i)
  {
    if (static_cast<int>(header[i]) != static_cast<int>(expectedMagic[i - 16]))
      headerValid = false;
  }

  if (bytesRead != 28 || !headerValid)
    return 0;

  auto *params = reinterpret_cast<ReverbHQParametersLayout *>(self);
  G4_VCALL<void>(file, 8, params->presetName, 1, 28);
  params->presetName[28] = '\0';

  G4_VCALL<void>(file, 8, rawWords, 4, 15);
  for (int i = 0; i != 15; ++i)
  {
    rawWords[i] = __builtin_bswap32(rawWords[i]);
    std::memcpy(&values[i], &rawWords[i], sizeof(float));
  }

  params->roomSize = values[0];
  params->diffusion = values[1];
  params->inputBandwidth = values[2];
  params->dampingFreqHz = static_cast<float>(std::pow(2.0, 5.0f * values[3]) * 750.0);
  params->decayTimeSec = 8.0f * values[4];
  params->highFreqDecay = values[5];
  params->autoHfDecay = values[6] >= 0.5f ? 1 : 0;
  params->highFreqFactor = values[7];
  params->earlyLevel = values[8];
  params->earlyMix = values[9];
  params->preDelaySec = values[10] * 0.1f;
  params->lateLevel = values[11];
  params->earlyDecaySec = 0.1f * values[12];
  params->dryLevel = values[13];
  params->wetLevel = values[14];
  return 1;
}
