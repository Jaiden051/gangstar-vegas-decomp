#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_VoxMSWavSubDecoderMSADPCM.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

constexpr int32_t kMsAdpcmAdaptTable[16] = {
    230, 230, 230, 230, 307, 409, 512, 614,
    768, 614, 512, 409, 307, 230, 230, 230
};

struct MsAdpcmChannelState {
    uint8_t  predictorIndex;  // +0x00
    uint8_t  pad01;           // +0x01
    uint16_t delta;           // +0x02
    int16_t  sample1;         // +0x04
    int16_t  sample2;         // +0x06
};
static_assert(sizeof(MsAdpcmChannelState) == 8, "MsAdpcmChannelState size");

struct MsAdpcmCoeffPair {
    int16_t coeff1;  // +0x00
    int16_t coeff2;  // +0x02
};
static_assert(sizeof(MsAdpcmCoeffPair) == 4, "MsAdpcmCoeffPair size");

struct WaveChunkLayout {
    uint8_t  prefix[0x10];     // +0x00..+0x0f
    uint32_t fmtSize;          // +0x10
    uint16_t formatTag;        // +0x14
    uint16_t channels;         // +0x16
    uint32_t sampleRate;       // +0x18
    uint32_t avgBytesPerSec;   // +0x1c
    uint16_t blockAlign;       // +0x20
    uint16_t bitsPerSample;    // +0x22
    uint8_t  dataFact[0x10];   // +0x24..+0x33
    uint32_t factSampleLength; // +0x34
};
static_assert(offsetof(WaveChunkLayout, fmtSize) == 0x10, "fmtSize offset");
static_assert(offsetof(WaveChunkLayout, channels) == 0x16, "channels offset");
static_assert(offsetof(WaveChunkLayout, blockAlign) == 0x20, "blockAlign offset");
static_assert(offsetof(WaveChunkLayout, factSampleLength) == 0x34, "factSampleLength offset");

// Verified layout of vox::VoxMSWavSubDecoderMSADPCM (sizeof = 1108).
struct VoxMSWavSubDecoderMSADPCMLayout {
    uint32_t         vtable;               // +0x00
    void            *streamCursor;         // +0x04
    WaveChunkLayout *waveChunk;            // +0x08
    void            *currentNode;          // +0x0c
    uint32_t         channels;             // +0x10
    uint32_t         sampleRate;           // +0x14
    int32_t          bitsPerSample;        // +0x18
    uint32_t         sampleCount;          // +0x1c
    uint32_t         chunkBytesRead;       // +0x20
    uint32_t         currentSample;        // +0x24
    bool             loop;                 // +0x28
    bool             eof;                  // +0x29
    uint8_t          pad2a[2];             // +0x2a..+0x2b
    uint32_t         dataSize;             // +0x2c
    int16_t         *decodedBlockBuf;      // +0x30
    uint32_t         bytesConsumed;        // +0x34
    uint32_t         dataStartOffset;      // +0x38
    int32_t          decodedBlockSamples;  // +0x3c
    int32_t          decodedBlockCursor;   // +0x40
    uint32_t         decodedSamplePos;     // +0x44
    uint8_t         *rawBlockBuf;          // +0x48
    bool             flag4c;               // +0x4c
    uint8_t          pad4d;                // +0x4d
    uint16_t         extraFmtSize;         // +0x4e (cbSize read from fmt+16)
    int16_t          samplesPerBlock;      // +0x50 (wSamplesPerBlock)
    uint16_t         numCoeff;             // +0x52 (wNumCoef)
    MsAdpcmCoeffPair coeffs[256];          // +0x54..+0x453
};
static_assert(offsetof(VoxMSWavSubDecoderMSADPCMLayout, decodedBlockBuf) == 0x30, "decodedBlockBuf offset");
static_assert(offsetof(VoxMSWavSubDecoderMSADPCMLayout, bytesConsumed) == 0x34, "bytesConsumed offset");
static_assert(offsetof(VoxMSWavSubDecoderMSADPCMLayout, dataStartOffset) == 0x38, "dataStartOffset offset");
static_assert(offsetof(VoxMSWavSubDecoderMSADPCMLayout, decodedBlockSamples) == 0x3c, "decodedBlockSamples offset");
static_assert(offsetof(VoxMSWavSubDecoderMSADPCMLayout, decodedBlockCursor) == 0x40, "decodedBlockCursor offset");
static_assert(offsetof(VoxMSWavSubDecoderMSADPCMLayout, decodedSamplePos) == 0x44, "decodedSamplePos offset");
static_assert(offsetof(VoxMSWavSubDecoderMSADPCMLayout, rawBlockBuf) == 0x48, "rawBlockBuf offset");
static_assert(offsetof(VoxMSWavSubDecoderMSADPCMLayout, extraFmtSize) == 0x4e, "extraFmtSize offset");
static_assert(offsetof(VoxMSWavSubDecoderMSADPCMLayout, samplesPerBlock) == 0x50, "samplesPerBlock offset");
static_assert(offsetof(VoxMSWavSubDecoderMSADPCMLayout, coeffs) == 0x54, "coeffs offset");
static_assert(sizeof(VoxMSWavSubDecoderMSADPCMLayout) == 1108, "VoxMSWavSubDecoderMSADPCMLayout size");

