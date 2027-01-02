#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_DecoderNativeCursor.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

constexpr uint32_t kChunkVoxN = 0x4E786F56u; // 'VoxN'
constexpr uint32_t kChunkAfmt = 0x746D6641u; // 'Afmt'
constexpr uint32_t kChunkSegm = 0x6D676553u; // 'Segm'
constexpr uint32_t kChunkCues = 0x73657543u; // 'Cues'
constexpr uint32_t kChunkGrps = 0x73707247u; // 'Grps'
constexpr uint32_t kChunkGrpe = 0x65707247u; // 'Grpe'
constexpr uint32_t kChunkRule = 0x656C7552u; // 'Rule'
constexpr uint32_t kChunkPlst = 0x74736C50u; // 'Plst'
constexpr uint32_t kChunkStat = 0x74617453u; // 'Stat'
constexpr uint32_t kChunkTrsn = 0x6E737254u; // 'Trsn'
constexpr uint32_t kChunkMsae = 0x6561734Du; // 'Msae'

constexpr uint16_t kFormatPcm = 1;
constexpr uint16_t kFormatMsAdpcm = 2;
constexpr uint16_t kFormatImaAdpcm = 17;
constexpr uint16_t kFormatMpc = 2048;

struct IntVectorLayout {
    int32_t *begin;
    int32_t *end;
    int32_t *cap;
};
static_assert(sizeof(IntVectorLayout) == 12, "IntVectorLayout size mismatch");

struct CueTableLayout {
    IntVectorLayout *entries;
};

struct AudioSegmentEntryLayout {
    uint32_t dataOffset;     // +0x00
    uint32_t dataSize;       // +0x04
    int32_t  sampleCount;    // +0x08
    uint32_t reserved0C[3];  // +0x0c..+0x17
};
static_assert(sizeof(AudioSegmentEntryLayout) == 24, "AudioSegmentEntryLayout size mismatch");

struct AudioSegmentsTableLayout {
    int32_t                  count;    // +0x00
    AudioSegmentEntryLayout *segments; // +0x04
};

struct TransitionParamEntry {
    int32_t ruleIndex;
    int32_t resetPlaylist;
};
static_assert(sizeof(TransitionParamEntry) == 8, "TransitionParamEntry size mismatch");

struct TransitionParamRow {
    TransitionParamEntry *begin;
    TransitionParamEntry *end;
    TransitionParamEntry *cap;
};
static_assert(sizeof(TransitionParamRow) == 12, "TransitionParamRow size mismatch");

struct TransitionMatrixLayout {
    TransitionParamRow *rows;
};

struct ListNodeBase {
    ListNodeBase *next;
    ListNodeBase *prev;
};
static_assert(sizeof(ListNodeBase) == 8, "ListNodeBase size mismatch");

struct IntListNode {
    ListNodeBase links;
    int32_t      value;
};
static_assert(sizeof(IntListNode) == 12, "IntListNode size mismatch");

struct RbNodeBase {
    uint32_t    color;
    RbNodeBase *parent;
    RbNodeBase *left;
    RbNodeBase *right;
};
static_assert(sizeof(RbNodeBase) == 16, "RbNodeBase size mismatch");

struct StateNameNode {
    RbNodeBase base;     // +0x00..+0x0f
    char      *nameData; // +0x10 (GNU COW string data ptr; len at -12)
    int32_t    stateId;  // +0x14
};
static_assert(sizeof(StateNameNode) == 24, "StateNameNode size mismatch");

struct StateNameMapLayout {
    uint32_t   comparatorPad; // +0x00
    RbNodeBase header;        // +0x04..+0x13
    uint32_t   nodeCount;     // +0x14
};
static_assert(sizeof(StateNameMapLayout) == 24, "StateNameMapLayout size mismatch");

struct NativeChunksLayout {
    uint32_t headerMagic;    // +0x00
    uint32_t headerSize;     // +0x04
    uint8_t  headerInfo[8];  // +0x08..+0x0f
    uint32_t reserved10;     // +0x10
    uint32_t dataOffset;     // +0x14
    uint32_t afmtMagic;      // +0x18
    uint32_t afmtSize;       // +0x1c
    uint16_t formatTag;      // +0x20
    int16_t  channels;       // +0x22
    int32_t  sampleRate;     // +0x24
    uint16_t blockAlign;     // +0x28
    int16_t  bitsPerSample;  // +0x2a
};
static_assert(offsetof(NativeChunksLayout, formatTag) == 0x20, "formatTag offset mismatch");
static_assert(offsetof(NativeChunksLayout, channels) == 0x22, "channels offset mismatch");
static_assert(offsetof(NativeChunksLayout, sampleRate) == 0x24, "sampleRate offset mismatch");
static_assert(offsetof(NativeChunksLayout, bitsPerSample) == 0x2A, "bitsPerSample offset mismatch");

struct DecoderNativeCursorLayout {
    void                              *vtable;                  // +0x00
    uint32_t                           trackChannels;           // +0x04
    uint32_t                           trackSampleRate;         // +0x08
    uint32_t                           trackBitsPerSample;      // +0x0c
    uint32_t                           trackReserved;           // +0x10
    vox::DecoderNative::Self          *parentDecoder;           // +0x14 (self[5])
    void                              *streamCursor;            // +0x18 (self[6])
    uint8_t                            loopFlag;                // +0x1c (+28)
    uint8_t                            pad1D[3];                // +0x1d..+0x1f
    NativeChunksLayout                *nativeChunks;            // +0x20 (self[8])
    AudioSegmentsTableLayout          *audioSegments;           // +0x24 (self[9])
    void                              *statesTable;             // +0x28 (self[10])
    void                              *transitionRulesTable;    // +0x2c (self[11])
    TransitionMatrixLayout            *transitionMatrix;        // +0x30 (self[12])
    CueTableLayout                    *segmentCues;             // +0x34 (self[13])
    StateNameMapLayout                *stateNameMap;            // +0x38 (self[14])
    vox::NativePlaylistsManager::Self *playlistsManager;        // +0x3c (self[15])
    uint16_t                          *fmtExtendedInfos;        // +0x40 (self[16])
    ListNodeBase                       pendingStatesHead;       // +0x44..+0x4b (self[17..18])
    vox::VoxNativeSubDecoder::Self    *subDecoder;              // +0x4c (self[19])
    int32_t                            decodeCallCount;         // +0x50 (self[20])
    uint8_t                            pendingSnapshotFlag;     // +0x54 (+84)
    uint8_t                            pad55[3];                // +0x55..+0x57
    void                              *snapshotPrev;            // +0x58 (self[22])
    void                              *snapshotCurrent;         // +0x5c (self[23])
    int32_t                            prevSnapshotBytes;       // +0x60 (self[24])
    int32_t                            currentSnapshotBytes;    // +0x64 (self[25])
    int32_t                            maxSnapshotInterval;     // +0x68 (self[26])
    int32_t                            bytesSinceStateChange;   // +0x6c (self[27])
    void                              *stateQueueMutex;         // +0x70 (self[28])
};
static_assert(sizeof(DecoderNativeCursorLayout) == 0x74, "DecoderNativeCursorLayout size mismatch");
static_assert(offsetof(DecoderNativeCursorLayout, parentDecoder) == 0x14, "parentDecoder offset mismatch");
static_assert(offsetof(DecoderNativeCursorLayout, nativeChunks) == 0x20, "nativeChunks offset mismatch");
static_assert(offsetof(DecoderNativeCursorLayout, stateNameMap) == 0x38, "stateNameMap offset mismatch");
static_assert(offsetof(DecoderNativeCursorLayout, playlistsManager) == 0x3C, "playlistsManager offset mismatch");
static_assert(offsetof(DecoderNativeCursorLayout, pendingStatesHead) == 0x44, "pendingStatesHead offset mismatch");
static_assert(offsetof(DecoderNativeCursorLayout, subDecoder) == 0x4C, "subDecoder offset mismatch");
static_assert(offsetof(DecoderNativeCursorLayout, pendingSnapshotFlag) == 0x54, "pendingSnapshotFlag offset mismatch");
static_assert(offsetof(DecoderNativeCursorLayout, snapshotPrev) == 0x58, "snapshotPrev offset mismatch");
static_assert(offsetof(DecoderNativeCursorLayout, snapshotCurrent) == 0x5C, "snapshotCurrent offset mismatch");
static_assert(offsetof(DecoderNativeCursorLayout, prevSnapshotBytes) == 0x60, "prevSnapshotBytes offset mismatch");
static_assert(offsetof(DecoderNativeCursorLayout, currentSnapshotBytes) == 0x64, "currentSnapshotBytes offset mismatch");
static_assert(offsetof(DecoderNativeCursorLayout, stateQueueMutex) == 0x70, "stateQueueMutex offset mismatch");

