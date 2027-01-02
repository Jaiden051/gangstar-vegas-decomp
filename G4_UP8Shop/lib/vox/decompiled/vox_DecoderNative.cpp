#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_DecoderNative.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

struct IntVectorLayout {
    int32_t *begin;
    int32_t *end;
    int32_t *cap;
};
static_assert(sizeof(IntVectorLayout) == 12, "IntVectorLayout size mismatch");

struct TransitionParamEntry {
    int32_t ruleIndex;
    int32_t resetPlaylist;
};
static_assert(sizeof(TransitionParamEntry) == 8, "TransitionParamEntry size mismatch");

struct TransitionParamVectorLayout {
    TransitionParamEntry *begin;
    TransitionParamEntry *end;
    TransitionParamEntry *cap;
};
static_assert(sizeof(TransitionParamVectorLayout) == 12, "TransitionParamVectorLayout size mismatch");

struct CueVectorOfVectorsLayout {
    IntVectorLayout *begin;
    IntVectorLayout *end;
    IntVectorLayout *cap;
};
static_assert(sizeof(CueVectorOfVectorsLayout) == 12, "CueVectorOfVectorsLayout size mismatch");

struct TransitionMatrixLayout {
    TransitionParamVectorLayout *begin;
    TransitionParamVectorLayout *end;
    TransitionParamVectorLayout *cap;
};
static_assert(sizeof(TransitionMatrixLayout) == 12, "TransitionMatrixLayout size mismatch");

struct RbNodeBase {
    uint32_t    color;
    RbNodeBase *parent;
    RbNodeBase *left;
    RbNodeBase *right;
};
static_assert(sizeof(RbNodeBase) == 16, "RbNodeBase size mismatch");

struct StateNameMapLayout {
    uint32_t   comparatorPad; // +0x00 (self[28], +0x70)
    RbNodeBase header;        // +0x04..+0x13 (self[29..32], +0x74..+0x83)
    uint32_t   nodeCount;     // +0x14 (self[33], +0x84)
};
static_assert(sizeof(StateNameMapLayout) == 24, "StateNameMapLayout size mismatch");

struct DecoderNativeLayout {
    void                        *vtable;                  // +0x00
    uint32_t                     headerMagic;             // +0x04
    uint32_t                     headerSize;              // +0x08
    uint8_t                      headerInfo[8];           // +0x0c..+0x13
    uint32_t                     reserved14;              // +0x14
    uint32_t                     dataOffset;              // +0x18 (self[6])
    uint32_t                     afmtMagic;               // +0x1c
    uint32_t                     afmtSize;                // +0x20
    uint16_t                     formatTag;               // +0x24 (self_u16[18])
    uint16_t                     channels;                // +0x26 (self_u16[19])
    uint32_t                     sampleRate;              // +0x28 (self[10])
    uint16_t                     blockAlign;              // +0x2c
    uint16_t                     bitsPerSample;           // +0x2e (self_u16[23])
    uint32_t                     audioSegmentCount;       // +0x30 (self[12])
    void                        *audioSegments;           // +0x34 (self[13])
    uint8_t                      playlistsManagerRaw[16]; // +0x38..+0x47 (self[14..17])
    int32_t                      stateCount;              // +0x48 (self[18])
    void                        *statesArray;             // +0x4c (self[19])
    int32_t                      transitionRuleCount;     // +0x50 (self[20])
    void                        *transitionRulesArray;    // +0x54 (self[21])
    CueVectorOfVectorsLayout     segmentCues;             // +0x58..+0x63 (self[22..24])
    TransitionMatrixLayout       transitionMatrix;        // +0x64..+0x6f (self[25..27])
    StateNameMapLayout           stateNameMap;            // +0x70..+0x87 (self[28..33])
    uint16_t                    *fmtExtendedInfos;        // +0x88 (self[34])
    uint8_t                      needsParseFile;          // +0x8c (+140)
};
static_assert(offsetof(DecoderNativeLayout, formatTag) == 0x24, "formatTag offset mismatch");
static_assert(offsetof(DecoderNativeLayout, audioSegmentCount) == 0x30, "audioSegmentCount offset mismatch");
static_assert(offsetof(DecoderNativeLayout, playlistsManagerRaw) == 0x38, "playlistsManagerRaw offset mismatch");
static_assert(offsetof(DecoderNativeLayout, stateCount) == 0x48, "stateCount offset mismatch");
static_assert(offsetof(DecoderNativeLayout, transitionRuleCount) == 0x50, "transitionRuleCount offset mismatch");
static_assert(offsetof(DecoderNativeLayout, segmentCues) == 0x58, "segmentCues offset mismatch");
static_assert(offsetof(DecoderNativeLayout, transitionMatrix) == 0x64, "transitionMatrix offset mismatch");
static_assert(offsetof(DecoderNativeLayout, stateNameMap) == 0x70, "stateNameMap offset mismatch");
static_assert(offsetof(DecoderNativeLayout, fmtExtendedInfos) == 0x88, "fmtExtendedInfos offset mismatch");
static_assert(offsetof(DecoderNativeLayout, needsParseFile) == 0x8C, "needsParseFile offset mismatch");

