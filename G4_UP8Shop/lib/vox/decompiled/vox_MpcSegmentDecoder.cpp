#include "Core/Utils/DecompTypes.h"
#include "vox_MpcSegmentDecoder.h"

#include <cstddef>
#include <cstdint>

namespace {

struct MpcSegmentDecoderLayout {
    void *decoder;        // +0x00 (DecoderMPC8 *)
    void *decoderCursor;  // +0x04 (DecoderMPC8Cursor *)
    void *stream;         // +0x08 (StreamNativeSegment *)
    void *streamCursor;   // +0x0c (StreamNativeSegmentCursor *)
};
static_assert(offsetof(MpcSegmentDecoderLayout, decoder) == 0x00, "decoder offset mismatch");
static_assert(offsetof(MpcSegmentDecoderLayout, decoderCursor) == 0x04, "decoderCursor offset mismatch");
static_assert(offsetof(MpcSegmentDecoderLayout, stream) == 0x08, "stream offset mismatch");
static_assert(offsetof(MpcSegmentDecoderLayout, streamCursor) == 0x0C, "streamCursor offset mismatch");

// Profile scope hooks (no-op stubs in release build).
void EnterProfileScope(const char *scopeName, pthread_t threadId)
{
    sub_BA06A0(scopeName, threadId);
}

void LeaveProfileScope(const char *scopeName, pthread_t threadId)
{
    sub_BA06B0(scopeName, threadId);
}

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::MpcSegmentDecoder::Destroy  (binary VA: 0xffa650)
// Original: vox::MpcSegmentDecoder::~MpcSegmentDecoder
// ----------------------------------------------------------------------------
void vox::MpcSegmentDecoder::Destroy(vox::MpcSegmentDecoder::Self *self)
{
    auto *segDecoder = reinterpret_cast<MpcSegmentDecoderLayout *>(self);
    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("MpcSegmentDecoder::~MpcSegmentDecoder", threadId);

    if (segDecoder->stream != nullptr)
    {
        G4_VCALL<void>(segDecoder->stream, 0x14, segDecoder->streamCursor);
        segDecoder->streamCursor = nullptr;
    }

    if (segDecoder->decoder != nullptr)
    {
        G4_VCALL<void>(segDecoder->decoder, 0x18, segDecoder->decoderCursor);
        segDecoder->decoderCursor = nullptr;

        if (segDecoder->decoder != nullptr)
        {
            G4_VCALL<void>(segDecoder->decoder, 0x00);
            VoxFreeInternal(segDecoder->decoder);
        }
        segDecoder->decoder = nullptr;
    }

    LeaveProfileScope("MpcSegmentDecoder::~MpcSegmentDecoder", threadId);
}
