#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_CustomDSP.h"

namespace {

struct CustomDSPState {
  void *vtable;
  float sampleRate;
};

static_assert(offsetof(CustomDSPState, vtable) == 0x00, "CustomDSP::vtable offset mismatch");
static_assert(offsetof(CustomDSPState, sampleRate) == 0x04, "CustomDSP::sampleRate offset mismatch");
static_assert(sizeof(CustomDSPState) == 0x08, "CustomDSP size mismatch");

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::CustomDSP::DisconnectFromBus  (binary VA: 0xfcce70)
// Original: vox::CustomDSP::DisconnectFromBus
// ----------------------------------------------------------------------------
void vox::CustomDSP::DisconnectFromBus()
{
}

// ----------------------------------------------------------------------------
// Function: vox::CustomDSP::Serialize  (binary VA: 0xfcce80)
// Original: vox::CustomDSP::Serialize
// ----------------------------------------------------------------------------
int vox::CustomDSP::Serialize()
{
  return -1;
}

// ----------------------------------------------------------------------------
// Function: vox::CustomDSP::Construct  (binary VA: 0xfdaec0)
// Original: vox::CustomDSP::CustomDSP
// ----------------------------------------------------------------------------
vox::CustomDSP::Self * vox::CustomDSP::Construct(vox::CustomDSP::Self *self)
{
  auto *state = reinterpret_cast<CustomDSPState *>(self);
  state->vtable = &off_208CBE8;
  state->sampleRate = -1.0f;
  return self;
}

// ----------------------------------------------------------------------------
// Function: vox::CustomDSP::Destroy  (binary VA: 0xfdaef0)
// Original: vox::CustomDSP::~CustomDSP
// ----------------------------------------------------------------------------
void vox::CustomDSP::Destroy(vox::CustomDSP::Self *self)
{
  auto *state = reinterpret_cast<CustomDSPState *>(self);
  state->vtable = &off_208CBE8;
}

// ----------------------------------------------------------------------------
// Function: vox::CustomDSP::Destroy_eafdaf10  (binary VA: 0xfdaf10)
// Original: vox::CustomDSP::~CustomDSP
// ----------------------------------------------------------------------------
void vox::CustomDSP::Destroy_eafdaf10(vox::CustomDSP::Self *self)
{
  vox::CustomDSP::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: vox::CustomDSP::ConnectToBus  (binary VA: 0xfdaf50)
// Original: vox::CustomDSP::ConnectToBus
// ----------------------------------------------------------------------------
bool vox::CustomDSP::ConnectToBus(vox::CustomDSP::Self *self, float sampleRate, int channelCount, int format)
{
  auto *state = reinterpret_cast<CustomDSPState *>(self);
  state->sampleRate = sampleRate;
  return channelCount == 2 && format == 0;
}

// ----------------------------------------------------------------------------
// Function: vox::CustomDSP::WillOutput  (binary VA: 0xfdaf80)
// Original: vox::CustomDSP::WillOutput
// ----------------------------------------------------------------------------
int vox::CustomDSP::WillOutput()
{
  return 1;
}
