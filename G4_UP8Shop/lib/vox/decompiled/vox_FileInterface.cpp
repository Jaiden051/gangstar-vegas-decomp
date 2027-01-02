#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_FileInterface.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

constexpr size_t kMaxCowStringLength = 0x3FFFFFFCu;

using ReadCallback = int (*)(void *buffer, int elementSize, int elementCount, void *handle);
using WriteCallback = int (*)(const void *buffer, int elementSize, int elementCount, void *handle);
using SeekCallback = int (*)(void *handle, int offset, int origin);
using TellCallback = int (*)(void *handle);

struct CowStringRep {
    uint32_t length;
    uint32_t capacity;
    int32_t  refCount;
};

struct FileData {
    char    *filePath;   // +0x00 (GNU libstdc++ COW string using vox::SAllocator)
    void    *handle;     // +0x04
    uint32_t isLimited;  // +0x08
};

struct FileInterfaceLayout {
    uint32_t  vtable;    // +0x00
    FileData *fileData;  // +0x04
};

static_assert(sizeof(CowStringRep) == 12, "CowStringRep size mismatch");
static_assert(sizeof(FileData) == 12, "FileData size mismatch");
static_assert(offsetof(FileData, filePath) == 0x00, "FileData::filePath offset mismatch");
static_assert(offsetof(FileData, handle) == 0x04, "FileData::handle offset mismatch");
static_assert(offsetof(FileData, isLimited) == 0x08, "FileData::isLimited offset mismatch");
static_assert(sizeof(FileInterfaceLayout) == 8, "FileInterfaceLayout size mismatch");
static_assert(offsetof(FileInterfaceLayout, fileData) == 0x04, "fileData offset mismatch");

void TraceScopeEnter()
{
    vox::VoxThread::GetCurThreadId();
    sub_BA06A0();
}

void TraceScopeExit()
{
    sub_BA06B0();
}

void ThrowLengthError(const char *msg)
{
    sub_1900180(const_cast<char *>(msg));
}

CowStringRep *GetStringRep(char *dataPtr)
{
    return reinterpret_cast<CowStringRep *>(dataPtr - sizeof(CowStringRep));
}

void ReleaseVoxCowString(char *dataPtr)
{
    CowStringRep *rep = GetStringRep(dataPtr);
    if (rep != reinterpret_cast<CowStringRep *>(g4_empty_rep_vox))
    {
        if (__sync_fetch_and_add(&rep->refCount, -1) <= 0)
            VoxFreeInternal(rep);
    }
}

void SetStringLengthSharable(char *dataPtr, size_t newLen)
{
    CowStringRep *rep = GetStringRep(dataPtr);
    if (rep != reinterpret_cast<CowStringRep *>(g4_empty_rep_vox))
    {
        rep->refCount = 0;
        rep->length = static_cast<uint32_t>(newLen);
        dataPtr[newLen] = '\0';
    }
}

