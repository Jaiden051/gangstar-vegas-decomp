#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_CZipReader.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

constexpr int      kSeekSet = 0;
constexpr int      kSeekCur = 1;
constexpr int      kVtableFileRead = 8;
constexpr int      kVtableFileSeek = 12;
constexpr int      kVtableFileTell = 16;
constexpr int      kVtableFileGetPath = 24;
constexpr size_t   kMaxCowStringLength = 0x3FFFFFFCu;

constexpr uint32_t kZipLocalHeaderSigStandard = 0x04034B50u; // "PK\x03\x04" (67324752)
constexpr uint32_t kZipLocalHeaderSigVox = 0x05044B51u;      // Gameloft custom zip signature (84167761)
constexpr uint16_t kZipFlagDataDescriptor = 0x0008u;

struct CowStringRep {
    uint32_t length;
    uint32_t capacity;
    int32_t  refCount;
};

struct FileRangeLayout {
    uint8_t isValid;
    uint8_t pad[3];
    int32_t offset;
    int32_t size;
};

struct SZipFileEntry {
    char    *zipFileName;        // +0x00 (COW vox::string)
    char    *simpleFileName;     // +0x04 (COW vox::string)
    char    *path;               // +0x08 (COW vox::string)
    int32_t  fileDataPos;        // +0x0C
    uint32_t sig;                // +0x10
    uint16_t versionNeeded;      // +0x14
    uint16_t bitFlag;            // +0x16
    uint16_t compressionMethod;  // +0x18
    uint16_t modTime;            // +0x1A
    uint16_t modDate;            // +0x1C
    uint16_t pad1E;              // +0x1E
    uint32_t crc32;              // +0x20
    uint32_t compressedSize;     // +0x24
    uint32_t uncompressedSize;   // +0x28
    int16_t  filenameLen;        // +0x2C
    int16_t  extraLen;           // +0x2E
};

struct ZipTreeNode {
    uint32_t      color;   // +0x00
    ZipTreeNode  *parent;  // +0x04
    ZipTreeNode  *left;    // +0x08
    ZipTreeNode  *right;   // +0x0C
    char         *key;     // +0x10 (COW vox::string)
    SZipFileEntry value;   // +0x14..+0x43
};

struct ZipEntryTree {
    uint32_t     comparatorPad;  // +0x00
    uint32_t     headerColor;    // +0x04
    ZipTreeNode *root;           // +0x08
    ZipTreeNode *leftmost;       // +0x0C
    ZipTreeNode *rightmost;      // +0x10
    uint32_t     nodeCount;      // +0x14
};

struct CZipReaderLayout {
    uint32_t                  vtable;            // +0x00
    vox::FileInterface::Self *file;              // +0x04
    char                     *zipFileName;       // +0x08 (COW vox::string)
    char                     *archiveLabelName;  // +0x0C (COW vox::string)
    FileRangeLayout           baseRange;         // +0x10..+0x1B
    uint8_t                   ignoreCase;        // +0x1C
    uint8_t                   ignorePath;        // +0x1D
    uint8_t                   pad1E[2];          // +0x1E..+0x1F
    ZipEntryTree              fileMap;           // +0x20..+0x37
    uint8_t                   isValid;           // +0x38
    uint8_t                   hasZipTable;       // +0x39
    uint8_t                   pad3A[2];          // +0x3A..+0x3B
};

static_assert(sizeof(SZipFileEntry) == 48, "SZipFileEntry size mismatch");
static_assert(offsetof(SZipFileEntry, fileDataPos) == 0x0C, "SZipFileEntry::fileDataPos offset mismatch");
static_assert(offsetof(SZipFileEntry, compressionMethod) == 0x18, "SZipFileEntry::compressionMethod offset mismatch");
static_assert(offsetof(SZipFileEntry, uncompressedSize) == 0x28, "SZipFileEntry::uncompressedSize offset mismatch");
static_assert(offsetof(SZipFileEntry, filenameLen) == 0x2C, "SZipFileEntry::filenameLen offset mismatch");
static_assert(offsetof(ZipTreeNode, key) == 0x10, "ZipTreeNode::key offset mismatch");
static_assert(offsetof(ZipTreeNode, value) == 0x14, "ZipTreeNode::value offset mismatch");
static_assert(sizeof(CZipReaderLayout) == 60, "CZipReaderLayout size mismatch");
static_assert(offsetof(CZipReaderLayout, ignoreCase) == 0x1C, "ignoreCase offset mismatch");
static_assert(offsetof(CZipReaderLayout, fileMap) == 0x20, "fileMap offset mismatch");
static_assert(offsetof(CZipReaderLayout, isValid) == 0x38, "isValid offset mismatch");

