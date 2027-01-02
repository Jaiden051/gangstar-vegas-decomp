#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_VoxMSWavSubDecoderPCM.h"

#include <cstddef>
#include <cstdint>

namespace {

struct WaveDataNode {
    uint32_t      fileOffset;  // +0x00
    uint32_t      dataSize;    // +0x04
    WaveDataNode *next;        // +0x08
};
static_assert(sizeof(WaveDataNode) == 12, "WaveDataNode size");

struct WaveChunkLayout {
    uint8_t       prefix[0x16];      // +0x00..+0x15
    uint16_t      channels;          // +0x16
    uint32_t      sampleRate;        // +0x18
    uint32_t      avgBytesPerSec;    // +0x1c
    uint16_t      blockAlign;        // +0x20
    uint16_t      bitsPerSample;     // +0x22
    uint8_t       dataHdr[0x14];     // +0x24..+0x37
    void         *overrideDataInfo;  // +0x38
    WaveDataNode *dataChunkList;     // +0x3c
};
static_assert(offsetof(WaveChunkLayout, channels) == 0x16, "channels offset");
static_assert(offsetof(WaveChunkLayout, sampleRate) == 0x18, "sampleRate offset");
static_assert(offsetof(WaveChunkLayout, blockAlign) == 0x20, "blockAlign offset");
static_assert(offsetof(WaveChunkLayout, bitsPerSample) == 0x22, "bitsPerSample offset");
static_assert(offsetof(WaveChunkLayout, overrideDataInfo) == 0x38, "overrideDataInfo offset");
static_assert(offsetof(WaveChunkLayout, dataChunkList) == 0x3c, "dataChunkList offset");

// Verified layout of vox::VoxMSWavSubDecoderPCM (sizeof = 60).
struct VoxMSWavSubDecoderPCMLayout {
    uint32_t         vtable;               // +0x00
    void            *streamCursor;         // +0x04
    WaveChunkLayout *waveChunk;            // +0x08
    WaveDataNode    *currentNode;          // +0x0c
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
    int32_t          sourceBitsPerSample;  // +0x30 (16 or 24)
    uint8_t         *scratch24Buf;         // +0x34
    int32_t          scratch24Cap;         // +0x38
};
static_assert(offsetof(VoxMSWavSubDecoderPCMLayout, dataSize) == 0x2c, "dataSize offset");
static_assert(offsetof(VoxMSWavSubDecoderPCMLayout, sourceBitsPerSample) == 0x30, "sourceBitsPerSample offset");
static_assert(offsetof(VoxMSWavSubDecoderPCMLayout, scratch24Buf) == 0x34, "scratch24Buf offset");
static_assert(offsetof(VoxMSWavSubDecoderPCMLayout, scratch24Cap) == 0x38, "scratch24Cap offset");
static_assert(sizeof(VoxMSWavSubDecoderPCMLayout) == 60, "VoxMSWavSubDecoderPCMLayout size");

constexpr int32_t kStreamVtableSeek = 16;
constexpr int32_t kStreamVtableRead = 28;
constexpr int32_t kSubDecVtableSeek = 12;

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::VoxMSWavSubDecoderPCM::Destroy  (binary VA: 0xfe89d0)
// Original: vox::VoxMSWavSubDecoderPCM::~VoxMSWavSubDecoderPCM
// ----------------------------------------------------------------------------
void vox::VoxMSWavSubDecoderPCM::Destroy(void **self)
{
    auto *sub = reinterpret_cast<VoxMSWavSubDecoderPCMLayout *>(self);
    sub->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208CF38));

    if (sub->scratch24Buf != nullptr)
    {
        VoxFreeInternal(sub->scratch24Buf);
        sub->scratch24Buf = nullptr;
    }

    sub->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208CEE0));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxMSWavSubDecoderPCM::Destroy_eafe8a30  (binary VA: 0xfe8a30)
