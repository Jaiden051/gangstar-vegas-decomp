#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_VoxNativeSubDecoderIMAADPCM.h"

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

struct AdpcmChannelState {
    int16_t predictor;            // +0x00
    uint8_t stepIndex;            // +0x02
    uint8_t reserved;             // +0x03
};
static_assert(sizeof(AdpcmChannelState) == 4, "AdpcmChannelState size mismatch");

struct VoxNativeSubDecoderIMAADPCMLayout {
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
    uint32_t                  samplesPerBlock;          // +0x170 (self[92])
    void                    **decodingBuffers;          // +0x174 (self[93])
    int32_t                   bufferSampleCounts[3];    // +0x178..+0x183 (self[94..96])
    uint32_t                  bufferSampleOffsets[3];   // +0x184..+0x18f (self[97..99])
    uint32_t                  bufferInUse[3];           // +0x190..+0x19b (self[100..102])
    uint8_t                  *rawBlockBuffer;           // +0x19c (self[103])
    AdpcmChannelState         channelStates[8];         // +0x1a0..+0x1bf (self[104..111])
};
static_assert(offsetof(VoxNativeSubDecoderIMAADPCMLayout, dyingSegment) == 0x98, "dyingSegment offset mismatch");
static_assert(offsetof(VoxNativeSubDecoderIMAADPCMLayout, oldSegment) == 0xDC, "oldSegment offset mismatch");
static_assert(offsetof(VoxNativeSubDecoderIMAADPCMLayout, currentSegment) == 0x120, "currentSegment offset mismatch");
static_assert(offsetof(VoxNativeSubDecoderIMAADPCMLayout, isInError) == 0x16D, "isInError offset mismatch");
static_assert(offsetof(VoxNativeSubDecoderIMAADPCMLayout, samplesPerBlock) == 0x170, "samplesPerBlock offset mismatch");
static_assert(offsetof(VoxNativeSubDecoderIMAADPCMLayout, decodingBuffers) == 0x174, "decodingBuffers offset mismatch");
static_assert(offsetof(VoxNativeSubDecoderIMAADPCMLayout, bufferSampleCounts) == 0x178, "bufferSampleCounts offset mismatch");
static_assert(offsetof(VoxNativeSubDecoderIMAADPCMLayout, bufferSampleOffsets) == 0x184, "bufferSampleOffsets offset mismatch");
static_assert(offsetof(VoxNativeSubDecoderIMAADPCMLayout, bufferInUse) == 0x190, "bufferInUse offset mismatch");
static_assert(offsetof(VoxNativeSubDecoderIMAADPCMLayout, rawBlockBuffer) == 0x19C, "rawBlockBuffer offset mismatch");
static_assert(offsetof(VoxNativeSubDecoderIMAADPCMLayout, channelStates) == 0x1A0, "channelStates offset mismatch");

constexpr int16_t kImaStepTable[89] = {
        7,     8,     9,    10,    11,    12,    13,    14,    16,    17,
       19,    21,    23,    25,    28,    31,    34,    37,    41,    45,
       50,    55,    60,    66,    73,    80,    88,    97,   107,   118,
      130,   143,   157,   173,   190,   209,   230,   253,   279,   307,
      337,   371,   408,   449,   494,   544,   598,   658,   724,   796,
      876,   963,  1060,  1166,  1282,  1411,  1552,  1707,  1878,  2066,
     2272,  2499,  2749,  3024,  3327,  3660,  4026,  4428,  4871,  5358,
     5894,  6484,  7132,  7845,  8630,  9493, 10442, 11487, 12635, 13899,
    15289, 16818, 18500, 20350, 22385, 24623, 27086, 29794, 32767
};

constexpr int8_t kImaIndexTable[16] = {
    -1, -1, -1, -1, 2, 4, 6, 8,
    -1, -1, -1, -1, 2, 4, 6, 8
};

