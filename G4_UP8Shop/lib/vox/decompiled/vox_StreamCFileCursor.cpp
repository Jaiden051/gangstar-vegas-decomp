#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_StreamCFileCursor.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

constexpr int kSeekSet = 0;
constexpr int kSeekCur = 1;
constexpr int kSeekEnd = 2;

constexpr int kFileModeReadBinary = 6;
constexpr int32_t kUninitializedStreamSize = -2;

constexpr int kVtableFsOpenFile = 8;
constexpr int kVtableFsCloseFile = 12;
constexpr int kVtableFileRead = 8;
constexpr int kVtableFileSeek = 12;
constexpr int kVtableFileTell = 16;
constexpr int kVtableFileGetPath = 24;
constexpr int kVtableStreamSize = 16;
constexpr int kVtableCursorTell = 24;
constexpr int kVtableCursorSize = 44;

constexpr uint16_t kSerializeFlagSize = 0x0080u;
constexpr uint16_t kSerializeFlagPosition = 0x0100u;

struct StdCowString {
    char *data;
};

struct StreamCFileLayout {
    uint32_t vtable;    // +0x00
    int32_t  size;      // +0x04
    char    *filePath;  // +0x08
};

struct StreamCFileCursorLayout {
    uint32_t           vtable;    // +0x00
    StreamCFileLayout *stream;    // +0x04
    void              *file;      // +0x08
    int32_t            position;  // +0x0C
    uint8_t            isValid;   // +0x10
    uint8_t            pad11[3];  // +0x11..+0x13
};

struct BoolListNode {
    BoolListNode *next;
    BoolListNode *prev;
    uint8_t       flag;
    uint8_t       pad[3];
};

struct JsonSerializerLayout {
    uint8_t      pad00[12];            // +0x00..+0x0B
    uint8_t      ostreamStorage[180];  // +0x0C..+0xBF
    BoolListNode firstFieldSentinel;   // +0xC0..+0xCB (only next/prev used: 8 bytes)
};

// Exact offsets inside JsonSerializer used by Serialize:
constexpr size_t kJsonOstreamOffset = 12;
constexpr size_t kJsonFirstFieldListOffset = 192;
constexpr size_t kJsonInArrayListOffset = 200;

static_assert(sizeof(StreamCFileCursorLayout) == 20, "StreamCFileCursorLayout size mismatch");
static_assert(offsetof(StreamCFileCursorLayout, stream) == 0x04, "stream offset mismatch");
static_assert(offsetof(StreamCFileCursorLayout, file) == 0x08, "file offset mismatch");
static_assert(offsetof(StreamCFileCursorLayout, position) == 0x0C, "position offset mismatch");
static_assert(offsetof(StreamCFileCursorLayout, isValid) == 0x10, "isValid offset mismatch");

void TraceScopeEnter()
{
    vox::VoxThread::GetCurThreadId();
    sub_BA06A0();
}

void TraceScopeExit()
{
    sub_BA06B0();
}

struct ListSentinel {
    BoolListNode *next;
    BoolListNode *prev;
};

ListSentinel *GetFirstFieldList(void *serializer)
{
    return reinterpret_cast<ListSentinel *>(static_cast<uint8_t *>(serializer) + kJsonFirstFieldListOffset);
}

ListSentinel *GetInArrayList(void *serializer)
{
    return reinterpret_cast<ListSentinel *>(static_cast<uint8_t *>(serializer) + kJsonInArrayListOffset);
}

int GetOstreamAddr(void *serializer)
{
    return static_cast<int>(reinterpret_cast<uintptr_t>(static_cast<uint8_t *>(serializer) + kJsonOstreamOffset));
}

void PushListFlagFront(ListSentinel *list, uint8_t value)
{
    auto *node = reinterpret_cast<BoolListNode *>(opNew(sizeof(BoolListNode)));
    if (node != nullptr)
        node->flag = value;
    sub_1901920(static_cast<int>(reinterpret_cast<uintptr_t>(node)), list->next);
}

bool WriteFieldSeparator(void *serializer)
{
    ListSentinel *firstField = GetFirstFieldList(serializer);
    if (reinterpret_cast<void *>(firstField->next) == reinterpret_cast<void *>(firstField))
        return false;

    if (firstField->next->flag != 0)
        firstField->next->flag = 0;
    else
        g4_std_compat::ostream_write(GetOstreamAddr(serializer), ",", 1);
    return true;
}

