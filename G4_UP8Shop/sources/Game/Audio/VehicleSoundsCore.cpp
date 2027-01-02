// vox::vs::VehicleSounds core DSP, 3D spatialization, envelopes, and sound/event implementations.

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

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>
#include <strings.h>

namespace {

constexpr const char *kVehicleSoundsSrcPath =
    "F:\\G4\\G4_UP8Shop\\androidPort\\GameSpecific\\..\\..\\project_vs\\..\\sources\\\\..\\lib\\vox\\Plugins\\VehicleSounds\\vehicle_sounds.cpp";
constexpr const char *kVoxMemorySrcPath = "../../../../../lib/vox/include/vox_memory.h";

constexpr float kPi = 3.1415927f;
constexpr float kHalfPi = 1.5707964f;
constexpr int32_t kFixedPointUnityQ14 = 0x4000;
constexpr int32_t kFixedPointShiftQ14 = 14;
constexpr int32_t kFixedPointMaskQ14 = 0x3FFF;
constexpr uint32_t kLcgMultiplier = 1103515245u;
constexpr uint32_t kLcgIncrement = 12345u;
constexpr double kRpmTrendThresholdPerSec = 300.0;

// File-local boundary wrappers for legacy allocator/list/time helpers.
void *VoxAlloc(size_t sizeBytes, const char *filePath, const char *funcName, int lineNumber)
{
    return reinterpret_cast<void *>(static_cast<uintptr_t>(VoxAllocInternal(
        sizeBytes,
        0,
        static_cast<int>(reinterpret_cast<uintptr_t>(filePath)),
        static_cast<int>(reinterpret_cast<uintptr_t>(funcName)),
        lineNumber)));
}

double ReadUnalignedDouble(const uint32_t words[2])
{
    double value = 0.0;
    std::memcpy(&value, words, sizeof(value));
    return value;
}

void WriteUnalignedDouble(uint32_t words[2], double value)
{
    std::memcpy(words, &value, sizeof(value));
}

// ============================================================================
// Verified binary-layout overlay structs (matching v1.8.2f x86 / ARM32 ABI)
// ============================================================================

struct VSListNodeBase
{
    VSListNodeBase *next;
    VSListNodeBase *prev;
};

struct VSListNodePtr : VSListNodeBase
{
    void *value;
};

inline void ListHookBefore(VSListNodeBase *node, VSListNodeBase *head)
{
    // Matches std::_List_node_base::_M_hook (0x1901920).
    node->next = head;
    node->prev = head->prev;
    head->prev->next = node;
    head->prev = node;
}

struct VS3DEmitterParams
{
    uint32_t isHeadRelative;
    uint32_t params[6];
};
static_assert(sizeof(VS3DEmitterParams) == 28, "VS3DEmitterParams");

struct VS3DPositionState
{
    float listenerPos[3];
    float unknown0C[3];
    float listenerForward[3];
    float listenerUp[3];
};
static_assert(sizeof(VS3DPositionState) == 48, "VS3DPositionState");

struct VS3DVelocityState
{
    float emitterPos[3];
    float unknown0C[3];
    float emitterVelocity[3];
};
static_assert(sizeof(VS3DVelocityState) == 36, "VS3DVelocityState");

struct VehicleSounds3DBaseLayout
{
    void *vtable;                     // +0x00
    VS3DEmitterParams emitterParams;  // +0x04
    VS3DPositionState positionState;  // +0x20
    VS3DVelocityState velocityState;  // +0x50
    uint8_t voxFilters[4][40];        // +0x74..+0x113
};
static_assert(sizeof(VehicleSounds3DBaseLayout) == sizeof(vox::vs::VehicleSounds3DBase), "VehicleSounds3DBaseLayout");
static_assert(offsetof(VehicleSounds3DBaseLayout, emitterParams) == 0x04, "emitterParams");
static_assert(offsetof(VehicleSounds3DBaseLayout, positionState) == 0x20, "positionState");
static_assert(offsetof(VehicleSounds3DBaseLayout, velocityState) == 0x50, "velocityState");
static_assert(offsetof(VehicleSounds3DBaseLayout, voxFilters) == 0x74, "voxFilters");

struct VSFadeRamp
{
    int32_t targetGainQ14;    // +0x00
    int32_t totalSamples;     // +0x04
    int32_t chunkSamples;     // +0x08
    int32_t remainingSamples; // +0x0c
    uint32_t gainStepLo;      // +0x10 (4-byte aligned int64_t Q32 step)
    int32_t gainStepHi;       // +0x14
    uint32_t currentGainLo;   // +0x18 (4-byte aligned int64_t Q32 accumulator)
    int32_t currentGainHi;    // +0x1c

    int64_t GetGainStepQ32() const
    {
        return (static_cast<int64_t>(gainStepHi) << 32) | static_cast<uint64_t>(gainStepLo);
    }

    void SetGainStepQ32(int64_t stepQ32)
    {
        gainStepLo = static_cast<uint32_t>(static_cast<uint64_t>(stepQ32) & 0xFFFFFFFFu);
        gainStepHi = static_cast<int32_t>(stepQ32 >> 32);
    }

    int64_t GetCurrentGainQ32() const
    {
        return (static_cast<int64_t>(currentGainHi) << 32) | static_cast<uint64_t>(currentGainLo);
    }

    void SetCurrentGainQ32(int64_t gainQ32)
    {
        currentGainLo = static_cast<uint32_t>(static_cast<uint64_t>(gainQ32) & 0xFFFFFFFFu);
        currentGainHi = static_cast<int32_t>(gainQ32 >> 32);
    }

