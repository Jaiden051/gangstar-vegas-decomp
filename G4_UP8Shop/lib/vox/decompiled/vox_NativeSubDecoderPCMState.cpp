#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_NativeSubDecoderPCMState.h"

// ----------------------------------------------------------------------------
// Function: vox::NativeSubDecoderPCMState::Destroy  (binary VA: 0xffd8c0)
// Original: vox::NativeSubDecoderPCMState::~NativeSubDecoderPCMState
// ----------------------------------------------------------------------------
void vox::NativeSubDecoderPCMState::Destroy(vox::NativePlaylistsManager::Self **self)
{
    *reinterpret_cast<void **>(self) = &off_208D3A8;
    vox::NativeSubDecoderState::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: vox::NativeSubDecoderPCMState::Destroy_eaffd8f0  (binary VA: 0xffd8f0)
// Original: vox::NativeSubDecoderPCMState::~NativeSubDecoderPCMState
// ----------------------------------------------------------------------------
void vox::NativeSubDecoderPCMState::Destroy_eaffd8f0(vox::NativePlaylistsManager::Self **self)
{
    vox::NativeSubDecoderPCMState::Destroy(self);
    opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: vox::NativeSubDecoderPCMState::Construct  (binary VA: 0xffe500)
// Original: vox::NativeSubDecoderPCMState::NativeSubDecoderPCMState(vox::NativePlaylistsManager *)
// ----------------------------------------------------------------------------
void (**vox::NativeSubDecoderPCMState::Construct(
    vox::NativeSubDecoderPCMState::Self *self,
    vox::NativePlaylistsManager::Self *playlistsManager))(vox::NativeSubDecoderPCMState::Self *self)
{
    vox::NativeSubDecoderState::Construct(self, playlistsManager);
    *reinterpret_cast<void **>(self) = &off_208D3A8;
    return reinterpret_cast<void (**)(vox::NativeSubDecoderPCMState::Self *)>(&off_208D3A8);
}
