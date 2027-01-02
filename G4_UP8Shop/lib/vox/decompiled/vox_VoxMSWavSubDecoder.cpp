#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_VoxMSWavSubDecoder.h"

#include <cstddef>
#include <cstdint>

namespace {

struct WaveDataNode {
    uint32_t      fileOffset;  // +0x00
    uint32_t      dataSize;    // +0x04
    WaveDataNode *next;        // +0x08
};
static_assert(sizeof(WaveDataNode) == 12, "WaveDataNode size");

struct OverrideDataInfoLayout {
    uint32_t reserved[3];  // +0x00..+0x0b
    uint32_t dataSize;     // +0x0c
};
static_assert(offsetof(OverrideDataInfoLayout, dataSize) == 0x0c, "OverrideDataInfoLayout::dataSize offset");

struct WaveChunkPartialLayout {
    uint8_t                 prefix[0x28];      // +0x00..+0x27
    uint32_t                dataSize;          // +0x28
    uint8_t                 fact[0x0c];        // +0x2c..+0x37
    OverrideDataInfoLayout *overrideDataInfo;  // +0x38
    WaveDataNode           *dataChunkList;     // +0x3c
};
static_assert(offsetof(WaveChunkPartialLayout, dataSize) == 0x28, "dataSize offset");
static_assert(offsetof(WaveChunkPartialLayout, overrideDataInfo) == 0x38, "overrideDataInfo offset");
static_assert(offsetof(WaveChunkPartialLayout, dataChunkList) == 0x3c, "dataChunkList offset");

// Verified layout of vox::VoxMSWavSubDecoder (sizeof = 48).
struct VoxMSWavSubDecoderLayout {
    uint32_t                vtable;          // +0x00
    void                   *streamCursor;    // +0x04
    WaveChunkPartialLayout *waveChunk;       // +0x08
    WaveDataNode           *currentNode;     // +0x0c
    uint32_t                channels;        // +0x10
    uint32_t                sampleRate;      // +0x14
    int32_t                 bitsPerSample;   // +0x18
    uint32_t                sampleCount;     // +0x1c
    uint32_t                chunkBytesRead;  // +0x20
    uint32_t                currentSample;   // +0x24
    bool                    loop;            // +0x28
    bool                    eof;             // +0x29
    uint8_t                 pad2a[2];        // +0x2a..+0x2b
    uint32_t                dataSize;        // +0x2c
};
static_assert(offsetof(VoxMSWavSubDecoderLayout, streamCursor) == 0x04, "streamCursor offset");
static_assert(offsetof(VoxMSWavSubDecoderLayout, waveChunk) == 0x08, "waveChunk offset");
static_assert(offsetof(VoxMSWavSubDecoderLayout, currentNode) == 0x0c, "currentNode offset");
static_assert(offsetof(VoxMSWavSubDecoderLayout, chunkBytesRead) == 0x20, "chunkBytesRead offset");
static_assert(offsetof(VoxMSWavSubDecoderLayout, dataSize) == 0x2c, "dataSize offset");
static_assert(sizeof(VoxMSWavSubDecoderLayout) == 48, "VoxMSWavSubDecoderLayout size");

constexpr int32_t kStreamVtableSeek = 16;

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::VoxMSWavSubDecoder::Destroy  (binary VA: 0xfe7fb0)
// Original: vox::VoxMSWavSubDecoder::~VoxMSWavSubDecoder
// ----------------------------------------------------------------------------
void vox::VoxMSWavSubDecoder::Destroy(vox::VoxMSWavSubDecoder::Self *self)
{
    auto *sub = reinterpret_cast<VoxMSWavSubDecoderLayout *>(self);
    sub->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208CEE0));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxMSWavSubDecoder::Destroy_eafe7fd0  (binary VA: 0xfe7fd0)
// Original: vox::VoxMSWavSubDecoder::~VoxMSWavSubDecoder
// ----------------------------------------------------------------------------
void vox::VoxMSWavSubDecoder::Destroy_eafe7fd0(vox::VoxMSWavSubDecoder::Self *self)
{
    auto *sub = reinterpret_cast<VoxMSWavSubDecoderLayout *>(self);
    sub->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208CEE0));
    opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxMSWavSubDecoder::GoToNextDataChunk  (binary VA: 0x1046a20)
// Original: vox::VoxMSWavSubDecoder::GoToNextDataChunk
// ----------------------------------------------------------------------------
void vox::VoxMSWavSubDecoder::GoToNextDataChunk(vox::VoxMSWavSubDecoder::Self *self)
{
    auto *sub = reinterpret_cast<VoxMSWavSubDecoderLayout *>(self);
    if (sub->waveChunk == nullptr || sub->streamCursor == nullptr)
        return;

    WaveDataNode *nextNode = (sub->currentNode != nullptr)
        ? sub->currentNode->next
        : sub->waveChunk->dataChunkList;

    if (nextNode == nullptr)
    {
        sub->currentNode         = nullptr;
        sub->waveChunk->dataSize = 0;
        return;
    }

    sub->currentNode = nextNode;
    G4_VCALL<void>(sub->streamCursor, kStreamVtableSeek, static_cast<int32_t>(nextNode->fileOffset + 8u), 0);
    sub->waveChunk->dataSize = nextNode->dataSize;
    sub->chunkBytesRead      = 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxMSWavSubDecoder::SetDataSize  (binary VA: 0x1046aa0)
// Original: vox::VoxMSWavSubDecoder::SetDataSize
// ----------------------------------------------------------------------------
vox::VoxMSWavSubDecoder::Self *vox::VoxMSWavSubDecoder::SetDataSize(vox::VoxMSWavSubDecoder::Self *self)
{
    auto *sub = reinterpret_cast<VoxMSWavSubDecoderLayout *>(self);
    WaveChunkPartialLayout *wave = sub->waveChunk;
    sub->dataSize = (wave->overrideDataInfo != nullptr)
        ? wave->overrideDataInfo->dataSize
        : wave->dataSize;
    return self;
}