constexpr int32_t kStreamVtableSeek = 16;
constexpr int32_t kStreamVtableTell = 24;
constexpr int32_t kStreamVtableRead = 28;
constexpr int32_t kSubDecVtableSeek = 12;

} // namespace

// ----------------------------------------------------------------------------
// Function: VoxMSWavSubDecoderMSADPCM_DecodeBlock  (binary VA: 0xfe8460)
// Original: vox::VoxMSWavSubDecoderMSADPCM::DecodeBlock
// ----------------------------------------------------------------------------
extern "C" int32_t VoxMSWavSubDecoderMSADPCM_DecodeBlock(void *selfRaw, uint16_t *outBuf)
{
    auto *sub = reinterpret_cast<VoxMSWavSubDecoderMSADPCMLayout *>(selfRaw);
    uint32_t readBytes = sub->waveChunk->blockAlign;
    const uint32_t remainingData = sub->dataSize - sub->bytesConsumed;
    if (remainingData <= readBytes)
        readBytes = remainingData;

    uint8_t *src = sub->rawBlockBuf;
    const int32_t bytesRead = G4_VCALL<int>(sub->streamCursor, kStreamVtableRead, src, static_cast<int32_t>(readBytes));
    if (bytesRead <= 0)
        return 0;

    MsAdpcmChannelState ch0 = {};
    MsAdpcmChannelState ch1 = {};
    const int32_t numChannels = static_cast<int32_t>(sub->channels);
    MsAdpcmChannelState *chStates[2] = { &ch0, (numChannels == 2) ? &ch1 : &ch0 };

    uint16_t *dst = outBuf;

    if (numChannels > 0)
    {
        for (int32_t ch = 0; ch < numChannels; ++ch)
            chStates[ch]->predictorIndex = src[ch];
        src += numChannels;

        for (int32_t ch = 0; ch < numChannels; ++ch)
        {
            chStates[ch]->delta = static_cast<uint16_t>(src[0] | (static_cast<uint16_t>(src[1]) << 8));
            src += 2;
        }

        for (int32_t ch = 0; ch < numChannels; ++ch)
        {
            chStates[ch]->sample1 = static_cast<int16_t>(src[0] | (static_cast<uint16_t>(src[1]) << 8));
            src += 2;
        }

        for (int32_t ch = 0; ch < numChannels; ++ch)
        {
            chStates[ch]->sample2 = static_cast<int16_t>(src[0] | (static_cast<uint16_t>(src[1]) << 8));
            src += 2;
        }

        for (int32_t ch = 0; ch < numChannels; ++ch)
            *dst++ = static_cast<uint16_t>(chStates[ch]->sample2);

        for (int32_t ch = 0; ch < numChannels; ++ch)
            *dst++ = static_cast<uint16_t>(chStates[ch]->sample1);
    }

    int16_t *coeff0 = reinterpret_cast<int16_t *>(&sub->coeffs[chStates[0]->predictorIndex]);
    int16_t *coeff1 = reinterpret_cast<int16_t *>(&sub->coeffs[chStates[1]->predictorIndex]);

    const int32_t payloadBytes = bytesRead - 7 * sub->waveChunk->channels;
    const int32_t decodedFrames = (2 * payloadBytes) / static_cast<int32_t>(sub->channels) + 2;

    for (int32_t i = 0; i < payloadBytes; ++i)
    {
        const uint8_t packed = *src++;
        dst[0] = static_cast<uint16_t>(vox::VoxMSWavSubDecoderMSADPCM::DecodeSample(
            static_cast<int>(reinterpret_cast<uintptr_t>(sub)),
            reinterpret_cast<uint16_t *>(chStates[0]),
            static_cast<int>(packed >> 4),
            coeff0));
        dst[1] = static_cast<uint16_t>(vox::VoxMSWavSubDecoderMSADPCM::DecodeSample(
            static_cast<int>(reinterpret_cast<uintptr_t>(sub)),
            reinterpret_cast<uint16_t *>(chStates[1]),
            static_cast<int>(packed & 0x0fu),
            coeff1));
        dst += 2;
    }

    sub->bytesConsumed += static_cast<uint32_t>(bytesRead);

    const uint32_t remainingSamples = sub->sampleCount - sub->decodedSamplePos;
    if (static_cast<uint32_t>(decodedFrames) + sub->decodedSamplePos > sub->sampleCount)
        return static_cast<int32_t>(remainingSamples);
    return decodedFrames;
}