    void Reset()
    {
        targetGainQ14 = -1;
        totalSamples = 0;
        chunkSamples = 0;
        remainingSamples = 0;
        gainStepLo = 0;
        gainStepHi = 0;
        currentGainLo = 0;
        currentGainHi = 0;
    }
};
static_assert(sizeof(VSFadeRamp) == 32 && alignof(VSFadeRamp) == 4, "VSFadeRamp");

struct VSSoundSegment
{
    uint8_t *buffer;      // +0x00
    int32_t validBytes;   // +0x04
    int32_t capacityBytes;// +0x08
    int32_t phaseFracQ14; // +0x0c
    int32_t sampleIndex;  // +0x10
    uint8_t isEmpty;      // +0x14
    uint8_t pad[3];       // +0x15..+0x17
};
static_assert(sizeof(VSSoundSegment) == 24, "VSSoundSegment");

struct VSSoundDescriptor
{
    char name[32];         // +0x00..+0x1f
    int32_t isLooping;     // +0x20 (dword 8)
    uint32_t meta3C;       // +0x24 (dword 9)
    int32_t codecType;     // +0x28 (dword 10)
    int32_t sampleRate;    // +0x2c (dword 11)
    int32_t dataOffset;    // +0x30 (dword 12)
    int32_t dataSize;      // +0x34 (dword 13)
    int32_t totalSamples;  // +0x38 (dword 14)
    int32_t loadMode;      // +0x3c (dword 15)
    uint32_t meta58;       // +0x40 (dword 16)
    void *vsStream;        // +0x44 (dword 17)
    int32_t soundType;     // +0x48 (dword 18)
    int32_t maxSegments;   // +0x4c (dword 19)
    int32_t minSegmentSize;// +0x50 (dword 20)
    // Layer-specific tail (VSLayerSoundDescriptor):
    uint32_t layerParams[6]; // +0x54..+0x6b (dwords 21..26)
    int32_t layerFlag27;     // +0x6c (dword 27)
    int32_t layerFlag28;     // +0x70 (dword 28)
    int32_t layerFlag29;     // +0x74 (dword 29)
    int32_t layerFlag30;     // +0x78 (dword 30)
    uint32_t layerParam31;   // +0x7c (dword 31)
};
static_assert(offsetof(VSSoundDescriptor, maxSegments) == 76, "maxSegments");
static_assert(offsetof(VSSoundDescriptor, minSegmentSize) == 80, "minSegmentSize");
static_assert(offsetof(VSSoundDescriptor, layerParams) == 84, "layerParams");

struct VSSoundLayout
{
    void *vtable;                  // +0x00
    char name[32];                 // +0x04
    int32_t soundType;             // +0x24
    void *vsStream;                // +0x28
    void *streamCursor;            // +0x2c
    void *decoder;                 // +0x30
    void *decoderCursor;           // +0x34
    int32_t unknown38;             // +0x38
    uint32_t meta3C;               // +0x3c
    int32_t codecType;             // +0x40
    int32_t sampleRate;            // +0x44
    int32_t dataOffset;            // +0x48
    int32_t dataSize;              // +0x4c
    int32_t totalSamples;          // +0x50
    int32_t loadMode;              // +0x54 (0 = stream, 1 = partial, 2 = full RAM)
    uint32_t meta58;               // +0x58
    uint8_t allowFadeIn;           // +0x5c
    uint8_t unknown5D;             // +0x5d
    uint8_t pad5E[2];              // +0x5e
    int32_t startDelaySamples;     // +0x60
    VSFadeRamp fadeIn;             // +0x64
    int32_t sustainSamples;        // +0x84
    VSFadeRamp fadeOut;            // +0x88
    int32_t transitionFadeSamples; // +0xa8
    VSFadeRamp endFadeOut;         // +0xac
    int32_t triggerOffsetSamples;  // +0xcc
    int32_t targetGainQ14;         // +0xd0
    int32_t currentGainQ14;        // +0xd4
    int32_t pitchScaleQ14;         // +0xd8
    int32_t unknownDC;             // +0xdc
    uint8_t isFinished;            // +0xe0
    uint8_t isLooping;             // +0xe1
    uint8_t hasMixed;              // +0xe2
    uint8_t padE3;                 // +0xe3
    VSSoundSegment *segmentsBegin; // +0xe4
    VSSoundSegment *segmentsEnd;   // +0xe8
    VSSoundSegment *segmentsCap;   // +0xec
    int32_t segmentCount;          // +0xf0
    int32_t readSegmentIdx;        // +0xf4
    int32_t writeSegmentIdx;       // +0xf8
    int32_t eofSegmentIdx;         // +0xfc
    pthread_mutex_t *bufferMutex;  // +0x100
    pthread_mutex_t *rebindMutex;  // +0x104
};
static_assert(sizeof(VSSoundLayout) == sizeof(vox::vs::VSSound), "VSSoundLayout");
static_assert(offsetof(VSSoundLayout, fadeIn) == 100, "fadeIn");
static_assert(offsetof(VSSoundLayout, fadeOut) == 136, "fadeOut");
static_assert(offsetof(VSSoundLayout, endFadeOut) == 172, "endFadeOut");
static_assert(offsetof(VSSoundLayout, segmentsBegin) == 228, "segmentsBegin");
static_assert(offsetof(VSSoundLayout, bufferMutex) == 256, "bufferMutex");

struct VSLayerSoundLayout : VSSoundLayout
{
    uint32_t layerParams[6]; // +0x108..+0x11f
    uint8_t layerFlag120;    // +0x120
    uint8_t layerFlag121;    // +0x121
    uint8_t pad122[2];       // +0x122
    uint32_t layerParam124;  // +0x124
    int32_t layerFlag128;    // +0x128
    int32_t layerFlag12C;    // +0x12c
};
static_assert(sizeof(VSLayerSoundLayout) == sizeof(vox::vs::VSLayerSound), "VSLayerSoundLayout");

struct VSSoundUpdateParams
{
    int32_t playbackCommand;
    int32_t param04;
    uint8_t continueFlag;
    uint8_t pad09[3];
    uint32_t mixParamA;
    uint32_t mixParamB;
    uint32_t mixParamC;
    uint32_t mixParamD;
    uint32_t mixParamE;
    uint32_t mixParamF;
    uint32_t mixParamG;
};
static_assert(sizeof(VSSoundUpdateParams) == 40, "VSSoundUpdateParams");

struct VSEnvelopePoint
{
    int32_t interpMode; // 0 = linear, 1 = cosine
    float x;
    float y;
};
static_assert(sizeof(VSEnvelopePoint) == 12, "VSEnvelopePoint");

struct VSEnvelopeLayout
{
    char name[32];          // +0x00
    int32_t inputType;      // +0x20 (0 = RPM, 1 = load/throttle)
    int32_t outputType;     // +0x24 (0 = pitch/pressure, 1 = gain)
    VSEnvelopePoint *begin; // +0x28
    VSEnvelopePoint *end;   // +0x2c
    VSEnvelopePoint *cap;   // +0x30
};
static_assert(sizeof(VSEnvelopeLayout) == 52, "VSEnvelopeLayout");

struct VSLayerLayout
{
    char name[32];                // +0x00
    int32_t layerId;              // +0x20
    uint32_t prevState;           // +0x24
    float basePitch;              // +0x28
    uint32_t unknown2C;           // +0x2c
    uint8_t applyExternalGain;    // +0x30
    uint8_t pad31[3];             // +0x31
    VSListNodeBase soundsList;    // +0x34
    VSListNodeBase envelopesList; // +0x3c
};
static_assert(offsetof(VSLayerLayout, soundsList) == 52, "VSLayerLayout::soundsList");
static_assert(offsetof(VSLayerLayout, envelopesList) == 60, "VSLayerLayout::envelopesList");

struct VSLayerUpdateInput
{
    uint32_t state;         // +0x00 (float/u32 bit-copied into command[0])
    int32_t rpm;            // +0x04
    float load;             // +0x08
    int32_t masterGainQ14;  // +0x0c
    float externalGain;     // +0x10
    uint32_t extraParams[6];// +0x14..+0x2b (indices 5..10)
};
static_assert(offsetof(VSLayerUpdateInput, extraParams) == 20, "VSLayerUpdateInput");

struct VSEventLayout
{
    void *vtable;                // +0x00
    int32_t eventType;           // +0x04 (1 = turbo dump)
    int32_t eventId;             // +0x08
    char name[32];               // +0x0c
    int32_t soundParam;          // +0x2c
    int32_t currentState;        // +0x30
    uint8_t isActive;            // +0x34
    uint8_t pad35[3];            // +0x35
    VSSoundLayout **soundsBegin; // +0x38
    VSSoundLayout **soundsEnd;   // +0x3c
    VSSoundLayout **soundsCap;   // +0x40
};
static_assert(sizeof(VSEventLayout) == sizeof(vox::vs::VSEvent), "VSEventLayout");

struct VSClutchEventLayout : VSEventLayout
{
    int32_t triggerGear;        // +0x44
    int32_t neutralGear;        // +0x48
    int32_t lastGear;           // +0x4c
    uint32_t totalVariations;   // +0x50
    uint32_t historyLimit;      // +0x54
    int32_t *availablePool;     // +0x58
    uint32_t availableCount;    // +0x5c
    int32_t *historyRing;       // +0x60
    uint32_t historyCount;      // +0x64
    uint32_t historyHead;       // +0x68
    int32_t historyTail;        // +0x6c
    uint32_t rngSeedInit;       // +0x70
    uint32_t rngState;          // +0x74
    VSSoundLayout *activeSound; // +0x78
    int32_t *slotVariationMap;  // +0x7c
    int32_t currentSlot;        // +0x80
    int32_t spareSlot;          // +0x84
};
static_assert(sizeof(VSClutchEventLayout) == sizeof(vox::vs::VSClutchEvent), "VSClutchEventLayout");

struct VSClutchEventDesc
{
    int32_t eventId;          // +0x00
    int32_t eventType;        // +0x04
    char name[32];            // +0x08
    int32_t soundParam;       // +0x28
    int32_t triggerGear;      // +0x2c
    int32_t neutralGear;      // +0x30
    uint32_t unused34;        // +0x34
    uint32_t totalVariations; // +0x38
    uint32_t historyLimit;    // +0x3c
};

struct VSTurboDumpEventLayout : VSEventLayout
{
    uint32_t levelCount;           // +0x44
    int32_t sourceLayerId;         // +0x48
    VSSoundLayout *activeSound;    // +0x4c
    float prevPressure;            // +0x50
    float prevLoad;                // +0x54
    int32_t prevRpm;               // +0x58
    float minPressureThreshold;    // +0x5c
    float pressureDropThreshold;   // +0x60
    float *levelThresholds;        // +0x64
    float invPressureRange;        // +0x68
    int32_t *slotLevelMap;         // +0x6c
    int32_t currentSlot;           // +0x70
    int32_t spareSlot;             // +0x74
    VSListNodeBase envelopesList;  // +0x78
};
static_assert(sizeof(VSTurboDumpEventLayout) == sizeof(vox::vs::VSTurboDumpEvent), "VSTurboDumpEventLayout");

struct VSTurboDumpEventDesc
{
    int32_t eventId;             // +0x00
    int32_t eventType;           // +0x04
    char name[32];               // +0x08
    int32_t soundParam;          // +0x28
    uint32_t levelCount;         // +0x2c
    float levelThresholds[10];   // +0x30..+0x57
    float minPressureThreshold;  // +0x58
    float pressureDropThreshold; // +0x5c
    int32_t sourceLayerId;       // +0x60
};
static_assert(offsetof(VSTurboDumpEventDesc, minPressureThreshold) == 88, "minPressureThreshold");
static_assert(offsetof(VSTurboDumpEventDesc, sourceLayerId) == 96, "sourceLayerId");

struct VSTurboDumpInput
{
    int32_t rpm;
    float load;
};

struct VSVehicleSnapshot
{
    int32_t rpm;              // +0x00
    uint32_t values04[12];    // +0x04..+0x33
    uint32_t timestampWords[2];// +0x34..+0x3b (double; 4-byte aligned in currSnapshot!)
};
static_assert(sizeof(VSVehicleSnapshot) == 60 && alignof(VSVehicleSnapshot) == 4, "VSVehicleSnapshot");

struct VehicleStateInput
{
    int32_t rpm;               // [0]
    int32_t gear;              // [1]
    uint32_t telemetry2to7[6]; // [2..7]
    uint32_t listenerOrient[6];// [8..13]
    uint32_t snapshotData[6];  // [14..19]
    uint32_t emitterVel[3];    // [20..22]
    uint8_t lfoEnabled;        // byte 92
};

struct VehicleSoundsInternalLayout
{
    VehicleSounds3DBaseLayout base;      // +0x000..+0x113 (276 B)
    uint8_t reserved114[780];            // +0x114..+0x41f
    uint32_t field420;                   // +0x420 (1056)
    uint8_t field424;                    // +0x424 (1060)
    uint8_t isInitialized;               // +0x425 (1061)
    uint8_t pad426[2];                   // +0x426
    uint32_t field428;                   // +0x428 (1064)
    uint32_t field42C;                   // +0x42c (1068)
    int32_t field430;                    // +0x430 (1072)
    uint8_t field434;                    // +0x434 (1076)
    uint8_t pad435[3];                   // +0x435
    int32_t field438;                    // +0x438 (1080)
    uint8_t reserved43C[32];             // +0x43c..+0x45b
    uint32_t field45C;                   // +0x45c (1116)
    uint32_t field460;                   // +0x460 (1120)
    uint32_t field464;                   // +0x464 (1124)
    int32_t playbackStateA;              // +0x468 (1128)
    int32_t playbackStateB;              // +0x46c (1132)
    float masterScale;                   // +0x470 (1136)
    uint8_t reserved474[12];             // +0x474..+0x47f
    VSFadeRamp fadeRampA;                // +0x480 (1152)
    VSFadeRamp fadeRampB;                // +0x4a0 (1184)
    uint8_t lfoEnabled;                  // +0x4c0 (1216)
    uint8_t pad4C1[3];                   // +0x4c1
    float lfoDepth;                      // +0x4c4 (1220)
    uint32_t field4C8;                   // +0x4c8 (1224)
    float lfoPhase;                      // +0x4cc (1228)
    float lfoPhaseStep;                  // +0x4d0 (1232)
    uint8_t field4D4;                    // +0x4d4 (1236)
    uint8_t hasStateUpdate;              // +0x4d5 (1237)
    uint8_t pad4D6[2];                   // +0x4d6
    int32_t minRpm;                      // +0x4d8 (1240)
    int32_t maxRpm;                      // +0x4dc (1244)
    uint8_t reserved4E0[8];              // +0x4e0..+0x4e7
    int32_t field4E8;                    // +0x4e8 (1256)
    uint8_t reserved4EC[16];             // +0x4ec..+0x4fb
    int32_t rpmTrend;                    // +0x4fc (1276)
    int32_t prevRpmTrend;                // +0x500 (1280)
    VSVehicleSnapshot prevSnapshot;      // +0x504 (1284..1343)
    VSVehicleSnapshot currSnapshot;      // +0x540 (1344..1403)
    float field57C;                      // +0x57c (1404)
    float field580;                      // +0x580 (1408)
    uint8_t reserved584[12];             // +0x584..+0x58f
    uint32_t field590;                   // +0x590 (1424)
    int32_t currentGear;                 // +0x594 (1428)
    uint8_t isAcceleratingMode;          // +0x598 (1432)
    uint8_t pad599[3];                   // +0x599
    int32_t volumeQ14;                   // +0x59c (1436)
    uint32_t reserved5A0;                // +0x5a0 (1440)
    uint8_t field5A4;                    // +0x5a4 (1444)
    uint8_t field5A5;                    // +0x5a5 (1445)
    uint8_t field5A6;                    // +0x5a6 (1446)
    uint8_t isMutedFlag;                 // +0x5a7 (1447)
    uint8_t field5A8;                    // +0x5a8 (1448)
    uint8_t pad5A9[3];                   // +0x5a9
    uint32_t field5AC;                   // +0x5ac (1452)
    int32_t field5B0;                    // +0x5b0 (1456)
    uint8_t isRpmTransitionActive;       // +0x5b4 (1460)
    uint8_t pad5B5[3];                   // +0x5b5
    uint32_t rpmTransitionScaleWords[2]; // +0x5b8 (1464)
    VSListNodeBase layersList;           // +0x5c0 (1472)
    VSListNodeBase eventsList;           // +0x5c8 (1480)
    void *loaderThread;                  // +0x5d0 (1488)
    int32_t field5D4;                    // +0x5d4 (1492)
    pthread_mutex_t *stateMutex;         // +0x5d8 (1496)
};
static_assert(sizeof(VehicleSoundsInternalLayout) == sizeof(vox::vs::VehicleSoundsInternal), "VehicleSoundsInternalLayout");
static_assert(offsetof(VehicleSoundsInternalLayout, isInitialized) == 1061, "isInitialized");
static_assert(offsetof(VehicleSoundsInternalLayout, prevSnapshot) == 1284, "prevSnapshot");
static_assert(offsetof(VehicleSoundsInternalLayout, currSnapshot) == 1344, "currSnapshot");
static_assert(offsetof(VehicleSoundsInternalLayout, layersList) == 1472, "layersList");
static_assert(offsetof(VehicleSoundsInternalLayout, eventsList) == 1480, "eventsList");
static_assert(offsetof(VehicleSoundsInternalLayout, stateMutex) == 1496, "stateMutex");

struct VSGlobalConfig
{
    uint32_t param0;
    uint32_t param1;
    uint32_t param2;
    uint32_t debugFlag;
    uint32_t reserved[5];
    uint32_t table[18];
};
static_assert(offsetof(VSGlobalConfig, table) == 36, "VSGlobalConfig::table");

// ============================================================================
// Internal Helpers
// ============================================================================

inline void InitVSSoundCommon(VSSoundLayout *sound, const VSSoundDescriptor *desc)
{
    sound->vtable = reinterpret_cast<void *>(&off_206A898);
    sound->soundType = desc->soundType;
    sound->vsStream = desc->vsStream;
    sound->streamCursor = nullptr;
    sound->decoder = nullptr;
    sound->decoderCursor = nullptr;
    sound->unknown38 = 0;
    sound->meta3C = desc->meta3C;
    sound->codecType = desc->codecType;
    sound->sampleRate = desc->sampleRate;
    sound->dataOffset = desc->dataOffset;
    sound->dataSize = desc->dataSize;
    sound->totalSamples = desc->totalSamples;
    sound->loadMode = desc->loadMode;
    sound->meta58 = desc->meta58;
    sound->allowFadeIn = 0;
    sound->unknown5D = 0;
    sound->startDelaySamples = 0;
    sound->fadeIn.Reset();
    sound->sustainSamples = 0;
    sound->fadeOut.Reset();
    sound->transitionFadeSamples = 0;
    sound->endFadeOut.Reset();
    sound->triggerOffsetSamples = -1;
    sound->targetGainQ14 = 0;
    sound->currentGainQ14 = 0;
    sound->unknownDC = 0;
    sound->isFinished = 1;
    sound->hasMixed = 0;
    sound->segmentsBegin = nullptr;
    sound->segmentsEnd = nullptr;
    sound->segmentsCap = nullptr;
    sound->segmentCount = 0;
    sound->readSegmentIdx = 0;
    sound->writeSegmentIdx = 0;
    sound->eofSegmentIdx = -1;
    vox::Mutex::Construct(reinterpret_cast<vox::Mutex::Self *>(&sound->bufferMutex));
    vox::Mutex::Construct(reinterpret_cast<vox::Mutex::Self *>(&sound->rebindMutex));
    vox::VoxThread::GetCurThreadId();
    std::strcpy(sound->name, desc->name);
    sound->isLooping = (desc->isLooping != 0) ? 1 : 0;
}

inline void PushBackSoundSegment(VSSoundLayout *sound, const VSSoundSegment &seg)
{
    if (sound->segmentsEnd == sound->segmentsCap)
    {
        sub_B685E0(
            static_cast<int>(reinterpret_cast<uintptr_t>(&sound->segmentsBegin)),
            static_cast<int>(reinterpret_cast<uintptr_t>(sound->segmentsEnd)),
            const_cast<int *>(reinterpret_cast<const int *>(&seg)));
    }
    else
    {
        if (sound->segmentsEnd != nullptr)
            *sound->segmentsEnd = seg;
        ++sound->segmentsEnd;
    }
}

void PushBackEnvelopePoint(VSEnvelopeLayout *env, const VSEnvelopePoint &point)
{
    if (env->end != env->cap)
    {
        if (env->end != nullptr)
            *env->end = point;
        ++env->end;
        return;
    }

    const uint32_t oldCount = static_cast<uint32_t>(env->end - env->begin);
    uint32_t newBytes = sizeof(VSEnvelopePoint);
    if (oldCount != 0)
    {
        const uint32_t doubled = oldCount * 2u;
        if (oldCount > doubled || doubled > 0x15555555u)
            newBytes = 0xFFFFFFFCu;
        else
            newBytes = doubled * sizeof(VSEnvelopePoint);
    }

    VSEnvelopePoint *newBuf = static_cast<VSEnvelopePoint *>(
        VoxAlloc(newBytes, kVoxMemorySrcPath, "internal_new", 181));
    newBuf[oldCount] = point;
    for (uint32_t i = 0; i < oldCount; ++i)
        newBuf[i] = env->begin[i];

    if (env->begin != nullptr)
        VoxFreeInternal(env->begin);

    env->begin = newBuf;
    env->end = newBuf + oldCount + 1;
    env->cap = reinterpret_cast<VSEnvelopePoint *>(
        reinterpret_cast<uint8_t *>(newBuf) + newBytes);
}

VSEnvelopeLayout *FindLayerEnvelope(const VSLayerLayout *layer, int32_t inputType, int32_t outputType)
{
    vox::VoxThread::GetCurThreadId();
    for (const VSListNodeBase *node = layer->envelopesList.next;
         node != &layer->envelopesList;
         node = node->next)
    {
        VSEnvelopeLayout *env =
            static_cast<VSEnvelopeLayout *>(static_cast<const VSListNodePtr *>(node)->value);
        if (env->outputType == outputType && env->inputType == inputType)
            return env;
    }
    return nullptr;
}

VSEnvelopeLayout *CloneEnvelope(const VSEnvelopeLayout *src, int allocLine)
{
    VSEnvelopeLayout *dst = static_cast<VSEnvelopeLayout *>(
        VoxAlloc(sizeof(VSEnvelopeLayout), kVehicleSoundsSrcPath, "GetTurboDumpEnvelopes", allocLine));
    dst->inputType = src->inputType;
    dst->outputType = src->outputType;
    dst->begin = nullptr;
    dst->end = nullptr;
    dst->cap = nullptr;
    vox::VoxThread::GetCurThreadId();
    std::strcpy(dst->name, src->name);

    const uint32_t pointCount = static_cast<uint32_t>(src->end - src->begin);
    for (uint32_t i = 0; i < pointCount; ++i)
        PushBackEnvelopePoint(dst, src->begin[i]);
    return dst;
}

void AppendListPtr(VSListNodeBase *listHead, void *value)
{
    vox::VoxThread::GetCurThreadId();
    VSListNodePtr *node = static_cast<VSListNodePtr *>(
        VoxAlloc(sizeof(VSListNodePtr), kVoxMemorySrcPath, "internal_new", 181));
    node->value = value;
    ListHookBefore(node, listHead);
}

float EvaluateEnvelopeWithMinInRange(
    const VSEnvelopeLayout *env,
    float currVal,
    float prevVal,
    bool *outStillMonotonic,
    float *outMinVal,
    bool *outFoundSegment = nullptr)
{
    vox::VoxThread::GetCurThreadId();
    if (outFoundSegment != nullptr)
        *outFoundSegment = false;
    const VSEnvelopePoint *points = env->begin;
    const uint32_t count = static_cast<uint32_t>(env->end - points);
    float value = points[0].y;
    if (points[0].x > currVal)
    {
        *outMinVal = value;
        return value;
    }
    if (count <= 1)
    {
        *outMinVal = 0.0f;
        return 0.0f;
    }

    uint32_t segIdx = 1;
    int32_t prevMode = points[0].interpMode;
    float prevX = points[0].x;
    float prevY = points[0].y;
    float nextX = points[1].x;
    float nextY = points[1].y;

    if (nextX <= currVal)
    {
        float lastY = nextY;
        float lastX = nextX;
        int32_t lastMode = points[1].interpMode;
        for (;;)
        {
            if (++segIdx == count)
            {
                *outMinVal = lastY;
                return lastY;
            }
            nextX = points[segIdx].x;
            nextY = points[segIdx].y;
            if (nextX > currVal)
                break;
            lastY = nextY;
            lastX = nextX;
            lastMode = points[segIdx].interpMode;
        }
        prevMode = lastMode;
        prevX = lastX;
        prevY = lastY;
    }

    if (outFoundSegment != nullptr)
        *outFoundSegment = true;

    if (prevMode == 0)
    {
        value = prevY + (currVal - prevX) * ((nextY - prevY) / (nextX - prevX));
    }
    else if (prevMode == 1)
    {
        if (nextY != prevY)
        {
            const float t = (1.0f - static_cast<float>(std::cos(((currVal - prevX) / (nextX - prevX)) * kPi))) * 0.5f;
            value = prevY + t * (nextY - prevY);
        }
        else
        {
            value = prevY;
        }
    }
    else
    {
        value = currVal;
    }

    float minInRange = value;
    if (prevVal <= currVal)
    {
        if (currVal > prevVal && segIdx != 0)
        {
            uint32_t i = segIdx;
            do
            {
                --i;
                if (prevVal < points[i].x && minInRange > points[i].y)
                {
                    minInRange = points[i].y;
                    *outStillMonotonic = false;
                }
            }
            while (i != 0);
        }
    }
    else if (segIdx < count - 1 && prevVal > nextX)
    {
        // Original v1.8.2f behavior: compares against nextY for each remaining segment index.
        uint32_t i = segIdx;
        do
        {
            if (nextY < minInRange)
                *outStillMonotonic = false;
            minInRange = fminf(minInRange, nextY);
            ++i;
        }
        while (i < count - 1);
    }

    *outMinVal = minInRange;
    return value;
}

} // namespace

