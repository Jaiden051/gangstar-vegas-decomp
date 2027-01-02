#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_DecoderMPC8.h"

#include <cstddef>
#include <cstdint>

namespace {

// Verified layout of vox::DecoderMPC8 (sizeof = 8).
struct DecoderMPC8Layout {
    uint32_t vtable;              // +0x00
    int32_t  overrideSampleRate;  // +0x04 (-1 = use stream sample rate)
};
static_assert(offsetof(DecoderMPC8Layout, overrideSampleRate) == 0x04, "DecoderMPC8Layout::overrideSampleRate offset");
static_assert(sizeof(DecoderMPC8Layout) == 8, "DecoderMPC8Layout size");

constexpr int32_t  kVtableOffsetDestroy    = 0;
constexpr uint32_t kDecoderMPC8CursorSize  = 0x50u;
constexpr int      kDecoderTypeMPC8        = 3;

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::DecoderMPC8::DestroyCursor  (binary VA: 0xfdf920)
// Original: vox::DecoderMPC8::DestroyCursor
// ----------------------------------------------------------------------------
int vox::DecoderMPC8::DestroyCursor(vox::DecoderMPC8::Self *self, vox::DecoderCursorInterface::Self *cursor)
{
    (void)self;
    if (cursor == nullptr)
        return 0;

    G4_VCALL<void>(cursor, kVtableOffsetDestroy);
    return VoxFreeInternal(cursor);
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderMPC8::Construct  (binary VA: 0xfe0500)
// Original: vox::DecoderMPC8::DecoderMPC8
// ----------------------------------------------------------------------------
uint32_t *vox::DecoderMPC8::Construct(uint32_t *selfRaw, uint32_t *paramsRaw)
{
    auto *decoder = reinterpret_cast<DecoderMPC8Layout *>(selfRaw);
    decoder->vtable             = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208CD88));
    decoder->overrideSampleRate = (paramsRaw != nullptr) ? static_cast<int32_t>(*paramsRaw) : -1;
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderMPC8::CreateNewCursor  (binary VA: 0xfe0760)
// Original: vox::DecoderMPC8::CreateNewCursor
// ----------------------------------------------------------------------------
int vox::DecoderMPC8::CreateNewCursor(vox::DecoderMPC8::Self *self, vox::StreamCursorInterface::Self *streamCursor)
{
    const int cursorMem = VoxAllocInternal(
        kDecoderMPC8CursorSize,
        0,
        static_cast<int>(reinterpret_cast<uintptr_t>("F:/G4/G4_UP8Shop/lib/vox/src/vox_decoder_mpc8.cpp")),
        static_cast<int>(reinterpret_cast<uintptr_t>("CreateNewCursor")),
        83);
    vox::DecoderMPC8Cursor::Construct(
        cursorMem,
        static_cast<int>(reinterpret_cast<uintptr_t>(self)),
        static_cast<int>(reinterpret_cast<uintptr_t>(streamCursor)));
    return cursorMem;
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderMPC8::GetType  (binary VA: 0xfe0ce0)
// Original: vox::DecoderMPC8::GetType
// ----------------------------------------------------------------------------
int vox::DecoderMPC8::GetType()
{
    return kDecoderTypeMPC8;
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderMPC8::GetParam  (binary VA: 0xfe0cf0)
// Original: vox::DecoderMPC8::GetParam
// ----------------------------------------------------------------------------
int vox::DecoderMPC8::GetParam()
{
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderMPC8::Destroy  (binary VA: 0xfe0d00)
// Original: vox::DecoderMPC8::~DecoderMPC8
// ----------------------------------------------------------------------------
void vox::DecoderMPC8::Destroy(vox::DecoderMPC8::Self *self)
{
    auto *decoder = reinterpret_cast<DecoderMPC8Layout *>(self);
    decoder->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_206AF28));
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderMPC8::Destroy_eafe0d20  (binary VA: 0xfe0d20)
// Original: vox::DecoderMPC8::~DecoderMPC8
// ----------------------------------------------------------------------------
void vox::DecoderMPC8::Destroy_eafe0d20(vox::DecoderMPC8::Self *self)
{
    auto *decoder = reinterpret_cast<DecoderMPC8Layout *>(self);
    decoder->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_206AF28));
    opDelete(self);
}
