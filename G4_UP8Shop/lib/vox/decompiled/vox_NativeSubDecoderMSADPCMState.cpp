#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_NativeSubDecoderMSADPCMState.h"

// ----------------------------------------------------------------------------
// Function: vox::NativeSubDecoderMSADPCMState::Destroy  (binary VA: 0xffbdb0)
// Original: vox::NativeSubDecoderMSADPCMState::~NativeSubDecoderMSADPCMState
// ----------------------------------------------------------------------------
void vox::NativeSubDecoderMSADPCMState::Destroy(vox::NativePlaylistsManager::Self **self)
{
    *reinterpret_cast<void **>(self) = &off_208D320;
    vox::NativeSubDecoderState::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: vox::NativeSubDecoderMSADPCMState::Destroy_eaffbde0  (binary VA: 0xffbde0)
// Original: vox::NativeSubDecoderMSADPCMState::~NativeSubDecoderMSADPCMState
// ----------------------------------------------------------------------------
void vox::NativeSubDecoderMSADPCMState::Destroy_eaffbde0(vox::NativePlaylistsManager::Self **self)
{
    vox::NativeSubDecoderMSADPCMState::Destroy(self);
    opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: vox::NativeSubDecoderMSADPCMState::Construct  (binary VA: 0xffc090)
// Original: vox::NativeSubDecoderMSADPCMState::NativeSubDecoderMSADPCMState(vox::NativePlaylistsManager *)
// ----------------------------------------------------------------------------
void (**vox::NativeSubDecoderMSADPCMState::Construct(
    vox::NativeSubDecoderMSADPCMState::Self *self,
    vox::NativePlaylistsManager::Self *playlistsManager))(vox::NativeSubDecoderMSADPCMState::Self *self)
{
    vox::NativeSubDecoderState::Construct(self, playlistsManager);
    *reinterpret_cast<void **>(self) = &off_208D320;
    return reinterpret_cast<void (**)(vox::NativeSubDecoderMSADPCMState::Self *)>(&off_208D320);
}