// Forward declaration for non-static C++ entry point defined below.
int VSSound_Init(int soundAddr, int descAddr);

// ============================================================================
// VehicleSoundsInternal 3D virtual helpers (wired from TU20MiddlewareTypes.cpp)
// ============================================================================

// Binary VA: 0xb67690
uint32_t *VehicleSoundsInternal_Set3DVelocityStateImpl(uint32_t *selfRaw, uint32_t *in)
{
    auto *self = reinterpret_cast<VehicleSoundsInternalLayout *>(selfRaw);
    vox::VoxThread::GetCurThreadId();
    vox::Mutex::Lock(&self->stateMutex);
    std::memcpy(&self->base.velocityState, in, sizeof(VS3DVelocityState));
    return reinterpret_cast<uint32_t *>(vox::Mutex::Unlock(&self->stateMutex));
}

// Binary VA: 0xb67720
uint32_t *VehicleSoundsInternal_Set3DPositionStateImpl(uint32_t *selfRaw, uint32_t *in)
{
    auto *self = reinterpret_cast<VehicleSoundsInternalLayout *>(selfRaw);
    vox::VoxThread::GetCurThreadId();
    vox::Mutex::Lock(&self->stateMutex);
    std::memcpy(&self->base.positionState, in, sizeof(VS3DPositionState));
    return reinterpret_cast<uint32_t *>(vox::Mutex::Unlock(&self->stateMutex));
}

// Binary VA: 0xb677c0
uint32_t *VehicleSoundsInternal_Set3DEmitterParametersImpl(uint32_t *selfRaw, uint32_t *in)
{
    auto *self = reinterpret_cast<VehicleSoundsInternalLayout *>(selfRaw);
    vox::VoxThread::GetCurThreadId();
    vox::Mutex::Lock(&self->stateMutex);
    std::memcpy(&self->base.emitterParams, in, sizeof(VS3DEmitterParams));
    return reinterpret_cast<uint32_t *>(vox::Mutex::Unlock(&self->stateMutex));
}

// Binary VA: 0xb67840
uint32_t *VehicleSoundsInternal_Get3DVelocityStateImpl(uint32_t *selfRaw, uint32_t *out)
{
    auto *self = reinterpret_cast<VehicleSoundsInternalLayout *>(selfRaw);
    vox::VoxThread::GetCurThreadId();
    vox::Mutex::Lock(&self->stateMutex);
    std::memcpy(out, &self->base.velocityState, sizeof(VS3DVelocityState));
    return reinterpret_cast<uint32_t *>(vox::Mutex::Unlock(&self->stateMutex));
}

// Binary VA: 0xb678d0
uint32_t *VehicleSoundsInternal_Get3DPositionStateImpl(uint32_t *selfRaw, uint32_t *out)
{
    auto *self = reinterpret_cast<VehicleSoundsInternalLayout *>(selfRaw);
    vox::VoxThread::GetCurThreadId();
    vox::Mutex::Lock(&self->stateMutex);
    std::memcpy(out, &self->base.positionState, sizeof(VS3DPositionState));
    return reinterpret_cast<uint32_t *>(vox::Mutex::Unlock(&self->stateMutex));
}

// Binary VA: 0xb67970
uint32_t *VehicleSoundsInternal_Get3DEmitterParametersImpl(uint32_t *selfRaw, uint32_t *out)
{
    auto *self = reinterpret_cast<VehicleSoundsInternalLayout *>(selfRaw);
    vox::VoxThread::GetCurThreadId();
    vox::Mutex::Lock(&self->stateMutex);
    std::memcpy(out, &self->base.emitterParams, sizeof(VS3DEmitterParams));
    return reinterpret_cast<uint32_t *>(vox::Mutex::Unlock(&self->stateMutex));
}

// ============================================================================
// Core vox::vs Implementations
// ============================================================================

namespace vox {
namespace vs {

// Binary VA: 0xb65e20
uint32_t *VehicleSounds3DBase_Get3DEmitterParameters(uint32_t *selfRaw, uint32_t *out)
{
    const auto *self = reinterpret_cast<const VehicleSounds3DBaseLayout *>(selfRaw);
    std::memcpy(out, &self->emitterParams, sizeof(VS3DEmitterParams));
    return out;
}

// Binary VA: 0xb65e60
uint32_t *VehicleSounds3DBase_Set3DEmitterParameters(uint32_t *selfRaw, const uint32_t *in)
{
    auto *self = reinterpret_cast<VehicleSounds3DBaseLayout *>(selfRaw);
    std::memcpy(&self->emitterParams, in, sizeof(VS3DEmitterParams));
    return selfRaw;
}

// Binary VA: 0xb65ea0
uint32_t *VehicleSounds3DBase_Get3DPositionState(uint32_t *selfRaw, uint32_t *out)
{
    const auto *self = reinterpret_cast<const VehicleSounds3DBaseLayout *>(selfRaw);
    std::memcpy(out, &self->positionState, sizeof(VS3DPositionState));
    return out;
}

// Binary VA: 0xb65ef0
uint32_t *VehicleSounds3DBase_Set3DPositionState(uint32_t *selfRaw, const uint32_t *in)
{
    auto *self = reinterpret_cast<VehicleSounds3DBaseLayout *>(selfRaw);
    std::memcpy(&self->positionState, in, sizeof(VS3DPositionState));
    return selfRaw;
}

// Binary VA: 0xb65f40
uint32_t *VehicleSounds3DBase_Get3DVelocityState(uint32_t *selfRaw, uint32_t *out)
{
    const auto *self = reinterpret_cast<const VehicleSounds3DBaseLayout *>(selfRaw);
    std::memcpy(out, &self->velocityState, sizeof(VS3DVelocityState));
    return out;
}

// Binary VA: 0xb65f80
uint32_t *VehicleSounds3DBase_Set3DVelocityState(uint32_t *selfRaw, const uint32_t *in)
{
    auto *self = reinterpret_cast<VehicleSounds3DBaseLayout *>(selfRaw);
    std::memcpy(&self->velocityState, in, sizeof(VS3DVelocityState));
    return selfRaw;
}

// Binary VA: 0xb66160
int VehicleSounds_GetData(const void *selfRaw, void *buf, int nbSamples, int flags)
{
    const auto *self = static_cast<const VehicleSounds *>(selfRaw);
    if (self->m_impl != nullptr)
        return G4_VCALL<int>(self->m_impl, 8, buf, nbSamples, flags);
    return 0;
}

// Binary VA: 0xb661a0
int VehicleSounds_Get3DEmitterParameters(const void *selfRaw, void *out)
{
    const auto *self = static_cast<const VehicleSounds *>(selfRaw);
    if (self->m_impl != nullptr)
        return G4_VCALL<int>(self->m_impl, 12, out);
    return 0;
}

// Binary VA: 0xb661d0
int VehicleSounds_Get3DPositionState(const void *selfRaw, void *out)
{
    const auto *self = static_cast<const VehicleSounds *>(selfRaw);
    if (self->m_impl != nullptr)
        return G4_VCALL<int>(self->m_impl, 16, out);
    return 0;
}

// Binary VA: 0xb66200
int VehicleSounds_Get3DVelocityState(const void *selfRaw, void *out)
{
    const auto *self = static_cast<const VehicleSounds *>(selfRaw);
    if (self->m_impl != nullptr)
        return G4_VCALL<int>(self->m_impl, 20, out);
    return 0;
}

// Binary VA: 0xb66230
int VehicleSounds_Set3DEmitterParameters(const void *selfRaw, void *in)
{
    const auto *self = static_cast<const VehicleSounds *>(selfRaw);
    if (self->m_impl != nullptr)
        return G4_VCALL<int>(self->m_impl, 24, in);
    return 0;
}

// Binary VA: 0xb66260
int VehicleSounds_Set3DPositionState(const void *selfRaw, void *in)
{
    const auto *self = static_cast<const VehicleSounds *>(selfRaw);
    if (self->m_impl != nullptr)
        return G4_VCALL<int>(self->m_impl, 28, in);
    return 0;
}

// Binary VA: 0xb66290
int VehicleSounds_Set3DVelocityState(const void *selfRaw, void *in)
{
    const auto *self = static_cast<const VehicleSounds *>(selfRaw);
    if (self->m_impl != nullptr)
        return G4_VCALL<int>(self->m_impl, 32, in);
    return 0;
}

// Binary VA: 0xb66ab0
int (**VehicleSounds_DestroyImpl(void *selfRaw))(int)
{
    auto *self = static_cast<VehicleSounds *>(selfRaw);
    *reinterpret_cast<void **>(self) = reinterpret_cast<void *>(&off_206A9C8);
    if (self->m_impl != nullptr)
    {
        G4_VCALL<void>(self->m_impl, 0);
        VoxFreeInternal(self->m_impl);
    }
    self->m_impl = nullptr;
    *reinterpret_cast<void **>(self) = reinterpret_cast<void *>(&off_206AF10);
    return reinterpret_cast<int (**)(int)>(&off_206AF10);
}

// Binary VA: 0xb82140
uint32_t *VSDataGeneratorBase_Construct(uint32_t *selfRaw)
{
    *selfRaw = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_206A838));
    return selfRaw;
}

// Binary VA: 0xb82180
vox::VoxFilter::Self *VehicleSounds3DBase_Construct(uint32_t *selfRaw)
{
    auto *self = reinterpret_cast<VehicleSounds3DBaseLayout *>(selfRaw);
    self->vtable = reinterpret_cast<void *>(&off_206A868);
    vox::Vox3DEmitterParameters::Construct(
        reinterpret_cast<vox::Vox3DEmitterParameters::Self *>(&self->emitterParams));

    std::memset(&self->positionState, 0, sizeof(self->positionState));
    std::memset(&self->velocityState, 0, sizeof(self->velocityState));
    self->positionState.listenerForward[2] = -1.0f;
    self->positionState.listenerUp[1] = 1.0f;

    vox::VoxFilter::VoxFilter(reinterpret_cast<vox::VoxFilter::Self *>(self->voxFilters[0]));
    vox::VoxFilter::VoxFilter(reinterpret_cast<vox::VoxFilter::Self *>(self->voxFilters[1]));
    vox::VoxFilter::VoxFilter(reinterpret_cast<vox::VoxFilter::Self *>(self->voxFilters[2]));
    return vox::VoxFilter::VoxFilter(reinterpret_cast<vox::VoxFilter::Self *>(self->voxFilters[3]));
}

// Binary VA: 0xb829e0
float *VehicleSounds3DBase_ComputeLocalDirection3D(
    const void *selfRaw,
    float *outRight,
    float *outUp,
    float *outForward)
{
    const auto *self = static_cast<const VehicleSounds3DBaseLayout *>(selfRaw);
    vox::VoxThread::GetCurThreadId();

    if (self->emitterParams.isHeadRelative != 0)
    {
        const float ex = self->velocityState.emitterPos[0];
        const float ey = self->velocityState.emitterPos[1];
        const float ez = self->velocityState.emitterPos[2];
        const float len = static_cast<float>(std::sqrt(ey * ey + ex * ex + ez * ez));
        if (len <= 0.0f)
        {
            *outRight = 0.0f;
            *outUp = 0.0f;
            *outForward = 0.0f;
        }
        else
        {
            const float invLen = 1.0f / len;
            *outRight = ex * invLen;
            *outUp = ey * invLen;
            *outForward = invLen * ez;
        }
        return outRight;
    }

    const float dx = self->velocityState.emitterPos[0] - self->positionState.listenerPos[0];
    const float dy = self->velocityState.emitterPos[1] - self->positionState.listenerPos[1];
    const float dz = self->velocityState.emitterPos[2] - self->positionState.listenerPos[2];

    const float fx = self->positionState.listenerForward[0];
    const float fy = self->positionState.listenerForward[1];
    const float fz = self->positionState.listenerForward[2];
    const float ux = self->positionState.listenerUp[0];
    const float uy = self->positionState.listenerUp[1];
    const float uz = self->positionState.listenerUp[2];

    const float dist = static_cast<float>(std::sqrt(dy * dy + dx * dx + dz * dz));

    // Right = cross(forward, up) with component order matching x86 binary.
    const float rx = uz * fy - uy * fz;
    const float ry = ux * fz - uz * fx;
    const float rz = uy * fx - ux * fy;

    // Orthogonalized Up = cross(right, forward).
    const float ox = ry * fz - rz * fy;
    const float oy = rz * fx - rx * fz;
    const float oz = rx * fy - ry * fx;

    const float fwdLen = static_cast<float>(std::sqrt(fy * fy + fx * fx + fz * fz));
    const float rightLen = static_cast<float>(std::sqrt(ry * ry + rx * rx + rz * rz));
    const float orthoUpLen = static_cast<float>(std::sqrt(oy * oy + ox * ox + oz * oz));

    if (dist <= 0.0f || fwdLen <= 0.0f || orthoUpLen <= 0.0f || rightLen <= 0.0f)
    {
        *outRight = 0.0f;
        *outUp = 0.0f;
        *outForward = 0.0f;
        return outRight;
    }

    const float invDist = 1.0f / dist;
    const float nx = dx * invDist;
    const float ny = dy * invDist;
    const float nz = invDist * dz;

    *outRight = ((ry * ny + rx * nx) + rz * nz) / rightLen;
    *outUp = ((oy * ny + ox * nx) + oz * nz) / orthoUpLen;
    *outForward = ((ny * fy + nx * fx) + nz * fz) / fwdLen;
    return outRight;
}

// Binary VA: 0xb82d50
uint32_t *VSGlobalConfig_Get(uint32_t *outRaw)
{
    auto *out = reinterpret_cast<VSGlobalConfig *>(outRaw);
    out->param2 = dword_20DDE80;
    out->param0 = dword_20DDE84;
    out->param1 = dword_20DDE88;
    out->debugFlag = dword_20DDE8C;
    out->table[0] = dword_20C1AA0;
    out->table[1] = dword_20C1AA4;
    out->table[2] = dword_20C1AA8;
    out->table[3] = dword_20C1AAC;
    out->table[4] = dword_20C1AB0;
    out->table[5] = dword_20C1AB4;
    out->table[6] = dword_20C1AB8;
    out->table[7] = dword_20C1ABC;
    out->table[8] = dword_20C1AC0;
    out->table[9] = dword_20C1AC4;
    out->table[10] = dword_20C1AC8;
    out->table[11] = dword_20C1ACC;
    out->table[12] = dword_20C1AD0;
    out->table[13] = dword_20C1AD4;
    out->table[14] = dword_20C1AD8;
    out->table[15] = dword_20C1ADC;
    out->table[16] = dword_20C1AE0;
    out->table[17] = dword_20C1AE4;
    return outRaw;
}

// Binary VA: 0xb82e30
int VSGlobalConfig_Set(const int *inRaw)
{
    const auto *in = reinterpret_cast<const VSGlobalConfig *>(inRaw);
    dword_20DDE80 = in->param2;
    dword_20DDE84 = in->param0;
    dword_20DDE88 = in->param1;
    dword_20DDE8C = in->debugFlag;
    dword_20C1AA0 = in->table[0];
    dword_20C1AA4 = in->table[1];
    dword_20C1AA8 = in->table[2];
    dword_20C1AAC = in->table[3];
    dword_20C1AB0 = in->table[4];
    dword_20C1AB4 = in->table[5];
    dword_20C1AB8 = in->table[6];
    dword_20C1ABC = in->table[7];
    dword_20C1AC0 = in->table[8];
    dword_20C1AC4 = in->table[9];
    dword_20C1AC8 = in->table[10];
    dword_20C1ACC = in->table[11];
    dword_20C1AD0 = in->table[12];
    dword_20C1AD4 = in->table[13];
    dword_20C1AD8 = in->table[14];
    dword_20C1ADC = in->table[15];
    dword_20C1AE0 = in->table[16];
    dword_20C1AE4 = in->table[17];
    return static_cast<int>(in->table[17]);
}

