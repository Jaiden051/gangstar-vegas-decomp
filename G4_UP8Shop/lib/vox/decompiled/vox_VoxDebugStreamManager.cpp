#include "Core/Utils/DecompTypes.h"
#include "vox_VoxDebugStreamManager.h"

#include <cstddef>
#include <cstdint>

namespace {

struct ListNodeHeader {
    ListNodeHeader *next;
    ListNodeHeader *prev;
};

struct StdCowString {
    char *data;
};

struct StringListNode {
    ListNodeHeader link;
    StdCowString   text;
};

struct VoxDebugStreamLayout {
    ListNodeHeader commandQueue;       // +0x00..+0x07
    ListNodeHeader messageQueue;       // +0x08..+0x0F
    uint32_t       treeComparatorPad;  // +0x10
    uint32_t       treeHeaderColor;    // +0x14
    void          *treeRoot;           // +0x18
    void          *treeLeftmost;       // +0x1C
    void          *treeRightmost;      // +0x20
    uint32_t       treeNodeCount;      // +0x24
    int32_t        updateRate;         // +0x28
    int32_t        frameCounter;       // +0x2C
    int32_t        messageLimit;       // +0x30
    uint8_t        isActive;           // +0x34
    uint8_t        markedForDestroy;   // +0x35
    uint8_t        pad36[2];           // +0x36..+0x37
    int32_t        streamId;           // +0x38
};

struct StreamPtrListNode {
    ListNodeHeader        link;
    VoxDebugStreamLayout *stream;
};

struct VoxDebugStreamManagerLayout {
    int32_t          nextStreamId;     // +0x00
    pthread_mutex_t *mutex;            // +0x04
    ListNodeHeader   activeStreams;    // +0x08..+0x0F
    ListNodeHeader   pendingStreams;   // +0x10..+0x17
};

static_assert(sizeof(VoxDebugStreamLayout) == 0x3C, "VoxDebugStreamLayout size mismatch");
static_assert(offsetof(VoxDebugStreamLayout, messageQueue) == 0x08, "messageQueue offset mismatch");
static_assert(offsetof(VoxDebugStreamLayout, treeRoot) == 0x18, "treeRoot offset mismatch");
static_assert(offsetof(VoxDebugStreamLayout, markedForDestroy) == 0x35, "markedForDestroy offset mismatch");
static_assert(offsetof(VoxDebugStreamLayout, streamId) == 0x38, "streamId offset mismatch");
static_assert(offsetof(VoxDebugStreamManagerLayout, mutex) == 0x04, "mutex offset mismatch");
static_assert(offsetof(VoxDebugStreamManagerLayout, activeStreams) == 0x08, "activeStreams offset mismatch");
static_assert(offsetof(VoxDebugStreamManagerLayout, pendingStreams) == 0x10, "pendingStreams offset mismatch");

void *VoxInternalNew(size_t byteCount)
{
    return reinterpret_cast<void *>(VoxAllocInternal(
        byteCount,
        0,
        static_cast<int>(reinterpret_cast<uintptr_t>("../../../../../lib/vox/include/vox_memory.h")),
        static_cast<int>(reinterpret_cast<uintptr_t>("internal_new")),
        181));
}

void ClearStringList(ListNodeHeader *sentinel)
{
    ListNodeHeader *node = sentinel->next;
    while (node != sentinel)
    {
        ListNodeHeader *nextNode = node->next;
        g4_std::string::Destroy(&reinterpret_cast<StringListNode *>(node)->text);
        VoxFreeInternal(node);
        node = nextNode;
    }
}

void DestroyDebugStreamInstance(VoxDebugStreamLayout *stream)
{
    g4_std::Rb_tree_string_pair_string_const_73770e::M_erase(
        static_cast<int>(reinterpret_cast<uintptr_t>(&stream->treeComparatorPad)),
        reinterpret_cast<uint32_t *>(stream->treeRoot));
    ClearStringList(&stream->messageQueue);
    ClearStringList(&stream->commandQueue);
    VoxFreeInternal(stream);
}

void FreePointerListNodes(ListNodeHeader *sentinel)
{
    ListNodeHeader *node = sentinel->next;
    while (node != sentinel)
    {
        ListNodeHeader *nextNode = node->next;
        VoxFreeInternal(node);
        node = nextNode;
    }
    sentinel->next = sentinel;
    sentinel->prev = sentinel;
}

VoxDebugStreamLayout *FindStreamInList(ListNodeHeader *sentinel, int streamId)
{
    for (ListNodeHeader *node = sentinel->next; node != sentinel; node = node->next)
    {
        VoxDebugStreamLayout *stream = reinterpret_cast<StreamPtrListNode *>(node)->stream;
        if (stream->streamId == streamId)
            return stream;
    }
    return nullptr;
}

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::VoxDebugStreamManager::Lock  (binary VA: 0x103e8a0)
// Original: vox::VoxDebugStreamManager::Lock
// ----------------------------------------------------------------------------
pthread_mutex_t *vox::VoxDebugStreamManager::Lock(pthread_mutex_t **self)
{
    return vox::Mutex::Lock(self + 1);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxDebugStreamManager::Unlock  (binary VA: 0x103e8d0)
// Original: vox::VoxDebugStreamManager::Unlock
// ----------------------------------------------------------------------------
pthread_mutex_t *vox::VoxDebugStreamManager::Unlock(pthread_mutex_t **self)
{
    return vox::Mutex::Unlock(self + 1);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxDebugStreamManager::CreateDebugStream  (binary VA: 0x103e900)
// Original: vox::VoxDebugStreamManager::CreateDebugStream
// ----------------------------------------------------------------------------
int vox::VoxDebugStreamManager::CreateDebugStream(vox::VoxDebugStreamManager::Self *self)
{
    auto *manager = reinterpret_cast<VoxDebugStreamManagerLayout *>(self);
    const int32_t newId = manager->nextStreamId++;

    auto *stream = reinterpret_cast<VoxDebugStreamLayout *>(VoxAllocInternal(
        sizeof(VoxDebugStreamLayout),
        0,
        static_cast<int>(reinterpret_cast<uintptr_t>("F:/G4/G4_UP8Shop/lib/vox/src/vox_debug_stream.cpp")),
        static_cast<int>(reinterpret_cast<uintptr_t>("CreateDebugStream")),
        164));

    stream->commandQueue.next = &stream->commandQueue;
    stream->commandQueue.prev = &stream->commandQueue;
    stream->messageQueue.next = &stream->messageQueue;
    stream->messageQueue.prev = &stream->messageQueue;
    stream->treeHeaderColor = 0;
    stream->treeRoot = nullptr;
    stream->treeLeftmost = &stream->treeHeaderColor;
    stream->treeRightmost = &stream->treeHeaderColor;
    stream->treeNodeCount = 0;
    stream->updateRate = 1;
    stream->frameCounter = 0;
    stream->messageLimit = -1;
    stream->isActive = 0;
    stream->markedForDestroy = 0;
    stream->streamId = newId;

    auto *listNode = reinterpret_cast<StreamPtrListNode *>(VoxInternalNew(sizeof(StreamPtrListNode)));
    if (listNode != nullptr)
        listNode->stream = stream;
    sub_1901920(static_cast<int>(reinterpret_cast<uintptr_t>(listNode)), &manager->pendingStreams);

    return stream->streamId;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxDebugStreamManager::GetStream  (binary VA: 0x103ea10)
// Original: vox::VoxDebugStreamManager::GetStream
// ----------------------------------------------------------------------------
char *vox::VoxDebugStreamManager::GetStream(vox::VoxDebugStreamManager::Self *self, int streamId)
{
    auto *manager = reinterpret_cast<VoxDebugStreamManagerLayout *>(self);
    VoxDebugStreamLayout *found = FindStreamInList(&manager->activeStreams, streamId);
    if (found == nullptr)
        found = FindStreamInList(&manager->pendingStreams, streamId);
    return reinterpret_cast<char *>(found);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxDebugStreamManager::DestroyDebugStream  (binary VA: 0x103ea80)
// Original: vox::VoxDebugStreamManager::DestroyDebugStream
// ----------------------------------------------------------------------------
int vox::VoxDebugStreamManager::DestroyDebugStream(vox::VoxDebugStreamManager::Self *self, int streamId)
{
    auto *stream = reinterpret_cast<VoxDebugStreamLayout *>(vox::VoxDebugStreamManager::GetStream(self, streamId));
    if (stream != nullptr && stream->markedForDestroy == 0)
        stream->markedForDestroy = 1;
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxDebugStreamManager::GetStreamList  (binary VA: 0x103eac0)
// Original: vox::VoxDebugStreamManager::GetStreamList
// ----------------------------------------------------------------------------
char *vox::VoxDebugStreamManager::GetStreamList(vox::VoxDebugStreamManager::Self *self)
{
    auto *manager = reinterpret_cast<VoxDebugStreamManagerLayout *>(self);
    return reinterpret_cast<char *>(&manager->activeStreams);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxDebugStreamManager::PrepareStreamList  (binary VA: 0x103ead0)
// Original: vox::VoxDebugStreamManager::PrepareStreamList
// ----------------------------------------------------------------------------
void **vox::VoxDebugStreamManager::PrepareStreamList(vox::VoxDebugStreamManager::Self *self)
{
    auto *manager = reinterpret_cast<VoxDebugStreamManagerLayout *>(self);

    // Append all pending streams to activeStreams and clear pendingStreams.
    if (manager->pendingStreams.next != &manager->pendingStreams)
    {
        ListNodeHeader tempList{&tempList, &tempList};
        for (ListNodeHeader *node = manager->pendingStreams.next;
             node != &manager->pendingStreams;
             node = node->next)
        {
            auto *copyNode = reinterpret_cast<StreamPtrListNode *>(VoxInternalNew(sizeof(StreamPtrListNode)));
            if (copyNode != nullptr)
                copyNode->stream = reinterpret_cast<StreamPtrListNode *>(node)->stream;
            sub_1901920(static_cast<int>(reinterpret_cast<uintptr_t>(copyNode)), &tempList);
        }

        if (tempList.next != &tempList)
        {
            sub_19018A0(
                &manager->activeStreams,
                static_cast<uint32_t>(reinterpret_cast<uintptr_t>(tempList.next)),
                &tempList);
            FreePointerListNodes(&tempList);
        }
    }
    FreePointerListNodes(&manager->pendingStreams);

    // Destroy and unlink any active streams flagged for removal.
    void **lastResult = reinterpret_cast<void **>(&manager->activeStreams);
    ListNodeHeader *node = manager->activeStreams.next;
    while (node != &manager->activeStreams)
    {
        ListNodeHeader *nextNode = node->next;
        VoxDebugStreamLayout *stream = reinterpret_cast<StreamPtrListNode *>(node)->stream;
        if (stream->markedForDestroy != 0)
        {
            DestroyDebugStreamInstance(stream);
            sub_1901940(node);
            VoxFreeInternal(node);
            lastResult = nullptr;
        }
        else
        {
            lastResult = reinterpret_cast<void **>(nextNode);
        }
        node = nextNode;
    }

    return lastResult;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxDebugStreamManager::Destroy  (binary VA: 0x103f990)
// Original: vox::VoxDebugStreamManager::~VoxDebugStreamManager
// ----------------------------------------------------------------------------
void vox::VoxDebugStreamManager::Destroy(vox::VoxDebugStreamManager::Self *self)
{
    auto *manager = reinterpret_cast<VoxDebugStreamManagerLayout *>(self);

    for (ListNodeHeader *node = manager->activeStreams.next;
         node != &manager->activeStreams;
         node = node->next)
    {
        VoxDebugStreamLayout *stream = reinterpret_cast<StreamPtrListNode *>(node)->stream;
        if (stream != nullptr)
            DestroyDebugStreamInstance(stream);
    }

    FreePointerListNodes(&manager->activeStreams);
    FreePointerListNodes(&manager->pendingStreams);

    vox::Mutex::Destroy(&manager->mutex);
}
