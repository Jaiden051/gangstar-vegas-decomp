#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_MiniBus.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

constexpr int32_t kFixedUnityGain = 0x4000;
constexpr float kFixedToFloatScale = 1.0f / 16384.0f;

struct LinearFadeRamp {
  float startValue;   // +0x00
  float targetValue;  // +0x04
  float elapsedSec;   // +0x08
  float durationSec;  // +0x0c
  uint8_t isDone;     // +0x10
  uint8_t pad[3];     // +0x11..+0x13
};

struct MiniBusLayout {
  uintptr_t vptr;           // +0x00
  int32_t dryVolumeFixed;   // +0x04 (Q14 fixed-point)
  int32_t wetVolumeFixed;   // +0x08 (Q14 fixed-point)
  LinearFadeRamp dryFade;   // +0x0c..+0x1f
  LinearFadeRamp wetFade;   // +0x20..+0x33
  pthread_mutex_t *mutex;   // +0x34 (vox::Mutex)
};

static_assert(sizeof(LinearFadeRamp) == 0x14, "size mismatch");
static_assert(offsetof(MiniBusLayout, vptr) == 0x00, "layout mismatch");
static_assert(offsetof(MiniBusLayout, dryVolumeFixed) == 0x04, "layout mismatch");
static_assert(offsetof(MiniBusLayout, wetVolumeFixed) == 0x08, "layout mismatch");
static_assert(offsetof(MiniBusLayout, dryFade) == 0x0c, "layout mismatch");
static_assert(offsetof(MiniBusLayout, wetFade) == 0x20, "layout mismatch");
static_assert(offsetof(MiniBusLayout, mutex) == 0x34, "layout mismatch");
static_assert(sizeof(MiniBusLayout) == 0x38, "size mismatch");

float EvaluateFadeRamp(const LinearFadeRamp &ramp)
{
  if (ramp.durationSec <= ramp.elapsedSec)
    return ramp.targetValue;
  if (ramp.durationSec <= 0.0f)
    return ramp.startValue;
  return (((ramp.targetValue - ramp.startValue) * ramp.elapsedSec) / ramp.durationSec) + ramp.startValue;
}

void RetargetFadeRamp(LinearFadeRamp &ramp, float targetValue, float durationSec)
{
  ramp.startValue = EvaluateFadeRamp(ramp);
  ramp.targetValue = targetValue;
  ramp.elapsedSec = 0.0f;
  ramp.durationSec = durationSec;
  ramp.isDone = 0;
}

float BitsToFloat(int32_t bits)
{
  float value = 0.0f;
  std::memcpy(&value, &bits, sizeof(value));
  return value;
}

void ProfileScopeEnter()
{
  vox::VoxThread::GetCurThreadId();
  sub_BA06A0();
}

void ProfileScopeExit()
{
  sub_BA06B0();
}

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::MiniBus::Destroy  (binary VA: 0xfdaf90)
// Original: vox::MiniBus::~MiniBus
// ----------------------------------------------------------------------------
void vox::MiniBus::Destroy(vox::MiniBus::Self *self)
{
  auto *bus = reinterpret_cast<MiniBusLayout *>(self);
  bus->vptr = reinterpret_cast<uintptr_t>(&off_208CC28);
  vox::Mutex::Destroy(&bus->mutex);
}

// ----------------------------------------------------------------------------
// Function: vox::MiniBus::Destroy_eafdb030  (binary VA: 0xfdb030)
// Original: vox::MiniBus::~MiniBus
// ----------------------------------------------------------------------------
void vox::MiniBus::Destroy_eafdb030(vox::MiniBus::Self *self)
{
  vox::MiniBus::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: vox::MiniBus::Construct  (binary VA: 0xfdb070)
// Original: vox::MiniBus::MiniBus
// ----------------------------------------------------------------------------
void vox::MiniBus::Construct(vox::MiniBus::Self *self)
{
  auto *bus = reinterpret_cast<MiniBusLayout *>(self);
  bus->vptr = reinterpret_cast<uintptr_t>(&off_208CC28);
  bus->dryVolumeFixed = kFixedUnityGain;
  bus->wetVolumeFixed = 0;

  bus->dryFade.startValue = 0.0f;
  bus->dryFade.targetValue = 1.0f;
  bus->dryFade.elapsedSec = 0.0f;
  bus->dryFade.durationSec = 0.0f;
  bus->dryFade.isDone = 1;

  bus->wetFade.startValue = 0.0f;
  bus->wetFade.targetValue = 1.0f;
  bus->wetFade.elapsedSec = 0.0f;
  bus->wetFade.durationSec = 0.0f;
  bus->wetFade.isDone = 1;

  vox::Mutex::Construct(reinterpret_cast<vox::Mutex::Self *>(&bus->mutex));

  ProfileScopeEnter();
  bus->dryFade.startValue = 1.0f;
  bus->dryFade.targetValue = 1.0f;
  bus->dryFade.elapsedSec = 0.0f;
  bus->dryFade.durationSec = 0.0f;
  bus->dryFade.isDone = 0;

  bus->wetFade.startValue = 0.0f;
  bus->wetFade.targetValue = 0.0f;
  bus->wetFade.elapsedSec = 0.0f;
  bus->wetFade.durationSec = 0.0f;
  bus->wetFade.isDone = 0;
  ProfileScopeExit();
}

// ----------------------------------------------------------------------------
// Function: vox::MiniBus::GetVolume  (binary VA: 0xfdb190)
// Original: vox::MiniBus::GetVolume
// ----------------------------------------------------------------------------
long double vox::MiniBus::GetVolume(int *selfRaw, int routingType)
{
  auto *bus = reinterpret_cast<MiniBusLayout *>(selfRaw);
  ProfileScopeEnter();
  vox::Mutex::Lock(&bus->mutex);

  float volume = 0.0f;
  if (routingType == 0)
    volume = static_cast<float>(bus->dryVolumeFixed) * kFixedToFloatScale;
  else if (routingType == 1)
    volume = static_cast<float>(bus->wetVolumeFixed) * kFixedToFloatScale;

  vox::Mutex::Unlock(&bus->mutex);
  ProfileScopeExit();
  return volume;
}

// ----------------------------------------------------------------------------
// Function: vox::MiniBus::SetVolume  (binary VA: 0xfdb260)
// Original: vox::MiniBus::SetVolume
// ----------------------------------------------------------------------------
void vox::MiniBus::SetVolume(int selfRaw, int routingType, int targetVolumeBits, int fadeDurationBits)
{
  auto *bus = reinterpret_cast<MiniBusLayout *>(static_cast<uintptr_t>(selfRaw));
  const float targetVolume = BitsToFloat(targetVolumeBits);
  const float fadeDuration = BitsToFloat(fadeDurationBits);

  ProfileScopeEnter();
  vox::Mutex::Lock(&bus->mutex);

  if (routingType == 0)
    RetargetFadeRamp(bus->dryFade, targetVolume, fadeDuration);
  else if (routingType == 1)
    RetargetFadeRamp(bus->wetFade, targetVolume, fadeDuration);

  vox::Mutex::Unlock(&bus->mutex);
  ProfileScopeExit();
}
