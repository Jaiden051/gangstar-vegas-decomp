#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_FileLimited.h"

#include <cstddef>
#include <cstdint>

namespace {

constexpr int kSeekSet = 0;
constexpr int kSeekCur = 1;
constexpr int kSeekEnd = 2;

using ReadCallback = int (*)(void *buffer, int elementSize, int elementCount, void *handle);
using SeekCallback = int (*)(void *handle, int offset, int origin);

struct FileData {
    char *filePath;      // +0x00 (GNU libstdc++ COW string data pointer)
    void *handle;        // +0x04
    uint32_t isLimited;  // +0x08
};

struct FileLimitedLayout {
    uint32_t  vtable;         // +0x00
    FileData *fileData;       // +0x04
    int32_t   startOffset;    // +0x08
    int32_t   maxSize;        // +0x0C
    int32_t   currentOffset;  // +0x10
};

static_assert(sizeof(FileData) == 12, "FileData size mismatch");
static_assert(offsetof(FileData, handle) == 0x04, "FileData::handle offset mismatch");
static_assert(offsetof(FileData, isLimited) == 0x08, "FileData::isLimited offset mismatch");
static_assert(sizeof(FileLimitedLayout) == 20, "FileLimitedLayout size mismatch");
static_assert(offsetof(FileLimitedLayout, fileData) == 0x04, "fileData offset mismatch");
static_assert(offsetof(FileLimitedLayout, startOffset) == 0x08, "startOffset offset mismatch");
static_assert(offsetof(FileLimitedLayout, maxSize) == 0x0C, "maxSize offset mismatch");
static_assert(offsetof(FileLimitedLayout, currentOffset) == 0x10, "currentOffset offset mismatch");

void TraceScopeEnter()
{
    vox::VoxThread::GetCurThreadId();
    sub_BA06A0();
}

void TraceScopeExit()
{
    sub_BA06B0();
}

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::FileLimited::Tell  (binary VA: 0x1008720)
// Original: vox::FileLimited::Tell
// ----------------------------------------------------------------------------
int vox::FileLimited::Tell(vox::FileLimited::Self *self)
{
    return reinterpret_cast<const FileLimitedLayout *>(self)->currentOffset;
}

// ----------------------------------------------------------------------------
// Function: vox::FileLimited::Seek  (binary VA: 0x1008b30)
// Original: vox::FileLimited::Seek
// ----------------------------------------------------------------------------
int vox::FileLimited::Seek(uint32_t *selfPtr, int offset, int origin)
{
    auto *file = reinterpret_cast<FileLimitedLayout *>(selfPtr);
    TraceScopeEnter();

    int result = 0;
    FileData *data = file->fileData;
    if (data != nullptr)
    {
        int32_t targetOffset = 0;
        int32_t physicalOffset = 0;
        bool validTarget = false;

        if (origin == kSeekSet)
        {
            if (offset > file->maxSize)
            {
                file->currentOffset = file->maxSize;
                result = -1;
            }
            else if (offset < 0)
            {
                file->currentOffset = -1;
                result = -1;
            }
            else
            {
                targetOffset = offset;
                physicalOffset = file->startOffset + offset;
                validTarget = true;
            }
        }
        else if (origin == kSeekCur)
        {
            targetOffset = file->currentOffset + offset;
            if (targetOffset > file->maxSize)
            {
                file->currentOffset = file->maxSize;
                result = -1;
            }
            else if (targetOffset < 0)
            {
                file->currentOffset = -1;
                result = -1;
            }
            else
            {
                physicalOffset = file->startOffset + file->currentOffset + offset;
                validTarget = true;
            }
        }
        else if (origin == kSeekEnd)
        {
            if (-offset > file->maxSize)
            {
                file->currentOffset = -1;
                result = -1;
            }
            else if (offset > 0)
            {
                file->currentOffset = file->maxSize;
                result = -1;
            }
            else
            {
                targetOffset = file->maxSize + offset;
                physicalOffset = file->startOffset + file->maxSize + offset;
                validTarget = true;
            }
        }
        else
        {
            result = -1;
        }

        if (validTarget)
        {
            auto seekFn = reinterpret_cast<SeekCallback>(static_cast<uintptr_t>(dword_20E2068));
            result = seekFn(data->handle, physicalOffset, kSeekSet);
            if (result == 0)
                file->currentOffset = targetOffset;
        }
    }

    TraceScopeExit();
    return result;
}

// ----------------------------------------------------------------------------
// Function: vox::FileLimited::Read  (binary VA: 0x1008ca0)
// Original: vox::FileLimited::Read
// ----------------------------------------------------------------------------
int vox::FileLimited::Read(vox::FileLimited::Self *self, void *buffer, int elementSize, int elementCount)
{
    auto *file = reinterpret_cast<FileLimitedLayout *>(self);
    TraceScopeEnter();

    int itemsRead = 0;
    FileData *data = file->fileData;
    if (data != nullptr)
    {
        auto readFn = reinterpret_cast<ReadCallback>(vox::FileSystemInterface::m_IOFunc);
        if (file->currentOffset + elementSize * elementCount <= file->maxSize)
        {
            itemsRead = readFn(buffer, elementSize, elementCount, data->handle);
            file->currentOffset += itemsRead * elementSize;
        }
        else
        {
            const int clampedCount = (file->maxSize - file->currentOffset) / elementSize;
            if (clampedCount > 0)
            {
                itemsRead = readFn(buffer, elementSize, clampedCount, data->handle);
                file->currentOffset += itemsRead * elementSize;
            }
        }
    }

    TraceScopeExit();
    return itemsRead;
}

// ----------------------------------------------------------------------------
// Function: vox::FileLimited::Construct  (binary VA: 0x100b820)
// Original: vox::FileLimited::FileLimited
// ----------------------------------------------------------------------------
vox::FileLimited::Self *vox::FileLimited::Construct(vox::FileLimited::Self *self)
{
    auto *file = reinterpret_cast<FileLimitedLayout *>(self);
    vox::FileInterface::Construct(self);
    file->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208D6E8));
    file->startOffset = 0;
    file->maxSize = 0;
    file->currentOffset = 0;

    FileData *data = file->fileData;
    if (data != nullptr)
        data->isLimited = 1;
    return reinterpret_cast<vox::FileLimited::Self *>(data);
}

