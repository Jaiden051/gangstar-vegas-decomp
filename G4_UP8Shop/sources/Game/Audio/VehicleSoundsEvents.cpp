#include "Game/Audio/VehicleSounds.h"
#include "Game/Grapher/TU20MiddlewareTypes.h"
#include "Core/Utils/G4SecureInt32.h"
#include "Game/CoreStates/Wave24GameManagerDecls.h"
#include "Game/Grapher/GameActorLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "Game/Character/WantedLevelManager.h"
#include "Game/CoreStates/Wave30GlfSubclasses.h"
#include "GlitchCoreLegacyDecls.h"
#include "GlitchVideoLegacyDecls.h"
#include "TinyXmlLegacyDecls.h"
#include "VoxLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "jsoncpp/JsonLegacyDecls.h"
#include "Game/CoreStates/CheatSystem.h"
#include "Game/CoreStates/DebugAndTraceManagers.h"
#include "Game/CoreStates/TweakerSystem.h"
#include "Game/Online/SmallSingletons.h"
#include "Game/Rendering/WorldAndRenderManagers.h"

#include <algorithm>
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

// vox::vs::VehicleSounds sound/event hierarchy, 3D spatialization/HRTF mixing,
// and background decoding manager (extracted from TU20).

namespace {

constexpr const char *kVehicleSoundsSrcPath =
    "F:\\G4\\G4_UP8Shop\\androidPort\\GameSpecific\\..\\..\\project_vs\\..\\sources\\\\..\\lib\\vox\\Plugins\\VehicleSounds\\vehicle_sounds.cpp";
constexpr const char *kVoxMemoryHeaderPath = "../../../../../lib/vox/include/vox_memory.h";
constexpr const char *kDecodingThreadName = "VehicleSoundsDecoding";

constexpr int32_t kFixedQ14One = 0x4000;
constexpr float kFixedQ14Scale = 16384.0f;
constexpr float kInvFixedQ14 = 0.000061035156f; // 1.0f / 16384.0f
constexpr int32_t kDefaultPanCenterQ14 = 11585; // ~sqrt(0.5) * 16384
constexpr float kRadToDeg = 57.295776f;
constexpr float kPiFloat = 3.1415927f;

// ----------------------------------------------------------------------------
// Unaligned 64-bit IEEE-754 double slot (4-byte aligned in x86/ARM32 structs).
// Avoids ARM32 8-byte struct padding drift and unaligned vldr/vstr faults.
// ----------------------------------------------------------------------------
struct UnalignedDouble {
    uint32_t words[2];

    double Get() const {
        double value = 0.0;
        std::memcpy(&value, words, sizeof(value));
        return value;
    }

    void Set(double value) {
        std::memcpy(words, &value, sizeof(value));
    }

    uint64_t GetBits() const {
        uint64_t bits = 0;
        std::memcpy(&bits, words, sizeof(bits));
        return bits;
    }

    void SetBits(uint64_t bits) {
        std::memcpy(words, &bits, sizeof(bits));
    }
};
static_assert(sizeof(UnalignedDouble) == 8 && alignof(UnalignedDouble) == 4, "UnalignedDouble");

// ----------------------------------------------------------------------------
// GCC 4.x std::list<void *> intrusive sentinel/node layouts.
// ----------------------------------------------------------------------------
struct VSListNodeBase {
    VSListNodeBase *next;
    VSListNodeBase *prev;

    void InitEmpty() {
        next = this;
        prev = this;
    }

    bool IsEmpty() const {
        return next == this;
    }
};
static_assert(sizeof(VSListNodeBase) == 8, "VSListNodeBase");

struct VSListNode : VSListNodeBase {
    void *value;
};
static_assert(sizeof(VSListNode) == 12 && offsetof(VSListNode, value) == 8, "VSListNode");

// GCC 4.x std::vector<T *> raw header (12 bytes).
struct VSPtrVector {
    void **begin;
    void **end;
    void **capEnd;

    size_t Size() const {
        return static_cast<size_t>(end - begin);
    }
};
static_assert(sizeof(VSPtrVector) == 12, "VSPtrVector");

// ----------------------------------------------------------------------------
// Linear gain/volume ramp state (32 bytes, Q32.32 fixed-point accumulator).
// ----------------------------------------------------------------------------
struct VSRamp8 {
    int32_t target;
    int32_t duration;
    int32_t totalSamples;
    int32_t remainingSamples;
    uint32_t stepLo;
    uint32_t stepHi;
    uint32_t accumLo;
    uint32_t accumHi;

    void Reset() {
        target = -1;
        duration = 0;
        totalSamples = 0;
        remainingSamples = 0;
        stepLo = 0;
        stepHi = 0;
        accumLo = 0;
        accumHi = 0;
    }

    int64_t GetStep() const {
        int64_t value = 0;
        std::memcpy(&value, &stepLo, sizeof(value));
        return value;
    }

    void SetStep(int64_t value) {
        std::memcpy(&stepLo, &value, sizeof(value));
    }

    int64_t GetAccum() const {
        int64_t value = 0;
        std::memcpy(&value, &accumLo, sizeof(value));
        return value;
    }

    void SetAccum(int64_t value) {
        std::memcpy(&accumLo, &value, sizeof(value));
    }
};
static_assert(sizeof(VSRamp8) == 32, "VSRamp8");

// ----------------------------------------------------------------------------
// Decoded ring-buffer slot inside VSSound (24 bytes).
// ----------------------------------------------------------------------------
struct VSBufferSlot {
    void *data;
    int32_t decodedBytes;
    int32_t capacityBytes;
    int32_t readCursor;
    int32_t subSampleFrac;
    uint8_t needsRefill;
    uint8_t pad15[3];
};
static_assert(sizeof(VSBufferSlot) == 24 && offsetof(VSBufferSlot, needsRefill) == 20, "VSBufferSlot");

// ----------------------------------------------------------------------------
// VSSound (264 bytes) & VSLayerSound (304 bytes) binary layouts.
// ----------------------------------------------------------------------------
struct VSSoundLayout {
    void *vptr;                      // +0x00
    char name[32];                   // +0x04
    int32_t eventMode;               // +0x24
    void *stream;                    // +0x28
    void *streamHandle;              // +0x2c
    void *decoder;                   // +0x30
    void *decoderCursor;             // +0x34
    int32_t decodedSamplePos;        // +0x38
    int32_t formatField3C;           // +0x3c
    int32_t formatField40;           // +0x40
    int32_t sampleRate;              // +0x44
    int32_t formatField48;           // +0x48
    int32_t formatField4C;           // +0x4c
    int32_t totalSampleCount;        // +0x50
    int32_t streamMode;              // +0x54
    float baseGain;                  // +0x58
    uint8_t isLooping;               // +0x5c
    uint8_t isStopping;              // +0x5d
    uint8_t pad5E[2];                // +0x5e
    int32_t activeState96;           // +0x60
    VSRamp8 rampA;                   // +0x64..+0x83
    int32_t rampAExtra;              // +0x84
    VSRamp8 rampB;                   // +0x88..+0xa7
    int32_t fadeInOffsetSamples;     // +0xa8
    VSRamp8 rampC;                   // +0xac..+0xcb
    int32_t fadeOutOffsetSamples;    // +0xcc
    int32_t targetVolumeQ14;         // +0xd0
    int32_t currentVolumeQ14;        // +0xd4
    int32_t pitchQ14;                // +0xd8
    int32_t playState;               // +0xdc
    uint8_t isFinished;              // +0xe0
    uint8_t isStreaming;             // +0xe1
    uint8_t hasStarted;              // +0xe2
    uint8_t padE3;                   // +0xe3
    VSBufferSlot *buffersBegin;      // +0xe4
    VSBufferSlot *buffersEnd;        // +0xe8
    VSBufferSlot *buffersCap;        // +0xec
    int32_t bufferCount;             // +0xf0
    int32_t readBufferIndex;         // +0xf4
    int32_t writeBufferIndex;        // +0xf8
    int32_t eofBufferIndex;          // +0xfc
    vox::Mutex::Self *bufferMutex;   // +0x100
    vox::Mutex::Self *soundMutex;    // +0x104
};
static_assert(sizeof(VSSoundLayout) == 264, "VSSoundLayout");
static_assert(offsetof(VSSoundLayout, rampA) == 100, "VSSoundLayout::rampA");
static_assert(offsetof(VSSoundLayout, rampB) == 136, "VSSoundLayout::rampB");
static_assert(offsetof(VSSoundLayout, rampC) == 172, "VSSoundLayout::rampC");
static_assert(offsetof(VSSoundLayout, buffersBegin) == 228, "VSSoundLayout::buffersBegin");
static_assert(offsetof(VSSoundLayout, soundMutex) == 260, "VSSoundLayout::soundMutex");

struct VSLayerSoundLayout : VSSoundLayout {
    int32_t refRpm;                  // +0x108 (264)
    int32_t minRpm;                  // +0x10c (268)
    int32_t maxRpm;                  // +0x110 (272)
    int32_t fadeInEndRpm;            // +0x114 (276)
    int32_t fadeOutStartRpm;         // +0x118 (280)
    float layerGain;                 // +0x11c (284)
    uint8_t resetOutOfRange;         // +0x120 (288)
    uint8_t pitchFollowsRpm;         // +0x121 (289)
    uint8_t pad122[2];               // +0x122
    float maxPitchFactor;            // +0x124 (292)
    int32_t fadeInCurveType;         // +0x128 (296)
    int32_t fadeOutCurveType;        // +0x12c (300)
};
static_assert(sizeof(VSLayerSoundLayout) == 304, "VSLayerSoundLayout");
static_assert(offsetof(VSLayerSoundLayout, refRpm) == 264, "VSLayerSoundLayout::refRpm");
static_assert(offsetof(VSLayerSoundLayout, fadeOutCurveType) == 300, "VSLayerSoundLayout::fadeOutCurveType");

// ----------------------------------------------------------------------------
// VSEvent (68 B), VSSimpleEvent (76 B), VSTurboDumpEvent (128 B), VSClutchEvent (136 B).
// ----------------------------------------------------------------------------
struct VSEventLayout {
    void *vptr;                      // +0x00
    int32_t eventType;               // +0x04 (0=clutch, 1=turbo dump, 2=simple/start-stop)
    uint8_t pad08[36];               // +0x08..+0x2b
    float gain;                      // +0x2c (44)
    int32_t prevTriggerState;        // +0x30 (48)
    uint8_t loopFlag;                // +0x34 (52)
    uint8_t pad35[3];                // +0x35
    VSPtrVector sounds;              // +0x38 (56..67)
};
static_assert(sizeof(VSEventLayout) == 68 && offsetof(VSEventLayout, sounds) == 56, "VSEventLayout");

struct VSSimpleEventLayout : VSEventLayout {
    float fadeOutRatio;              // +0x44 (68)
    int32_t lastCommand;             // +0x48 (72)
};
static_assert(sizeof(VSSimpleEventLayout) == 76, "VSSimpleEventLayout");

struct VSTurboDumpEventLayout : VSEventLayout {
    uint32_t primarySoundCount;      // +0x44 (68)
    uint32_t unknown48;              // +0x48 (72)
    uint32_t activeState;            // +0x4c (76)
    float stateField50;              // +0x50 (80)
    float stateField54;              // +0x54 (84)
    float stateField58;              // +0x58 (88)
    uint32_t pad5C[2];               // +0x5c..+0x63
    void *bufferA;                   // +0x64 (100)
    uint32_t pad68;                  // +0x68 (104)
    void *bufferB;                   // +0x6c (108)
    uint32_t pad70[2];               // +0x70..+0x77
    VSListNodeBase curvesList;       // +0x78 (120..127)
};
static_assert(sizeof(VSTurboDumpEventLayout) == 128 && offsetof(VSTurboDumpEventLayout, curvesList) == 120,
              "VSTurboDumpEventLayout");

struct VSClutchEventLayout : VSEventLayout {
    uint32_t pad44;                  // +0x44 (68)
    uint32_t defaultPoolState;       // +0x48 (72)
    uint32_t currentPoolState;       // +0x4c (76)
    uint32_t soundSlotCount;         // +0x50 (80)
    uint32_t pad54;                  // +0x54 (84)
    uint32_t *availableIndices;      // +0x58 (88)
    int32_t availableCount;          // +0x5c (92)
    uint32_t *usedIndices;           // +0x60 (96)
    int32_t usedCount;               // +0x64 (100)
    uint32_t usedReadHead;           // +0x68 (104)
    uint32_t pad6C[3];               // +0x6c..+0x77
    uint32_t activeFlag;             // +0x78 (120)
    void *extraBuffer;               // +0x7c (124)
    uint32_t pad80[2];               // +0x80..+0x87
};
static_assert(sizeof(VSClutchEventLayout) == 136 && offsetof(VSClutchEventLayout, extraBuffer) == 124,
              "VSClutchEventLayout");

// ----------------------------------------------------------------------------
// VSCurve & VSLayer layouts.
// ----------------------------------------------------------------------------
struct VSCurvePoint {
    uint32_t interpMode;             // 0 = linear, 1 = cosine
    float x;
    float y;
};
static_assert(sizeof(VSCurvePoint) == 12, "VSCurvePoint");

struct VSCurveLayout {
    uint8_t pad00[32];               // +0x00..+0x1f
    int32_t inputType;               // +0x20 (32: 0 = RPM, 1 = load)
    int32_t outputType;              // +0x24 (36: 0 = volume, 1 = pitch)
    VSCurvePoint *pointsBegin;       // +0x28 (40)
    VSCurvePoint *pointsEnd;         // +0x2c (44)
    VSCurvePoint *pointsCap;         // +0x30 (48)
};
static_assert(offsetof(VSCurveLayout, pointsBegin) == 40, "VSCurveLayout::pointsBegin");

struct VSLayerLayout {
    uint8_t pad00[36];               // +0x00..+0x23
    int32_t prevPlayState;           // +0x24 (36)
    float baseGain;                  // +0x28 (40)
    uint32_t pad2C;                  // +0x2c (44)
    uint8_t applyVibrato;            // +0x30 (48)
    uint8_t pad31[3];                // +0x31
    VSListNodeBase soundsList;       // +0x34 (52..59)
    VSListNodeBase curvesList;       // +0x3c (60..67)
};
static_assert(offsetof(VSLayerLayout, soundsList) == 52 && offsetof(VSLayerLayout, curvesList) == 60,
              "VSLayerLayout");

// ----------------------------------------------------------------------------
// VSStreamingManager singleton layout (100 bytes = 0x64 at dword_20DDE50).
// ----------------------------------------------------------------------------
struct VSStreamingManagerLayout {
    UnalignedDouble idleShutdownTimeoutSec; // +0x00 (0, default 2.0)
    UnalignedDouble invalidTimeSentinel;    // +0x08 (8, default -1.0)
    uint32_t maxCachedStreams;          // +0x10 (16, default 5)
    VSListNodeBase activeSounds;        // +0x14 (20)
    VSListNodeBase idleSounds;          // +0x1c (28)
    VSListNodeBase wakeQueue;           // +0x24 (36)
    VSListNodeBase registerQueue;       // +0x2c (44)
    VSListNodeBase deleteSoundQueue;    // +0x34 (52)
    VSListNodeBase deleteStreamQueue;   // +0x3c (60)
    void *activeThread;                 // +0x44 (68)
    void *stoppingThread;               // +0x48 (72)
    uint32_t sleepIntervalMs;           // +0x4c (76, default 10)
    uint8_t isRunning;                  // +0x50 (80)
    uint8_t pad51[3];                   // +0x51
    UnalignedDouble idleStartTime;      // +0x54 (84, default -1.0)
    vox::Mutex::Self *threadMutex;      // +0x5c (92)
    vox::Mutex::Self *listsMutex;       // +0x60 (96)
};
static_assert(sizeof(VSStreamingManagerLayout) == 100, "VSStreamingManagerLayout");
static_assert(offsetof(VSStreamingManagerLayout, deleteSoundQueue) == 52, "VSStreamingManagerLayout::deleteSoundQueue");
static_assert(offsetof(VSStreamingManagerLayout, idleStartTime) == 84, "VSStreamingManagerLayout::idleStartTime");
static_assert(offsetof(VSStreamingManagerLayout, listsMutex) == 96, "VSStreamingManagerLayout::listsMutex");

// ----------------------------------------------------------------------------
// Biquad VoxFilter layout (40 bytes) & VehicleSoundsInternal (1500 bytes = 0x5DC).
// ----------------------------------------------------------------------------
struct VSFilterLayout {
    float b0;
    float b1;
    float b2;
    float a1;
    float a2;
    float x1;
    float x2;
    float y1;
    float y2;
    uint32_t dither;
};
static_assert(sizeof(VSFilterLayout) == 40, "VSFilterLayout");

struct VSVehicleSnapshot {
    int32_t rpm;
    float emitterPos[3];
    float emitterVel[3];
    float listenerPos[3];
    float listenerVel[3];
    UnalignedDouble timestamp;
};
static_assert(sizeof(VSVehicleSnapshot) == 60, "VSVehicleSnapshot");

struct VehicleSoundsInternalLayout {
    void *vptr;                         // +0x000 (0)
    uint32_t isRelative3D;              // +0x004 (4)  Vox3DEmitterParameters start
    float maxDistance;                  // +0x008 (8)
    float minDistance;                  // +0x00c (12)
    float rolloffFactor;                // +0x010 (16)
    float coneInnerAngle;               // +0x014 (20)
    float coneOuterAngle;               // +0x018 (24)
    float coneOuterGain;                // +0x01c (28) Vox3DEmitterParameters end
    float listenerPos[3];               // +0x020 (32..43)
    float listenerVel[3];               // +0x02c (44..55)
    float listenerForward[3];           // +0x038 (56..67)
    float listenerUp[3];                // +0x044 (68..79)
    float emitterPos[3];                // +0x050 (80..91)
    float emitterVel[3];                // +0x05c (92..103)
    float emitterDir[3];                // +0x068 (104..115)
    VSFilterLayout leftNotchFilter;     // +0x074 (116..155)
    VSFilterLayout rightNotchFilter;    // +0x09c (156..195)
    VSFilterLayout leftBandpassFilter;  // +0x0c4 (196..235)
    VSFilterLayout rightBandpassFilter; // +0x0ec (236..275)
    uint32_t itdLeadChannel;            // +0x114 (276)
    int32_t itdDelayLine[128];          // +0x118 (280..791)
    uint32_t itdWritePos;               // +0x318 (792)
    uint32_t itdReadPos;                // +0x31c (796)
    uint8_t pad320[256];                // +0x320 (800..1055)
    void *pendingStream;                // +0x420 (1056)
    uint8_t isLoaded;                   // +0x424 (1060)
    uint8_t isReady;                    // +0x425 (1061)
    uint8_t pad426[2];                  // +0x426
    uint32_t unknown428;                // +0x428 (1064)
    uint32_t unknown42C;                // +0x42c (1068)
    uint32_t unknown430;                // +0x430 (1072)
    uint8_t unknown434;                 // +0x434 (1076)
    uint8_t pad435[3];                  // +0x435
    int32_t unknown438;                 // +0x438 (1080)
    uint8_t pad43C[32];                 // +0x43c (1084..1115)
    void *configDataBuffer;             // +0x45c (1116)
    uint32_t unknown460;                // +0x460 (1120)
    uint32_t unknown464;                // +0x464 (1124)
    int32_t targetPlayState;            // +0x468 (1128)
    int32_t currentPlayState;           // +0x46c (1132)
    float volume;                       // +0x470 (1136)
    int32_t gainRampLength;             // +0x474 (1140)
    int32_t prevLeftGainQ14;            // +0x478 (1144)
    int32_t prevRightGainQ14;           // +0x47c (1148)
    VSRamp8 leftGainRamp;               // +0x480 (1152..1183)
    VSRamp8 rightGainRamp;              // +0x4a0 (1184..1215)
    uint8_t vibratoEnabled;             // +0x4c0 (1216)
    uint8_t pad4C1[3];                  // +0x4c1
    float vibratoDepth;                 // +0x4c4 (1220)
    uint32_t unknown4C8;                // +0x4c8 (1224)
    float vibratoPhase;                 // +0x4cc (1228)
    float vibratoPhaseStep;             // +0x4d0 (1232)
    uint8_t rampInitialized;            // +0x4d4 (1236)
    uint8_t hasActiveAudio;             // +0x4d5 (1237)
    uint8_t pad4D6[2];                  // +0x4d6
    int32_t minRpm;                     // +0x4d8 (1240)
    int32_t maxRpm;                     // +0x4dc (1244)
    int32_t unknown4E0;                 // +0x4e0 (1248)
    int32_t currentRpm;                 // +0x4e4 (1252)
    int32_t prevRpm;                    // +0x4e8 (1256)
    UnalignedDouble currentRpmTime;     // +0x4ec (1260..1267)
    UnalignedDouble prevRpmTime;        // +0x4f4 (1268..1275)
    uint32_t unknown4FC;                // +0x4fc (1276)
    uint32_t unknown500;                // +0x500 (1280)
    VSVehicleSnapshot prevSnapshot;     // +0x504 (1284..1343)
    VSVehicleSnapshot currSnapshot;     // +0x540 (1344..1403)
    float smoothedLoad;                 // +0x57c (1404)
    float loadOutput;                   // +0x580 (1408)
    uint32_t unknown584;                // +0x584 (1412)
    float loadSmoothingFactor;          // +0x588 (1416)
    float loadRpmRateScale;             // +0x58c (1420)
    float loadAccumulator;              // +0x590 (1424)
    uint32_t clutchParam;               // +0x594 (1428)
    uint8_t clutchPositiveFlag;         // +0x598 (1432)
    uint8_t pad599[3];                  // +0x599
    int32_t basePitchScaleQ14;          // +0x59c (1436)
    int32_t effectivePitchQ14;          // +0x5a0 (1440)
    uint8_t unknown5A4;                 // +0x5a4 (1444)
    uint8_t hasStartEvent;              // +0x5a5 (1445)
    uint8_t triggerStartOnPlay;         // +0x5a6 (1446)
    uint8_t isStarting;                 // +0x5a7 (1447)
    uint8_t startEventLoopFlag;         // +0x5a8 (1448)
    uint8_t pad5A9[3];                  // +0x5a9
    int32_t eventFadeInSamples;         // +0x5ac (1452)
    int32_t eventFadeOutSamples;        // +0x5b0 (1456)
    uint8_t isExtrapolationDamping;     // +0x5b4 (1460)
    uint8_t pad5B5[3];                  // +0x5b5
    UnalignedDouble extrapolationWeight; // +0x5b8 (1464..1471)
    VSListNodeBase layersList;          // +0x5c0 (1472..1479)
    VSListNodeBase eventsList;          // +0x5c8 (1480..1487)
    void *loadThread;                   // +0x5d0 (1488)
    int32_t loadThreadSleepMs;          // +0x5d4 (1492)
    vox::Mutex::Self *mutex;            // +0x5d8 (1496)
};
static_assert(sizeof(VehicleSoundsInternalLayout) == 1500, "VehicleSoundsInternalLayout");
static_assert(offsetof(VehicleSoundsInternalLayout, leftNotchFilter) == 116, "leftNotchFilter");
static_assert(offsetof(VehicleSoundsInternalLayout, itdDelayLine) == 280, "itdDelayLine");
static_assert(offsetof(VehicleSoundsInternalLayout, pendingStream) == 1056, "pendingStream");
static_assert(offsetof(VehicleSoundsInternalLayout, targetPlayState) == 1128, "targetPlayState");
static_assert(offsetof(VehicleSoundsInternalLayout, leftGainRamp) == 1152, "leftGainRamp");
static_assert(offsetof(VehicleSoundsInternalLayout, rightGainRamp) == 1184, "rightGainRamp");
static_assert(offsetof(VehicleSoundsInternalLayout, minRpm) == 1240, "minRpm");
static_assert(offsetof(VehicleSoundsInternalLayout, prevSnapshot) == 1284, "prevSnapshot");
static_assert(offsetof(VehicleSoundsInternalLayout, currSnapshot) == 1344, "currSnapshot");
static_assert(offsetof(VehicleSoundsInternalLayout, smoothedLoad) == 1404, "smoothedLoad");
static_assert(offsetof(VehicleSoundsInternalLayout, layersList) == 1472, "layersList");
static_assert(offsetof(VehicleSoundsInternalLayout, mutex) == 1496, "mutex");

struct VSEventUpdateParams {
    int32_t command;
    float gain;
    uint8_t loopFlag;
    uint8_t pad09[3];
    int32_t *monoBuf;
    int32_t nbSamples;
    int32_t flags;
    int32_t pitchQ14;
    int32_t unused1C;
    int32_t fadeInSamples;
    int32_t fadeOutSamples;
};
static_assert(sizeof(VSEventUpdateParams) == 40, "VSEventUpdateParams");

struct VSLayerUpdateParams {
    int32_t command;
    int32_t rpm;
    float gainScale;
    int32_t *monoBuf;
    int32_t nbSamples;
    int32_t flags;
    int32_t pitchQ14;
    uint32_t startLoopWord;
    int32_t fadeInSamples;
    int32_t fadeOutSamples;
};
static_assert(sizeof(VSLayerUpdateParams) == 40, "VSLayerUpdateParams");

struct VSEventProcessParams {
    int32_t command;
    int32_t pitchQ14;
    int32_t *monoBuf;
    int32_t nbSamples;
    int32_t flags;
    uint32_t startLoopWord;
    int32_t fadeInSamples;
    int32_t fadeOutSamples;
};
static_assert(sizeof(VSEventProcessParams) == 32, "VSEventProcessParams");

// ----------------------------------------------------------------------------
// Boundary helpers isolating legacy allocation, list hooks, mutexes & globals.
// ----------------------------------------------------------------------------

inline void *AllocVox(size_t size, const char *file, const char *func, int line) {
    return reinterpret_cast<void *>(static_cast<uintptr_t>(
        VoxAllocInternal(size,
                         0,
                         static_cast<int>(reinterpret_cast<uintptr_t>(file)), // G4_PTR32
                         static_cast<int>(reinterpret_cast<uintptr_t>(func)), // G4_PTR32
                         line)));
}

inline void LockMutex(vox::Mutex::Self **mutexSlot) {
    vox::Mutex::Lock(reinterpret_cast<vox::Mutex::Self *>(mutexSlot));
}

inline void UnlockMutex(vox::Mutex::Self **mutexSlot) {
    vox::Mutex::Unlock(reinterpret_cast<vox::Mutex::Self *>(mutexSlot));
}

inline void ConstructMutex(vox::Mutex::Self **mutexSlot) {
    vox::Mutex::Construct(reinterpret_cast<vox::Mutex::Self *>(mutexSlot));
}

inline void DestroyMutex(vox::Mutex::Self **mutexSlot) {
    vox::Mutex::Destroy(reinterpret_cast<vox::Mutex::Self *>(mutexSlot));
}

inline void ListHook(VSListNodeBase *node, VSListNodeBase *position) {
    sub_1901920(reinterpret_cast<uint32_t *>(node),
                static_cast<int>(reinterpret_cast<uintptr_t>(position))); // G4_PTR32
}

inline void ListUnhook(VSListNodeBase *node) {
    sub_1901940(reinterpret_cast<int *>(node));
}

inline void ListPushBack(VSListNodeBase &listHead, void *value) {
    auto *node = static_cast<VSListNode *>(
        AllocVox(sizeof(VSListNode), kVoxMemoryHeaderPath, "internal_new", 181));
    if (node != reinterpret_cast<VSListNode *>(-static_cast<intptr_t>(offsetof(VSListNode, value)))) {
        node->value = value;
    }
    ListHook(node, &listHead);
}

inline void ListPushFront(VSListNodeBase &listHead, void *value) {
    auto *node = static_cast<VSListNode *>(
        AllocVox(sizeof(VSListNode), kVoxMemoryHeaderPath, "internal_new", 181));
    if (node != reinterpret_cast<VSListNode *>(-static_cast<intptr_t>(offsetof(VSListNode, value)))) {
        node->value = value;
    }
    ListHook(node, listHead.next);
}

inline void ListClearNodes(VSListNodeBase &listHead) {
    VSListNodeBase *node = listHead.next;
    while (node != &listHead) {
        VSListNodeBase *nextNode = node->next;
        VoxFreeInternal(node);
        node = nextNode;
    }
    listHead.InitEmpty();
}

inline void ListFreeNodesWithoutReset(VSListNodeBase &listHead) {
    VSListNodeBase *node = listHead.next;
    while (node != &listHead) {
        VSListNodeBase *nextNode = node->next;
        VoxFreeInternal(node);
        node = nextNode;
    }
}

inline void VectorPushBackPtr(VSPtrVector &vec, void *value) {
    if (vec.end == vec.capEnd) {
        uint32_t rawValue = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(value)); // G4_PTR32
        sub_B68390(reinterpret_cast<int *>(&vec), &rawValue);
        return;
    }
    if (vec.end != nullptr) {
        *vec.end = value;
    }
    ++vec.end;
}

