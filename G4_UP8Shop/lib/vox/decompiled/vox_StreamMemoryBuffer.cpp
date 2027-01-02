#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_StreamMemoryBuffer.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

constexpr int kStreamTypeMemoryBuffer = 0;

struct StreamMemoryBufferParamsLayout {
    void   *data;           // +0x00
    int32_t size;           // +0x04
    uint8_t copyBuffer;     // +0x08
    uint8_t takeOwnership;  // +0x09
};

struct StreamMemoryBufferLayout {
    uint32_t vtable;      // +0x00
    int32_t  size;        // +0x04
    void    *buffer;      // +0x08
    uint8_t  ownsBuffer;  // +0x0C
    uint8_t  pad0D[3];    // +0x0D..+0x0F
};

struct StreamMemoryBufferCursorLayout {
    uint32_t                  vtable;    // +0x00
    StreamMemoryBufferLayout *stream;    // +0x04
    int32_t                   position;  // +0x08
};

static_assert(offsetof(StreamMemoryBufferParamsLayout, size) == 0x04, "params::size offset mismatch");
static_assert(offsetof(StreamMemoryBufferParamsLayout, copyBuffer) == 0x08, "params::copyBuffer offset mismatch");
static_assert(offsetof(StreamMemoryBufferParamsLayout, takeOwnership) == 0x09, "params::takeOwnership offset mismatch");
static_assert(sizeof(StreamMemoryBufferLayout) == 16, "StreamMemoryBufferLayout size mismatch");
static_assert(offsetof(StreamMemoryBufferLayout, buffer) == 0x08, "buffer offset mismatch");
static_assert(offsetof(StreamMemoryBufferLayout, ownsBuffer) == 0x0C, "ownsBuffer offset mismatch");
static_assert(sizeof(StreamMemoryBufferCursorLayout) == 12, "StreamMemoryBufferCursorLayout size mismatch");

void TraceScopeEnter()
{
    vox::VoxThread::GetCurThreadId();
    sub_BA06A0();
}

void TraceScopeExit()
{
    sub_BA06B0();
}

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::StreamMemoryBuffer::DestroyCursor  (binary VA: 0x103c230)
// Original: vox::StreamMemoryBuffer::DestroyCursor
// ----------------------------------------------------------------------------
int vox::StreamMemoryBuffer::DestroyCursor(vox::StreamMemoryBuffer::Self *self, vox::StreamCursorInterface::Self *cursor)
{
    (void)self;
    if (cursor != nullptr)
    {
        G4_VCALL<void>(cursor, 0);
        VoxFreeInternal(cursor);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::StreamMemoryBuffer::CreateNewCursor  (binary VA: 0x103c270)
// Original: vox::StreamMemoryBuffer::CreateNewCursor
// ----------------------------------------------------------------------------
uint32_t *vox::StreamMemoryBuffer::CreateNewCursor(vox::StreamMemoryBuffer::Self *self)
{
    auto *stream = reinterpret_cast<StreamMemoryBufferLayout *>(self);
    if (stream->buffer == nullptr)
        return nullptr;

    auto *cursor = reinterpret_cast<StreamMemoryBufferCursorLayout *>(VoxAllocInternal(
        sizeof(StreamMemoryBufferCursorLayout),
        0,
        static_cast<int>(reinterpret_cast<uintptr_t>("F:/G4/G4_UP8Shop/lib/vox/src/vox_stream_memorybuffer.cpp")),
        static_cast<int>(reinterpret_cast<uintptr_t>("CreateNewCursor")),
        69));
    cursor->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208DA88));
    cursor->stream = stream;
    cursor->position = 0;
    return reinterpret_cast<uint32_t *>(cursor);
}

// ----------------------------------------------------------------------------
// Function: vox::StreamMemoryBuffer::Destroy  (binary VA: 0x103c420)
// Original: vox::StreamMemoryBuffer::~StreamMemoryBuffer
// ----------------------------------------------------------------------------
void vox::StreamMemoryBuffer::Destroy(void **self)
{
    auto *stream = reinterpret_cast<StreamMemoryBufferLayout *>(self);
    stream->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208DA48));

    TraceScopeEnter();
    if (stream->buffer != nullptr && stream->ownsBuffer != 0)
        VoxFreeInternal(stream->buffer);
    TraceScopeExit();

    stream->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208CBA8));
}

// ----------------------------------------------------------------------------
// Function: vox::StreamMemoryBuffer::Destroy_ea103c4b0  (binary VA: 0x103c4b0)
// Original: vox::StreamMemoryBuffer::~StreamMemoryBuffer
// ----------------------------------------------------------------------------
void vox::StreamMemoryBuffer::Destroy_ea103c4b0(void **self)
{
    vox::StreamMemoryBuffer::Destroy(self);
    opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: vox::StreamMemoryBuffer::Construct  (binary VA: 0x103ca30)
// Original: vox::StreamMemoryBuffer::StreamMemoryBuffer
// ----------------------------------------------------------------------------
int vox::StreamMemoryBuffer::Construct(int selfAddr, int paramsAddr)
{
    auto *stream = reinterpret_cast<StreamMemoryBufferLayout *>(static_cast<uintptr_t>(static_cast<uint32_t>(selfAddr)));
    const auto *params = reinterpret_cast<const StreamMemoryBufferParamsLayout *>(static_cast<uintptr_t>(static_cast<uint32_t>(paramsAddr)));

    stream->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208DA48));
    stream->size = 0;
    stream->buffer = nullptr;
    stream->ownsBuffer = 1;

    TraceScopeEnter();
    if (params != nullptr)
    {
        stream->size = params->size;
        stream->ownsBuffer = (params->copyBuffer != 0) ? 1 : params->takeOwnership;

        if (params->copyBuffer == 0 || params->takeOwnership != 0)
        {
            stream->buffer = params->data;
        }
        else if (params->size > 0)
        {
            void *copyDest = reinterpret_cast<void *>(VoxAllocInternal(
                static_cast<size_t>(params->size),
                0,
                static_cast<int>(reinterpret_cast<uintptr_t>("F:/G4/G4_UP8Shop/lib/vox/src/vox_stream_memorybuffer.cpp")),
                static_cast<int>(reinterpret_cast<uintptr_t>("StreamMemoryBuffer")),
                42));
            stream->buffer = copyDest;
            if (copyDest != nullptr)
                std::memcpy(copyDest, params->data, static_cast<size_t>(stream->size));
            else
                stream->size = 0;
        }
    }
    TraceScopeExit();
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::StreamMemoryBuffer::GetType  (binary VA: 0x103cbd0)
// Original: vox::StreamMemoryBuffer::GetType
// ----------------------------------------------------------------------------
int vox::StreamMemoryBuffer::GetType()
{
    return kStreamTypeMemoryBuffer;
}
