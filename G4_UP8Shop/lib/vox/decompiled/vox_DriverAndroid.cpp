#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_DriverAndroid.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

// OpenSL ES vtable byte offsets and constants (Android NDK <SLES/OpenSLES.h>).
constexpr int32_t  kSlObjVtableRealize      = 0;
constexpr int32_t  kSlObjVtableGetState     = 8;
constexpr int32_t  kSlObjVtableGetInterface = 12;
constexpr int32_t  kSlObjVtableDestroy      = 24;

constexpr int32_t  kSlEngVtableCreateAudioPlayer = 8;
constexpr int32_t  kSlEngVtableCreateOutputMix   = 28;

constexpr int32_t  kSlPlayVtableSetPlayState = 0;
constexpr uint32_t kSlPlayStateStopped       = 1;
constexpr uint32_t kSlPlayStatePaused        = 2;
constexpr uint32_t kSlPlayStatePlaying       = 3;

constexpr int32_t  kSlBufQVtableEnqueue          = 0;
constexpr int32_t  kSlBufQVtableGetState         = 8;
constexpr int32_t  kSlBufQVtableRegisterCallback = 12;

constexpr uint32_t kSlDataLocatorBufferQueue = 6;
constexpr uint32_t kSlDataLocatorOutputMix   = 4;
constexpr uint32_t kSlDataFormatPCM          = 2;
constexpr uint32_t kSlSpeakerFrontLeftRight  = 3;
constexpr uint32_t kSlByteOrderLittleEndian  = 2;

constexpr int32_t  kBackendNone       = 0;
constexpr int32_t  kBackendAudioTrack = 1;
constexpr int32_t  kBackendOpenSL     = 2;

constexpr int32_t  kResampleFixedOne        = 0x4000; // 1 << 14
constexpr int32_t  kResampleInitialPhase    = 147456; // 9 << 14
constexpr int32_t  kDefaultSampleRate       = 44100;
constexpr int32_t  kDefaultBufferBytes      = 4096;
constexpr double   kInternalRateTimesFixed  = 722534400.0; // 44100.0 * 16384.0
constexpr uintptr_t kDefaultCallbackPeriodBits = 0x3CBE37DFu; // ~0.02322s (1024 / 44100)

// Verified layout of vox::DriverAndroid (sizeof = 232).
struct DriverAndroidLayout {
    uint32_t         vtable;              // +0x00
    pthread_mutex_t *mutex;               // +0x04 (vox::Mutex)
    bool             active;              // +0x08
    uint8_t          baseFields[0xab];    // +0x09..+0xb3 (DriverCallbackInterface)
    int32_t          backendType;         // +0xb4
    bool             needsReset;          // +0xb8
    bool             suspended;           // +0xb9
    uint8_t          padba[2];            // +0xba..+0xbb
    int32_t          resampleStepFixed;   // +0xbc
    int32_t          resamplePhaseFixed;  // +0xc0
    int16_t         *resampleBuffer;      // +0xc4
    void            *oslEngineObj;        // +0xc8 (SLObjectItf)
    void            *oslEngineItf;        // +0xcc (SLEngineItf)
    void            *oslOutputMixObj;     // +0xd0 (SLObjectItf)
    void            *oslPlayerObj;        // +0xd4 (SLObjectItf)
    void            *oslPlayItf;          // +0xd8 (SLPlayItf)
    void            *oslBufferQueueItf;   // +0xdc (SLBufferQueueItf)
    uint8_t         *oslPcmBuffer;        // +0xe0 (2-slot ping-pong PCM buffer)
    int32_t          oslBufferBytes;      // +0xe4
};
static_assert(offsetof(DriverAndroidLayout, mutex) == 0x04, "mutex offset");
static_assert(offsetof(DriverAndroidLayout, active) == 0x08, "active offset");
static_assert(offsetof(DriverAndroidLayout, backendType) == 0xb4, "backendType offset");
static_assert(offsetof(DriverAndroidLayout, needsReset) == 0xb8, "needsReset offset");
static_assert(offsetof(DriverAndroidLayout, suspended) == 0xb9, "suspended offset");
static_assert(offsetof(DriverAndroidLayout, resampleStepFixed) == 0xbc, "resampleStepFixed offset");
static_assert(offsetof(DriverAndroidLayout, resamplePhaseFixed) == 0xc0, "resamplePhaseFixed offset");
static_assert(offsetof(DriverAndroidLayout, resampleBuffer) == 0xc4, "resampleBuffer offset");
static_assert(offsetof(DriverAndroidLayout, oslEngineObj) == 0xc8, "oslEngineObj offset");
static_assert(offsetof(DriverAndroidLayout, oslPlayerObj) == 0xd4, "oslPlayerObj offset");
static_assert(offsetof(DriverAndroidLayout, oslPlayItf) == 0xd8, "oslPlayItf offset");
static_assert(offsetof(DriverAndroidLayout, oslBufferQueueItf) == 0xdc, "oslBufferQueueItf offset");
static_assert(offsetof(DriverAndroidLayout, oslPcmBuffer) == 0xe0, "oslPcmBuffer offset");
static_assert(offsetof(DriverAndroidLayout, oslBufferBytes) == 0xe4, "oslBufferBytes offset");
static_assert(sizeof(DriverAndroidLayout) == 232, "DriverAndroidLayout size");

