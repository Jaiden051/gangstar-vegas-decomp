#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_StreamCursorInterface.h"

#include <cstddef>
#include <cstdint>

namespace {

constexpr int kVtableStreamSize = 16;
constexpr int kVtableCursorRead = 28;

struct StreamCursorInterfaceLayout {
    uint32_t                     vtable;  // +0x00
    vox::StreamInterface::Self  *stream;  // +0x04
};

static_assert(sizeof(StreamCursorInterfaceLayout) == 8, "StreamCursorInterfaceLayout size mismatch");
static_assert(offsetof(StreamCursorInterfaceLayout, stream) == 0x04, "stream offset mismatch");

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::StreamCursorInterface::Destroy  (binary VA: 0xfcf4f0)
// Original: vox::StreamCursorInterface::~StreamCursorInterface
// ----------------------------------------------------------------------------
void vox::StreamCursorInterface::Destroy(vox::StreamCursorInterface::Self *self)
{
    auto *cursor = reinterpret_cast<StreamCursorInterfaceLayout *>(self);
    cursor->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208CB48));
}

// ----------------------------------------------------------------------------
// Function: vox::StreamCursorInterface::Init  (binary VA: 0xfcf510)
// Original: vox::StreamCursorInterface::Init
// ----------------------------------------------------------------------------
void vox::StreamCursorInterface::Init()
{
}

// ----------------------------------------------------------------------------
// Function: vox::StreamCursorInterface::Shutdown  (binary VA: 0xfcf520)
// Original: vox::StreamCursorInterface::Shutdown
// ----------------------------------------------------------------------------
void vox::StreamCursorInterface::Shutdown()
{
}

// ----------------------------------------------------------------------------
// Function: vox::StreamCursorInterface::ReadRef  (binary VA: 0xfcf530)
// Original: vox::StreamCursorInterface::ReadRef
// ----------------------------------------------------------------------------
int vox::StreamCursorInterface::ReadRef(vox::StreamCursorInterface::Self *self, uint8_t **outBuffer, int byteCount)
{
    return G4_VCALL<int>(self, kVtableCursorRead, *outBuffer, byteCount);
}

// ----------------------------------------------------------------------------
// Function: vox::StreamCursorInterface::AllowBufferReference  (binary VA: 0xfcf560)
// Original: vox::StreamCursorInterface::AllowBufferReference
// ----------------------------------------------------------------------------
int vox::StreamCursorInterface::AllowBufferReference()
{
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::StreamCursorInterface::Size  (binary VA: 0xfcf570)
// Original: vox::StreamCursorInterface::Size
// ----------------------------------------------------------------------------
int vox::StreamCursorInterface::Size(vox::StreamCursorInterface::Self *self)
{
    auto *cursor = reinterpret_cast<const StreamCursorInterfaceLayout *>(self);
    if (cursor->stream == nullptr)
        return 0;
    return G4_VCALL<int>(cursor->stream, kVtableStreamSize);
}

// ----------------------------------------------------------------------------
// Function: vox::StreamCursorInterface::Serialize  (binary VA: 0xfcf590)
// Original: vox::StreamCursorInterface::Serialize
// ----------------------------------------------------------------------------
int vox::StreamCursorInterface::Serialize()
{
    return -1;
}

// ----------------------------------------------------------------------------
// Function: vox::StreamCursorInterface::Destroy_eafcf670  (binary VA: 0xfcf670)
// Original: vox::StreamCursorInterface::~StreamCursorInterface
// ----------------------------------------------------------------------------
void vox::StreamCursorInterface::Destroy_eafcf670(vox::StreamCursorInterface::Self *self)
{
    auto *cursor = reinterpret_cast<StreamCursorInterfaceLayout *>(self);
    cursor->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208CB48));
    opDelete(self);
}