void WriteJsonStringField(void *serializer, const char *key, size_t keyLen, const char *value, size_t valueLen)
{
    if (!WriteFieldSeparator(serializer))
        return;

    const int os = GetOstreamAddr(serializer);
    g4_std_compat::ostream_write(os, "\"", 1);
    g4_std_compat::ostream_write(os, key, static_cast<int>(keyLen));
    g4_std_compat::ostream_write(os, "\":\"", 3);
    g4_std_compat::ostream_write(os, value, static_cast<int>(valueLen));
    g4_std_compat::ostream_write(os, "\"", 1);
}

void WriteJsonIntField(void *serializer, const char *key, size_t keyLen, int value)
{
    if (!WriteFieldSeparator(serializer))
        return;

    const int os = GetOstreamAddr(serializer);
    g4_std_compat::ostream_write(os, "\"", 1);
    g4_std_compat::ostream_write(os, key, static_cast<int>(keyLen));
    g4_std_compat::ostream_write(os, "\":", 2);
    g4_std::ostream::op_shl_int(os, value);
}

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::StreamCFileCursor::Read  (binary VA: 0x103b190)
// Original: vox::StreamCFileCursor::Read
// ----------------------------------------------------------------------------
int vox::StreamCFileCursor::Read(vox::StreamCFileCursor::Self *self, uint8_t *buffer, int byteCount)
{
    auto *cursor = reinterpret_cast<StreamCFileCursorLayout *>(self);
    TraceScopeEnter();

    int bytesRead = 0;
    if (byteCount > 0 && cursor->file != nullptr)
    {
        if (cursor->position < 0)
            cursor->position = G4_VCALL<int>(cursor->file, kVtableFileTell);

        bytesRead = G4_VCALL<int>(cursor->file, kVtableFileRead, buffer, 1, byteCount);
        cursor->position += bytesRead;
    }

    TraceScopeExit();
    return bytesRead;
}

// ----------------------------------------------------------------------------
// Function: vox::StreamCFileCursor::EndOfStream  (binary VA: 0x103b250)
// Original: vox::StreamCFileCursor::EndOfStream
// ----------------------------------------------------------------------------
bool vox::StreamCFileCursor::EndOfStream(vox::StreamCFileCursor::Self *self)
{
    auto *cursor = reinterpret_cast<StreamCFileCursorLayout *>(self);
    TraceScopeEnter();

    bool atEnd = true;
    if (cursor->file != nullptr)
    {
        if (cursor->position < 0)
            cursor->position = G4_VCALL<int>(self, kVtableCursorTell);
        atEnd = (G4_VCALL<int>(self, kVtableCursorSize) - 1) <= cursor->position;
    }

    TraceScopeExit();
    return atEnd;
}

// ----------------------------------------------------------------------------
// Function: vox::StreamCFileCursor::Init  (binary VA: 0x103b300)
// Original: vox::StreamCFileCursor::Init
// ----------------------------------------------------------------------------
void vox::StreamCFileCursor::Init(vox::StreamCFileCursor::Self *self)
{
    auto *cursor = reinterpret_cast<StreamCFileCursorLayout *>(self);
    TraceScopeEnter();

    StreamCFileLayout *stream = cursor->stream;
    if (stream != nullptr && cursor->file == nullptr)
    {
        char *filePath = stream->filePath;
        auto *fs = reinterpret_cast<void *>(vox::FileSystemInterface::GetInstance());
        if (fs != nullptr && filePath != nullptr)
        {
            void *file = G4_VCALL<void *>(fs, kVtableFsOpenFile, filePath, kFileModeReadBinary);
            cursor->file = file;
            if (file != nullptr)
            {
                if (G4_VCALL<int>(stream, kVtableStreamSize) == kUninitializedStreamSize)
                {
                    G4_VCALL<int>(cursor->file, kVtableFileSeek, 0, kSeekEnd);
                    const int fileSize = G4_VCALL<int>(cursor->file, kVtableFileTell);
                    stream->size = fileSize;
                    if (fileSize <= 0)
                    {
                        G4_VCALL<void>(fs, kVtableFsCloseFile, cursor->file);
                        cursor->file = nullptr;
                    }
                    else
                    {
                        G4_VCALL<int>(cursor->file, kVtableFileSeek, 0, kSeekSet);
                        cursor->isValid = 1;
                    }
                }
                else
                {
                    cursor->isValid = 1;
                }
            }
        }
    }

    TraceScopeExit();
}