inline int16_t ClampInt16(int32_t sample)
{
    if (sample < -32768)
        return -32768;
    if (sample > 32767)
        return 32767;
    return static_cast<int16_t>(sample);
}

// Double-buffering ping-pong slot index for OpenSL ES buffer queue callbacks.
uint32_t g4_osl_buf_slot = 0;

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::DriverAndroid::PrintDebug  (binary VA: 0x10554d0)
// Original: vox::DriverAndroid::PrintDebug
// ----------------------------------------------------------------------------
void vox::DriverAndroid::PrintDebug()
{
}

// ----------------------------------------------------------------------------
// Function: vox::DriverAndroid::SetMicrophoneCallback  (binary VA: 0x10554e0)
// Original: vox::DriverAndroid::SetMicrophoneCallback
// ----------------------------------------------------------------------------
int vox::DriverAndroid::SetMicrophoneCallback()
{
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::DriverAndroid::RemoveMicrophoneCallback  (binary VA: 0x10554f0)
// Original: vox::DriverAndroid::RemoveMicrophoneCallback
// ----------------------------------------------------------------------------
void vox::DriverAndroid::RemoveMicrophoneCallback()
{
}

// ----------------------------------------------------------------------------
// Function: vox::DriverAndroid::Reset  (binary VA: 0x1055500)
// Original: vox::DriverAndroid::Reset
// ----------------------------------------------------------------------------
void vox::DriverAndroid::Reset(pthread_mutex_t **self)
{
    auto *driver = reinterpret_cast<DriverAndroidLayout *>(self);
    vox::Mutex::Lock(&driver->mutex);
    driver->needsReset = true;
    vox::Mutex::Unlock(&driver->mutex);
}

// ----------------------------------------------------------------------------
// Function: vox::DriverAndroid::InitAT  (binary VA: 0x10555b0)
// Original: vox::DriverAndroid::_InitAT
// ----------------------------------------------------------------------------
void vox::DriverAndroid::InitAT()
{
}

// ----------------------------------------------------------------------------
// Function: vox::DriverAndroid::ShutdownAT  (binary VA: 0x10555c0)
// Original: vox::DriverAndroid::_ShutdownAT
// ----------------------------------------------------------------------------
void vox::DriverAndroid::ShutdownAT()
{
}

// ----------------------------------------------------------------------------
// Function: vox::DriverAndroid::ShutdownOSL  (binary VA: 0x10555d0)
// Original: vox::DriverAndroid::_ShutdownOSL
// ----------------------------------------------------------------------------
int vox::DriverAndroid::ShutdownOSL(vox::DriverAndroid::Self *self)
{
    auto *driver = reinterpret_cast<DriverAndroidLayout *>(self);
    driver->active = false;

    G4_VCALL<void>(driver->oslPlayItf, kSlPlayVtableSetPlayState, kSlPlayStateStopped);

    if (driver->resampleBuffer != nullptr)
    {
        VoxFreeInternal(driver->resampleBuffer);
        driver->resampleBuffer = nullptr;
    }

    if (driver->oslPlayerObj != nullptr)
    {
        G4_VCALL<void>(driver->oslPlayerObj, kSlObjVtableDestroy);
        driver->oslPlayerObj      = nullptr;
        driver->oslPlayItf        = nullptr;
        driver->oslBufferQueueItf = nullptr;
    }

    if (driver->oslOutputMixObj != nullptr)
    {
        G4_VCALL<void>(driver->oslOutputMixObj, kSlObjVtableDestroy);
        driver->oslOutputMixObj = nullptr;
    }

    int result = 0;
    if (driver->oslEngineObj != nullptr)
    {
        result = G4_VCALL<int>(driver->oslEngineObj, kSlObjVtableDestroy);
        driver->oslEngineObj = nullptr;
        driver->oslEngineItf = nullptr;
    }
    return result;
}

// ----------------------------------------------------------------------------
// Function: vox::DriverAndroid::Shutdown  (binary VA: 0x10556a0)
// Original: vox::DriverAndroid::Shutdown
// ----------------------------------------------------------------------------
void vox::DriverAndroid::Shutdown(vox::DriverAndroid::Self *self)
{
    const auto *driver = reinterpret_cast<const DriverAndroidLayout *>(self);
    if (driver->backendType == kBackendAudioTrack)
        vox::DriverAndroid::ShutdownAT();
    else if (driver->backendType == kBackendOpenSL)
        vox::DriverAndroid::ShutdownOSL(self);
}

// ----------------------------------------------------------------------------
// Function: vox::DriverAndroid::Destroy  (binary VA: 0x1055730)
// Original: vox::DriverAndroid::~DriverAndroid
// ----------------------------------------------------------------------------
void vox::DriverAndroid::Destroy(vox::DriverAndroid::Self *self)
{
    auto *driver = reinterpret_cast<DriverAndroidLayout *>(self);
    driver->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208DB88));
    vox::DriverAndroid::Shutdown(self);
    vox::DriverCallbackInterface::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: vox::DriverAndroid::Destroy_ea1055780  (binary VA: 0x1055780)
