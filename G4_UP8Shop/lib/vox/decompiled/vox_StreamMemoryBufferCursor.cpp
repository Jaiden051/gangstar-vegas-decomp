#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_StreamMemoryBufferCursor.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

constexpr int kSeekSet = 0;
constexpr int kSeekCur = 1;
constexpr int kSeekEnd = 2;

constexpr int kVtableCursorSize = 44;
constexpr uint16_t kSerializeFlagSize = 0x0080u;
constexpr uint16_t kSerializeFlagPosition = 0x0100u;

constexpr size_t kJsonOstreamOffset = 12;
constexpr size_t kJsonFirstFieldListOffset = 192;
constexpr size_t kJsonInArrayListOffset = 200;

struct StreamMemoryBufferLayout {
    uint32_t vtable;      // +0x00
    int32_t  size;        // +0x04
    uint8_t *buffer;      // +0x08
    uint8_t  ownsBuffer;  // +0x0C
};

struct StreamMemoryBufferCursorLayout {
    uint32_t                  vtable;    // +0x00
    StreamMemoryBufferLayout *stream;    // +0x04
    int32_t                   position;  // +0x08
};

struct BoolListNode {
    BoolListNode *next;
    BoolListNode *prev;
    uint8_t       flag;
    uint8_t       pad[3];
};

struct ListSentinel {
    BoolListNode *next;
    BoolListNode *prev;
};

static_assert(sizeof(StreamMemoryBufferCursorLayout) == 12, "StreamMemoryBufferCursorLayout size mismatch");
static_assert(offsetof(StreamMemoryBufferCursorLayout, stream) == 0x04, "stream offset mismatch");
static_assert(offsetof(StreamMemoryBufferCursorLayout, position) == 0x08, "position offset mismatch");

void TraceScopeEnter()
{
    vox::VoxThread::GetCurThreadId();
    sub_BA06A0();
}

void TraceScopeExit()
{
    sub_BA06B0();
}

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
// Function: vox::StreamMemoryBufferCursor::EndOfStream  (binary VA: 0x103c2f0)
// Original: vox::StreamMemoryBufferCursor::EndOfStream
// ----------------------------------------------------------------------------
int vox::StreamMemoryBufferCursor::EndOfStream(vox::StreamMemoryBufferCursor::Self *self)
{
    auto *cursor = reinterpret_cast<const StreamMemoryBufferCursorLayout *>(self);
    TraceScopeEnter();
    const int isAtEnd = (cursor->position == G4_VCALL<int>(self, kVtableCursorSize)) ? 1 : 0;
    TraceScopeExit();
    return isAtEnd;
}

// ----------------------------------------------------------------------------
// Function: vox::StreamMemoryBufferCursor::Seek  (binary VA: 0x103c360)
// Original: vox::StreamMemoryBufferCursor::Seek
// ----------------------------------------------------------------------------
int vox::StreamMemoryBufferCursor::Seek(vox::StreamMemoryBufferCursor::Self *self, int offset, int origin)
{
    auto *cursor = reinterpret_cast<StreamMemoryBufferCursorLayout *>(self);
    TraceScopeEnter();

    int targetPos = cursor->position;
    switch (origin)
    {
        case kSeekCur:
            targetPos += offset;
            break;
        case kSeekEnd:
            targetPos = G4_VCALL<int>(self, kVtableCursorSize) - offset;
            break;
        case kSeekSet:
            targetPos = offset;
            break;
        default:
            break;
    }

    int result = -1;
    if (targetPos >= 0 && targetPos <= G4_VCALL<int>(self, kVtableCursorSize))
    {
        cursor->position = targetPos;
        result = 0;
    }

    TraceScopeExit();
    return result;
}

// ----------------------------------------------------------------------------
// Function: vox::StreamMemoryBufferCursor::ReadRef  (binary VA: 0x103c4f0)
// Original: vox::StreamMemoryBufferCursor::ReadRef
// ----------------------------------------------------------------------------
int vox::StreamMemoryBufferCursor::ReadRef(vox::StreamMemoryBufferCursor::Self *self, uint8_t **outBuffer, int byteCount)
{
    auto *cursor = reinterpret_cast<StreamMemoryBufferCursorLayout *>(self);
    TraceScopeEnter();

    int bytesRead = 0;
    StreamMemoryBufferLayout *stream = cursor->stream;
    if (stream != nullptr && stream->buffer != nullptr && byteCount > 0)
    {
        const int streamSize = G4_VCALL<int>(self, kVtableCursorSize);
        const int remaining = streamSize - cursor->position;
        bytesRead = (remaining > byteCount) ? byteCount : remaining;
        *outBuffer = stream->buffer + cursor->position;
        cursor->position += bytesRead;
    }

    TraceScopeExit();
    return bytesRead;
}

