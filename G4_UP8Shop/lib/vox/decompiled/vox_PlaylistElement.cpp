#include "Core/Utils/DecompTypes.h"
#include "vox_PlaylistElement.h"

#include <cstddef>
#include <cstdint>

namespace {

struct PlaylistElementLayout {
    int32_t  segmentId;     // +0x00 (-1 when unset)
    uint32_t field04;       // +0x04
    uint32_t field08;       // +0x08
    uint32_t field0C;       // +0x0c
    uint32_t loopCount;     // +0x10 (default 1)
};
static_assert(sizeof(PlaylistElementLayout) == 20, "PlaylistElementLayout size mismatch");
static_assert(offsetof(PlaylistElementLayout, loopCount) == 0x10, "loopCount offset mismatch");

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::PlaylistElement::Construct  (binary VA: 0xff1f30)
// Original: vox::PlaylistElement::PlaylistElement(void)
// ----------------------------------------------------------------------------
struct vox::PlaylistElement::Self *vox::PlaylistElement::Construct(vox::PlaylistElement::Self *self)
{
    auto *elem = reinterpret_cast<PlaylistElementLayout *>(self);
    elem->segmentId = -1;
    elem->field04 = 0;
    elem->field08 = 0;
    elem->field0C = 0;
    elem->loopCount = 1;
    return self;
}

// ----------------------------------------------------------------------------
// Function: vox::PlaylistElement::Construct  (binary VA: 0xff1f60)
// Original: vox::PlaylistElement::PlaylistElement(vox::PlaylistElement const&)
// ----------------------------------------------------------------------------
vox::PlaylistElement::Self *vox::PlaylistElement::Construct(
    vox::PlaylistElement::Self *self,
    vox::PlaylistElement::Self *other)
{
    const auto *src = reinterpret_cast<const PlaylistElementLayout *>(other);
    auto *dst = reinterpret_cast<PlaylistElementLayout *>(self);
    *dst = *src;
    return self;
}

// ----------------------------------------------------------------------------
// Function: vox::PlaylistElement::Reset  (binary VA: 0xff1f90)
// Original: vox::PlaylistElement::Reset
// ----------------------------------------------------------------------------
vox::PlaylistElement::Self *vox::PlaylistElement::Reset(vox::PlaylistElement::Self *self)
{
    auto *elem = reinterpret_cast<PlaylistElementLayout *>(self);
    elem->segmentId = -1;
    elem->field04 = 0;
    elem->field08 = 0;
    elem->field0C = 0;
    elem->loopCount = 1;
    return self;
}
