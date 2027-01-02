#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_DecoderCursorInterface.h"

#include <cstddef>
#include <cstdint>

namespace {

// Verified layout of vox::DecoderCursorInterface (sizeof = 32, dsize = 29).
struct DecoderCursorLayout {
    uint32_t vtable;              // +0x00
    uint32_t trackParams[4];      // +0x04..+0x13
    void    *decoder;             // +0x14
    void    *streamCursor;        // +0x18
    bool     loop;                // +0x1c
};
static_assert(offsetof(DecoderCursorLayout, streamCursor) == 0x18, "DecoderCursorLayout::streamCursor offset");
static_assert(offsetof(DecoderCursorLayout, loop) == 0x1c, "DecoderCursorLayout::loop offset");

constexpr int32_t kVtableOffsetDecode = 16;
constexpr int32_t kVtableOffsetSeek   = 44;

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::DecoderCursorInterface::Destroy  (binary VA: 0xfdf710)
// Original: vox::DecoderCursorInterface::~DecoderCursorInterface
// ----------------------------------------------------------------------------
void vox::DecoderCursorInterface::Destroy(vox::DecoderCursorInterface::Self *self)
{
    auto *cursor = reinterpret_cast<DecoderCursorLayout *>(self);
    cursor->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208CD28));
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderCursorInterface::Init  (binary VA: 0xfdf730)
// Original: vox::DecoderCursorInterface::Init
// ----------------------------------------------------------------------------
void vox::DecoderCursorInterface::Init()
{
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderCursorInterface::Shutdown  (binary VA: 0xfdf740)
// Original: vox::DecoderCursorInterface::Shutdown
// ----------------------------------------------------------------------------
void vox::DecoderCursorInterface::Shutdown()
{
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderCursorInterface::DecodeRef  (binary VA: 0xfdf750)
// Original: vox::DecoderCursorInterface::DecodeRef
// ----------------------------------------------------------------------------
int vox::DecoderCursorInterface::DecodeRef(vox::DecoderCursorInterface::Self *self, void **outBuffer, int byteCount)
{
    return G4_VCALL<int>(self, kVtableOffsetDecode, *outBuffer, byteCount);
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderCursorInterface::IsSeekable  (binary VA: 0xfdf780)
// Original: vox::DecoderCursorInterface::IsSeekable
// ----------------------------------------------------------------------------
int vox::DecoderCursorInterface::IsSeekable()
{
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderCursorInterface::Reset  (binary VA: 0xfdf790)
// Original: vox::DecoderCursorInterface::Reset
// ----------------------------------------------------------------------------
int vox::DecoderCursorInterface::Reset(vox::DecoderCursorInterface::Self *self)
{
    return G4_VCALL<int>(self, kVtableOffsetSeek, 0);
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderCursorInterface::GetRewindLimit  (binary VA: 0xfdf7b0)
// Original: vox::DecoderCursorInterface::GetRewindLimit
// ----------------------------------------------------------------------------
int vox::DecoderCursorInterface::GetRewindLimit()
{
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderCursorInterface::Rewind  (binary VA: 0xfdf7c0)
// Original: vox::DecoderCursorInterface::Rewind
// ----------------------------------------------------------------------------
void vox::DecoderCursorInterface::Rewind()
{
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderCursorInterface::SetLoop  (binary VA: 0xfdf7d0)
// Original: vox::DecoderCursorInterface::SetLoop
// ----------------------------------------------------------------------------
vox::DecoderCursorInterface::Self *vox::DecoderCursorInterface::SetLoop(
    vox::DecoderCursorInterface::Self *self, bool loop)
{
    auto *cursor = reinterpret_cast<DecoderCursorLayout *>(self);
    cursor->loop = loop;
    return self;
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderCursorInterface::GetStreamCursor  (binary VA: 0xfdf7e0)
// Original: vox::DecoderCursorInterface::GetStreamCursor
// ----------------------------------------------------------------------------
int vox::DecoderCursorInterface::GetStreamCursor(vox::DecoderCursorInterface::Self *self)
{
    const auto *cursor = reinterpret_cast<const DecoderCursorLayout *>(self);
    return static_cast<int>(reinterpret_cast<uintptr_t>(cursor->streamCursor)); // G4_PTR32
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderCursorInterface::AllowBufferReference  (binary VA: 0xfdf7f0)
// Original: vox::DecoderCursorInterface::AllowBufferReference
// ----------------------------------------------------------------------------
int vox::DecoderCursorInterface::AllowBufferReference()
{
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderCursorInterface::Serialize  (binary VA: 0xfdf800)
// Original: vox::DecoderCursorInterface::Serialize
// ----------------------------------------------------------------------------
int vox::DecoderCursorInterface::Serialize()
{
    return -1;
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderCursorInterface::Destroy_eafdf8f0  (binary VA: 0xfdf8f0)
// Original: vox::DecoderCursorInterface::~DecoderCursorInterface
// ----------------------------------------------------------------------------
void vox::DecoderCursorInterface::Destroy_eafdf8f0(vox::DecoderCursorInterface::Self *self)
{
    auto *cursor = reinterpret_cast<DecoderCursorLayout *>(self);
    cursor->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208CD28));
    opDelete(self);
}