// Original: vox::DriverAndroid::~DriverAndroid
// ----------------------------------------------------------------------------
void vox::DriverAndroid::Destroy_ea1055780(vox::DriverAndroid::Self *self)
{
    vox::DriverAndroid::Destroy(self);
    opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: vox::DriverAndroid::SuspendAT  (binary VA: 0x10557c0)
// Original: vox::DriverAndroid::_SuspendAT
// ----------------------------------------------------------------------------
void vox::DriverAndroid::SuspendAT()
{
}

// ----------------------------------------------------------------------------
// Function: vox::DriverAndroid::SuspendOSL  (binary VA: 0x10557d0)
// Original: vox::DriverAndroid::_SuspendOSL
// ----------------------------------------------------------------------------
pthread_mutex_t *vox::DriverAndroid::SuspendOSL(pthread_mutex_t **self)
{
    auto *driver = reinterpret_cast<DriverAndroidLayout *>(self);
    vox::Mutex::Lock(&driver->mutex);
    if (driver->active)
    {
        G4_VCALL<void>(driver->oslPlayItf, kSlPlayVtableSetPlayState, kSlPlayStatePaused);
        driver->suspended = true;
    }
    return vox::Mutex::Unlock(&driver->mutex);
}

// ----------------------------------------------------------------------------
// Function: vox::DriverAndroid::Suspend  (binary VA: 0x1055840)
// Original: vox::DriverAndroid::Suspend
// ----------------------------------------------------------------------------
void vox::DriverAndroid::Suspend(vox::DriverAndroid::Self *self)
{
    const auto *driver = reinterpret_cast<const DriverAndroidLayout *>(self);
    if (driver->backendType == kBackendAudioTrack)
        vox::DriverAndroid::SuspendAT();
    else if (driver->backendType == kBackendOpenSL)
        vox::DriverAndroid::SuspendOSL(reinterpret_cast<pthread_mutex_t **>(self));
}

// ----------------------------------------------------------------------------
// Function: vox::DriverAndroid::ResumeAT  (binary VA: 0x10558d0)
// Original: vox::DriverAndroid::_ResumeAT
// ----------------------------------------------------------------------------
void vox::DriverAndroid::ResumeAT()
{
}

// ----------------------------------------------------------------------------
// Function: vox::DriverAndroid::ResumeOSL  (binary VA: 0x10558e0)
// Original: vox::DriverAndroid::_ResumeOSL
// ----------------------------------------------------------------------------
pthread_mutex_t *vox::DriverAndroid::ResumeOSL(pthread_mutex_t **self)
{
    auto *driver = reinterpret_cast<DriverAndroidLayout *>(self);
    vox::Mutex::Lock(&driver->mutex);
    if (driver->active)
    {
        G4_VCALL<void>(driver->oslPlayItf, kSlPlayVtableSetPlayState, kSlPlayStatePlaying);
        driver->suspended = false;
    }
    return vox::Mutex::Unlock(&driver->mutex);
}

// ----------------------------------------------------------------------------
// Function: vox::DriverAndroid::Resume  (binary VA: 0x1055950)
// Original: vox::DriverAndroid::Resume
// ----------------------------------------------------------------------------
void vox::DriverAndroid::Resume(vox::DriverAndroid::Self *self)
{
    const auto *driver = reinterpret_cast<const DriverAndroidLayout *>(self);
    if (driver->backendType == kBackendAudioTrack)
        vox::DriverAndroid::ResumeAT();
    else if (driver->backendType == kBackendOpenSL)
        vox::DriverAndroid::ResumeOSL(reinterpret_cast<pthread_mutex_t **>(self));
}

// ----------------------------------------------------------------------------
// Function: vox::DriverAndroid::ResetAT  (binary VA: 0x10559e0)
// Original: vox::DriverAndroid::ResetAT
// ----------------------------------------------------------------------------
void vox::DriverAndroid::ResetAT()
{
}

// ----------------------------------------------------------------------------
// Function: vox::DriverAndroid::DoCallbackOSL  (binary VA: 0x10559f0)
// Original: vox::DriverAndroid::DoCallbackOSL
// ----------------------------------------------------------------------------
size_t vox::DriverAndroid::DoCallbackOSL(vox::DriverAndroid::Self *self)
{
    auto *driver = reinterpret_cast<DriverAndroidLayout *>(self);

    if (driver->oslPcmBuffer == nullptr)
    {
        if (driver->oslBufferBytes <= 0)
            return static_cast<size_t>(driver->oslBufferBytes);

        driver->oslPcmBuffer = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(VoxAllocInternal(
            static_cast<size_t>(2 * driver->oslBufferBytes),
            0,
            static_cast<int>(reinterpret_cast<uintptr_t>("F:/G4/G4_UP8Shop/lib/vox/src/vox_driver_android.cpp")),
            static_cast<int>(reinterpret_cast<uintptr_t>("DoCallbackOSL")),
            1069)));
        g4_osl_buf_slot = 0;
        if (driver->oslPcmBuffer == nullptr)
            return 0;
    }

    int32_t queueState[2] = {};
    G4_VCALL<void>(driver->oslBufferQueueItf, kSlBufQVtableGetState, queueState);
    size_t result = static_cast<size_t>(queueState[0]);

    for (int32_t queuedCount = queueState[0]; queuedCount < 2; ++queuedCount)
    {
        auto *slotBuf = reinterpret_cast<int16_t *>(
            driver->oslPcmBuffer + g4_osl_buf_slot * static_cast<uint32_t>(driver->oslBufferBytes));
        g4_osl_buf_slot ^= 1u;

        const int32_t stereoFrames = driver->oslBufferBytes / 4;
        if (driver->resampleStepFixed == kResampleFixedOne)
        {
            vox::DriverCallbackInterface::FillBuffer(self, slotBuf, stereoFrames);
        }
        else
        {
            const int32_t srcFramesNeeded =
                ((driver->resamplePhaseFixed + stereoFrames * driver->resampleStepFixed) >> 14) - 7;
            if (srcFramesNeeded > 0)
                vox::DriverCallbackInterface::FillBuffer(self, driver->resampleBuffer + 16, srcFramesNeeded);

            int16_t *outStereo = slotBuf;
            for (int32_t frame = 0; frame < stereoFrames; ++frame)
            {
                const int32_t phase      = driver->resamplePhaseFixed;
                const int32_t frac       = phase & 0x3fff;
                const int32_t baseSample = 2 * (phase >> 14);

                const int32_t left0  = driver->resampleBuffer[baseSample - 4];
                const int32_t left1  = driver->resampleBuffer[baseSample - 2];
                const int32_t right0 = driver->resampleBuffer[baseSample - 3];
                const int32_t right1 = driver->resampleBuffer[baseSample - 1];

                outStereo[0] = ClampInt16(left0 + ((frac * (left1 - left0)) >> 14));
                outStereo[1] = ClampInt16(right0 + ((frac * (right1 - right0)) >> 14));
                outStereo += 2;

                driver->resamplePhaseFixed = phase + driver->resampleStepFixed;
            }

            // Preserve the 8 trailing stereo frames (16 int16 samples) as overlap for the next callback.
            for (int32_t i = 0; i < 16; ++i)
                driver->resampleBuffer[i] = driver->resampleBuffer[2 * srcFramesNeeded + i];
            driver->resamplePhaseFixed -= srcFramesNeeded << 14;
        }

        result = static_cast<size_t>(G4_VCALL<int>(
            driver->oslBufferQueueItf,
            kSlBufQVtableEnqueue,
            slotBuf,
            static_cast<uint32_t>(driver->oslBufferBytes)));
    }

    return result;
}

