#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_VoxNativeSubDecoderMSADPCM.h"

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
    uint32_t sampleCount;    // +0x08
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

struct MsAdpcmFormatExtLayout {
    uint16_t extraSize;           // +0x00
    int16_t  samplesPerBlock;     // +0x02
    uint16_t numCoeff;            // +0x04
    int16_t  coeffPairs[14];      // +0x06 (pairs of coeff1, coeff2)
};
static_assert(offsetof(MsAdpcmFormatExtLayout, samplesPerBlock) == 0x02, "samplesPerBlock offset mismatch");
static_assert(offsetof(MsAdpcmFormatExtLayout, coeffPairs) == 0x06, "coeffPairs offset mismatch");

struct MsAdpcmChannelBlockState {
    uint8_t  blockPredictor;      // +0x00
    uint8_t  pad01;               // +0x01
    uint16_t delta;               // +0x02
    int16_t  sample1;             // +0x04
    int16_t  sample2;             // +0x06
};
static_assert(sizeof(MsAdpcmChannelBlockState) == 8, "MsAdpcmChannelBlockState size mismatch");

struct VoxNativeSubDecoderMSADPCMLayout {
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
    uint32_t                  baseFields30[26];         // +0x30..+0x97
    SegmentStateLayout        dyingSegment;             // +0x98..+0xdb
    SegmentStateLayout        oldSegment;               // +0xdc..+0x11f
    SegmentStateLayout        currentSegment;           // +0x120..+0x163
    int32_t                   transitionSyncSample;     // +0x164
    int32_t                   segmentStartOffsetFrames; // +0x168
    uint8_t                   hasData;                  // +0x16c
    uint8_t                   isInError;                // +0x16d
    uint8_t                   pad16E[2];                // +0x16e..+0x16f
    uint32_t                  reserved170;              // +0x170 (self[92])
    void                    **decodingBuffers;          // +0x174 (self[93])
    int32_t                   bufferSampleCounts[3];    // +0x178..+0x183 (self[94..96])
    uint32_t                  bufferSampleOffsets[3];   // +0x184..+0x18f (self[97..99])
    uint32_t                  bufferInUse[3];           // +0x190..+0x19b (self[100..102])
    uint8_t                  *rawBlockBuffer;           // +0x19c (self[103])
    uint32_t                  reserved1A0;              // +0x1a0 (self[104])
    MsAdpcmFormatExtLayout   *formatExt;                // +0x1a4 (self[105])
};
static_assert(offsetof(VoxNativeSubDecoderMSADPCMLayout, dyingSegment) == 0x98, "dyingSegment offset mismatch");
static_assert(offsetof(VoxNativeSubDecoderMSADPCMLayout, oldSegment) == 0xDC, "oldSegment offset mismatch");
static_assert(offsetof(VoxNativeSubDecoderMSADPCMLayout, currentSegment) == 0x120, "currentSegment offset mismatch");
static_assert(offsetof(VoxNativeSubDecoderMSADPCMLayout, isInError) == 0x16D, "isInError offset mismatch");
static_assert(offsetof(VoxNativeSubDecoderMSADPCMLayout, decodingBuffers) == 0x174, "decodingBuffers offset mismatch");
static_assert(offsetof(VoxNativeSubDecoderMSADPCMLayout, bufferSampleCounts) == 0x178, "bufferSampleCounts offset mismatch");
static_assert(offsetof(VoxNativeSubDecoderMSADPCMLayout, bufferSampleOffsets) == 0x184, "bufferSampleOffsets offset mismatch");
static_assert(offsetof(VoxNativeSubDecoderMSADPCMLayout, bufferInUse) == 0x190, "bufferInUse offset mismatch");
static_assert(offsetof(VoxNativeSubDecoderMSADPCMLayout, rawBlockBuffer) == 0x19C, "rawBlockBuffer offset mismatch");
static_assert(offsetof(VoxNativeSubDecoderMSADPCMLayout, formatExt) == 0x1A4, "formatExt offset mismatch");

void *AllocMsAdpcmMem(size_t bytes, int line)
{
    return reinterpret_cast<void *>(static_cast<uintptr_t>(VoxAllocInternal(
        bytes,
        0,
        static_cast<int>(reinterpret_cast<uintptr_t>("F:/G4/G4_UP8Shop/lib/vox/src/vox_native_subdecoder_msadpcm.cpp")),
        static_cast<int>(reinterpret_cast<uintptr_t>("VoxNativeSubDecoderMSADPCM")),
        line)));
}

uint32_t GetLastCueSample(const VoxNativeSubDecoderMSADPCMLayout *subDec, int32_t segmentId)
{
    const IntVectorLayout &cues = subDec->segmentCues->entries[segmentId];
    const int32_t count = static_cast<int32_t>(cues.end - cues.begin);
    return static_cast<uint32_t>(cues.begin[count - 1]);
}

