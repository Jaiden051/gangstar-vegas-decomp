#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_ReverbHQC.h"

#include <cmath>
#include <cstdlib>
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

struct DelayLine {
  uint32_t mask;
  int32_t *samples;
};

struct ParamRamp {
  float startValue;
  float targetValue;
  float elapsedSec;
  float durationSec;
  uint8_t isSettled;
  uint8_t pad[3];

  void Reset()
  {
    startValue = 0.0f;
    targetValue = 1.0f;
    elapsedSec = 0.0f;
    durationSec = 0.0f;
    isSettled = 1;
  }

  float CurrentValue() const
  {
    if (durationSec <= elapsedSec)
      return targetValue;
    if (durationSec <= 0.0f)
      return startValue;
    return startValue + ((targetValue - startValue) * elapsedSec) / durationSec;
  }

  void SetImmediate(float value)
  {
    startValue = value;
    targetValue = value;
    elapsedSec = 0.0f;
    durationSec = 0.0f;
    isSettled = 0;
  }

  void StartRamp(float newTarget, float transitionSec, float minDurationPerUnit = 0.0f)
  {
    const float current = CurrentValue();
    isSettled = 0;
    startValue = current;
    targetValue = newTarget;
    elapsedSec = 0.0f;
    if (minDurationPerUnit > 0.0f)
    {
      // Original v1.8.2f behavior: truncates float delta to int before taking abs().
      const float minDuration = static_cast<float>(std::abs(static_cast<int>(current - newTarget))) * minDurationPerUnit;
      durationSec = fmaxf(minDuration, transitionSec);
    }
    else
    {
      durationSec = transitionSec;
    }
  }

  float Advance(float deltaSec)
  {
    if (durationSec <= elapsedSec)
    {
      isSettled = 1;
      return targetValue;
    }
    elapsedSec += deltaSec;
    if (durationSec <= elapsedSec)
      return targetValue;
    if (durationSec <= 0.0f)
      return startValue;
    return startValue + ((targetValue - startValue) * elapsedSec) / durationSec;
  }
};

struct ReverbHQCState {
  void *vtable;                  // +0x000
  float sampleRate;              // +0x004
  int32_t *delayBuffer;          // +0x008
  uint32_t delayBufferLength;    // +0x00C
  int32_t inputLpCoeff;          // +0x010 (Q14)
  int32_t inputLpState1;         // +0x014
  int32_t inputLpState2;         // +0x018
  DelayLine preDelayLine;        // +0x01C..+0x023 (indices 7..8)
  uint32_t preDelayTaps[5];      // +0x024..+0x037 (indices 9..13)
  int32_t earlyGain;             // +0x038 (index 14, Q12)
  int32_t erDiffuserGains[4];    // +0x03C..+0x04B (indices 15..18, Q14)
  DelayLine erDiffuserLines[4];  // +0x04C..+0x06B (indices 19..26)
  uint32_t erDiffuserDelays[4];  // +0x06C..+0x07B (indices 27..30)
  int32_t lateGain;              // +0x07C (index 31, Q12)
  int32_t lateInputGain;         // +0x080 (index 32, Q14)
  int32_t allpassFeedback;       // +0x084 (index 33, Q12)
  int32_t fdnMatrixCross;        // +0x088 (index 34, Q11)
  int32_t allpassGains[4];       // +0x08C..+0x09B (indices 35..38, Q12)
  DelayLine allpassLines[4];     // +0x09C..+0x0BB (indices 39..46)
  uint32_t allpassDelays[4];     // +0x0BC..+0x0CB (indices 47..50)
  int32_t tankDecayGains[4];     // +0x0CC..+0x0DB (indices 51..54, Q12)
  DelayLine tankLines[4];        // +0x0DC..+0x0FB (indices 55..62)
  uint32_t tankDelays[4];        // +0x0FC..+0x10B (indices 63..66)
  int32_t tankDampCoeffs[4];     // +0x10C..+0x11B (indices 67..70, Q12)
  int32_t tankDampStates[4];     // +0x11C..+0x12B (indices 71..74)
  uint32_t writeIndex;           // +0x12C (index 75)
  int32_t dryGain;               // +0x130 (index 76, Q12)
  int32_t wetGain;               // +0x134 (index 77, Q12)
  float tailRemaining;           // +0x138 (index 78)
  ParamRamp ramps[14];           // +0x13C..+0x253 (indices 79..148)
  uint32_t presetBank[2];        // +0x254..+0x25B (indices 149..150)
  uint32_t mutex;                // +0x25C..+0x25F (index 151)
};