inline float ReadGlobalFloat(const uint32_t &rawGlobal) {
    float value = 0.0f;
    std::memcpy(&value, &rawGlobal, sizeof(value));
    return value;
}

inline double ReadMinInterpolationDt() {
    double value = 0.0;
    std::memcpy(&value, &qword_20DDE58, sizeof(value));
    return value;
}

inline int32_t *GetMonoMixBuffer() {
    return reinterpret_cast<int32_t *>(static_cast<uintptr_t>(dword_20DDE64));
}

inline VSStreamingManagerLayout *GetStreamingManagerGlobal() {
    return reinterpret_cast<VSStreamingManagerLayout *>(static_cast<uintptr_t>(dword_20DDE50));
}

inline void SetStreamingManagerGlobal(VSStreamingManagerLayout *mgr) {
    dword_20DDE50 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mgr)); // G4_PTR32
}

inline void InitSoundStreams(VSSoundLayout *sound, const char *desc) {
    sub_B84B70(static_cast<int>(reinterpret_cast<uintptr_t>(sound)),
               static_cast<int>(reinterpret_cast<uintptr_t>(desc))); // G4_PTR32
}

inline void MixSoundChunk(VSSoundLayout *sound, int32_t *monoBuf, int32_t nbSamples, int32_t flags) {
    sub_B842A0(static_cast<int>(reinterpret_cast<uintptr_t>(sound)),
               reinterpret_cast<uint32_t *>(monoBuf),
               nbSamples,
               flags);
}

inline void DestroyCurveAndFree(VSCurveLayout *curve) {
    if (curve == nullptr) {
        return;
    }
    vox::VoxThread::GetCurThreadId();
    VSCurvePoint *points = curve->pointsBegin;
    curve->pointsEnd = points;
    if (points != nullptr) {
        VoxFreeInternal(points);
    }
    VoxFreeInternal(curve);
}

inline void DestroyAndFreeThread(void *&threadSlot) {
    if (threadSlot != nullptr) {
        vox::VoxThread::Destroy(reinterpret_cast<vox::VoxThread::Self *>(threadSlot));
        VoxFreeInternal(threadSlot);
        threadSlot = nullptr;
    }
}

inline void InitStreamingManagerFields(VSStreamingManagerLayout *mgr) {
    mgr->idleShutdownTimeoutSec.Set(2.0);
    mgr->invalidTimeSentinel.Set(-1.0);
    mgr->idleStartTime.Set(-1.0);
    mgr->activeSounds.InitEmpty();
    mgr->maxCachedStreams = 5;
    mgr->activeThread = nullptr;
    mgr->idleSounds.InitEmpty();
    mgr->stoppingThread = nullptr;
    mgr->sleepIntervalMs = 10;
    mgr->wakeQueue.InitEmpty();
    mgr->isRunning = 0;
    mgr->registerQueue.InitEmpty();
    mgr->deleteSoundQueue.InitEmpty();
    mgr->deleteStreamQueue.InitEmpty();
    ConstructMutex(&mgr->threadMutex);
    ConstructMutex(&mgr->listsMutex);
}

inline VSStreamingManagerLayout *GetOrCreateStreamingManager() {
    vox::VoxThread::GetCurThreadId();
    VSStreamingManagerLayout *mgr = GetStreamingManagerGlobal();
    if (mgr == nullptr) {
        mgr = static_cast<VSStreamingManagerLayout *>(
            AllocVox(sizeof(VSStreamingManagerLayout), kVehicleSoundsSrcPath, "GetInstance", 6042));
        InitStreamingManagerFields(mgr);
        SetStreamingManagerGlobal(mgr);
    }
    return mgr;
}

inline void QueueSoundForDeletion(VSStreamingManagerLayout *mgr, void *sound) {
    if (sound == nullptr) {
        return;
    }
    LockMutex(&mgr->listsMutex);
    ListPushBack(mgr->deleteSoundQueue, sound);
    UnlockMutex(&mgr->listsMutex);
}

inline void QueueStreamForDeletion(VSStreamingManagerLayout *mgr, void *stream) {
    if (stream == nullptr) {
        return;
    }
    LockMutex(&mgr->listsMutex);
    ListPushBack(mgr->deleteStreamQueue, stream);
    UnlockMutex(&mgr->listsMutex);
}

// Forward declarations for internal VehicleSounds helpers.
void InitSoundCommon(VSSoundLayout *sound, const char *desc);
void ResetSoundBuffersAndRamps(VSSoundLayout *sound);
int32_t DestroySoundCommon(VSSoundLayout *sound);
void DestroyLayerInternal(VSLayerLayout *layer);
void StreamingThreadEntry(void *managerArg, void *unusedArg);
void RunStreamingThreadLoop(VSStreamingManagerLayout *mgr);
void RegisterSoundOnManager(VSStreamingManagerLayout *mgr, VSSoundLayout *sound);
void WakeSoundOnManager(VSStreamingManagerLayout *mgr, VSSoundLayout *sound);
void FlushPendingDeletesOnManager(VSStreamingManagerLayout *mgr);
void GarbageCollectStreamsOnManager(VSStreamingManagerLayout *mgr, bool forceAll);
void DestroyStreamingManagerInternal(VSStreamingManagerLayout *mgr);
void PushVehicleStateInternal(VehicleSoundsInternalLayout *self, const int32_t *vehicleParams);
int32_t ResetAllInternal(VehicleSoundsInternalLayout *self);
int32_t InterpolateVehicleStateInternal(VehicleSoundsInternalLayout *self);
void MixEventsAndLayersInternal(VehicleSoundsInternalLayout *self,
                                int32_t *monoBuf,
                                int32_t nbSamples,
                                int32_t flags);
int32_t SpatializeStereoSimpleInternal(VehicleSoundsInternalLayout *self,
                                       int32_t *stereoOut,
                                       int32_t nbSamples);
int32_t SpatializeStereoHRTFInternal(VehicleSoundsInternalLayout *self,
                                     int32_t *stereoOut,
                                     int32_t nbSamples);

// ----------------------------------------------------------------------------
// Shared 3D attenuation & curve evaluation helpers.
// ----------------------------------------------------------------------------

int32_t ComputeDistanceAttenuationQ14(const VehicleSoundsInternalLayout *self) {
    float dx = self->emitterPos[0];
    float dy = self->emitterPos[1];
    float dz = self->emitterPos[2];
    if (self->isRelative3D == 0) {
        dx -= self->listenerPos[0];
        dy -= self->listenerPos[1];
        dz -= self->listenerPos[2];
    }
    const float distance = static_cast<float>(std::sqrt(static_cast<double>(dx * dx + dy * dy + dz * dz)));

    switch (dword_20DDE80) {
        case 1: { // Inverse distance clamped
            const float minDist = self->minDistance;
            const float denom = (minDist > distance)
                ? (minDist + 0.0f)
                : ((std::fmin(distance, self->maxDistance) - minDist) * self->rolloffFactor + minDist);
            if (denom > 0.0f) {
                return static_cast<int32_t>((minDist / denom) * kFixedQ14Scale);
            }
            return kFixedQ14One;
        }
        case 2: { // Linear distance clamped
            const float minDist = self->minDistance;
            const float maxDist = self->maxDistance;
            const float clampedDist = (minDist > distance) ? minDist : std::fmin(distance, maxDist);
            const float span = maxDist - minDist;
            if (span <= 0.0f) {
                return kFixedQ14One;
            }
            const float gain = std::fmax(1.0f - (((clampedDist - minDist) * self->rolloffFactor) / span), 0.0f);
            return static_cast<int32_t>(gain * kFixedQ14Scale);
        }
        case 3: { // Exponential distance clamped
            const float rolloff = self->rolloffFactor;
            const float minDist = self->minDistance;
            if (rolloff <= 0.0f || minDist <= 0.0f) {
                return kFixedQ14One;
            }
            const float clampedDist = (minDist > distance) ? minDist : std::fmin(self->maxDistance, distance);
            const float gain = static_cast<float>(std::pow(static_cast<double>(clampedDist / minDist),
                                                           static_cast<double>(-rolloff)));
            return static_cast<int32_t>(gain * kFixedQ14Scale);
        }
        default:
            return kFixedQ14One;
    }
}

int32_t ComputeConeAttenuationQ14(const VehicleSoundsInternalLayout *self) {
    const float innerAngle = self->coneInnerAngle;
    if (innerAngle >= 360.0f) {
        return kFixedQ14One;
    }

    const float dirX = self->emitterDir[0];
    const float dirY = self->emitterDir[1];
    const float dirZ = self->emitterDir[2];
    if (dirX == 0.0f && dirY == 0.0f && dirZ == 0.0f) {
        return kFixedQ14One;
    }

    float toListenerX = -self->emitterPos[0];
    float toListenerY = -self->emitterPos[1];
    float toListenerZ = -self->emitterPos[2];
    if (self->isRelative3D == 0) {
        toListenerX += self->listenerPos[0];
        toListenerY += self->listenerPos[1];
        toListenerZ += self->listenerPos[2];
    }

    const float dot = toListenerY * dirY + toListenerX * dirX + toListenerZ * dirZ;
    const float lenSqToListener = toListenerY * toListenerY + toListenerX * toListenerX + toListenerZ * toListenerZ;
    const float lenSqDir = dirY * dirY + dirZ * dirZ + dirX * dirX;
    const float cosAbs = static_cast<float>(std::sqrt(static_cast<double>((dot * dot) / (lenSqToListener * lenSqDir))));
    float angleDeg = static_cast<float>(std::acos(static_cast<double>(cosAbs))) * kRadToDeg;
    if (dot < 0.0f) {
        angleDeg = 180.0f - angleDeg;
    }

    const float halfInner = innerAngle * 0.5f;
    if (angleDeg <= halfInner) {
        return kFixedQ14One;
    }

    const float halfOuter = self->coneOuterAngle * 0.5f;
    if (halfOuter <= angleDeg) {
        return static_cast<int32_t>(self->coneOuterGain * kFixedQ14Scale);
    }
    const float transition = halfOuter - halfInner;
    if (transition <= 0.0f) {
        return kFixedQ14One;
    }
    const float gain = ((halfOuter - angleDeg) + (angleDeg - halfInner) * self->coneOuterGain) / transition;
    return static_cast<int32_t>(gain * kFixedQ14Scale);
}

float EvaluateCurve(const VSCurveLayout *curve, float inputValue) {
    vox::VoxThread::GetCurThreadId();
    const VSCurvePoint *points = curve->pointsBegin;
    const size_t count = static_cast<size_t>(curve->pointsEnd - points);

    if (points[0].x > inputValue) {
        return points[0].y;
    }
    if (count <= 1) {
        return 0.0f;
    }

    VSCurvePoint prev = points[0];
    for (size_t i = 1; i < count; ++i) {
        const VSCurvePoint cur = points[i];
        if (cur.x > inputValue) {
            if (prev.interpMode == 0) {
                return prev.y + (inputValue - prev.x) * ((cur.y - prev.y) / (cur.x - prev.x));
            }
            if (prev.interpMode == 1) {
                if (cur.y == prev.y) {
                    return prev.y;
                }
                const float angle = ((inputValue - prev.x) / (cur.x - prev.x)) * kPiFloat;
                const float weight = static_cast<float>((1.0 - std::cos(static_cast<double>(angle))) * 0.5);
                return prev.y + weight * (cur.y - prev.y);
            }
        }
        prev = cur;
    }
    return prev.y;
}

inline int32_t RoundUpOddToNextEven(int32_t sampleCount) {
    if ((sampleCount & 1) != 0) {
        sampleCount = (sampleCount / 2) * 2 + 2;
    }
    return sampleCount;
}

void ResetSoundBuffersAndRamps(VSSoundLayout *sound) {
    vox::VoxThread::GetCurThreadId();
    for (int32_t i = 0; i < sound->bufferCount; ++i) {
        VSBufferSlot &slot = sound->buffersBegin[i];
        slot.readCursor = 0;
        slot.subSampleFrac = 0;
        if (sound->streamMode != 2) {
            slot.decodedBytes = 0;
            slot.needsRefill = 1;
        }
    }
    sound->readBufferIndex = 0;
    sound->writeBufferIndex = 0;
    sound->decodedSamplePos = 0;
    if (sound->decoderCursor != nullptr) {
        G4_VCALL<void>(sound->decoderCursor, 32);
    }
    sound->isStopping = 0;
    sound->activeState96 = 0;
    sound->rampA.Reset();
    sound->rampAExtra = 0;
    sound->rampB.Reset();
    sound->fadeOutOffsetSamples = -1;
    sound->rampC.Reset();
    sound->targetVolumeQ14 = 0;
    sound->currentVolumeQ14 = 0;
    sound->pitchQ14 = kFixedQ14One;
    sound->playState = 0;
    sound->isFinished = 1;
    sound->hasStarted = 0;
    sound->eofBufferIndex = -1;
}

