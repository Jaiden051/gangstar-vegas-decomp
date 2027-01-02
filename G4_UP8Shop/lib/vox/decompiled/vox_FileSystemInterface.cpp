#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_FileSystemInterface.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

constexpr int    kFileModeReadBinary = 6;
constexpr int    kSeekSet = 0;
constexpr size_t kMaxCowStringLength = 0x3FFFFFFCu;

constexpr int kVtableFileSeek = 12;
constexpr int kVtableFileGetPtr = 28;

constexpr int kVtableArchiveGetFileInfoRange = 12;
constexpr int kVtableArchiveGetLabel = 20;
constexpr int kVtableArchiveIsValid = 24;
constexpr int kVtableArchiveGetVoxpackInfo = 36;

constexpr int kVtableFsGetArchiveCount = 44;
constexpr int kVtableFsDoOpenFile = 60;
constexpr int kVtableFsDoOpenArchiveFile = 64;
constexpr int kVtableFsDoCloseFile = 68;
constexpr int kVtableFsDoCloseArchiveFile = 72;
constexpr int kVtableFsDoRemoveArchive = 76;
constexpr int kVtableFsDoAddArchive = 80;
constexpr int kVtableFsDoAddFolderArchive = 84;

using OpenIoCallback = void *(*)(const char *path, int mode);
using CloseIoCallback = int (*)(void *handle);
using IsDirIoCallback = int (*)(const char *path, bool *outIsDir);

struct CowStringRep {
    uint32_t length;
    uint32_t capacity;
    int32_t  refCount;
};

struct ListNodeHeader {
    ListNodeHeader *next;
    ListNodeHeader *prev;
};

struct DirStackNode {
    ListNodeHeader link;
    char          *dirPath;  // GNU libstdc++ COW string using vox::SAllocator
};

struct FileSystemData {
    ListNodeHeader           dirStack;       // +0x00..+0x07 (std::list<vox::string>)
    vox::FileArchive::Self **archivesBegin;  // +0x08
    vox::FileArchive::Self **archivesEnd;    // +0x0C
    vox::FileArchive::Self **archivesCap;    // +0x10
};

struct FileSystemInterfaceLayout {
    uint32_t         vtable;              // +0x00
    uint8_t          prioritizeArchives;  // +0x04
    uint8_t          pad05[3];            // +0x05..+0x07
    FileSystemData  *data;                // +0x08
    pthread_mutex_t *mutex;               // +0x0C
};

struct FileRangeLayout {
    uint8_t isValid;
    uint8_t pad[3];
    int32_t offset;
    int32_t size;
};

static_assert(sizeof(CowStringRep) == 12, "CowStringRep size mismatch");
static_assert(sizeof(DirStackNode) == 12, "DirStackNode size mismatch");
static_assert(sizeof(FileSystemData) == 20, "FileSystemData size mismatch");
static_assert(offsetof(FileSystemData, archivesBegin) == 0x08, "archivesBegin offset mismatch");
static_assert(offsetof(FileSystemData, archivesEnd) == 0x0C, "archivesEnd offset mismatch");
static_assert(offsetof(FileSystemData, archivesCap) == 0x10, "archivesCap offset mismatch");
static_assert(sizeof(FileSystemInterfaceLayout) == 16, "FileSystemInterfaceLayout size mismatch");
static_assert(offsetof(FileSystemInterfaceLayout, prioritizeArchives) == 0x04, "prioritizeArchives offset mismatch");
static_assert(offsetof(FileSystemInterfaceLayout, data) == 0x08, "data offset mismatch");
static_assert(offsetof(FileSystemInterfaceLayout, mutex) == 0x0C, "mutex offset mismatch");
static_assert(sizeof(FileRangeLayout) == 12, "FileRangeLayout size mismatch");

void TraceScopeEnter()
{
    vox::VoxThread::GetCurThreadId();
    sub_BA06A0();
}

void TraceScopeExit()
{
    sub_BA06B0();
}

void *VoxInternalNew(size_t byteCount)
{
    return reinterpret_cast<void *>(VoxAllocInternal(
        byteCount,
        0,
        static_cast<int>(reinterpret_cast<uintptr_t>("../../../../../lib/vox/include/vox_memory.h")),
        static_cast<int>(reinterpret_cast<uintptr_t>("internal_new")),
        181));
}

void *CallOpenIo(const char *path, int mode)
{
    OpenIoCallback fn = nullptr;
    std::memcpy(&fn, unk_20E2070, sizeof(fn));
    return fn(path, mode);
}

