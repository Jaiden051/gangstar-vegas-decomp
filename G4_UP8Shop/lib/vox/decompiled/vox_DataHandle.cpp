#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_DataHandle.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

struct DataHandleLayout {
  uintptr_t vptr;                          // +0x00
  uint32_t idLo;                           // +0x04 (split int64_t for ARM32 4-byte alignment)
  uint32_t idHi;                           // +0x08
  uint32_t cookie0;                        // +0x0c
  uint32_t cookie1;                        // +0x10
  vox::Handlable::Self *object;            // +0x14
  vox::VoxEngineInternal::Self **enginePtr; // +0x18
  vox::Handlable::Self *cachedObject;      // +0x1c
};

static_assert(offsetof(DataHandleLayout, vptr) == 0x00, "layout mismatch");
static_assert(offsetof(DataHandleLayout, idLo) == 0x04, "layout mismatch");
static_assert(offsetof(DataHandleLayout, idHi) == 0x08, "layout mismatch");
static_assert(offsetof(DataHandleLayout, cookie0) == 0x0c, "layout mismatch");
static_assert(offsetof(DataHandleLayout, cookie1) == 0x10, "layout mismatch");
static_assert(offsetof(DataHandleLayout, object) == 0x14, "layout mismatch");
static_assert(offsetof(DataHandleLayout, enginePtr) == 0x18, "layout mismatch");
static_assert(offsetof(DataHandleLayout, cachedObject) == 0x1c, "layout mismatch");
static_assert(sizeof(DataHandleLayout) == 0x20, "size mismatch");

void StoreSplitInt64(uint32_t &lo, uint32_t &hi, int64_t value)
{
  uint64_t bits = 0;
  std::memcpy(&bits, &value, sizeof(bits));
  lo = static_cast<uint32_t>(bits & 0xffffffffu);
  hi = static_cast<uint32_t>(bits >> 32);
}

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::DataHandle::Construct  (binary VA: 0x10263c0)
// Original: vox::DataHandle::DataHandle
// ----------------------------------------------------------------------------
struct vox::DataHandle::Self *vox::DataHandle::Construct(
    vox::DataHandle::Self *self,
    int64_t id,
    vox::VoxEngineInternal::Self **enginePtr,
    vox::Handlable::Self *handlable,
    unsigned int cookie0,
    unsigned int cookie1)
{
  auto *handle = reinterpret_cast<DataHandleLayout *>(self);
  StoreSplitInt64(handle->idLo, handle->idHi, id);
  handle->cookie0 = cookie0;
  handle->cookie1 = cookie1;
  handle->object = handlable;
  handle->enginePtr = enginePtr;
  handle->cachedObject = handlable;
  handle->vptr = reinterpret_cast<uintptr_t>(&off_208D888);

  if (enginePtr != nullptr && *enginePtr != nullptr)
  {
    if (handlable != nullptr)
      G4_VCALL<void>(handlable, 8);
    else
      vox::VoxEngineInternal::IncreaseDataObjectRefCount(*enginePtr, reinterpret_cast<int *>(self));
  }
  return self;
}

// ----------------------------------------------------------------------------
// Function: vox::DataHandle::Construct  (binary VA: 0x1026560)
// Original: vox::DataHandle::DataHandle
// ----------------------------------------------------------------------------
vox::DataHandle::Self * vox::DataHandle::Construct(
    vox::DataHandle::Self *self,
    const vox::DataHandle::Self *otherSelf)
{
  auto *handle = reinterpret_cast<DataHandleLayout *>(self);
  const auto *other = reinterpret_cast<const DataHandleLayout *>(otherSelf);

  handle->vptr = reinterpret_cast<uintptr_t>(&off_204A0C8);
  handle->idLo = other->idLo;
  handle->idHi = other->idHi;
  handle->cookie0 = other->cookie0;
  handle->cookie1 = other->cookie1;
  handle->object = other->object;
  handle->enginePtr = other->enginePtr;
  handle->cachedObject = other->cachedObject;
  handle->vptr = reinterpret_cast<uintptr_t>(&off_208D888);

  if (handle->enginePtr != nullptr && *handle->enginePtr != nullptr)
    vox::VoxEngineInternal::IncreaseDataObjectRefCount(
        reinterpret_cast<vox::HandlableContainer::Self *>(*handle->enginePtr),
        reinterpret_cast<int *>(self));
  return self;
}

// ----------------------------------------------------------------------------
// Function: vox::DataHandle::opAssign  (binary VA: 0x10266f0)
// Original: vox::DataHandle::operator=
// ----------------------------------------------------------------------------
vox::DataHandle::Self * vox::DataHandle::opAssign(
    vox::DataHandle::Self *self,
    const vox::DataHandle::Self *otherSelf)
{
  if (self != otherSelf)
  {
    auto *handle = reinterpret_cast<DataHandleLayout *>(self);
    const auto *other = reinterpret_cast<const DataHandleLayout *>(otherSelf);

    if (handle->enginePtr != nullptr && *handle->enginePtr != nullptr)
      vox::VoxEngineInternal::DecreaseDataObjectRefCount(*handle->enginePtr, self);

    handle->enginePtr = other->enginePtr;
    handle->idLo = other->idLo;
    handle->idHi = other->idHi;
    handle->cookie0 = other->cookie0;
    handle->cookie1 = other->cookie1;
    handle->object = other->object;
    handle->cachedObject = other->cachedObject;

    if (handle->enginePtr != nullptr && *handle->enginePtr != nullptr)
      vox::VoxEngineInternal::IncreaseDataObjectRefCount(
          reinterpret_cast<vox::HandlableContainer::Self *>(*handle->enginePtr),
          reinterpret_cast<int *>(self));
  }
  return self;
}

// ----------------------------------------------------------------------------
// Function: vox::DataHandle::Destroy  (binary VA: 0x1026790)
// Original: vox::DataHandle::~DataHandle
// ----------------------------------------------------------------------------
void vox::DataHandle::Destroy(vox::DataHandle::Self *self)
{
  auto *handle = reinterpret_cast<DataHandleLayout *>(self);
  handle->vptr = reinterpret_cast<uintptr_t>(&off_208D888);
  if (handle->enginePtr != nullptr && *handle->enginePtr != nullptr)
    vox::VoxEngineInternal::DecreaseDataObjectRefCount(*handle->enginePtr, self);
  handle->vptr = reinterpret_cast<uintptr_t>(&off_204A0C8);
}

// ----------------------------------------------------------------------------
// Function: vox::DataHandle::Destroy_ea10267f0  (binary VA: 0x10267f0)
// Original: vox::DataHandle::~DataHandle
// ----------------------------------------------------------------------------
void vox::DataHandle::Destroy_ea10267f0(vox::DataHandle::Self *self)
{
  vox::DataHandle::Destroy(self);
  opDelete(self);
}
