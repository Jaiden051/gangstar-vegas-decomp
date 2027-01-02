#include "Core/Utils/DecompTypes.h"
#include "vox_Mutex.h"

#include <cstddef>
#include <cstdint>

namespace {

struct MutexLayout {
    pthread_mutex_t *handle; // +0x00
};
static_assert(sizeof(MutexLayout) == 4, "vox::Mutex size mismatch");

constexpr const char *kMutexSrcFile    = "F:/G4/G4_UP8Shop/lib/vox/src/vox_mutex_pthread.cpp";
constexpr const char *kMutexCtorFunc   = "Mutex";
constexpr int         kMutexAllocLine  = 29;

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::Mutex::Construct  (binary VA: 0x10169b0)
// Original: vox::Mutex::Mutex
// ----------------------------------------------------------------------------
vox::Mutex::Self * vox::Mutex::Construct(vox::Mutex::Self *self)
{
    auto *mutex = reinterpret_cast<MutexLayout *>(self);
    auto *nativeMutex = reinterpret_cast<pthread_mutex_t *>(static_cast<uintptr_t>(VoxAllocInternal(
        sizeof(pthread_mutex_t),
        0,
        static_cast<int>(reinterpret_cast<uintptr_t>(kMutexSrcFile)),
        static_cast<int>(reinterpret_cast<uintptr_t>(kMutexCtorFunc)),
        kMutexAllocLine)));

    *reinterpret_cast<int32_t *>(nativeMutex) = 0;
    mutex->handle = nativeMutex;
    return reinterpret_cast<vox::Mutex::Self *>(static_cast<intptr_t>(pthread_mutex_init(nativeMutex, nullptr)));
}

// ----------------------------------------------------------------------------
// Function: vox::Mutex::Destroy  (binary VA: 0x1016a20)
// Original: vox::Mutex::~Mutex
// ----------------------------------------------------------------------------
void vox::Mutex::Destroy(pthread_mutex_t **self)
{
    auto *mutex = reinterpret_cast<MutexLayout *>(self);
    if (mutex->handle != nullptr)
    {
        pthread_mutex_destroy(mutex->handle);
        VoxFreeInternal(mutex->handle);
        mutex->handle = nullptr;
    }
}

// ----------------------------------------------------------------------------
// Function: vox::Mutex::Construct  (binary VA: 0x1016a70)
// Original: vox::Mutex::Mutex
// ----------------------------------------------------------------------------
vox::Mutex::Self * vox::Mutex::Construct(vox::Mutex::Self *self, const vox::Mutex::Self *other)
{
    auto *dst = reinterpret_cast<MutexLayout *>(self);
    const auto *src = reinterpret_cast<const MutexLayout *>(other);
    dst->handle = src->handle;
    return self;
}

// ----------------------------------------------------------------------------
// Function: vox::Mutex::Lock  (binary VA: 0x1016a80)
// Original: vox::Mutex::Lock
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::Mutex::Lock(pthread_mutex_t **self)
{
    auto *mutex = reinterpret_cast<MutexLayout *>(self);
    if (mutex->handle != nullptr)
        return reinterpret_cast<pthread_mutex_t *>(static_cast<intptr_t>(pthread_mutex_lock(mutex->handle)));
    return nullptr;
}

// ----------------------------------------------------------------------------
// Function: vox::Mutex::Unlock  (binary VA: 0x1016ab0)
// Original: vox::Mutex::Unlock
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::Mutex::Unlock(pthread_mutex_t **self)
{
    auto *mutex = reinterpret_cast<MutexLayout *>(self);
    if (mutex->handle != nullptr)
        return reinterpret_cast<pthread_mutex_t *>(static_cast<intptr_t>(pthread_mutex_unlock(mutex->handle)));
    return nullptr;
}

// ----------------------------------------------------------------------------
// Function: vox::Mutex::TryLock  (binary VA: 0x1016ae0)
// Original: vox::Mutex::TryLock
// ----------------------------------------------------------------------------
bool vox::Mutex::TryLock(pthread_mutex_t **self)
{
    auto *mutex = reinterpret_cast<MutexLayout *>(self);
    if (mutex->handle != nullptr)
        return pthread_mutex_trylock(mutex->handle) == 0;
    return true;
}
