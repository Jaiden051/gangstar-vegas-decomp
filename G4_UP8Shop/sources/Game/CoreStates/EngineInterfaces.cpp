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