void *VoxInternalNew(size_t byteCount)
{
    return reinterpret_cast<void *>(VoxAllocInternal(
        byteCount,
        0,
        static_cast<int>(reinterpret_cast<uintptr_t>("../../../../../lib/vox/include/vox_memory.h")),
        static_cast<int>(reinterpret_cast<uintptr_t>("internal_new")),
        181));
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

char *CreateVoxCowString(const char *src, size_t len)
{
    if (len == 0)
        return reinterpret_cast<char *>(byte_20E1FB4);

    if (len > kMaxCowStringLength)
        sub_1900180(const_cast<char *>("basic_string::_S_create"));

    size_t cap = len;
    if (cap + 29 > 0x1000)
    {
        const size_t rounded = cap + 4096u - ((cap + 29u) & 0xFFFu);
        cap = (rounded <= kMaxCowStringLength) ? rounded : kMaxCowStringLength;
    }

    auto *rep = reinterpret_cast<CowStringRep *>(VoxInternalNew(cap + sizeof(CowStringRep) + 1));
    rep->length = static_cast<uint32_t>(len);
    rep->capacity = static_cast<uint32_t>(cap);
    rep->refCount = 0;

    char *data = reinterpret_cast<char *>(rep + 1);
    if (len == 1)
        data[0] = src[0];
    else
        std::memcpy(data, src, len);
    data[len] = '\0';
    return data;
}

void MakeVoxCowStringUnique(char **stringSlot)
{
    char *data = *stringSlot;
    CowStringRep *rep = GetStringRep(data);
    if (rep == reinterpret_cast<CowStringRep *>(g4_empty_rep_vox))
        return;

    if (rep->refCount > 0)
    {
        char *copy = CreateVoxCowString(data, rep->length);
        ReleaseVoxCowString(data);
        *stringSlot = copy;
        rep = GetStringRep(copy);
    }
    rep->refCount = -1;
}

void AssignVoxCowStringFromCStr(char **stringSlot, const char *src, size_t len)
{
    if (len > kMaxCowStringLength)
        sub_1900180(const_cast<char *>("basic_string::assign"));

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
        SetStringLengthSharable(*stringSlot, len);
        return;
    }

    const size_t oldCap = rep->capacity;
    size_t targetCap = len;
    bool needsRealloc = (rep->refCount > 0);
    if (len > oldCap)
    {
        targetCap = (len >= 2 * oldCap) ? len : (2 * oldCap);
        needsRealloc = true;
    }

    if (needsRealloc)
    {
        if (targetCap + 29 > 0x1000 && targetCap > oldCap)
        {
            const size_t rounded = targetCap + 4096u - ((targetCap + 29u) & 0xFFFu);
            targetCap = (rounded <= kMaxCowStringLength) ? rounded : kMaxCowStringLength;
        }

        auto *newRep = reinterpret_cast<CowStringRep *>(VoxInternalNew(targetCap + sizeof(CowStringRep) + 1));
        newRep->capacity = static_cast<uint32_t>(targetCap);
        newRep->refCount = 0;

        ReleaseVoxCowString(data);
        data = reinterpret_cast<char *>(newRep + 1);
        *stringSlot = data;
    }

    SetStringLengthSharable(data, len);
    if (len != 0)
    {
        if (len == 1)
            *data = *src;
        else
            std::memcpy(data, src, len);
    }
}

void AssignVoxCowStringFromSlot(char **dstSlot, char *srcData)
{
    if (GetStringRep(srcData) == GetStringRep(*dstSlot))
        return;

    char *newData = srcData;
    CowStringRep *srcRep = GetStringRep(srcData);
    if (srcRep->refCount < 0)
    {
        newData = CreateVoxCowString(srcData, srcRep->length);
    }
    else if (srcRep != reinterpret_cast<CowStringRep *>(g4_empty_rep_vox))
    {
        __sync_add_and_fetch(&srcRep->refCount, 1);
    }

    ReleaseVoxCowString(*dstSlot);
    *dstSlot = newData;
}

