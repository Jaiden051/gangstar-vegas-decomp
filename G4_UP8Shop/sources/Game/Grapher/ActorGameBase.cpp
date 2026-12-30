#include "Core/Utils/DecompTypes.h"
#include "Game/Grapher/ActorGameBase.h"

#include <cstddef>
#include <cstdint>

int sub_84C720(grapher::ActorBase::Self *a1);

namespace {

template <typename Base>
struct TailProbe : public Base {
    uint8_t tail;
};

} // namespace

// Binary VA: 0x854ae0
ActorGameBase::ActorGameBase(uint32_t uniqueId)
    : grapher::ActorBase(uniqueId)
{
}

// [0] D1: 0x84cd50, [1] D0: 0x84d2d0
// Base `~ActorBase()` performs one-way delegation to `grapher::ActorBase::Destroy` (zero circularity).
ActorGameBase::~ActorGameBase() = default;

// [2] Binary VA: 0x84c720
void ActorGameBase::Init()
{
    sub_84C720(reinterpret_cast<grapher::ActorBase::Self *>(this));
}

// [6] Binary VA: 0x835df0 (x86: nop x8; retl)
int ActorGameBase::Update(int dt, grapher::ActorContext *ctx)
{
    (void)dt;
    (void)ctx;
    return 0;
}

void ActorGameBase::VerifyLayout()
{
    static_assert(sizeof(ActorGameBase) == 52, "ActorGameBase size mismatch");
    static_assert(alignof(ActorGameBase) == 4, "ActorGameBase align mismatch");
    static_assert(offsetof(TailProbe<ActorGameBase>, tail) == 52, "ActorGameBase dsize mismatch");
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-7: Grapher & TU20 Middleware) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_205D6A8, _ZTV13ActorGameBase, 8); // [ZTV_PRIMARY] 0x205d6a8
// Bound 1 strong GLOBAL GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
