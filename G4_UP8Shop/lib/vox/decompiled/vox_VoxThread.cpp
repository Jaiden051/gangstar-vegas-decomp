#include "Core/Utils/DecompTypes.h"
#include "vox_VoxThread.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

using ThreadCallbackFn = void (*)(void *, void *);

// Layout of vox::VoxThread (96 bytes).
// lastUpdateTime sits at +0x14 (4 mod 8), so it is split into lo/hi uint32_t words
// to preserve ARM32 4-byte struct alignment.
struct VoxThreadLayout {
    ThreadCallbackFn callback;         // +0x00
    void            *callbackArg0;     // +0x04
    void            *callbackArg1;     // +0x08
    pthread_mutex_t *mutex;            // +0x0c (vox::Mutex)
    uint8_t          isRunning;        // +0x10
    uint8_t          isAlive;          // +0x11
    uint8_t          isTerminated;     // +0x12
    uint8_t          pad13;            // +0x13
    uint32_t         lastUpdateTimeLo; // +0x14 (double, split for 4-byte align)
    uint32_t         lastUpdateTimeHi; // +0x18
    char             name[64];         // +0x1c..+0x5b
    pthread_t       *threadHandle;     // +0x5c
};

static_assert(offsetof(VoxThreadLayout, callback) == 0x00, "callback offset");
static_assert(offsetof(VoxThreadLayout, callbackArg0) == 0x04, "callbackArg0 offset");
static_assert(offsetof(VoxThreadLayout, callbackArg1) == 0x08, "callbackArg1 offset");
static_assert(offsetof(VoxThreadLayout, mutex) == 0x0c, "mutex offset");
static_assert(offsetof(VoxThreadLayout, isRunning) == 0x10, "isRunning offset");
static_assert(offsetof(VoxThreadLayout, isAlive) == 0x11, "isAlive offset");
static_assert(offsetof(VoxThreadLayout, isTerminated) == 0x12, "isTerminated offset");
static_assert(offsetof(VoxThreadLayout, lastUpdateTimeLo) == 0x14, "lastUpdateTimeLo offset");
static_assert(offsetof(VoxThreadLayout, lastUpdateTimeHi) == 0x18, "lastUpdateTimeHi offset");
static_assert(offsetof(VoxThreadLayout, name) == 0x1c, "name offset");
static_assert(offsetof(VoxThreadLayout, threadHandle) == 0x5c, "threadHandle offset");
static_assert(sizeof(VoxThreadLayout) == 96, "VoxThreadLayout size");

constexpr const char *kThreadSrcFile         = "F:/G4/G4_UP8Shop/lib/vox/src/vox_thread_pthread.cpp";
constexpr const char *kThreadCtorFunc        = "VoxThread";
constexpr int         kThreadAllocLine       = 65;
constexpr size_t      kMaxThreadNameChars    = 63;
constexpr uint32_t    kMicrosecondsPerMs     = 1000u;
constexpr double      kMillisecondsPerSec    = 1000.0;
constexpr int         kDoubleFrameBudgetMs   = 66;
constexpr int         kMaxSleepMs            = 33;
constexpr int         kMinSleepMs            = 1;

inline double ReadLastUpdateTime(const VoxThreadLayout *thread)
{
    uint32_t raw[2] = { thread->lastUpdateTimeLo, thread->lastUpdateTimeHi };
    double value = 0.0;
    std::memcpy(&value, raw, sizeof(value));
    return value;
}

inline void WriteLastUpdateTime(VoxThreadLayout *thread, double value)
{
    uint32_t raw[2] = {};
    std::memcpy(raw, &value, sizeof(value));
    thread->lastUpdateTimeLo = raw[0];
    thread->lastUpdateTimeHi = raw[1];
}

