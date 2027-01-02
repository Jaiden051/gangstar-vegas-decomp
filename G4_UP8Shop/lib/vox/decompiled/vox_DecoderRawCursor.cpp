#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_DecoderRawCursor.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

// Verified layout of vox::DecoderRawCursor (sizeof = 32, dsize = 30).
struct DecoderRawCursorLayout {
    uint32_t vtable;         // +0x00
    uint32_t channels;       // +0x04
    uint32_t sampleRate;     // +0x08
    int32_t  bitsPerSample;  // +0x0c
    uint32_t sampleCount;    // +0x10
    void    *decoder;        // +0x14
    void    *streamCursor;   // +0x18
    bool     loop;           // +0x1c
    bool     eof;            // +0x1d (packed into DecoderCursorInterface tail pad)
};
static_assert(offsetof(DecoderRawCursorLayout, channels) == 0x04, "DecoderRawCursorLayout::channels offset");
static_assert(offsetof(DecoderRawCursorLayout, sampleRate) == 0x08, "DecoderRawCursorLayout::sampleRate offset");
static_assert(offsetof(DecoderRawCursorLayout, bitsPerSample) == 0x0c, "DecoderRawCursorLayout::bitsPerSample offset");
static_assert(offsetof(DecoderRawCursorLayout, sampleCount) == 0x10, "DecoderRawCursorLayout::sampleCount offset");
static_assert(offsetof(DecoderRawCursorLayout, decoder) == 0x14, "DecoderRawCursorLayout::decoder offset");
static_assert(offsetof(DecoderRawCursorLayout, streamCursor) == 0x18, "DecoderRawCursorLayout::streamCursor offset");
static_assert(offsetof(DecoderRawCursorLayout, loop) == 0x1c, "DecoderRawCursorLayout::loop offset");
static_assert(offsetof(DecoderRawCursorLayout, eof) == 0x1d, "DecoderRawCursorLayout::eof offset");

// Verified layout of vox::DecoderRaw parameters (read during cursor construction).
struct DecoderRawParamsLayout {
    uint32_t vtable;         // +0x00
    uint32_t channels;       // +0x04
    uint32_t sampleRate;     // +0x08
    int32_t  bitsPerSample;  // +0x0c
    uint32_t sampleCount;    // +0x10
};
static_assert(offsetof(DecoderRawParamsLayout, sampleCount) == 0x10, "DecoderRawParamsLayout::sampleCount offset");

// StreamCursorInterface vtable byte offsets.
constexpr int32_t kStreamVtableSeek                 = 16;
constexpr int32_t kStreamVtableIsSeekable           = 20;
constexpr int32_t kStreamVtableRead                 = 28;
constexpr int32_t kStreamVtableReadRef              = 32;
constexpr int32_t kStreamVtableEndOfStream          = 36;
constexpr int32_t kStreamVtableAllowBufferReference = 40;

// DecoderCursorInterface vtable byte offsets.
constexpr int32_t kDecoderVtableDecode = 16;
constexpr int32_t kDecoderVtableSeek   = 44;

// VoxJsonLinearSerializer internal list-stack layout helpers (offsets +0x0c, +0xc0, +0xc8).
struct JsonBoolListNode {
    JsonBoolListNode *next;  // +0x00
    JsonBoolListNode *prev;  // +0x04
    uint8_t           flag;  // +0x08
};
static_assert(offsetof(JsonBoolListNode, flag) == 0x08, "JsonBoolListNode::flag offset");

inline uintptr_t JsonOstreamAddr(void *serializer)
{
    return reinterpret_cast<uintptr_t>(serializer) + 0x0cu;
}

inline JsonBoolListNode *JsonFirstStackSentinel(void *serializer)
{
    return reinterpret_cast<JsonBoolListNode *>(reinterpret_cast<uint8_t *>(serializer) + 0xc0);
}