void *AllocVoxVecMem(size_t bytes)
{
    return reinterpret_cast<void *>(static_cast<uintptr_t>(VoxAllocInternal(
        bytes,
        0,
        static_cast<int>(reinterpret_cast<uintptr_t>("../../../../../lib/vox/include/vox_memory.h")),
        static_cast<int>(reinterpret_cast<uintptr_t>("internal_new")),
        181)));
}

void *AllocDecoderNativeMem(size_t bytes, const char *funcName, int line)
{
    return reinterpret_cast<void *>(static_cast<uintptr_t>(VoxAllocInternal(
        bytes,
        0,
        static_cast<int>(reinterpret_cast<uintptr_t>("F:/G4/G4_UP8Shop/lib/vox/src/vox_decoder_native.cpp")),
        static_cast<int>(reinterpret_cast<uintptr_t>(funcName)),
        line)));
}

void ThrowVectorReserveOverflow()
{
    sub_1900180(const_cast<char *>("vector::reserve"));
}

void FreeCueRows(CueVectorOfVectorsLayout &vec)
{
    for (IntVectorLayout *it = vec.begin; it != vec.end; ++it)
    {
        if (it->begin != nullptr)
        {
            VoxFreeInternal(it->begin);
            it->begin = nullptr;
            it->end = nullptr;
            it->cap = nullptr;
        }
    }
    if (vec.begin != nullptr)
    {
        VoxFreeInternal(vec.begin);
        vec.begin = nullptr;
        vec.end = nullptr;
        vec.cap = nullptr;
    }
}

void FreeTransitionRows(TransitionMatrixLayout &vec)
{
    for (TransitionParamVectorLayout *it = vec.begin; it != vec.end; ++it)
    {
        if (it->begin != nullptr)
        {
            VoxFreeInternal(it->begin);
            it->begin = nullptr;
            it->end = nullptr;
            it->cap = nullptr;
        }
    }
    if (vec.begin != nullptr)
    {
        VoxFreeInternal(vec.begin);
        vec.begin = nullptr;
        vec.end = nullptr;
        vec.cap = nullptr;
    }
}

