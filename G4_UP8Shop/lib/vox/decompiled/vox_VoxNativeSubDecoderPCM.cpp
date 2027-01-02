#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_VoxNativeSubDecoderPCM.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

struct IntVectorLayout {
    int32_t *begin;
    int32_t *end;
    int32_t *cap;
};
static_assert(sizeof(IntVectorLayout) == 12, "IntVectorLayout size mismatch");

struct CueTableLayout {
    IntVectorLayout *entries;
};

struct AudioSegmentEntryLayout {
    uint32_t dataOffset;     // +0x00
    uint32_t dataSize;       // +0x04
    int32_t  sampleCount;    // +0x08
    uint32_t reserved0C[3];  // +0x0c..+0x17
};
static_assert(sizeof(AudioSegmentEntryLayout) == 24, "AudioSegmentEntryLayout size mismatch");

struct AudioSegmentsTableLayout {
    uint32_t                 reserved00;
    AudioSegmentEntryLayout *segments; // +0x04
};

struct SegmentStateLayout {
    int32_t  segmentId;           // +0x00
    int32_t  role;                // +0x04 (1=current, 2=old, 3=dying)
    uint32_t bytePos;             // +0x08
    uint32_t samplePos;           // +0x0c
    uint32_t loopStartSample;     // +0x10
    uint32_t loopEndSample;       // +0x14
    uint32_t totalLoops;          // +0x18
    uint32_t remainingLoops;      // +0x1c
    uint32_t playTailAfterLoop;   // +0x20
    int32_t  lifeState;           // +0x24
    int32_t  fadeFields[5];       // +0x28..+0x3b
    int32_t  decodingBufferIdx;   // +0x3c
    uint8_t  isBufferPositioned;  // +0x40
    uint8_t  isDirty;             // +0x41
    uint8_t  pad42[2];            // +0x42..+0x43
};
static_assert(sizeof(SegmentStateLayout) == 0x44, "SegmentStateLayout size mismatch");

struct VoxNativeSubDecoderPCMLayout {
    void                     *vtable;                   // +0x00
    void                     *streamCursor;             // +0x04
    uint16_t                  formatTag;                // +0x08
    int16_t                   channels;                 // +0x0a
    int32_t                   sampleRate;               // +0x0c
    int16_t                   blockAlign;               // +0x10
    int16_t                   bitsPerSample;            // +0x12
    uint32_t                  dataStartOffset;          // +0x14
    AudioSegmentsTableLayout *audioSegments;            // +0x18
    void                     *transitionRules;          // +0x1c
    void                     *states;                   // +0x20
    void                     *transitionMatrix;         // +0x24
    void                     *stateNameMap;             // +0x28
    CueTableLayout           *segmentCues;              // +0x2c
    uint32_t                  baseFields30[60];         // +0x30..+0x11f
    SegmentStateLayout        currentSegment;           // +0x120..+0x163
    int32_t                   transitionSyncSample;     // +0x164
    int32_t                   segmentStartOffsetFrames; // +0x168
    uint8_t                   hasData;                  // +0x16c
    uint8_t                   isInError;                // +0x16d
};
static_assert(offsetof(VoxNativeSubDecoderPCMLayout, blockAlign) == 0x10, "blockAlign offset mismatch");
static_assert(offsetof(VoxNativeSubDecoderPCMLayout, audioSegments) == 0x18, "audioSegments offset mismatch");
static_assert(offsetof(VoxNativeSubDecoderPCMLayout, segmentCues) == 0x2C, "segmentCues offset mismatch");
static_assert(offsetof(VoxNativeSubDecoderPCMLayout, currentSegment) == 0x120, "currentSegment offset mismatch");
static_assert(offsetof(VoxNativeSubDecoderPCMLayout, segmentStartOffsetFrames) == 0x168, "segmentStartOffsetFrames offset mismatch");
static_assert(offsetof(VoxNativeSubDecoderPCMLayout, isInError) == 0x16D, "isInError offset mismatch");