inline JsonBoolListNode *JsonArrayStackSentinel(void *serializer)
{
    return reinterpret_cast<JsonBoolListNode *>(reinterpret_cast<uint8_t *>(serializer) + 0xc8);
}

inline void JsonWriteBytes(void *serializer, const char *str, size_t len)
{
    g4_std_compat::ostream_write(static_cast<int>(JsonOstreamAddr(serializer)), str, static_cast<int>(len));
}

inline bool JsonWriteSeparatorIfActive(void *serializer)
{
    JsonBoolListNode *sentinel = JsonFirstStackSentinel(serializer);
    JsonBoolListNode *head = sentinel->next;
    if (head == sentinel)
        return false;
    if (head->flag != 0)
        head->flag = 0;
    else
        JsonWriteBytes(serializer, ",", 1);
    return true;
}

inline void JsonPushFlag(JsonBoolListNode *sentinel, uint8_t value)
{
    void *nodeMem = reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(0x0cu)));
    if (reinterpret_cast<uintptr_t>(nodeMem) != static_cast<uintptr_t>(-8))
        reinterpret_cast<JsonBoolListNode *>(nodeMem)->flag = value;
    sub_1901920(nodeMem, sentinel->next);
}

inline void JsonWriteKeyPrefix(void *serializer, const char *key, size_t keyLen, const char *delim, size_t delimLen)
{
    JsonWriteBytes(serializer, "\"", 1);
    JsonWriteBytes(serializer, key, keyLen);
    JsonWriteBytes(serializer, delim, delimLen);
}

inline void JsonWriteStringField(void *serializer, const char *key, const char *value)
{
    if (!JsonWriteSeparatorIfActive(serializer))
        return;
    JsonWriteKeyPrefix(serializer, key, std::strlen(key), "\":\"", 3);
    JsonWriteBytes(serializer, value, std::strlen(value));
    JsonWriteBytes(serializer, "\"", 1);
}

inline void JsonWriteIntField(void *serializer, const char *key, int32_t value)
{
    if (!JsonWriteSeparatorIfActive(serializer))
        return;
    JsonWriteKeyPrefix(serializer, key, std::strlen(key), "\":", 2);
    g4_std::ostream::op_shl_int(static_cast<int>(JsonOstreamAddr(serializer)), value);
}

inline void JsonWriteUIntField(void *serializer, const char *key, uint32_t value)
{
    if (!JsonWriteSeparatorIfActive(serializer))
        return;
    JsonWriteKeyPrefix(serializer, key, std::strlen(key), "\":", 2);
    sub_192D8B0(static_cast<int>(JsonOstreamAddr(serializer)), static_cast<int>(value));
}

inline void JsonBeginTypedObject(void *serializer, const char *typeName)
{
    JsonBoolListNode *arraySentinel = JsonArrayStackSentinel(serializer);
    JsonBoolListNode *arrayHead = arraySentinel->next;
    if (arrayHead != arraySentinel && arrayHead->flag != 0)
    {
        if (!JsonWriteSeparatorIfActive(serializer))
            return;
    }

    JsonPushFlag(JsonFirstStackSentinel(serializer), 1);
    JsonPushFlag(arraySentinel, 0);
    JsonWriteBytes(serializer, "{", 1);
    JsonWriteStringField(serializer, "type", typeName);
}

