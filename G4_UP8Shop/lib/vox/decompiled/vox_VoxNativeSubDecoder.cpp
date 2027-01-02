#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_VoxNativeSubDecoder.h"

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

struct StatesTableLayout {
    uint32_t reserved00;
    int32_t *stateToPlaylistId; // +0x04
};

struct TransitionRuleLayout {
    int32_t syncType;         // +0x00 (1 = transpose/same-pos)
    int32_t fadeMode;         // +0x04 (0 = immediate, 4/5 = cue, 6 = exit cue)
    int32_t entryCueMode;     // +0x08 (1 = start at pre-entry)
    int32_t playExitTail;     // +0x0c (1 = play to segment end cue)
    float   fadeInSec;        // +0x10
    float   fadeInOffsetSec;  // +0x14
    float   fadeOutSec;       // +0x18
    float   fadeOutOffsetSec; // +0x1c
    uint32_t reserved20;      // +0x20
};
static_assert(sizeof(TransitionRuleLayout) == 36, "TransitionRuleLayout size mismatch");
static_assert(offsetof(TransitionRuleLayout, fadeInSec) == 0x10, "fadeInSec offset mismatch");
static_assert(offsetof(TransitionRuleLayout, fadeOutSec) == 0x18, "fadeOutSec offset mismatch");

struct TransitionRulesTableLayout {
    uint32_t              reserved00;
    TransitionRuleLayout *rules; // +0x04
};

struct TransitionParamEntry {
    int32_t ruleIndex;        // +0x00
    int32_t resetPlaylist;    // +0x04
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

struct PlaylistElementLayout {
    int32_t  segmentId;       // +0x00
    int32_t  syncType;        // +0x04
    int32_t  entryCueMode;    // +0x08
    int32_t  playExitTail;    // +0x0c
    uint32_t loopCount;       // +0x10
};
static_assert(sizeof(PlaylistElementLayout) == 20, "PlaylistElementLayout size mismatch");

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
    int32_t  lifeState;           // +0x24 (0=none, 1=stopping, 2=idle, 3=active, 4=finishing)
    int32_t  fadeDelayFrames;     // +0x28
    int32_t  fadeTotalFrames;     // +0x2c
    int32_t  fadeRemainingFrames; // +0x30
    int32_t  fadeStep;            // +0x34
    int32_t  fadeGain;            // +0x38 (Q30 fixed point, 0x40000000 == 1.0)
    int32_t  decodingBufferIdx;   // +0x3c
    uint8_t  isBufferPositioned;  // +0x40
    uint8_t  isDirty;             // +0x41
    uint8_t  pad42[2];            // +0x42..+0x43
};
static_assert(sizeof(SegmentStateLayout) == 0x44, "SegmentStateLayout size mismatch");
static_assert(offsetof(SegmentStateLayout, lifeState) == 0x24, "lifeState offset mismatch");
static_assert(offsetof(SegmentStateLayout, decodingBufferIdx) == 0x3C, "decodingBufferIdx offset mismatch");
static_assert(offsetof(SegmentStateLayout, isBufferPositioned) == 0x40, "isBufferPositioned offset mismatch");
static_assert(offsetof(SegmentStateLayout, isDirty) == 0x41, "isDirty offset mismatch");

struct SubDecoderStateSnapshotLayout {
    void                              *vtable;                   // +0x00
    vox::NativePlaylistsManager::Self *playlistsManager;         // +0x04
    int32_t                            prevStateId;              // +0x08
    int32_t                            currentStateId;           // +0x0c
    int32_t                            nextStateId;              // +0x10
    int32_t                            prevPlaylistId;           // +0x14
    int32_t                            currentPlaylistId;        // +0x18
    int32_t                            nextPlaylistId;           // +0x1c
    uint8_t                            resetPlaylistFlag;        // +0x20
    uint8_t                            pad21[3];                 // +0x21..+0x23
    PlaylistElementLayout              prevElem;                 // +0x24..+0x37
    PlaylistElementLayout              currentElem;              // +0x38..+0x4b
    PlaylistElementLayout              nextElem;                 // +0x4c..+0x5f
    int32_t                            prevRuleIndex;            // +0x60
    int32_t                            currentRuleIndex;         // +0x64
    int32_t                            activeSegmentCount;       // +0x68
    SegmentStateLayout                 dyingSegment;             // +0x6c..+0xaf
    SegmentStateLayout                 oldSegment;               // +0xb0..+0xf3
    SegmentStateLayout                 currentSegment;           // +0xf4..+0x137
    int32_t                            transitionSyncSample;     // +0x138
    int32_t                            segmentStartOffsetFrames; // +0x13c
    uint8_t                            hasData;                  // +0x140
    uint8_t                            pad141[3];                // +0x141..+0x143
};
static_assert(offsetof(SubDecoderStateSnapshotLayout, dyingSegment) == 0x6C, "snapshot dyingSegment offset mismatch");
static_assert(offsetof(SubDecoderStateSnapshotLayout, oldSegment) == 0xB0, "snapshot oldSegment offset mismatch");
static_assert(offsetof(SubDecoderStateSnapshotLayout, currentSegment) == 0xF4, "snapshot currentSegment offset mismatch");
static_assert(offsetof(SubDecoderStateSnapshotLayout, hasData) == 0x140, "snapshot hasData offset mismatch");

struct VoxNativeSubDecoderLayout {
    void                              *vtable;                   // +0x00
    void                              *streamCursor;             // +0x04
    uint16_t                           formatTag;                // +0x08 (2=MSADPCM, 17=IMAADPCM)
    int16_t                            channels;                 // +0x0a
    int32_t                            sampleRate;               // +0x0c
    int16_t                            blockAlign;               // +0x10
    int16_t                            bitsPerSample;            // +0x12
    int32_t                            dataStartOffset;          // +0x14
    void                              *audioSegments;            // +0x18
    TransitionRulesTableLayout        *transitionRules;          // +0x1c
    StatesTableLayout                 *states;                   // +0x20
    TransitionMatrixLayout            *transitionMatrix;         // +0x24
    void                              *stateNameMap;             // +0x28
    CueTableLayout                    *segmentCues;              // +0x2c
    vox::NativePlaylistsManager::Self *playlistsManager;         // +0x30
    int32_t                            prevStateId;              // +0x34
    int32_t                            currentStateId;           // +0x38
    int32_t                            nextStateId;              // +0x3c
    int32_t                            prevPlaylistId;           // +0x40
    int32_t                            currentPlaylistId;        // +0x44
    int32_t                            nextPlaylistId;           // +0x48
    uint8_t                            resetPlaylistFlag;        // +0x4c
    uint8_t                            pad4D[3];                 // +0x4d..+0x4f
    PlaylistElementLayout              prevElem;                 // +0x50..+0x63
    PlaylistElementLayout              currentElem;              // +0x64..+0x77
    PlaylistElementLayout              nextElem;                 // +0x78..+0x8b
    int32_t                            prevRuleIndex;            // +0x8c
    int32_t                            currentRuleIndex;         // +0x90
    int32_t                            activeSegmentCount;       // +0x94
    SegmentStateLayout                 dyingSegment;             // +0x98..+0xdb
    SegmentStateLayout                 oldSegment;               // +0xdc..+0x11f
    SegmentStateLayout                 currentSegment;           // +0x120..+0x163
    int32_t                            transitionSyncSample;     // +0x164
    int32_t                            segmentStartOffsetFrames; // +0x168
    uint8_t                            hasData;                  // +0x16c
    uint8_t                            isInError;                // +0x16d
};
static_assert(offsetof(VoxNativeSubDecoderLayout, formatTag) == 0x08, "formatTag offset mismatch");
static_assert(offsetof(VoxNativeSubDecoderLayout, playlistsManager) == 0x30, "playlistsManager offset mismatch");
static_assert(offsetof(VoxNativeSubDecoderLayout, prevElem) == 0x50, "prevElem offset mismatch");
static_assert(offsetof(VoxNativeSubDecoderLayout, currentElem) == 0x64, "currentElem offset mismatch");
static_assert(offsetof(VoxNativeSubDecoderLayout, nextElem) == 0x78, "nextElem offset mismatch");
static_assert(offsetof(VoxNativeSubDecoderLayout, activeSegmentCount) == 0x94, "activeSegmentCount offset mismatch");
static_assert(offsetof(VoxNativeSubDecoderLayout, dyingSegment) == 0x98, "dyingSegment offset mismatch");
static_assert(offsetof(VoxNativeSubDecoderLayout, oldSegment) == 0xDC, "oldSegment offset mismatch");
static_assert(offsetof(VoxNativeSubDecoderLayout, currentSegment) == 0x120, "currentSegment offset mismatch");
static_assert(offsetof(VoxNativeSubDecoderLayout, transitionSyncSample) == 0x164, "transitionSyncSample offset mismatch");
static_assert(offsetof(VoxNativeSubDecoderLayout, hasData) == 0x16C, "hasData offset mismatch");
static_assert(offsetof(VoxNativeSubDecoderLayout, isInError) == 0x16D, "isInError offset mismatch");

