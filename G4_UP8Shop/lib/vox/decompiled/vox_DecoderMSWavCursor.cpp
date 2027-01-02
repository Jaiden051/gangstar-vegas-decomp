#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_DecoderMSWavCursor.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

struct WaveDataNode {
    uint32_t      fileOffset;  // +0x00
    uint32_t      dataSize;    // +0x04
    WaveDataNode *next;        // +0x08
};
static_assert(sizeof(WaveDataNode) == 12, "WaveDataNode size");

// Verified layout of vox::WaveChunk (embedded at DecoderMSWav + 0x04, sizeof = 64).
struct WaveChunkLayout {
    char          riffId[4];         // +0x00 ("RIFF")
    uint32_t      riffSize;          // +0x04
    char          waveId[4];         // +0x08 ("WAVE")
    char          fmtId[4];          // +0x0c ("fmt ")
    uint32_t      fmtSize;           // +0x10
    uint16_t      formatTag;         // +0x14 (1=PCM, 2=MSADPCM, 17=IMAADPCM)
    uint16_t      channels;          // +0x16
    uint32_t      sampleRate;        // +0x18
    uint32_t      avgBytesPerSec;    // +0x1c
    uint16_t      blockAlign;        // +0x20
    uint16_t      bitsPerSample;     // +0x22
    char          dataId[4];         // +0x24 ("data")
    uint32_t      dataSize;          // +0x28
    char          factId[4];         // +0x2c ("fact")
    uint32_t      factSize;          // +0x30
    uint32_t      factSampleLength;  // +0x34
    void         *overrideDataInfo;  // +0x38
    WaveDataNode *dataChunkList;     // +0x3c
};
static_assert(offsetof(WaveChunkLayout, fmtId) == 0x0c, "fmtId offset");
static_assert(offsetof(WaveChunkLayout, formatTag) == 0x14, "formatTag offset");
static_assert(offsetof(WaveChunkLayout, dataId) == 0x24, "dataId offset");
static_assert(offsetof(WaveChunkLayout, factId) == 0x2c, "factId offset");
static_assert(offsetof(WaveChunkLayout, dataChunkList) == 0x3c, "dataChunkList offset");
static_assert(sizeof(WaveChunkLayout) == 64, "WaveChunkLayout size");

struct DecoderMSWavOwnerLayout {
    uint32_t        vtable;      // +0x00
    WaveChunkLayout waveChunk;   // +0x04..+0x43
    bool            needsParse;  // +0x44
};
static_assert(offsetof(DecoderMSWavOwnerLayout, needsParse) == 0x44, "needsParse offset");

struct SubDecoderHeaderLayout {
    uint32_t vtable;         // +0x00
    void    *streamCursor;   // +0x04
    void    *waveChunk;      // +0x08
    void    *currentNode;    // +0x0c
    uint32_t channels;       // +0x10
    uint32_t sampleRate;     // +0x14
    int32_t  bitsPerSample;  // +0x18
    uint32_t sampleCount;    // +0x1c
    uint32_t chunkBytesRead; // +0x20
    uint32_t currentSample;  // +0x24
    bool     loop;           // +0x28
    bool     eof;            // +0x29
};
static_assert(offsetof(SubDecoderHeaderLayout, channels) == 0x10, "channels offset");
static_assert(offsetof(SubDecoderHeaderLayout, sampleCount) == 0x1c, "sampleCount offset");
static_assert(offsetof(SubDecoderHeaderLayout, loop) == 0x28, "loop offset");

// Verified layout of vox::DecoderMSWavCursor (sizeof = 40).
struct DecoderMSWavCursorLayout {
    uint32_t                vtable;         // +0x00
    uint32_t                channels;       // +0x04
    uint32_t                sampleRate;     // +0x08
    int32_t                 bitsPerSample;  // +0x0c
    uint32_t                sampleCount;    // +0x10
    DecoderMSWavOwnerLayout *decoder;       // +0x14
    void                   *streamCursor;   // +0x18
    bool                    loop;           // +0x1c
    uint8_t                 pad1d[3];       // +0x1d..+0x1f
    WaveChunkLayout        *waveChunk;      // +0x20
    SubDecoderHeaderLayout *subDecoder;     // +0x24
};
static_assert(offsetof(DecoderMSWavCursorLayout, decoder) == 0x14, "decoder offset");
static_assert(offsetof(DecoderMSWavCursorLayout, streamCursor) == 0x18, "streamCursor offset");
static_assert(offsetof(DecoderMSWavCursorLayout, waveChunk) == 0x20, "waveChunk offset");
static_assert(offsetof(DecoderMSWavCursorLayout, subDecoder) == 0x24, "subDecoder offset");
static_assert(sizeof(DecoderMSWavCursorLayout) == 40, "DecoderMSWavCursorLayout size");