int32_t DestroySoundCommon(VSSoundLayout *sound) {
    sound->vptr = &off_206A898;
    vox::VoxThread::GetCurThreadId();
    LockMutex(&sound->soundMutex);

    if (sound->decoder != nullptr) {
        if (sound->decoderCursor != nullptr) {
            G4_VCALL<void>(sound->decoder, 20, sound->decoderCursor);
            sound->decoderCursor = nullptr;
        }
        if (sound->decoder != nullptr) {
            G4_VCALL<void>(sound->decoder, 0);
            VoxFreeInternal(sound->decoder);
        }
        sound->decoder = nullptr;
    }

    if (sound->stream != nullptr && sound->streamHandle != nullptr) {
        G4_VCALL<void>(sound->stream, 24, sound->streamHandle);
        sound->streamHandle = nullptr;
    }

    VoxFreeInternal(sound->buffersBegin[0].data);
    sound->buffersEnd = sound->buffersBegin;
    UnlockMutex(&sound->soundMutex);
    DestroyMutex(&sound->soundMutex);
    DestroyMutex(&sound->bufferMutex);

    if (sound->buffersBegin != nullptr) {
        return VoxFreeInternal(sound->buffersBegin);
    }
    return 0;
}

void InitSoundCommon(VSSoundLayout *sound, const char *desc) {
    const auto *descWords = reinterpret_cast<const uint32_t *>(desc);
    sound->vptr = &off_206A898;
    sound->eventMode = static_cast<int32_t>(descWords[18]);
    sound->stream = reinterpret_cast<void *>(static_cast<uintptr_t>(descWords[17]));
    sound->streamHandle = nullptr;
    sound->decoder = nullptr;
    sound->decoderCursor = nullptr;
    sound->decodedSamplePos = 0;
    sound->formatField3C = static_cast<int32_t>(descWords[9]);
    sound->formatField40 = static_cast<int32_t>(descWords[10]);
    sound->sampleRate = static_cast<int32_t>(descWords[11]);
    sound->formatField48 = static_cast<int32_t>(descWords[12]);
    sound->formatField4C = static_cast<int32_t>(descWords[13]);
    sound->totalSampleCount = static_cast<int32_t>(descWords[14]);
    sound->streamMode = static_cast<int32_t>(descWords[15]);
    std::memcpy(&sound->baseGain, &descWords[16], sizeof(sound->baseGain));
    sound->isLooping = 0;
    sound->isStopping = 0;
    sound->activeState96 = 0;
    sound->rampA.Reset();
    sound->rampAExtra = 0;
    sound->rampB.Reset();
    sound->fadeInOffsetSamples = 0;
    sound->rampC.Reset();
    sound->fadeOutOffsetSamples = -1;
    sound->targetVolumeQ14 = 0;
    sound->currentVolumeQ14 = 0;
    sound->playState = 0;
    sound->isFinished = 1;
    sound->hasStarted = 0;
    sound->buffersBegin = nullptr;
    sound->buffersEnd = nullptr;
    sound->buffersCap = nullptr;
    sound->bufferCount = 0;
    sound->readBufferIndex = 0;
    sound->writeBufferIndex = 0;
    sound->eofBufferIndex = -1;
    ConstructMutex(&sound->bufferMutex);
    ConstructMutex(&sound->soundMutex);
    vox::VoxThread::GetCurThreadId();
    std::strcpy(sound->name, desc);
    sound->isStreaming = (descWords[8] != 0) ? 1 : 0;
}

void DestroyLayerInternal(VSLayerLayout *layer) {
    vox::VoxThread::GetCurThreadId();
    VSStreamingManagerLayout *mgr = GetOrCreateStreamingManager();
    if (mgr != nullptr) {
        for (VSListNodeBase *node = layer->soundsList.next; node != &layer->soundsList; node = node->next) {
            QueueSoundForDeletion(mgr, static_cast<VSListNode *>(node)->value);
        }
        ListClearNodes(layer->soundsList);
    }

    for (VSListNodeBase *node = layer->curvesList.next; node != &layer->curvesList; node = node->next) {
        DestroyCurveAndFree(static_cast<VSCurveLayout *>(static_cast<VSListNode *>(node)->value));
    }
    ListClearNodes(layer->curvesList);
    ListFreeNodesWithoutReset(layer->soundsList);
}

void PushVehicleStateInternal(VehicleSoundsInternalLayout *self, const int32_t *vehicleParams) {
    vox::VoxThread::GetCurThreadId();
    const double now = static_cast<double>(GetTime());
    const double prevCurrTime = self->currSnapshot.timestamp.Get();
    const double prevPrevTime = self->prevSnapshot.timestamp.Get();

    int32_t clampedRpm = self->minRpm;
    if (vehicleParams[0] >= clampedRpm) {
        clampedRpm = vehicleParams[0];
        if (self->maxRpm <= clampedRpm) {
            clampedRpm = self->maxRpm;
        }
    }

    const bool wasResumingFromPause = (self->targetPlayState == 1 && self->currentPlayState == 3);
    self->prevSnapshot = self->currSnapshot;
    if (wasResumingFromPause) {
        self->prevSnapshot.timestamp.Set(now - (prevCurrTime - prevPrevTime));
    }

    self->currSnapshot.rpm = clampedRpm;
    std::memcpy(self->currSnapshot.emitterPos, &vehicleParams[14], sizeof(self->currSnapshot.emitterPos));
    std::memcpy(self->currSnapshot.emitterVel, &vehicleParams[17], sizeof(self->currSnapshot.emitterVel));
    std::memcpy(self->currSnapshot.listenerPos, &vehicleParams[2], sizeof(self->currSnapshot.listenerPos));
    std::memcpy(self->currSnapshot.listenerVel, &vehicleParams[5], sizeof(self->currSnapshot.listenerVel));
    self->currSnapshot.timestamp.Set(now);
}

int32_t ResetAllInternal(VehicleSoundsInternalLayout *self) {
    vox::VoxThread::GetCurThreadId();
    for (VSListNodeBase *node = self->eventsList.next; node != &self->eventsList; node = node->next) {
        void *eventObj = static_cast<VSListNode *>(node)->value;
        G4_VCALL<void>(eventObj, 12);
    }

    int32_t lastResult = static_cast<int32_t>(reinterpret_cast<uintptr_t>(&self->layersList));
    for (VSListNodeBase *layerNode = self->layersList.next;
         layerNode != &self->layersList;
         layerNode = layerNode->next) {
        auto *layer = static_cast<VSLayerLayout *>(static_cast<VSListNode *>(layerNode)->value);
        vox::VoxThread::GetCurThreadId();
        for (VSListNodeBase *soundNode = layer->soundsList.next;
             soundNode != &layer->soundsList;
             soundNode = soundNode->next) {
            void *soundObj = static_cast<VSListNode *>(soundNode)->value;
            lastResult = G4_VCALL<int32_t>(soundObj, 8);
        }
    }

    self->targetPlayState = 0;
    self->extrapolationWeight.Set(1.0);
    self->currentPlayState = 0;
    self->volume = 1.0f;
    self->prevRpm = -1;
    self->unknown4FC = 0;
    self->unknown500 = 0;
    self->smoothedLoad = 0.5f;
    self->loadOutput = 0.5f;
    self->loadAccumulator = 0.0f;
    self->clutchPositiveFlag = 0;
    self->basePitchScaleQ14 = kFixedQ14One;
    self->triggerStartOnPlay = 1;
    self->isStarting = 0;
    self->isExtrapolationDamping = 0;
    self->rampInitialized = 0;
    self->hasActiveAudio = 0;
    self->prevSnapshot.rpm = -1;
    self->prevSnapshot.timestamp.SetBits(0);
    self->currSnapshot.rpm = -1;
    self->currSnapshot.timestamp.SetBits(0);
    return lastResult;
}

int32_t InterpolateVehicleStateInternal(VehicleSoundsInternalLayout *self) {
    vox::VoxThread::GetCurThreadId();
    const double now = static_cast<double>(GetTime());
    if (self->isExtrapolationDamping != 0 && self->extrapolationWeight.Get() > 0.5) {
        self->extrapolationWeight.Set(std::fmax(self->extrapolationWeight.Get() - 0.1, 0.5));
    }

    const VSVehicleSnapshot &prev = self->prevSnapshot;
    const VSVehicleSnapshot &curr = self->currSnapshot;
    int32_t rpm = curr.rpm;
    const double currTime = curr.timestamp.Get();
    const double snapshotDt = currTime - prev.timestamp.Get();

    if (prev.rpm < 0 || snapshotDt <= ReadMinInterpolationDt()) {
        if (rpm < 0) {
            rpm = self->currentRpm;
        } else {
            self->currentRpm = rpm;
            std::memcpy(self->listenerPos, curr.listenerPos, sizeof(self->listenerPos));
            std::memcpy(self->listenerVel, curr.listenerVel, sizeof(self->listenerVel));
            std::memcpy(self->emitterPos, curr.emitterPos, sizeof(self->emitterPos));
            std::memcpy(self->emitterVel, curr.emitterVel, sizeof(self->emitterVel));
        }
    } else {
        const double alpha = (now - currTime) / snapshotDt;
        rpm += static_cast<int32_t>(static_cast<double>(rpm - prev.rpm) * self->extrapolationWeight.Get() * alpha);
        self->currentRpm = rpm;
        for (int i = 0; i < 3; ++i) {
            self->emitterPos[i] = static_cast<float>((curr.emitterPos[i] - prev.emitterPos[i]) * alpha) + curr.emitterPos[i];
            self->emitterVel[i] = static_cast<float>((curr.emitterVel[i] - prev.emitterVel[i]) * alpha) + curr.emitterVel[i];
            self->listenerPos[i] = static_cast<float>((curr.listenerPos[i] - prev.listenerPos[i]) * alpha) + curr.listenerPos[i];
            self->listenerVel[i] = static_cast<float>((curr.listenerVel[i] - prev.listenerVel[i]) * alpha) + curr.listenerVel[i];
        }
    }

    if (self->maxRpm < rpm) {
        self->currentRpm = self->maxRpm;
    } else if (self->minRpm > rpm) {
        self->currentRpm = self->minRpm;
    }
    self->currentRpmTime.Set(now);

    vox::VoxThread::GetCurThreadId();
    const int32_t effectiveRpm = self->currentRpm;
    const double currentTime = self->currentRpmTime.Get();
    float load = 0.5f;
    if (self->prevRpm == -1) {
        self->smoothedLoad = 0.5f;
    } else {
        const float dt = static_cast<float>(currentTime - self->prevRpmTime.Get());
        const float rpmDelta = static_cast<float>(effectiveRpm) - static_cast<float>(self->prevRpm);
        const float loadDelta = rpmDelta / (dt * self->loadRpmRateScale);
        const float accum = (loadDelta + self->loadAccumulator) * self->loadSmoothingFactor;
        self->loadAccumulator = accum;
        load = accum + 0.5f;
        self->smoothedLoad = load;
        if (load < 0.0f) {
            load = 0.0f;
            self->smoothedLoad = 0.0f;
        } else if (load > 1.0f) {
            load = 1.0f;
            self->smoothedLoad = 1.0f;
        }
    }
    self->loadOutput = load;
    self->prevRpm = effectiveRpm;
    self->prevRpmTime.Set(currentTime);
    return effectiveRpm;
}

void MixEventsAndLayersInternal(VehicleSoundsInternalLayout *self,
                                int32_t *monoBuf,
                                int32_t nbSamples,
                                int32_t flags) {
    vox::VoxThread::GetCurThreadId();
    InterpolateVehicleStateInternal(self);
    vox::VoxThread::GetCurThreadId();

    int32_t dopplerQ14 = kFixedQ14One;
    const float dopplerFactor = ReadGlobalFloat(dword_20DDE84);
    if (dopplerFactor > 0.0f) {
        float relX = -self->emitterPos[0];
        float relY = -self->emitterPos[1];
        float relZ = -self->emitterPos[2];
        float listenerProj = 0.0f;
        if (self->isRelative3D == 0) {
            relX += self->listenerPos[0];
            relY += self->listenerPos[1];
            relZ += self->listenerPos[2];
            listenerProj = self->listenerVel[1] * relY + self->listenerVel[0] * relX + self->listenerVel[2] * relZ;
        }
        const float emitterProj = relY * self->emitterVel[1] + relX * self->emitterVel[0] + relZ * self->emitterVel[2];
        const float dist = static_cast<float>(std::sqrt(static_cast<double>(relY * relY + relX * relX + relZ * relZ)));
        const float speedTerm = dist * (ReadGlobalFloat(dword_20DDE88) / dopplerFactor);
        if (speedTerm - emitterProj > 0.0f) {
            const float ratio = ((emitterProj - std::fmin(listenerProj, speedTerm)) / (speedTerm - emitterProj)) + 1.0f;
            dopplerQ14 = static_cast<int32_t>(std::fmin(std::fmax(ratio, 0.001f), 2.9f) * kFixedQ14Scale);
        }
    }

    int32_t effectivePitchQ14 = (self->basePitchScaleQ14 * dopplerQ14) >> 14;
    if (effectivePitchQ14 == 0) {
        effectivePitchQ14 = 1;
    }
    self->effectivePitchQ14 = effectivePitchQ14;

    int32_t targetPlayState = self->targetPlayState;
    VSEventProcessParams eventParams{};
    eventParams.command = targetPlayState;
    eventParams.pitchQ14 = effectivePitchQ14;
    eventParams.monoBuf = monoBuf;
    eventParams.nbSamples = nbSamples;
    eventParams.flags = flags;
    std::memcpy(&eventParams.startLoopWord, &self->startEventLoopFlag, sizeof(uint32_t));
    eventParams.fadeInSamples = self->eventFadeInSamples;
    eventParams.fadeOutSamples = self->eventFadeOutSamples;

    for (VSListNodeBase *node = self->eventsList.next; node != &self->eventsList; node = node->next) {
        auto *eventObj = static_cast<VSEventLayout *>(static_cast<VSListNode *>(node)->value);
        if (eventObj->eventType == 2) {
            uint32_t outFade[3] = { static_cast<uint32_t>(self->triggerStartOnPlay), 0u, static_cast<uint32_t>(-1) };
            G4_VCALL<void>(eventObj, 16, &eventParams, outFade);
            if (static_cast<int32_t>(outFade[2]) > 0) {
                std::memcpy(&self->startEventLoopFlag, &outFade[0], sizeof(uint32_t));
                self->eventFadeInSamples = static_cast<int32_t>(outFade[1]);
                self->eventFadeOutSamples = static_cast<int32_t>(outFade[2]);
            }
        } else if (nbSamples > self->eventFadeOutSamples) {
            if (eventObj->eventType == 0) {
                uint32_t clutchArgs[3] = { self->clutchParam, 0u, 0u };
                G4_VCALL<void>(eventObj, 16, &eventParams, clutchArgs);
                const int32_t clutchResult = static_cast<int32_t>(clutchArgs[1]);
                if (clutchResult != 0) {
                    self->isExtrapolationDamping = 1;
                    self->clutchPositiveFlag = (clutchResult > 0) ? 1 : 0;
                }
            } else if (eventObj->eventType == 1) {
                uint32_t turboArgs[3] = { static_cast<uint32_t>(self->currentRpm), 0u, 0u };
                std::memcpy(&turboArgs[1], &self->smoothedLoad, sizeof(float));
                G4_VCALL<void>(eventObj, 16, &eventParams, turboArgs);
            }
        }
    }

    targetPlayState = self->targetPlayState;
    const int32_t fadeOutSamples = self->eventFadeOutSamples;
    if (nbSamples > fadeOutSamples) {
        const float load = self->smoothedLoad;
        const int32_t rpm = self->currentRpm;
        const int32_t pitchQ14 = self->effectivePitchQ14;
        float vibratoFactor = 1.0f;
        if (self->vibratoEnabled != 0) {
            self->vibratoPhase += self->vibratoPhaseStep;
            vibratoFactor = static_cast<float>(std::sin(static_cast<double>(self->vibratoPhase)) * self->vibratoDepth + 1.0);
        } else {
            self->vibratoPhase = 0.0f;
        }

        uint32_t startLoopWord = 0;
        std::memcpy(&startLoopWord, &self->startEventLoopFlag, sizeof(uint32_t));
        const int32_t fadeInSamples = self->eventFadeInSamples;
        const uint8_t startLoopByte = self->startEventLoopFlag;

        for (VSListNodeBase *layerNode = self->layersList.next;
             layerNode != &self->layersList;
             layerNode = layerNode->next) {
            auto *layer = static_cast<VSLayerLayout *>(static_cast<VSListNode *>(layerNode)->value);
            vox::VoxThread::GetCurThreadId();
            float pitchMul = 1.0f;
            float gainMul = layer->baseGain;

            for (VSListNodeBase *curveNode = layer->curvesList.next;
                 curveNode != &layer->curvesList;
                 curveNode = curveNode->next) {
                const auto *curve = static_cast<const VSCurveLayout *>(static_cast<VSListNode *>(curveNode)->value);
                if (curve->inputType != 0 && curve->inputType != 1) {
                    continue;
                }
                const float inputVal = (curve->inputType == 0) ? static_cast<float>(rpm) : load;
                if (curve->outputType == 0) {
                    gainMul *= EvaluateCurve(curve, inputVal);
                } else if (curve->outputType == 1) {
                    pitchMul *= EvaluateCurve(curve, inputVal);
                }
            }

            if (layer->applyVibrato != 0) {
                pitchMul *= vibratoFactor;
            }

            if (targetPlayState == 1 || layer->prevPlayState == 1) {
                VSLayerUpdateParams layerParams{};
                layerParams.command = targetPlayState;
                layerParams.rpm = rpm;
                layerParams.gainScale = gainMul;
                layerParams.monoBuf = monoBuf;
                layerParams.nbSamples = nbSamples;
                layerParams.flags = flags;
                layerParams.pitchQ14 = (pitchQ14 * static_cast<int32_t>(pitchMul * kFixedQ14Scale)) >> 14;
                layerParams.startLoopWord = (startLoopWord & 0xFFFFFF00u) | startLoopByte;
                layerParams.fadeInSamples = fadeInSamples;
                layerParams.fadeOutSamples = fadeOutSamples;

                for (VSListNodeBase *soundNode = layer->soundsList.next;
                     soundNode != &layer->soundsList;
                     soundNode = soundNode->next) {
                    void *soundObj = static_cast<VSListNode *>(soundNode)->value;
                    G4_VCALL<void>(soundObj, 12, &layerParams);
                }
            }
            layer->prevPlayState = targetPlayState;
        }
        targetPlayState = self->targetPlayState;
    }

    const int32_t remainingFadeOut = self->eventFadeOutSamples;
    if (remainingFadeOut >= 0) {
        self->eventFadeOutSamples = remainingFadeOut - nbSamples;
        if (self->eventFadeOutSamples < 0) {
            self->startEventLoopFlag = 1;
            self->eventFadeInSamples = 0;
            self->eventFadeOutSamples = -1;
            self->isStarting = 0;
        }
    }
    self->currentPlayState = targetPlayState;
}

