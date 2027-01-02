#pragma once
// ============================================================================
// Core/Memory/GameAllocator.h
// Reconstructed from 0x4eb7c0..0x4ebe90 and 0x523780..0x5240b0 in libGangstar4.so
// ============================================================================

#include "Core/Utils/DecompTypes.h"

#include <cstddef>
#include <cstdint>

#ifndef G4_STD_STRING_SRET_DEFINED
#define G4_STD_STRING_SRET_DEFINED
struct G4StdStringSret {
    char *m_data;
    G4StdStringSret() = default;
    G4StdStringSret(const G4StdStringSret &other) : m_data(other.m_data) {}
};
#endif

namespace Core {
namespace Memory {

// Fixed-size small-block allocator pool entry (16 pools covering 4..64 B at dword_20D19A0).
struct SmallHeap {
    uint32_t m_blockSize;  // +0x00 (4, 8, 12, ..., 64)
    uint32_t m_chunkSize;  // +0x04 (bytes per backing malloc chunk)
    uint32_t m_maxChunks;  // +0x08 (max 32; initialized to 1 in 0x4f7430)
    uint32_t m_numChunks;  // +0x0c (currently allocated chunks)
    uint32_t m_activeCount;// +0x10 (live allocations)
    uint32_t m_peakCount;  // +0x14 (high-water mark)
    bool     m_enabled;    // +0x18 (+3 bytes padding at +0x19..+0x1b)
    void    *m_freeList;   // +0x1c (intrusive singly-linked freelist head)
    void    *m_chunks[32]; // +0x20..+0x9f (backing malloc pointers)

    static void VerifyLayout() {
        static_assert(sizeof(SmallHeap) == 0xa0, "SmallHeap size mismatch");
        static_assert(alignof(SmallHeap) == 4, "SmallHeap align mismatch");
        static_assert(offsetof(SmallHeap, m_blockSize) == 0x00, "SmallHeap::m_blockSize");
        static_assert(offsetof(SmallHeap, m_chunkSize) == 0x04, "SmallHeap::m_chunkSize");
        static_assert(offsetof(SmallHeap, m_maxChunks) == 0x08, "SmallHeap::m_maxChunks");
        static_assert(offsetof(SmallHeap, m_numChunks) == 0x0c, "SmallHeap::m_numChunks");
        static_assert(offsetof(SmallHeap, m_activeCount) == 0x10, "SmallHeap::m_activeCount");
        static_assert(offsetof(SmallHeap, m_peakCount) == 0x14, "SmallHeap::m_peakCount");
        static_assert(offsetof(SmallHeap, m_enabled) == 0x18, "SmallHeap::m_enabled");
        static_assert(offsetof(SmallHeap, m_freeList) == 0x1c, "SmallHeap::m_freeList");
        static_assert(offsetof(SmallHeap, m_chunks) == 0x20, "SmallHeap::m_chunks");
    }
};

struct SmallHeapPool {
    static SmallHeap *GetHeaps();             // 0x5237c0
    static void *Allocate(uint32_t size);     // 0x523880
    static bool Free(void *ptr);              // 0x523a40
    static G4StdStringSret GetStatsReport();  // 0x523b90 (sret)
};

void *AllocateTracked(size_t size, const char *file, int line, bool useSmallPool = false); // 0x523eb0
void  FreeTracked(void *ptr);                                                               // 0x5240b0

} // namespace Memory
} // namespace Core
