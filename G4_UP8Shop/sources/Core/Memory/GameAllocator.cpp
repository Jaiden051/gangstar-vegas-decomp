#include "Core/Memory/GameAllocator.h"

#include <cstdio>
#include <cstdlib>
#include <cstring>

namespace {

constexpr uint32_t kNumSmallHeaps = 16;
constexpr uint32_t kMaxSmallBlockSize = 64;
constexpr float kBytesToMegabytes = 0.0000009536743f; // 1.0f / (1024.0f * 1024.0f)

class ScopeMutexLock {
public:
    ScopeMutexLock()
    {
        glf::debugger::ScopeMutex::ScopeMutex(
            reinterpret_cast<glf::debugger::ScopeMutex::Self *>(m_storage));
    }

    ~ScopeMutexLock()
    {
        glf::debugger::ScopeMutex::Destroy(
            reinterpret_cast<glf::debugger::ScopeMutex::Self *>(m_storage));
    }

private:
    alignas(4) uint8_t m_storage[32];
};

// Populates a newly allocated chunk into an intrusive singly-linked freelist
// from tail block back to head, matching the original v1.8.2f ordering.
void *InitChunkFreeList(void *chunkBase, uint32_t chunkSize, uint32_t blockSize)
{
    uint8_t *base = static_cast<uint8_t *>(chunkBase);
    const uint32_t lastOffset = blockSize * ((chunkSize - blockSize) / blockSize);
    uint8_t *cursor = base + lastOffset;

    *reinterpret_cast<void **>(cursor) = nullptr;
    while (cursor != base)
    {
        uint8_t *prev = cursor - blockSize;
        *reinterpret_cast<void **>(prev) = cursor;
        cursor = prev;
    }
    return base;
}

void *AllocateFromSmallHeapLocked(Core::Memory::SmallHeap &heap)
{
    if (!heap.m_enabled)
        return nullptr;

    if (heap.m_freeList == nullptr)
    {
        if (heap.m_numChunks >= heap.m_maxChunks)
            return nullptr;

        void *chunk = malloc(heap.m_chunkSize);
        heap.m_chunks[heap.m_numChunks++] = chunk;
        heap.m_freeList = InitChunkFreeList(chunk, heap.m_chunkSize, heap.m_blockSize);
    }

    ++heap.m_activeCount;
    if (heap.m_activeCount > heap.m_peakCount)
        heap.m_peakCount = heap.m_activeCount;

    void *block = heap.m_freeList;
    heap.m_freeList = *static_cast<void **>(block);
    return block;
}

bool FreeToSmallHeapLocked(Core::Memory::SmallHeap *heaps, void *ptr)
{
    const uintptr_t addr = reinterpret_cast<uintptr_t>(ptr);
    for (uint32_t heapIndex = 0; heapIndex < kNumSmallHeaps; ++heapIndex)
    {
        Core::Memory::SmallHeap &heap = heaps[heapIndex];
        if (!heap.m_enabled || heap.m_numChunks == 0)
            continue;

        for (uint32_t chunkIndex = 0; chunkIndex < heap.m_numChunks; ++chunkIndex)
        {
            const uintptr_t chunkStart = reinterpret_cast<uintptr_t>(heap.m_chunks[chunkIndex]);
            if (addr >= chunkStart && addr < chunkStart + heap.m_chunkSize)
            {
                --heap.m_activeCount;
                *static_cast<void **>(ptr) = heap.m_freeList;
                heap.m_freeList = ptr;
                return true;
            }
        }
    }
    return false;
}

// Android's old dlmalloc left at least 12 usable bytes (then 8n + 4) in every block. The game
// writes into that slack, e.g. blend weights in CAnimationGraph::connectNodes (0xd6ecb0).
void *AllocateWithDlmallocSlack(size_t size)
{
    const size_t padded = size < 12 ? 12 : size + ((4 - size) & 7);
    return malloc(padded < size ? size : padded);
}

} // namespace

// Binary VA: 0x5237c0
Core::Memory::SmallHeap *Core::Memory::SmallHeapPool::GetHeaps()
{
    auto *heaps = reinterpret_cast<SmallHeap *>(dword_20D19A0);
    if (byte_20D1980 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D1980)) != 0)
    {
        for (uint32_t i = 0; i < kNumSmallHeaps; ++i)
        {
            heaps[i].m_blockSize = 0;
            heaps[i].m_chunkSize = 0;
            heaps[i].m_maxChunks = 0;
            heaps[i].m_numChunks = 0;
            heaps[i].m_activeCount = 0;
            heaps[i].m_peakCount = 0;
            heaps[i].m_enabled = false;
            heaps[i].m_freeList = nullptr;
        }
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D1980));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_542480), dword_20D19A0, &unk_20D1280);
    }
    return heaps;
}