void PushBackTransitionParam(TransitionParamVectorLayout &row, const TransitionParamEntry &entry)
{
    if (row.end != row.cap)
    {
        if (row.end != nullptr)
        {
            *row.end = entry;
        }
        ++row.end;
        return;
    }

    const uint32_t oldCount = static_cast<uint32_t>(row.end - row.begin);
    uint32_t newBytes = 8u;
    if (oldCount != 0u)
    {
        const uint32_t doubled = oldCount * 2u;
        if (oldCount > doubled || doubled > 0x1FFFFFFFu)
            newBytes = 0xFFFFFFF8u;
        else
            newBytes = doubled * 8u;
    }

    auto *newBuf = reinterpret_cast<TransitionParamEntry *>(AllocVoxVecMem(newBytes));
    for (uint32_t i = 0; i < oldCount; ++i)
    {
        newBuf[i] = row.begin[i];
    }
    newBuf[oldCount] = entry;

    if (row.begin != nullptr)
    {
        VoxFreeInternal(row.begin);
    }

    row.begin = newBuf;
    row.end = newBuf + oldCount + 1;
    row.cap = reinterpret_cast<TransitionParamEntry *>(reinterpret_cast<uint8_t *>(newBuf) + newBytes);
}

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::DecoderNative::DestroyCursor  (binary VA: 0xfea250)
// Original: vox::DecoderNative::DestroyCursor
// ----------------------------------------------------------------------------
int vox::DecoderNative::DestroyCursor(
    vox::DecoderNative::Self * /*self*/,
    vox::DecoderCursorInterface::Self *cursor)
{
    if (cursor != nullptr)
    {
        G4_VCALL<void>(cursor, 0x00);
        return VoxFreeInternal(cursor);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderNative::Construct  (binary VA: 0xfea520)
// Original: vox::DecoderNative::DecoderNative
// ----------------------------------------------------------------------------
vox::DecoderNative::Self *vox::DecoderNative::Construct(vox::DecoderNative::Self *self)
{
    auto *decoder = reinterpret_cast<DecoderNativeLayout *>(self);
    decoder->vtable = &off_208D028;
    decoder->dataOffset = 0;
    std::memset(decoder->headerInfo, 0, sizeof(decoder->headerInfo));
    decoder->formatTag = 0;
    decoder->channels = 0;
    decoder->sampleRate = 0;
    decoder->bitsPerSample = 0;
    decoder->audioSegmentCount = 0;
    decoder->audioSegments = nullptr;

    vox::NativePlaylistsManager::Construct(
        reinterpret_cast<vox::NativePlaylistsManager::Self *>(decoder->playlistsManagerRaw));

    decoder->stateCount = 0;
    decoder->statesArray = nullptr;
    decoder->transitionRuleCount = 0;
    decoder->transitionRulesArray = nullptr;
    decoder->segmentCues = { nullptr, nullptr, nullptr };
    decoder->transitionMatrix = { nullptr, nullptr, nullptr };

    decoder->stateNameMap.header.color = 0;
    decoder->stateNameMap.header.parent = nullptr;
    decoder->stateNameMap.header.left = &decoder->stateNameMap.header;
    decoder->stateNameMap.header.right = &decoder->stateNameMap.header;
    decoder->stateNameMap.nodeCount = 0;

    decoder->needsParseFile = 1;
    decoder->fmtExtendedInfos = nullptr;
    return reinterpret_cast<vox::DecoderNative::Self *>(&decoder->stateNameMap.header);
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderNative::CreateFmtExtendedInfosContainer  (binary VA: 0xfea680)
// Original: vox::DecoderNative::CreateFmtExtendedInfosContainer
// ----------------------------------------------------------------------------
uint16_t *vox::DecoderNative::CreateFmtExtendedInfosContainer(vox::DecoderNative::Self *self)
{
    auto *decoder = reinterpret_cast<DecoderNativeLayout *>(self);
    auto *extInfo = reinterpret_cast<uint16_t *>(
        AllocDecoderNativeMem(0x406u, "CreateFmtExtendedInfosContainer", 72));
    extInfo[0] = 0;
    extInfo[1] = 0;
    extInfo[2] = 0;
    decoder->fmtExtendedInfos = extInfo;
    return extInfo;
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderNative::CreatePlaylistsContainer  (binary VA: 0xfea6f0)
// Original: vox::DecoderNative::CreatePlaylistsContainer
// ----------------------------------------------------------------------------
int vox::DecoderNative::CreatePlaylistsContainer(vox::DecoderNative::Self *self, int playlistCount)
{
    auto *decoder = reinterpret_cast<DecoderNativeLayout *>(self);
    vox::NativePlaylistsManager::Init(
        reinterpret_cast<vox::NativePlaylistsManager::Self *>(decoder->playlistsManagerRaw),
        playlistCount);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderNative::CreateSegmentsInfoContainers  (binary VA: 0xfea720)
// Original: vox::DecoderNative::CreateSegmentsInfoContainers
// ----------------------------------------------------------------------------
int vox::DecoderNative::CreateSegmentsInfoContainers(
    vox::DecoderNative::Self *self,
    unsigned int segmentCount,
    int segmentStructSize)
{
    auto *decoder = reinterpret_cast<DecoderNativeLayout *>(self);
    void *segmentsBuf = AllocDecoderNativeMem(
        static_cast<size_t>(segmentStructSize) + 24u * segmentCount - 24u,
        "CreateSegmentsInfoContainers",
        92);
    decoder->audioSegments = segmentsBuf;
    if (segmentsBuf == nullptr)
        return 0;

    decoder->audioSegmentCount = segmentCount;
    if (segmentCount > 0x15555555u)
    {
        ThrowVectorReserveOverflow();
    }

    // Reserve and reset m_segmentCues to segmentCount empty int vectors.
    FreeCueRows(decoder->segmentCues);
    if (segmentCount != 0)
    {
        const size_t bytes = 12u * segmentCount;
        auto *rows = reinterpret_cast<IntVectorLayout *>(AllocVoxVecMem(bytes));
        for (unsigned int i = 0; i < segmentCount; ++i)
        {
            rows[i] = { nullptr, nullptr, nullptr };
        }
        decoder->segmentCues.begin = rows;
        decoder->segmentCues.end = rows + segmentCount;
        decoder->segmentCues.cap = rows + segmentCount;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderNative::CreateStatesContainer  (binary VA: 0xfeb200)
// Original: vox::DecoderNative::CreateStatesContainer
// ----------------------------------------------------------------------------
int vox::DecoderNative::CreateStatesContainer(vox::DecoderNative::Self *self, int stateCount)
{
    auto *decoder = reinterpret_cast<DecoderNativeLayout *>(self);
    void *statesBuf = AllocDecoderNativeMem(
        static_cast<size_t>(4 * stateCount),
        "CreateStatesContainer",
        112);
    decoder->statesArray = statesBuf;
    if (statesBuf != nullptr)
    {
        decoder->stateCount = stateCount;
    }
    return static_cast<int>(reinterpret_cast<uintptr_t>(statesBuf));
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderNative::CreateTransitionRulesContainer  (binary VA: 0xfeb280)
// Original: vox::DecoderNative::CreateTransitionRulesContainer
// ----------------------------------------------------------------------------
int vox::DecoderNative::CreateTransitionRulesContainer(
    vox::DecoderNative::Self *self,
    int ruleCount,
    int ruleStructSize)
{
    auto *decoder = reinterpret_cast<DecoderNativeLayout *>(self);
    void *rulesBuf = AllocDecoderNativeMem(
        static_cast<size_t>(ruleStructSize + 36 * ruleCount - 36),
        "CreateTransitionRulesContainer",
        130);
    decoder->transitionRulesArray = rulesBuf;
    if (rulesBuf != nullptr)
    {
        decoder->transitionRuleCount = ruleCount;
    }
    return static_cast<int>(reinterpret_cast<uintptr_t>(rulesBuf));
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderNative::CreateTransitionsContainer  (binary VA: 0xfeb300)
// Original: vox::DecoderNative::CreateTransitionsContainer
// ----------------------------------------------------------------------------
unsigned int vox::DecoderNative::CreateTransitionsContainer(
    vox::DecoderNative::Self *self,
    unsigned int stateCount)
{
    auto *decoder = reinterpret_cast<DecoderNativeLayout *>(self);
    if (stateCount > 0x15555555u)
    {
        ThrowVectorReserveOverflow();
    }

    FreeTransitionRows(decoder->transitionMatrix);
    if (stateCount != 0)
    {
        const size_t bytes = 12u * stateCount;
        auto *rows = reinterpret_cast<TransitionParamVectorLayout *>(AllocVoxVecMem(bytes));
        for (unsigned int i = 0; i < stateCount; ++i)
        {
            rows[i] = { nullptr, nullptr, nullptr };
        }
        decoder->transitionMatrix.begin = rows;
        decoder->transitionMatrix.end = rows + stateCount;
        decoder->transitionMatrix.cap = rows + stateCount;

        const TransitionParamEntry defaultEntry = { -1, 0 };
        for (unsigned int from = 0; from < stateCount; ++from)
        {
            for (unsigned int to = 0; to < stateCount; ++to)
            {
                PushBackTransitionParam(rows[from], defaultEntry);
            }
        }
    }
    return stateCount;
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderNative::Destroy  (binary VA: 0xfed9f0)
// Original: vox::DecoderNative::~DecoderNative
// ----------------------------------------------------------------------------
void vox::DecoderNative::Destroy(void **self)
{
    auto *decoder = reinterpret_cast<DecoderNativeLayout *>(self);
    decoder->vtable = &off_208D028;

    if (decoder->audioSegments != nullptr)
    {
        VoxFreeInternal(decoder->audioSegments);
        decoder->audioSegments = nullptr;
        decoder->audioSegmentCount = 0;
    }
    if (decoder->transitionRulesArray != nullptr)
    {
        VoxFreeInternal(decoder->transitionRulesArray);
        decoder->transitionRulesArray = nullptr;
        decoder->transitionRuleCount = 0;
    }
    if (decoder->statesArray != nullptr)
    {
        VoxFreeInternal(decoder->statesArray);
        decoder->statesArray = nullptr;
        decoder->stateCount = 0;
    }
    if (decoder->fmtExtendedInfos != nullptr)
    {
        VoxFreeInternal(decoder->fmtExtendedInfos);
        decoder->fmtExtendedInfos = nullptr;
    }

    g4_std::Rb_tree_basic_string_char_char_t_fd25b5::M_erase(
        static_cast<int>(reinterpret_cast<uintptr_t>(&decoder->stateNameMap)),  // G4_PTR32
        reinterpret_cast<uint32_t *>(decoder->stateNameMap.header.parent));

    FreeTransitionRows(decoder->transitionMatrix);
    FreeCueRows(decoder->segmentCues);

    vox::NativePlaylistsManager::Destroy(
        reinterpret_cast<vox::NativePlaylistsManager::Self *>(decoder->playlistsManagerRaw));

    decoder->vtable = &off_206AF28;
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderNative::Destroy_eafedb20  (binary VA: 0xfedb20)
// Original: vox::DecoderNative::~DecoderNative
// ----------------------------------------------------------------------------
void vox::DecoderNative::Destroy_eafedb20(void **self)
{
    vox::DecoderNative::Destroy(self);
    opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderNative::CreateNewCursor  (binary VA: 0xfef910)
// Original: vox::DecoderNative::CreateNewCursor
// ----------------------------------------------------------------------------
int vox::DecoderNative::CreateNewCursor(
    vox::DecoderNative::Self *self,
    vox::StreamCursorInterface::Self *streamCursor)
{
    void *cursor = AllocDecoderNativeMem(0x74u, "CreateNewCursor", 159);
    vox::DecoderNativeCursor::Construct(
        static_cast<int>(reinterpret_cast<uintptr_t>(cursor)),
        static_cast<int>(reinterpret_cast<uintptr_t>(self)),
        static_cast<int>(reinterpret_cast<uintptr_t>(streamCursor)));
    return static_cast<int>(reinterpret_cast<uintptr_t>(cursor));
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderNative::GetType  (binary VA: 0xfef980)
// Original: vox::DecoderNative::GetType
// ----------------------------------------------------------------------------
int vox::DecoderNative::GetType()
{
    return 4;
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderNative::GetParam  (binary VA: 0xfef990)
// Original: vox::DecoderNative::GetParam
// ----------------------------------------------------------------------------
int vox::DecoderNative::GetParam()
{
    return 0;
}
