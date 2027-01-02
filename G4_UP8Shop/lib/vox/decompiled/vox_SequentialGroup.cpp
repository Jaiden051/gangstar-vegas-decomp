#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_SequentialGroup.h"

#include <cstddef>
#include <cstdint>

namespace {

struct SequentialGroupLayout {
    void     *vtable;                 // +0x00
    int32_t   selectMode;             // +0x04
    uint32_t  initialRepeats;         // +0x08
    uint32_t  initialPlays;           // +0x0c
    uint32_t  remainingRepeats;       // +0x10
    uint32_t  remainingPlays;         // +0x14
    uint32_t  prevRemainingRepeats;   // +0x18
    uint32_t  prevRemainingPlays;     // +0x1c
    int32_t  *elementsBegin;          // +0x20
    int32_t  *elementsEnd;            // +0x24
    int32_t  *elementsCap;            // +0x28
    int32_t   currentIndex;           // +0x2c
    int32_t   prevIndex;              // +0x30
};
static_assert(sizeof(SequentialGroupLayout) == 0x34, "SequentialGroupLayout size mismatch");
static_assert(offsetof(SequentialGroupLayout, remainingRepeats) == 0x10, "remainingRepeats offset mismatch");
static_assert(offsetof(SequentialGroupLayout, elementsBegin) == 0x20, "elementsBegin offset mismatch");
static_assert(offsetof(SequentialGroupLayout, currentIndex) == 0x2C, "currentIndex offset mismatch");

struct SequentialGroupStateLayout {
    uint32_t remainingRepeats;       // +0x00
    uint32_t remainingPlays;         // +0x04
    int32_t  currentIndex;           // +0x08
    uint32_t prevRemainingRepeats;   // +0x0c
    uint32_t prevRemainingPlays;     // +0x10
    int32_t  prevIndex;              // +0x14
};
static_assert(sizeof(SequentialGroupStateLayout) == 0x18, "SequentialGroupStateLayout size mismatch");

void PushBackInt32(int32_t *&begin, int32_t *&end, int32_t *&cap, int32_t value)
{
    if (end != cap)
    {
        if (end != nullptr)
        {
            *end = value;
        }
        ++end;
        return;
    }

    const uint32_t oldCount = static_cast<uint32_t>(end - begin);
    uint32_t newBytes = 4u;
    if (oldCount != 0u)
    {
        const uint32_t doubled = oldCount * 2u;
        if (oldCount > doubled || doubled > 0x3FFFFFFFu)
            newBytes = 0xFFFFFFFCu;
        else
            newBytes = doubled * 4u;
    }

    auto *newBuf = reinterpret_cast<int32_t *>(static_cast<uintptr_t>(VoxAllocInternal(
        newBytes,
        0,
        static_cast<int>(reinterpret_cast<uintptr_t>("../../../../../lib/vox/include/vox_memory.h")),
        static_cast<int>(reinterpret_cast<uintptr_t>("internal_new")),
        181)));

    for (uint32_t i = 0; i < oldCount; ++i)
    {
        newBuf[i] = begin[i];
    }
    newBuf[oldCount] = value;

    if (begin != nullptr)
    {
        VoxFreeInternal(begin);
    }

    begin = newBuf;
    end = newBuf + oldCount + 1;
    cap = reinterpret_cast<int32_t *>(reinterpret_cast<uint8_t *>(newBuf) + newBytes);
}

void EnterProfileScope(const char *scopeName, pthread_t threadId)
{
    sub_BA06A0(scopeName, threadId);
}

void LeaveProfileScope(const char *scopeName, pthread_t threadId)
{
    sub_BA06B0(scopeName, threadId);
}

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::SequentialGroup::GetGroupElementPosition  (binary VA: 0xff1230)
// Original: vox::SequentialGroup::GetGroupElementPosition
// ----------------------------------------------------------------------------
int vox::SequentialGroup::GetGroupElementPosition(vox::SequentialGroup::Self *self)
{
    auto *group = reinterpret_cast<SequentialGroupLayout *>(self);
    const uint32_t plays = group->remainingPlays;
    if (plays == 0)
        return -1;

    const uint32_t repeats = group->remainingRepeats;
    if (repeats == 0)
        return -1;

    const int32_t index = group->currentIndex;
    const int32_t count = static_cast<int32_t>(group->elementsEnd - group->elementsBegin);
    group->prevIndex = index;
    group->currentIndex = index + 1;

    if (index + 1 >= count)
    {
        group->prevRemainingRepeats = repeats;
        group->currentIndex = 0;
        group->remainingRepeats = repeats - 1;
    }

    group->prevRemainingPlays = plays;
    group->remainingPlays = plays - 1;
    return group->elementsBegin[index];
}

// ----------------------------------------------------------------------------
// Function: vox::SequentialGroup::GetState  (binary VA: 0xff12b0)
// Original: vox::SequentialGroup::GetState
// ----------------------------------------------------------------------------
uint32_t *vox::SequentialGroup::GetState(uint32_t *selfRaw, uint32_t *outStateRaw)
{
    const auto *group = reinterpret_cast<const SequentialGroupLayout *>(selfRaw);
    auto *outState = reinterpret_cast<SequentialGroupStateLayout *>(outStateRaw);
    outState->remainingRepeats = group->remainingRepeats;
    outState->remainingPlays = group->remainingPlays;
    outState->currentIndex = group->currentIndex;
    outState->prevRemainingRepeats = group->prevRemainingRepeats;
    outState->prevRemainingPlays = group->prevRemainingPlays;
    outState->prevIndex = group->prevIndex;
    return outStateRaw;
}

// ----------------------------------------------------------------------------
// Function: vox::SequentialGroup::PeekAtNextGroupElement  (binary VA: 0xff12e0)
// Original: vox::SequentialGroup::PeekAtNextGroupElement
// ----------------------------------------------------------------------------
int vox::SequentialGroup::PeekAtNextGroupElement(int selfRaw, int isLoopRestart)
{
    const auto *group = reinterpret_cast<const SequentialGroupLayout *>(static_cast<uintptr_t>(selfRaw));
    if (group->remainingPlays == 0)
        return -1;

    if (isLoopRestart == 1)
        return group->elementsBegin[0];

    if (group->remainingRepeats != 0)
        return group->elementsBegin[group->currentIndex];

    return -1;
}

// ----------------------------------------------------------------------------
// Function: vox::SequentialGroup::SetState  (binary VA: 0xff1310)
// Original: vox::SequentialGroup::SetState(vox::SequentialGroup&)
// ----------------------------------------------------------------------------
int vox::SequentialGroup::SetState(vox::SequentialGroup::Self *self, vox::SequentialGroup::Self *other)
{
    auto *dst = reinterpret_cast<SequentialGroupLayout *>(self);
    const auto *src = reinterpret_cast<const SequentialGroupLayout *>(other);
    vox::SegmentGroup::SetState(
        reinterpret_cast<vox::SegmentGroup::Self *>(self),
        reinterpret_cast<vox::SegmentGroup::Self *>(other));
    dst->currentIndex = src->currentIndex;
    dst->prevIndex = src->prevIndex;
    return dst->prevIndex;
}

// ----------------------------------------------------------------------------
// Function: vox::SequentialGroup::SetState  (binary VA: 0xff1360)
// Original: vox::SequentialGroup::SetState(vox::SequentialGroupState&)
// ----------------------------------------------------------------------------
uint32_t *vox::SequentialGroup::SetState(uint32_t *selfRaw, uint32_t *inStateRaw)
{
    auto *group = reinterpret_cast<SequentialGroupLayout *>(selfRaw);
    const auto *inState = reinterpret_cast<const SequentialGroupStateLayout *>(inStateRaw);
    group->remainingRepeats = inState->remainingRepeats;
    group->remainingPlays = inState->remainingPlays;
    group->currentIndex = inState->currentIndex;
    group->prevRemainingRepeats = inState->prevRemainingRepeats;
    group->prevRemainingPlays = inState->prevRemainingPlays;
    group->prevIndex = inState->prevIndex;
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: vox::SequentialGroup::SetToPreviousState  (binary VA: 0xff1390)
// Original: vox::SequentialGroup::SetToPreviousState
// ----------------------------------------------------------------------------
vox::SequentialGroup::Self *vox::SequentialGroup::SetToPreviousState(vox::SequentialGroup::Self *self)
{
    auto *group = reinterpret_cast<SequentialGroupLayout *>(self);
    group->remainingRepeats = group->prevRemainingRepeats;
    group->remainingPlays = group->prevRemainingPlays;
    group->currentIndex = group->prevIndex;
    return self;
}

// ----------------------------------------------------------------------------
// Function: vox::SequentialGroup::Destroy  (binary VA: 0xff13b0)
// Original: vox::SequentialGroup::~SequentialGroup
// ----------------------------------------------------------------------------
void vox::SequentialGroup::Destroy(void **self)
{
    auto *group = reinterpret_cast<SequentialGroupLayout *>(self);
    group->vtable = &off_208D168;
    if (group->elementsBegin != nullptr)
    {
        VoxFreeInternal(group->elementsBegin);
    }
    vox::SegmentGroup::Destroy(reinterpret_cast<vox::SegmentGroup::Self *>(self));
}

// ----------------------------------------------------------------------------
// Function: vox::SequentialGroup::Destroy_eaff1440  (binary VA: 0xff1440)
// Original: vox::SequentialGroup::~SequentialGroup
// ----------------------------------------------------------------------------
void vox::SequentialGroup::Destroy_eaff1440(void **self)
{
    vox::SequentialGroup::Destroy(self);
    opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: vox::SequentialGroup::Reset  (binary VA: 0xff1480)
// Original: vox::SequentialGroup::Reset
// ----------------------------------------------------------------------------
vox::SequentialGroup::Self *vox::SequentialGroup::Reset(vox::SequentialGroup::Self *self, int resetType)
{
    auto *group = reinterpret_cast<SequentialGroupLayout *>(self);
    group->prevIndex = group->currentIndex;
    group->currentIndex = 0;
    group->prevRemainingRepeats = group->remainingRepeats;
    group->remainingRepeats = group->initialRepeats;
    if (resetType == 0)
    {
        group->prevRemainingPlays = group->remainingPlays;
        group->remainingPlays = group->initialPlays;
    }
    return self;
}

// ----------------------------------------------------------------------------
// Function: vox::SequentialGroup::Construct  (binary VA: 0xff2f40)
// Original: vox::SequentialGroup::SequentialGroup(vox::GroupInfos *)
// ----------------------------------------------------------------------------
void (**vox::SequentialGroup::Construct(
    uint32_t *selfRaw,
    uint32_t *groupInfosRaw))(vox::SequentialGroup::Self *self)
{
    vox::SegmentGroup::Construct(selfRaw, groupInfosRaw);
    auto *group = reinterpret_cast<SequentialGroupLayout *>(selfRaw);
    group->vtable = &off_208D168;
    group->elementsBegin = nullptr;
    group->elementsEnd = nullptr;
    group->elementsCap = nullptr;
    group->currentIndex = 0;
    group->prevIndex = 0;
    return reinterpret_cast<void (**)(vox::SequentialGroup::Self *)>(&off_208D168);
}

// ----------------------------------------------------------------------------
// Function: vox::SequentialGroup::Construct  (binary VA: 0xff2fb0)
// Original: vox::SequentialGroup::SequentialGroup(vox::SequentialGroup&)
// ----------------------------------------------------------------------------
void vox::SequentialGroup::Construct(void **self, vox::SequentialGroup::Self *other)
{
    vox::SegmentGroup::Construct(
        reinterpret_cast<vox::SegmentGroup::Self *>(self),
        reinterpret_cast<vox::SegmentGroup::Self *>(other));

    auto *dst = reinterpret_cast<SequentialGroupLayout *>(self);
    const auto *src = reinterpret_cast<const SequentialGroupLayout *>(other);
    dst->vtable = &off_208D168;
    dst->elementsBegin = nullptr;
    dst->elementsEnd = nullptr;
    dst->elementsCap = nullptr;

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("SequentialGroup::SequentialGroup", threadId);

    dst->currentIndex = src->currentIndex;
    dst->prevIndex = src->prevIndex;

    for (const int32_t *it = src->elementsBegin; it != src->elementsEnd; ++it)
    {
        PushBackInt32(dst->elementsBegin, dst->elementsEnd, dst->elementsCap, *it);
    }

    LeaveProfileScope("SequentialGroup::SequentialGroup", threadId);
}

// ----------------------------------------------------------------------------
// Function: vox::SequentialGroup::AddElement  (binary VA: 0xff31e0)
// Original: vox::SequentialGroup::AddElement
// ----------------------------------------------------------------------------
size_t vox::SequentialGroup::AddElement(vox::SequentialGroup::Self *self, int elementPos)
{
    auto *group = reinterpret_cast<SequentialGroupLayout *>(self);
    PushBackInt32(group->elementsBegin, group->elementsEnd, group->elementsCap, elementPos);
    return reinterpret_cast<size_t>(group->elementsEnd);
}