int16_t DecodeImaNibble(uint32_t nibble, int32_t &predictor, int32_t &stepIndex)
{
    const int32_t step = kImaStepTable[stepIndex];
    int32_t diff = step >> 3;
    if ((nibble & 4u) != 0)
        diff += step;
    if ((nibble & 2u) != 0)
        diff += step >> 1;
    if ((nibble & 1u) != 0)
        diff += step >> 2;

    if ((nibble & 8u) != 0)
    {
        predictor -= diff;
        if (predictor < -32768)
            predictor = -32768;
    }
    else
    {
        predictor += diff;
        if (predictor > 32767)
            predictor = 32767;
    }

    int8_t nextIdx = static_cast<int8_t>(stepIndex + kImaIndexTable[nibble & 0xFu]);
    if (nextIdx < 0)
        nextIdx = 0;
    else if (static_cast<uint8_t>(nextIdx) > 88u)
        nextIdx = 88;
    stepIndex = static_cast<uint8_t>(nextIdx);
    return static_cast<int16_t>(predictor);
}

void *AllocImaMem(size_t bytes, int line)
{
    return reinterpret_cast<void *>(static_cast<uintptr_t>(VoxAllocInternal(
        bytes,
        0,
        static_cast<int>(reinterpret_cast<uintptr_t>("F:/G4/G4_UP8Shop/lib/vox/src/vox_native_subdecoder_imaadpcm.cpp")),
        static_cast<int>(reinterpret_cast<uintptr_t>("VoxNativeSubDecoderIMAADPCM")),
        line)));
}

uint32_t GetLastCueSample(const VoxNativeSubDecoderIMAADPCMLayout *subDec, int32_t segmentId)
{
    const IntVectorLayout &cues = subDec->segmentCues->entries[segmentId];
    const int32_t count = static_cast<int32_t>(cues.end - cues.begin);
    return static_cast<uint32_t>(cues.begin[count - 1]);
}

