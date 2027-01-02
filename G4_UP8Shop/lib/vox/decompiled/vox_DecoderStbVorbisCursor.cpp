#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_DecoderStbVorbisCursor.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

// Verified layout of vox::DecoderStbVorbisCursor (sizeof = 44, dsize = 41).
struct DecoderStbVorbisCursorLayout {
    uint32_t vtable;         // +0x00
    uint32_t channels;       // +0x04
    uint32_t sampleRate;     // +0x08
    int32_t  bitsPerSample;  // +0x0c
    uint32_t sampleCount;    // +0x10
    void    *decoder;        // +0x14
    void    *streamCursor;   // +0x18
    bool     loop;           // +0x1c
    uint8_t  pad1d[3];       // +0x1d..+0x1f
    int     *vorbis;         // +0x20
    uint32_t currentSample;  // +0x24
    bool     eof;            // +0x28
};
static_assert(offsetof(DecoderStbVorbisCursorLayout, channels) == 0x04, "channels offset");
static_assert(offsetof(DecoderStbVorbisCursorLayout, sampleRate) == 0x08, "sampleRate offset");
static_assert(offsetof(DecoderStbVorbisCursorLayout, bitsPerSample) == 0x0c, "bitsPerSample offset");
static_assert(offsetof(DecoderStbVorbisCursorLayout, sampleCount) == 0x10, "sampleCount offset");
static_assert(offsetof(DecoderStbVorbisCursorLayout, streamCursor) == 0x18, "streamCursor offset");
static_assert(offsetof(DecoderStbVorbisCursorLayout, loop) == 0x1c, "loop offset");
static_assert(offsetof(DecoderStbVorbisCursorLayout, vorbis) == 0x20, "vorbis offset");
static_assert(offsetof(DecoderStbVorbisCursorLayout, currentSample) == 0x24, "currentSample offset");
static_assert(offsetof(DecoderStbVorbisCursorLayout, eof) == 0x28, "eof offset");

constexpr int32_t kStreamVtableIsSeekable = 20;
constexpr int32_t kStreamVtableSize       = 44;
constexpr int32_t kDecoderVtableSeek      = 44;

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

