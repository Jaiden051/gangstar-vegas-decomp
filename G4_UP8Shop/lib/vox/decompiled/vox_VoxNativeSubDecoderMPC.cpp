#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_VoxNativeSubDecoderMPC.h"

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

struct SegmentStateLayout {
    int32_t  segmentId;           // +0x00
    int32_t  role;                // +0x04 (1=current, 2=old, 3=dying)
    uint32_t bytePos;             // +0x08
    uint32_t samplePos;           // +0x0c
    uint32_t loopStartSample;     // +0x10
    uint32_t loopEndSample;       // +0x14
    uint32_t totalLoops;          // +0x18
    uint32_t remainingLoops;      // +0x1c
    uint32_t playTailAfterLoop;   // +0x20
    int32_t  lifeState;           // +0x24
    int32_t  fadeFields[5];       // +0x28..+0x3b
    int32_t  decodingBufferIdx;   // +0x3c
    uint8_t  isBufferPositioned;  // +0x40
    uint8_t  isDirty;             // +0x41
    uint8_t  pad42[2];            // +0x42..+0x43
};
static_assert(sizeof(SegmentStateLayout) == 0x44, "SegmentStateLayout size mismatch");

struct MpcSegmentDecoderLayout {
    void *stream;        // +0x00 (StreamNativeSegment *)
    void *streamCursor;  // +0x04 (StreamNativeSegmentCursor *)
    void *decoder;       // +0x08 (DecoderMPC8 *)
    void *decoderCursor; // +0x0c (DecoderMPC8Cursor *)
};
static_assert(sizeof(MpcSegmentDecoderLayout) == 16, "MpcSegmentDecoderLayout size mismatch");

struct RbNodeBase {
    uint32_t    color;  // +0x00
    RbNodeBase *parent; // +0x04
    RbNodeBase *left;   // +0x08
    RbNodeBase *right;  // +0x0c
};
static_assert(sizeof(RbNodeBase) == 16, "RbNodeBase size mismatch");

struct MpcMapNode {
    RbNodeBase               base;  // +0x00..+0x0f
    int32_t                  key;   // +0x10 (segment role)
    MpcSegmentDecoderLayout *value; // +0x14
};
static_assert(sizeof(MpcMapNode) == 24, "MpcMapNode size mismatch");
static_assert(offsetof(MpcMapNode, key) == 0x10, "MpcMapNode key offset mismatch");
static_assert(offsetof(MpcMapNode, value) == 0x14, "MpcMapNode value offset mismatch");

struct MpcDecoderMapLayout {
    uint32_t   comparatorPad; // +0x00 (self[93], +0x174)
    RbNodeBase header;        // +0x04..+0x13 (self[94..97], +0x178..+0x187)
    uint32_t   nodeCount;     // +0x14 (self[98], +0x188)
};
static_assert(sizeof(MpcDecoderMapLayout) == 24, "MpcDecoderMapLayout size mismatch");

struct VoxNativeSubDecoderMPCLayout {
    void                     *vtable;                   // +0x00
    void                     *streamCursor;             // +0x04
    uint16_t                  formatTag;                // +0x08
    int16_t                   channels;                 // +0x0a
    int32_t                   sampleRate;               // +0x0c
    int16_t                   blockAlign;               // +0x10
    int16_t                   bitsPerSample;            // +0x12
    uint32_t                  dataStartOffset;          // +0x14
    AudioSegmentsTableLayout *audioSegments;            // +0x18
    void                     *transitionRules;          // +0x1c
    void                     *states;                   // +0x20
    void                     *transitionMatrix;         // +0x24
    void                     *stateNameMap;             // +0x28
    CueTableLayout           *segmentCues;              // +0x2c
    uint32_t                  baseFields30[60];         // +0x30..+0x11f
    SegmentStateLayout        currentSegment;           // +0x120..+0x163
    int32_t                   transitionSyncSample;     // +0x164
    int32_t                   segmentStartOffsetFrames; // +0x168
    uint8_t                   hasData;                  // +0x16c
    uint8_t                   isInError;                // +0x16d
    uint8_t                   pad16E[2];                // +0x16e..+0x16f
    void                     *decoderMpc8;              // +0x170 (self[92])
    MpcDecoderMapLayout       segmentDecoders;          // +0x174..+0x18b (self[93..98])
};
static_assert(offsetof(VoxNativeSubDecoderMPCLayout, currentSegment) == 0x120, "currentSegment offset mismatch");
static_assert(offsetof(VoxNativeSubDecoderMPCLayout, isInError) == 0x16D, "isInError offset mismatch");
static_assert(offsetof(VoxNativeSubDecoderMPCLayout, decoderMpc8) == 0x170, "decoderMpc8 offset mismatch");
static_assert(offsetof(VoxNativeSubDecoderMPCLayout, segmentDecoders) == 0x174, "segmentDecoders offset mismatch");