// Original: vox::VoxMSWavSubDecoderPCM::~VoxMSWavSubDecoderPCM
// ----------------------------------------------------------------------------
void vox::VoxMSWavSubDecoderPCM::Destroy_eafe8a30(void **self)
{
    vox::VoxMSWavSubDecoderPCM::Destroy(self);
    opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxMSWavSubDecoderPCM::HasData  (binary VA: 0xfe8a70)
// Original: vox::VoxMSWavSubDecoderPCM::HasData
// ----------------------------------------------------------------------------
bool vox::VoxMSWavSubDecoderPCM::HasData(vox::VoxMSWavSubDecoderPCM::Self *self)
{
    auto *sub = reinterpret_cast<VoxMSWavSubDecoderPCMLayout *>(self);
    if (sub->streamCursor == nullptr || sub->eof)
        return false;

    if (sub->currentSample >= sub->sampleCount && sub->loop)
        G4_VCALL<void>(sub, kSubDecVtableSeek, 0);

    return sub->currentSample < sub->sampleCount;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxMSWavSubDecoderPCM::Seek  (binary VA: 0xfe8ac0)
// Original: vox::VoxMSWavSubDecoderPCM::Seek
// ----------------------------------------------------------------------------
int vox::VoxMSWavSubDecoderPCM::Seek(vox::VoxMSWavSubDecoderPCM::Self *self, unsigned int samplePos)
{
    auto *sub = reinterpret_cast<VoxMSWavSubDecoderPCMLayout *>(self);
    uint32_t targetSample = samplePos;

    if (targetSample > sub->sampleCount)
    {
        if (sub->loop)
        {
            if (sub->sampleCount == 0)
            {
                sub->currentNode   = nullptr;
                sub->currentSample = 0;
                vox::VoxMSWavSubDecoder::GoToNextDataChunk(reinterpret_cast<vox::VoxMSWavSubDecoder::Self *>(sub));
                return 0;
            }
            targetSample %= sub->sampleCount;
        }
        else
        {
            targetSample = sub->sampleCount;
        }
    }

    sub->currentNode   = nullptr;
    sub->currentSample = 0;
    vox::VoxMSWavSubDecoder::GoToNextDataChunk(reinterpret_cast<vox::VoxMSWavSubDecoder::Self *>(sub));

    if (targetSample == 0 || sub->currentNode == nullptr)
        return 0;

    while (targetSample >= sub->dataSize / sub->waveChunk->blockAlign)
    {
        const uint32_t samplesInChunk = sub->dataSize / sub->waveChunk->blockAlign;
        sub->currentSample += samplesInChunk;
        vox::VoxMSWavSubDecoder::GoToNextDataChunk(reinterpret_cast<vox::VoxMSWavSubDecoder::Self *>(sub));
        targetSample -= sub->dataSize / sub->waveChunk->blockAlign;
        if (targetSample == 0 || sub->currentNode == nullptr)
            return 0;
    }

    const uint32_t byteOffset = targetSample * sub->waveChunk->blockAlign;
    sub->currentSample += targetSample;
    G4_VCALL<void>(sub->streamCursor, kStreamVtableSeek, static_cast<int32_t>(byteOffset), 1);
    sub->chunkBytesRead = byteOffset;
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxMSWavSubDecoderPCM::Decode16Bits  (binary VA: 0xfe8c10)
// Original: vox::VoxMSWavSubDecoderPCM::Decode16Bits
// ----------------------------------------------------------------------------
int vox::VoxMSWavSubDecoderPCM::Decode16Bits(vox::VoxMSWavSubDecoderPCM::Self *self, char *outBuffer, int byteCount)
{
    auto *sub = reinterpret_cast<VoxMSWavSubDecoderPCMLayout *>(self);
    uint32_t chunkSize = sub->dataSize;
    if (sub->chunkBytesRead >= chunkSize)
    {
        vox::VoxMSWavSubDecoder::GoToNextDataChunk(reinterpret_cast<vox::VoxMSWavSubDecoder::Self *>(sub));
        chunkSize = sub->dataSize;
    }

    const int32_t alignedBytes = byteCount - (byteCount % sub->waveChunk->blockAlign);
    const int32_t frameBytes   = static_cast<int32_t>(sub->channels) * (sub->bitsPerSample >> 3);
    int32_t totalRead = 0;

    while (totalRead < alignedBytes)
    {
        const int32_t remainingReq = alignedBytes - totalRead;
        int32_t bytesRead;
        uint32_t newChunkPos;

        if (static_cast<uint32_t>(remainingReq) + sub->chunkBytesRead <= chunkSize)
        {
            bytesRead   = G4_VCALL<int>(sub->streamCursor, kStreamVtableRead, outBuffer + totalRead, remainingReq);
            newChunkPos = static_cast<uint32_t>(bytesRead) + sub->chunkBytesRead;
        }
        else
        {
            const int32_t chunkRemaining = static_cast<int32_t>(chunkSize - sub->chunkBytesRead);
            bytesRead   = G4_VCALL<int>(sub->streamCursor, kStreamVtableRead, outBuffer + totalRead, chunkRemaining);
            newChunkPos = sub->dataSize;
        }

        sub->chunkBytesRead = newChunkPos;
        totalRead          += bytesRead;
        sub->currentSample += static_cast<uint32_t>(bytesRead / frameBytes);

        if (newChunkPos < chunkSize)
        {
            if (sub->currentSample >= sub->sampleCount)
            {
                if (!sub->loop || G4_VCALL<int>(sub, kSubDecVtableSeek, 0) != 0)
                    break;
            }
            else if (bytesRead == 0)
            {
                sub->eof = true;
                break;
            }
        }
        else
        {
            if (sub->currentSample >= sub->sampleCount)
            {
                if (!sub->loop || G4_VCALL<int>(sub, kSubDecVtableSeek, 0) != 0)
                    break;
            }
            else
            {
                vox::VoxMSWavSubDecoder::GoToNextDataChunk(reinterpret_cast<vox::VoxMSWavSubDecoder::Self *>(sub));
                if (sub->dataSize == 0)
                {
                    if (!sub->loop)
                    {
                        sub->currentSample = sub->sampleCount;
                        break;
                    }
                    if (G4_VCALL<int>(sub, kSubDecVtableSeek, 0) != 0)
                        break;
                }
            }
        }
    }

    return totalRead;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxMSWavSubDecoderPCM::GetDataSize  (binary VA: 0xfe8dd0)
// Original: vox::VoxMSWavSubDecoderPCM::GetDataSize
// ----------------------------------------------------------------------------
int vox::VoxMSWavSubDecoderPCM::GetDataSize(vox::VoxMSWavSubDecoderPCM::Self *self)
{
    const auto *sub = reinterpret_cast<const VoxMSWavSubDecoderPCMLayout *>(self);
    uint32_t totalBytes = 0;
    for (const WaveDataNode *node = sub->waveChunk->dataChunkList; node != nullptr; node = node->next)
        totalBytes += node->dataSize;
    return static_cast<int>(totalBytes);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxMSWavSubDecoderPCM::Construct  (binary VA: 0xfe8e00)
// Original: vox::VoxMSWavSubDecoderPCM::VoxMSWavSubDecoderPCM
// ----------------------------------------------------------------------------
void vox::VoxMSWavSubDecoderPCM::Construct(
    vox::VoxMSWavSubDecoderPCM::Self *self, int streamCursorRaw, int waveChunkRaw)
{
    auto *sub = reinterpret_cast<VoxMSWavSubDecoderPCMLayout *>(self);
    auto *wave = reinterpret_cast<WaveChunkLayout *>(static_cast<uintptr_t>(waveChunkRaw));

    sub->vtable              = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208CF38));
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
    sub->scratch24Buf        = nullptr;
    sub->scratch24Cap        = 0;

    vox::VoxMSWavSubDecoder::SetDataSize(reinterpret_cast<vox::VoxMSWavSubDecoder::Self *>(sub));

    const int32_t srcBits = wave->bitsPerSample;
    sub->sourceBitsPerSample = srcBits;
    if (srcBits != 16 && srcBits != 24)
    {
        sub->channels      = 0;
        sub->sampleRate    = 0;
        sub->bitsPerSample = 0;
        sub->sampleCount   = 0;
        return;
    }

    sub->bitsPerSample = 16;
    sub->channels      = wave->channels;
    sub->sampleRate    = wave->sampleRate;

    const uint32_t srcFrameBytes = sub->channels * static_cast<uint32_t>(srcBits >> 3);
    if (wave->overrideDataInfo != nullptr)
        sub->sampleCount = sub->dataSize / srcFrameBytes;
    else
        sub->sampleCount = static_cast<uint32_t>(
            vox::VoxMSWavSubDecoderPCM::GetDataSize(self) / static_cast<int32_t>(srcFrameBytes));

    vox::VoxMSWavSubDecoder::GoToNextDataChunk(reinterpret_cast<vox::VoxMSWavSubDecoder::Self *>(sub));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxMSWavSubDecoderPCM::Read24Bits  (binary VA: 0xfe8f60)
// Original: vox::VoxMSWavSubDecoderPCM::Read24Bits
// ----------------------------------------------------------------------------
int vox::VoxMSWavSubDecoderPCM::Read24Bits(vox::VoxMSWavSubDecoderPCM::Self *self, uint8_t *outBuffer, int outByteCount)
{
    auto *sub = reinterpret_cast<VoxMSWavSubDecoderPCMLayout *>(self);
    const int32_t rawBytesNeeded = (3 * outByteCount) / 2;

    if (rawBytesNeeded > sub->scratch24Cap)
    {
        if (sub->scratch24Buf != nullptr)
            VoxFreeInternal(sub->scratch24Buf);

        sub->scratch24Buf = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(VoxAllocInternal(
            static_cast<size_t>(rawBytesNeeded),
            0,
            static_cast<int>(reinterpret_cast<uintptr_t>("F:/G4/G4_UP8Shop/lib/vox/src/vox_mswav_subdecoder_pcm.cpp")),
            static_cast<int>(reinterpret_cast<uintptr_t>("Read24Bits")),
            271)));

        if (sub->scratch24Buf == nullptr)
        {
            sub->scratch24Cap = 0;
            return 0;
        }
        sub->scratch24Cap = rawBytesNeeded;
    }

    const int32_t samplesRead =
        G4_VCALL<int>(sub->streamCursor, kStreamVtableRead, sub->scratch24Buf, rawBytesNeeded) / 3;
    const uint8_t *src = sub->scratch24Buf;

    // Downconvert little-endian 24-bit PCM to 16-bit by keeping the upper two bytes.
    for (int32_t i = 0; i < samplesRead; ++i)
    {
        outBuffer[2 * i]     = src[1];
        outBuffer[2 * i + 1] = src[2];
        src += 3;
    }

    return 2 * samplesRead;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxMSWavSubDecoderPCM::Decode24Bits  (binary VA: 0xfe9070)
// Original: vox::VoxMSWavSubDecoderPCM::Decode24Bits
// ----------------------------------------------------------------------------
int vox::VoxMSWavSubDecoderPCM::Decode24Bits(vox::VoxMSWavSubDecoderPCM::Self *self, uint8_t *outBuffer, int byteCount)
{
    auto *sub = reinterpret_cast<VoxMSWavSubDecoderPCMLayout *>(self);
    uint32_t chunkRawBytes = sub->dataSize;
    if (sub->chunkBytesRead >= chunkRawBytes)
    {
        vox::VoxMSWavSubDecoder::GoToNextDataChunk(reinterpret_cast<vox::VoxMSWavSubDecoder::Self *>(sub));
        chunkRawBytes = sub->dataSize;
    }

    const int32_t frameBytes = static_cast<int32_t>(sub->channels) * (sub->bitsPerSample >> 3);
    const int32_t alignedBytes = byteCount - (byteCount % frameBytes);
    // Equivalent 16-bit output byte capacity of this 24-bit data chunk: (chunkRawBytes / 3) * 2.
    const uint32_t chunkOutBytes = (chunkRawBytes / 3u) * 2u;
    int32_t totalWritten = 0;

    while (totalWritten < alignedBytes)
    {
        const int32_t remainingReq = alignedBytes - totalWritten;
        int32_t bytesWritten;
        uint32_t newChunkPos;

        if (static_cast<uint32_t>(remainingReq) + sub->chunkBytesRead <= chunkOutBytes)
        {
            bytesWritten = vox::VoxMSWavSubDecoderPCM::Read24Bits(self, outBuffer + totalWritten, remainingReq);
            newChunkPos  = static_cast<uint32_t>(bytesWritten) + sub->chunkBytesRead;
        }
        else
        {
            const int32_t chunkRemaining = static_cast<int32_t>(chunkOutBytes - sub->chunkBytesRead);
            bytesWritten = vox::VoxMSWavSubDecoderPCM::Read24Bits(self, outBuffer + totalWritten, chunkRemaining);
            newChunkPos  = sub->dataSize;
        }

        sub->chunkBytesRead = newChunkPos;
        totalWritten       += bytesWritten;
        sub->currentSample += static_cast<uint32_t>(bytesWritten / frameBytes);

        if (newChunkPos < chunkOutBytes)
        {
            if (sub->currentSample >= sub->sampleCount)
            {
                if (!sub->loop || G4_VCALL<int>(sub, kSubDecVtableSeek, 0) != 0)
                    break;
            }
            else if (bytesWritten == 0)
            {
                sub->eof = true;
                break;
            }
        }
        else
        {
            if (sub->currentSample >= sub->sampleCount)
            {
                if (!sub->loop || G4_VCALL<int>(sub, kSubDecVtableSeek, 0) != 0)
                    break;
            }
            else
            {
                vox::VoxMSWavSubDecoder::GoToNextDataChunk(reinterpret_cast<vox::VoxMSWavSubDecoder::Self *>(sub));
                if (sub->dataSize == 0)
                {
                    if (!sub->loop)
                    {
                        sub->currentSample = sub->sampleCount;
                        break;
                    }
                    if (G4_VCALL<int>(sub, kSubDecVtableSeek, 0) != 0)
                        break;
                }
            }
        }
    }

    return totalWritten;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxMSWavSubDecoderPCM::Decode  (binary VA: 0xfe9240)
// Original: vox::VoxMSWavSubDecoderPCM::Decode
// ----------------------------------------------------------------------------
int vox::VoxMSWavSubDecoderPCM::Decode(vox::VoxMSWavSubDecoderPCM::Self *self, char *outBuffer, int byteCount)
{
    const auto *sub = reinterpret_cast<const VoxMSWavSubDecoderPCMLayout *>(self);
    if (sub->sourceBitsPerSample == 16)
        return vox::VoxMSWavSubDecoderPCM::Decode16Bits(self, outBuffer, byteCount);
    if (sub->sourceBitsPerSample == 24)
        return vox::VoxMSWavSubDecoderPCM::Decode24Bits(self, reinterpret_cast<uint8_t *>(outBuffer), byteCount);
    return 0;
}
