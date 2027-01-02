#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_VoxArchive.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

constexpr uint32_t kMurmurMul = 0x5BD1E995u; // 1540483477
constexpr size_t   kMaxCowStringLength = 0x3FFFFFFCu;
constexpr int      kSeekSet = 0;
constexpr int      kVtableFileRead = 8;
constexpr int      kVtableFileSeek = 12;
constexpr int      kVtableFileGetPath = 24;
constexpr size_t   kVoxArchiveHeaderSize = 128;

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

struct VoxpackInfoLayout {
    const char *name;     // +0x00
    int32_t     version;  // +0x04
    uint8_t     flag08;   // +0x08
    uint8_t     flag09;   // +0x09
    uint8_t     pad0A[2]; // +0x0A..+0x0B
    int32_t     field0C;  // +0x0C
};

struct VoxArchiveHashEntry {
    uint32_t hash1;   // +0x00
    uint32_t hash2;   // +0x04
    int32_t  size;    // +0x08
    int32_t  offset;  // +0x0C
};

struct VoxArchiveLayout {
    uint32_t             vtable;               // +0x00
    uint8_t              isValid;              // +0x04
    uint8_t              useFullPath;          // +0x05
    uint8_t              allowOverrides;       // +0x06
    uint8_t              loadFileNames;        // +0x07
    uint8_t              headerLoaded;         // +0x08
    uint8_t              pad09[3];             // +0x09..+0x0B
    uint32_t             linAllocStorage[4];   // +0x0C..+0x1B
    int32_t              fileCount;            // +0x1C
    VoxArchiveHashEntry *entries;              // +0x20
    char                *zipFileName;          // +0x24 (COW vox::string)
    char                *archiveLabelName;     // +0x28 (COW vox::string)
    uint8_t              hasVoxpackInfo;       // +0x2C
    uint8_t              pad2D[3];             // +0x2D..+0x2F
    char                *voxpackName;          // +0x30 (COW vox::string)
    int32_t              voxpackVersion;       // +0x34
    uint8_t              voxpackFlag08;        // +0x38
    uint8_t              voxpackFlag09;        // +0x39
    uint8_t              pad3A[2];             // +0x3A..+0x3B
    int32_t              voxpackField0C;       // +0x3C
    FileRangeLayout      baseRange;            // +0x40..+0x4B
    uint32_t             hashSeed1;            // +0x4C
    uint32_t             hashSeed2;            // +0x50
    uint32_t            *nameOffsets;          // +0x54
    char                *nameBuffer;           // +0x58
    uint8_t             *overrideFlags;        // +0x5C
    uint32_t             field60;              // +0x60
    int32_t              collisionCheckIndex;  // +0x64
};

static_assert(sizeof(VoxArchiveHashEntry) == 16, "VoxArchiveHashEntry size mismatch");
static_assert(sizeof(VoxArchiveLayout) == 104, "VoxArchiveLayout size mismatch");
static_assert(offsetof(VoxArchiveLayout, linAllocStorage) == 0x0C, "linAllocStorage offset mismatch");
static_assert(offsetof(VoxArchiveLayout, fileCount) == 0x1C, "fileCount offset mismatch");
static_assert(offsetof(VoxArchiveLayout, entries) == 0x20, "entries offset mismatch");
static_assert(offsetof(VoxArchiveLayout, zipFileName) == 0x24, "zipFileName offset mismatch");
static_assert(offsetof(VoxArchiveLayout, hasVoxpackInfo) == 0x2C, "hasVoxpackInfo offset mismatch");
static_assert(offsetof(VoxArchiveLayout, voxpackName) == 0x30, "voxpackName offset mismatch");
static_assert(offsetof(VoxArchiveLayout, voxpackFlag08) == 0x38, "voxpackFlag08 offset mismatch");
static_assert(offsetof(VoxArchiveLayout, baseRange) == 0x40, "baseRange offset mismatch");
static_assert(offsetof(VoxArchiveLayout, hashSeed1) == 0x4C, "hashSeed1 offset mismatch");
static_assert(offsetof(VoxArchiveLayout, overrideFlags) == 0x5C, "overrideFlags offset mismatch");
static_assert(offsetof(VoxArchiveLayout, collisionCheckIndex) == 0x64, "collisionCheckIndex offset mismatch");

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

