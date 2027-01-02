#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_MiniAuxBus.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

constexpr int32_t kFixedUnityGain = 0x4000;
constexpr float kFloatToFixedScale = 16384.0f;

struct LinearFadeRamp {
  float startValue;   // +0x00
  float targetValue;  // +0x04
  float elapsedSec;   // +0x08
  float durationSec;  // +0x0c
  uint8_t isDone;     // +0x10
  uint8_t pad[3];     // +0x11..+0x13
};

struct MiniAuxBusLayout {
  uintptr_t vptr;               // +0x00
  int32_t dryVolumeFixed;       // +0x04 (Q14 fixed-point)
  int32_t wetVolumeFixed;       // +0x08 (Q14 fixed-point)
  LinearFadeRamp dryFade;       // +0x0c..+0x1f
  LinearFadeRamp wetFade;       // +0x20..+0x33
  pthread_mutex_t *mutex;       // +0x34 (vox::Mutex)
  vox::CustomDSP::Self *dsp;    // +0x38
  uint8_t dspEnabled;           // +0x3c
  uint8_t pad3d[3];             // +0x3d..+0x3f
};

static_assert(offsetof(MiniAuxBusLayout, vptr) == 0x00, "layout mismatch");
static_assert(offsetof(MiniAuxBusLayout, dryVolumeFixed) == 0x04, "layout mismatch");
static_assert(offsetof(MiniAuxBusLayout, wetVolumeFixed) == 0x08, "layout mismatch");
static_assert(offsetof(MiniAuxBusLayout, dryFade) == 0x0c, "layout mismatch");
static_assert(offsetof(MiniAuxBusLayout, wetFade) == 0x20, "layout mismatch");
static_assert(offsetof(MiniAuxBusLayout, mutex) == 0x34, "layout mismatch");
static_assert(offsetof(MiniAuxBusLayout, dsp) == 0x38, "layout mismatch");
static_assert(offsetof(MiniAuxBusLayout, dspEnabled) == 0x3c, "layout mismatch");
static_assert(sizeof(MiniAuxBusLayout) == 0x40, "size mismatch");

void ProfileScopeEnter()
{
  vox::VoxThread::GetCurThreadId();
  sub_BA06A0();
}

void ProfileScopeExit()
{
  sub_BA06B0();
}

void MixScaledSamples(const int32_t *src, int32_t *dst, int32_t sampleCount, int32_t gainFixed)
{
  if (gainFixed == 0 || sampleCount <= 0)
    return;

  if (gainFixed == kFixedUnityGain)
  {
    for (int32_t i = 0; i < sampleCount; ++i)
      dst[i] += src[i];
  }
  else
  {
    for (int32_t i = 0; i < sampleCount; ++i)
      dst[i] += (src[i] * gainFixed) >> 14;
  }
}