// Binary VA: 0xb82f10
int VSGlobalConfig_SetDebugFlag(uint8_t flag)
{
    dword_20DDE8C = flag;
    return flag;
}

// Binary VA: 0xb82f30
float VSInterp_CosineInt(int x0, int x1, int x, float y0, float y1)
{
    if (y1 == y0)
        return y0;
    const float t = static_cast<float>(x - x0) / static_cast<float>(x1 - x0);
    const float factor = static_cast<float>((1.0 - std::cos(static_cast<double>(t * kPi))) * 0.5);
    return y0 + factor * (y1 - y0);
}

// Binary VA: 0xb82fe0
float VSInterp_CosineFloat(float x0, float x1, float x, float y0, float y1)
{
    if (y1 == y0)
        return y0;
    const float t = (x - x0) / (x1 - x0);
    const float factor = static_cast<float>((1.0 - std::cos(static_cast<double>(t * kPi))) * 0.5);
    return y0 + factor * (y1 - y0);
}

// Binary VA: 0xb83090
float VSInterp_LinearInt(int x0, int x1, int x, float y0, float y1)
{
    return ((y1 - y0) / static_cast<float>(x1 - x0)) * static_cast<float>(x - x0) + y0;
}

// Binary VA: 0xb830e0
float VSInterp_LinearFloat(float x0, float x1, float x, float y0, float y1)
{
    return ((y1 - y0) / (x1 - x0)) * (x - x0) + y0;
}

// Binary VA: 0xb83130
float VSInterp_QuarterSineInt(int x0, int x1, int x, float y0, float y1)
{
    if (y0 == y1)
        return y0;

    const float t = static_cast<float>(x - x0) / static_cast<float>(x1 - x0);
    if (y1 - y0 < 0.0f)
    {
        const float val = static_cast<float>(
            y1 - std::sin(static_cast<double>((t + 1.0f) * kHalfPi)) * static_cast<double>(y1 - y0));
        if (y1 > val)
            return y1;
        return fminf(y0, val);
    }

    const float val = static_cast<float>(
        std::sin(static_cast<double>(t * kHalfPi)) * static_cast<double>(y1 - y0) + y0);
    if (y0 <= val)
        return fminf(val, y1);
    return y0;
}

// Binary VA: 0xb83270
float VSInterp_QuarterSineFloat(float x0, float x1, float x, float y0, float y1)
{
    if (y0 == y1)
        return y0;

    const float t = (x - x0) / (x1 - x0);
    if (y1 - y0 < 0.0f)
    {
        const float val = static_cast<float>(
            y1 - std::sin(static_cast<double>((t + 1.0f) * kHalfPi)) * static_cast<double>(y1 - y0));
        if (y1 > val)
            return y1;
        return fminf(y0, val);
    }

    const float val = static_cast<float>(
        std::sin(static_cast<double>(t * kHalfPi)) * static_cast<double>(y1 - y0) + y0);
    if (y0 <= val)
        return fminf(val, y1);
    return y0;
}

// Binary VA: 0xb833c0
unsigned int VSStringCaseLess(int /*unused*/, const char *lhs, const char *rhs)
{
    return static_cast<unsigned int>(strcasecmp(lhs, rhs)) >> 31;
}

// Binary VA: 0xb83680
int32_t VSSound_DecodeSegment(void *selfRaw, void **outBuffer)
{
    auto *self = reinterpret_cast<VSSoundLayout *>(selfRaw);
    vox::VoxThread::GetCurThreadId();

    const auto *cursorFields = reinterpret_cast<const int32_t *>(self->decoderCursor);
    const int32_t bytesPerSample = cursorFields[3] >> 3;
    const int32_t byteSize = bytesPerSample * cursorFields[4] * cursorFields[1];

    if (byteSize > 0)
    {
        void *pcmBuffer = VoxAlloc(static_cast<size_t>(byteSize), kVehicleSoundsSrcPath, "DecodeSegment", 330);
        if (pcmBuffer != nullptr)
        {
            const int32_t bytesRead = G4_VCALL<int32_t>(self->decoderCursor, 16, pcmBuffer, byteSize);
            G4_VCALL<void>(self->decoder, 20, self->decoderCursor);
            self->decoderCursor = nullptr;
            G4_VCALL<void>(self->vsStream, 24, self->streamCursor);
            self->streamCursor = nullptr;

            if (bytesRead <= 0)
            {
                VoxFreeInternal(pcmBuffer);
                return 0;
            }
            *outBuffer = pcmBuffer;
            return byteSize;
        }
    }

    G4_VCALL<void>(self->decoder, 20, self->decoderCursor);
    self->decoderCursor = nullptr;
    G4_VCALL<void>(self->vsStream, 24, self->streamCursor);
    self->streamCursor = nullptr;
    return 0;
}

// Binary VA: 0xb837d0
uint32_t **VSSound_MixResampledSegment(
    int /*unused*/,
    uint32_t **ioMixPtr,
    const int16_t *pcmSamples,
    void *rampRaw,
    int32_t *ioGainQ14,
    int32_t *ioPhaseQ14,
    int32_t phaseStepQ14)
{
    auto *ramp = static_cast<VSFadeRamp *>(rampRaw);
    int64_t gainStepQ32 = ramp->GetGainStepQ32();

    // CRITICAL: All >> 14 shifts below MUST remain signed arithmetic right shifts (asr #14).
    if (gainStepQ32 != 0)
    {
        int32_t sampleCount = 0;
        while (sampleCount < ramp->chunkSamples)
        {
            const int64_t nextGainQ32 = ramp->GetCurrentGainQ32() + gainStepQ32;
            ramp->SetCurrentGainQ32(nextGainQ32);
            const int32_t gainQ14 = static_cast<int32_t>(nextGainQ32 >> 32);
            *ioGainQ14 = gainQ14;

            const int32_t phase = *ioPhaseQ14;
            const int32_t sampleIdx = phase >> kFixedPointShiftQ14;
            const int32_t frac = phase & kFixedPointMaskQ14;
            const int32_t s0 = pcmSamples[sampleIdx];
            const int32_t s1 = pcmSamples[sampleIdx + 1];
            const int32_t interpolated = s0 + (((s1 - s0) * frac) >> kFixedPointShiftQ14);
            const int32_t scaled = (interpolated * gainQ14) >> kFixedPointShiftQ14;

            *reinterpret_cast<int32_t *>(*ioMixPtr) += scaled;
            ++(*ioMixPtr);
            *ioPhaseQ14 += phaseStepQ14;
            ++sampleCount;

            if (sampleCount < ramp->chunkSamples)
                gainStepQ32 = ramp->GetGainStepQ32();
        }
    }
    else
    {
        int32_t gainQ14 = ramp->currentGainHi;
        *ioGainQ14 = gainQ14;
        if (ramp->chunkSamples > 0)
        {
            int32_t phase = *ioPhaseQ14;
            for (int32_t sampleCount = 0; sampleCount < ramp->chunkSamples; ++sampleCount)
            {
                const int32_t sampleIdx = phase >> kFixedPointShiftQ14;
                const int32_t frac = phase & kFixedPointMaskQ14;
                const int32_t s0 = pcmSamples[sampleIdx];
                const int32_t s1 = pcmSamples[sampleIdx + 1];
                const int32_t interpolated = s0 + (((s1 - s0) * frac) >> kFixedPointShiftQ14);
                const int32_t scaled = (gainQ14 * interpolated) >> kFixedPointShiftQ14;

                *reinterpret_cast<int32_t *>(*ioMixPtr) += scaled;
                ++(*ioMixPtr);
                phase = *ioPhaseQ14 + phaseStepQ14;
                *ioPhaseQ14 = phase;
                gainQ14 = *ioGainQ14;
            }
        }
    }

    return ioMixPtr;
}

// Binary VA: 0xb83b50
vox::DecoderMSWav::Self *VSSound_CreateDecoder(uint32_t *selfRaw)
{
    const auto *self = reinterpret_cast<const VSSoundLayout *>(selfRaw);
    vox::VoxThread::GetCurThreadId();

    switch (self->codecType)
    {
        case 0:
        {
            alignas(16) uint32_t rawParams[7];
            rawParams[0] = 1;
            rawParams[1] = static_cast<uint32_t>(self->sampleRate);
            rawParams[2] = 16;
            rawParams[3] = static_cast<uint32_t>(self->totalSamples);
            void *decoder = VoxAlloc(0x14u, kVehicleSoundsSrcPath, "GetDecoder", 920);
            vox::DecoderRaw::Construct(static_cast<int>(reinterpret_cast<uintptr_t>(decoder)), rawParams);
            return reinterpret_cast<vox::DecoderMSWav::Self *>(decoder);
        }
        case 1:
        case 2:
        case 3:
        {
            auto *decoder = static_cast<vox::DecoderMSWav::Self *>(
                VoxAlloc(0x48u, kVehicleSoundsSrcPath, "GetDecoder", 926));
            vox::DecoderMSWav::Construct(decoder);
            return decoder;
        }
        case 4:
        {
            alignas(16) uint32_t mpcParams[7];
            mpcParams[0] = static_cast<uint32_t>(-1);
            void *decoder = VoxAlloc(0x8u, kVehicleSoundsSrcPath, "GetDecoder", 932);
            vox::DecoderMPC8::Construct(static_cast<int>(reinterpret_cast<uintptr_t>(decoder)), mpcParams);
            return reinterpret_cast<vox::DecoderMSWav::Self *>(decoder);
        }
        case 5:
        {
            auto *decoderWords = static_cast<uint32_t *>(
                VoxAlloc(0xCu, kVehicleSoundsSrcPath, "GetDecoder", 936));
            decoderWords[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208CF88));
            decoderWords[1] = 0;
            return reinterpret_cast<vox::DecoderMSWav::Self *>(decoderWords);
        }
        case 6:
        {
            auto *decoder = static_cast<vox::DecoderNative::Self *>(
                VoxAlloc(0x90u, kVehicleSoundsSrcPath, "GetDecoder", 940));
            vox::DecoderNative::Construct(decoder);
            return reinterpret_cast<vox::DecoderMSWav::Self *>(decoder);
        }
        default:
            return nullptr;
    }
}

// Binary VA: 0xb83dc0
int32_t VSSound_ReadRingBuffer(void *selfRaw, uint8_t *outBytes, int32_t requestedBytes, int32_t phaseAdvanceQ14)
{
    auto *self = reinterpret_cast<VSSoundLayout *>(selfRaw);
    vox::VoxThread::GetCurThreadId();

    vox::Mutex::Lock(&self->bufferMutex);
    const uint8_t isFirstEmpty = self->segmentsBegin[self->readSegmentIdx].isEmpty;
    vox::Mutex::Unlock(&self->bufferMutex);

    if (isFirstEmpty != 0 || requestedBytes <= 0)
        return 0;

    int32_t remainingBytes = requestedBytes;
    for (;;)
    {
        VSSoundSegment *curSeg = &self->segmentsBegin[self->readSegmentIdx];
        const int32_t bytePos = 2 * curSeg->sampleIndex;
        const int32_t availBytes = curSeg->validBytes - bytePos;
        const int32_t writtenBytes = requestedBytes - remainingBytes;

        if (availBytes > remainingBytes)
        {
            std::memcpy(outBytes + writtenBytes, curSeg->buffer + bytePos, static_cast<size_t>(remainingBytes));
            curSeg->phaseFracQ14 += phaseAdvanceQ14;
            curSeg->sampleIndex += curSeg->phaseFracQ14 >> kFixedPointShiftQ14;
            curSeg->phaseFracQ14 &= kFixedPointMaskQ14;
            return requestedBytes;
        }

        std::memcpy(outBytes + writtenBytes, curSeg->buffer + bytePos, static_cast<size_t>(availBytes));
        remainingBytes -= availBytes;

        curSeg->phaseFracQ14 += phaseAdvanceQ14;
        curSeg->sampleIndex += curSeg->phaseFracQ14 >> kFixedPointShiftQ14;
        curSeg->phaseFracQ14 &= kFixedPointMaskQ14;

        const int32_t curIdx = self->readSegmentIdx;
        const uint32_t segTotalSamples = static_cast<uint32_t>(curSeg->validBytes / 2);
        phaseAdvanceQ14 = curSeg->phaseFracQ14 + ((curSeg->sampleIndex - static_cast<int32_t>(segTotalSamples)) << kFixedPointShiftQ14);

        if (static_cast<uint32_t>(curSeg->sampleIndex) < segTotalSamples)
        {
            const int32_t nextIdx = (curIdx + 1) % self->segmentCount;
            vox::Mutex::Lock(&self->bufferMutex);
            const uint8_t nextIsEmpty = self->segmentsBegin[nextIdx].isEmpty;
            vox::Mutex::Unlock(&self->bufferMutex);

            if (nextIsEmpty != 0)
            {
                if (self->loadMode != 2)
                {
                    int32_t unfulfilled = remainingBytes;
                    if (self->eofSegmentIdx == self->readSegmentIdx)
                    {
                        self->isFinished = 1;
                        std::memset(outBytes + writtenBytes + availBytes, 0, static_cast<size_t>(remainingBytes));
                        self->eofSegmentIdx = -1;
                        unfulfilled = 0;
                    }
                    vox::Mutex::Lock(&self->bufferMutex);
                    self->segmentsBegin[self->readSegmentIdx].isEmpty = 1;
                    vox::Mutex::Unlock(&self->bufferMutex);
                    self->readSegmentIdx = (self->readSegmentIdx + 1) % self->segmentCount;
                    return requestedBytes - unfulfilled;
                }

                self->segmentsBegin[self->readSegmentIdx].phaseFracQ14 = 0;
                self->segmentsBegin[self->readSegmentIdx].sampleIndex = 0;
                if (self->isLooping == 0)
                {
                    self->isFinished = 1;
                    std::memset(outBytes + writtenBytes + availBytes, 0, static_cast<size_t>(remainingBytes));
                    return requestedBytes;
                }
                return requestedBytes - remainingBytes;
            }

            if (remainingBytes > 0)
            {
                std::memcpy(
                    outBytes + writtenBytes + availBytes,
                    self->segmentsBegin[nextIdx].buffer,
                    static_cast<size_t>(remainingBytes));
                return requestedBytes;
            }
            return requestedBytes - remainingBytes;
        }

        if (self->loadMode == 2)
        {
            curSeg->phaseFracQ14 = 0;
            curSeg->sampleIndex = 0;
            if (self->isLooping == 0)
            {
                self->isFinished = 1;
                std::memset(outBytes + writtenBytes + availBytes, 0, static_cast<size_t>(remainingBytes));
                remainingBytes = 0;
            }
        }
        else
        {
            if (curIdx == self->eofSegmentIdx)
            {
                self->isFinished = 1;
                std::memset(outBytes + writtenBytes + availBytes, 0, static_cast<size_t>(remainingBytes));
                remainingBytes = 0;
                self->eofSegmentIdx = -1;
            }
            vox::Mutex::Lock(&self->bufferMutex);
            self->segmentsBegin[self->readSegmentIdx].isEmpty = 1;
            vox::Mutex::Unlock(&self->bufferMutex);
            self->readSegmentIdx = (self->readSegmentIdx + 1) % self->segmentCount;
        }

        vox::Mutex::Lock(&self->bufferMutex);
        const uint8_t nextEmpty = self->segmentsBegin[self->readSegmentIdx].isEmpty;
        vox::Mutex::Unlock(&self->bufferMutex);

        if (nextEmpty != 0 || remainingBytes <= 0)
            return requestedBytes - remainingBytes;
    }
}