// ----------------------------------------------------------------------------
// Function: vox::StreamCFileCursor::Shutdown  (binary VA: 0x103b440)
// Original: vox::StreamCFileCursor::Shutdown
// ----------------------------------------------------------------------------
void vox::StreamCFileCursor::Shutdown(vox::StreamCFileCursor::Self *self)
{
    auto *cursor = reinterpret_cast<StreamCFileCursorLayout *>(self);
    TraceScopeEnter();

    auto *fs = reinterpret_cast<void *>(vox::FileSystemInterface::GetInstance());
    if (fs != nullptr && cursor->file != nullptr)
    {
        G4_VCALL<void>(fs, kVtableFsCloseFile, cursor->file);
        cursor->file = nullptr;
    }

    TraceScopeExit();
}

// ----------------------------------------------------------------------------
// Function: vox::StreamCFileCursor::Seek  (binary VA: 0x103b4c0)
// Original: vox::StreamCFileCursor::Seek
// ----------------------------------------------------------------------------
int vox::StreamCFileCursor::Seek(vox::StreamCFileCursor::Self *self, int offset, int origin)
{
    auto *cursor = reinterpret_cast<StreamCFileCursorLayout *>(self);
    TraceScopeEnter();

    int result = -1;
    if (cursor->file != nullptr)
    {
        int targetPos = offset;
        switch (origin)
        {
            case kSeekCur:
                if (cursor->position < 0)
                    cursor->position = G4_VCALL<int>(cursor->file, kVtableFileTell);
                targetPos = cursor->position + offset;
                cursor->position = targetPos;
                break;
            case kSeekEnd:
                targetPos = G4_VCALL<int>(self, kVtableCursorSize) - offset;
                cursor->position = targetPos;
                break;
            case kSeekSet:
                cursor->position = targetPos;
                break;
            default:
                targetPos = cursor->position;
                break;
        }

        if (targetPos >= 0 && G4_VCALL<int>(self, kVtableCursorSize) >= targetPos)
        {
            result = G4_VCALL<int>(cursor->file, kVtableFileSeek, cursor->position, kSeekSet);
        }
        else
        {
            cursor->position = -1;
            result = -1;
        }
    }

    TraceScopeExit();
    return result;
}

// ----------------------------------------------------------------------------
// Function: vox::StreamCFileCursor::Tell  (binary VA: 0x103b5e0)
// Original: vox::StreamCFileCursor::Tell
// ----------------------------------------------------------------------------
int vox::StreamCFileCursor::Tell(vox::StreamCFileCursor::Self *self)
{
    auto *cursor = reinterpret_cast<StreamCFileCursorLayout *>(self);
    TraceScopeEnter();

    int pos = -1;
    if (cursor->file != nullptr)
    {
        if (cursor->position < 0)
            cursor->position = G4_VCALL<int>(cursor->file, kVtableFileTell);
        pos = cursor->position;
    }

    TraceScopeExit();
    return pos;
}

