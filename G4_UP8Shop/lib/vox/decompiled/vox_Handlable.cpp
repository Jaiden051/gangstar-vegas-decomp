#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_Handlable.h"

#include <cstddef>
#include <cstdint>

namespace {

static_assert(offsetof(vox::Handlable, m_refCount) == 0x0c, "vox::Handlable::m_refCount offset");
static_assert(offsetof(vox::Handlable, m_mutex) == 0x14, "vox::Handlable::m_mutex offset");

inline pthread_mutex_t **GetMutexSlot(vox::Handlable *obj)
{
    return reinterpret_cast<pthread_mutex_t **>(&obj->m_mutex);
}

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::Handlable::Release  (binary VA: 0x1021130)
// Original: vox::Handlable::Release
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::Handlable::Release(pthread_mutex_t **self)
{
    auto *obj = reinterpret_cast<vox::Handlable *>(self);
    pthread_mutex_t **mutexSlot = GetMutexSlot(obj);
    vox::Mutex::Lock(mutexSlot);
    if (obj->m_refCount > 0)
        --obj->m_refCount;
    return vox::Mutex::Unlock(mutexSlot);
}

// ----------------------------------------------------------------------------
// Function: vox::Handlable::Retain  (binary VA: 0x1021180)
// Original: vox::Handlable::Retain
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::Handlable::Retain(pthread_mutex_t **self)
{
    auto *obj = reinterpret_cast<vox::Handlable *>(self);
    pthread_mutex_t **mutexSlot = GetMutexSlot(obj);
    vox::Mutex::Lock(mutexSlot);
    ++obj->m_refCount;
    return vox::Mutex::Unlock(mutexSlot);
}

// ----------------------------------------------------------------------------
// Function: vox::Handlable::Destroy  (binary VA: 0x1037f70)
// Original: vox::Handlable::~Handlable
// ----------------------------------------------------------------------------
void vox::Handlable::Destroy(pthread_mutex_t **self)
{
    auto *obj = reinterpret_cast<vox::Handlable *>(self);
    *reinterpret_cast<void **>(obj) = &off_208D8C8;
    vox::Mutex::Destroy(GetMutexSlot(obj));
}

// ----------------------------------------------------------------------------
// Function: vox::Handlable::Destroy_ea1038000  (binary VA: 0x1038000)
// Original: vox::Handlable::~Handlable
// ----------------------------------------------------------------------------
void vox::Handlable::Destroy_ea1038000(pthread_mutex_t **self)
{
    auto *obj = reinterpret_cast<vox::Handlable *>(self);
    *reinterpret_cast<void **>(obj) = &off_208D8C8;
    vox::Mutex::Destroy(GetMutexSlot(obj));
    opDelete(self);
}
