#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_DecoderMPC8Cursor.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

// libmpcdec mpc_reader callback table (embedded inside DecoderMPC8Cursor at +0x30).
struct MpcReaderLayout {
    void *read;     // +0x00
    void *seek;     // +0x04
    void *tell;     // +0x08
    void *getSize;  // +0x0c
    void *canSeek;  // +0x10
    void *data;     // +0x14 (vox::StreamCursorInterface*)
};
static_assert(sizeof(MpcReaderLayout) == 24, "MpcReaderLayout size");

// libmpcdec mpc_frame_info layout passed to mpc_demux_decode.
struct MpcFrameInfo {
    int32_t  samples;     // +0x00
    int32_t  bits;        // +0x04 (-1 indicates EOF)
    float   *buffer;      // +0x08
    int32_t  isKeyFrame;  // +0x0c
};
static_assert(sizeof(MpcFrameInfo) == 16, "MpcFrameInfo size");

// Verified layout of vox::DecoderMPC8Cursor (sizeof = 80).
struct DecoderMPC8CursorLayout {
    uint32_t        vtable;             // +0x00
    uint32_t        channels;           // +0x04
    uint32_t        sampleRate;         // +0x08
    int32_t         bitsPerSample;      // +0x0c
    uint32_t        sampleCount;        // +0x10
    void           *decoder;            // +0x14
    void           *streamCursor;       // +0x18
    bool            loop;               // +0x1c
    uint8_t         pad1d[3];           // +0x1d..+0x1f
    uint32_t        currentSample;      // +0x20
    int32_t         frameSampleCount;   // +0x24
    int32_t         frameSampleOffset;  // +0x28
    uint32_t       *demux;              // +0x2c
    MpcReaderLayout reader;             // +0x30..+0x47
    float          *decodeBuffer;       // +0x48
    int32_t         lastError;          // +0x4c
};
static_assert(offsetof(DecoderMPC8CursorLayout, channels) == 0x04, "channels offset");
static_assert(offsetof(DecoderMPC8CursorLayout, sampleCount) == 0x10, "sampleCount offset");
static_assert(offsetof(DecoderMPC8CursorLayout, streamCursor) == 0x18, "streamCursor offset");
static_assert(offsetof(DecoderMPC8CursorLayout, loop) == 0x1c, "loop offset");
static_assert(offsetof(DecoderMPC8CursorLayout, currentSample) == 0x20, "currentSample offset");
static_assert(offsetof(DecoderMPC8CursorLayout, demux) == 0x2c, "demux offset");
static_assert(offsetof(DecoderMPC8CursorLayout, reader) == 0x30, "reader offset");
static_assert(offsetof(DecoderMPC8CursorLayout, decodeBuffer) == 0x48, "decodeBuffer offset");
static_assert(offsetof(DecoderMPC8CursorLayout, lastError) == 0x4c, "lastError offset");
static_assert(sizeof(DecoderMPC8CursorLayout) == 80, "DecoderMPC8CursorLayout size");

constexpr int32_t  kStreamVtableIsSeekable   = 20;
constexpr int32_t  kDecoderVtableSeek        = 44;
constexpr uint32_t kMpcDecodeBufferBytes     = 0x4800u; // MPC_DECODER_BUFFER_LENGTH * sizeof(float)
constexpr size_t   kMpcDemuxProfileNameOff   = 344;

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

