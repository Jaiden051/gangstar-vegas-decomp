#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_VoxMSWavSubDecoderIMAADPCM.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

constexpr int16_t kImaStepTable[89] = {
    7, 8, 9, 10, 11, 12, 13, 14, 16, 17, 19, 21, 23, 25, 28, 31,
    34, 37, 41, 45, 50, 55, 60, 66, 73, 80, 88, 97, 107, 118, 130, 143,
    157, 173, 190, 209, 230, 253, 279, 307, 337, 371, 408, 449, 494, 544, 598, 658,
    724, 796, 876, 963, 1060, 1166, 1282, 1411, 1552, 1707, 1878, 2066, 2272, 2499, 2749, 3024,
    3327, 3660, 4026, 4428, 4871, 5358, 5894, 6484, 7132, 7845, 8630, 9493, 10442, 11487, 12635, 13899,
    15289, 16818, 18500, 20350, 22385, 24623, 27086, 29794, 32767
};

constexpr int8_t kImaIndexTable[16] = {
    -1, -1, -1, -1, 2, 4, 6, 8,
    -1, -1, -1, -1, 2, 4, 6, 8
};

struct ImaAdpcmStateLayout {
    int16_t predictor;  // +0x00
    uint8_t stepIndex;  // +0x02
    uint8_t reserved;   // +0x03
};
static_assert(sizeof(ImaAdpcmStateLayout) == 4, "ImaAdpcmStateLayout size");

struct WaveChunkLayout {
    uint8_t  prefix[0x16];     // +0x00..+0x15
    uint16_t channels;         // +0x16
    uint32_t sampleRate;       // +0x18
    uint32_t avgBytesPerSec;   // +0x1c
    uint16_t blockAlign;       // +0x20
    uint16_t bitsPerSample;    // +0x22
    uint8_t  dataFact[0x10];   // +0x24..+0x33
    uint32_t factSampleLength; // +0x34
};
static_assert(offsetof(WaveChunkLayout, channels) == 0x16, "channels offset");
static_assert(offsetof(WaveChunkLayout, blockAlign) == 0x20, "blockAlign offset");
static_assert(offsetof(WaveChunkLayout, factSampleLength) == 0x34, "factSampleLength offset");

// Verified layout of vox::VoxMSWavSubDecoderIMAADPCM (sizeof = 140).
struct VoxMSWavSubDecoderIMAADPCMLayout {
    uint32_t            vtable;               // +0x00
    void               *streamCursor;         // +0x04
    WaveChunkLayout    *waveChunk;            // +0x08
    void               *currentNode;          // +0x0c
    uint32_t            channels;             // +0x10
    uint32_t            sampleRate;           // +0x14
    int32_t             bitsPerSample;        // +0x18
    uint32_t            sampleCount;          // +0x1c
    uint32_t            chunkBytesRead;       // +0x20
    uint32_t            currentSample;        // +0x24
    bool                loop;                 // +0x28
    bool                eof;                  // +0x29
    uint8_t             pad2a[2];             // +0x2a..+0x2b
    uint32_t            dataSize;             // +0x2c
    ImaAdpcmStateLayout channelStates[8];     // +0x30..+0x4f
    int16_t            *decodedBlockBuf;      // +0x50
    uint8_t             flag54;               // +0x54
    uint8_t             pad55[3];             // +0x55..+0x57
    uint32_t            samplesPerBlock;      // +0x58
    uint32_t            bytesConsumed;        // +0x5c
    uint32_t            dataStartOffset;      // +0x60
    int32_t             decodedBlockSamples;  // +0x64
    int32_t             decodedBlockCursor;   // +0x68
    uint32_t            decodedSamplePos;     // +0x6c
    uint8_t            *rawBlockBuf;          // +0x70
    uint32_t            reserved74[5];        // +0x74..+0x87
    uint32_t            seekScratch88;        // +0x88
};
static_assert(offsetof(VoxMSWavSubDecoderIMAADPCMLayout, channelStates) == 0x30, "channelStates offset");
static_assert(offsetof(VoxMSWavSubDecoderIMAADPCMLayout, decodedBlockBuf) == 0x50, "decodedBlockBuf offset");
static_assert(offsetof(VoxMSWavSubDecoderIMAADPCMLayout, samplesPerBlock) == 0x58, "samplesPerBlock offset");
static_assert(offsetof(VoxMSWavSubDecoderIMAADPCMLayout, bytesConsumed) == 0x5c, "bytesConsumed offset");
static_assert(offsetof(VoxMSWavSubDecoderIMAADPCMLayout, decodedBlockSamples) == 0x64, "decodedBlockSamples offset");
static_assert(offsetof(VoxMSWavSubDecoderIMAADPCMLayout, decodedBlockCursor) == 0x68, "decodedBlockCursor offset");
static_assert(offsetof(VoxMSWavSubDecoderIMAADPCMLayout, decodedSamplePos) == 0x6c, "decodedSamplePos offset");
static_assert(offsetof(VoxMSWavSubDecoderIMAADPCMLayout, rawBlockBuf) == 0x70, "rawBlockBuf offset");
static_assert(offsetof(VoxMSWavSubDecoderIMAADPCMLayout, seekScratch88) == 0x88, "seekScratch88 offset");
static_assert(sizeof(VoxMSWavSubDecoderIMAADPCMLayout) == 140, "VoxMSWavSubDecoderIMAADPCMLayout size");