int32_t SpatializeStereoSimpleInternal(VehicleSoundsInternalLayout *self,
                                       int32_t *stereoOut,
                                       int32_t nbSamples) {
    vox::VoxThread::GetCurThreadId();
    const int32_t masterVolQ14 = static_cast<int32_t>(self->volume * kFixedQ14Scale);
    vox::VoxThread::GetCurThreadId();
    const int32_t distAttenQ14 = ComputeDistanceAttenuationQ14(self);
    vox::VoxThread::GetCurThreadId();
    const int32_t coneAttenQ14 = ComputeConeAttenuationQ14(self);
    const int32_t combinedGainQ14 = (coneAttenQ14 * ((distAttenQ14 * masterVolQ14) >> 14)) >> 14;

    vox::VoxThread::GetCurThreadId();
    int32_t leftPanQ14 = kDefaultPanCenterQ14;
    int32_t rightPanQ14 = kDefaultPanCenterQ14;
    if (self->isRelative3D == 0) {
        const float dx = self->emitterPos[0] - self->listenerPos[0];
        const float dy = self->emitterPos[1] - self->listenerPos[1];
        const float dz = self->emitterPos[2] - self->listenerPos[2];
        const float dist = static_cast<float>(std::sqrt(static_cast<double>(dy * dy + dx * dx + dz * dz)));
        const float fwdX = self->listenerForward[0];
        const float fwdY = self->listenerForward[1];
        const float fwdZ = self->listenerForward[2];
        const float upX = self->listenerUp[0];
        const float upY = self->listenerUp[1];
        const float upZ = self->listenerUp[2];
        const float rightX = fwdY * upZ - upY * fwdZ;
        const float rightY = fwdZ * upX - upZ * fwdX;
        const float rightZ = fwdX * upY - upX * fwdY;
        const float rightLen = static_cast<float>(std::sqrt(static_cast<double>(
            rightY * rightY + rightX * rightX + rightZ * rightZ)));
        if (dist > 0.0f && rightLen > 0.0f) {
            const float panDot = (dy * rightY + dx * rightX + dz * rightZ) / rightLen / dist;
            const float rightGain = static_cast<float>(std::sqrt(static_cast<double>((panDot + 1.0f) * 0.5f)));
            const float leftGain = static_cast<float>(std::sqrt(static_cast<double>(1.0f - rightGain * rightGain)));
            leftPanQ14 = static_cast<int32_t>(leftGain * kFixedQ14Scale);
            rightPanQ14 = static_cast<int32_t>(rightGain * kFixedQ14Scale);
        }
    } else {
        const float dx = self->emitterPos[0];
        const float dy = self->emitterPos[1];
        const float dz = self->emitterPos[2];
        const float dist = static_cast<float>(std::sqrt(static_cast<double>(dy * dy + dx * dx + dz * dz)));
        if (dist > 0.0f) {
            const float rightGain = static_cast<float>(std::sqrt(static_cast<double>((dx / dist + 1.0f) * 0.5f)));
            const float leftGain = static_cast<float>(std::sqrt(static_cast<double>(1.0f - rightGain * rightGain)));
            leftPanQ14 = static_cast<int32_t>(leftGain * kFixedQ14Scale);
            rightPanQ14 = static_cast<int32_t>(rightGain * kFixedQ14Scale);
        }
    }

    const int32_t targetLeftQ14 = (leftPanQ14 * combinedGainQ14) >> 14;
    const int32_t targetRightQ14 = (rightPanQ14 * combinedGainQ14) >> 14;
    const int32_t prevLeftQ14 = self->prevLeftGainQ14;
    const int32_t prevRightQ14 = self->prevRightGainQ14;

    int32_t rampSamples = 0;
    if (prevLeftQ14 != targetLeftQ14 || prevRightQ14 != targetRightQ14) {
        rampSamples = std::min(nbSamples, self->gainRampLength);
    }

    int32_t *monoPtr = GetMonoMixBuffer();
    int32_t *outPtr = stereoOut;
    int32_t lastResult = leftPanQ14;

    if (self->rampInitialized != 0) {
        if (rampSamples > 0) {
            self->leftGainRamp.target = targetLeftQ14;
            self->leftGainRamp.duration = rampSamples;
            self->leftGainRamp.totalSamples = rampSamples;
            self->leftGainRamp.remainingSamples = rampSamples;
            const int64_t leftStep = (static_cast<int64_t>(targetLeftQ14 - prevLeftQ14) << 32) / rampSamples;
            self->leftGainRamp.SetStep(leftStep);

            self->rightGainRamp.target = targetRightQ14;
            self->rightGainRamp.duration = rampSamples;
            self->rightGainRamp.totalSamples = rampSamples;
            self->rightGainRamp.remainingSamples = rampSamples;
            const int64_t rightStep = (static_cast<int64_t>(targetRightQ14 - prevRightQ14) << 32) / rampSamples;
            self->rightGainRamp.SetStep(rightStep);

            // Original v1.8.2f behavior: starts the ramp accumulator at targetQ14 << 32.
            int64_t leftAccum = static_cast<int64_t>(targetLeftQ14) << 32;
            int64_t rightAccum = static_cast<int64_t>(targetRightQ14) << 32;
            for (int32_t i = 0; i < rampSamples; ++i) {
                leftAccum += leftStep;
                rightAccum += rightStep;
                self->leftGainRamp.SetAccum(leftAccum);
                self->rightGainRamp.SetAccum(rightAccum);
                const int32_t sample = *monoPtr++;
                outPtr[0] += (sample * static_cast<int32_t>(leftAccum >> 32)) >> 14;
                lastResult = (sample * static_cast<int32_t>(rightAccum >> 32)) >> 14;
                outPtr[1] += lastResult;
                outPtr += 2;
            }
        }
    } else {
        self->rampInitialized = 1;
        if (rampSamples > 0) {
            int64_t leftStep = self->leftGainRamp.GetStep();
            int64_t leftAccum = self->leftGainRamp.GetAccum();
            int64_t rightStep = self->rightGainRamp.GetStep();
            int64_t rightAccum = self->rightGainRamp.GetAccum();
            for (int32_t i = 0; i < rampSamples; ++i) {
                leftAccum += leftStep;
                rightAccum += rightStep;
                self->leftGainRamp.SetAccum(leftAccum);
                self->rightGainRamp.SetAccum(rightAccum);
                const int32_t sample = *monoPtr++;
                outPtr[0] += (sample * static_cast<int32_t>(leftAccum >> 32)) >> 14;
                lastResult = (sample * static_cast<int32_t>(rightAccum >> 32)) >> 14;
                outPtr[1] += lastResult;
                outPtr += 2;
            }
        }
    }

    if (targetLeftQ14 != 0 || targetRightQ14 != 0) {
        const int32_t steadySamples = nbSamples - rampSamples;
        for (int32_t i = 0; i < steadySamples; ++i) {
            const int32_t sample = monoPtr[i];
            outPtr[0] += (sample * targetLeftQ14) >> 14;
            outPtr[1] += (sample * targetRightQ14) >> 14;
            outPtr += 2;
        }
    }

    self->prevLeftGainQ14 = targetLeftQ14;
    self->prevRightGainQ14 = targetRightQ14;
    return lastResult;
}

int32_t SpatializeStereoHRTFInternal(VehicleSoundsInternalLayout *self,
                                     int32_t *stereoOut,
                                     int32_t nbSamples) {
    vox::VoxThread::GetCurThreadId();
    const int32_t masterVolQ14 = static_cast<int32_t>(self->volume * kFixedQ14Scale);
    vox::VoxThread::GetCurThreadId();
    const int32_t distAttenQ14 = ComputeDistanceAttenuationQ14(self);
    vox::VoxThread::GetCurThreadId();
    const int32_t coneAttenQ14 = ComputeConeAttenuationQ14(self);
    const float combinedGain = static_cast<float>((coneAttenQ14 * ((distAttenQ14 * masterVolQ14) >> 14)) >> 14);

    float azimuth = 0.0f;
    float elevation = 0.0f;
    float frontBack = 0.0f;
    sub_B829E0(static_cast<int>(reinterpret_cast<uintptr_t>(self)), &azimuth, &elevation, &frontBack);

    const float panParam = ReadGlobalFloat(dword_20C1AA0);
    const int32_t targetRightQ14 = static_cast<int32_t>(
        static_cast<float>(std::sqrt(static_cast<double>((panParam - 0.5f) * azimuth + 0.5f))) * combinedGain);
    const int32_t targetLeftQ14 = static_cast<int32_t>(
        static_cast<float>(std::sqrt(static_cast<double>((0.5f - panParam) * azimuth + 0.5f))) * combinedGain);

    const float driverRate = static_cast<float>(static_cast<int32_t>(vox::MinibusDataGeneratorInterface::s_driverSampleRate));
    const float itdScaleMs = (frontBack < 0.0f) ? ReadGlobalFloat(dword_20C1AA4) : ReadGlobalFloat(dword_20C1AA8);
    const float itdSamples = std::fmax(std::fmin((0.001f * itdScaleMs * driverRate) * azimuth, 120.0f), -120.0f);
    double itdRounded = 0.0;
    if (itdSamples < 0.0f) {
        itdRounded = static_cast<double>(-itdSamples) + 0.5;
        self->itdLeadChannel = 0;
    } else {
        itdRounded = static_cast<double>(itdSamples) + 0.5;
        self->itdLeadChannel = 1;
    }
    self->itdReadPos = (static_cast<uint8_t>(self->itdWritePos) - static_cast<uint8_t>(static_cast<int32_t>(itdRounded))) & 0x7Fu;

    float frontCurveA = 0.0f;
    float frontCurveB = 0.0f;
    float frontCurveGain = 0.0f;
    if (frontBack > 0.4f) {
        frontCurveB = 0.0f;
        frontCurveGain = 0.0f;
        frontCurveA = 0.0f;
    } else if (frontBack < -0.4f) {
        frontCurveGain = 0.5f;
        frontCurveB = -2.0f;
        frontCurveA = 2.0f;
    } else {
        const float scaled = 2.5f * frontBack;
        const float shaped = (1.5f - (scaled * scaled) * 0.5f) * scaled;
        frontCurveA = 1.0f - shaped;
        frontCurveGain = frontCurveA * 0.25f;
        frontCurveB = shaped - 1.0f;
    }

    float leftNotchWeight = 0.0f;
    float rightNotchWeight = 0.0f;
    float leftBandWeight = 0.0f;
    float rightBandWeight = 0.0f;
    if (azimuth > 0.4f) {
        leftNotchWeight = 0.0f;
        rightNotchWeight = frontCurveGain * 2.0f;
        rightBandWeight = rightNotchWeight - 1.0f;
        leftBandWeight = -1.0f;
    } else if (azimuth < -0.4f) {
        leftNotchWeight = frontCurveGain * 2.0f;
        rightNotchWeight = 0.0f;
        leftBandWeight = leftNotchWeight - 1.0f;
        rightBandWeight = -1.0f;
    } else {
        const float scaled = 2.5f * azimuth;
        const float shaped = scaled * (1.5f - (scaled * scaled) * 0.5f);
        leftNotchWeight = (1.0f - shaped) * frontCurveGain;
        rightNotchWeight = frontCurveGain * (shaped + 1.0f);
        leftBandWeight = leftNotchWeight - 1.0f;
        rightBandWeight = rightNotchWeight - 1.0f;
    }

    const float notchCenterHz = ((0.996f * elevation) - (0.087f * frontBack)) * 3200.0f + 8280.0f;
    const float frontHalf = (frontBack + 1.0f) * 0.5f;
    const float notchSpreadHz = (((frontHalf + 1.0f) * frontHalf) + 1.0f) * (azimuth * 1000.0f);

    vox::VoxThread::GetCurThreadId();
    const float distNorm = std::fmin(static_cast<float>(ComputeDistanceAttenuationQ14(self)) * kInvFixedQ14, 1.0f);

    const float notchGainMaster = ReadGlobalFloat(dword_20C1AAC);
    const float notchGainSide = ReadGlobalFloat(dword_20C1AB0);
    const float notchGainFront = ReadGlobalFloat(dword_20C1AB4);
    const float notchGainDist = ReadGlobalFloat(dword_20C1AB8);
    const float notchQMaster = ReadGlobalFloat(dword_20C1ABC);
    const float notchQSide = ReadGlobalFloat(dword_20C1AC0);
    const float notchQFront = ReadGlobalFloat(dword_20C1AC4);
    const float notchQDist = ReadGlobalFloat(dword_20C1AC8);

    const float baseNotchGain = (notchGainFront * 0.5f) * frontCurveB - 1.0f;
    const float baseNotchQ = (notchQFront * 0.5f) * frontCurveA + 1.0f;

    vox::VoxFilter::setNotch(
        reinterpret_cast<vox::VoxThread::Self *>(&self->leftNotchFilter),
        notchCenterHz - notchSpreadHz,
        ((baseNotchGain - (leftNotchWeight * notchGainSide)) + (notchGainDist * distNorm)) * notchGainMaster,
        ((baseNotchQ + (notchQSide * leftNotchWeight)) - (notchQDist * distNorm)) * notchQMaster,
        driverRate);
    vox::VoxFilter::setNotch(
        reinterpret_cast<vox::VoxThread::Self *>(&self->rightNotchFilter),
        notchCenterHz + notchSpreadHz,
        ((baseNotchGain - (rightNotchWeight * notchGainSide)) + (notchGainDist * distNorm)) * notchGainMaster,
        ((baseNotchQ + (rightNotchWeight * notchQSide)) - (notchQDist * distNorm)) * notchQMaster,
        driverRate);

    const float bpFreqFar = ReadGlobalFloat(dword_20C1ACC);
    const float bpFreqNear = ReadGlobalFloat(dword_20C1AD0);
    const float bpExp = ReadGlobalFloat(dword_20C1AD4);
    const float bpSide = ReadGlobalFloat(dword_20C1AD8);
    const float bpFront = ReadGlobalFloat(dword_20C1ADC);
    const float bpQ = ReadGlobalFloat(dword_20C1AE0);

    const float frontTerm = (bpFront * 0.5f) * frontCurveB + 1.0f;
    const float leftBpFactor = static_cast<float>(std::pow(
        static_cast<double>(1.0f - (((bpSide * 0.5f) * leftBandWeight + 1.0f) * frontTerm) * distNorm),
        static_cast<double>(bpExp)));
    vox::VoxFilter::setDistanceBandpass(
        reinterpret_cast<vox::VoxThread::Self *>(&self->leftBandpassFilter),
        bpFreqNear * (1.0f - leftBpFactor) + bpFreqFar * leftBpFactor,
        bpQ,
        driverRate);

    const float rightBpFactor = static_cast<float>(std::pow(
        static_cast<double>(1.0f - (((bpSide * 0.5f) * rightBandWeight + 1.0f) * frontTerm) * distNorm),
        static_cast<double>(bpExp)));
    vox::VoxFilter::setDistanceBandpass(
        reinterpret_cast<vox::VoxThread::Self *>(&self->rightBandpassFilter),
        bpFreqNear * (1.0f - rightBpFactor) + bpFreqFar * rightBpFactor,
        bpQ,
        driverRate);

    int32_t curLeftQ14 = self->prevLeftGainQ14;
    int32_t curRightQ14 = self->prevRightGainQ14;
    int32_t chunkLen = 0;
    if (curLeftQ14 != targetLeftQ14 || curRightQ14 != targetRightQ14) {
        chunkLen = std::min(nbSamples, self->gainRampLength);
    }

    if (self->rampInitialized != 0) {
        if (chunkLen <= 0) {
            chunkLen = self->leftGainRamp.remainingSamples;
        } else {
            self->leftGainRamp.target = targetLeftQ14;
            self->leftGainRamp.duration = chunkLen;
            self->leftGainRamp.totalSamples = chunkLen;
            self->leftGainRamp.remainingSamples = chunkLen;
            self->leftGainRamp.SetStep((static_cast<int64_t>(targetLeftQ14 - curLeftQ14) << 32) / chunkLen);
            self->leftGainRamp.SetAccum(static_cast<int64_t>(targetLeftQ14) << 32);

            self->rightGainRamp.target = targetRightQ14;
            self->rightGainRamp.duration = chunkLen;
            self->rightGainRamp.totalSamples = chunkLen;
            self->rightGainRamp.remainingSamples = chunkLen;
            self->rightGainRamp.SetStep((static_cast<int64_t>(targetRightQ14 - curRightQ14) << 32) / chunkLen);
            self->rightGainRamp.SetAccum(static_cast<int64_t>(targetRightQ14) << 32);
        }
    } else {
        self->rampInitialized = 1;
        curLeftQ14 = targetLeftQ14;
        curRightQ14 = targetRightQ14;
        chunkLen = self->leftGainRamp.remainingSamples;
    }

    int32_t *monoPtr = GetMonoMixBuffer();
    int32_t *outPtr = stereoOut;
    const int32_t tailSamples = nbSamples - chunkLen;
    int32_t loopCount = (chunkLen > 0) ? chunkLen : std::max(0, tailSamples);
    int32_t lastRemaining = 0;

    for (;;) {
        vox::VoxThread::GetCurThreadId();
        const int32_t lnB0 = static_cast<int32_t>(self->leftNotchFilter.b0 * kFixedQ14Scale);
        const int32_t lnB1 = static_cast<int32_t>(self->leftNotchFilter.b1 * kFixedQ14Scale);
        const int32_t lnB2 = static_cast<int32_t>(self->leftNotchFilter.b2 * kFixedQ14Scale);
        const int32_t lnA1 = static_cast<int32_t>(self->leftNotchFilter.a1 * 65536.0f);
        const int32_t lnA2 = static_cast<int32_t>(self->leftNotchFilter.a2 * 65536.0f);
        int32_t lnX1 = static_cast<int32_t>(self->leftNotchFilter.x1);
        int32_t lnX2 = static_cast<int32_t>(self->leftNotchFilter.x2);
        int32_t lnY1 = static_cast<int32_t>(self->leftNotchFilter.y1 * 0.25f);
        int32_t lnY2 = static_cast<int32_t>(self->leftNotchFilter.y2 * 0.25f);
        uint32_t lnDither = self->leftNotchFilter.dither;

        const int32_t rnB0 = static_cast<int32_t>(self->rightNotchFilter.b0 * kFixedQ14Scale);
        const int32_t rnB1 = static_cast<int32_t>(self->rightNotchFilter.b1 * kFixedQ14Scale);
        const int32_t rnB2 = static_cast<int32_t>(self->rightNotchFilter.b2 * kFixedQ14Scale);
        const int32_t rnA1 = static_cast<int32_t>(self->rightNotchFilter.a1 * 65536.0f);
        const int32_t rnA2 = static_cast<int32_t>(self->rightNotchFilter.a2 * 65536.0f);
        int32_t rnX1 = static_cast<int32_t>(self->rightNotchFilter.x1);
        int32_t rnX2 = static_cast<int32_t>(self->rightNotchFilter.x2);
        int32_t rnY1 = static_cast<int32_t>(self->rightNotchFilter.y1 * 0.25f);
        int32_t rnY2 = static_cast<int32_t>(self->rightNotchFilter.y2 * 0.25f);
        uint32_t rnDither = self->rightNotchFilter.dither;

        const int32_t lbB0 = static_cast<int32_t>(self->leftBandpassFilter.b0 * 65536.0f);
        const int32_t lbB1 = static_cast<int32_t>(self->leftBandpassFilter.b1 * 65536.0f);
        const int32_t lbB2 = static_cast<int32_t>(self->leftBandpassFilter.b2 * 65536.0f);
        const int32_t lbA1 = static_cast<int32_t>(self->leftBandpassFilter.a1 * 65536.0f);
        const int32_t lbA2 = static_cast<int32_t>(self->leftBandpassFilter.a2 * 65536.0f);
        int32_t lbX1 = static_cast<int32_t>(self->leftBandpassFilter.x1 * 0.25f);
        int32_t lbX2 = static_cast<int32_t>(self->leftBandpassFilter.x2 * 0.25f);
        int32_t lbY1 = static_cast<int32_t>(self->leftBandpassFilter.y1 * 0.25f);
        int32_t lbY2 = static_cast<int32_t>(self->leftBandpassFilter.y2 * 0.25f);
        uint32_t lbDither = self->leftBandpassFilter.dither;

        const int32_t rbB0 = static_cast<int32_t>(self->rightBandpassFilter.b0 * 65536.0f);
        const int32_t rbB1 = static_cast<int32_t>(self->rightBandpassFilter.b1 * 65536.0f);
        const int32_t rbB2 = static_cast<int32_t>(self->rightBandpassFilter.b2 * 65536.0f);
        const int32_t rbA1 = static_cast<int32_t>(self->rightBandpassFilter.a1 * 65536.0f);
        const int32_t rbA2 = static_cast<int32_t>(self->rightBandpassFilter.a2 * 65536.0f);
        int32_t rbX1 = static_cast<int32_t>(self->rightBandpassFilter.x1 * 0.25f);
        int32_t rbX2 = static_cast<int32_t>(self->rightBandpassFilter.x2 * 0.25f);
        int32_t rbY1 = static_cast<int32_t>(self->rightBandpassFilter.y1 * 0.25f);
        int32_t rbY2 = static_cast<int32_t>(self->rightBandpassFilter.y2 * 0.25f);
        uint32_t rbDither = self->rightBandpassFilter.dither;

        for (int32_t n = 0; n < loopCount; ++n) {
            const int64_t nextLeftAccum = self->leftGainRamp.GetStep() + self->leftGainRamp.GetAccum();
            self->leftGainRamp.SetAccum(nextLeftAccum);
            curLeftQ14 = static_cast<int32_t>(nextLeftAccum >> 32);

            const int64_t nextRightAccum = self->rightGainRamp.GetStep() + self->rightGainRamp.GetAccum();
            self->rightGainRamp.SetAccum(nextRightAccum);
            curRightQ14 = static_cast<int32_t>(nextRightAccum >> 32);

            const int32_t directSample = *monoPtr++;
            const uint32_t writePos = self->itdWritePos;
            self->itdDelayLine[writePos] = directSample;
            self->itdWritePos = (writePos + 1u) & 0x7Fu;

            const uint32_t readPos = self->itdReadPos;
            const int32_t delayedSample = self->itdDelayLine[readPos];
            self->itdReadPos = (readPos + 1u) & 0x7Fu;

            int32_t leftIn = delayedSample;
            int32_t rightIn = directSample;
            if (self->itdLeadChannel == 0) {
                leftIn = directSample;
                rightIn = delayedSample;
            }

            const int32_t lnAcc = static_cast<int32_t>(lnDither) + leftIn * lnB0 + lnB1 * lnX1 + lnB2 * lnX2 + lnA1 * lnY1 + lnA2 * lnY2;
            lnDither = static_cast<uint16_t>(lnAcc);
            const int32_t lnOut = lnAcc >> 16;

            const int32_t rnAcc = static_cast<int32_t>(rnDither) + rnA2 * rnY2 + rnB0 * rightIn + rnB1 * rnX1 + rnA1 * rnY1 + rnB2 * rnX2;
            rnDither = static_cast<uint16_t>(rnAcc);
            const int32_t rnOut = rnAcc >> 16;

            const int32_t lbAcc = static_cast<int32_t>(lbDither) + lbY2 * lbA2 + lbY1 * lbA1 + lbX2 * lbB2 + lbB0 * lnOut + lbX1 * lbB1;
            lbDither = static_cast<uint16_t>(lbAcc);
            const int32_t lbOut = lbAcc >> 16;

            const int32_t rbAcc = static_cast<int32_t>(rbDither) + rbA2 * rbY2 + (rbB0 * rnOut + rbB1 * rbX1) + rbB2 * rbX2 + rbA1 * rbY1;
            rbDither = static_cast<uint16_t>(rbAcc);
            const int32_t rbOut = rbAcc >> 16;

            outPtr[0] += (lbOut * curLeftQ14) >> 12;
            outPtr[1] += (rbOut * curRightQ14) >> 12;
            outPtr += 2;

            lnX2 = lnX1;
            lnX1 = leftIn;
            lnY2 = lnY1;
            lnY1 = lnOut;

            rnX2 = rnX1;
            rnX1 = rightIn;
            rnY2 = rnY1;
            rnY1 = rnOut;

            lbX2 = lbX1;
            lbX1 = lnOut;
            lbY2 = lbY1;
            lbY1 = lbOut;

            rbX2 = rbX1;
            rbX1 = rnOut;
            rbY2 = rbY1;
            rbY1 = rbOut;
        }

        self->leftNotchFilter.x1 = static_cast<float>(lnX1);
        self->leftNotchFilter.x2 = static_cast<float>(lnX2);
        self->leftNotchFilter.y1 = static_cast<float>(lnY1) * 4.0f;
        self->leftNotchFilter.y2 = static_cast<float>(lnY2) * 4.0f;
        self->leftNotchFilter.dither = lnDither;

        self->rightNotchFilter.x1 = static_cast<float>(rnX1);
        self->rightNotchFilter.x2 = static_cast<float>(rnX2);
        self->rightNotchFilter.y1 = static_cast<float>(rnY1) * 4.0f;
        self->rightNotchFilter.y2 = static_cast<float>(rnY2) * 4.0f;
        self->rightNotchFilter.dither = rnDither;

        self->leftBandpassFilter.x1 = static_cast<float>(lbX1) * 4.0f;
        self->leftBandpassFilter.x2 = static_cast<float>(lbX2) * 4.0f;
        self->leftBandpassFilter.y1 = static_cast<float>(lbY1) * 4.0f;
        self->leftBandpassFilter.y2 = static_cast<float>(lbY2) * 4.0f;
        self->leftBandpassFilter.dither = lbDither;

        self->rightBandpassFilter.x1 = static_cast<float>(rbX1) * 4.0f;
        self->rightBandpassFilter.x2 = static_cast<float>(rbX2) * 4.0f;
        self->rightBandpassFilter.y1 = static_cast<float>(rbY1) * 4.0f;
        self->rightBandpassFilter.y2 = static_cast<float>(rbY2) * 4.0f;
        self->rightBandpassFilter.dither = rbDither;

        lastRemaining = self->leftGainRamp.remainingSamples;
        if (lastRemaining <= 0) {
            break;
        }
        self->leftGainRamp.remainingSamples = 0;
        self->leftGainRamp.SetStep(0);
        self->leftGainRamp.SetAccum(static_cast<int64_t>(targetLeftQ14) << 32);
        self->rightGainRamp.remainingSamples = 0;
        self->rightGainRamp.SetStep(0);
        self->rightGainRamp.SetAccum(static_cast<int64_t>(targetRightQ14) << 32);
        loopCount = std::max(0, tailSamples);
    }

    self->prevLeftGainQ14 = curLeftQ14;
    self->prevRightGainQ14 = curRightQ14;
    return lastRemaining;
}

