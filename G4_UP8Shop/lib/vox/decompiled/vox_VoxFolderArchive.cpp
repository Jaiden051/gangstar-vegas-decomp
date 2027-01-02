#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_VoxFolderArchive.h"

#include <algorithm>
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

constexpr uint32_t kMurmurSeed1 = 0x1A7DAF1Cu;
constexpr uint32_t kMurmurSeed2 = 0x12B9B0A1u;
constexpr uint32_t kMurmurMul = 0x5BD1E995u; // 1540483477
constexpr size_t   kMaxCowStringLength = 0x3FFFFFFCu;
constexpr uint32_t kMaxArchiveEntries = 0x15555555u;

struct CowStringRep {
    uint32_t length;
    uint32_t capacity;
    int32_t  refCount;
};

struct VoxFolderArchiveValue {
    uint32_t hash1;       // +0x00
    uint32_t hash2;       // +0x04
    uint32_t pathOffset;  // +0x08
};

struct VoxFolderArchiveLayout {
    uint32_t               vtable;           // +0x00
    char                  *pathBufBegin;     // +0x04
    char                  *pathBufEnd;       // +0x08
    char                  *pathBufCap;       // +0x0C
    VoxFolderArchiveValue *entriesBegin;     // +0x10
    VoxFolderArchiveValue *entriesEnd;       // +0x14
    VoxFolderArchiveValue *entriesCap;       // +0x18
    char                  *folderPath;       // +0x1C (COW vox::string)
    char                  *archiveLabel;     // +0x20 (COW vox::string)
    uint8_t                includeFullPath;  // +0x24
    uint8_t                pad25[3];         // +0x25..+0x27
};

struct FileRangeLayout {
    uint8_t isValid;
    uint8_t pad[3];
    int32_t offset;
    int32_t size;
};

static_assert(sizeof(CowStringRep) == 12, "CowStringRep size mismatch");
static_assert(sizeof(VoxFolderArchiveValue) == 12, "VoxFolderArchiveValue size mismatch");
static_assert(sizeof(VoxFolderArchiveLayout) == 40, "VoxFolderArchiveLayout size mismatch");
static_assert(offsetof(VoxFolderArchiveLayout, entriesBegin) == 0x10, "entriesBegin offset mismatch");
static_assert(offsetof(VoxFolderArchiveLayout, folderPath) == 0x1C, "folderPath offset mismatch");
static_assert(offsetof(VoxFolderArchiveLayout, archiveLabel) == 0x20, "archiveLabel offset mismatch");
static_assert(offsetof(VoxFolderArchiveLayout, includeFullPath) == 0x24, "includeFullPath offset mismatch");