void ClearVoxCowString(char **stringSlot)
{
    char *data = *stringSlot;
    CowStringRep *rep = GetStringRep(data);
    if (rep->refCount > 0)
    {
        auto *newRep = reinterpret_cast<CowStringRep *>(VoxInternalNew(sizeof(CowStringRep) + 1));
        newRep->capacity = 0;
        newRep->refCount = 0;
        ReleaseVoxCowString(data);
        data = reinterpret_cast<char *>(newRep + 1);
        *stringSlot = data;
        rep = newRep;
    }
    if (rep != reinterpret_cast<CowStringRep *>(g4_empty_rep_vox))
    {
        rep->refCount = 0;
        rep->length = 0;
        data[0] = '\0';
    }
}

void LowercaseVoxCowStringInPlace(char **stringSlot)
{
    const uint32_t len = GetStringRep(*stringSlot)->length;
    if (len == 0)
        return;

    MakeVoxCowStringUnique(stringSlot);
    char *data = *stringSlot;
    for (uint32_t i = 0; i < len; ++i)
    {
        uint8_t ch = static_cast<uint8_t>(data[i]);
        if (static_cast<uint8_t>(ch - 'A') <= static_cast<uint8_t>('Z' - 'A'))
            data[i] = static_cast<char>(ch + 32u);
    }
}

int CompareVoxCowStrings(const char *lhs, const char *rhs)
{
    const uint32_t lhsLen = GetStringRep(const_cast<char *>(lhs))->length;
    const uint32_t rhsLen = GetStringRep(const_cast<char *>(rhs))->length;
    const size_t minLen = (lhsLen < rhsLen) ? lhsLen : rhsLen;
    const int cmp = std::memcmp(lhs, rhs, minLen);
    if (cmp != 0)
        return cmp;
    return static_cast<int>(lhsLen) - static_cast<int>(rhsLen);
}

void CopyZipEntryIntoMap(CZipReaderLayout *reader, const SZipFileEntry &entry)
{
    auto *dstEntry = reinterpret_cast<SZipFileEntry *>(
        static_cast<uintptr_t>(sub_1011F90(
            reinterpret_cast<uint32_t *>(&reader->fileMap),
            reinterpret_cast<uint32_t *>(const_cast<char **>(&entry.simpleFileName)))));

    AssignVoxCowStringFromSlot(&dstEntry->zipFileName, entry.zipFileName);
    AssignVoxCowStringFromSlot(&dstEntry->simpleFileName, entry.simpleFileName);
    AssignVoxCowStringFromSlot(&dstEntry->path, entry.path);
    std::memcpy(&dstEntry->fileDataPos, &entry.fileDataPos, 36);
}

void DestroyLocalZipEntry(SZipFileEntry &entry)
{
    ReleaseVoxCowString(entry.path);
    ReleaseVoxCowString(entry.simpleFileName);
    ReleaseVoxCowString(entry.zipFileName);
}

uint16_t ReadLE16(const uint8_t *p)
{
    return static_cast<uint16_t>(static_cast<uint16_t>(p[0]) | (static_cast<uint16_t>(p[1]) << 8));
}

uint32_t ReadLE32(const uint8_t *p)
{
    return static_cast<uint32_t>(p[0])
         | (static_cast<uint32_t>(p[1]) << 8)
         | (static_cast<uint32_t>(p[2]) << 16)
         | (static_cast<uint32_t>(p[3]) << 24);
}

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::CZipReader::getFileCount  (binary VA: 0x10117c0)
// Original: vox::CZipReader::getFileCount
// ----------------------------------------------------------------------------
int vox::CZipReader::getFileCount(vox::CZipReader::Self *self)
{
    return static_cast<int>(reinterpret_cast<const CZipReaderLayout *>(self)->fileMap.nodeCount);
}

