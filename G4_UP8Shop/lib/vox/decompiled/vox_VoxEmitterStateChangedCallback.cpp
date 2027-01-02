#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_VoxEmitterStateChangedCallback.h"

#include <cstddef>
#include <cstdint>

namespace {

using EmitterStateChangedFn = void *(*)(vox::EmitterHandle::Self *emitterHandle, uint32_t newState, uint32_t userData);

struct VoxEmitterStateChangedCallbackLayout {
    void                  *vptr;             // +0x00
    uint32_t               emitterHandle[8]; // +0x04..+0x23 (embedded vox::EmitterHandle)
    EmitterStateChangedFn  callbackFn;       // +0x24
    uint32_t               newState;         // +0x28
    uint32_t               userData;         // +0x2c
};

static_assert(offsetof(VoxEmitterStateChangedCallbackLayout, emitterHandle) == 0x04, "emitterHandle offset");
static_assert(offsetof(VoxEmitterStateChangedCallbackLayout, callbackFn) == 0x24, "callbackFn offset");
static_assert(offsetof(VoxEmitterStateChangedCallbackLayout, newState) == 0x28, "newState offset");
static_assert(offsetof(VoxEmitterStateChangedCallbackLayout, userData) == 0x2c, "userData offset");
static_assert(sizeof(VoxEmitterStateChangedCallbackLayout) == sizeof(vox::VoxEmitterStateChangedCallback),
              "VoxEmitterStateChangedCallback size mismatch");

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::VoxEmitterStateChangedCallback::Send  (binary VA: 0x1037f40)
// Original: vox::VoxEmitterStateChangedCallback::Send
// ----------------------------------------------------------------------------
vox::VoxEmitterStateChangedCallback::Self * vox::VoxEmitterStateChangedCallback::Send(
    vox::VoxEmitterStateChangedCallback::Self *self)
{
    auto *cb = reinterpret_cast<VoxEmitterStateChangedCallbackLayout *>(self);
    if (cb->callbackFn != nullptr)
    {
        auto *handle = reinterpret_cast<vox::EmitterHandle::Self *>(cb->emitterHandle);
        return reinterpret_cast<vox::VoxEmitterStateChangedCallback::Self *>(
            cb->callbackFn(handle, cb->newState, cb->userData));
    }
    return self;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEmitterStateChangedCallback::Destroy  (binary VA: 0x1038140)
// Original: vox::VoxEmitterStateChangedCallback::~VoxEmitterStateChangedCallback
// ----------------------------------------------------------------------------
void vox::VoxEmitterStateChangedCallback::Destroy(vox::VoxEmitterStateChangedCallback::Self *self)
{
    auto *cb = reinterpret_cast<VoxEmitterStateChangedCallbackLayout *>(self);
    cb->vptr = &off_208D918;
    vox::EmitterHandle::Destroy(reinterpret_cast<vox::EmitterHandle::Self *>(cb->emitterHandle));
    cb->vptr = &off_208D900;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxEmitterStateChangedCallback::Destroy_ea1038190  (binary VA: 0x1038190)
// Original: vox::VoxEmitterStateChangedCallback::~VoxEmitterStateChangedCallback
// ----------------------------------------------------------------------------
void vox::VoxEmitterStateChangedCallback::Destroy_ea1038190(vox::VoxEmitterStateChangedCallback::Self *self)
{
    auto *cb = reinterpret_cast<VoxEmitterStateChangedCallbackLayout *>(self);
    cb->vptr = &off_208D918;
    vox::EmitterHandle::Destroy(reinterpret_cast<vox::EmitterHandle::Self *>(cb->emitterHandle));
    cb->vptr = &off_208D900;
    opDelete(self);
}
