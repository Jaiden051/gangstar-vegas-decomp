#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_DriverCallbackSourceInterface.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <strings.h>

namespace {

constexpr int32_t kFixedOne          = 0x4000;          // 1 << 14
constexpr float   kFixedOneF         = 16384.0f;
constexpr float   kInvFixedOneF      = 0.000061035156f; // 1.0f / 16384.0f
constexpr float   kFloatMax          = 3.402823466e+38f; // 0x7f7fffff (2139095039)
constexpr int32_t kCenterPanFixed    = 11585;           // round(sqrt(0.5) * 16384)
constexpr double  kInvPi             = 0.3183098861837907;

constexpr int32_t kStateError   = -1;
constexpr int32_t kStateInitial = 0;
constexpr int32_t kStatePlaying = 1;
constexpr int32_t kStatePaused  = 2;
constexpr int32_t kStateStopped = 3;

constexpr uint32_t kDistanceModelInverseClamped     = 1;
constexpr uint32_t kDistanceModelLinearClamped      = 2;
constexpr uint32_t kDistanceModelExponentialClamped = 3;

// Verified 24-byte streaming buffer descriptor (stored in std::vector at +0x74..+0x7f).
struct SourceBufferSlot {
    uint8_t *data;           // +0x00
    uint32_t byteLength;     // +0x04
    uint32_t capacityBytes;  // +0x08
    int32_t  fracPhase;      // +0x0c (14-bit fractional sample cursor)
    int32_t  frameOffset;    // +0x10 (whole frames consumed)
    bool     isFree;         // +0x14 (1 = ready for UploadData, 0 = queued)
    uint8_t  pad15[3];       // +0x15..+0x17
};
static_assert(offsetof(SourceBufferSlot, byteLength) == 0x04, "byteLength offset");
static_assert(offsetof(SourceBufferSlot, fracPhase) == 0x0c, "fracPhase offset");
static_assert(offsetof(SourceBufferSlot, frameOffset) == 0x10, "frameOffset offset");
static_assert(offsetof(SourceBufferSlot, isFree) == 0x14, "isFree offset");
static_assert(sizeof(SourceBufferSlot) == 24, "SourceBufferSlot size");

// Verified 40-byte biquad filter state (matches vox::VoxFilter layout).
struct VoxFilterState {
    float    b0;       // +0x00
    float    b1;       // +0x04
    float    b2;       // +0x08
    float    negA1;    // +0x0c
    float    negA2;    // +0x10
    float    x1;       // +0x14
    float    x2;       // +0x18
    float    y1;       // +0x1c
    float    y2;       // +0x20
    uint32_t fracAcc;  // +0x24
};
static_assert(sizeof(VoxFilterState) == 40, "VoxFilterState size");

// Verified layout of vox::DriverCallbackSourceInterface (sizeof = 624).
struct DriverCallbackSourceLayout {
    uint32_t          vtable;                  // +0x00
    bool              enhanced3dEnabled;       // +0x04
    uint8_t           pad05[3];                // +0x05..+0x07
    uint32_t          dataGenVtable;           // +0x08 (embedded SourceDataGenerator)
    void             *dataGenParent;           // +0x0c
    int32_t           updateDtFixed;           // +0x10
    pthread_mutex_t  *mutex;                   // +0x14 (vox::Mutex)
    float             sampleRateRatio;         // +0x18
    uint32_t          channels;                // +0x1c
    uint32_t          sampleRate;              // +0x20
    int32_t           bitsPerSample;           // +0x24
    uint32_t          sampleCount;             // +0x28
    int32_t           rampSamples;             // +0x2c
    bool              rampInitialized;         // +0x30
    bool              forceFadeIn;             // +0x31
    uint8_t           pad32[2];                // +0x32..+0x33
    int32_t           targetGainFixed;         // +0x34
    int32_t           curGainLeftFixed;        // +0x38
    int32_t           curGainRightFixed;       // +0x3c
    int32_t           targetPitchFixed;        // +0x40
    int32_t           curPitchFixed;           // +0x44
    int32_t           pitchStepFixed;          // +0x48
    int32_t           effectiveRateStepFixed;  // +0x4c
    float             maxRateRatio;            // +0x50
    float             maxUserPitch;            // +0x54
    int32_t           bufferCount;             // +0x58
    int32_t           writeBufferIndex;        // +0x5c
    int32_t           readBufferIndex;         // +0x60
    int32_t           state;                   // +0x64
    uint32_t          sourceId;                // +0x68
    int32_t           byteOffset;              // +0x6c
    int32_t           bytesPerFrame;           // +0x70
    SourceBufferSlot *buffersBegin;            // +0x74
    SourceBufferSlot *buffersEnd;              // +0x78
    SourceBufferSlot *buffersCap;              // +0x7c
    float             pos[3];                  // +0x80..+0x8b
    float             vel[3];                  // +0x8c..+0x97
    float             dir[3];                  // +0x98..+0xa3
    uint32_t          isRelative;              // +0xa4
    float             maxDistance;             // +0xa8
    float             referenceDistance;       // +0xac
    float             rolloffFactor;           // +0xb0
    float             innerConeAngle;          // +0xb4
    float             outerConeAngle;          // +0xb8
    float             outerConeGain;           // +0xbc
    float             reservedMaxC0;           // +0xc0
    VoxFilterState    notchLeft;               // +0xc4..+0xeb
    VoxFilterState    notchRight;              // +0xec..+0x113
    VoxFilterState    distBandpassLeft;        // +0x114..+0x13b
    VoxFilterState    distBandpassRight;       // +0x13c..+0x163
    int32_t           delayChannel;            // +0x164 (0 = delay left, 1 = delay right)
    int16_t           itdDelayLine[128];       // +0x168..+0x267
    int32_t           itdWritePos;             // +0x268
    int32_t           itdReadPos;              // +0x26c
};
static_assert(offsetof(DriverCallbackSourceLayout, dataGenVtable) == 0x08, "dataGenVtable offset");
static_assert(offsetof(DriverCallbackSourceLayout, mutex) == 0x14, "mutex offset");
static_assert(offsetof(DriverCallbackSourceLayout, channels) == 0x1c, "channels offset");
static_assert(offsetof(DriverCallbackSourceLayout, rampInitialized) == 0x30, "rampInitialized offset");
static_assert(offsetof(DriverCallbackSourceLayout, targetGainFixed) == 0x34, "targetGainFixed offset");
static_assert(offsetof(DriverCallbackSourceLayout, targetPitchFixed) == 0x40, "targetPitchFixed offset");
static_assert(offsetof(DriverCallbackSourceLayout, effectiveRateStepFixed) == 0x4c, "effectiveRateStepFixed offset");
static_assert(offsetof(DriverCallbackSourceLayout, bufferCount) == 0x58, "bufferCount offset");
static_assert(offsetof(DriverCallbackSourceLayout, state) == 0x64, "state offset");
static_assert(offsetof(DriverCallbackSourceLayout, buffersBegin) == 0x74, "buffersBegin offset");
static_assert(offsetof(DriverCallbackSourceLayout, pos) == 0x80, "pos offset");
static_assert(offsetof(DriverCallbackSourceLayout, isRelative) == 0xa4, "isRelative offset");
static_assert(offsetof(DriverCallbackSourceLayout, notchLeft) == 0xc4, "notchLeft offset");
static_assert(offsetof(DriverCallbackSourceLayout, delayChannel) == 0x164, "delayChannel offset");
static_assert(offsetof(DriverCallbackSourceLayout, itdDelayLine) == 0x168, "itdDelayLine offset");
static_assert(offsetof(DriverCallbackSourceLayout, itdWritePos) == 0x268, "itdWritePos offset");
static_assert(offsetof(DriverCallbackSourceLayout, itdReadPos) == 0x26c, "itdReadPos offset");
static_assert(sizeof(DriverCallbackSourceLayout) == 624, "DriverCallbackSourceLayout size");

// Verified 48-byte global ListenerParameters backing s_listenerParameters (0x20e2020).
struct ListenerParametersLayout {
    float pos[3];     // +0x00..+0x0b
    float vel[3];     // +0x0c..+0x17
    float lookAt[3];  // +0x18..+0x23
    float up[3];      // +0x24..+0x2f
};
static_assert(offsetof(ListenerParametersLayout, vel) == 0x0c, "vel offset");
static_assert(offsetof(ListenerParametersLayout, lookAt) == 0x18, "lookAt offset");
static_assert(offsetof(ListenerParametersLayout, up) == 0x24, "up offset");
static_assert(sizeof(ListenerParametersLayout) == 48, "ListenerParametersLayout size");

// Verified 72-byte global Enhanced 3D tweak table backing s_tweakParameters (0x20c2860).
struct TweakParametersLayout {
    float stereoPanningPower;    // +0x00 (0x20c2860)
    float stereoMaxDelayFront;   // +0x04 (0x20c2864)
    float stereoMaxDelayBack;    // +0x08 (0x20c2868)
    float notchDepth;            // +0x0c (0x20c286c)
    float notchDepthSide;        // +0x10 (0x20c2870)
    float notchDepthBack;        // +0x14 (0x20c2874)
    float notchDepthDistance;    // +0x18 (0x20c2878)
    float notchWidth;            // +0x1c (0x20c287c)
    float notchWidthSide;        // +0x20 (0x20c2880)
    float notchWidthBack;        // +0x24 (0x20c2884)
    float notchWidthDistance;    // +0x28 (0x20c2888)
    float distanceWidthMin;      // +0x2c (0x20c288c)
    float distanceWidthMax;      // +0x30 (0x20c2890)
    float distanceWidthCurve;    // +0x34 (0x20c2894)
    float distanceWidthSide;     // +0x38 (0x20c2898)
    float distanceWidthBack;     // +0x3c (0x20c289c)
    float distanceFrequency;     // +0x40 (0x20c28a0)
    float rolloffFactor;         // +0x44 (0x20c28a4)
};
static_assert(offsetof(TweakParametersLayout, notchDepth) == 0x0c, "notchDepth offset");
static_assert(offsetof(TweakParametersLayout, distanceWidthMin) == 0x2c, "distanceWidthMin offset");
static_assert(offsetof(TweakParametersLayout, rolloffFactor) == 0x44, "rolloffFactor offset");
static_assert(sizeof(TweakParametersLayout) == 72, "TweakParametersLayout size");

inline ListenerParametersLayout &ListenerParams()
{
    return *reinterpret_cast<ListenerParametersLayout *>(
        &vox::DriverCallbackSourceInterface::s_listenerParameters);
}

inline TweakParametersLayout &TweakParams()
{
    return *reinterpret_cast<TweakParametersLayout *>(
        &vox::DriverCallbackSourceInterface::s_tweakParameters);
}

inline float BitsToFloat(int32_t bits)
{
    float value = 0.0f;
    std::memcpy(&value, &bits, sizeof(value));
    return value;
}

inline int32_t NegAbsDiv(int32_t value, int32_t divisor)
{
    const int32_t q = value / divisor;
    return (q >= 0) ? -q : q;
}

inline void PushBufferSlot(DriverCallbackSourceLayout *src, const SourceBufferSlot &slot)
{
    if (src->buffersEnd == src->buffersCap)
    {
        sub_FFE9C0(
            static_cast<int>(reinterpret_cast<uintptr_t>(&src->buffersBegin)),
            reinterpret_cast<char *>(src->buffersEnd),
            reinterpret_cast<uint32_t *>(const_cast<SourceBufferSlot *>(&slot)));
    }
    else
    {
        if (src->buffersEnd != nullptr)
            *src->buffersEnd = slot;
        ++src->buffersEnd;
    }
}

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
    JsonBoolListNode *head     = sentinel->next;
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

inline bool JsonBeginObject(void *serializer)
{
    JsonBoolListNode *arraySentinel = JsonArrayStackSentinel(serializer);
    JsonBoolListNode *arrayHead     = arraySentinel->next;
    if (arrayHead != arraySentinel && arrayHead->flag != 0)
    {
        if (!JsonWriteSeparatorIfActive(serializer))
            return false;
    }

    JsonPushFlag(JsonFirstStackSentinel(serializer), 1);
    JsonPushFlag(arraySentinel, 0);
    JsonWriteBytes(serializer, "{", 1);
    return true;
}

inline void JsonEndObject(void *serializer)
{
    JsonBoolListNode *firstSentinel = JsonFirstStackSentinel(serializer);
    JsonBoolListNode *arraySentinel = JsonArrayStackSentinel(serializer);
    JsonBoolListNode *firstHead     = firstSentinel->next;
    if (firstHead == firstSentinel || arraySentinel->next == arraySentinel)
        return;

    sub_1901940(firstHead);
    opDelete(firstHead);
    JsonBoolListNode *arrayHead = arraySentinel->next;
    sub_1901940(arrayHead);
    opDelete(arrayHead);
    JsonWriteBytes(serializer, "}", 1);
}

inline void JsonWriteKey(void *serializer, const char *key)
{
    if (!JsonWriteSeparatorIfActive(serializer))
        return;
    JsonWriteBytes(serializer, "\"", 1);
    JsonWriteBytes(serializer, key, std::strlen(key));
    JsonWriteBytes(serializer, "\":", 2);
}

inline bool JsonWriteFloatField(void *serializer, const char *key, float value)
{
    if (!JsonWriteSeparatorIfActive(serializer))
        return false;
    JsonWriteBytes(serializer, "\"", 1);
    JsonWriteBytes(serializer, key, std::strlen(key));
    JsonWriteBytes(serializer, "\":", 2);
    const double asDouble = static_cast<double>(value);
    int64_t bits = 0;
    std::memcpy(&bits, &asDouble, sizeof(bits));
    g4_std::ostream::op_shl_double(static_cast<int>(JsonOstreamAddr(serializer)), bits);
    return true;
}

inline bool JsonWriteIntField(void *serializer, const char *key, int32_t value)
{
    if (!JsonWriteSeparatorIfActive(serializer))
        return false;
    JsonWriteBytes(serializer, "\"", 1);
    JsonWriteBytes(serializer, key, std::strlen(key));
    JsonWriteBytes(serializer, "\":", 2);
    g4_std::ostream::op_shl_int(static_cast<int>(JsonOstreamAddr(serializer)), value);
    return true;
}

inline bool JsonWriteBoolField(void *serializer, const char *key, bool value)
{
    if (!JsonWriteSeparatorIfActive(serializer))
        return false;
    const char *text = value ? "true" : "false";
    JsonWriteBytes(serializer, "\"", 1);
    JsonWriteBytes(serializer, key, std::strlen(key));
    JsonWriteBytes(serializer, "\":", 2);
    JsonWriteBytes(serializer, text, std::strlen(text));
    return true;
}

inline void JsonWriteVec3Field(void *serializer, const char *key, const float *vec)
{
    if (!JsonWriteSeparatorIfActive(serializer))
        return;
    JsonWriteBytes(serializer, "\"", 1);
    JsonWriteBytes(serializer, key, std::strlen(key));
    JsonWriteBytes(serializer, "\":[", 3);

    int64_t b0 = 0, b1 = 0, b2 = 0;
    const double d0 = static_cast<double>(vec[0]);
    const double d1 = static_cast<double>(vec[1]);
    const double d2 = static_cast<double>(vec[2]);
    std::memcpy(&b0, &d0, sizeof(b0));
    std::memcpy(&b1, &d1, sizeof(b1));
    std::memcpy(&b2, &d2, sizeof(b2));

    uint32_t *s1 = g4_std::ostream::op_shl_double(static_cast<int>(JsonOstreamAddr(serializer)), b0);
    g4_std_compat::ostream_write(s1, ",", 1);
    uint32_t *s2 = g4_std::ostream::op_shl_double(s1, b1);
    g4_std_compat::ostream_write(s2, ",", 1);
    uint32_t *s3 = g4_std::ostream::op_shl_double(s2, b2);
    g4_std_compat::ostream_write(s3, "]", 1);
}

inline void ComputeMonoGainRamps(
    DriverCallbackSourceLayout *src,
    int32_t targetLeft,
    int32_t targetRight,
    int32_t &rampLen,
    int32_t &curLeft,
    int32_t &curRight,
    int32_t &stepLeft,
    int32_t &stepRight)
{
    const bool forceFade = src->forceFadeIn;
    if (forceFade)
    {
        src->curGainLeftFixed  = 0;
        src->curGainRightFixed = 0;
        curLeft  = 0;
        curRight = 0;
    }
    else
    {
        curLeft  = src->curGainLeftFixed;
        curRight = src->curGainRightFixed;
    }

    if (!src->rampInitialized && !forceFade)
    {
        src->rampInitialized = true;
        curLeft   = targetLeft;
        curRight  = targetRight;
        stepLeft  = 0;
        stepRight = 0;
        return;
    }

    src->forceFadeIn = false;
    stepLeft  = 0;
    stepRight = 0;
    if (rampLen <= 0)
        return;

    stepLeft  = (targetLeft - curLeft) / rampLen;
    stepRight = (targetRight - curRight) / rampLen;

    if (stepLeft == 0)
    {
        if (targetLeft > curLeft)
        {
            stepLeft = 1;
            rampLen  = targetLeft - curLeft;
        }
        else if (targetLeft < curLeft)
        {
            stepLeft = -1;
            rampLen  = curLeft - targetLeft;
        }
    }

    if (stepRight == 0)
    {
        if (targetRight > curRight)
        {
            stepRight = 1;
            rampLen   = targetRight - curRight;
        }
        else if (targetRight < curRight)
        {
            stepRight = -1;
            rampLen   = curRight - targetRight;
        }
    }
}

inline void ComputeStereoGainRamp(
    DriverCallbackSourceLayout *src,
    int32_t &rampLen,
    int32_t &curGain,
    int32_t &stepGain)
{
    const bool forceFade = src->forceFadeIn;
    if (forceFade)
    {
        src->curGainLeftFixed = 0;
        curGain = 0;
    }
    else
    {
        curGain = src->curGainLeftFixed;
    }

    if (!src->rampInitialized && !forceFade)
    {
        src->rampInitialized = true;
        curGain  = src->targetGainFixed;
        stepGain = 0;
        return;
    }

    src->forceFadeIn = false;
    stepGain = 0;
    if (rampLen <= 0)
        return;

    const int32_t target = src->targetGainFixed;
    stepGain = (target - curGain) / rampLen;
    if (stepGain == 0)
    {
        if (target > curGain)
        {
            stepGain = 1;
            rampLen  = target - curGain;
        }
        else if (target < curGain)
        {
            stepGain = -1;
            rampLen  = curGain - target;
        }
    }
}

} // namespace

