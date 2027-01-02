#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_StreamNativeSegment.h"

#include <cstddef>
#include <cstdint>

namespace {

constexpr int kStreamTypeNativeSegment = -1;

struct StreamNativeSegmentParamsLayout {
    void   *sourceCursor;   // +0x00
    int32_t segmentOffset;  // +0x04
    int32_t segmentSize;    // +0x08
};

struct StreamNativeSegmentLayout {
    uint32_t                        vtable;  // +0x00
    int32_t                         size;    // +0x04
    StreamNativeSegmentParamsLayout params;  // +0x08..+0x13
};

static_assert(sizeof(StreamNativeSegmentParamsLayout) == 12, "StreamNativeSegmentParamsLayout size mismatch");
static_assert(sizeof(StreamNativeSegmentLayout) == 20, "StreamNativeSegmentLayout size mismatch");
static_assert(offsetof(StreamNativeSegmentLayout, params) == 0x08, "params offset mismatch");

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::StreamNativeSegment::DestroyCursor  (binary VA: 0x103cfd0)
// Original: vox::StreamNativeSegment::DestroyCursor
// ----------------------------------------------------------------------------
int vox::StreamNativeSegment::DestroyCursor(vox::StreamNativeSegment::Self *self, vox::StreamCursorInterface::Self *cursor)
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
// Function: vox::StreamNativeSegment::Construct  (binary VA: 0x103d010)
// Original: vox::StreamNativeSegment::StreamNativeSegment
// ----------------------------------------------------------------------------
uint32_t *vox::StreamNativeSegment::Construct(uint32_t *selfPtr, uint32_t *paramsPtr)
{
    auto *stream = reinterpret_cast<StreamNativeSegmentLayout *>(selfPtr);
    const auto *params = reinterpret_cast<const StreamNativeSegmentParamsLayout *>(paramsPtr);

    stream->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208DAE8));
    stream->params.sourceCursor = params->sourceCursor;
    stream->params.segmentOffset = params->segmentOffset;
    stream->params.segmentSize = params->segmentSize;
    stream->size = params->segmentSize;
    return selfPtr;
}

// ----------------------------------------------------------------------------
// Function: vox::StreamNativeSegment::CreateNewCursor  (binary VA: 0x103d0b0)
// Original: vox::StreamNativeSegment::CreateNewCursor
// ----------------------------------------------------------------------------
vox::StreamNativeSegmentCursor::Self *vox::StreamNativeSegment::CreateNewCursor(vox::StreamNativeSegment::Self *self)
{
    auto *stream = reinterpret_cast<StreamNativeSegmentLayout *>(self);
    if (stream->params.segmentSize <= 0)
        return nullptr;

    auto *cursor = reinterpret_cast<vox::StreamNativeSegmentCursor::Self *>(VoxAllocInternal(
        16,
        0,
        static_cast<int>(reinterpret_cast<uintptr_t>("F:/G4/G4_UP8Shop/lib/vox/src/vox_stream_native_segment.cpp")),
        static_cast<int>(reinterpret_cast<uintptr_t>("CreateNewCursor")),
        27));
    vox::StreamNativeSegmentCursor::Construct(cursor, self);
    return cursor;
}

// ----------------------------------------------------------------------------
// Function: vox::StreamNativeSegment::GetType  (binary VA: 0x103d130)
// Original: vox::StreamNativeSegment::GetType
// ----------------------------------------------------------------------------
int vox::StreamNativeSegment::GetType()
{
    return kStreamTypeNativeSegment;
}

// ----------------------------------------------------------------------------
// Function: vox::StreamNativeSegment::Destroy  (binary VA: 0x103d150)
// Original: vox::StreamNativeSegment::~StreamNativeSegment
// ----------------------------------------------------------------------------
void vox::StreamNativeSegment::Destroy(vox::StreamNativeSegment::Self *self)
{
    auto *stream = reinterpret_cast<StreamNativeSegmentLayout *>(self);
    stream->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208CBA8));
}

// ----------------------------------------------------------------------------
// Function: vox::StreamNativeSegment::Destroy_ea103d170  (binary VA: 0x103d170)
// Original: vox::StreamNativeSegment::~StreamNativeSegment
// ----------------------------------------------------------------------------
void vox::StreamNativeSegment::Destroy_ea103d170(vox::StreamNativeSegment::Self *self)
{
    auto *stream = reinterpret_cast<StreamNativeSegmentLayout *>(self);
    stream->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208CBA8));
    opDelete(self);
}