void CallCloseIo(void *handle)
{
    CloseIoCallback fn = nullptr;
    std::memcpy(&fn, unk_20E2074, sizeof(fn));
    fn(handle);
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

char *AllocateVoxCowString(size_t capacity, const char *initialData, size_t initialLen)
{
    if (capacity > kMaxCowStringLength)
        sub_1900180(const_cast<char *>("basic_string::_S_create"));

    size_t actualCap = capacity;
    if (actualCap + 29 > 0x1000 && actualCap != 0)
    {
        const size_t rounded = actualCap + 4096u - ((actualCap + 29u) & 0xFFFu);
        actualCap = (rounded <= kMaxCowStringLength) ? rounded : kMaxCowStringLength;
    }

    auto *rep = reinterpret_cast<CowStringRep *>(VoxInternalNew(actualCap + sizeof(CowStringRep) + 1));
    rep->length = static_cast<uint32_t>(initialLen);
    rep->capacity = static_cast<uint32_t>(actualCap);
    rep->refCount = 0;

    char *data = reinterpret_cast<char *>(rep + 1);
    if (initialLen == 1)
        data[0] = initialData[0];
    else if (initialLen != 0)
        std::memcpy(data, initialData, initialLen);
    data[initialLen] = '\0';
    return data;
}

char *CloneVoxCowString(char *srcData)
{
    CowStringRep *rep = GetStringRep(srcData);
    if (rep == reinterpret_cast<CowStringRep *>(g4_empty_rep_vox))
        return reinterpret_cast<char *>(&unk_20E1FB4);

    if (rep->refCount >= 0)
    {
        __sync_add_and_fetch(&rep->refCount, 1);
        return srcData;
    }
    return AllocateVoxCowString(rep->length, srcData, rep->length);
}

void AppendToVoxCowString(char **stringSlot, const char *suffix, size_t suffixLen)
{
    if (suffixLen == 0)
        return;

    char *data = *stringSlot;
    CowStringRep *rep = GetStringRep(data);
    const size_t oldLen = rep->length;
    if (suffixLen > kMaxCowStringLength - oldLen)
        sub_1900180(const_cast<char *>("basic_string::append"));

    const size_t newLen = oldLen + suffixLen;
    const size_t oldCap = rep->capacity;
    const bool isAliased = (suffix >= data && suffix <= data + oldLen);
    const ptrdiff_t aliasOffset = isAliased ? (suffix - data) : 0;

    if (newLen > oldCap || rep->refCount > 0)
    {
        size_t targetCap = newLen;
        if (targetCap > oldCap && targetCap < 2 * oldCap)
            targetCap = 2 * oldCap;
        if (targetCap > kMaxCowStringLength)
            sub_1900180(const_cast<char *>("basic_string::_S_create"));

        if (targetCap + 29 > 0x1000 && targetCap > oldCap)
        {
            const size_t rounded = targetCap + 4096u - ((targetCap + 29u) & 0xFFFu);
            targetCap = (rounded <= kMaxCowStringLength) ? rounded : kMaxCowStringLength;
        }

        auto *newRep = reinterpret_cast<CowStringRep *>(VoxInternalNew(targetCap + sizeof(CowStringRep) + 1));
        newRep->capacity = static_cast<uint32_t>(targetCap);
        newRep->refCount = 0;

        char *newData = reinterpret_cast<char *>(newRep + 1);
        if (oldLen == 1)
            newData[0] = data[0];
        else if (oldLen != 0)
            std::memcpy(newData, data, oldLen);
        newRep->length = static_cast<uint32_t>(oldLen);
        newData[oldLen] = '\0';

        ReleaseVoxCowString(data);
        data = newData;
        *stringSlot = newData;
        if (isAliased)
            suffix = newData + aliasOffset;
    }

    if (suffixLen == 1)
        data[oldLen] = suffix[0];
    else
        std::memcpy(data + oldLen, suffix, suffixLen);

    CowStringRep *outRep = GetStringRep(data);
    if (outRep != reinterpret_cast<CowStringRep *>(g4_empty_rep_vox))
    {
        outRep->refCount = 0;
        outRep->length = static_cast<uint32_t>(newLen);
        data[newLen] = '\0';
    }
}

char *BuildPrefixedPath(const FileSystemInterfaceLayout *fs, const char *relativePath)
{
    char *result = reinterpret_cast<char *>(&unk_20E1FB4);
    if (fs->data != nullptr && fs->data->dirStack.next != &fs->data->dirStack)
    {
        auto *topNode = reinterpret_cast<DirStackNode *>(fs->data->dirStack.prev);
        result = CloneVoxCowString(topNode->dirPath);
    }

    AppendToVoxCowString(&result, relativePath, std::strlen(relativePath));
    return result;
}

void AppendArchivePointer(FileSystemData *data, vox::FileArchive::Self *archive)
{
    if (data->archivesEnd == data->archivesCap)
    {
        const size_t oldCount = static_cast<size_t>(data->archivesEnd - data->archivesBegin);
        size_t newCap = 1;
        if (oldCount != 0)
        {
            if (oldCount > 0x1FFFFFFFu)
                newCap = 0x3FFFFFFFu;
            else
                newCap = oldCount * 2;
        }
        auto **newStorage = reinterpret_cast<vox::FileArchive::Self **>(
            VoxInternalNew(newCap * sizeof(vox::FileArchive::Self *)));
        if (oldCount != 0)
            std::memcpy(newStorage, data->archivesBegin, oldCount * sizeof(vox::FileArchive::Self *));
        if (data->archivesBegin != nullptr)
            VoxFreeInternal(data->archivesBegin);

        data->archivesBegin = newStorage;
        data->archivesEnd = newStorage + oldCount;
        data->archivesCap = newStorage + newCap;
    }

    *data->archivesEnd = archive;
    ++data->archivesEnd;
}

void DestroyArchiveInstance(vox::FileArchive::Self *archive)
{
    if (archive != nullptr)
    {
        G4_VCALL<void>(archive, 0);
        VoxFreeInternal(archive);
    }
}

int ValidateOrRollbackLastArchive(FileSystemInterfaceLayout *fs)
{
    FileSystemData *data = fs->data;
    vox::FileArchive::Self *lastArchive = *(data->archivesEnd - 1);
    if (lastArchive == nullptr)
    {
        --data->archivesEnd;
        return -1;
    }

    if (static_cast<uint8_t>(G4_VCALL<int>(lastArchive, kVtableArchiveIsValid)) == 0)
    {
        DestroyArchiveInstance(lastArchive);
        *(data->archivesEnd - 1) = nullptr;
        --data->archivesEnd;
        return -1;
    }
    return 0;
}

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::FileSystemInterface::CloseArchiveFile  (binary VA: 0x10086a0)
// Original: vox::FileSystemInterface::_CloseArchiveFile
// ----------------------------------------------------------------------------
int vox::FileSystemInterface::CloseArchiveFile(vox::FileSystemInterface::Self *self, vox::FileInterface::Self *file)
{
    return G4_VCALL<int>(self, kVtableFsDoCloseFile, file);
}

// ----------------------------------------------------------------------------
// Function: vox::FileSystemInterface::GetArchiveCount  (binary VA: 0x10086c0)
// Original: vox::FileSystemInterface::GetArchiveCount
// ----------------------------------------------------------------------------
int vox::FileSystemInterface::GetArchiveCount(vox::FileSystemInterface::Self *self)
{
    const FileSystemData *data = reinterpret_cast<const FileSystemInterfaceLayout *>(self)->data;
    return static_cast<int>(data->archivesEnd - data->archivesBegin);
}

// ----------------------------------------------------------------------------
// Function: vox::FileSystemInterface::CloseFile  (binary VA: 0x10087a0)
// Original: vox::FileSystemInterface::_CloseFile
// ----------------------------------------------------------------------------
int vox::FileSystemInterface::CloseFile(vox::FileSystemInterface::Self *self, vox::FileInterface::Self *file)
{
    (void)self;
    if (file == nullptr)
        return -1;

    void *handle = reinterpret_cast<void *>(static_cast<uintptr_t>(G4_VCALL<int>(file, kVtableFileGetPtr)));
    if (handle != nullptr)
        CallCloseIo(handle);

    G4_VCALL<void>(file, 0);
    VoxFreeInternal(file);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::FileSystemInterface::RemoveArchive  (binary VA: 0x10088b0)
// Original: vox::FileSystemInterface::_RemoveArchive
// ----------------------------------------------------------------------------
int vox::FileSystemInterface::RemoveArchive(vox::FileSystemInterface::Self *self, char *archiveLabel)
{
    FileSystemData *data = reinterpret_cast<FileSystemInterfaceLayout *>(self)->data;
    size_t count = static_cast<size_t>(data->archivesEnd - data->archivesBegin);
    if (count == 0)
        return -1;

    int removedCount = 0;
    for (size_t i = 0; i < count; ++i)
    {
        const char *label = G4_VCALL<const char *>(data->archivesBegin[i], kVtableArchiveGetLabel);
        if (strcasecmp(archiveLabel, label) == 0)
        {
            DestroyArchiveInstance(data->archivesBegin[i]);
            data->archivesBegin[i] = nullptr;

            const size_t tailCount = count - i - 1;
            if (tailCount != 0)
            {
                std::memmove(
                    &data->archivesBegin[i],
                    &data->archivesBegin[i + 1],
                    tailCount * sizeof(vox::FileArchive::Self *));
            }
            --data->archivesEnd;
            ++removedCount;
            --i;
            count = static_cast<size_t>(data->archivesEnd - data->archivesBegin);
        }
    }

    return (removedCount == 0) ? -1 : 0;
}

// ----------------------------------------------------------------------------
// Function: vox::FileSystemInterface::Destroy  (binary VA: 0x10089e0)
// Original: vox::FileSystemInterface::~FileSystemInterface
// ----------------------------------------------------------------------------
void vox::FileSystemInterface::Destroy(vox::FileSystemInterface::Self *self)
{
    auto *fs = reinterpret_cast<FileSystemInterfaceLayout *>(self);
    fs->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208D648));

    FileSystemData *data = fs->data;
    const size_t archiveCount = static_cast<size_t>(data->archivesEnd - data->archivesBegin);
    for (size_t i = 0; i < archiveCount; ++i)
    {
        DestroyArchiveInstance(data->archivesBegin[i]);
        data->archivesBegin[i] = nullptr;
    }

    if (data->archivesBegin != nullptr)
        VoxFreeInternal(data->archivesBegin);

    ListNodeHeader *node = data->dirStack.next;
    while (node != &data->dirStack)
    {
        ListNodeHeader *nextNode = node->next;
        ReleaseVoxCowString(reinterpret_cast<DirStackNode *>(node)->dirPath);
        VoxFreeInternal(node);
        node = nextNode;
    }

    VoxFreeInternal(fs->data);
    fs->data = nullptr;
    vox::Mutex::Destroy(&fs->mutex);
}

