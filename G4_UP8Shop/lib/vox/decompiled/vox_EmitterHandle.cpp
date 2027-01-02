#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_EmitterHandle.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

struct EmitterHandleLayout {
  uintptr_t vptr;                          // +0x00
  uint32_t idLo;                           // +0x04 (split int64_t for ARM32 4-byte alignment)
  uint32_t idHi;                           // +0x08
  uint32_t cookie0;                        // +0x0c
  uint32_t cookie1;                        // +0x10
  vox::Handlable::Self *object;            // +0x14
  vox::VoxEngineInternal::Self **enginePtr; // +0x18
  vox::Handlable::Self *cachedObject;      // +0x1c
};

static_assert(offsetof(EmitterHandleLayout, vptr) == 0x00, "layout mismatch");
static_assert(offsetof(EmitterHandleLayout, idLo) == 0x04, "layout mismatch");
static_assert(offsetof(EmitterHandleLayout, idHi) == 0x08, "layout mismatch");
static_assert(offsetof(EmitterHandleLayout, cookie0) == 0x0c, "layout mismatch");
static_assert(offsetof(EmitterHandleLayout, cookie1) == 0x10, "layout mismatch");
static_assert(offsetof(EmitterHandleLayout, object) == 0x14, "layout mismatch");
static_assert(offsetof(EmitterHandleLayout, enginePtr) == 0x18, "layout mismatch");
static_assert(offsetof(EmitterHandleLayout, cachedObject) == 0x1c, "layout mismatch");
static_assert(sizeof(EmitterHandleLayout) == 0x20, "size mismatch");

void StoreSplitInt64(uint32_t &lo, uint32_t &hi, int64_t value)
{
  uint64_t bits = 0;
  std::memcpy(&bits, &value, sizeof(bits));
  lo = static_cast<uint32_t>(bits & 0xffffffffu);
  hi = static_cast<uint32_t>(bits >> 32);
}

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::EmitterHandle::Construct  (binary VA: 0x1025bf0)
// Original: vox::EmitterHandle::EmitterHandle
// ----------------------------------------------------------------------------
struct vox::EmitterHandle::Self *vox::EmitterHandle::Construct(
    vox::EmitterHandle::Self *self,
    int64_t id,
    vox::VoxEngineInternal::Self **enginePtr,
    vox::Handlable::Self *handlable,
    unsigned int cookie0,
    unsigned int cookie1)
{
  auto *handle = reinterpret_cast<EmitterHandleLayout *>(self);
  StoreSplitInt64(handle->idLo, handle->idHi, id);
  handle->cookie0 = cookie0;
  handle->cookie1 = cookie1;
  handle->object = handlable;
  handle->enginePtr = enginePtr;
  handle->cachedObject = handlable;
  handle->vptr = reinterpret_cast<uintptr_t>(&off_208D8A8);

  if (enginePtr != nullptr && *enginePtr != nullptr)
  {
    if (handlable != nullptr)
      G4_VCALL<void>(handlable, 8);
    else
      vox::VoxEngineInternal::IncreaseEmitterObjectRefCount(*enginePtr, self);
  }
  return self;
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterHandle::Construct  (binary VA: 0x1025c80)
// Original: vox::EmitterHandle::EmitterHandle
// ----------------------------------------------------------------------------
vox::EmitterHandle::Self * vox::EmitterHandle::Construct(
    vox::EmitterHandle::Self *self,
    const vox::EmitterHandle::Self *otherSelf)
{
  auto *handle = reinterpret_cast<EmitterHandleLayout *>(self);
  const auto *other = reinterpret_cast<const EmitterHandleLayout *>(otherSelf);

  handle->vptr = reinterpret_cast<uintptr_t>(&off_204A0C8);
  handle->idLo = other->idLo;
  handle->idHi = other->idHi;
  handle->cookie0 = other->cookie0;
  handle->cookie1 = other->cookie1;
  handle->object = other->object;
  handle->enginePtr = other->enginePtr;
  handle->cachedObject = other->cachedObject;
  handle->vptr = reinterpret_cast<uintptr_t>(&off_208D8A8);

  if (handle->enginePtr != nullptr && *handle->enginePtr != nullptr)
    vox::VoxEngineInternal::IncreaseEmitterObjectRefCount(*handle->enginePtr, self);
  return self;
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterHandle::opAssign  (binary VA: 0x1025d80)
// Original: vox::EmitterHandle::operator=
// ----------------------------------------------------------------------------
vox::EmitterHandle::Self * vox::EmitterHandle::opAssign(
    vox::EmitterHandle::Self *self,
    const vox::EmitterHandle::Self *otherSelf)
{
  if (self != otherSelf)
  {
    auto *handle = reinterpret_cast<EmitterHandleLayout *>(self);
    const auto *other = reinterpret_cast<const EmitterHandleLayout *>(otherSelf);

    if (handle->enginePtr != nullptr && *handle->enginePtr != nullptr)
      vox::VoxEngineInternal::DecreaseEmitterObjectRefCount(*handle->enginePtr, self);

    handle->enginePtr = other->enginePtr;
    handle->idLo = other->idLo;
    handle->idHi = other->idHi;
    handle->cookie0 = other->cookie0;
    handle->cookie1 = other->cookie1;
    handle->object = other->object;
    handle->cachedObject = other->cachedObject;

    if (handle->enginePtr != nullptr && *handle->enginePtr != nullptr)
      vox::VoxEngineInternal::IncreaseEmitterObjectRefCount(*handle->enginePtr, self);
  }
  return self;
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterHandle::Destroy  (binary VA: 0x1025e20)
// Original: vox::EmitterHandle::~EmitterHandle
// ----------------------------------------------------------------------------
void vox::EmitterHandle::Destroy(vox::EmitterHandle::Self *self)
{
  auto *handle = reinterpret_cast<EmitterHandleLayout *>(self);
  handle->vptr = reinterpret_cast<uintptr_t>(&off_208D8A8);
  if (handle->enginePtr != nullptr && *handle->enginePtr != nullptr)
    vox::VoxEngineInternal::DecreaseEmitterObjectRefCount(*handle->enginePtr, self);
  handle->vptr = reinterpret_cast<uintptr_t>(&off_204A0C8);
}

// ----------------------------------------------------------------------------
// Function: vox::EmitterHandle::Destroy_ea1025e80  (binary VA: 0x1025e80)
// Original: vox::EmitterHandle::~EmitterHandle
// ----------------------------------------------------------------------------
void vox::EmitterHandle::Destroy_ea1025e80(vox::EmitterHandle::Self *self)
{
  vox::EmitterHandle::Destroy(self);
  opDelete(self);
}