void FlushPendingSoundsOnManager(VSStreamingManagerLayout *mgr) {
    vox::VoxThread::GetCurThreadId();
    LockMutex(&mgr->listsMutex);

    for (VSListNodeBase *node = mgr->registerQueue.next; node != &mgr->registerQueue; node = node->next) {
        ListPushFront(mgr->activeSounds, static_cast<VSListNode *>(node)->value);
    }
    ListClearNodes(mgr->registerQueue);

    for (VSListNodeBase *wakeNode = mgr->wakeQueue.next; wakeNode != &mgr->wakeQueue; wakeNode = wakeNode->next) {
        void *targetSound = static_cast<VSListNode *>(wakeNode)->value;
        for (VSListNodeBase *idleNode = mgr->idleSounds.next; idleNode != &mgr->idleSounds; idleNode = idleNode->next) {
            if (static_cast<VSListNode *>(idleNode)->value == targetSound) {
                ListUnhook(idleNode);
                VoxFreeInternal(idleNode);
                ListPushBack(mgr->activeSounds, targetSound);
                break;
            }
        }
    }
    ListClearNodes(mgr->wakeQueue);
    UnlockMutex(&mgr->listsMutex);
}

bool HasPendingWorkOnManager(VSStreamingManagerLayout *mgr) {
    vox::VoxThread::GetCurThreadId();
    LockMutex(&mgr->listsMutex);
    const bool hasWork = !mgr->idleSounds.IsEmpty()
        || !mgr->activeSounds.IsEmpty()
        || !mgr->registerQueue.IsEmpty()
        || !mgr->wakeQueue.IsEmpty();
    UnlockMutex(&mgr->listsMutex);
    return hasWork;
}

void FlushPendingDeletesOnManager(VSStreamingManagerLayout *mgr) {
    vox::VoxThread::GetCurThreadId();
    LockMutex(&mgr->listsMutex);

    for (VSListNodeBase *delNode = mgr->deleteSoundQueue.next;
         delNode != &mgr->deleteSoundQueue;
         delNode = delNode->next) {
        void *soundToDelete = static_cast<VSListNode *>(delNode)->value;
        VSListNodeBase *foundNode = nullptr;

        for (VSListNodeBase *n = mgr->idleSounds.next; n != &mgr->idleSounds; n = n->next) {
            if (static_cast<VSListNode *>(n)->value == soundToDelete) {
                foundNode = n;
                break;
            }
        }
        if (foundNode == nullptr) {
            for (VSListNodeBase *n = mgr->activeSounds.next; n != &mgr->activeSounds; n = n->next) {
                if (static_cast<VSListNode *>(n)->value == soundToDelete) {
                    foundNode = n;
                    break;
                }
            }
        }

        if (foundNode != nullptr) {
            if (soundToDelete != nullptr) {
                G4_VCALL<void>(soundToDelete, 0);
                VoxFreeInternal(soundToDelete);
            }
            ListUnhook(foundNode);
            VoxFreeInternal(foundNode);
        }
    }
    ListClearNodes(mgr->deleteSoundQueue);
    UnlockMutex(&mgr->listsMutex);
}

void GarbageCollectStreamsOnManager(VSStreamingManagerLayout *mgr, bool forceAll) {
    vox::VoxThread::GetCurThreadId();
    LockMutex(&mgr->listsMutex);

    uint32_t pendingCount = 0;
    for (VSListNodeBase *n = mgr->deleteStreamQueue.next; n != &mgr->deleteStreamQueue; n = n->next) {
        ++pendingCount;
    }

    uint32_t budget = pendingCount;
    if (!forceAll) {
        if (mgr->maxCachedStreams >= pendingCount) {
            budget = (pendingCount != 0) ? 1u : 0u;
        } else {
            budget = pendingCount - mgr->maxCachedStreams;
        }
    }

    VSListNodeBase *cur = mgr->deleteStreamQueue.next;
    while (cur != &mgr->deleteStreamQueue && budget != 0) {
        VSListNodeBase *nextNode = cur->next;
        void *streamPtr = static_cast<VSListNode *>(cur)->value;

        bool stillReferenced = false;
        for (VSListNodeBase *n = mgr->idleSounds.next; n != &mgr->idleSounds && !stillReferenced; n = n->next) {
            auto *sound = static_cast<VSSoundLayout *>(static_cast<VSListNode *>(n)->value);
            if (sound->stream == streamPtr) {
                stillReferenced = true;
            }
        }
        for (VSListNodeBase *n = mgr->activeSounds.next; n != &mgr->activeSounds && !stillReferenced; n = n->next) {
            auto *sound = static_cast<VSSoundLayout *>(static_cast<VSListNode *>(n)->value);
            if (sound->stream == streamPtr) {
                stillReferenced = true;
            }
        }

        if (!stillReferenced) {
            if (streamPtr != nullptr) {
                G4_VCALL<void>(streamPtr, 0);
                VoxFreeInternal(streamPtr);
            }
            ListUnhook(cur);
            VoxFreeInternal(cur);
            --budget;
        }
        cur = nextNode;
    }

    UnlockMutex(&mgr->listsMutex);
}

void StartDecodingThreadOnManager(VSStreamingManagerLayout *mgr) {
    vox::VoxThread::GetCurThreadId();
    LockMutex(&mgr->threadMutex);
    if (mgr->activeThread == nullptr) {
        void *threadMem = AllocVox(0x60u, kVehicleSoundsSrcPath, "StartDecodingThread", 6436);
        vox::VoxThread::Construct(
            reinterpret_cast<vox::VoxThread::Self *>(threadMem),
            StreamingThreadEntry,
            mgr,
            nullptr,
            const_cast<char *>(kDecodingThreadName));
        mgr->activeThread = threadMem;
        if (threadMem != nullptr) {
            mgr->isRunning = 1;
        }
    }
    UnlockMutex(&mgr->threadMutex);
}

void StopDecodingThreadOnManager(VSStreamingManagerLayout *mgr) {
    vox::VoxThread::GetCurThreadId();
    LockMutex(&mgr->threadMutex);
    void *threadPtr = mgr->activeThread;
    mgr->isRunning = 0;
    mgr->stoppingThread = threadPtr;
    mgr->activeThread = nullptr;
    vox::VoxThread::StopAsync(reinterpret_cast<pthread_mutex_t **>(threadPtr));
    UnlockMutex(&mgr->threadMutex);
}

void RegisterSoundOnManager(VSStreamingManagerLayout *mgr, VSSoundLayout *sound) {
    vox::VoxThread::GetCurThreadId();
    LockMutex(&mgr->threadMutex);
    if (mgr->stoppingThread != nullptr
        && vox::VoxThread::IsTerminated(reinterpret_cast<vox::VoxThread::Self *>(mgr->stoppingThread)) != 0) {
        DestroyAndFreeThread(mgr->stoppingThread);
    }
    UnlockMutex(&mgr->threadMutex);

    if (sound == nullptr) {
        return;
    }

    LockMutex(&mgr->listsMutex);
    ListPushBack(mgr->registerQueue, sound);
    UnlockMutex(&mgr->listsMutex);
    StartDecodingThreadOnManager(mgr);
}

void WakeSoundOnManager(VSStreamingManagerLayout *mgr, VSSoundLayout *sound) {
    vox::VoxThread::GetCurThreadId();
    if (sound == nullptr) {
        return;
    }
    LockMutex(&mgr->listsMutex);
    ListPushBack(mgr->wakeQueue, sound);
    UnlockMutex(&mgr->listsMutex);
}

void DestroyStreamingManagerInternal(VSStreamingManagerLayout *mgr) {
    vox::VoxThread::GetCurThreadId();
    mgr->isRunning = 0;
    DestroyAndFreeThread(mgr->stoppingThread);
    DestroyAndFreeThread(mgr->activeThread);

    if (!mgr->deleteSoundQueue.IsEmpty()) {
        FlushPendingDeletesOnManager(mgr);
    }
    if (!mgr->deleteStreamQueue.IsEmpty()) {
        GarbageCollectStreamsOnManager(mgr, true);
    }

    DestroyMutex(&mgr->listsMutex);
    DestroyMutex(&mgr->threadMutex);

    ListFreeNodesWithoutReset(mgr->deleteStreamQueue);
    ListFreeNodesWithoutReset(mgr->deleteSoundQueue);
    ListFreeNodesWithoutReset(mgr->registerQueue);
    ListFreeNodesWithoutReset(mgr->wakeQueue);
    ListFreeNodesWithoutReset(mgr->idleSounds);
    ListFreeNodesWithoutReset(mgr->activeSounds);
}

void RunStreamingThreadLoop(VSStreamingManagerLayout *mgr) {
    vox::VoxThread::GetCurThreadId();
    while (mgr->isRunning != 0) {
        FlushPendingSoundsOnManager(mgr);
        FlushPendingDeletesOnManager(mgr);
        GarbageCollectStreamsOnManager(mgr, mgr->idleStartTime.Get() > 0.0);

        if (HasPendingWorkOnManager(mgr)) {
            VSListNodeBase *node = mgr->activeSounds.next;
            while (node != &mgr->activeSounds) {
                auto *sound = static_cast<VSSoundLayout *>(static_cast<VSListNode *>(node)->value);
                vox::VoxThread::GetCurThreadId();
                LockMutex(&sound->soundMutex);

                bool keepActive = false;
                if (sound->decoder != nullptr) {
                    LockMutex(&sound->bufferMutex);
                    const uint8_t needsRefill = sound->buffersBegin[sound->writeBufferIndex].needsRefill;
                    UnlockMutex(&sound->bufferMutex);

                    if (needsRefill != 0) {
                        VSBufferSlot *slot = &sound->buffersBegin[sound->writeBufferIndex];
                        int32_t bytesToDecode = slot->capacityBytes;
                        if (sound->isStreaming == 0) {
                            const int32_t decoderType = G4_VCALL<int32_t>(sound->decoder, 24);
                            if (decoderType != 4
                                && sound->decodedSamplePos + (bytesToDecode / 2) >= sound->totalSampleCount) {
                                sound->eofBufferIndex = sound->writeBufferIndex;
                                bytesToDecode = 2 * (sound->totalSampleCount - sound->decodedSamplePos);
                                slot = &sound->buffersBegin[sound->writeBufferIndex];
                            }
                        }

                        slot->decodedBytes = G4_VCALL<int32_t>(sound->decoderCursor, 16, slot->data, bytesToDecode);
                        sound->decodedSamplePos += slot->decodedBytes / 2;
                        if (sound->decodedSamplePos == sound->totalSampleCount) {
                            sound->decodedSamplePos = 0;
                        }
                        slot->readCursor = 0;
                        slot->subSampleFrac = 0;

                        LockMutex(&sound->bufferMutex);
                        slot->needsRefill = 0;
                        const int32_t nextIdx = (sound->writeBufferIndex + 1) % sound->bufferCount;
                        sound->writeBufferIndex = nextIdx;
                        keepActive = (sound->playState == 1) || (sound->buffersBegin[nextIdx].needsRefill != 0);
                        UnlockMutex(&sound->bufferMutex);
                    } else {
                        keepActive = (sound->playState == 1);
                    }
                }

                UnlockMutex(&sound->soundMutex);

                VSListNodeBase *nextNode = node->next;
                if (!keepActive) {
                    ListPushBack(mgr->idleSounds, sound);
                    ListUnhook(node);
                    VoxFreeInternal(node);
                }
                node = nextNode;
            }
        } else {
            const double now = static_cast<double>(GetTime());
            const double idleStart = mgr->idleStartTime.Get();
            const double invalidSentinel = mgr->invalidTimeSentinel.Get();
            if (idleStart == invalidSentinel) {
                mgr->idleStartTime.Set(now);
            } else if ((now - idleStart) > mgr->idleShutdownTimeoutSec.Get()) {
                StopDecodingThreadOnManager(mgr);
                mgr->idleStartTime.Set(invalidSentinel);
            }
        }

        if (mgr->isRunning == 0) {
            return;
        }
        vox::VoxThread::Sleep(
            reinterpret_cast<vox::VoxThread::Self *>(static_cast<uintptr_t>(mgr->sleepIntervalMs)));
    }
}

// Binary VA: 0xb924a0
void StreamingThreadEntry(void *managerArg, void * /*unusedArg*/) {
    vox::VoxThread::GetCurThreadId();
    vox::VoxThread::GetCurThreadId();
    RunStreamingThreadLoop(static_cast<VSStreamingManagerLayout *>(managerArg));
}

void ShutdownVehicleSoundsAudioSystem() {
    vox::VoxThread::GetCurThreadId();
    if (dword_20DDE64 != 0) {
        VoxFreeInternal(reinterpret_cast<void *>(static_cast<uintptr_t>(dword_20DDE64)));
        dword_20DDE64 = 0;
        dword_20DDE60 = 0;
    }

    if (GetOrCreateStreamingManager() != nullptr) {
        vox::VoxThread::GetCurThreadId();
        VSStreamingManagerLayout *mgr = GetStreamingManagerGlobal();
        if (mgr != nullptr) {
            DestroyStreamingManagerInternal(mgr);
            VoxFreeInternal(mgr);
        }
        SetStreamingManagerGlobal(nullptr);
    }

    vox::VoxThread::GetCurThreadId();
    if (dword_20DDE74 != 0) {
        VoxFreeInternal(reinterpret_cast<void *>(static_cast<uintptr_t>(dword_20DDE74)));
        dword_20DDE74 = 0;
        dword_20DDE70 = 0;
    }

    if (vox::vs::VSBufferPool::GetInstance() != 0) {
        vox::vs::VSBufferPool::DestroyInstance();
    }
}

} // namespace

// ============================================================================
// Clean non-static vox::vs helpers (callable from TU20MiddlewareTypes.cpp)
// ============================================================================

