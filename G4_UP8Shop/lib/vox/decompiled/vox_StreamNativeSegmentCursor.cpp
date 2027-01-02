#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_StreamNativeSegmentCursor.h"

#include <cstddef>
#include <cstdint>

namespace {

constexpr int kSeekSet = 0;
constexpr int kSeekCur = 1;
constexpr int kSeekEnd = 2;

constexpr int kVtableCursorSeek = 16;
constexpr int kVtableCursorRead = 28;

struct NativeSegmentDescriptor {
    void   *sourceCursor;   // +0x00
    int32_t segmentOffset;  // +0x04
    int32_t segmentSize;    // +0x08
};

struct StreamNativeSegmentCursorLayout {
    uint32_t                    vtable;      // +0x00
    vox::StreamInterface::Self *stream;      // +0x04
    NativeSegmentDescriptor    *descriptor;  // +0x08 (points to stream + 8)
    int32_t                     position;    // +0x0C
};

static_assert(sizeof(NativeSegmentDescriptor) == 12, "NativeSegmentDescriptor size mismatch");
static_assert(sizeof(StreamNativeSegmentCursorLayout) == 16, "StreamNativeSegmentCursorLayout size mismatch");
static_assert(offsetof(StreamNativeSegmentCursorLayout, descriptor) == 0x08, "descriptor offset mismatch");
static_assert(offsetof(StreamNativeSegmentCursorLayout, position) == 0x0C, "position offset mismatch");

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
// Function: vox::StreamNativeSegmentCursor::EndOfStream  (binary VA: 0x103cc60)
// Original: vox::StreamNativeSegmentCursor::EndOfStream
// ----------------------------------------------------------------------------
bool vox::StreamNativeSegmentCursor::EndOfStream(vox::StreamNativeSegmentCursor::Self *self)
{
    auto *cursor = reinterpret_cast<const StreamNativeSegmentCursorLayout *>(self);
    TraceScopeEnter();

    bool atEnd = true;
    const NativeSegmentDescriptor *desc = cursor->descriptor;
    if (desc->sourceCursor != nullptr && cursor->position < desc->segmentSize)
        atEnd = (cursor->position == -1);

    TraceScopeExit();
    return atEnd;
}

// ----------------------------------------------------------------------------
// Function: vox::StreamNativeSegmentCursor::Read  (binary VA: 0x103ccf0)
// Original: vox::StreamNativeSegmentCursor::Read
// ----------------------------------------------------------------------------
int vox::StreamNativeSegmentCursor::Read(vox::StreamNativeSegmentCursor::Self *self, uint8_t *buffer, int byteCount)
{
    auto *cursor = reinterpret_cast<StreamNativeSegmentCursorLayout *>(self);
    TraceScopeEnter();

    int bytesRead = 0;
    NativeSegmentDescriptor *desc = cursor->descriptor;
    if (byteCount > 0 && desc->sourceCursor != nullptr &&
        cursor->position >= 0 && cursor->position < desc->segmentSize)
    {
        if (G4_VCALL<int>(desc->sourceCursor, kVtableCursorSeek, desc->segmentOffset + cursor->position, kSeekSet) != -1)
        {
            const int remaining = desc->segmentSize - cursor->position;
            const int readLen = (cursor->position + byteCount <= desc->segmentSize) ? byteCount : remaining;
            bytesRead = G4_VCALL<int>(desc->sourceCursor, kVtableCursorRead, buffer, readLen);
            cursor->position += bytesRead;
        }
    }

    TraceScopeExit();
    return bytesRead;
}

// ----------------------------------------------------------------------------
// Function: vox::StreamNativeSegmentCursor::Tell  (binary VA: 0x103ce00)
// Original: vox::StreamNativeSegmentCursor::Tell
// ----------------------------------------------------------------------------
int vox::StreamNativeSegmentCursor::Tell(vox::StreamNativeSegmentCursor::Self *self)
{
    auto *cursor = reinterpret_cast<const StreamNativeSegmentCursorLayout *>(self);
    TraceScopeEnter();

    const int pos = (cursor->descriptor->sourceCursor != nullptr) ? cursor->position : -1;

    TraceScopeExit();
    return pos;
}

// ----------------------------------------------------------------------------
// Function: vox::StreamNativeSegmentCursor::Seek  (binary VA: 0x103ce80)
// Original: vox::StreamNativeSegmentCursor::Seek
// ----------------------------------------------------------------------------
int vox::StreamNativeSegmentCursor::Seek(vox::StreamNativeSegmentCursor::Self *self, int offset, int origin)
{
    auto *cursor = reinterpret_cast<StreamNativeSegmentCursorLayout *>(self);
    TraceScopeEnter();

    int result = -1;
    NativeSegmentDescriptor *desc = cursor->descriptor;
    if (desc->sourceCursor != nullptr)
    {
        int targetPos = cursor->position;
        switch (origin)
        {
            case kSeekCur:
                targetPos += offset;
                break;
            case kSeekEnd:
                targetPos = desc->segmentSize - offset;
                break;
            case kSeekSet:
                targetPos = offset;
                break;
            default:
                break;
        }

        if (targetPos >= 0 && targetPos <= desc->segmentSize &&
            G4_VCALL<int>(desc->sourceCursor, kVtableCursorSeek, targetPos + desc->segmentOffset, kSeekSet) == 0)
        {
            cursor->position = targetPos;
            result = 0;
        }
    }

    TraceScopeExit();
    return result;
}

// ----------------------------------------------------------------------------
// Function: vox::StreamNativeSegmentCursor::Shutdown  (binary VA: 0x103cf70)
// Original: vox::StreamNativeSegmentCursor::Shutdown
// ----------------------------------------------------------------------------
void vox::StreamNativeSegmentCursor::Shutdown()
{
    TraceScopeEnter();
    TraceScopeExit();
}

// ----------------------------------------------------------------------------
// Function: vox::StreamNativeSegmentCursor::Construct  (binary VA: 0x103d070)
// Original: vox::StreamNativeSegmentCursor::StreamNativeSegmentCursor
// ----------------------------------------------------------------------------
vox::StreamNativeSegmentCursor::Self *vox::StreamNativeSegmentCursor::Construct(
    vox::StreamNativeSegmentCursor::Self *self,
    vox::StreamInterface::Self *stream)
{
    auto *cursor = reinterpret_cast<StreamNativeSegmentCursorLayout *>(self);
    cursor->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208DB28));
    cursor->stream = stream;
    cursor->descriptor = reinterpret_cast<NativeSegmentDescriptor *>(reinterpret_cast<char *>(stream) + 8);
    cursor->position = 0;
    return self;
}