static_assert(offsetof(ReverbHQCState, preDelayLine) == 0x1C, "preDelayLine offset mismatch");
static_assert(offsetof(ReverbHQCState, erDiffuserLines) == 0x4C, "erDiffuserLines offset mismatch");
static_assert(offsetof(ReverbHQCState, lateGain) == 0x7C, "lateGain offset mismatch");
static_assert(offsetof(ReverbHQCState, allpassLines) == 0x9C, "allpassLines offset mismatch");
static_assert(offsetof(ReverbHQCState, tankDecayGains) == 0xCC, "tankDecayGains offset mismatch");
static_assert(offsetof(ReverbHQCState, writeIndex) == 0x12C, "writeIndex offset mismatch");
static_assert(offsetof(ReverbHQCState, tailRemaining) == 0x138, "tailRemaining offset mismatch");
static_assert(offsetof(ReverbHQCState, ramps) == 0x13C, "ramps offset mismatch");
static_assert(offsetof(ReverbHQCState, presetBank) == 0x254, "presetBank offset mismatch");
static_assert(offsetof(ReverbHQCState, mutex) == 0x25C, "mutex offset mismatch");
static_assert(sizeof(ReverbHQCState) == 0x260, "ReverbHQC size mismatch");

constexpr float kTwoPi = 6.2831855f;
constexpr float kErDiffuserTimesSec[4] = { 0.0015f, 0.0045f, 0.0135f, 0.0405f };
constexpr float kAllpassTimesSec[4]    = { 0.0151f, 0.0167f, 0.0183f, 0.0200f };
constexpr float kTankBaseTimesSec[4]   = { 0.0211f, 0.0311f, 0.0461f, 0.0680f };

uint32_t NextPowerOfTwoAbove(uint32_t count)
{
  if (count == 0xFFFFFFFFu)
    return 1u;
  uint32_t power = 1u;
  while (count != 0u)
  {
    power <<= 1;
    count >>= 1;
  }
  return power;
}

int32_t ComputeTankDampingCoeff(float delayTimeSec, float decayTimeSec, float effectiveHfDecay,
                                int32_t baseDecayGainQ12, float cosOmega, float cosSqMinusOne, float twoOneMinusCos)
{
  if (effectiveHfDecay >= 1.0f)
    return 0;

  const float hfGain = static_cast<float>(std::pow(10.0, (delayTimeSec / (effectiveHfDecay * decayTimeSec)) * -3.0f));
  const float ratio = fmaxf(hfGain / (static_cast<float>(baseDecayGainQ12) * 0.000061035156f), 0.1f);
  const float ratioSq = ratio * ratio;
  if (ratioSq >= 0.9999f)
    return 0;

  const float coeff = ((1.0f - cosOmega * ratioSq) - std::sqrt((cosSqMinusOne * ratioSq + twoOneMinusCos) * ratioSq))
                    / (1.0f - ratioSq);
  return static_cast<int32_t>(fminf(coeff, 0.98f) * 4096.0f);
}

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::ReverbHQC::WillOutput  (binary VA: 0xfc86c0)
// Original: vox::ReverbHQC::WillOutput
// ----------------------------------------------------------------------------
bool vox::ReverbHQC::WillOutput(vox::ReverbHQC::Self *self, bool hasInput)
{
  auto *state = reinterpret_cast<ReverbHQCState *>(self);
  if (!hasInput)
    return state->tailRemaining > 0.0f;
  state->tailRemaining = 2.0f;
  return true;
}

// ----------------------------------------------------------------------------
// Function: vox::ReverbHQC::Destroy  (binary VA: 0xfc8ba0)
// Original: vox::ReverbHQC::~ReverbHQC
// ----------------------------------------------------------------------------
void vox::ReverbHQC::Destroy(void **self)
{
  auto *state = reinterpret_cast<ReverbHQCState *>(self);
  state->vtable = &off_208C988;
  if (state->delayBuffer != nullptr)
  {
    opDeleteArray(state->delayBuffer);
    state->delayBuffer = nullptr;
  }
  vox::Mutex::Destroy(reinterpret_cast<vox::Mutex::Self *>(&state->mutex));
  vox::ReverbHQPresetBank::Destroy(reinterpret_cast<void **>(state->presetBank));
  vox::CustomDSP::Destroy(reinterpret_cast<vox::CustomDSP::Self *>(self));
}

