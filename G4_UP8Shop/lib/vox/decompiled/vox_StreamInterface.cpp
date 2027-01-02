#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_StreamInterface.h"

#include <cstddef>
#include <cstdint>

namespace {

struct StreamInterfaceLayout {
    uint32_t vtable;  // +0x00
    int32_t  size;    // +0x04
};

static_assert(sizeof(StreamInterfaceLayout) == 8, "StreamInterfaceLayout size mismatch");
static_assert(offsetof(StreamInterfaceLayout, size) == 0x04, "size offset mismatch");

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::StreamInterface::Destroy  (binary VA: 0xfcf4a0)
// Original: vox::StreamInterface::~StreamInterface
// ----------------------------------------------------------------------------
void vox::StreamInterface::Destroy(vox::StreamInterface::Self *self)
{
    auto *stream = reinterpret_cast<StreamInterfaceLayout *>(self);
    stream->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208CBA8));
}

// ----------------------------------------------------------------------------
// Function: vox::StreamInterface::Init  (binary VA: 0xfcf4c0)
// Original: vox::StreamInterface::Init
// ----------------------------------------------------------------------------
void vox::StreamInterface::Init()
{
}

// ----------------------------------------------------------------------------
// Function: vox::StreamInterface::Shutdown  (binary VA: 0xfcf4d0)
// Original: vox::StreamInterface::Shutdown
// ----------------------------------------------------------------------------
void vox::StreamInterface::Shutdown()
{
}

// ----------------------------------------------------------------------------
// Function: vox::StreamInterface::Size  (binary VA: 0xfcf4e0)
// Original: vox::StreamInterface::Size
// ----------------------------------------------------------------------------
int vox::StreamInterface::Size(vox::StreamInterface::Self *self)
{
    return reinterpret_cast<const StreamInterfaceLayout *>(self)->size;
}

// ----------------------------------------------------------------------------
// Function: vox::StreamInterface::Destroy_eafcf6a0  (binary VA: 0xfcf6a0)
// Original: vox::StreamInterface::~StreamInterface
// ----------------------------------------------------------------------------
void vox::StreamInterface::Destroy_eafcf6a0(vox::StreamInterface::Self *self)
{
    auto *stream = reinterpret_cast<StreamInterfaceLayout *>(self);
    stream->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208CBA8));
    opDelete(self);
}
