#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_RandomGroup.h"

#include <cstddef>
#include <cstdint>
#include <stdlib.h>

namespace {

struct WeightedElement {
    int32_t elementPos;
    int32_t weight;
};
static_assert(sizeof(WeightedElement) == 8, "WeightedElement size mismatch");

struct ListNodeBase {
    ListNodeBase *next;
    ListNodeBase *prev;
};
static_assert(sizeof(ListNodeBase) == 8, "ListNodeBase size mismatch");

struct WeightedElementNode {
    ListNodeBase    links;
    WeightedElement value;
};
static_assert(sizeof(WeightedElementNode) == 16, "WeightedElementNode size mismatch");
static_assert(offsetof(WeightedElementNode, value) == 8, "WeightedElementNode value offset mismatch");

struct WeightedVector {
    WeightedElement *begin;
    WeightedElement *end;
    WeightedElement *cap;
};
static_assert(sizeof(WeightedVector) == 12, "WeightedVector size mismatch");

struct RandomGroupLayout {
    void           *vtable;                   // +0x00
    int32_t         selectMode;               // +0x04
    uint32_t        initialRepeats;           // +0x08
    uint32_t        initialPlays;             // +0x0c
    uint32_t        remainingRepeats;         // +0x10
    uint32_t        remainingPlays;           // +0x14
    uint32_t        prevRemainingRepeats;     // +0x18
    uint32_t        prevRemainingPlays;       // +0x1c
    WeightedVector  activeElements;           // +0x20..+0x2b
    ListNodeBase    historyHead;              // +0x2c..+0x33
    WeightedVector  allElements;              // +0x34..+0x3f
    int32_t         elementCount;             // +0x40
    int32_t         effectiveAvoidRepeat;     // +0x44
    int32_t         configuredAvoidRepeat;    // +0x48
    int32_t         activeElementIndex;       // +0x4c
    int32_t         activeTotalWeight;        // +0x50
    int32_t         initialTotalWeight;       // +0x54
    uint32_t        remainingInCycle;         // +0x58
    int32_t         prevActiveElementIndex;   // +0x5c
    uint32_t        prevRemainingInCycle;     // +0x60
    int32_t         nextRandomValue;          // +0x64
    uint32_t        poppedFromHistory;        // +0x68
};
static_assert(sizeof(RandomGroupLayout) == 0x6C, "RandomGroupLayout size mismatch");
static_assert(offsetof(RandomGroupLayout, activeElements) == 0x20, "activeElements offset mismatch");
static_assert(offsetof(RandomGroupLayout, historyHead) == 0x2C, "historyHead offset mismatch");
static_assert(offsetof(RandomGroupLayout, allElements) == 0x34, "allElements offset mismatch");
static_assert(offsetof(RandomGroupLayout, activeElementIndex) == 0x4C, "activeElementIndex offset mismatch");
static_assert(offsetof(RandomGroupLayout, nextRandomValue) == 0x64, "nextRandomValue offset mismatch");
static_assert(offsetof(RandomGroupLayout, poppedFromHistory) == 0x68, "poppedFromHistory offset mismatch");

struct RandomGroupStateLayout {
    uint32_t        remainingRepeats;         // +0x00
    uint32_t        remainingPlays;           // +0x04
    int32_t         activeElementIndex;       // +0x08
    int32_t         activeTotalWeight;        // +0x0c
    uint32_t        remainingInCycle;         // +0x10
    uint32_t        prevRemainingRepeats;     // +0x14
    uint32_t        prevRemainingPlays;       // +0x18
    int32_t         prevActiveElementIndex;   // +0x1c
    uint32_t        prevRemainingInCycle;     // +0x20
    WeightedVector *activeElementsPtr;        // +0x24
    ListNodeBase   *historyHeadPtr;           // +0x28
};
static_assert(sizeof(RandomGroupStateLayout) == 0x2C, "RandomGroupStateLayout size mismatch");

void PushBackWeighted(WeightedVector &vec, const WeightedElement &elem)
{
    if (vec.end != vec.cap)
    {
        if (vec.end != nullptr)
        {
            *vec.end = elem;
        }
        ++vec.end;
        return;
    }

    const uint32_t oldCount = static_cast<uint32_t>(vec.end - vec.begin);
    uint32_t newBytes = 8u;
    if (oldCount != 0u)
    {
        const uint32_t doubled = oldCount * 2u;
        if (oldCount > doubled || doubled > 0x1FFFFFFFu)
            newBytes = 0xFFFFFFF8u;
        else
            newBytes = doubled * 8u;
    }

    auto *newBuf = reinterpret_cast<WeightedElement *>(static_cast<uintptr_t>(VoxAllocInternal(
        newBytes,
        0,
        static_cast<int>(reinterpret_cast<uintptr_t>("../../../../../lib/vox/include/vox_memory.h")),
        static_cast<int>(reinterpret_cast<uintptr_t>("internal_new")),
        181)));

    for (uint32_t i = 0; i < oldCount; ++i)
    {
        newBuf[i] = vec.begin[i];
    }
    newBuf[oldCount] = elem;

    if (vec.begin != nullptr)
    {
        VoxFreeInternal(vec.begin);
    }

    vec.begin = newBuf;
    vec.end = newBuf + oldCount + 1;
    vec.cap = reinterpret_cast<WeightedElement *>(reinterpret_cast<uint8_t *>(newBuf) + newBytes);
}

void ClearHistoryList(ListNodeBase &head)
{
    ListNodeBase *node = head.next;
    while (node != &head)
    {
        ListNodeBase *next = node->next;
        VoxFreeInternal(node);
        node = next;
    }
    head.next = &head;
    head.prev = &head;
}

void PushBackHistoryNode(ListNodeBase &head, const WeightedElement &elem)
{
    auto *node = reinterpret_cast<WeightedElementNode *>(static_cast<uintptr_t>(VoxAllocInternal(
        sizeof(WeightedElementNode),
        0,
        static_cast<int>(reinterpret_cast<uintptr_t>("../../../../../lib/vox/include/vox_memory.h")),
        static_cast<int>(reinterpret_cast<uintptr_t>("internal_new")),
        181)));
    node->value = elem;

    // Hook before head sentinel (std::list::push_back).
    node->links.next = &head;
    node->links.prev = head.prev;
    head.prev->next = &node->links;
    head.prev = &node->links;
}

void UnlinkAndFreeHistoryNode(ListNodeBase *node)
{
    node->prev->next = node->next;
    node->next->prev = node->prev;
    VoxFreeInternal(node);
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
// Function: vox::RandomGroup::GetState  (binary VA: 0xff11e0)
// Original: vox::RandomGroup::GetState
// ----------------------------------------------------------------------------
uint32_t *vox::RandomGroup::GetState(uint32_t *selfRaw, uint32_t *outStateRaw)
{
    auto *group = reinterpret_cast<RandomGroupLayout *>(selfRaw);
    auto *outState = reinterpret_cast<RandomGroupStateLayout *>(outStateRaw);
    outState->remainingRepeats = group->remainingRepeats;
    outState->remainingPlays = group->remainingPlays;
    outState->activeElementIndex = group->activeElementIndex;
    outState->activeTotalWeight = group->activeTotalWeight;
    outState->remainingInCycle = group->remainingInCycle;
    outState->activeElementsPtr = &group->activeElements;
    outState->historyHeadPtr = &group->historyHead;
    outState->prevRemainingRepeats = group->prevRemainingRepeats;
    outState->prevRemainingPlays = group->prevRemainingPlays;
    outState->prevActiveElementIndex = group->prevActiveElementIndex;
    outState->prevRemainingInCycle = group->prevRemainingInCycle;
    return outStateRaw;
}

// ----------------------------------------------------------------------------
// Function: vox::RandomGroup::PeekAtNextGroupElement  (binary VA: 0xff14c0)
// Original: vox::RandomGroup::PeekAtNextGroupElement
// ----------------------------------------------------------------------------
int vox::RandomGroup::PeekAtNextGroupElement(uint32_t *selfRaw, int isLoopRestart)
{
    const auto *group = reinterpret_cast<const RandomGroupLayout *>(selfRaw);
    if (group->remainingPlays == 0)
        return -1;

    if (isLoopRestart == 1)
    {
        const int32_t count = static_cast<int32_t>(group->allElements.end - group->allElements.begin);
        if (count <= 0)
            return -1;

        const int32_t targetWeight = group->nextRandomValue % group->initialTotalWeight;
        int32_t cumulativeWeight = 0;
        for (int32_t i = 0; i < count; ++i)
        {
            cumulativeWeight += group->allElements.begin[i].weight;
            if (targetWeight < cumulativeWeight)
                return group->allElements.begin[i].elementPos;
        }
        return -1;
    }

    if (group->remainingRepeats != 0 && group->activeElementIndex >= 0)
    {
        return group->activeElements.begin[group->activeElementIndex].elementPos;
    }
    return -1;
}

// ----------------------------------------------------------------------------
// Function: vox::RandomGroup::Destroy  (binary VA: 0xff1580)
// Original: vox::RandomGroup::~RandomGroup
// ----------------------------------------------------------------------------
void vox::RandomGroup::Destroy(vox::RandomGroup::Self *self)
{
    auto *group = reinterpret_cast<RandomGroupLayout *>(self);
    group->vtable = &off_208D128;

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("RandomGroup::~RandomGroup", threadId);

    group->activeElements.end = group->activeElements.begin;
    ClearHistoryList(group->historyHead);

    LeaveProfileScope("RandomGroup::~RandomGroup", threadId);

    if (group->allElements.begin != nullptr)
    {
        VoxFreeInternal(group->allElements.begin);
    }
    ClearHistoryList(group->historyHead);
    if (group->activeElements.begin != nullptr)
    {
        VoxFreeInternal(group->activeElements.begin);
    }
    vox::SegmentGroup::Destroy(reinterpret_cast<vox::SegmentGroup::Self *>(self));
}

// ----------------------------------------------------------------------------
// Function: vox::RandomGroup::Destroy_eaff1650  (binary VA: 0xff1650)
// Original: vox::RandomGroup::~RandomGroup
// ----------------------------------------------------------------------------
void vox::RandomGroup::Destroy_eaff1650(vox::RandomGroup::Self *self)
{
    vox::RandomGroup::Destroy(self);
    opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: vox::RandomGroup::SetState  (binary VA: 0xff1690)
// Original: vox::RandomGroup::SetState(vox::RandomGroup&)
// ----------------------------------------------------------------------------
void vox::RandomGroup::SetState(void **self, vox::RandomGroup::Self *other)
{
    auto *dst = reinterpret_cast<RandomGroupLayout *>(self);
    const auto *src = reinterpret_cast<const RandomGroupLayout *>(other);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("RandomGroup::SetState::RandomGroup", threadId);

    vox::SegmentGroup::SetState(
        reinterpret_cast<vox::SegmentGroup::Self *>(self),
        reinterpret_cast<vox::SegmentGroup::Self *>(other));

    dst->activeElements.end = dst->activeElements.begin;
    ClearHistoryList(dst->historyHead);

    for (const WeightedElement *it = src->activeElements.begin; it != src->activeElements.end; ++it)
    {
        PushBackWeighted(dst->activeElements, *it);
    }

    for (const ListNodeBase *node = src->historyHead.next; node != &src->historyHead; node = node->next)
    {
        const auto *elemNode = reinterpret_cast<const WeightedElementNode *>(node);
        PushBackHistoryNode(dst->historyHead, elemNode->value);
    }

    dst->configuredAvoidRepeat = src->configuredAvoidRepeat;
    dst->effectiveAvoidRepeat = src->effectiveAvoidRepeat;
    dst->activeTotalWeight = src->activeTotalWeight;
    dst->remainingInCycle = src->remainingInCycle;
    dst->prevRemainingInCycle = src->prevRemainingInCycle;
    dst->activeElementIndex = src->activeElementIndex;
    dst->prevActiveElementIndex = src->prevActiveElementIndex;
    dst->poppedFromHistory = src->poppedFromHistory;

    LeaveProfileScope("RandomGroup::SetState::RandomGroup", threadId);
}

// ----------------------------------------------------------------------------
// Function: vox::RandomGroup::SetState  (binary VA: 0xff19b0)
// Original: vox::RandomGroup::SetState(vox::RandomGroupState&)
// ----------------------------------------------------------------------------
void vox::RandomGroup::SetState(uint32_t *selfRaw, uint32_t *inStateRaw)
{
    auto *group = reinterpret_cast<RandomGroupLayout *>(selfRaw);
    const auto *inState = reinterpret_cast<const RandomGroupStateLayout *>(inStateRaw);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("RandomGroup::SetState::RandomGroupState", threadId);

    group->remainingRepeats = inState->remainingRepeats;
    group->remainingPlays = inState->remainingPlays;
    group->activeElementIndex = inState->activeElementIndex;
    group->activeTotalWeight = inState->activeTotalWeight;
    group->remainingInCycle = inState->remainingInCycle;
    group->prevRemainingRepeats = inState->prevRemainingRepeats;
    group->prevRemainingPlays = inState->prevRemainingPlays;
    group->prevActiveElementIndex = inState->prevActiveElementIndex;
    group->prevRemainingInCycle = inState->prevRemainingInCycle;

    group->activeElements.end = group->activeElements.begin;
    const WeightedVector *srcActive = inState->activeElementsPtr;
    for (const WeightedElement *it = srcActive->begin; it != srcActive->end; ++it)
    {
        PushBackWeighted(group->activeElements, *it);
    }

    ClearHistoryList(group->historyHead);
    const ListNodeBase *srcHead = inState->historyHeadPtr;
    for (const ListNodeBase *node = srcHead->next; node != srcHead; node = node->next)
    {
        const auto *elemNode = reinterpret_cast<const WeightedElementNode *>(node);
        PushBackHistoryNode(group->historyHead, elemNode->value);
    }

    LeaveProfileScope("RandomGroup::SetState::RandomGroupState", threadId);
}

// ----------------------------------------------------------------------------
// Function: vox::RandomGroup::SetToPreviousState  (binary VA: 0xff1ca0)
// Original: vox::RandomGroup::SetToPreviousState
// ----------------------------------------------------------------------------
void vox::RandomGroup::SetToPreviousState(vox::RandomGroup::Self *self)
{
    auto *group = reinterpret_cast<RandomGroupLayout *>(self);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("RandomGroup::SetToPreviousState", threadId);

    group->remainingRepeats = group->prevRemainingRepeats;
    group->remainingPlays = group->prevRemainingPlays;
    group->activeElementIndex = group->prevActiveElementIndex;
    group->remainingInCycle = group->prevRemainingInCycle;

    if (group->effectiveAvoidRepeat > 0)
    {
        WeightedElement savedRecycled = {};
        if (group->poppedFromHistory != 0)
        {
            --group->activeElements.end;
            savedRecycled = *group->activeElements.end;
            group->activeTotalWeight -= savedRecycled.weight;
        }

        auto *lastPlayedNode = reinterpret_cast<WeightedElementNode *>(group->historyHead.prev);
        const WeightedElement restoredElem = lastPlayedNode->value;
        PushBackWeighted(group->activeElements, restoredElem);

        // Reload tail node after PushBackWeighted (preserved from original order).
        lastPlayedNode = reinterpret_cast<WeightedElementNode *>(group->historyHead.prev);
        group->activeTotalWeight += lastPlayedNode->value.weight;
        UnlinkAndFreeHistoryNode(&lastPlayedNode->links);

        if (group->poppedFromHistory != 0)
        {
            // Original v1.8.2f behavior: hooks restored element at back of history list.
            PushBackHistoryNode(group->historyHead, savedRecycled);
        }
    }

    LeaveProfileScope("RandomGroup::SetToPreviousState", threadId);
}

// ----------------------------------------------------------------------------
// Function: vox::RandomGroup::Construct  (binary VA: 0xff2060)
// Original: vox::RandomGroup::RandomGroup(vox::GroupInfos *)
// ----------------------------------------------------------------------------
int vox::RandomGroup::Construct(uint32_t *selfRaw, uint32_t *groupInfosRaw)
{
    vox::SegmentGroup::Construct(selfRaw, groupInfosRaw);
    auto *group = reinterpret_cast<RandomGroupLayout *>(selfRaw);
    group->vtable = &off_208D128;
    group->activeElements = { nullptr, nullptr, nullptr };
    group->allElements = { nullptr, nullptr, nullptr };
    group->elementCount = 0;
    group->historyHead.next = &group->historyHead;
    group->historyHead.prev = &group->historyHead;

    const int32_t avoidRepeat = static_cast<int32_t>(groupInfosRaw[3]);
    group->configuredAvoidRepeat = avoidRepeat;
    group->effectiveAvoidRepeat = avoidRepeat;
    group->activeTotalWeight = 0;
    group->initialTotalWeight = 0;
    group->poppedFromHistory = 0;
    return avoidRepeat;
}

// ----------------------------------------------------------------------------
// Function: vox::RandomGroup::AddElement  (binary VA: 0xff2110)
// Original: vox::RandomGroup::AddElement
// ----------------------------------------------------------------------------
int vox::RandomGroup::AddElement(int selfRaw, uint32_t *elementRaw)
{
    auto *group = reinterpret_cast<RandomGroupLayout *>(static_cast<uintptr_t>(selfRaw));
    const WeightedElement elem = {
        static_cast<int32_t>(elementRaw[0]),
        static_cast<int32_t>(elementRaw[1])
    };

    PushBackWeighted(group->activeElements, elem);
    ++group->elementCount;
    const int32_t newTotalWeight = group->activeTotalWeight + elem.weight;
    group->activeTotalWeight = newTotalWeight;
    group->initialTotalWeight = newTotalWeight;
    PushBackWeighted(group->allElements, elem);

    const int32_t configured = group->configuredAvoidRepeat;
    if (configured == -1)
    {
        ++group->effectiveAvoidRepeat;
    }
    else if (configured >= group->elementCount)
    {
        group->effectiveAvoidRepeat = group->elementCount - 1;
    }
    else
    {
        group->effectiveAvoidRepeat = configured;
    }
    return configured;
}

// ----------------------------------------------------------------------------
// Function: vox::RandomGroup::GetActiveElementIndex  (binary VA: 0xff2460)
// Original: vox::RandomGroup::GetActiveElementIndex
// ----------------------------------------------------------------------------
int vox::RandomGroup::GetActiveElementIndex(vox::RandomGroup::Self *self)
{
    auto *group = reinterpret_cast<RandomGroupLayout *>(self);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("RandomGroup::GetActiveElementIndex", threadId);

    const int32_t count = static_cast<int32_t>(group->activeElements.end - group->activeElements.begin);
    int32_t chosenIndex = -1;
    if (count > 0)
    {
        chosenIndex = 0;
        int32_t cumulativeWeight = 0;
        const int32_t target = group->nextRandomValue % group->activeTotalWeight;
        do
        {
            cumulativeWeight += group->activeElements.begin[chosenIndex].weight;
            if (target < cumulativeWeight)
                break;
            ++chosenIndex;
        }
        while (chosenIndex != count);

        group->nextRandomValue = static_cast<int32_t>(lrand48());
    }

    LeaveProfileScope("RandomGroup::GetActiveElementIndex", threadId);
    return chosenIndex;
}

// ----------------------------------------------------------------------------
// Function: vox::RandomGroup::Reset  (binary VA: 0xff2500)
// Original: vox::RandomGroup::Reset
// ----------------------------------------------------------------------------
void vox::RandomGroup::Reset(vox::RandomGroup::Self *self, int resetType)
{
    auto *group = reinterpret_cast<RandomGroupLayout *>(self);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("RandomGroup::Reset", threadId);

    ClearHistoryList(group->historyHead);
    group->activeElements.end = group->activeElements.begin;
    for (const WeightedElement *it = group->allElements.begin; it != group->allElements.end; ++it)
    {
        PushBackWeighted(group->activeElements, *it);
    }

    group->activeTotalWeight = group->initialTotalWeight;
    group->prevRemainingRepeats = group->remainingRepeats;
    group->remainingRepeats = group->initialRepeats;
    group->prevRemainingInCycle = group->remainingInCycle;
    group->remainingInCycle = static_cast<uint32_t>(group->elementCount);
    group->prevActiveElementIndex = group->activeElementIndex;
    group->activeElementIndex = vox::RandomGroup::GetActiveElementIndex(self);

    if (resetType == 0)
    {
        group->prevRemainingPlays = group->remainingPlays;
        group->remainingPlays = group->initialPlays;
    }

    LeaveProfileScope("RandomGroup::Reset", threadId);
}

// ----------------------------------------------------------------------------
// Function: vox::RandomGroup::Construct  (binary VA: 0xff2780)
// Original: vox::RandomGroup::RandomGroup(vox::RandomGroup&)
// ----------------------------------------------------------------------------
void vox::RandomGroup::Construct(char **self, vox::RandomGroup::Self *other)
{
    vox::SegmentGroup::Construct(
        reinterpret_cast<vox::SegmentGroup::Self *>(self),
        reinterpret_cast<vox::SegmentGroup::Self *>(other));

    auto *dst = reinterpret_cast<RandomGroupLayout *>(self);
    const auto *src = reinterpret_cast<const RandomGroupLayout *>(other);

    dst->vtable = &off_208D128;
    dst->activeElements = { nullptr, nullptr, nullptr };
    dst->historyHead.next = &dst->historyHead;
    dst->historyHead.prev = &dst->historyHead;
    dst->allElements = { nullptr, nullptr, nullptr };
    dst->elementCount = 0;

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("RandomGroup::RandomGroup", threadId);

    for (const WeightedElement *it = src->activeElements.begin; it != src->activeElements.end; ++it)
    {
        PushBackWeighted(dst->activeElements, *it);
        ++dst->elementCount;
    }

    for (const WeightedElement *it = src->allElements.begin; it != src->allElements.end; ++it)
    {
        PushBackWeighted(dst->allElements, *it);
    }

    dst->configuredAvoidRepeat = src->configuredAvoidRepeat;
    dst->effectiveAvoidRepeat = src->effectiveAvoidRepeat;
    dst->activeTotalWeight = src->activeTotalWeight;
    dst->initialTotalWeight = src->initialTotalWeight;
    dst->remainingInCycle = static_cast<uint32_t>(dst->elementCount);
    dst->prevRemainingInCycle = static_cast<uint32_t>(dst->elementCount);
    dst->activeElementIndex = vox::RandomGroup::GetActiveElementIndex(
        reinterpret_cast<vox::RandomGroup::Self *>(self));
    dst->prevActiveElementIndex = -1;
    dst->poppedFromHistory = src->poppedFromHistory;

    LeaveProfileScope("RandomGroup::RandomGroup", threadId);
}

// ----------------------------------------------------------------------------
// Function: vox::RandomGroup::GetGroupElementPosition  (binary VA: 0xff2c20)
// Original: vox::RandomGroup::GetGroupElementPosition
// ----------------------------------------------------------------------------
int vox::RandomGroup::GetGroupElementPosition(vox::RandomGroup::Self *self)
{
    auto *group = reinterpret_cast<RandomGroupLayout *>(self);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("RandomGroup::GetGroupElementPosition", threadId);

    int32_t selectedElementPos = -1;
    if (group->remainingPlays != 0 && group->remainingRepeats != 0 && group->activeElementIndex >= 0)
    {
        const int32_t idx = group->activeElementIndex;
        WeightedElement &chosen = group->activeElements.begin[idx];
        selectedElementPos = chosen.elementPos;

        if (group->effectiveAvoidRepeat > 0)
        {
            const WeightedElement movedElem = chosen;
            group->activeTotalWeight -= movedElem.weight;

            // Swap-remove chosen element from active pool.
            --group->activeElements.end;
            chosen = *group->activeElements.end;

            PushBackHistoryNode(group->historyHead, movedElem);

            int32_t historyCount = 0;
            for (const ListNodeBase *node = group->historyHead.next; node != &group->historyHead; node = node->next)
            {
                ++historyCount;
            }

            if (historyCount > group->effectiveAvoidRepeat)
            {
                auto *oldestNode = reinterpret_cast<WeightedElementNode *>(group->historyHead.next);
                const WeightedElement recycled = oldestNode->value;
                UnlinkAndFreeHistoryNode(&oldestNode->links);

                group->activeTotalWeight += recycled.weight;
                PushBackWeighted(group->activeElements, recycled);
                group->poppedFromHistory = 1;
            }
            else
            {
                group->poppedFromHistory = 0;
            }
        }

        group->prevRemainingPlays = group->remainingPlays;
        --group->remainingPlays;

        group->prevRemainingInCycle = group->remainingInCycle;
        --group->remainingInCycle;
        if (group->remainingInCycle == 0)
        {
            group->prevRemainingRepeats = group->remainingRepeats;
            --group->remainingRepeats;
            if (group->remainingRepeats != 0)
            {
                group->remainingInCycle = static_cast<uint32_t>(group->elementCount);
            }
        }

        group->prevActiveElementIndex = group->activeElementIndex;
        group->activeElementIndex = vox::RandomGroup::GetActiveElementIndex(self);
    }

    LeaveProfileScope("RandomGroup::GetGroupElementPosition", threadId);
    return selectedElementPos;
}