void AppendCharToVoxCowString(char **stringSlot, char ch)
{
    char *data = *stringSlot;
    CowStringRep *rep = GetStringRep(data);
    const uint32_t oldLen = rep->length;
    const uint32_t newLen = oldLen + 1;

    if (newLen > rep->capacity || rep->refCount > 0)
    {
        uint32_t targetCap = (newLen >= oldLen) ? newLen : oldLen;
        if (targetCap > kMaxCowStringLength)
            sub_1900180(const_cast<char *>("basic_string::_S_create"));

        if (rep->capacity < targetCap)
        {
            if (targetCap < 2 * rep->capacity)
                targetCap = 2 * rep->capacity;
            if (targetCap + 29 > 0x1000 && rep->capacity < targetCap)
            {
                const uint32_t rounded = targetCap + 4096u - ((targetCap + 29u) & 0xFFFu);
                targetCap = (rounded <= kMaxCowStringLength) ? rounded : static_cast<uint32_t>(kMaxCowStringLength);
            }
        }

        auto *newRep = reinterpret_cast<CowStringRep *>(VoxInternalNew(targetCap + sizeof(CowStringRep) + 1));
        newRep->capacity = targetCap;
        newRep->refCount = 0;

        char *newData = reinterpret_cast<char *>(newRep + 1);
        if (oldLen == 1)
            newData[0] = data[0];
        else if (oldLen != 0)
            std::memcpy(newData, data, oldLen);

        if (newRep != reinterpret_cast<CowStringRep *>(g4_empty_rep_vox))
        {
            newRep->refCount = 0;
            newRep->length = oldLen;
            newData[oldLen] = '\0';
        }

        ReleaseVoxCowString(*stringSlot);
        *stringSlot = newData;
        data = newData;
        rep = newRep;
    }

    data[oldLen] = ch;
    if (rep != reinterpret_cast<CowStringRep *>(g4_empty_rep_vox))
    {
        rep->refCount = 0;
        rep->length = newLen;
        data[newLen] = '\0';
    }
}

uint32_t ToLowerAsciiByte(uint8_t ch)
{
    if (static_cast<uint8_t>(ch - 'A') <= static_cast<uint8_t>('Z' - 'A'))
        return static_cast<uint32_t>(ch + 32u);
    return ch;
}

