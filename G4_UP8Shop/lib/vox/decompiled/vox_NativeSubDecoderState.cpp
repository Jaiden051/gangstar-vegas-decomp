#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_NativeSubDecoderState.h"
extern "C" void g4r_ff50b0(void);

// ----------------------------------------------------------------------------
// Function: vox::NativeSubDecoderState::Destroy  (binary VA: 0xff4d30)
// Original: vox::NativeSubDecoderState::~NativeSubDecoderState
// ----------------------------------------------------------------------------
void vox::NativeSubDecoderState::Destroy(vox::NativePlaylistsManager::Self **self)
{
  *self = (vox::NativePlaylistsManager::Self *)((uint32_t)(uintptr_t)&off_208D1A8);
  if ( *(self + 1) != nullptr )
  {
    vox::NativePlaylistsManager::Destroy(*(self + 1));
    VoxFreeInternal(*(self + 1));
    *(self + 1) = nullptr;
  }
}

// ----------------------------------------------------------------------------
// Function: vox::NativeSubDecoderState::Destroy_eaff4d90  (binary VA: 0xff4d90)
// Original: vox::NativeSubDecoderState::~NativeSubDecoderState
// ----------------------------------------------------------------------------
void vox::NativeSubDecoderState::Destroy_eaff4d90(vox::NativePlaylistsManager::Self **self)
{
  vox::NativeSubDecoderState::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: vox::NativeSubDecoderState::Construct  (binary VA: 0xff50b0)
// Original: vox::NativeSubDecoderState::NativeSubDecoderState
// ----------------------------------------------------------------------------
vox::NativeSubDecoderState::Self * vox::NativeSubDecoderState::Construct(vox::NativeSubDecoderState::Self *self, vox::NativePlaylistsManager::Self *a2)
{
  return (vox::NativeSubDecoderState::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_ff50b0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}