// ----------------------------------------------------------------------------
// Function: DriverCallbackSourceInterface_GetGain  (binary VA: 0xfff510)
// Original: vox::DriverCallbackSourceInterface::GetGain
// ----------------------------------------------------------------------------
extern "C" double DriverCallbackSourceInterface_GetGain(void *selfRaw)
{
    auto *src = reinterpret_cast<DriverCallbackSourceLayout *>(selfRaw);
    vox::Mutex::Lock(&src->mutex);
    const float gain = static_cast<float>(src->targetGainFixed) * kInvFixedOneF;
    vox::Mutex::Unlock(&src->mutex);
    return static_cast<double>(gain);
}

// ----------------------------------------------------------------------------
// Function: DriverCallbackSourceInterface_GetPitch  (binary VA: 0xfff5b0)
// Original: vox::DriverCallbackSourceInterface::GetPitch
// ----------------------------------------------------------------------------
extern "C" double DriverCallbackSourceInterface_GetPitch(void *selfRaw)
{
    auto *src = reinterpret_cast<DriverCallbackSourceLayout *>(selfRaw);
    vox::Mutex::Lock(&src->mutex);
    const float pitch = static_cast<float>(src->targetPitchFixed) * kInvFixedOneF;
    vox::Mutex::Unlock(&src->mutex);
    return static_cast<double>(pitch);
}

// ----------------------------------------------------------------------------
// Function: vox::DriverCallbackSourceInterface::FreeDisposableData  (binary VA: 0xffe730)
// Original: vox::DriverCallbackSourceInterface::FreeDisposableData
// ----------------------------------------------------------------------------
int vox::DriverCallbackSourceInterface::FreeDisposableData(
    vox::DriverCallbackSourceInterface::Self *self, int bytesToFree, int *outFreedBuffers, int *outFreedBytes)
{
    auto *src = reinterpret_cast<DriverCallbackSourceLayout *>(self);
    vox::Mutex::Lock(&src->mutex);
    *outFreedBuffers = 0;
    *outFreedBytes   = 0;

    if (bytesToFree > 0)
    {
        const int32_t bytesPerFrame = src->bytesPerFrame;
        const int32_t readIdx       = src->readBufferIndex;
        const int32_t bufCount      = src->bufferCount;

        // Keep at least two callback periods of buffered audio ahead of the read cursor.
        const int32_t framesPerPeriod =
            static_cast<int32_t>((vox::DriverCallbackSourceInterface::s_driverSampleRate
                                  * (vox::DriverCallbackSourceInterface::s_driverCallbackPeriod + 1)) >> 14) + 1;
        const int32_t protectedBytes = 2 * bytesPerFrame
            * (static_cast<int32_t>(static_cast<float>(src->effectiveRateStepFixed) * kInvFixedOneF
                                    * static_cast<float>(framesPerPeriod)) + 1);

        int32_t splitIdx     = -1;
        int32_t splitBytePos = 0;
        if (bufCount > 0)
        {
            int32_t idx = readIdx;
            int32_t accumulated = 0;
            for (int32_t step = 0; step < bufCount; ++step)
            {
                SourceBufferSlot &slot = src->buffersBegin[idx];
                if (!slot.isFree)
                {
                    const int32_t consumedBytes = slot.frameOffset * bytesPerFrame;
                    const int32_t available     = static_cast<int32_t>(slot.byteLength) - consumedBytes;
                    if (protectedBytes < accumulated + available)
                    {
                        splitIdx     = idx;
                        splitBytePos = protectedBytes + consumedBytes - accumulated;
                        break;
                    }
                    accumulated += available;
                }
                idx = (idx + 1) % bufCount;
            }
        }

        // Walk backward from the most recently queued buffer, discarding disposable tail bytes.
        int32_t idx = (readIdx != 0) ? (readIdx - 1) : (bufCount - 1);
        int32_t freedTotal = 0;
        for (int32_t i = 0; i < bufCount; ++i)
        {
            SourceBufferSlot &slot = src->buffersBegin[idx];
            if (!slot.isFree)
            {
                const int32_t oldLength     = static_cast<int32_t>(slot.byteLength);
                const int32_t consumedBytes = slot.frameOffset * src->bytesPerFrame;
                freedTotal += oldLength - consumedBytes;

                if (idx == splitIdx)
                {
                    const int32_t targetLen = freedTotal + consumedBytes - bytesToFree;
                    if (splitBytePos <= targetLen)
                    {
                        slot.byteLength       = static_cast<uint32_t>(targetLen);
                        src->writeBufferIndex = (idx + 1) % src->bufferCount;
                    }
                    else
                    {
                        slot.byteLength = static_cast<uint32_t>(splitBytePos);
                        if (splitBytePos != 0)
                        {
                            src->writeBufferIndex = (idx + 1) % src->bufferCount;
                        }
                        else
                        {
                            slot.isFree           = true;
                            ++(*outFreedBuffers);
                            src->writeBufferIndex = idx;
                        }
                    }
                    *outFreedBytes += oldLength - static_cast<int32_t>(slot.byteLength);
                    return static_cast<int>(reinterpret_cast<uintptr_t>(vox::Mutex::Unlock(&src->mutex)));
                }

                if (bytesToFree <= freedTotal)
                {
                    slot.byteLength       = static_cast<uint32_t>(freedTotal + consumedBytes - bytesToFree);
                    *outFreedBytes       += oldLength - static_cast<int32_t>(slot.byteLength);
                    src->writeBufferIndex = (idx + 1) % src->bufferCount;
                    return static_cast<int>(reinterpret_cast<uintptr_t>(vox::Mutex::Unlock(&src->mutex)));
                }

                slot.isFree     = true;
                ++(*outFreedBuffers);
                *outFreedBytes += oldLength;
            }

            idx = (idx == 0) ? (src->bufferCount - 1) : (idx - 1);
        }
    }

    return static_cast<int>(reinterpret_cast<uintptr_t>(vox::Mutex::Unlock(&src->mutex)));
}

// ----------------------------------------------------------------------------
// Function: vox::DriverCallbackSourceInterface::Init  (binary VA: 0xffecb0)
// Original: vox::DriverCallbackSourceInterface::Init
// ----------------------------------------------------------------------------
void vox::DriverCallbackSourceInterface::Init(
    vox::DriverCallbackSourceInterface::Self *self, uint32_t *trackParams, const vox::DriverSourceParam::Self *paramRaw)
{
    auto *src = reinterpret_cast<DriverCallbackSourceLayout *>(self);
    vox::Mutex::Lock(&src->mutex);

    src->channels      = trackParams[0];
    src->sampleRate    = trackParams[1];
    src->bitsPerSample = static_cast<int32_t>(trackParams[2]);
    src->sampleCount   = trackParams[3];
    src->bytesPerFrame = static_cast<int32_t>(src->channels) * (src->bitsPerSample / 8);

    const float ratio = static_cast<float>(static_cast<int32_t>(src->sampleRate))
                      / static_cast<float>(vox::DriverCallbackSourceInterface::s_driverSampleRate);
    src->sampleRateRatio = ratio;
    if (ratio != 0.0f)
    {
        const float maxRatio =
            (0.25f / (static_cast<float>(vox::DriverCallbackSourceInterface::s_driverCallbackPeriod) * 0.00006225586f))
            * ratio;
        src->maxRateRatio = maxRatio;
        src->maxUserPitch = (maxRatio / ratio) * 0.34482756f;
    }

    int32_t requestedBufs = *reinterpret_cast<const int32_t *>(reinterpret_cast<const uint8_t *>(paramRaw) + 4);
    if (requestedBufs <= 0)
        requestedBufs = 1;
    src->bufferCount = requestedBufs;

    if (src->sourceId != 0)
    {
        for (int32_t i = 0; i < src->bufferCount - 1; ++i)
        {
            SourceBufferSlot slot = {};
            slot.capacityBytes = src->buffersBegin[0].capacityBytes;
            slot.isFree        = true;
            PushBufferSlot(src, slot);
        }

        src->bufferCount = static_cast<int32_t>(src->buffersEnd - src->buffersBegin);
        if (src->bufferCount <= 0)
            src->state = kStateError;
    }

    vox::Mutex::Unlock(&src->mutex);
}

// ----------------------------------------------------------------------------
// Function: vox::DriverCallbackSourceInterface::Cleanup  (binary VA: 0xffeeb0)
// Original: vox::DriverCallbackSourceInterface::Cleanup
// ----------------------------------------------------------------------------
void vox::DriverCallbackSourceInterface::Cleanup(vox::DriverCallbackSourceInterface::Self *self)
{
    auto *src = reinterpret_cast<DriverCallbackSourceLayout *>(self);
    vox::Mutex::Lock(&src->mutex);
    src->buffersEnd = src->buffersBegin;
    vox::Mutex::Unlock(&src->mutex);
}

// ----------------------------------------------------------------------------
// Function: vox::DriverCallbackSourceInterface::Destroy  (binary VA: 0xffef30)
// Original: vox::DriverCallbackSourceInterface::~DriverCallbackSourceInterface
// ----------------------------------------------------------------------------
void vox::DriverCallbackSourceInterface::Destroy(void **self)
{
    auto *src = reinterpret_cast<DriverCallbackSourceLayout *>(self);
    src->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208D448));

    vox::DriverCallbackSourceInterface::Cleanup(reinterpret_cast<vox::DriverCallbackSourceInterface::Self *>(self));

    if (src->buffersBegin != nullptr)
        VoxFreeInternal(src->buffersBegin);

    vox::Mutex::Destroy(&src->mutex);
    src->dataGenVtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_206AF10));
    src->vtable        = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208D528));
}