char *AssignVoxCowString(char **stringSlot, const char *src)
{
    const size_t len = std::strlen(src);
    if (len > kMaxCowStringLength)
        ThrowLengthError("basic_string::assign");

    char *data = *stringSlot;
    CowStringRep *rep = GetStringRep(data);

    // Self-overlap fast path when buffer is unshared.
    if (src >= data && src <= data + rep->length && rep->refCount <= 0)
    {
        if (len <= static_cast<size_t>(src - data))
        {
            if (len == 1)
                *data = *src;
            else
                std::memcpy(data, src, len);
        }
        else if (src != data)
        {
            if (len == 1)
                *data = *src;
            else
                std::memmove(data, src, len);
        }
        data = *stringSlot;
        SetStringLengthSharable(data, len);
        return data;
    }

    const size_t oldCapacity = rep->capacity;
    size_t targetCapacity = len;
    bool needsRealloc = (rep->refCount > 0);
    if (len > oldCapacity)
    {
        targetCapacity = (len >= 2 * oldCapacity) ? len : (2 * oldCapacity);
        needsRealloc = true;
    }

    if (needsRealloc)
    {
        size_t allocSize = targetCapacity + sizeof(CowStringRep) + 1;
        if (targetCapacity + 29 > 0x1000 && targetCapacity > oldCapacity)
        {
            size_t roundedCapacity = targetCapacity - ((targetCapacity + 29) & 0xFFFu) + 4096;
            if (roundedCapacity > kMaxCowStringLength)
                roundedCapacity = kMaxCowStringLength;
            targetCapacity = roundedCapacity;
            allocSize = targetCapacity + sizeof(CowStringRep) + 1;
        }

        auto *newRep = reinterpret_cast<CowStringRep *>(VoxAllocInternal(
            allocSize,
            0,
            static_cast<int>(reinterpret_cast<uintptr_t>("../../../../../lib/vox/include/vox_memory.h")),
            static_cast<int>(reinterpret_cast<uintptr_t>("internal_new")),
            181));
        newRep->refCount = 0;
        newRep->capacity = static_cast<uint32_t>(targetCapacity);

        ReleaseVoxCowString(*stringSlot);
        data = reinterpret_cast<char *>(newRep + 1);
        *stringSlot = data;
    }

    SetStringLengthSharable(data, len);
    if (len != 0)
    {
        data = *stringSlot;
        if (len == 1)
            *data = *src;
        else
            return static_cast<char *>(std::memcpy(data, src, len));
    }
    return data;
}

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::FileInterface::GetFilePath  (binary VA: 0x10086e0)
// Original: vox::FileInterface::GetFilePath
// ----------------------------------------------------------------------------
int vox::FileInterface::GetFilePath(vox::FileInterface::Self *self)
{
    FileData *data = reinterpret_cast<const FileInterfaceLayout *>(self)->fileData;
    if (data != nullptr)
        return static_cast<int>(reinterpret_cast<uintptr_t>(data->filePath));
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::FileInterface::GetFilePtr  (binary VA: 0x1008700)
// Original: vox::FileInterface::GetFilePtr
// ----------------------------------------------------------------------------
int vox::FileInterface::GetFilePtr(vox::FileInterface::Self *self)
{
    FileData *data = reinterpret_cast<const FileInterfaceLayout *>(self)->fileData;
    if (data != nullptr)
        return static_cast<int>(reinterpret_cast<uintptr_t>(data->handle));
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::FileInterface::Destroy  (binary VA: 0x1008800)
// Original: vox::FileInterface::~FileInterface
// ----------------------------------------------------------------------------
void vox::FileInterface::Destroy(vox::FileInterface::Self *self)
{
    auto *file = reinterpret_cast<FileInterfaceLayout *>(self);
    file->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208D6A8));

    FileData *data = file->fileData;
    if (data != nullptr)
    {
        ReleaseVoxCowString(data->filePath);
        VoxFreeInternal(file->fileData);
    }
    file->fileData = nullptr;
}