constexpr int32_t  kStreamVtableSeek = 16;
constexpr int32_t  kStreamVtableTell = 24;
constexpr int32_t  kStreamVtableRead = 28;
constexpr int32_t  kSubDecVtableSeek = 12;
constexpr uint32_t kMaxImaChannels   = 8;

inline int16_t DecodeImaNibble(uint32_t nibble, int32_t &predictor, int32_t &stepIndex)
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

    stepIndex += kImaIndexTable[nibble & 0x0fu];
    if (stepIndex < 0)
        stepIndex = 0;
    else if (stepIndex > 88)
        stepIndex = 88;

    return static_cast<int16_t>(predictor);
}

} // namespace

// ----------------------------------------------------------------------------
// Function: VoxMSWavSubDecoderIMAADPCM_DecodeBlock  (binary VA: 0xfe74b0)
// Original: vox::VoxMSWavSubDecoderIMAADPCM::DecodeBlock
// ----------------------------------------------------------------------------
extern "C" int32_t VoxMSWavSubDecoderIMAADPCM_DecodeBlock(void *selfRaw, char *outBuf)
{
    auto *sub = reinterpret_cast<VoxMSWavSubDecoderIMAADPCMLayout *>(selfRaw);
    uint32_t readBytes = sub->waveChunk->blockAlign;
    const uint32_t remainingData = sub->dataSize - sub->bytesConsumed;
    if (remainingData <= readBytes)
        readBytes = remainingData;

    const int32_t bytesRead = G4_VCALL<int>(sub->streamCursor, kStreamVtableRead, sub->rawBlockBuf, static_cast<int32_t>(readBytes));
    if (bytesRead <= 0)
        return 0;

    const auto *rawWords = reinterpret_cast<const uint32_t *>(sub->rawBlockBuf);
    const int32_t numChannels = sub->waveChunk->channels;
    int16_t *channelOut[11] = {};
    auto *outSamples = reinterpret_cast<int16_t *>(outBuf);

    // Load 4-byte IMA block header per channel and emit the initial predictor sample.
    for (int32_t ch = 0; ch < numChannels; ++ch)
    {
        std::memcpy(&sub->channelStates[ch], &rawWords[ch], sizeof(ImaAdpcmStateLayout));
        outSamples[ch] = sub->channelStates[ch].predictor;
        channelOut[ch] = outSamples + ch + numChannels;
    }

    int32_t decodedFrames = 1;
    const int32_t headerBytes  = 4 * numChannels;
    const int32_t payloadBytes = bytesRead - headerBytes;
    if (payloadBytes > 0)
    {
        const uint8_t *src = sub->rawBlockBuf + headerBytes;
        int32_t payloadPos = 0;

        while (payloadPos < payloadBytes)
        {
            for (int32_t ch = 0; ch < numChannels; ++ch)
            {
                uint32_t packedWord = static_cast<uint32_t>(src[0])
                                    | (static_cast<uint32_t>(src[1]) << 8)
                                    | (static_cast<uint32_t>(src[2]) << 16)
                                    | (static_cast<uint32_t>(src[3]) << 24);
                src += 4;
                payloadPos += 4;

                int32_t predictor = sub->channelStates[ch].predictor;
                int32_t stepIndex = sub->channelStates[ch].stepIndex;
                int16_t *dst      = channelOut[ch];

                for (int nibbleIdx = 0; nibbleIdx < 8; ++nibbleIdx)
                {
                    *dst = DecodeImaNibble(packedWord & 0x0fu, predictor, stepIndex);
                    dst += numChannels;
                    packedWord >>= 4;
                }

                sub->channelStates[ch].predictor = static_cast<int16_t>(predictor);
                sub->channelStates[ch].stepIndex = static_cast<uint8_t>(stepIndex);
                channelOut[ch] = dst;
            }
            decodedFrames += 8;
        }
    }

    sub->bytesConsumed += static_cast<uint32_t>(bytesRead);

    const uint32_t remainingSamples = sub->sampleCount - sub->decodedSamplePos;
    if (static_cast<uint32_t>(decodedFrames) + sub->decodedSamplePos > sub->sampleCount)
        return static_cast<int32_t>(remainingSamples);
    return decodedFrames;
}