// ----------------------------------------------------------------------------
// Function: vox::DriverCallbackSourceInterface::Destroy_eaffefe0  (binary VA: 0xffefe0)
// Original: vox::DriverCallbackSourceInterface::~DriverCallbackSourceInterface
// ----------------------------------------------------------------------------
void vox::DriverCallbackSourceInterface::Destroy_eaffefe0(void **self)
{
    vox::DriverCallbackSourceInterface::Destroy(self);
    opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: vox::DriverCallbackSourceInterface::NeedData  (binary VA: 0xfff0b0)
// Original: vox::DriverCallbackSourceInterface::NeedData
// ----------------------------------------------------------------------------
int vox::DriverCallbackSourceInterface::NeedData(vox::DriverCallbackSourceInterface::Self *self)
{
    auto *src = reinterpret_cast<DriverCallbackSourceLayout *>(self);
    vox::Mutex::Lock(&src->mutex);

    uint8_t needsData = 0;
    if (src->state != kStateError && src->buffersEnd != src->buffersBegin)
        needsData = src->buffersBegin[src->writeBufferIndex].isFree ? 1u : 0u;

    vox::Mutex::Unlock(&src->mutex);
    return needsData;
}

// ----------------------------------------------------------------------------
// Function: vox::DriverCallbackSourceInterface::GetState  (binary VA: 0xfff160)
// Original: vox::DriverCallbackSourceInterface::GetState
// ----------------------------------------------------------------------------
int vox::DriverCallbackSourceInterface::GetState(vox::DriverCallbackSourceInterface::Self *self)
{
    auto *src = reinterpret_cast<DriverCallbackSourceLayout *>(self);
    vox::Mutex::Lock(&src->mutex);

    int32_t state = src->state;
    if (state == kStatePlaying && src->buffersBegin[src->readBufferIndex].isFree)
        state = kStateStopped;

    vox::Mutex::Unlock(&src->mutex);
    return state;
}

// ----------------------------------------------------------------------------
// Function: vox::DriverCallbackSourceInterface::Play  (binary VA: 0xfff210)
// Original: vox::DriverCallbackSourceInterface::Play
// ----------------------------------------------------------------------------
void vox::DriverCallbackSourceInterface::Play(vox::DriverCallbackSourceInterface::Self *self)
{
    auto *src = reinterpret_cast<DriverCallbackSourceLayout *>(self);
    vox::Mutex::Lock(&src->mutex);
    if (src->state != kStateError)
        src->state = kStatePlaying;
    vox::Mutex::Unlock(&src->mutex);
}

// ----------------------------------------------------------------------------
// Function: vox::DriverCallbackSourceInterface::Pause  (binary VA: 0xfff2a0)
// Original: vox::DriverCallbackSourceInterface::Pause
// ----------------------------------------------------------------------------
void vox::DriverCallbackSourceInterface::Pause(vox::DriverCallbackSourceInterface::Self *self)
{
    auto *src = reinterpret_cast<DriverCallbackSourceLayout *>(self);
    vox::Mutex::Lock(&src->mutex);
    if (src->state == kStatePlaying)
    {
        src->state             = kStatePaused;
        src->curGainRightFixed = 0;
        src->curGainLeftFixed  = 0;
    }
    vox::Mutex::Unlock(&src->mutex);
}

// ----------------------------------------------------------------------------
// Function: vox::DriverCallbackSourceInterface::SetGain  (binary VA: 0xfff340)
// Original: vox::DriverCallbackSourceInterface::SetGain
// ----------------------------------------------------------------------------
void vox::DriverCallbackSourceInterface::SetGain(vox::DriverCallbackSourceInterface::Self *self, float gain)
{
    auto *src = reinterpret_cast<DriverCallbackSourceLayout *>(self);
    vox::Mutex::Lock(&src->mutex);
    if (gain > 1.0f)
        src->targetGainFixed = kFixedOne;
    else if (gain < 0.0f)
        src->targetGainFixed = 0;
    else
        src->targetGainFixed = static_cast<int32_t>(gain * kFixedOneF);
    vox::Mutex::Unlock(&src->mutex);
}

// ----------------------------------------------------------------------------
// Function: vox::DriverCallbackSourceInterface::SetPitch  (binary VA: 0xfff410)
// Original: vox::DriverCallbackSourceInterface::SetPitch
// ----------------------------------------------------------------------------
void vox::DriverCallbackSourceInterface::SetPitch(vox::DriverCallbackSourceInterface::Self *self, float pitch)
{
    auto *src = reinterpret_cast<DriverCallbackSourceLayout *>(self);
    vox::Mutex::Lock(&src->mutex);

    int32_t clampedPitchFixed;
    if (pitch > src->maxUserPitch)
        clampedPitchFixed = static_cast<int32_t>(src->maxUserPitch * kFixedOneF);
    else if (pitch <= 0.0f)
        clampedPitchFixed = 1;
    else
        clampedPitchFixed = static_cast<int32_t>(pitch * kFixedOneF);

    src->targetPitchFixed = clampedPitchFixed;
    if (src->state == kStatePlaying)
    {
        float delta = static_cast<float>(clampedPitchFixed - src->curPitchFixed) * kInvFixedOneF;
        const int32_t period = static_cast<int32_t>(vox::DriverCallbackSourceInterface::s_driverCallbackPeriod);
        if (src->updateDtFixed > period)
            delta *= static_cast<float>(period) / static_cast<float>(src->updateDtFixed);
        src->pitchStepFixed = static_cast<int32_t>(delta * kFixedOneF);
    }
    else
    {
        src->curPitchFixed = clampedPitchFixed;
    }

    vox::Mutex::Unlock(&src->mutex);
}

// ----------------------------------------------------------------------------
// Function: vox::DriverCallbackSourceInterface::GetGain  (binary VA: 0xfff510)
// Original: vox::DriverCallbackSourceInterface::GetGain
// ----------------------------------------------------------------------------
long double vox::DriverCallbackSourceInterface::GetGain(vox::DriverCallbackSourceInterface::Self *self)
{
    return DriverCallbackSourceInterface_GetGain(self);
}

// ----------------------------------------------------------------------------
// Function: vox::DriverCallbackSourceInterface::GetPitch  (binary VA: 0xfff5b0)
// Original: vox::DriverCallbackSourceInterface::GetPitch
// ----------------------------------------------------------------------------
long double vox::DriverCallbackSourceInterface::GetPitch(vox::DriverCallbackSourceInterface::Self *self)
{
    return DriverCallbackSourceInterface_GetPitch(self);
}

// ----------------------------------------------------------------------------
// Function: vox::DriverCallbackSourceInterface::GetByteOffset  (binary VA: 0xfff650)
// Original: vox::DriverCallbackSourceInterface::GetByteOffset
// ----------------------------------------------------------------------------
int vox::DriverCallbackSourceInterface::GetByteOffset(vox::DriverCallbackSourceInterface::Self *self)
{
    auto *src = reinterpret_cast<DriverCallbackSourceLayout *>(self);
    vox::Mutex::Lock(&src->mutex);
    const int offset = src->byteOffset;
    vox::Mutex::Unlock(&src->mutex);
    return offset;
}

// ----------------------------------------------------------------------------
// Function: vox::DriverCallbackSourceInterface::SetByteOffset  (binary VA: 0xfff6d0)
// Original: vox::DriverCallbackSourceInterface::SetByteOffset
// ----------------------------------------------------------------------------
void vox::DriverCallbackSourceInterface::SetByteOffset(vox::DriverCallbackSourceInterface::Self *self, int offset)
{
    auto *src = reinterpret_cast<DriverCallbackSourceLayout *>(self);
    vox::Mutex::Lock(&src->mutex);
    src->byteOffset = offset;
    if (offset > 0)
        src->forceFadeIn = true;
    vox::Mutex::Unlock(&src->mutex);
}

// ----------------------------------------------------------------------------
// Function: vox::DriverCallbackSourceInterface::SetDSPParameter  (binary VA: 0xfff760)
// Original: vox::DriverCallbackSourceInterface::SetDSPParameter
// ----------------------------------------------------------------------------
void vox::DriverCallbackSourceInterface::SetDSPParameter(
    vox::DriverCallbackSourceInterface::Self *self, int paramId, char *busName)
{
    auto *src = reinterpret_cast<DriverCallbackSourceLayout *>(self);
    if (static_cast<int32_t>(src->sourceId) < 0 || paramId != 0)
        return;

    int32_t busId = 0;
    if (strcasecmp(busName, "AUX1") != 0)
        busId = (strcasecmp(busName, "AUX2") == 0) ? 1 : 2;

    vox::MiniBusManager::Self *busMgr = vox::MiniBusManager::GetInstance();
    if (busMgr != nullptr)
    {
        vox::MiniBusManager::AttachDataGeneratorToBus(
            static_cast<int>(reinterpret_cast<uintptr_t>(busMgr)),
            busId,
            static_cast<int>(reinterpret_cast<uintptr_t>(&src->dataGenVtable)));
    }
}

// ----------------------------------------------------------------------------
// Function: vox::DriverCallbackSourceInterface::Update  (binary VA: 0xfff830)
// Original: vox::DriverCallbackSourceInterface::Update
// ----------------------------------------------------------------------------
void vox::DriverCallbackSourceInterface::Update(vox::DriverCallbackSourceInterface::Self *self, float dt)
{
    auto *src = reinterpret_cast<DriverCallbackSourceLayout *>(self);
    const int32_t dtFixed = static_cast<int32_t>(dt * kFixedOneF);
    src->updateDtFixed += (dtFixed - src->updateDtFixed) >> 3;
}

// ----------------------------------------------------------------------------
// Function: vox::DriverCallbackSourceInterface::Set3DParameter  (binary VA: 0xfff930)
// Original: vox::DriverCallbackSourceInterface::Set3DParameter
// ----------------------------------------------------------------------------
void vox::DriverCallbackSourceInterface::Set3DParameter(
    vox::DriverCallbackSourceInterface::Self *self, int paramId, uint32_t *value)
{
    auto *src = reinterpret_cast<DriverCallbackSourceLayout *>(self);
    vox::Mutex::Lock(&src->mutex);

    if (src->sourceId != 0)
    {
        switch (paramId)
        {
            case 0: src->isRelative        = value[0]; break;
            case 1: std::memcpy(&src->maxDistance,       value, sizeof(float)); break;
            case 2: std::memcpy(&src->referenceDistance, value, sizeof(float)); break;
            case 3: std::memcpy(&src->rolloffFactor,     value, sizeof(float)); break;
            case 4: std::memcpy(&src->innerConeAngle,    value, sizeof(float)); break;
            case 5: std::memcpy(&src->outerConeAngle,    value, sizeof(float)); break;
            case 6: std::memcpy(&src->outerConeGain,     value, sizeof(float)); break;
            case 7: std::memcpy(src->pos, value, sizeof(src->pos)); break;
            case 8: std::memcpy(src->vel, value, sizeof(src->vel)); break;
            case 9: std::memcpy(src->dir, value, sizeof(src->dir)); break;
            default: break;
        }
    }

    vox::Mutex::Unlock(&src->mutex);
}

// ----------------------------------------------------------------------------
// Function: vox::DriverCallbackSourceInterface::UploadData  (binary VA: 0xfffab0)
// Original: vox::DriverCallbackSourceInterface::UploadData
// ----------------------------------------------------------------------------
void vox::DriverCallbackSourceInterface::UploadData(
    vox::DriverCallbackSourceInterface::Self *self, void *data, int byteCount)
{
    auto *src = reinterpret_cast<DriverCallbackSourceLayout *>(self);
    vox::Mutex::Lock(&src->mutex);

    if (byteCount > 0 && src->state != kStateError)
    {
        SourceBufferSlot &slot = src->buffersBegin[src->writeBufferIndex];
        if (slot.isFree)
        {
            slot.data          = static_cast<uint8_t *>(data);
            slot.byteLength    = static_cast<uint32_t>(byteCount);
            slot.capacityBytes = static_cast<uint32_t>(byteCount);
            slot.isFree        = false;
            slot.fracPhase     = 0;
            slot.frameOffset   = 0;
            src->writeBufferIndex = (src->writeBufferIndex + 1) % src->bufferCount;
        }
    }

    vox::Mutex::Unlock(&src->mutex);
}

// ----------------------------------------------------------------------------
// Function: vox::DriverCallbackSourceInterface::GetDirectionalGain  (binary VA: 0xfffd50)
// Original: vox::DriverCallbackSourceInterface::GetDirectionalGain
// ----------------------------------------------------------------------------
int vox::DriverCallbackSourceInterface::GetDirectionalGain(vox::DriverCallbackSourceInterface::Self *self)
{
    const auto *src = reinterpret_cast<const DriverCallbackSourceLayout *>(self);
    const float innerAngle = src->innerConeAngle;
    if (innerAngle >= 360.0f)
        return kFixedOne;

    const float dirX = src->dir[0];
    const float dirY = src->dir[1];
    const float dirZ = src->dir[2];
    if (dirX == 0.0f && dirY == 0.0f && dirZ == 0.0f)
        return kFixedOne;

    float toListenerX, toListenerY, toListenerZ;
    if (src->isRelative != 0)
    {
        toListenerX = -src->pos[0];
        toListenerY = -src->pos[1];
        toListenerZ = -src->pos[2];
    }
    else
    {
        const ListenerParametersLayout &listener = ListenerParams();
        toListenerX = listener.pos[0] - src->pos[0];
        toListenerY = listener.pos[1] - src->pos[1];
        toListenerZ = listener.pos[2] - src->pos[2];
    }

    const float dot       = toListenerY * dirY + toListenerX * dirX + dirZ * toListenerZ;
    const float distSq    = toListenerY * toListenerY + toListenerX * toListenerX + toListenerZ * toListenerZ;
    const float dirLenSq  = dirY * dirY + dirZ * dirZ + dirX * dirX;
    const float angleRad  = static_cast<float>(std::acos(std::sqrt((dot * dot) / (distSq * dirLenSq))));
    float angleDeg        = static_cast<float>((angleRad * 180.0f) * kInvPi);
    if (dot < 0.0f)
        angleDeg = 180.0f - angleDeg;

    const float halfInner = innerAngle * 0.5f;
    if (angleDeg <= halfInner)
        return kFixedOne;

    const float halfOuter = 0.5f * src->outerConeAngle;
    if (halfOuter <= angleDeg)
        return static_cast<int32_t>(kFixedOneF * src->outerConeGain);

    const float span = halfOuter - halfInner;
    if (span <= 0.0f)
        return kFixedOne;

    const float gain = ((halfOuter - angleDeg) + (angleDeg - halfInner) * src->outerConeGain) / span;
    return static_cast<int32_t>(gain * kFixedOneF);
}

// ----------------------------------------------------------------------------
// Function: vox::DriverCallbackSourceInterface::GetDistanceGain  (binary VA: 0x1000010)
// Original: vox::DriverCallbackSourceInterface::GetDistanceGain
// ----------------------------------------------------------------------------
int vox::DriverCallbackSourceInterface::GetDistanceGain(vox::DriverCallbackSourceInterface::Self *self)
{
    const auto *src = reinterpret_cast<const DriverCallbackSourceLayout *>(self);
    float rolloff = src->rolloffFactor;
    float dx = src->pos[0];
    float dy = src->pos[1];
    float dz = src->pos[2];

    const bool isRelativeOriginMono =
        (src->channels == 1 && src->isRelative != 0 && dx == 0.0f && dy == 0.0f && dz == 0.0f);
    if (src->channels == 1 && !isRelativeOriginMono)
        rolloff *= TweakParams().rolloffFactor;

    if (src->isRelative == 0)
    {
        const ListenerParametersLayout &listener = ListenerParams();
        dx -= listener.pos[0];
        dy -= listener.pos[1];
        dz -= listener.pos[2];
    }

    const float dist = static_cast<float>(std::sqrt(dy * dy + dx * dx + dz * dz));
    const uint32_t model = static_cast<uint32_t>(vox::DriverCallbackSourceInterface::s_distanceModel);

    if (model == kDistanceModelInverseClamped)
    {
        const float refDist = src->referenceDistance;
        const float denom = (refDist > dist)
            ? refDist
            : ((fminf(dist, src->maxDistance) - refDist) * rolloff + refDist);
        if (denom <= 0.0f)
            return kFixedOne;
        return static_cast<int32_t>((refDist / denom) * kFixedOneF);
    }

    if (model == kDistanceModelLinearClamped)
    {
        const float refDist = src->referenceDistance;
        const float maxDist = src->maxDistance;
        const float clamped = (refDist > dist) ? refDist : fminf(dist, maxDist);
        const float range   = maxDist - refDist;
        if (range <= 0.0f)
            return kFixedOne;
        const float gain = fmaxf(1.0f - ((clamped - refDist) * rolloff) / range, 0.0f);
        return static_cast<int32_t>(gain * kFixedOneF);
    }

    if (model == kDistanceModelExponentialClamped && rolloff > 0.0f)
    {
        const float refDist = src->referenceDistance;
        if (refDist > 0.0f)
        {
            const float clamped = (refDist <= dist) ? fminf(src->maxDistance, dist) : refDist;
            const float gain = static_cast<float>(std::pow(static_cast<double>(clamped / refDist), static_cast<double>(-rolloff)));
            return static_cast<int32_t>(gain * kFixedOneF);
        }
    }

    return kFixedOne;
}

// ----------------------------------------------------------------------------
// Function: vox::DriverCallbackSourceInterface::GetDopplerPitch  (binary VA: 0x10002a0)
// Original: vox::DriverCallbackSourceInterface::GetDopplerPitch
// ----------------------------------------------------------------------------
long double vox::DriverCallbackSourceInterface::GetDopplerPitch(vox::DriverCallbackSourceInterface::Self *self)
{
    const auto *src = reinterpret_cast<const DriverCallbackSourceLayout *>(self);
    if (vox::DriverCallbackSourceInterface::s_dopplerFactor <= 0.0f)
        return 1.0f;

    float toListenerX, toListenerY, toListenerZ;
    float listenerVelProj;
    if (src->isRelative != 0)
    {
        toListenerX     = -src->pos[0];
        toListenerY     = -src->pos[1];
        toListenerZ     = -src->pos[2];
        listenerVelProj = 0.0f;
    }
    else
    {
        const ListenerParametersLayout &listener = ListenerParams();
        toListenerX     = listener.pos[0] - src->pos[0];
        toListenerY     = listener.pos[1] - src->pos[1];
        toListenerZ     = listener.pos[2] - src->pos[2];
        listenerVelProj = listener.vel[1] * toListenerY
                        + listener.vel[0] * toListenerX
                        + listener.vel[2] * toListenerZ;
    }

    const float srcVelProj = toListenerY * src->vel[1]
                           + toListenerX * src->vel[0]
                           + toListenerZ * src->vel[2];
    const float dist = static_cast<float>(
        std::sqrt((toListenerY * toListenerY + toListenerX * toListenerX) + toListenerZ * toListenerZ));
    const float scaledSpeed = dist * vox::DriverCallbackSourceInterface::s_alteredSpeedOfSound;

    if (scaledSpeed - srcVelProj <= 0.0f)
        return 1.0f;

    const float doppler =
        fminf(fmaxf(((srcVelProj - fminf(scaledSpeed, listenerVelProj)) / (scaledSpeed - srcVelProj)) + 1.0f, 0.001f), 2.9f);
    return doppler;
}

// ----------------------------------------------------------------------------
// Function: vox::DriverCallbackSourceInterface::Serialize  (binary VA: 0x1000450)
// Original: vox::DriverCallbackSourceInterface::Serialize
// ----------------------------------------------------------------------------
int vox::DriverCallbackSourceInterface::Serialize(
    vox::DriverCallbackSourceInterface::Self *self, void *serializer, int flags)
{
    auto *src = reinterpret_cast<DriverCallbackSourceLayout *>(self);
    vox::Mutex::Lock(&src->mutex);

    JsonBeginObject(serializer);

    if ((flags & 0x400000) != 0)
        JsonWriteFloatField(serializer, "gain", static_cast<float>(src->targetGainFixed) * kInvFixedOneF);

    if ((flags & 0x800000) != 0)
        JsonWriteFloatField(serializer, "pitch_user", static_cast<float>(src->curPitchFixed) * kInvFixedOneF);

    if (src->channels != 1)
    {
        JsonEndObject(serializer);
        vox::Mutex::Unlock(&src->mutex);
        return 0;
    }

    if ((flags & 0x1000000) != 0)
    {
        const float gainLeft  = static_cast<float>(src->curGainLeftFixed) * kInvFixedOneF;
        const float gainRight = static_cast<float>(src->curGainRightFixed) * kInvFixedOneF;
        if (JsonWriteFloatField(serializer, "gain_left", gainLeft))
        {
            // Original v1.8.2f behavior: preserves "gain_rigth" JSON key spelling.
            if (JsonWriteFloatField(serializer, "gain_rigth", gainRight))
            {
                const float gainEffective = static_cast<float>(std::sqrt(gainRight * gainRight + gainLeft * gainLeft));
                JsonWriteFloatField(serializer, "gain_effective", gainEffective);
            }
        }
    }

    if ((flags & 0x2000000) != 0)
    {
        const float dopplerPitch = static_cast<float>(vox::DriverCallbackSourceInterface::GetDopplerPitch(self));
        JsonWriteFloatField(serializer, "pitch_doppler", dopplerPitch);
    }

    if ((flags & 0x4000000) == 0)
    {
        JsonEndObject(serializer);
        vox::Mutex::Unlock(&src->mutex);
        return 0;
    }

    JsonWriteKey(serializer, "I3DL1");
    JsonBeginObject(serializer);

    if ((flags & 0x8000000) != 0)
        JsonWriteVec3Field(serializer, "position", src->pos);
    if ((flags & 0x10000000) != 0)
        JsonWriteVec3Field(serializer, "velocity", src->vel);
    if ((flags & 0x20000000) != 0)
        JsonWriteVec3Field(serializer, "direction", src->dir);

    if ((flags & 0x40000000) != 0)
    {
        if (JsonWriteIntField(serializer, "relative", static_cast<int32_t>(src->isRelative)))
            if (JsonWriteFloatField(serializer, "max_distance", src->maxDistance))
                if (JsonWriteFloatField(serializer, "reference_distance", src->referenceDistance))
                    if (JsonWriteFloatField(serializer, "rolloff_factor", src->rolloffFactor))
                        JsonWriteBoolField(serializer, "enhanced", src->enhanced3dEnabled);
    }

    bool closeObjects = true;
    if ((static_cast<uint32_t>(flags) & 0x80000000u) != 0)
    {
        closeObjects = false;
        if (JsonWriteFloatField(serializer, "inner_cone_angle", src->innerConeAngle))
            if (JsonWriteFloatField(serializer, "outer_cone_angle", src->outerConeAngle))
                if (JsonWriteFloatField(serializer, "outer_cone_gain", src->outerConeGain))
                    closeObjects = true;
    }

    if (closeObjects)
    {
        JsonEndObject(serializer);
        JsonEndObject(serializer);
    }

    vox::Mutex::Unlock(&src->mutex);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::DriverCallbackSourceInterface::GetStereoPanning  (binary VA: 0x10016f0)
// Original: vox::DriverCallbackSourceInterface::GetStereoPanning
// ----------------------------------------------------------------------------
void vox::DriverCallbackSourceInterface::GetStereoPanning(
    vox::DriverCallbackSourceInterface::Self *self, int *outLeftGain, int *outRightGain)
{
    const auto *src = reinterpret_cast<const DriverCallbackSourceLayout *>(self);
    int32_t leftGain  = kCenterPanFixed;
    int32_t rightGain = kCenterPanFixed;

    if (src->isRelative != 0)
    {
        const float px   = src->pos[0];
        const float py   = src->pos[1];
        const float pz   = src->pos[2];
        const float dist = static_cast<float>(std::sqrt(py * py + px * px + pz * pz));
        if (dist > 0.0f)
        {
            const float rightNorm = static_cast<float>(std::sqrt(((px / dist) + 1.0f) * 0.5f));
            const float leftNorm  = static_cast<float>(std::sqrt(1.0f - rightNorm * rightNorm));
            rightGain = static_cast<int32_t>(rightNorm * kFixedOneF);
            leftGain  = static_cast<int32_t>(leftNorm * kFixedOneF);
        }
    }
    else
    {
        const ListenerParametersLayout &listener = ListenerParams();
        const float dx   = src->pos[0] - listener.pos[0];
        const float dy   = src->pos[1] - listener.pos[1];
        const float dz   = src->pos[2] - listener.pos[2];
        const float dist = static_cast<float>(std::sqrt(dy * dy + dx * dx + dz * dz));

        // Right vector = lookAt x up.
        const float rightX   = listener.lookAt[1] * listener.up[2] - listener.up[1] * listener.lookAt[2];
        const float rightY   = listener.lookAt[2] * listener.up[0] - listener.up[2] * listener.lookAt[0];
        const float rightZ   = listener.up[1] * listener.lookAt[0] - listener.up[0] * listener.lookAt[1];
        const float rightLen = static_cast<float>(std::sqrt(rightY * rightY + rightX * rightX + rightZ * rightZ));

        if (dist > 0.0f && rightLen > 0.0f)
        {
            const float pan = ((dy * rightY + dx * rightX + rightZ * dz) / rightLen) / dist;
            const float rightNorm = static_cast<float>(std::sqrt((pan + 1.0f) * 0.5f));
            const float leftNorm  = static_cast<float>(std::sqrt(1.0f - rightNorm * rightNorm));
            rightGain = static_cast<int32_t>(rightNorm * kFixedOneF);
            leftGain  = static_cast<int32_t>(leftNorm * kFixedOneF);
        }
    }

    *outLeftGain  = leftGain;
    *outRightGain = rightGain;
}

// ----------------------------------------------------------------------------
// Function: vox::DriverCallbackSourceInterface::GetNormalizedPosition  (binary VA: 0x1001990)
// Original: vox::DriverCallbackSourceInterface::GetNormalizedPosition
// ----------------------------------------------------------------------------
void vox::DriverCallbackSourceInterface::GetNormalizedPosition(
    vox::DriverCallbackSourceInterface::Self *self, float *outX, float *outY, float *outZ)
{
    const auto *src = reinterpret_cast<const DriverCallbackSourceLayout *>(self);
    if (src->isRelative != 0)
    {
        const float px   = src->pos[0];
        const float py   = src->pos[1];
        const float pz   = src->pos[2];
        const float dist = static_cast<float>(std::sqrt(py * py + px * px + pz * pz));
        if (dist <= 0.0f)
        {
            *outX = 0.0f;
            *outY = 0.0f;
            *outZ = 0.0f;
        }
        else
        {
            const float invDist = 1.0f / dist;
            *outX = px * invDist;
            *outY = py * invDist;
            *outZ = invDist * pz;
        }
        return;
    }

    const ListenerParametersLayout &listener = ListenerParams();
    const float dx   = src->pos[0] - listener.pos[0];
    const float dy   = src->pos[1] - listener.pos[1];
    const float dz   = src->pos[2] - listener.pos[2];
    const float dist = static_cast<float>(std::sqrt(dy * dy + dx * dx + dz * dz));

    // Listener orthonormal basis: right = lookAt x up, orthoUp = right x lookAt.
    const float rightX = listener.up[2] * listener.lookAt[1] - listener.up[1] * listener.lookAt[2];
    const float rightY = listener.up[0] * listener.lookAt[2] - listener.up[2] * listener.lookAt[0];
    const float rightZ = listener.up[1] * listener.lookAt[0] - listener.up[0] * listener.lookAt[1];

    const float orthoUpX = rightY * listener.lookAt[2] - rightZ * listener.lookAt[1];
    const float orthoUpY = rightZ * listener.lookAt[0] - rightX * listener.lookAt[2];
    const float orthoUpZ = rightX * listener.lookAt[1] - rightY * listener.lookAt[0];

    const float lookLen    = static_cast<float>(std::sqrt(
        listener.lookAt[1] * listener.lookAt[1] + listener.lookAt[0] * listener.lookAt[0] + listener.lookAt[2] * listener.lookAt[2]));
    const float rightLen   = static_cast<float>(std::sqrt(rightY * rightY + rightX * rightX + rightZ * rightZ));
    const float orthoUpLen = static_cast<float>(std::sqrt(orthoUpY * orthoUpY + orthoUpX * orthoUpX + orthoUpZ * orthoUpZ));

    if (dist <= 0.0f || lookLen <= 0.0f || orthoUpLen <= 0.0f || rightLen <= 0.0f)
    {
        *outX = 0.0f;
        *outY = 0.0f;
        *outZ = 0.0f;
        return;
    }

    const float invDist = 1.0f / dist;
    const float nx = dx * invDist;
    const float ny = dy * invDist;
    const float nz = invDist * dz;

    *outX = (rightY * ny + rightX * nx + rightZ * nz) / rightLen;
    *outY = (orthoUpY * ny + orthoUpX * nx + orthoUpZ * nz) / orthoUpLen;
    *outZ = (ny * listener.lookAt[1] + nx * listener.lookAt[0] + nz * listener.lookAt[2]) / lookLen;
}

// ----------------------------------------------------------------------------
// Function: vox::DriverCallbackSourceInterface::GetNbAvailableSamples  (binary VA: 0x1001d30)
// Original: vox::DriverCallbackSourceInterface::GetNbAvailableSamples
// ----------------------------------------------------------------------------
int vox::DriverCallbackSourceInterface::GetNbAvailableSamples(
    vox::DriverCallbackSourceInterface::Self *self, int requestedFrames)
{
    const auto *src = reinterpret_cast<const DriverCallbackSourceLayout *>(self);
    const int32_t bufCount = src->bufferCount;
    if (bufCount <= 0)
        return -1;

    int32_t idx = src->readBufferIndex;
    const SourceBufferSlot *slots = src->buffersBegin;
    if (slots[idx].isFree)
        return 0;

    const int32_t bytesPerFrame = src->bytesPerFrame;
    int32_t available = static_cast<int32_t>(slots[idx].byteLength) / bytesPerFrame - slots[idx].frameOffset;
    if (available >= requestedFrames)
        return requestedFrames;

    for (int32_t step = 1; step < bufCount; ++step)
    {
        idx = (idx + 1) % bufCount;
        if (slots[idx].isFree)
            return available;

        available += static_cast<int32_t>(slots[idx].byteLength) / bytesPerFrame - slots[idx].frameOffset;
        if (available >= requestedFrames)
            return requestedFrames;
    }

    return -1;
}

// ----------------------------------------------------------------------------
// Function: vox::DriverCallbackSourceInterface::FillBufferMono16NoInter  (binary VA: 0x1001df0)
// Original: vox::DriverCallbackSourceInterface::FillBufferMono16NoInter
// ----------------------------------------------------------------------------
void vox::DriverCallbackSourceInterface::FillBufferMono16NoInter(
    vox::DriverCallbackSourceInterface::Self *self, int *outMixBuf, int frameCount)
{
    auto *src = reinterpret_cast<DriverCallbackSourceLayout *>(self);
    if (src->state != kStatePlaying || src->buffersBegin[src->readBufferIndex].isFree)
        return;

    SourceBufferSlot &firstSlot = src->buffersBegin[src->readBufferIndex];
    if (firstSlot.fracPhase != 0)
    {
        ++firstSlot.frameOffset;
        firstSlot.fracPhase = 0;
    }

    const int32_t distGain = (vox::DriverCallbackSourceInterface::GetDistanceGain(self) * src->targetGainFixed) >> 14;
    const int32_t dirGain  = (vox::DriverCallbackSourceInterface::GetDirectionalGain(self) * distGain) >> 14;

    int panLeft = 0, panRight = 0;
    vox::DriverCallbackSourceInterface::GetStereoPanning(self, &panLeft, &panRight);
    const int32_t targetLeft  = (panLeft * dirGain) >> 14;
    const int32_t targetRight = (dirGain * panRight) >> 14;

    const int32_t available = vox::DriverCallbackSourceInterface::GetNbAvailableSamples(self, frameCount);
    const int32_t rampLimit = src->rampSamples;
    int32_t fadeOutStart = frameCount + 1;
    int32_t fadeOutLen   = 0;
    if (available < frameCount)
    {
        if (available - rampLimit < 0)
        {
            fadeOutStart = 0;
            fadeOutLen   = available;
        }
        else
        {
            fadeOutStart = available - rampLimit;
            fadeOutLen   = rampLimit;
        }
    }

    int32_t rampLen = fadeOutStart;
    if (rampLen >= rampLimit)
        rampLen = (rampLimit > frameCount) ? frameCount : rampLimit;

    int32_t curLeft = 0, curRight = 0, stepLeft = 0, stepRight = 0;
    ComputeMonoGainRamps(src, targetLeft, targetRight, rampLen, curLeft, curRight, stepLeft, stepRight);

    int32_t sampleIdx = 0;
    int32_t remaining = frameCount;
    while (remaining > 0)
    {
        SourceBufferSlot &slot = src->buffersBegin[src->readBufferIndex];
        const int32_t slotFrames = (static_cast<int32_t>(slot.byteLength) >> 1) - slot.frameOffset;
        const int32_t chunkFrames = (remaining <= slotFrames) ? remaining : slotFrames;
        const auto *pcm = reinterpret_cast<const int16_t *>(slot.data) + slot.frameOffset;

        if ((stepLeft | stepRight) != 0 || fadeOutLen > 0)
        {
            for (int32_t i = 0; i < chunkFrames; ++i)
            {
                if (sampleIdx == fadeOutStart)
                {
                    stepLeft  = NegAbsDiv(curLeft, fadeOutLen);
                    stepRight = NegAbsDiv(curRight, fadeOutLen);
                }
                if (sampleIdx >= fadeOutStart || sampleIdx < rampLen)
                {
                    curLeft  += stepLeft;
                    curRight += stepRight;
                }
                ++sampleIdx;
                const int32_t s = pcm[i];
                outMixBuf[0] += (curLeft * s) >> 14;
                outMixBuf[1] += (curRight * s) >> 14;
                outMixBuf += 2;
            }
        }
        else
        {
            curLeft  = 0;
            curRight = 0;
            if ((targetLeft | targetRight) != 0)
            {
                curLeft  = targetLeft;
                curRight = targetRight;
                for (int32_t i = 0; i < chunkFrames; ++i)
                {
                    const int32_t s = pcm[i];
                    outMixBuf[0] += (targetLeft * s) >> 14;
                    outMixBuf[1] += (targetRight * s) >> 14;
                    outMixBuf += 2;
                }
            }
        }

        src->byteOffset += 2 * chunkFrames;
        if (slotFrames == chunkFrames)
        {
            slot.isFree = true;
            src->readBufferIndex = (src->readBufferIndex + 1) % src->bufferCount;
            if (src->buffersBegin[src->readBufferIndex].isFree)
                break;
        }
        else
        {
            slot.frameOffset += chunkFrames;
        }
        remaining -= chunkFrames;
    }

    src->curGainLeftFixed  = curLeft;
    src->curGainRightFixed = curRight;
}

// ----------------------------------------------------------------------------
// Function: vox::DriverCallbackSourceInterface::FillBufferStereo16NoInter  (binary VA: 0x1002540)
// Original: vox::DriverCallbackSourceInterface::FillBufferStereo16NoInter
// ----------------------------------------------------------------------------
void vox::DriverCallbackSourceInterface::FillBufferStereo16NoInter(
    vox::DriverCallbackSourceInterface::Self *self, int *outMixBuf, int frameCount)
{
    auto *src = reinterpret_cast<DriverCallbackSourceLayout *>(self);
    if (src->state != kStatePlaying || src->buffersBegin[src->readBufferIndex].isFree)
        return;

    SourceBufferSlot &firstSlot = src->buffersBegin[src->readBufferIndex];
    if (firstSlot.fracPhase != 0)
    {
        ++firstSlot.frameOffset;
        firstSlot.fracPhase = 0;
    }

    const int32_t available = vox::DriverCallbackSourceInterface::GetNbAvailableSamples(self, frameCount);
    const int32_t rampLimit = src->rampSamples;
    int32_t fadeOutStart = frameCount + 1;
    int32_t fadeOutLen   = 0;
    if (available < frameCount)
    {
        if (available - rampLimit < 0)
        {
            fadeOutStart = 0;
            fadeOutLen   = available;
        }
        else
        {
            fadeOutStart = available - rampLimit;
            fadeOutLen   = rampLimit;
        }
    }

    int32_t rampLen = fadeOutStart;
    if (rampLen >= rampLimit)
        rampLen = (rampLimit > frameCount) ? frameCount : rampLimit;

    int32_t curGain = 0, stepGain = 0;
    ComputeStereoGainRamp(src, rampLen, curGain, stepGain);

    int32_t sampleIdx = 0;
    int32_t remaining = frameCount;
    while (remaining > 0)
    {
        SourceBufferSlot &slot = src->buffersBegin[src->readBufferIndex];
        const int32_t slotFrames  = (static_cast<int32_t>(slot.byteLength) >> 2) - slot.frameOffset;
        const int32_t chunkFrames = (remaining <= slotFrames) ? remaining : slotFrames;
        const auto *pcm = reinterpret_cast<const int16_t *>(slot.data) + 2 * slot.frameOffset;

        if (stepGain != 0 || fadeOutLen > 0)
        {
            for (int32_t i = 0; i < chunkFrames; ++i)
            {
                if (sampleIdx == fadeOutStart)
                    stepGain = NegAbsDiv(curGain, fadeOutLen);
                if (sampleIdx >= fadeOutStart || sampleIdx < rampLen)
                    curGain += stepGain;
                ++sampleIdx;
                outMixBuf[0] += (curGain * pcm[2 * i]) >> 14;
                outMixBuf[1] += (curGain * pcm[2 * i + 1]) >> 14;
                outMixBuf += 2;
            }
        }
        else
        {
            curGain = src->targetGainFixed;
            if (curGain != 0)
            {
                for (int32_t i = 0; i < chunkFrames; ++i)
                {
                    outMixBuf[0] += (curGain * pcm[2 * i]) >> 14;
                    outMixBuf[1] += (curGain * pcm[2 * i + 1]) >> 14;
                    outMixBuf += 2;
                }
            }
        }

        src->byteOffset += 4 * chunkFrames;
        if (slotFrames == chunkFrames)
        {
            slot.isFree = true;
            src->readBufferIndex = (src->readBufferIndex + 1) % src->bufferCount;
            if (src->buffersBegin[src->readBufferIndex].isFree)
                break;
        }
        else
        {
            slot.frameOffset += chunkFrames;
        }
        remaining -= chunkFrames;
    }

    src->curGainLeftFixed = curGain;
}

// ----------------------------------------------------------------------------
// Function: vox::DriverCallbackSourceInterface::GetWorkData  (binary VA: 0x1002b70)
// Original: vox::DriverCallbackSourceInterface::GetWorkData
// ----------------------------------------------------------------------------
int vox::DriverCallbackSourceInterface::GetWorkData(
    vox::DriverCallbackSourceInterface::Self *self, uint8_t *outWorkBuf, int requestedBytes, int phaseAdvanceFixed)
{
    auto *src = reinterpret_cast<DriverCallbackSourceLayout *>(self);
    if (src->buffersBegin[src->readBufferIndex].isFree)
        return 0;

    int32_t bytesCopied = 0;
    if (requestedBytes > 0)
    {
        int32_t remainingBytes = requestedBytes;
        int32_t advanceFixed   = phaseAdvanceFixed;

        while (true)
        {
            SourceBufferSlot &slot = src->buffersBegin[src->readBufferIndex];
            const uint32_t consumedBytes  = static_cast<uint32_t>(slot.frameOffset * src->bytesPerFrame);
            const int32_t  availableBytes = static_cast<int32_t>(slot.byteLength - consumedBytes);
            const uint8_t *srcPtr         = slot.data + consumedBytes;

            if (availableBytes > remainingBytes)
            {
                std::memcpy(outWorkBuf + (requestedBytes - remainingBytes), srcPtr, static_cast<size_t>(remainingBytes));
                slot.fracPhase   += advanceFixed;
                slot.frameOffset += slot.fracPhase >> 14;
                slot.fracPhase   &= 0x3fff;
                bytesCopied = requestedBytes;
                break;
            }

            const int32_t writePos = requestedBytes - remainingBytes;
            std::memcpy(outWorkBuf + writePos, srcPtr, static_cast<size_t>(availableBytes));
            remainingBytes -= availableBytes;

            slot.fracPhase   += advanceFixed;
            slot.frameOffset += slot.fracPhase >> 14;
            slot.fracPhase   &= 0x3fff;

            const int32_t slotTotalFrames = static_cast<int32_t>(slot.byteLength) / src->bytesPerFrame;
            advanceFixed = slot.fracPhase + ((slot.frameOffset - slotTotalFrames) << 14);

            if (slot.frameOffset < slotTotalFrames)
            {
                const int32_t nextIdx = (src->readBufferIndex + 1) % src->bufferCount;
                SourceBufferSlot &nextSlot = src->buffersBegin[nextIdx];
                if (nextSlot.isFree)
                {
                    slot.isFree          = true;
                    src->readBufferIndex = nextIdx;
                    bytesCopied          = requestedBytes - remainingBytes;
                }
                else if (remainingBytes <= 0)
                {
                    bytesCopied = requestedBytes - remainingBytes;
                }
                else
                {
                    // Copy one overlap frame from the next buffer for linear interpolation.
                    std::memcpy(
                        outWorkBuf + writePos + availableBytes,
                        nextSlot.data,
                        static_cast<size_t>(src->bytesPerFrame));
                    bytesCopied = requestedBytes - (remainingBytes - src->bytesPerFrame);
                }
                break;
            }

            slot.isFree          = true;
            src->readBufferIndex = (src->readBufferIndex + 1) % src->bufferCount;
            if (src->buffersBegin[src->readBufferIndex].isFree || remainingBytes <= 0)
            {
                bytesCopied = requestedBytes - remainingBytes;
                break;
            }
        }
    }

    src->byteOffset += bytesCopied;
    return bytesCopied;
}

// ----------------------------------------------------------------------------
// Function: vox::DriverCallbackSourceInterface::FreeAllBuffer  (binary VA: 0x1002de0)
// Original: vox::DriverCallbackSourceInterface::FreeAllBuffer
// ----------------------------------------------------------------------------
void vox::DriverCallbackSourceInterface::FreeAllBuffer(vox::DriverCallbackSourceInterface::Self *self)
{
    auto *src = reinterpret_cast<DriverCallbackSourceLayout *>(self);
    for (int32_t i = 0; i < src->bufferCount; ++i)
    {
        src->buffersBegin[i].isFree = true;
        src->readBufferIndex        = 0;
        src->writeBufferIndex       = 0;
    }
}

// ----------------------------------------------------------------------------
// Function: vox::DriverCallbackSourceInterface::Stop  (binary VA: 0x1002e60)
// Original: vox::DriverCallbackSourceInterface::Stop
// ----------------------------------------------------------------------------
void vox::DriverCallbackSourceInterface::Stop(vox::DriverCallbackSourceInterface::Self *self)
{
    auto *src = reinterpret_cast<DriverCallbackSourceLayout *>(self);
    vox::Mutex::Lock(&src->mutex);
    if (src->state != kStateError)
    {
        src->state = kStateStopped;
        vox::DriverCallbackSourceInterface::FreeAllBuffer(self);
        src->byteOffset        = 0;
        src->curGainRightFixed = 0;
        src->curGainLeftFixed  = 0;
    }
    vox::Mutex::Unlock(&src->mutex);
}

// ----------------------------------------------------------------------------
// Function: vox::DriverCallbackSourceInterface::Reset  (binary VA: 0x1002f10)
// Original: vox::DriverCallbackSourceInterface::Reset
// ----------------------------------------------------------------------------
void vox::DriverCallbackSourceInterface::Reset(vox::DriverCallbackSourceInterface::Self *self)
{
    auto *src = reinterpret_cast<DriverCallbackSourceLayout *>(self);
    vox::Mutex::Lock(&src->mutex);
    if (src->buffersEnd != src->buffersBegin)
    {
        src->state = kStateInitial;
        vox::DriverCallbackSourceInterface::FreeAllBuffer(self);
        src->byteOffset = 0;
    }
    vox::Mutex::Unlock(&src->mutex);
}

// ----------------------------------------------------------------------------
// Function: vox::DriverCallbackSourceInterface::Set3DParameters  (binary VA: 0x1002fc0)
// Original: vox::DriverCallbackSourceInterface::Set3DParameters
// ----------------------------------------------------------------------------
void vox::DriverCallbackSourceInterface::Set3DParameters(
    int posX, int posY, int posZ,
    int velX, int velY, int velZ,
    int lookX, int lookY, int lookZ,
    int upX, int upY, int upZ,
    float dopplerFactor, float speedOfSound,
    int distanceModel, int enableEnhanced3d,
    int unused17, int unused18, int unused19, int unused20, int unused21,
    int stereoPanPower, int stereoMaxDelayFront, int stereoMaxDelayBack,
    int notchDepth, int notchDepthSide, int notchDepthBack, int notchDepthDist,
    int notchWidth, int notchWidthSide, int notchWidthBack, int notchWidthDist,
    int distWidthMin, int distWidthMax, int distWidthCurve, int distWidthSide, int distWidthBack,
    int distFreq, int rolloffFactor)
{
    (void)unused17; (void)unused18; (void)unused19; (void)unused20; (void)unused21;

    ListenerParametersLayout &listener = ListenerParams();
    listener.pos[0]    = BitsToFloat(posX);
    listener.pos[1]    = BitsToFloat(posY);
    listener.pos[2]    = BitsToFloat(posZ);
    listener.vel[0]    = BitsToFloat(velX);
    listener.vel[1]    = BitsToFloat(velY);
    listener.vel[2]    = BitsToFloat(velZ);
    listener.lookAt[0] = BitsToFloat(lookX);
    listener.lookAt[1] = BitsToFloat(lookY);
    listener.lookAt[2] = BitsToFloat(lookZ);
    listener.up[0]     = BitsToFloat(upX);
    listener.up[1]     = BitsToFloat(upY);
    listener.up[2]     = BitsToFloat(upZ);

    vox::DriverCallbackSourceInterface::s_distanceModel      = static_cast<uintptr_t>(distanceModel);
    vox::DriverCallbackSourceInterface::s_dopplerFactor      = dopplerFactor;
    vox::DriverCallbackSourceInterface::s_enable3dSimulation = static_cast<uintptr_t>(enableEnhanced3d);

    TweakParametersLayout &tweak = TweakParams();
    tweak.stereoPanningPower  = BitsToFloat(stereoPanPower);
    tweak.stereoMaxDelayFront = BitsToFloat(stereoMaxDelayFront);
    tweak.stereoMaxDelayBack  = BitsToFloat(stereoMaxDelayBack);
    tweak.notchDepth          = BitsToFloat(notchDepth);
    tweak.notchDepthSide      = BitsToFloat(notchDepthSide);
    tweak.notchDepthBack      = BitsToFloat(notchDepthBack);
    tweak.notchDepthDistance  = BitsToFloat(notchDepthDist);
    tweak.notchWidth          = BitsToFloat(notchWidth);
    tweak.notchWidthSide      = BitsToFloat(notchWidthSide);
    tweak.notchWidthBack      = BitsToFloat(notchWidthBack);
    tweak.notchWidthDistance  = BitsToFloat(notchWidthDist);
    tweak.distanceWidthMin    = BitsToFloat(distWidthMin);
    tweak.distanceWidthMax    = BitsToFloat(distWidthMax);
    tweak.distanceWidthCurve  = BitsToFloat(distWidthCurve);
    tweak.distanceWidthSide   = BitsToFloat(distWidthSide);
    tweak.distanceWidthBack   = BitsToFloat(distWidthBack);
    tweak.distanceFrequency   = BitsToFloat(distFreq);
    tweak.rolloffFactor       = BitsToFloat(rolloffFactor);

    vox::DriverCallbackSourceInterface::s_alteredSpeedOfSound =
        (dopplerFactor <= 0.0f) ? speedOfSound : (speedOfSound / dopplerFactor);
}

// ----------------------------------------------------------------------------
// Function: vox::DriverCallbackSourceInterface::SetDriverCallbackPeriod  (binary VA: 0x1003180)
// Original: vox::DriverCallbackSourceInterface::SetDriverCallbackPeriod
// ----------------------------------------------------------------------------
int vox::DriverCallbackSourceInterface::SetDriverCallbackPeriod(vox::DriverCallbackSourceInterface::Self *periodBits)
{
    float periodSec = 0.0f;
    const uint32_t rawBits = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(periodBits));
    std::memcpy(&periodSec, &rawBits, sizeof(periodSec));

    const int periodFixed = static_cast<int>(kFixedOneF * periodSec);
    vox::DriverCallbackSourceInterface::s_driverCallbackPeriod = static_cast<uintptr_t>(periodFixed);
    vox::MinibusDataGeneratorInterface::s_driverCallbackPeriod = static_cast<uint32_t>(periodFixed);
    return periodFixed;
}

// ----------------------------------------------------------------------------
// Function: vox::DriverCallbackSourceInterface::SetDriverSampleRate  (binary VA: 0x10031b0)
// Original: vox::DriverCallbackSourceInterface::SetDriverSampleRate
// ----------------------------------------------------------------------------
void vox::DriverCallbackSourceInterface::SetDriverSampleRate(vox::DriverCallbackSourceInterface::Self *sampleRateArg)
{
    const uintptr_t rate = reinterpret_cast<uintptr_t>(sampleRateArg);
    vox::DriverCallbackSourceInterface::s_driverSampleRate = rate;
    vox::MinibusDataGeneratorInterface::s_driverSampleRate = static_cast<uint32_t>(rate);

    vox::MiniBusManager::Self *busMgr = vox::MiniBusManager::GetInstance();
    if (busMgr != nullptr)
        vox::MiniBusManager::SetMixingSampleRate(busMgr, static_cast<int>(rate));
}

// ----------------------------------------------------------------------------
// Function: vox::DriverCallbackSourceInterface::FillBufferMono16  (binary VA: 0x1003dd0)
// Original: vox::DriverCallbackSourceInterface::FillBufferMono16
// ----------------------------------------------------------------------------
void vox::DriverCallbackSourceInterface::FillBufferMono16(
    vox::DriverCallbackSourceInterface::Self *self, int *outMixBuf, int frameCount)
{
    auto *src = reinterpret_cast<DriverCallbackSourceLayout *>(self);
    if (src->state != kStatePlaying || src->buffersBegin[src->readBufferIndex].isFree)
        return;

    const int32_t baseGain = src->targetGainFixed;
    const int32_t distGain = vox::DriverCallbackSourceInterface::GetDistanceGain(self);
    const int32_t dirGain  = vox::DriverCallbackSourceInterface::GetDirectionalGain(self);

    int panLeft = 0, panRight = 0;
    vox::DriverCallbackSourceInterface::GetStereoPanning(self, &panLeft, &panRight);

    const int32_t phaseAdvance = src->effectiveRateStepFixed * frameCount;
    const int32_t workFrames   = (phaseAdvance >> 14) + 3;
    int32_t phase = src->buffersBegin[src->readBufferIndex].fracPhase;

    int *workBufInfo = vox::DriverCallbackInterface::GetWorkBuffer(4 * workFrames);
    if (workBufInfo[0] == 0)
    {
        src->state = kStateError;
        return;
    }

    const int32_t workBytes = vox::DriverCallbackSourceInterface::GetWorkData(
        self, reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(workBufInfo[1])), 2 * workFrames, phaseAdvance);
    const auto *pcm = reinterpret_cast<const int16_t *>(static_cast<uintptr_t>(workBufInfo[1]));

    const int32_t maxOutFrames = ((workBytes / 2) << 14) / src->effectiveRateStepFixed;
    const int32_t rampLimit    = src->rampSamples;
    int32_t outFrames    = frameCount;
    int32_t fadeOutStart = frameCount + 1;
    int32_t fadeOutLen   = 0;
    bool    hasFadeOut   = false;
    if (maxOutFrames < frameCount)
    {
        outFrames = maxOutFrames - 1;
        if (outFrames - rampLimit < 0)
        {
            fadeOutStart = 0;
            fadeOutLen   = outFrames;
            hasFadeOut   = outFrames > 0;
        }
        else
        {
            fadeOutStart = outFrames - rampLimit;
            fadeOutLen   = rampLimit;
            hasFadeOut   = rampLimit > 0;
        }
    }

    int32_t rampLen = fadeOutStart;
    if (rampLen >= rampLimit)
        rampLen = (rampLimit > frameCount) ? frameCount : rampLimit;

    const int32_t combinedGain = (dirGain * ((distGain * baseGain) >> 14)) >> 14;
    const int32_t targetLeft   = (panLeft * combinedGain) >> 14;
    const int32_t targetRight  = (combinedGain * panRight) >> 14;

    int32_t curLeft = 0, curRight = 0, stepLeft = 0, stepRight = 0;
    ComputeMonoGainRamps(src, targetLeft, targetRight, rampLen, curLeft, curRight, stepLeft, stepRight);

    if ((stepLeft | stepRight) == 0 && !hasFadeOut)
    {
        curLeft  = 0;
        curRight = 0;
        if ((targetLeft | targetRight) != 0)
        {
            curLeft  = targetLeft;
            curRight = targetRight;
            for (int32_t i = 0; i < outFrames; ++i)
            {
                const int32_t idx    = phase >> 14;
                const int32_t s0     = pcm[idx];
                const int32_t sample = s0 + (((pcm[idx + 1] - s0) * (phase & 0x3fff)) >> 14);
                outMixBuf[0] += (sample * targetLeft) >> 14;
                outMixBuf[1] += (targetRight * sample) >> 14;
                outMixBuf += 2;
                phase += src->effectiveRateStepFixed;
            }
        }
    }
    else
    {
        for (int32_t i = 0; i < outFrames; ++i)
        {
            if (i == fadeOutStart)
            {
                stepLeft  = NegAbsDiv(curLeft, fadeOutLen);
                stepRight = NegAbsDiv(curRight, fadeOutLen);
            }
            if (i >= fadeOutStart || i < rampLen)
            {
                curLeft  += stepLeft;
                curRight += stepRight;
            }
            const int32_t idx    = phase >> 14;
            const int32_t s0     = pcm[idx];
            const int32_t sample = s0 + (((pcm[idx + 1] - s0) * (phase & 0x3fff)) >> 14);
            outMixBuf[0] += (sample * curLeft) >> 14;
            outMixBuf[1] += (curRight * sample) >> 14;
            outMixBuf += 2;
            phase += src->effectiveRateStepFixed;
        }
    }

    src->curGainLeftFixed  = curLeft;
    src->curGainRightFixed = curRight;
}