bool HandleSegmentLoopBoundary(
    VoxNativeSubDecoderMSADPCMLayout *subDec,
    SegmentStateLayout &seg,
    bool alwaysUpdateOnLoopEnd)
{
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
        }
        if (alwaysUpdateOnLoopEnd || seg.role == 1)
        {
            vox::VoxNativeSubDecoder::UpdateSegmentsStates(
                reinterpret_cast<vox::VoxNativeSubDecoder::Self *>(subDec));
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
// Function: VoxNativeSubDecoderMSADPCM_DecodeBlock  (binary VA: 0xffc430)
// Original: vox::VoxNativeSubDecoderMSADPCM::DecodeBlock(short *, vox::SegmentState *)
// ----------------------------------------------------------------------------
extern "C" char *VoxNativeSubDecoderMSADPCM_DecodeBlock(
    void *selfRaw,
    uint16_t *outBuf,
    uint32_t *segStateRaw)
{
    auto *subDec = reinterpret_cast<VoxNativeSubDecoderMSADPCMLayout *>(selfRaw);
    auto *seg = reinterpret_cast<SegmentStateLayout *>(segStateRaw);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("VoxNativeSubDecoderMSADPCM::DecodeBlock", threadId);

    const int32_t channels = subDec->channels;
    const AudioSegmentEntryLayout &segInfo = subDec->audioSegments->segments[seg->segmentId];
    const uint32_t segDataSize = segInfo.dataSize;
    const uint32_t segSampleCount = segInfo.sampleCount;

    const uint32_t streamPos = subDec->dataStartOffset + segInfo.dataOffset + seg->bytePos;
    if (streamPos != G4_VCALL<uint32_t>(subDec->streamCursor, 0x18))
    {
        G4_VCALL<void>(subDec->streamCursor, 0x10, streamPos, 0);
    }

    uint32_t bytesToRead = segDataSize - seg->bytePos;
    const uint32_t blockAlign = static_cast<uint32_t>(subDec->blockAlign);
    if (blockAlign <= bytesToRead)
        bytesToRead = blockAlign;

    uint8_t *src = subDec->rawBlockBuffer;
    const int32_t bytesRead = G4_VCALL<int32_t>(subDec->streamCursor, 0x1C, src, bytesToRead);
    int32_t samplesDecoded = 0;

    if (bytesRead > 0)
    {
        seg->bytePos += static_cast<uint32_t>(bytesRead);

        MsAdpcmChannelBlockState chState[2] = {};
        MsAdpcmChannelBlockState *chPtr[2] = {
            &chState[0],
            (channels == 2) ? &chState[1] : &chState[0]
        };

        uint16_t *dst = outBuf;
        if (channels > 0)
        {
            for (int32_t ch = 0; ch < channels; ++ch)
            {
                chPtr[ch]->blockPredictor = src[ch];
            }
            src += channels;

            for (int32_t ch = 0; ch < channels; ++ch)
            {
                chPtr[ch]->delta = static_cast<uint16_t>((static_cast<uint16_t>(src[1]) << 8) | src[0]);
                src += 2;
            }
            for (int32_t ch = 0; ch < channels; ++ch)
            {
                chPtr[ch]->sample1 = static_cast<int16_t>((static_cast<uint16_t>(src[1]) << 8) | src[0]);
                src += 2;
            }
            for (int32_t ch = 0; ch < channels; ++ch)
            {
                chPtr[ch]->sample2 = static_cast<int16_t>((static_cast<uint16_t>(src[1]) << 8) | src[0]);
                src += 2;
            }

            for (int32_t ch = 0; ch < channels; ++ch)
            {
                *dst++ = static_cast<uint16_t>(chPtr[ch]->sample2);
            }
            for (int32_t ch = 0; ch < channels; ++ch)
            {
                *dst++ = static_cast<uint16_t>(chPtr[ch]->sample1);
            }
        }

        int16_t *coeff0 = &subDec->formatExt->coeffPairs[2 * chState[0].blockPredictor];
        int16_t *coeff1 = &subDec->formatExt->coeffPairs[2 * chPtr[1]->blockPredictor];

        const int32_t payloadBytes = bytesRead - 7 * channels;
        const int32_t blockSamples = (2 * payloadBytes) / channels + 2;
        const int selfInt = static_cast<int>(reinterpret_cast<uintptr_t>(selfRaw));

        for (int32_t b = 0; b < payloadBytes; ++b)
        {
            const uint8_t packed = *src++;
            dst[0] = static_cast<uint16_t>(vox::VoxNativeSubDecoderMSADPCM::DecodeSample(
                selfInt,
                reinterpret_cast<uint16_t *>(chPtr[0]),
                static_cast<int>(packed >> 4),
                coeff0));
            dst[1] = static_cast<uint16_t>(vox::VoxNativeSubDecoderMSADPCM::DecodeSample(
                selfInt,
                reinterpret_cast<uint16_t *>(chPtr[1]),
                static_cast<int>(packed & 0xFu),
                coeff1));
            dst += 2;
        }

        const uint32_t curSample = seg->samplePos;
        samplesDecoded = (curSample + static_cast<uint32_t>(blockSamples) <= segSampleCount)
            ? blockSamples
            : static_cast<int32_t>(segSampleCount - curSample);
    }

    LeaveProfileScope("VoxNativeSubDecoderMSADPCM::DecodeBlock", threadId);
    return reinterpret_cast<char *>(static_cast<intptr_t>(samplesDecoded));
}

// ----------------------------------------------------------------------------
// Function: VoxNativeSubDecoderMSADPCM_SetDecodingBufferToSegmentPosition  (binary VA: 0xffc750)
// Original: vox::VoxNativeSubDecoderMSADPCM::SetDecodingBufferToSegmentPosition(vox::SegmentState *)
// ----------------------------------------------------------------------------
extern "C" void VoxNativeSubDecoderMSADPCM_SetDecodingBufferToSegmentPosition(void *selfRaw, void *stateRaw)
{
    auto *subDec = reinterpret_cast<VoxNativeSubDecoderMSADPCMLayout *>(selfRaw);
    auto *seg = reinterpret_cast<SegmentStateLayout *>(stateRaw);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("VoxNativeSubDecoderMSADPCM::SetDecodingBufferToSegmentPosition", threadId);

    const uint32_t origSamplePos = seg->samplePos;
    const int32_t bufIdx = seg->decodingBufferIdx;
    const uint32_t samplesPerBlock = static_cast<uint32_t>(subDec->formatExt->samplesPerBlock);
    const uint32_t blockIdx = origSamplePos / samplesPerBlock;

    seg->samplePos = blockIdx * samplesPerBlock;
    seg->bytePos = static_cast<uint32_t>(subDec->blockAlign) * blockIdx;

    const int32_t decoded = static_cast<int32_t>(reinterpret_cast<intptr_t>(
        VoxNativeSubDecoderMSADPCM_DecodeBlock(
            selfRaw,
            reinterpret_cast<uint16_t *>(subDec->decodingBuffers[bufIdx]),
            reinterpret_cast<uint32_t *>(seg))));
    subDec->bufferSampleCounts[bufIdx] = decoded;

    if (decoded <= 0)
    {
        subDec->isInError = 1;
    }
    else
    {
        subDec->bufferSampleOffsets[bufIdx] = origSamplePos - seg->samplePos;
        seg->samplePos = origSamplePos;
    }

    LeaveProfileScope("VoxNativeSubDecoderMSADPCM::SetDecodingBufferToSegmentPosition", threadId);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMSADPCM::ReleaseDecodingBuffer  (binary VA: 0xffbd50)
// Original: vox::VoxNativeSubDecoderMSADPCM::ReleaseDecodingBuffer
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderMSADPCM::ReleaseDecodingBuffer(
    vox::VoxNativeSubDecoderMSADPCM::Self *self,
    int bufIdx)
{
    if (bufIdx >= 0)
    {
        auto *subDec = reinterpret_cast<VoxNativeSubDecoderMSADPCMLayout *>(self);
        subDec->bufferInUse[bufIdx] = 0;
        subDec->bufferSampleCounts[bufIdx] = 0;
        subDec->bufferSampleOffsets[bufIdx] = 0;
    }
    return bufIdx;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMSADPCM::SetCurrentSegmentInitialPosition  (binary VA: 0xffbd80)
// Original: vox::VoxNativeSubDecoderMSADPCM::SetCurrentSegmentInitialPosition
// ----------------------------------------------------------------------------
unsigned int vox::VoxNativeSubDecoderMSADPCM::SetCurrentSegmentInitialPosition(
    vox::VoxNativeSubDecoderMSADPCM::Self *self,
    unsigned int samplePos)
{
    auto *subDec = reinterpret_cast<VoxNativeSubDecoderMSADPCMLayout *>(self);
    const uint32_t samplesPerBlock = static_cast<uint32_t>(subDec->formatExt->samplesPerBlock);
    const uint32_t bytePos = static_cast<uint32_t>(subDec->blockAlign) * (samplePos / samplesPerBlock);
    subDec->currentSegment.bytePos = bytePos;
    return bytePos;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMSADPCM::GetDecodingBuffer  (binary VA: 0xffbe20)
// Original: vox::VoxNativeSubDecoderMSADPCM::GetDecodingBuffer
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderMSADPCM::GetDecodingBuffer(vox::VoxNativeSubDecoderMSADPCM::Self *self)
{
    auto *subDec = reinterpret_cast<VoxNativeSubDecoderMSADPCMLayout *>(self);
    for (int i = 0; i < 3; ++i)
    {
        if (subDec->bufferInUse[i] == 0)
        {
            subDec->bufferInUse[i] = 1;
            return i;
        }
    }
    return -1;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMSADPCM::Reset  (binary VA: 0xffbe80)
// Original: vox::VoxNativeSubDecoderMSADPCM::Reset
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoderMSADPCM::Reset(vox::VoxNativeSubDecoderMSADPCM::Self *self)
{
    auto *subDec = reinterpret_cast<VoxNativeSubDecoderMSADPCMLayout *>(self);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("VoxNativeSubDecoderMSADPCM::Reset", threadId);

    for (int i = 0; i < 3; ++i)
    {
        subDec->bufferSampleCounts[i] = 0;
        subDec->bufferSampleOffsets[i] = 0;
        subDec->bufferInUse[i] = 0;
    }

    vox::VoxNativeSubDecoder::Reset(reinterpret_cast<vox::NativePlaylistsManager::Self **>(self));

    LeaveProfileScope("VoxNativeSubDecoderMSADPCM::Reset", threadId);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMSADPCM::Destroy  (binary VA: 0xffbf40)
// Original: vox::VoxNativeSubDecoderMSADPCM::~VoxNativeSubDecoderMSADPCM
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoderMSADPCM::Destroy(vox::VoxNativeSubDecoderMSADPCM::Self *self)
{
    auto *subDec = reinterpret_cast<VoxNativeSubDecoderMSADPCMLayout *>(self);
    subDec->vtable = &off_208D348;

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("VoxNativeSubDecoderMSADPCM::~VoxNativeSubDecoderMSADPCM", threadId);

    if (subDec->decodingBuffers != nullptr)
    {
        for (int i = 0; i < 3; ++i)
        {
            if (subDec->decodingBuffers[i] != nullptr)
            {
                VoxFreeInternal(subDec->decodingBuffers[i]);
                subDec->decodingBuffers[i] = nullptr;
            }
        }
        VoxFreeInternal(subDec->decodingBuffers);
        subDec->decodingBuffers = nullptr;
    }

    if (subDec->rawBlockBuffer != nullptr)
    {
        VoxFreeInternal(subDec->rawBlockBuffer);
        subDec->rawBlockBuffer = nullptr;
    }

    LeaveProfileScope("VoxNativeSubDecoderMSADPCM::~VoxNativeSubDecoderMSADPCM", threadId);
    subDec->vtable = &off_208D1C8;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMSADPCM::Destroy_eaffc050  (binary VA: 0xffc050)
// Original: vox::VoxNativeSubDecoderMSADPCM::~VoxNativeSubDecoderMSADPCM
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoderMSADPCM::Destroy_eaffc050(vox::VoxNativeSubDecoderMSADPCM::Self *self)
{
    vox::VoxNativeSubDecoderMSADPCM::Destroy(self);
    opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMSADPCM::Construct  (binary VA: 0xffc0e0)
// Original: vox::VoxNativeSubDecoderMSADPCM::VoxNativeSubDecoderMSADPCM
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderMSADPCM::Construct(
    vox::VoxThread::Self *selfRaw,
    int streamCursorRaw,
    uint32_t *nativeChunksRaw,
    int statesRaw,
    int audioSegmentsRaw,
    int segmentCuesRaw,
    int transitionRulesRaw,
    int transitionMatrixRaw,
    int stateNameMapRaw,
    int playlistsManagerRaw,
    int formatExtRaw)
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

    auto *subDec = reinterpret_cast<VoxNativeSubDecoderMSADPCMLayout *>(selfRaw);
    subDec->vtable = &off_208D348;
    subDec->decodingBuffers = nullptr;
    subDec->rawBlockBuffer = nullptr;
    subDec->reserved1A0 = 0;
    subDec->formatExt = reinterpret_cast<MsAdpcmFormatExtLayout *>(static_cast<uintptr_t>(formatExtRaw));

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("VoxNativeSubDecoderMSADPCM::VoxNativeSubDecoderMSADPCM", threadId);

    std::memcpy(&subDec->formatTag, &nativeChunksRaw[8], 12);
    const uint32_t blockAlign = static_cast<uint32_t>(subDec->blockAlign);

    subDec->decodingBuffers = reinterpret_cast<void **>(AllocMsAdpcmMem(12u, 54));
    subDec->rawBlockBuffer = reinterpret_cast<uint8_t *>(AllocMsAdpcmMem(blockAlign, 55));

    bool valid = (subDec->decodingBuffers != nullptr && subDec->rawBlockBuffer != nullptr);
    if (valid)
    {
        const uint32_t decBufBytes = 4u * blockAlign;
        subDec->decodingBuffers[0] = AllocMsAdpcmMem(decBufBytes, 63);
        subDec->decodingBuffers[1] = AllocMsAdpcmMem(decBufBytes, 64);
        subDec->decodingBuffers[2] = AllocMsAdpcmMem(decBufBytes, 65);
        valid = (subDec->decodingBuffers[0] != nullptr
            && subDec->decodingBuffers[1] != nullptr
            && subDec->decodingBuffers[2] != nullptr);
    }

    if (valid)
    {
        for (int i = 0; i < 3; ++i)
        {
            subDec->bufferSampleCounts[i] = 0;
            subDec->bufferSampleOffsets[i] = 0;
            subDec->bufferInUse[i] = 0;
        }
        if (subDec->channels > 8)
            valid = false;
    }

    if (!valid)
    {
        subDec->formatTag = 0;
        subDec->channels = 0;
        subDec->sampleRate = 0;
        subDec->bitsPerSample = 0;
    }

    LeaveProfileScope("VoxNativeSubDecoderMSADPCM::VoxNativeSubDecoderMSADPCM", threadId);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMSADPCM::DecodeSample  (binary VA: 0xffc380)
// Original: vox::VoxNativeSubDecoderMSADPCM::DecodeSample
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderMSADPCM::DecodeSample(
    int /*selfRaw*/,
    uint16_t *chStateRaw,
    int nibble,
    int16_t *coeffPair)
{
    auto *state = reinterpret_cast<MsAdpcmChannelBlockState *>(chStateRaw);
    const int16_t prev1 = state->sample1;
    const int16_t prev2 = state->sample2;
    state->sample2 = prev1;

    const int32_t signedNibble = (nibble << 28) >> 28;
    const int32_t predicted = (coeffPair[0] * prev1 + coeffPair[1] * prev2) >> 8;
    int32_t sample = static_cast<int32_t>(state->delta) * signedNibble + predicted;
    if (sample > 32767)
        sample = 32767;
    else if (sample < -32768)
        sample = -32768;

    state->sample1 = static_cast<int16_t>(sample);

    int32_t nextDelta = (static_cast<int32_t>(dword_1CBEC00[nibble]) * static_cast<int32_t>(state->delta)) >> 8;
    if (nextDelta < 16)
        nextDelta = 16;
    state->delta = static_cast<uint16_t>(nextDelta);
    return sample;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMSADPCM::DecodeBlock  (binary VA: 0xffc430)
// Original: vox::VoxNativeSubDecoderMSADPCM::DecodeBlock (header-matched wrapper)
// ----------------------------------------------------------------------------
char *vox::VoxNativeSubDecoderMSADPCM::DecodeBlock(
    int selfRaw,
    uint16_t *outBuf,
    uint32_t *segStateRaw,
    int /*a4*/, int16_t /*a5*/, int /*a6*/, int /*a7*/, int16_t * /*a8*/, int16_t * /*a9*/,
    int /*a10*/, int /*a11*/, int16_t /*a12*/, int /*a13*/, int /*a14*/)
{
    return VoxNativeSubDecoderMSADPCM_DecodeBlock(
        reinterpret_cast<void *>(static_cast<uintptr_t>(selfRaw)),
        outBuf,
        segStateRaw);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMSADPCM::SetDecodingBufferToSegmentPosition  (binary VA: 0xffc750)
// Original: vox::VoxNativeSubDecoderMSADPCM::SetDecodingBufferToSegmentPosition (header-matched wrapper)
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoderMSADPCM::SetDecodingBufferToSegmentPosition(
    int16_t /*a1*/,
    int /*a2*/,
    int /*a3*/,
    int selfRaw,
    uint32_t *segStateRaw)
{
    VoxNativeSubDecoderMSADPCM_SetDecodingBufferToSegmentPosition(
        reinterpret_cast<void *>(static_cast<uintptr_t>(selfRaw)),
        segStateRaw);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMSADPCM::Seek  (binary VA: 0xffc850)
// Original: vox::VoxNativeSubDecoderMSADPCM::Seek(int, vox::SegmentState *)
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderMSADPCM::Seek(int selfRaw, int samplePos, uint32_t *segStateRaw)
{
    auto *subDec = reinterpret_cast<VoxNativeSubDecoderMSADPCMLayout *>(static_cast<uintptr_t>(selfRaw));
    auto *seg = reinterpret_cast<SegmentStateLayout *>(segStateRaw);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("VoxNativeSubDecoderMSADPCM::Seek", threadId);

    const AudioSegmentEntryLayout &segInfo = subDec->audioSegments->segments[seg->segmentId];
    const int32_t bufIdx = seg->decodingBufferIdx;
    const int32_t targetSample = (samplePos < 0) ? static_cast<int32_t>(seg->loopStartSample) : samplePos;

    int32_t result = -1;
    if (targetSample <= static_cast<int32_t>(segInfo.sampleCount))
    {
        const int32_t samplesPerBlock = subDec->formatExt->samplesPerBlock;
        const int32_t blockIdx = targetSample / samplesPerBlock;
        const uint32_t bytePos = static_cast<uint32_t>(blockIdx * subDec->blockAlign);
        seg->bytePos = bytePos;

        result = G4_VCALL<int32_t>(
            subDec->streamCursor,
            0x10,
            segInfo.dataOffset + subDec->dataStartOffset + bytePos,
            0);
        if (result == 0)
        {
            subDec->bufferSampleOffsets[bufIdx] =
                static_cast<uint32_t>(targetSample - blockIdx * samplesPerBlock);
            seg->samplePos = static_cast<uint32_t>(targetSample);

            const int32_t decoded = static_cast<int32_t>(reinterpret_cast<intptr_t>(
                VoxNativeSubDecoderMSADPCM_DecodeBlock(
                    subDec,
                    reinterpret_cast<uint16_t *>(subDec->decodingBuffers[bufIdx]),
                    segStateRaw)));
            subDec->bufferSampleCounts[bufIdx] = decoded;
            if (decoded <= 0)
            {
                subDec->isInError = 1;
                result = -1;
            }
        }
    }

    LeaveProfileScope("VoxNativeSubDecoderMSADPCM::Seek", threadId);
    return result;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMSADPCM::DecodeSegment  (binary VA: 0xffc9d0)
// Original: vox::VoxNativeSubDecoderMSADPCM::DecodeSegment
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderMSADPCM::DecodeSegment(
    vox::VoxNativeSubDecoder::Self *self,
    int outBufRaw,
    int sizeBytes,
    int segStateRaw)
{
    auto *subDec = reinterpret_cast<VoxNativeSubDecoderMSADPCMLayout *>(self);
    auto *seg = reinterpret_cast<SegmentStateLayout *>(static_cast<uintptr_t>(segStateRaw));
    auto *outBuf = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(outBufRaw));

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("VoxNativeSubDecoderMSADPCM::DecodeSegment", threadId);

    const int32_t channels = subDec->channels;
    const int32_t bytesPerFrame = channels * (subDec->bitsPerSample >> 3);
    const int32_t totalFrames = sizeBytes / bytesPerFrame;
    int32_t framesWritten = 0;

    if (totalFrames > 0)
    {
        int32_t remainingFrames = totalFrames;
        while (remainingFrames > 0)
        {
            const int32_t bufIdx = seg->decodingBufferIdx;
            if (seg->isBufferPositioned != 0)
            {
                G4_VCALL<void>(subDec, 0x2C, seg);
                seg->isBufferPositioned = 0;
            }

            uint32_t bufOffset = subDec->bufferSampleOffsets[bufIdx];
            int32_t bufCount = subDec->bufferSampleCounts[bufIdx];
            if (bufOffset == static_cast<uint32_t>(bufCount))
            {
                bufCount = static_cast<int32_t>(reinterpret_cast<intptr_t>(
                    VoxNativeSubDecoderMSADPCM_DecodeBlock(
                        subDec,
                        reinterpret_cast<uint16_t *>(subDec->decodingBuffers[bufIdx]),
                        reinterpret_cast<uint32_t *>(seg))));
                subDec->bufferSampleCounts[bufIdx] = bufCount;
                subDec->bufferSampleOffsets[bufIdx] = 0;
                bufOffset = 0;
            }

            if (bufCount <= 0)
            {
                subDec->isInError = 1;
                seg->lifeState = 1;
                break;
            }

            int32_t chunkFrames = static_cast<int32_t>(seg->loopEndSample + 1 - seg->samplePos);
            if (remainingFrames < chunkFrames)
                chunkFrames = remainingFrames;
            const int32_t availFrames = bufCount - static_cast<int32_t>(bufOffset);
            if (chunkFrames > availFrames)
                chunkFrames = availFrames;

            const auto *srcBuf = reinterpret_cast<const uint8_t *>(subDec->decodingBuffers[bufIdx]);
            std::memcpy(
                outBuf + 2 * channels * (totalFrames - remainingFrames),
                srcBuf + 2 * channels * static_cast<int32_t>(bufOffset),
                static_cast<size_t>(2 * chunkFrames * channels));

            remainingFrames -= chunkFrames;
            subDec->bufferSampleOffsets[bufIdx] += static_cast<uint32_t>(chunkFrames);
            seg->samplePos += static_cast<uint32_t>(chunkFrames);

            if (seg->samplePos > seg->loopEndSample)
            {
                if (!HandleSegmentLoopBoundary(subDec, *seg, false))
                    break;
            }
        }
        framesWritten = totalFrames - remainingFrames;
    }

    if (seg->role == 3)
    {
        seg->lifeState = 1;
    }

    const int32_t bytesWritten = bytesPerFrame * framesWritten;
    LeaveProfileScope("VoxNativeSubDecoderMSADPCM::DecodeSegment", threadId);
    return bytesWritten;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMSADPCM::DecodeCurrentSegmentWithOffset  (binary VA: 0xffccd0)
// Original: vox::VoxNativeSubDecoderMSADPCM::DecodeCurrentSegmentWithOffset
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderMSADPCM::DecodeCurrentSegmentWithOffset(
    vox::VoxNativeSubDecoderMSADPCM::Self *self,
    char *outBuf,
    int sizeBytes)
{
    auto *subDec = reinterpret_cast<VoxNativeSubDecoderMSADPCMLayout *>(self);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("VoxNativeSubDecoderMSADPCM::DecodeCurrentSegmentWithOffset", threadId);

    const int32_t channels = subDec->channels;
    const int32_t bytesPerFrame = (subDec->bitsPerSample >> 3) * channels;
    const int32_t totalFrames = sizeBytes / bytesPerFrame;
    int32_t remainingFrames = totalFrames;
    int32_t framesWritten = 0;

    if (subDec->segmentStartOffsetFrames > 0)
    {
        const int32_t padFrames = subDec->segmentStartOffsetFrames;
        std::memset(outBuf, 0, static_cast<size_t>(bytesPerFrame * padFrames));
        framesWritten = padFrames;
        remainingFrames = totalFrames - padFrames;
        subDec->segmentStartOffsetFrames = 0;
    }

    if (remainingFrames > 0)
    {
        SegmentStateLayout &seg = subDec->currentSegment;
        while (remainingFrames > 0)
        {
            const int32_t bufIdx = seg.decodingBufferIdx;
            if (seg.isBufferPositioned != 0)
            {
                G4_VCALL<void>(subDec, 0x2C, &seg);
                seg.isBufferPositioned = 0;
            }

            uint32_t bufOffset = subDec->bufferSampleOffsets[bufIdx];
            int32_t bufCount = subDec->bufferSampleCounts[bufIdx];
            if (bufOffset == static_cast<uint32_t>(bufCount))
            {
                bufCount = static_cast<int32_t>(reinterpret_cast<intptr_t>(
                    VoxNativeSubDecoderMSADPCM_DecodeBlock(
                        subDec,
                        reinterpret_cast<uint16_t *>(subDec->decodingBuffers[bufIdx]),
                        reinterpret_cast<uint32_t *>(&seg))));
                subDec->bufferSampleCounts[bufIdx] = bufCount;
                subDec->bufferSampleOffsets[bufIdx] = 0;
                bufOffset = 0;
            }

            if (bufCount <= 0)
            {
                subDec->isInError = 1;
                seg.lifeState = 1;
                break;
            }

            int32_t chunkFrames = static_cast<int32_t>(seg.loopEndSample + 1 - seg.samplePos);
            if (remainingFrames < chunkFrames)
                chunkFrames = remainingFrames;
            const int32_t availFrames = bufCount - static_cast<int32_t>(bufOffset);
            if (chunkFrames > availFrames)
                chunkFrames = availFrames;

            const auto *srcBuf = reinterpret_cast<const uint8_t *>(subDec->decodingBuffers[bufIdx]);
            std::memcpy(
                outBuf + 2 * channels * (totalFrames - remainingFrames),
                srcBuf + 2 * channels * static_cast<int32_t>(bufOffset),
                static_cast<size_t>(2 * chunkFrames * channels));

            remainingFrames -= chunkFrames;
            subDec->bufferSampleOffsets[bufIdx] += static_cast<uint32_t>(chunkFrames);
            seg.samplePos += static_cast<uint32_t>(chunkFrames);

            if (seg.samplePos > seg.loopEndSample)
            {
                if (!HandleSegmentLoopBoundary(subDec, seg, true))
                    break;
            }
        }
        framesWritten = totalFrames - remainingFrames;
    }

    const int32_t bytesWritten = framesWritten * bytesPerFrame;
    LeaveProfileScope("VoxNativeSubDecoderMSADPCM::DecodeCurrentSegmentWithOffset", threadId);
    return bytesWritten;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMSADPCM::EmulateDecodeBlock  (binary VA: 0xffd020)
// Original: vox::VoxNativeSubDecoderMSADPCM::EmulateDecodeBlock
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderMSADPCM::EmulateDecodeBlock(int selfRaw, uint32_t *segStateRaw)
{
    const auto *subDec = reinterpret_cast<const VoxNativeSubDecoderMSADPCMLayout *>(static_cast<uintptr_t>(selfRaw));
    auto *seg = reinterpret_cast<SegmentStateLayout *>(segStateRaw);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("VoxNativeSubDecoderMSADPCM::EmulateDecodeBlock", threadId);

    const AudioSegmentEntryLayout &segInfo = subDec->audioSegments->segments[seg->segmentId];
    const uint32_t remainingBytes = segInfo.dataSize - seg->bytePos;
    uint32_t blockBytes = static_cast<uint32_t>(subDec->blockAlign);
    if (blockBytes > remainingBytes)
        blockBytes = remainingBytes;

    int32_t samplesDecoded = 0;
    if (static_cast<int32_t>(blockBytes) > 0)
    {
        seg->bytePos += blockBytes;
        const int32_t channels = subDec->channels;
        samplesDecoded = (2 * (static_cast<int32_t>(blockBytes) - 7 * channels)) / channels + 2;
        if (seg->samplePos + static_cast<uint32_t>(samplesDecoded) > segInfo.sampleCount)
        {
            samplesDecoded = static_cast<int32_t>(segInfo.sampleCount - seg->samplePos);
        }
    }

    LeaveProfileScope("VoxNativeSubDecoderMSADPCM::EmulateDecodeBlock", threadId);
    return samplesDecoded;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMSADPCM::EmulateSetDecodingBufferToSegmentPosition  (binary VA: 0xffd0f0)
// Original: vox::VoxNativeSubDecoderMSADPCM::EmulateSetDecodingBufferToSegmentPosition
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoderMSADPCM::EmulateSetDecodingBufferToSegmentPosition(int selfRaw, uint32_t *segStateRaw)
{
    auto *subDec = reinterpret_cast<VoxNativeSubDecoderMSADPCMLayout *>(static_cast<uintptr_t>(selfRaw));
    auto *seg = reinterpret_cast<SegmentStateLayout *>(segStateRaw);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("VoxNativeSubDecoderMSADPCM::EmulateSetDecodingBufferToSegmentPosition", threadId);

    const uint32_t origSamplePos = seg->samplePos;
    const int32_t bufIdx = seg->decodingBufferIdx;
    const uint32_t samplesPerBlock = static_cast<uint32_t>(subDec->formatExt->samplesPerBlock);
    const uint32_t blockIdx = origSamplePos / samplesPerBlock;

    seg->samplePos = blockIdx * samplesPerBlock;
    seg->bytePos = static_cast<uint32_t>(subDec->blockAlign) * blockIdx;
    subDec->bufferSampleCounts[bufIdx] = vox::VoxNativeSubDecoderMSADPCM::EmulateDecodeBlock(selfRaw, segStateRaw);
    subDec->bufferSampleOffsets[bufIdx] = origSamplePos - seg->samplePos;
    seg->samplePos = origSamplePos;

    LeaveProfileScope("VoxNativeSubDecoderMSADPCM::EmulateSetDecodingBufferToSegmentPosition", threadId);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMSADPCM::EmulateDecodeSegment  (binary VA: 0xffd1c0)
// Original: vox::VoxNativeSubDecoderMSADPCM::EmulateDecodeSegment
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderMSADPCM::EmulateDecodeSegment(
    vox::VoxNativeSubDecoder::Self *self,
    int sizeBytes,
    int segStateRaw)
{
    auto *subDec = reinterpret_cast<VoxNativeSubDecoderMSADPCMLayout *>(self);
    auto *seg = reinterpret_cast<SegmentStateLayout *>(static_cast<uintptr_t>(segStateRaw));

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("VoxNativeSubDecoderMSADPCM::EmulateDecodeSegment", threadId);

    const int32_t bytesPerFrame = subDec->channels * (subDec->bitsPerSample >> 3);
    const int32_t totalFrames = sizeBytes / bytesPerFrame;
    int32_t framesAdvanced = 0;

    if (totalFrames > 0)
    {
        int32_t remainingFrames = totalFrames;
        while (remainingFrames > 0)
        {
            const int32_t bufIdx = seg->decodingBufferIdx;
            if (seg->isBufferPositioned != 0)
            {
                G4_VCALL<void>(subDec, 0x38, seg);
                seg->isBufferPositioned = 0;
            }

            uint32_t bufOffset = subDec->bufferSampleOffsets[bufIdx];
            uint32_t bufCount = static_cast<uint32_t>(subDec->bufferSampleCounts[bufIdx]);
            if (bufOffset == bufCount)
            {
                bufCount = static_cast<uint32_t>(vox::VoxNativeSubDecoderMSADPCM::EmulateDecodeBlock(
                    static_cast<int>(reinterpret_cast<uintptr_t>(self)),
                    reinterpret_cast<uint32_t *>(seg)));
                subDec->bufferSampleCounts[bufIdx] = static_cast<int32_t>(bufCount);
                subDec->bufferSampleOffsets[bufIdx] = 0;
                bufOffset = 0;
            }

            if (bufCount == 0)
            {
                seg->lifeState = 1;
                break;
            }

            int32_t chunkFrames = static_cast<int32_t>(seg->loopEndSample + 1 - seg->samplePos);
            if (remainingFrames < chunkFrames)
                chunkFrames = remainingFrames;
            const int32_t availFrames = static_cast<int32_t>(bufCount - bufOffset);
            if (chunkFrames > availFrames)
                chunkFrames = availFrames;

            remainingFrames -= chunkFrames;
            subDec->bufferSampleOffsets[bufIdx] = bufOffset + static_cast<uint32_t>(chunkFrames);
            seg->samplePos += static_cast<uint32_t>(chunkFrames);

            if (seg->samplePos > seg->loopEndSample)
            {
                if (!HandleSegmentLoopBoundary(subDec, *seg, false))
                    break;
            }
        }
        framesAdvanced = totalFrames - remainingFrames;
    }

    if (seg->role == 3)
    {
        seg->lifeState = 1;
    }

    const int32_t bytesAdvanced = framesAdvanced * bytesPerFrame;
    LeaveProfileScope("VoxNativeSubDecoderMSADPCM::EmulateDecodeSegment", threadId);
    return bytesAdvanced;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMSADPCM::EmulateDecodeCurrentSegmentWithOffset  (binary VA: 0xffd420)
// Original: vox::VoxNativeSubDecoderMSADPCM::EmulateDecodeCurrentSegmentWithOffset
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderMSADPCM::EmulateDecodeCurrentSegmentWithOffset(
    vox::VoxNativeSubDecoderMSADPCM::Self *self,
    int sizeBytes)
{
    auto *subDec = reinterpret_cast<VoxNativeSubDecoderMSADPCMLayout *>(self);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("VoxNativeSubDecoderMSADPCM::EmulateDecodeCurrentSegmentWithOffset", threadId);

    const int32_t bytesPerFrame = subDec->channels * (subDec->bitsPerSample >> 3);
    const int32_t totalFrames = sizeBytes / bytesPerFrame;
    int32_t remainingFrames = totalFrames;

    if (subDec->segmentStartOffsetFrames > 0)
    {
        remainingFrames -= subDec->segmentStartOffsetFrames;
        subDec->segmentStartOffsetFrames = 0;
    }

    if (remainingFrames > 0)
    {
        SegmentStateLayout &seg = subDec->currentSegment;
        while (remainingFrames > 0)
        {
            const int32_t bufIdx = seg.decodingBufferIdx;
            if (seg.isBufferPositioned != 0)
            {
                G4_VCALL<void>(subDec, 0x38, &seg);
                seg.isBufferPositioned = 0;
            }

            uint32_t bufOffset = subDec->bufferSampleOffsets[bufIdx];
            int32_t bufCount = subDec->bufferSampleCounts[bufIdx];
            if (bufOffset == static_cast<uint32_t>(bufCount))
            {
                bufCount = vox::VoxNativeSubDecoderMSADPCM::EmulateDecodeBlock(
                    static_cast<int>(reinterpret_cast<uintptr_t>(self)),
                    reinterpret_cast<uint32_t *>(&seg));
                subDec->bufferSampleCounts[bufIdx] = bufCount;
                subDec->bufferSampleOffsets[bufIdx] = 0;
                bufOffset = 0;
            }

            if (bufCount == 0)
            {
                seg.lifeState = 1;
                break;
            }

            int32_t chunkFrames = static_cast<int32_t>(seg.loopEndSample + 1 - seg.samplePos);
            if (remainingFrames < chunkFrames)
                chunkFrames = remainingFrames;
            const int32_t availFrames = bufCount - static_cast<int32_t>(bufOffset);
            if (chunkFrames > availFrames)
                chunkFrames = availFrames;

            remainingFrames -= chunkFrames;
            subDec->bufferSampleOffsets[bufIdx] = bufOffset + static_cast<uint32_t>(chunkFrames);
            seg.samplePos += static_cast<uint32_t>(chunkFrames);

            if (seg.samplePos > seg.loopEndSample)
            {
                if (!HandleSegmentLoopBoundary(subDec, seg, true))
                    break;
            }
        }
    }

    const int32_t bytesAdvanced = bytesPerFrame * (totalFrames - remainingFrames);
    LeaveProfileScope("VoxNativeSubDecoderMSADPCM::EmulateDecodeCurrentSegmentWithOffset", threadId);
    return bytesAdvanced;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMSADPCM::GetState  (binary VA: 0xffd6c0)
// Original: vox::VoxNativeSubDecoderMSADPCM::GetState
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoderMSADPCM::GetState(
    vox::NativePlaylistsManager::Self **self,
    vox::NativePlaylistsManager::Self **outStateRaw)
{
    const auto *subDec = reinterpret_cast<const VoxNativeSubDecoderMSADPCMLayout *>(self);
    auto *outWords = reinterpret_cast<uint32_t *>(outStateRaw);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("VoxNativeSubDecoderMSADPCM::GetState", threadId);

    vox::VoxNativeSubDecoder::GetState(self, outStateRaw);
    outWords[81] = subDec->bufferInUse[0];
    outWords[82] = subDec->bufferInUse[1];
    outWords[83] = subDec->bufferInUse[2];

    LeaveProfileScope("VoxNativeSubDecoderMSADPCM::GetState", threadId);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMSADPCM::SetState  (binary VA: 0xffd760)
// Original: vox::VoxNativeSubDecoderMSADPCM::SetState
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoderMSADPCM::SetState(
    vox::NativePlaylistsManager::Self **self,
    vox::NativePlaylistsManager::Self **inStateRaw)
{
    auto *subDec = reinterpret_cast<VoxNativeSubDecoderMSADPCMLayout *>(self);
    const auto *inWords = reinterpret_cast<const uint32_t *>(inStateRaw);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("VoxNativeSubDecoderMSADPCM::SetState", threadId);

    vox::VoxNativeSubDecoder::SetState(self, inStateRaw);
    subDec->bufferInUse[0] = inWords[81];
    subDec->bufferInUse[1] = inWords[82];
    subDec->bufferInUse[2] = inWords[83];

    if (subDec->dyingSegment.lifeState > 2)
        subDec->dyingSegment.isBufferPositioned = 1;
    if (subDec->oldSegment.lifeState > 2)
        subDec->oldSegment.isBufferPositioned = 1;
    if (subDec->currentSegment.lifeState > 2)
        subDec->currentSegment.isBufferPositioned = 1;

    LeaveProfileScope("VoxNativeSubDecoderMSADPCM::SetState", threadId);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMSADPCM::Seek  (binary VA: 0xffd830)
// Original: vox::VoxNativeSubDecoderMSADPCM::Seek(unsigned int)
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderMSADPCM::Seek()
{
    return 0;
}
