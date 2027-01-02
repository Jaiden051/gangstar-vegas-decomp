#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_NativePlaylist.h"

#include <cstddef>
#include <cstdint>

namespace {

struct PtrVector {
    void **begin;
    void **end;
    void **cap;
};
static_assert(sizeof(PtrVector) == 12, "PtrVector size mismatch");

struct NativePlaylistLayout {
    uint8_t   isValid;               // +0x00
    uint8_t   pad01[3];              // +0x01..+0x03
    uint32_t  playMode;              // +0x04 (1 = step group each pick)
    uint32_t  initialLoops;          // +0x08
    int32_t   currentGroupIndex;     // +0x0c
    int32_t   currentPosition;       // +0x10
    uint32_t  remainingLoops;        // +0x14
    int32_t   prevGroupIndex;        // +0x18
    int32_t   prevPosition;          // +0x1c
    uint32_t  prevRemainingLoops;    // +0x20
    PtrVector groups;                // +0x24..+0x2f (SegmentGroup *)
    PtrVector elements;              // +0x30..+0x3b (PlaylistElement *)
};
static_assert(sizeof(NativePlaylistLayout) == 0x3C, "NativePlaylistLayout size mismatch");
static_assert(offsetof(NativePlaylistLayout, currentGroupIndex) == 0x0C, "currentGroupIndex offset mismatch");
static_assert(offsetof(NativePlaylistLayout, groups) == 0x24, "groups offset mismatch");
static_assert(offsetof(NativePlaylistLayout, elements) == 0x30, "elements offset mismatch");

struct NativePlaylistStateLayout {
    int32_t    currentGroupIndex;    // +0x00
    int32_t    currentPosition;      // +0x04
    uint32_t   remainingLoops;       // +0x08
    int32_t    prevGroupIndex;       // +0x0c
    int32_t    prevPosition;         // +0x10
    uint32_t   prevRemainingLoops;   // +0x14
    PtrVector *groupsPtr;            // +0x18
};
static_assert(sizeof(NativePlaylistStateLayout) == 0x1C, "NativePlaylistStateLayout size mismatch");

void PushBackPtr(PtrVector &vec, void *value)
{
    if (vec.end != vec.cap)
    {
        if (vec.end != nullptr)
        {
            *vec.end = value;
        }
        ++vec.end;
        return;
    }

    const uint32_t oldCount = static_cast<uint32_t>(vec.end - vec.begin);
    uint32_t newBytes = 4u;
    if (oldCount != 0u)
    {
        const uint32_t doubled = oldCount * 2u;
        if (oldCount > doubled || doubled > 0x3FFFFFFFu)
            newBytes = 0xFFFFFFFCu;
        else
            newBytes = doubled * 4u;
    }

    auto **newBuf = reinterpret_cast<void **>(static_cast<uintptr_t>(VoxAllocInternal(
        newBytes,
        0,
        static_cast<int>(reinterpret_cast<uintptr_t>("../../../../../lib/vox/include/vox_memory.h")),
        static_cast<int>(reinterpret_cast<uintptr_t>("internal_new")),
        181)));

    for (uint32_t i = 0; i < oldCount; ++i)
    {
        newBuf[i] = vec.begin[i];
    }
    newBuf[oldCount] = value;

    if (vec.begin != nullptr)
    {
        VoxFreeInternal(vec.begin);
    }

    vec.begin = newBuf;
    vec.end = newBuf + oldCount + 1;
    vec.cap = reinterpret_cast<void **>(reinterpret_cast<uint8_t *>(newBuf) + newBytes);
}

void *AllocNativePlaylistObj(size_t bytes, const char *funcName, int line)
{
    return reinterpret_cast<void *>(static_cast<uintptr_t>(VoxAllocInternal(
        bytes,
        0,
        static_cast<int>(reinterpret_cast<uintptr_t>("F:/G4/G4_UP8Shop/lib/vox/src/vox_native_playlists.cpp")),
        static_cast<int>(reinterpret_cast<uintptr_t>(funcName)),
        line)));
}

void EnterProfileScope(const char *scopeName, pthread_t threadId)
{
    sub_BA06A0(scopeName, threadId);
}

void LeaveProfileScope(const char *scopeName, pthread_t threadId)
{
    sub_BA06B0(scopeName, threadId);
}

void ThrowVectorRangeCheck()
{
    sub_1900210("vector::_M_range_check");
}

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::NativePlaylist::Construct  (binary VA: 0xff3360)
// Original: vox::NativePlaylist::NativePlaylist(vox::PlaylistInfos *)
// ----------------------------------------------------------------------------
int vox::NativePlaylist::Construct(int selfRaw, uint32_t *playlistInfosRaw)
{
    auto *playlist = reinterpret_cast<NativePlaylistLayout *>(static_cast<uintptr_t>(selfRaw));
    playlist->isValid = 1;
    playlist->playMode = playlistInfosRaw[0];
    const uint32_t loops = playlistInfosRaw[1];
    playlist->initialLoops = loops;
    playlist->currentGroupIndex = 0;
    playlist->currentPosition = 0;
    playlist->remainingLoops = loops;
    playlist->prevGroupIndex = 0;
    playlist->prevPosition = 0;
    playlist->prevRemainingLoops = loops;
    playlist->groups = { nullptr, nullptr, nullptr };
    playlist->elements = { nullptr, nullptr, nullptr };
    return selfRaw;
}

// ----------------------------------------------------------------------------
// Function: vox::NativePlaylist::Construct  (binary VA: 0xff33d0)
// Original: vox::NativePlaylist::NativePlaylist(vox::NativePlaylist&)
// ----------------------------------------------------------------------------
vox::NativePlaylist::Self *vox::NativePlaylist::Construct(
    vox::NativePlaylist::Self *self,
    vox::NativePlaylist::Self *other)
{
    auto *dst = reinterpret_cast<NativePlaylistLayout *>(self);
    const auto *src = reinterpret_cast<const NativePlaylistLayout *>(other);

    dst->groups = { nullptr, nullptr, nullptr };
    dst->elements = { nullptr, nullptr, nullptr };

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("NativePlaylist::NativePlaylist", threadId);

    dst->isValid = 1;
    dst->playMode = src->playMode;
    dst->initialLoops = src->initialLoops;
    dst->currentGroupIndex = src->currentGroupIndex;
    dst->currentPosition = src->currentPosition;
    dst->remainingLoops = src->remainingLoops;
    dst->prevGroupIndex = src->prevGroupIndex;
    dst->prevPosition = src->prevPosition;
    dst->prevRemainingLoops = src->prevRemainingLoops;

    bool failed = false;
    for (void **it = src->groups.begin; it != src->groups.end; ++it)
    {
        void *clonedGroup = nullptr;
        if (vox::SegmentGroup::GetSelectMode(reinterpret_cast<vox::SegmentGroup::Self *>(*it)) != 0)
        {
            clonedGroup = AllocNativePlaylistObj(0x6Cu, "NativePlaylist", 705);
            vox::RandomGroup::Construct(
                reinterpret_cast<char **>(clonedGroup),
                reinterpret_cast<vox::RandomGroup::Self *>(*it));
        }
        else
        {
            clonedGroup = AllocNativePlaylistObj(0x34u, "NativePlaylist", 701);
            vox::SequentialGroup::Construct(
                reinterpret_cast<void **>(clonedGroup),
                reinterpret_cast<vox::SequentialGroup::Self *>(*it));
        }

        if (clonedGroup == nullptr)
        {
            failed = true;
            break;
        }
        PushBackPtr(dst->groups, clonedGroup);
    }

    if (!failed)
    {
        for (void **it = src->elements.begin; it != src->elements.end; ++it)
        {
            void *clonedElem = AllocNativePlaylistObj(0x14u, "NativePlaylist", 722);
            vox::PlaylistElement::Construct(
                reinterpret_cast<vox::PlaylistElement::Self *>(clonedElem),
                reinterpret_cast<vox::PlaylistElement::Self *>(*it));
            if (clonedElem == nullptr)
            {
                failed = true;
                break;
            }
            PushBackPtr(dst->elements, clonedElem);
        }
    }

    if (failed)
    {
        dst->isValid = 0;
    }

    LeaveProfileScope("NativePlaylist::NativePlaylist", threadId);
    return self;
}

// ----------------------------------------------------------------------------
// Function: vox::NativePlaylist::Destroy  (binary VA: 0xff38f0)
// Original: vox::NativePlaylist::~NativePlaylist
// ----------------------------------------------------------------------------
void vox::NativePlaylist::Destroy(vox::NativePlaylist::Self *self)
{
    auto *playlist = reinterpret_cast<NativePlaylistLayout *>(self);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("NativePlaylist::~NativePlaylist", threadId);

    const int32_t groupCount = static_cast<int32_t>(playlist->groups.end - playlist->groups.begin);
    for (int32_t i = 0; i < groupCount; ++i)
    {
        void *group = playlist->groups.begin[i];
        vox::SegmentGroup::GetSelectMode(reinterpret_cast<vox::SegmentGroup::Self *>(group));
        group = playlist->groups.begin[i];
        if (group != nullptr)
        {
            G4_VCALL<void>(group, 0x00);
            VoxFreeInternal(playlist->groups.begin[i]);
        }
    }

    const int32_t elemCount = static_cast<int32_t>(playlist->elements.end - playlist->elements.begin);
    for (int32_t i = 0; i < elemCount; ++i)
    {
        void *elem = playlist->elements.begin[i];
        if (elem != nullptr)
        {
            VoxFreeInternal(elem);
        }
    }

    LeaveProfileScope("NativePlaylist::~NativePlaylist", threadId);

    if (playlist->elements.begin != nullptr)
    {
        VoxFreeInternal(playlist->elements.begin);
    }
    if (playlist->groups.begin != nullptr)
    {
        VoxFreeInternal(playlist->groups.begin);
    }
}

// ----------------------------------------------------------------------------
// Function: vox::NativePlaylist::AddGroup  (binary VA: 0xff39f0)
// Original: vox::NativePlaylist::AddGroup(vox::GroupInfos *)
// ----------------------------------------------------------------------------
int vox::NativePlaylist::AddGroup(int selfRaw, int groupInfosRaw)
{
    auto *playlist = reinterpret_cast<NativePlaylistLayout *>(static_cast<uintptr_t>(selfRaw));
    auto *groupInfos = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(groupInfosRaw));

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("NativePlaylist::AddGroup", threadId);