// ----------------------------------------------------------------------------
// Function: VoxMSWavSubDecoderIMAADPCM_Decode  (binary VA: 0xfe7d10)
// Original: vox::VoxMSWavSubDecoderIMAADPCM::Decode
// ----------------------------------------------------------------------------
extern "C" uint32_t VoxMSWavSubDecoderIMAADPCM_Decode(void *selfRaw, char *outBuf, int32_t byteCount)
{
    auto *sub = reinterpret_cast<VoxMSWavSubDecoderIMAADPCMLayout *>(selfRaw);
    const int32_t frameBytes = static_cast<int32_t>(sub->channels) * (sub->bitsPerSample >> 3);
    const int32_t requestedFrames = byteCount / frameBytes;
    if (requestedFrames <= 0)
        return 0;

    int32_t remainingFrames = requestedFrames;
    while (remainingFrames > 0)
    {
        if (sub->decodedBlockCursor == sub->decodedBlockSamples)
        {
            sub->decodedBlockSamples = VoxMSWavSubDecoderIMAADPCM_DecodeBlock(
                sub, reinterpret_cast<char *>(sub->decodedBlockBuf));
            sub->decodedBlockCursor = 0;
        }

        if (sub->decodedBlockSamples <= 0)
        {
            sub->eof = true;
            break;
        }

        int32_t framesToCopy = sub->decodedBlockSamples - sub->decodedBlockCursor;
        if (framesToCopy > remainingFrames)
            framesToCopy = remainingFrames;

        const uint32_t dstSampleOffset = sub->channels * static_cast<uint32_t>(requestedFrames - remainingFrames);
        const uint32_t srcSampleOffset = sub->channels * static_cast<uint32_t>(sub->decodedBlockCursor);
        std::memcpy(
            outBuf + 2u * dstSampleOffset,
            sub->decodedBlockBuf + srcSampleOffset,
            2u * static_cast<uint32_t>(framesToCopy) * sub->channels);

        remainingFrames         -= framesToCopy;
        sub->decodedBlockCursor += framesToCopy;
        sub->decodedSamplePos   += static_cast<uint32_t>(framesToCopy);

        const bool atEnd = (sub->decodedSamplePos >= sub->sampleCount)
            || (sub->bytesConsumed >= sub->dataSize && sub->decodedBlockCursor == sub->decodedBlockSamples);
        if (atEnd)
        {
            if (!sub->loop || G4_VCALL<int>(sub, kSubDecVtableSeek, 0) != 0)
                break;
        }
    }

    return static_cast<uint32_t>(frameBytes * (requestedFrames - remainingFrames));
}