void *AllocMpcSubDecoderMem(size_t bytes, const char *funcName, int line)
{
    return reinterpret_cast<void *>(static_cast<uintptr_t>(VoxAllocInternal(
        bytes,
        0,
        static_cast<int>(reinterpret_cast<uintptr_t>("F:/G4/G4_UP8Shop/lib/vox/src/vox_native_subdecoder_mpc.cpp")),
        static_cast<int>(reinterpret_cast<uintptr_t>(funcName)),
        line)));
}

MpcMapNode *FindMapNode(MpcDecoderMapLayout &map, int32_t key)
{
    RbNodeBase *cur = map.header.parent;
    while (cur != nullptr)
    {
        auto *node = reinterpret_cast<MpcMapNode *>(cur);
        if (key < node->key)
            cur = cur->left;
        else if (key > node->key)
            cur = cur->right;
        else
            return node;
    }
    return nullptr;
}

MpcMapNode *FindOrInsertMapNode(MpcDecoderMapLayout &map, int32_t key)
{
    RbNodeBase *parent = &map.header;
    RbNodeBase *cur = map.header.parent;
    bool insertLeft = true;

    while (cur != nullptr)
    {
        auto *node = reinterpret_cast<MpcMapNode *>(cur);
        if (key == node->key)
            return node;
        parent = cur;
        if (key < node->key)
        {
            insertLeft = true;
            cur = cur->left;
        }
        else
        {
            insertLeft = false;
            cur = cur->right;
        }
    }

    auto *newNode = reinterpret_cast<MpcMapNode *>(static_cast<uintptr_t>(VoxAllocInternal(
        sizeof(MpcMapNode),
        0,
        static_cast<int>(reinterpret_cast<uintptr_t>("../../../../../lib/vox/include/vox_memory.h")),
        static_cast<int>(reinterpret_cast<uintptr_t>("internal_new")),
        181)));
    newNode->key = key;
    newNode->value = nullptr;

    sub_1904970(insertLeft ? 1 : 0, newNode, parent, &map.header);
    ++map.nodeCount;
    return newNode;
}

RbNodeBase *RbTreeNext(RbNodeBase *node)
{
    if (node->right != nullptr)
    {
        node = node->right;
        while (node->left != nullptr)
            node = node->left;
        return node;
    }
    RbNodeBase *parent = node->parent;
    while (node == parent->right)
    {
        node = parent;
        parent = parent->parent;
    }
    if (node->right != parent)
        node = parent;
    return node;
}

void EraseMpcMapSubtree(RbNodeBase *node)
{
    while (node != nullptr)
    {
        EraseMpcMapSubtree(node->right);
        RbNodeBase *left = node->left;
        VoxFreeInternal(node);
        node = left;
    }
}

uint32_t GetLastCueSample(const VoxNativeSubDecoderMPCLayout *subDec, int32_t segmentId)
{
    const IntVectorLayout &cues = subDec->segmentCues->entries[segmentId];
    const int32_t count = static_cast<int32_t>(cues.end - cues.begin);
    return static_cast<uint32_t>(cues.begin[count - 1]);
}

