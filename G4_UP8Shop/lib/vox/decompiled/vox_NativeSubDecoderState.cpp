#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_NativeSubDecoderState.h"

#include <cstddef>
#include <cstdint>

namespace {

struct SegmentStateSlotLayout {
    int32_t  segmentId;       // +0x00 (init -1)
    uint32_t field04;         // +0x04
    uint32_t field08;         // +0x08
    uint32_t field0C;         // +0x0c
    uint32_t field10;         // +0x10
    uint32_t field14;         // +0x14
    uint32_t field18;         // +0x18 (init 1)
    uint32_t field1C;         // +0x1c (init 1)
    uint32_t field20;         // +0x20
    uint32_t lifeState;       // +0x24 (init 2)
    uint32_t field28;         // +0x28
    uint32_t field2C;         // +0x2c
    uint32_t field30;         // +0x30
    uint32_t field34;         // +0x34
    uint32_t field38;         // +0x38
    int32_t  decodingBufIdx;  // +0x3c (init -1)
    uint8_t  flag40;          // +0x40
    uint8_t  flag41;          // +0x41
    uint8_t  pad42[2];        // +0x42..+0x43
};
static_assert(sizeof(SegmentStateSlotLayout) == 0x44, "SegmentStateSlotLayout size mismatch");
static_assert(offsetof(SegmentStateSlotLayout, decodingBufIdx) == 0x3C, "decodingBufIdx offset mismatch");
static_assert(offsetof(SegmentStateSlotLayout, flag40) == 0x40, "flag40 offset mismatch");

struct NativeSubDecoderStateLayout {
    void                               *vtable;            // +0x00
    vox::NativePlaylistsManager::Self  *playlistsManager;  // +0x04
    uint32_t                            headerFields[7];   // +0x08..+0x23
    uint8_t                             playlistElem0[20]; // +0x24..+0x37
    uint8_t                             playlistElem1[20]; // +0x38..+0x4b
    uint8_t                             playlistElem2[20]; // +0x4c..+0x5f
    uint32_t                            midFields[3];      // +0x60..+0x6b
    SegmentStateSlotLayout              segmentSlots[3];   // +0x6c..+0x137
};
static_assert(offsetof(NativeSubDecoderStateLayout, playlistsManager) == 0x04, "playlistsManager offset mismatch");
static_assert(offsetof(NativeSubDecoderStateLayout, playlistElem0) == 0x24, "playlistElem0 offset mismatch");
static_assert(offsetof(NativeSubDecoderStateLayout, playlistElem1) == 0x38, "playlistElem1 offset mismatch");
static_assert(offsetof(NativeSubDecoderStateLayout, playlistElem2) == 0x4C, "playlistElem2 offset mismatch");
static_assert(offsetof(NativeSubDecoderStateLayout, segmentSlots) == 0x6C, "segmentSlots offset mismatch");

void InitSegmentStateSlot(SegmentStateSlotLayout &slot)
{
    slot.segmentId = -1;
    slot.field04 = 0;
    slot.field08 = 0;
    slot.field0C = 0;
    slot.field10 = 0;
    slot.field14 = 0;
    slot.field18 = 1;
    slot.field1C = 1;
    slot.field20 = 0;
    slot.lifeState = 2;
    slot.field28 = 0;
    slot.field2C = 0;
    slot.field30 = 0;
    slot.field34 = 0;
    slot.field38 = 0;
    slot.decodingBufIdx = -1;
    slot.flag40 = 0;
    slot.flag41 = 0;
}

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::NativeSubDecoderState::Destroy  (binary VA: 0xff4d30)
// Original: vox::NativeSubDecoderState::~NativeSubDecoderState
// ----------------------------------------------------------------------------
void vox::NativeSubDecoderState::Destroy(vox::NativePlaylistsManager::Self **self)
{
    auto *state = reinterpret_cast<NativeSubDecoderStateLayout *>(self);
    state->vtable = &off_208D1A8;
    if (state->playlistsManager != nullptr)
    {
        vox::NativePlaylistsManager::Destroy(state->playlistsManager);
        VoxFreeInternal(state->playlistsManager);
        state->playlistsManager = nullptr;
    }
}

// ----------------------------------------------------------------------------
// Function: vox::NativeSubDecoderState::Destroy_eaff4d90  (binary VA: 0xff4d90)
// Original: vox::NativeSubDecoderState::~NativeSubDecoderState
// ----------------------------------------------------------------------------
void vox::NativeSubDecoderState::Destroy_eaff4d90(vox::NativePlaylistsManager::Self **self)
{
    vox::NativeSubDecoderState::Destroy(self);
    opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: vox::NativeSubDecoderState::Construct  (binary VA: 0xff50b0)
// Original: vox::NativeSubDecoderState::NativeSubDecoderState
// ----------------------------------------------------------------------------
vox::NativeSubDecoderState::Self *vox::NativeSubDecoderState::Construct(
    vox::NativeSubDecoderState::Self *self,
    vox::NativePlaylistsManager::Self *sourcePlaylistsManager)
{
    auto *state = reinterpret_cast<NativeSubDecoderStateLayout *>(self);
    state->vtable = &off_208D1A8;

    vox::PlaylistElement::Construct(reinterpret_cast<vox::PlaylistElement::Self *>(state->playlistElem0));
    vox::PlaylistElement::Construct(reinterpret_cast<vox::PlaylistElement::Self *>(state->playlistElem1));
    vox::PlaylistElement::Construct(reinterpret_cast<vox::PlaylistElement::Self *>(state->playlistElem2));

    for (auto &slot : state->segmentSlots)
    {
        InitSegmentStateSlot(slot);
    }

    auto *clonedManager = reinterpret_cast<vox::NativePlaylistsManager::Self *>(
        static_cast<uintptr_t>(VoxAllocInternal(
            0x10u,
            0,
            static_cast<int>(reinterpret_cast<uintptr_t>("F:/G4/G4_UP8Shop/lib/vox/src/vox_native_subdecoder.cpp")),
            static_cast<int>(reinterpret_cast<uintptr_t>("NativeSubDecoderState")),
            19)));
    vox::NativePlaylistsManager::Construct(clonedManager, sourcePlaylistsManager);
    state->playlistsManager = clonedManager;
    return self;
}