bool HandleSegmentLoopBoundary(
    VoxNativeSubDecoderIMAADPCMLayout *subDec,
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
// Function: VoxNativeSubDecoderIMAADPCM_DecodeBlock  (binary VA: 0xff8820)
// Original: vox::VoxNativeSubDecoderIMAADPCM::DecodeBlock(void *, vox::SegmentState *)
// ----------------------------------------------------------------------------
extern "C" int32_t VoxNativeSubDecoderIMAADPCM_DecodeBlock(void *selfRaw, void *outBufRaw, uint32_t *segStateRaw)
{
    auto *subDec = reinterpret_cast<VoxNativeSubDecoderIMAADPCMLayout *>(selfRaw);
    auto *seg = reinterpret_cast<SegmentStateLayout *>(segStateRaw);
    auto *outSamples = reinterpret_cast<int16_t *>(outBufRaw);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("VoxNativeSubDecoderIMAADPCM::DecodeBlock", threadId);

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

    uint8_t *rawBuf = subDec->rawBlockBuffer;
    const int32_t bytesRead = G4_VCALL<int32_t>(subDec->streamCursor, 0x1C, rawBuf, bytesToRead);
    int32_t samplesDecoded = 0;

    if (bytesRead > 0)
    {
        seg->bytePos += static_cast<uint32_t>(bytesRead);

        int16_t *channelOut[8];
        for (int32_t ch = 0; ch < channels; ++ch)
        {
            std::memcpy(&subDec->channelStates[ch], rawBuf + ch * 4, 4);
            outSamples[ch] = subDec->channelStates[ch].predictor;
            channelOut[ch] = outSamples + ch + channels;
        }

        const int32_t headerBytes = 4 * channels;
        const int32_t payloadBytes = bytesRead - headerBytes;
        int32_t blockSamples = 1;

        if (payloadBytes > 0)
        {
            const uint8_t *src = rawBuf + headerBytes;
            int32_t consumed = 0;
            do
            {
                for (int32_t ch = 0; ch < channels; ++ch)
                {
                    const uint32_t word = static_cast<uint32_t>(src[0])
                        | (static_cast<uint32_t>(src[1]) << 8)
                        | (static_cast<uint32_t>(src[2]) << 16)
                        | (static_cast<uint32_t>(src[3]) << 24);
                    src += 4;

                    int32_t predictor = subDec->channelStates[ch].predictor;
                    int32_t stepIndex = subDec->channelStates[ch].stepIndex;
                    int16_t *dst = channelOut[ch];

                    for (int32_t n = 0; n < 8; ++n)
                    {
                        const uint32_t nibble = (word >> (4 * n)) & 0xFu;
                        *dst = DecodeImaNibble(nibble, predictor, stepIndex);
                        dst += channels;
                    }

                    subDec->channelStates[ch].predictor = static_cast<int16_t>(predictor);
                    subDec->channelStates[ch].stepIndex = static_cast<uint8_t>(stepIndex);
                    channelOut[ch] = dst;
                }
                consumed += headerBytes;
                blockSamples += 8;
            }
            while (consumed < payloadBytes);
        }

        const uint32_t curSample = seg->samplePos;
        samplesDecoded = (curSample + static_cast<uint32_t>(blockSamples) <= segSampleCount)
            ? blockSamples
            : static_cast<int32_t>(segSampleCount - curSample);
    }

    LeaveProfileScope("VoxNativeSubDecoderIMAADPCM::DecodeBlock", threadId);
    return samplesDecoded;
}

// ----------------------------------------------------------------------------
// Function: VoxNativeSubDecoderIMAADPCM_SetDecodingBufferToSegmentPosition  (binary VA: 0xff90e0)
// Original: vox::VoxNativeSubDecoderIMAADPCM::SetDecodingBufferToSegmentPosition(vox::SegmentState *)
// ----------------------------------------------------------------------------
extern "C" void VoxNativeSubDecoderIMAADPCM_SetDecodingBufferToSegmentPosition(void *selfRaw, void *stateRaw)
{
    auto *subDec = reinterpret_cast<VoxNativeSubDecoderIMAADPCMLayout *>(selfRaw);
    auto *seg = reinterpret_cast<SegmentStateLayout *>(stateRaw);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("VoxNativeSubDecoderIMAADPCM::SetDecodingBufferToSegmentPosition", threadId);

    const uint32_t origSamplePos = seg->samplePos;
    const int32_t bufIdx = seg->decodingBufferIdx;
    const uint32_t blockIdx = origSamplePos / subDec->samplesPerBlock;
    const uint32_t blockStartSample = blockIdx * subDec->samplesPerBlock;

    seg->samplePos = blockStartSample;
    seg->bytePos = static_cast<uint32_t>(subDec->blockAlign) * blockIdx;

    const int32_t decoded = VoxNativeSubDecoderIMAADPCM_DecodeBlock(
        selfRaw,
        subDec->decodingBuffers[bufIdx],
        reinterpret_cast<uint32_t *>(seg));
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

    LeaveProfileScope("VoxNativeSubDecoderIMAADPCM::SetDecodingBufferToSegmentPosition", threadId);
}

// ----------------------------------------------------------------------------
// Function: VoxNativeSubDecoderIMAADPCM_DecodeSegment  (binary VA: 0xff9340)
// Original: vox::VoxNativeSubDecoderIMAADPCM::DecodeSegment(void *, int, vox::SegmentState *)
// ----------------------------------------------------------------------------
extern "C" int32_t VoxNativeSubDecoderIMAADPCM_DecodeSegment(
    void *selfRaw,
    void *outBufRaw,
    int32_t sizeBytes,
    void *stateRaw)
{
    auto *subDec = reinterpret_cast<VoxNativeSubDecoderIMAADPCMLayout *>(selfRaw);
    auto *seg = reinterpret_cast<SegmentStateLayout *>(stateRaw);
    auto *outBuf = reinterpret_cast<uint8_t *>(outBufRaw);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("VoxNativeSubDecoderIMAADPCM::DecodeSegment", threadId);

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
                bufCount = VoxNativeSubDecoderIMAADPCM_DecodeBlock(
                    selfRaw,
                    subDec->decodingBuffers[bufIdx],
                    reinterpret_cast<uint32_t *>(seg));
                subDec->bufferSampleCounts[bufIdx] = bufCount;
                subDec->bufferSampleOffsets[bufIdx] = 0;
                bufOffset = 0;
            }

            if (bufCount <= 0)
            {
                seg->lifeState = 1;
                subDec->isInError = 1;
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
    LeaveProfileScope("VoxNativeSubDecoderIMAADPCM::DecodeSegment", threadId);
    return bytesWritten;
}

// ----------------------------------------------------------------------------
// Function: VoxNativeSubDecoderIMAADPCM_DecodeCurrentSegmentWithOffset  (binary VA: 0xff9640)
// Original: vox::VoxNativeSubDecoderIMAADPCM::DecodeCurrentSegmentWithOffset(void *, int)
// ----------------------------------------------------------------------------
extern "C" int32_t VoxNativeSubDecoderIMAADPCM_DecodeCurrentSegmentWithOffset(
    void *selfRaw,
    char *outBuf,
    int32_t sizeBytes)
{
    auto *subDec = reinterpret_cast<VoxNativeSubDecoderIMAADPCMLayout *>(selfRaw);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("VoxNativeSubDecoderIMAADPCM::DecodeCurrentSegmentWithOffset", threadId);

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
                bufCount = VoxNativeSubDecoderIMAADPCM_DecodeBlock(
                    selfRaw,
                    subDec->decodingBuffers[bufIdx],
                    reinterpret_cast<uint32_t *>(&seg));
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
    LeaveProfileScope("VoxNativeSubDecoderIMAADPCM::DecodeCurrentSegmentWithOffset", threadId);
    return bytesWritten;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderIMAADPCM::ReleaseDecodingBuffer  (binary VA: 0xff8150)
// Original: vox::VoxNativeSubDecoderIMAADPCM::ReleaseDecodingBuffer
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderIMAADPCM::ReleaseDecodingBuffer(
    vox::VoxNativeSubDecoderIMAADPCM::Self *self,
    int bufIdx)
{
    if (bufIdx >= 0)
    {
        auto *subDec = reinterpret_cast<VoxNativeSubDecoderIMAADPCMLayout *>(self);
        subDec->bufferInUse[bufIdx] = 0;
        subDec->bufferSampleCounts[bufIdx] = 0;
        subDec->bufferSampleOffsets[bufIdx] = 0;
    }
    return bufIdx;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderIMAADPCM::SetCurrentSegmentInitialPosition  (binary VA: 0xff8180)
// Original: vox::VoxNativeSubDecoderIMAADPCM::SetCurrentSegmentInitialPosition
// ----------------------------------------------------------------------------
unsigned int vox::VoxNativeSubDecoderIMAADPCM::SetCurrentSegmentInitialPosition(
    vox::VoxNativeSubDecoderIMAADPCM::Self *self,
    unsigned int samplePos)
{
    auto *subDec = reinterpret_cast<VoxNativeSubDecoderIMAADPCMLayout *>(self);
    const uint32_t bytePos = static_cast<uint32_t>(subDec->blockAlign) * (samplePos / subDec->samplesPerBlock);
    subDec->currentSegment.bytePos = bytePos;
    return bytePos;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderIMAADPCM::GetDecodingBuffer  (binary VA: 0xff8210)
// Original: vox::VoxNativeSubDecoderIMAADPCM::GetDecodingBuffer
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderIMAADPCM::GetDecodingBuffer(vox::VoxNativeSubDecoderIMAADPCM::Self *self)
{
    auto *subDec = reinterpret_cast<VoxNativeSubDecoderIMAADPCMLayout *>(self);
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
// Function: vox::VoxNativeSubDecoderIMAADPCM::Reset  (binary VA: 0xff8270)
// Original: vox::VoxNativeSubDecoderIMAADPCM::Reset
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoderIMAADPCM::Reset(vox::VoxNativeSubDecoderIMAADPCM::Self *self)
{
    auto *subDec = reinterpret_cast<VoxNativeSubDecoderIMAADPCMLayout *>(self);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("VoxNativeSubDecoderIMAADPCM::Reset", threadId);

    for (int i = 0; i < 3; ++i)
    {
        subDec->bufferSampleCounts[i] = 0;
        subDec->bufferSampleOffsets[i] = 0;
        subDec->bufferInUse[i] = 0;
    }

    vox::VoxNativeSubDecoder::Reset(reinterpret_cast<vox::NativePlaylistsManager::Self **>(self));

    LeaveProfileScope("VoxNativeSubDecoderIMAADPCM::Reset", threadId);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderIMAADPCM::Destroy  (binary VA: 0xff8330)
// Original: vox::VoxNativeSubDecoderIMAADPCM::~VoxNativeSubDecoderIMAADPCM
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoderIMAADPCM::Destroy(vox::VoxNativeSubDecoderIMAADPCM::Self *self)
{
    auto *subDec = reinterpret_cast<VoxNativeSubDecoderIMAADPCMLayout *>(self);
    subDec->vtable = &off_208D248;

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("VoxNativeSubDecoderIMAADPCM::~VoxNativeSubDecoderIMAADPCM", threadId);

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

    LeaveProfileScope("VoxNativeSubDecoderIMAADPCM::~VoxNativeSubDecoderIMAADPCM", threadId);
    subDec->vtable = &off_208D1C8;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderIMAADPCM::Destroy_eaff8450  (binary VA: 0xff8450)
// Original: vox::VoxNativeSubDecoderIMAADPCM::~VoxNativeSubDecoderIMAADPCM
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoderIMAADPCM::Destroy_eaff8450(vox::VoxNativeSubDecoderIMAADPCM::Self *self)
{
    vox::VoxNativeSubDecoderIMAADPCM::Destroy(self);
    opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderIMAADPCM::Construct  (binary VA: 0xff84e0)
// Original: vox::VoxNativeSubDecoderIMAADPCM::VoxNativeSubDecoderIMAADPCM
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderIMAADPCM::Construct(
    int selfRaw,
    int streamCursorRaw,
    uint32_t *nativeChunksRaw,
    int statesRaw,
    int audioSegmentsRaw,
    int segmentCuesRaw,
    int transitionRulesRaw,
    int transitionMatrixRaw,
    int stateNameMapRaw,
    int playlistsManagerRaw)
{
    vox::VoxNativeSubDecoder::Construct(
        selfRaw,
        streamCursorRaw,
        nativeChunksRaw,
        statesRaw,
        audioSegmentsRaw,
        segmentCuesRaw,
        transitionRulesRaw,
        transitionMatrixRaw,
        stateNameMapRaw,
        playlistsManagerRaw);

    auto *subDec = reinterpret_cast<VoxNativeSubDecoderIMAADPCMLayout *>(static_cast<uintptr_t>(selfRaw));
    subDec->vtable = &off_208D248;
    subDec->decodingBuffers = nullptr;
    subDec->rawBlockBuffer = nullptr;

    for (auto &chState : subDec->channelStates)
    {
        chState.predictor = -1;
        chState.stepIndex = 0;
    }

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("VoxNativeSubDecoderIMAADPCM::VoxNativeSubDecoderIMAADPCM", threadId);

    std::memcpy(&subDec->formatTag, &nativeChunksRaw[8], 12);
    const uint32_t blockAlign = static_cast<uint32_t>(subDec->blockAlign);

    subDec->decodingBuffers = reinterpret_cast<void **>(AllocImaMem(12u, 53));
    subDec->rawBlockBuffer = reinterpret_cast<uint8_t *>(AllocImaMem(blockAlign, 54));

    bool valid = (subDec->decodingBuffers != nullptr && subDec->rawBlockBuffer != nullptr);
    if (valid)
    {
        subDec->decodingBuffers[0] = AllocImaMem(4u * blockAlign, 62);
        subDec->decodingBuffers[1] = AllocImaMem(4u * blockAlign, 63);
        subDec->decodingBuffers[2] = AllocImaMem(4u * blockAlign, 64);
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

        const int16_t channels = subDec->channels;
        if (channels == 0 || channels > 8)
        {
            valid = false;
        }
        else
        {
            subDec->samplesPerBlock = static_cast<uint32_t>(
                (2 * static_cast<int32_t>(blockAlign - 4u * static_cast<uint32_t>(channels))) / channels + 1);
        }
    }

    if (!valid)
    {
        subDec->formatTag = 0;
        subDec->channels = 0;
        subDec->sampleRate = 0;
        subDec->bitsPerSample = 0;
    }

    LeaveProfileScope("VoxNativeSubDecoderIMAADPCM::VoxNativeSubDecoderIMAADPCM", threadId);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderIMAADPCM::DecodeBlock  (binary VA: 0xff8820)
// Original: vox::VoxNativeSubDecoderIMAADPCM::DecodeBlock (header-matched wrapper)
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderIMAADPCM::DecodeBlock(
    int selfRaw,
    int outBufRaw,
    uint32_t *segStateRaw,
    unsigned int /*a4*/, int /*a5*/, int /*a6*/, int /*a7*/, int /*a8*/, int /*a9*/,
    int /*a10*/, int /*a11*/, int /*a12*/, int /*a13*/, int /*a14*/, uint16_t * /*a15*/,
    int /*a16*/, int /*a17*/, int /*a18*/, int /*a19*/, int /*a20*/, int16_t /*a21*/,
    uint16_t * /*a22*/, int /*a23*/, int /*a24*/, int /*a25*/, int /*a26*/, int /*a27*/, int /*a28*/)
{
    return VoxNativeSubDecoderIMAADPCM_DecodeBlock(
        reinterpret_cast<void *>(static_cast<uintptr_t>(selfRaw)),
        reinterpret_cast<void *>(static_cast<uintptr_t>(outBufRaw)),
        segStateRaw);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderIMAADPCM::EmulateDecodeBlock  (binary VA: 0xff9990)
// Original: vox::VoxNativeSubDecoderIMAADPCM::EmulateDecodeBlock
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderIMAADPCM::EmulateDecodeBlock(int selfRaw, uint32_t *segStateRaw)
{
    const auto *subDec = reinterpret_cast<const VoxNativeSubDecoderIMAADPCMLayout *>(static_cast<uintptr_t>(selfRaw));
    auto *seg = reinterpret_cast<SegmentStateLayout *>(segStateRaw);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("VoxNativeSubDecoderIMAADPCM::EmulateDecodeBlock", threadId);

    const AudioSegmentEntryLayout &segInfo = subDec->audioSegments->segments[seg->segmentId];
    const uint32_t remainingBytes = segInfo.dataSize - seg->bytePos;
    uint32_t blockBytes = static_cast<uint32_t>(subDec->blockAlign);
    if (blockBytes > remainingBytes)
        blockBytes = remainingBytes;

    int32_t samplesDecoded = 0;
    if (static_cast<int32_t>(blockBytes) > 0)
    {
        seg->bytePos += blockBytes;
        const int32_t groups = (static_cast<int32_t>(blockBytes) - 1) / (4 * subDec->channels);
        samplesDecoded = 8 * groups + 1;
        if (seg->samplePos + static_cast<uint32_t>(samplesDecoded) > segInfo.sampleCount)
        {
            samplesDecoded = static_cast<int32_t>(segInfo.sampleCount - seg->samplePos);
        }
    }

    LeaveProfileScope("VoxNativeSubDecoderIMAADPCM::EmulateDecodeBlock", threadId);
    return samplesDecoded;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderIMAADPCM::EmulateSetDecodingBufferToSegmentPosition  (binary VA: 0xff9a70)
// Original: vox::VoxNativeSubDecoderIMAADPCM::EmulateSetDecodingBufferToSegmentPosition
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoderIMAADPCM::EmulateSetDecodingBufferToSegmentPosition(int selfRaw, uint32_t *segStateRaw)
{
    auto *subDec = reinterpret_cast<VoxNativeSubDecoderIMAADPCMLayout *>(static_cast<uintptr_t>(selfRaw));
    auto *seg = reinterpret_cast<SegmentStateLayout *>(segStateRaw);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("VoxNativeSubDecoderIMAADPCM::EmulateSetDecodingBufferToSegmentPosition", threadId);

    const uint32_t origSamplePos = seg->samplePos;
    const int32_t bufIdx = seg->decodingBufferIdx;
    seg->samplePos = subDec->samplesPerBlock * (origSamplePos / subDec->samplesPerBlock);
    subDec->bufferSampleCounts[bufIdx] = vox::VoxNativeSubDecoderIMAADPCM::EmulateDecodeBlock(selfRaw, segStateRaw);
    subDec->bufferSampleOffsets[bufIdx] = origSamplePos - seg->samplePos;
    seg->samplePos = origSamplePos;

    LeaveProfileScope("VoxNativeSubDecoderIMAADPCM::EmulateSetDecodingBufferToSegmentPosition", threadId);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderIMAADPCM::EmulateDecodeSegment  (binary VA: 0xff9b30)
// Original: vox::VoxNativeSubDecoderIMAADPCM::EmulateDecodeSegment
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderIMAADPCM::EmulateDecodeSegment(
    vox::VoxNativeSubDecoder::Self *self,
    int sizeBytes,
    int segStateRaw)
{
    auto *subDec = reinterpret_cast<VoxNativeSubDecoderIMAADPCMLayout *>(self);
    auto *seg = reinterpret_cast<SegmentStateLayout *>(static_cast<uintptr_t>(segStateRaw));

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("VoxNativeSubDecoderIMAADPCM::EmulateDecodeSegment", threadId);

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
                bufCount = static_cast<uint32_t>(vox::VoxNativeSubDecoderIMAADPCM::EmulateDecodeBlock(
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
    LeaveProfileScope("VoxNativeSubDecoderIMAADPCM::EmulateDecodeSegment", threadId);
    return bytesAdvanced;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderIMAADPCM::EmulateDecodeCurrentSegmentWithOffset  (binary VA: 0xff9d90)
// Original: vox::VoxNativeSubDecoderIMAADPCM::EmulateDecodeCurrentSegmentWithOffset
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderIMAADPCM::EmulateDecodeCurrentSegmentWithOffset(
    vox::VoxNativeSubDecoderIMAADPCM::Self *self,
    int sizeBytes)
{
    auto *subDec = reinterpret_cast<VoxNativeSubDecoderIMAADPCMLayout *>(self);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("VoxNativeSubDecoderIMAADPCM::EmulateDecodeCurrentSegmentWithOffset", threadId);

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
                bufCount = vox::VoxNativeSubDecoderIMAADPCM::EmulateDecodeBlock(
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
    LeaveProfileScope("VoxNativeSubDecoderIMAADPCM::EmulateDecodeCurrentSegmentWithOffset", threadId);
    return bytesAdvanced;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderIMAADPCM::GetState  (binary VA: 0xffa030)
// Original: vox::VoxNativeSubDecoderIMAADPCM::GetState
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoderIMAADPCM::GetState(
    vox::NativePlaylistsManager::Self **self,
    vox::NativePlaylistsManager::Self **outStateRaw)
{
    const auto *subDec = reinterpret_cast<const VoxNativeSubDecoderIMAADPCMLayout *>(self);
    auto *outWords = reinterpret_cast<uint32_t *>(outStateRaw);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("VoxNativeSubDecoderIMAADPCM::GetState", threadId);

    vox::VoxNativeSubDecoder::GetState(self, outStateRaw);
    outWords[81] = subDec->bufferInUse[0];
    outWords[82] = subDec->bufferInUse[1];
    outWords[83] = subDec->bufferInUse[2];

    LeaveProfileScope("VoxNativeSubDecoderIMAADPCM::GetState", threadId);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderIMAADPCM::SetState  (binary VA: 0xffa0d0)
// Original: vox::VoxNativeSubDecoderIMAADPCM::SetState
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoderIMAADPCM::SetState(
    vox::NativePlaylistsManager::Self **self,
    vox::NativePlaylistsManager::Self **inStateRaw)
{
    auto *subDec = reinterpret_cast<VoxNativeSubDecoderIMAADPCMLayout *>(self);
    const auto *inWords = reinterpret_cast<const uint32_t *>(inStateRaw);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("VoxNativeSubDecoderIMAADPCM::SetState", threadId);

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

    LeaveProfileScope("VoxNativeSubDecoderIMAADPCM::SetState", threadId);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderIMAADPCM::Seek  (binary VA: 0xffa1a0)
// Original: vox::VoxNativeSubDecoderIMAADPCM::Seek(unsigned int)
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderIMAADPCM::Seek()
{
    return 0;
}

// ----------------------------------------------------------------------------
// Function: g4_vox_VoxNativeSubDecoderIMAADPCM_Seek_seg  (binary VA: 0xff91d0)
// Original: vox::VoxNativeSubDecoderIMAADPCM::Seek(int, vox::SegmentState *)
// ----------------------------------------------------------------------------
extern "C" int g4_vox_VoxNativeSubDecoderIMAADPCM_Seek_seg(
    void *selfRaw,
    int samplePos,
    uint32_t *segStateRaw)
{
    auto *subDec = reinterpret_cast<VoxNativeSubDecoderIMAADPCMLayout *>(selfRaw);
    auto *seg = reinterpret_cast<SegmentStateLayout *>(segStateRaw);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("VoxNativeSubDecoderIMAADPCM::Seek", threadId);

    const AudioSegmentEntryLayout &segInfo = subDec->audioSegments->segments[seg->segmentId];
    const int32_t targetSample = (samplePos < 0) ? static_cast<int32_t>(seg->loopStartSample) : samplePos;

    int32_t result = -1;
    if (targetSample <= static_cast<int32_t>(segInfo.sampleCount))
    {
        const uint32_t blockIdx = (subDec->samplesPerBlock != 0)
            ? (static_cast<uint32_t>(targetSample) / subDec->samplesPerBlock)
            : 0u;
        const uint32_t bytePos = static_cast<uint32_t>(subDec->blockAlign) * blockIdx;
        seg->bytePos = bytePos;

        result = G4_VCALL<int32_t>(
            subDec->streamCursor,
            0x10,
            subDec->dataStartOffset + segInfo.dataOffset + bytePos,
            0);
        if (result == 0)
        {
            const int32_t bufIdx = seg->decodingBufferIdx;
            subDec->bufferSampleOffsets[bufIdx] =
                static_cast<uint32_t>(targetSample) - (blockIdx * subDec->samplesPerBlock);
            seg->samplePos = static_cast<uint32_t>(targetSample);

            const int32_t decoded = VoxNativeSubDecoderIMAADPCM_DecodeBlock(
                selfRaw,
                subDec->decodingBuffers[bufIdx],
                segStateRaw);
            subDec->bufferSampleCounts[bufIdx] = decoded;
            if (decoded <= 0)
            {
                subDec->isInError = 1;
                result = -1;
            }
        }
    }

    LeaveProfileScope("VoxNativeSubDecoderIMAADPCM::Seek", threadId);
    return result;
}