// ----------------------------------------------------------------------------
// Function: vox::CZipReader::getZipFileName  (binary VA: 0x10117d0)
// Original: vox::CZipReader::getZipFileName
// ----------------------------------------------------------------------------
int vox::CZipReader::getZipFileName(vox::CZipReader::Self *self)
{
    return static_cast<int>(reinterpret_cast<uintptr_t>(
        reinterpret_cast<const CZipReaderLayout *>(self)->zipFileName));
}

// ----------------------------------------------------------------------------
// Function: vox::CZipReader::getArchiveLabelName  (binary VA: 0x10117e0)
// Original: vox::CZipReader::getArchiveLabelName
// ----------------------------------------------------------------------------
int vox::CZipReader::getArchiveLabelName(vox::CZipReader::Self *self)
{
    return static_cast<int>(reinterpret_cast<uintptr_t>(
        reinterpret_cast<const CZipReaderLayout *>(self)->archiveLabelName));
}

// ----------------------------------------------------------------------------
// Function: vox::CZipReader::extractFilename  (binary VA: 0x1012c30)
// Original: vox::CZipReader::extractFilename
// ----------------------------------------------------------------------------
void vox::CZipReader::extractFilename(int selfAddr, int entryAddr)
{
    auto *reader = reinterpret_cast<const CZipReaderLayout *>(static_cast<uintptr_t>(static_cast<uint32_t>(selfAddr)));
    auto *entry = reinterpret_cast<SZipFileEntry *>(static_cast<uintptr_t>(static_cast<uint32_t>(entryAddr)));

    if (entry->filenameLen == 0)
        return;

    if (reader->ignoreCase != 0)
        LowercaseVoxCowStringInPlace(&entry->zipFileName);

    const char *fullName = entry->zipFileName;
    const char *cursor = fullName + entry->filenameLen;
    while (cursor != fullName && *cursor != '/')
        --cursor;

    bool hasDirectory = false;
    if (*cursor == '/' && cursor != fullName)
    {
        ++cursor;
        hasDirectory = true;
    }

    AssignVoxCowStringFromCStr(&entry->simpleFileName, cursor, std::strlen(cursor));
    ClearVoxCowString(&entry->path);

    if (hasDirectory)
    {
        const size_t fullLen = GetStringRep(entry->zipFileName)->length;
        size_t dirLen = static_cast<size_t>(cursor - entry->zipFileName);
        if (dirLen > fullLen)
            dirLen = fullLen;

        char *dirCopy = CreateVoxCowString(entry->zipFileName, dirLen);
        AssignVoxCowStringFromSlot(&entry->path, dirCopy);
        ReleaseVoxCowString(dirCopy);
    }

    if (reader->ignorePath == 0)
        AssignVoxCowStringFromSlot(&entry->simpleFileName, entry->zipFileName);
}

// ----------------------------------------------------------------------------
// Function: vox::CZipReader::scanLocalHeader  (binary VA: 0x10137e0)
// Original: vox::CZipReader::scanLocalHeader
// ----------------------------------------------------------------------------
bool vox::CZipReader::scanLocalHeader(vox::CZipReader::Self *self)
{
    auto *reader = reinterpret_cast<CZipReaderLayout *>(self);

    SZipFileEntry entry{};
    entry.zipFileName = reinterpret_cast<char *>(byte_20E1FB4);
    entry.simpleFileName = reinterpret_cast<char *>(byte_20E1FB4);
    entry.path = reinterpret_cast<char *>(byte_20E1FB4);

    uint8_t header[30]{};
    G4_VCALL<int>(reader->file, kVtableFileRead, header, 30, 1);

    entry.sig = ReadLE32(header + 0);
    entry.versionNeeded = ReadLE16(header + 4);
    entry.bitFlag = ReadLE16(header + 6);
    entry.compressionMethod = ReadLE16(header + 8);
    entry.modTime = ReadLE16(header + 10);
    entry.modDate = ReadLE16(header + 12);
    entry.crc32 = ReadLE32(header + 14);
    entry.compressedSize = ReadLE32(header + 18);
    entry.uncompressedSize = ReadLE32(header + 22);
    entry.filenameLen = static_cast<int16_t>(ReadLE16(header + 26));
    entry.extraLen = static_cast<int16_t>(ReadLE16(header + 28));

    bool success = false;
    if (entry.sig == kZipLocalHeaderSigVox || entry.sig == kZipLocalHeaderSigStandard)
    {
        char nameBuf[1036];
        G4_VCALL<int>(reader->file, kVtableFileRead, nameBuf, static_cast<int>(entry.filenameLen), 1);
        nameBuf[entry.filenameLen] = '\0';

        AssignVoxCowStringFromCStr(&entry.zipFileName, nameBuf, std::strlen(nameBuf));
        vox::CZipReader::extractFilename(
            static_cast<int>(reinterpret_cast<uintptr_t>(self)),
            static_cast<int>(reinterpret_cast<uintptr_t>(&entry)));

        if (entry.extraLen != 0)
            G4_VCALL<int>(reader->file, kVtableFileSeek, static_cast<int>(entry.extraLen), kSeekCur);

        if ((entry.bitFlag & kZipFlagDataDescriptor) != 0)
        {
            uint8_t descriptor[12]{};
            G4_VCALL<int>(reader->file, kVtableFileRead, descriptor, 12, 1);
            entry.crc32 = ReadLE32(descriptor + 0);
            entry.compressedSize = ReadLE32(descriptor + 4);
            entry.uncompressedSize = ReadLE32(descriptor + 8);
        }

        entry.fileDataPos = G4_VCALL<int>(reader->file, kVtableFileTell);
        G4_VCALL<int>(reader->file, kVtableFileSeek, static_cast<int>(entry.compressedSize), kSeekCur);

        CopyZipEntryIntoMap(reader, entry);
        success = true;
    }

    DestroyLocalZipEntry(entry);
    return success;
}