constexpr int32_t kUnityGainQ30 = 0x40000000;
constexpr uint16_t kFormatMsAdpcm = 2;
constexpr uint16_t kFormatImaAdpcm = 17;

bool IsAdpcmFormat(uint16_t formatTag)
{
    return formatTag == kFormatMsAdpcm || formatTag == kFormatImaAdpcm;
}

void ResetSegmentStateFields(SegmentStateLayout &seg, bool resetDirtyFlag)
{
    seg.segmentId = -1;
    seg.bytePos = 0;
    seg.samplePos = 0;
    seg.loopStartSample = 0;
    seg.loopEndSample = 0;
    seg.totalLoops = 1;
    seg.remainingLoops = 1;
    seg.playTailAfterLoop = 0;
    seg.lifeState = 2;
    seg.fadeDelayFrames = 0;
    seg.fadeTotalFrames = 0;
    seg.fadeRemainingFrames = 0;
    seg.fadeStep = 0;
    seg.fadeGain = 0;
    seg.decodingBufferIdx = -1;
    seg.isBufferPositioned = 0;
    if (resetDirtyFlag)
    {
        seg.isDirty = 0;
    }
}

void ClearFadeState(SegmentStateLayout &seg)
{
    seg.fadeDelayFrames = 0;
    seg.fadeTotalFrames = 0;
    seg.fadeRemainingFrames = 0;
    seg.fadeStep = 0;
    seg.fadeGain = 0;
}

