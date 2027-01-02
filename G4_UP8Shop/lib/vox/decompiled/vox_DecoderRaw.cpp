#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_DecoderRaw.h"

#include <cstddef>
#include <cstdint>

namespace {

struct TrackParamsLayout {
    uint32_t channels;       // +0x00
    uint32_t sampleRate;     // +0x04
    uint32_t bitsPerSample;  // +0x08
    uint32_t sampleCount;    // +0x0c
};
static_assert(sizeof(TrackParamsLayout) == 16, "TrackParamsLayout size");

// Verified layout of vox::DecoderRaw (sizeof = 20).
struct DecoderRawLayout {
    uint32_t          vtable;       // +0x00
    TrackParamsLayout trackParams;  // +0x04..+0x13
};
static_assert(offsetof(DecoderRawLayout, trackParams) == 0x04, "DecoderRawLayout::trackParams offset");
static_assert(sizeof(DecoderRawLayout) == 20, "DecoderRawLayout size");

constexpr int32_t  kVtableOffsetDestroy = 0;
constexpr uint32_t kDecoderRawCursorSize = 0x20u;
constexpr int      kDecoderTypeRaw = 0;

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::DecoderRaw::DestroyCursor  (binary VA: 0xfdead0)
// Original: vox::DecoderRaw::DestroyCursor
// ----------------------------------------------------------------------------
int vox::DecoderRaw::DestroyCursor(vox::DecoderRaw::Self *self, vox::DecoderCursorInterface::Self *cursor)
{
    (void)self;
    if (cursor == nullptr)
        return 0;

    G4_VCALL<void>(cursor, kVtableOffsetDestroy);
    return VoxFreeInternal(cursor);
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderRaw::Construct  (binary VA: 0xfdf510)
// Original: vox::DecoderRaw::DecoderRaw
// ----------------------------------------------------------------------------
uint32_t *vox::DecoderRaw::Construct(uint32_t *selfRaw, uint32_t *paramsRaw)
{
    auto *decoder = reinterpret_cast<DecoderRawLayout *>(selfRaw);
    decoder->vtable                    = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208CC88));
    decoder->trackParams.channels      = 0;
    decoder->trackParams.sampleRate    = 0;
    decoder->trackParams.bitsPerSample = 0;
    decoder->trackParams.sampleCount   = 0;

    if (paramsRaw != nullptr)
        decoder->trackParams = *reinterpret_cast<const TrackParamsLayout *>(paramsRaw);

    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderRaw::CreateNewCursor  (binary VA: 0xfdf6a0)
// Original: vox::DecoderRaw::CreateNewCursor
// ----------------------------------------------------------------------------
int vox::DecoderRaw::CreateNewCursor(vox::DecoderRaw::Self *self, vox::StreamCursorInterface::Self *streamCursor)
{
    const int cursorMem = VoxAllocInternal(
        kDecoderRawCursorSize,
        0,
        static_cast<int>(reinterpret_cast<uintptr_t>("F:/G4/G4_UP8Shop/lib/vox/src/vox_decoder_raw.cpp")),
        static_cast<int>(reinterpret_cast<uintptr_t>("CreateNewCursor")),
        30);
    vox::DecoderRawCursor::Construct(cursorMem, self, streamCursor);
    return cursorMem;
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderRaw::GetType  (binary VA: 0xfdf810)
// Original: vox::DecoderRaw::GetType
// ----------------------------------------------------------------------------
int vox::DecoderRaw::GetType()
{
    return kDecoderTypeRaw;
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderRaw::GetParam  (binary VA: 0xfdf820)
// Original: vox::DecoderRaw::GetParam
// ----------------------------------------------------------------------------
char *vox::DecoderRaw::GetParam(vox::DecoderRaw::Self *self)
{
    auto *decoder = reinterpret_cast<DecoderRawLayout *>(self);
    return reinterpret_cast<char *>(&decoder->trackParams);
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderRaw::Destroy  (binary VA: 0xfdf870)
// Original: vox::DecoderRaw::~DecoderRaw
// ----------------------------------------------------------------------------
void vox::DecoderRaw::Destroy(vox::DecoderRaw::Self *self)
{
    auto *decoder = reinterpret_cast<DecoderRawLayout *>(self);
    decoder->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_206AF28));
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderRaw::Destroy_eafdf890  (binary VA: 0xfdf890)
// Original: vox::DecoderRaw::~DecoderRaw
// ----------------------------------------------------------------------------
void vox::DecoderRaw::Destroy_eafdf890(vox::DecoderRaw::Self *self)
{
    auto *decoder = reinterpret_cast<DecoderRawLayout *>(self);
    decoder->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_206AF28));
    opDelete(self);
}