// ----------------------------------------------------------------------------
// Function: vox::FileInterface::Destroy_ea1008870  (binary VA: 0x1008870)
// Original: vox::FileInterface::~FileInterface
// ----------------------------------------------------------------------------
void vox::FileInterface::Destroy_ea1008870(vox::FileInterface::Self *self)
{
    vox::FileInterface::Destroy(self);
    opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: vox::FileInterface::Write  (binary VA: 0x1008da0)
// Original: vox::FileInterface::Write
// ----------------------------------------------------------------------------
int vox::FileInterface::Write(vox::FileInterface::Self *self, const void *buffer, int elementSize, int elementCount)
{
    auto *file = reinterpret_cast<FileInterfaceLayout *>(self);
    TraceScopeEnter();

    int result = -1;
    FileData *data = file->fileData;
    if (data != nullptr)
    {
        result = 0;
        if (buffer != nullptr && data->handle != nullptr && dword_20E2064 != 0)
        {
            auto writeFn = reinterpret_cast<WriteCallback>(static_cast<uintptr_t>(dword_20E2064));
            result = writeFn(buffer, elementSize, elementCount, data->handle);
        }
    }

    TraceScopeExit();
    return result;
}

// ----------------------------------------------------------------------------
// Function: vox::FileInterface::Tell  (binary VA: 0x1008e60)
// Original: vox::FileInterface::Tell
// ----------------------------------------------------------------------------
int vox::FileInterface::Tell(vox::FileInterface::Self *self)
{
    auto *file = reinterpret_cast<FileInterfaceLayout *>(self);
    TraceScopeEnter();

    int result = -1;
    FileData *data = file->fileData;
    if (data != nullptr && data->handle != nullptr && dword_20E206C != 0)
    {
        auto tellFn = reinterpret_cast<TellCallback>(static_cast<uintptr_t>(dword_20E206C));
        result = tellFn(data->handle);
    }

    TraceScopeExit();
    return result;
}

// ----------------------------------------------------------------------------
// Function: vox::FileInterface::Seek  (binary VA: 0x1008ef0)
// Original: vox::FileInterface::Seek
// ----------------------------------------------------------------------------
int vox::FileInterface::Seek(int selfAddr, int offset, int origin)
{
    auto *file = reinterpret_cast<FileInterfaceLayout *>(static_cast<uintptr_t>(static_cast<uint32_t>(selfAddr)));
    TraceScopeEnter();

    int result = -1;
    FileData *data = file->fileData;
    if (data != nullptr && data->handle != nullptr && dword_20E2068 != 0)
    {
        auto seekFn = reinterpret_cast<SeekCallback>(static_cast<uintptr_t>(dword_20E2068));
        result = seekFn(data->handle, offset, origin);
    }

    TraceScopeExit();
    return result;
}

// ----------------------------------------------------------------------------
// Function: vox::FileInterface::Read  (binary VA: 0x1008f90)
// Original: vox::FileInterface::Read
// ----------------------------------------------------------------------------
int vox::FileInterface::Read(vox::FileInterface::Self *self, void *buffer, int elementSize, int elementCount)
{
    auto *file = reinterpret_cast<FileInterfaceLayout *>(self);
    TraceScopeEnter();

    int result = -1;
    FileData *data = file->fileData;
    if (data != nullptr)
    {
        result = 0;
        if (buffer != nullptr && data->handle != nullptr && vox::FileSystemInterface::m_IOFunc != 0)
        {
            auto readFn = reinterpret_cast<ReadCallback>(vox::FileSystemInterface::m_IOFunc);
            result = readFn(buffer, elementSize, elementCount, data->handle);
        }
    }

    TraceScopeExit();
    return result;
}

// ----------------------------------------------------------------------------
// Function: vox::FileInterface::Construct  (binary VA: 0x100b4c0)
// Original: vox::FileInterface::FileInterface
// ----------------------------------------------------------------------------
vox::FileInterface::Self *vox::FileInterface::Construct(vox::FileInterface::Self *self)
{
    auto *file = reinterpret_cast<FileInterfaceLayout *>(self);
    file->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208D6A8));

    auto *data = reinterpret_cast<FileData *>(VoxAllocInternal(
        sizeof(FileData),
        0,
        static_cast<int>(reinterpret_cast<uintptr_t>("F:/G4/G4_UP8Shop/lib/vox/src/vox_filesystem.cpp")),
        static_cast<int>(reinterpret_cast<uintptr_t>("FileInterface")),
        753));
    data->filePath = reinterpret_cast<char *>(&unk_20E1FB4);
    data->handle = nullptr;
    data->isLimited = 0;
    file->fileData = data;
    return reinterpret_cast<vox::FileInterface::Self *>(data);
}

// ----------------------------------------------------------------------------
// Function: vox::FileInterface::Construct  (binary VA: 0x100b540)
// Original: vox::FileInterface::FileInterface
// ----------------------------------------------------------------------------
vox::FileInterface::Self *vox::FileInterface::Construct(vox::FileInterface::Self *self, void *handle, char *filePath)
{
    auto *file = reinterpret_cast<FileInterfaceLayout *>(self);
    file->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208D6A8));

    auto *data = reinterpret_cast<FileData *>(VoxAllocInternal(
        sizeof(FileData),
        0,
        static_cast<int>(reinterpret_cast<uintptr_t>("F:/G4/G4_UP8Shop/lib/vox/src/vox_filesystem.cpp")),
        static_cast<int>(reinterpret_cast<uintptr_t>("FileInterface")),
        771));
    data->filePath = reinterpret_cast<char *>(&unk_20E1FB4);
    data->handle = handle;
    data->isLimited = 0;
    file->fileData = data;

    if (filePath == nullptr)
        return reinterpret_cast<vox::FileInterface::Self *>(data);

    char *assignedPath = AssignVoxCowString(&file->fileData->filePath, filePath);
    return reinterpret_cast<vox::FileInterface::Self *>(assignedPath);
}
