#include "Core/Utils/DecompTypes.h"
#include "vox_NativePlaylistsManager.h"

#include <cstddef>
#include <cstdint>

namespace {

struct NativePlaylistsManagerLayout {
    uint8_t                    isValid;        // +0x00
    uint8_t                    pad01[3];       // +0x01..+0x03
    uint32_t                   field04;        // +0x04
    int32_t                    playlistCount;  // +0x08
    vox::NativePlaylist::Self **playlists;     // +0x0c
};
static_assert(sizeof(NativePlaylistsManagerLayout) == 0x10, "NativePlaylistsManagerLayout size mismatch");
static_assert(offsetof(NativePlaylistsManagerLayout, playlistCount) == 0x08, "playlistCount offset mismatch");
static_assert(offsetof(NativePlaylistsManagerLayout, playlists) == 0x0C, "playlists offset mismatch");

void *AllocPlaylistsMem(size_t bytes, const char *funcName, int line)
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

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::NativePlaylistsManager::Construct  (binary VA: 0xff4590)
// Original: vox::NativePlaylistsManager::NativePlaylistsManager(void)
// ----------------------------------------------------------------------------
struct vox::NativePlaylistsManager::Self *vox::NativePlaylistsManager::Construct(
    vox::NativePlaylistsManager::Self *self)
{
    auto *mgr = reinterpret_cast<NativePlaylistsManagerLayout *>(self);
    mgr->isValid = 1;
    mgr->field04 = 0;
    mgr->playlistCount = 0;
    mgr->playlists = nullptr;
    return self;
}

// ----------------------------------------------------------------------------
// Function: vox::NativePlaylistsManager::Construct  (binary VA: 0xff45b0)
// Original: vox::NativePlaylistsManager::NativePlaylistsManager(vox::NativePlaylistsManager&)
// ----------------------------------------------------------------------------
void vox::NativePlaylistsManager::Construct(
    vox::NativePlaylistsManager::Self *self,
    vox::NativePlaylistsManager::Self *other)
{
    auto *dst = reinterpret_cast<NativePlaylistsManagerLayout *>(self);
    const auto *src = reinterpret_cast<const NativePlaylistsManagerLayout *>(other);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("NativePlaylistsManager::NativePlaylistsManager", threadId);

    dst->isValid = 1;
    dst->field04 = src->field04;
    dst->playlistCount = 0;
    dst->playlists = reinterpret_cast<vox::NativePlaylist::Self **>(
        AllocPlaylistsMem(static_cast<size_t>(src->playlistCount) * 4u, "NativePlaylistsManager", 1118));

    if (dst->playlists == nullptr)
    {
        dst->isValid = 0;
    }
    else
    {
        for (int32_t i = 0; i < src->playlistCount; ++i)
        {
            auto *cloned = reinterpret_cast<vox::NativePlaylist::Self *>(
                AllocPlaylistsMem(0x3Cu, "NativePlaylistsManager", 1129));
            vox::NativePlaylist::Construct(cloned, src->playlists[i]);
            dst->playlists[i] = cloned;
            if (cloned == nullptr)
            {
                dst->isValid = 0;
                break;
            }
            ++dst->playlistCount;
            if (static_cast<uint8_t>(vox::NativePlaylist::IsValid(cloned)) == 0)
            {
                dst->isValid = 0;
                break;
            }
        }
    }

    LeaveProfileScope("NativePlaylistsManager::NativePlaylistsManager", threadId);
}

// ----------------------------------------------------------------------------
// Function: vox::NativePlaylistsManager::Destroy  (binary VA: 0xff46f0)
// Original: vox::NativePlaylistsManager::~NativePlaylistsManager
// ----------------------------------------------------------------------------
void vox::NativePlaylistsManager::Destroy(vox::NativePlaylistsManager::Self *self)
{
    auto *mgr = reinterpret_cast<NativePlaylistsManagerLayout *>(self);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("NativePlaylistsManager::~NativePlaylistsManager", threadId);

    if (mgr->playlists != nullptr)
    {
        for (int32_t i = 0; i < mgr->playlistCount; ++i)
        {
            if (mgr->playlists[i] != nullptr)
            {
                vox::NativePlaylist::Destroy(mgr->playlists[i]);
                VoxFreeInternal(mgr->playlists[i]);
            }
        }
        VoxFreeInternal(mgr->playlists);
        mgr->playlists = nullptr;
    }

    LeaveProfileScope("NativePlaylistsManager::~NativePlaylistsManager", threadId);
}

// ----------------------------------------------------------------------------
// Function: vox::NativePlaylistsManager::AddGroup  (binary VA: 0xff4790)
// Original: vox::NativePlaylistsManager::AddGroup(vox::GroupInfos *)
// ----------------------------------------------------------------------------
void vox::NativePlaylistsManager::AddGroup(int selfRaw, uint32_t *groupInfos)
{
    auto *mgr = reinterpret_cast<NativePlaylistsManagerLayout *>(static_cast<uintptr_t>(selfRaw));

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("NativePlaylistsManager::AddGroup", threadId);

    const uint32_t playlistIdx = groupInfos[0];
    vox::NativePlaylist::AddGroup(
        static_cast<int>(reinterpret_cast<uintptr_t>(mgr->playlists[playlistIdx])),
        static_cast<int>(reinterpret_cast<uintptr_t>(groupInfos)));
    mgr->isValid = static_cast<uint8_t>(vox::NativePlaylist::IsValid(mgr->playlists[playlistIdx]));

    LeaveProfileScope("NativePlaylistsManager::AddGroup", threadId);
}

// ----------------------------------------------------------------------------
// Function: vox::NativePlaylistsManager::AddPlaylist  (binary VA: 0xff4820)
// Original: vox::NativePlaylistsManager::AddPlaylist(int, vox::PlaylistInfos *)
// ----------------------------------------------------------------------------
void vox::NativePlaylistsManager::AddPlaylist(int selfRaw, int playlistIndex, uint32_t *playlistInfos)
{
    auto *mgr = reinterpret_cast<NativePlaylistsManagerLayout *>(static_cast<uintptr_t>(selfRaw));

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("NativePlaylistsManager::AddPlaylist", threadId);

    auto *playlist = reinterpret_cast<vox::NativePlaylist::Self *>(
        AllocPlaylistsMem(0x3Cu, "AddPlaylist", 1182));
    vox::NativePlaylist::Construct(static_cast<int>(reinterpret_cast<uintptr_t>(playlist)), playlistInfos);
    mgr->playlists[playlistIndex] = playlist;
    if (playlist != nullptr)
        ++mgr->playlistCount;
    else
        mgr->isValid = 0;

    LeaveProfileScope("NativePlaylistsManager::AddPlaylist", threadId);
}

// ----------------------------------------------------------------------------
// Function: vox::NativePlaylistsManager::AddPlaylistElement  (binary VA: 0xff48f0)
// Original: vox::NativePlaylistsManager::AddPlaylistElement(vox::PlaylistElementInfos *)
// ----------------------------------------------------------------------------
void vox::NativePlaylistsManager::AddPlaylistElement(int selfRaw, int *elemInfos)
{
    auto *mgr = reinterpret_cast<NativePlaylistsManagerLayout *>(static_cast<uintptr_t>(selfRaw));

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("NativePlaylistsManager::AddPlaylistElement", threadId);

    const int playlistIdx = elemInfos[0];
    vox::NativePlaylist::AddPlaylistElement(
        static_cast<int>(reinterpret_cast<uintptr_t>(mgr->playlists[playlistIdx])),
        elemInfos);
    mgr->isValid = static_cast<uint8_t>(vox::NativePlaylist::IsValid(mgr->playlists[playlistIdx]));

    LeaveProfileScope("NativePlaylistsManager::AddPlaylistElement", threadId);
}

// ----------------------------------------------------------------------------
// Function: vox::NativePlaylistsManager::GetNbPlaylists  (binary VA: 0xff4980)
// Original: vox::NativePlaylistsManager::GetNbPlaylists
// ----------------------------------------------------------------------------
int vox::NativePlaylistsManager::GetNbPlaylists(vox::NativePlaylistsManager::Self *self)
{
    const auto *mgr = reinterpret_cast<const NativePlaylistsManagerLayout *>(self);
    return mgr->playlistCount;
}

// ----------------------------------------------------------------------------
// Function: vox::NativePlaylistsManager::GetPlaylistElement  (binary VA: 0xff4990)
// Original: vox::NativePlaylistsManager::GetPlaylistElement(int, vox::PlaylistElementQueryType, int)
// ----------------------------------------------------------------------------
int vox::NativePlaylistsManager::GetPlaylistElement(
    vox::NativePlaylistsManager::Self *self,
    int playlistIndex,
    int queryType,
    int elementIndex)
{
    auto *mgr = reinterpret_cast<NativePlaylistsManagerLayout *>(self);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("NativePlaylistsManager::GetPlaylistElement", threadId);

    vox::NativePlaylist::Self *playlist = mgr->playlists[playlistIndex];
    int result = 0;
    if (queryType == 0)
    {
        result = vox::NativePlaylist::GetPlaylistElement(playlist);
    }
    else if (queryType == 1)
    {
        result = vox::NativePlaylist::GetCurrentElement(playlist);
    }
    else if (queryType == 2)
    {
        result = vox::NativePlaylist::GetPlaylistElement(playlist, elementIndex);
    }

    LeaveProfileScope("NativePlaylistsManager::GetPlaylistElement", threadId);
    return result;
}

// ----------------------------------------------------------------------------
// Function: vox::NativePlaylistsManager::Init  (binary VA: 0xff4a50)
// Original: vox::NativePlaylistsManager::Init(int)
// ----------------------------------------------------------------------------
void vox::NativePlaylistsManager::Init(vox::NativePlaylistsManager::Self *self, int maxPlaylists)
{
    auto *mgr = reinterpret_cast<NativePlaylistsManagerLayout *>(self);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("NativePlaylistsManager::Init", threadId);

    mgr->playlists = reinterpret_cast<vox::NativePlaylist::Self **>(
        AllocPlaylistsMem(static_cast<size_t>(maxPlaylists) * 4u, "Init", 1239));
    if (mgr->playlists == nullptr)
    {
        mgr->isValid = 0;
    }

    LeaveProfileScope("NativePlaylistsManager::Init", threadId);
}

// ----------------------------------------------------------------------------
// Function: vox::NativePlaylistsManager::IsValid  (binary VA: 0xff4af0)
// Original: vox::NativePlaylistsManager::IsValid
// ----------------------------------------------------------------------------
int vox::NativePlaylistsManager::IsValid(vox::NativePlaylistsManager::Self *self)
{
    const auto *mgr = reinterpret_cast<const NativePlaylistsManagerLayout *>(self);
    return mgr->isValid;
}

// ----------------------------------------------------------------------------
// Function: vox::NativePlaylistsManager::PeekAtNextPlaylistElement  (binary VA: 0xff4b00)
// Original: vox::NativePlaylistsManager::PeekAtNextPlaylistElement(int)
// ----------------------------------------------------------------------------
int vox::NativePlaylistsManager::PeekAtNextPlaylistElement(
    vox::NativePlaylistsManager::Self *self,
    int playlistIndex)
{
    auto *mgr = reinterpret_cast<NativePlaylistsManagerLayout *>(self);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("NativePlaylistsManager::PeekAtNextPlaylistElement", threadId);

    const int result = vox::NativePlaylist::PeekAtNextElement(mgr->playlists[playlistIndex]);

    LeaveProfileScope("NativePlaylistsManager::PeekAtNextPlaylistElement", threadId);
    return result;
}

// ----------------------------------------------------------------------------
// Function: vox::NativePlaylistsManager::ResetPlaylist  (binary VA: 0xff4b80)
// Original: vox::NativePlaylistsManager::ResetPlaylist(int)
// ----------------------------------------------------------------------------
void vox::NativePlaylistsManager::ResetPlaylist(vox::NativePlaylistsManager::Self *self, int playlistIndex)
{
    auto *mgr = reinterpret_cast<NativePlaylistsManagerLayout *>(self);
    if (playlistIndex >= 0)
    {
        vox::NativePlaylist::Reset(mgr->playlists[playlistIndex]);
    }
}

// ----------------------------------------------------------------------------
// Function: vox::NativePlaylistsManager::SetPlaylistToPreviousState  (binary VA: 0xff4bb0)
// Original: vox::NativePlaylistsManager::SetPlaylistToPreviousState(int)
// ----------------------------------------------------------------------------
void vox::NativePlaylistsManager::SetPlaylistToPreviousState(
    vox::NativePlaylistsManager::Self *self,
    int playlistIndex)
{
    auto *mgr = reinterpret_cast<NativePlaylistsManagerLayout *>(self);
    vox::NativePlaylist::SetToPreviousState(mgr->playlists[playlistIndex]);
}

// ----------------------------------------------------------------------------
// Function: vox::NativePlaylistsManager::SetState  (binary VA: 0xff4be0)
// Original: vox::NativePlaylistsManager::SetState(vox::NativePlaylistsManager&)
// ----------------------------------------------------------------------------
void vox::NativePlaylistsManager::SetState(
    vox::NativePlaylistsManager::Self *self,
    vox::NativePlaylistsManager::Self *other)
{
    auto *dst = reinterpret_cast<NativePlaylistsManagerLayout *>(self);
    const auto *src = reinterpret_cast<const NativePlaylistsManagerLayout *>(other);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("NativePlaylistsManager::SetState", threadId);

    dst->isValid = src->isValid;
    dst->field04 = src->field04;
    for (int32_t i = 0; i < dst->playlistCount; ++i)
    {
        vox::NativePlaylist::SetState(dst->playlists[i], src->playlists[i]);
    }

    LeaveProfileScope("NativePlaylistsManager::SetState", threadId);
}

// ----------------------------------------------------------------------------
// Function: vox::NativePlaylistsManager::TransposePlaylistParameters  (binary VA: 0xff4c70)
// Original: vox::NativePlaylistsManager::TransposePlaylistParameters(int, int)
// ----------------------------------------------------------------------------
void vox::NativePlaylistsManager::TransposePlaylistParameters(
    vox::NativePlaylistsManager::Self *self,
    int srcPlaylistIndex,
    int dstPlaylistIndex)
{
    auto *mgr = reinterpret_cast<NativePlaylistsManagerLayout *>(self);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("NativePlaylistsManager::TransposePlaylistParameters", threadId);

    if (srcPlaylistIndex != dstPlaylistIndex)
    {
        uint32_t stateBuf[10];
        auto *srcPlaylist = reinterpret_cast<uint32_t *>(mgr->playlists[srcPlaylistIndex]);
        auto *dstPlaylist = reinterpret_cast<uint32_t *>(mgr->playlists[dstPlaylistIndex]);
        vox::NativePlaylist::GetState(srcPlaylist, stateBuf);
        vox::NativePlaylist::SetState(dstPlaylist, stateBuf);
    }

    LeaveProfileScope("NativePlaylistsManager::TransposePlaylistParameters", threadId);
}