// ----------------------------------------------------------------------------
// Function: VoxMSWavSubDecoderMSADPCM_Seek  (binary VA: 0xfe88b0)
// Original: vox::VoxMSWavSubDecoderMSADPCM::Seek
// ----------------------------------------------------------------------------
extern "C" int32_t VoxMSWavSubDecoderMSADPCM_Seek(void *selfRaw, uint32_t samplePos)
{
    auto *sub = reinterpret_cast<VoxMSWavSubDecoderMSADPCMLayout *>(selfRaw);
    if (samplePos > sub->sampleCount)
    {
        if (sub->loop)
            samplePos = (sub->sampleCount != 0) ? (samplePos % sub->sampleCount) : 0;
        else
            samplePos = sub->sampleCount;
    }

    const uint32_t samplesPerBlock = static_cast<uint32_t>(static_cast<int32_t>(sub->samplesPerBlock));
    const uint32_t blockIndex      = samplePos / samplesPerBlock;
    const uint32_t blockByteOff    = blockIndex * sub->waveChunk->blockAlign;
    sub->bytesConsumed = blockByteOff;

    G4_VCALL<void>(sub->streamCursor, kStreamVtableSeek, static_cast<int32_t>(sub->dataStartOffset + blockByteOff), 0);

    const uint32_t blockStartSample = blockIndex * samplesPerBlock;
    sub->decodedSamplePos    = blockStartSample;
    sub->decodedBlockCursor  = static_cast<int32_t>(samplePos - blockStartSample);
    sub->decodedBlockSamples = VoxMSWavSubDecoderMSADPCM_DecodeBlock(
        sub, reinterpret_cast<uint16_t *>(sub->decodedBlockBuf));
    sub->decodedSamplePos   += static_cast<uint32_t>(sub->decodedBlockCursor);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxMSWavSubDecoderMSADPCM::Destroy  (binary VA: 0xfe8000)
// Original: vox::VoxMSWavSubDecoderMSADPCM::~VoxMSWavSubDecoderMSADPCM
// ----------------------------------------------------------------------------
void vox::VoxMSWavSubDecoderMSADPCM::Destroy(void **self)
{
    auto *sub = reinterpret_cast<VoxMSWavSubDecoderMSADPCMLayout *>(self);
    sub->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208CF10));
    VoxFreeInternal(sub->decodedBlockBuf);
    VoxFreeInternal(sub->rawBlockBuf);
    sub->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208CEE0));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxMSWavSubDecoderMSADPCM::Destroy_eafe8060  (binary VA: 0xfe8060)