inline void JsonWriteDoubleStringField(void *serializer, const char *key, double value)
{
    if (!JsonWriteSeparatorIfActive(serializer))
        return;
    JsonWriteKeyPrefix(serializer, key, std::strlen(key), "\":\"", 3);
    int64_t bits = 0;
    std::memcpy(&bits, &value, sizeof(bits));
    uint32_t *streamOut = g4_std::ostream::op_shl_double(static_cast<int>(JsonOstreamAddr(serializer)), bits);
    g4_std_compat::ostream_write(static_cast<int>(reinterpret_cast<uintptr_t>(streamOut)), "\"", 1);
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
// Function: vox::DecoderStbVorbisCursor::HasData  (binary VA: 0xfe93d0)
// Original: vox::DecoderStbVorbisCursor::HasData
// ----------------------------------------------------------------------------
bool vox::DecoderStbVorbisCursor::HasData(vox::DecoderStbVorbisCursor::Self *self)
{
    auto *cursor = reinterpret_cast<DecoderStbVorbisCursorLayout *>(self);
    if (cursor->streamCursor == nullptr || cursor->eof)
        return false;

    if (cursor->currentSample >= cursor->sampleCount && cursor->loop)
        G4_VCALL<void>(cursor, kDecoderVtableSeek, 0);

    return cursor->currentSample < cursor->sampleCount;
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderStbVorbisCursor::Seek  (binary VA: 0xfe9420)
// Original: vox::DecoderStbVorbisCursor::Seek
// ----------------------------------------------------------------------------
int vox::DecoderStbVorbisCursor::Seek(vox::DecoderStbVorbisCursor::Self *self, unsigned int samplePos)
{
    auto *cursor = reinterpret_cast<DecoderStbVorbisCursorLayout *>(self);
    // Original v1.8.2f behavior: only supports rewinding to sample 0.
    if (samplePos <= cursor->sampleCount && samplePos == 0 && cursor->vorbis != nullptr)
    {
        stb_vorbis_seek_start(static_cast<int>(reinterpret_cast<uintptr_t>(cursor->vorbis)));
        cursor->currentSample = 0;
        return 0;
    }
    return -1;
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderStbVorbisCursor::Destroy  (binary VA: 0xfe94c0)
// Original: vox::DecoderStbVorbisCursor::~DecoderStbVorbisCursor
// ----------------------------------------------------------------------------
void vox::DecoderStbVorbisCursor::Destroy(vox::DecoderStbVorbisCursor::Self *self)
{
    auto *cursor = reinterpret_cast<DecoderStbVorbisCursorLayout *>(self);
    cursor->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208CFC8));
    if (cursor->vorbis != nullptr)
        stb_vorbis_close(cursor->vorbis);
    cursor->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208CD28));
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderStbVorbisCursor::Destroy_eafe9550  (binary VA: 0xfe9550)
// Original: vox::DecoderStbVorbisCursor::~DecoderStbVorbisCursor
// ----------------------------------------------------------------------------
void vox::DecoderStbVorbisCursor::Destroy_eafe9550(vox::DecoderStbVorbisCursor::Self *self)
{
    vox::DecoderStbVorbisCursor::Destroy(self);
    opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderStbVorbisCursor::Decode  (binary VA: 0xfe9590)
// Original: vox::DecoderStbVorbisCursor::Decode
// ----------------------------------------------------------------------------
int vox::DecoderStbVorbisCursor::Decode(vox::DecoderStbVorbisCursor::Self *self, void *outBuffer, unsigned int byteCount)
{
    auto *cursor = reinterpret_cast<DecoderStbVorbisCursorLayout *>(self);
    if (cursor->vorbis == nullptr)
        return 0;

    const int vorbisHandle = static_cast<int>(reinterpret_cast<uintptr_t>(cursor->vorbis));
    int framesDecoded;
    if (cursor->bitsPerSample == 32)
    {
        framesDecoded = stb_vorbis_get_samples_float_interleaved(
            vorbisHandle,
            static_cast<int>(cursor->channels),
            static_cast<uint32_t *>(outBuffer),
            static_cast<int>(byteCount >> 2));
    }
    else
    {
        framesDecoded = stb_vorbis_get_samples_short_interleaved(
            vorbisHandle,
            static_cast<int>(cursor->channels),
            static_cast<int>(reinterpret_cast<uintptr_t>(outBuffer)),
            static_cast<int>(byteCount >> 1));
    }

    cursor->currentSample += static_cast<uint32_t>(framesDecoded);

    const bool reachedEnd = (framesDecoded == 0 || cursor->currentSample == cursor->sampleCount);
    if (reachedEnd && cursor->loop)
    {
        G4_VCALL<void>(cursor, kDecoderVtableSeek, 0);
        return static_cast<int>(
            static_cast<uint32_t>(framesDecoded) * cursor->channels * static_cast<uint32_t>(cursor->bitsPerSample >> 3));
    }

    if (framesDecoded == 0)
    {
        cursor->eof = true;
        return 0;
    }

    return static_cast<int>(
        static_cast<uint32_t>(framesDecoded) * cursor->channels * static_cast<uint32_t>(cursor->bitsPerSample >> 3));
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderStbVorbisCursor::IsSeekable  (binary VA: 0xfe96c0)
// Original: vox::DecoderStbVorbisCursor::IsSeekable
// ----------------------------------------------------------------------------
bool vox::DecoderStbVorbisCursor::IsSeekable(vox::DecoderStbVorbisCursor::Self *self)
{
    const auto *cursor = reinterpret_cast<const DecoderStbVorbisCursorLayout *>(self);
    if (cursor->streamCursor == nullptr)
        return false;

    return cursor->sampleCount != 0
        && G4_VCALL<uint8_t>(cursor->streamCursor, kStreamVtableIsSeekable) != 0;
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderStbVorbisCursor::Serialize  (binary VA: 0xfe9750)
// Original: vox::DecoderStbVorbisCursor::Serialize
// ----------------------------------------------------------------------------
int vox::DecoderStbVorbisCursor::Serialize(const void *selfRaw, void *serializer, int flagsLow, char flagsHigh)
{
    (void)flagsLow;
    const auto *cursor = static_cast<const DecoderStbVorbisCursorLayout *>(selfRaw);

    JsonBeginTypedObject(serializer, "VORBIS");

    if ((flagsHigh & 0x02) != 0)
    {
        const int streamSizeBytes = G4_VCALL<int>(cursor->streamCursor, kStreamVtableSize);
        const float bitrateKbps =
            (static_cast<float>(streamSizeBytes) / (static_cast<float>(cursor->sampleCount) * 1024.0f))
            * static_cast<float>(cursor->sampleRate);
        JsonWriteDoubleStringField(serializer, "compression", static_cast<double>(bitrateKbps));
    }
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
// Function: vox::DecoderStbVorbisCursor::Construct  (binary VA: 0xfea080)
// Original: vox::DecoderStbVorbisCursor::DecoderStbVorbisCursor
// ----------------------------------------------------------------------------
void vox::DecoderStbVorbisCursor::Construct(int selfRaw, int decoderRaw, vox::StreamCursorInterface::Self *streamCursor)
{
    auto *cursor = reinterpret_cast<DecoderStbVorbisCursorLayout *>(static_cast<uintptr_t>(selfRaw));
    cursor->vtable        = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208CFC8));
    cursor->channels      = 0;
    cursor->sampleRate    = 0;
    cursor->bitsPerSample = 0;
    cursor->sampleCount   = 0;
    cursor->decoder       = reinterpret_cast<void *>(static_cast<uintptr_t>(decoderRaw));
    cursor->streamCursor  = streamCursor;
    cursor->loop          = false;
    cursor->vorbis        = nullptr;
    cursor->currentSample = 0;
    cursor->eof           = false;

    uint32_t errorCode = 0;
    cursor->vorbis = stb_vorbis_open_file(streamCursor, 0, &errorCode, nullptr);
    if (cursor->vorbis != nullptr)
    {
        uint32_t vorbisInfo[9] = {};
        stb_vorbis_get_info(vorbisInfo, reinterpret_cast<uint32_t *>(cursor->vorbis));
        cursor->bitsPerSample = 16;
        cursor->channels      = vorbisInfo[1];
        cursor->sampleRate    = vorbisInfo[0];
        cursor->sampleCount   = static_cast<uint32_t>(
            stb_vorbis_stream_length_in_samples(static_cast<int>(reinterpret_cast<uintptr_t>(cursor->vorbis))));
    }
    else
    {
        cursor->channels      = 0;
        cursor->sampleRate    = 0;
        cursor->bitsPerSample = 0;
        cursor->sampleCount   = 0;
    }
}