// ----------------------------------------------------------------------------
// Function: vox::StreamNativeSegmentCursor::IsSeekable  (binary VA: 0x103d140)
// Original: vox::StreamNativeSegmentCursor::IsSeekable
// ----------------------------------------------------------------------------
int vox::StreamNativeSegmentCursor::IsSeekable()
{
    return 1;
}

// ----------------------------------------------------------------------------
// Function: vox::StreamNativeSegmentCursor::Destroy  (binary VA: 0x103d1a0)
// Original: vox::StreamNativeSegmentCursor::~StreamNativeSegmentCursor
// ----------------------------------------------------------------------------
void vox::StreamNativeSegmentCursor::Destroy(vox::StreamNativeSegmentCursor::Self *self)
{
    auto *cursor = reinterpret_cast<StreamNativeSegmentCursorLayout *>(self);
    cursor->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208DB28));
    reinterpret_cast<vox::StreamNativeSegmentCursor *>(self)->Shutdown();
    cursor->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208CB48));
}

// ----------------------------------------------------------------------------
// Function: vox::StreamNativeSegmentCursor::Destroy_ea103d1f0  (binary VA: 0x103d1f0)
// Original: vox::StreamNativeSegmentCursor::~StreamNativeSegmentCursor
// ----------------------------------------------------------------------------
void vox::StreamNativeSegmentCursor::Destroy_ea103d1f0(vox::StreamNativeSegmentCursor::Self *self)
{
    vox::StreamNativeSegmentCursor::Destroy(self);
    opDelete(self);
}