inline void NotifyProfilerThreadStart()
{
    sub_BA0680();
}

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::VoxThread::Construct  (binary VA: 0x1016b20)
// Original: vox::VoxThread::VoxThread
// ----------------------------------------------------------------------------
vox::VoxThread::Self * vox::VoxThread::Construct(
    vox::VoxThread::Self *self,
    void (*callback)(void *, void *),
    void *arg0,
    void *arg1,
    char *threadName)
{
    auto *thread = reinterpret_cast<VoxThreadLayout *>(self);
    thread->callback     = callback;
    thread->callbackArg0 = arg0;
    thread->callbackArg1 = arg1;
    vox::Mutex::Construct(reinterpret_cast<vox::Mutex::Self *>(&thread->mutex));

    thread->isRunning    = 1;
    thread->isAlive      = 1;
    thread->isTerminated = 0;
    WriteLastUpdateTime(thread, 0.0);

    if (thread->callback == nullptr)
    {
        thread->isAlive = 0;
        return nullptr;
    }

    auto *handle = reinterpret_cast<pthread_t *>(static_cast<uintptr_t>(VoxAllocInternal(
        sizeof(pthread_t),
        0,
        static_cast<int>(reinterpret_cast<uintptr_t>(kThreadSrcFile)),
        static_cast<int>(reinterpret_cast<uintptr_t>(kThreadCtorFunc)),
        kThreadAllocLine)));
    thread->threadHandle = handle;

    if (handle == nullptr)
    {
        thread->isAlive = 0;
        return nullptr;
    }

    if (threadName != nullptr)
    {
        std::strncpy(thread->name, threadName, kMaxThreadNameChars);
        thread->name[kMaxThreadNameChars] = '\0';
    }
    else
    {
        std::strcpy(thread->name, "VoxThread");
    }

    const int err = pthread_create(
        thread->threadHandle,
        nullptr,
        reinterpret_cast<void *(*)(void *)>(vox::VoxRunnable::Run),
        self);
    return reinterpret_cast<vox::VoxThread::Self *>(static_cast<intptr_t>(err));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxThread::IsTerminated  (binary VA: 0x1016c30)
// Original: vox::VoxThread::IsTerminated
// ----------------------------------------------------------------------------
int vox::VoxThread::IsTerminated(vox::VoxThread::Self *self)
{
    const auto *thread = reinterpret_cast<const VoxThreadLayout *>(self);
    return thread->isTerminated;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxThread::StopAsync  (binary VA: 0x1016c40)
// Original: vox::VoxThread::StopAsync
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::VoxThread::StopAsync(pthread_mutex_t **self)
{
    auto *thread = reinterpret_cast<VoxThreadLayout *>(self);
    vox::Mutex::Lock(&thread->mutex);
    thread->isRunning = 0;
    thread->isAlive   = 0;
    return vox::Mutex::Unlock(&thread->mutex);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxThread::Stop  (binary VA: 0x1016c90)
// Original: vox::VoxThread::Stop
// ----------------------------------------------------------------------------
int vox::VoxThread::Stop(vox::VoxThread::Self *self)
{
    auto *thread = reinterpret_cast<VoxThreadLayout *>(self);
    vox::Mutex::Lock(&thread->mutex);
    thread->isRunning = 0;
    thread->isAlive   = 0;
    vox::Mutex::Unlock(&thread->mutex);

    pthread_join(*thread->threadHandle, nullptr);
    if (thread->threadHandle != nullptr)
        return VoxFreeInternal(thread->threadHandle);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxThread::Destroy  (binary VA: 0x1016d00)
// Original: vox::VoxThread::~VoxThread
// ----------------------------------------------------------------------------
void vox::VoxThread::Destroy(pthread_mutex_t **self)
{
    auto *thread = reinterpret_cast<VoxThreadLayout *>(self);
    vox::VoxThread::Stop(reinterpret_cast<vox::VoxThread::Self *>(self));
    vox::Mutex::Destroy(&thread->mutex);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxThread::Sleep  (binary VA: 0x1016d40)
// Original: vox::VoxThread::Sleep
// ----------------------------------------------------------------------------
int vox::VoxThread::Sleep(vox::VoxThread::Self *self)
{
    const uint32_t milliseconds = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
    return usleep(kMicrosecondsPerMs * milliseconds);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxThread::GetCurThreadId  (binary VA: 0x1016d70)
// Original: vox::VoxThread::GetCurThreadId
// ----------------------------------------------------------------------------
pthread_t vox::VoxThread::GetCurThreadId()
{
    return pthread_self();
}

// ----------------------------------------------------------------------------
// Function: vox::VoxThread::Update  (binary VA: 0x1016d90)
// Original: vox::VoxThread::_Update
// ----------------------------------------------------------------------------
void vox::VoxThread::Update(vox::VoxThread::Self *self)
{
    auto *thread = reinterpret_cast<VoxThreadLayout *>(self);

    vox::Mutex::Lock(&thread->mutex);
    uint8_t isRunning = thread->isRunning;
    uint8_t isAlive   = thread->isAlive;
    vox::Mutex::Unlock(&thread->mutex);

    vox::VoxThread::GetCurThreadId();
    NotifyProfilerThreadStart();

    while (isAlive != 0)
    {
        const double startTimeSec = static_cast<double>(GetTime());
        if (isRunning != 0)
            thread->callback(thread->callbackArg0, thread->callbackArg1);

        const double endTimeSec = static_cast<double>(GetTime());
        const double frameDeltaSec = startTimeSec - ReadLastUpdateTime(thread);
        WriteLastUpdateTime(thread, startTimeSec);

        const int frameDeltaMs   = static_cast<int>(frameDeltaSec * kMillisecondsPerSec);
        const int workDurationMs = static_cast<int>((endTimeSec - startTimeSec) * kMillisecondsPerSec);
        int sleepMs = kDoubleFrameBudgetMs - frameDeltaMs - workDurationMs;
        if (sleepMs <= 0)
            sleepMs = kMinSleepMs;
        else if (sleepMs > kMaxSleepMs)
            sleepMs = kMaxSleepMs;

        vox::VoxThread::Sleep(reinterpret_cast<vox::VoxThread::Self *>(static_cast<uintptr_t>(sleepMs)));

        vox::Mutex::Lock(&thread->mutex);
        isRunning = thread->isRunning;
        isAlive   = thread->isAlive;
        if (isRunning == 0 && isAlive == 0)
        {
            // Original v1.8.2f behavior: only marks terminated when both flags are cleared.
            thread->isTerminated = 1;
        }
        vox::Mutex::Unlock(&thread->mutex);
    }
}