// ----------------------------------------------------------------------------
// Function: vox::FileSystemInterface::Destroy_ea1008af0  (binary VA: 0x1008af0)
// Original: vox::FileSystemInterface::~FileSystemInterface
// ----------------------------------------------------------------------------
void vox::FileSystemInterface::Destroy_ea1008af0(vox::FileSystemInterface::Self *self)
{
    vox::FileSystemInterface::Destroy(self);
    opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: vox::FileSystemInterface::AddFolderArchive  (binary VA: 0x1009050)
// Original: vox::FileSystemInterface::AddFolderArchive
// ----------------------------------------------------------------------------
int vox::FileSystemInterface::AddFolderArchive(
    vox::FileSystemInterface::Self *self,
    const char *folderPath,
    int fileCount,
    const char **fileList,
    bool ignoreFullPath,
    bool prioritizeArchives)
{
    auto *fs = reinterpret_cast<FileSystemInterfaceLayout *>(self);
    TraceScopeEnter();
    vox::Mutex::Lock(&fs->mutex);

    G4_VCALL<void>(self, kVtableFsDoRemoveArchive, folderPath);
    const int result = G4_VCALL<int>(
        self,
        kVtableFsDoAddFolderArchive,
        folderPath,
        fileCount,
        fileList,
        ignoreFullPath,
        prioritizeArchives,
        folderPath);

    vox::Mutex::Unlock(&fs->mutex);
    TraceScopeExit();
    return result;
}

// ----------------------------------------------------------------------------
// Function: vox::FileSystemInterface::RemoveArchive  (binary VA: 0x1009130)
// Original: vox::FileSystemInterface::RemoveArchive
// ----------------------------------------------------------------------------
int vox::FileSystemInterface::RemoveArchive(vox::FileSystemInterface::Self *self, const char *archiveLabel)
{
    auto *fs = reinterpret_cast<FileSystemInterfaceLayout *>(self);
    TraceScopeEnter();
    vox::Mutex::Lock(&fs->mutex);

    const int result = (archiveLabel != nullptr)
        ? G4_VCALL<int>(self, kVtableFsDoRemoveArchive, archiveLabel)
        : -1;

    vox::Mutex::Unlock(&fs->mutex);
    TraceScopeExit();
    return result;
}

// ----------------------------------------------------------------------------
// Function: vox::FileSystemInterface::CloseFile_ea10091d0  (binary VA: 0x10091d0)
// Original: vox::FileSystemInterface::CloseFile
// ----------------------------------------------------------------------------
int vox::FileSystemInterface::CloseFile_ea10091d0(vox::FileSystemInterface::Self *self, vox::FileInterface::Self *file)
{
    auto *fs = reinterpret_cast<FileSystemInterfaceLayout *>(self);
    TraceScopeEnter();
    vox::Mutex::Lock(&fs->mutex);

    const int result = G4_VCALL<int>(self, kVtableFsDoCloseFile, file);

    vox::Mutex::Unlock(&fs->mutex);
    TraceScopeExit();
    return result;
}

// ----------------------------------------------------------------------------
// Function: vox::FileSystemInterface::OpenFile  (binary VA: 0x1009260)
// Original: vox::FileSystemInterface::OpenFile
// ----------------------------------------------------------------------------
int vox::FileSystemInterface::OpenFile(int selfAddr, int pathAddr, int mode)
{
    auto *fs = reinterpret_cast<FileSystemInterfaceLayout *>(static_cast<uintptr_t>(static_cast<uint32_t>(selfAddr)));
    TraceScopeEnter();
    vox::Mutex::Lock(&fs->mutex);

    const int result = G4_VCALL<int>(fs, kVtableFsDoOpenFile, pathAddr, mode);

    vox::Mutex::Unlock(&fs->mutex);
    TraceScopeExit();
    return result;
}

// ----------------------------------------------------------------------------
// Function: vox::FileSystemInterface::GetArchiveVoxpackInfo  (binary VA: 0x1009300)
// Original: vox::FileSystemInterface::GetArchiveVoxpackInfo
// ----------------------------------------------------------------------------
int vox::FileSystemInterface::GetArchiveVoxpackInfo(
    vox::FileSystemInterface::Self *self,
    int archiveIndex,
    vox::FileArchive::VoxpackInfo *outInfo)
{
    auto *fs = reinterpret_cast<FileSystemInterfaceLayout *>(self);
    TraceScopeEnter();
    vox::Mutex::Lock(&fs->mutex);

    int result = 0;
    if (archiveIndex >= 0 && archiveIndex < G4_VCALL<int>(self, kVtableFsGetArchiveCount))
        result = G4_VCALL<int>(fs->data->archivesBegin[archiveIndex], kVtableArchiveGetVoxpackInfo, outInfo);

    vox::Mutex::Unlock(&fs->mutex);
    TraceScopeExit();
    return result;
}

// ----------------------------------------------------------------------------
// Function: vox::FileSystemInterface::GetArchiveVoxpackInfo  (binary VA: 0x10093c0)
// Original: vox::FileSystemInterface::GetArchiveVoxpackInfo
// ----------------------------------------------------------------------------
int vox::FileSystemInterface::GetArchiveVoxpackInfo(
    vox::FileSystemInterface::Self *self,
    char *archiveLabel,
    vox::FileArchive::VoxpackInfo *outInfo)
{
    auto *fs = reinterpret_cast<FileSystemInterfaceLayout *>(self);
    TraceScopeEnter();
    vox::Mutex::Lock(&fs->mutex);

    int result = 0;
    if (archiveLabel != nullptr)
    {
        FileSystemData *data = fs->data;
        const size_t count = static_cast<size_t>(data->archivesEnd - data->archivesBegin);
        for (size_t i = 0; i < count; ++i)
        {
            const char *label = G4_VCALL<const char *>(data->archivesBegin[i], kVtableArchiveGetLabel);
            if (strcasecmp(archiveLabel, label) == 0)
            {
                result = G4_VCALL<int>(data->archivesBegin[i], kVtableArchiveGetVoxpackInfo, outInfo);
                break;
            }
        }
    }

    vox::Mutex::Unlock(&fs->mutex);
    TraceScopeExit();
    return result;
}

// ----------------------------------------------------------------------------
// Function: vox::FileSystemInterface::PopDirectory  (binary VA: 0x10094c0)
// Original: vox::FileSystemInterface::PopDirectory
// ----------------------------------------------------------------------------
int vox::FileSystemInterface::PopDirectory(vox::FileSystemInterface::Self *self)
{
    auto *fs = reinterpret_cast<FileSystemInterfaceLayout *>(self);
    TraceScopeEnter();
    vox::Mutex::Lock(&fs->mutex);

    int remainingCount = -1;
    FileSystemData *data = fs->data;
    if (data != nullptr && data->dirStack.next != &data->dirStack)
    {
        auto *backNode = reinterpret_cast<DirStackNode *>(data->dirStack.prev);
        sub_1901940(backNode);
        ReleaseVoxCowString(backNode->dirPath);
        VoxFreeInternal(backNode);

        remainingCount = 0;
        for (ListNodeHeader *node = data->dirStack.next; node != &data->dirStack; node = node->next)
            ++remainingCount;
    }

    vox::Mutex::Unlock(&fs->mutex);
    TraceScopeExit();
    return remainingCount;
}

// ----------------------------------------------------------------------------
// Function: vox::FileSystemInterface::AddArchive  (binary VA: 0x10095a0)
// Original: vox::FileSystemInterface::_AddArchive
// ----------------------------------------------------------------------------
int vox::FileSystemInterface::AddArchive(
    void *selfPtr,
    vox::FileInterface::Self *archivePathArg,
    char ignoreCase,
    char ignorePath,
    char prioritizeArchives,
    int rangeValid,
    int rangeOffset,
    int rangeSize,
    char *archiveLabel)
{
    if (archiveLabel == nullptr || archivePathArg == nullptr)
        return -1;

    auto *fs = reinterpret_cast<FileSystemInterfaceLayout *>(selfPtr);
    int rangeWords[3] = {rangeValid, rangeOffset, rangeSize};

    auto *archiveFile = reinterpret_cast<vox::FileInterface::Self *>(
        static_cast<uintptr_t>(G4_VCALL<int>(fs, kVtableFsDoOpenArchiveFile, archivePathArg, rangeWords, kFileModeReadBinary)));
    if (archiveFile == nullptr)
        return -1;

    const bool isVoxFormat =
        vox::VoxArchive::isVoxArchiveFormat(reinterpret_cast<vox::VoxArchive::Self *>(archiveFile)) != 0;
    G4_VCALL<void>(archiveFile, kVtableFileSeek, 0, kSeekSet);

    vox::FileArchive::Self *newArchive = nullptr;
    if (isVoxFormat)
    {
        auto *voxArchive = reinterpret_cast<vox::VoxArchive::Self *>(VoxAllocInternal(
            0x68u,
            0,
            static_cast<int>(reinterpret_cast<uintptr_t>("F:/G4/G4_UP8Shop/lib/vox/src/vox_filesystem.cpp")),
            static_cast<int>(reinterpret_cast<uintptr_t>("_AddArchive")),
            515));
        vox::VoxArchive::Construct(
            voxArchive,
            archiveFile,
            reinterpret_cast<vox::FileArchive::FileRange::Self *>(rangeWords),
            ignorePath != 1,
            false,
            false,
            archiveLabel);
        newArchive = reinterpret_cast<vox::FileArchive::Self *>(voxArchive);
    }
    else
    {
        auto *zipArchive = reinterpret_cast<vox::CZipReader::Self *>(VoxAllocInternal(
            0x3Cu,
            0,
            static_cast<int>(reinterpret_cast<uintptr_t>("F:/G4/G4_UP8Shop/lib/vox/src/vox_filesystem.cpp")),
            static_cast<int>(reinterpret_cast<uintptr_t>("_AddArchive")),
            518));
        vox::CZipReader::Construct(
            zipArchive,
            archiveFile,
            reinterpret_cast<vox::FileArchive::FileRange::Self *>(rangeWords),
            ignoreCase != 0,
            ignorePath != 0,
            archiveLabel);
        newArchive = reinterpret_cast<vox::FileArchive::Self *>(zipArchive);
    }

    AppendArchivePointer(fs->data, newArchive);
    G4_VCALL<void>(fs, kVtableFsDoCloseArchiveFile, archiveFile);
    fs->prioritizeArchives = static_cast<uint8_t>(prioritizeArchives);
    return ValidateOrRollbackLastArchive(fs);
}

// ----------------------------------------------------------------------------
// Function: vox::FileSystemInterface::PushDirectory  (binary VA: 0x1009a90)
// Original: vox::FileSystemInterface::PushDirectory
// ----------------------------------------------------------------------------
int vox::FileSystemInterface::PushDirectory(vox::FileSystemInterface::Self *self, char *dirPath)
{
    auto *fs = reinterpret_cast<FileSystemInterfaceLayout *>(self);
    TraceScopeEnter();
    vox::Mutex::Lock(&fs->mutex);

    int result = -1;
    if (dirPath != nullptr && fs->data != nullptr)
    {
        const size_t len = std::strlen(dirPath);
        char *dirStr = (len == 0)
            ? reinterpret_cast<char *>(&unk_20E1FB4)
            : AllocateVoxCowString(len, dirPath, len);

        const uint32_t currentLen = GetStringRep(dirStr)->length;
        if (currentLen == 0)
            sub_1900210("basic_string::at");

        const char lastChar = dirStr[currentLen - 1];
        const char pathSep = static_cast<char>(vox::FileSystemInterface::s_pathSeparator);
        if (lastChar != '\\' && lastChar != '/' && lastChar != pathSep)
            AppendToVoxCowString(&dirStr, &pathSep, 1);

        auto *node = reinterpret_cast<DirStackNode *>(VoxInternalNew(sizeof(DirStackNode)));
        if (node != nullptr)
            node->dirPath = CloneVoxCowString(dirStr);
        sub_1901920(static_cast<int>(reinterpret_cast<uintptr_t>(node)), &fs->data->dirStack);

        ReleaseVoxCowString(dirStr);
        result = 0;
    }

    vox::Mutex::Unlock(&fs->mutex);
    TraceScopeExit();
    return result;
}

// ----------------------------------------------------------------------------
// Function: vox::FileSystemInterface::AddFolderArchive  (binary VA: 0x100a200)
// Original: vox::FileSystemInterface::_AddFolderArchive
// ----------------------------------------------------------------------------
int vox::FileSystemInterface::AddFolderArchive(
    vox::FileSystemInterface::Self *self,
    char *folderPath,
    int fileCount,
    const char **fileList,
    bool ignoreFullPath,
    bool prioritizeArchives,
    const char *archiveLabel)
{
    if (archiveLabel == nullptr || folderPath == nullptr)
        return -1;

    auto *fs = reinterpret_cast<FileSystemInterfaceLayout *>(self);
    char *fullFolderPath = BuildPrefixedPath(fs, folderPath);

    auto *folderArchive = reinterpret_cast<vox::VoxFolderArchive::Self *>(VoxAllocInternal(
        0x28u,
        0,
        static_cast<int>(reinterpret_cast<uintptr_t>("F:/G4/G4_UP8Shop/lib/vox/src/vox_filesystem.cpp")),
        static_cast<int>(reinterpret_cast<uintptr_t>("_AddFolderArchive")),
        572));
    vox::VoxFolderArchive::Construct(
        folderArchive,
        fullFolderPath,
        static_cast<unsigned int>(fileCount),
        fileList,
        !ignoreFullPath,
        archiveLabel);

    AppendArchivePointer(fs->data, reinterpret_cast<vox::FileArchive::Self *>(folderArchive));
    fs->prioritizeArchives = prioritizeArchives ? 1 : 0;

    const int result = ValidateOrRollbackLastArchive(fs);
    ReleaseVoxCowString(fullFolderPath);
    return result;
}

// ----------------------------------------------------------------------------
// Function: vox::FileSystemInterface::IsDirectory  (binary VA: 0x100ab40)
// Original: vox::FileSystemInterface::IsDirectory
// ----------------------------------------------------------------------------
int vox::FileSystemInterface::IsDirectory(vox::FileSystemInterface::Self *self, char *path, bool *outIsDir)
{
    if (dword_20E2078[0] == 0)
    {
        *outIsDir = false;
        return -1;
    }

    auto *fs = reinterpret_cast<const FileSystemInterfaceLayout *>(self);
    char *fullPath = BuildPrefixedPath(fs, path);

    auto isDirFn = reinterpret_cast<IsDirIoCallback>(static_cast<uintptr_t>(dword_20E2078[0]));
    const int result = isDirFn(fullPath, outIsDir);

    ReleaseVoxCowString(fullPath);
    return result;
}

// ----------------------------------------------------------------------------
// Function: vox::FileSystemInterface::Construct  (binary VA: 0x100b1a0)
// Original: vox::FileSystemInterface::FileSystemInterface
// ----------------------------------------------------------------------------
vox::FileSystemInterface::Self *vox::FileSystemInterface::Construct(vox::FileSystemInterface::Self *self)
{
    auto *fs = reinterpret_cast<FileSystemInterfaceLayout *>(self);
    fs->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208D648));
    fs->prioritizeArchives = 0;
    vox::Mutex::Construct(&fs->mutex);

    auto *data = reinterpret_cast<FileSystemData *>(VoxAllocInternal(
        sizeof(FileSystemData),
        0,
        static_cast<int>(reinterpret_cast<uintptr_t>("F:/G4/G4_UP8Shop/lib/vox/src/vox_filesystem.cpp")),
        static_cast<int>(reinterpret_cast<uintptr_t>("FileSystemInterface")),
        86));
    data->dirStack.next = &data->dirStack;
    data->dirStack.prev = &data->dirStack;
    data->archivesBegin = nullptr;
    data->archivesEnd = nullptr;
    data->archivesCap = nullptr;
    fs->data = data;

    return reinterpret_cast<vox::FileSystemInterface::Self *>(data);
}