// ----------------------------------------------------------------------------
// Function: vox::DriverCallbackSourceInterface::FillBufferStereo16  (binary VA: 0x1004330)
// Original: vox::DriverCallbackSourceInterface::FillBufferStereo16
// ----------------------------------------------------------------------------
void vox::DriverCallbackSourceInterface::FillBufferStereo16(
    vox::DriverCallbackSourceInterface::Self *self, int *outMixBuf, int frameCount)
{
    auto *src = reinterpret_cast<DriverCallbackSourceLayout *>(self);
    if (src->state != kStatePlaying || src->buffersBegin[src->readBufferIndex].isFree)
        return;

    int32_t phase = src->buffersBegin[src->readBufferIndex].fracPhase;
    const int32_t phaseAdvance = src->effectiveRateStepFixed * frameCount;
    const int32_t reqWorkBytes = 4 * (phaseAdvance >> 14) + 12;

    int *workBufInfo = vox::DriverCallbackInterface::GetWorkBuffer(reqWorkBytes);
    if (workBufInfo[0] == 0)
    {
        src->state = kStateError;
        return;
    }

    const int32_t workBytes = vox::DriverCallbackSourceInterface::GetWorkData(
        self, reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(workBufInfo[1])), reqWorkBytes, phaseAdvance);
    const auto *pcm = reinterpret_cast<const int16_t *>(static_cast<uintptr_t>(workBufInfo[1]));

    const int32_t maxOutFrames = ((workBytes / 4) << 14) / src->effectiveRateStepFixed;
    const int32_t rampLimit    = src->rampSamples;
    int32_t outFrames    = frameCount;
    int32_t fadeOutStart = frameCount + 1;
    int32_t fadeOutLen   = 0;
    bool    hasFadeOut   = false;
    if (maxOutFrames < frameCount)
    {
        outFrames = maxOutFrames - 1;
        if (outFrames - rampLimit < 0)
        {
            fadeOutStart = 0;
            fadeOutLen   = outFrames;
            hasFadeOut   = outFrames > 0;
        }
        else
        {
            fadeOutStart = outFrames - rampLimit;
            fadeOutLen   = rampLimit;
            hasFadeOut   = rampLimit > 0;
        }
    }

    int32_t rampLen = fadeOutStart;
    if (rampLen >= rampLimit)
        rampLen = (rampLimit > frameCount) ? frameCount : rampLimit;

    int32_t curGain = 0, stepGain = 0;
    ComputeStereoGainRamp(src, rampLen, curGain, stepGain);

    if (stepGain == 0 && !hasFadeOut)
    {
        curGain = src->targetGainFixed;
        if (curGain != 0)
        {
            for (int32_t i = 0; i < outFrames; ++i)
            {
                const int32_t idx  = phase >> 14;
                const int32_t frac = phase & 0x3fff;
                const int32_t l0   = pcm[2 * idx];
                const int32_t r0   = pcm[2 * idx + 1];
                const int32_t l    = l0 + ((frac * (pcm[2 * (idx + 1)] - l0)) >> 14);
                const int32_t r    = r0 + ((frac * (pcm[2 * (idx + 1) + 1] - r0)) >> 14);
                outMixBuf[0] += (curGain * l) >> 14;
                outMixBuf[1] += (curGain * r) >> 14;
                outMixBuf += 2;
                phase += src->effectiveRateStepFixed;
            }
        }
    }
    else
    {
        for (int32_t i = 0; i < outFrames; ++i)
        {
            if (i == fadeOutStart)
                stepGain = NegAbsDiv(curGain, fadeOutLen);
            if (i >= fadeOutStart || i < rampLen)
                curGain += stepGain;

            const int32_t idx  = phase >> 14;
            const int32_t frac = phase & 0x3fff;
            const int32_t l0   = pcm[2 * idx];
            const int32_t r0   = pcm[2 * idx + 1];
            const int32_t l    = l0 + ((frac * (pcm[2 * (idx + 1)] - l0)) >> 14);
            const int32_t r    = r0 + ((frac * (pcm[2 * (idx + 1) + 1] - r0)) >> 14);
            outMixBuf[0] += (curGain * l) >> 14;
            outMixBuf[1] += (curGain * r) >> 14;
            outMixBuf += 2;
            phase += src->effectiveRateStepFixed;
        }
    }

    src->curGainLeftFixed = curGain;
}