void *VoxInternalNew(size_t byteCount)
{
    return reinterpret_cast<void *>(VoxAllocInternal(
        byteCount,
        0,
        static_cast<int>(reinterpret_cast<uintptr_t>("../../../../../lib/vox/include/vox_memory.h")),
        static_cast<int>(reinterpret_cast<uintptr_t>("internal_new")),
        181));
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

        auto *newRep = reinterpret_cast<CowStringRep *>(VoxInternalNew(allocSize));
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

uint32_t ToLowerAsciiByte(uint8_t ch)
{
    if (static_cast<uint8_t>(ch - 'A') <= static_cast<uint8_t>('Z' - 'A'))
        return static_cast<uint32_t>(ch + 32u);
    return ch;
}

void ComputeDualCaseInsensitiveMurmurHash2(const char *str, size_t len, uint32_t &outHash1, uint32_t &outHash2)
{
    uint32_t h1 = static_cast<uint32_t>(len) ^ kMurmurSeed1;
    uint32_t h2 = static_cast<uint32_t>(len) ^ kMurmurSeed2;

    const auto *bytes = reinterpret_cast<const uint8_t *>(str);
    size_t remaining = len;
    while (remaining >= 4)
    {
        uint32_t k = ToLowerAsciiByte(bytes[0])
                   | (ToLowerAsciiByte(bytes[1]) << 8)
                   | (ToLowerAsciiByte(bytes[2]) << 16)
                   | (ToLowerAsciiByte(bytes[3]) << 24);
        k *= kMurmurMul;
        k ^= k >> 24;
        k *= kMurmurMul;

        h1 = (h1 * kMurmurMul) ^ k;
        h2 = (h2 * kMurmurMul) ^ k;

        bytes += 4;
        remaining -= 4;
    }

    switch (remaining)
    {
        case 3:
        {
            const uint32_t c2 = ToLowerAsciiByte(bytes[2]) << 16;
            h1 ^= c2;
            h2 ^= c2;
        }
            // fallthrough
        case 2:
        {
            const uint32_t c1 = ToLowerAsciiByte(bytes[1]) << 8;
            h1 ^= c1;
            h2 ^= c1;
        }
            // fallthrough
        case 1:
        {
            const uint32_t c0 = ToLowerAsciiByte(bytes[0]);
            h1 = (h1 ^ c0) * kMurmurMul;
            h2 = (h2 ^ c0) * kMurmurMul;
            break;
        }
        default:
            break;
    }

    h1 ^= h1 >> 13;
    h1 *= kMurmurMul;
    h1 ^= h1 >> 15;

    h2 ^= h2 >> 13;
    h2 *= kMurmurMul;
    h2 ^= h2 >> 15;

    outHash1 = h1;
    outHash2 = h2;
}

bool ArchiveValueLess(const VoxFolderArchiveValue &lhs, const VoxFolderArchiveValue &rhs)
{
    if (lhs.hash1 != rhs.hash1)
        return lhs.hash1 < rhs.hash1;
    return lhs.hash2 < rhs.hash2;
}

void ReservePathBuffer(VoxFolderArchiveLayout *archive, size_t newCap)
{
    const size_t currentCap = static_cast<size_t>(archive->pathBufCap - archive->pathBufBegin);
    if (newCap <= currentCap)
        return;

    const size_t currentSize = static_cast<size_t>(archive->pathBufEnd - archive->pathBufBegin);
    auto *newBuf = reinterpret_cast<char *>(VoxInternalNew(newCap));
    if (currentSize != 0)
        std::memcpy(newBuf, archive->pathBufBegin, currentSize);
    if (archive->pathBufBegin != nullptr)
        VoxFreeInternal(archive->pathBufBegin);

    archive->pathBufBegin = newBuf;
    archive->pathBufEnd = newBuf + currentSize;
    archive->pathBufCap = newBuf + newCap;
}

void AppendPathBytes(VoxFolderArchiveLayout *archive, const char *data, size_t len)
{
    if (len == 0)
        return;

    const size_t currentSize = static_cast<size_t>(archive->pathBufEnd - archive->pathBufBegin);
    const size_t currentCap = static_cast<size_t>(archive->pathBufCap - archive->pathBufBegin);
    if (currentSize + len > currentCap)
    {
        if (currentSize == 0xFFFFFFFFu)
            ThrowLengthError("vector::_M_insert_aux");
        size_t grownCap = (currentSize != 0) ? (2 * currentSize) : 1;
        if (grownCap < currentSize)
            grownCap = 0xFFFFFFFFu;
        if (grownCap < currentSize + len)
            grownCap = currentSize + len;
        ReservePathBuffer(archive, grownCap);
    }

    std::memcpy(archive->pathBufEnd, data, len);
    archive->pathBufEnd += len;
}

void AppendEntry(VoxFolderArchiveLayout *archive, const VoxFolderArchiveValue &entry)
{
    if (archive->entriesEnd == archive->entriesCap)
    {
        const size_t currentCount = static_cast<size_t>(archive->entriesEnd - archive->entriesBegin);
        size_t newCap = 1;
        if (currentCount != 0)
        {
            if (currentCount > kMaxArchiveEntries / 2)
                newCap = kMaxArchiveEntries;
            else
                newCap = currentCount * 2;
        }
        auto *newBuf = reinterpret_cast<VoxFolderArchiveValue *>(VoxInternalNew(newCap * sizeof(VoxFolderArchiveValue)));
        if (currentCount != 0)
            std::memcpy(newBuf, archive->entriesBegin, currentCount * sizeof(VoxFolderArchiveValue));
        if (archive->entriesBegin != nullptr)
            VoxFreeInternal(archive->entriesBegin);
        archive->entriesBegin = newBuf;
        archive->entriesEnd = newBuf + currentCount;
        archive->entriesCap = newBuf + newCap;
    }

    *archive->entriesEnd = entry;
    ++archive->entriesEnd;
}

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::VoxFolderArchive::getFileInfo  (binary VA: 0x100d650)
// Original: vox::VoxFolderArchive::getFileInfo
// ----------------------------------------------------------------------------
int vox::VoxFolderArchive::getFileInfo()
{
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxFolderArchive::getZipFileName  (binary VA: 0x100d660)
// Original: vox::VoxFolderArchive::getZipFileName
// ----------------------------------------------------------------------------
int vox::VoxFolderArchive::getZipFileName(vox::VoxFolderArchive::Self *self)
{
    const auto *archive = reinterpret_cast<const VoxFolderArchiveLayout *>(self);
    return static_cast<int>(reinterpret_cast<uintptr_t>(archive->folderPath));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxFolderArchive::getArchiveLabelName  (binary VA: 0x100d670)
// Original: vox::VoxFolderArchive::getArchiveLabelName
// ----------------------------------------------------------------------------
int vox::VoxFolderArchive::getArchiveLabelName(vox::VoxFolderArchive::Self *self)
{
    const auto *archive = reinterpret_cast<const VoxFolderArchiveLayout *>(self);
    return static_cast<int>(reinterpret_cast<uintptr_t>(archive->archiveLabel));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxFolderArchive::isValid  (binary VA: 0x100d680)
// Original: vox::VoxFolderArchive::isValid
// ----------------------------------------------------------------------------
int vox::VoxFolderArchive::isValid()
{
    return 1;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxFolderArchive::getFileCount  (binary VA: 0x100d690)
// Original: vox::VoxFolderArchive::getFileCount
// ----------------------------------------------------------------------------
int vox::VoxFolderArchive::getFileCount(vox::VoxFolderArchive::Self *self)
{
    const auto *archive = reinterpret_cast<const VoxFolderArchiveLayout *>(self);
    return static_cast<int>(archive->entriesEnd - archive->entriesBegin);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxFolderArchive::isVoxArchive  (binary VA: 0x100d6b0)
// Original: vox::VoxFolderArchive::isVoxArchive
// ----------------------------------------------------------------------------
int vox::VoxFolderArchive::isVoxArchive()
{
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxFolderArchive::Destroy  (binary VA: 0x100d6c0)
// Original: vox::VoxFolderArchive::~VoxFolderArchive
// ----------------------------------------------------------------------------
void vox::VoxFolderArchive::Destroy(vox::VoxFolderArchive::Self *self)
{
    auto *archive = reinterpret_cast<VoxFolderArchiveLayout *>(self);
    archive->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208D768));

    ReleaseVoxCowString(archive->archiveLabel);
    ReleaseVoxCowString(archive->folderPath);

    if (archive->entriesBegin != nullptr)
        VoxFreeInternal(archive->entriesBegin);
    if (archive->pathBufBegin != nullptr)
        VoxFreeInternal(archive->pathBufBegin);

    archive->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208D728));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxFolderArchive::Destroy_ea100d770  (binary VA: 0x100d770)
// Original: vox::VoxFolderArchive::~VoxFolderArchive
// ----------------------------------------------------------------------------
void vox::VoxFolderArchive::Destroy_ea100d770(vox::VoxFolderArchive::Self *self)
{
    vox::VoxFolderArchive::Destroy(self);
    opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxFolderArchive::getFilenameWithoutPath  (binary VA: 0x100d7b0)
// Original: vox::VoxFolderArchive::getFilenameWithoutPath
// ----------------------------------------------------------------------------
vox::VoxFolderArchive::Self *vox::VoxFolderArchive::getFilenameWithoutPath(vox::VoxFolderArchive::Self *pathSelf)
{
    const char *path = reinterpret_cast<const char *>(pathSelf);
    const char *cursor = path + std::strlen(path);

    while (cursor != path && *cursor != '/' && *cursor != '\\')
        --cursor;

    if ((*cursor == '/' || *cursor == '\\') && cursor != path)
        return reinterpret_cast<vox::VoxFolderArchive::Self *>(const_cast<char *>(cursor + 1));
    return reinterpret_cast<vox::VoxFolderArchive::Self *>(const_cast<char *>(cursor));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxFolderArchive::getFileInfo  (binary VA: 0x100d810)
// Original: vox::VoxFolderArchive::getFileInfo
// ----------------------------------------------------------------------------
int vox::VoxFolderArchive::getFileInfo(
    vox::VoxFolderArchive::Self *self,
    vox::VoxFolderArchive::Self *filePathSelf,
    const char **outFullPath,
    vox::FileArchive::FileRange::Self *outRange)
{
    auto *archive = reinterpret_cast<VoxFolderArchiveLayout *>(self);
    if (archive->includeFullPath == 0)
        filePathSelf = vox::VoxFolderArchive::getFilenameWithoutPath(filePathSelf);

    const char *key = reinterpret_cast<const char *>(filePathSelf);
    uint32_t targetHash1 = 0;
    uint32_t targetHash2 = 0;
    ComputeDualCaseInsensitiveMurmurHash2(key, std::strlen(key), targetHash1, targetHash2);

    const int count = static_cast<int>(archive->entriesEnd - archive->entriesBegin);
    if (count == 0)
        return 0;

    int lo = 0;
    int hi = count;
    while (lo != hi)
    {
        const int mid = (lo + hi) >> 1;
        const VoxFolderArchiveValue &entry = archive->entriesBegin[mid];
        if (entry.hash1 > targetHash1 || (entry.hash1 == targetHash1 && entry.hash2 > targetHash2))
        {
            hi = mid;
        }
        else if (entry.hash1 < targetHash1 || entry.hash2 < targetHash2)
        {
            lo = mid + 1;
        }
        else
        {
            if (archive->pathBufBegin == archive->pathBufEnd)
                return 0;

            *outFullPath = archive->pathBufBegin + entry.pathOffset;
            FileRangeLayout emptyRange{};
            vox::FileArchive::FileRange::Construct(
                reinterpret_cast<vox::FileArchive::FileRange::Self *>(&emptyRange));
            std::memcpy(outRange, &emptyRange, sizeof(FileRangeLayout));
            return 1;
        }
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxFolderArchive::Construct  (binary VA: 0x100db10)
// Original: vox::VoxFolderArchive::VoxFolderArchive
// ----------------------------------------------------------------------------
vox::VoxFolderArchive::Self *vox::VoxFolderArchive::Construct(
    vox::VoxFolderArchive::Self *self,
    const char *folderPath,
    unsigned int fileCount,
    const char **fileList,
    bool includeFullPath,
    const char *archiveLabel)
{
    auto *archive = reinterpret_cast<VoxFolderArchiveLayout *>(self);
    archive->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208D768));
    archive->pathBufBegin = nullptr;
    archive->pathBufEnd = nullptr;
    archive->pathBufCap = nullptr;
    archive->entriesBegin = nullptr;
    archive->entriesEnd = nullptr;
    archive->entriesCap = nullptr;
    archive->folderPath = reinterpret_cast<char *>(byte_20E1FB4);
    archive->archiveLabel = reinterpret_cast<char *>(byte_20E1FB4);

    AssignVoxCowString(&archive->folderPath, folderPath);
    char *lastResult = AssignVoxCowString(&archive->archiveLabel, archiveLabel);
    archive->includeFullPath = includeFullPath ? 1 : 0;

    if (fileList == nullptr || fileCount == 0 || folderPath == nullptr)
        return reinterpret_cast<vox::VoxFolderArchive::Self *>(lastResult);

    if (fileCount > kMaxArchiveEntries)
        ThrowLengthError("vector::reserve");

    const size_t currentEntryCap = static_cast<size_t>(archive->entriesCap - archive->entriesBegin);
    if (fileCount > currentEntryCap)
    {
        const size_t currentEntryCount = static_cast<size_t>(archive->entriesEnd - archive->entriesBegin);
        auto *newEntries = reinterpret_cast<VoxFolderArchiveValue *>(
            VoxInternalNew(static_cast<size_t>(fileCount) * sizeof(VoxFolderArchiveValue)));
        if (currentEntryCount != 0)
            std::memcpy(newEntries, archive->entriesBegin, currentEntryCount * sizeof(VoxFolderArchiveValue));
        if (archive->entriesBegin != nullptr)
            VoxFreeInternal(archive->entriesBegin);
        archive->entriesBegin = newEntries;
        archive->entriesEnd = newEntries + currentEntryCount;
        archive->entriesCap = newEntries + fileCount;
    }

    const size_t folderLen = std::strlen(folderPath);
    const bool needsSlash = (folderLen == 0) || (folderPath[folderLen - 1] != '\\' && folderPath[folderLen - 1] != '/');
    const size_t prefixLen = folderLen + (needsSlash ? 1u : 0u);

    size_t totalPathBytes = static_cast<size_t>(fileCount) * (prefixLen + 1u);
    for (int i = 0; i < static_cast<int>(fileCount); ++i)
    {
        if (fileList[i] != nullptr)
            totalPathBytes += std::strlen(fileList[i]);
    }
    ReservePathBuffer(archive, totalPathBytes);

    for (int i = 0; i < static_cast<int>(fileCount); ++i)
    {
        const char *fileName = fileList[i];
        if (fileName == nullptr)
            continue;

        const size_t fileNameLen = std::strlen(fileName);
        const uint32_t entryPathOffset = static_cast<uint32_t>(archive->pathBufEnd - archive->pathBufBegin);

        AppendPathBytes(archive, folderPath, folderLen);
        if (needsSlash)
        {
            const char slash = '/';
            AppendPathBytes(archive, &slash, 1);
        }
        AppendPathBytes(archive, fileName, fileNameLen);
        const char nul = '\0';
        AppendPathBytes(archive, &nul, 1);

        const char *hashKey = fileName;
        size_t hashKeyLen = fileNameLen;
        if (archive->includeFullPath == 0)
        {
            hashKey = reinterpret_cast<const char *>(
                vox::VoxFolderArchive::getFilenameWithoutPath(
                    reinterpret_cast<vox::VoxFolderArchive::Self *>(const_cast<char *>(fileName))));
            hashKeyLen = std::strlen(hashKey);
        }

        VoxFolderArchiveValue entry{};
        ComputeDualCaseInsensitiveMurmurHash2(hashKey, hashKeyLen, entry.hash1, entry.hash2);
        entry.pathOffset = entryPathOffset;
        AppendEntry(archive, entry);
    }

    if (archive->entriesBegin != archive->entriesEnd)
        std::sort(archive->entriesBegin, archive->entriesEnd, ArchiveValueLess);

    return self;
}

// ----------------------------------------------------------------------------
// Function: VoxFolderArchive_UnguardedPartitionPivot  (binary VA: 0x100f680)
// Original: std::__unguarded_partition_pivot<__normal_iterator<VoxFolderArchiveValue*>>
// ----------------------------------------------------------------------------
extern "C" uint32_t **VoxFolderArchive_UnguardedPartitionPivot(uint32_t **outPivot, uint32_t *firstPtr, uint32_t *lastPtr)
{
    // SysV sret iterator return: writes partitioned iterator to *outPivot and returns outPivot.
    auto *first = reinterpret_cast<VoxFolderArchiveValue *>(firstPtr);
    auto *last = reinterpret_cast<VoxFolderArchiveValue *>(lastPtr);
    VoxFolderArchiveValue *mid = first + ((last - first) / 2);
    VoxFolderArchiveValue *back = last - 1;

    // Median-of-three pivot selection placed at *first (matches GNU libstdc++ __move_median_first).
    if (ArchiveValueLess(*first, *mid))
    {
        if (ArchiveValueLess(*mid, *back))
            std::swap(*first, *mid);
        else if (ArchiveValueLess(*first, *back))
            std::swap(*first, *back);
    }
    else if (ArchiveValueLess(*first, *back))
    {
        // *first is already the median.
    }
    else if (ArchiveValueLess(*mid, *back))
    {
        std::swap(*first, *back);
    }
    else
    {
        std::swap(*first, *mid);
    }

    // Hoare-style unguarded partition around pivot *first.
    VoxFolderArchiveValue *left = first + 1;
    VoxFolderArchiveValue *right = last;
    while (true)
    {
        while (ArchiveValueLess(*left, *first))
            ++left;
        --right;
        while (ArchiveValueLess(*first, *right))
            --right;
        if (right <= left)
            break;
        std::swap(*left, *right);
        ++left;
    }

    *outPivot = reinterpret_cast<uint32_t *>(left);
    return outPivot;
}