// ----------------------------------------------------------------------------
// Function: vox::FileSystemInterface::GetInstance  (binary VA: 0x100b230)
// Original: vox::FileSystemInterface::GetInstance
// ----------------------------------------------------------------------------
vox::FileSystemStdio *vox::FileSystemInterface::GetInstance()
{
    auto *instance = reinterpret_cast<vox::FileSystemStdio::Self *>(vox::FileSystemInterface::m_instance);
    if (instance == nullptr)
    {
        instance = vox::VoxNewFileSystem();
        vox::FileSystemInterface::m_instance = reinterpret_cast<uintptr_t>(instance);
    }
    return reinterpret_cast<vox::FileSystemStdio *>(instance);
}

// ----------------------------------------------------------------------------
// Function: vox::FileSystemInterface::DestroyInstance  (binary VA: 0x100b280)
// Original: vox::FileSystemInterface::DestroyInstance
// ----------------------------------------------------------------------------
int vox::FileSystemInterface::DestroyInstance()
{
    int result = static_cast<int>(vox::FileSystemInterface::m_instance);
    if (vox::FileSystemInterface::m_instance != 0)
    {
        auto *instance = reinterpret_cast<void *>(vox::FileSystemInterface::m_instance);
        G4_VCALL<void>(instance, 0);
        result = VoxFreeInternal(instance);
    }
    vox::FileSystemInterface::m_instance = 0;
    return result;
}