bool HandleSegmentLoopBoundary(
    VoxNativeSubDecoderMPCLayout *subDec,
    SegmentStateLayout &seg,
    bool alwaysUpdateOnLoopEnd,
    bool seekViaVcall)
{
    const uint32_t remLoops = seg.remainingLoops;
    if ((seg.totalLoops >> 1) != 0 && seg.totalLoops == remLoops)
    {
        seg.loopStartSample = static_cast<uint32_t>(subDec->segmentCues->entries[seg.segmentId].begin[1]);
    }

    seg.remainingLoops = remLoops - 1;
    if (seg.remainingLoops == 0)
    {
        if (seg.playTailAfterLoop == 1)
        {
            seg.loopEndSample = GetLastCueSample(subDec, seg.segmentId);
        }
        if (alwaysUpdateOnLoopEnd || seg.role == 1)
        {
            vox::VoxNativeSubDecoder::UpdateSegmentsStates(
                reinterpret_cast<vox::VoxNativeSubDecoder::Self *>(subDec));
        }
    }

    if (seg.lifeState == 3)
    {
        if (seg.remainingLoops != 0)
        {
            if (seekViaVcall)
                G4_VCALL<void>(subDec, 0x24, -1, &seg);
            else
                seg.samplePos = seg.loopStartSample;
        }
    }
    else if (seg.lifeState == 4 && seg.samplePos > seg.loopEndSample)
    {
        seg.lifeState = 1;
        return false;
    }

    return true;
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
// Function: vox::VoxNativeSubDecoderMPC::SetCurrentSegmentInitialPosition  (binary VA: 0xffa1b0)
// Original: vox::VoxNativeSubDecoderMPC::SetCurrentSegmentInitialPosition
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderMPC::SetCurrentSegmentInitialPosition(
    vox::VoxNativeSubDecoderMPC::Self *self,
    unsigned int samplePos)
{
    auto *subDec = reinterpret_cast<VoxNativeSubDecoderMPCLayout *>(self);
    return G4_VCALL<int>(self, 0x24, samplePos, &subDec->currentSegment);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMPC::Reset  (binary VA: 0xffa250)
// Original: vox::VoxNativeSubDecoderMPC::Reset
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoderMPC::Reset(vox::NativePlaylistsManager::Self **self)
{
    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("VoxNativeSubDecoderMPC::Reset", threadId);

    vox::VoxNativeSubDecoder::Reset(self);

    LeaveProfileScope("VoxNativeSubDecoderMPC::Reset", threadId);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMPC::EmulateDecodeCurrentSegmentWithOffset  (binary VA: 0xffa2b0)
// Original: vox::VoxNativeSubDecoderMPC::EmulateDecodeCurrentSegmentWithOffset
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderMPC::EmulateDecodeCurrentSegmentWithOffset(
    vox::VoxNativeSubDecoderMPC::Self *self,
    int sizeBytes)
{
    auto *subDec = reinterpret_cast<VoxNativeSubDecoderMPCLayout *>(self);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("VoxNativeSubDecoderMPC::EmulateDecodeCurrentSegmentWithOffset", threadId);

    const int32_t bytesPerFrame = (subDec->bitsPerSample >> 3) * subDec->channels;
    const int32_t totalFrames = sizeBytes / bytesPerFrame;
    int32_t remainingFrames = totalFrames;

    if (subDec->segmentStartOffsetFrames > 0)
    {
        remainingFrames -= subDec->segmentStartOffsetFrames;
        subDec->segmentStartOffsetFrames = 0;
    }

    SegmentStateLayout &seg = subDec->currentSegment;
    while (remainingFrames > 0)
    {
        const uint32_t curSample = seg.samplePos;
        const uint32_t endSample = seg.loopEndSample;
        if (curSample + static_cast<uint32_t>(remainingFrames) <= endSample)
        {
            seg.samplePos = curSample + static_cast<uint32_t>(remainingFrames);
            remainingFrames = 0;
            break;
        }

        remainingFrames += static_cast<int32_t>(curSample) - static_cast<int32_t>(endSample + 1);
        seg.samplePos = endSample + 1;
        if (endSample < seg.samplePos)
        {
            if (!HandleSegmentLoopBoundary(subDec, seg, true, false))
                break;
        }
    }

    const int32_t bytesAdvanced = (subDec->bitsPerSample >> 3) * subDec->channels * (totalFrames - remainingFrames);
    LeaveProfileScope("VoxNativeSubDecoderMPC::EmulateDecodeCurrentSegmentWithOffset", threadId);
    return bytesAdvanced;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMPC::EmulateDecodeSegment  (binary VA: 0xffa4a0)
// Original: vox::VoxNativeSubDecoderMPC::EmulateDecodeSegment
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderMPC::EmulateDecodeSegment(
    vox::VoxNativeSubDecoder::Self *self,
    int sizeBytes,
    uint32_t *segStateRaw)
{
    auto *subDec = reinterpret_cast<VoxNativeSubDecoderMPCLayout *>(self);
    auto *seg = reinterpret_cast<SegmentStateLayout *>(segStateRaw);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("VoxNativeSubDecoderMPC::EmulateDecodeSegment", threadId);

    const int32_t bytesPerFrame = (subDec->bitsPerSample >> 3) * subDec->channels;
    const int32_t totalFrames = sizeBytes / bytesPerFrame;
    int32_t framesAdvanced = 0;

    if (totalFrames > 0)
    {
        int32_t remainingFrames = totalFrames;
        while (remainingFrames > 0)
        {
            const uint32_t curSample = seg->samplePos;
            const uint32_t endSample = seg->loopEndSample;
            if (curSample + static_cast<uint32_t>(remainingFrames) <= endSample)
            {
                seg->samplePos = curSample + static_cast<uint32_t>(remainingFrames);
                remainingFrames = 0;
                break;
            }

            remainingFrames += static_cast<int32_t>(curSample) - static_cast<int32_t>(endSample + 1);
            seg->samplePos = endSample + 1;
            if (endSample < seg->samplePos)
            {
                if (!HandleSegmentLoopBoundary(subDec, *seg, false, false))
                    break;
            }
        }
        framesAdvanced = totalFrames - remainingFrames;
    }

    if (seg->role == 3)
    {
        seg->lifeState = 1;
    }

    const int32_t bytesAdvanced = (subDec->bitsPerSample >> 3) * framesAdvanced * subDec->channels;
    LeaveProfileScope("VoxNativeSubDecoderMPC::EmulateDecodeSegment", threadId);
    return bytesAdvanced;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMPC::Construct  (binary VA: 0xffa760)
// Original: vox::VoxNativeSubDecoderMPC::VoxNativeSubDecoderMPC
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderMPC::Construct(
    vox::VoxThread::Self *selfRaw,
    int streamCursorRaw,
    uint32_t *nativeChunksRaw,
    int statesRaw,
    int audioSegmentsRaw,
    int segmentCuesRaw,
    int transitionRulesRaw,
    int transitionMatrixRaw,
    int stateNameMapRaw,
    int playlistsManagerRaw)
{
    vox::VoxNativeSubDecoder::Construct(
        static_cast<int>(reinterpret_cast<uintptr_t>(selfRaw)),
        streamCursorRaw,
        nativeChunksRaw,
        statesRaw,
        audioSegmentsRaw,
        segmentCuesRaw,
        transitionRulesRaw,
        transitionMatrixRaw,
        stateNameMapRaw,
        playlistsManagerRaw);

    auto *subDec = reinterpret_cast<VoxNativeSubDecoderMPCLayout *>(selfRaw);
    subDec->vtable = &off_208D2C8;
    subDec->segmentDecoders.header.color = 0;
    subDec->segmentDecoders.header.parent = nullptr;
    subDec->segmentDecoders.header.left = &subDec->segmentDecoders.header;
    subDec->segmentDecoders.header.right = &subDec->segmentDecoders.header;
    subDec->segmentDecoders.nodeCount = 0;

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("VoxNativeSubDecoderMPC::VoxNativeSubDecoderMPC", threadId);

    std::memcpy(&subDec->formatTag, &nativeChunksRaw[8], 12);

    auto *mpc8 = reinterpret_cast<uint32_t *>(AllocMpcSubDecoderMem(8u, "VoxNativeSubDecoderMPC", 77));
    vox::DecoderMPC8::Construct(mpc8, nullptr);
    subDec->decoderMpc8 = mpc8;

    if (mpc8 == nullptr || subDec->channels > 8)
    {
        subDec->formatTag = 0;
        subDec->channels = 0;
        subDec->sampleRate = 0;
        subDec->bitsPerSample = 0;
    }

    LeaveProfileScope("VoxNativeSubDecoderMPC::VoxNativeSubDecoderMPC", threadId);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMPC::CreateSegmentDecoder  (binary VA: 0xffa8c0)
// Original: vox::VoxNativeSubDecoderMPC::CreateSegmentDecoder
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderMPC::CreateSegmentDecoder(int selfRaw, uint32_t *segStateRaw)
{
    auto *subDec = reinterpret_cast<VoxNativeSubDecoderMPCLayout *>(static_cast<uintptr_t>(selfRaw));
    const auto *seg = reinterpret_cast<const SegmentStateLayout *>(segStateRaw);

    const AudioSegmentEntryLayout *segInfo = nullptr;
    if (seg->segmentId >= 0 && seg->segmentId < subDec->audioSegments->count)
    {
        segInfo = &subDec->audioSegments->segments[seg->segmentId];
    }

    auto *mpcSeg = reinterpret_cast<MpcSegmentDecoderLayout *>(
        AllocMpcSubDecoderMem(sizeof(MpcSegmentDecoderLayout), "CreateSegmentDecoder", 123));
    mpcSeg->stream = nullptr;
    mpcSeg->streamCursor = nullptr;
    mpcSeg->decoder = nullptr;
    mpcSeg->decoderCursor = nullptr;

    uint32_t streamParams[3] = {
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(subDec->streamCursor)),
        segInfo->dataOffset + subDec->dataStartOffset,
        segInfo->dataSize
    };

    auto *segStream = reinterpret_cast<uint32_t *>(
        AllocMpcSubDecoderMem(0x14u, "CreateSegmentDecoder", 134));
    vox::StreamNativeSegment::Construct(segStream, streamParams);

    if (segStream != nullptr)
    {
        void *streamCursor = G4_VCALL<void *>(segStream, 0x14);
        if (streamCursor != nullptr)
        {
            void *decoderCursor = G4_VCALL<void *>(subDec->decoderMpc8, 0x10, streamCursor);
            if (decoderCursor != nullptr)
            {
                const int32_t cursorValid = reinterpret_cast<const int32_t *>(decoderCursor)[1];
                if (cursorValid > 0)
                {
                    mpcSeg->stream = segStream;
                    mpcSeg->streamCursor = streamCursor;
                    mpcSeg->decoder = subDec->decoderMpc8;
                    mpcSeg->decoderCursor = decoderCursor;

                    MpcMapNode *node = FindOrInsertMapNode(subDec->segmentDecoders, seg->role);
                    if (node->value != nullptr)
                    {
                        vox::MpcSegmentDecoder::Destroy(
                            reinterpret_cast<vox::MpcSegmentDecoder::Self *>(node->value));
                        VoxFreeInternal(node->value);
                    }
                    node->value = mpcSeg;
                    return 1;
                }
                G4_VCALL<void>(subDec->decoderMpc8, 0x14, decoderCursor);
            }
            G4_VCALL<void>(segStream, 0x18, streamCursor);
        }
        G4_VCALL<void>(segStream, 0x00);
        VoxFreeInternal(segStream);
    }

    vox::MpcSegmentDecoder::Destroy(reinterpret_cast<vox::MpcSegmentDecoder::Self *>(mpcSeg));
    VoxFreeInternal(mpcSeg);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMPC::GetState  (binary VA: 0xffafb0)
// Original: vox::VoxNativeSubDecoderMPC::GetState
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoderMPC::GetState(
    vox::NativePlaylistsManager::Self **self,
    vox::NativePlaylistsManager::Self **outState)
{
    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("VoxNativeSubDecoderMPC::GetState", threadId);

    vox::VoxNativeSubDecoder::GetState(self, outState);

    LeaveProfileScope("VoxNativeSubDecoderMPC::GetState", threadId);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMPC::SetState  (binary VA: 0xffb020)
// Original: vox::VoxNativeSubDecoderMPC::SetState
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoderMPC::SetState(
    vox::NativePlaylistsManager::Self **self,
    vox::NativePlaylistsManager::Self **inState)
{
    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("VoxNativeSubDecoderMPC::SetState", threadId);

    vox::VoxNativeSubDecoder::SetState(self, inState);

    LeaveProfileScope("VoxNativeSubDecoderMPC::SetState", threadId);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMPC::GetDecoderCursor  (binary VA: 0xffb090)
// Original: vox::VoxNativeSubDecoderMPC::GetDecoderCursor
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderMPC::GetDecoderCursor(int selfRaw, int segStateRaw)
{
    auto *subDec = reinterpret_cast<VoxNativeSubDecoderMPCLayout *>(static_cast<uintptr_t>(selfRaw));
    auto *seg = reinterpret_cast<SegmentStateLayout *>(static_cast<uintptr_t>(segStateRaw));

    if (seg->isDirty != 0)
    {
        if (static_cast<uint8_t>(vox::VoxNativeSubDecoderMPC::CreateSegmentDecoder(
                selfRaw, reinterpret_cast<uint32_t *>(seg))) == 0)
        {
            subDec->hasData = 0;
            return 0;
        }
        seg->isDirty = 0;
    }

    MpcMapNode *node = FindMapNode(subDec->segmentDecoders, seg->role);
    if (node == nullptr || node->value == nullptr)
        return 0;

    void *cursor = node->value->decoderCursor;
    if (cursor != nullptr)
    {
        G4_VCALL<void>(cursor, 0x2C, seg->samplePos);
    }
    return static_cast<int>(reinterpret_cast<uintptr_t>(cursor));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMPC::Seek  (binary VA: 0xffb140)
// Original: vox::VoxNativeSubDecoderMPC::Seek(int, vox::SegmentState *)
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderMPC::Seek(int selfRaw, int samplePos, uint32_t *segStateRaw)
{
    auto *subDec = reinterpret_cast<VoxNativeSubDecoderMPCLayout *>(static_cast<uintptr_t>(selfRaw));
    auto *seg = reinterpret_cast<SegmentStateLayout *>(segStateRaw);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("VoxNativeSubDecoderMPC::Seek", threadId);

    const int32_t targetSample = (samplePos < 0) ? static_cast<int32_t>(seg->loopStartSample) : samplePos;
    const AudioSegmentEntryLayout &segInfo = subDec->audioSegments->segments[seg->segmentId];

    int32_t result = -1;
    if (targetSample <= segInfo.sampleCount)
    {
        void *cursor = reinterpret_cast<void *>(static_cast<uintptr_t>(
            vox::VoxNativeSubDecoderMPC::GetDecoderCursor(
                selfRaw, static_cast<int>(reinterpret_cast<uintptr_t>(seg)))));
        if (cursor != nullptr)
        {
            result = G4_VCALL<int32_t>(cursor, 0x2C, targetSample);
            if (result == 0)
            {
                seg->samplePos = static_cast<uint32_t>(targetSample);
            }
        }
    }

    LeaveProfileScope("VoxNativeSubDecoderMPC::Seek", threadId);
    return result;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMPC::DecodeSegment  (binary VA: 0xffb210)
// Original: vox::VoxNativeSubDecoderMPC::DecodeSegment
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderMPC::DecodeSegment(
    vox::VoxNativeSubDecoder::Self *self,
    int outBufRaw,
    int sizeBytes,
    uint32_t *segStateRaw)
{
    auto *subDec = reinterpret_cast<VoxNativeSubDecoderMPCLayout *>(self);
    auto *seg = reinterpret_cast<SegmentStateLayout *>(segStateRaw);
    auto *outBuf = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(outBufRaw));

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("VoxNativeSubDecoderMPC::DecodeSegment", threadId);

    int32_t bytesWritten = 0;
    bool fatalMissingCursor = false;

    while (bytesWritten < sizeBytes)
    {
        void *cursor = reinterpret_cast<void *>(static_cast<uintptr_t>(
            vox::VoxNativeSubDecoderMPC::GetDecoderCursor(
                static_cast<int>(reinterpret_cast<uintptr_t>(self)),
                static_cast<int>(reinterpret_cast<uintptr_t>(seg)))));
        if (cursor == nullptr)
        {
            subDec->isInError = 1;
            bytesWritten = 0;
            fatalMissingCursor = true;
            break;
        }

        const int32_t bytesPerFrame = (subDec->bitsPerSample >> 3) * subDec->channels;
        int32_t requestBytes = static_cast<int32_t>(seg->loopEndSample + 1 - seg->samplePos) * bytesPerFrame;
        if (sizeBytes - bytesWritten < requestBytes)
            requestBytes = sizeBytes - bytesWritten;

        const int32_t decodedBytes = G4_VCALL<int32_t>(cursor, 0x10, outBuf + bytesWritten, requestBytes);
        bytesWritten += decodedBytes;
        seg->samplePos += static_cast<uint32_t>(decodedBytes / bytesPerFrame);

        if (decodedBytes != requestBytes)
        {
            subDec->isInError = 1;
            break;
        }

        if (seg->samplePos > seg->loopEndSample)
        {
            if (!HandleSegmentLoopBoundary(subDec, *seg, false, true))
                break;
        }
    }

    if (!fatalMissingCursor && seg->role == 3)
    {
        seg->lifeState = 1;
    }

    LeaveProfileScope("VoxNativeSubDecoderMPC::DecodeSegment", threadId);
    return bytesWritten;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMPC::DecodeCurrentSegmentWithOffset  (binary VA: 0xffb460)
// Original: vox::VoxNativeSubDecoderMPC::DecodeCurrentSegmentWithOffset
// ----------------------------------------------------------------------------
signed int vox::VoxNativeSubDecoderMPC::DecodeCurrentSegmentWithOffset(
    vox::VoxNativeSubDecoderMPC::Self *self,
    char *outBuf,
    int sizeBytes)
{
    auto *subDec = reinterpret_cast<VoxNativeSubDecoderMPCLayout *>(self);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("VoxNativeSubDecoderMPC::DecodeCurrentSegmentWithOffset", threadId);

    int32_t bytesWritten = 0;
    if (subDec->segmentStartOffsetFrames > 0)
    {
        bytesWritten = (subDec->bitsPerSample >> 3) * subDec->segmentStartOffsetFrames * subDec->channels;
        std::memset(outBuf, 0, static_cast<size_t>(bytesWritten));
        subDec->segmentStartOffsetFrames = 0;
    }

    SegmentStateLayout &seg = subDec->currentSegment;
    while (bytesWritten < sizeBytes)
    {
        void *cursor = reinterpret_cast<void *>(static_cast<uintptr_t>(
            vox::VoxNativeSubDecoderMPC::GetDecoderCursor(
                static_cast<int>(reinterpret_cast<uintptr_t>(self)),
                static_cast<int>(reinterpret_cast<uintptr_t>(&seg)))));
        if (cursor == nullptr)
        {
            subDec->isInError = 1;
            bytesWritten = 0;
            break;
        }

        const int32_t bytesPerFrame = (subDec->bitsPerSample >> 3) * subDec->channels;
        int32_t requestBytes = static_cast<int32_t>(seg.loopEndSample + 1 - seg.samplePos) * bytesPerFrame;
        if (sizeBytes - bytesWritten < requestBytes)
            requestBytes = sizeBytes - bytesWritten;

        const int32_t decodedBytes = G4_VCALL<int32_t>(cursor, 0x10, outBuf + bytesWritten, requestBytes);
        bytesWritten += decodedBytes;
        seg.samplePos += static_cast<uint32_t>(decodedBytes / bytesPerFrame);

        if (decodedBytes != requestBytes)
        {
            subDec->isInError = 1;
            break;
        }

        if (seg.samplePos > seg.loopEndSample)
        {
            if (!HandleSegmentLoopBoundary(subDec, seg, true, true))
                break;
        }
    }

    LeaveProfileScope("VoxNativeSubDecoderMPC::DecodeCurrentSegmentWithOffset", threadId);
    return bytesWritten;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMPC::Destroy  (binary VA: 0xffb6e0)
// Original: vox::VoxNativeSubDecoderMPC::~VoxNativeSubDecoderMPC
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoderMPC::Destroy(vox::VoxNativeSubDecoderMPC::Self *self)
{
    auto *subDec = reinterpret_cast<VoxNativeSubDecoderMPCLayout *>(self);
    subDec->vtable = &off_208D2C8;

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("VoxNativeSubDecoderMPC::~VoxNativeSubDecoderMPC", threadId);

    RbNodeBase *header = &subDec->segmentDecoders.header;
    for (RbNodeBase *node = header->left; node != header; node = RbTreeNext(node))
    {
        auto *mapNode = reinterpret_cast<MpcMapNode *>(node);
        if (mapNode->value != nullptr)
        {
            vox::MpcSegmentDecoder::Destroy(
                reinterpret_cast<vox::MpcSegmentDecoder::Self *>(mapNode->value));
            VoxFreeInternal(mapNode->value);
        }
    }

    EraseMpcMapSubtree(header->parent);
    header->parent = nullptr;
    header->left = header;
    header->right = header;
    subDec->segmentDecoders.nodeCount = 0;

    if (subDec->decoderMpc8 != nullptr)
    {
        G4_VCALL<void>(subDec->decoderMpc8, 0x00);
        VoxFreeInternal(subDec->decoderMpc8);
        subDec->decoderMpc8 = nullptr;
    }

    LeaveProfileScope("VoxNativeSubDecoderMPC::~VoxNativeSubDecoderMPC", threadId);
    subDec->vtable = &off_208D1C8;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMPC::Destroy_eaffbb20  (binary VA: 0xffbb20)
// Original: vox::VoxNativeSubDecoderMPC::~VoxNativeSubDecoderMPC
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoderMPC::Destroy_eaffbb20(vox::VoxNativeSubDecoderMPC::Self *self)
{
    vox::VoxNativeSubDecoderMPC::Destroy(self);
    opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMPC::Seek  (binary VA: 0xffbb60)
// Original: vox::VoxNativeSubDecoderMPC::Seek(unsigned int)
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderMPC::Seek()
{
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMPC::GetDecodingBuffer  (binary VA: 0xffbb70)
// Original: vox::VoxNativeSubDecoderMPC::GetDecodingBuffer
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderMPC::GetDecodingBuffer()
{
    return -1;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMPC::ReleaseDecodingBuffer  (binary VA: 0xffbb80)
// Original: vox::VoxNativeSubDecoderMPC::ReleaseDecodingBuffer
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoderMPC::ReleaseDecodingBuffer()
{
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMPC::SetDecodingBufferToSegmentPosition  (binary VA: 0xffbb90)
// Original: vox::VoxNativeSubDecoderMPC::SetDecodingBufferToSegmentPosition
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoderMPC::SetDecodingBufferToSegmentPosition()
{
}
