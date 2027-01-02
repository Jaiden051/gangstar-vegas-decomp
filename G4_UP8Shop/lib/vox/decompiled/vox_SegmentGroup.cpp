#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_SegmentGroup.h"

#include <cstddef>
#include <cstdint>

namespace {

struct SegmentGroupLayout {
    void    *vtable;          // +0x00
    int32_t  selectMode;      // +0x04
    uint32_t initialField08;  // +0x08
    uint32_t initialField0C;  // +0x0c
    uint32_t currentField10;  // +0x10
    uint32_t currentField14;  // +0x14
    uint32_t previousField18; // +0x18
    uint32_t previousField1C; // +0x1c
};
static_assert(sizeof(SegmentGroupLayout) == 0x20, "SegmentGroupLayout size mismatch");
static_assert(offsetof(SegmentGroupLayout, selectMode) == 0x04, "selectMode offset mismatch");
static_assert(offsetof(SegmentGroupLayout, previousField1C) == 0x1C, "previousField1C offset mismatch");

struct SegmentGroupDescLayout {
    uint32_t reserved00[2];   // +0x00..+0x07
    int32_t  selectMode;      // +0x08
    uint32_t reserved0C;      // +0x0c
    uint32_t param10;         // +0x10
    uint32_t param14;         // +0x14
};
static_assert(offsetof(SegmentGroupDescLayout, selectMode) == 0x08, "selectMode offset mismatch");
static_assert(offsetof(SegmentGroupDescLayout, param10) == 0x10, "param10 offset mismatch");
static_assert(offsetof(SegmentGroupDescLayout, param14) == 0x14, "param14 offset mismatch");

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::SegmentGroup::Destroy  (binary VA: 0xff1180)
// Original: vox::SegmentGroup::~SegmentGroup
// ----------------------------------------------------------------------------
void vox::SegmentGroup::Destroy(vox::SegmentGroup::Self *self)
{
    auto *group = reinterpret_cast<SegmentGroupLayout *>(self);
    group->vtable = &off_208D0E8;
}

// ----------------------------------------------------------------------------
// Function: vox::SegmentGroup::SetState  (binary VA: 0xff11a0)
// Original: vox::SegmentGroup::SetState
// ----------------------------------------------------------------------------
vox::SegmentGroup::Self *vox::SegmentGroup::SetState(
    vox::SegmentGroup::Self *self,
    vox::SegmentGroup::Self *other)
{
    auto *dst = reinterpret_cast<SegmentGroupLayout *>(self);
    const auto *src = reinterpret_cast<const SegmentGroupLayout *>(other);
    dst->initialField08 = src->initialField08;
    dst->initialField0C = src->initialField0C;
    dst->currentField10 = src->currentField10;
    dst->currentField14 = src->currentField14;
    dst->previousField18 = src->previousField18;
    dst->previousField1C = src->previousField1C;
    dst->selectMode = src->selectMode;
    return self;
}

// ----------------------------------------------------------------------------
// Function: vox::SegmentGroup::Destroy_eaff1400  (binary VA: 0xff1400)
// Original: vox::SegmentGroup::~SegmentGroup
// ----------------------------------------------------------------------------
void vox::SegmentGroup::Destroy_eaff1400(vox::SegmentGroup::Self *self)
{
    vox::SegmentGroup::Destroy(self);
    opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: vox::SegmentGroup::Construct  (binary VA: 0xff1fc0)
// Original: vox::SegmentGroup::SegmentGroup(vox::SegmentGroupDesc const&)
// ----------------------------------------------------------------------------
uint32_t *vox::SegmentGroup::Construct(uint32_t *selfRaw, uint32_t *descRaw)
{
    auto *group = reinterpret_cast<SegmentGroupLayout *>(selfRaw);
    const auto *desc = reinterpret_cast<const SegmentGroupDescLayout *>(descRaw);
    group->vtable = &off_208D0E8;
    group->selectMode = desc->selectMode;
    group->initialField08 = desc->param10;
    group->initialField0C = desc->param14;
    group->currentField10 = desc->param10;
    group->currentField14 = desc->param14;
    group->previousField18 = desc->param10;
    group->previousField1C = desc->param14;
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: vox::SegmentGroup::Construct  (binary VA: 0xff2000)
// Original: vox::SegmentGroup::SegmentGroup(vox::SegmentGroup const&)
// ----------------------------------------------------------------------------
vox::SegmentGroup::Self *vox::SegmentGroup::Construct(
    vox::SegmentGroup::Self *self,
    vox::SegmentGroup::Self *other)
{
    auto *dst = reinterpret_cast<SegmentGroupLayout *>(self);
    const auto *src = reinterpret_cast<const SegmentGroupLayout *>(other);
    dst->vtable = &off_208D0E8;
    dst->initialField08 = src->initialField08;
    dst->initialField0C = src->initialField0C;
    dst->currentField10 = src->currentField10;
    dst->currentField14 = src->currentField14;
    dst->previousField18 = src->previousField18;
    dst->previousField1C = src->previousField1C;
    dst->selectMode = src->selectMode;
    return self;
}

// ----------------------------------------------------------------------------
// Function: vox::SegmentGroup::GetSelectMode  (binary VA: 0xff2050)
// Original: vox::SegmentGroup::GetSelectMode
// ----------------------------------------------------------------------------
int vox::SegmentGroup::GetSelectMode(vox::SegmentGroup::Self *self)
{
    const auto *group = reinterpret_cast<const SegmentGroupLayout *>(self);
    return group->selectMode;
}