// ----------------------------------------------------------------------------
// Function: vox::FileSystemInterface::GetDirectory  (binary VA: 0x100b2d0)
// Original: vox::FileSystemInterface::GetDirectory
// ----------------------------------------------------------------------------
int vox::FileSystemInterface::GetDirectory(vox::FileSystemInterface::Self *outBufSelf, char *outBufSizeArg, char *srcPath)
{
    // Static method: params are (char *outBuf, int outBufSize, const char *srcPath).
    char *outBuf = reinterpret_cast<char *>(outBufSelf);
    const int outBufSize = static_cast<int>(reinterpret_cast<intptr_t>(outBufSizeArg));

    TraceScopeEnter();
    int result = -1;
    if (srcPath != nullptr && outBuf != nullptr)
    {
        // Preserve -fsigned-char sign-extension (x86 movsx) of s_pathSeparator.
        const int signedSep = static_cast<int>(static_cast<signed char>(vox::FileSystemInterface::s_pathSeparator));
        const char *lastSep = std::strrchr(srcPath, '/');
        if (lastSep == nullptr)
            lastSep = std::strrchr(srcPath, '\\');
        if (lastSep == nullptr)
            lastSep = std::strrchr(srcPath, signedSep);

        if (lastSep != nullptr)
        {
            const int dirLen = static_cast<int>(lastSep - srcPath) + 1;
            if (dirLen < outBufSize)
            {
                std::memcpy(outBuf, srcPath, static_cast<size_t>(dirLen));
                outBuf[dirLen] = '\0';
                result = 0;
            }
        }
        else
        {
            outBuf[0] = '\0';
        }
    }

    TraceScopeExit();
    return result;
}