inline void JsonEndObject(void *serializer)
{
    JsonBoolListNode *firstSentinel = JsonFirstStackSentinel(serializer);
    JsonBoolListNode *arraySentinel = JsonArrayStackSentinel(serializer);
    JsonBoolListNode *firstHead = firstSentinel->next;
    if (firstHead == firstSentinel || arraySentinel->next == arraySentinel)
        return;

    sub_1901940(firstHead);
    opDelete(firstHead);
    JsonBoolListNode *arrayHead = arraySentinel->next;
    sub_1901940(arrayHead);
    opDelete(arrayHead);
    JsonWriteBytes(serializer, "}", 1);
}

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::DecoderRawCursor::HasData  (binary VA: 0xfdeb10)
// Original: vox::DecoderRawCursor::HasData
// ----------------------------------------------------------------------------
int vox::DecoderRawCursor::HasData(vox::DecoderRawCursor::Self *self)
{
    auto *cursor = reinterpret_cast<DecoderRawCursorLayout *>(self);
    if (cursor->eof)
        return 0;

    if (cursor->loop && G4_VCALL<uint8_t>(cursor->streamCursor, kStreamVtableEndOfStream) != 0)
        G4_VCALL<void>(cursor, kDecoderVtableSeek, 0);

    return G4_VCALL<int>(cursor->streamCursor, kStreamVtableEndOfStream) ^ 1;
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderRawCursor::Seek  (binary VA: 0xfdebc0)
// Original: vox::DecoderRawCursor::Seek
// ----------------------------------------------------------------------------
int vox::DecoderRawCursor::Seek(vox::DecoderRawCursor::Self *self, unsigned int samplePos)
{
    auto *cursor = reinterpret_cast<DecoderRawCursorLayout *>(self);
    if (samplePos > cursor->sampleCount)
        return -1;

    const uint32_t byteOffset = samplePos * cursor->channels * static_cast<uint32_t>(cursor->bitsPerSample >> 3);
    G4_VCALL<void>(cursor->streamCursor, kStreamVtableSeek, static_cast<int32_t>(byteOffset), 0);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderRawCursor::DecodeRef  (binary VA: 0xfdec60)
// Original: vox::DecoderRawCursor::DecodeRef
// ----------------------------------------------------------------------------
int vox::DecoderRawCursor::DecodeRef(vox::DecoderRawCursor::Self *self, void **outBuffer, int byteCount)
{
    auto *cursor = reinterpret_cast<DecoderRawCursorLayout *>(self);
    int bytesDecoded;

    if (G4_VCALL<uint8_t>(cursor->streamCursor, kStreamVtableAllowBufferReference) != 0)
    {
        bytesDecoded = G4_VCALL<int>(cursor->streamCursor, kStreamVtableReadRef, outBuffer, byteCount);
        if (cursor->loop && G4_VCALL<uint8_t>(cursor->streamCursor, kStreamVtableEndOfStream) != 0)
            G4_VCALL<void>(cursor->streamCursor, kStreamVtableSeek, 0, 0);
    }
    else
    {
        bytesDecoded = G4_VCALL<int>(cursor, kDecoderVtableDecode, *outBuffer, byteCount);
    }

    if (bytesDecoded == 0)
        cursor->eof = true;

    return bytesDecoded;
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderRawCursor::Decode  (binary VA: 0xfded70)
// Original: vox::DecoderRawCursor::Decode
// ----------------------------------------------------------------------------
int vox::DecoderRawCursor::Decode(vox::DecoderRawCursor::Self *self, char *outBuffer, int byteCount)
{
    auto *cursor = reinterpret_cast<DecoderRawCursorLayout *>(self);
    int totalRead = 0;

    while (totalRead < byteCount)
    {
        const int bytesRead = G4_VCALL<int>(
            cursor->streamCursor, kStreamVtableRead, outBuffer + totalRead, byteCount - totalRead);
        if (bytesRead <= 0)
            break;

        totalRead += bytesRead;

        if (cursor->loop
            && G4_VCALL<uint8_t>(cursor->streamCursor, kStreamVtableEndOfStream) != 0
            && G4_VCALL<int>(cursor->streamCursor, kStreamVtableSeek, 0, 0) != 0)
        {
            break;
        }
    }

    return totalRead;
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderRawCursor::IsSeekable  (binary VA: 0xfdee40)
// Original: vox::DecoderRawCursor::IsSeekable
// ----------------------------------------------------------------------------
bool vox::DecoderRawCursor::IsSeekable(vox::DecoderRawCursor::Self *self)
{
    const auto *cursor = reinterpret_cast<const DecoderRawCursorLayout *>(self);
    if (cursor->streamCursor == nullptr)
        return false;

    return cursor->sampleCount != 0
        && G4_VCALL<uint8_t>(cursor->streamCursor, kStreamVtableIsSeekable) != 0;
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderRawCursor::Serialize  (binary VA: 0xfdeed0)
// Original: vox::DecoderRawCursor::Serialize
// ----------------------------------------------------------------------------
int vox::DecoderRawCursor::Serialize(uint32_t *selfRaw, void *serializer, int flagsLow, char flagsHigh)
{
    (void)flagsLow;
    const auto *cursor = reinterpret_cast<const DecoderRawCursorLayout *>(selfRaw);

    JsonBeginTypedObject(serializer, "RAW");

    if ((flagsHigh & 0x02) != 0)
        JsonWriteStringField(serializer, "compression", "none");
    if ((flagsHigh & 0x04) != 0)
        JsonWriteIntField(serializer, "channel", static_cast<int32_t>(cursor->channels));
    if ((flagsHigh & 0x08) != 0)
        JsonWriteIntField(serializer, "sample_rate", static_cast<int32_t>(cursor->sampleRate));
    if ((flagsHigh & 0x10) != 0)
        JsonWriteUIntField(serializer, "sample_count", cursor->sampleCount);
    if ((flagsHigh & 0x20) != 0)
        JsonWriteIntField(serializer, "bit_per_sample", cursor->bitsPerSample);

    JsonEndObject(serializer);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderRawCursor::Construct  (binary VA: 0xfdf5e0)
// Original: vox::DecoderRawCursor::DecoderRawCursor
// ----------------------------------------------------------------------------
void vox::DecoderRawCursor::Construct(int selfRaw, uint32_t *decoderRaw, int streamCursorRaw)
{
    auto *cursor = reinterpret_cast<DecoderRawCursorLayout *>(static_cast<uintptr_t>(selfRaw));
    const auto *decoder = reinterpret_cast<const DecoderRawParamsLayout *>(decoderRaw);

    cursor->vtable        = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208CCC8));
    cursor->channels      = decoder->channels;
    cursor->sampleRate    = decoder->sampleRate;
    cursor->bitsPerSample = decoder->bitsPerSample;
    cursor->sampleCount   = decoder->sampleCount;
    cursor->decoder       = decoderRaw;
    cursor->streamCursor  = reinterpret_cast<void *>(static_cast<uintptr_t>(streamCursorRaw));
    cursor->loop          = false;
    cursor->eof           = false;
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderRawCursor::Destroy  (binary VA: 0xfdf830)
// Original: vox::DecoderRawCursor::~DecoderRawCursor
// ----------------------------------------------------------------------------
void vox::DecoderRawCursor::Destroy(vox::DecoderRawCursor::Self *self)
{
    auto *cursor = reinterpret_cast<DecoderRawCursorLayout *>(self);
    cursor->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208CD28));
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderRawCursor::AllowBufferReference  (binary VA: 0xfdf850)
// Original: vox::DecoderRawCursor::AllowBufferReference
// ----------------------------------------------------------------------------
int vox::DecoderRawCursor::AllowBufferReference(vox::DecoderRawCursor::Self *self)
{
    const auto *cursor = reinterpret_cast<const DecoderRawCursorLayout *>(self);
    if (cursor->streamCursor == nullptr)
        return 0;

    return G4_VCALL<int>(cursor->streamCursor, kStreamVtableAllowBufferReference);
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderRawCursor::Destroy_eafdf8c0  (binary VA: 0xfdf8c0)
// Original: vox::DecoderRawCursor::~DecoderRawCursor
// ----------------------------------------------------------------------------
void vox::DecoderRawCursor::Destroy_eafdf8c0(vox::DecoderRawCursor::Self *self)
{
    auto *cursor = reinterpret_cast<DecoderRawCursorLayout *>(self);
    cursor->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208CD28));
    opDelete(self);
}