    void *group = nullptr;
    if (groupInfos[2] == 0)
    {
        group = AllocNativePlaylistObj(0x34u, "AddGroup", 771);
        vox::SequentialGroup::Construct(reinterpret_cast<uint32_t *>(group), groupInfos);
    }
    else
    {
        group = AllocNativePlaylistObj(0x6Cu, "AddGroup", 775);
        vox::RandomGroup::Construct(reinterpret_cast<uint32_t *>(group), groupInfos);
    }

    if (group != nullptr)
    {
        PushBackPtr(playlist->groups, group);
    }
    else
    {
        playlist->isValid = 0;
    }

    LeaveProfileScope("NativePlaylist::AddGroup", threadId);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::NativePlaylist::AddPlaylistElement  (binary VA: 0xff3c40)
// Original: vox::NativePlaylist::AddPlaylistElement(vox::PlaylistElementInfos *)
// ----------------------------------------------------------------------------
void vox::NativePlaylist::AddPlaylistElement(int selfRaw, int *elemInfos)
{
    auto *playlist = reinterpret_cast<NativePlaylistLayout *>(static_cast<uintptr_t>(selfRaw));

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("NativePlaylist::AddPlaylistElement", threadId);

    auto *elem = reinterpret_cast<vox::PlaylistElement::Self *>(
        AllocNativePlaylistObj(0x14u, "AddPlaylistElement", 793));
    vox::PlaylistElement::Construct(elem);

    if (elem != nullptr)
    {
        auto *elemWords = reinterpret_cast<uint32_t *>(elem);
        elemWords[0] = static_cast<uint32_t>(elemInfos[3]);
        elemWords[2] = static_cast<uint32_t>(elemInfos[4]);
        elemWords[3] = static_cast<uint32_t>(elemInfos[5]);
        elemWords[4] = static_cast<uint32_t>(elemInfos[6]);

        PushBackPtr(playlist->elements, elem);

        void *group = playlist->groups.begin[elemInfos[2]];
        if (vox::SegmentGroup::GetSelectMode(reinterpret_cast<vox::SegmentGroup::Self *>(group)) != 0)
        {
            uint32_t weightedElem[2] = {
                static_cast<uint32_t>(elemInfos[1]),
                static_cast<uint32_t>(elemInfos[7])
            };
            vox::RandomGroup::AddElement(static_cast<int>(reinterpret_cast<uintptr_t>(group)), weightedElem);
        }
        else
        {
            vox::SequentialGroup::AddElement(
                reinterpret_cast<vox::SequentialGroup::Self *>(group),
                elemInfos[1]);
        }
    }
    else
    {
        playlist->isValid = 0;
    }

    LeaveProfileScope("NativePlaylist::AddPlaylistElement", threadId);
}

// ----------------------------------------------------------------------------
// Function: vox::NativePlaylist::GetCurrentElement  (binary VA: 0xff3ef0)
// Original: vox::NativePlaylist::GetCurrentElement
// ----------------------------------------------------------------------------
int vox::NativePlaylist::GetCurrentElement(vox::NativePlaylist::Self *self)
{
    const auto *playlist = reinterpret_cast<const NativePlaylistLayout *>(self);
    return static_cast<int>(reinterpret_cast<uintptr_t>(playlist->elements.begin[playlist->currentPosition]));
}

// ----------------------------------------------------------------------------
// Function: vox::NativePlaylist::GetCurrentPosition  (binary VA: 0xff3f00)
// Original: vox::NativePlaylist::GetCurrentPosition
// ----------------------------------------------------------------------------
int vox::NativePlaylist::GetCurrentPosition(vox::NativePlaylist::Self *self)
{
    const auto *playlist = reinterpret_cast<const NativePlaylistLayout *>(self);
    return playlist->currentPosition;
}

// ----------------------------------------------------------------------------
// Function: vox::NativePlaylist::GetState  (binary VA: 0xff3f10)
// Original: vox::NativePlaylist::GetState
// ----------------------------------------------------------------------------
uint32_t *vox::NativePlaylist::GetState(uint32_t *selfRaw, uint32_t *outStateRaw)
{
    auto *playlist = reinterpret_cast<NativePlaylistLayout *>(selfRaw);
    auto *outState = reinterpret_cast<NativePlaylistStateLayout *>(outStateRaw);
    outState->currentGroupIndex = playlist->currentGroupIndex;
    outState->currentPosition = playlist->currentPosition;
    outState->remainingLoops = playlist->remainingLoops;
    outState->prevGroupIndex = playlist->prevGroupIndex;
    outState->prevPosition = playlist->prevPosition;
    outState->prevRemainingLoops = playlist->prevRemainingLoops;
    outState->groupsPtr = &playlist->groups;
    return outStateRaw;
}

// ----------------------------------------------------------------------------
// Function: vox::NativePlaylist::GetPlaylistElement  (binary VA: 0xff3f50)
// Original: vox::NativePlaylist::GetPlaylistElement(int)
// ----------------------------------------------------------------------------
int vox::NativePlaylist::GetPlaylistElement(vox::NativePlaylist::Self *self, int position)
{
    const auto *playlist = reinterpret_cast<const NativePlaylistLayout *>(self);
    if (playlist->remainingLoops == 0 || position < 0)
        return 0;

    const int32_t count = static_cast<int32_t>(playlist->elements.end - playlist->elements.begin);
    if (position < count)
        return static_cast<int>(reinterpret_cast<uintptr_t>(playlist->elements.begin[position]));

    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::NativePlaylist::IsValid  (binary VA: 0xff3f80)
// Original: vox::NativePlaylist::IsValid
// ----------------------------------------------------------------------------
int vox::NativePlaylist::IsValid(vox::NativePlaylist::Self *self)
{
    const auto *playlist = reinterpret_cast<const NativePlaylistLayout *>(self);
    return playlist->isValid;
}

// ----------------------------------------------------------------------------
// Function: vox::NativePlaylist::PeekAtNextElement  (binary VA: 0xff3f90)
// Original: vox::NativePlaylist::PeekAtNextElement
// ----------------------------------------------------------------------------
int vox::NativePlaylist::PeekAtNextElement(vox::NativePlaylist::Self *self)
{
    auto *playlist = reinterpret_cast<NativePlaylistLayout *>(self);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("NativePlaylist::PeekAtNextElement", threadId);

    int32_t resultElem = 0;
    const int32_t groupCount = static_cast<int32_t>(playlist->groups.end - playlist->groups.begin);
    int32_t groupIndex = playlist->currentGroupIndex;
    int32_t elemPos = -1;

    if (playlist->remainingLoops != 0)
    {
        for (int32_t tried = 0; tried < groupCount && elemPos == -1; ++tried)
        {
            elemPos = G4_VCALL<int32_t>(playlist->groups.begin[groupIndex], 0x0C, 0);
            if (elemPos == -1)
            {
                ++groupIndex;
                if (groupIndex >= groupCount)
                    groupIndex = 0;
            }
        }

        if (elemPos == -1)
        {
            if (playlist->remainingLoops == 1)
            {
                LeaveProfileScope("NativePlaylist::PeekAtNextElement", threadId);
                return 0;
            }
            elemPos = G4_VCALL<int32_t>(playlist->groups.begin[0], 0x0C, 1);
        }

        if (elemPos >= 0)
        {
            resultElem = static_cast<int32_t>(reinterpret_cast<uintptr_t>(playlist->elements.begin[elemPos]));
        }
    }

    LeaveProfileScope("NativePlaylist::PeekAtNextElement", threadId);
    return resultElem;
}

// ----------------------------------------------------------------------------
// Function: vox::NativePlaylist::ResetGroups  (binary VA: 0xff4090)
// Original: vox::NativePlaylist::ResetGroups(vox::GroupResetType)
// ----------------------------------------------------------------------------
int vox::NativePlaylist::ResetGroups(uint32_t *selfRaw, int resetType)
{
    auto *playlist = reinterpret_cast<NativePlaylistLayout *>(selfRaw);
    const int32_t groupCount = static_cast<int32_t>(playlist->groups.end - playlist->groups.begin);
    for (int32_t i = 0; i < groupCount; ++i)
    {
        G4_VCALL<void>(playlist->groups.begin[i], 0x10, resetType);
    }

    const int32_t prevGroup = playlist->currentGroupIndex;
    playlist->currentGroupIndex = 0;
    playlist->prevGroupIndex = prevGroup;
    return prevGroup;
}

// ----------------------------------------------------------------------------
// Function: vox::NativePlaylist::Reset  (binary VA: 0xff40f0)
// Original: vox::NativePlaylist::Reset
// ----------------------------------------------------------------------------
void vox::NativePlaylist::Reset(vox::NativePlaylist::Self *self)
{
    auto *playlist = reinterpret_cast<NativePlaylistLayout *>(self);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("NativePlaylist::Reset", threadId);

    playlist->prevPosition = playlist->currentPosition;
    playlist->currentPosition = 0;
    playlist->remainingLoops = playlist->initialLoops;
    playlist->prevRemainingLoops = playlist->initialLoops;
    vox::NativePlaylist::ResetGroups(reinterpret_cast<uint32_t *>(self), 0);

    LeaveProfileScope("NativePlaylist::Reset", threadId);
}

// ----------------------------------------------------------------------------
// Function: vox::NativePlaylist::GetPlaylistElement  (binary VA: 0xff4180)
// Original: vox::NativePlaylist::GetPlaylistElement()
// ----------------------------------------------------------------------------
int vox::NativePlaylist::GetPlaylistElement(vox::NativePlaylist::Self *self)
{
    auto *playlist = reinterpret_cast<NativePlaylistLayout *>(self);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("NativePlaylist::GetPlaylistElement", threadId);

    int32_t resultElem = 0;
    int32_t groupIndex = playlist->currentGroupIndex;
    int32_t elemPos = -1;
    const int32_t groupCount = static_cast<int32_t>(playlist->groups.end - playlist->groups.begin);

    if (playlist->remainingLoops != 0)
    {
        for (int32_t tried = 0; tried < groupCount && elemPos == -1; ++tried)
        {
            elemPos = G4_VCALL<int32_t>(playlist->groups.begin[groupIndex], 0x08);
            if (elemPos == -1)
            {
                ++groupIndex;
                if (groupIndex >= groupCount)
                    groupIndex = 0;
            }
        }

        if (elemPos == -1)
        {
            const uint32_t prevLoops = playlist->remainingLoops;
            playlist->prevRemainingLoops = prevLoops;
            playlist->remainingLoops = prevLoops - 1;
            vox::NativePlaylist::ResetGroups(reinterpret_cast<uint32_t *>(self), 1);

            if (playlist->remainingLoops == 0)
            {
                LeaveProfileScope("NativePlaylist::GetPlaylistElement", threadId);
                return 0;
            }

            groupIndex = playlist->currentGroupIndex;
            elemPos = G4_VCALL<int32_t>(playlist->groups.begin[groupIndex], 0x08);
        }

        if (elemPos >= 0)
        {
            playlist->prevGroupIndex = groupIndex;
            if (playlist->playMode == 1)
            {
                playlist->currentGroupIndex = (groupIndex + 1 < groupCount) ? (groupIndex + 1) : 0;
            }
            else if (playlist->currentGroupIndex != groupIndex)
            {
                playlist->currentGroupIndex = groupIndex;
            }

            playlist->prevPosition = playlist->currentPosition;
            playlist->currentPosition = elemPos;
            resultElem = static_cast<int32_t>(reinterpret_cast<uintptr_t>(playlist->elements.begin[elemPos]));
        }
    }

    LeaveProfileScope("NativePlaylist::GetPlaylistElement", threadId);
    return resultElem;
}

// ----------------------------------------------------------------------------
// Function: vox::NativePlaylist::SetState  (binary VA: 0xff42c0)
// Original: vox::NativePlaylist::SetState(vox::NativePlaylist&)
// ----------------------------------------------------------------------------
void vox::NativePlaylist::SetState(vox::NativePlaylist::Self *self, vox::NativePlaylist::Self *other)
{
    auto *dst = reinterpret_cast<NativePlaylistLayout *>(self);
    const auto *src = reinterpret_cast<const NativePlaylistLayout *>(other);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("NativePlaylist::SetState::NativePlaylist", threadId);

    dst->isValid = src->isValid;
    dst->playMode = src->playMode;
    dst->initialLoops = src->initialLoops;
    dst->currentGroupIndex = src->currentGroupIndex;
    dst->currentPosition = src->currentPosition;
    dst->remainingLoops = src->remainingLoops;
    dst->prevGroupIndex = src->prevGroupIndex;
    dst->prevPosition = src->prevPosition;
    dst->prevRemainingLoops = src->prevRemainingLoops;

    const int32_t groupCount = static_cast<int32_t>(dst->groups.end - dst->groups.begin);
    for (int32_t i = 0; i < groupCount; ++i)
    {
        vox::SegmentGroup::GetSelectMode(reinterpret_cast<vox::SegmentGroup::Self *>(dst->groups.begin[i]));
        G4_VCALL<void>(dst->groups.begin[i], 0x20, src->groups.begin[i]);
    }

    LeaveProfileScope("NativePlaylist::SetState::NativePlaylist", threadId);
}

// ----------------------------------------------------------------------------
// Function: vox::NativePlaylist::SetState  (binary VA: 0xff43a0)
// Original: vox::NativePlaylist::SetState(vox::NativePlaylistState&)
// ----------------------------------------------------------------------------
void vox::NativePlaylist::SetState(uint32_t *selfRaw, uint32_t *inStateRaw)
{
    auto *playlist = reinterpret_cast<NativePlaylistLayout *>(selfRaw);
    const auto *inState = reinterpret_cast<const NativePlaylistStateLayout *>(inStateRaw);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("NativePlaylist::SetState::NativePlaylistState", threadId);

    playlist->currentGroupIndex = inState->currentGroupIndex;
    playlist->currentPosition = inState->currentPosition;
    playlist->remainingLoops = inState->remainingLoops;
    playlist->prevGroupIndex = inState->prevGroupIndex;
    playlist->prevPosition = inState->prevPosition;
    playlist->prevRemainingLoops = inState->prevRemainingLoops;

    const int32_t groupCount = static_cast<int32_t>(playlist->groups.end - playlist->groups.begin);
    alignas(4) uint8_t seqStateBuf[24];
    alignas(4) uint8_t randStateBuf[56];

    for (int32_t i = 0; i < groupCount; ++i)
    {
        const PtrVector *srcGroups = inState->groupsPtr;
        const int32_t srcCount = static_cast<int32_t>(srcGroups->end - srcGroups->begin);
        if (i >= srcCount)
        {
            ThrowVectorRangeCheck();
        }

        void *srcGroup = srcGroups->begin[i];
        void *dstGroup = playlist->groups.begin[i];
        if (vox::SegmentGroup::GetSelectMode(reinterpret_cast<vox::SegmentGroup::Self *>(srcGroup)) == 0)
        {
            G4_VCALL<void>(srcGroup, 0x1C, seqStateBuf);
            G4_VCALL<void>(dstGroup, 0x24, seqStateBuf);
        }
        else
        {
            G4_VCALL<void>(srcGroup, 0x1C, randStateBuf);
            G4_VCALL<void>(dstGroup, 0x24, randStateBuf);
        }
    }

    LeaveProfileScope("NativePlaylist::SetState::NativePlaylistState", threadId);
}

// ----------------------------------------------------------------------------
// Function: vox::NativePlaylist::SetToPreviousState  (binary VA: 0xff4510)
// Original: vox::NativePlaylist::SetToPreviousState
// ----------------------------------------------------------------------------
void vox::NativePlaylist::SetToPreviousState(vox::NativePlaylist::Self *self)
{
    auto *playlist = reinterpret_cast<NativePlaylistLayout *>(self);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("NativePlaylist::SetToPreviousState", threadId);

    G4_VCALL<void>(playlist->groups.begin[playlist->prevGroupIndex], 0x18);
    playlist->currentGroupIndex = playlist->prevGroupIndex;
    playlist->currentPosition = playlist->prevPosition;
    playlist->remainingLoops = playlist->prevRemainingLoops;

    LeaveProfileScope("NativePlaylist::SetToPreviousState", threadId);
}