// ----------------------------------------------------------------------------
// Function: vox::DriverAndroid::CallbackOSL  (binary VA: 0x1055c40)
// Original: vox::DriverAndroid::CallbackOSL
// ----------------------------------------------------------------------------
pthread_mutex_t *vox::DriverAndroid::CallbackOSL(int bufferQueueItf, pthread_mutex_t **context)
{
    (void)bufferQueueItf;
    if (context == nullptr)
        return nullptr;

    auto *driver = reinterpret_cast<DriverAndroidLayout *>(context);
    vox::Mutex::Lock(&driver->mutex);
    vox::DriverAndroid::DoCallbackOSL(reinterpret_cast<vox::DriverAndroid::Self *>(driver));
    return vox::Mutex::Unlock(&driver->mutex);
}

// ----------------------------------------------------------------------------
// Function: vox::DriverAndroid::InitOSL  (binary VA: 0x1055c90)
// Original: vox::DriverAndroid::_InitOSL
// ----------------------------------------------------------------------------
int vox::DriverAndroid::InitOSL(vox::DriverAndroid::Self *self)
{
    auto *driver = reinterpret_cast<DriverAndroidLayout *>(self);

    vox::DriverCallbackSourceInterface::SetDriverSampleRate(
        reinterpret_cast<vox::DriverCallbackSourceInterface::Self *>(static_cast<uintptr_t>(kDefaultSampleRate)));
    vox::DriverCallbackSourceInterface::SetDriverCallbackPeriod(
        reinterpret_cast<vox::DriverCallbackSourceInterface::Self *>(kDefaultCallbackPeriodBits));

    driver->oslPcmBuffer   = nullptr;
    g4_osl_buf_slot        = 0;
    driver->oslBufferBytes = kDefaultBufferBytes;
    vox::DriverAndroid::m_externalSampleRate[0] = kDefaultSampleRate;

    slCreateEngine(reinterpret_cast<SLObjectItf *>(static_cast<void *>(&driver->oslEngineObj)), 0, nullptr, 0, nullptr, nullptr);
    if (driver->oslEngineObj == nullptr)
        return 0;

    uint32_t slObjState = 0;
    G4_VCALL<void>(driver->oslEngineObj, kSlObjVtableRealize, 0u);
    G4_VCALL<void>(
        driver->oslEngineObj,
        kSlObjVtableGetInterface,
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(SL_IID_ENGINE)),
        &driver->oslEngineItf);
    G4_VCALL<void>(driver->oslEngineObj, kSlObjVtableGetState, &slObjState);
    if (driver->oslEngineItf == nullptr)
        return 0;

    G4_VCALL<void>(driver->oslEngineItf, kSlEngVtableCreateOutputMix, &driver->oslOutputMixObj, 0, nullptr, nullptr);
    if (driver->oslOutputMixObj == nullptr)
        return 0;

    G4_VCALL<void>(driver->oslOutputMixObj, kSlObjVtableRealize, 0u);
    G4_VCALL<void>(driver->oslOutputMixObj, kSlObjVtableGetState, &slObjState);

    const int32_t stepFixed = static_cast<int32_t>(
        kInternalRateTimesFixed / static_cast<double>(vox::DriverAndroid::m_externalSampleRate[0]) + 0.5);
    driver->resampleStepFixed = stepFixed;

    const size_t resampleBytes =
        static_cast<size_t>(4 * ((driver->oslBufferBytes * stepFixed - 1) >> 14) + 40);
    driver->resampleBuffer = reinterpret_cast<int16_t *>(static_cast<uintptr_t>(VoxAllocInternal(
        resampleBytes,
        0,
        static_cast<int>(reinterpret_cast<uintptr_t>("F:/G4/G4_UP8Shop/lib/vox/src/vox_driver_android.cpp")),
        static_cast<int>(reinterpret_cast<uintptr_t>("_InitOSL")),
        354)));
    std::memset(driver->resampleBuffer, 0, resampleBytes);
    driver->resamplePhaseFixed = kResampleInitialPhase;

    // Configure OpenSL ES audio source (buffer queue + stereo 16-bit PCM) and sink (output mix).
    struct { uint32_t locatorType; uint32_t numBuffers; } locBufQ = { kSlDataLocatorBufferQueue, 2 };
    struct {
        uint32_t formatType;
        uint32_t numChannels;
        uint32_t samplesPerSecMilliHz;
        uint32_t bitsPerSample;
        uint32_t containerSize;
        uint32_t channelMask;
        uint32_t endianness;
    } formatPcm = {
        kSlDataFormatPCM,
        2,
        static_cast<uint32_t>(1000 * vox::DriverAndroid::m_externalSampleRate[0]),
        16,
        16,
        kSlSpeakerFrontLeftRight,
        kSlByteOrderLittleEndian
    };
    struct { void *pLocator; void *pFormat; } audioSrc = { &locBufQ, &formatPcm };

    struct { uint32_t locatorType; void *outputMix; } locOutMix = { kSlDataLocatorOutputMix, driver->oslOutputMixObj };
    struct { void *pLocator; void *pFormat; } audioSink = { &locOutMix, nullptr };

    uint32_t interfaceIds[3]      = { static_cast<uint32_t>(reinterpret_cast<uintptr_t>(SL_IID_BUFFERQUEUE)), 0, 0 };
    uint32_t interfaceRequired[3] = { 1, 0, 0 };

    G4_VCALL<void>(
        driver->oslEngineItf,
        kSlEngVtableCreateAudioPlayer,
        &driver->oslPlayerObj,
        &audioSrc,
        &audioSink,
        1,
        interfaceIds,
        interfaceRequired);

    G4_VCALL<void>(driver->oslPlayerObj, kSlObjVtableRealize, 0u);
    G4_VCALL<void>(
        driver->oslPlayerObj,
        kSlObjVtableGetInterface,
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(SL_IID_PLAY)),
        &driver->oslPlayItf);
    G4_VCALL<void>(
        driver->oslPlayerObj,
        kSlObjVtableGetInterface,
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(SL_IID_BUFFERQUEUE)),
        &driver->oslBufferQueueItf);
    G4_VCALL<void>(
        driver->oslBufferQueueItf,
        kSlBufQVtableRegisterCallback,
        &vox::DriverAndroid::CallbackOSL,
        self);

    vox::DriverAndroid::DoCallbackOSL(self);
    const int playResult = G4_VCALL<int>(driver->oslPlayItf, kSlPlayVtableSetPlayState, kSlPlayStatePlaying);
    driver->backendType = kBackendOpenSL;
    driver->active      = true;
    return playResult;
}

