#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_ReverbHQ.h"

namespace {

struct ReverbHQState {
  void *vtable;
  float sampleRate;
  vox::ReverbHQC::Self *reverbHqc;
  void *auxImpl;
};

static_assert(offsetof(ReverbHQState, vtable) == 0x00, "ReverbHQ::vtable offset mismatch");
static_assert(offsetof(ReverbHQState, sampleRate) == 0x04, "ReverbHQ::sampleRate offset mismatch");
static_assert(offsetof(ReverbHQState, reverbHqc) == 0x08, "ReverbHQ::reverbHqc offset mismatch");
static_assert(offsetof(ReverbHQState, auxImpl) == 0x0C, "ReverbHQ::auxImpl offset mismatch");
static_assert(sizeof(ReverbHQState) == 0x10, "ReverbHQ size mismatch");

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::ReverbHQ::ConnectToBus  (binary VA: 0xfc86f0)
// Original: vox::ReverbHQ::ConnectToBus
// ----------------------------------------------------------------------------
int vox::ReverbHQ::ConnectToBus(vox::ReverbHQ::Self *self, float sampleRate, int channelCount, int format)
{
  auto *state = reinterpret_cast<ReverbHQState *>(self);
  if (state->reverbHqc == nullptr)
    return 0;
  return G4_VCALL<int>(state->reverbHqc, 12, sampleRate, channelCount, format);
}

// ----------------------------------------------------------------------------
// Function: vox::ReverbHQ::Update  (binary VA: 0xfc8730)
// Original: vox::ReverbHQ::Update
// ----------------------------------------------------------------------------
int vox::ReverbHQ::Update(vox::ReverbHQ::Self *self, const int *inBuffer, int *outBuffer, int frameCount)
{
  auto *state = reinterpret_cast<ReverbHQState *>(self);
  if (state->reverbHqc == nullptr)
    return 0;
  return G4_VCALL<int>(state->reverbHqc, 8, inBuffer, outBuffer, frameCount);
}

// ----------------------------------------------------------------------------
// Function: vox::ReverbHQ::WillOutput  (binary VA: 0xfc8770)
// Original: vox::ReverbHQ::WillOutput
// ----------------------------------------------------------------------------
int vox::ReverbHQ::WillOutput(vox::ReverbHQ::Self *self, bool hasInput)
{
  auto *state = reinterpret_cast<ReverbHQState *>(self);
  if (state->reverbHqc == nullptr)
    return 0;
  return G4_VCALL<int>(state->reverbHqc, 20, hasInput);
}

// ----------------------------------------------------------------------------
// Function: vox::ReverbHQ::Destroy  (binary VA: 0xfc87a0)
// Original: vox::ReverbHQ::~ReverbHQ
// ----------------------------------------------------------------------------
void vox::ReverbHQ::Destroy(vox::ReverbHQ::Self *self)
{
  auto *state = reinterpret_cast<ReverbHQState *>(self);
  state->vtable = &off_208C9C8;
  if (state->reverbHqc != nullptr)
    G4_VCALL<void>(state->reverbHqc, 4);
  vox::CustomDSP::Destroy(reinterpret_cast<vox::CustomDSP::Self *>(self));
}

// ----------------------------------------------------------------------------
// Function: vox::ReverbHQ::Destroy_eafc87f0  (binary VA: 0xfc87f0)
// Original: vox::ReverbHQ::~ReverbHQ
// ----------------------------------------------------------------------------
void vox::ReverbHQ::Destroy_eafc87f0(vox::ReverbHQ::Self *self)
{
  vox::ReverbHQ::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: vox::ReverbHQ::Construct  (binary VA: 0xfcccd0)
// Original: vox::ReverbHQ::ReverbHQ
// ----------------------------------------------------------------------------
void vox::ReverbHQ::Construct(vox::ReverbHQ::Self *self)
{
  auto *state = reinterpret_cast<ReverbHQState *>(self);
  vox::CustomDSP::Construct(reinterpret_cast<vox::CustomDSP::Self *>(self));
  state->vtable = &off_208C9C8;

  auto *reverbHqc = reinterpret_cast<vox::ReverbHQC::Self *>(static_cast<uintptr_t>(opNew(0x260u)));
  vox::ReverbHQC::Construct(reverbHqc);
  state->reverbHqc = reverbHqc;
  state->auxImpl = nullptr;
}

// ----------------------------------------------------------------------------
// Function: vox::ReverbHQ::SetParameters  (binary VA: 0xfccd40)
// Original: vox::ReverbHQ::SetParameters
// ----------------------------------------------------------------------------
int vox::ReverbHQ::SetParameters(vox::ReverbHQ::Self *self, vox::ReverbHQParameters::Self *params, float transitionSec)
{
  auto *state = reinterpret_cast<ReverbHQState *>(self);
  if (state->reverbHqc == nullptr)
    return 0;
  return vox::ReverbHQC::SetParameters(state->reverbHqc, params, transitionSec);
}

// ----------------------------------------------------------------------------
// Function: vox::ReverbHQ::LoadParameterBank  (binary VA: 0xfccd80)
// Original: vox::ReverbHQ::LoadParameterBank
// ----------------------------------------------------------------------------
int vox::ReverbHQ::LoadParameterBank(void ***self, const char *bankPath)
{
  bool loaded = true;
  if (self[2] != nullptr)
    loaded = (vox::ReverbHQC::LoadParameterBank(self[2], const_cast<char *>(bankPath)) & 0xFF) != 0;
  if (self[3] == nullptr && self[2] == nullptr)
    return 0;
  return loaded ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: vox::ReverbHQ::SetBankPresetByName  (binary VA: 0xfccdf0)
// Original: vox::ReverbHQ::SetBankPresetByName
// ----------------------------------------------------------------------------
bool vox::ReverbHQ::SetBankPresetByName(vox::ReverbHQC::Self **self, char *presetName, float transitionSec)
{
  bool applied = true;
  if (self[2] != nullptr)
    applied = static_cast<uint8_t>(vox::ReverbHQC::SetBankPresetByName(self[2], presetName, transitionSec)) != 0;
  if (self[3] == nullptr && self[2] == nullptr)
    return false;
  return applied;
}
