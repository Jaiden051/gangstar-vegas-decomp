#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_NativeSubDecoderIMAADPCMState.h"

// ----------------------------------------------------------------------------
// Function: vox::NativeSubDecoderIMAADPCMState::Destroy  (binary VA: 0xff81a0)
// Original: vox::NativeSubDecoderIMAADPCMState::~NativeSubDecoderIMAADPCMState
// ----------------------------------------------------------------------------
void vox::NativeSubDecoderIMAADPCMState::Destroy(vox::NativePlaylistsManager::Self **self)
{
    *reinterpret_cast<void **>(self) = &off_208D220;
    vox::NativeSubDecoderState::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: vox::NativeSubDecoderIMAADPCMState::Destroy_eaff81d0  (binary VA: 0xff81d0)
// Original: vox::NativeSubDecoderIMAADPCMState::~NativeSubDecoderIMAADPCMState
// ----------------------------------------------------------------------------
void vox::NativeSubDecoderIMAADPCMState::Destroy_eaff81d0(vox::NativePlaylistsManager::Self **self)
{
    vox::NativeSubDecoderIMAADPCMState::Destroy(self);
    opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: vox::NativeSubDecoderIMAADPCMState::Construct  (binary VA: 0xff8490)
// Original: vox::NativeSubDecoderIMAADPCMState::NativeSubDecoderIMAADPCMState(vox::NativePlaylistsManager *)
// ----------------------------------------------------------------------------
void (**vox::NativeSubDecoderIMAADPCMState::Construct(
    vox::NativeSubDecoderIMAADPCMState::Self *self,
    vox::NativePlaylistsManager::Self *playlistsManager))(vox::NativeSubDecoderIMAADPCMState::Self *self)
{
    vox::NativeSubDecoderState::Construct(self, playlistsManager);
    *reinterpret_cast<void **>(self) = &off_208D220;
    return reinterpret_cast<void (**)(vox::NativeSubDecoderIMAADPCMState::Self *)>(&off_208D220);
}