namespace vox {
namespace vs {

// Binary VA: 0xb65fc0
uint32_t *VSLayerSound_Mix(const VSLayerSound *self, uint32_t *outMode, int32_t *outSamples) {
    const auto *sound = reinterpret_cast<const VSLayerSoundLayout *>(self);
    const int32_t frameUnits = static_cast<int32_t>(dword_20C1A70) + 1;
    float pitchRatio = 1.0f;
    if (sound->pitchFollowsRpm != 0) {
        pitchRatio = ((static_cast<float>(frameUnits) * 0.4272461f) + static_cast<float>(sound->maxRpm))
            / static_cast<float>(sound->refRpm);
    }

    const int32_t driverRate = static_cast<int32_t>(dword_20C1A80);
    const int32_t baseChunks = 2 * (driverRate * frameUnits / kFixedQ14One) + 2;
    const float rateRatio = static_cast<float>(sound->sampleRate) / static_cast<float>(driverRate);
    int32_t sampleCount = static_cast<int32_t>(
        (((rateRatio * sound->maxPitchFactor) * 2.4f) * static_cast<float>(baseChunks)) * pitchRatio) + 7;
    *outSamples = RoundUpOddToNextEven(sampleCount);
    *outMode = 3;
    return outMode;
}

// Binary VA: 0xb660b0
int32_t VSEventSound_Mix(VSEventSound *self, const void * /*unusedBuf*/, int32_t *outSamples) {
    auto *sound = reinterpret_cast<VSSoundLayout *>(self);
    const int32_t driverRate = static_cast<int32_t>(dword_20C1A80);
    float rateRatio = static_cast<float>(sound->sampleRate) / static_cast<float>(driverRate);
    if (sound->eventMode != 2) {
        rateRatio *= 2.4f;
    }

    const int32_t frameUnits = static_cast<int32_t>(dword_20C1A70) + 1;
    const int32_t baseChunks = 2 * (driverRate * frameUnits / kFixedQ14One) + 2;
    int32_t sampleCount = static_cast<int32_t>(static_cast<float>(baseChunks) * rateRatio) + 7;
    sampleCount = RoundUpOddToNextEven(sampleCount);
    *outSamples = sampleCount;
    sound->bufferCount = 3;
    return sampleCount;
}

// Binary VA: 0xb67450
int32_t VSSound_Reset(VSSound *self) {
    auto *sound = reinterpret_cast<VSSoundLayout *>(self);
    ResetSoundBuffersAndRamps(sound);
    return static_cast<int32_t>(reinterpret_cast<uintptr_t>(sound->decoderCursor));
}

// Binary VA: 0xb67640
int32_t VSEvent_Reset(VSEvent *self) {
    auto *eventObj = reinterpret_cast<VSEventLayout *>(self);
    vox::VoxThread::GetCurThreadId();
    int32_t lastResult = static_cast<int32_t>(reinterpret_cast<uintptr_t>(eventObj->sounds.begin));
    for (void **it = eventObj->sounds.begin; it != eventObj->sounds.end; ++it) {
        lastResult = G4_VCALL<int32_t>(*it, 8);
    }
    return lastResult;
}

// Binary VA: 0xb679f0
int32_t VSSound_Destroy(VSSound *self) {
    return DestroySoundCommon(reinterpret_cast<VSSoundLayout *>(self));
}

// Binary VA: 0xb68140
int32_t VSSimpleEvent_Process(VSSimpleEvent *self, int32_t *eventParamsRaw, int32_t *outFadeInfo) {
    auto *eventObj = reinterpret_cast<VSSimpleEventLayout *>(self);
    auto *params = reinterpret_cast<VSEventProcessParams *>(eventParamsRaw);

    vox::VoxThread::GetCurThreadId();
    if (eventObj->sounds.Size() == 0) {
        return static_cast<int32_t>(reinterpret_cast<uintptr_t>(eventObj->sounds.end));
    }

    auto *sound = static_cast<VSSoundLayout *>(eventObj->sounds.end[-1]);
    int32_t command = params->command;
    if (command == 1) {
        if (sound->isFinished != 0) {
            const uint8_t triggerStart = static_cast<uint8_t>(outFadeInfo[0] & 0xFF);
            if (triggerStart != 0 && (eventObj->lastCommand == 2 || eventObj->lastCommand == 0)) {
                eventObj->loopFlag = 0;
                outFadeInfo[1] = static_cast<int32_t>(static_cast<float>(params->flags) * 0.001f);
                outFadeInfo[2] = static_cast<int32_t>(static_cast<float>(params->flags) * (eventObj->fadeOutRatio - 0.001f));
                params->startLoopWord = static_cast<uint32_t>(outFadeInfo[0]);
                params->fadeInSamples = outFadeInfo[1];
                params->fadeOutSamples = outFadeInfo[2];
            } else {
                if (eventObj->prevTriggerState != 1) {
                    eventObj->lastCommand = command;
                    return command;
                }
                command = 0;
            }
        }
    } else if (eventObj->prevTriggerState != 1) {
        eventObj->lastCommand = command;
        return command;
    }

    VSEventUpdateParams updateParams{};
    updateParams.command = command;
    updateParams.gain = eventObj->gain;
    updateParams.loopFlag = eventObj->loopFlag;
    updateParams.monoBuf = params->monoBuf;
    updateParams.nbSamples = params->nbSamples;
    updateParams.flags = params->flags;
    updateParams.pitchQ14 = params->pitchQ14;
    updateParams.unused1C = static_cast<int32_t>(params->startLoopWord);
    updateParams.fadeInSamples = params->fadeInSamples;
    updateParams.fadeOutSamples = params->fadeOutSamples;
    G4_VCALL<void>(sound, 12, &updateParams);

    eventObj->loopFlag = 1;
    eventObj->prevTriggerState = command;
    eventObj->lastCommand = params->command;
    return params->command;
}

// Binary VA: 0xb6c6e0
int32_t VSTurboDumpEvent_Reset(VSTurboDumpEvent *self) {
    auto *eventObj = reinterpret_cast<VSTurboDumpEventLayout *>(self);
    int32_t lastResult = static_cast<int32_t>(vox::VoxThread::GetCurThreadId());
    for (void **it = eventObj->sounds.begin; it != eventObj->sounds.end; ++it) {
        lastResult = G4_VCALL<int32_t>(*it, 8);
    }
    eventObj->stateField50 = 0.0f;
    eventObj->stateField54 = 0.5f;
    eventObj->stateField58 = 0.0f;
    eventObj->activeState = 0;
    return lastResult;
}

// Binary VA: 0xb6c740
int32_t VSClutchEvent_Reset(VSClutchEvent *self) {
    auto *eventObj = reinterpret_cast<VSClutchEventLayout *>(self);
    vox::VoxThread::GetCurThreadId();
    for (void **it = eventObj->sounds.begin; it != eventObj->sounds.end; ++it) {
        G4_VCALL<void>(*it, 8);
    }

    eventObj->currentPoolState = eventObj->defaultPoolState;
    int32_t remaining = eventObj->usedCount;
    while (remaining != 0) {
        const uint32_t slotIdx = eventObj->usedIndices[eventObj->usedReadHead];
        eventObj->availableIndices[eventObj->availableCount] = slotIdx;
        ++eventObj->availableCount;
        eventObj->usedReadHead = (eventObj->usedReadHead + 1u) % eventObj->soundSlotCount;
        --eventObj->usedCount;
        remaining = eventObj->usedCount;
    }
    eventObj->activeFlag = 0;
    return remaining;
}

// Binary VA: 0xb6f9d0
int32_t VSEventSound_Reset(VSEventSound *self) {
    auto *sound = reinterpret_cast<VSSoundLayout *>(self);
    vox::VoxThread::GetCurThreadId();
    LockMutex(&sound->soundMutex);
    sound->isLooping = 0;
    ResetSoundBuffersAndRamps(sound);
    UnlockMutex(&sound->soundMutex);
    return 0;
}

// Binary VA: 0xb6fbe0
int32_t VSLayerSound_Reset(VSLayerSound *self) {
    auto *sound = reinterpret_cast<VSSoundLayout *>(self);
    vox::VoxThread::GetCurThreadId();
    LockMutex(&sound->soundMutex);
    ResetSoundBuffersAndRamps(sound);
    UnlockMutex(&sound->soundMutex);
    return 0;
}

// Binary VA: 0xb720c0 (D0)
void VSLayerSound_DeleteDestroy(VSLayerSound *self) {
    DestroySoundCommon(reinterpret_cast<VSSoundLayout *>(self));
    opDelete(self);
}

// Binary VA: 0xb72320 (D0)
void VSEventSound_DeleteDestroy(VSEventSound *self) {
    DestroySoundCommon(reinterpret_cast<VSSoundLayout *>(self));
    opDelete(self);
}

// Binary VA: 0xb72410 (D1)
int32_t VSEventSound_Destroy(VSEventSound *self) {
    return DestroySoundCommon(reinterpret_cast<VSSoundLayout *>(self));
}

// Binary VA: 0xb72500 (D1)
int32_t VSLayerSound_Destroy(VSLayerSound *self) {
    return DestroySoundCommon(reinterpret_cast<VSSoundLayout *>(self));
}

// Binary VA: 0xb725f0 (D0)
void VSSound_DeleteDestroy(VSSound *self) {
    DestroySoundCommon(reinterpret_cast<VSSoundLayout *>(self));
    opDelete(self);
}

// Binary VA: 0xb8dab0
int32_t VehicleSoundsInternal_GetData(VehicleSoundsInternal *selfObj, int *buf, int nbSamples, int flags) {
    auto *self = reinterpret_cast<VehicleSoundsInternalLayout *>(selfObj);
    vox::VoxThread::GetCurThreadId();
    LockMutex(&self->mutex);

    if (self->isReady == 0) {
        UnlockMutex(&self->mutex);
        return 0;
    }

    const uint32_t requiredBytes = static_cast<uint32_t>(4 * nbSamples);
    void *monoBuf = GetMonoMixBuffer();
    if (requiredBytes > dword_20DDE60) {
        if (monoBuf != nullptr) {
            VoxFreeInternal(monoBuf);
        }
        monoBuf = AllocVox(requiredBytes, kVehicleSoundsSrcPath, "GetData", 4982);
        dword_20DDE64 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(monoBuf)); // G4_PTR32
        if (monoBuf == nullptr) {
            dword_20DDE60 = 0;
        } else {
            dword_20DDE60 = requiredBytes;
        }
    }

    if (monoBuf != nullptr) {
        std::memset(monoBuf, 0, requiredBytes);
        if (self->hasActiveAudio != 0 && (self->targetPlayState == 1 || self->currentPlayState == 1)) {
            MixEventsAndLayersInternal(self, static_cast<int32_t *>(monoBuf), nbSamples, flags);
            const bool hasNonOriginPos = (self->isRelative3D == 0
                || self->emitterPos[0] != 0.0f
                || self->emitterPos[1] != 0.0f
                || self->emitterPos[2] != 0.0f);
            if (hasNonOriginPos && dword_20DDE8C != 0) {
                SpatializeStereoHRTFInternal(self, reinterpret_cast<int32_t *>(buf), nbSamples);
            } else {
                SpatializeStereoSimpleInternal(self, reinterpret_cast<int32_t *>(buf), nbSamples);
            }
        }
    }

    if (self->targetPlayState == 2 && self->currentPlayState == 2) {
        ResetAllInternal(self);
    }

    UnlockMutex(&self->mutex);
    return 0;
}

// Binary VA: 0xb8e9f0 (D1)
int32_t VSTurboDumpEvent_Destroy(VSTurboDumpEvent *self) {
    auto *eventObj = reinterpret_cast<VSTurboDumpEventLayout *>(self);
    eventObj->vptr = &off_206A938;
    vox::VoxThread::GetCurThreadId();

    if (eventObj->bufferA != nullptr) {
        VoxFreeInternal(eventObj->bufferA);
        eventObj->bufferA = nullptr;
    }
    if (eventObj->bufferB != nullptr) {
        VoxFreeInternal(eventObj->bufferB);
        eventObj->bufferB = nullptr;
    }

    for (VSListNodeBase *node = eventObj->curvesList.next; node != &eventObj->curvesList; node = node->next) {
        DestroyCurveAndFree(static_cast<VSCurveLayout *>(static_cast<VSListNode *>(node)->value));
    }
    ListClearNodes(eventObj->curvesList);

    VSStreamingManagerLayout *mgr = GetOrCreateStreamingManager();
    if (mgr != nullptr) {
        for (void **it = eventObj->sounds.begin; it != eventObj->sounds.end; ++it) {
            QueueSoundForDeletion(mgr, *it);
        }
        eventObj->sounds.end = eventObj->sounds.begin;
    }

    ListFreeNodesWithoutReset(eventObj->curvesList);
    eventObj->vptr = &off_206A8F8;
    if (eventObj->sounds.begin != nullptr) {
        return VoxFreeInternal(eventObj->sounds.begin);
    }
    return 0;
}

// Binary VA: 0xb8ec50 (D1)
void *VSClutchEvent_Destroy(VSClutchEvent *self) {
    auto *eventObj = reinterpret_cast<VSClutchEventLayout *>(self);
    eventObj->vptr = &off_206A918;
    vox::VoxThread::GetCurThreadId();

    VoxFreeInternal(eventObj->availableIndices);
    eventObj->availableIndices = nullptr;
    VoxFreeInternal(eventObj->usedIndices);
    eventObj->usedIndices = nullptr;
    if (eventObj->extraBuffer != nullptr) {
        VoxFreeInternal(eventObj->extraBuffer);
        eventObj->extraBuffer = nullptr;
    }

    VSStreamingManagerLayout *mgr = GetOrCreateStreamingManager();
    if (mgr != nullptr) {
        for (void **it = eventObj->sounds.begin; it != eventObj->sounds.end; ++it) {
            QueueSoundForDeletion(mgr, *it);
        }
        eventObj->sounds.end = eventObj->sounds.begin;
    }

    eventObj->vptr = &off_206A8F8;
    if (eventObj->sounds.begin != nullptr) {
        return reinterpret_cast<void *>(static_cast<uintptr_t>(VoxFreeInternal(eventObj->sounds.begin)));
    }
    return &off_206A8F8;
}

// Binary VA: 0xb8f050 (D1)
void *VehicleSoundsInternal_Destroy(VehicleSoundsInternal *selfObj) {
    auto *self = reinterpret_cast<VehicleSoundsInternalLayout *>(selfObj);
    self->vptr = &off_206A988;
    vox::VoxThread::GetCurThreadId();

    DestroyAndFreeThread(self->loadThread);

    for (VSListNodeBase *node = self->layersList.next; node != &self->layersList; node = node->next) {
        auto *layer = static_cast<VSLayerLayout *>(static_cast<VSListNode *>(node)->value);
        if (layer != nullptr) {
            DestroyLayerInternal(layer);
            VoxFreeInternal(layer);
        }
    }
    ListClearNodes(self->layersList);

    for (VSListNodeBase *node = self->eventsList.next; node != &self->eventsList; node = node->next) {
        void *eventObj = static_cast<VSListNode *>(node)->value;
        if (eventObj != nullptr) {
            G4_VCALL<void>(eventObj, 0);
            VoxFreeInternal(eventObj);
        }
    }
    ListClearNodes(self->eventsList);

    VSStreamingManagerLayout *mgr = GetOrCreateStreamingManager();
    if (mgr != nullptr && self->pendingStream != nullptr) {
        QueueStreamForDeletion(mgr, self->pendingStream);
        self->pendingStream = nullptr;
    }

    DestroyMutex(&self->mutex);
    ListFreeNodesWithoutReset(self->eventsList);
    ListFreeNodesWithoutReset(self->layersList);

    if (self->configDataBuffer != nullptr) {
        VoxFreeInternal(self->configDataBuffer);
    }
    self->vptr = &off_206AF10;
    return &off_206AF10;
}

// Binary VA: 0xb8f5d0 (D1)
void *VSSimpleEvent_Destroy(VSSimpleEvent *self) {
    auto *eventObj = reinterpret_cast<VSSimpleEventLayout *>(self);
    eventObj->vptr = &off_206A958;
    vox::VoxThread::GetCurThreadId();

    if (eventObj->sounds.Size() != 0) {
        VSStreamingManagerLayout *mgr = GetOrCreateStreamingManager();
        if (mgr != nullptr) {
            QueueSoundForDeletion(mgr, eventObj->sounds.end[-1]);
            eventObj->sounds.end = eventObj->sounds.begin;
        }
    }

    eventObj->vptr = &off_206A8F8;
    if (eventObj->sounds.begin != nullptr) {
        return reinterpret_cast<void *>(static_cast<uintptr_t>(VoxFreeInternal(eventObj->sounds.begin)));
    }
    return nullptr;
}

// Binary VA: 0xb8f730
int32_t VSLayerSound_Update(VSLayerSound *self, int32_t paramsRaw) {
    auto *sound = reinterpret_cast<VSLayerSoundLayout *>(self);
    const auto *params = reinterpret_cast<const VSLayerUpdateParams *>(static_cast<uintptr_t>(paramsRaw));

    vox::VoxThread::GetCurThreadId();
    int32_t command = params->command;
    const int32_t rpm = params->rpm;
    const float gainScale = params->gainScale;
    sound->fadeInOffsetSamples = params->fadeInSamples;
    sound->fadeOutOffsetSamples = params->fadeOutSamples;

    bool inRangePlaying = false;
    if (command == 1) {
        bool shouldWake = false;
        if (rpm < sound->minRpm || rpm > sound->maxRpm) {
            command = sound->playState;
            if (command == 1) {
                command = 2;
            }
        } else {
            inRangePlaying = true;
            shouldWake = (sound->playState != 1);
        }

        if (params->fadeOutSamples >= 0 && params->fadeOutSamples < params->nbSamples) {
            sound->currentVolumeQ14 = 0;
        }

        if (shouldWake) {
            VSStreamingManagerLayout *mgr = GetOrCreateStreamingManager();
            if (mgr != nullptr) {
                WakeSoundOnManager(mgr, sound);
            }
        }
    }

    bool isStopping = (sound->isStopping != 0);
    bool shouldMix = false;
    if (sound->playState == 1 && sound->currentVolumeQ14 != 0 && (command == 2 || command == 3)) {
        sound->isStopping = 1;
        isStopping = true;
        shouldMix = true;
    } else if (inRangePlaying || isStopping) {
        shouldMix = true;
    }

    if (shouldMix) {
        const int32_t basePitchQ14 = (sound->pitchFollowsRpm != 0)
            ? static_cast<int32_t>((static_cast<float>(rpm) / static_cast<float>(sound->refRpm)) * kFixedQ14Scale)
            : kFixedQ14One;
        sound->pitchQ14 = (params->pitchQ14 * basePitchQ14) >> 14;

        int32_t targetVolQ14 = 0;
        if (!isStopping && rpm >= sound->minRpm) {
            const float peakGain = (sound->layerGain * gainScale) * sound->baseGain;
            if (rpm < sound->fadeInEndRpm) {
                if (sound->fadeInCurveType == 0) {
                    targetVolQ14 = static_cast<int32_t>(
                        (static_cast<float>(rpm - sound->minRpm) * kFixedQ14Scale)
                        * (peakGain / static_cast<float>(sound->fadeInEndRpm - sound->minRpm)));
                } else if (sound->fadeInCurveType == 1) {
                    const float env = static_cast<float>(sub_B83130(sound->minRpm, sound->fadeInEndRpm, rpm, 0.0f, peakGain));
                    targetVolQ14 = static_cast<int32_t>(env * kFixedQ14Scale);
                }
            } else if (rpm <= sound->fadeOutStartRpm) {
                targetVolQ14 = static_cast<int32_t>(peakGain * kFixedQ14Scale);
            } else if (rpm <= sound->maxRpm) {
                if (sound->fadeOutCurveType == 0) {
                    const float slope = -peakGain / static_cast<float>(sound->maxRpm - sound->fadeOutStartRpm);
                    targetVolQ14 = static_cast<int32_t>((slope * static_cast<float>(rpm - sound->fadeOutStartRpm) + peakGain) * kFixedQ14Scale);
                } else if (sound->fadeOutCurveType == 1) {
                    const float env = static_cast<float>(sub_B83130(sound->fadeOutStartRpm, sound->maxRpm, rpm, peakGain, 0.0f));
                    targetVolQ14 = static_cast<int32_t>(env * kFixedQ14Scale);
                }
            }
        }
        sound->targetVolumeQ14 = targetVolQ14;
        MixSoundChunk(sound, params->monoBuf, params->nbSamples, params->flags);
    }

    sound->playState = command;

    if (sound->resetOutOfRange != 0 && (rpm < sound->minRpm || rpm > sound->maxRpm)) {
        const bool hasPlaybackOffset = (sound->readBufferIndex > 0)
            || (sound->readBufferIndex == 0
                && (sound->buffersBegin[0].readCursor > 0 || sound->buffersBegin[0].subSampleFrac != 0));
        if (hasPlaybackOffset) {
            return G4_VCALL<int32_t>(sound, 8);
        }
    }

    const int32_t rampADuration = sound->rampA.duration;
    if (rampADuration > 0 && sound->rampA.remainingSamples == 0) {
        sound->rampA.Reset();
    }
    if (sound->rampB.duration > 0 && sound->rampB.remainingSamples == 0) {
        sound->rampB.Reset();
        sound->isStopping = 0;
    }
    return rampADuration;
}

// Binary VA: 0xb8fd30 (D0)
void VSSimpleEvent_DeleteDestroy(VSSimpleEvent *self) {
    VSSimpleEvent_Destroy(self);
    opDelete(self);
}

// Binary VA: 0xb90600
void *VSStreamingManager_CreateEventSound(void *mgrPtr, const char *desc) {
    auto *mgr = static_cast<VSStreamingManagerLayout *>(mgrPtr);
    auto *sound = static_cast<VSSoundLayout *>(
        AllocVox(sizeof(VSSoundLayout), kVehicleSoundsSrcPath, "CreateEventSound", 6157));
    InitSoundCommon(sound, desc);
    sound->vptr = &off_206A8D8;
    InitSoundStreams(sound, desc);
    RegisterSoundOnManager(mgr, sound);
    return sound;
}

// Binary VA: 0xb90890
void *VSSimpleEvent_BindSound(VSSimpleEvent *self, const char *desc) {
    auto *eventObj = reinterpret_cast<VSSimpleEventLayout *>(self);
    vox::VoxThread::GetCurThreadId();
    VSStreamingManagerLayout *mgr = GetOrCreateStreamingManager();
    if (mgr == nullptr || eventObj->sounds.Size() != 0) {
        return nullptr;
    }
    void *sound = VSStreamingManager_CreateEventSound(mgr, desc);
    if (sound != nullptr) {
        VectorPushBackPtr(eventObj->sounds, sound);
    }
    return sound;
}

// Binary VA: 0xb90980
void *VSTurboDumpEvent_BindSound(VSTurboDumpEvent *self, const char *desc) {
    auto *eventObj = reinterpret_cast<VSTurboDumpEventLayout *>(self);
    vox::VoxThread::GetCurThreadId();
    VSStreamingManagerLayout *mgr = GetOrCreateStreamingManager();
    if (mgr == nullptr) {
        return nullptr;
    }

    void *lastSound = nullptr;
    if (eventObj->sounds.Size() < eventObj->primarySoundCount) {
        lastSound = VSStreamingManager_CreateEventSound(mgr, desc);
        if (lastSound == nullptr) {
            return nullptr;
        }
        VectorPushBackPtr(eventObj->sounds, lastSound);
    }

    if (eventObj->sounds.Size() == eventObj->primarySoundCount) {
        lastSound = VSStreamingManager_CreateEventSound(mgr, desc);
        if (lastSound != nullptr) {
            VectorPushBackPtr(eventObj->sounds, lastSound);
        }
    }
    return lastSound;
}

// Binary VA: 0xb90af0
void *VSClutchEvent_BindSound(VSClutchEvent *self, const char *desc) {
    auto *eventObj = reinterpret_cast<VSClutchEventLayout *>(self);
    vox::VoxThread::GetCurThreadId();
    VSStreamingManagerLayout *mgr = GetOrCreateStreamingManager();
    if (mgr == nullptr) {
        return nullptr;
    }

    void *lastSound = nullptr;
    if (eventObj->sounds.Size() < eventObj->soundSlotCount) {
        lastSound = VSStreamingManager_CreateEventSound(mgr, desc);
        if (lastSound == nullptr) {
            return nullptr;
        }
        VectorPushBackPtr(eventObj->sounds, lastSound);
    }

    if (eventObj->sounds.Size() == eventObj->soundSlotCount) {
        const uint32_t slotCount = eventObj->soundSlotCount;
        eventObj->availableIndices = static_cast<uint32_t *>(
            AllocVox(4u * slotCount, kVehicleSoundsSrcPath, "AddSound", 2001));
        eventObj->usedIndices = static_cast<uint32_t *>(
            AllocVox(4u * eventObj->soundSlotCount, kVehicleSoundsSrcPath, "AddSound", 2002));
        for (uint32_t i = 0; i < eventObj->soundSlotCount; ++i) {
            eventObj->availableIndices[i] = i;
        }
        eventObj->availableCount = static_cast<int32_t>(eventObj->soundSlotCount);

        lastSound = VSStreamingManager_CreateEventSound(mgr, desc);
        if (lastSound != nullptr) {
            VectorPushBackPtr(eventObj->sounds, lastSound);
        }
    }
    return lastSound;
}

// Binary VA: 0xb90cf0
void *VSStreamingManager_CreateLayerSound(void *mgrPtr, const char *desc) {
    auto *mgr = static_cast<VSStreamingManagerLayout *>(mgrPtr);
    const auto *descWords = reinterpret_cast<const uint32_t *>(desc);
    auto *sound = static_cast<VSLayerSoundLayout *>(
        AllocVox(sizeof(VSLayerSoundLayout), kVehicleSoundsSrcPath, "CreateLayerSound", 6169));

    InitSoundCommon(sound, desc);
    sound->vptr = &off_206A8B8;
    sound->refRpm = static_cast<int32_t>(descWords[21]);
    sound->minRpm = static_cast<int32_t>(descWords[22]);
    sound->maxRpm = static_cast<int32_t>(descWords[23]);
    sound->fadeInEndRpm = static_cast<int32_t>(descWords[24]);
    sound->fadeOutStartRpm = static_cast<int32_t>(descWords[25]);
    std::memcpy(&sound->layerGain, &descWords[26], sizeof(sound->layerGain));
    std::memcpy(&sound->maxPitchFactor, &descWords[31], sizeof(sound->maxPitchFactor));
    vox::VoxThread::GetCurThreadId();
    sound->resetOutOfRange = (descWords[27] != 0) ? 1 : 0;
    sound->pitchFollowsRpm = (descWords[28] != 0) ? 1 : 0;
    vox::VoxThread::GetCurThreadId();
    sound->fadeInCurveType = (descWords[29] != 0) ? 1 : 0;
    vox::VoxThread::GetCurThreadId();
    sound->isLooping = 1;
    sound->fadeOutCurveType = (descWords[30] != 0) ? 1 : 0;

    InitSoundStreams(sound, desc);
    RegisterSoundOnManager(mgr, sound);
    return sound;
}

// Binary VA: 0xb911e0
int32_t VSEventSound_Update(VSEventSound *self, int32_t paramsRaw) {
    auto *sound = reinterpret_cast<VSSoundLayout *>(self);
    const auto *params = reinterpret_cast<const VSEventUpdateParams *>(static_cast<uintptr_t>(paramsRaw));

    vox::VoxThread::GetCurThreadId();
    const float gain = params->gain;
    const int32_t requestedCmd = params->command;
    sound->fadeInOffsetSamples = params->fadeInSamples;
    const int32_t fadeOut = params->fadeOutSamples;
    sound->fadeOutOffsetSamples = fadeOut;

    int32_t nextState = requestedCmd;
    int32_t prevState = sound->playState;
    bool runStartCommand = false;
    bool runNormalCommand = false;

    if (fadeOut < 0) {
        if (sound->eventMode == 2) {
            nextState = 2;
        } else {
            runNormalCommand = true;
        }
    } else if (fadeOut >= params->nbSamples) {
        if (requestedCmd == 1 && sound->eventMode == 2) {
            runStartCommand = true;
        } else {
            nextState = 2;
        }
    } else {
        if (sound->eventMode != 2) {
            sound->isLooping = 1;
            sound->currentVolumeQ14 = 0;
            runNormalCommand = true;
        } else {
            sound->isStopping = 1;
            nextState = 2;
        }
    }

    if (runNormalCommand) {
        if (requestedCmd == 1) {
            runStartCommand = true;
        } else {
            nextState = requestedCmd;
            prevState = sound->playState;
        }
    }

    if (runStartCommand) {
        nextState = 1;
        if (sound->playState == 1) {
            prevState = 1;
        } else {
            sound->isFinished = 0;
            VSStreamingManagerLayout *mgr = GetOrCreateStreamingManager();
            if (mgr != nullptr) {
                WakeSoundOnManager(mgr, sound);
            }
            prevState = sound->playState;
        }
    }

    sound->isLooping = params->loopFlag;

    bool shouldMix = false;
    if (prevState == 1 && sound->currentVolumeQ14 != 0 && (nextState == 2 || nextState == 3)) {
        sound->isStopping = 1;
        shouldMix = true;
    } else if (nextState == 1 || sound->isStopping != 0) {
        shouldMix = true;
    }

    if (shouldMix) {
        sound->pitchQ14 = params->pitchQ14;
        if (nextState == 1 && sound->isStopping == 0) {
            sound->targetVolumeQ14 = static_cast<int32_t>((gain * sound->baseGain) * kFixedQ14Scale);
        } else {
            sound->targetVolumeQ14 = 0;
        }
        MixSoundChunk(sound, params->monoBuf, params->nbSamples, params->flags);
    }

    sound->playState = nextState;

    if (sound->rampA.duration > 0 && sound->rampA.remainingSamples == 0) {
        sound->rampA.Reset();
    }
    int32_t result = sound->rampB.duration;
    if (result > 0) {
        result = sound->rampB.remainingSamples;
        if (result == 0) {
            sound->rampB.Reset();
            sound->isStopping = 0;
        }
    }
    return result;
}

} // namespace vs
} // namespace vox