// ----------------------------------------------------------------------------
// Function: vox::DriverCallbackSourceInterface::Construct  (binary VA: 0x1005fb0)
// Original: vox::DriverCallbackSourceInterface::DriverCallbackSourceInterface
// ----------------------------------------------------------------------------
void vox::DriverCallbackSourceInterface::Construct(
    vox::DriverCallbackSourceInterface::Self *self, unsigned int sourceId)
{
    auto *src = reinterpret_cast<DriverCallbackSourceLayout *>(self);

    src->vtable        = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208D448));
    src->dataGenVtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208D430));
    src->dataGenParent = nullptr;

    vox::Mutex::Construct(reinterpret_cast<vox::Mutex::Self *>(&src->mutex));

    src->channels               = 0;
    src->sourceId               = sourceId;
    src->sampleRate             = 0;
    src->bitsPerSample          = 0;
    src->sampleCount            = 0;
    src->rampInitialized        = false;
    src->forceFadeIn            = false;
    src->curGainLeftFixed       = 0;
    src->curGainRightFixed      = 0;
    src->targetPitchFixed       = kFixedOne;
    src->curPitchFixed          = kFixedOne;
    src->pitchStepFixed         = 0;
    src->effectiveRateStepFixed = kFixedOne;
    src->bufferCount            = 1;
    src->state                  = kStateInitial;
    src->bytesPerFrame          = 2;
    src->buffersBegin           = nullptr;
    src->buffersEnd             = nullptr;
    src->buffersCap             = nullptr;
    std::memset(src->pos, 0, sizeof(src->pos));
    std::memset(src->vel, 0, sizeof(src->vel));
    std::memset(src->dir, 0, sizeof(src->dir));

    vox::VoxFilter::VoxFilter(reinterpret_cast<vox::VoxFilter::Self *>(&src->notchLeft));
    vox::VoxFilter::VoxFilter(reinterpret_cast<vox::VoxFilter::Self *>(&src->notchRight));
    vox::VoxFilter::VoxFilter(reinterpret_cast<vox::VoxFilter::Self *>(&src->distBandpassLeft));
    vox::VoxFilter::VoxFilter(reinterpret_cast<vox::VoxFilter::Self *>(&src->distBandpassRight));

    vox::SourceDataGenerator::setParent(
        reinterpret_cast<vox::SourceDataGenerator::Self *>(&src->dataGenVtable), self);

    src->updateDtFixed = 540;
    src->rampSamples   = static_cast<int32_t>(
        static_cast<float>(vox::DriverCallbackSourceInterface::s_driverSampleRate) * 0.003f);

    vox::Mutex::Lock(&src->mutex);

    src->targetGainFixed   = kFixedOne;
    src->targetPitchFixed  = kFixedOne;
    src->sampleRateRatio   = 1.0f;
    src->maxRateRatio      = 2.0f;
    src->maxUserPitch      = 2.0f;
    src->isRelative        = 0;
    src->maxDistance       = kFloatMax;
    src->referenceDistance = 1.0f;
    src->rolloffFactor     = 1.0f;
    src->innerConeAngle    = 360.0f;
    src->outerConeAngle    = 360.0f;
    src->outerConeGain     = 0.0f;
    src->reservedMaxC0     = kFloatMax;
    src->writeBufferIndex  = 0;
    src->readBufferIndex   = 0;
    src->delayChannel      = 0;
    std::memset(src->itdDelayLine, 0, sizeof(src->itdDelayLine));
    src->itdWritePos       = 0;
    src->itdReadPos        = 64;

    src->notchLeft.x1         = 0.0f; src->notchLeft.x2         = 0.0f;
    src->notchLeft.y1         = 0.0f; src->notchLeft.y2         = 0.0f;
    src->notchRight.x1        = 0.0f; src->notchRight.x2        = 0.0f;
    src->notchRight.y1        = 0.0f; src->notchRight.y2        = 0.0f;
    src->distBandpassLeft.x1  = 0.0f; src->distBandpassLeft.x2  = 0.0f;
    src->distBandpassLeft.y1  = 0.0f; src->distBandpassLeft.y2  = 0.0f;
    src->distBandpassRight.x1 = 0.0f; src->distBandpassRight.x2 = 0.0f;
    src->distBandpassRight.y1 = 0.0f; src->distBandpassRight.y2 = 0.0f;

    src->enhanced3dEnabled = true;

    SourceBufferSlot initialSlot = {};
    initialSlot.capacityBytes = static_cast<uint32_t>(src->bytesPerFrame * (static_cast<int32_t>(src->sampleRate) / 4));
    initialSlot.isFree        = true;
    PushBufferSlot(src, initialSlot);

    src->byteOffset = 0;
    vox::Mutex::Unlock(&src->mutex);
}