// ----------------------------------------------------------------------------
// Function: vox::DriverAndroid::Init  (binary VA: 0x1056000)
// Original: vox::DriverAndroid::_Init
// ----------------------------------------------------------------------------
void vox::DriverAndroid::Init(vox::DriverAndroid::Self *self)
{
    auto *driver = reinterpret_cast<DriverAndroidLayout *>(self);
    vox::DriverCallbackInterface::Init();
    vox::DriverCallbackInterface::SetDefaultParameter(self);
    driver->oslEngineItf = nullptr;

    if (vox::DriverAndroid::s_androidAPILevel[0] <= 8)
        vox::DriverAndroid::InitAT();
    else
        vox::DriverAndroid::InitOSL(self);

    vox::DriverCallbackInterface::SetDefaultParameter(self);
}

// ----------------------------------------------------------------------------
// Function: vox::DriverAndroid::ResetOSL  (binary VA: 0x10560b0)
// Original: vox::DriverAndroid::_ResetOSL
// ----------------------------------------------------------------------------
void vox::DriverAndroid::ResetOSL(vox::DriverAndroid::Self *self)
{
    auto *driver = reinterpret_cast<DriverAndroidLayout *>(self);
    vox::DriverAndroid::ShutdownOSL(self);
    driver->backendType = kBackendNone;
    driver->suspended   = false;
    vox::DriverAndroid::Init(self);
    driver->needsReset  = false;
}