struct JsonSerializerFlagNode {
    ListNodeBase links;
    uint8_t      flag;
};

struct JsonSerializerLayout {
    uint8_t      header00[12];    // +0x00..+0x0b
    uint8_t      ostreamBuf[180]; // +0x0c..+0xbf
    ListNodeBase commaStackHead;  // +0xc0..+0xc7
    ListNodeBase objectStackHead; // +0xc8..+0xcf
};
static_assert(offsetof(JsonSerializerLayout, ostreamBuf) == 0x0C, "ostreamBuf offset mismatch");
static_assert(offsetof(JsonSerializerLayout, commaStackHead) == 0xC0, "commaStackHead offset mismatch");
static_assert(offsetof(JsonSerializerLayout, objectStackHead) == 0xC8, "objectStackHead offset mismatch");

void *AllocVoxVecMem(size_t bytes)
{
    return reinterpret_cast<void *>(static_cast<uintptr_t>(VoxAllocInternal(
        bytes,
        0,
        static_cast<int>(reinterpret_cast<uintptr_t>("../../../../../lib/vox/include/vox_memory.h")),
        static_cast<int>(reinterpret_cast<uintptr_t>("internal_new")),
        181)));
}

void *AllocDecoderCursorMem(size_t bytes, const char *funcName, int line)
{
    return reinterpret_cast<void *>(static_cast<uintptr_t>(VoxAllocInternal(
        bytes,
        0,
        static_cast<int>(reinterpret_cast<uintptr_t>("F:/G4/G4_UP8Shop/lib/vox/src/vox_decoder_native.cpp")),
        static_cast<int>(reinterpret_cast<uintptr_t>(funcName)),
        line)));
}

void PushBackInt32(IntVectorLayout &vec, int32_t value)
{
    if (vec.end != vec.cap)
    {
        if (vec.end != nullptr)
        {
            *vec.end = value;
        }
        ++vec.end;
        return;
    }

    const uint32_t oldCount = static_cast<uint32_t>(vec.end - vec.begin);
    uint32_t newBytes = 4u;
    if (oldCount != 0u)
    {
        const uint32_t doubled = oldCount * 2u;
        if (oldCount > doubled || doubled > 0x3FFFFFFFu)
            newBytes = 0xFFFFFFFCu;
        else
            newBytes = doubled * 4u;
    }

    auto *newBuf = reinterpret_cast<int32_t *>(AllocVoxVecMem(newBytes));
    for (uint32_t i = 0; i < oldCount; ++i)
    {
        newBuf[i] = vec.begin[i];
    }
    newBuf[oldCount] = value;

    if (vec.begin != nullptr)
    {
        VoxFreeInternal(vec.begin);
    }

    vec.begin = newBuf;
    vec.end = newBuf + oldCount + 1;
    vec.cap = reinterpret_cast<int32_t *>(reinterpret_cast<uint8_t *>(newBuf) + newBytes);
}

void ClearIntList(ListNodeBase &head)
{
    ListNodeBase *node = head.next;
    while (node != &head)
    {
        ListNodeBase *next = node->next;
        VoxFreeInternal(node);
        node = next;
    }
    head.next = &head;
    head.prev = &head;
}

void PushFrontIntList(ListNodeBase &head, int32_t value)
{
    auto *node = reinterpret_cast<IntListNode *>(AllocVoxVecMem(sizeof(IntListNode)));
    node->value = value;
    // Hook before head.next (std::list::push_front).
    ListNodeBase *first = head.next;
    node->links.next = first;
    node->links.prev = &head;
    first->prev = &node->links;
    head.next = &node->links;
}

int CompareVoxCowString(const char *cowData, const char *str, size_t strLen)
{
    const size_t cowLen = *reinterpret_cast<const uint32_t *>(cowData - 12);
    const size_t minLen = (cowLen < strLen) ? cowLen : strLen;
    const int cmp = std::memcmp(cowData, str, minLen);
    if (cmp != 0)
        return cmp;
    return static_cast<int>(cowLen) - static_cast<int>(strLen);
}

StateNameNode *FindStateNameNode(StateNameMapLayout *map, const char *name, size_t nameLen)
{
    RbNodeBase *cur = map->header.parent;
    RbNodeBase *candidate = &map->header;
    while (cur != nullptr)
    {
        auto *node = reinterpret_cast<StateNameNode *>(cur);
        if (CompareVoxCowString(node->nameData, name, nameLen) >= 0)
        {
            candidate = cur;
            cur = cur->left;
        }
        else
        {
            cur = cur->right;
        }
    }

    if (candidate == &map->header)
        return nullptr;

    auto *found = reinterpret_cast<StateNameNode *>(candidate);
    if (CompareVoxCowString(found->nameData, name, nameLen) == 0)
        return found;
    return nullptr;
}

char *AllocVoxCowString(const char *str, size_t len)
{
    if (len == 0)
        return reinterpret_cast<char *>(&unk_20E1FB4);

    if (len > 0x3FFFFFFCu)
        sub_1900180(const_cast<char *>("basic_string::_S_create"));

    size_t cap = len;
    if (len + 29u > 0x1000u)
    {
        const size_t rounded = len + 4096u - ((len + 29u) & 0xFFFu);
        cap = (rounded <= 0x3FFFFFFCu) ? rounded : 0x3FFFFFFCu;
    }

    auto *rep = reinterpret_cast<uint32_t *>(AllocVoxVecMem(cap + 13u));
    rep[0] = static_cast<uint32_t>(len);
    rep[1] = static_cast<uint32_t>(cap);
    rep[2] = 0; // refcount = 0 (unshared)
    char *data = reinterpret_cast<char *>(rep + 3);
    std::memcpy(data, str, len);
    data[len] = '\0';
    return data;
}

void ReleaseVoxCowString(char *data)
{
    auto *rep = reinterpret_cast<int32_t *>(data - 12);
    if (reinterpret_cast<void *>(rep) != reinterpret_cast<void *>(g4_empty_rep_vox)
        && __sync_fetch_and_add(rep + 2, -1) <= 0)
    {
        VoxFreeInternal(rep);
    }
}

void SaveSubDecoderState(DecoderNativeCursorLayout *cursor, void *dstState)
{
    auto **subDec = reinterpret_cast<vox::NativePlaylistsManager::Self **>(cursor->subDecoder);
    auto **dst = reinterpret_cast<vox::NativePlaylistsManager::Self **>(dstState);
    switch (cursor->nativeChunks->formatTag)
    {
        case kFormatImaAdpcm:
            vox::VoxNativeSubDecoderIMAADPCM::GetState(subDec, dst);
            break;
        case kFormatPcm:
            vox::VoxNativeSubDecoderPCM::GetState(subDec, dst);
            break;
        case kFormatMsAdpcm:
            vox::VoxNativeSubDecoderMSADPCM::GetState(subDec, dst);
            break;
        case kFormatMpc:
            vox::VoxNativeSubDecoderMPC::GetState(subDec, dst);
            break;
        default:
            break;
    }
}

void RestoreSubDecoderState(DecoderNativeCursorLayout *cursor, void *srcState)
{
    auto **subDec = reinterpret_cast<vox::NativePlaylistsManager::Self **>(cursor->subDecoder);
    auto **src = reinterpret_cast<vox::NativePlaylistsManager::Self **>(srcState);
    switch (cursor->nativeChunks->formatTag)
    {
        case kFormatImaAdpcm:
            vox::VoxNativeSubDecoderIMAADPCM::SetState(subDec, src);
            break;
        case kFormatPcm:
            vox::VoxNativeSubDecoderPCM::SetState(subDec, src);
            break;
        case kFormatMsAdpcm:
            vox::VoxNativeSubDecoderMSADPCM::SetState(subDec, src);
            break;
        case kFormatMpc:
            vox::VoxNativeSubDecoderMPC::SetState(subDec, src);
            break;
        default:
            break;
    }
}