// Binary VA: 0xb842a0
int VSSound_MixSound(void *selfRaw, uint32_t *mixOut, int32_t nbSamples, int32_t outputSampleRate)
{
    auto *self = reinterpret_cast<VSSoundLayout *>(selfRaw);
    vox::VoxThread::GetCurThreadId();

    // CRITICAL: Preserve signed arithmetic right shift (>> 14 / asr #14) to prevent audio distortion.
    int32_t phaseStepQ14 =
        (self->pitchScaleQ14 * ((self->sampleRate << kFixedPointShiftQ14) / outputSampleRate)) >> kFixedPointShiftQ14;
    if (phaseStepQ14 == 0)
        phaseStepQ14 = 1;

    int32_t startDelay = 0;
    if (self->soundType != 2 && self->triggerOffsetSamples >= 0)
        startDelay = self->triggerOffsetSamples;
    self->startDelaySamples = startDelay;

    int32_t samplesToMix = nbSamples - startDelay;
    const int32_t phaseAdvanceQ14 = phaseStepQ14 * samplesToMix;
    const int32_t workSampleSlots = (phaseAdvanceQ14 >> kFixedPointShiftQ14) + 3;
    int32_t phaseQ14 = self->segmentsBegin[self->readSegmentIdx].phaseFracQ14;

    vox::VoxThread::GetCurThreadId();
    const int32_t requiredWorkBytes = 4 * workSampleSlots;
    int32_t workBufCapacity = static_cast<int32_t>(dword_20DDE70);
    if (requiredWorkBytes > workBufCapacity)
    {
        if (dword_20DDE74 != 0)
            VoxFreeInternal(reinterpret_cast<void *>(static_cast<uintptr_t>(dword_20DDE74)));
        void *newBuf = VoxAlloc(static_cast<size_t>(requiredWorkBytes), kVehicleSoundsSrcPath, "GetWorkBuffer", 958);
        dword_20DDE74 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(newBuf));
        if (newBuf == nullptr)
        {
            dword_20DDE70 = 0;
            self->currentGainQ14 = 0;
            return 0;
        }
        dword_20DDE70 = static_cast<uint32_t>(requiredWorkBytes);
        workBufCapacity = requiredWorkBytes;
    }

    if (workBufCapacity == 0)
    {
        self->currentGainQ14 = 0;
        return 0;
    }

    auto *workBufBytes = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(dword_20DDE74));
    const int32_t bytesRead = VSSound_ReadRingBuffer(self, workBufBytes, 2 * workSampleSlots, phaseAdvanceQ14);
    const int32_t availableSamples = ((bytesRead / 2) << kFixedPointShiftQ14) / phaseStepQ14;
    if (availableSamples <= 0)
    {
        self->currentGainQ14 = 0;
        return availableSamples;
    }

    const int32_t defaultFadeSamples = static_cast<int32_t>(static_cast<float>(outputSampleRate) * 0.003f);
    const auto *workSamples = reinterpret_cast<const int16_t *>(workBufBytes);

    int32_t runningGainQ14 = 0;
    const int32_t prevGainQ14 = self->currentGainQ14;
    const int32_t targetGainQ14 = self->targetGainQ14;

    if (samplesToMix <= availableSamples)
    {
        int32_t fadeOutStartOffset = -1;
        if (self->allowFadeIn != 0 && targetGainQ14 > prevGainQ14)
        {
            int32_t fadeLen = defaultFadeSamples;
            if (targetGainQ14 == self->fadeIn.targetGainQ14)
            {
                fadeLen = self->fadeIn.remainingSamples;
                self->fadeIn.chunkSamples = fadeLen;
            }
            else
            {
                if (self->startDelaySamples > 0)
                    fadeLen = self->transitionFadeSamples;
                self->fadeIn.totalSamples = fadeLen;
                self->fadeIn.targetGainQ14 = targetGainQ14;
                self->fadeIn.remainingSamples = fadeLen;
                self->fadeIn.chunkSamples = fadeLen;
            }
            if (samplesToMix < fadeLen)
                self->fadeIn.chunkSamples = samplesToMix;
        }
        else if (targetGainQ14 < prevGainQ14)
        {
            int32_t fadeLen = defaultFadeSamples;
            if (self->fadeOut.targetGainQ14 == targetGainQ14)
            {
                fadeLen = self->fadeOut.remainingSamples;
                fadeOutStartOffset = 0;
                self->fadeOut.chunkSamples = fadeLen;
            }
            else
            {
                if (self->soundType == 2 && samplesToMix > self->triggerOffsetSamples)
                {
                    fadeOutStartOffset = self->triggerOffsetSamples;
                    fadeLen = self->transitionFadeSamples;
                    self->fadeOut.totalSamples = fadeLen;
                }
                else
                {
                    self->fadeOut.totalSamples = fadeLen;
                    fadeOutStartOffset = 0;
                }
                self->fadeOut.targetGainQ14 = targetGainQ14;
                self->fadeOut.remainingSamples = fadeLen;
                self->fadeOut.chunkSamples = fadeLen;
            }
            if (samplesToMix < fadeOutStartOffset + fadeLen)
                self->fadeOut.chunkSamples = samplesToMix - fadeOutStartOffset;
        }

        runningGainQ14 = (self->fadeIn.remainingSamples > 0 || self->fadeOut.remainingSamples > 0)
            ? prevGainQ14
            : targetGainQ14;

        if (fadeOutStartOffset < 0)
            self->sustainSamples = samplesToMix - self->fadeIn.chunkSamples;
        else
            self->sustainSamples = fadeOutStartOffset - self->startDelaySamples - self->fadeIn.chunkSamples;

        mixOut += self->startDelaySamples;
    }
    else
    {
        const int32_t delay = self->startDelaySamples;
        int32_t endFadeLen = defaultFadeSamples;
        int32_t endFadeStart = delay + availableSamples - endFadeLen;
        if (delay > endFadeStart)
        {
            endFadeLen = availableSamples;
            endFadeStart = delay;
        }

        self->endFadeOut.targetGainQ14 = 0;
        self->endFadeOut.totalSamples = endFadeLen;
        self->endFadeOut.chunkSamples = endFadeLen;
        self->endFadeOut.remainingSamples = endFadeLen;

        int32_t fadeOutStartOffset = -1;
        if (self->allowFadeIn != 0 && targetGainQ14 > prevGainQ14)
        {
            int32_t fadeLen = defaultFadeSamples;
            if (targetGainQ14 == self->fadeIn.targetGainQ14)
            {
                fadeLen = self->fadeIn.remainingSamples;
                self->fadeIn.chunkSamples = fadeLen;
            }
            else
            {
                if (delay > 0)
                    fadeLen = self->transitionFadeSamples;
                self->fadeIn.totalSamples = fadeLen;
                self->fadeIn.targetGainQ14 = targetGainQ14;
                self->fadeIn.remainingSamples = fadeLen;
                self->fadeIn.chunkSamples = fadeLen;
            }
            if (endFadeStart < fadeLen)
                self->fadeIn.Reset();
        }
        else if (targetGainQ14 < prevGainQ14)
        {
            int32_t fadeLen = defaultFadeSamples;
            if (self->fadeOut.targetGainQ14 == targetGainQ14)
            {
                fadeLen = self->fadeOut.remainingSamples;
                fadeOutStartOffset = 0;
                self->fadeOut.chunkSamples = fadeLen;
            }
            else
            {
                if (self->soundType == 2 && samplesToMix > self->triggerOffsetSamples)
                {
                    fadeOutStartOffset = self->triggerOffsetSamples;
                    fadeLen = self->transitionFadeSamples;
                    self->fadeOut.totalSamples = fadeLen;
                }
                else
                {
                    self->fadeOut.totalSamples = fadeLen;
                    fadeOutStartOffset = 0;
                }
                self->fadeOut.targetGainQ14 = targetGainQ14;
                self->fadeOut.remainingSamples = fadeLen;
                self->fadeOut.chunkSamples = fadeLen;
            }
            if (endFadeStart < fadeLen)
                self->fadeOut.Reset();
        }

        runningGainQ14 = prevGainQ14;
        const int32_t sustainEnd = (fadeOutStartOffset >= 0) ? fadeOutStartOffset : endFadeStart;
        samplesToMix = availableSamples;
        mixOut += delay;
        self->sustainSamples = sustainEnd - delay - self->fadeIn.chunkSamples;
    }

    if (self->fadeIn.chunkSamples > 0)
    {
        const int64_t deltaQ32 = static_cast<int64_t>(targetGainQ14 - prevGainQ14) << 32;
        self->fadeIn.SetGainStepQ32(deltaQ32 / self->fadeIn.remainingSamples);
        self->fadeIn.currentGainLo = 0;
        self->fadeIn.currentGainHi = runningGainQ14;
        VSSound_MixResampledSegment(0, &mixOut, workSamples, &self->fadeIn, &runningGainQ14, &phaseQ14, phaseStepQ14);

        const int32_t mixed = self->fadeIn.chunkSamples;
        self->fadeIn.remainingSamples -= mixed;
        samplesToMix -= mixed;
        if (samplesToMix > 0 && self->fadeIn.remainingSamples == 0)
            runningGainQ14 = self->targetGainQ14;
    }

    VSFadeRamp sustainRamp{};
    sustainRamp.targetGainQ14 = -1;
    sustainRamp.chunkSamples = self->sustainSamples;
    sustainRamp.currentGainHi = runningGainQ14;
    VSSound_MixResampledSegment(0, &mixOut, workSamples, &sustainRamp, &runningGainQ14, &phaseQ14, phaseStepQ14);

    int32_t remainingAfterSustain = samplesToMix - self->sustainSamples;

    if (self->fadeOut.chunkSamples > 0)
    {
        const int64_t deltaQ32 = static_cast<int64_t>(self->targetGainQ14 - self->currentGainQ14) << 32;
        self->fadeOut.SetGainStepQ32(deltaQ32 / self->fadeOut.remainingSamples);
        self->fadeOut.currentGainLo = 0;
        self->fadeOut.currentGainHi = runningGainQ14;
        VSSound_MixResampledSegment(0, &mixOut, workSamples, &self->fadeOut, &runningGainQ14, &phaseQ14, phaseStepQ14);

        const int32_t mixed = self->fadeOut.chunkSamples;
        remainingAfterSustain -= mixed;
        self->fadeOut.remainingSamples -= mixed;
    }

    if (self->endFadeOut.chunkSamples > 0)
    {
        const int64_t deltaQ32 = static_cast<int64_t>(-runningGainQ14) << 32;
        self->endFadeOut.SetGainStepQ32(deltaQ32 / self->endFadeOut.remainingSamples);
        self->endFadeOut.currentGainLo = 0;
        self->endFadeOut.currentGainHi = runningGainQ14;
        VSSound_MixResampledSegment(0, &mixOut, workSamples, &self->endFadeOut, &runningGainQ14, &phaseQ14, phaseStepQ14);

        remainingAfterSustain -= self->endFadeOut.chunkSamples;
        self->endFadeOut.Reset();
        self->targetGainQ14 = 0;
    }

    int32_t finalGainQ14 = runningGainQ14;
    if (remainingAfterSustain > 0)
    {
        finalGainQ14 = self->targetGainQ14;
        runningGainQ14 = finalGainQ14;
    }

    if (finalGainQ14 != 0 && remainingAfterSustain > 0)
    {
        for (int32_t i = 0; i < remainingAfterSustain; ++i)
        {
            const int32_t sampleIdx = phaseQ14 >> kFixedPointShiftQ14;
            const int32_t frac = phaseQ14 & kFixedPointMaskQ14;
            const int32_t s0 = workSamples[sampleIdx];
            const int32_t s1 = workSamples[sampleIdx + 1];
            const int32_t interpolated = s0 + (((s1 - s0) * frac) >> kFixedPointShiftQ14);
            *reinterpret_cast<int32_t *>(mixOut) += (finalGainQ14 * interpolated) >> kFixedPointShiftQ14;
            ++mixOut;
            phaseQ14 += phaseStepQ14;
            finalGainQ14 = runningGainQ14;
        }
    }

    self->hasMixed = 1;
    self->currentGainQ14 = finalGainQ14;
    return finalGainQ14;
}

// Binary VA: 0xb85330
int VSSound_FreeWorkBuffer()
{
    vox::VoxThread::GetCurThreadId();
    int result = static_cast<int>(dword_20DDE74);
    if (dword_20DDE74 != 0)
    {
        result = VoxFreeInternal(reinterpret_cast<void *>(static_cast<uintptr_t>(dword_20DDE74)));
        dword_20DDE74 = 0;
        dword_20DDE70 = 0;
    }
    return result;
}

// Binary VA: 0xb856f0
int VSEventSound_Construct(int selfAddr, char *descRaw)
{
    auto *self = reinterpret_cast<VSSoundLayout *>(static_cast<uintptr_t>(selfAddr));
    const auto *desc = reinterpret_cast<const VSSoundDescriptor *>(descRaw);
    InitVSSoundCommon(self, desc);
    self->vtable = reinterpret_cast<void *>(&off_206A8D8);
    return ::VSSound_Init(selfAddr, static_cast<int>(reinterpret_cast<uintptr_t>(descRaw)));
}

// Binary VA: 0xb85940
uint32_t *VSSound_RebindSource(void *selfRaw, const void *srcRaw)
{
    auto *self = reinterpret_cast<VSSoundLayout *>(selfRaw);
    const auto *src = reinterpret_cast<const VSSoundLayout *>(srcRaw);

    vox::VoxThread::GetCurThreadId();
    vox::Mutex::Lock(&self->rebindMutex);

    std::strcpy(self->name, src->name);
    self->meta3C = src->meta3C;
    self->codecType = src->codecType;
    self->sampleRate = src->sampleRate;
    self->dataOffset = src->dataOffset;
    self->dataSize = src->dataSize;
    self->totalSamples = src->totalSamples;
    self->loadMode = src->loadMode;
    self->meta58 = src->meta58;

    G4_VCALL<void>(self->streamCursor, 52, src->streamCursor);

    if (self->decoder != nullptr && self->decoderCursor != nullptr)
    {
        G4_VCALL<void>(self->decoder, 20, self->decoderCursor);
        if (self->decoder != nullptr)
        {
            G4_VCALL<void>(self->decoder, 0);
            VoxFreeInternal(self->decoder);
        }
    }

    void *newDecoder = VSSound_CreateDecoder(reinterpret_cast<uint32_t *>(self));
    self->decoder = newDecoder;
    void *newCursor = G4_VCALL<void *>(newDecoder, 16, self->streamCursor);
    self->decoderCursor = newCursor;
    G4_VCALL<void>(newCursor, 48, 1);

    self->allowFadeIn = 0;
    vox::VoxThread::GetCurThreadId();

    for (int32_t i = 0; i < self->segmentCount; ++i)
    {
        VSSoundSegment &seg = self->segmentsBegin[i];
        seg.phaseFracQ14 = 0;
        seg.sampleIndex = 0;
        if (self->loadMode != 2)
        {
            seg.validBytes = 0;
            seg.isEmpty = 1;
        }
    }

    self->readSegmentIdx = 0;
    self->writeSegmentIdx = 0;
    self->unknown38 = 0;
    if (self->decoderCursor != nullptr)
        G4_VCALL<void>(self->decoderCursor, 32);

    self->unknown5D = 0;
    self->startDelaySamples = 0;
    self->fadeIn.Reset();
    self->sustainSamples = 0;
    self->fadeOut.Reset();
    self->transitionFadeSamples = 0;
    self->triggerOffsetSamples = -1;
    self->endFadeOut.Reset();
    self->targetGainQ14 = 0;
    self->currentGainQ14 = 0;
    self->pitchScaleQ14 = kFixedPointUnityQ14;
    self->unknownDC = 0;
    self->isFinished = 1;
    self->hasMixed = 0;
    self->eofSegmentIdx = -1;

    return reinterpret_cast<uint32_t *>(vox::Mutex::Unlock(&self->rebindMutex));
}