// ----------------------------------------------------------------------------
// Function: vox::ReverbHQC::Destroy_eafc8c10  (binary VA: 0xfc8c10)
// Original: vox::ReverbHQC::~ReverbHQC
// ----------------------------------------------------------------------------
void vox::ReverbHQC::Destroy_eafc8c10(void **self)
{
  vox::ReverbHQC::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: vox::ReverbHQC::CalcLengths  (binary VA: 0xfc92f0)
// Original: vox::ReverbHQC::CalcLengths
// ----------------------------------------------------------------------------
unsigned int vox::ReverbHQC::CalcLengths(vox::ReverbHQC::Self *self, unsigned int *outLengths, float sampleRate)
{
  (void)self;
  const uint32_t preDelayCount = static_cast<uint32_t>(0.23626563f * sampleRate);
  unsigned int totalLength = (preDelayCount != static_cast<uint32_t>(-10))
                               ? NextPowerOfTwoAbove(preDelayCount + 9u)
                               : 1u;
  outLengths[0] = totalLength;

  const auto *erTimes = reinterpret_cast<const float *>(dword_1CBE0F0);
  for (int i = 0; i < 4; ++i)
  {
    const uint32_t len = NextPowerOfTwoAbove(static_cast<uint32_t>(erTimes[i] * sampleRate));
    outLengths[1 + i] = len;
    totalLength += len;
  }

  const auto *apTimes = reinterpret_cast<const float *>(dword_1CBE100);
  for (int i = 0; i < 4; ++i)
  {
    const uint32_t len = NextPowerOfTwoAbove(static_cast<uint32_t>(apTimes[i] * sampleRate));
    outLengths[5 + i] = len;
    totalLength += len;
  }

  const auto *tankTimes = reinterpret_cast<const float *>(dword_1CBE110);
  for (int i = 0; i < 4; ++i)
  {
    const uint32_t len = NextPowerOfTwoAbove(static_cast<uint32_t>(tankTimes[i] * (sampleRate * 5.0f)));
    outLengths[9 + i] = len;
    totalLength += len;
  }

  return totalLength;
}

// ----------------------------------------------------------------------------
// Function: vox::ReverbHQC::CreateDelayLines  (binary VA: 0xfc9490)
// Original: vox::ReverbHQC::CreateDelayLines
// ----------------------------------------------------------------------------
int vox::ReverbHQC::CreateDelayLines(vox::ReverbHQC::Self *self)
{
  auto *state = reinterpret_cast<ReverbHQCState *>(self);
  unsigned int lengths[16];
  const unsigned int totalLength = vox::ReverbHQC::CalcLengths(self, lengths, state->sampleRate);

  if (state->delayBufferLength != totalLength)
  {
    auto *buffer = reinterpret_cast<int32_t *>(static_cast<uintptr_t>(opNewArray(4u * totalLength)));
    state->delayBufferLength = totalLength;
    state->delayBuffer = buffer;

    uint32_t offset = 0;
    state->preDelayLine.mask = lengths[0] - 1u;
    state->preDelayLine.samples = buffer;
    offset += lengths[0];

    for (int i = 0; i < 4; ++i)
    {
      state->erDiffuserLines[i].mask = lengths[1 + i] - 1u;
      state->erDiffuserLines[i].samples = buffer + offset;
      offset += lengths[1 + i];
    }
    for (int i = 0; i < 4; ++i)
    {
      state->allpassLines[i].mask = lengths[5 + i] - 1u;
      state->allpassLines[i].samples = buffer + offset;
      offset += lengths[5 + i];
    }
    for (int i = 0; i < 4; ++i)
    {
      state->tankLines[i].mask = lengths[9 + i] - 1u;
      state->tankLines[i].samples = buffer + offset;
      offset += lengths[9 + i];
    }
  }

  const float sampleRate = state->sampleRate;
  for (int i = 0; i < 4; ++i)
  {
    state->erDiffuserDelays[i] = static_cast<uint32_t>(kErDiffuserTimesSec[i] * sampleRate);
    state->allpassDelays[i] = static_cast<uint32_t>(kAllpassTimesSec[i] * sampleRate);
  }

  if (state->delayBuffer != nullptr && state->delayBufferLength != 0u)
    std::memset(state->delayBuffer, 0, sizeof(int32_t) * state->delayBufferLength);

  return static_cast<int>(reinterpret_cast<uintptr_t>(state->delayBuffer)); // G4_PTR32
}

// ----------------------------------------------------------------------------
// Function: vox::ReverbHQC::ConnectToBus  (binary VA: 0xfc9800)
// Original: vox::ReverbHQC::ConnectToBus
// ----------------------------------------------------------------------------
int vox::ReverbHQC::ConnectToBus(vox::ReverbHQC::Self *self, float sampleRate, int channelCount, int format)
{
  auto *state = reinterpret_cast<ReverbHQCState *>(self);
  state->sampleRate = sampleRate;
  if (channelCount != 2 || format != 0)
    return 0;

  if (state->delayBuffer == nullptr)
    vox::ReverbHQC::CreateDelayLines(self);
  return 1;
}

// ----------------------------------------------------------------------------
// Function: vox::ReverbHQC::SetParameters  (binary VA: 0xfc9860)
// Original: vox::ReverbHQC::_SetParameters
// ----------------------------------------------------------------------------
int vox::ReverbHQC::SetParameters(vox::ReverbHQC::Self *self, vox::ReverbHQParameters::Self *paramsPtr)
{
  auto *state = reinterpret_cast<ReverbHQCState *>(self);
  const auto *params = reinterpret_cast<const ReverbHQParametersLayout *>(paramsPtr);

  float effectiveHfDecay = params->highFreqDecay;
  const float sampleRate = state->sampleRate;

  const float cosInput = static_cast<float>(std::cos((kTwoPi * params->dampingFreqHz) / sampleRate));
  const float bandwidth = fmaxf(params->inputBandwidth, 0.0001f);
  state->inputLpCoeff = 0;
  if (bandwidth < 0.9999f)
  {
    const float disc = ((1.0f - cosInput) + (1.0f - cosInput) + ((cosInput * cosInput) - 1.0f) * bandwidth) * bandwidth;
    state->inputLpCoeff = static_cast<int32_t>((((1.0f - cosInput * bandwidth) - std::sqrt(disc)) / (1.0f - bandwidth)) * 16384.0f);
  }

  const float roomScale = (4.0f * params->roomSize) + 1.0f;
  const float baseTapStep = (roomScale * 0.0211f) * 0.03125f;

  const float tap0Sec = params->preDelaySec;
  const float tap1Sec = tap0Sec + params->earlyDecaySec;
  const float tap2Sec = tap1Sec + baseTapStep;
  const float tap3Sec = tap2Sec + baseTapStep * 3.0f;
  const float tap4Sec = tap3Sec + baseTapStep * 7.0f;

  state->preDelayTaps[0] = static_cast<uint32_t>(sampleRate * tap0Sec);
  state->preDelayTaps[1] = static_cast<uint32_t>(sampleRate * tap1Sec);
  state->preDelayTaps[2] = static_cast<uint32_t>(sampleRate * tap2Sec);
  state->preDelayTaps[3] = static_cast<uint32_t>(sampleRate * tap3Sec);
  state->preDelayTaps[4] = static_cast<uint32_t>(tap4Sec * sampleRate);

  state->earlyGain = static_cast<int32_t>((params->earlyLevel * params->earlyMix) * 4096.0f);
  for (int i = 0; i < 4; ++i)
    state->erDiffuserGains[i] = static_cast<int32_t>(std::pow(2.0, (kErDiffuserTimesSec[i] / params->earlyDecaySec) * -9.9657f) * 16384.0);

  const int32_t earlyLevelQ12 = static_cast<int32_t>(4096.0f * params->earlyLevel);
  const float diffusionCubed = params->diffusion * params->diffusion * params->diffusion;
  const float matrixDiag = static_cast<float>(1.0 - static_cast<double>(diffusionCubed) * 0.5);
  const int32_t matrixDiagQ14 = static_cast<int32_t>(16384.0f * matrixDiag);
  state->lateGain = (matrixDiagQ14 * ((static_cast<int32_t>(16384.0f * params->lateLevel) * earlyLevelQ12) >> 14)) >> 14;

  const float rtFactor = static_cast<float>(std::pow(10.0, (((params->roomSize + 1.0f) * 0.1663f) / params->decayTimeSec) * -3.0f));
  const float lateInputF = std::sqrt(1.059986f / (1.0f / (1.0f - rtFactor * rtFactor))) * 16384.0f;
  state->lateInputGain = (static_cast<int32_t>(lateInputF) < 16385) ? static_cast<int32_t>(lateInputF) : 0x4000;

  state->allpassFeedback = static_cast<int32_t>(static_cast<double>(diffusionCubed) * 2457.60009765625);
  state->fdnMatrixCross = static_cast<int32_t>((std::sqrt(0.33333334f * (1.0f - matrixDiag * matrixDiag)) / matrixDiag) * 2048.0f);

  for (int i = 0; i < 4; ++i)
    state->allpassGains[i] = static_cast<int32_t>(std::pow(10.0, (kAllpassTimesSec[i] / params->decayTimeSec) * -3.0f) * 4096.0);

  if (params->autoHfDecay != 0 && params->highFreqFactor < 1.0f)
  {
    const float autoHf = static_cast<float>(-0.008738712807089252 / (std::log10(params->highFreqFactor) * params->decayTimeSec));
    effectiveHfDecay = fminf(fmaxf(autoHf, 0.1f), effectiveHfDecay);
  }

  const float cosTank = static_cast<float>(std::cos((kTwoPi * params->dampingFreqHz) / sampleRate));
  const float cosSqMinusOne = (cosTank * cosTank) - 1.0f;
  const float twoOneMinusCos = (1.0f - cosTank) + (1.0f - cosTank);

  for (int i = 0; i < 4; ++i)
  {
    const float tankTimeSec = roomScale * kTankBaseTimesSec[i];
    state->tankDelays[i] = static_cast<uint32_t>(sampleRate * tankTimeSec);
    const int32_t baseDecayGainQ12 = static_cast<int32_t>(std::pow(10.0, (tankTimeSec / params->decayTimeSec) * -3.0f) * 4096.0);
    state->tankDampCoeffs[i] = ComputeTankDampingCoeff(
        tankTimeSec, params->decayTimeSec, effectiveHfDecay, baseDecayGainQ12, cosTank, cosSqMinusOne, twoOneMinusCos);
    state->tankDecayGains[i] = (matrixDiagQ14 * baseDecayGainQ12) >> 14;
  }

  state->dryGain = static_cast<int32_t>(4096.0f * params->dryLevel);
  state->wetGain = static_cast<int32_t>(4096.0f * params->wetLevel);
  return state->wetGain;
}

// ----------------------------------------------------------------------------
// Function: vox::ReverbHQC::SetParameters  (binary VA: 0xfca740)
// Original: vox::ReverbHQC::SetParameters
// ----------------------------------------------------------------------------
int vox::ReverbHQC::SetParameters(vox::ReverbHQC::Self *self, vox::ReverbHQParameters::Self *paramsPtr, float transitionSec)
{
  auto *state = reinterpret_cast<ReverbHQCState *>(self);
  const auto *params = reinterpret_cast<const ReverbHQParametersLayout *>(paramsPtr);

  vox::Mutex::Lock(reinterpret_cast<vox::Mutex::Self *>(&state->mutex));

  const float targetValues[14] = {
    params->roomSize,
    params->diffusion,
    params->inputBandwidth,
    params->dampingFreqHz,
    params->decayTimeSec,
    params->highFreqDecay,
    params->highFreqFactor,
    params->earlyLevel,
    params->earlyMix,
    params->preDelaySec,
    params->lateLevel,
    params->earlyDecaySec,
    params->dryLevel,
    params->wetLevel
  };

  if (transitionSec <= 0.0f)
  {
    for (int i = 0; i < 14; ++i)
      state->ramps[i].SetImmediate(targetValues[i]);
  }
  else
  {
    // Delay-line geometry parameters enforce slower minimum ramp rates to avoid pitch zippering.
    static constexpr float kMinRatePerUnit[14] = {
      50.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f,
      0.0f,  0.0f, 200.0f, 0.0f, 200.0f, 0.0f, 0.0f
    };
    for (int i = 0; i < 14; ++i)
      state->ramps[i].StartRamp(targetValues[i], transitionSec, kMinRatePerUnit[i]);
  }

  return static_cast<int>(reinterpret_cast<uintptr_t>(
      vox::Mutex::Unlock(reinterpret_cast<vox::Mutex::Self *>(&state->mutex))));
}

// ----------------------------------------------------------------------------
// Function: vox::ReverbHQC::Construct  (binary VA: 0xfcb870)
// Original: vox::ReverbHQC::ReverbHQC
// ----------------------------------------------------------------------------
void vox::ReverbHQC::Construct(vox::ReverbHQC::Self *self)
{
  auto *state = reinterpret_cast<ReverbHQCState *>(self);
  vox::CustomDSP::Construct(reinterpret_cast<vox::CustomDSP::Self *>(self));
  state->vtable = &off_208C988;

  for (int i = 0; i < 14; ++i)
    state->ramps[i].Reset();

  vox::ReverbHQPresetBank::ReverbHQPresetBank(reinterpret_cast<vox::ReverbHQPresetBank::Self *>(state->presetBank));
  vox::Mutex::Construct(reinterpret_cast<vox::Mutex::Self *>(&state->mutex));

  // Zero DSP state fields (+0x08..+0x13B).
  std::memset(&state->delayBuffer, 0, offsetof(ReverbHQCState, ramps) - offsetof(ReverbHQCState, delayBuffer));

  alignas(4) uint8_t defaultParams[sizeof(ReverbHQParametersLayout)];
  vox::ReverbHQParameters::ReverbHQParameters(reinterpret_cast<vox::ReverbHQParameters::Self *>(defaultParams));
  vox::ReverbHQC::SetParameters(self, reinterpret_cast<vox::ReverbHQParameters::Self *>(defaultParams), 0.0f);
  vox::ReverbHQParameters::Destroy();
}

// ----------------------------------------------------------------------------
// Function: vox::ReverbHQC::UpdateParameters  (binary VA: 0xfcbd30)
// Original: vox::ReverbHQC::UpdateParameters
// ----------------------------------------------------------------------------
void vox::ReverbHQC::UpdateParameters(vox::ReverbHQC::Self *self, float deltaSec)
{
  auto *state = reinterpret_cast<ReverbHQCState *>(self);
  alignas(4) ReverbHQParametersLayout params;
  vox::ReverbHQParameters::ReverbHQParameters(reinterpret_cast<vox::ReverbHQParameters::Self *>(&params));

  auto *mutex = reinterpret_cast<vox::Mutex::Self *>(&state->mutex);
  vox::Mutex::Lock(mutex);

  // Ramps 0 (roomSize), 9 (preDelay), 11 (earlyDecay) may have extended durations; ramp 1 tracks nominal duration.
  if (state->ramps[1].isSettled == 0
   || state->ramps[0].isSettled == 0
   || state->ramps[9].isSettled == 0
   || state->ramps[11].isSettled == 0)
  {
    params.roomSize       = state->ramps[0].Advance(deltaSec);
    params.diffusion      = state->ramps[1].Advance(deltaSec);
    params.inputBandwidth = state->ramps[2].Advance(deltaSec);
    params.dampingFreqHz  = state->ramps[3].Advance(deltaSec);
    params.decayTimeSec   = state->ramps[4].Advance(deltaSec);
    params.highFreqDecay  = state->ramps[5].Advance(deltaSec);
    params.highFreqFactor = state->ramps[6].Advance(deltaSec);
    params.earlyLevel     = state->ramps[7].Advance(deltaSec);
    params.earlyMix       = state->ramps[8].Advance(deltaSec);
    params.preDelaySec    = state->ramps[9].Advance(deltaSec);
    params.lateLevel      = state->ramps[10].Advance(deltaSec);
    params.earlyDecaySec  = state->ramps[11].Advance(deltaSec);
    params.dryLevel       = state->ramps[12].Advance(deltaSec);
    params.wetLevel       = state->ramps[13].Advance(deltaSec);

    vox::ReverbHQC::SetParameters(self, reinterpret_cast<vox::ReverbHQParameters::Self *>(&params));
  }

  vox::Mutex::Unlock(mutex);
  vox::ReverbHQParameters::Destroy();
}

// ----------------------------------------------------------------------------
// Function: vox::ReverbHQC::LoadParameterBank  (binary VA: 0xfcc500)
// Original: vox::ReverbHQC::LoadParameterBank
// ----------------------------------------------------------------------------
int vox::ReverbHQC::LoadParameterBank(void **self, char *bankPath)
{
  return vox::ReverbHQPresetBank::loadBank(self + 149, bankPath);
}

// ----------------------------------------------------------------------------
// Function: vox::ReverbHQC::SetBankPresetByName  (binary VA: 0xfcc530)
// Original: vox::ReverbHQC::SetBankPresetByName
// ----------------------------------------------------------------------------
int vox::ReverbHQC::SetBankPresetByName(vox::ReverbHQC::Self *self, char *presetName, float transitionSec)
{
  auto *state = reinterpret_cast<ReverbHQCState *>(self);
  alignas(4) uint8_t paramsBuf[sizeof(ReverbHQParametersLayout)];
  auto *params = reinterpret_cast<vox::ReverbHQParameters::Self *>(paramsBuf);

  vox::ReverbHQParameters::ReverbHQParameters(params);
  const uint8_t found = static_cast<uint8_t>(vox::ReverbHQPresetBank::getPresetByName(
      reinterpret_cast<vox::ReverbHQPresetBank::Self *>(state->presetBank), presetName, params));
  vox::ReverbHQC::SetParameters(self, params, transitionSec);
  vox::ReverbHQParameters::Destroy();
  return found;
}

// ----------------------------------------------------------------------------
// Function: vox::ReverbHQC::GetTailDecayTime  (binary VA: 0xfcc5d0)
// Original: vox::ReverbHQC::GetTailDecayTime
// ----------------------------------------------------------------------------
long double vox::ReverbHQC::GetTailDecayTime(vox::ReverbHQC::Self *self)
{
  auto *state = reinterpret_cast<ReverbHQCState *>(self);
  const float decaySec = state->ramps[4].CurrentValue();
  if (decaySec <= 0.0f)
    return 0.5;
  return static_cast<float>((decaySec * 1.6f) + 0.5f);
}

// ----------------------------------------------------------------------------
// Function: vox::ReverbHQC::Update  (binary VA: 0xfcc680)
// Original: vox::ReverbHQC::Update
// ----------------------------------------------------------------------------
void vox::ReverbHQC::Update(vox::ReverbHQC::Self *self, const int *inBuffer, int *outBuffer, int frameCount)
{
  auto *state = reinterpret_cast<ReverbHQCState *>(self);
  vox::ReverbHQC::UpdateParameters(self, static_cast<float>(frameCount) / state->sampleRate);

  if (state->delayBuffer == nullptr)
  {
    // Original v1.8.2f behavior: clears 4 * frameCount bytes (half of stereo int32 buffer).
    std::memset(outBuffer, 0, static_cast<std::size_t>(4 * frameCount));
    return;
  }

  if (state->tailRemaining > 1.0f)
  {
    state->tailRemaining = 1.0f;
  }
  else
  {
    const float tailDecaySec = static_cast<float>(vox::ReverbHQC::GetTailDecayTime(self));
    state->tailRemaining -= static_cast<float>(frameCount) / (tailDecaySec * state->sampleRate);
    if (state->tailRemaining < 0.0f)
      state->tailRemaining = 0.0f;
  }

  const int *inEnd = inBuffer + 2 * frameCount;
  int *outPtr = outBuffer;
  for (const int *inPtr = inBuffer; inPtr < inEnd; inPtr += 2, outPtr += 2)
  {
    const uint32_t idx = state->writeIndex;

    // 2-pole input low-pass filter on summed stereo input, written into pre-delay ring buffer.
    const int32_t monoIn = inPtr[0] + inPtr[1];
    const int32_t lp1 = monoIn + ((state->inputLpCoeff * (state->inputLpState1 - monoIn)) >> 14);
    state->inputLpState1 = lp1;
    const int32_t lp2 = lp1 + ((state->inputLpCoeff * (state->inputLpState2 - lp1)) >> 14);
    state->inputLpState2 = lp2;
    state->preDelayLine.samples[idx & state->preDelayLine.mask] = lp2;

    // Early reflections: 4-channel Householder feedback matrix.
    int32_t erOut[4];
    for (int ch = 0; ch < 4; ++ch)
    {
      const DelayLine &line = state->erDiffuserLines[ch];
      const int32_t delayed = line.samples[(idx - state->erDiffuserDelays[ch]) & line.mask];
      erOut[ch] = (delayed * state->erDiffuserGains[ch]) >> 14;
    }

    const int32_t preTap0 = state->preDelayLine.samples[(idx - state->preDelayTaps[0]) & state->preDelayLine.mask];
    const int32_t erFeedback = preTap0 + ((erOut[0] + erOut[1] + erOut[2] + erOut[3]) >> 1);
    const int32_t erLeft = erFeedback - erOut[0];
    const int32_t erRight = erFeedback - erOut[1];
    for (int ch = 0; ch < 4; ++ch)
    {
      const DelayLine &line = state->erDiffuserLines[ch];
      line.samples[idx & line.mask] = erFeedback - erOut[ch];
    }

    // Late reverberation: 4-channel damped FDN with allpass diffusers.
    int32_t tankInput[4];
    for (int ch = 0; ch < 4; ++ch)
    {
      const int32_t preTap = state->preDelayLine.samples[(idx - state->preDelayTaps[1 + ch]) & state->preDelayLine.mask];
      const DelayLine &tLine = state->tankLines[ch];
      const int32_t tankDelayed = tLine.samples[(idx - state->tankDelays[ch]) & tLine.mask];
      const int32_t mixed = ((state->lateInputGain * preTap) >> 14) + ((tankDelayed * state->tankDecayGains[ch]) >> 12);
      const int32_t damped = mixed + ((state->tankDampCoeffs[ch] * (state->tankDampStates[ch] - mixed)) >> 12);
      state->tankDampStates[ch] = damped;
      tankInput[ch] = damped;
    }

    // Allpass diffusers (routed in permuted channel order: 1, 3, 0, 2).
    const auto runAllpass = [&](int apIdx, int32_t inputSample) -> int32_t {
      const DelayLine &apLine = state->allpassLines[apIdx];
      const int32_t delayed = (apLine.samples[(idx - state->allpassDelays[apIdx]) & apLine.mask] * state->allpassGains[apIdx]) >> 12;
      const int32_t out = delayed - ((state->allpassFeedback * inputSample) >> 12);
      apLine.samples[idx & apLine.mask] = inputSample + ((out * state->allpassFeedback) >> 12);
      return out;
    };

    const int32_t ap0 = runAllpass(1, tankInput[0]);
    const int32_t ap1 = runAllpass(3, tankInput[1]);
    const int32_t ap2 = runAllpass(0, tankInput[2]);
    const int32_t ap3 = runAllpass(2, tankInput[3]);

    // 4x4 orthogonal mixing matrix back into tank delay lines.
    const int32_t cross = state->fdnMatrixCross;
    const int32_t mix0 = ap2 + ((cross * (ap3 + ap0 - ap1)) >> 11);
    const int32_t mix1 = ap0 + ((cross * (ap3 + ap1 - ap2)) >> 11);
    const int32_t mix2 = ap3 + ((cross * (-ap0 - ap1 - ap2)) >> 11);
    const int32_t mix3 = ap1 + ((cross * (ap3 + ap2 - ap0)) >> 11);

    state->tankLines[0].samples[idx & state->tankLines[0].mask] = mix0;
    state->tankLines[1].samples[idx & state->tankLines[1].mask] = mix1;
    state->tankLines[2].samples[idx & state->tankLines[2].mask] = mix2;
    state->tankLines[3].samples[idx & state->tankLines[3].mask] = mix3;
    state->writeIndex = idx + 1u;

    const int32_t wetLeft  = ((state->lateGain * mix1) + (state->earlyGain * erLeft)) >> 12;
    const int32_t wetRight = ((state->lateGain * mix3) + (state->earlyGain * erRight)) >> 12;
    outPtr[0] = (inPtr[0] * state->dryGain + state->wetGain * wetLeft) >> 12;
    outPtr[1] = (inPtr[1] * state->dryGain + state->wetGain * wetRight) >> 12;
  }
}