// ----------------------------------------------------------------------------
// Function: vox::FileSystemInterface::SetPathSeparator  (binary VA: 0x100b3e0)
// Original: vox::FileSystemInterface::SetPathSeparator
// ----------------------------------------------------------------------------
void vox::FileSystemInterface::SetPathSeparator(vox::FileSystemInterface::Self *separatorArg)
{
    TraceScopeEnter();
    vox::FileSystemInterface::s_pathSeparator =
        static_cast<uint8_t>(reinterpret_cast<uintptr_t>(separatorArg));
    TraceScopeExit();
}

// ----------------------------------------------------------------------------
// Function: vox::FileSystemInterface::OpenArchiveFile  (binary VA: 0x100b900)
// Original: vox::FileSystemInterface::_OpenArchiveFile
// ----------------------------------------------------------------------------
vox::FileLimited::Self *vox::FileSystemInterface::OpenArchiveFile(void *selfPtr, char *path, void *rangePtr, int mode)
{
    auto *fs = reinterpret_cast<const FileSystemInterfaceLayout *>(selfPtr);
    const auto *range = reinterpret_cast<const FileRangeLayout *>(rangePtr);
    char *fullPath = BuildPrefixedPath(fs, path);

    vox::FileLimited::Self *fileObj = nullptr;
    void *handle = CallOpenIo(fullPath, mode);
    if (handle != nullptr)
    {
        if (range->isValid != 0)
        {
            fileObj = reinterpret_cast<vox::FileLimited::Self *>(VoxAllocInternal(
                0x14u,
                0,
                static_cast<int>(reinterpret_cast<uintptr_t>("F:/G4/G4_UP8Shop/lib/vox/src/vox_filesystem.cpp")),
                static_cast<int>(reinterpret_cast<uintptr_t>("_OpenArchiveFile")),
                159));
            vox::FileLimited::Construct(fileObj, handle, fullPath, range->offset, range->size);
        }
        else
        {
            fileObj = reinterpret_cast<vox::FileLimited::Self *>(VoxAllocInternal(
                8u,
                0,
                static_cast<int>(reinterpret_cast<uintptr_t>("F:/G4/G4_UP8Shop/lib/vox/src/vox_filesystem.cpp")),
                static_cast<int>(reinterpret_cast<uintptr_t>("_OpenArchiveFile")),
                161));
            vox::FileInterface::Construct(fileObj, handle, fullPath);
        }

        if (fileObj == nullptr)
            CallCloseIo(handle);
    }

    ReleaseVoxCowString(fullPath);
    return fileObj;
}

