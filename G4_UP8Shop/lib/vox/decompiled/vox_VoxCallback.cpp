#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_VoxCallback.h"

namespace {

struct VoxCallbackLayout {
    void *vptr; // +0x00
};
static_assert(sizeof(VoxCallbackLayout) == 4, "vox::VoxCallback size mismatch");

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::VoxCallback::Destroy  (binary VA: 0x1037f20)
// Original: vox::VoxCallback::~VoxCallback
// ----------------------------------------------------------------------------
void vox::VoxCallback::Destroy(vox::VoxCallback::Self *self)
{
    auto *callback = reinterpret_cast<VoxCallbackLayout *>(self);
    callback->vptr = &off_208D900;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxCallback::Destroy_ea1037fa0  (binary VA: 0x1037fa0)
// Original: vox::VoxCallback::~VoxCallback
// ----------------------------------------------------------------------------
void vox::VoxCallback::Destroy_ea1037fa0(vox::VoxCallback::Self *self)
{
    auto *callback = reinterpret_cast<VoxCallbackLayout *>(self);
    callback->vptr = &off_208D900;
    opDelete(self);
}
