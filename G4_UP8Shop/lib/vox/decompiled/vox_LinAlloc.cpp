#include "Core/Utils/DecompTypes.h"
#include "vox_LinAlloc.h"

#include <cstddef>
#include <cstdint>

namespace {

// Linear bump allocator with two-phase sizing (AddSize -> Allocate -> GetMem).
struct LinAllocLayout {
    uint8_t *buffer;       // +0x00
    uint8_t *cursor;       // +0x04
    uint32_t totalSize;    // +0x08
    int32_t  maxAlignment; // +0x0c
};

static_assert(offsetof(LinAllocLayout, buffer) == 0x00, "buffer offset");
static_assert(offsetof(LinAllocLayout, cursor) == 0x04, "cursor offset");
static_assert(offsetof(LinAllocLayout, totalSize) == 0x08, "totalSize offset");
static_assert(offsetof(LinAllocLayout, maxAlignment) == 0x0c, "maxAlignment offset");
static_assert(sizeof(LinAllocLayout) == 16, "LinAllocLayout size");

constexpr int32_t     kDefaultAlignment  = 8;
constexpr const char *kLinAllocSrcFile   = "F:/G4/G4_UP8Shop/lib/vox/src/vox_linear_allocator.cpp";
constexpr const char *kAllocateFuncName  = "Allocate";
constexpr int         kAllocateAllocLine = 37;

// Preserves original v1.8.2f power-of-two round-up formula: ((value - 1) | (align - 1)) + 1.
inline uint32_t AlignUpPow2(uint32_t value, uint32_t alignment)
{
    return ((value - 1u) | (alignment - 1u)) + 1u;
}

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::LinAlloc::LinAlloc  (binary VA: 0x1057770)
// Original: vox::LinAlloc::LinAlloc
// ----------------------------------------------------------------------------
struct vox::LinAlloc::Self *vox::LinAlloc::LinAlloc(vox::LinAlloc::Self *self)
{
    auto *alloc = reinterpret_cast<LinAllocLayout *>(self);
    alloc->buffer       = nullptr;
    alloc->cursor       = nullptr;
    alloc->totalSize    = 0;
    alloc->maxAlignment = kDefaultAlignment;
    return self;
}

// ----------------------------------------------------------------------------
// Function: vox::LinAlloc::Destroy  (binary VA: 0x1057790)
// Original: vox::LinAlloc::~LinAlloc
// ----------------------------------------------------------------------------
void vox::LinAlloc::Destroy(void **self)
{
    auto *alloc = reinterpret_cast<LinAllocLayout *>(self);
    if (alloc->buffer != nullptr)
        VoxFreeInternal(alloc->buffer);
    alloc->cursor = nullptr;
    alloc->buffer = nullptr;
}

// ----------------------------------------------------------------------------
// Function: vox::LinAlloc::AddSize  (binary VA: 0x10577e0)
// Original: vox::LinAlloc::AddSize
// ----------------------------------------------------------------------------
vox::LinAlloc::Self * vox::LinAlloc::AddSize(vox::LinAlloc::Self *self, int size, int alignment)
{
    auto *alloc = reinterpret_cast<LinAllocLayout *>(self);
    if (alloc->maxAlignment < alignment)
        alloc->maxAlignment = alignment;

    alloc->totalSize =
        static_cast<uint32_t>(size) + AlignUpPow2(alloc->totalSize, static_cast<uint32_t>(alignment));
    return self;
}

// ----------------------------------------------------------------------------
// Function: vox::LinAlloc::Allocate  (binary VA: 0x1057810)
// Original: vox::LinAlloc::Allocate
// ----------------------------------------------------------------------------
bool vox::LinAlloc::Allocate(vox::LinAlloc::Self *self)
{
    auto *alloc = reinterpret_cast<LinAllocLayout *>(self);
    const size_t allocSize =
        static_cast<size_t>(alloc->totalSize + static_cast<uint32_t>(alloc->maxAlignment) - kDefaultAlignment);
    alloc->totalSize = static_cast<uint32_t>(allocSize);

    auto *mem = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(VoxAllocInternal(
        allocSize,
        0,
        static_cast<int>(reinterpret_cast<uintptr_t>(kLinAllocSrcFile)),
        static_cast<int>(reinterpret_cast<uintptr_t>(kAllocateFuncName)),
        kAllocateAllocLine)));

    alloc->buffer = mem;
    alloc->cursor = mem;
    return mem != nullptr;
}

// ----------------------------------------------------------------------------
// Function: vox::LinAlloc::GetMem  (binary VA: 0x1057880)
// Original: vox::LinAlloc::GetMem
// ----------------------------------------------------------------------------
int vox::LinAlloc::GetMem(vox::LinAlloc::Self *self, int size, int alignment)
{
    auto *alloc = reinterpret_cast<LinAllocLayout *>(self);
    const uint32_t alignedAddr = AlignUpPow2(
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(alloc->cursor)),
        static_cast<uint32_t>(alignment));
    const uint32_t bufferEnd =
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(alloc->buffer)) + alloc->totalSize;
    const uint32_t nextCursor = alignedAddr + static_cast<uint32_t>(size);

    // Original v1.8.2f behavior: advances cursor unconditionally before bounds check.
    alloc->cursor = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(nextCursor));
    if (nextCursor > bufferEnd)
        return 0;
    return static_cast<int>(alignedAddr);
}
