#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_NativeSubDecoderMPCState.h"

// ----------------------------------------------------------------------------
// Function: vox::NativeSubDecoderMPCState::Destroy  (binary VA: 0xffa1e0)
// Original: vox::NativeSubDecoderMPCState::~NativeSubDecoderMPCState
// ----------------------------------------------------------------------------
void vox::NativeSubDecoderMPCState::Destroy(vox::NativePlaylistsManager::Self **self)
{
    *reinterpret_cast<void **>(self) = &off_208D2A8;
    vox::NativeSubDecoderState::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: vox::NativeSubDecoderMPCState::Destroy_eaffa210  (binary VA: 0xffa210)
// Original: vox::NativeSubDecoderMPCState::~NativeSubDecoderMPCState
// ----------------------------------------------------------------------------
void vox::NativeSubDecoderMPCState::Destroy_eaffa210(vox::NativePlaylistsManager::Self **self)
{
    vox::NativeSubDecoderMPCState::Destroy(self);
    opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: vox::NativeSubDecoderMPCState::Construct  (binary VA: 0xffa710)
// Original: vox::NativeSubDecoderMPCState::NativeSubDecoderMPCState(vox::NativePlaylistsManager *)
// ----------------------------------------------------------------------------
void (**vox::NativeSubDecoderMPCState::Construct(
    vox::NativeSubDecoderMPCState::Self *self,
    vox::NativePlaylistsManager::Self *playlistsManager))(vox::NativeSubDecoderMPCState::Self *self)
{
    vox::NativeSubDecoderState::Construct(self, playlistsManager);
    *reinterpret_cast<void **>(self) = &off_208D2A8;
    return reinterpret_cast<void (**)(vox::NativeSubDecoderMPCState::Self *)>(&off_208D2A8);
}