// ----------------------------------------------------------------------------
// Function: vox::FileSystemInterface::AddFileSegmentArchive  (binary VA: 0x100c580)
// Original: vox::FileSystemInterface::AddFileSegmentArchive
// ----------------------------------------------------------------------------
int vox::FileSystemInterface::AddFileSegmentArchive(
    vox::FileSystemInterface::Self *self,
    const char *archivePath,
    int offset,
    int size,
    bool ignoreCase,
    bool ignorePath,
    bool prioritizeArchives,
    const char *archiveLabel)
{
    auto *fs = reinterpret_cast<FileSystemInterfaceLayout *>(self);
    TraceScopeEnter();
    vox::Mutex::Lock(&fs->mutex);

    int result = -1;
    if (archiveLabel != nullptr && archivePath != nullptr)
    {
        G4_VCALL<void>(self, kVtableFsDoRemoveArchive, archiveLabel);

        FileRangeLayout range{};
        vox::FileArchive::FileRange::Construct(reinterpret_cast<vox::FileArchive::FileRange::Self *>(&range));
        range.isValid = 1;
        range.offset = offset;
        range.size = size;

        uint32_t rangeWords[3]{};
        std::memcpy(rangeWords, &range, sizeof(rangeWords));
        result = G4_VCALL<int>(
            self,
            kVtableFsDoAddArchive,
            archivePath,
            ignoreCase,
            ignorePath,
            prioritizeArchives,
            rangeWords[0],
            offset,
            size,
            archiveLabel);
    }

    vox::Mutex::Unlock(&fs->mutex);
    TraceScopeExit();
    return result;
}

// ----------------------------------------------------------------------------
// Function: vox::FileSystemInterface::AddArchive  (binary VA: 0x100c6d0)
// Original: vox::FileSystemInterface::AddArchive
// ----------------------------------------------------------------------------
int vox::FileSystemInterface::AddArchive(
    vox::FileSystemInterface::Self *self,
    const char *archivePath,
    bool ignoreCase,
    bool ignorePath,
    bool prioritizeArchives)
{
    auto *fs = reinterpret_cast<FileSystemInterfaceLayout *>(self);
    TraceScopeEnter();
    vox::Mutex::Lock(&fs->mutex);

    int result = -1;
    if (archivePath != nullptr)
    {
        G4_VCALL<void>(self, kVtableFsDoRemoveArchive, archivePath);

        uint32_t rangeWords[3]{};
        vox::FileArchive::FileRange::Construct(reinterpret_cast<vox::FileArchive::FileRange::Self *>(rangeWords));
        result = G4_VCALL<int>(
            self,
            kVtableFsDoAddArchive,
            archivePath,
            ignoreCase,
            ignorePath,
            prioritizeArchives,
            rangeWords[0],
            rangeWords[1],
            rangeWords[2],
            archivePath);
    }

    vox::Mutex::Unlock(&fs->mutex);
    TraceScopeExit();
    return result;
}

// ----------------------------------------------------------------------------
// Function: vox::FileSystemInterface::SetArchive  (binary VA: 0x100c7f0)
// Original: vox::FileSystemInterface::SetArchive
// ----------------------------------------------------------------------------
int vox::FileSystemInterface::SetArchive(
    vox::FileSystemInterface::Self *self,
    const char *archivePath,
    bool ignoreCase,
    bool ignorePath,
    bool prioritizeArchives)
{
    auto *fs = reinterpret_cast<FileSystemInterfaceLayout *>(self);
    TraceScopeEnter();
    vox::Mutex::Lock(&fs->mutex);

    int result = -1;
    if (archivePath != nullptr)
    {
        FileSystemData *data = fs->data;
        const size_t archiveCount = static_cast<size_t>(data->archivesEnd - data->archivesBegin);
        for (size_t i = 0; i < archiveCount; ++i)
        {
            DestroyArchiveInstance(data->archivesBegin[i]);
            data->archivesBegin[i] = nullptr;
        }
        if (archiveCount != 0)
            data->archivesEnd = data->archivesBegin;

        uint32_t rangeWords[3]{};
        vox::FileArchive::FileRange::Construct(reinterpret_cast<vox::FileArchive::FileRange::Self *>(rangeWords));
        result = G4_VCALL<int>(
            self,
            kVtableFsDoAddArchive,
            archivePath,
            ignoreCase,
            ignorePath,
            prioritizeArchives,
            rangeWords[0],
            rangeWords[1],
            rangeWords[2],
            archivePath);
    }

    vox::Mutex::Unlock(&fs->mutex);
    TraceScopeExit();
    return result;
}