void WriteOstream(int ostreamInt, const char *str, size_t len)
{
    g4_std_compat::ostream_write(
        reinterpret_cast<int *>(static_cast<uintptr_t>(ostreamInt)),
        static_cast<int>(reinterpret_cast<uintptr_t>(str)),  // G4_PTR32
        static_cast<int>(len));
}

bool JsonWriteCommaIfNeeded(JsonSerializerLayout *ser, int ostreamInt)
{
    if (ser->commaStackHead.next == &ser->commaStackHead)
        return false;
    auto *top = reinterpret_cast<JsonSerializerFlagNode *>(ser->commaStackHead.next);
    if (top->flag != 0)
        top->flag = 0;
    else
        WriteOstream(ostreamInt, ",", 1);
    return true;
}

void JsonWriteStringField(JsonSerializerLayout *ser, int ostreamInt, const char *key, const char *val, size_t valLen)
{
    if (!JsonWriteCommaIfNeeded(ser, ostreamInt))
        return;
    WriteOstream(ostreamInt, "\"", 1);
    WriteOstream(ostreamInt, key, std::strlen(key));
    WriteOstream(ostreamInt, "\":\"", 3);
    WriteOstream(ostreamInt, val, valLen);
    WriteOstream(ostreamInt, "\"", 1);
}

void JsonWriteInt16Field(JsonSerializerLayout *ser, int ostreamInt, const char *key, int16_t val)
{
    if (!JsonWriteCommaIfNeeded(ser, ostreamInt))
        return;
    WriteOstream(ostreamInt, "\"", 1);
    WriteOstream(ostreamInt, key, std::strlen(key));
    WriteOstream(ostreamInt, "\":", 2);
    sub_192D860(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(ostreamInt)), static_cast<uint16_t>(val));
}

void JsonWriteInt32Field(JsonSerializerLayout *ser, int ostreamInt, const char *key, int32_t val)
{
    if (!JsonWriteCommaIfNeeded(ser, ostreamInt))
        return;
    WriteOstream(ostreamInt, "\"", 1);
    WriteOstream(ostreamInt, key, std::strlen(key));
    WriteOstream(ostreamInt, "\":", 2);
    g4_std::ostream::op_shl_int(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(ostreamInt)), val);
}

void EnterProfileScope(const char *scopeName, pthread_t threadId)
{
    sub_BA06A0(scopeName, threadId);
}

