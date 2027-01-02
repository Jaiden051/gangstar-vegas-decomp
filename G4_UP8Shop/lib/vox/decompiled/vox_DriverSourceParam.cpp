#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_DriverSourceParam.h"

#include <cstddef>
#include <cstdint>

namespace {

// Verified layout of vox::DriverSourceParam (sizeof = 12).
struct DriverSourceParamLayout {
    uint32_t vtable;          // +0x00
    uint32_t bufferCount;     // +0x04 (default: 3)
    uint32_t bufferLengthMs;  // +0x08 (default: 250 ms)
};
static_assert(offsetof(DriverSourceParamLayout, bufferCount) == 0x04, "DriverSourceParamLayout::bufferCount offset");
static_assert(offsetof(DriverSourceParamLayout, bufferLengthMs) == 0x08, "DriverSourceParamLayout::bufferLengthMs offset");
static_assert(sizeof(DriverSourceParamLayout) == 12, "DriverSourceParamLayout size");

constexpr uint32_t kDefaultBufferCount    = 3;
constexpr uint32_t kDefaultBufferLengthMs = 250;

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::DriverSourceParam::Construct  (binary VA: 0x1034d80)
// Original: vox::DriverSourceParam::DriverSourceParam
// ----------------------------------------------------------------------------
struct vox::DriverSourceParam::Self *vox::DriverSourceParam::Construct(vox::DriverSourceParam::Self *self)
{
    auto *param = reinterpret_cast<DriverSourceParamLayout *>(self);
    param->vtable         = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208D968));
    param->bufferCount    = kDefaultBufferCount;
    param->bufferLengthMs = kDefaultBufferLengthMs;
    return self;
}

// ----------------------------------------------------------------------------
// Function: vox::DriverSourceParam::Destroy  (binary VA: 0x1037f00)
// Original: vox::DriverSourceParam::~DriverSourceParam
// ----------------------------------------------------------------------------
void vox::DriverSourceParam::Destroy(vox::DriverSourceParam::Self *self)
{
    auto *param = reinterpret_cast<DriverSourceParamLayout *>(self);
    param->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208D968));
}

// ----------------------------------------------------------------------------
// Function: vox::DriverSourceParam::Destroy_ea1037fd0  (binary VA: 0x1037fd0)
// Original: vox::DriverSourceParam::~DriverSourceParam
// ----------------------------------------------------------------------------
void vox::DriverSourceParam::Destroy_ea1037fd0(vox::DriverSourceParam::Self *self)
{
    auto *param = reinterpret_cast<DriverSourceParamLayout *>(self);
    param->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208D968));
    opDelete(self);
}