// ----------------------------------------------------------------------------
// Function: vox::DriverCallbackSourceInterface::FillBufferMono16Biquad  (binary VA: 0x1006ad0)
// Original: vox::DriverCallbackSourceInterface::FillBufferMono16Biquad
// ----------------------------------------------------------------------------
void vox::DriverCallbackSourceInterface::FillBufferMono16Biquad(
    vox::DriverCallbackSourceInterface::Self *self, int *outMixBuf, int frameCount)
{
    auto *src = reinterpret_cast<DriverCallbackSourceLayout *>(self);
    if (src->state != kStatePlaying || src->buffersBegin[src->readBufferIndex].isFree)
        return;

    const int32_t baseGain = src->targetGainFixed;
    const int32_t distGain = vox::DriverCallbackSourceInterface::GetDistanceGain(self);
    const int32_t dirGain  = vox::DriverCallbackSourceInterface::GetDirectionalGain(self);

    float normX = 0.0f, normY = 0.0f, normZ = 0.0f;
    vox::DriverCallbackSourceInterface::GetNormalizedPosition(self, &normX, &normY, &normZ);

    const TweakParametersLayout &tweak = TweakParams();
    const float sampleRateF = static_cast<float>(vox::DriverCallbackSourceInterface::s_driverSampleRate);

    const double rightPanScale = std::sqrt((tweak.stereoPanningPower - 0.5f) * normX + 0.5f);
    const double leftPanScale  = std::sqrt((0.5f - tweak.stereoPanningPower) * normX + 0.5f);

    // Interaural time delay (ITD) in samples, clamped to [-120, 120].
    const float maxDelaySec = (normZ < 0.0f) ? (0.001f * tweak.stereoMaxDelayFront) : (0.001f * tweak.stereoMaxDelayBack);
    const float itdSamples  = fmaxf(fminf((maxDelaySec * sampleRateF) * normX, 120.0f), -120.0f);
    int32_t delaySamples;
    if (itdSamples < 0.0f)
    {
        delaySamples      = static_cast<int32_t>(-itdSamples + 0.5);
        src->delayChannel = 0;
    }
    else
    {
        delaySamples      = static_cast<int32_t>(itdSamples + 0.5);
        src->delayChannel = 1;
    }
    src->itdReadPos = (static_cast<uint8_t>(src->itdWritePos) - static_cast<uint8_t>(delaySamples)) & 0x7f;

    // Smooth cubic front/back and left/right pinna/shadowing weights.
    float backBlend, backPosTerm, backNegTerm;
    if (normZ > 0.4f)
    {
        backNegTerm = 0.0f;
        backBlend   = 0.0f;
        backPosTerm = 0.0f;
    }
    else if (normZ < -0.4f)
    {
        backBlend   = 0.5f;
        backNegTerm = -2.0f;
        backPosTerm = 2.0f;
    }
    else
    {
        const float t = 2.5f * normZ;
        const float s = (1.5f * t) - ((t * t * 0.5f) * t);
        backPosTerm = 1.0f - s;
        backBlend   = backPosTerm * 0.25f;
        backNegTerm = s - 1.0f;
    }

    float sideWeightL, sideWeightR, sideTermL, sideTermR;
    if (normX > 0.4f)
    {
        sideWeightL = 0.0f;
        sideWeightR = backBlend + backBlend;
        sideTermR   = sideWeightR - 1.0f;
        sideTermL   = -1.0f;
    }
    else if (normX < -0.4f)
    {
        sideWeightL = backBlend + backBlend;
        sideTermR   = -1.0f;
        sideTermL   = sideWeightL - 1.0f;
        sideWeightR = 0.0f;
    }
    else
    {
        const float t = 2.5f * normX;
        const float s = (1.5f * t) - ((t * t * 0.5f) * t);
        sideWeightL = (1.0f - s) * backBlend;
        sideWeightR = (s + 1.0f) * backBlend;
        sideTermL   = sideWeightL - 1.0f;
        sideTermR   = sideWeightR - 1.0f;
    }

    const float notchCenterBase = ((0.996f * normY) - (0.087f * normZ)) * 3200.0f + 8280.0f;
    const float halfZ           = (normZ + 1.0f) * 0.5f;
    const float notchFreqShift  = (((halfZ + 1.0f) * halfZ) + 1.0f) * (normX * 1000.0f);
    const float distNorm        = fminf(
        static_cast<float>(vox::DriverCallbackSourceInterface::GetDistanceGain(self)) * kInvFixedOneF, 1.0f);

    // Update left/right HRTF pinna notch filters.
    vox::VoxFilter::setNotch(
        reinterpret_cast<vox::VoxFilter::Self *>(&src->notchLeft),
        notchCenterBase - notchFreqShift,
        (((tweak.notchDepthBack * 0.5f) * backNegTerm - 1.0f) - (sideWeightL * tweak.notchDepthSide)
         + (tweak.notchDepthDistance * distNorm)) * tweak.notchDepth,
        (((tweak.notchWidthBack * 0.5f) * backPosTerm + 1.0f) + (tweak.notchWidthSide * sideWeightL)
         - (tweak.notchWidthDistance * distNorm)) * tweak.notchWidth,
        sampleRateF);

    vox::VoxFilter::setNotch(
        reinterpret_cast<vox::VoxFilter::Self *>(&src->notchRight),
        notchCenterBase + notchFreqShift,
        (((tweak.notchDepthBack * 0.5f) * backNegTerm - 1.0f) - (sideWeightR * tweak.notchDepthSide)
         + (tweak.notchDepthDistance * distNorm)) * tweak.notchDepth,
        (((tweak.notchWidthBack * 0.5f) * backPosTerm + 1.0f) + (tweak.notchWidthSide * sideWeightR)
         - (tweak.notchWidthDistance * distNorm)) * tweak.notchWidth,
        sampleRateF);

    // Update left/right distance-attenuation bandpass filters.
    const float bwCurveL = static_cast<float>(std::pow(
        static_cast<double>(1.0f - ((((tweak.distanceWidthSide * 0.5f) * sideTermL + 1.0f)
                                     * ((tweak.distanceWidthBack * 0.5f) * backNegTerm + 1.0f)) * distNorm)),
        static_cast<double>(tweak.distanceWidthCurve)));
    vox::VoxFilter::setDistanceBandpass(
        reinterpret_cast<vox::VoxFilter::Self *>(&src->distBandpassLeft),
        tweak.distanceWidthMax * (1.0f - bwCurveL) + tweak.distanceWidthMin * bwCurveL,
        tweak.distanceFrequency,
        sampleRateF);

    const float bwCurveR = static_cast<float>(std::pow(
        static_cast<double>(1.0f - ((((tweak.distanceWidthSide * 0.5f) * sideTermR + 1.0f)
                                     * ((0.5f * tweak.distanceWidthBack) * backNegTerm + 1.0f)) * distNorm)),
        static_cast<double>(tweak.distanceWidthCurve)));
    vox::VoxFilter::setDistanceBandpass(
        reinterpret_cast<vox::VoxFilter::Self *>(&src->distBandpassRight),
        (1.0f - bwCurveR) * tweak.distanceWidthMax + tweak.distanceWidthMin * bwCurveR,
        tweak.distanceFrequency,
        sampleRateF);

    const int32_t phaseAdvance = src->effectiveRateStepFixed * frameCount;
    int32_t phase = src->buffersBegin[src->readBufferIndex].fracPhase;
    const int32_t workFrames = (phaseAdvance >> 14) + 3;

    int *workBufInfo = vox::DriverCallbackInterface::GetWorkBuffer(4 * workFrames);
    if (workBufInfo[0] == 0)
    {
        src->state = kStateError;
        return;
    }

    const int32_t workBytes = vox::DriverCallbackSourceInterface::GetWorkData(
        self, reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(workBufInfo[1])), 2 * workFrames, phaseAdvance);
    const auto *pcm = reinterpret_cast<const int16_t *>(static_cast<uintptr_t>(workBufInfo[1]));

    const int32_t maxOutFrames = ((workBytes / 2) << 14) / src->effectiveRateStepFixed;
    const int32_t rampLimit    = src->rampSamples;
    int32_t totalOutFrames = frameCount;
    int32_t fadeInLen      = frameCount + 1;
    int32_t fadeOutLen     = 0;
    if (maxOutFrames < frameCount)
    {
        totalOutFrames = maxOutFrames - 1;
        if (totalOutFrames - rampLimit < 0)
        {
            fadeInLen  = 0;
            fadeOutLen = totalOutFrames;
        }
        else
        {
            fadeInLen  = totalOutFrames - rampLimit;
            fadeOutLen = rampLimit;
        }
    }

    if (fadeInLen >= rampLimit)
        fadeInLen = (rampLimit <= frameCount) ? rampLimit : frameCount;

    const float combinedGainF = static_cast<float>((dirGain * ((distGain * baseGain) >> 14)) >> 14);
    const int32_t targetRight = static_cast<int32_t>(static_cast<float>(rightPanScale) * combinedGainF);
    const int32_t targetLeft  = static_cast<int32_t>(static_cast<float>(leftPanScale) * combinedGainF);

    int32_t curLeft = 0, curRight = 0, stepLeft = 0, stepRight = 0;
    ComputeMonoGainRamps(src, targetLeft, targetRight, fadeInLen, curLeft, curRight, stepLeft, stepRight);

    int32_t steadyFrames  = 0;
    int32_t fadeOutFrames = totalOutFrames - fadeInLen;
    if (fadeOutLen <= fadeOutFrames)
    {
        steadyFrames  = fadeOutFrames - fadeOutLen;
        fadeOutFrames = fadeOutLen;
    }

    if (totalOutFrames > 0)
    {
        int32_t rampInRemaining = (fadeInLen <= totalOutFrames) ? fadeInLen : totalOutFrames;
        int32_t *outPtr = outMixBuf;

        // Run up to three contiguous segments: ramp-in, steady-state, and ramp-out.
        while (true)
        {
            int32_t segLen;
            int32_t segStepLeft  = stepLeft;
            int32_t segStepRight = stepRight;
            int     stage; // 0 = ramp-in, 1 = steady, 2 = ramp-out

            if (rampInRemaining > 0)
            {
                segLen = rampInRemaining;
                stage  = 0;
            }
            else if (steadyFrames > 0)
            {
                segLen       = steadyFrames;
                segStepLeft  = 0;
                segStepRight = 0;
                stage        = 1;
            }
            else
            {
                segLen = fadeOutFrames;
                stage  = 2;
            }

            // Load fixed-point biquad coefficients and delay states for all 4 cascaded filters.
            const int32_t nlB0    = static_cast<int32_t>(src->notchLeft.b0 * 16384.0f);
            const int32_t nlB1    = static_cast<int32_t>(src->notchLeft.b1 * 16384.0f);
            const int32_t nlB2    = static_cast<int32_t>(src->notchLeft.b2 * 16384.0f);
            const int32_t nlNegA1 = static_cast<int32_t>(src->notchLeft.negA1 * 65536.0f);
            const int32_t nlNegA2 = static_cast<int32_t>(src->notchLeft.negA2 * 65536.0f);
            int32_t nlX1 = static_cast<int32_t>(src->notchLeft.x1);
            int32_t nlX2 = static_cast<int32_t>(src->notchLeft.x2);
            int32_t nlY1 = static_cast<int32_t>(src->notchLeft.y1 * 0.25f);
            int32_t nlY2 = static_cast<int32_t>(src->notchLeft.y2 * 0.25f);
            uint32_t nlAcc = src->notchLeft.fracAcc;

            const int32_t nrB0    = static_cast<int32_t>(src->notchRight.b0 * 16384.0f);
            const int32_t nrB1    = static_cast<int32_t>(src->notchRight.b1 * 16384.0f);
            const int32_t nrB2    = static_cast<int32_t>(src->notchRight.b2 * 16384.0f);
            const int32_t nrNegA1 = static_cast<int32_t>(src->notchRight.negA1 * 65536.0f);
            const int32_t nrNegA2 = static_cast<int32_t>(src->notchRight.negA2 * 65536.0f);
            int32_t nrX1 = static_cast<int32_t>(src->notchRight.x1);
            int32_t nrX2 = static_cast<int32_t>(src->notchRight.x2);
            int32_t nrY1 = static_cast<int32_t>(src->notchRight.y1 * 0.25f);
            int32_t nrY2 = static_cast<int32_t>(src->notchRight.y2 * 0.25f);
            uint32_t nrAcc = src->notchRight.fracAcc;

            const int32_t dlB0    = static_cast<int32_t>(src->distBandpassLeft.b0 * 65536.0f);
            const int32_t dlB1    = static_cast<int32_t>(src->distBandpassLeft.b1 * 65536.0f);
            const int32_t dlB2    = static_cast<int32_t>(src->distBandpassLeft.b2 * 65536.0f);
            const int32_t dlNegA1 = static_cast<int32_t>(src->distBandpassLeft.negA1 * 65536.0f);
            const int32_t dlNegA2 = static_cast<int32_t>(src->distBandpassLeft.negA2 * 65536.0f);
            int32_t dlX1 = static_cast<int32_t>(src->distBandpassLeft.x1 * 0.25f);
            int32_t dlX2 = static_cast<int32_t>(src->distBandpassLeft.x2 * 0.25f);
            int32_t dlY1 = static_cast<int32_t>(src->distBandpassLeft.y1 * 0.25f);
            int32_t dlY2 = static_cast<int32_t>(src->distBandpassLeft.y2 * 0.25f);
            uint32_t dlAcc = src->distBandpassLeft.fracAcc;

            const int32_t drB0    = static_cast<int32_t>(src->distBandpassRight.b0 * 65536.0f);
            const int32_t drB1    = static_cast<int32_t>(src->distBandpassRight.b1 * 65536.0f);
            const int32_t drB2    = static_cast<int32_t>(src->distBandpassRight.b2 * 65536.0f);
            const int32_t drNegA1 = static_cast<int32_t>(src->distBandpassRight.negA1 * 65536.0f);
            const int32_t drNegA2 = static_cast<int32_t>(src->distBandpassRight.negA2 * 65536.0f);
            int32_t drX1 = static_cast<int32_t>(src->distBandpassRight.x1 * 0.25f);
            int32_t drX2 = static_cast<int32_t>(src->distBandpassRight.x2 * 0.25f);
            int32_t drY1 = static_cast<int32_t>(src->distBandpassRight.y1 * 0.25f);
            int32_t drY2 = static_cast<int32_t>(src->distBandpassRight.y2 * 0.25f);
            uint32_t drAcc = src->distBandpassRight.fracAcc;

            for (int32_t i = 0; i < segLen; ++i)
            {
                curLeft  += segStepLeft;
                curRight += segStepRight;

                const int32_t idx    = phase >> 14;
                const int32_t s0     = pcm[idx];
                const int32_t sample = s0 + (((pcm[idx + 1] - s0) * (phase & 0x3fff)) >> 14);

                const int32_t writePos = src->itdWritePos;
                src->itdDelayLine[writePos] = static_cast<int16_t>(sample);
                src->itdWritePos = (static_cast<uint8_t>(writePos) + 1u) & 0x7fu;

                const int32_t readPos = src->itdReadPos;
                const int32_t delayed = src->itdDelayLine[readPos];
                src->itdReadPos = (static_cast<uint8_t>(readPos) + 1u) & 0x7fu;

                const int32_t inLeft  = (src->delayChannel == 0) ? sample  : delayed;
                const int32_t inRight = (src->delayChannel == 0) ? delayed : sample;

                const int32_t nlOutFull = static_cast<int32_t>(nlAcc) + nlNegA2 * nlY2 + inLeft * nlB0
                                        + nlB1 * nlX1 + nlB2 * nlX2 + nlNegA1 * nlY1;
                nlAcc = static_cast<uint16_t>(nlOutFull);
                const int32_t nlOut = nlOutFull >> 16;

                const int32_t nrOutFull = static_cast<int32_t>(nrAcc) + nrNegA2 * nrY2 + nrB2 * nrX2
                                        + nrNegA1 * nrY1 + nrB0 * inRight + nrB1 * nrX1;
                nrAcc = static_cast<uint16_t>(nrOutFull);
                const int32_t nrOut = nrOutFull >> 16;

                const int32_t dlOutFull = static_cast<int32_t>(dlAcc) + dlY2 * dlNegA2 + dlY1 * dlNegA1
                                        + dlX2 * dlB2 + dlB0 * nlOut + dlX1 * dlB1;
                dlAcc = static_cast<uint16_t>(dlOutFull);
                const int32_t dlOut = dlOutFull >> 16;

                const int32_t drOutFull = static_cast<int32_t>(drAcc) + drNegA2 * drY2 + drB0 * nrOut
                                        + drB1 * drX1 + drB2 * drX2 + drNegA1 * drY1;
                drAcc = static_cast<uint16_t>(drOutFull);
                const int32_t drOut = drOutFull >> 16;

                outPtr[0] += (dlOut * curLeft) >> 12;
                outPtr[1] += (drOut * curRight) >> 12;
                outPtr += 2;
                phase += src->effectiveRateStepFixed;

                drY2 = drY1; drY1 = drOut;
                drX2 = drX1; drX1 = nrOut;
                dlY2 = dlY1; dlY1 = dlOut;
                dlX2 = dlX1; dlX1 = nlOut;
                nrY2 = nrY1; nrY1 = nrOut;
                nrX2 = nrX1; nrX1 = inRight;
                nlY2 = nlY1; nlY1 = nlOut;
                nlX2 = nlX1; nlX1 = inLeft;
            }

            // Store updated biquad delay states back to the source.
            src->notchLeft.x1         = static_cast<float>(nlX1);
            src->notchLeft.x2         = static_cast<float>(nlX2);
            src->notchLeft.y1         = static_cast<float>(nlY1) * 4.0f;
            src->notchLeft.y2         = static_cast<float>(nlY2) * 4.0f;
            src->notchLeft.fracAcc    = nlAcc;

            src->notchRight.x1        = static_cast<float>(nrX1);
            src->notchRight.x2        = static_cast<float>(nrX2);
            src->notchRight.y1        = static_cast<float>(nrY1) * 4.0f;
            src->notchRight.y2        = static_cast<float>(nrY2) * 4.0f;
            src->notchRight.fracAcc   = nrAcc;

            src->distBandpassLeft.x1  = static_cast<float>(dlX1) * 4.0f;
            src->distBandpassLeft.x2  = static_cast<float>(dlX2) * 4.0f;
            src->distBandpassLeft.y1  = static_cast<float>(dlY1) * 4.0f;
            src->distBandpassLeft.y2  = static_cast<float>(dlY2) * 4.0f;
            src->distBandpassLeft.fracAcc = dlAcc;

            src->distBandpassRight.x1 = static_cast<float>(drX1) * 4.0f;
            src->distBandpassRight.x2 = static_cast<float>(drX2) * 4.0f;
            src->distBandpassRight.y1 = static_cast<float>(drY1) * 4.0f;
            src->distBandpassRight.y2 = static_cast<float>(drY2) * 4.0f;
            src->distBandpassRight.fracAcc = drAcc;

            stepLeft  = segStepLeft;
            stepRight = segStepRight;

            if (stage == 0)
            {
                rampInRemaining -= segLen;
            }
            else if (stage == 1)
            {
                steadyFrames -= segLen;
                if (steadyFrames == 0 && fadeOutLen != 0)
                {
                    stepLeft  = NegAbsDiv(curLeft, fadeOutLen);
                    stepRight = NegAbsDiv(curRight, fadeOutLen);
                }
            }
            else
            {
                fadeOutFrames -= segLen;
                if (fadeOutFrames == 0)
                    break;
            }
        }
    }

    src->curGainLeftFixed  = curLeft;
    src->curGainRightFixed = curRight;
}

