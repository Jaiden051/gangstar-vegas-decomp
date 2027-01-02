#include "Core/Utils/DecompTypes.h"
#include "vox_AccessController.h"

#include <cstddef>
#include <cstdint>

namespace {

// Reader-writer spin-sleep access controller (12 bytes).
struct AccessControllerLayout {
    int32_t          readerCount; // +0x00
    int32_t          writerCount; // +0x04
    pthread_mutex_t *mutex;       // +0x08 (vox::Mutex)
};

static_assert(offsetof(AccessControllerLayout, readerCount) == 0x00, "readerCount offset");
static_assert(offsetof(AccessControllerLayout, writerCount) == 0x04, "writerCount offset");
static_assert(offsetof(AccessControllerLayout, mutex) == 0x08, "mutex offset");
static_assert(sizeof(AccessControllerLayout) == 12, "AccessControllerLayout size");

constexpr uintptr_t kPollSleepMs = 1;

inline void SleepMs(uintptr_t milliseconds)
{
    vox::VoxThread::Sleep(reinterpret_cast<vox::VoxThread::Self *>(milliseconds));
}

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::AccessController::GetReadAccess  (binary VA: 0x10575b0)
// Original: vox::AccessController::GetReadAccess
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::AccessController::GetReadAccess(vox::AccessController::Self *self)
{
    auto *controller = reinterpret_cast<AccessControllerLayout *>(self);
    while (true)
    {
        vox::Mutex::Lock(&controller->mutex);
        if (controller->writerCount == 0)
            break;
        vox::Mutex::Unlock(&controller->mutex);
        SleepMs(kPollSleepMs);
    }

    ++controller->readerCount;
    return vox::Mutex::Unlock(&controller->mutex);
}

// ----------------------------------------------------------------------------
// Function: vox::AccessController::ReleaseReadAccess  (binary VA: 0x1057610)
// Original: vox::AccessController::ReleaseReadAccess
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::AccessController::ReleaseReadAccess(pthread_mutex_t **self)
{
    auto *controller = reinterpret_cast<AccessControllerLayout *>(self);
    vox::Mutex::Lock(&controller->mutex);
    --controller->readerCount;
    return vox::Mutex::Unlock(&controller->mutex);
}

// ----------------------------------------------------------------------------
// Function: vox::AccessController::GetWriteAccess  (binary VA: 0x1057660)
// Original: vox::AccessController::GetWriteAccess
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::AccessController::GetWriteAccess(pthread_mutex_t **self)
{
    auto *controller = reinterpret_cast<AccessControllerLayout *>(self);
    vox::Mutex::Lock(&controller->mutex);
    while (controller->writerCount != 0 || controller->readerCount != 0)
    {
        vox::Mutex::Unlock(&controller->mutex);
        SleepMs(kPollSleepMs);
        vox::Mutex::Lock(&controller->mutex);
    }

    controller->writerCount = 1;
    return vox::Mutex::Unlock(&controller->mutex);
}

// ----------------------------------------------------------------------------
// Function: vox::AccessController::ReleaseWriteAccess  (binary VA: 0x10576d0)
// Original: vox::AccessController::ReleaseWriteAccess
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::AccessController::ReleaseWriteAccess(pthread_mutex_t **self)
{
    auto *controller = reinterpret_cast<AccessControllerLayout *>(self);
    vox::Mutex::Lock(&controller->mutex);
    --controller->writerCount;
    return vox::Mutex::Unlock(&controller->mutex);
}