int32_t GetCueEndSample(const VoxNativeSubDecoderLayout *subDec, int32_t segmentId, int32_t playExitTail)
{
    const IntVectorLayout &cues = subDec->segmentCues->entries[segmentId];
    if (playExitTail == 1)
    {
        const int32_t count = static_cast<int32_t>(cues.end - cues.begin);
        return cues.begin[count - 1];
    }
    return cues.begin[2];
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
// Function: vox::VoxNativeSubDecoder::HasData  (binary VA: 0xff4d10)
// Original: vox::VoxNativeSubDecoder::HasData
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoder::HasData(vox::VoxNativeSubDecoder::Self *self)
{
    const auto *subDec = reinterpret_cast<const VoxNativeSubDecoderLayout *>(self);
    return (subDec->isInError == 0) ? subDec->hasData : 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoder::Reset  (binary VA: 0xff4dd0)
// Original: vox::VoxNativeSubDecoder::Reset
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoder::Reset(vox::NativePlaylistsManager::Self **self)
{
    auto *subDec = reinterpret_cast<VoxNativeSubDecoderLayout *>(self);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("VoxNativeSubDecoder::Reset", threadId);

    const int nbPlaylists = vox::NativePlaylistsManager::GetNbPlaylists(subDec->playlistsManager);
    for (int i = 0; i < nbPlaylists; ++i)
    {
        vox::NativePlaylistsManager::ResetPlaylist(subDec->playlistsManager, i);
    }

    subDec->hasData = 1;
    subDec->activeSegmentCount = 0;
    subDec->transitionSyncSample = -1;
    subDec->segmentStartOffsetFrames = 0;
    subDec->prevRuleIndex = -1;
    subDec->currentRuleIndex = -1;
    subDec->prevPlaylistId = -1;
    subDec->currentPlaylistId = -1;
    subDec->nextPlaylistId = -1;
    subDec->resetPlaylistFlag = 1;
    subDec->prevStateId = -1;
    subDec->currentStateId = -1;
    subDec->nextStateId = -1;

    ResetSegmentStateFields(subDec->currentSegment, false);
    ResetSegmentStateFields(subDec->oldSegment, false);
    ResetSegmentStateFields(subDec->dyingSegment, false);

    vox::PlaylistElement::Reset(reinterpret_cast<vox::PlaylistElement::Self *>(&subDec->prevElem));
    vox::PlaylistElement::Reset(reinterpret_cast<vox::PlaylistElement::Self *>(&subDec->currentElem));
    vox::PlaylistElement::Reset(reinterpret_cast<vox::PlaylistElement::Self *>(&subDec->nextElem));

    LeaveProfileScope("VoxNativeSubDecoder::Reset", threadId);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoder::Construct  (binary VA: 0xff5340)
// Original: vox::VoxNativeSubDecoder::VoxNativeSubDecoder
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoder::Construct(
    int selfRaw,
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
    auto *subDec = reinterpret_cast<VoxNativeSubDecoderLayout *>(static_cast<uintptr_t>(selfRaw));
    subDec->vtable = &off_208D1C8;
    subDec->streamCursor = reinterpret_cast<void *>(static_cast<uintptr_t>(streamCursorRaw));
    subDec->audioSegments = reinterpret_cast<void *>(static_cast<uintptr_t>(audioSegmentsRaw));
    subDec->transitionRules = reinterpret_cast<TransitionRulesTableLayout *>(static_cast<uintptr_t>(transitionRulesRaw));
    subDec->states = reinterpret_cast<StatesTableLayout *>(static_cast<uintptr_t>(statesRaw));
    subDec->transitionMatrix = reinterpret_cast<TransitionMatrixLayout *>(static_cast<uintptr_t>(transitionMatrixRaw));
    subDec->stateNameMap = reinterpret_cast<void *>(static_cast<uintptr_t>(stateNameMapRaw));
    subDec->segmentCues = reinterpret_cast<CueTableLayout *>(static_cast<uintptr_t>(segmentCuesRaw));
    subDec->playlistsManager = reinterpret_cast<vox::NativePlaylistsManager::Self *>(
        static_cast<uintptr_t>(playlistsManagerRaw));

    subDec->formatTag = 0;
    subDec->channels = 0;
    subDec->sampleRate = 0;
    subDec->bitsPerSample = 0;

    subDec->prevStateId = -1;
    subDec->currentStateId = -1;
    subDec->nextStateId = -1;
    subDec->prevPlaylistId = -1;
    subDec->currentPlaylistId = -1;
    subDec->nextPlaylistId = -1;
    subDec->resetPlaylistFlag = 1;

    vox::PlaylistElement::Construct(reinterpret_cast<vox::PlaylistElement::Self *>(&subDec->prevElem));
    vox::PlaylistElement::Construct(reinterpret_cast<vox::PlaylistElement::Self *>(&subDec->currentElem));
    vox::PlaylistElement::Construct(reinterpret_cast<vox::PlaylistElement::Self *>(&subDec->nextElem));

    subDec->prevRuleIndex = -1;
    subDec->currentRuleIndex = -1;
    subDec->activeSegmentCount = 0;

    ResetSegmentStateFields(subDec->dyingSegment, true);
    ResetSegmentStateFields(subDec->oldSegment, true);
    ResetSegmentStateFields(subDec->currentSegment, true);
    subDec->currentSegment.role = 1;
    subDec->oldSegment.role = 2;
    subDec->dyingSegment.role = 3;

    subDec->transitionSyncSample = -1;
    subDec->segmentStartOffsetFrames = 0;
    subDec->hasData = 1;
    subDec->isInError = 0;

    std::memcpy(&subDec->formatTag, &nativeChunksRaw[8], 12);
    subDec->dataStartOffset = static_cast<int32_t>(nativeChunksRaw[5]);
    return subDec->dataStartOffset;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoder::Clean  (binary VA: 0xff5670)
// Original: vox::VoxNativeSubDecoder::Clean
// ----------------------------------------------------------------------------
int *vox::VoxNativeSubDecoder::Clean()
{
    auto *result = reinterpret_cast<int *>(vox::VoxNativeSubDecoder::s_pMixingBuffer);
    if (vox::VoxNativeSubDecoder::s_pMixingBuffer != 0)
    {
        VoxFreeInternal(reinterpret_cast<void *>(vox::VoxNativeSubDecoder::s_pMixingBuffer));
        vox::VoxNativeSubDecoder::s_pMixingBuffer = 0;
        vox::VoxNativeSubDecoder::s_nbMixingBufferBytes[0] = 0;
        return reinterpret_cast<int *>(vox::VoxNativeSubDecoder::s_nbMixingBufferBytes);
    }
    return result;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoder::CopySegmentState  (binary VA: 0xff56c0)
// Original: vox::VoxNativeSubDecoder::CopySegmentState
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoder::CopySegmentState(int /*selfRaw*/, int dstRaw, uint8_t *srcRaw)
{
    auto *dst = reinterpret_cast<SegmentStateLayout *>(static_cast<uintptr_t>(dstRaw));
    const int32_t savedRole = dst->role;
    std::memcpy(dst, srcRaw, 66);
    dst->role = savedRole;
    dst->isDirty = 1;
    return dstRaw;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoder::EmulateMixSegmentInBuffer  (binary VA: 0xff5760)
// Original: vox::VoxNativeSubDecoder::EmulateMixSegmentInBuffer
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoder::EmulateMixSegmentInBuffer(int selfRaw, int byteCount, uint32_t *segStateRaw)
{
    const auto *subDec = reinterpret_cast<const VoxNativeSubDecoderLayout *>(static_cast<uintptr_t>(selfRaw));
    auto *seg = reinterpret_cast<SegmentStateLayout *>(segStateRaw);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("VoxNativeSubDecoder::EmulateMixSegmentInBuffer", threadId);

    int32_t fadeRemaining = seg->fadeRemainingFrames;
    const int32_t fadeDelay = seg->fadeDelayFrames;
    int32_t fadeStep = seg->fadeStep;
    int32_t fadeGain = seg->fadeGain;

    const int32_t bytesPerFrame = (subDec->bitsPerSample >> 3) * subDec->channels;
    int32_t frames = byteCount / bytesPerFrame;

    seg->fadeDelayFrames = (fadeDelay - frames > 0) ? (fadeDelay - frames) : 0;
    if (fadeDelay > 0)
    {
        frames = (frames > fadeDelay) ? (frames - fadeDelay) : 0;
    }

    if (fadeRemaining > 0)
    {
        if (frames >= fadeRemaining)
        {
            fadeGain += fadeStep * fadeRemaining;
            seg->fadeRemainingFrames = 0;
            fadeRemaining = 0;
        }
        else
        {
            if (seg->role == 3)
            {
                fadeStep = -fadeGain / frames;
            }
            fadeRemaining -= frames;
            fadeGain += frames * fadeStep;
            seg->fadeRemainingFrames = fadeRemaining;
            if (fadeRemaining < 0)
            {
                seg->fadeRemainingFrames = 0;
                fadeRemaining = 0;
            }
        }
        seg->fadeGain = fadeGain;
    }

    if (fadeRemaining == 0)
    {
        ClearFadeState(*seg);
        if (fadeStep < 0)
        {
            seg->lifeState = 1;
        }
    }

    if (seg->role == 3)
    {
        seg->lifeState = 1;
    }

    LeaveProfileScope("VoxNativeSubDecoder::EmulateMixSegmentInBuffer", threadId);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoder::EmulateMixMultipleSegments  (binary VA: 0xff58f0)
// Original: vox::VoxNativeSubDecoder::EmulateMixMultipleSegments
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoder::EmulateMixMultipleSegments(vox::VoxNativeSubDecoder::Self *self, int sizeBytes)
{
    auto *subDec = reinterpret_cast<VoxNativeSubDecoderLayout *>(self);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("VoxNativeSubDecoder::EmulateMixMultipleSegments", threadId);

    int32_t maxBytes = 0;
    if (subDec->dyingSegment.lifeState > 2)
    {
        const int32_t bytes = G4_VCALL<int32_t>(self, 0x34, sizeBytes, &subDec->dyingSegment);
        vox::VoxNativeSubDecoder::EmulateMixSegmentInBuffer(
            static_cast<int>(reinterpret_cast<uintptr_t>(self)),
            bytes,
            reinterpret_cast<uint32_t *>(&subDec->dyingSegment));
        maxBytes = bytes;
    }

    if (subDec->oldSegment.lifeState > 2)
    {
        const int32_t bytes = G4_VCALL<int32_t>(self, 0x34, sizeBytes, &subDec->oldSegment);
        if (bytes > maxBytes)
            maxBytes = bytes;
        vox::VoxNativeSubDecoder::EmulateMixSegmentInBuffer(
            static_cast<int>(reinterpret_cast<uintptr_t>(self)),
            bytes,
            reinterpret_cast<uint32_t *>(&subDec->oldSegment));
    }

    const int32_t currentBytes = G4_VCALL<int32_t>(self, 0x30, sizeBytes);
    if (currentBytes >= maxBytes)
        maxBytes = currentBytes;
    vox::VoxNativeSubDecoder::EmulateMixSegmentInBuffer(
        static_cast<int>(reinterpret_cast<uintptr_t>(self)),
        currentBytes,
        reinterpret_cast<uint32_t *>(&subDec->currentSegment));

    LeaveProfileScope("VoxNativeSubDecoder::EmulateMixMultipleSegments", threadId);
    return maxBytes;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoder::GetCurrentState  (binary VA: 0xff5a20)
// Original: vox::VoxNativeSubDecoder::GetCurrentState
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoder::GetCurrentState(vox::VoxNativeSubDecoder::Self *self)
{
    const auto *subDec = reinterpret_cast<const VoxNativeSubDecoderLayout *>(self);
    return subDec->currentStateId;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoder::GetNextDyingSegmentLifeState  (binary VA: 0xff5a30)
// Original: vox::VoxNativeSubDecoder::GetNextDyingSegmentLifeState
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoder::GetNextDyingSegmentLifeState(vox::VoxNativeSubDecoder::Self *self)
{
    const auto *subDec = reinterpret_cast<const VoxNativeSubDecoderLayout *>(self);
    if (subDec->activeSegmentCount <= 1)
        return 2;

    if (subDec->currentElem.syncType == 1)
    {
        if (subDec->nextStateId != subDec->currentStateId)
        {
            return (subDec->currentSegment.fadeGain >= subDec->oldSegment.fadeGain) ? 2 : 1;
        }
    }
    else if (subDec->currentElem.entryCueMode == 1)
    {
        const uint32_t entryCue = static_cast<uint32_t>(
            subDec->segmentCues->entries[subDec->currentSegment.segmentId].begin[1]);
        return (subDec->currentSegment.samplePos >= entryCue) ? 2 : 1;
    }

    return 2;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoder::GetTrackParams  (binary VA: 0xff5aa0)
// Original: vox::VoxNativeSubDecoder::GetTrackParams
// ----------------------------------------------------------------------------
vox::VoxNativeSubDecoder::Self *vox::VoxNativeSubDecoder::GetTrackParams(
    vox::VoxNativeSubDecoder::Self *outParamsRaw,
    int selfRaw)
{
    const auto *subDec = reinterpret_cast<const VoxNativeSubDecoderLayout *>(static_cast<uintptr_t>(selfRaw));
    auto *outParams = reinterpret_cast<uint32_t *>(outParamsRaw);
    outParams[0] = static_cast<uint32_t>(subDec->channels);
    outParams[1] = static_cast<uint32_t>(subDec->sampleRate);
    outParams[2] = static_cast<uint32_t>(subDec->bitsPerSample);
    outParams[3] = 0;
    return outParamsRaw;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoder::IsExtraSegmentNeeded  (binary VA: 0xff5ad0)
// Original: vox::VoxNativeSubDecoder::IsExtraSegmentNeeded
// ----------------------------------------------------------------------------
char vox::VoxNativeSubDecoder::IsExtraSegmentNeeded(uint32_t *selfRaw, int ruleRaw)
{
    const auto *subDec = reinterpret_cast<const VoxNativeSubDecoderLayout *>(selfRaw);
    if (subDec->activeSegmentCount <= 0)
        return (subDec->activeSegmentCount == 0) ? 1 : 0;

    if (ruleRaw != 0)
    {
        const auto *rule = reinterpret_cast<const TransitionRuleLayout *>(static_cast<uintptr_t>(ruleRaw));
        if (rule->fadeMode == 0)
            return (rule->fadeOutSec > 0.0f) ? 1 : 0;
        return 1;
    }

    if (subDec->currentElem.playExitTail == 1)
        return 1;

    return (subDec->nextElem.entryCueMode == 1) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoder::IsInError  (binary VA: 0xff5b30)
// Original: vox::VoxNativeSubDecoder::IsInError
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoder::IsInError(vox::VoxNativeSubDecoder::Self *self)
{
    const auto *subDec = reinterpret_cast<const VoxNativeSubDecoderLayout *>(self);
    return subDec->isInError;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoder::IsStateChangeValid  (binary VA: 0xff5b40)
// Original: vox::VoxNativeSubDecoder::IsStateChangeValid
// ----------------------------------------------------------------------------
bool vox::VoxNativeSubDecoder::IsStateChangeValid(
    vox::VoxNativeSubDecoder::Self *self,
    int fromState,
    int toState)
{
    if (fromState < 0)
        return true;
    if (toState < 0)
        return false;

    const auto *subDec = reinterpret_cast<const VoxNativeSubDecoderLayout *>(self);
    return subDec->transitionMatrix->rows[fromState].begin[toState].ruleIndex >= 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoder::MixSegmentInBuffer  (binary VA: 0xff5b80)
// Original: vox::VoxNativeSubDecoder::MixSegmentInBuffer
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoder::MixSegmentInBuffer(
    int selfRaw,
    unsigned int srcBufRaw,
    int byteCount,
    uint32_t *segStateRaw)
{
    const auto *subDec = reinterpret_cast<const VoxNativeSubDecoderLayout *>(static_cast<uintptr_t>(selfRaw));
    auto *seg = reinterpret_cast<SegmentStateLayout *>(segStateRaw);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("VoxNativeSubDecoder::MixSegmentInBuffer", threadId);

    if (byteCount > 0)
    {
        const int32_t channels = subDec->channels;
        const int32_t bytesPerFrame = channels * (subDec->bitsPerSample >> 3);
        int32_t frames = byteCount / bytesPerFrame;

        auto *mixBuf = reinterpret_cast<int32_t *>(vox::VoxNativeSubDecoder::s_pMixingBuffer);
        const auto *srcSamples = reinterpret_cast<const int16_t *>(static_cast<uintptr_t>(srcBufRaw));

        const int32_t fadeDelay = seg->fadeDelayFrames;
        int32_t fadeRemaining = seg->fadeRemainingFrames;
        int32_t fadeStep = seg->fadeStep;
        int32_t fadeGain = seg->fadeGain;

        seg->fadeDelayFrames = (fadeDelay - frames >= 0) ? (fadeDelay - frames) : 0;

        // Phase 1: pre-fade delay region.
        if (fadeDelay > 0)
        {
            const int32_t delayFrames = (frames <= fadeDelay) ? frames : fadeDelay;
            const int32_t delaySamples = delayFrames * channels;
            if (fadeStep < 0 && delaySamples > 0)
            {
                for (int32_t s = 0; s < delaySamples; ++s)
                {
                    mixBuf[s] += srcSamples[s];
                }
            }
            mixBuf += delaySamples;
            srcSamples += delaySamples;
            frames -= delayFrames;
        }

        // Phase 2: linear Q30 fade ramp.
        const int32_t totalPostDelaySamples = frames * channels;
        int32_t rampSamples = fadeRemaining * channels;
        int32_t remainingFadeAfter = seg->fadeRemainingFrames;

        if (frames > 0 && fadeRemaining > 0)
        {
            int32_t rampFrames = fadeRemaining;
            if (frames < fadeRemaining)
            {
                rampFrames = frames;
                rampSamples = frames * channels;
                if (seg->role == 3)
                {
                    fadeStep = -fadeGain / frames;
                }
            }

            for (int32_t i = 1; i <= rampSamples; ++i)
            {
                mixBuf[i - 1] += ((fadeGain >> 15) * srcSamples[i - 1]) >> 15;
                if (i % channels == 0)
                {
                    fadeGain += fadeStep;
                }
            }
            mixBuf += rampSamples;
            srcSamples += rampSamples;

            remainingFadeAfter = seg->fadeRemainingFrames - rampFrames;
            if (remainingFadeAfter < 0)
                remainingFadeAfter = 0;
            seg->fadeRemainingFrames = remainingFadeAfter;
            seg->fadeGain = fadeGain;
        }

        // Phase 3: post-fade completion.
        if (remainingFadeAfter == 0)
        {
            ClearFadeState(*seg);
            if (fadeStep < 0)
            {
                seg->lifeState = 1;
            }
            else
            {
                const int32_t tailSamples = totalPostDelaySamples - rampSamples;
                for (int32_t s = 0; s < tailSamples; ++s)
                {
                    mixBuf[s] += srcSamples[s];
                }
            }
        }
    }

    if (seg->role == 3)
    {
        seg->lifeState = 1;
    }

    LeaveProfileScope("VoxNativeSubDecoder::MixSegmentInBuffer", threadId);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoder::MixMultipleSegments  (binary VA: 0xff5fd0)
// Original: vox::VoxNativeSubDecoder::MixMultipleSegments
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoder::MixMultipleSegments(
    vox::VoxNativeSubDecoder::Self *self,
    int16_t *outBuf,
    int sizeBytes)
{
    auto *subDec = reinterpret_cast<VoxNativeSubDecoderLayout *>(self);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("VoxNativeSubDecoder::MixMultipleSegments", threadId);

    const int16_t channels = subDec->channels;
    const int16_t bitsPerSample = subDec->bitsPerSample;
    const uint32_t neededBytes = static_cast<uint32_t>(2 * sizeBytes);

    uint32_t mixBufBytes = static_cast<uint32_t>(vox::VoxNativeSubDecoder::s_nbMixingBufferBytes[0]);
    void *mixBufPtr = reinterpret_cast<void *>(vox::VoxNativeSubDecoder::s_pMixingBuffer);

    if (static_cast<int32_t>(neededBytes) > static_cast<int32_t>(mixBufBytes))
    {
        if (mixBufPtr != nullptr)
        {
            VoxFreeInternal(mixBufPtr);
        }
        mixBufPtr = reinterpret_cast<void *>(static_cast<uintptr_t>(VoxAllocInternal(
            neededBytes,
            0,
            static_cast<int>(reinterpret_cast<uintptr_t>("F:/G4/G4_UP8Shop/lib/vox/src/vox_native_subdecoder.cpp")),
            static_cast<int>(reinterpret_cast<uintptr_t>("MixMultipleSegments")),
            585)));
        vox::VoxNativeSubDecoder::s_pMixingBuffer = reinterpret_cast<uintptr_t>(mixBufPtr);
        if (mixBufPtr == nullptr)
        {
            subDec->dyingSegment.lifeState = 1;
            subDec->oldSegment.lifeState = 1;
            subDec->currentSegment.lifeState = 1;
            vox::VoxNativeSubDecoder::s_nbMixingBufferBytes[0] = 0;
            LeaveProfileScope("VoxNativeSubDecoder::MixMultipleSegments", threadId);
            return 0;
        }
        mixBufBytes = neededBytes;
        vox::VoxNativeSubDecoder::s_nbMixingBufferBytes[0] = neededBytes;
    }

    std::memset(mixBufPtr, 0, mixBufBytes);

    int32_t maxBytes = 0;
    if (subDec->dyingSegment.lifeState > 2)
    {
        const int32_t bytes = G4_VCALL<int32_t>(self, 0x18, outBuf, sizeBytes, &subDec->dyingSegment);
        vox::VoxNativeSubDecoder::MixSegmentInBuffer(
            static_cast<int>(reinterpret_cast<uintptr_t>(self)),
            static_cast<unsigned int>(reinterpret_cast<uintptr_t>(outBuf)),
            bytes,
            reinterpret_cast<uint32_t *>(&subDec->dyingSegment));
        maxBytes = bytes;
    }

    if (subDec->oldSegment.lifeState > 2)
    {
        const int32_t bytes = G4_VCALL<int32_t>(self, 0x18, outBuf, sizeBytes, &subDec->oldSegment);
        if (bytes > maxBytes)
            maxBytes = bytes;
        vox::VoxNativeSubDecoder::MixSegmentInBuffer(
            static_cast<int>(reinterpret_cast<uintptr_t>(self)),
            static_cast<unsigned int>(reinterpret_cast<uintptr_t>(outBuf)),
            bytes,
            reinterpret_cast<uint32_t *>(&subDec->oldSegment));
    }

    const int32_t currentBytes = G4_VCALL<int32_t>(self, 0x14, outBuf, sizeBytes);
    if (currentBytes >= maxBytes)
        maxBytes = currentBytes;
    vox::VoxNativeSubDecoder::MixSegmentInBuffer(
        static_cast<int>(reinterpret_cast<uintptr_t>(self)),
        static_cast<unsigned int>(reinterpret_cast<uintptr_t>(outBuf)),
        currentBytes,
        reinterpret_cast<uint32_t *>(&subDec->currentSegment));

    const auto *accum = reinterpret_cast<const int32_t *>(vox::VoxNativeSubDecoder::s_pMixingBuffer);
    const int32_t totalSamples = (sizeBytes / ((bitsPerSample >> 3) * channels)) * subDec->channels;
    for (int32_t i = 0; i < totalSamples; ++i)
    {
        const int32_t sample = accum[i];
        if (sample < -32768)
            outBuf[i] = -32768;
        else if (sample > 32767)
            outBuf[i] = 32767;
        else
            outBuf[i] = static_cast<int16_t>(sample);
    }

    LeaveProfileScope("VoxNativeSubDecoder::MixMultipleSegments", threadId);
    return maxBytes;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoder::GetState  (binary VA: 0xff6260)
// Original: vox::VoxNativeSubDecoder::GetState
// ----------------------------------------------------------------------------
vox::NativePlaylistsManager::Self **vox::VoxNativeSubDecoder::GetState(
    vox::NativePlaylistsManager::Self **self,
    vox::NativePlaylistsManager::Self **outStateRaw)
{
    const auto *subDec = reinterpret_cast<const VoxNativeSubDecoderLayout *>(self);
    auto *outState = reinterpret_cast<SubDecoderStateSnapshotLayout *>(outStateRaw);

    vox::NativePlaylistsManager::SetState(outState->playlistsManager, subDec->playlistsManager);

    outState->prevStateId = subDec->prevStateId;
    outState->currentStateId = subDec->currentStateId;
    outState->nextStateId = subDec->nextStateId;
    outState->prevPlaylistId = subDec->prevPlaylistId;
    outState->currentPlaylistId = subDec->currentPlaylistId;
    outState->nextPlaylistId = subDec->nextPlaylistId;
    outState->resetPlaylistFlag = subDec->resetPlaylistFlag;
    outState->prevElem = subDec->prevElem;
    outState->currentElem = subDec->currentElem;
    outState->nextElem = subDec->nextElem;
    outState->prevRuleIndex = subDec->prevRuleIndex;
    outState->currentRuleIndex = subDec->currentRuleIndex;
    outState->activeSegmentCount = subDec->activeSegmentCount;

    std::memcpy(&outState->dyingSegment, &subDec->dyingSegment, 66);
    std::memcpy(&outState->oldSegment, &subDec->oldSegment, 66);
    std::memcpy(&outState->currentSegment, &subDec->currentSegment, 66);

    outState->transitionSyncSample = subDec->transitionSyncSample;
    outState->segmentStartOffsetFrames = subDec->segmentStartOffsetFrames;
    outState->hasData = subDec->hasData;
    return outStateRaw;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoder::SetState  (binary VA: 0xff6520)
// Original: vox::VoxNativeSubDecoder::SetState(vox::NativeSubDecoderState *)
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoder::SetState(
    vox::NativePlaylistsManager::Self **self,
    vox::NativePlaylistsManager::Self **inStateRaw)
{
    auto *subDec = reinterpret_cast<VoxNativeSubDecoderLayout *>(self);
    const auto *inState = reinterpret_cast<const SubDecoderStateSnapshotLayout *>(inStateRaw);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("VoxNativeSubDecoder::SetState::NativeSubDecoderState", threadId);

    vox::NativePlaylistsManager::SetState(subDec->playlistsManager, inState->playlistsManager);

    subDec->prevStateId = inState->prevStateId;
    subDec->currentStateId = inState->currentStateId;
    subDec->nextStateId = inState->nextStateId;
    subDec->prevPlaylistId = inState->prevPlaylistId;
    subDec->currentPlaylistId = inState->currentPlaylistId;
    subDec->nextPlaylistId = inState->nextPlaylistId;
    subDec->resetPlaylistFlag = inState->resetPlaylistFlag;
    subDec->prevElem = inState->prevElem;
    subDec->currentElem = inState->currentElem;
    subDec->nextElem = inState->nextElem;
    subDec->prevRuleIndex = inState->prevRuleIndex;
    subDec->currentRuleIndex = inState->currentRuleIndex;
    subDec->activeSegmentCount = inState->activeSegmentCount;

    std::memcpy(&subDec->dyingSegment, &inState->dyingSegment, 66);
    std::memcpy(&subDec->oldSegment, &inState->oldSegment, 66);
    std::memcpy(&subDec->currentSegment, &inState->currentSegment, 66);

    subDec->transitionSyncSample = inState->transitionSyncSample;
    subDec->segmentStartOffsetFrames = inState->segmentStartOffsetFrames;
    subDec->hasData = inState->hasData;

    LeaveProfileScope("VoxNativeSubDecoder::SetState::NativeSubDecoderState", threadId);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoder::StopSegment  (binary VA: 0xff6810)
// Original: vox::VoxNativeSubDecoder::StopSegment
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoder::StopSegment(int selfRaw, int segStateRaw)
{
    auto *subDec = reinterpret_cast<VoxNativeSubDecoderLayout *>(static_cast<uintptr_t>(selfRaw));
    auto *seg = reinterpret_cast<SegmentStateLayout *>(static_cast<uintptr_t>(segStateRaw));

    int result = subDec->formatTag;
    if (IsAdpcmFormat(subDec->formatTag))
    {
        result = G4_VCALL<int>(subDec, 0x20, seg->decodingBufferIdx);
        seg->decodingBufferIdx = -1;
    }

    if (seg->lifeState == 1)
    {
        --subDec->activeSegmentCount;
    }

    if (seg->role == 1)
    {
        subDec->hasData = 0;
    }

    ResetSegmentStateFields(*seg, false);
    return result;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoder::SwapOldAndCurrentSegments  (binary VA: 0xff68f0)
// Original: vox::VoxNativeSubDecoder::SwapOldAndCurrentSegments
// ----------------------------------------------------------------------------
unsigned int vox::VoxNativeSubDecoder::SwapOldAndCurrentSegments(vox::VoxNativeSubDecoder::Self *self)
{
    auto *subDec = reinterpret_cast<VoxNativeSubDecoderLayout *>(self);
    uint8_t savedCurrent[66];
    std::memcpy(savedCurrent, &subDec->currentSegment, 66);
    std::memcpy(&subDec->currentSegment, &subDec->oldSegment, 66);
    subDec->currentSegment.role = 1;
    std::memcpy(&subDec->oldSegment, savedCurrent, 66);
    subDec->oldSegment.role = 2;
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoder::ApplyTransitionRule  (binary VA: 0xff6ad0)
// Original: vox::VoxNativeSubDecoder::ApplyTransitionRule
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoder::ApplyTransitionRule(vox::VoxNativeSubDecoder::Self *self, int ruleRaw)
{
    auto *subDec = reinterpret_cast<VoxNativeSubDecoderLayout *>(self);
    const auto *rule = reinterpret_cast<const TransitionRuleLayout *>(static_cast<uintptr_t>(ruleRaw));

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("VoxNativeSubDecoder::ApplyTransitionRule", threadId);

    const int lifeState = vox::VoxNativeSubDecoder::GetNextDyingSegmentLifeState(self);
    const PlaylistElementLayout *selectedElem = nullptr;

    if (rule->syncType == 1)
    {
        if (lifeState == 2)
        {
            vox::NativePlaylistsManager::TransposePlaylistParameters(
                subDec->playlistsManager,
                subDec->currentPlaylistId,
                subDec->nextPlaylistId);
        }
        else
        {
            if (subDec->currentPlaylistId == subDec->prevPlaylistId)
            {
                vox::NativePlaylistsManager::SetPlaylistToPreviousState(
                    subDec->playlistsManager,
                    subDec->prevPlaylistId);
            }
            vox::NativePlaylistsManager::TransposePlaylistParameters(
                subDec->playlistsManager,
                subDec->prevPlaylistId,
                subDec->nextPlaylistId);
            vox::VoxNativeSubDecoder::SwapOldAndCurrentSegments(self);
        }

        selectedElem = reinterpret_cast<const PlaylistElementLayout *>(static_cast<uintptr_t>(
            vox::NativePlaylistsManager::GetPlaylistElement(
                subDec->playlistsManager,
                subDec->nextPlaylistId,
                1,
                -1)));

        if (static_cast<int32_t>(static_cast<float>(subDec->sampleRate) * rule->fadeOutSec) <= 0)
        {
            if (subDec->oldSegment.lifeState > 2)
            {
                subDec->oldSegment.lifeState = 0;
                --subDec->activeSegmentCount;
            }
            if (subDec->dyingSegment.lifeState > 2)
            {
                subDec->dyingSegment.lifeState = 0;
                --subDec->activeSegmentCount;
            }
        }
    }
    else
    {
        selectedElem = reinterpret_cast<const PlaylistElementLayout *>(static_cast<uintptr_t>(
            vox::NativePlaylistsManager::GetPlaylistElement(
                subDec->playlistsManager,
                subDec->nextPlaylistId,
                0,
                -1)));
    }

    if (selectedElem != nullptr)
    {
        subDec->nextElem = *selectedElem;
        subDec->nextElem.syncType = rule->syncType;
        subDec->nextElem.entryCueMode = rule->entryCueMode;
    }
    else
    {
        subDec->nextElem.segmentId = -1;
    }

    LeaveProfileScope("VoxNativeSubDecoder::ApplyTransitionRule", threadId);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoder::UpdateCurrentSegmentState  (binary VA: 0xff6ca0)
// Original: vox::VoxNativeSubDecoder::UpdateCurrentSegmentState
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoder::UpdateCurrentSegmentState(int selfRaw, int ruleRaw)
{
    auto *subDec = reinterpret_cast<VoxNativeSubDecoderLayout *>(static_cast<uintptr_t>(selfRaw));
    const auto *rule = reinterpret_cast<const TransitionRuleLayout *>(static_cast<uintptr_t>(ruleRaw));

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("VoxNativeSubDecoder::UpdateCurrentSegmentState", threadId);

    const int32_t segId = subDec->nextElem.segmentId;
    if (segId == -1)
    {
        subDec->currentSegment.totalLoops = 1;
        subDec->currentSegment.remainingLoops = 1;
        subDec->currentSegment.lifeState = 4;
        subDec->transitionSyncSample = -1;
        LeaveProfileScope("VoxNativeSubDecoder::UpdateCurrentSegmentState", threadId);
        return;
    }

    subDec->currentSegment.isDirty = 1;
    subDec->currentSegment.segmentId = segId;

    if (subDec->nextElem.syncType == 1)
    {
        G4_VCALL<void>(subDec, 0x28, subDec->currentSegment.samplePos);
    }
    else
    {
        const int32_t *cues = subDec->segmentCues->entries[segId].begin;
        const uint32_t startSample = static_cast<uint32_t>(cues[subDec->nextElem.entryCueMode != 1 ? 1 : 0]);
        subDec->currentSegment.loopStartSample = startSample;
        subDec->currentSegment.loopEndSample = static_cast<uint32_t>(cues[2]);
        subDec->currentSegment.totalLoops = subDec->nextElem.loopCount;
        subDec->currentSegment.remainingLoops = subDec->nextElem.loopCount;
        subDec->currentSegment.playTailAfterLoop = static_cast<uint32_t>(subDec->nextElem.playExitTail);

        const uint32_t initialPos = (subDec->segmentStartOffsetFrames < 0)
            ? static_cast<uint32_t>(-subDec->segmentStartOffsetFrames)
            : startSample;
        subDec->currentSegment.samplePos = initialPos;
        G4_VCALL<void>(subDec, 0x28, initialPos);
        subDec->currentSegment.lifeState = 3;
    }

    if (IsAdpcmFormat(subDec->formatTag) && subDec->currentSegment.decodingBufferIdx == -1)
    {
        subDec->currentSegment.decodingBufferIdx = G4_VCALL<int32_t>(subDec, 0x1C);
        subDec->currentSegment.isBufferPositioned = 0;
    }

    if (rule == nullptr)
    {
        ClearFadeState(subDec->currentSegment);
        LeaveProfileScope("VoxNativeSubDecoder::UpdateCurrentSegmentState", threadId);
        return;
    }

    const float sampleRateF = static_cast<float>(subDec->sampleRate);
    int32_t fadeInFrames = static_cast<int32_t>(sampleRateF * rule->fadeInSec);
    subDec->currentSegment.fadeTotalFrames = fadeInFrames;
    if (fadeInFrames <= 0)
    {
        ClearFadeState(subDec->currentSegment);
        LeaveProfileScope("VoxNativeSubDecoder::UpdateCurrentSegmentState", threadId);
        return;
    }

    int32_t fadeDelay = subDec->currentSegment.fadeDelayFrames;
    int32_t startRefSample = 0;

    if (rule->fadeMode == 0)
    {
        fadeDelay = static_cast<int32_t>((rule->fadeInOffsetSec - rule->fadeInSec) * sampleRateF);
        subDec->currentSegment.fadeDelayFrames = fadeDelay;
        if (subDec->nextElem.syncType != 0)
        {
            startRefSample = static_cast<int32_t>(subDec->currentSegment.samplePos);
        }
        else if (subDec->nextElem.entryCueMode == 0)
        {
            startRefSample = subDec->segmentCues->entries[segId].begin[1];
        }
    }
    else if (rule->fadeMode == 6 && subDec->nextElem.syncType == 0)
    {
        const int32_t offsetFrames = static_cast<int32_t>(sampleRateF * rule->fadeInOffsetSec);
        const int32_t entryCue = subDec->segmentCues->entries[segId].begin[1];
        int32_t rawDelay = offsetFrames - fadeInFrames;
        startRefSample = entryCue;
        if (subDec->nextElem.entryCueMode == 1)
        {
            startRefSample = 0;
            rawDelay = offsetFrames + entryCue - fadeInFrames;
        }
        fadeDelay = rawDelay + subDec->segmentStartOffsetFrames;
        subDec->currentSegment.fadeDelayFrames = fadeDelay;
    }

    if (fadeDelay < 0)
    {
        fadeInFrames += fadeDelay;
        subDec->currentSegment.fadeDelayFrames = 0;
        subDec->currentSegment.fadeTotalFrames = fadeInFrames;
        if (fadeInFrames <= 0)
        {
            subDec->currentSegment.fadeTotalFrames = 0;
            subDec->currentSegment.fadeRemainingFrames = 0;
            subDec->currentSegment.fadeStep = 0;
            subDec->currentSegment.fadeGain = 0;
            LeaveProfileScope("VoxNativeSubDecoder::UpdateCurrentSegmentState", threadId);
            return;
        }
    }

    if (subDec->currentSegment.remainingLoops == 1)
    {
        const int32_t endSample = GetCueEndSample(subDec, subDec->currentSegment.segmentId, rule->playExitTail);
        const int32_t maxFadeFrames = endSample - startRefSample + 1;
        if (maxFadeFrames < fadeInFrames)
        {
            fadeInFrames = maxFadeFrames;
            subDec->currentSegment.fadeTotalFrames = fadeInFrames;
        }
    }

    subDec->currentSegment.fadeRemainingFrames = fadeInFrames;
    subDec->currentSegment.fadeGain = 0;
    subDec->currentSegment.fadeStep = kUnityGainQ30 / fadeInFrames;

    LeaveProfileScope("VoxNativeSubDecoder::UpdateCurrentSegmentState", threadId);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoder::UpdateDyingSegmentState  (binary VA: 0xff7160)
// Original: vox::VoxNativeSubDecoder::UpdateDyingSegmentState
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoder::UpdateDyingSegmentState(int selfRaw, int ruleRaw)
{
    auto *subDec = reinterpret_cast<VoxNativeSubDecoderLayout *>(static_cast<uintptr_t>(selfRaw));
    const auto *rule = reinterpret_cast<const TransitionRuleLayout *>(static_cast<uintptr_t>(ruleRaw));

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("VoxNativeSubDecoder::UpdateDyingSegmentState", threadId);

    if (subDec->dyingSegment.decodingBufferIdx >= 0)
    {
        G4_VCALL<void>(subDec, 0x20, subDec->dyingSegment.decodingBufferIdx);
        subDec->dyingSegment.decodingBufferIdx = -1;
    }

    vox::VoxNativeSubDecoder::CopySegmentState(
        selfRaw,
        static_cast<int>(reinterpret_cast<uintptr_t>(&subDec->dyingSegment)),
        reinterpret_cast<uint8_t *>(&subDec->oldSegment));

    if (subDec->oldSegment.decodingBufferIdx >= 0)
    {
        subDec->oldSegment.decodingBufferIdx = -1;
    }

    if (subDec->dyingSegment.lifeState == 3)
    {
        subDec->dyingSegment.lifeState = 4;
    }

    int32_t fadeFrames = 256;
    if (subDec->oldSegment.fadeTotalFrames != 0)
    {
        fadeFrames = subDec->dyingSegment.fadeRemainingFrames;
    }
    else
    {
        subDec->dyingSegment.fadeGain = kUnityGainQ30;
    }

    if (rule != nullptr)
    {
        fadeFrames = static_cast<int32_t>(static_cast<float>(subDec->sampleRate) * rule->fadeOutSec);
    }

    const int32_t endSample = GetCueEndSample(
        subDec,
        subDec->oldSegment.segmentId,
        static_cast<int32_t>(subDec->dyingSegment.playTailAfterLoop));
    int32_t clampedFrames = endSample - static_cast<int32_t>(subDec->dyingSegment.samplePos) + 1;
    if (clampedFrames > fadeFrames)
        clampedFrames = fadeFrames;

    subDec->dyingSegment.fadeTotalFrames = clampedFrames;
    subDec->dyingSegment.fadeRemainingFrames = clampedFrames;
    if (clampedFrames > 0)
    {
        subDec->dyingSegment.fadeStep = -subDec->dyingSegment.fadeGain / clampedFrames;
    }

    LeaveProfileScope("VoxNativeSubDecoder::UpdateDyingSegmentState", threadId);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoder::UpdateOldSegmentState  (binary VA: 0xff73b0)
// Original: vox::VoxNativeSubDecoder::UpdateOldSegmentState
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoder::UpdateOldSegmentState(int selfRaw, int ruleRaw)
{
    auto *subDec = reinterpret_cast<VoxNativeSubDecoderLayout *>(static_cast<uintptr_t>(selfRaw));
    const auto *rule = reinterpret_cast<const TransitionRuleLayout *>(static_cast<uintptr_t>(ruleRaw));

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("VoxNativeSubDecoder::UpdateOldSegmentState", threadId);

    if (subDec->oldSegment.decodingBufferIdx >= 0)
    {
        G4_VCALL<void>(subDec, 0x20, subDec->oldSegment.decodingBufferIdx);
        subDec->oldSegment.decodingBufferIdx = -1;
    }

    vox::VoxNativeSubDecoder::CopySegmentState(
        selfRaw,
        static_cast<int>(reinterpret_cast<uintptr_t>(&subDec->oldSegment)),
        reinterpret_cast<uint8_t *>(&subDec->currentSegment));

    if (subDec->currentSegment.decodingBufferIdx >= 0)
    {
        subDec->currentSegment.decodingBufferIdx = -1;
    }

    if (rule == nullptr)
    {
        ClearFadeState(subDec->oldSegment);
        subDec->oldSegment.lifeState = 4;
        subDec->oldSegment.totalLoops = 1;
        subDec->oldSegment.remainingLoops = 1;
        LeaveProfileScope("VoxNativeSubDecoder::UpdateOldSegmentState", threadId);
        return;
    }

    const float sampleRateF = static_cast<float>(subDec->sampleRate);
    const int32_t prevFadeTotal = subDec->oldSegment.fadeTotalFrames;
    subDec->oldSegment.playTailAfterLoop = static_cast<uint32_t>(rule->playExitTail);
    int32_t fadeOutFrames = static_cast<int32_t>(rule->fadeOutSec * sampleRateF);
    subDec->oldSegment.fadeTotalFrames = fadeOutFrames;

    if (fadeOutFrames <= 0)
    {
        ClearFadeState(subDec->oldSegment);
        subDec->oldSegment.lifeState = 4;
        subDec->oldSegment.totalLoops = 1;
        subDec->oldSegment.remainingLoops = 1;
        LeaveProfileScope("VoxNativeSubDecoder::UpdateOldSegmentState", threadId);
        return;
    }

    const int32_t curSamplePos = static_cast<int32_t>(subDec->oldSegment.samplePos);
    const IntVectorLayout &cues = subDec->segmentCues->entries[subDec->oldSegment.segmentId];
    const int32_t cueCount = static_cast<int32_t>(cues.end - cues.begin);

    int32_t fadeDelay = static_cast<int32_t>(sampleRateF * rule->fadeOutOffsetSec);
    int32_t anchorSample = curSamplePos;
    bool finishSegment = false;

    if (rule->fadeMode == 0)
    {
        finishSegment = (subDec->oldSegment.remainingLoops == 1);
        subDec->oldSegment.fadeDelayFrames = fadeDelay;
        anchorSample = curSamplePos;
    }
    else
    {
        switch (rule->fadeMode)
        {
            case 4:
                for (int32_t i = 0; i < cueCount; ++i)
                {
                    if (cues.begin[i] > curSamplePos)
                    {
                        anchorSample = cues.begin[i];
                        break;
                    }
                }
                break;
            case 5:
                for (int32_t i = 3; i < cueCount; ++i)
                {
                    if (cues.begin[i] > curSamplePos)
                    {
                        anchorSample = cues.begin[i];
                        break;
                    }
                }
                break;
            case 6:
                anchorSample = cues.begin[2];
                break;
            default:
                break;
        }
        fadeDelay += anchorSample - curSamplePos;
        subDec->oldSegment.fadeDelayFrames = fadeDelay;
        finishSegment = true;
    }

    if (fadeDelay < 0)
    {
        fadeOutFrames += fadeDelay;
        subDec->oldSegment.fadeTotalFrames = fadeOutFrames;
        subDec->oldSegment.fadeDelayFrames = 0;
        if (fadeOutFrames <= 0)
        {
            subDec->oldSegment.fadeTotalFrames = 0;
            subDec->oldSegment.fadeRemainingFrames = 0;
            subDec->oldSegment.fadeStep = 0;
            subDec->oldSegment.fadeGain = 0;
            LeaveProfileScope("VoxNativeSubDecoder::UpdateOldSegmentState", threadId);
            return;
        }
    }

    if (finishSegment)
    {
        const int32_t endSample = GetCueEndSample(subDec, subDec->oldSegment.segmentId, rule->playExitTail);
        const int32_t maxFadeFrames = endSample - anchorSample + 1;
        if (maxFadeFrames < fadeOutFrames)
        {
            fadeOutFrames = maxFadeFrames;
            subDec->oldSegment.fadeTotalFrames = fadeOutFrames;
        }
    }

    subDec->oldSegment.fadeRemainingFrames = fadeOutFrames;
    if (prevFadeTotal <= 0)
    {
        subDec->oldSegment.fadeGain = kUnityGainQ30;
        subDec->oldSegment.fadeStep = -kUnityGainQ30 / fadeOutFrames;
    }
    else
    {
        const int32_t startGain = subDec->currentSegment.fadeGain;
        subDec->oldSegment.fadeGain = startGain;
        subDec->oldSegment.fadeStep = -startGain / fadeOutFrames;
    }

    if (finishSegment)
    {
        subDec->oldSegment.lifeState = 4;
        subDec->oldSegment.totalLoops = 1;
        subDec->oldSegment.remainingLoops = 1;
    }

    LeaveProfileScope("VoxNativeSubDecoder::UpdateOldSegmentState", threadId);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoder::UpdateSegmentsStates  (binary VA: 0xff7850)
// Original: vox::VoxNativeSubDecoder::UpdateSegmentsStates
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoder::UpdateSegmentsStates(vox::VoxNativeSubDecoder::Self *self)
{
    auto *subDec = reinterpret_cast<VoxNativeSubDecoderLayout *>(self);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("VoxNativeSubDecoder::UpdateSegmentsStates", threadId);

    const int32_t nextState = subDec->nextStateId;
    const int32_t playlistId = subDec->states->stateToPlaylistId[nextState];
    const int32_t curState = subDec->currentStateId;
    int32_t ruleRaw = 0;

    if (nextState == curState || curState < 0)
    {
        const auto *elem = reinterpret_cast<const PlaylistElementLayout *>(static_cast<uintptr_t>(
            vox::NativePlaylistsManager::GetPlaylistElement(subDec->playlistsManager, playlistId, 0, -1)));
        if (elem != nullptr)
        {
            subDec->nextElem = *elem;
        }
        else
        {
            subDec->nextElem.segmentId = -1;
        }
    }
    else
    {
        ruleRaw = static_cast<int32_t>(reinterpret_cast<uintptr_t>(
            &subDec->transitionRules->rules[subDec->currentRuleIndex]));
        vox::VoxNativeSubDecoder::ApplyTransitionRule(self, ruleRaw);
    }

    const int32_t nextSegId = subDec->nextElem.segmentId;
    if (nextSegId == -1)
    {
        vox::VoxNativeSubDecoder::UpdateCurrentSegmentState(
            static_cast<int>(reinterpret_cast<uintptr_t>(self)),
            ruleRaw);
    }
    else if (nextSegId >= 0)
    {
        const char extraNeeded = vox::VoxNativeSubDecoder::IsExtraSegmentNeeded(
            reinterpret_cast<uint32_t *>(self),
            ruleRaw);
        int32_t activeCount = subDec->activeSegmentCount;
        if (extraNeeded != 0 && activeCount <= 2)
        {
            ++activeCount;
            subDec->activeSegmentCount = activeCount;
        }

        if (activeCount > 2)
        {
            vox::VoxNativeSubDecoder::UpdateDyingSegmentState(
                static_cast<int>(reinterpret_cast<uintptr_t>(self)),
                ruleRaw);
            vox::VoxNativeSubDecoder::UpdateOldSegmentState(
                static_cast<int>(reinterpret_cast<uintptr_t>(self)),
                ruleRaw);
        }
        else if (activeCount == 2)
        {
            vox::VoxNativeSubDecoder::UpdateOldSegmentState(
                static_cast<int>(reinterpret_cast<uintptr_t>(self)),
                ruleRaw);
        }

        vox::VoxNativeSubDecoder::UpdateCurrentSegmentState(
            static_cast<int>(reinterpret_cast<uintptr_t>(self)),
            ruleRaw);

        if (subDec->currentSegment.samplePos != 0)
        {
            subDec->currentSegment.isBufferPositioned = 1;
        }

        const auto *peekedElem = (subDec->currentSegment.remainingLoops == 1)
            ? reinterpret_cast<const PlaylistElementLayout *>(static_cast<uintptr_t>(
                  vox::NativePlaylistsManager::PeekAtNextPlaylistElement(subDec->playlistsManager, playlistId)))
            : nullptr;

        if (peekedElem != nullptr)
        {
            if (peekedElem->entryCueMode == 1)
            {
                const int32_t curExitCue = subDec->segmentCues->entries[subDec->currentSegment.segmentId].begin[2];
                const int32_t nextEntryCue = subDec->segmentCues->entries[peekedElem->segmentId].begin[1];
                subDec->transitionSyncSample = curExitCue - nextEntryCue;
            }
            else if (subDec->nextElem.playExitTail == 1)
            {
                subDec->transitionSyncSample = subDec->segmentCues->entries[subDec->currentSegment.segmentId].begin[2];
            }
        }
        else
        {
            subDec->transitionSyncSample = -1;
        }
    }

    subDec->prevStateId = subDec->currentStateId;
    subDec->currentStateId = subDec->nextStateId;
    subDec->prevPlaylistId = subDec->currentPlaylistId;
    subDec->currentPlaylistId = subDec->nextPlaylistId;
    subDec->prevElem = subDec->currentElem;
    subDec->currentElem = subDec->nextElem;
    subDec->prevRuleIndex = subDec->currentRuleIndex;

    LeaveProfileScope("VoxNativeSubDecoder::UpdateSegmentsStates", threadId);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoder::InterpretTransitionRule  (binary VA: 0xff7b00)
// Original: vox::VoxNativeSubDecoder::InterpretTransitionRule
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoder::InterpretTransitionRule(vox::VoxNativeSubDecoder::Self *self, int ruleIndex)
{
    auto *subDec = reinterpret_cast<VoxNativeSubDecoderLayout *>(self);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("VoxNativeSubDecoder::InterpretTransitionRule", threadId);

    const TransitionRuleLayout &rule = subDec->transitionRules->rules[ruleIndex];
    if (rule.fadeMode != 0)
    {
        const int32_t playlistId = subDec->states->stateToPlaylistId[subDec->nextStateId];
        const auto *peekedElem = reinterpret_cast<const PlaylistElementLayout *>(static_cast<uintptr_t>(
            vox::NativePlaylistsManager::PeekAtNextPlaylistElement(subDec->playlistsManager, playlistId)));
        if (peekedElem != nullptr)
        {
            const int32_t curExitCue = subDec->segmentCues->entries[subDec->currentSegment.segmentId].begin[2];
            if (peekedElem->entryCueMode == 1)
            {
                const int32_t nextEntryCue = subDec->segmentCues->entries[peekedElem->segmentId].begin[1];
                subDec->transitionSyncSample = curExitCue - nextEntryCue;
            }
            else
            {
                subDec->transitionSyncSample = curExitCue;
            }
            LeaveProfileScope("VoxNativeSubDecoder::InterpretTransitionRule", threadId);
            return;
        }
    }

    vox::VoxNativeSubDecoder::UpdateSegmentsStates(self);
    LeaveProfileScope("VoxNativeSubDecoder::InterpretTransitionRule", threadId);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoder::SetState  (binary VA: 0xff7c00)
// Original: vox::VoxNativeSubDecoder::SetState(int)
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoder::SetState(vox::VoxNativeSubDecoder::Self *self, int targetStateId)
{
    auto *subDec = reinterpret_cast<VoxNativeSubDecoderLayout *>(self);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("VoxNativeSubDecoder::SetState::s32", threadId);

    const int32_t curState = subDec->currentStateId;
    subDec->nextStateId = targetStateId;

    if (curState >= 0)
    {
        const TransitionParamEntry &entry = subDec->transitionMatrix->rows[curState].begin[targetStateId];
        subDec->currentRuleIndex = entry.ruleIndex;
        subDec->resetPlaylistFlag = (entry.resetPlaylist != 0) ? 1 : 0;
        if (subDec->resetPlaylistFlag != 0)
        {
            vox::NativePlaylistsManager::ResetPlaylist(subDec->playlistsManager, subDec->nextPlaylistId);
            subDec->resetPlaylistFlag = 0;
        }
    }

    subDec->nextPlaylistId = subDec->states->stateToPlaylistId[subDec->nextStateId];
    int32_t result = 0;
    if (subDec->currentRuleIndex >= 0)
    {
        result = 1;
        vox::VoxNativeSubDecoder::InterpretTransitionRule(self, subDec->currentRuleIndex);
    }
    else if (subDec->currentStateId == -1)
    {
        result = 1;
        vox::VoxNativeSubDecoder::UpdateSegmentsStates(self);
    }

    LeaveProfileScope("VoxNativeSubDecoder::SetState::s32", threadId);
    return result;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoder::EmulateDecode  (binary VA: 0xff7d20)
// Original: vox::VoxNativeSubDecoder::EmulateDecode
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoder::EmulateDecode(vox::VoxNativeSubDecoder::Self *self, int sizeBytes)
{
    auto *subDec = reinterpret_cast<VoxNativeSubDecoderLayout *>(self);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("VoxNativeSubDecoder::EmulateDecode", threadId);

    const uint16_t formatTag = subDec->formatTag;
    const int32_t bytesPerFrame = (subDec->bitsPerSample >> 3) * subDec->channels;
    const int32_t alignedBytes = sizeBytes - (sizeBytes % bytesPerFrame);

    if (subDec->transitionSyncSample >= 0)
    {
        const int32_t curSample = static_cast<int32_t>(subDec->currentSegment.samplePos);
        if (subDec->transitionSyncSample <= curSample + (alignedBytes / bytesPerFrame))
        {
            subDec->segmentStartOffsetFrames = subDec->transitionSyncSample - curSample;
            vox::VoxNativeSubDecoder::UpdateSegmentsStates(self);
        }
    }

    int32_t decodedBytes = 0;
    if (subDec->activeSegmentCount > 1)
    {
        decodedBytes = vox::VoxNativeSubDecoder::EmulateMixMultipleSegments(self, alignedBytes);
    }
    else if (subDec->activeSegmentCount == 1)
    {
        if (subDec->currentSegment.fadeRemainingFrames > 0)
        {
            decodedBytes = vox::VoxNativeSubDecoder::EmulateMixMultipleSegments(self, alignedBytes);
        }
        else
        {
            decodedBytes = G4_VCALL<int32_t>(self, 0x34, alignedBytes, &subDec->currentSegment);
        }
    }

    if (subDec->dyingSegment.lifeState <= 1)
    {
        vox::VoxNativeSubDecoder::StopSegment(
            static_cast<int>(reinterpret_cast<uintptr_t>(self)),
            static_cast<int>(reinterpret_cast<uintptr_t>(&subDec->dyingSegment)));
    }
    if (subDec->oldSegment.lifeState <= 1)
    {
        vox::VoxNativeSubDecoder::StopSegment(
            static_cast<int>(reinterpret_cast<uintptr_t>(self)),
            static_cast<int>(reinterpret_cast<uintptr_t>(&subDec->oldSegment)));
    }
    if (subDec->currentSegment.lifeState <= 1)
    {
        vox::VoxNativeSubDecoder::StopSegment(
            static_cast<int>(reinterpret_cast<uintptr_t>(self)),
            static_cast<int>(reinterpret_cast<uintptr_t>(&subDec->currentSegment)));
    }

    if (IsAdpcmFormat(formatTag))
    {
        if (subDec->dyingSegment.lifeState == 3)
            subDec->dyingSegment.isBufferPositioned = 1;
        if (subDec->oldSegment.lifeState == 3)
            subDec->oldSegment.isBufferPositioned = 1;
        if (subDec->currentSegment.lifeState == 3)
            subDec->currentSegment.isBufferPositioned = 1;
    }

    LeaveProfileScope("VoxNativeSubDecoder::EmulateDecode", threadId);
    return decodedBytes;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoder::Decode  (binary VA: 0xff7f50)
// Original: vox::VoxNativeSubDecoder::Decode
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoder::Decode(vox::VoxNativeSubDecoder::Self *self, int16_t *outBuf, int sizeBytes)
{
    auto *subDec = reinterpret_cast<VoxNativeSubDecoderLayout *>(self);

    const pthread_t threadId = vox::VoxThread::GetCurThreadId();
    EnterProfileScope("VoxNativeSubDecoder::Decode", threadId);

    const int32_t bytesPerFrame = (subDec->bitsPerSample >> 3) * subDec->channels;
    const int32_t alignedBytes = sizeBytes - (sizeBytes % bytesPerFrame);

    if (subDec->transitionSyncSample >= 0)
    {
        const int32_t curSample = static_cast<int32_t>(subDec->currentSegment.samplePos);
        if (subDec->transitionSyncSample <= curSample + (alignedBytes / bytesPerFrame))
        {
            subDec->segmentStartOffsetFrames = subDec->transitionSyncSample - curSample;
            vox::VoxNativeSubDecoder::UpdateSegmentsStates(self);
        }
    }

    int32_t decodedBytes = 0;
    if (subDec->activeSegmentCount > 1)
    {
        decodedBytes = vox::VoxNativeSubDecoder::MixMultipleSegments(self, outBuf, alignedBytes);
    }
    else if (subDec->activeSegmentCount == 1)
    {
        if (subDec->currentSegment.fadeRemainingFrames > 0)
        {
            decodedBytes = vox::VoxNativeSubDecoder::MixMultipleSegments(self, outBuf, alignedBytes);
        }
        else
        {
            decodedBytes = G4_VCALL<int32_t>(self, 0x18, outBuf, alignedBytes, &subDec->currentSegment);
        }
    }

    if (subDec->dyingSegment.lifeState <= 1)
    {
        vox::VoxNativeSubDecoder::StopSegment(
            static_cast<int>(reinterpret_cast<uintptr_t>(self)),
            static_cast<int>(reinterpret_cast<uintptr_t>(&subDec->dyingSegment)));
    }
    if (subDec->oldSegment.lifeState <= 1)
    {
        vox::VoxNativeSubDecoder::StopSegment(
            static_cast<int>(reinterpret_cast<uintptr_t>(self)),
            static_cast<int>(reinterpret_cast<uintptr_t>(&subDec->oldSegment)));
    }
    if (subDec->currentSegment.lifeState <= 1)
    {
        vox::VoxNativeSubDecoder::StopSegment(
            static_cast<int>(reinterpret_cast<uintptr_t>(self)),
            static_cast<int>(reinterpret_cast<uintptr_t>(&subDec->currentSegment)));
    }

    LeaveProfileScope("VoxNativeSubDecoder::Decode", threadId);
    return decodedBytes;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoder::Destroy  (binary VA: 0xff8100)
// Original: vox::VoxNativeSubDecoder::~VoxNativeSubDecoder
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoder::Destroy(vox::VoxNativeSubDecoder::Self *self)
{
    auto *subDec = reinterpret_cast<VoxNativeSubDecoderLayout *>(self);
    subDec->vtable = &off_208D1C8;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoder::Destroy_eaff8120  (binary VA: 0xff8120)
// Original: vox::VoxNativeSubDecoder::~VoxNativeSubDecoder
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoder::Destroy_eaff8120(vox::VoxNativeSubDecoder::Self *self)
{
    vox::VoxNativeSubDecoder::Destroy(self);
    opDelete(self);
}