// StreamCursorInterface vtable byte offsets.
constexpr int32_t kStreamVtableSeek        = 16;
constexpr int32_t kStreamVtableIsSeekable  = 20;
constexpr int32_t kStreamVtableTell        = 24;
constexpr int32_t kStreamVtableRead        = 28;
constexpr int32_t kStreamVtableEndOfStream = 36;
constexpr int32_t kStreamVtableSize        = 44;

// VoxMSWavSubDecoder vtable byte offsets.
constexpr int32_t kSubDecVtableDestroy = 0;
constexpr int32_t kSubDecVtableDecode  = 8;
constexpr int32_t kSubDecVtableSeek    = 12;
constexpr int32_t kSubDecVtableHasData = 16;

constexpr uint16_t kWavFormatPCM      = 1;
constexpr uint16_t kWavFormatMSADPCM  = 2;
constexpr uint16_t kWavFormatIMAADPCM = 17;

constexpr uint32_t kSubDecoderPCMSize      = 0x3cu;
constexpr uint32_t kSubDecoderIMAADPCMSize = 0x8cu;
constexpr uint32_t kSubDecoderMSADPCMSize  = 0x454u;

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
// Function: vox::DecoderMSWavCursor::SetLoop  (binary VA: 0xfe5970)
// Original: vox::DecoderMSWavCursor::SetLoop
// ----------------------------------------------------------------------------
int vox::DecoderMSWavCursor::SetLoop(vox::DecoderMSWavCursor::Self *self, bool loop)
{
    auto *cursor = reinterpret_cast<DecoderMSWavCursorLayout *>(self);
    if (cursor->subDecoder != nullptr)
        cursor->subDecoder->loop = loop;
    return static_cast<int>(reinterpret_cast<uintptr_t>(cursor->subDecoder)); // G4_PTR32
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderMSWavCursor::HasData  (binary VA: 0xfe59d0)
// Original: vox::DecoderMSWavCursor::HasData
// ----------------------------------------------------------------------------
int vox::DecoderMSWavCursor::HasData(vox::DecoderMSWavCursor::Self *self)
{
    const auto *cursor = reinterpret_cast<const DecoderMSWavCursorLayout *>(self);
    if (cursor->subDecoder == nullptr)
        return 0;

    return G4_VCALL<int>(cursor->subDecoder, kSubDecVtableHasData);
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderMSWavCursor::Seek  (binary VA: 0xfe5a50)
// Original: vox::DecoderMSWavCursor::Seek
// ----------------------------------------------------------------------------
int vox::DecoderMSWavCursor::Seek(vox::DecoderMSWavCursor::Self *self, unsigned int samplePos)
{
    const auto *cursor = reinterpret_cast<const DecoderMSWavCursorLayout *>(self);
    if (cursor->subDecoder == nullptr)
        return -1;

    return G4_VCALL<int>(cursor->subDecoder, kSubDecVtableSeek, samplePos);
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderMSWavCursor::IsSeekable  (binary VA: 0xfe5ad0)
// Original: vox::DecoderMSWavCursor::IsSeekable
// ----------------------------------------------------------------------------
int vox::DecoderMSWavCursor::IsSeekable(vox::DecoderMSWavCursor::Self *self)
{
    const auto *cursor = reinterpret_cast<const DecoderMSWavCursorLayout *>(self);
    if (cursor->streamCursor == nullptr || cursor->sampleCount == 0)
        return 0;

    return static_cast<uint8_t>(G4_VCALL<int>(cursor->streamCursor, kStreamVtableIsSeekable));
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderMSWavCursor::Decode  (binary VA: 0xfe5b50)
// Original: vox::DecoderMSWavCursor::Decode
// ----------------------------------------------------------------------------
int vox::DecoderMSWavCursor::Decode(vox::DecoderMSWavCursor::Self *self, void *outBuffer, int byteCount)
{
    const auto *cursor = reinterpret_cast<const DecoderMSWavCursorLayout *>(self);
    if (cursor->subDecoder == nullptr)
        return 0;

    return G4_VCALL<int>(cursor->subDecoder, kSubDecVtableDecode, outBuffer, byteCount);
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderMSWavCursor::Destroy  (binary VA: 0xfe5be0)
// Original: vox::DecoderMSWavCursor::~DecoderMSWavCursor
// ----------------------------------------------------------------------------
void vox::DecoderMSWavCursor::Destroy(vox::DecoderMSWavCursor::Self *self)
{
    auto *cursor = reinterpret_cast<DecoderMSWavCursorLayout *>(self);
    cursor->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208CE68));

    if (cursor->subDecoder != nullptr)
    {
        G4_VCALL<void>(cursor->subDecoder, kSubDecVtableDestroy);
        VoxFreeInternal(cursor->subDecoder);
    }

    cursor->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208CD28));
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderMSWavCursor::Destroy_eafe5c70  (binary VA: 0xfe5c70)
// Original: vox::DecoderMSWavCursor::~DecoderMSWavCursor
// ----------------------------------------------------------------------------
void vox::DecoderMSWavCursor::Destroy_eafe5c70(vox::DecoderMSWavCursor::Self *self)
{
    vox::DecoderMSWavCursor::Destroy(self);
    opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderMSWavCursor::Serialize  (binary VA: 0xfe60b0)
// Original: vox::DecoderMSWavCursor::Serialize
// ----------------------------------------------------------------------------
int vox::DecoderMSWavCursor::Serialize(uint32_t *selfRaw, void *serializer, int flagsLow, char flagsHigh)
{
    (void)flagsLow;
    const auto *cursor = reinterpret_cast<const DecoderMSWavCursorLayout *>(selfRaw);

    JsonBeginTypedObject(serializer, "WAV");

    if ((flagsHigh & 0x02) != 0)
    {
        const uint16_t formatTag = cursor->waveChunk->formatTag;
        const char *codecName = "Unsupported";
        if (formatTag == kWavFormatMSADPCM)
            codecName = "MSADPCM";
        else if (formatTag == kWavFormatIMAADPCM)
            codecName = "IMAADPCM";
        else if (formatTag == kWavFormatPCM)
            codecName = "PCM";
        JsonWriteStringField(serializer, "compression", codecName);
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
// Function: vox::DecoderMSWavCursor::ValidateTrackParams  (binary VA: 0xfe67d0)
// Original: vox::DecoderMSWavCursor::ValidateTrackParams
// ----------------------------------------------------------------------------
bool vox::DecoderMSWavCursor::ValidateTrackParams(int selfRaw, uint32_t *trackParams)
{
    (void)selfRaw;
    const uint32_t channels      = trackParams[0];
    const int32_t  sampleRate    = static_cast<int32_t>(trackParams[1]);
    const uint32_t bitsPerSample = trackParams[2];
    const uint32_t sampleCount   = trackParams[3];

    return bitsPerSample == 16
        && sampleCount != 0
        && (channels == 1 || channels == 2)
        && sampleRate > 0;
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderMSWavCursor::ParseFile  (binary VA: 0xfe6860)
// Original: vox::DecoderMSWavCursor::ParseFile
// ----------------------------------------------------------------------------
int vox::DecoderMSWavCursor::ParseFile(vox::DecoderMSWavCursor::Self *self)
{
    auto *cursor = reinterpret_cast<DecoderMSWavCursorLayout *>(self);
    void *stream = cursor->streamCursor;
    if (stream == nullptr)
        return 0;

    const int savedPos = G4_VCALL<int>(stream, kStreamVtableTell);
    if (G4_VCALL<int>(stream, kStreamVtableSeek, 0, 0) < 0)
        return 0;

    WaveChunkLayout *wave = cursor->waveChunk;
    bool hasRiff = false;
    int32_t riffEndPos = 12;

    while (G4_VCALL<uint8_t>(stream, kStreamVtableEndOfStream) == 0)
    {
        int32_t pos = G4_VCALL<int>(stream, kStreamVtableTell);
        if (pos < 0)
            return 0;

        // RIFF chunks are word-aligned; skip padding byte if at an odd offset.
        if ((pos & 1) != 0)
        {
            if (G4_VCALL<int>(stream, kStreamVtableSeek, 1, 1) < 0)
                return 0;
            ++pos;
        }

        if (pos >= riffEndPos)
            break;

        struct ChunkHeader {
            char     id[4];
            uint32_t size;
        } chunkHdr = {};

        if (G4_VCALL<int>(stream, kStreamVtableRead, &chunkHdr, 8) != 8)
            break;

        if (std::memcmp(chunkHdr.id, "RIFF", 4) == 0)
        {
            std::strncpy(wave->riffId, chunkHdr.id, 4);
            wave->riffSize = chunkHdr.size;
            G4_VCALL<void>(stream, kStreamVtableRead, wave->waveId, 4);
            riffEndPos = static_cast<int32_t>(chunkHdr.size) + 8;
            if (riffEndPos > G4_VCALL<int>(stream, kStreamVtableSize))
                return 0;
            G4_VCALL<void>(stream, kStreamVtableSize);
            hasRiff = true;
            continue;
        }

        if (std::memcmp(chunkHdr.id, "fmt ", 4) == 0)
        {
            std::strncpy(wave->fmtId, chunkHdr.id, 4);
            wave->fmtSize = chunkHdr.size;
            G4_VCALL<void>(stream, kStreamVtableRead, &wave->formatTag, 16);
            if (static_cast<int32_t>(chunkHdr.size) < 0)
                return 0;
            if (wave->fmtSize + 8u > 0x18u
                && G4_VCALL<int>(stream, kStreamVtableSeek, static_cast<int32_t>(wave->fmtSize) - 16, 1) < 0)
            {
                return 0;
            }
        }
        else if (std::memcmp(chunkHdr.id, "fact", 4) == 0)
        {
            std::strncpy(wave->factId, chunkHdr.id, 4);
            wave->factSize = chunkHdr.size;
            G4_VCALL<void>(stream, kStreamVtableRead, &wave->factSampleLength, 4);
        }
        else if (std::memcmp(chunkHdr.id, "data", 4) == 0)
        {
            std::strncpy(wave->dataId, chunkHdr.id, 4);
            wave->dataSize = chunkHdr.size;

            const uint32_t chunkFileOffset = static_cast<uint32_t>(G4_VCALL<int>(stream, kStreamVtableTell) - 8);
            if (wave->dataChunkList != nullptr)
            {
                WaveDataNode **tailNext = &wave->dataChunkList->next;
                while (*tailNext != nullptr)
                    tailNext = &(*tailNext)->next;

                auto *node = reinterpret_cast<WaveDataNode *>(static_cast<uintptr_t>(VoxAllocInternal(
                    sizeof(WaveDataNode),
                    0,
                    static_cast<int>(reinterpret_cast<uintptr_t>("../../../../../lib/vox/include/MSHeaders.h")),
                    static_cast<int>(reinterpret_cast<uintptr_t>("AddNode")),
                    153)));
                node->fileOffset = chunkFileOffset;
                node->dataSize   = wave->dataSize;
                node->next       = nullptr;
                *tailNext        = node;
            }
            else
            {
                auto *node = reinterpret_cast<WaveDataNode *>(static_cast<uintptr_t>(VoxAllocInternal(
                    sizeof(WaveDataNode),
                    0,
                    static_cast<int>(reinterpret_cast<uintptr_t>("F:/G4/G4_UP8Shop/lib/vox/src/vox_decoder_mswav.cpp")),
                    static_cast<int>(reinterpret_cast<uintptr_t>("ParseFile")),
                    387)));
                node->fileOffset    = chunkFileOffset;
                node->dataSize      = wave->dataSize;
                node->next          = nullptr;
                wave->dataChunkList = node;
                if (wave->dataChunkList == nullptr)
                    return 0;
            }

            if (static_cast<int32_t>(chunkHdr.size) < 0)
                return 0;
            if (G4_VCALL<int>(stream, kStreamVtableSeek, static_cast<int32_t>(wave->dataSize), 1) < 0)
                return 0;
        }
        else
        {
            if (static_cast<int32_t>(chunkHdr.size) < 0)
                return 0;
            if (G4_VCALL<int>(stream, kStreamVtableSeek, static_cast<int32_t>(chunkHdr.size), 1) < 0)
                return 0;
        }

        if (!hasRiff)
            break;
    }

    if (wave->dataChunkList == nullptr)
        return 0;

    G4_VCALL<void>(stream, kStreamVtableSeek, savedPos, 0);
    return 1;
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderMSWavCursor::Construct  (binary VA: 0xfe6da0)
// Original: vox::DecoderMSWavCursor::DecoderMSWavCursor
// ----------------------------------------------------------------------------
void vox::DecoderMSWavCursor::Construct(vox::DecoderMSWavCursor::Self *self, int decoderRaw, int streamCursorRaw)
{
    auto *cursor = reinterpret_cast<DecoderMSWavCursorLayout *>(self);
    auto *owner  = reinterpret_cast<DecoderMSWavOwnerLayout *>(static_cast<uintptr_t>(decoderRaw));

    cursor->vtable        = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208CE68));
    cursor->channels      = 0;
    cursor->sampleRate    = 0;
    cursor->bitsPerSample = 0;
    cursor->sampleCount   = 0;
    cursor->decoder       = owner;
    cursor->streamCursor  = reinterpret_cast<void *>(static_cast<uintptr_t>(streamCursorRaw));
    cursor->loop          = false;
    cursor->waveChunk     = &owner->waveChunk;
    cursor->subDecoder    = nullptr;

    if (owner->needsParse)
    {
        if (static_cast<uint8_t>(vox::DecoderMSWavCursor::ParseFile(self)) == 0)
        {
            cursor->channels      = 0;
            cursor->sampleRate    = 0;
            cursor->bitsPerSample = 0;
            cursor->sampleCount   = 0;
            return;
        }
        owner->needsParse = false;
    }

    WaveChunkLayout *wave = cursor->waveChunk;
    const bool validRiffWave =
        (std::memcmp(wave->riffId, "RIFF", 4) == 0) && (std::memcmp(wave->waveId, "WAVE", 4) == 0);

    if (validRiffWave)
    {
        const int waveAddr = static_cast<int>(reinterpret_cast<uintptr_t>(wave));
        if (wave->formatTag == kWavFormatPCM)
        {
            auto *sub = reinterpret_cast<vox::VoxMSWavSubDecoderPCM::Self *>(static_cast<uintptr_t>(VoxAllocInternal(
                kSubDecoderPCMSize,
                0,
                static_cast<int>(reinterpret_cast<uintptr_t>("F:/G4/G4_UP8Shop/lib/vox/src/vox_decoder_mswav.cpp")),
                static_cast<int>(reinterpret_cast<uintptr_t>("DecoderMSWavCursor")),
                93)));
            vox::VoxMSWavSubDecoderPCM::Construct(sub, streamCursorRaw, waveAddr);
            cursor->subDecoder = reinterpret_cast<SubDecoderHeaderLayout *>(sub);
        }
        else if (wave->formatTag == kWavFormatIMAADPCM)
        {
            auto *sub = reinterpret_cast<vox::VoxMSWavSubDecoder::Self *>(static_cast<uintptr_t>(VoxAllocInternal(
                kSubDecoderIMAADPCMSize,
                0,
                static_cast<int>(reinterpret_cast<uintptr_t>("F:/G4/G4_UP8Shop/lib/vox/src/vox_decoder_mswav.cpp")),
                static_cast<int>(reinterpret_cast<uintptr_t>("DecoderMSWavCursor")),
                97)));
            vox::VoxMSWavSubDecoderIMAADPCM::Construct(sub, streamCursorRaw, waveAddr);
            cursor->subDecoder = reinterpret_cast<SubDecoderHeaderLayout *>(sub);
        }
        else if (wave->formatTag == kWavFormatMSADPCM)
        {
            auto *sub = reinterpret_cast<vox::VoxMSWavSubDecoder::Self *>(static_cast<uintptr_t>(VoxAllocInternal(
                kSubDecoderMSADPCMSize,
                0,
                static_cast<int>(reinterpret_cast<uintptr_t>("F:/G4/G4_UP8Shop/lib/vox/src/vox_decoder_mswav.cpp")),
                static_cast<int>(reinterpret_cast<uintptr_t>("DecoderMSWavCursor")),
                102)));
            vox::VoxMSWavSubDecoderMSADPCM::Construct(sub, streamCursorRaw, waveAddr);
            cursor->subDecoder = reinterpret_cast<SubDecoderHeaderLayout *>(sub);
        }
    }

    if (cursor->subDecoder == nullptr)
    {
        cursor->channels      = 0;
        cursor->sampleRate    = 0;
        cursor->bitsPerSample = 0;
        cursor->sampleCount   = 0;
        return;
    }

    cursor->channels      = cursor->subDecoder->channels;
    cursor->sampleRate    = cursor->subDecoder->sampleRate;
    cursor->bitsPerSample = cursor->subDecoder->bitsPerSample;
    cursor->sampleCount   = cursor->subDecoder->sampleCount;

    if (!vox::DecoderMSWavCursor::ValidateTrackParams(
            static_cast<int>(reinterpret_cast<uintptr_t>(cursor)), &cursor->channels))
    {
        cursor->channels      = 0;
        cursor->sampleRate    = 0;
        cursor->bitsPerSample = 0;
        cursor->sampleCount   = 0;
    }
}