inline void CopyOrConvertSamples(
    vox::DecoderMPC8Cursor::Self *self,
    int32_t bitsPerSample,
    int16_t *outBuffer,
    int32_t destSampleOffset,
    float *srcBuffer,
    int32_t sampleValueCount)
{
    if (bitsPerSample == 32)
    {
        std::memcpy(
            outBuffer + 2 * destSampleOffset,
            srcBuffer,
            static_cast<size_t>(sampleValueCount) * sizeof(float));
    }
    else
    {
        vox::DecoderMPC8Cursor::ConvertFloatToShort(
            self, outBuffer + destSampleOffset, srcBuffer, sampleValueCount);
    }
}

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::DecoderMPC8Cursor::HasData  (binary VA: 0xfdf960)
// Original: vox::DecoderMPC8Cursor::HasData
// ----------------------------------------------------------------------------
bool vox::DecoderMPC8Cursor::HasData(vox::DecoderMPC8Cursor::Self *self)
{
    auto *cursor = reinterpret_cast<DecoderMPC8CursorLayout *>(self);
    if (cursor->streamCursor == nullptr || cursor->lastError != 0)
        return false;

    if (cursor->currentSample >= cursor->sampleCount && cursor->loop)
        G4_VCALL<void>(cursor, kDecoderVtableSeek, 0);

    return cursor->currentSample < cursor->sampleCount;
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderMPC8Cursor::Seek  (binary VA: 0xfdf9b0)
// Original: vox::DecoderMPC8Cursor::Seek
// ----------------------------------------------------------------------------
int vox::DecoderMPC8Cursor::Seek(vox::DecoderMPC8Cursor::Self *self, unsigned int samplePos)
{
    auto *cursor = reinterpret_cast<DecoderMPC8CursorLayout *>(self);
    if (cursor->demux == nullptr)
        return -1;

    const uint32_t sampleCount = cursor->sampleCount;
    if (samplePos > sampleCount)
    {
        if (cursor->loop)
            samplePos = (sampleCount != 0) ? (samplePos % sampleCount) : 0;
        else
            samplePos = sampleCount;
    }

    const int error = mpc_demux_seek_sample(
        cursor->demux, samplePos, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    cursor->lastError = error;
    if (error != 0)
        return -1;

    cursor->currentSample     = samplePos;
    cursor->frameSampleCount  = 0;
    cursor->frameSampleOffset = 0;
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderMPC8Cursor::Destroy  (binary VA: 0xfdfd30)
// Original: vox::DecoderMPC8Cursor::~DecoderMPC8Cursor
// ----------------------------------------------------------------------------
void vox::DecoderMPC8Cursor::Destroy(vox::DecoderMPC8Cursor::Self *self)
{
    auto *cursor = reinterpret_cast<DecoderMPC8CursorLayout *>(self);
    cursor->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208CDC8));
    if (cursor->demux != nullptr)
        mpc_demux_exit(cursor->demux);
    if (cursor->decodeBuffer != nullptr)
        VoxFreeInternal(cursor->decodeBuffer);
    cursor->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208CD28));
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderMPC8Cursor::Destroy_eafdfdd0  (binary VA: 0xfdfdd0)
// Original: vox::DecoderMPC8Cursor::~DecoderMPC8Cursor
// ----------------------------------------------------------------------------
void vox::DecoderMPC8Cursor::Destroy_eafdfdd0(vox::DecoderMPC8Cursor::Self *self)
{
    vox::DecoderMPC8Cursor::Destroy(self);
    opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderMPC8Cursor::IsSeekable  (binary VA: 0xfdfe10)
// Original: vox::DecoderMPC8Cursor::IsSeekable
// ----------------------------------------------------------------------------
bool vox::DecoderMPC8Cursor::IsSeekable(vox::DecoderMPC8Cursor::Self *self)
{
    const auto *cursor = reinterpret_cast<const DecoderMPC8CursorLayout *>(self);
    if (cursor->streamCursor == nullptr)
        return false;

    return cursor->sampleCount != 0
        && G4_VCALL<uint8_t>(cursor->streamCursor, kStreamVtableIsSeekable) != 0;
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderMPC8Cursor::Serialize  (binary VA: 0xfdfea0)
// Original: vox::DecoderMPC8Cursor::Serialize
// ----------------------------------------------------------------------------
int vox::DecoderMPC8Cursor::Serialize(uint32_t *selfRaw, void *serializer, int flagsLow, char flagsHigh)
{
    (void)flagsLow;
    const auto *cursor = reinterpret_cast<const DecoderMPC8CursorLayout *>(selfRaw);

    JsonBeginTypedObject(serializer, "MPC");

    const char *profileName = *reinterpret_cast<const char *const *>(
        reinterpret_cast<const uint8_t *>(cursor->demux) + kMpcDemuxProfileNameOff);
    if ((flagsHigh & 0x02) != 0)
        JsonWriteStringField(serializer, "compression", (profileName != nullptr) ? profileName : "Unknown");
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
// Function: vox::DecoderMPC8Cursor::Construct  (binary VA: 0xfe05b0)
// Original: vox::DecoderMPC8Cursor::DecoderMPC8Cursor
// ----------------------------------------------------------------------------
int vox::DecoderMPC8Cursor::Construct(int selfRaw, int decoderRaw, int streamCursorRaw)
{
    auto *cursor = reinterpret_cast<DecoderMPC8CursorLayout *>(static_cast<uintptr_t>(selfRaw));
    cursor->vtable            = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208CDC8));
    cursor->channels          = 0;
    cursor->sampleRate        = 0;
    cursor->bitsPerSample     = 0;
    cursor->sampleCount       = 0;
    cursor->decoder           = reinterpret_cast<void *>(static_cast<uintptr_t>(decoderRaw));
    cursor->streamCursor      = reinterpret_cast<void *>(static_cast<uintptr_t>(streamCursorRaw));
    cursor->loop              = false;
    cursor->currentSample     = 0;
    cursor->frameSampleCount  = 0;
    cursor->frameSampleOffset = 0;
    cursor->demux             = nullptr;
    cursor->decodeBuffer      = nullptr;
    cursor->lastError         = 0;

    cursor->reader.read    = reinterpret_cast<void *>(mpc_read);
    cursor->reader.seek    = reinterpret_cast<void *>(mpc_seek);
    cursor->reader.tell    = reinterpret_cast<void *>(mpc_tell);
    cursor->reader.getSize = reinterpret_cast<void *>(mpc_getsize);
    cursor->reader.canSeek = reinterpret_cast<void *>(mpc_canseek);
    cursor->reader.data    = cursor->streamCursor;

    cursor->decodeBuffer = reinterpret_cast<float *>(static_cast<uintptr_t>(VoxAllocInternal(
        kMpcDecodeBufferBytes,
        0,
        static_cast<int>(reinterpret_cast<uintptr_t>("F:/G4/G4_UP8Shop/lib/vox/src/vox_decoder_mpc8.cpp")),
        static_cast<int>(reinterpret_cast<uintptr_t>("DecoderMPC8Cursor")),
        114)));

    if (cursor->decodeBuffer != nullptr)
    {
        cursor->demux = mpc_demux_init(
            reinterpret_cast<int (**)(uint32_t, int, int)>(&cursor->reader));
    }

    if (cursor->demux != nullptr && cursor->demux[1] != 0 && cursor->demux[0] != 0)
    {
        alignas(16) uint32_t streamInfo[91] = {};
        mpc_demux_get_info(
            static_cast<int>(reinterpret_cast<uintptr_t>(cursor->demux)),
            reinterpret_cast<uint8_t *>(streamInfo));

        cursor->bitsPerSample = 16;
        cursor->channels      = streamInfo[1];
        const int32_t overrideRate = *reinterpret_cast<const int32_t *>(
            static_cast<uintptr_t>(decoderRaw) + 4);
        cursor->sampleRate    = (overrideRate > 0) ? static_cast<uint32_t>(overrideRate) : streamInfo[0];
        cursor->sampleCount   = streamInfo[13];
    }
    else
    {
        cursor->channels      = 0;
        cursor->sampleRate    = 0;
        cursor->bitsPerSample = 0;
        cursor->sampleCount   = 0;
    }

    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderMPC8Cursor::ConvertFloatToShort  (binary VA: 0xfe0890)
// Original: vox::DecoderMPC8Cursor::ConvertFloatToShort
// ----------------------------------------------------------------------------
void vox::DecoderMPC8Cursor::ConvertFloatToShort(
    vox::DecoderMPC8Cursor::Self *self, int16_t *outSamples, float *inSamples, int sampleCount)
{
    (void)self;
    for (int i = 0; i < sampleCount; ++i)
    {
        const int32_t scaled = static_cast<int32_t>(inSamples[i] * 32768.0f);
        if (scaled < -32768)
            outSamples[i] = -32768;
        else if (scaled > 32767)
            outSamples[i] = 32767;
        else
            outSamples[i] = static_cast<int16_t>(scaled);
    }
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderMPC8Cursor::Decode  (binary VA: 0xfe0940)
// Original: vox::DecoderMPC8Cursor::Decode
// ----------------------------------------------------------------------------
int vox::DecoderMPC8Cursor::Decode(vox::DecoderMPC8Cursor::Self *self, int16_t *outBuffer, int byteCount)
{
    auto *cursor = reinterpret_cast<DecoderMPC8CursorLayout *>(self);
    if (cursor->demux == nullptr)
        return 0;

    const int32_t bitsPerSample  = cursor->bitsPerSample;
    const int32_t channels       = static_cast<int32_t>(cursor->channels);
    const int32_t requestedFrames = byteCount / (channels * (bitsPerSample >> 3));
    int32_t remainingFrames = requestedFrames;
    int32_t framesWritten   = 0;

    // Drain any buffered samples left over from the previous decoded MPC frame.
    if (cursor->frameSampleOffset < cursor->frameSampleCount)
    {
        const int32_t bufferedFrames = cursor->frameSampleCount - cursor->frameSampleOffset;
        const int32_t copyFrames     = (remainingFrames < bufferedFrames) ? remainingFrames : bufferedFrames;
        float *srcPtr                = cursor->decodeBuffer + cursor->frameSampleOffset * channels;

        CopyOrConvertSamples(self, bitsPerSample, outBuffer, 0, srcPtr, copyFrames * channels);

        cursor->frameSampleOffset += copyFrames;
        cursor->currentSample     += static_cast<uint32_t>(copyFrames);
        framesWritten              = copyFrames;
        remainingFrames            = requestedFrames - copyFrames;
    }

    if (static_cast<uint8_t>(vox::DecoderMPC8Cursor::CheckForEndOfSample(self)) == 0 && remainingFrames > 0)
    {
        MpcFrameInfo frameInfo = {};
        frameInfo.buffer = cursor->decodeBuffer;

        while (remainingFrames > 0)
        {
            const int32_t err = mpc_demux_decode(
                cursor->demux, static_cast<int>(reinterpret_cast<uintptr_t>(&frameInfo)));
            int32_t decodedFrames     = frameInfo.samples;
            cursor->lastError         = err;
            cursor->frameSampleOffset = 0;
            cursor->frameSampleCount  = decodedFrames;

            if (frameInfo.bits == -1)
            {
                cursor->frameSampleCount = 0;
                cursor->currentSample    = cursor->sampleCount;
                if (err != 0)
                    break;
                decodedFrames = 0;
            }

            const int32_t ch           = static_cast<int32_t>(cursor->channels);
            const int32_t destOffset   = ch * (requestedFrames - remainingFrames);
            const int32_t copyFrames   = (remainingFrames < decodedFrames) ? remainingFrames : decodedFrames;

            CopyOrConvertSamples(self, cursor->bitsPerSample, outBuffer, destOffset, frameInfo.buffer, copyFrames * ch);

            const int32_t advanceFrames = (remainingFrames < decodedFrames) ? remainingFrames : cursor->frameSampleCount;
            cursor->frameSampleOffset += advanceFrames;
            cursor->currentSample     += static_cast<uint32_t>(advanceFrames);
            remainingFrames           -= advanceFrames;

            if (static_cast<uint8_t>(vox::DecoderMPC8Cursor::CheckForEndOfSample(self)) != 0)
                break;
        }

        framesWritten = requestedFrames - remainingFrames;
    }

    return framesWritten * static_cast<int32_t>(cursor->channels) * (cursor->bitsPerSample >> 3);
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderMPC8Cursor::CheckForEndOfSample  (binary VA: 0xfe07d0)
// Original: vox::DecoderMPC8Cursor::CheckForEndOfSample
// ----------------------------------------------------------------------------
int vox::DecoderMPC8Cursor::CheckForEndOfSample(void *self)
{
    auto *cursor = reinterpret_cast<DecoderMPC8CursorLayout *>(self);
    if (cursor->currentSample != cursor->sampleCount)
        return 0;

    if (!cursor->loop)
        return 1;

    if (cursor->demux == nullptr)
        return 0;

    const int err = mpc_demux_seek_sample(
        cursor->demux, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    cursor->lastError = err;
    if (err != 0)
        return 1;

    cursor->currentSample = 0;
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderMPC8Cursor::ConvertFixedToShort  (binary VA: 0xfe0c80)
// Original: vox::DecoderMPC8Cursor::ConvertFixedToShort
// ----------------------------------------------------------------------------
void vox::DecoderMPC8Cursor::ConvertFixedToShort()
{
    // Empty in v1.8.2f (libmpcdec built in floating-point mode).
}