void EnterProfileScope(const char *scopeName, pthread_t threadId)
{
    sub_BA06A0(scopeName, threadId);
}

void LeaveProfileScope(const char *scopeName, pthread_t threadId)
{
    sub_BA06B0(scopeName, threadId);
}

void EnsureStreamPosition(void *streamCursor, uint32_t targetOffset)
{
    if (G4_VCALL<uint32_t>(streamCursor, 0x18) != targetOffset)
    {
        G4_VCALL<void>(streamCursor, 0x10, targetOffset, 0);
    }
}

uint32_t GetLastCueSample(const VoxNativeSubDecoderPCMLayout *subDec, int32_t segmentId)
{
    const IntVectorLayout &cues = subDec->segmentCues->entries[segmentId];
    const int32_t count = static_cast<int32_t>(cues.end - cues.begin);
    return static_cast<uint32_t>(cues.begin[count - 1]);
}

bool AdvanceSegmentLoopState(
    VoxNativeSubDecoderPCMLayout *subDec,
    SegmentStateLayout &seg,
    uint32_t bytesPerFrame,
    uint32_t &endByteLimit,
    bool alwaysUpdateOnLoopEnd)
{
    const uint32_t curSample = seg.bytePos / bytesPerFrame;
    seg.samplePos = curSample;
    if (curSample <= seg.loopEndSample)
        return true;

    const uint32_t remLoops = seg.remainingLoops;
    if ((seg.totalLoops >> 1) != 0 && seg.totalLoops == remLoops)
    {
        seg.loopStartSample = static_cast<uint32_t>(subDec->segmentCues->entries[seg.segmentId].begin[1]);
    }

    seg.remainingLoops = remLoops - 1;
    if (seg.remainingLoops == 0)
    {
        if (seg.playTailAfterLoop == 1)
        {
            seg.loopEndSample = GetLastCueSample(subDec, seg.segmentId);
            endByteLimit = bytesPerFrame * (seg.loopEndSample + 1);
        }

        if (alwaysUpdateOnLoopEnd || seg.role == 1)
        {
            vox::VoxNativeSubDecoder::UpdateSegmentsStates(
                reinterpret_cast<vox::VoxNativeSubDecoder::Self *>(subDec));
            endByteLimit = bytesPerFrame * (seg.loopEndSample + 1);
        }
    }

    if (seg.lifeState == 3)
    {
        if (seg.remainingLoops != 0)
        {
            G4_VCALL<void>(subDec, 0x24, -1, &seg);
        }
    }
    else if (seg.lifeState == 4 && seg.samplePos > seg.loopEndSample)
    {
        seg.lifeState = 1;
        return false;
    }

    return true;
}

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderPCM::Destroy  (binary VA: 0xffd840)
// Original: vox::VoxNativeSubDecoderPCM::~VoxNativeSubDecoderPCM
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoderPCM::Destroy(vox::VoxNativeSubDecoderPCM::Self *self)
{
    auto *subDec = reinterpret_cast<VoxNativeSubDecoderPCMLayout *>(self);
    subDec->vtable = &off_208D1C8;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderPCM::SetCurrentSegmentInitialPosition  (binary VA: 0xffd860)
// Original: vox::VoxNativeSubDecoderPCM::SetCurrentSegmentInitialPosition
// ----------------------------------------------------------------------------
vox::VoxNativeSubDecoderPCM::Self *vox::VoxNativeSubDecoderPCM::SetCurrentSegmentInitialPosition(
    vox::VoxNativeSubDecoderPCM::Self *self,
    unsigned int samplePos)
{
    auto *subDec = reinterpret_cast<VoxNativeSubDecoderPCMLayout *>(self);
    subDec->currentSegment.bytePos = samplePos * static_cast<uint32_t>(subDec->blockAlign);
    return self;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderPCM::Destroy_eaffd880  (binary VA: 0xffd880)
// Original: vox::VoxNativeSubDecoderPCM::~VoxNativeSubDecoderPCM
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoderPCM::Destroy_eaffd880(vox::VoxNativeSubDecoderPCM::Self *self)
{
    vox::VoxNativeSubDecoderPCM::Destroy(self);
    opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderPCM::Seek  (binary VA: 0xffd930)
// Original: vox::VoxNativeSubDecoderPCM::Seek(int, vox::SegmentState *)
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderPCM::Seek(int selfRaw, int samplePos, uint32_t *segStateRaw)
{
    auto *subDec = reinterpret_cast<VoxNativeSubDecoderPCMLayout *>(static_cast<uintptr_t>(selfRaw));
    auto *seg = reinterpret_cast<SegmentStateLayout *>(segStateRaw);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("VoxNativeSubDecoderPCM::Seek", threadId);

    const int32_t targetSample = (samplePos < 0) ? static_cast<int32_t>(seg->loopStartSample) : samplePos;
    const AudioSegmentEntryLayout &segInfo = subDec->audioSegments->segments[seg->segmentId];

    int32_t result = -1;
    if (targetSample <= segInfo.sampleCount)
    {
        const uint32_t bytePos = static_cast<uint32_t>(targetSample * subDec->blockAlign);
        result = G4_VCALL<int32_t>(
            subDec->streamCursor,
            0x10,
            segInfo.dataOffset + bytePos + subDec->dataStartOffset,
            0);
        if (result == 0)
        {
            seg->bytePos = bytePos;
            seg->samplePos = static_cast<uint32_t>(targetSample);
        }
    }

    LeaveProfileScope("VoxNativeSubDecoderPCM::Seek", threadId);
    return result;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderPCM::DecodeCurrentSegmentWithOffset  (binary VA: 0xffda20)
// Original: vox::VoxNativeSubDecoderPCM::DecodeCurrentSegmentWithOffset
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderPCM::DecodeCurrentSegmentWithOffset(
    vox::VoxNativeSubDecoderPCM::Self *self,
    char *outBuf,
    int sizeBytes)
{
    auto *subDec = reinterpret_cast<VoxNativeSubDecoderPCMLayout *>(self);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("VoxNativeSubDecoderPCM::DecodeCurrentSegmentWithOffset", threadId);

    const uint32_t bytesPerFrame = static_cast<uint32_t>(subDec->blockAlign);
    const uint32_t segDataOffset = subDec->audioSegments->segments[subDec->currentSegment.segmentId].dataOffset;
    int32_t bytesWritten = 0;

    if (subDec->segmentStartOffsetFrames > 0)
    {
        bytesWritten = subDec->segmentStartOffsetFrames * static_cast<int32_t>(bytesPerFrame);
        std::memset(outBuf, 0, static_cast<size_t>(bytesWritten));
        subDec->segmentStartOffsetFrames = 0;
    }

    EnsureStreamPosition(
        subDec->streamCursor,
        subDec->dataStartOffset + subDec->currentSegment.bytePos + segDataOffset);

    uint32_t endByteLimit = bytesPerFrame * (subDec->currentSegment.loopEndSample + 1);
    while (bytesWritten < sizeBytes)
    {
        const uint32_t remainingRequest = static_cast<uint32_t>(sizeBytes - bytesWritten);
        int32_t bytesRead = 0;
        if (remainingRequest + subDec->currentSegment.bytePos <= endByteLimit)
        {
            bytesRead = G4_VCALL<int32_t>(
                subDec->streamCursor,
                0x1C,
                outBuf + bytesWritten,
                remainingRequest);
            subDec->currentSegment.bytePos += static_cast<uint32_t>(bytesRead);
        }
        else
        {
            bytesRead = G4_VCALL<int32_t>(
                subDec->streamCursor,
                0x1C,
                outBuf + bytesWritten,
                endByteLimit - subDec->currentSegment.bytePos);
            subDec->currentSegment.bytePos = endByteLimit;
        }

        if (bytesRead <= 0)
        {
            subDec->isInError = 1;
            subDec->currentSegment.lifeState = 1;
            break;
        }

        bytesWritten += bytesRead;
        if (!AdvanceSegmentLoopState(subDec, subDec->currentSegment, bytesPerFrame, endByteLimit, true))
            break;
    }

    LeaveProfileScope("VoxNativeSubDecoderPCM::DecodeCurrentSegmentWithOffset", threadId);
    return bytesWritten;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderPCM::DecodeSegment  (binary VA: 0xffdcf0)
// Original: vox::VoxNativeSubDecoderPCM::DecodeSegment
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderPCM::DecodeSegment(
    vox::VoxNativeSubDecoder::Self *self,
    int outBufRaw,
    int sizeBytes,
    uint32_t *segStateRaw)
{
    auto *subDec = reinterpret_cast<VoxNativeSubDecoderPCMLayout *>(self);
    auto *seg = reinterpret_cast<SegmentStateLayout *>(segStateRaw);
    auto *outBuf = reinterpret_cast<char *>(static_cast<uintptr_t>(outBufRaw));

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("VoxNativeSubDecoderPCM::DecodeSegment", threadId);

    const uint32_t bytesPerFrame = static_cast<uint32_t>(subDec->blockAlign);
    const uint32_t segDataOffset = subDec->audioSegments->segments[seg->segmentId].dataOffset;
    EnsureStreamPosition(subDec->streamCursor, subDec->dataStartOffset + segDataOffset + seg->bytePos);

    int32_t bytesWritten = 0;
    uint32_t endByteLimit = bytesPerFrame * (seg->loopEndSample + 1);
    while (bytesWritten < sizeBytes)
    {
        const uint32_t remainingRequest = static_cast<uint32_t>(sizeBytes - bytesWritten);
        int32_t bytesRead = 0;
        if (remainingRequest + seg->bytePos <= endByteLimit)
        {
            bytesRead = G4_VCALL<int32_t>(
                subDec->streamCursor,
                0x1C,
                outBuf + bytesWritten,
                remainingRequest);
            seg->bytePos += static_cast<uint32_t>(bytesRead);
        }
        else
        {
            bytesRead = G4_VCALL<int32_t>(
                subDec->streamCursor,
                0x1C,
                outBuf + bytesWritten,
                endByteLimit - seg->bytePos);
            seg->bytePos = endByteLimit;
        }

        if (bytesRead <= 0)
        {
            subDec->isInError = 1;
            seg->lifeState = 1;
            break;
        }

        bytesWritten += bytesRead;
        if (!AdvanceSegmentLoopState(subDec, *seg, bytesPerFrame, endByteLimit, false))
            break;
    }

    if (seg->role == 3)
    {
        seg->lifeState = 1;
    }

    LeaveProfileScope("VoxNativeSubDecoderPCM::DecodeSegment", threadId);
    return bytesWritten;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderPCM::EmulateDecodeCurrentSegmentWithOffset  (binary VA: 0xffdf70)
// Original: vox::VoxNativeSubDecoderPCM::EmulateDecodeCurrentSegmentWithOffset
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderPCM::EmulateDecodeCurrentSegmentWithOffset(
    vox::VoxNativeSubDecoderPCM::Self *self,
    int sizeBytes)
{
    auto *subDec = reinterpret_cast<VoxNativeSubDecoderPCMLayout *>(self);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("VoxNativeSubDecoderPCM::EmulateDecodeCurrentSegmentWithOffset", threadId);

    const uint32_t bytesPerFrame = static_cast<uint32_t>(subDec->blockAlign);
    const uint32_t segDataOffset = subDec->audioSegments->segments[subDec->currentSegment.segmentId].dataOffset;
    int32_t bytesAdvanced = 0;

    if (subDec->segmentStartOffsetFrames > 0)
    {
        bytesAdvanced = subDec->segmentStartOffsetFrames * static_cast<int32_t>(bytesPerFrame);
        subDec->segmentStartOffsetFrames = 0;
    }

    EnsureStreamPosition(
        subDec->streamCursor,
        subDec->currentSegment.bytePos + segDataOffset + subDec->dataStartOffset);

    uint32_t endByteLimit = bytesPerFrame * (subDec->currentSegment.loopEndSample + 1);
    while (bytesAdvanced < sizeBytes)
    {
        const uint32_t remainingRequest = static_cast<uint32_t>(sizeBytes - bytesAdvanced);
        int32_t stepBytes = 0;
        if (remainingRequest + subDec->currentSegment.bytePos <= endByteLimit)
        {
            stepBytes = static_cast<int32_t>(remainingRequest);
            G4_VCALL<void>(subDec->streamCursor, 0x10, stepBytes, 1);
            subDec->currentSegment.bytePos += remainingRequest;
        }
        else
        {
            stepBytes = static_cast<int32_t>(endByteLimit - subDec->currentSegment.bytePos);
            G4_VCALL<void>(subDec->streamCursor, 0x10, stepBytes, 1);
            subDec->currentSegment.bytePos = endByteLimit;
        }

        if (stepBytes <= 0)
        {
            subDec->isInError = 1;
            subDec->currentSegment.lifeState = 1;
            break;
        }

        bytesAdvanced += stepBytes;
        if (!AdvanceSegmentLoopState(subDec, subDec->currentSegment, bytesPerFrame, endByteLimit, true))
            break;
    }

    LeaveProfileScope("VoxNativeSubDecoderPCM::EmulateDecodeCurrentSegmentWithOffset", threadId);
    return bytesAdvanced;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderPCM::EmulateDecodeSegment  (binary VA: 0xffe220)
// Original: vox::VoxNativeSubDecoderPCM::EmulateDecodeSegment
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderPCM::EmulateDecodeSegment(
    vox::VoxNativeSubDecoder::Self *self,
    int sizeBytes,
    uint32_t *segStateRaw)
{
    auto *subDec = reinterpret_cast<VoxNativeSubDecoderPCMLayout *>(self);
    auto *seg = reinterpret_cast<SegmentStateLayout *>(segStateRaw);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("VoxNativeSubDecoderPCM::EmulateDecodeSegment", threadId);

    const uint32_t bytesPerFrame = static_cast<uint32_t>(subDec->blockAlign);
    const uint32_t segDataOffset = subDec->audioSegments->segments[seg->segmentId].dataOffset;
    EnsureStreamPosition(subDec->streamCursor, subDec->dataStartOffset + segDataOffset + seg->bytePos);

    int32_t bytesAdvanced = 0;
    uint32_t endByteLimit = bytesPerFrame * (seg->loopEndSample + 1);
    while (bytesAdvanced < sizeBytes)
    {
        const uint32_t remainingRequest = static_cast<uint32_t>(sizeBytes - bytesAdvanced);
        int32_t stepBytes = 0;
        if (remainingRequest + seg->bytePos <= endByteLimit)
        {
            stepBytes = static_cast<int32_t>(remainingRequest);
            G4_VCALL<void>(subDec->streamCursor, 0x10, stepBytes, 1);
            seg->bytePos += remainingRequest;
        }
        else
        {
            stepBytes = static_cast<int32_t>(endByteLimit - seg->bytePos);
            G4_VCALL<void>(subDec->streamCursor, 0x10, stepBytes, 1);
            seg->bytePos = endByteLimit;
        }

        if (stepBytes <= 0)
        {
            subDec->isInError = 1;
            seg->lifeState = 1;
            break;
        }

        bytesAdvanced += stepBytes;
        if (!AdvanceSegmentLoopState(subDec, *seg, bytesPerFrame, endByteLimit, false))
            break;
    }

    if (seg->role == 3)
    {
        seg->lifeState = 1;
    }

    LeaveProfileScope("VoxNativeSubDecoderPCM::EmulateDecodeSegment", threadId);
    return bytesAdvanced;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderPCM::Reset  (binary VA: 0xffe4a0)
// Original: vox::VoxNativeSubDecoderPCM::Reset
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoderPCM::Reset(vox::NativePlaylistsManager::Self **self)
{
    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("VoxNativeSubDecoderPCM::Reset", threadId);

    vox::VoxNativeSubDecoder::Reset(self);

    LeaveProfileScope("VoxNativeSubDecoderPCM::Reset", threadId);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderPCM::Construct  (binary VA: 0xffe550)
// Original: vox::VoxNativeSubDecoderPCM::VoxNativeSubDecoderPCM
// ----------------------------------------------------------------------------
void (**vox::VoxNativeSubDecoderPCM::Construct(
    uint32_t *selfRaw,
    int streamCursorRaw,
    uint32_t *nativeChunksRaw,
    int statesRaw,
    int audioSegmentsRaw,
    int segmentCuesRaw,
    int transitionRulesRaw,
    int transitionMatrixRaw,
    int stateNameMapRaw,
    int playlistsManagerRaw))(vox::VoxNativeSubDecoderPCM::Self *self)
{
    vox::VoxNativeSubDecoder::Construct(
        static_cast<int>(reinterpret_cast<uintptr_t>(selfRaw)),
        streamCursorRaw,
        nativeChunksRaw,
        statesRaw,
        audioSegmentsRaw,
        segmentCuesRaw,
        transitionRulesRaw,
        transitionMatrixRaw,
        stateNameMapRaw,
        playlistsManagerRaw);
    *reinterpret_cast<void **>(selfRaw) = &off_208D3C8;
    return reinterpret_cast<void (**)(vox::VoxNativeSubDecoderPCM::Self *)>(&off_208D3C8);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderPCM::GetState  (binary VA: 0xffe5d0)
// Original: vox::VoxNativeSubDecoderPCM::GetState
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoderPCM::GetState(
    vox::NativePlaylistsManager::Self **self,
    vox::NativePlaylistsManager::Self **outState)
{
    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("VoxNativeSubDecoderPCM::GetState", threadId);

    vox::VoxNativeSubDecoder::GetState(self, outState);

    LeaveProfileScope("VoxNativeSubDecoderPCM::GetState", threadId);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderPCM::SetState  (binary VA: 0xffe640)
// Original: vox::VoxNativeSubDecoderPCM::SetState
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoderPCM::SetState(
    vox::NativePlaylistsManager::Self **self,
    vox::NativePlaylistsManager::Self **inState)
{
    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("VoxNativeSubDecoderPCM::SetState", threadId);

    vox::VoxNativeSubDecoder::SetState(self, inState);

    LeaveProfileScope("VoxNativeSubDecoderPCM::SetState", threadId);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderPCM::Seek  (binary VA: 0xffe6b0)
// Original: vox::VoxNativeSubDecoderPCM::Seek(unsigned int)
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderPCM::Seek()
{
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderPCM::GetDecodingBuffer  (binary VA: 0xffe6c0)
// Original: vox::VoxNativeSubDecoderPCM::GetDecodingBuffer
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderPCM::GetDecodingBuffer()
{
    return -1;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderPCM::ReleaseDecodingBuffer  (binary VA: 0xffe6d0)
// Original: vox::VoxNativeSubDecoderPCM::ReleaseDecodingBuffer
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoderPCM::ReleaseDecodingBuffer()
{
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderPCM::SetDecodingBufferToSegmentPosition  (binary VA: 0xffe6e0)
// Original: vox::VoxNativeSubDecoderPCM::SetDecodingBufferToSegmentPosition
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoderPCM::SetDecodingBufferToSegmentPosition()
{
}