void ComputeDualCaseInsensitiveMurmurHash2(
    const char *str,
    size_t len,
    uint32_t seed1,
    uint32_t seed2,
    uint32_t &outHash1,
    uint32_t &outHash2)
{
    uint32_t h1 = static_cast<uint32_t>(len) ^ seed1;
    uint32_t h2 = static_cast<uint32_t>(len) ^ seed2;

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

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::VoxArchive::getZipFileName  (binary VA: 0x1056380)
// Original: vox::VoxArchive::getZipFileName
// ----------------------------------------------------------------------------
void *vox::VoxArchive::getZipFileName(vox::VoxArchive::Self *self)
{
    const auto *archive = reinterpret_cast<const VoxArchiveLayout *>(self);
    if (archive->isValid != 0)
        return archive->zipFileName;
    return &unk_1B15112;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxArchive::getArchiveLabelName  (binary VA: 0x10563a0)
// Original: vox::VoxArchive::getArchiveLabelName
// ----------------------------------------------------------------------------
void *vox::VoxArchive::getArchiveLabelName(vox::VoxArchive::Self *self)
{
    const auto *archive = reinterpret_cast<const VoxArchiveLayout *>(self);
    if (archive->isValid != 0)
        return archive->archiveLabelName;
    return &unk_1B15112;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxArchive::getArchiveVoxpackInfo  (binary VA: 0x10563c0)
// Original: vox::VoxArchive::getArchiveVoxpackInfo
// ----------------------------------------------------------------------------
int vox::VoxArchive::getArchiveVoxpackInfo(vox::VoxArchive::Self *self, vox::FileArchive::VoxpackInfo *outInfo)
{
    const auto *archive = reinterpret_cast<const VoxArchiveLayout *>(self);
    if (archive->isValid == 0 || archive->hasVoxpackInfo == 0)
        return 0;

    auto *info = reinterpret_cast<VoxpackInfoLayout *>(outInfo);
    info->name = archive->voxpackName;
    info->version = archive->voxpackVersion;
    info->flag08 = archive->voxpackFlag08;
    info->field0C = archive->voxpackField0C;
    info->flag09 = archive->voxpackFlag09;
    return 1;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxArchive::Destroy  (binary VA: 0x1056400)
// Original: vox::VoxArchive::~VoxArchive
// ----------------------------------------------------------------------------
void vox::VoxArchive::Destroy(vox::VoxArchive::Self *self)
{
    auto *archive = reinterpret_cast<VoxArchiveLayout *>(self);
    archive->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208DC08));

    ReleaseVoxCowString(archive->voxpackName);
    ReleaseVoxCowString(archive->archiveLabelName);
    ReleaseVoxCowString(archive->zipFileName);

    vox::LinAlloc::Destroy(reinterpret_cast<void **>(&archive->linAllocStorage));
    archive->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208D728));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxArchive::Destroy_ea10564c0  (binary VA: 0x10564c0)
// Original: vox::VoxArchive::~VoxArchive
// ----------------------------------------------------------------------------
void vox::VoxArchive::Destroy_ea10564c0(vox::VoxArchive::Self *self)
{
    vox::VoxArchive::Destroy(self);
    opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxArchive::ReadInt  (binary VA: 0x1056500)
// Original: vox::VoxArchive::ReadInt
// ----------------------------------------------------------------------------
int vox::VoxArchive::ReadInt(vox::VoxArchive::Self *self, uint8_t *bytes)
{
    (void)self;
    return static_cast<int>(
        static_cast<uint32_t>(bytes[0])
        | (static_cast<uint32_t>(bytes[1]) << 8)
        | (static_cast<uint32_t>(bytes[2]) << 16)
        | (static_cast<uint32_t>(bytes[3]) << 24));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxArchive::ReverseInt  (binary VA: 0x1056530)
// Original: vox::VoxArchive::ReverseInt
// ----------------------------------------------------------------------------
unsigned int vox::VoxArchive::ReverseInt(vox::VoxArchive::Self *self, unsigned int *value)
{
    (void)self;
    const unsigned int v = *value;
    const unsigned int swapped =
        ((v & 0x000000FFu) << 24)
        | ((v & 0x0000FF00u) << 8)
        | ((v & 0x00FF0000u) >> 8)
        | ((v & 0xFF000000u) >> 24);
    *value = swapped;
    return swapped;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxArchive::getFilenameWithoutPath  (binary VA: 0x1056560)
// Original: vox::VoxArchive::getFilenameWithoutPath
// ----------------------------------------------------------------------------
vox::VoxArchive::Self *vox::VoxArchive::getFilenameWithoutPath(vox::VoxArchive::Self *pathSelf)
{
    const char *path = reinterpret_cast<const char *>(pathSelf);
    const char *cursor = path + std::strlen(path);

    while (cursor != path && *cursor != '/' && *cursor != '\\')
        --cursor;

    if ((*cursor == '/' || *cursor == '\\') && cursor != path)
        return reinterpret_cast<vox::VoxArchive::Self *>(const_cast<char *>(cursor + 1));
    return reinterpret_cast<vox::VoxArchive::Self *>(const_cast<char *>(cursor));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxArchive::getHashIndex  (binary VA: 0x10565c0)
// Original: vox::VoxArchive::getHashIndex
// ----------------------------------------------------------------------------
int vox::VoxArchive::getHashIndex(vox::VoxArchive::Self *self, vox::VoxArchive::Self *filePathSelf, int *outIndex)
{
    const auto *archive = reinterpret_cast<const VoxArchiveLayout *>(self);
    if (archive->useFullPath == 0)
        filePathSelf = vox::VoxArchive::getFilenameWithoutPath(filePathSelf);

    const char *key = reinterpret_cast<const char *>(filePathSelf);
    uint32_t targetHash1 = 0;
    uint32_t targetHash2 = 0;
    ComputeDualCaseInsensitiveMurmurHash2(
        key,
        std::strlen(key),
        archive->hashSeed1,
        archive->hashSeed2,
        targetHash1,
        targetHash2);

    int lo = 0;
    int hi = archive->fileCount;
    while (lo != hi)
    {
        const int mid = (lo + hi) >> 1;
        const VoxArchiveHashEntry &entry = archive->entries[mid];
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
            *outIndex = mid;
            return 1;
        }
    }

    *outIndex = lo;
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxArchive::getFileInfo  (binary VA: 0x1056890)
// Original: vox::VoxArchive::getFileInfo
// ----------------------------------------------------------------------------
int vox::VoxArchive::getFileInfo(vox::VoxArchive::Self *self, vox::VoxArchive::Self *filePathSelf, int *outOffset, int *outSize)
{
    const auto *archive = reinterpret_cast<const VoxArchiveLayout *>(self);
    FileRangeLayout range{};
    vox::FileArchive::FileRange::Construct(reinterpret_cast<vox::FileArchive::FileRange::Self *>(&range));

    if (archive->isValid == 0)
        return 0;

    int index = 0;
    if (static_cast<uint8_t>(vox::VoxArchive::getHashIndex(self, filePathSelf, &index)) == 0)
        return 0;

    if (archive->allowOverrides != 0 && archive->overrideFlags != nullptr && archive->overrideFlags[index] != 0)
        return 0;

    const VoxArchiveHashEntry &entry = archive->entries[index];
    range = archive->baseRange;

    const uint64_t packed =
        (static_cast<uint64_t>(static_cast<uint32_t>(entry.offset)) << 32) |
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&range));
    vox::FileArchive::FileRange::Subset(static_cast<int64_t>(packed), entry.size);

    *outOffset = range.offset;
    *outSize = range.size;
    return 1;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxArchive::overrideFile  (binary VA: 0x1056970)
// Original: vox::VoxArchive::overrideFile
// ----------------------------------------------------------------------------
int vox::VoxArchive::overrideFile(vox::VoxArchive::Self *self, vox::VoxArchive::Self *filePathSelf, bool *overridden)
{
    auto *archive = reinterpret_cast<VoxArchiveLayout *>(self);
    int index = 0;
    if (archive->isValid != 0 &&
        archive->allowOverrides != 0 &&
        archive->overrideFlags != nullptr &&
        static_cast<uint8_t>(vox::VoxArchive::getHashIndex(self, filePathSelf, &index)) != 0)
    {
        archive->overrideFlags[index] = *overridden ? 1 : 0;
        return 1;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxArchive::isVoxArchiveFormat  (binary VA: 0x10569f0)
// Original: vox::VoxArchive::isVoxArchiveFormat
// ----------------------------------------------------------------------------
int vox::VoxArchive::isVoxArchiveFormat(vox::VoxArchive::Self *fileSelf)
{
    uint8_t header[kVoxArchiveHeaderSize];
    if (G4_VCALL<int>(fileSelf, kVtableFileRead, header, 1, static_cast<int>(kVoxArchiveHeaderSize)) !=
        static_cast<int>(kVoxArchiveHeaderSize))
    {
        return 0;
    }
    return std::memcmp(header, "Voxarch1", 8) == 0 ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxArchive::collisionCheckStart  (binary VA: 0x1056a70)
// Original: vox::VoxArchive::collisionCheckStart
// ----------------------------------------------------------------------------
int vox::VoxArchive::collisionCheckStart(vox::VoxArchive::Self *self, unsigned int seed1, unsigned int seed2)
{
    auto *archive = reinterpret_cast<VoxArchiveLayout *>(self);
    if (archive->isValid == 0)
        return 1;

    if (archive->hashSeed1 == seed1 && archive->hashSeed2 == seed2)
    {
        archive->collisionCheckIndex = 0;
        return 1;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxArchive::collisionCheckCallback  (binary VA: 0x1056ab0)
// Original: vox::VoxArchive::collisionCheckCallback
// ----------------------------------------------------------------------------
int vox::VoxArchive::collisionCheckCallback(vox::VoxArchive::Self *self, unsigned int hash1, unsigned int hash2)
{
    auto *archive = reinterpret_cast<VoxArchiveLayout *>(self);
    if (archive->isValid == 0)
        return 0;

    VoxArchiveHashEntry *cur = archive->entries + archive->collisionCheckIndex;
    VoxArchiveHashEntry *end = archive->entries + archive->fileCount;

    while (cur < end && (cur->hash1 < hash1 || (cur->hash1 == hash1 && cur->hash2 < hash2)))
        ++cur;

    archive->collisionCheckIndex = static_cast<int32_t>(cur - archive->entries);
    if (cur != end && cur->hash1 == hash1 && cur->hash2 == hash2)
        return 1;
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxArchive::collisionCheck  (binary VA: 0x1056b40)
// Original: vox::VoxArchive::collisionCheck
// ----------------------------------------------------------------------------
int vox::VoxArchive::collisionCheck(vox::VoxArchive::Self *self, vox::VoxArchive::Self *other)
{
    const auto *archive = reinterpret_cast<const VoxArchiveLayout *>(self);
    if (archive->isValid == 0)
        return 0;

    if (static_cast<uint8_t>(vox::VoxArchive::collisionCheckStart(other, archive->hashSeed1, archive->hashSeed2)) == 0)
        return 0;

    int hasCollision = 0;
    for (int i = 0; i < archive->fileCount; ++i)
    {
        const int match = vox::VoxArchive::collisionCheckCallback(
            other,
            archive->entries[i].hash1,
            archive->entries[i].hash2);
        if (static_cast<uint8_t>(hasCollision) == 0)
            hasCollision = match;
    }
    return hasCollision;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxArchive::Construct  (binary VA: 0x1056bf0)
// Original: vox::VoxArchive::VoxArchive
// ----------------------------------------------------------------------------
vox::VoxArchive::Self *vox::VoxArchive::Construct(
    vox::VoxArchive::Self *self,
    vox::FileInterface::Self *file,
    const vox::FileArchive::FileRange::Self *rangeArg,
    bool useFullPath,
    bool loadFileNames,
    bool allowOverrides,
    const char *archiveLabel)
{
    auto *archive = reinterpret_cast<VoxArchiveLayout *>(self);
    auto *linAlloc = reinterpret_cast<vox::LinAlloc::Self *>(&archive->linAllocStorage);

    archive->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208DC08));
    vox::LinAlloc::LinAlloc(linAlloc);
    archive->zipFileName = reinterpret_cast<char *>(byte_20E1FB4);
    archive->archiveLabelName = reinterpret_cast<char *>(byte_20E1FB4);
    archive->voxpackName = reinterpret_cast<char *>(byte_20E1FB4);
    vox::FileArchive::FileRange::Construct(reinterpret_cast<vox::FileArchive::FileRange::Self *>(&archive->baseRange));

    archive->isValid = 0;
    archive->useFullPath = useFullPath ? 1 : 0;
    archive->allowOverrides = allowOverrides ? 1 : 0;
    archive->loadFileNames = loadFileNames ? 1 : 0;
    archive->headerLoaded = 0;
    archive->field60 = 0;
    archive->collisionCheckIndex = 0;
    std::memcpy(&archive->baseRange, rangeArg, sizeof(FileRangeLayout));
    archive->hasVoxpackInfo = 0;
    archive->voxpackVersion = -1;
    archive->voxpackFlag08 = 0;
    archive->voxpackFlag09 = 0;
    archive->voxpackField0C = 0;

    uint8_t header[kVoxArchiveHeaderSize];
    if (G4_VCALL<int>(file, kVtableFileRead, header, 1, static_cast<int>(kVoxArchiveHeaderSize)) !=
        static_cast<int>(kVoxArchiveHeaderSize))
    {
        return self;
    }

    bool isInfoOnly = false;
    if (std::memcmp(header, "Voxarch2", 8) == 0)
    {
        isInfoOnly = false;
    }
    else if (std::memcmp(header, "Voxinfo2", 8) == 0)
    {
        isInfoOnly = true;
    }
    else
    {
        return self;
    }

    if (static_cast<uint8_t>(header[12] - 1) > 1u && loadFileNames)
        archive->loadFileNames = 0;

    const int32_t fileCount = vox::VoxArchive::ReadInt(self, header + 16);
    archive->fileCount = fileCount;
    vox::LinAlloc::AddSize(linAlloc, fileCount * static_cast<int>(sizeof(VoxArchiveHashEntry)), 16);

    int32_t nameBufferSize = 0;
    if (archive->loadFileNames != 0)
    {
        vox::LinAlloc::AddSize(linAlloc, fileCount * 4, 8);
        nameBufferSize = vox::VoxArchive::ReadInt(self, header + 20);
        vox::LinAlloc::AddSize(linAlloc, nameBufferSize, 8);
    }
    if (archive->allowOverrides != 0)
        vox::LinAlloc::AddSize(linAlloc, fileCount, 8);

    if (!vox::LinAlloc::Allocate(linAlloc))
        return self;

    archive->entries = reinterpret_cast<VoxArchiveHashEntry *>(
        static_cast<uintptr_t>(vox::LinAlloc::GetMem(linAlloc, fileCount * static_cast<int>(sizeof(VoxArchiveHashEntry)), 16)));

    const int32_t entriesOffset = (archive->useFullPath == 0)
        ? vox::VoxArchive::ReadInt(self, header + 24)
        : vox::VoxArchive::ReadInt(self, header + 28);
    if (entriesOffset == 0)
        return self;

    G4_VCALL<int>(file, kVtableFileSeek, entriesOffset, kSeekSet);
    const int entriesByteSize = fileCount * static_cast<int>(sizeof(VoxArchiveHashEntry));
    if (G4_VCALL<int>(file, kVtableFileRead, archive->entries, 1, entriesByteSize) != entriesByteSize)
        return self;

    archive->hashSeed1 = static_cast<uint32_t>(vox::VoxArchive::ReadInt(self, header + 44));
    archive->hashSeed2 = static_cast<uint32_t>(vox::VoxArchive::ReadInt(self, header + 48));

    if (archive->loadFileNames != 0)
    {
        archive->nameOffsets = reinterpret_cast<uint32_t *>(
            static_cast<uintptr_t>(vox::LinAlloc::GetMem(linAlloc, fileCount * 4, 8)));
        const int32_t nameOffsetsPos = (archive->useFullPath == 0)
            ? vox::VoxArchive::ReadInt(self, header + 32)
            : vox::VoxArchive::ReadInt(self, header + 36);
        G4_VCALL<int>(file, kVtableFileSeek, nameOffsetsPos, kSeekSet);
        if (G4_VCALL<int>(file, kVtableFileRead, archive->nameOffsets, 1, fileCount * 4) != fileCount * 4)
            return self;

        archive->nameBuffer = reinterpret_cast<char *>(
            static_cast<uintptr_t>(vox::LinAlloc::GetMem(linAlloc, nameBufferSize, 8)));
        const int32_t nameBufferPos = vox::VoxArchive::ReadInt(self, header + 40);
        G4_VCALL<int>(file, kVtableFileSeek, nameBufferPos, kSeekSet);
        if (G4_VCALL<int>(file, kVtableFileRead, archive->nameBuffer, 1, nameBufferSize) != nameBufferSize)
            return self;
    }
    else
    {
        archive->nameOffsets = nullptr;
        archive->nameBuffer = nullptr;
        archive->field60 = 0;
    }

    if (archive->allowOverrides != 0)
    {
        archive->overrideFlags = reinterpret_cast<uint8_t *>(
            static_cast<uintptr_t>(vox::LinAlloc::GetMem(linAlloc, fileCount, 8)));
        if (fileCount > 0)
            std::memset(archive->overrideFlags, 0, static_cast<size_t>(fileCount));
    }
    else
    {
        archive->overrideFlags = nullptr;
    }

    const char *filePath = G4_VCALL<const char *>(file, kVtableFileGetPath);
    g4_std::basic_string_char_char_traits_char_vo_fb0ee3::assign(
        reinterpret_cast<void **>(&archive->zipFileName),
        filePath,
        std::strlen(filePath));
    g4_std::basic_string_char_char_traits_char_vo_fb0ee3::assign(
        reinterpret_cast<void **>(&archive->archiveLabelName),
        archiveLabel,
        std::strlen(archiveLabel));

    archive->headerLoaded = 1;
    if (!isInfoOnly)
        archive->isValid = 1;

    const int32_t voxpackNameOffset = vox::VoxArchive::ReadInt(self, header + 60);
    if (voxpackNameOffset != 0)
    {
        archive->hasVoxpackInfo = 1;
        G4_VCALL<int>(file, kVtableFileSeek, voxpackNameOffset, kSeekSet);

        char ch = '\0';
        while (G4_VCALL<int>(file, kVtableFileRead, &ch, 1, 1) == 1 && ch != '\0')
            AppendCharToVoxCowString(&archive->voxpackName, ch);

        archive->voxpackVersion = vox::VoxArchive::ReadInt(self, header + 96);
        archive->voxpackField0C = vox::VoxArchive::ReadInt(self, header + 100);
        const uint32_t voxpackFlags = static_cast<uint32_t>(vox::VoxArchive::ReadInt(self, header + 104));
        archive->voxpackFlag08 = static_cast<uint8_t>(voxpackFlags & 1u);
        archive->voxpackFlag09 = ((voxpackFlags & 2u) != 0) ? 1 : 0;
    }

    return self;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxArchive::isValid  (binary VA: 0x1057350)
// Original: vox::VoxArchive::isValid
// ----------------------------------------------------------------------------
int vox::VoxArchive::isValid(vox::VoxArchive::Self *self)
{
    return reinterpret_cast<const VoxArchiveLayout *>(self)->isValid;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxArchive::getFileCount  (binary VA: 0x1057360)
// Original: vox::VoxArchive::getFileCount
// ----------------------------------------------------------------------------
int vox::VoxArchive::getFileCount(vox::VoxArchive::Self *self)
{
    const auto *archive = reinterpret_cast<const VoxArchiveLayout *>(self);
    if (archive->isValid != 0)
        return archive->fileCount;
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxArchive::isVoxArchive  (binary VA: 0x1057370)
// Original: vox::VoxArchive::isVoxArchive
// ----------------------------------------------------------------------------
int vox::VoxArchive::isVoxArchive()
{
    return 1;
}