void StepFadeRamp(LinearFadeRamp &ramp, float deltaSec, int32_t &outFixedVolume)
{
  if (ramp.isDone != 0)
    return;

  float currentValue = ramp.targetValue;
  if (ramp.durationSec > ramp.elapsedSec)
  {
    const float nextElapsed = ramp.elapsedSec + deltaSec;
    ramp.elapsedSec = nextElapsed;
    if (ramp.durationSec > nextElapsed)
    {
      if (ramp.durationSec <= 0.0f)
        currentValue = ramp.startValue;
      else
        currentValue = (((ramp.targetValue - ramp.startValue) * nextElapsed) / ramp.durationSec) + ramp.startValue;
    }
  }
  else
  {
    ramp.isDone = 1;
  }

  outFixedVolume = static_cast<int32_t>(currentValue * kFloatToFixedScale);
}

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::MiniAuxBus::Destroy  (binary VA: 0xfdafc0)
// Original: vox::MiniAuxBus::~MiniAuxBus
// ----------------------------------------------------------------------------
void vox::MiniAuxBus::Destroy(vox::MiniAuxBus::Self *self)
{
  auto *auxBus = reinterpret_cast<MiniAuxBusLayout *>(self);
  auxBus->vptr = reinterpret_cast<uintptr_t>(&off_208CC38);
  vox::MiniBus::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: vox::MiniAuxBus::Destroy_eafdaff0  (binary VA: 0xfdaff0)
// Original: vox::MiniAuxBus::~MiniAuxBus
// ----------------------------------------------------------------------------
void vox::MiniAuxBus::Destroy_eafdaff0(vox::MiniAuxBus::Self *self)
{
  vox::MiniAuxBus::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: vox::MiniAuxBus::Construct  (binary VA: 0xfdb440)
// Original: vox::MiniAuxBus::MiniAuxBus
// ----------------------------------------------------------------------------
void (**vox::MiniAuxBus::Construct(vox::MiniAuxBus::Self *self))(vox::MiniAuxBus::Self *self)
{
  auto *auxBus = reinterpret_cast<MiniAuxBusLayout *>(self);
  vox::MiniBus::Construct(self);
  auxBus->dsp = nullptr;
  auxBus->vptr = reinterpret_cast<uintptr_t>(&off_208CC38);
  auxBus->dspEnabled = 0;
  return reinterpret_cast<void (**)(vox::MiniAuxBus::Self *)>(&off_208CC38);
}

// ----------------------------------------------------------------------------
// Function: vox::MiniAuxBus::Clean  (binary VA: 0xfdb490)
// Original: vox::MiniAuxBus::Clean
// ----------------------------------------------------------------------------
void vox::MiniAuxBus::Clean()
{
  ProfileScopeEnter();
  if (vox::MiniAuxBus::s_pWetBuffer != 0)
  {
    VoxFreeInternal(reinterpret_cast<void *>(vox::MiniAuxBus::s_pWetBuffer));
    vox::MiniAuxBus::s_pWetBuffer = 0;
    vox::MiniAuxBus::s_nbWetSamples = 0;
  }
  ProfileScopeExit();
}

// ----------------------------------------------------------------------------
// Function: vox::MiniAuxBus::GetDSP  (binary VA: 0xfdb780)
// Original: vox::MiniAuxBus::GetDSP
// ----------------------------------------------------------------------------
int vox::MiniAuxBus::GetDSP(vox::MiniAuxBus::Self *self)
{
  auto *auxBus = reinterpret_cast<MiniAuxBusLayout *>(self);
  ProfileScopeEnter();
  vox::Mutex::Lock(&auxBus->mutex);
  const int dspPtr = static_cast<int>(reinterpret_cast<uintptr_t>(auxBus->dsp)); // G4_PTR32
  vox::Mutex::Unlock(&auxBus->mutex);
  ProfileScopeExit();
  return dspPtr;
}

// ----------------------------------------------------------------------------
// Function: vox::MiniAuxBus::InitializeWetBuffer  (binary VA: 0xfdb800)
// Original: vox::MiniAuxBus::_InitializeWetBuffer
// ----------------------------------------------------------------------------
int vox::MiniAuxBus::InitializeWetBuffer(vox::MiniAuxBus::Self *self, int nbSamples)
{
  (void)self;
  ProfileScopeEnter();

  const size_t byteSize = static_cast<size_t>(nbSamples) * 8u; // stereo int32_t samples
  void *wetBuffer = reinterpret_cast<void *>(vox::MiniAuxBus::s_pWetBuffer);
  int succeeded = 1;

  if (nbSamples > static_cast<int32_t>(vox::MiniAuxBus::s_nbWetSamples))
  {
    if (wetBuffer != nullptr)
      VoxFreeInternal(wetBuffer);

    wetBuffer = reinterpret_cast<void *>(static_cast<uintptr_t>(VoxAllocInternal(
        byteSize,
        0,
        static_cast<int>(reinterpret_cast<uintptr_t>("F:/G4/G4_UP8Shop/lib/vox/src/vox_minibus_system.cpp")),
        static_cast<int>(reinterpret_cast<uintptr_t>("_InitializeWetBuffer")),
        206)));
    vox::MiniAuxBus::s_pWetBuffer = reinterpret_cast<uintptr_t>(wetBuffer);
    if (wetBuffer == nullptr)
    {
      vox::MiniAuxBus::s_nbWetSamples = 0;
      succeeded = 0;
    }
    else
    {
      vox::MiniAuxBus::s_nbWetSamples = static_cast<uintptr_t>(nbSamples);
    }
  }

  if (succeeded != 0)
    std::memset(wetBuffer, 0, byteSize);

  ProfileScopeExit();
  return succeeded;
}

// ----------------------------------------------------------------------------
// Function: vox::MiniAuxBus::FillBuffer  (binary VA: 0xfdb910)
// Original: vox::MiniAuxBus::FillBuffer
// ----------------------------------------------------------------------------
void vox::MiniAuxBus::FillBuffer(vox::MiniAuxBus::Self *self, int *inBuf, int *outBuf, int nbSamples)
{
  auto *auxBus = reinterpret_cast<MiniAuxBusLayout *>(self);
  ProfileScopeEnter();
  vox::Mutex::Lock(&auxBus->mutex);

  if (static_cast<uint8_t>(vox::MiniAuxBus::InitializeWetBuffer(self, nbSamples)) != 0)
  {
    int32_t *wetBuf = reinterpret_cast<int32_t *>(vox::MiniAuxBus::s_pWetBuffer);
    uint8_t dspWillOutput = 0;

    if (auxBus->dspEnabled != 0 && auxBus->dsp != nullptr)
    {
      // CustomDSP::WillOutput(bool active) [slot 5, +0x14]
      dspWillOutput = static_cast<uint8_t>(G4_VCALL<int>(auxBus->dsp, 20, true));
      if (dspWillOutput != 0)
      {
        // CustomDSP::Update(const int *inBuf, int *outBuf, int nbSamples) [slot 2, +0x08]
        G4_VCALL<void>(auxBus->dsp, 8, inBuf, wetBuf, nbSamples);
      }
    }

    const int32_t stereoSampleCount = 2 * nbSamples;
    MixScaledSamples(inBuf, outBuf, stereoSampleCount, auxBus->dryVolumeFixed);
    if (dspWillOutput != 0)
      MixScaledSamples(wetBuf, outBuf, stereoSampleCount, auxBus->wetVolumeFixed);
  }

  vox::Mutex::Unlock(&auxBus->mutex);
  ProfileScopeExit();
}

// ----------------------------------------------------------------------------
// Function: vox::MiniAuxBus::SetDSP  (binary VA: 0xfdbc60)
// Original: vox::MiniAuxBus::SetDSP
// ----------------------------------------------------------------------------
void vox::MiniAuxBus::SetDSP(vox::MiniAuxBus::Self *self, vox::CustomDSP::Self *newDsp)
{
  auto *auxBus = reinterpret_cast<MiniAuxBusLayout *>(self);
  ProfileScopeEnter();
  vox::Mutex::Lock(&auxBus->mutex);

  if (newDsp != nullptr)
  {
    const float sampleRate = static_cast<float>(static_cast<int32_t>(vox::MiniBus::s_mixingSampleRate));
    // CustomDSP::ConnectToBus(float sampleRate, int channels, int format) [slot 3, +0x0c]
    if (G4_VCALL<uint8_t>(newDsp, 12, sampleRate, 2, 0) != 0)
    {
      auxBus->dspEnabled = 1;
      if (auxBus->dsp != nullptr)
      {
        // CustomDSP::DisconnectFromBus() [slot 4, +0x10]
        G4_VCALL<void>(auxBus->dsp, 16);
      }
      auxBus->dsp = newDsp;
    }
  }
  else
  {
    auxBus->dspEnabled = 0;
    if (auxBus->dsp != nullptr)
    {
      // CustomDSP::DisconnectFromBus() [slot 4, +0x10]
      G4_VCALL<void>(auxBus->dsp, 16);
    }
    auxBus->dsp = nullptr;
  }

  vox::Mutex::Unlock(&auxBus->mutex);
  ProfileScopeExit();
}

// ----------------------------------------------------------------------------
// Function: vox::MiniAuxBus::UpdateVolumes  (binary VA: 0xfdbd60)
// Original: vox::MiniAuxBus::UpdateVolumes
// ----------------------------------------------------------------------------
void vox::MiniAuxBus::UpdateVolumes(vox::MiniAuxBus::Self *self, float deltaSec)
{
  auto *auxBus = reinterpret_cast<MiniAuxBusLayout *>(self);
  ProfileScopeEnter();
  vox::Mutex::Lock(&auxBus->mutex);

  StepFadeRamp(auxBus->dryFade, deltaSec, auxBus->dryVolumeFixed);
  StepFadeRamp(auxBus->wetFade, deltaSec, auxBus->wetVolumeFixed);

  vox::Mutex::Unlock(&auxBus->mutex);
  ProfileScopeExit();
}