// Original: vox::VoxMSWavSubDecoderMSADPCM::~VoxMSWavSubDecoderMSADPCM
// ----------------------------------------------------------------------------
void vox::VoxMSWavSubDecoderMSADPCM::Destroy_eafe8060(void **self)
{
    vox::VoxMSWavSubDecoderMSADPCM::Destroy(self);
    opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxMSWavSubDecoderMSADPCM::HasData  (binary VA: 0xfe80a0)
// Original: vox::VoxMSWavSubDecoderMSADPCM::HasData
// ----------------------------------------------------------------------------
bool vox::VoxMSWavSubDecoderMSADPCM::HasData(vox::VoxMSWavSubDecoderMSADPCM::Self *self)
{
    auto *sub = reinterpret_cast<VoxMSWavSubDecoderMSADPCMLayout *>(self);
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
// Function: vox::VoxMSWavSubDecoderMSADPCM::Construct  (binary VA: 0xfe8120)
// Original: vox::VoxMSWavSubDecoderMSADPCM::VoxMSWavSubDecoderMSADPCM
// ----------------------------------------------------------------------------
int vox::VoxMSWavSubDecoderMSADPCM::Construct(
    vox::VoxMSWavSubDecoder::Self *self, int streamCursorRaw, int waveChunkRaw)
{
    auto *sub  = reinterpret_cast<VoxMSWavSubDecoderMSADPCMLayout *>(self);
    auto *wave = reinterpret_cast<WaveChunkLayout *>(static_cast<uintptr_t>(waveChunkRaw));

    sub->vtable              = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208CF10));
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
    sub->decodedBlockBuf     = nullptr;
    sub->bytesConsumed       = 0;
    sub->dataStartOffset     = 0;
    sub->decodedBlockSamples = 0;
    sub->decodedBlockCursor  = 0;
    sub->decodedSamplePos    = 0;
    sub->rawBlockBuf         = nullptr;
    sub->extraFmtSize        = 0;
    sub->samplesPerBlock     = 0;
    sub->numCoeff            = 0;

    vox::VoxMSWavSubDecoder::SetDataSize(self);

    // Read extended MS-ADPCM format chunk (cbSize, wSamplesPerBlock, wNumCoef, aCoef[]).
    G4_VCALL<void>(sub->streamCursor, kStreamVtableSeek, 36, 0);
    G4_VCALL<void>(
        sub->streamCursor,
        kStreamVtableRead,
        &sub->extraFmtSize,
        static_cast<int32_t>(wave->fmtSize) - 16);

    vox::VoxMSWavSubDecoder::GoToNextDataChunk(self);

    sub->dataStartOffset = static_cast<uint32_t>(G4_VCALL<int>(sub->streamCursor, kStreamVtableTell));
    sub->bitsPerSample   = 16;
    sub->channels        = wave->channels;
    sub->sampleRate      = wave->sampleRate;
    sub->sampleCount     = wave->factSampleLength;
    sub->flag4c          = false;

    const uint32_t blockAlign = wave->blockAlign;
    sub->decodedBlockBuf = reinterpret_cast<int16_t *>(static_cast<uintptr_t>(VoxAllocInternal(
        4u * blockAlign,
        0,
        static_cast<int>(reinterpret_cast<uintptr_t>("F:/G4/G4_UP8Shop/lib/vox/src/vox_mswav_subdecoder_msadpcm.cpp")),
        static_cast<int>(reinterpret_cast<uintptr_t>("VoxMSWavSubDecoderMSADPCM")),
        65)));
    if (sub->decodedBlockBuf == nullptr)
    {
        sub->channels      = 0;
        sub->sampleRate    = 0;
        sub->bitsPerSample = 0;
        sub->sampleCount   = 0;
        return 0;
    }

    uint32_t rawBufBytes = blockAlign;
    int allocLine = 78;
    if (sub->flag4c)
    {
        if (sub->channels == 2)
        {
            rawBufBytes = 2u * blockAlign;
            allocLine   = 74;
        }
        else if (sub->channels == 1)
        {
            rawBufBytes = 4u * blockAlign;
            allocLine   = 76;
        }
    }

    sub->rawBlockBuf = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(VoxAllocInternal(
        rawBufBytes,
        0,
        static_cast<int>(reinterpret_cast<uintptr_t>("F:/G4/G4_UP8Shop/lib/vox/src/vox_mswav_subdecoder_msadpcm.cpp")),
        static_cast<int>(reinterpret_cast<uintptr_t>("VoxMSWavSubDecoderMSADPCM")),
        allocLine)));
    if (sub->rawBlockBuf == nullptr)
    {
        VoxFreeInternal(sub->decodedBlockBuf);
        sub->decodedBlockBuf = nullptr;
        sub->channels        = 0;
        sub->sampleRate      = 0;
        sub->bitsPerSample   = 0;
        sub->sampleCount     = 0;
        return 0;
    }

    if (sub->channels != 1 && sub->channels != 2)
    {
        sub->channels      = 0;
        sub->sampleRate    = 0;
        sub->bitsPerSample = 0;
        sub->sampleCount   = 0;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxMSWavSubDecoderMSADPCM::DecodeSample  (binary VA: 0xfe83b0)
// Original: vox::VoxMSWavSubDecoderMSADPCM::DecodeSample
// ----------------------------------------------------------------------------
int vox::VoxMSWavSubDecoderMSADPCM::DecodeSample(int selfRaw, uint16_t *stateRaw, int nibble, int16_t *coeffs)
{
    (void)selfRaw;
    auto *state = reinterpret_cast<MsAdpcmChannelState *>(stateRaw);

    const int32_t prev1 = state->sample1;
    const int32_t prev2 = state->sample2;
    state->sample2 = state->sample1;

    const int32_t signedNibble = (nibble << 28) >> 28;
    const int32_t predicted    = (coeffs[0] * prev1 + coeffs[1] * prev2) >> 8;
    int32_t sample = static_cast<int32_t>(state->delta) * signedNibble + predicted;
    if (sample > 32767)
        sample = 32767;
    else if (sample < -32768)
        sample = -32768;

    state->sample1 = static_cast<int16_t>(sample);

    int32_t nextDelta = (kMsAdpcmAdaptTable[nibble] * static_cast<int32_t>(state->delta)) >> 8;
    if (nextDelta < 16)
        nextDelta = 16;
    state->delta = static_cast<uint16_t>(nextDelta);

    return sample;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxMSWavSubDecoderMSADPCM::DecodeBlock  (binary VA: 0xfe8460)
// Original: vox::VoxMSWavSubDecoderMSADPCM::DecodeBlock
// ----------------------------------------------------------------------------
int vox::VoxMSWavSubDecoderMSADPCM::DecodeBlock(
    vox::VoxMSWavSubDecoderMSADPCM::Self *self, void *outBuf,
    int a3, int a4, int a5, int a6, int a7, int16_t *a8, int16_t *a9,
    int a10, int a11, int16_t a12, int a13, int a14)
{
    (void)a3; (void)a4; (void)a5; (void)a6; (void)a7; (void)a8; (void)a9;
    (void)a10; (void)a11; (void)a12; (void)a13; (void)a14;
    return VoxMSWavSubDecoderMSADPCM_DecodeBlock(self, static_cast<uint16_t *>(outBuf));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxMSWavSubDecoderMSADPCM::Decode  (binary VA: 0xfe8730)
// Original: vox::VoxMSWavSubDecoderMSADPCM::Decode
// ----------------------------------------------------------------------------
int vox::VoxMSWavSubDecoderMSADPCM::Decode(vox::VoxMSWavSubDecoderMSADPCM::Self *self, char *outBuf, int byteCount)
{
    auto *sub = reinterpret_cast<VoxMSWavSubDecoderMSADPCMLayout *>(self);
    const int32_t frameBytes = static_cast<int32_t>(sub->channels) * (sub->bitsPerSample >> 3);
    const int32_t requestedFrames = byteCount / frameBytes;
    if (requestedFrames <= 0)
        return 0;

    int32_t remainingFrames = requestedFrames;
    while (remainingFrames > 0)
    {
        if (sub->decodedBlockCursor == sub->decodedBlockSamples)
        {
            sub->decodedBlockSamples = VoxMSWavSubDecoderMSADPCM_DecodeBlock(
                sub, reinterpret_cast<uint16_t *>(sub->decodedBlockBuf));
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

    return frameBytes * (requestedFrames - remainingFrames);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxMSWavSubDecoderMSADPCM::Seek  (binary VA: 0xfe88b0)
// Original: vox::VoxMSWavSubDecoderMSADPCM::Seek
// ----------------------------------------------------------------------------
int vox::VoxMSWavSubDecoderMSADPCM::Seek(
    int16_t a1, int a2, int a3, vox::VoxMSWavSubDecoderMSADPCM::Self *self, unsigned int samplePos)
{
    (void)a1; (void)a2; (void)a3;
    return VoxMSWavSubDecoderMSADPCM_Seek(self, samplePos);
}