// ----------------------------------------------------------------------------
// Function: vox::FileLimited::Construct  (binary VA: 0x100b880)
// Original: vox::FileLimited::FileLimited
// ----------------------------------------------------------------------------
vox::FileLimited::Self *vox::FileLimited::Construct(vox::FileLimited::Self *self, void *handle, char *filePath, int startOffset, int maxSize)
{
    auto *file = reinterpret_cast<FileLimitedLayout *>(self);
    vox::FileInterface::Construct(self, handle, filePath);
    file->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208D6E8));
    file->startOffset = startOffset;
    file->maxSize = maxSize;
    file->currentOffset = 0;

    FileData *data = file->fileData;
    if (data != nullptr)
    {
        data->isLimited = 1;
        return reinterpret_cast<vox::FileLimited::Self *>(
            static_cast<uintptr_t>(vox::FileLimited::Seek(reinterpret_cast<uint32_t *>(self), 0, kSeekSet)));
    }
    return reinterpret_cast<vox::FileLimited::Self *>(data);
}

// ----------------------------------------------------------------------------
// Function: vox::FileLimited::Write  (binary VA: 0x100d510)
// Original: vox::FileLimited::Write
// ----------------------------------------------------------------------------
int vox::FileLimited::Write()
{
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::FileLimited::Destroy  (binary VA: 0x100d580)
// Original: vox::FileLimited::~FileLimited
// ----------------------------------------------------------------------------
void vox::FileLimited::Destroy(vox::FileLimited::Self *self)
{
    auto *file = reinterpret_cast<FileLimitedLayout *>(self);
    file->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208D6E8));
    vox::FileInterface::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: vox::FileLimited::Destroy_ea100d5b0  (binary VA: 0x100d5b0)
// Original: vox::FileLimited::~FileLimited
// ----------------------------------------------------------------------------
void vox::FileLimited::Destroy_ea100d5b0(vox::FileLimited::Self *self)
{
    auto *file = reinterpret_cast<FileLimitedLayout *>(self);
    file->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208D6E8));
    vox::FileInterface::Destroy(self);
    opDelete(self);
}