// Binary VA: 0xb85da0
int VSTurboDumpEvent_Process(void *selfRaw, int *mixCtx, const void *inputRaw)
{
    auto *self = static_cast<VSTurboDumpEventLayout *>(selfRaw);
    const auto *input = static_cast<const VSTurboDumpInput *>(inputRaw);
    vox::VoxThread::GetCurThreadId();

    uint8_t isSoundFinished = (self->activeSound != nullptr) ? self->activeSound->isFinished : 1;

    float currentPressure = 1.0f;
    float minPressure = 1.0f;
    bool stillMonotonic = true;

    for (const VSListNodeBase *node = self->envelopesList.next;
         node != &self->envelopesList;
         node = node->next)
    {
        const auto *env =
            static_cast<const VSEnvelopeLayout *>(static_cast<const VSListNodePtr *>(node)->value);
        if (env->inputType != 0 && env->inputType != 1)
            continue;

        const float currVal = (env->inputType == 0) ? static_cast<float>(input->rpm) : input->load;
        const float prevVal = (env->inputType == 0) ? static_cast<float>(self->prevRpm) : self->prevLoad;
        float envMin = 0.0f;
        const float envVal = EvaluateEnvelopeWithMinInRange(env, currVal, prevVal, &stillMonotonic, &envMin);

        currentPressure *= envVal;
        minPressure *= stillMonotonic ? envVal : envMin;
    }

    const float prevPressure = self->prevPressure;
    int32_t command = mixCtx[0];
    int32_t currentSlot = self->currentSlot;
    int32_t spareSlot = self->spareSlot;
    bool shouldUpdateSound = false;
    bool shouldClearActive = false;
    uint8_t continueFlag = 0;

    if (command == 1)
    {
        const bool triggerDrop =
            (prevPressure - minPressure) > self->pressureDropThreshold &&
            prevPressure > self->minPressureThreshold &&
            input->load < 0.5f;

        if (triggerDrop)
        {
            const float normalizedDrop = (prevPressure - self->minPressureThreshold) * self->invPressureRange;
            int32_t level = 0;
            if (normalizedDrop > self->levelThresholds[1] && self->levelCount > 1)
            {
                uint32_t idx = 1;
                do
                    ++idx;
                while (normalizedDrop > self->levelThresholds[idx] && idx != self->levelCount);
                level = static_cast<int32_t>(idx - 1);
            }

            self->isActive = 0;
            int32_t targetSlot = currentSlot;

            if (isSoundFinished != 0)
            {
                const int32_t slotCount = static_cast<int32_t>(self->soundsEnd - self->soundsBegin);
                for (int32_t j = 0; j < slotCount; ++j)
                {
                    if (self->slotLevelMap[j] == level && spareSlot != j)
                    {
                        targetSlot = j;
                        break;
                    }
                }
                continueFlag = 0;
            }
            else
            {
                VSSoundUpdateParams stopParams{};
                stopParams.playbackCommand = 2;
                stopParams.param04 = self->soundParam;
                stopParams.continueFlag = 0;
                stopParams.mixParamA = static_cast<uint32_t>(mixCtx[2]);
                stopParams.mixParamB = static_cast<uint32_t>(mixCtx[3]);
                stopParams.mixParamC = static_cast<uint32_t>(mixCtx[4]);
                stopParams.mixParamD = static_cast<uint32_t>(mixCtx[1]);
                stopParams.mixParamE = static_cast<uint32_t>(mixCtx[5]);
                stopParams.mixParamF = static_cast<uint32_t>(mixCtx[6]);
                stopParams.mixParamG = static_cast<uint32_t>(mixCtx[7]);
                G4_VCALL<void>(self->activeSound, 12, &stopParams);

                if (self->slotLevelMap[self->currentSlot] == level)
                {
                    targetSlot = self->spareSlot;
                    currentSlot = self->currentSlot;
                }
                else
                {
                    const int32_t slotCount = static_cast<int32_t>(self->soundsEnd - self->soundsBegin);
                    for (int32_t k = 0; k < slotCount; ++k)
                    {
                        if (self->slotLevelMap[k] == level)
                            targetSlot = k;
                    }
                    currentSlot = self->currentSlot;
                }
                continueFlag = 1;
            }

            if (currentSlot < 0)
            {
                spareSlot = static_cast<int32_t>(self->levelCount);
                VSSound_RebindSource(self->soundsBegin[spareSlot], self->soundsBegin[targetSlot]);
            }
            else if (targetSlot != currentSlot)
            {
                VSSound_RebindSource(self->soundsBegin[currentSlot], self->soundsBegin[targetSlot]);
                spareSlot = currentSlot;
            }

            const uint32_t slotCount = static_cast<uint32_t>(self->soundsEnd - self->soundsBegin);
            for (uint32_t i = 0; i < slotCount; ++i)
            {
                if (static_cast<int32_t>(i) == spareSlot || static_cast<int32_t>(i) == targetSlot)
                    self->slotLevelMap[i] = level;
            }

            currentSlot = targetSlot;
            self->activeSound = self->soundsBegin[targetSlot];
            shouldUpdateSound = true;
            shouldClearActive = false;
        }
        else if (isSoundFinished != 0 && self->currentState == 1)
        {
            command = 0;
            shouldClearActive = true;
            continueFlag = 0;
            shouldUpdateSound = true;
        }
        else if (self->currentState == 3 || self->currentState == 1)
        {
            shouldClearActive = false;
            continueFlag = 0;
            shouldUpdateSound = true;
        }
    }
    else if (self->currentState == 1)
    {
        if (isSoundFinished != 0)
            command = 0;
        shouldClearActive = (command == 2 || command == 0);
        continueFlag = 0;
        shouldUpdateSound = true;
    }

    if (shouldUpdateSound)
    {
        VSSoundUpdateParams params{};
        params.playbackCommand = command;
        params.param04 = self->soundParam;
        params.continueFlag = (self->isActive != 0) ? 1 : continueFlag;
        params.mixParamA = static_cast<uint32_t>(mixCtx[2]);
        params.mixParamB = static_cast<uint32_t>(mixCtx[3]);
        params.mixParamC = static_cast<uint32_t>(mixCtx[4]);
        params.mixParamD = static_cast<uint32_t>(mixCtx[1]);
        params.mixParamE = static_cast<uint32_t>(mixCtx[5]);
        params.mixParamF = static_cast<uint32_t>(mixCtx[6]);
        params.mixParamG = static_cast<uint32_t>(mixCtx[7]);
        G4_VCALL<void>(self->activeSound, 12, &params);

        self->currentSlot = currentSlot;
        self->spareSlot = spareSlot;
        if (shouldClearActive)
            self->activeSound = nullptr;
        self->currentState = command;
        self->isActive = 1;
    }

    self->prevPressure = currentPressure;
    self->prevLoad = input->load;
    self->prevRpm = input->rpm;
    return input->rpm;
}

// Binary VA: 0xb86b50 (phantom leading long double stripped; 0 external callers)
uint32_t VSClutchEvent_Construct(void *selfRaw, const void *descRaw)
{
    auto *self = static_cast<VSClutchEventLayout *>(selfRaw);
    const auto *desc = static_cast<const VSClutchEventDesc *>(descRaw);

    self->vtable = reinterpret_cast<void *>(&off_206A8F8);
    self->eventType = desc->eventType;
    self->eventId = desc->eventId;
    self->soundParam = desc->soundParam;
    self->currentState = 0;
    self->isActive = 0;
    self->soundsBegin = nullptr;
    self->soundsEnd = nullptr;
    self->soundsCap = nullptr;

    vox::VoxThread::GetCurThreadId();
    std::strcpy(self->name, desc->name);

    self->vtable = reinterpret_cast<void *>(&off_206A918);
    self->triggerGear = desc->triggerGear;
    self->neutralGear = desc->neutralGear;
    self->lastGear = desc->neutralGear;
    const uint32_t totalVariations = desc->totalVariations;
    self->totalVariations = totalVariations;
    self->historyLimit = (totalVariations <= desc->historyLimit)
        ? (totalVariations - 1u)
        : desc->historyLimit;

    self->availablePool = nullptr;
    self->availableCount = 0;
    self->historyRing = nullptr;
    self->historyCount = 0;
    self->historyHead = 0;
    self->historyTail = -1;
    self->rngSeedInit = 0;
    self->rngState = 0;
    self->activeSound = nullptr;
    self->currentSlot = -1;

    self->slotVariationMap = static_cast<int32_t *>(VoxAlloc(
        4u * (totalVariations + 1u),
        kVehicleSoundsSrcPath,
        "VSClutchEvent",
        1917));

    if (totalVariations != static_cast<uint32_t>(-1))
    {
        for (uint32_t i = 0; ; ++i)
        {
            if (i < self->totalVariations)
            {
                self->slotVariationMap[i] = static_cast<int32_t>(i);
            }
            else
            {
                self->slotVariationMap[i] = static_cast<int32_t>(self->totalVariations);
                self->spareSlot = static_cast<int32_t>(i);
            }
            if (i == totalVariations)
                break;
        }
    }

    const uint32_t seed = static_cast<uint32_t>(static_cast<double>(GetTime()));
    self->rngSeedInit = seed;
    self->rngState = seed;
    return seed;
}

// Binary VA: 0xb86d00
int32_t VSClutchEvent_PickNextVariation(void *selfRaw)
{
    auto *self = static_cast<VSClutchEventLayout *>(selfRaw);
    const uint32_t nextRng = kLcgMultiplier * self->rngState + kLcgIncrement;
    self->rngState = nextRng;

    const uint32_t pickIdx = nextRng % self->availableCount;
    const int32_t chosen = self->availablePool[pickIdx];

    if (self->historyLimit != 0)
    {
        const uint32_t nextTail = static_cast<uint32_t>(self->historyTail + 1) % self->totalVariations;
        self->historyTail = static_cast<int32_t>(nextTail);
        self->historyRing[nextTail] = chosen;

        ++self->historyCount;
        --self->availableCount;
        self->availablePool[pickIdx] = self->availablePool[self->availableCount];

        if (self->historyCount > self->historyLimit)
        {
            self->availablePool[self->availableCount] = self->historyRing[self->historyHead];
            ++self->availableCount;
            self->historyHead = (self->historyHead + 1u) % self->totalVariations;
            --self->historyCount;
        }
    }
    return chosen;
}

// Binary VA: 0xb86db0
void VSClutchEvent_Process(void *selfRaw, uint32_t *mixCtx, int *gearState)
{
    auto *self = static_cast<VSClutchEventLayout *>(selfRaw);
    vox::VoxThread::GetCurThreadId();

    uint8_t isSoundFinished = (self->activeSound != nullptr) ? self->activeSound->isFinished : 1;
    gearState[1] = 0;

    const int32_t currentGear = gearState[0];
    const int32_t lastGear = self->lastGear;
    bool gearChanged = false;
    if (lastGear != currentGear)
    {
        if (lastGear == self->neutralGear)
            gearChanged = (currentGear == self->triggerGear);
        else
            gearChanged = (currentGear != self->neutralGear);
    }

    int32_t currentSlot = self->currentSlot;
    int32_t spareSlot = self->spareSlot;
    int32_t command = static_cast<int32_t>(mixCtx[0]);
    bool shouldUpdateSound = false;
    bool shouldClearActive = false;
    uint8_t continueFlag = 0;

    if (command == 1)
    {
        if (gearChanged)
        {
            gearState[1] = (currentGear > lastGear) ? 1 : -1;
            const int32_t chosenVar = VSClutchEvent_PickNextVariation(self);
            self->isActive = 0;
            int32_t prevSlot = self->currentSlot;

            if (isSoundFinished != 0)
            {
                const int32_t slotCount = static_cast<int32_t>(self->soundsEnd - self->soundsBegin);
                for (int32_t i = 0; i < slotCount; ++i)
                {
                    if (self->slotVariationMap[i] == chosenVar && self->spareSlot != i)
                    {
                        currentSlot = i;
                        break;
                    }
                }
                continueFlag = 0;
            }
            else
            {
                VSSoundUpdateParams stopParams{};
                stopParams.playbackCommand = 2;
                stopParams.param04 = self->soundParam;
                stopParams.continueFlag = 0;
                stopParams.mixParamA = mixCtx[2];
                stopParams.mixParamB = mixCtx[3];
                stopParams.mixParamC = mixCtx[4];
                stopParams.mixParamD = mixCtx[1];
                stopParams.mixParamE = mixCtx[5];
                stopParams.mixParamF = mixCtx[6];
                stopParams.mixParamG = mixCtx[7];
                G4_VCALL<void>(self->activeSound, 12, &stopParams);

                prevSlot = self->currentSlot;
                if (self->slotVariationMap[prevSlot] == chosenVar)
                {
                    currentSlot = self->spareSlot;
                }
                else
                {
                    const int32_t slotCount = static_cast<int32_t>(self->soundsEnd - self->soundsBegin);
                    for (int32_t i = 0; i < slotCount; ++i)
                    {
                        if (self->slotVariationMap[i] == chosenVar)
                            currentSlot = i;
                    }
                    prevSlot = self->currentSlot;
                }
                continueFlag = 1;
            }

            if (prevSlot < 0)
            {
                spareSlot = static_cast<int32_t>(self->totalVariations);
                VSSound_RebindSource(self->soundsBegin[spareSlot], self->soundsBegin[currentSlot]);
            }
            else if (currentSlot != prevSlot)
            {
                VSSound_RebindSource(self->soundsBegin[prevSlot], self->soundsBegin[currentSlot]);
                spareSlot = prevSlot;
            }

            const uint32_t slotCount = static_cast<uint32_t>(self->soundsEnd - self->soundsBegin);
            for (uint32_t i = 0; i < slotCount; ++i)
            {
                if (static_cast<int32_t>(i) == spareSlot || static_cast<int32_t>(i) == currentSlot)
                    self->slotVariationMap[i] = chosenVar;
            }

            self->activeSound = self->soundsBegin[currentSlot];
            shouldClearActive = false;
            shouldUpdateSound = true;
        }
        else if (isSoundFinished != 0 && self->currentState == 1)
        {
            command = 0;
            shouldClearActive = true;
            continueFlag = 0;
            shouldUpdateSound = true;
        }
        else if (self->currentState == 3 || self->currentState == 1)
        {
            shouldClearActive = false;
            continueFlag = 0;
            shouldUpdateSound = true;
        }
    }
    else if (self->currentState == 1)
    {
        if (isSoundFinished != 0)
            command = 0;
        shouldClearActive = (command == 2 || command == 0);
        continueFlag = 0;
        shouldUpdateSound = true;
    }

    if (shouldUpdateSound)
    {
        VSSoundUpdateParams params{};
        params.playbackCommand = command;
        params.param04 = self->soundParam;
        params.continueFlag = (self->isActive != 0) ? 1 : continueFlag;
        params.mixParamA = mixCtx[2];
        params.mixParamB = mixCtx[3];
        params.mixParamC = mixCtx[4];
        params.mixParamD = mixCtx[1];
        params.mixParamE = mixCtx[5];
        params.mixParamF = mixCtx[6];
        params.mixParamG = mixCtx[7];
        G4_VCALL<void>(self->activeSound, 12, &params);

        self->currentSlot = currentSlot;
        self->spareSlot = spareSlot;
        if (shouldClearActive)
            self->activeSound = nullptr;
        self->isActive = 1;
        self->currentState = command;
    }

    self->lastGear = currentGear;
}