// ----------------------------------------------------------------------------
// Function: VoxMSWavSubDecoderIMAADPCM_Seek  (binary VA: 0xfe7e90)
// Original: vox::VoxMSWavSubDecoderIMAADPCM::Seek
// ----------------------------------------------------------------------------
extern "C" int32_t VoxMSWavSubDecoderIMAADPCM_Seek(void *selfRaw, uint32_t samplePos)
{
    auto *sub = reinterpret_cast<VoxMSWavSubDecoderIMAADPCMLayout *>(selfRaw);
    if (samplePos > sub->sampleCount)
    {
        if (sub->loop)
            samplePos = (sub->sampleCount != 0) ? (samplePos % sub->sampleCount) : 0;
        else
            samplePos = sub->sampleCount;
    }

    const uint32_t blockIndex   = samplePos / sub->samplesPerBlock;
    const uint32_t blockByteOff = blockIndex * sub->waveChunk->blockAlign;
    sub->bytesConsumed = blockByteOff;

    G4_VCALL<void>(sub->streamCursor, kStreamVtableSeek, static_cast<int32_t>(sub->dataStartOffset + blockByteOff), 0);

    const uint32_t blockStartSample = blockIndex * sub->samplesPerBlock;
    sub->seekScratch88       = 0;
    sub->decodedSamplePos    = blockStartSample;
    sub->decodedBlockCursor  = static_cast<int32_t>(samplePos - blockStartSample);
    sub->decodedBlockSamples = VoxMSWavSubDecoderIMAADPCM_DecodeBlock(
        sub, reinterpret_cast<char *>(sub->decodedBlockBuf));
    sub->decodedSamplePos   += static_cast<uint32_t>(sub->decodedBlockCursor);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxMSWavSubDecoderIMAADPCM::Destroy  (binary VA: 0xfe70e0)
// Original: vox::VoxMSWavSubDecoderIMAADPCM::~VoxMSWavSubDecoderIMAADPCM
// ----------------------------------------------------------------------------
void vox::VoxMSWavSubDecoderIMAADPCM::Destroy(void **self)
{
    auto *sub = reinterpret_cast<VoxMSWavSubDecoderIMAADPCMLayout *>(self);
    sub->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208CEC0));

    VoxFreeInternal(sub->decodedBlockBuf);
    VoxFreeInternal(sub->rawBlockBuf);

    for (int i = static_cast<int>(kMaxImaChannels) - 1; i >= 0; --i)
        AdpcmState::Destroy(reinterpret_cast<AdpcmState::Self *>(&sub->channelStates[i]));

    sub->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208CEE0));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxMSWavSubDecoderIMAADPCM::Destroy_eafe7160  (binary VA: 0xfe7160)