void LeaveProfileScope(const char *scopeName, pthread_t threadId)
{
    sub_BA06B0(scopeName, threadId);
}

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::DecoderNativeCursor::HasData  (binary VA: 0xfea290)
// Original: vox::DecoderNativeCursor::HasData
// ----------------------------------------------------------------------------
int vox::DecoderNativeCursor::HasData(vox::DecoderNativeCursor::Self *self)
{
    auto *cursor = reinterpret_cast<DecoderNativeCursorLayout *>(self);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("DecoderNativeCursor::HasData", threadId);

    int32_t hasData = 0;
    if (cursor->subDecoder != nullptr)
    {
        hasData = G4_VCALL<int32_t>(cursor->subDecoder, 0x08);
    }

    LeaveProfileScope("DecoderNativeCursor::HasData", threadId);
    return hasData;
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderNativeCursor::Reset  (binary VA: 0xfea310)
// Original: vox::DecoderNativeCursor::Reset
// ----------------------------------------------------------------------------
void vox::DecoderNativeCursor::Reset(vox::DecoderNativeCursor::Self *self)
{
    auto *cursor = reinterpret_cast<DecoderNativeCursorLayout *>(self);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("DecoderNativeCursor::Reset", threadId);

    if (cursor->subDecoder != nullptr)
    {
        G4_VCALL<void>(cursor->subDecoder, 0x10);
        cursor->decodeCallCount = 0;
        cursor->prevSnapshotBytes = 0;
        cursor->currentSnapshotBytes = 0;
        cursor->bytesSinceStateChange = 0;

        auto **mutex = reinterpret_cast<pthread_mutex_t **>(&cursor->stateQueueMutex);
        vox::Mutex::Lock(mutex);
        ClearIntList(cursor->pendingStatesHead);
        vox::Mutex::Unlock(mutex);
    }

    LeaveProfileScope("DecoderNativeCursor::Reset", threadId);
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderNativeCursor::Destroy  (binary VA: 0xfea3d0)
// Original: vox::DecoderNativeCursor::~DecoderNativeCursor
// ----------------------------------------------------------------------------
void vox::DecoderNativeCursor::Destroy(vox::DecoderNativeCursor::Self *self)
{
    auto *cursor = reinterpret_cast<DecoderNativeCursorLayout *>(self);
    cursor->vtable = &off_208D068;

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("DecoderNativeCursor::~DecoderNativeCursor", threadId);

    if (cursor->subDecoder != nullptr)
    {
        G4_VCALL<void>(cursor->subDecoder, 0x00);
        VoxFreeInternal(cursor->subDecoder);
        cursor->subDecoder = nullptr;
    }
    if (cursor->snapshotPrev != nullptr)
    {
        G4_VCALL<void>(cursor->snapshotPrev, 0x00);
        VoxFreeInternal(cursor->snapshotPrev);
        cursor->snapshotPrev = nullptr;
    }
    if (cursor->snapshotCurrent != nullptr)
    {
        G4_VCALL<void>(cursor->snapshotCurrent, 0x00);
        VoxFreeInternal(cursor->snapshotCurrent);
        cursor->snapshotCurrent = nullptr;
    }
    if (cursor->playlistsManager != nullptr)
    {
        vox::NativePlaylistsManager::Destroy(cursor->playlistsManager);
        VoxFreeInternal(cursor->playlistsManager);
        cursor->playlistsManager = nullptr;
    }

    LeaveProfileScope("DecoderNativeCursor::~DecoderNativeCursor", threadId);

    vox::Mutex::Destroy(reinterpret_cast<pthread_mutex_t **>(&cursor->stateQueueMutex));
    ClearIntList(cursor->pendingStatesHead);
    cursor->vtable = &off_208CD28;
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderNativeCursor::Destroy_eafea4e0  (binary VA: 0xfea4e0)
// Original: vox::DecoderNativeCursor::~DecoderNativeCursor
// ----------------------------------------------------------------------------
void vox::DecoderNativeCursor::Destroy_eafea4e0(vox::DecoderNativeCursor::Self *self)
{
    vox::DecoderNativeCursor::Destroy(self);
    opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderNativeCursor::GetStateIndex  (binary VA: 0xfebfe0)
// Original: vox::DecoderNativeCursor::GetStateIndex
// ----------------------------------------------------------------------------
int vox::DecoderNativeCursor::GetStateIndex(vox::DecoderNativeCursor::Self *self)
{
    auto *cursor = reinterpret_cast<DecoderNativeCursorLayout *>(self);
    auto **mutex = reinterpret_cast<pthread_mutex_t **>(&cursor->stateQueueMutex);
    vox::Mutex::Lock(mutex);

    int32_t stateIdx = -1;
    if (cursor->pendingStatesHead.next != &cursor->pendingStatesHead)
    {
        auto *tailNode = reinterpret_cast<IntListNode *>(cursor->pendingStatesHead.prev);
        stateIdx = tailNode->value;
        tailNode->links.prev->next = tailNode->links.next;
        tailNode->links.next->prev = tailNode->links.prev;
        VoxFreeInternal(tailNode);
    }

    vox::Mutex::Unlock(mutex);
    return stateIdx;
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderNativeCursor::IsInError  (binary VA: 0xfec070)
// Original: vox::DecoderNativeCursor::IsInError
// ----------------------------------------------------------------------------
int vox::DecoderNativeCursor::IsInError(vox::VoxNativeSubDecoder::Self **self)
{
    const auto *cursor = reinterpret_cast<const DecoderNativeCursorLayout *>(self);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("DecoderNativeCursor::IsInError", threadId);

    int32_t inError = 0;
    if (cursor->subDecoder != nullptr)
    {
        inError = vox::VoxNativeSubDecoder::IsInError(cursor->subDecoder);
    }

    LeaveProfileScope("DecoderNativeCursor::IsInError", threadId);
    return inError;
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderNativeCursor::SetLoop  (binary VA: 0xfec0f0)
// Original: vox::DecoderNativeCursor::SetLoop
// ----------------------------------------------------------------------------
int vox::DecoderNativeCursor::SetLoop(vox::VoxNativeSubDecoder::Self **self)
{
    return vox::DecoderNativeCursor::IsInError(self);
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderNativeCursor::Seek  (binary VA: 0xfec120)
// Original: vox::DecoderNativeCursor::Seek
// ----------------------------------------------------------------------------
int vox::DecoderNativeCursor::Seek(vox::VoxNativeSubDecoder::Self **self, unsigned int samplePos)
{
    auto *cursor = reinterpret_cast<DecoderNativeCursorLayout *>(self);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("DecoderNativeCursor::Seek", threadId);

    int32_t result = -1;
    if (static_cast<uint8_t>(vox::DecoderNativeCursor::IsInError(self)) == 0 && cursor->subDecoder != nullptr)
    {
        result = G4_VCALL<int32_t>(cursor->subDecoder, 0x0C, samplePos);
    }

    LeaveProfileScope("DecoderNativeCursor::Seek", threadId);
    return result;
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderNativeCursor::Rewind  (binary VA: 0xfec1b0)
// Original: vox::DecoderNativeCursor::Rewind
// ----------------------------------------------------------------------------
void vox::DecoderNativeCursor::Rewind(vox::DecoderNativeCursor::Self *self, int rewindBytes)
{
    auto *cursor = reinterpret_cast<DecoderNativeCursorLayout *>(self);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("DecoderNativeCursor::Rewind", threadId);

    if (static_cast<uint8_t>(vox::DecoderNativeCursor::IsInError(
            reinterpret_cast<vox::VoxNativeSubDecoder::Self **>(self))) == 0
        && cursor->subDecoder != nullptr)
    {
        int32_t snapshotBaseBytes = cursor->currentSnapshotBytes;
        bool canRewind = true;

        if (rewindBytes <= snapshotBaseBytes)
        {
            RestoreSubDecoderState(cursor, cursor->snapshotCurrent);
            snapshotBaseBytes = cursor->currentSnapshotBytes;
        }
        else if (rewindBytes <= cursor->prevSnapshotBytes)
        {
            RestoreSubDecoderState(cursor, cursor->snapshotPrev);
            snapshotBaseBytes = cursor->prevSnapshotBytes;
        }
        else
        {
            canRewind = false;
        }

        if (canRewind)
        {
            const int32_t advanceBytes = snapshotBaseBytes - rewindBytes;
            if (advanceBytes > 0)
            {
                vox::VoxNativeSubDecoder::EmulateDecode(cursor->subDecoder, advanceBytes);
            }

            if (rewindBytes > cursor->currentSnapshotBytes)
            {
                if (rewindBytes <= cursor->prevSnapshotBytes)
                {
                    cursor->prevSnapshotBytes = advanceBytes;
                    cursor->currentSnapshotBytes = advanceBytes;
                }
            }
            else
            {
                cursor->prevSnapshotBytes += advanceBytes - cursor->currentSnapshotBytes;
                cursor->currentSnapshotBytes = advanceBytes;
            }
        }
    }

    LeaveProfileScope("DecoderNativeCursor::Rewind", threadId);
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderNativeCursor::GetRewindLimit  (binary VA: 0xfec3d0)
// Original: vox::DecoderNativeCursor::GetRewindLimit
// ----------------------------------------------------------------------------
int vox::DecoderNativeCursor::GetRewindLimit(vox::VoxNativeSubDecoder::Self **self)
{
    if (static_cast<uint8_t>(vox::DecoderNativeCursor::IsInError(self)) != 0)
        return 0;

    const auto *cursor = reinterpret_cast<const DecoderNativeCursorLayout *>(self);
    if (cursor->currentSnapshotBytes < cursor->bytesSinceStateChange)
    {
        if (cursor->bytesSinceStateChange > cursor->prevSnapshotBytes)
            return cursor->prevSnapshotBytes;
        return cursor->currentSnapshotBytes;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderNativeCursor::Decode  (binary VA: 0xfec440)
// Original: vox::DecoderNativeCursor::Decode
// ----------------------------------------------------------------------------
int vox::DecoderNativeCursor::Decode(vox::VoxNativeSubDecoder::Self **self, int16_t *outBuf, int sizeBytes)
{
    auto *cursor = reinterpret_cast<DecoderNativeCursorLayout *>(self);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("DecoderNativeCursor::Decode", threadId);

    int32_t decodedBytes = 0;
    if (static_cast<uint8_t>(vox::DecoderNativeCursor::IsInError(self)) == 0 && cursor->subDecoder != nullptr)
    {
        if (cursor->pendingSnapshotFlag != 0
            || (cursor->currentSnapshotBytes + sizeBytes) > cursor->maxSnapshotInterval)
        {
            void *oldPrev = cursor->snapshotPrev;
            cursor->snapshotPrev = cursor->snapshotCurrent;
            cursor->snapshotCurrent = oldPrev;
            SaveSubDecoderState(cursor, oldPrev);

            cursor->prevSnapshotBytes = cursor->currentSnapshotBytes;
            cursor->currentSnapshotBytes = 0;
        }

        const int32_t stateIdx = vox::DecoderNativeCursor::GetStateIndex(
            reinterpret_cast<vox::DecoderNativeCursor::Self *>(self));
        char stateChanged = 0;
        if (stateIdx >= 0)
        {
            stateChanged = static_cast<char>(vox::VoxNativeSubDecoder::SetState(cursor->subDecoder, stateIdx));
            if (stateChanged != 0)
            {
                cursor->bytesSinceStateChange = 0;
            }
        }
        else if (cursor->decodeCallCount == 0)
        {
            stateChanged = static_cast<char>(vox::VoxNativeSubDecoder::SetState(cursor->subDecoder, 0));
        }

        decodedBytes = vox::VoxNativeSubDecoder::Decode(cursor->subDecoder, outBuf, sizeBytes);
        if (cursor->decodeCallCount != 0)
        {
            cursor->prevSnapshotBytes += decodedBytes;
            cursor->currentSnapshotBytes += decodedBytes;
            cursor->bytesSinceStateChange += decodedBytes;
        }
        cursor->pendingSnapshotFlag = static_cast<uint8_t>(stateChanged);
        ++cursor->decodeCallCount;
    }

    LeaveProfileScope("DecoderNativeCursor::Decode", threadId);
    return decodedBytes;
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderNativeCursor::Serialize  (binary VA: 0xfec640)
// Original: vox::DecoderNativeCursor::Serialize
// ----------------------------------------------------------------------------
int vox::DecoderNativeCursor::Serialize(
    vox::VoxNativeSubDecoder::Self **self,
    void *serializerPtr,
    int /*unusedFlagsHi*/,
    char flags)
{
    if (static_cast<uint8_t>(vox::DecoderNativeCursor::IsInError(self)) != 0)
        return -1;

    const auto *cursor = reinterpret_cast<const DecoderNativeCursorLayout *>(self);
    auto *ser = reinterpret_cast<JsonSerializerLayout *>(serializerPtr);
    const int ostreamInt = static_cast<int>(reinterpret_cast<uintptr_t>(ser->ostreamBuf));

    bool openObject = true;
    if (ser->objectStackHead.next != &ser->objectStackHead)
    {
        auto *objTop = reinterpret_cast<JsonSerializerFlagNode *>(ser->objectStackHead.next);
        if (objTop->flag != 0)
        {
            if (ser->commaStackHead.next == &ser->commaStackHead)
            {
                openObject = false;
            }
            else
            {
                JsonWriteCommaIfNeeded(ser, ostreamInt);
            }
        }
    }

    if (openObject)
    {
        auto *commaNode = reinterpret_cast<JsonSerializerFlagNode *>(static_cast<uintptr_t>(opNew(0xCu)));
        commaNode->flag = 1;
        sub_1901920(commaNode, ser->commaStackHead.next);

        auto *objNode = reinterpret_cast<JsonSerializerFlagNode *>(static_cast<uintptr_t>(opNew(0xCu)));
        objNode->flag = 0;
        sub_1901920(objNode, ser->objectStackHead.next);

        WriteOstream(ostreamInt, "{", 1);
        JsonWriteStringField(ser, ostreamInt, "type", "VXN", 3);
    }

    if ((flags & 0x02) != 0)
    {
        const char *codecName = "Unsupported";
        switch (cursor->nativeChunks->formatTag)
        {
            case kFormatMsAdpcm:  codecName = "MSADPCM";  break;
            case kFormatImaAdpcm: codecName = "IMAADPCM"; break;
            case kFormatPcm:      codecName = "PCM";      break;
            default:              codecName = "Unsupported"; break;
        }
        JsonWriteStringField(ser, ostreamInt, "compression", codecName, std::strlen(codecName));
    }

    if ((flags & 0x04) != 0)
    {
        JsonWriteInt16Field(ser, ostreamInt, "channel", cursor->nativeChunks->channels);
    }
    if ((flags & 0x08) != 0)
    {
        JsonWriteInt32Field(ser, ostreamInt, "sample_rate", cursor->nativeChunks->sampleRate);
    }
    if ((flags & 0x10) != 0)
    {
        JsonWriteInt32Field(ser, ostreamInt, "sample_count", -1);
    }
    if ((flags & 0x20) != 0)
    {
        JsonWriteInt16Field(ser, ostreamInt, "bit_per_sample", cursor->nativeChunks->bitsPerSample);
    }

    if (cursor->subDecoder != nullptr && cursor->stateNameMap != nullptr)
    {
        const int currentState = vox::VoxNativeSubDecoder::GetCurrentState(cursor->subDecoder);
        RbNodeBase *header = &cursor->stateNameMap->header;
        for (RbNodeBase *node = header->left; node != header;
             node = reinterpret_cast<RbNodeBase *>(static_cast<uintptr_t>(sub_19048E0(node))))
        {
            auto *stateNode = reinterpret_cast<StateNameNode *>(node);
            if (stateNode->stateId == currentState)
            {
                if (ser->commaStackHead.next == &ser->commaStackHead)
                    return 0;
                const size_t nameLen = *reinterpret_cast<const uint32_t *>(stateNode->nameData - 12);
                JsonWriteStringField(ser, ostreamInt, "state", stateNode->nameData, nameLen);
                break;
            }
        }
    }

    if (ser->commaStackHead.next != &ser->commaStackHead && ser->objectStackHead.next != &ser->objectStackHead)
    {
        void *commaNode = ser->commaStackHead.next;
        sub_1901940(commaNode);
        opDelete(commaNode);

        void *objNode = ser->objectStackHead.next;
        sub_1901940(objNode);
        opDelete(objNode);

        WriteOstream(ostreamInt, "}", 1);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderNativeCursor::IsStateChangeValid  (binary VA: 0xfece10)
// Original: vox::DecoderNativeCursor::IsStateChangeValid
// ----------------------------------------------------------------------------
int vox::DecoderNativeCursor::IsStateChangeValid(vox::VoxNativeSubDecoder::Self **self, char *stateName)
{
    if (static_cast<uint8_t>(vox::DecoderNativeCursor::IsInError(self)) != 0)
        return 0;

    if (stateName == nullptr)
        sub_18FFFD0("basic_string::_S_construct null not valid");

    auto *cursor = reinterpret_cast<DecoderNativeCursorLayout *>(self);
    StateNameNode *found = FindStateNameNode(cursor->stateNameMap, stateName, std::strlen(stateName));
    const int32_t targetStateId = (found != nullptr) ? found->stateId : -1;

    auto **mutex = reinterpret_cast<pthread_mutex_t **>(&cursor->stateQueueMutex);
    vox::Mutex::Lock(mutex);

    int32_t currentStateId = 0;
    if (cursor->pendingStatesHead.next == &cursor->pendingStatesHead)
    {
        currentStateId = vox::VoxNativeSubDecoder::GetCurrentState(cursor->subDecoder);
    }
    else
    {
        const auto *tailNode = reinterpret_cast<const IntListNode *>(cursor->pendingStatesHead.prev);
        currentStateId = tailNode->value;
    }

    vox::Mutex::Unlock(mutex);
    return vox::VoxNativeSubDecoder::IsStateChangeValid(cursor->subDecoder, currentStateId, targetStateId) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderNativeCursor::SetImplicitSegmentCues  (binary VA: 0xfed120)
// Original: vox::DecoderNativeCursor::SetImplicitSegmentCues
// ----------------------------------------------------------------------------
void vox::DecoderNativeCursor::SetImplicitSegmentCues(int **self)
{
    auto *cursor = reinterpret_cast<DecoderNativeCursorLayout *>(self);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("DecoderNativeCursor::SetImplicitSegmentCues", threadId);

    const int32_t segCount = cursor->audioSegments->count;
    for (int32_t i = 0; i < segCount; ++i)
    {
        IntVectorLayout &cues = cursor->segmentCues->entries[i];
        const int32_t cueCount = static_cast<int32_t>(cues.end - cues.begin);
        const int32_t lastSample = cursor->audioSegments->segments[i].sampleCount - 1;

        if (cueCount == 1)
        {
            PushBackInt32(cues, 0);
            PushBackInt32(cues, lastSample);
            PushBackInt32(cues, lastSample);
        }
        else if (cueCount <= 2)
        {
            PushBackInt32(cues, lastSample);
            PushBackInt32(cues, lastSample);
        }
        else
        {
            PushBackInt32(cues, lastSample);
        }
    }

    LeaveProfileScope("DecoderNativeCursor::SetImplicitSegmentCues", threadId);
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderNativeCursor::SetInteractiveMusicState  (binary VA: 0xfed6c0)
// Original: vox::DecoderNativeCursor::SetInteractiveMusicState
// ----------------------------------------------------------------------------
void vox::DecoderNativeCursor::SetInteractiveMusicState(vox::VoxNativeSubDecoder::Self **self, char *stateName)
{
    auto *cursor = reinterpret_cast<DecoderNativeCursorLayout *>(self);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("DecoderNativeCursor::SetInteractiveMusicState", threadId);

    auto **mutex = reinterpret_cast<pthread_mutex_t **>(&cursor->stateQueueMutex);
    vox::Mutex::Lock(mutex);

    if (static_cast<uint8_t>(vox::DecoderNativeCursor::IsInError(self)) == 0)
    {
        if (stateName == nullptr)
            sub_18FFFD0("basic_string::_S_construct null not valid");

        StateNameNode *found = FindStateNameNode(cursor->stateNameMap, stateName, std::strlen(stateName));
        if (found != nullptr)
        {
            PushFrontIntList(cursor->pendingStatesHead, found->stateId);
        }
    }

    vox::Mutex::Unlock(mutex);
    LeaveProfileScope("DecoderNativeCursor::SetInteractiveMusicState", threadId);
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderNativeCursor::ParseFile  (binary VA: 0xfedb60)
// Original: vox::DecoderNativeCursor::ParseFile
// ----------------------------------------------------------------------------
int vox::DecoderNativeCursor::ParseFile(vox::DecoderNativeCursor::Self *self)
{
    auto *cursor = reinterpret_cast<DecoderNativeCursorLayout *>(self);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("DecoderNativeCursor::ParseFile", threadId);

    if (cursor->streamCursor == nullptr)
    {
        LeaveProfileScope("DecoderNativeCursor::ParseFile", threadId);
        return 0;
    }

    if (G4_VCALL<uint32_t>(cursor->streamCursor, 0x18) != 0)
    {
        G4_VCALL<void>(cursor->streamCursor, 0x10, 0, 0);
    }

    struct ChunkHeader {
        uint32_t id;
        uint32_t size;
    } chunkHdr = {};

    if (G4_VCALL<int32_t>(cursor->streamCursor, 0x1C, &chunkHdr, 8) != 8 || chunkHdr.id != kChunkVoxN)
    {
        LeaveProfileScope("DecoderNativeCursor::ParseFile", threadId);
        return 0;
    }

    cursor->nativeChunks->headerMagic = kChunkVoxN;
    cursor->nativeChunks->headerSize = chunkHdr.size;
    G4_VCALL<void>(cursor->streamCursor, 0x1C, cursor->nativeChunks->headerInfo, chunkHdr.size);

    const int32_t headerPayloadSize = static_cast<int32_t>(
        cursor->nativeChunks->dataOffset - 16u - cursor->nativeChunks->headerSize);
    auto *buf = reinterpret_cast<char *>(AllocDecoderCursorMem(static_cast<size_t>(headerPayloadSize), "ParseFile", 576));
    if (buf == nullptr)
    {
        LeaveProfileScope("DecoderNativeCursor::ParseFile", threadId);
        return 0;
    }

    G4_VCALL<void>(cursor->streamCursor, 0x1C, buf, headerPayloadSize);

    auto *parentBytes = reinterpret_cast<uint8_t *>(cursor->parentDecoder);
    vox::NativePlaylistsManager::Self *playlistsMgr = nullptr;
    void *groupScratch = nullptr;
    void *elemScratch = nullptr;

    int32_t offset = 0;
    while (offset < headerPayloadSize)
    {
        std::memcpy(&chunkHdr, buf + offset, sizeof(chunkHdr));
        const int32_t bodyOff = offset + 8;

        if (chunkHdr.id == kChunkAfmt)
        {
            cursor->nativeChunks->afmtMagic = kChunkAfmt;
            cursor->nativeChunks->afmtSize = chunkHdr.size;
            std::memcpy(&cursor->nativeChunks->formatTag, buf + bodyOff, chunkHdr.size);
            cursor->nativeChunks->bitsPerSample = 16;
            offset = bodyOff + static_cast<int32_t>(chunkHdr.size);
        }
        else if (chunkHdr.id == kChunkSegm)
        {
            int32_t segCount = 0;
            std::memcpy(&segCount, buf + bodyOff, 4);
            const uint32_t entrySize = (chunkHdr.size - 4u) / static_cast<uint32_t>(segCount);

            vox::DecoderNative::CreateSegmentsInfoContainers(
                cursor->parentDecoder,
                static_cast<unsigned int>(segCount),
                static_cast<int>(entrySize));
            cursor->audioSegments = reinterpret_cast<AudioSegmentsTableLayout *>(parentBytes + 48);
            cursor->segmentCues = reinterpret_cast<CueTableLayout *>(parentBytes + 88);
            if (cursor->audioSegments->segments == nullptr)
            {
                LeaveProfileScope("DecoderNativeCursor::ParseFile", threadId);
                return 0;
            }

            offset += 12;
            for (int32_t i = 0; i < segCount; ++i)
            {
                std::memcpy(&cursor->audioSegments->segments[i], buf + offset, entrySize);
                PushBackInt32(cursor->segmentCues->entries[i], 0);
                offset += static_cast<int32_t>(entrySize);
            }
        }
        else if (chunkHdr.id == kChunkCues)
        {
            int32_t cueCount = 0;
            std::memcpy(&cueCount, buf + bodyOff, 4);
            const uint32_t entrySize = (chunkHdr.size - 4u) / static_cast<uint32_t>(cueCount);
            offset += 12;

            struct CueEntry {
                int32_t type;
                int32_t segIdx;
                int32_t pos;
            } cueInfo = { -1, -1, 0 };

            for (int32_t i = 0; i < cueCount; ++i)
            {
                std::memcpy(&cueInfo, buf + offset, entrySize);
                IntVectorLayout &cues = cursor->segmentCues->entries[cueInfo.segIdx];
                if (cueInfo.type == 2 && (cues.end - cues.begin) < 2)
                {
                    PushBackInt32(cues, 0);
                }
                PushBackInt32(cues, cueInfo.pos);
                offset += static_cast<int32_t>(entrySize);
            }
        }
        else if (chunkHdr.id == kChunkGrps)
        {
            int32_t groupCount = 0;
            std::memcpy(&groupCount, buf + bodyOff, 4);
            const size_t entrySize = (chunkHdr.size - 4u) / static_cast<uint32_t>(groupCount);
            groupScratch = AllocDecoderCursorMem(entrySize, "ParseFile", 690);
            if (groupScratch == nullptr)
            {
                LeaveProfileScope("DecoderNativeCursor::ParseFile", threadId);
                return 0;
            }

            offset += 12;
            for (int32_t i = 0; i < groupCount; ++i)
            {
                std::memcpy(groupScratch, buf + offset, entrySize);
                vox::NativePlaylistsManager::AddGroup(
                    static_cast<int>(reinterpret_cast<uintptr_t>(playlistsMgr)),
                    reinterpret_cast<uint32_t *>(groupScratch));
                if (static_cast<uint8_t>(vox::NativePlaylistsManager::IsValid(playlistsMgr)) == 0)
                {
                    LeaveProfileScope("DecoderNativeCursor::ParseFile", threadId);
                    return 0;
                }
                offset += static_cast<int32_t>(entrySize);
            }
        }
        else if (chunkHdr.id == kChunkGrpe)
        {
            int32_t elemCount = 0;
            std::memcpy(&elemCount, buf + bodyOff, 4);
            const size_t entrySize = (chunkHdr.size - 4u) / static_cast<uint32_t>(elemCount);
            elemScratch = AllocDecoderCursorMem(entrySize, "ParseFile", 720);
            if (elemScratch == nullptr)
            {
                LeaveProfileScope("DecoderNativeCursor::ParseFile", threadId);
                return 0;
            }

            offset += 12;
            for (int32_t i = 0; i < elemCount; ++i)
            {
                std::memcpy(elemScratch, buf + offset, entrySize);
                vox::NativePlaylistsManager::AddPlaylistElement(
                    static_cast<int>(reinterpret_cast<uintptr_t>(playlistsMgr)),
                    reinterpret_cast<int *>(elemScratch));
                if (static_cast<uint8_t>(vox::NativePlaylistsManager::IsValid(playlistsMgr)) == 0)
                {
                    LeaveProfileScope("DecoderNativeCursor::ParseFile", threadId);
                    return 0;
                }
                offset += static_cast<int32_t>(entrySize);
            }
        }
        else if (chunkHdr.id == kChunkRule)
        {
            int32_t ruleCount = 0;
            std::memcpy(&ruleCount, buf + bodyOff, 4);
            const uint32_t entrySize = (chunkHdr.size - 4u) / static_cast<uint32_t>(ruleCount);

            vox::DecoderNative::CreateTransitionRulesContainer(
                cursor->parentDecoder,
                ruleCount,
                static_cast<int>(entrySize));
            cursor->transitionRulesTable = parentBytes + 80;
            auto *rulesDst = *reinterpret_cast<char **>(parentBytes + 84);
            if (rulesDst == nullptr)
            {
                LeaveProfileScope("DecoderNativeCursor::ParseFile", threadId);
                return 0;
            }

            offset += 12;
            for (int32_t i = 0; i < ruleCount; ++i)
            {
                std::memcpy(rulesDst, buf + offset, entrySize);
                rulesDst += 36;
                offset += static_cast<int32_t>(entrySize);
            }
        }
        else if (chunkHdr.id == kChunkPlst)
        {
            int32_t plCount = 0;
            std::memcpy(&plCount, buf + bodyOff, 4);
            const uint32_t entrySize = (chunkHdr.size - 4u) / static_cast<uint32_t>(plCount);
            offset += 12;

            vox::DecoderNative::CreatePlaylistsContainer(cursor->parentDecoder, plCount);
            playlistsMgr = reinterpret_cast<vox::NativePlaylistsManager::Self *>(parentBytes + 56);
            if (static_cast<uint8_t>(vox::NativePlaylistsManager::IsValid(playlistsMgr)) != 0)
            {
                uint32_t playlistInfo[2] = { 0, 1 };
                for (int32_t i = 0; i < plCount; ++i)
                {
                    std::memcpy(playlistInfo, buf + offset, entrySize);
                    vox::NativePlaylistsManager::AddPlaylist(
                        static_cast<int>(reinterpret_cast<uintptr_t>(playlistsMgr)),
                        i,
                        playlistInfo);
                    if (static_cast<uint8_t>(vox::NativePlaylistsManager::IsValid(playlistsMgr)) == 0)
                    {
                        LeaveProfileScope("DecoderNativeCursor::ParseFile", threadId);
                        return 0;
                    }
                    offset += static_cast<int32_t>(entrySize);
                }
            }
        }
        else if (chunkHdr.id == kChunkStat)
        {
            int32_t stateCount = 0;
            std::memcpy(&stateCount, buf + bodyOff, 4);
            const uint32_t entrySize = (chunkHdr.size - 4u) / static_cast<uint32_t>(stateCount);

            vox::DecoderNative::CreateStatesContainer(cursor->parentDecoder, stateCount);
            cursor->statesTable = parentBytes + 72;
            auto *statesArray = *reinterpret_cast<int32_t **>(parentBytes + 76);
            if (statesArray == nullptr)
            {
                LeaveProfileScope("DecoderNativeCursor::ParseFile", threadId);
                return 0;
            }
            cursor->stateNameMap = reinterpret_cast<StateNameMapLayout *>(parentBytes + 112);

            offset += 12;
            struct StateDiskInfo {
                int32_t playlistId;
                char    name[36];
            } stateInfo = { -1, {} };

            for (int32_t i = 0; i < stateCount; ++i)
            {
                std::memcpy(&stateInfo, buf + offset, entrySize);
                statesArray[i] = stateInfo.playlistId;

                const size_t nameLen = std::strlen(stateInfo.name);
                StateNameNode *node = FindStateNameNode(cursor->stateNameMap, stateInfo.name, nameLen);
                if (node == nullptr)
                {
                    struct StateMapPair {
                        char   *key;
                        int32_t value;
                    } pair = { AllocVoxCowString(stateInfo.name, nameLen), 0 };

                    // Find lower_bound hint for M_insert_unique.
                    RbNodeBase *cur = cursor->stateNameMap->header.parent;
                    RbNodeBase *hint = &cursor->stateNameMap->header;
                    while (cur != nullptr)
                    {
                        auto *n = reinterpret_cast<StateNameNode *>(cur);
                        if (CompareVoxCowString(n->nameData, stateInfo.name, nameLen) >= 0)
                        {
                            hint = cur;
                            cur = cur->left;
                        }
                        else
                        {
                            cur = cur->right;
                        }
                    }

                    int insertedNodeRaw = 0;
                    g4_std::Rb_tree_basic_string_char_char_t_fd25b5::M_insert_unique(
                        &insertedNodeRaw,
                        reinterpret_cast<uint32_t *>(cursor->stateNameMap),
                        static_cast<int>(reinterpret_cast<uintptr_t>(hint)),  // G4_PTR32
                        static_cast<int>(reinterpret_cast<uintptr_t>(&pair)));  // G4_PTR32
                    node = reinterpret_cast<StateNameNode *>(static_cast<uintptr_t>(insertedNodeRaw));
                    ReleaseVoxCowString(pair.key);
                }
                node->stateId = i;
                offset += static_cast<int32_t>(entrySize);
            }

            vox::DecoderNative::CreateTransitionsContainer(
                cursor->parentDecoder,
                static_cast<unsigned int>(stateCount));
        }
        else if (chunkHdr.id == kChunkTrsn)
        {
            int32_t transCount = 0;
            std::memcpy(&transCount, buf + bodyOff, 4);
            const uint32_t entrySize = (chunkHdr.size - 4u) / static_cast<uint32_t>(transCount);
            cursor->transitionMatrix = reinterpret_cast<TransitionMatrixLayout *>(parentBytes + 100);
            offset += 12;

            struct TransDiskInfo {
                int32_t fromState;
                int32_t toState;
                int32_t ruleIdx;
                int32_t resetPlaylist;
            } transInfo = {};

            for (int32_t i = 0; i < transCount; ++i)
            {
                transInfo = { 0, 0, -1, 0 };
                std::memcpy(&transInfo, buf + offset, entrySize);
                TransitionParamEntry &dst = cursor->transitionMatrix->rows[transInfo.fromState].begin[transInfo.toState];
                dst.ruleIndex = transInfo.ruleIdx;
                dst.resetPlaylist = transInfo.resetPlaylist;
                offset += static_cast<int32_t>(entrySize);
            }
        }
        else if (chunkHdr.id == kChunkMsae)
        {
            vox::DecoderNative::CreateFmtExtendedInfosContainer(cursor->parentDecoder);
            uint16_t *extInfo = *reinterpret_cast<uint16_t **>(parentBytes + 136);
            cursor->fmtExtendedInfos = extInfo;
            if (extInfo != nullptr)
            {
                extInfo[0] = static_cast<uint16_t>(chunkHdr.size);
                std::memcpy(&extInfo[1], buf + bodyOff, 2);
                std::memcpy(&extInfo[2], buf + offset + 10, 2);
                offset += 12;
                const int16_t numCoeff = static_cast<int16_t>(extInfo[2]);
                for (int16_t c = 0; c < numCoeff; ++c)
                {
                    std::memcpy(&extInfo[3 + 2 * c], buf + offset, 4);
                    offset += 4;
                }
            }
            else
            {
                offset = bodyOff;
            }
        }
        else
        {
            offset = bodyOff + static_cast<int32_t>(chunkHdr.size);
        }
    }

    vox::DecoderNativeCursor::SetImplicitSegmentCues(reinterpret_cast<int **>(self));
    VoxFreeInternal(groupScratch);
    VoxFreeInternal(elemScratch);
    VoxFreeInternal(buf);

    LeaveProfileScope("DecoderNativeCursor::ParseFile", threadId);
    return 1;
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderNativeCursor::Construct  (binary VA: 0xfef260)
// Original: vox::DecoderNativeCursor::DecoderNativeCursor
// ----------------------------------------------------------------------------
void vox::DecoderNativeCursor::Construct(int selfRaw, int parentDecoderRaw, int streamCursorRaw)
{
    auto *cursor = reinterpret_cast<DecoderNativeCursorLayout *>(static_cast<uintptr_t>(selfRaw));
    cursor->vtable = &off_208D068;
    cursor->trackChannels = 0;
    cursor->trackSampleRate = 0;
    cursor->trackBitsPerSample = 0;
    cursor->trackReserved = 0;
    cursor->parentDecoder = reinterpret_cast<vox::DecoderNative::Self *>(static_cast<uintptr_t>(parentDecoderRaw));
    cursor->streamCursor = reinterpret_cast<void *>(static_cast<uintptr_t>(streamCursorRaw));
    cursor->loopFlag = 0;
    cursor->nativeChunks = nullptr;
    cursor->audioSegments = nullptr;
    cursor->statesTable = nullptr;
    cursor->transitionRulesTable = nullptr;
    cursor->transitionMatrix = nullptr;
    cursor->segmentCues = nullptr;
    cursor->stateNameMap = nullptr;
    cursor->playlistsManager = nullptr;
    cursor->fmtExtendedInfos = nullptr;
    cursor->pendingStatesHead.next = &cursor->pendingStatesHead;
    cursor->pendingStatesHead.prev = &cursor->pendingStatesHead;
    cursor->subDecoder = nullptr;
    cursor->decodeCallCount = 0;
    cursor->pendingSnapshotFlag = 0;
    cursor->snapshotPrev = nullptr;
    cursor->snapshotCurrent = nullptr;
    cursor->prevSnapshotBytes = 0;
    cursor->currentSnapshotBytes = 0;
    cursor->maxSnapshotInterval = 0;
    cursor->bytesSinceStateChange = 0;

    vox::Mutex::Construct(reinterpret_cast<vox::Mutex::Self *>(&cursor->stateQueueMutex));

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("DecoderNativeCursor::DecoderNativeCursor", threadId);

    auto *parentBytes = reinterpret_cast<uint8_t *>(cursor->parentDecoder);
    cursor->nativeChunks = reinterpret_cast<NativeChunksLayout *>(parentBytes + 4);

    if (parentBytes[140] != 0)
    {
        if (static_cast<uint8_t>(vox::DecoderNativeCursor::ParseFile(
                reinterpret_cast<vox::DecoderNativeCursor::Self *>(cursor))) == 0)
        {
            cursor->trackChannels = 0;
            cursor->trackSampleRate = 0;
            cursor->trackBitsPerSample = 0;
            cursor->trackReserved = 0;
            LeaveProfileScope("DecoderNativeCursor::DecoderNativeCursor", threadId);
            return;
        }
        parentBytes[140] = 0;
    }

    cursor->audioSegments = reinterpret_cast<AudioSegmentsTableLayout *>(parentBytes + 48);
    cursor->segmentCues = reinterpret_cast<CueTableLayout *>(parentBytes + 88);
    cursor->transitionRulesTable = parentBytes + 80;
    cursor->transitionMatrix = reinterpret_cast<TransitionMatrixLayout *>(parentBytes + 100);
    cursor->stateNameMap = reinterpret_cast<StateNameMapLayout *>(parentBytes + 112);
    cursor->statesTable = parentBytes + 72;
    cursor->fmtExtendedInfos = *reinterpret_cast<uint16_t **>(parentBytes + 136);

    auto *plMgr = reinterpret_cast<vox::NativePlaylistsManager::Self *>(
        AllocDecoderCursorMem(0x10u, "DecoderNativeCursor", 226));
    vox::NativePlaylistsManager::Construct(
        plMgr,
        reinterpret_cast<vox::NativePlaylistsManager::Self *>(parentBytes + 56));
    cursor->playlistsManager = plMgr;

    bool initOk = false;
    if (plMgr != nullptr && static_cast<uint8_t>(vox::NativePlaylistsManager::IsValid(plMgr)) != 0)
    {
        const int statesInt = static_cast<int>(reinterpret_cast<uintptr_t>(cursor->statesTable));
        const int segsInt = static_cast<int>(reinterpret_cast<uintptr_t>(cursor->audioSegments));
        const int cuesInt = static_cast<int>(reinterpret_cast<uintptr_t>(cursor->segmentCues));
        const int rulesInt = static_cast<int>(reinterpret_cast<uintptr_t>(cursor->transitionRulesTable));
        const int transInt = static_cast<int>(reinterpret_cast<uintptr_t>(cursor->transitionMatrix));
        const int mapInt = static_cast<int>(reinterpret_cast<uintptr_t>(cursor->stateNameMap));
        const int plMgrInt = static_cast<int>(reinterpret_cast<uintptr_t>(cursor->playlistsManager));
        auto *chunksWords = reinterpret_cast<uint32_t *>(cursor->nativeChunks);

        switch (cursor->nativeChunks->formatTag)
        {
            case kFormatPcm:
            {
                auto *subDec = reinterpret_cast<uint32_t *>(AllocDecoderCursorMem(0x170u, "DecoderNativeCursor", 242));
                vox::VoxNativeSubDecoderPCM::Construct(
                    subDec, streamCursorRaw, chunksWords,
                    statesInt, segsInt, cuesInt, rulesInt, transInt, mapInt, plMgrInt);
                cursor->subDecoder = reinterpret_cast<vox::VoxNativeSubDecoder::Self *>(subDec);

                auto *st0 = reinterpret_cast<vox::NativeSubDecoderPCMState::Self *>(
                    AllocDecoderCursorMem(0x144u, "DecoderNativeCursor", 247));
                vox::NativeSubDecoderPCMState::Construct(st0, cursor->playlistsManager);
                cursor->snapshotPrev = st0;

                auto *st1 = reinterpret_cast<vox::NativeSubDecoderPCMState::Self *>(
                    AllocDecoderCursorMem(0x144u, "DecoderNativeCursor", 248));
                vox::NativeSubDecoderPCMState::Construct(st1, cursor->playlistsManager);
                cursor->snapshotCurrent = st1;
                break;
            }
            case kFormatImaAdpcm:
            {
                void *subDec = AllocDecoderCursorMem(0x1C0u, "DecoderNativeCursor", 253);
                vox::VoxNativeSubDecoderIMAADPCM::Construct(
                    static_cast<int>(reinterpret_cast<uintptr_t>(subDec)),
                    streamCursorRaw, chunksWords,
                    statesInt, segsInt, cuesInt, rulesInt, transInt, mapInt, plMgrInt);
                cursor->subDecoder = reinterpret_cast<vox::VoxNativeSubDecoder::Self *>(subDec);

                auto *st0 = reinterpret_cast<vox::NativeSubDecoderIMAADPCMState::Self *>(
                    AllocDecoderCursorMem(0x150u, "DecoderNativeCursor", 258));
                vox::NativeSubDecoderIMAADPCMState::Construct(st0, cursor->playlistsManager);
                cursor->snapshotPrev = st0;

                auto *st1 = reinterpret_cast<vox::NativeSubDecoderIMAADPCMState::Self *>(
                    AllocDecoderCursorMem(0x150u, "DecoderNativeCursor", 259));
                vox::NativeSubDecoderIMAADPCMState::Construct(st1, cursor->playlistsManager);
                cursor->snapshotCurrent = st1;
                break;
            }
            case kFormatMsAdpcm:
            {
                auto *subDec = reinterpret_cast<vox::VoxThread::Self *>(
                    AllocDecoderCursorMem(0x1A8u, "DecoderNativeCursor", 265));
                vox::VoxNativeSubDecoderMSADPCM::Construct(
                    subDec, streamCursorRaw, chunksWords,
                    statesInt, segsInt, cuesInt, rulesInt, transInt, mapInt, plMgrInt,
                    static_cast<int>(reinterpret_cast<uintptr_t>(cursor->fmtExtendedInfos)));
                cursor->subDecoder = reinterpret_cast<vox::VoxNativeSubDecoder::Self *>(subDec);

                auto *st0 = reinterpret_cast<vox::NativeSubDecoderMSADPCMState::Self *>(
                    AllocDecoderCursorMem(0x150u, "DecoderNativeCursor", 270));
                vox::NativeSubDecoderMSADPCMState::Construct(st0, cursor->playlistsManager);
                cursor->snapshotPrev = st0;

                auto *st1 = reinterpret_cast<vox::NativeSubDecoderMSADPCMState::Self *>(
                    AllocDecoderCursorMem(0x150u, "DecoderNativeCursor", 271));
                vox::NativeSubDecoderMSADPCMState::Construct(st1, cursor->playlistsManager);
                cursor->snapshotCurrent = st1;
                break;
            }
            case kFormatMpc:
            {
                auto *subDec = reinterpret_cast<vox::VoxThread::Self *>(
                    AllocDecoderCursorMem(0x18Cu, "DecoderNativeCursor", 277));
                vox::VoxNativeSubDecoderMPC::Construct(
                    subDec, streamCursorRaw, chunksWords,
                    statesInt, segsInt, cuesInt, rulesInt, transInt, mapInt, plMgrInt);
                cursor->subDecoder = reinterpret_cast<vox::VoxNativeSubDecoder::Self *>(subDec);

                auto *st0 = reinterpret_cast<vox::NativeSubDecoderMPCState::Self *>(
                    AllocDecoderCursorMem(0x144u, "DecoderNativeCursor", 282));
                vox::NativeSubDecoderMPCState::Construct(st0, cursor->playlistsManager);
                cursor->snapshotPrev = st0;

                auto *st1 = reinterpret_cast<vox::NativeSubDecoderMPCState::Self *>(
                    AllocDecoderCursorMem(0x144u, "DecoderNativeCursor", 283));
                vox::NativeSubDecoderMPCState::Construct(st1, cursor->playlistsManager);
                cursor->snapshotCurrent = st1;
                break;
            }
            default:
                break;
        }

        if (cursor->subDecoder != nullptr)
        {
            uint32_t trackParams[4] = {};
            vox::VoxNativeSubDecoder::GetTrackParams(
                reinterpret_cast<vox::VoxNativeSubDecoder::Self *>(trackParams),
                static_cast<int>(reinterpret_cast<uintptr_t>(cursor->subDecoder)));
            cursor->trackChannels = trackParams[0];
            cursor->trackSampleRate = trackParams[1];
            cursor->trackBitsPerSample = trackParams[2];
            cursor->trackReserved = trackParams[3];

            if (cursor->snapshotPrev != nullptr && cursor->snapshotCurrent != nullptr
                && reinterpret_cast<const uint32_t *>(cursor->snapshotPrev)[1] != 0
                && reinterpret_cast<const uint32_t *>(cursor->snapshotCurrent)[1] != 0)
            {
                // 2-second snapshot window in bytes (channels * sampleRate * 2 bytes/sample).
                cursor->maxSnapshotInterval = static_cast<int32_t>(
                    static_cast<float>(static_cast<int32_t>(cursor->trackChannels * 1000u * cursor->trackSampleRate))
                    * 0.002f);
                initOk = true;
            }
        }
    }

    if (!initOk)
    {
        cursor->trackChannels = 0;
        cursor->trackSampleRate = 0;
        cursor->trackBitsPerSample = 0;
        cursor->trackReserved = 0;
    }

    LeaveProfileScope("DecoderNativeCursor::DecoderNativeCursor", threadId);
}