// ----------------------------------------------------------------------------
// Function: vox::StreamMemoryBufferCursor::Read  (binary VA: 0x103c5a0)
// Original: vox::StreamMemoryBufferCursor::Read
// ----------------------------------------------------------------------------
size_t vox::StreamMemoryBufferCursor::Read(vox::StreamMemoryBufferCursor::Self *self, uint8_t *dest, int byteCount)
{
    auto *cursor = reinterpret_cast<StreamMemoryBufferCursorLayout *>(self);
    TraceScopeEnter();

    size_t bytesRead = 0;
    StreamMemoryBufferLayout *stream = cursor->stream;
    if (dest != nullptr && stream != nullptr && stream->buffer != nullptr && byteCount > 0)
    {
        const int remaining = G4_VCALL<int>(self, kVtableCursorSize) - cursor->position;
        const size_t copyCount = static_cast<size_t>((remaining <= byteCount) ? remaining : byteCount);
        std::memcpy(dest, stream->buffer + cursor->position, copyCount);
        bytesRead = copyCount;
        cursor->position += static_cast<int32_t>(copyCount);
    }

    TraceScopeExit();
    return bytesRead;
}

// ----------------------------------------------------------------------------
// Function: vox::StreamMemoryBufferCursor::Serialize  (binary VA: 0x103c670)
// Original: vox::StreamMemoryBufferCursor::Serialize
// ----------------------------------------------------------------------------
int vox::StreamMemoryBufferCursor::Serialize(uint32_t *selfPtr, void *serializer, int flagsLo, int16_t flagsHi)
{
    (void)flagsLo;
    auto *cursor = reinterpret_cast<const StreamMemoryBufferCursorLayout *>(selfPtr);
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
        WriteJsonStringField(serializer, "type", 4, "Memory", 6);
    }

    if ((static_cast<uint16_t>(flagsHi) & kSerializeFlagSize) != 0)
    {
        const int streamSize = G4_VCALL<int>(selfPtr, kVtableCursorSize);
        WriteJsonIntField(serializer, "size", 4, streamSize);
    }

    if ((static_cast<uint16_t>(flagsHi) & kSerializeFlagPosition) != 0)
    {
        if (reinterpret_cast<void *>(firstField->next) == reinterpret_cast<void *>(firstField))
            return 0;
        WriteJsonIntField(serializer, "position", 8, cursor->position);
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
// Function: vox::StreamMemoryBufferCursor::IsSeekable  (binary VA: 0x103cbe0)
// Original: vox::StreamMemoryBufferCursor::IsSeekable
// ----------------------------------------------------------------------------
int vox::StreamMemoryBufferCursor::IsSeekable()
{
    return 1;
}

// ----------------------------------------------------------------------------
// Function: vox::StreamMemoryBufferCursor::Tell  (binary VA: 0x103cbf0)
// Original: vox::StreamMemoryBufferCursor::Tell
// ----------------------------------------------------------------------------
int vox::StreamMemoryBufferCursor::Tell(vox::StreamMemoryBufferCursor::Self *self)
{
    return reinterpret_cast<const StreamMemoryBufferCursorLayout *>(self)->position;
}

// ----------------------------------------------------------------------------
// Function: vox::StreamMemoryBufferCursor::AllowBufferReference  (binary VA: 0x103cc00)
// Original: vox::StreamMemoryBufferCursor::AllowBufferReference
// ----------------------------------------------------------------------------
int vox::StreamMemoryBufferCursor::AllowBufferReference()
{
    return 1;
}

// ----------------------------------------------------------------------------
// Function: vox::StreamMemoryBufferCursor::Destroy  (binary VA: 0x103cc10)
// Original: vox::StreamMemoryBufferCursor::~StreamMemoryBufferCursor
// ----------------------------------------------------------------------------
void vox::StreamMemoryBufferCursor::Destroy(vox::StreamMemoryBufferCursor::Self *self)
{
    auto *cursor = reinterpret_cast<StreamMemoryBufferCursorLayout *>(self);
    cursor->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208CB48));
}

// ----------------------------------------------------------------------------
// Function: vox::StreamMemoryBufferCursor::Destroy_ea103cc30  (binary VA: 0x103cc30)
// Original: vox::StreamMemoryBufferCursor::~StreamMemoryBufferCursor
// ----------------------------------------------------------------------------
void vox::StreamMemoryBufferCursor::Destroy_ea103cc30(vox::StreamMemoryBufferCursor::Self *self)
{
    auto *cursor = reinterpret_cast<StreamMemoryBufferCursorLayout *>(self);
    cursor->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208CB48));
    opDelete(self);
}
