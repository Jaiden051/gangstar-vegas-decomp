#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_DecoderMSWav.h"

#include <cstddef>
#include <cstdint>

namespace {

struct WaveDataNode {
    uint32_t      fileOffset;  // +0x00
    uint32_t      dataSize;    // +0x04
    WaveDataNode *next;        // +0x08
};
static_assert(sizeof(WaveDataNode) == 12, "WaveDataNode size");

// Verified layout of vox::DecoderMSWav (sizeof = 72, dsize = 69).
struct DecoderMSWavLayout {
    uint32_t      vtable;             // +0x00
    uint32_t      waveHeaderRaw[12];  // +0x04..+0x33 (RIFF/fmt/data/fact prefix)
    uint32_t      factSize;           // +0x34
    uint32_t      factSampleLength;   // +0x38
    void         *overrideDataInfo;   // +0x3c
    WaveDataNode *dataChunkList;      // +0x40
    bool          needsParse;         // +0x44
};
static_assert(offsetof(DecoderMSWavLayout, factSize) == 0x34, "factSize offset");
static_assert(offsetof(DecoderMSWavLayout, factSampleLength) == 0x38, "factSampleLength offset");
static_assert(offsetof(DecoderMSWavLayout, overrideDataInfo) == 0x3c, "overrideDataInfo offset");
static_assert(offsetof(DecoderMSWavLayout, dataChunkList) == 0x40, "dataChunkList offset");
static_assert(offsetof(DecoderMSWavLayout, needsParse) == 0x44, "needsParse offset");

constexpr int32_t  kVtableOffsetDestroy      = 0;
constexpr uint32_t kDecoderMSWavCursorSize   = 0x28u;
constexpr int      kDecoderTypeMSWav         = 1;

void FreeDataChunkList(WaveDataNode *node)
{
    while (node != nullptr)
    {
        WaveDataNode *next = node->next;
        VoxFreeInternal(node);
        node = next;
    }
}

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::DecoderMSWav::DestroyCursor  (binary VA: 0xfe5990)
// Original: vox::DecoderMSWav::DestroyCursor
// ----------------------------------------------------------------------------
int vox::DecoderMSWav::DestroyCursor(vox::DecoderMSWav::Self *self, vox::DecoderCursorInterface::Self *cursor)
{
    (void)self;
    if (cursor == nullptr)
        return 0;

    G4_VCALL<void>(cursor, kVtableOffsetDestroy);
    return VoxFreeInternal(cursor);
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderMSWav::Destroy  (binary VA: 0xfe5e50)
// Original: vox::DecoderMSWav::~DecoderMSWav
// ----------------------------------------------------------------------------
void vox::DecoderMSWav::Destroy(vox::DecoderMSWav::Self *self)
{
    auto *decoder = reinterpret_cast<DecoderMSWavLayout *>(self);
    decoder->vtable     = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208CE28));
    decoder->needsParse = true;

    if (decoder->dataChunkList != nullptr)
    {
        FreeDataChunkList(decoder->dataChunkList);
        decoder->dataChunkList = nullptr;
    }

    decoder->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_206AF28));
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderMSWav::Destroy_eafe6070  (binary VA: 0xfe6070)
// Original: vox::DecoderMSWav::~DecoderMSWav
// ----------------------------------------------------------------------------
void vox::DecoderMSWav::Destroy_eafe6070(vox::DecoderMSWav::Self *self)
{
    vox::DecoderMSWav::Destroy(self);
    opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderMSWav::Construct  (binary VA: 0xfe6730)
// Original: vox::DecoderMSWav::DecoderMSWav
// ----------------------------------------------------------------------------
struct vox::DecoderMSWav::Self *vox::DecoderMSWav::Construct(vox::DecoderMSWav::Self *self)
{
    auto *decoder = reinterpret_cast<DecoderMSWavLayout *>(self);
    decoder->vtable           = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208CE28));
    decoder->factSize         = 0;
    decoder->factSampleLength = 0;
    decoder->overrideDataInfo = nullptr;
    decoder->dataChunkList    = nullptr;
    decoder->needsParse       = true;
    return self;
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderMSWav::CreateNewCursor  (binary VA: 0xfe7050)
// Original: vox::DecoderMSWav::CreateNewCursor
// ----------------------------------------------------------------------------
vox::DecoderMSWavCursor::Self *vox::DecoderMSWav::CreateNewCursor(
    vox::DecoderMSWav::Self *self, vox::StreamCursorInterface::Self *streamCursor)
{
    auto *cursor = reinterpret_cast<vox::DecoderMSWavCursor::Self *>(static_cast<uintptr_t>(VoxAllocInternal(
        kDecoderMSWavCursorSize,
        0,
        static_cast<int>(reinterpret_cast<uintptr_t>("F:/G4/G4_UP8Shop/lib/vox/src/vox_decoder_mswav.cpp")),
        static_cast<int>(reinterpret_cast<uintptr_t>("CreateNewCursor")),
        54)));
    vox::DecoderMSWavCursor::Construct(
        cursor,
        static_cast<int>(reinterpret_cast<uintptr_t>(self)),
        static_cast<int>(reinterpret_cast<uintptr_t>(streamCursor)));
    return cursor;
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderMSWav::GetType  (binary VA: 0xfe70c0)
// Original: vox::DecoderMSWav::GetType
// ----------------------------------------------------------------------------
int vox::DecoderMSWav::GetType()
{
    return kDecoderTypeMSWav;
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderMSWav::GetParam  (binary VA: 0xfe70d0)
// Original: vox::DecoderMSWav::GetParam
// ----------------------------------------------------------------------------
int vox::DecoderMSWav::GetParam()
{
    return 0;
}