// ============================================================================
// VehicleSounds public control & streaming manager APIs + Stage 1 ABI bridges
// ============================================================================

// Binary VA: 0xb65fc0
// Stage 1 temporary ABI bridge for TU20MiddlewareTypes.cpp (remove once redirected).
uint32_t *sub_B65FC0(const void *self, uint32_t *outMode, int *outSamples) {
    return vox::vs::VSLayerSound_Mix(static_cast<const vox::vs::VSLayerSound *>(self), outMode, outSamples);
}

// Binary VA: 0xb660b0
// Stage 1 temporary ABI bridge for TU20MiddlewareTypes.cpp (remove once redirected).
int sub_B660B0(uint32_t *self, const void *unusedBuf, int *outSamples) {
    return vox::vs::VSEventSound_Mix(reinterpret_cast<vox::vs::VSEventSound *>(self), unusedBuf, outSamples);
}

// Binary VA: 0xb67450
// Stage 1 temporary ABI bridge for TU20MiddlewareTypes.cpp (remove once redirected).
int sub_B67450(void *self) {
    return vox::vs::VSSound_Reset(static_cast<vox::vs::VSSound *>(self));
}

// Binary VA: 0xb67640
// Stage 1 temporary ABI bridge for TU20MiddlewareTypes.cpp (remove once redirected).
int sub_B67640(void *self) {
    return vox::vs::VSEvent_Reset(static_cast<vox::vs::VSEvent *>(self));
}

// Binary VA: 0xb679f0
// Stage 1 temporary ABI bridge for external callers (remove once migrated).
int sub_B679F0(int self) {
    return vox::vs::VSSound_Destroy(reinterpret_cast<vox::vs::VSSound *>(static_cast<uintptr_t>(self)));
}

// Binary VA: 0xb68140
// Stage 1 temporary ABI bridge for TU20MiddlewareTypes.cpp (remove once redirected).
int sub_B68140(void *self, int *eventParams, int *outFadeInfo) {
    return vox::vs::VSSimpleEvent_Process(static_cast<vox::vs::VSSimpleEvent *>(self), eventParams, outFadeInfo);
}

// Binary VA: 0xb6c6e0
// Stage 1 temporary ABI bridge for TU20MiddlewareTypes.cpp (remove once redirected).
int sub_B6C6E0(uint32_t *self) {
    return vox::vs::VSTurboDumpEvent_Reset(reinterpret_cast<vox::vs::VSTurboDumpEvent *>(self));
}

// Binary VA: 0xb6c740
// Stage 1 temporary ABI bridge for TU20MiddlewareTypes.cpp (remove once redirected).
int sub_B6C740(uint32_t *self) {
    return vox::vs::VSClutchEvent_Reset(reinterpret_cast<vox::vs::VSClutchEvent *>(self));
}

// Binary VA: 0xb6f9d0
// Stage 1 temporary ABI bridge for TU20MiddlewareTypes.cpp (remove once redirected).
int sub_B6F9D0(void *self) {
    return vox::vs::VSEventSound_Reset(static_cast<vox::vs::VSEventSound *>(self));
}

// Binary VA: 0xb6fbe0
// Stage 1 temporary ABI bridge for TU20MiddlewareTypes.cpp (remove once redirected).
int sub_B6FBE0(void *self) {
    return vox::vs::VSLayerSound_Reset(static_cast<vox::vs::VSLayerSound *>(self));
}

// Binary VA: 0xb720c0
// Stage 1 temporary ABI bridge for external callers (remove once migrated).
void sub_B720C0(char *self) {
    vox::vs::VSLayerSound_DeleteDestroy(reinterpret_cast<vox::vs::VSLayerSound *>(self));
}

// Binary VA: 0xb72320
// Stage 1 temporary ABI bridge for external callers (remove once migrated).
void sub_B72320(char *self) {
    vox::vs::VSEventSound_DeleteDestroy(reinterpret_cast<vox::vs::VSEventSound *>(self));
}

// Binary VA: 0xb72410
// Stage 1 temporary ABI bridge for external callers (remove once migrated).
int sub_B72410(int self) {
    return vox::vs::VSEventSound_Destroy(reinterpret_cast<vox::vs::VSEventSound *>(static_cast<uintptr_t>(self)));
}

// Binary VA: 0xb72500
// Stage 1 temporary ABI bridge for external callers (remove once migrated).
int sub_B72500(int self) {
    return vox::vs::VSLayerSound_Destroy(reinterpret_cast<vox::vs::VSLayerSound *>(static_cast<uintptr_t>(self)));
}

// Binary VA: 0xb725f0
// Stage 1 temporary ABI bridge for external callers (remove once migrated).
void sub_B725F0(char *self) {
    vox::vs::VSSound_DeleteDestroy(reinterpret_cast<vox::vs::VSSound *>(self));
}

// Binary VA: 0xb8a050
// Stage 1 temporary ABI bridge for DecompForwardDecls.h (phantom long double stripped in impl).
int sub_B8A050(long double /*phantom*/, int self, int *vehicleParams) {
    PushVehicleStateInternal(reinterpret_cast<VehicleSoundsInternalLayout *>(static_cast<uintptr_t>(self)),
                             vehicleParams);
    return vehicleParams[7];
}

// Binary VA: 0xb8a210
// Stage 1 temporary ABI bridge for unmigrated callers (remove once migrated).
int sub_B8A210(int self) {
    return ResetAllInternal(reinterpret_cast<VehicleSoundsInternalLayout *>(static_cast<uintptr_t>(self)));
}

// Binary VA: 0xb8a380
int sub_B8A380(int selfRaw) {
    auto *self = reinterpret_cast<VehicleSoundsInternalLayout *>(static_cast<uintptr_t>(selfRaw));
    const int terminated = vox::VoxThread::IsTerminated(reinterpret_cast<vox::VoxThread::Self *>(self->loadThread));
    if (static_cast<uint8_t>(terminated) != 0) {
        int result = 0;
        if (self->loadThread != nullptr) {
            vox::VoxThread::Destroy(reinterpret_cast<vox::VoxThread::Self *>(self->loadThread));
            result = VoxFreeInternal(self->loadThread);
        }
        self->loadThread = nullptr;
        return result;
    }
    return terminated;
}

// Binary VA: 0xb8a3f0
// Stage 1 temporary ABI bridge for unmigrated sources/Recovered/*.c g4pad_b8a3f0 callers (remove once migrated).
int sub_B8A3F0(long double /*phantom*/, int self) {
    return InterpolateVehicleStateInternal(
        reinterpret_cast<VehicleSoundsInternalLayout *>(static_cast<uintptr_t>(self)));
}

// Binary VA: 0xb8a870
// Stage 1 temporary ABI bridge for unmigrated callers (remove once migrated).
void sub_B8A870(vox::VoxThread::Self *self, int monoBuf, int nbSamples, int flags) {
    MixEventsAndLayersInternal(reinterpret_cast<VehicleSoundsInternalLayout *>(self),
                               reinterpret_cast<int32_t *>(static_cast<uintptr_t>(monoBuf)),
                               nbSamples,
                               flags);
}

// Binary VA: 0xb8b430
// Stage 1 temporary ABI bridge for unmigrated callers (remove once migrated).
int sub_B8B430(int self, unsigned int stereoOut, int nbSamples) {
    return SpatializeStereoSimpleInternal(
        reinterpret_cast<VehicleSoundsInternalLayout *>(static_cast<uintptr_t>(self)),
        reinterpret_cast<int32_t *>(static_cast<uintptr_t>(stereoOut)),
        nbSamples);
}

// Binary VA: 0xb8bf00
// Stage 1 temporary ABI bridge for unmigrated callers (remove once migrated).
int sub_B8BF00(vox::VoxThread::Self *self, uint32_t *stereoOut, int nbSamples) {
    return SpatializeStereoHRTFInternal(reinterpret_cast<VehicleSoundsInternalLayout *>(self),
                                        reinterpret_cast<int32_t *>(stereoOut),
                                        nbSamples);
}

// Binary VA: 0xb8dab0
// Stage 1 temporary ABI bridge for unmigrated callers (remove once migrated).
int sub_B8DAB0(vox::VoxThread::Self *self, uint32_t *buf, int nbSamples, int flags) {
    return vox::vs::VehicleSoundsInternal_GetData(
        reinterpret_cast<vox::vs::VehicleSoundsInternal *>(self),
        reinterpret_cast<int *>(buf),
        nbSamples,
        flags);
}

// Binary VA: 0xb8dc70
vox::Mutex::Self *sub_B8DC70(uint32_t *selfRaw) {
    auto *vehicleSounds = reinterpret_cast<vox::vs::VehicleSounds *>(selfRaw);
    *selfRaw = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_206A9C8)); // G4_PTR32

    auto *impl = static_cast<VehicleSoundsInternalLayout *>(
        AllocVox(sizeof(VehicleSoundsInternalLayout), kVehicleSoundsSrcPath, "VehicleSounds", 5843));
    impl->vptr = &off_206A868;
    vox::Vox3DEmitterParameters::Construct(reinterpret_cast<vox::Vox3DEmitterParameters::Self *>(&impl->isRelative3D));

    std::memset(impl->listenerPos, 0, sizeof(impl->listenerPos));
    std::memset(impl->listenerVel, 0, sizeof(impl->listenerVel));
    impl->listenerForward[0] = 0.0f;
    impl->listenerForward[1] = 0.0f;
    impl->listenerForward[2] = -1.0f;
    impl->listenerUp[0] = 0.0f;
    impl->listenerUp[1] = 1.0f;
    impl->listenerUp[2] = 0.0f;
    std::memset(impl->emitterPos, 0, sizeof(impl->emitterPos));
    std::memset(impl->emitterVel, 0, sizeof(impl->emitterVel));
    std::memset(impl->emitterDir, 0, sizeof(impl->emitterDir));

    vox::VoxFilter::VoxFilter(reinterpret_cast<vox::VoxFilter::Self *>(&impl->leftNotchFilter));
    vox::VoxFilter::VoxFilter(reinterpret_cast<vox::VoxFilter::Self *>(&impl->rightNotchFilter));
    vox::VoxFilter::VoxFilter(reinterpret_cast<vox::VoxFilter::Self *>(&impl->leftBandpassFilter));
    vox::VoxFilter::VoxFilter(reinterpret_cast<vox::VoxFilter::Self *>(&impl->rightBandpassFilter));

    impl->vptr = &off_206A988;
    impl->pendingStream = nullptr;
    impl->isLoaded = 0;
    impl->isReady = 0;
    impl->unknown428 = 0;
    impl->unknown42C = 0;
    impl->unknown430 = 10;
    impl->unknown434 = 0;
    impl->unknown438 = -1;
    impl->configDataBuffer = nullptr;
    impl->unknown460 = 0;
    impl->unknown464 = 0;
    impl->targetPlayState = 0;
    impl->currentPlayState = 0;
    impl->volume = 1.0f;
    impl->leftGainRamp.Reset();
    impl->rightGainRamp.Reset();
    impl->vibratoEnabled = 0;
    impl->vibratoDepth = 0.0f;
    impl->unknown4C8 = 0;
    impl->vibratoPhase = 0.0f;
    impl->vibratoPhaseStep = 0.0f;
    impl->rampInitialized = 0;
    impl->hasActiveAudio = 0;
    impl->minRpm = 0;
    impl->maxRpm = 0;
    impl->prevRpm = -1;
    impl->unknown4FC = 0;
    impl->unknown500 = 0;
    std::memset(&impl->prevSnapshot, 0, sizeof(impl->prevSnapshot));
    impl->prevSnapshot.rpm = -1;
    std::memset(&impl->currSnapshot, 0, sizeof(impl->currSnapshot));
    impl->currSnapshot.rpm = -1;
    impl->smoothedLoad = 0.5f;
    impl->loadOutput = 0.5f;
    impl->loadAccumulator = 0.0f;
    impl->clutchPositiveFlag = 0;
    impl->basePitchScaleQ14 = kFixedQ14One;
    impl->unknown5A4 = 0;
    impl->hasStartEvent = 0;
    impl->triggerStartOnPlay = 1;
    impl->isStarting = 0;
    impl->startEventLoopFlag = 1;
    impl->eventFadeInSamples = 0;
    impl->eventFadeOutSamples = -1;
    impl->isExtrapolationDamping = 0;
    impl->extrapolationWeight.Set(1.0);
    impl->layersList.InitEmpty();
    impl->eventsList.InitEmpty();
    impl->loadThread = nullptr;
    impl->loadThreadSleepMs = 10;

    vox::Mutex::Self *mutexResult = vox::Mutex::Construct(reinterpret_cast<vox::Mutex::Self *>(&impl->mutex));
    vehicleSounds->m_impl = reinterpret_cast<vox::vs::VehicleSoundsInternal *>(impl);
    return mutexResult;
}

// Binary VA: 0xb8e070
uint32_t *sub_B8E070(uint32_t *outSettings) {
    outSettings[2] = dword_20DDE80;
    outSettings[0] = dword_20DDE84;
    outSettings[1] = dword_20DDE88;
    outSettings[3] = dword_20DDE8C;
    outSettings[9] = dword_20C1AA0;
    outSettings[10] = dword_20C1AA4;
    outSettings[11] = dword_20C1AA8;
    outSettings[12] = dword_20C1AAC;
    outSettings[13] = dword_20C1AB0;
    outSettings[14] = dword_20C1AB4;
    outSettings[15] = dword_20C1AB8;
    outSettings[16] = dword_20C1ABC;
    outSettings[17] = dword_20C1AC0;
    outSettings[18] = dword_20C1AC4;
    outSettings[19] = dword_20C1AC8;
    outSettings[20] = dword_20C1ACC;
    outSettings[21] = dword_20C1AD0;
    outSettings[22] = dword_20C1AD4;
    outSettings[23] = dword_20C1AD8;
    outSettings[24] = dword_20C1ADC;
    outSettings[25] = dword_20C1AE0;
    outSettings[26] = dword_20C1AE4;
    return outSettings;
}

// Binary VA: 0xb8e150
int sub_B8E150(int *settings) {
    dword_20DDE80 = static_cast<uint32_t>(settings[2]);
    dword_20DDE84 = static_cast<uint32_t>(settings[0]);
    dword_20DDE88 = static_cast<uint32_t>(settings[1]);
    dword_20DDE8C = static_cast<uint32_t>(settings[3]);
    dword_20C1AA0 = static_cast<uint32_t>(settings[9]);
    dword_20C1AA4 = static_cast<uint32_t>(settings[10]);
    dword_20C1AA8 = static_cast<uint32_t>(settings[11]);
    dword_20C1AAC = static_cast<uint32_t>(settings[12]);
    dword_20C1AB0 = static_cast<uint32_t>(settings[13]);
    dword_20C1AB4 = static_cast<uint32_t>(settings[14]);
    dword_20C1AB8 = static_cast<uint32_t>(settings[15]);
    dword_20C1ABC = static_cast<uint32_t>(settings[16]);
    dword_20C1AC0 = static_cast<uint32_t>(settings[17]);
    dword_20C1AC4 = static_cast<uint32_t>(settings[18]);
    dword_20C1AC8 = static_cast<uint32_t>(settings[19]);
    dword_20C1ACC = static_cast<uint32_t>(settings[20]);
    dword_20C1AD0 = static_cast<uint32_t>(settings[21]);
    dword_20C1AD4 = static_cast<uint32_t>(settings[22]);
    dword_20C1AD8 = static_cast<uint32_t>(settings[23]);
    dword_20C1ADC = static_cast<uint32_t>(settings[24]);
    dword_20C1AE0 = static_cast<uint32_t>(settings[25]);
    dword_20C1AE4 = static_cast<uint32_t>(settings[26]);
    return settings[26];
}