// ----------------------------------------------------------------------------
// Function: vox::DriverCallbackSourceInterface::FillBuffer  (binary VA: 0x1008140)
// Original: vox::DriverCallbackSourceInterface::FillBuffer
// ----------------------------------------------------------------------------
void vox::DriverCallbackSourceInterface::FillBuffer(
    vox::DriverCallbackSourceInterface::Self *self, int *outMixBuf, int frameCount)
{
    auto *src = reinterpret_cast<DriverCallbackSourceLayout *>(self);
    vox::Mutex::Lock(&src->mutex);

    if (src->state == kStatePlaying && !src->buffersBegin[src->readBufferIndex].isFree)
    {
        int32_t pitch = src->targetPitchFixed;
        if (src->curPitchFixed != pitch)
        {
            if (std::abs(pitch - src->curPitchFixed) >= std::abs(src->pitchStepFixed))
                pitch = src->curPitchFixed + src->pitchStepFixed;
            src->curPitchFixed = pitch;
        }

        float dopplerPitch = 1.0f;
        if (src->channels == 1)
        {
            dopplerPitch = static_cast<float>(vox::DriverCallbackSourceInterface::GetDopplerPitch(self));
            pitch = src->curPitchFixed;
        }

        const float rateRatio = fminf(
            (dopplerPitch * src->sampleRateRatio) * kInvFixedOneF * static_cast<float>(pitch),
            src->maxRateRatio);
        int32_t rateStep = static_cast<int32_t>(rateRatio * kFixedOneF);
        if (rateStep == 0)
            rateStep = 1;
        src->effectiveRateStepFixed = rateStep;

        if (src->bitsPerSample == 16)
        {
            if (src->channels == 1)
            {
                const bool bypassEnhanced3d =
                    (src->isRelative != 0 && src->pos[0] == 0.0f && src->pos[1] == 0.0f && src->pos[2] == 0.0f)
                    || (vox::DriverCallbackSourceInterface::s_enable3dSimulation == 0)
                    || (!src->enhanced3dEnabled);

                if (!bypassEnhanced3d)
                    vox::DriverCallbackSourceInterface::FillBufferMono16Biquad(self, outMixBuf, frameCount);
                else if (rateStep == kFixedOne)
                    vox::DriverCallbackSourceInterface::FillBufferMono16NoInter(self, outMixBuf, frameCount);
                else
                    vox::DriverCallbackSourceInterface::FillBufferMono16(self, outMixBuf, frameCount);
            }
            else if (src->channels == 2)
            {
                if (rateStep == kFixedOne)
                    vox::DriverCallbackSourceInterface::FillBufferStereo16NoInter(self, outMixBuf, frameCount);
                else
                    vox::DriverCallbackSourceInterface::FillBufferStereo16(self, outMixBuf, frameCount);
            }
        }
    }

    vox::Mutex::Unlock(&src->mutex);
}

// ----------------------------------------------------------------------------
// Function: vox::DriverCallbackSourceInterface::AllowBufferReference  (binary VA: 0x1008590)
// Original: vox::DriverCallbackSourceInterface::AllowBufferReference
// ----------------------------------------------------------------------------
int vox::DriverCallbackSourceInterface::AllowBufferReference()
{
    return 1;
}

// ----------------------------------------------------------------------------
// Function: vox::DriverCallbackSourceInterface::GetBufferCount  (binary VA: 0x10085a0)
// Original: vox::DriverCallbackSourceInterface::GetBufferCount
// ----------------------------------------------------------------------------
int vox::DriverCallbackSourceInterface::GetBufferCount(vox::DriverCallbackSourceInterface::Self *self)
{
    const auto *src = reinterpret_cast<const DriverCallbackSourceLayout *>(self);
    return src->bufferCount;
}

// ----------------------------------------------------------------------------
// Function: vox::DriverCallbackSourceInterface::PrintDebug  (binary VA: 0x10085b0)
// Original: vox::DriverCallbackSourceInterface::PrintDebug
// ----------------------------------------------------------------------------
void vox::DriverCallbackSourceInterface::PrintDebug()
{
}
