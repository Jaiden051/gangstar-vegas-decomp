#include "Game/CoreStates/EngineInterfaces.h"

static_assert(sizeof(IUpdatable) == 4, "IUpdatable size mismatch");
static_assert(sizeof(IDrawable) == 8, "IDrawable size mismatch");
static_assert(sizeof(ISleepable) == 4, "ISleepable size mismatch");
static_assert(sizeof(ITouchable) == 4, "ITouchable size mismatch");
static_assert(sizeof(glf::Singleton<int>) == 8, "glf::Singleton size mismatch");

// Binary VA: 0x5418e0 (D1) / 0x541cd0 (D0)
IUpdatable::~IUpdatable()
{
}

// Binary VA: 0x541900 (D1) / 0x541ca0 (D0)
IDrawable::~IDrawable()
{
}

// Binary VA: 0x541920 (D1) / 0x541c70 (D0)
ISleepable::~ISleepable()
{
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2048D88, _ZTV10IUpdatable, 8); // [ZTV] 0x2048d88
G4_BIND_VTABLE(off_2048DA0, _ZTV9IDrawable, 8); // [ZTV] 0x2048da0
G4_BIND_VTABLE(off_2048DC0, _ZTV10ISleepable, 8); // [ZTV] 0x2048dc0
// Bound 3 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