// ----------------------------------------------------------------------------
// Function: vox::DriverAndroid::Update  (binary VA: 0x1056140)
// Original: vox::DriverAndroid::Update
// ----------------------------------------------------------------------------
void vox::DriverAndroid::Update(vox::DriverAndroid::Self *self)
{
    const auto *driver = reinterpret_cast<const DriverAndroidLayout *>(self);
    if (!driver->needsReset || driver->suspended)
        return;

    if (driver->backendType == kBackendAudioTrack)
        vox::DriverAndroid::ResetAT();
    else if (driver->backendType == kBackendOpenSL)
        vox::DriverAndroid::ResetOSL(self);
}

// ----------------------------------------------------------------------------
// Function: vox::DriverAndroid::Init  (binary VA: 0x10561e0)
// Original: vox::DriverAndroid::Init
// ----------------------------------------------------------------------------
void vox::DriverAndroid::Init(pthread_mutex_t **self)
{
    auto *driver = reinterpret_cast<DriverAndroidLayout *>(self);
    vox::Mutex::Lock(&driver->mutex);
    vox::DriverAndroid::Init(reinterpret_cast<vox::DriverAndroid::Self *>(self));
    vox::Mutex::Unlock(&driver->mutex);
}

// ----------------------------------------------------------------------------
// Function: vox::DriverAndroid::Construct  (binary VA: 0x1056270)
// Original: vox::DriverAndroid::DriverAndroid
// ----------------------------------------------------------------------------
void vox::DriverAndroid::Construct(vox::DriverAndroid::Self *self)
{
    auto *driver = reinterpret_cast<DriverAndroidLayout *>(self);
    vox::DriverCallbackInterface::Construct(self);
    driver->vtable      = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208DB88));
    driver->backendType = kBackendNone;
    driver->needsReset  = false;
    driver->suspended   = false;
    vox::DriverAndroid::Init(reinterpret_cast<pthread_mutex_t **>(self));
}

// ----------------------------------------------------------------------------
// Function: vox::DriverAndroid::DoRecordCallbackOSL  (binary VA: 0x1056340)
// Original: vox::DriverAndroid::DoRecordCallbackOSL
// ----------------------------------------------------------------------------
void vox::DriverAndroid::DoRecordCallbackOSL()
{
}

// ----------------------------------------------------------------------------
// Function: vox::DriverAndroid::RecordCallbackOSL  (binary VA: 0x1056350)
// Original: vox::DriverAndroid::RecordCallbackOSL
// ----------------------------------------------------------------------------
void vox::DriverAndroid::RecordCallbackOSL()
{
}

// ----------------------------------------------------------------------------
// Function: vox::DriverAndroid::UpdateAT  (binary VA: 0x1056360)
// Original: vox::DriverAndroid::_UpdateAT
// ----------------------------------------------------------------------------
void vox::DriverAndroid::UpdateAT()
{
}

// ----------------------------------------------------------------------------
// Function: vox::DriverAndroid::UpdateOSL  (binary VA: 0x1056370)
// Original: vox::DriverAndroid::_UpdateOSL
// ----------------------------------------------------------------------------
void vox::DriverAndroid::UpdateOSL()
{
}