// ----------------------------------------------------------------------------
// Function: vox::CZipReader::deletePathFromFilename  (binary VA: 0x10144c0)
// Original: vox::CZipReader::deletePathFromFilename
// ----------------------------------------------------------------------------
uint8_t *vox::CZipReader::deletePathFromFilename(vox::CZipReader::Self *self, uint8_t **fileNameSlot)
{
    (void)self;
    auto **strSlot = reinterpret_cast<char **>(fileNameSlot);
    char *begin = *strSlot;
    char *end = begin + GetStringRep(begin)->length;
    char *cursor = end;

    while (cursor != begin && *cursor != '/' && *cursor != '\\')
        --cursor;

    if (cursor == begin || (*cursor != '/' && *cursor != '\\'))
        return reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(static_cast<uint8_t>(*cursor)));

    const char *baseName = cursor + 1;
    AssignVoxCowStringFromCStr(strSlot, baseName, std::strlen(baseName));
    return reinterpret_cast<uint8_t *>(*strSlot);
}

// ----------------------------------------------------------------------------
// Function: vox::CZipReader::getFileInfo  (binary VA: 0x1014770)
// Original: vox::CZipReader::getFileInfo
// ----------------------------------------------------------------------------
int vox::CZipReader::getFileInfo(vox::CZipReader::Self *self, char *fileName, int *outOffset, int *outSize)
{
    if (fileName == nullptr)
        sub_18FFFD0("basic_string::_S_construct null not valid");

    auto *reader = reinterpret_cast<CZipReaderLayout *>(self);
    char *lookupKey = CreateVoxCowString(fileName, std::strlen(fileName));

    FileRangeLayout fileRange{};
    vox::FileArchive::FileRange::Construct(reinterpret_cast<vox::FileArchive::FileRange::Self *>(&fileRange));

    if (reader->ignorePath != 0)
        vox::CZipReader::deletePathFromFilename(self, reinterpret_cast<uint8_t **>(&lookupKey));

    if (reader->ignoreCase != 0)
        LowercaseVoxCowStringInPlace(&lookupKey);

    int found = 0;
    ZipTreeNode *node = reader->fileMap.root;
    auto *headerNode = reinterpret_cast<ZipTreeNode *>(&reader->fileMap.headerColor);
    ZipTreeNode *lowerBound = headerNode;

    while (node != nullptr)
    {
        if (CompareVoxCowStrings(node->key, lookupKey) >= 0)
        {
            lowerBound = node;
            node = node->left;
        }
        else
        {
            node = node->right;
        }
    }

    if (lowerBound != headerNode &&
        CompareVoxCowStrings(lookupKey, lowerBound->key) >= 0 &&
        lowerBound->value.compressionMethod == 0)
    {
        fileRange = reader->baseRange;
        const uint64_t packed =
            (static_cast<uint64_t>(static_cast<uint32_t>(lowerBound->value.fileDataPos)) << 32) |
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&fileRange));
        vox::FileArchive::FileRange::Subset(
            static_cast<int64_t>(packed),
            static_cast<int>(lowerBound->value.uncompressedSize));

        *outOffset = fileRange.offset;
        *outSize = fileRange.size;
        found = 1;
    }

    ReleaseVoxCowString(lookupKey);
    return found;
}

