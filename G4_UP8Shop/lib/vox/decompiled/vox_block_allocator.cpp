#include "Core/Utils/DecompTypes.h"
#include "vox_block_allocator.h"

#include <cstddef>
#include <cstdint>

namespace {

struct BlockHeader {
    size_t size;
    size_t used;
    uint8_t *base;
    BlockHeader *next;
};

struct BlockAllocatorLayout {
    BlockHeader *head;
    uint32_t minBlockSize;
};

static_assert(sizeof(BlockHeader) == 16, "BlockHeader must be 16 bytes");
static_assert(offsetof(BlockHeader, size) == 0x00, "BlockHeader::size offset mismatch");
static_assert(offsetof(BlockHeader, used) == 0x04, "BlockHeader::used offset mismatch");
static_assert(offsetof(BlockHeader, base) == 0x08, "BlockHeader::base offset mismatch");
static_assert(offsetof(BlockHeader, next) == 0x0C, "BlockHeader::next offset mismatch");
static_assert(sizeof(BlockAllocatorLayout) == 8, "BlockAllocatorLayout must be 8 bytes");
static_assert(offsetof(BlockAllocatorLayout, head) == 0x00, "BlockAllocatorLayout::head offset mismatch");
static_assert(offsetof(BlockAllocatorLayout, minBlockSize) == 0x04, "BlockAllocatorLayout::minBlockSize offset mismatch");

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::block_allocator::block_allocator  (binary VA: 0x1040f60)
// Original: vox::block_allocator::block_allocator(unsigned int)
// ----------------------------------------------------------------------------
struct vox::block_allocator::Self *vox::block_allocator::block_allocator(vox::block_allocator::Self *self, unsigned int minBlockSize)
{
    auto *allocator = reinterpret_cast<BlockAllocatorLayout *>(self);
    allocator->head = nullptr;
    allocator->minBlockSize = minBlockSize;
    return self;
}

// ----------------------------------------------------------------------------
// Function: vox::block_allocator::Destroy  (binary VA: 0x1040f80)
// Original: vox::block_allocator::~block_allocator
// ----------------------------------------------------------------------------
void vox::block_allocator::Destroy(vox::block_allocator::Self *self)
{
    auto *allocator = reinterpret_cast<BlockAllocatorLayout *>(self);
    BlockHeader *block = allocator->head;
    while (block != nullptr)
    {
        BlockHeader *nextBlock = block->next;
        VoxFreeInternal(block);
        allocator->head = nextBlock;
        block = nextBlock;
    }
}

// ----------------------------------------------------------------------------
// Function: vox::block_allocator::swap  (binary VA: 0x1040fc0)
// Original: vox::block_allocator::swap
// ----------------------------------------------------------------------------
vox::block_allocator::Self *vox::block_allocator::swap(vox::block_allocator::Self *self, vox::block_allocator::Self *other)
{
    auto *lhs = reinterpret_cast<BlockAllocatorLayout *>(self);
    auto *rhs = reinterpret_cast<BlockAllocatorLayout *>(other);

    const uint32_t savedMinSize = lhs->minBlockSize;
    lhs->minBlockSize = rhs->minBlockSize;
    rhs->minBlockSize = savedMinSize;

    BlockHeader *savedHead = lhs->head;
    lhs->head = rhs->head;
    rhs->head = savedHead;
    return other;
}

// ----------------------------------------------------------------------------
// Function: vox::block_allocator::malloc  (binary VA: 0x1040fe0)
// Original: vox::block_allocator::malloc
// ----------------------------------------------------------------------------
size_t vox::block_allocator::malloc(vox::block_allocator::Self *self, unsigned int size)
{
    auto *allocator = reinterpret_cast<BlockAllocatorLayout *>(self);
    BlockHeader *block = allocator->head;

    if (block == nullptr || block->used + size > block->size)
    {
        size_t allocSize = size + sizeof(BlockHeader);
        if (allocSize < allocator->minBlockSize)
            allocSize = allocator->minBlockSize;

        block = reinterpret_cast<BlockHeader *>(VoxAllocInternal(
            allocSize,
            0,
            static_cast<int>(reinterpret_cast<uintptr_t>("F:/G4/G4_UP8Shop/lib/vox/src/vox_json_block_allocator.cpp")),
            static_cast<int>(reinterpret_cast<uintptr_t>("malloc")),
            41));
        block->size = allocSize;
        block->used = sizeof(BlockHeader);
        block->base = reinterpret_cast<uint8_t *>(block);
        block->next = allocator->head;
        allocator->head = block;
    }

    const size_t offset = block->used;
    block->used = offset + size;
    return reinterpret_cast<size_t>(block->base) + offset;
}

// ----------------------------------------------------------------------------
// Function: vox::block_allocator::free  (binary VA: 0x1041090)
// Original: vox::block_allocator::free
// ----------------------------------------------------------------------------
void vox::block_allocator::free(vox::block_allocator::Self *self)
{
    BlockAllocatorLayout temp{};
    auto *tempSelf = reinterpret_cast<vox::block_allocator::Self *>(&temp);
    vox::block_allocator::block_allocator(tempSelf, 0);
    vox::block_allocator::swap(tempSelf, self);
    vox::block_allocator::Destroy(tempSelf);
}