// ----------------------------------------------------------------------------
// Function: vox::StreamCFileCursor::Serialize  (binary VA: 0x103b670)
// Original: vox::StreamCFileCursor::Serialize
// ----------------------------------------------------------------------------
int vox::StreamCFileCursor::Serialize(uint32_t *selfPtr, void *serializer, int flagsLo, int16_t flagsHi)
{
    (void)flagsLo;
    auto *cursor = reinterpret_cast<StreamCFileCursorLayout *>(selfPtr);
    ListSentinel *firstField = GetFirstFieldList(serializer);
    ListSentinel *inArray = GetInArrayList(serializer);

    bool skipObjectOpen = false;
    if (reinterpret_cast<void *>(inArray->next) != reinterpret_cast<void *>(inArray) &&
        inArray->next->flag != 0)
    {
        if (!WriteFieldSeparator(serializer))
            skipObjectOpen = true;
    }

    if (!skipObjectOpen)
    {
        PushListFlagFront(firstField, 1);
        PushListFlagFront(inArray, 0);
        g4_std_compat::ostream_write(GetOstreamAddr(serializer), "{", 1);
        WriteJsonStringField(serializer, "type", 4, "FileStream", 10);
    }

    if ((static_cast<uint16_t>(flagsHi) & kSerializeFlagSize) != 0)
    {
        const int streamSize = G4_VCALL<int>(selfPtr, kVtableCursorSize);
        WriteJsonIntField(serializer, "size", 4, streamSize);
    }

    if ((static_cast<uint16_t>(flagsHi) & kSerializeFlagPosition) != 0)
    {
        const int cursorPos = G4_VCALL<int>(selfPtr, kVtableCursorTell);
        WriteJsonIntField(serializer, "position", 8, cursorPos);
    }

    if (cursor->file != nullptr)
    {
        char *filePath = G4_VCALL<char *>(cursor->file, kVtableFileGetPath);
        if (filePath != nullptr)
        {
            StdCowString normalizedPath{};
            g4_std::string::construct_from_cstr(&normalizedPath, filePath);

            uint32_t pathLen = *reinterpret_cast<uint32_t *>(normalizedPath.data - 12);
            for (uint32_t i = 0; i < pathLen; ++i)
            {
                if (*reinterpret_cast<int32_t *>(normalizedPath.data - 4) >= 0)
                    sub_19397C0(&normalizedPath);
                if (normalizedPath.data[i] == '\\')
                {
                    if (*reinterpret_cast<int32_t *>(normalizedPath.data - 4) >= 0)
                        sub_19397C0(&normalizedPath);
                    normalizedPath.data[i] = '/';
                }
                pathLen = *reinterpret_cast<uint32_t *>(normalizedPath.data - 12);
            }

            WriteJsonStringField(
                serializer,
                "file_path",
                9,
                normalizedPath.data,
                *reinterpret_cast<uint32_t *>(normalizedPath.data - 12));

            g4_std::string::Destroy(&normalizedPath);
        }
        else
        {
            if (reinterpret_cast<void *>(firstField->next) == reinterpret_cast<void *>(firstField))
                return 0;
            WriteJsonStringField(serializer, "file_path", 9, "Unknown", 7);
        }
    }

    if (reinterpret_cast<void *>(firstField->next) != reinterpret_cast<void *>(firstField) &&
        reinterpret_cast<void *>(inArray->next) != reinterpret_cast<void *>(inArray))
    {
        BoolListNode *firstNode = firstField->next;
        sub_1901940(firstNode);
        opDelete(firstNode);

        BoolListNode *arrayNode = inArray->next;
        sub_1901940(arrayNode);
        opDelete(arrayNode);

        g4_std_compat::ostream_write(GetOstreamAddr(serializer), "}", 1);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::StreamCFileCursor::IsValid  (binary VA: 0x103bfb0)
// Original: vox::StreamCFileCursor::IsValid
// ----------------------------------------------------------------------------
int vox::StreamCFileCursor::IsValid(vox::StreamCFileCursor::Self *self)
{
    return reinterpret_cast<const StreamCFileCursorLayout *>(self)->isValid;
}

// ----------------------------------------------------------------------------
// Function: vox::StreamCFileCursor::IsSeekable  (binary VA: 0x103c0a0)
// Original: vox::StreamCFileCursor::IsSeekable
// ----------------------------------------------------------------------------
int vox::StreamCFileCursor::IsSeekable()
{
    return 1;
}

// ----------------------------------------------------------------------------
// Function: vox::StreamCFileCursor::Destroy  (binary VA: 0x103c120)
// Original: vox::StreamCFileCursor::~StreamCFileCursor
// ----------------------------------------------------------------------------
void vox::StreamCFileCursor::Destroy(vox::StreamCFileCursor::Self *self)
{
    auto *cursor = reinterpret_cast<StreamCFileCursorLayout *>(self);
    cursor->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208D9E8));
    vox::StreamCFileCursor::Shutdown(self);
    cursor->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208CB48));
}

// ----------------------------------------------------------------------------
// Function: vox::StreamCFileCursor::Destroy_ea103c170  (binary VA: 0x103c170)
// Original: vox::StreamCFileCursor::~StreamCFileCursor
// ----------------------------------------------------------------------------
void vox::StreamCFileCursor::Destroy_ea103c170(vox::StreamCFileCursor::Self *self)
{
    vox::StreamCFileCursor::Destroy(self);
    opDelete(self);
}