// ----------------------------------------------------------------------------
// Function: vox::CZipReader::ImportHeader  (binary VA: 0x1014ea0)
// Original: vox::CZipReader::ImportHeader
// ----------------------------------------------------------------------------
int vox::CZipReader::ImportHeader(vox::CZipReader::Self *self, vox::ZipTableSerializer::Self *serializer)
{
    auto *reader = reinterpret_cast<CZipReaderLayout *>(self);

    SZipFileEntry entry{};
    entry.zipFileName = reinterpret_cast<char *>(byte_20E1FB4);
    entry.simpleFileName = reinterpret_cast<char *>(byte_20E1FB4);
    entry.path = reinterpret_cast<char *>(byte_20E1FB4);

    int success = 0;
    if (vox::ZipTableSerializer::GetStatus(serializer) == 0)
    {
        int entryCount = 0;
        vox::ZipTableSerializer::ReadInt(serializer, &entryCount);

        for (int i = 0; i < entryCount; ++i)
        {
            int nameLen = 0;
            vox::ZipTableSerializer::ReadInt(serializer, &nameLen);
            if (nameLen > 1023)
                break;

            vox::ZipTableSerializer::Read(serializer, byte_20E2080, static_cast<unsigned int>(nameLen));
            byte_20E2080[nameLen] = '\0';

            const char *nameStr = reinterpret_cast<const char *>(byte_20E2080);
            AssignVoxCowStringFromCStr(&entry.zipFileName, nameStr, std::strlen(nameStr));

            vox::ZipTableSerializer::ReadInt(serializer, &entry.fileDataPos);
            entry.sig = kZipLocalHeaderSigVox;
            entry.versionNeeded = 0xFFFFu;

            int16_t tmpShort = 0;
            vox::ZipTableSerializer::ReadShort(serializer, &tmpShort);
            entry.bitFlag = static_cast<uint16_t>(tmpShort);
            vox::ZipTableSerializer::ReadShort(serializer, &tmpShort);
            entry.compressionMethod = static_cast<uint16_t>(tmpShort);
            entry.modTime = 0xFFFFu;
            entry.modDate = 0xFFFFu;
            entry.crc32 = 0xFFFFFFFFu;

            int tmpInt = 0;
            vox::ZipTableSerializer::ReadInt(serializer, &tmpInt);
            entry.compressedSize = static_cast<uint32_t>(tmpInt);
            vox::ZipTableSerializer::ReadInt(serializer, &tmpInt);
            entry.uncompressedSize = static_cast<uint32_t>(tmpInt);
            entry.filenameLen = static_cast<int16_t>(nameLen);

            vox::ZipTableSerializer::ReadShort(serializer, &tmpShort);
            entry.extraLen = tmpShort;

            vox::CZipReader::extractFilename(
                static_cast<int>(reinterpret_cast<uintptr_t>(self)),
                static_cast<int>(reinterpret_cast<uintptr_t>(&entry)));
            CopyZipEntryIntoMap(reader, entry);
        }
        success = 1;
    }

    DestroyLocalZipEntry(entry);
    return success;
}

