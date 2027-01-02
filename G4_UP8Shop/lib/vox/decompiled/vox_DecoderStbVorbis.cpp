#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_DecoderStbVorbis.h"

#include <cstddef>
#include <cstdint>

namespace {

// Verified layout of vox::DecoderStbVorbis (sizeof = 12).
struct DecoderStbVorbisLayout {
    uint32_t vtable;   // +0x00
    int     *vorbis;   // +0x04
    uint32_t field08;  // +0x08
};
static_assert(offsetof(DecoderStbVorbisLayout, vorbis) == 0x04, "DecoderStbVorbisLayout::vorbis offset");
static_assert(sizeof(DecoderStbVorbisLayout) == 12, "DecoderStbVorbisLayout size");

constexpr int32_t  kVtableOffsetDestroy       = 0;
constexpr uint32_t kDecoderStbVorbisCursorSize = 0x2cu;
constexpr int      kDecoderTypeVorbis          = 2;

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::DecoderStbVorbis::Destroy  (binary VA: 0xfe9300)
// Original: vox::DecoderStbVorbis::~DecoderStbVorbis
// ----------------------------------------------------------------------------
void vox::DecoderStbVorbis::Destroy(vox::DecoderStbVorbis::Self *self)
{
    auto *decoder = reinterpret_cast<DecoderStbVorbisLayout *>(self);
    decoder->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208CF88));
    if (decoder->vorbis != nullptr)
        stb_vorbis_close(decoder->vorbis);
    decoder->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_206AF28));
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderStbVorbis::Destroy_eafe9350  (binary VA: 0xfe9350)
// Original: vox::DecoderStbVorbis::~DecoderStbVorbis
// ----------------------------------------------------------------------------
void vox::DecoderStbVorbis::Destroy_eafe9350(vox::DecoderStbVorbis::Self *self)
{
    vox::DecoderStbVorbis::Destroy(self);
    opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderStbVorbis::DestroyCursor  (binary VA: 0xfe9390)
// Original: vox::DecoderStbVorbis::DestroyCursor
// ----------------------------------------------------------------------------
int vox::DecoderStbVorbis::DestroyCursor(vox::DecoderStbVorbis::Self *self, vox::DecoderCursorInterface::Self *cursor)
{
    (void)self;
    if (cursor == nullptr)
        return 0;

    G4_VCALL<void>(cursor, kVtableOffsetDestroy);
    return VoxFreeInternal(cursor);
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderStbVorbis::CreateNewCursor  (binary VA: 0xfea1c0)
// Original: vox::DecoderStbVorbis::CreateNewCursor
// ----------------------------------------------------------------------------
int vox::DecoderStbVorbis::CreateNewCursor(
    vox::DecoderStbVorbis::Self *self, vox::StreamCursorInterface::Self *streamCursor)
{
    const int cursorMem = VoxAllocInternal(
        kDecoderStbVorbisCursorSize,
        0,
        static_cast<int>(reinterpret_cast<uintptr_t>("F:/G4/G4_UP8Shop/lib/vox/src/vox_decoder_stbvorbis.cpp")),
        static_cast<int>(reinterpret_cast<uintptr_t>("CreateNewCursor")),
        85);
    vox::DecoderStbVorbisCursor::Construct(
        cursorMem, static_cast<int>(reinterpret_cast<uintptr_t>(self)), streamCursor);
    return cursorMem;
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderStbVorbis::GetType  (binary VA: 0xfea230)
// Original: vox::DecoderStbVorbis::GetType
// ----------------------------------------------------------------------------
int vox::DecoderStbVorbis::GetType()
{
    return kDecoderTypeVorbis;
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderStbVorbis::GetParam  (binary VA: 0xfea240)
// Original: vox::DecoderStbVorbis::GetParam
// ----------------------------------------------------------------------------
int vox::DecoderStbVorbis::GetParam()
{
    return 0;
}
