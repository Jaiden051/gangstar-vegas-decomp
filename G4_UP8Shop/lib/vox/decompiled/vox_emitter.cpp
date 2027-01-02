#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_emitter.h"

#include <cstddef>
#include <cstdint>

namespace {

struct EmitterCreationSettingsLayout {
  float gain;                         // +0x00
  float randomGainMin;                // +0x04
  float randomGainMax;                // +0x08
  uint8_t randomGainEnabled;          // +0x0c
  uint8_t pad0d[3];                   // +0x0d..+0x0f
  float pitch;                        // +0x10
  float randomPitchMin;               // +0x14
  float randomPitchMax;               // +0x18
  uint8_t randomPitchEnabled;         // +0x1c
  uint8_t loop;                       // +0x1d
  uint8_t randomStartPositionMode;    // +0x1e
  uint8_t pad1f;                      // +0x1f
  float playbackDelay;                // +0x20
  uint32_t groupId;                   // +0x24
  uint32_t priorityBankId;            // +0x28
  int32_t priority;                   // +0x2c
  uint8_t is3DEnabled;                // +0x30
  uint8_t pad31[3];                   // +0x31..+0x33
  uint8_t params3D[28];               // +0x34..+0x4f (Vox3DEmitterParameters)
  float position[3];                  // +0x50..+0x5b
  float velocity[3];                  // +0x5c..+0x67
  float direction[3];                 // +0x68..+0x73
  const char *dspBusName;             // +0x74
  uint8_t killOnResume;               // +0x78
  uint8_t pad79[3];                   // +0x79..+0x7b
  float fadeOnPlay;                   // +0x7c
  float fadeOnStop;                   // +0x80
  const char *interactiveMusicState;  // +0x84
  int32_t uid;                        // +0x88
  void *userDataPtr;                  // +0x8c
  void *stateChangedCallback;         // +0x90
  void *stateChangedUserData;         // +0x94
  uint32_t reserved98;                // +0x98
  uint32_t reserved9c;                // +0x9c
  uint8_t driverSourceParam[12];      // +0xa0..+0xab (DriverSourceParam)
};

static_assert(offsetof(EmitterCreationSettingsLayout, gain) == 0x00, "layout mismatch");
static_assert(offsetof(EmitterCreationSettingsLayout, randomGainEnabled) == 0x0c, "layout mismatch");
static_assert(offsetof(EmitterCreationSettingsLayout, pitch) == 0x10, "layout mismatch");
static_assert(offsetof(EmitterCreationSettingsLayout, randomPitchEnabled) == 0x1c, "layout mismatch");
static_assert(offsetof(EmitterCreationSettingsLayout, loop) == 0x1d, "layout mismatch");
static_assert(offsetof(EmitterCreationSettingsLayout, randomStartPositionMode) == 0x1e, "layout mismatch");
static_assert(offsetof(EmitterCreationSettingsLayout, playbackDelay) == 0x20, "layout mismatch");
static_assert(offsetof(EmitterCreationSettingsLayout, groupId) == 0x24, "layout mismatch");
static_assert(offsetof(EmitterCreationSettingsLayout, priorityBankId) == 0x28, "layout mismatch");
static_assert(offsetof(EmitterCreationSettingsLayout, priority) == 0x2c, "layout mismatch");
static_assert(offsetof(EmitterCreationSettingsLayout, is3DEnabled) == 0x30, "layout mismatch");
static_assert(offsetof(EmitterCreationSettingsLayout, params3D) == 0x34, "layout mismatch");
static_assert(offsetof(EmitterCreationSettingsLayout, position) == 0x50, "layout mismatch");
static_assert(offsetof(EmitterCreationSettingsLayout, velocity) == 0x5c, "layout mismatch");
static_assert(offsetof(EmitterCreationSettingsLayout, direction) == 0x68, "layout mismatch");
static_assert(offsetof(EmitterCreationSettingsLayout, dspBusName) == 0x74, "layout mismatch");
static_assert(offsetof(EmitterCreationSettingsLayout, killOnResume) == 0x78, "layout mismatch");
static_assert(offsetof(EmitterCreationSettingsLayout, fadeOnPlay) == 0x7c, "layout mismatch");
static_assert(offsetof(EmitterCreationSettingsLayout, fadeOnStop) == 0x80, "layout mismatch");
static_assert(offsetof(EmitterCreationSettingsLayout, interactiveMusicState) == 0x84, "layout mismatch");
static_assert(offsetof(EmitterCreationSettingsLayout, uid) == 0x88, "layout mismatch");
static_assert(offsetof(EmitterCreationSettingsLayout, driverSourceParam) == 0xa0, "layout mismatch");

void InitCreationSettingsTail(EmitterCreationSettingsLayout *settings)
{
  settings->is3DEnabled = 1;
  vox::Vox3DEmitterParameters::Construct(
      reinterpret_cast<vox::Vox3DEmitterParameters::Self *>(settings->params3D));
  settings->position[0] = 0.0f;
  settings->position[1] = 0.0f;
  settings->position[2] = 0.0f;
  settings->velocity[0] = 0.0f;
  settings->velocity[1] = 0.0f;
  settings->velocity[2] = 0.0f;
  settings->direction[0] = 0.0f;
  settings->direction[1] = 0.0f;
  settings->direction[2] = 0.0f;
  settings->dspBusName = nullptr;
  settings->killOnResume = 1;
  settings->fadeOnPlay = 0.0f;
  settings->fadeOnStop = 0.05f;
  settings->interactiveMusicState = nullptr;
  settings->uid = -1;
  settings->userDataPtr = nullptr;
  settings->stateChangedCallback = nullptr;
  settings->stateChangedUserData = nullptr;
  settings->reserved98 = 0;
  settings->reserved9c = 0;
}

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::emitter::CreationSettings::Construct  (binary VA: 0xfdabe0)
// Original: vox::emitter::CreationSettings::CreationSettings
// ----------------------------------------------------------------------------
vox::emitter::CreationSettings::Self * vox::emitter::CreationSettings::Construct(
    vox::emitter::CreationSettings::Self *self)
{
  auto *settings = reinterpret_cast<EmitterCreationSettingsLayout *>(self);
  settings->gain = 1.0f;
  settings->randomGainMin = 1.0f;
  settings->randomGainMax = 1.0f;
  settings->randomGainEnabled = 0;
  settings->pitch = 1.0f;
  settings->randomPitchMin = 0.0f;
  settings->randomPitchMax = 0.0f;
  settings->randomPitchEnabled = 0;
  settings->loop = 0;
  settings->randomStartPositionMode = 0;
  settings->playbackDelay = 0.0f;
  settings->groupId = static_cast<uint32_t>(-1);
  settings->priorityBankId = 0;
  settings->priority = 0;
  InitCreationSettingsTail(settings);
  return reinterpret_cast<vox::emitter::CreationSettings::Self *>(
      vox::DriverSourceParam::Construct(
          reinterpret_cast<vox::DriverSourceParam::Self *>(settings->driverSourceParam)));
}

// ----------------------------------------------------------------------------
// Function: vox::emitter::CreationSettings::Construct  (binary VA: 0xfdace0)
// Original: vox::emitter::CreationSettings::CreationSettings
// ----------------------------------------------------------------------------
vox::emitter::CreationSettings::Self * vox::emitter::CreationSettings::Construct(
    vox::emitter::CreationSettings::Self *self,
    float gain,
    float pitch,
    unsigned int groupId,
    int priority,
    unsigned int priorityBankId)
{
  auto *settings = reinterpret_cast<EmitterCreationSettingsLayout *>(self);
  settings->gain = gain;
  settings->randomGainMin = 1.0f;
  settings->randomGainMax = 1.0f;
  settings->randomGainEnabled = 0;
  settings->pitch = pitch;
  settings->randomPitchMin = 0.0f;
  settings->randomPitchMax = 0.0f;
  settings->randomPitchEnabled = 0;
  settings->loop = 0;
  settings->randomStartPositionMode = 0;
  settings->playbackDelay = 0.0f;
  settings->groupId = groupId;
  settings->priorityBankId = priorityBankId;
  settings->priority = priority;
  InitCreationSettingsTail(settings);
  return reinterpret_cast<vox::emitter::CreationSettings::Self *>(
      vox::DriverSourceParam::Construct(
          reinterpret_cast<vox::DriverSourceParam::Self *>(settings->driverSourceParam)));
}

// ----------------------------------------------------------------------------
// Function: vox::emitter::CreationSettings::SetRandomGain  (binary VA: 0xfdade0)
// Original: vox::emitter::CreationSettings::SetRandomGain
// ----------------------------------------------------------------------------
vox::emitter::CreationSettings::Self * vox::emitter::CreationSettings::SetRandomGain(
    vox::emitter::CreationSettings::Self *self,
    float minGain,
    float maxGain,
    bool enabled)
{
  auto *settings = reinterpret_cast<EmitterCreationSettingsLayout *>(self);
  settings->randomGainMin = minGain;
  settings->randomGainMax = maxGain;
  settings->randomGainEnabled = enabled ? 1 : 0;
  return self;
}

// ----------------------------------------------------------------------------
// Function: vox::emitter::CreationSettings::SetRandomPitch  (binary VA: 0xfdae00)
// Original: vox::emitter::CreationSettings::SetRandomPitch
// ----------------------------------------------------------------------------
vox::emitter::CreationSettings::Self * vox::emitter::CreationSettings::SetRandomPitch(
    vox::emitter::CreationSettings::Self *self,
    float minPitch,
    float maxPitch,
    bool enabled)
{
  auto *settings = reinterpret_cast<EmitterCreationSettingsLayout *>(self);
  settings->randomPitchMin = minPitch;
  settings->randomPitchMax = maxPitch;
  settings->randomPitchEnabled = enabled ? 1 : 0;
  return self;
}