// Binary VA: 0xb87230
unsigned int VSTurboDumpEvent_Construct(void *selfRaw, const void *descRaw)
{
    auto *self = static_cast<VSTurboDumpEventLayout *>(selfRaw);
    const auto *desc = static_cast<const VSTurboDumpEventDesc *>(descRaw);

    self->vtable = reinterpret_cast<void *>(&off_206A8F8);
    self->eventType = desc->eventType;
    self->eventId = desc->eventId;
    self->soundParam = desc->soundParam;
    self->currentState = 0;
    self->isActive = 0;
    self->soundsBegin = nullptr;
    self->soundsEnd = nullptr;
    self->soundsCap = nullptr;

    vox::VoxThread::GetCurThreadId();
    std::strcpy(self->name, desc->name);

    self->vtable = reinterpret_cast<void *>(&off_206A938);
    self->levelCount = desc->levelCount;
    self->sourceLayerId = desc->sourceLayerId;
    self->activeSound = nullptr;
    self->prevPressure = 0.0f;
    self->prevLoad = 0.5f;
    self->prevRpm = 0;
    self->minPressureThreshold = desc->minPressureThreshold;
    self->pressureDropThreshold = desc->pressureDropThreshold;
    self->currentSlot = -1;
    self->envelopesList.next = &self->envelopesList;
    self->envelopesList.prev = &self->envelopesList;

    vox::VoxThread::GetCurThreadId();
    const uint32_t slotAllocCount = self->levelCount + 1u;
    self->levelThresholds = static_cast<float *>(VoxAlloc(
        4u * slotAllocCount,
        kVehicleSoundsSrcPath,
        "VSTurboDumpEvent",
        2281));
    self->slotLevelMap = static_cast<int32_t *>(VoxAlloc(
        4u * slotAllocCount,
        kVehicleSoundsSrcPath,
        "VSTurboDumpEvent",
        2284));

    unsigned int idx = 0;
    for (idx = 0; idx < slotAllocCount; ++idx)
    {
        self->levelThresholds[idx] = desc->levelThresholds[idx];
        if (idx < self->levelCount)
        {
            self->slotLevelMap[idx] = static_cast<int32_t>(idx);
        }
        else
        {
            self->slotLevelMap[idx] = static_cast<int32_t>(self->levelCount);
            self->spareSlot = static_cast<int32_t>(idx);
        }
    }

    self->invPressureRange = 1.0f / (1.0f - self->minPressureThreshold);
    return idx;
}

// Binary VA: 0xb87890
float VSEnvelope_EvaluateWithRangeMin(
    const void *envRaw,
    float currVal,
    float prevVal,
    uint8_t *outMonotonicFlag,
    float *outMinVal)
{
    const auto *env = static_cast<const VSEnvelopeLayout *>(envRaw);
    bool monotonic = (*outMonotonicFlag != 0);
    float minVal = 0.0f;
    bool foundSegment = false;
    const float result = EvaluateEnvelopeWithMinInRange(env, currVal, prevVal, &monotonic, &minVal, &foundSegment);
    if (foundSegment)
    {
        *outMinVal = minVal;
        *outMonotonicFlag = monotonic ? 1 : 0;
    }
    return result;
}

// Binary VA: 0xb87b50 (returns float in x86; 0 G4C callers)
float VSEnvelope_Evaluate(const void *envRaw, float inputVal)
{
    const auto *env = static_cast<const VSEnvelopeLayout *>(envRaw);
    vox::VoxThread::GetCurThreadId();

    const VSEnvelopePoint *points = env->begin;
    const uint32_t count = static_cast<uint32_t>(env->end - points);
    if (points[0].x > inputVal)
        return points[0].y;
    if (count <= 1)
        return 0.0f;

    float prevX = points[0].x;
    int32_t prevMode = points[0].interpMode;
    float prevY = points[0].y;

    for (uint32_t i = 1; i < count; ++i)
    {
        const float nextX = points[i].x;
        const int32_t nextMode = points[i].interpMode;
        const float nextY = points[i].y;

        if (nextX > inputVal)
        {
            if (prevMode == 0)
                return prevY + (inputVal - prevX) * ((nextY - prevY) / (nextX - prevX));
            if (prevMode == 1)
            {
                if (nextY == prevY)
                    return prevY;
                const float t = static_cast<float>(
                    (1.0 - std::cos(static_cast<double>(((inputVal - prevX) / (nextX - prevX)) * kPi))) * 0.5);
                return prevY + t * (nextY - prevY);
            }
        }

        prevY = nextY;
        prevMode = nextMode;
        prevX = nextX;
    }

    return prevY;
}

// Binary VA: 0xb87ca0
float VSEnvelope_GetMaxValue(const void *envRaw)
{
    const auto *env = static_cast<const VSEnvelopeLayout *>(envRaw);
    vox::VoxThread::GetCurThreadId();

    const VSEnvelopePoint *points = env->begin;
    const uint32_t count = static_cast<uint32_t>(env->end - points);
    const float firstY = points[0].y;
    float maxY = firstY;

    // Original v1.8.2f behavior: compares each point against points[0].y instead of the running max.
    for (uint32_t i = 1; i < count; ++i)
    {
        if (points[i].y > firstY)
            maxY = points[i].y;
    }
    return maxY;
}

// Binary VA: 0xb87fd0
int VSLayer_Update(void *layerRaw, const float *inputRaw)
{
    auto *layer = static_cast<VSLayerLayout *>(layerRaw);
    const auto *input = reinterpret_cast<const VSLayerUpdateInput *>(inputRaw);
    vox::VoxThread::GetCurThreadId();

    float pitchScale = layer->basePitch;
    float gainScale = 1.0f;
    const uint32_t newState = input->state;

    for (const VSListNodeBase *node = layer->envelopesList.next;
         node != &layer->envelopesList;
         node = node->next)
    {
        const auto *env =
            static_cast<const VSEnvelopeLayout *>(static_cast<const VSListNodePtr *>(node)->value);

        float inputVal = 0.0f;
        if (env->inputType == 0)
            inputVal = static_cast<float>(input->rpm);
        else if (env->inputType == 1)
            inputVal = input->load;
        else
            continue;

        if (env->outputType == 0)
            pitchScale *= VSEnvelope_Evaluate(env, inputVal);
        else if (env->outputType == 1)
            gainScale *= VSEnvelope_Evaluate(env, inputVal);
    }

    if (layer->applyExternalGain != 0)
        gainScale *= input->externalGain;

    if (newState == 1 || layer->prevState == 1)
    {
        struct VSLayerSoundUpdateParams
        {
            uint32_t state;
            int32_t rpm;
            float pitchScale;
            uint32_t extra0;
            uint32_t extra1;
            uint32_t extra2;
            int32_t gainQ14;
            uint32_t extra3;
            uint32_t extra4;
            uint32_t extra5;
        } params{};

        params.state = newState;
        params.rpm = input->rpm;
        params.pitchScale = pitchScale;
        params.extra0 = input->extraParams[0];
        params.extra1 = input->extraParams[1];
        params.extra2 = input->extraParams[2];
        params.gainQ14 = (input->masterGainQ14 * static_cast<int32_t>(gainScale * 16384.0f)) >> kFixedPointShiftQ14;
        params.extra3 = input->extraParams[3];
        params.extra4 = input->extraParams[4];
        params.extra5 = input->extraParams[5];

        for (const VSListNodeBase *node = layer->soundsList.next;
             node != &layer->soundsList;
             node = node->next)
        {
            void *sound = static_cast<const VSListNodePtr *>(node)->value;
            G4_VCALL<void>(sound, 12, &params);
        }
    }

    layer->prevState = newState;
    return static_cast<int>(newState);
}

// Binary VA: 0xb88540
vox::Mutex::Self *VehicleSoundsInternal_Construct(void *selfRaw)
{
    auto *self = static_cast<VehicleSoundsInternalLayout *>(selfRaw);
    VehicleSounds3DBase_Construct(reinterpret_cast<uint32_t *>(&self->base));

    self->base.vtable = reinterpret_cast<void *>(&off_206A988);
    self->masterScale = 1.0f;
    self->lfoDepth = 0.0f;
    self->field420 = 0;
    self->field424 = 0;
    self->isInitialized = 0;
    self->field428 = 0;
    self->field42C = 0;
    self->field430 = 10;
    self->field434 = 0;
    self->field438 = -1;
    self->field45C = 0;
    self->field460 = 0;
    self->field464 = 0;
    self->playbackStateA = 0;
    self->playbackStateB = 0;
    self->fadeRampA.Reset();
    self->fadeRampB.Reset();
    self->lfoEnabled = 0;
    self->field4C8 = 0;
    self->lfoPhase = 0.0f;
    self->lfoPhaseStep = 0.0f;
    self->field4D4 = 0;
    self->hasStateUpdate = 0;
    self->minRpm = 0;
    self->maxRpm = 0;
    self->field4E8 = -1;
    self->rpmTrend = 0;
    self->prevRpmTrend = 0;
    std::memset(&self->prevSnapshot, 0, sizeof(self->prevSnapshot));
    self->prevSnapshot.rpm = -1;
    std::memset(&self->currSnapshot, 0, sizeof(self->currSnapshot));
    self->currSnapshot.rpm = -1;
    self->field57C = 0.5f;
    self->field580 = 0.5f;
    self->field590 = 0;
    self->isAcceleratingMode = 0;
    self->volumeQ14 = kFixedPointUnityQ14;
    self->field5A4 = 0;
    self->field5A5 = 0;
    self->field5A6 = 1;
    self->isMutedFlag = 0;
    self->field5A8 = 1;
    self->field5AC = 0;
    self->field5B0 = -1;
    self->isRpmTransitionActive = 0;
    WriteUnalignedDouble(self->rpmTransitionScaleWords, 1.0);
    self->layersList.next = &self->layersList;
    self->layersList.prev = &self->layersList;
    self->eventsList.next = &self->eventsList;
    self->eventsList.prev = &self->eventsList;
    self->loaderThread = nullptr;
    self->field5D4 = 10;

    return vox::Mutex::Construct(reinterpret_cast<vox::Mutex::Self *>(&self->stateMutex));
}

// Binary VA: 0xb88a70
float VehicleSoundsInternal_StepLfoModulation(void *selfRaw)
{
    auto *self = static_cast<VehicleSoundsInternalLayout *>(selfRaw);
    if (self->lfoEnabled != 0)
    {
        self->lfoPhase += self->lfoPhaseStep;
        return static_cast<float>(std::sin(static_cast<double>(self->lfoPhase)) * self->lfoDepth + 1.0);
    }

    self->lfoPhase = 0.0f;
    return 1.0f;
}

// Binary VA: 0xb88e00
int VehicleSoundsInternal_GetTurboDumpEnvelopes(void *selfRaw)
{
    auto *self = static_cast<VehicleSoundsInternalLayout *>(selfRaw);
    int result = static_cast<int>(vox::VoxThread::GetCurThreadId());

    for (VSListNodeBase *evNode = self->eventsList.next;
         evNode != &self->eventsList;
         evNode = evNode->next)
    {
        auto *event = static_cast<VSTurboDumpEventLayout *>(static_cast<VSListNodePtr *>(evNode)->value);
        if (event->eventType != 1)
            continue;

        for (VSListNodeBase *layerNode = self->layersList.next;
             layerNode != &self->layersList;
             layerNode = layerNode->next)
        {
            const auto *layer =
                static_cast<const VSLayerLayout *>(static_cast<VSListNodePtr *>(layerNode)->value);
            if (layer->layerId != event->sourceLayerId)
                continue;

            const VSEnvelopeLayout *rpmEnv = FindLayerEnvelope(layer, 0, 0);
            VSEnvelopeLayout *rpmClone = CloneEnvelope(rpmEnv, 3563);
            AppendListPtr(&event->envelopesList, rpmClone);

            const VSEnvelopeLayout *loadEnv = FindLayerEnvelope(layer, 1, 0);
            VSEnvelopeLayout *loadClone = CloneEnvelope(loadEnv, 3568);
            AppendListPtr(&event->envelopesList, loadClone);
            result = static_cast<int>(reinterpret_cast<uintptr_t>(&event->envelopesList));
        }
    }
    return result;
}

// Binary VA: 0xb89b30 (phantom leading long double stripped)
int VehicleSoundsInternal_UpdateState(void *selfRaw, const int *inputRaw)
{
    auto *self = static_cast<VehicleSoundsInternalLayout *>(selfRaw);
    const auto *input = reinterpret_cast<const VehicleStateInput *>(inputRaw);
    vox::VoxThread::GetCurThreadId();

    if (self->loaderThread != nullptr &&
        static_cast<uint8_t>(vox::VoxThread::IsTerminated(
            reinterpret_cast<vox::VoxThread::Self *>(self->loaderThread))) != 0)
    {
        if (self->loaderThread != nullptr)
        {
            vox::VoxThread::Destroy(reinterpret_cast<pthread_mutex_t **>(self->loaderThread));
            VoxFreeInternal(self->loaderThread);
        }
        self->loaderThread = nullptr;
    }

    vox::Mutex::Lock(&self->stateMutex);

    int status = 0;
    if (self->isInitialized != 0)
    {
        self->hasStateUpdate = 1;
        std::memcpy(&self->base.positionState.listenerForward, input->listenerOrient, sizeof(input->listenerOrient));
        std::memcpy(&self->base.velocityState.emitterVelocity, input->emitterVel, sizeof(input->emitterVel));
        self->currentGear = input->gear;
        self->lfoEnabled = input->lfoEnabled;

        vox::VoxThread::GetCurThreadId();
        const double nowSec = static_cast<double>(GetTime());

        int32_t clampedRpm = input->rpm;
        if (clampedRpm < self->minRpm)
            clampedRpm = self->minRpm;
        else if (clampedRpm >= self->maxRpm)
            clampedRpm = self->maxRpm;

        const double prevCurrTime = ReadUnalignedDouble(self->currSnapshot.timestampWords);
        const double prevPrevTime = ReadUnalignedDouble(self->prevSnapshot.timestampWords);
        const bool wasResuming = (self->playbackStateA == 1 && self->playbackStateB == 3);

        self->prevSnapshot = self->currSnapshot;

        double prevTime = prevCurrTime;
        if (wasResuming)
        {
            prevTime = nowSec - (prevCurrTime - prevPrevTime);
            WriteUnalignedDouble(self->prevSnapshot.timestampWords, prevTime);
        }

        self->currSnapshot.rpm = clampedRpm;
        std::memcpy(&self->currSnapshot.values04[0], input->snapshotData, sizeof(input->snapshotData));
        std::memcpy(&self->currSnapshot.values04[6], input->telemetry2to7, sizeof(input->telemetry2to7));
        WriteUnalignedDouble(self->currSnapshot.timestampWords, nowSec);

        const int32_t rpmDelta = clampedRpm - self->prevSnapshot.rpm;
        const int32_t oldTrend = self->rpmTrend;
        self->prevRpmTrend = oldTrend;

        const double rpmSlope = static_cast<double>(rpmDelta) / (nowSec - prevTime);
        int32_t newTrend = oldTrend;
        if (rpmSlope > kRpmTrendThresholdPerSec && oldTrend != 1)
        {
            self->rpmTrend = 1;
            newTrend = 1;
        }
        else if (rpmSlope < -kRpmTrendThresholdPerSec)
        {
            newTrend = -1;
            if (oldTrend != -1)
                self->rpmTrend = -1;
        }

        if (self->isRpmTransitionActive != 0)
        {
            const bool transitionEnded = (self->isAcceleratingMode != 0)
                ? (oldTrend == -1 && newTrend == 1)
                : (oldTrend == 1 && newTrend == -1);
            if (transitionEnded)
            {
                self->isRpmTransitionActive = 0;
                WriteUnalignedDouble(self->rpmTransitionScaleWords, 1.0);
            }
        }

        vox::VoxThread::GetCurThreadId();
        if (self->isInitialized != 0)
        {
            const int32_t stateA = self->playbackStateA;
            const int32_t stateB = self->playbackStateB;
            if (stateA == 3)
            {
                status = (stateB == 3) ? 4 : 3;
            }
            else if (stateA == 2)
            {
                status = (stateB == 2) ? 6 : 5;
            }
            else if (stateB == 1 || stateA == 1)
            {
                status = (self->isMutedFlag != 0) ? 1 : 2;
            }
            else if (stateB == 2)
            {
                status = 6;
            }
            else if (stateB == 3)
            {
                status = 4;
            }
        }
    }

    vox::Mutex::Unlock(&self->stateMutex);
    return status;
}