// Original: vox::VoxMSWavSubDecoderIMAADPCM::~VoxMSWavSubDecoderIMAADPCM
// ----------------------------------------------------------------------------
void vox::VoxMSWavSubDecoderIMAADPCM::Destroy_eafe7160(void **self)
{
    vox::VoxMSWavSubDecoderIMAADPCM::Destroy(self);
    opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxMSWavSubDecoderIMAADPCM::HasData  (binary VA: 0xfe71a0)
// Original: vox::VoxMSWavSubDecoderIMAADPCM::HasData
// ----------------------------------------------------------------------------
bool vox::VoxMSWavSubDecoderIMAADPCM::HasData(vox::VoxMSWavSubDecoderIMAADPCM::Self *self)
{
    auto *sub = reinterpret_cast<VoxMSWavSubDecoderIMAADPCMLayout *>(self);
    if (sub->streamCursor == nullptr || sub->eof)
        return false;

    const auto hasRemainingData = [sub]() -> bool {
        if (sub->decodedSamplePos >= sub->sampleCount)
            return false;
        return sub->bytesConsumed < sub->dataSize || sub->decodedBlockCursor != sub->decodedBlockSamples;
    };

    if (sub->loop)
    {
        if (hasRemainingData())
            return true;
        G4_VCALL<void>(sub, kSubDecVtableSeek, 0);
    }

    return hasRemainingData();
}

// ----------------------------------------------------------------------------
// Function: vox::VoxMSWavSubDecoderIMAADPCM::Construct  (binary VA: 0xfe7220)
// Original: vox::VoxMSWavSubDecoderIMAADPCM::VoxMSWavSubDecoderIMAADPCM
// ----------------------------------------------------------------------------
int vox::VoxMSWavSubDecoderIMAADPCM::Construct(
    vox::VoxMSWavSubDecoder::Self *self, int streamCursorRaw, int waveChunkRaw)
{
    auto *sub  = reinterpret_cast<VoxMSWavSubDecoderIMAADPCMLayout *>(self);
    auto *wave = reinterpret_cast<WaveChunkLayout *>(static_cast<uintptr_t>(waveChunkRaw));

    sub->vtable              = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208CEC0));
    sub->streamCursor        = reinterpret_cast<void *>(static_cast<uintptr_t>(streamCursorRaw));
    sub->waveChunk           = wave;
    sub->currentNode         = nullptr;
    sub->channels            = 0;
    sub->sampleRate          = 0;
    sub->bitsPerSample       = 0;
    sub->sampleCount         = 0;
    sub->chunkBytesRead      = 0;
    sub->currentSample       = 0;
    sub->loop                = false;
    sub->eof                 = false;

    for (uint32_t i = 0; i < kMaxImaChannels; ++i)
        AdpcmState::Construct(reinterpret_cast<AdpcmState::Self *>(&sub->channelStates[i]));

    sub->decodedBlockBuf     = nullptr;
    sub->bytesConsumed       = 0;
    sub->decodedBlockSamples = 0;
    sub->decodedBlockCursor  = 0;
    sub->decodedSamplePos    = 0;
    sub->rawBlockBuf         = nullptr;
    for (uint32_t &slot : sub->reserved74)
        slot = 0;
    sub->seekScratch88 = 0;

    vox::VoxMSWavSubDecoder::SetDataSize(self);
    vox::VoxMSWavSubDecoder::GoToNextDataChunk(self);

    sub->dataStartOffset = static_cast<uint32_t>(G4_VCALL<int>(sub->streamCursor, kStreamVtableTell));

    const uint32_t blockAlign = wave->blockAlign;
    sub->decodedBlockBuf = reinterpret_cast<int16_t *>(static_cast<uintptr_t>(VoxAllocInternal(
        4u * blockAlign,
        0,
        static_cast<int>(reinterpret_cast<uintptr_t>("F:/G4/G4_UP8Shop/lib/vox/src/vox_mswav_subdecoder_imaadpcm.cpp")),
        static_cast<int>(reinterpret_cast<uintptr_t>("VoxMSWavSubDecoderIMAADPCM")),
        44)));
    if (sub->decodedBlockBuf == nullptr)
        return 0;

    sub->rawBlockBuf = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(VoxAllocInternal(
        blockAlign,
        0,
        static_cast<int>(reinterpret_cast<uintptr_t>("F:/G4/G4_UP8Shop/lib/vox/src/vox_mswav_subdecoder_imaadpcm.cpp")),
        static_cast<int>(reinterpret_cast<uintptr_t>("VoxMSWavSubDecoderIMAADPCM")),
        52)));
    if (sub->rawBlockBuf == nullptr)
    {
        VoxFreeInternal(sub->decodedBlockBuf);
        sub->decodedBlockBuf = nullptr;
        return 0;
    }

    const uint16_t numChannels = wave->channels;
    if (numChannels == 0)
        return 0;

    sub->bitsPerSample   = 16;
    sub->samplesPerBlock = static_cast<uint32_t>(2 * (static_cast<int32_t>(blockAlign) - 4 * numChannels) / numChannels + 1);
    sub->channels        = numChannels;
    sub->sampleRate      = wave->sampleRate;
    sub->sampleCount     = wave->factSampleLength;

    if (sub->channels > kMaxImaChannels)
    {
        sub->channels      = 0;
        sub->sampleRate    = 0;
        sub->bitsPerSample = 0;
        sub->sampleCount   = 0;
    }

    sub->flag54 = 0;
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxMSWavSubDecoderIMAADPCM::DecodeBlock  (binary VA: 0xfe74b0)
// Original: vox::VoxMSWavSubDecoderIMAADPCM::DecodeBlock
// ----------------------------------------------------------------------------
int vox::VoxMSWavSubDecoderIMAADPCM::DecodeBlock(
    vox::VoxMSWavSubDecoderIMAADPCM::Self *self, char *outBuf,
    int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10,
    int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18,
    int a19, int a20, int a21, int a22, int a23, char *a24)
{
    (void)a3; (void)a4; (void)a5; (void)a6; (void)a7; (void)a8; (void)a9; (void)a10;
    (void)a11; (void)a12; (void)a13; (void)a14; (void)a15; (void)a16; (void)a17; (void)a18;
    (void)a19; (void)a20; (void)a21; (void)a22; (void)a23; (void)a24;
    return VoxMSWavSubDecoderIMAADPCM_DecodeBlock(self, outBuf);
}
