#include "Core/Utils/DecompTypes.h"
#include "vox_Ambience.h"

namespace {

constexpr const char *kAmbienceSourcePath = "F:/G4/G4_UP8Shop/lib/vox/Plugins/ambiences/vox_ambiences.cpp";

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::Ambience::Construct  (binary VA: 0xfd1ad0)
// Original: vox::Ambience::Ambience
// ----------------------------------------------------------------------------
int * vox::Ambience::Construct(int *self, int params)
{
  const int internalObj = VoxAllocInternal(
      0x54u,
      0,
      static_cast<int>(reinterpret_cast<uintptr_t>(kAmbienceSourcePath)),
      static_cast<int>(reinterpret_cast<uintptr_t>("Ambience")),
      1024);
  vox::AmbienceInternal::Construct(internalObj, params);
  *self = internalObj;
  return self;
}

// ----------------------------------------------------------------------------
// Function: vox::Ambience::GetLastPositionOffset  (binary VA: 0xfd1b40)
// Original: vox::Ambience::GetLastPositionOffset
// ----------------------------------------------------------------------------
float * vox::Ambience::GetLastPositionOffset(float **self, float *outX, float *outY, float *outZ)
{
  if (*self != nullptr)
    return vox::AmbienceInternal::GetLastPositionOffset(
        reinterpret_cast<vox::AmbienceInternal::Self *>(*self), outX, outY, outZ);

  *outX = 0.0f;
  *outY = 0.0f;
  *outZ = 0.0f;
  return nullptr;
}

// ----------------------------------------------------------------------------
// Function: vox::Ambience::IsValid  (binary VA: 0xfd1bb0)
// Original: vox::Ambience::IsValid
// ----------------------------------------------------------------------------
int vox::Ambience::IsValid(vox::AmbienceInternal::Self **self)
{
  if (*self == nullptr)
    return 0;
  return vox::AmbienceInternal::IsValid(*self);
}

// ----------------------------------------------------------------------------
// Function: vox::Ambience::Pause  (binary VA: 0xfd1be0)
// Original: vox::Ambience::Pause
// ----------------------------------------------------------------------------
vox::AmbienceInternal::Self * vox::Ambience::Pause(long double unusedFp, vox::AmbienceInternal::Self **self)
{
  if (*self == nullptr)
    return nullptr;
  return reinterpret_cast<vox::AmbienceInternal::Self *>(
      static_cast<uintptr_t>(vox::AmbienceInternal::Pause(unusedFp, *self)));
}

// ----------------------------------------------------------------------------
// Function: vox::Ambience::Play  (binary VA: 0xfd1c10)
// Original: vox::Ambience::Play
// ----------------------------------------------------------------------------
vox::AmbienceInternal::Self * vox::Ambience::Play(vox::AmbienceInternal::Self **self)
{
  if (*self == nullptr)
    return nullptr;
  return reinterpret_cast<vox::AmbienceInternal::Self *>(
      static_cast<uintptr_t>(vox::AmbienceInternal::Play(0.0L, *self)));
}

// ----------------------------------------------------------------------------
// Function: vox::Ambience::Play  (binary VA: 0xfd1c40)
// Original: vox::Ambience::Play
// ----------------------------------------------------------------------------
vox::AmbienceInternal::Self * vox::Ambience::Play(vox::AmbienceInternal::Self **self, uint8_t *playImmediately)
{
  if (*self == nullptr)
    return nullptr;
  return reinterpret_cast<vox::AmbienceInternal::Self *>(
      static_cast<uintptr_t>(vox::AmbienceInternal::Play(0.0L, *self, playImmediately)));
}

// ----------------------------------------------------------------------------
// Function: vox::Ambience::Stop  (binary VA: 0xfd1c70)
// Original: vox::Ambience::Stop
// ----------------------------------------------------------------------------
vox::AmbienceInternal::Self * vox::Ambience::Stop(vox::AmbienceInternal::Self **self)
{
  if (*self == nullptr)
    return nullptr;
  return reinterpret_cast<vox::AmbienceInternal::Self *>(
      static_cast<uintptr_t>(vox::AmbienceInternal::Stop(*self)));
}

// ----------------------------------------------------------------------------
// Function: vox::Ambience::Resume  (binary VA: 0xfd1ca0)
// Original: vox::Ambience::Resume
// ----------------------------------------------------------------------------
vox::AmbienceInternal::Self * vox::Ambience::Resume(long double unusedFp, vox::AmbienceInternal::Self **self)
{
  if (*self == nullptr)
    return nullptr;
  return reinterpret_cast<vox::AmbienceInternal::Self *>(
      static_cast<uintptr_t>(vox::AmbienceInternal::Resume(unusedFp, *self)));
}

// ----------------------------------------------------------------------------
// Function: vox::Ambience::Update  (binary VA: 0xfd1cd0)
// Original: vox::Ambience::Update
// ----------------------------------------------------------------------------
vox::AmbienceInternal::Self * vox::Ambience::Update(long double unusedFp, vox::AmbienceInternal::Self **self)
{
  if (*self == nullptr)
    return nullptr;
  return reinterpret_cast<vox::AmbienceInternal::Self *>(
      static_cast<uintptr_t>(vox::AmbienceInternal::Update(unusedFp, *self)));
}

// ----------------------------------------------------------------------------
// Function: vox::Ambience::Destroy  (binary VA: 0xfd2210)
// Original: vox::Ambience::~Ambience
// ----------------------------------------------------------------------------
void vox::Ambience::Destroy(vox::AmbienceInternal::Self **self)
{
  if (*self != nullptr)
  {
    vox::AmbienceInternal::Destroy(*self);
    VoxFreeInternal(*self);
  }
  *self = nullptr;
}

// ----------------------------------------------------------------------------
// Function: vox::Ambience::UnloadAmbiences  (binary VA: 0xfd2680)
// Original: vox::Ambience::UnloadAmbiences
// ----------------------------------------------------------------------------
int vox::Ambience::UnloadAmbiences()
{
  return vox::AmbienceInternal::UnloadAmbiences();
}

// ----------------------------------------------------------------------------
// Function: vox::Ambience::LoadAmbiences  (binary VA: 0xfd30f0)
// Original: vox::Ambience::LoadAmbiences
// ----------------------------------------------------------------------------
int vox::Ambience::LoadAmbiences(vox::Ambience::Self *filePath)
{
  return vox::AmbienceInternal::LoadAmbiences(reinterpret_cast<vox::AmbienceInternal::Self *>(filePath));
}

// ----------------------------------------------------------------------------
// Function: vox::Ambience::AddAmbiences  (binary VA: 0xfd31b0)
// Original: vox::Ambience::AddAmbiences
// ----------------------------------------------------------------------------
int vox::Ambience::AddAmbiences(vox::Ambience::Self *filePath)
{
  return vox::AmbienceInternal::AddAmbiences(reinterpret_cast<vox::AmbienceInternal::Self *>(filePath));
}