// Binary VA: 0xb8e230
int sub_B8E230(uint8_t enabled) {
    dword_20DDE8C = enabled;
    return enabled;
}

// Binary VA: 0xb8e270
int sub_B8E270(int selfRaw, uint8_t *outLoaded, uint8_t *outReady) {
    const auto *vehicleSounds = reinterpret_cast<const vox::vs::VehicleSounds *>(static_cast<uintptr_t>(selfRaw));
    const auto *impl = reinterpret_cast<const VehicleSoundsInternalLayout *>(vehicleSounds->m_impl);
    if (impl != nullptr) {
        *outLoaded = impl->isLoaded;
        *outReady = impl->isReady;
        return impl->isReady;
    }
    *outReady = 0;
    *outLoaded = 1;
    return 0;
}

// Binary VA: 0xb8e2a0
// TODO(va:0xb8e2a0): Reads VehicleSoundsInternal::m_unknown4E0 under mutex when loaded & ready.
int sub_B8E2A0(int selfRaw) {
    const auto *vehicleSounds = reinterpret_cast<const vox::vs::VehicleSounds *>(static_cast<uintptr_t>(selfRaw));
    auto *impl = reinterpret_cast<VehicleSoundsInternalLayout *>(vehicleSounds->m_impl);
    if (impl == nullptr) {
        return 0;
    }
    LockMutex(&impl->mutex);
    int32_t value = -1;
    if (impl->isLoaded != 0 && impl->isReady != 0) {
        value = impl->unknown4E0;
    }
    UnlockMutex(&impl->mutex);
    return value;
}

// Binary VA: 0xb8e320
int sub_B8E320(int selfRaw) {
    const auto *vehicleSounds = reinterpret_cast<const vox::vs::VehicleSounds *>(static_cast<uintptr_t>(selfRaw));
    auto *impl = reinterpret_cast<VehicleSoundsInternalLayout *>(vehicleSounds->m_impl);
    if (impl == nullptr) {
        return 0;
    }
    LockMutex(&impl->mutex);
    int32_t minRpm = -1;
    if (impl->isLoaded != 0 && impl->isReady != 0) {
        minRpm = impl->minRpm;
    }
    UnlockMutex(&impl->mutex);
    return minRpm;
}

// Binary VA: 0xb8e3a0
int sub_B8E3A0(int selfRaw) {
    const auto *vehicleSounds = reinterpret_cast<const vox::vs::VehicleSounds *>(static_cast<uintptr_t>(selfRaw));
    auto *impl = reinterpret_cast<VehicleSoundsInternalLayout *>(vehicleSounds->m_impl);
    if (impl == nullptr) {
        return 0;
    }
    LockMutex(&impl->mutex);
    int32_t maxRpm = -1;
    if (impl->isLoaded != 0 && impl->isReady != 0) {
        maxRpm = impl->maxRpm;
    }
    UnlockMutex(&impl->mutex);
    return maxRpm;
}

// Binary VA: 0xb8e420
int sub_B8E420(int selfRaw) {
    const auto *vehicleSounds = reinterpret_cast<const vox::vs::VehicleSounds *>(static_cast<uintptr_t>(selfRaw));
    auto *impl = reinterpret_cast<VehicleSoundsInternalLayout *>(vehicleSounds->m_impl);
    if (impl == nullptr) {
        return 6;
    }

    vox::VoxThread::GetCurThreadId();
    LockMutex(&impl->mutex);
    vox::VoxThread::GetCurThreadId();

    int32_t status = 0;
    if (impl->isReady != 0) {
        const int32_t target = impl->targetPlayState;
        const int32_t current = impl->currentPlayState;
        if (target == 3) {
            status = (current == 3) ? 4 : 3;
        } else if (target == 2) {
            status = (current == 2) ? 6 : 5;
        } else if (current == 1 || target == 1) {
            status = (impl->isStarting != 0) ? 1 : 2;
        } else if (current == 2) {
            status = 6;
        } else if (current == 3) {
            status = 4;
        }
    }

    UnlockMutex(&impl->mutex);
    return status;
}

// Binary VA: 0xb8e510
int sub_B8E510(int selfRaw, char triggerStartEvent) {
    const auto *vehicleSounds = reinterpret_cast<const vox::vs::VehicleSounds *>(static_cast<uintptr_t>(selfRaw));
    auto *impl = reinterpret_cast<VehicleSoundsInternalLayout *>(vehicleSounds->m_impl);
    if (impl == nullptr) {
        return selfRaw;
    }

    vox::VoxThread::GetCurThreadId();
    LockMutex(&impl->mutex);
    const int32_t current = impl->currentPlayState;
    if (current == 2 || current == 0) {
        impl->targetPlayState = 1;
        impl->triggerStartOnPlay = static_cast<uint8_t>(triggerStartEvent);
        if (impl->hasStartEvent != 0 && triggerStartEvent != 0) {
            impl->isStarting = 1;
        }
    } else if (current == 3) {
        impl->targetPlayState = 1;
    } else if (impl->targetPlayState != 1) {
        impl->targetPlayState = current;
    }
    UnlockMutex(&impl->mutex);
    return 0;
}

// Binary VA: 0xb8e5e0
int sub_B8E5E0(int selfRaw) {
    const auto *vehicleSounds = reinterpret_cast<const vox::vs::VehicleSounds *>(static_cast<uintptr_t>(selfRaw));
    auto *impl = reinterpret_cast<VehicleSoundsInternalLayout *>(vehicleSounds->m_impl);
    if (impl == nullptr) {
        return selfRaw;
    }

    vox::VoxThread::GetCurThreadId();
    LockMutex(&impl->mutex);
    const int32_t current = impl->currentPlayState;
    if (current == 3 || current == 1) {
        impl->targetPlayState = 2;
    } else if (impl->targetPlayState != 2) {
        impl->targetPlayState = current;
    }
    UnlockMutex(&impl->mutex);
    return 0;
}

// Binary VA: 0xb8e660
int sub_B8E660(int selfRaw) {
    const auto *vehicleSounds = reinterpret_cast<const vox::vs::VehicleSounds *>(static_cast<uintptr_t>(selfRaw));
    auto *impl = reinterpret_cast<VehicleSoundsInternalLayout *>(vehicleSounds->m_impl);
    if (impl == nullptr) {
        return selfRaw;
    }

    vox::VoxThread::GetCurThreadId();
    LockMutex(&impl->mutex);
    const int32_t current = impl->currentPlayState;
    if (current == 1) {
        impl->targetPlayState = 3;
    } else if (impl->targetPlayState != 3) {
        impl->targetPlayState = current;
    }
    UnlockMutex(&impl->mutex);
    return 0;
}

// Binary VA: 0xb8e6e0
int sub_B8E6E0(int selfRaw) {
    const auto *vehicleSounds = reinterpret_cast<const vox::vs::VehicleSounds *>(static_cast<uintptr_t>(selfRaw));
    auto *impl = reinterpret_cast<VehicleSoundsInternalLayout *>(vehicleSounds->m_impl);
    if (impl == nullptr) {
        return selfRaw;
    }

    vox::VoxThread::GetCurThreadId();
    LockMutex(&impl->mutex);
    const int32_t current = impl->currentPlayState;
    if (current == 3) {
        impl->targetPlayState = 1;
    } else if (impl->targetPlayState != 1) {
        impl->targetPlayState = current;
    }
    UnlockMutex(&impl->mutex);
    return 0;
}

// Binary VA: 0xb8e760
int sub_B8E760(int selfRaw, float volume) {
    const auto *vehicleSounds = reinterpret_cast<const vox::vs::VehicleSounds *>(static_cast<uintptr_t>(selfRaw));
    auto *impl = reinterpret_cast<VehicleSoundsInternalLayout *>(vehicleSounds->m_impl);
    if (impl == nullptr) {
        return selfRaw;
    }

    vox::VoxThread::GetCurThreadId();
    LockMutex(&impl->mutex);
    if (volume > 1.0f) {
        impl->volume = 1.0f;
    } else if (volume < 0.0f) {
        impl->volume = 0.0f;
    } else {
        impl->volume = volume;
    }
    UnlockMutex(&impl->mutex);
    return 0;
}

// Binary VA: 0xb8e800
int sub_B8E800(int selfRaw, float pitchScale) {
    const auto *vehicleSounds = reinterpret_cast<const vox::vs::VehicleSounds *>(static_cast<uintptr_t>(selfRaw));
    auto *impl = reinterpret_cast<VehicleSoundsInternalLayout *>(vehicleSounds->m_impl);
    if (impl == nullptr) {
        return selfRaw;
    }

    vox::VoxThread::GetCurThreadId();
    LockMutex(&impl->mutex);
    if (pitchScale > 1.0f) {
        impl->basePitchScaleQ14 = kFixedQ14One;
    } else if (pitchScale < 0.0f) {
        impl->basePitchScaleQ14 = 0;
    } else {
        impl->basePitchScaleQ14 = static_cast<int32_t>(pitchScale * kFixedQ14Scale);
    }
    UnlockMutex(&impl->mutex);
    return 0;
}

// Binary VA: 0xb8e8b0
// Stage 1 temporary ABI bridge for unmigrated sources/Recovered/*.c g4pad_b8e8b0 callers (remove once migrated).
int sub_B8E8B0(long double /*phantom*/, int selfRaw, int *vehicleParams) {
    const auto *vehicleSounds = reinterpret_cast<const vox::vs::VehicleSounds *>(static_cast<uintptr_t>(selfRaw));
    if (vehicleSounds->m_impl != nullptr) {
        return sub_B89B30(0.0L,
                          static_cast<int>(reinterpret_cast<uintptr_t>(vehicleSounds->m_impl)),
                          vehicleParams);
    }
    return 6;
}

// Binary VA: 0xb8e8d0
vox::Mutex::Self *sub_B8E8D0(int mgrRaw) {
    auto *mgr = reinterpret_cast<VSStreamingManagerLayout *>(static_cast<uintptr_t>(mgrRaw));
    InitStreamingManagerFields(mgr);
    return reinterpret_cast<vox::Mutex::Self *>(&mgr->listsMutex);
}

// Binary VA: 0xb8e980
int sub_B8E980() {
    return static_cast<int>(reinterpret_cast<uintptr_t>(GetOrCreateStreamingManager())); // G4_PTR32
}

// Binary VA: 0xb8e9f0
// Stage 1 temporary ABI bridge for external callers (remove once migrated).
int sub_B8E9F0(int self) {
    return vox::vs::VSTurboDumpEvent_Destroy(
        reinterpret_cast<vox::vs::VSTurboDumpEvent *>(static_cast<uintptr_t>(self)));
}

// Binary VA: 0xb8ec10
void sub_B8EC10(void *self) {
    vox::vs::VSTurboDumpEvent_Destroy(static_cast<vox::vs::VSTurboDumpEvent *>(self));
    opDelete(self);
}

// Binary VA: 0xb8ec50
// Stage 1 temporary ABI bridge for TU20MiddlewareTypes.cpp (remove once redirected).
int (**sub_B8EC50(void *self))(int) {
    return reinterpret_cast<int (**)(int)>(vox::vs::VSClutchEvent_Destroy(static_cast<vox::vs::VSClutchEvent *>(self)));
}

// Binary VA: 0xb8ee00
void sub_B8EE00(void *self) {
    vox::vs::VSClutchEvent_Destroy(static_cast<vox::vs::VSClutchEvent *>(self));
    opDelete(self);
}

// Binary VA: 0xb8ee40
uint32_t *sub_B8EE40(uint32_t *layerRaw) {
    auto *layer = reinterpret_cast<VSLayerLayout *>(layerRaw);
    DestroyLayerInternal(layer);
    return reinterpret_cast<uint32_t *>(layer->soundsList.next);
}

// Binary VA: 0xb8f050
// Stage 1 temporary ABI bridge for external callers (remove once migrated).
int (**sub_B8F050(int self))(int) {
    return reinterpret_cast<int (**)(int)>(vox::vs::VehicleSoundsInternal_Destroy(
        reinterpret_cast<vox::vs::VehicleSoundsInternal *>(static_cast<uintptr_t>(self))));
}

// Binary VA: 0xb8f5d0
// Stage 1 temporary ABI bridge for external callers (remove once migrated).
void *sub_B8F5D0(uint32_t *self) {
    return vox::vs::VSSimpleEvent_Destroy(reinterpret_cast<vox::vs::VSSimpleEvent *>(self));
}

// Binary VA: 0xb8f730
// Stage 1 temporary ABI bridge for TU20MiddlewareTypes.cpp (remove once redirected).
int sub_B8F730(void *self, int params) {
    return vox::vs::VSLayerSound_Update(static_cast<vox::vs::VSLayerSound *>(self), params);
}

// Binary VA: 0xb8fd30
// Stage 1 temporary ABI bridge for external callers (remove once migrated).
void sub_B8FD30(uint32_t *self) {
    vox::vs::VSSimpleEvent_DeleteDestroy(reinterpret_cast<vox::vs::VSSimpleEvent *>(self));
}

// Binary VA: 0xb8fe90
int sub_B8FE90(uint32_t *mgrRaw) {
    FlushPendingSoundsOnManager(reinterpret_cast<VSStreamingManagerLayout *>(mgrRaw));
    return 0;
}

// Binary VA: 0xb90080
vox::vs::VSStream::Self *sub_B90080(int /*mgrRaw*/, int streamConfig) {
    auto *stream = static_cast<vox::vs::VSStream::Self *>(
        AllocVox(0x34u, kVehicleSoundsSrcPath, "CreateVSStream", 6181));
    vox::vs::VSStream::Construct(stream, streamConfig);
    return stream;
}

// Binary VA: 0xb90230
int sub_B90230(uint32_t *mgrRaw) {
    return HasPendingWorkOnManager(reinterpret_cast<VSStreamingManagerLayout *>(mgrRaw)) ? 1 : 0;
}

// Binary VA: 0xb902c0
int sub_B902C0(uint32_t *mgrRaw, char forceAll) {
    GarbageCollectStreamsOnManager(reinterpret_cast<VSStreamingManagerLayout *>(mgrRaw), forceAll != 0);
    return 0;
}

// Binary VA: 0xb90460
int sub_B90460(vox::VoxThread::Self **mgrRaw, int soundRaw) {
    RegisterSoundOnManager(reinterpret_cast<VSStreamingManagerLayout *>(mgrRaw),
                           reinterpret_cast<VSSoundLayout *>(static_cast<uintptr_t>(soundRaw)));
    return 0;
}

// Binary VA: 0xb90600
int sub_B90600(vox::VoxThread::Self **mgrRaw, char *desc) {
    return static_cast<int>(reinterpret_cast<uintptr_t>(
        vox::vs::VSStreamingManager_CreateEventSound(mgrRaw, desc))); // G4_PTR32
}

// Binary VA: 0xb90890
// Stage 1 temporary ABI bridge for TU20MiddlewareTypes.cpp (remove once redirected).
vox::Mutex::Self *sub_B90890(int *self, char *desc) {
    return static_cast<vox::Mutex::Self *>(
        vox::vs::VSSimpleEvent_BindSound(reinterpret_cast<vox::vs::VSSimpleEvent *>(self), desc));
}

// Binary VA: 0xb90980
// Stage 1 temporary ABI bridge for TU20MiddlewareTypes.cpp (remove once redirected).
vox::Mutex::Self *sub_B90980(int *self, char *desc) {
    return static_cast<vox::Mutex::Self *>(
        vox::vs::VSTurboDumpEvent_BindSound(reinterpret_cast<vox::vs::VSTurboDumpEvent *>(self), desc));
}

// Binary VA: 0xb90af0
// Stage 1 temporary ABI bridge for TU20MiddlewareTypes.cpp (remove once redirected).
vox::Mutex::Self *sub_B90AF0(int *self, char *desc) {
    return static_cast<vox::Mutex::Self *>(
        vox::vs::VSClutchEvent_BindSound(reinterpret_cast<vox::vs::VSClutchEvent *>(self), desc));
}

// Binary VA: 0xb90cf0
int sub_B90CF0(vox::VoxThread::Self **mgrRaw, char *desc) {
    return static_cast<int>(reinterpret_cast<uintptr_t>(
        vox::vs::VSStreamingManager_CreateLayerSound(mgrRaw, desc))); // G4_PTR32
}

// Binary VA: 0xb91010
vox::Mutex::Self *sub_B91010(int layerRaw, char *desc) {
    auto *layer = reinterpret_cast<VSLayerLayout *>(static_cast<uintptr_t>(layerRaw));
    vox::VoxThread::GetCurThreadId();
    VSStreamingManagerLayout *mgr = GetOrCreateStreamingManager();
    if (mgr == nullptr) {
        return nullptr;
    }

    auto *sound = static_cast<VSLayerSoundLayout *>(
        AllocVox(sizeof(VSLayerSoundLayout), kVehicleSoundsSrcPath, "CreateLayerSound", 6169));
    const int initResult = sub_B853E0(static_cast<int>(reinterpret_cast<uintptr_t>(sound)), desc);
    if (sound == nullptr) {
        return reinterpret_cast<vox::Mutex::Self *>(static_cast<uintptr_t>(initResult));
    }

    RegisterSoundOnManager(mgr, sound);
    ListPushBack(layer->soundsList, sound);
    return reinterpret_cast<vox::Mutex::Self *>(sound);
}

// Binary VA: 0xb91140
int sub_B91140(int mgrRaw, int soundRaw) {
    WakeSoundOnManager(reinterpret_cast<VSStreamingManagerLayout *>(static_cast<uintptr_t>(mgrRaw)),
                       reinterpret_cast<VSSoundLayout *>(static_cast<uintptr_t>(soundRaw)));
    return 0;
}

// Binary VA: 0xb911e0
// Stage 1 temporary ABI bridge for TU20MiddlewareTypes.cpp (remove once redirected).
int sub_B911E0(void *self, int params) {
    return vox::vs::VSEventSound_Update(static_cast<vox::vs::VSEventSound *>(self), params);
}

// Binary VA: 0xb91550
int sub_B91550(uint32_t *mgrRaw) {
    FlushPendingDeletesOnManager(reinterpret_cast<VSStreamingManagerLayout *>(mgrRaw));
    return 0;
}

// Binary VA: 0xb91680
uint32_t *sub_B91680(int mgrRaw) {
    auto *mgr = reinterpret_cast<VSStreamingManagerLayout *>(static_cast<uintptr_t>(mgrRaw));
    DestroyStreamingManagerInternal(mgr);
    return reinterpret_cast<uint32_t *>(mgr->activeSounds.next);
}

// Binary VA: 0xb91810
int sub_B91810() {
    vox::VoxThread::GetCurThreadId();
    VSStreamingManagerLayout *mgr = GetStreamingManagerGlobal();
    int result = 0;
    if (mgr != nullptr) {
        DestroyStreamingManagerInternal(mgr);
        result = VoxFreeInternal(mgr);
    }
    SetStreamingManagerGlobal(nullptr);
    return result;
}

// Binary VA: 0xb91860
int sub_B91860() {
    ShutdownVehicleSoundsAudioSystem();
    return 0;
}

// Binary VA: 0xb91970
int sub_B91970() {
    ShutdownVehicleSoundsAudioSystem();
    return 0;
}

// Binary VA: 0xb91a80
int sub_B91A80(char *mgrRaw) {
    StartDecodingThreadOnManager(reinterpret_cast<VSStreamingManagerLayout *>(mgrRaw));
    return 0;
}

// Binary VA: 0xb91b50
int sub_B91B50(int mgrRaw) {
    StopDecodingThreadOnManager(reinterpret_cast<VSStreamingManagerLayout *>(static_cast<uintptr_t>(mgrRaw)));
    return 0;
}

// Binary VA: 0xb91bc0
// Stage 1 temporary ABI bridge for unmigrated sources/Recovered/*.c g4pad_b91bc0 callers (remove once migrated).
int sub_B91BC0(long double /*phantom*/, int mgrRaw) {
    RunStreamingThreadLoop(reinterpret_cast<VSStreamingManagerLayout *>(static_cast<uintptr_t>(mgrRaw)));
    return 0;
}

// Binary VA: 0xb924a0
// Stage 1 temporary ABI bridge for DecompForwardDecls.h (phantom long double stripped in impl).
int sub_B924A0(long double /*phantom*/, int mgrRaw) {
    StreamingThreadEntry(reinterpret_cast<void *>(static_cast<uintptr_t>(mgrRaw)), nullptr);
    return 0;
}