// ----------------------------------------------------------------------------
// Function: vox::CZipReader::Construct  (binary VA: 0x1015930)
// Original: vox::CZipReader::CZipReader
// ----------------------------------------------------------------------------
void vox::CZipReader::Construct(
    vox::CZipReader::Self *self,
    vox::FileInterface::Self *file,
    vox::FileArchive::FileRange::Self *rangeArg,
    bool ignoreCase,
    bool ignorePath,
    char *archiveLabel)
{
    auto *reader = reinterpret_cast<CZipReaderLayout *>(self);
    reader->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208D828));
    reader->file = file;
    reader->zipFileName = reinterpret_cast<char *>(byte_20E1FB4);

    if (archiveLabel == nullptr)
        sub_18FFFD0("basic_string::_S_construct null not valid");

    reader->archiveLabelName = CreateVoxCowString(archiveLabel, std::strlen(archiveLabel));
    std::memcpy(&reader->baseRange, rangeArg, sizeof(FileRangeLayout));

    reader->ignoreCase = ignoreCase ? 1 : 0;
    reader->ignorePath = ignorePath ? 1 : 0;
    reader->fileMap.headerColor = 0;
    reader->fileMap.root = nullptr;
    auto *headerNode = reinterpret_cast<ZipTreeNode *>(&reader->fileMap.headerColor);
    reader->fileMap.leftmost = headerNode;
    reader->fileMap.rightmost = headerNode;
    reader->fileMap.nodeCount = 0;
    reader->isValid = 0;
    reader->hasZipTable = 0;

    alignas(4) uint8_t serializerStorage[32]{};
    auto *serializer = reinterpret_cast<vox::ZipTableSerializer::Self *>(serializerStorage);
    vox::ZipTableSerializer::Construct(serializer, reader->file);

    const int status = vox::ZipTableSerializer::GetStatus(serializer);
    if (status == 0)
    {
        reader->hasZipTable = 1;
        if (static_cast<uint8_t>(vox::CZipReader::ImportHeader(self, serializer)) != 0)
        {
            const char *filePath = reinterpret_cast<const char *>(
                static_cast<uintptr_t>(vox::ZipTableSerializer::GetFilePath(serializer)));
            g4_std::basic_string_char_char_traits_char_vo_fb0ee3::opAssign(
                reinterpret_cast<void **>(&reader->zipFileName),
                const_cast<char *>(filePath));
            reader->isValid = 1;
        }
        G4_VCALL<int>(reader->file, kVtableFileSeek, 0, kSeekSet);
    }
    else if (status == 1)
    {
        G4_VCALL<int>(reader->file, kVtableFileSeek, 0, kSeekSet);
        reader->isValid = 1;
        const char *filePath = G4_VCALL<const char *>(reader->file, kVtableFileGetPath);
        g4_std::basic_string_char_char_traits_char_vo_fb0ee3::opAssign(
            reinterpret_cast<void **>(&reader->zipFileName),
            const_cast<char *>(filePath));
        while (vox::CZipReader::scanLocalHeader(self))
        {
        }
    }

    vox::ZipTableSerializer::Destroy();
}

// ----------------------------------------------------------------------------
// Function: vox::CZipReader::Destroy  (binary VA: 0x1015c50)
// Original: vox::CZipReader::~CZipReader
// ----------------------------------------------------------------------------
void vox::CZipReader::Destroy(void **self)
{
    auto *reader = reinterpret_cast<CZipReaderLayout *>(self);
    reader->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208D828));

    g4_std::Rb_tree_basic_string_char_char_t_31aa61::M_erase(
        static_cast<int>(reinterpret_cast<uintptr_t>(&reader->fileMap)),
        reader->fileMap.root);
    ReleaseVoxCowString(reader->archiveLabelName);
    ReleaseVoxCowString(reader->zipFileName);

    reader->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208D728));
}

// ----------------------------------------------------------------------------
// Function: vox::CZipReader::Destroy_ea1015cf0  (binary VA: 0x1015cf0)
// Original: vox::CZipReader::~CZipReader
// ----------------------------------------------------------------------------
void vox::CZipReader::Destroy_ea1015cf0(void **self)
{
    vox::CZipReader::Destroy(self);
    opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: vox::CZipReader::isValid  (binary VA: 0x1015d30)
// Original: vox::CZipReader::isValid
// ----------------------------------------------------------------------------
int vox::CZipReader::isValid(vox::CZipReader::Self *self)
{
    return reinterpret_cast<const CZipReaderLayout *>(self)->isValid;
}

// ----------------------------------------------------------------------------
// Function: vox::CZipReader::isVoxArchive  (binary VA: 0x1015d40)
// Original: vox::CZipReader::isVoxArchive
// ----------------------------------------------------------------------------
int vox::CZipReader::isVoxArchive()
{
    return 0;
}
