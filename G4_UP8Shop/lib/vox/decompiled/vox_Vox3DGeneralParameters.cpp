#include "vox_Vox3DGeneralParameters.h"

#include <cstddef>
#include <cstdint>

namespace {

struct Vox3DGeneralParametersLayout {
  float dopplerFactor;         // +0x00
  float speedOfSoundMps;       // +0x04
  int32_t distanceModel;       // +0x08 (1 = inverse, 2 = linear, 3 = exponential)
  float listenerPosition[3];   // +0x0c..+0x17
  float listenerVelocity[3];   // +0x18..+0x23
  float filterParam24;         // +0x24
  float filterParam28;         // +0x28
  float filterParam2c;         // +0x2c
  float filterParam30;         // +0x30
  float filterParam34;         // +0x34
  float filterParam38;         // +0x38
  float filterParam3c;         // +0x3c
  float filterParam40;         // +0x40
  float filterParam44;         // +0x44
  float filterParam48;         // +0x48
  float filterParam4c;         // +0x4c
  float filterParam50;         // +0x50
  float filterParam54;         // +0x54
  float filterParam58;         // +0x58
  float filterParam5c;         // +0x5c
  float filterParam60;         // +0x60
  float filterParam64;         // +0x64
  float filterParam68;         // +0x68
};

static_assert(offsetof(Vox3DGeneralParametersLayout, dopplerFactor) == 0x00, "layout mismatch");
static_assert(offsetof(Vox3DGeneralParametersLayout, speedOfSoundMps) == 0x04, "layout mismatch");
static_assert(offsetof(Vox3DGeneralParametersLayout, distanceModel) == 0x08, "layout mismatch");
static_assert(offsetof(Vox3DGeneralParametersLayout, filterParam24) == 0x24, "layout mismatch");
static_assert(offsetof(Vox3DGeneralParametersLayout, filterParam68) == 0x68, "layout mismatch");
static_assert(sizeof(Vox3DGeneralParametersLayout) == 0x6c, "size mismatch");

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::Vox3DGeneralParameters::Construct  (binary VA: 0xfdab30)
// Original: vox::Vox3DGeneralParameters::Vox3DGeneralParameters
// ----------------------------------------------------------------------------
extern "C" vox::Vox3DGeneralParameters *Vox3DGeneralParameters_Construct(
    vox::Vox3DGeneralParameters *self)
{
  auto *params = reinterpret_cast<Vox3DGeneralParametersLayout *>(self);
  params->dopplerFactor = 1.0f;
  params->speedOfSoundMps = 343.3f;
  params->distanceModel = 1;
  params->listenerPosition[0] = 0.0f;
  params->listenerPosition[1] = 0.0f;
  params->listenerPosition[2] = 0.0f;
  params->listenerVelocity[0] = 0.0f;
  params->listenerVelocity[1] = 0.0f;
  params->listenerVelocity[2] = 0.0f;
  params->filterParam24 = 0.96f;
  params->filterParam28 = 0.355f;
  params->filterParam2c = 0.555f;
  params->filterParam30 = 40.0f;
  params->filterParam34 = -0.5f;
  params->filterParam38 = -0.1f;
  params->filterParam3c = 0.0f;
  params->filterParam40 = 0.05f;
  params->filterParam44 = 5.0f;
  params->filterParam48 = 1.0f;
  params->filterParam4c = 0.0f;
  params->filterParam50 = 3.0f;
  params->filterParam54 = 12.0f;
  params->filterParam58 = 1.0f;
  params->filterParam5c = 0.0f;
  params->filterParam60 = 0.2f;
  params->filterParam64 = 1500.0f;
  params->filterParam68 = 1.0f;
  return self;
}

static struct vox::Vox3DGeneralParameters *g4_struct_ctor_1(
    vox::Vox3DGeneralParameters *self)
{
  return Vox3DGeneralParameters_Construct(self);
}
