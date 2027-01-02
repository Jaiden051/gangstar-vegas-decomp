#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_StreamCFile.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

constexpr int32_t kUninitializedStreamSize = -2;
constexpr int     kStreamTypeCFile = 1;
constexpr size_t  kMaxCowStringLength = 0x3FFFFFFCu;

struct CowStringRep {
    uint32_t length;
    uint32_t capacity;
    int32_t  refCount;
};

struct StreamCFileLayout {
    uint32_t vtable;    // +0x00
    int32_t  size;      // +0x04
    char    *filePath;  // +0x08 (GNU libstdc++ COW string using vox::SAllocator)
};

struct StreamCFileCursorLayout {
    uint32_t             vtable;    // +0x00
    StreamCFileLayout   *stream;    // +0x04
    void                *file;      // +0x08
    int32_t              position;  // +0x0C
    uint8_t              isValid;   // +0x10
    uint8_t              pad11[3];  // +0x11..+0x13
};

static_assert(sizeof(CowStringRep) == 12, "CowStringRep size mismatch");
static_assert(sizeof(StreamCFileLayout) == 12, "StreamCFileLayout size mismatch");
static_assert(offsetof(StreamCFileLayout, size) == 0x04, "size offset mismatch");
static_assert(offsetof(StreamCFileLayout, filePath) == 0x08, "filePath offset mismatch");
static_assert(sizeof(StreamCFileCursorLayout) == 20, "StreamCFileCursorLayout size mismatch");
static_assert(offsetof(StreamCFileCursorLayout, isValid) == 0x10, "isValid offset mismatch");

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
// Function: vox::StreamCFile::DestroyCursor  (binary VA: 0x103b150)
// Original: vox::StreamCFile::DestroyCursor
// ----------------------------------------------------------------------------
int vox::StreamCFile::DestroyCursor(vox::StreamCFile::Self *self, vox::StreamCursorInterface::Self *cursor)
{
    (void)self;
    if (cursor != nullptr)
    {
        G4_VCALL<void>(cursor, 0);
        VoxFreeInternal(cursor);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::StreamCFile::Construct  (binary VA: 0x103bca0)
// Original: vox::StreamCFile::StreamCFile
// ----------------------------------------------------------------------------
vox::StreamCFile::Self *vox::StreamCFile::Construct(vox::StreamCFile::Self *self, const char *filePath)
{
    auto *stream = reinterpret_cast<StreamCFileLayout *>(self);
    stream->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208D9A8));
    stream->size = kUninitializedStreamSize;
    stream->filePath = reinterpret_cast<char *>(byte_20E1FB4);

    if (filePath == nullptr)
        return reinterpret_cast<vox::StreamCFile::Self *>(&off_208D9A8);

    char *assigned = AssignVoxCowString(&stream->filePath, filePath);
    return reinterpret_cast<vox::StreamCFile::Self *>(assigned);
}

// ----------------------------------------------------------------------------
// Function: vox::StreamCFile::CreateNewCursor  (binary VA: 0x103bfc0)
// Original: vox::StreamCFile::CreateNewCursor
// ----------------------------------------------------------------------------
int vox::StreamCFile::CreateNewCursor(vox::StreamCFile::Self *self)
{
    auto *stream = reinterpret_cast<StreamCFileLayout *>(self);
    if (stream->size <= 0 && stream->size != kUninitializedStreamSize)
        return 0;

    auto *cursor = reinterpret_cast<StreamCFileCursorLayout *>(VoxAllocInternal(
        sizeof(StreamCFileCursorLayout),
        0,
        static_cast<int>(reinterpret_cast<uintptr_t>("F:/G4/G4_UP8Shop/lib/vox/src/vox_stream_cfile.cpp")),
        static_cast<int>(reinterpret_cast<uintptr_t>("CreateNewCursor")),
        42));
    cursor->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208D9E8));
    cursor->stream = stream;
    cursor->file = nullptr;
    cursor->position = -1;
    cursor->isValid = 0;

    auto *cursorSelf = reinterpret_cast<vox::StreamCFileCursor::Self *>(cursor);
    vox::StreamCFileCursor::Init(cursorSelf);
    if (static_cast<uint8_t>(vox::StreamCFileCursor::IsValid(cursorSelf)) == 0)
    {
        G4_VCALL<void>(cursor, 0);
        VoxFreeInternal(cursor);
        return 0;
    }
    return static_cast<int>(reinterpret_cast<uintptr_t>(cursor));
}

// ----------------------------------------------------------------------------
// Function: vox::StreamCFile::Init  (binary VA: 0x103c080)
// Original: vox::StreamCFile::Init
// ----------------------------------------------------------------------------
void vox::StreamCFile::Init()
{
}

// ----------------------------------------------------------------------------
// Function: vox::StreamCFile::GetType  (binary VA: 0x103c090)
// Original: vox::StreamCFile::GetType
// ----------------------------------------------------------------------------
int vox::StreamCFile::GetType()
{
    return kStreamTypeCFile;
}

// ----------------------------------------------------------------------------
// Function: vox::StreamCFile::Destroy  (binary VA: 0x103c0b0)
// Original: vox::StreamCFile::~StreamCFile
// ----------------------------------------------------------------------------
void vox::StreamCFile::Destroy(vox::StreamCFile::Self *self)
{
    auto *stream = reinterpret_cast<StreamCFileLayout *>(self);
    stream->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208D9A8));
    ReleaseVoxCowString(stream->filePath);
    stream->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208CBA8));
}

// ----------------------------------------------------------------------------
// Function: vox::StreamCFile::Destroy_ea103c1c0  (binary VA: 0x103c1c0)
// Original: vox::StreamCFile::~StreamCFile
// ----------------------------------------------------------------------------
void vox::StreamCFile::Destroy_ea103c1c0(vox::StreamCFile::Self *self)
{
    vox::StreamCFile::Destroy(self);
    opDelete(self);
}
