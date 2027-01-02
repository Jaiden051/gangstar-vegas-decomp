#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_FileArchive.h"

#include <cstddef>
#include <cstdint>

namespace {

constexpr int kVtableGetFileInfoOffsetSize = 8;
constexpr int kVtableGetZipFileName = 16;

struct FileRangeLayout {
    uint8_t isValid;  // +0x00
    uint8_t pad[3];   // +0x01..+0x03
    int32_t offset;   // +0x04
    int32_t size;     // +0x08
};

struct VoxpackInfoLayout {
    const char *name;     // +0x00
    int32_t     version;  // +0x04
    uint8_t     flag08;   // +0x08
    uint8_t     flag09;   // +0x09
    uint8_t     pad0A[2]; // +0x0A..+0x0B
    uint32_t    field0C;  // +0x0C
};

static_assert(sizeof(FileRangeLayout) == 12, "FileRangeLayout size mismatch");
static_assert(offsetof(FileRangeLayout, offset) == 0x04, "FileRangeLayout::offset mismatch");
static_assert(offsetof(FileRangeLayout, size) == 0x08, "FileRangeLayout::size mismatch");
static_assert(sizeof(VoxpackInfoLayout) == 16, "VoxpackInfoLayout size mismatch");
static_assert(offsetof(VoxpackInfoLayout, version) == 0x04, "VoxpackInfoLayout::version mismatch");
static_assert(offsetof(VoxpackInfoLayout, flag08) == 0x08, "VoxpackInfoLayout::flag08 mismatch");
static_assert(offsetof(VoxpackInfoLayout, field0C) == 0x0C, "VoxpackInfoLayout::field0C mismatch");

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::FileArchive::getFileInfo  (binary VA: 0x1008730)
// Original: vox::FileArchive::getFileInfo
// ----------------------------------------------------------------------------
int vox::FileArchive::getFileInfo(
    vox::FileArchive::Self *self,
    const char *path,
    const char **outArchiveName,
    vox::FileArchive::FileRange::Self *outRange)
{
    auto *range = reinterpret_cast<FileRangeLayout *>(outRange);
    *outArchiveName = reinterpret_cast<const char *>(
        static_cast<uintptr_t>(G4_VCALL<int>(self, kVtableGetZipFileName)));
    range->isValid = 1;
    return G4_VCALL<int>(self, kVtableGetFileInfoOffsetSize, path, &range->offset, &range->size);
}

// ----------------------------------------------------------------------------
// Function: vox::FileArchive::getArchiveLabelName  (binary VA: 0x1008780)
// Original: vox::FileArchive::getArchiveLabelName
// ----------------------------------------------------------------------------
int vox::FileArchive::getArchiveLabelName(vox::FileArchive::Self *self)
{
    return G4_VCALL<int>(self, kVtableGetZipFileName);
}

// ----------------------------------------------------------------------------
// Function: vox::FileArchive::FileRange::Construct  (binary VA: 0x100c560)
// Original: vox::FileArchive::FileRange::FileRange(void)
// ----------------------------------------------------------------------------
struct vox::FileArchive::FileRange::Self *vox::FileArchive::FileRange::Construct(vox::FileArchive::FileRange::Self *self)
{
    auto *range = reinterpret_cast<FileRangeLayout *>(self);
    range->isValid = 0;
    range->offset = 0;
    range->size = 0;
    return self;
}

// ----------------------------------------------------------------------------
// Function: vox::FileArchive::FileRange::Subset  (binary VA: 0x100d420)
// Original: vox::FileArchive::FileRange::Subset
// ----------------------------------------------------------------------------
int64_t vox::FileArchive::FileRange::Subset(int64_t selfAndOffset, int subSize)
{
    // Hex-Rays packs (FileRange *this, int subOffset) into a 64-bit value.
    auto *range = reinterpret_cast<FileRangeLayout *>(
        static_cast<uintptr_t>(static_cast<uint32_t>(selfAndOffset)));
    const int32_t subOffset = static_cast<int32_t>(static_cast<uint64_t>(selfAndOffset) >> 32);

    if (range->isValid != 0)
    {
        if (subOffset > range->size)
        {
            range->offset += range->size;
            range->size = 0;
        }
        else
        {
            if (range->size < subOffset + subSize)
                range->size -= subOffset;
            else
                range->size = subSize;
            range->offset += subOffset;
        }
    }
    else
    {
        range->offset = subOffset;
        range->size = subSize;
        range->isValid = 1;
    }
    return selfAndOffset;
}

// ----------------------------------------------------------------------------
// Function: vox::FileArchive::FileRange::Subset  (binary VA: 0x100d4a0)
// Original: vox::FileArchive::FileRange::Subset
// ----------------------------------------------------------------------------
vox::FileArchive::FileRange::Self *vox::FileArchive::FileRange::Subset(
    vox::FileArchive::FileRange::Self *self,
    vox::FileArchive::FileRange::Self *other)
{
    const auto *otherRange = reinterpret_cast<const FileRangeLayout *>(other);
    if (otherRange->isValid != 0)
    {
        const uint64_t packed =
            (static_cast<uint64_t>(static_cast<uint32_t>(otherRange->offset)) << 32) |
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
        return reinterpret_cast<vox::FileArchive::FileRange::Self *>(
            static_cast<uintptr_t>(static_cast<uint32_t>(
                vox::FileArchive::FileRange::Subset(static_cast<int64_t>(packed), otherRange->size))));
    }
    return other;
}

// ----------------------------------------------------------------------------
// Function: vox::FileArchive::VoxpackInfo::Construct  (binary VA: 0x100d4e0)
// Original: vox::FileArchive::VoxpackInfo::VoxpackInfo(void)
// ----------------------------------------------------------------------------
struct vox::FileArchive::VoxpackInfo *vox::FileArchive::VoxpackInfo::Construct(
    vox::FileArchive::VoxpackInfo *self)
{
    auto *info = reinterpret_cast<VoxpackInfoLayout *>(self);
    info->name = reinterpret_cast<const char *>(&unk_1B15112);
    info->version = -1;
    info->flag08 = 0;
    info->flag09 = 0;
    info->field0C = 0;
    return self;
}

// ----------------------------------------------------------------------------
// Function: vox::FileArchive::Destroy  (binary VA: 0x100d520)
// Original: vox::FileArchive::~FileArchive
// ----------------------------------------------------------------------------
void vox::FileArchive::Destroy(vox::FileArchive::Self *self)
{
    *reinterpret_cast<uint32_t *>(self) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208D728));
}

// ----------------------------------------------------------------------------
// Function: vox::FileArchive::getArchiveVoxpackInfo  (binary VA: 0x100d540)
// Original: vox::FileArchive::getArchiveVoxpackInfo
// ----------------------------------------------------------------------------
int vox::FileArchive::getArchiveVoxpackInfo()
{
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::FileArchive::Destroy_ea100d550  (binary VA: 0x100d550)
// Original: vox::FileArchive::~FileArchive
// ----------------------------------------------------------------------------
void vox::FileArchive::Destroy_ea100d550(vox::FileArchive::Self *self)
{
    *reinterpret_cast<uint32_t *>(self) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208D728));
    opDelete(self);
}
