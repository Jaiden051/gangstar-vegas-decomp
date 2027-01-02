#include "vox_Vox3DEmitterParameters.h"

#include <cfloat>
#include <cstddef>
#include <cstdint>

namespace {

struct Vox3DEmitterParametersLayout {
  int32_t sourceRelative;   // +0x00 (0 = world space, -1 = 2D/disabled)
  float maxDistance;        // +0x04
  float refDistance;        // +0x08
  float rolloffFactor;      // +0x0c
  float coneInnerAngleDeg;  // +0x10
  float coneOuterAngleDeg;  // +0x14
  float coneOuterGain;      // +0x18
};

static_assert(offsetof(Vox3DEmitterParametersLayout, sourceRelative) == 0x00, "layout mismatch");
static_assert(offsetof(Vox3DEmitterParametersLayout, maxDistance) == 0x04, "layout mismatch");
static_assert(offsetof(Vox3DEmitterParametersLayout, refDistance) == 0x08, "layout mismatch");
static_assert(offsetof(Vox3DEmitterParametersLayout, rolloffFactor) == 0x0c, "layout mismatch");
static_assert(offsetof(Vox3DEmitterParametersLayout, coneInnerAngleDeg) == 0x10, "layout mismatch");
static_assert(offsetof(Vox3DEmitterParametersLayout, coneOuterAngleDeg) == 0x14, "layout mismatch");
static_assert(offsetof(Vox3DEmitterParametersLayout, coneOuterGain) == 0x18, "layout mismatch");
static_assert(sizeof(Vox3DEmitterParametersLayout) == 0x1c, "size mismatch");

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::Vox3DEmitterParameters::Construct  (binary VA: 0xfdab00)
// Original: vox::Vox3DEmitterParameters::Vox3DEmitterParameters
// ----------------------------------------------------------------------------
struct vox::Vox3DEmitterParameters::Self *vox::Vox3DEmitterParameters::Construct(
    vox::Vox3DEmitterParameters::Self *self)
{
  auto *params = reinterpret_cast<Vox3DEmitterParametersLayout *>(self);
  params->sourceRelative = 0;
  params->maxDistance = FLT_MAX;
  params->refDistance = 1.0f;
  params->rolloffFactor = 1.0f;
  params->coneInnerAngleDeg = 360.0f;
  params->coneOuterAngleDeg = 360.0f;
  params->coneOuterGain = 0.0f;
  return self;
}