// Binary VA: 0xb89f80
int VehicleSoundsInternal_UpdateRpmTrend(void *selfRaw)
{
    auto *self = static_cast<VehicleSoundsInternalLayout *>(selfRaw);
    const int32_t rpmDelta = self->currSnapshot.rpm - self->prevSnapshot.rpm;
    const double dt = ReadUnalignedDouble(self->currSnapshot.timestampWords) -
                      ReadUnalignedDouble(self->prevSnapshot.timestampWords);

    const int32_t oldTrend = self->rpmTrend;
    self->prevRpmTrend = oldTrend;

    const double rpmSlope = static_cast<double>(rpmDelta) / dt;
    int32_t newTrend = oldTrend;
    if (rpmSlope > kRpmTrendThresholdPerSec && oldTrend != 1)
    {
        self->rpmTrend = 1;
        newTrend = 1;
    }
    else if (rpmSlope < -kRpmTrendThresholdPerSec)
    {
        newTrend = -1;
        if (oldTrend != -1)
            self->rpmTrend = -1;
    }

    if (self->isRpmTransitionActive != 0)
    {
        const bool transitionEnded = (self->isAcceleratingMode != 0)
            ? (oldTrend == -1 && newTrend == 1)
            : (oldTrend == 1 && newTrend == -1);
        if (transitionEnded)
        {
            self->isRpmTransitionActive = 0;
            WriteUnalignedDouble(self->rpmTransitionScaleWords, 1.0);
        }
    }

    return static_cast<int>(reinterpret_cast<uintptr_t>(selfRaw));
}

} // namespace vs
} // namespace vox

// ============================================================================
// Non-static C++ entry points for LinkerSymbolBridge.inl / Recovered/*.c wiring
// ============================================================================

// Binary VA: 0xb84b70 (mangled: _Z12VSSound_Initii)
int VSSound_Init(int soundAddr, int descAddr)
{
    auto *self = reinterpret_cast<VSSoundLayout *>(static_cast<uintptr_t>(soundAddr));
    const auto *desc = reinterpret_cast<const VSSoundDescriptor *>(static_cast<uintptr_t>(descAddr));

    vox::VoxThread::GetCurThreadId();

    int32_t segmentSize = 0;
    G4_VCALL<void>(self, 16, &self->segmentCount, &segmentSize);

    if (desc->maxSegments > 0 && desc->minSegmentSize > 0)
    {
        const int32_t curCount = self->segmentCount;
        const int32_t minTotalBytes = desc->maxSegments * desc->minSegmentSize;

        if (segmentSize * curCount <= minTotalBytes)
        {
            if (desc->minSegmentSize > segmentSize)
            {
                segmentSize = desc->minSegmentSize;
                self->segmentCount = desc->maxSegments;
            }
            else
            {
                int32_t count = curCount;
                if (segmentSize * curCount < minTotalBytes)
                {
                    count = curCount + 1;
                    int32_t total = segmentSize * count;
                    while (minTotalBytes > total)
                    {
                        total += segmentSize;
                        ++count;
                    }
                }
                const int32_t adjustedCount = count - 1;
                segmentSize = minTotalBytes / adjustedCount;
                if (minTotalBytes % adjustedCount != 0)
                    ++segmentSize;
                self->segmentCount = adjustedCount;
            }
        }

        if ((segmentSize & 1) != 0)
            segmentSize += 2 - (segmentSize % 2);
    }

    bool useFullRamDecode = false;
    if (static_cast<uint32_t>(self->soundType) > 1u && self->totalSamples != 0)
    {
        const uint32_t decodedBytes = static_cast<uint32_t>(2 * self->totalSamples);
        const uint32_t ringBytes = static_cast<uint32_t>(segmentSize * self->segmentCount);
        if (self->loadMode == 0 && decodedBytes <= ringBytes)
        {
            self->loadMode = 2;
            useFullRamDecode = true;
        }
        else if (self->loadMode == 1 && decodedBytes <= ringBytes + static_cast<uint32_t>(self->dataSize))
        {
            self->loadMode = 2;
            useFullRamDecode = true;
        }
        else if ((self->loadMode & 2) != 0)
        {
            useFullRamDecode = true;
        }
    }
    else if ((self->loadMode & 2) != 0)
    {
        useFullRamDecode = true;
    }

    if (!useFullRamDecode)
    {
        const uint32_t ringBytes = static_cast<uint32_t>(segmentSize * self->segmentCount);
        auto *ringBase = static_cast<uint8_t *>(VoxAlloc(ringBytes, kVehicleSoundsSrcPath, "Init", 1242));

        for (int32_t i = 0; i < self->segmentCount; ++i)
        {
            VSSoundSegment seg{};
            seg.buffer = ringBase + i * segmentSize;
            seg.validBytes = 0;
            seg.capacityBytes = segmentSize;
            seg.phaseFracQ14 = 0;
            seg.sampleIndex = 0;
            seg.isEmpty = 1;
            PushBackSoundSegment(self, seg);
        }

        void *cursor = vox::vs::VSStream::CreateNewCursor(
            reinterpret_cast<vox::vs::VSStream::Self *>(self->vsStream),
            self->dataOffset,
            self->dataSize,
            (self->loadMode & 1) != 0);
        self->streamCursor = cursor;
        if (cursor == nullptr)
            return 0;

        void *decoder = vox::vs::VSSound_CreateDecoder(reinterpret_cast<uint32_t *>(self));
        self->decoder = decoder;
        if (decoder == nullptr)
        {
            const int res = G4_VCALL<int>(self->vsStream, 24, self->streamCursor);
            self->streamCursor = nullptr;
            return res;
        }

        void *decoderCursor = G4_VCALL<void *>(decoder, 16, self->streamCursor);
        self->decoderCursor = decoderCursor;
        if (decoderCursor == nullptr)
            return 0;

        G4_VCALL<void>(decoderCursor, 48, 1);
        self->segmentCount = static_cast<int32_t>(self->segmentsEnd - self->segmentsBegin);
        return self->segmentCount;
    }

    // Full RAM decode path (loadMode == 2).
    void *cursor = vox::vs::VSStream::CreateNewCursor(
        reinterpret_cast<vox::vs::VSStream::Self *>(self->vsStream),
        self->dataOffset,
        self->dataSize,
        false);
    self->streamCursor = cursor;
    if (cursor == nullptr)
        return 0;

    void *decoder = vox::vs::VSSound_CreateDecoder(reinterpret_cast<uint32_t *>(self));
    self->decoder = decoder;
    if (decoder != nullptr)
    {
        void *decoderCursor = G4_VCALL<void *>(decoder, 16, self->streamCursor);
        self->decoderCursor = decoderCursor;
        if (decoderCursor != nullptr)
        {
            self->segmentCount = 1;
            VSSoundSegment seg{};
            seg.isEmpty = 1;
            void *pcmBuf = nullptr;
            const int32_t decodedSize = vox::vs::VSSound_DecodeSegment(self, &pcmBuf);
            seg.buffer = static_cast<uint8_t *>(pcmBuf);
            seg.capacityBytes = decodedSize;
            seg.validBytes = decodedSize;
            seg.isEmpty = 0;

            if (decodedSize > 0)
                PushBackSoundSegment(self, seg);

            self->segmentCount = static_cast<int32_t>(self->segmentsEnd - self->segmentsBegin);
            return self->segmentCount;
        }

        G4_VCALL<void>(self->decoder, 0);
        VoxFreeInternal(self->decoder);
        self->decoder = nullptr;
    }

    const int res = G4_VCALL<int>(self->vsStream, 24, self->streamCursor);
    self->streamCursor = nullptr;
    return res;
}

// Binary VA: 0xb853e0 (mangled: _Z22VSLayerSound_ConstructiPc)
int VSLayerSound_Construct(int selfAddr, char *descRaw)
{
    auto *self = reinterpret_cast<VSLayerSoundLayout *>(static_cast<uintptr_t>(selfAddr));
    const auto *desc = reinterpret_cast<const VSSoundDescriptor *>(descRaw);

    InitVSSoundCommon(self, desc);
    self->vtable = reinterpret_cast<void *>(&off_206A8B8);
    std::memcpy(self->layerParams, desc->layerParams, sizeof(self->layerParams));
    self->layerParam124 = desc->layerParam31;

    vox::VoxThread::GetCurThreadId();
    self->layerFlag120 = (desc->layerFlag27 != 0) ? 1 : 0;
    self->layerFlag121 = (desc->layerFlag28 != 0) ? 1 : 0;

    vox::VoxThread::GetCurThreadId();
    self->layerFlag128 = (desc->layerFlag29 != 0) ? 1 : 0;

    vox::VoxThread::GetCurThreadId();
    self->allowFadeIn = 1;
    self->layerFlag12C = (desc->layerFlag30 != 0) ? 1 : 0;

    return VSSound_Init(selfAddr, static_cast<int>(reinterpret_cast<uintptr_t>(descRaw)));
}

// ============================================================================
// Stage 1 temporary ABI bridges for external C++ and Recovered/*.c callers
// ============================================================================

// Stage 1 temporary ABI bridge for TU20MiddlewareTypes.cpp (VA 0xb65e20).
uint32_t *sub_B65E20(uint32_t *a1, uint32_t *a2) { return vox::vs::VehicleSounds3DBase_Get3DEmitterParameters(a1, a2); }

// Stage 1 temporary ABI bridge for TU20MiddlewareTypes.cpp (VA 0xb65e60).
uint32_t *sub_B65E60(uint32_t *a1, uint32_t *a2) { return vox::vs::VehicleSounds3DBase_Set3DEmitterParameters(a1, a2); }

// Stage 1 temporary ABI bridge for TU20MiddlewareTypes.cpp (VA 0xb65ea0).
uint32_t *sub_B65EA0(uint32_t *a1, uint32_t *a2) { return vox::vs::VehicleSounds3DBase_Get3DPositionState(a1, a2); }

// Stage 1 temporary ABI bridge for TU20MiddlewareTypes.cpp (VA 0xb65ef0).
uint32_t *sub_B65EF0(uint32_t *a1, uint32_t *a2) { return vox::vs::VehicleSounds3DBase_Set3DPositionState(a1, a2); }

// Stage 1 temporary ABI bridge for TU20MiddlewareTypes.cpp (VA 0xb65f40).
uint32_t *sub_B65F40(uint32_t *a1, uint32_t *a2) { return vox::vs::VehicleSounds3DBase_Get3DVelocityState(a1, a2); }

// Stage 1 temporary ABI bridge for TU20MiddlewareTypes.cpp (VA 0xb65f80).
uint32_t *sub_B65F80(uint32_t *a1, uint32_t *a2) { return vox::vs::VehicleSounds3DBase_Set3DVelocityState(a1, a2); }

// Stage 1 temporary ABI bridge for TU20MiddlewareTypes.cpp (VA 0xb66160).
int sub_B66160(const void *a1, void *a2, int a3, int a4) { return vox::vs::VehicleSounds_GetData(a1, a2, a3, a4); }

// Stage 1 temporary ABI bridge for TU20MiddlewareTypes.cpp (VA 0xb661a0).
int sub_B661A0(const void *a1, void *a2) { return vox::vs::VehicleSounds_Get3DEmitterParameters(a1, a2); }

// Stage 1 temporary ABI bridge for TU20MiddlewareTypes.cpp (VA 0xb661d0).
int sub_B661D0(const void *a1, void *a2) { return vox::vs::VehicleSounds_Get3DPositionState(a1, a2); }

// Stage 1 temporary ABI bridge for TU20MiddlewareTypes.cpp (VA 0xb66200).
int sub_B66200(const void *a1, void *a2) { return vox::vs::VehicleSounds_Get3DVelocityState(a1, a2); }

// Stage 1 temporary ABI bridge for TU20MiddlewareTypes.cpp (VA 0xb66230).
int sub_B66230(const void *a1, void *a2) { return vox::vs::VehicleSounds_Set3DEmitterParameters(a1, a2); }

// Stage 1 temporary ABI bridge for TU20MiddlewareTypes.cpp (VA 0xb66260).
int sub_B66260(const void *a1, void *a2) { return vox::vs::VehicleSounds_Set3DPositionState(a1, a2); }

// Stage 1 temporary ABI bridge for TU20MiddlewareTypes.cpp (VA 0xb66290).
int sub_B66290(const void *a1, void *a2) { return vox::vs::VehicleSounds_Set3DVelocityState(a1, a2); }

// Stage 1 temporary ABI bridge for TU20MiddlewareTypes.cpp (VA 0xb66ab0).
int (**sub_B66AB0(void *a1))(int) { return vox::vs::VehicleSounds_DestroyImpl(a1); }

// Stage 1 temporary ABI bridge for VehicleSoundsEvents.cpp (VA 0xb829e0).
float *sub_B829E0(int a1, float *a2, float *a3, float *a4)
{
    return vox::vs::VehicleSounds3DBase_ComputeLocalDirection3D(
        reinterpret_cast<const void *>(static_cast<uintptr_t>(a1)), a2, a3, a4);
}

// Stage 1 temporary ABI bridge for unmigrated sources/Recovered/*.c callers (VA 0xb83130; MUST keep softfp double/long double return).
long double sub_B83130(int a1, int a2, int a3, float a4, float a5)
{
    return static_cast<long double>(vox::vs::VSInterp_QuarterSineInt(a1, a2, a3, a4, a5));
}

// Stage 1 temporary ABI bridge for unmigrated sources/Recovered/*.c callers (VA 0xb842a0).
int sub_B842A0(int a1, uint32_t *a2, int a3, int a4)
{
    return vox::vs::VSSound_MixSound(reinterpret_cast<void *>(static_cast<uintptr_t>(a1)), a2, a3, a4);
}

// Stage 1 temporary ABI bridge for TU20_GLAdsPugixmlAndActorRegistry.cpp (VA 0xb853e0).
int sub_B853E0(int a1, char *src) { return VSLayerSound_Construct(a1, src); }

// Stage 1 temporary ABI bridge for TU20MiddlewareTypes.cpp (VA 0xb85da0).
int sub_B85DA0(void *a2, int *a3, const void *a4) { return vox::vs::VSTurboDumpEvent_Process(a2, a3, a4); }

// Stage 1 temporary ABI bridge for TU20MiddlewareTypes.cpp (VA 0xb86db0).
void sub_B86DB0(void *a1, uint32_t *a2, int *a3) { vox::vs::VSClutchEvent_Process(a1, a2, a3); }

// Stage 1 temporary ABI bridge for TU20_GLAdsPugixmlAndActorRegistry.cpp (VA 0xb87230).
unsigned int sub_B87230(int a1, int a2)
{
    return vox::vs::VSTurboDumpEvent_Construct(
        reinterpret_cast<void *>(static_cast<uintptr_t>(a1)),
        reinterpret_cast<const void *>(static_cast<uintptr_t>(a2)));
}

// Stage 1 temporary ABI bridge for TU20_GLAdsPugixmlAndActorRegistry.cpp (VA 0xb88e00).
int sub_B88E00(int a1)
{
    return vox::vs::VehicleSoundsInternal_GetTurboDumpEnvelopes(
        reinterpret_cast<void *>(static_cast<uintptr_t>(a1)));
}

// Stage 1 temporary ABI bridge for VehicleSoundsEvents.cpp (VA 0xb89b30; strips phantom long double).
int sub_B89B30(long double /*phantom*/, int a2, int *a3)
{
    return vox::vs::VehicleSoundsInternal_UpdateState(
        reinterpret_cast<void *>(static_cast<uintptr_t>(a2)), a3);
}