// Binary VA: 0x523880
void *Core::Memory::SmallHeapPool::Allocate(uint32_t size)
{
    G4_MEM_CALL(reinterpret_cast<uintptr_t>(off_20BAC10));
    SmallHeap *heaps = SmallHeapPool::GetHeaps();
    if (size > kMaxSmallBlockSize)
        return nullptr;

    ScopeMutexLock lock;
    const uint32_t heapIndex = ((size + 3) >> 2) - 1;
    return AllocateFromSmallHeapLocked(heaps[heapIndex]);
}

// Binary VA: 0x523a40
bool Core::Memory::SmallHeapPool::Free(void *ptr)
{
    ScopeMutexLock lock;
    SmallHeap *heaps = GetHeaps();
    return FreeToSmallHeapLocked(heaps, ptr);
}

// Binary VA: 0x523b90
G4StdStringSret Core::Memory::SmallHeapPool::GetStatsReport()
{
    G4StdStringSret report;
    const int reportAddr = static_cast<int>(reinterpret_cast<uintptr_t>(&report));
    char allocTag;
    char lineBuf[92];

    ScopeMutexLock lock;
    g4_std::string::construct_from_cstr(
        reportAddr,
        reinterpret_cast<char *>(&unk_1B15112),
        static_cast<int>(reinterpret_cast<uintptr_t>(&allocTag)));

    SmallHeap *heaps = GetHeaps();
    for (uint32_t i = 0; i < kNumSmallHeaps; ++i)
    {
        const SmallHeap &heap = heaps[i];
        const uint32_t totalBlocks = (heap.m_numChunks * heap.m_chunkSize) / heap.m_blockSize;
        std::sprintf(lineBuf, "Heap[%d] %d/%d\n", heap.m_blockSize, heap.m_activeCount, totalBlocks);
        g4_std::string::append(reportAddr, lineBuf, std::strlen(lineBuf));
    }

    int32_t potentialSavingsBytes = 0;
    int32_t currentSavingsBytes = 0;
    for (uint32_t i = 0; i < kNumSmallHeaps; ++i)
    {
        const SmallHeap &heap = heaps[i];
        const uint32_t blockSize = heap.m_blockSize;
        const int32_t activeCount = static_cast<int32_t>(heap.m_activeCount);
        int32_t roundedPrev = static_cast<int32_t>(blockSize) - 1;
        if (roundedPrev < 0)
            roundedPrev = static_cast<int32_t>(blockSize) + 14;

        // Estimate overhead saved vs 16-byte-aligned general allocator blocks.
        const uint32_t perHeapSavings =
            static_cast<uint32_t>(activeCount) * (((roundedPrev & 0xFFFFFFF0u) + 16u) - blockSize);
        const uint32_t totalBlocks = (heap.m_numChunks * heap.m_chunkSize) / blockSize;
        potentialSavingsBytes += static_cast<int32_t>(perHeapSavings);
        currentSavingsBytes += static_cast<int32_t>(
            perHeapSavings + blockSize * (static_cast<uint32_t>(activeCount) - totalBlocks));
    }

    std::sprintf(
        lineBuf,
        "Potential savings : %f Mb\n",
        static_cast<float>(potentialSavingsBytes) * kBytesToMegabytes);
    g4_std::string::append(reportAddr, lineBuf, std::strlen(lineBuf));

    std::sprintf(
        lineBuf,
        "Current savings : %f Mb\n",
        static_cast<float>(currentSavingsBytes) * kBytesToMegabytes);
    g4_std::string::append(reportAddr, lineBuf, std::strlen(lineBuf));

    return report;
}

// Binary VA: 0x523eb0
void *Core::Memory::AllocateTracked(size_t size, const char *file, int line, bool useSmallPool)
{
    (void)file;
    (void)line;

    if (!useSmallPool)
        return AllocateWithDlmallocSlack(size);

    G4_MEM_CALL(reinterpret_cast<uintptr_t>(off_20BAC10));
    SmallHeap *heaps = SmallHeapPool::GetHeaps();
    if (size > kMaxSmallBlockSize)
        return AllocateWithDlmallocSlack(size);

    void *block = nullptr;
    {
        ScopeMutexLock lock;
        const uint32_t heapIndex = ((static_cast<uint32_t>(size) + 3u) >> 2) - 1u;
        block = AllocateFromSmallHeapLocked(heaps[heapIndex]);
    }

    if (block == nullptr)
        return AllocateWithDlmallocSlack(size);
    return block;
}

// Binary VA: 0x5240b0
void Core::Memory::FreeTracked(void *ptr)
{
    bool freedFromPool = false;
    {
        ScopeMutexLock lock;
        SmallHeap *heaps = SmallHeapPool::GetHeaps();
        freedFromPool = FreeToSmallHeapLocked(heaps, ptr);
    }

    if (!freedFromPool)
        free(ptr);
}