// ----------------------------------------------------------------------------
// Function: vox::FileSystemInterface::OpenFile  (binary VA: 0x100c960)
// Original: vox::FileSystemInterface::_OpenFile
// ----------------------------------------------------------------------------
vox::FileLimited::Self *vox::FileSystemInterface::OpenFile(void *selfPtr, char *path, int mode)
{
    auto *fs = reinterpret_cast<FileSystemInterfaceLayout *>(selfPtr);
    char *fullPath = BuildPrefixedPath(fs, path);

    vox::FileLimited::Self *fileObj = nullptr;
    void *openedHandle = nullptr;

    // If archives are prioritized, search registered archives first.
    if (fs->prioritizeArchives != 0)
    {
        FileSystemData *data = fs->data;
        const size_t archiveCount = static_cast<size_t>(data->archivesEnd - data->archivesBegin);
        for (size_t i = 0; i < archiveCount && openedHandle == nullptr; ++i)
        {
            vox::FileArchive::Self *archive = data->archivesBegin[i];
            if (archive == nullptr)
                continue;

            FileRangeLayout fileRange{};
            vox::FileArchive::FileRange::Construct(reinterpret_cast<vox::FileArchive::FileRange::Self *>(&fileRange));
            char *archiveFileName = nullptr;

            if (static_cast<uint8_t>(G4_VCALL<int>(archive, kVtableArchiveGetFileInfoRange, fullPath, &archiveFileName, &fileRange)) != 0)
            {
                openedHandle = CallOpenIo(archiveFileName, mode);
                if (openedHandle != nullptr)
                {
                    if (fileRange.isValid != 0)
                    {
                        fileObj = reinterpret_cast<vox::FileLimited::Self *>(VoxAllocInternal(
                            0x14u,
                            0,
                            static_cast<int>(reinterpret_cast<uintptr_t>("F:/G4/G4_UP8Shop/lib/vox/src/vox_filesystem.cpp")),
                            static_cast<int>(reinterpret_cast<uintptr_t>("_OpenFile")),
                            203));
                        vox::FileLimited::Construct(fileObj, openedHandle, fullPath, fileRange.offset, fileRange.size);
                    }
                    else
                    {
                        fileObj = reinterpret_cast<vox::FileLimited::Self *>(VoxAllocInternal(
                            8u,
                            0,
                            static_cast<int>(reinterpret_cast<uintptr_t>("F:/G4/G4_UP8Shop/lib/vox/src/vox_filesystem.cpp")),
                            static_cast<int>(reinterpret_cast<uintptr_t>("_OpenFile")),
                            205));
                        vox::FileInterface::Construct(fileObj, openedHandle, fullPath);
                    }
                }
            }
        }
    }

    // Try opening directly on disk if not yet opened from an archive.
    if (openedHandle == nullptr)
    {
        openedHandle = CallOpenIo(fullPath, mode);
        if (openedHandle != nullptr)
        {
            fileObj = reinterpret_cast<vox::FileLimited::Self *>(VoxAllocInternal(
                8u,
                0,
                static_cast<int>(reinterpret_cast<uintptr_t>("F:/G4/G4_UP8Shop/lib/vox/src/vox_filesystem.cpp")),
                static_cast<int>(reinterpret_cast<uintptr_t>("_OpenFile")),
                221));
            vox::FileInterface::Construct(fileObj, openedHandle, fullPath);
        }
    }

    // Fallback to archives when disk was checked first and the file was not found.
    if (fs->prioritizeArchives == 0 && openedHandle == nullptr)
    {
        FileSystemData *data = fs->data;
        const size_t archiveCount = static_cast<size_t>(data->archivesEnd - data->archivesBegin);
        for (size_t i = 0; i < archiveCount && openedHandle == nullptr; ++i)
        {
            vox::FileArchive::Self *archive = data->archivesBegin[i];
            if (archive == nullptr)
                continue;

            FileRangeLayout fileRange{};
            vox::FileArchive::FileRange::Construct(reinterpret_cast<vox::FileArchive::FileRange::Self *>(&fileRange));
            char *archiveFileName = nullptr;

            if (static_cast<uint8_t>(G4_VCALL<int>(archive, kVtableArchiveGetFileInfoRange, fullPath, &archiveFileName, &fileRange)) != 0)
            {
                openedHandle = CallOpenIo(archiveFileName, mode);
                if (openedHandle != nullptr)
                {
                    if (fileRange.isValid != 0)
                    {
                        fileObj = reinterpret_cast<vox::FileLimited::Self *>(VoxAllocInternal(
                            0x14u,
                            0,
                            static_cast<int>(reinterpret_cast<uintptr_t>("F:/G4/G4_UP8Shop/lib/vox/src/vox_filesystem.cpp")),
                            static_cast<int>(reinterpret_cast<uintptr_t>("_OpenFile")),
                            243));
                        vox::FileLimited::Construct(fileObj, openedHandle, fullPath, fileRange.offset, fileRange.size);
                    }
                    else
                    {
                        fileObj = reinterpret_cast<vox::FileLimited::Self *>(VoxAllocInternal(
                            8u,
                            0,
                            static_cast<int>(reinterpret_cast<uintptr_t>("F:/G4/G4_UP8Shop/lib/vox/src/vox_filesystem.cpp")),
                            static_cast<int>(reinterpret_cast<uintptr_t>("_OpenFile")),
                            245));
                        // Original v1.8.2f behavior: passes archiveFileName (not fullPath) in fallback branch.
                        vox::FileInterface::Construct(fileObj, openedHandle, archiveFileName);
                    }
                }
            }
        }
    }

    if (openedHandle != nullptr && fileObj == nullptr)
        CallCloseIo(openedHandle);

    ReleaseVoxCowString(fullPath);
    return fileObj;
}
