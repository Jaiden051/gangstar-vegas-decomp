#include "Core/Utils/DecompTypes.h"
#include "Game/HUD/Lock.h"

#include <cstring>

extern "C" {
void g4r_80d210(int32_t g4p_a1);
int16_t g4r_7f4240(int32_t g4p_a1, int32_t g4p_a2);
int32_t g4r_7fe690(int32_t g4p_a1);
void g4r_7fdad0(int32_t g4p_a1, int32_t g4p_a2, int32_t g4p_a3);
uint8_t *g4r_7fdd30(uint32_t *g4p_a1);
int32_t g4r_7fe1b0(int32_t g4p_a1, int16_t *g4p_a2);
int32_t g4r_7fe750(int32_t g4p_a1, uint8_t *g4p_a2);
}

namespace {

inline int *GetHudManagerSingleton()
{
    if (byte_20D4980 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980)) != 0)
    {
        sub_82DAB0(&dword_20D49A0);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_835490), &dword_20D49A0, &unk_20D1280);
    }
    return (byte_20D49A8 == 0) ? reinterpret_cast<int *>(&dword_20D49A0) : nullptr;
}

inline uint32_t floatToBits(float f)
{
    uint32_t bits = 0;
    std::memcpy(&bits, &f, sizeof(bits));
    return bits;
}

} // namespace

void Lock::VerifyLayout()
{
    static_assert(sizeof(G4LockTargetInfo) == 16, "G4LockTargetInfo size mismatch");
    static_assert(sizeof(G4SmoothVec2f) == 20, "G4SmoothVec2f size mismatch");
    static_assert(sizeof(Lock) == 0xa0, "Lock size mismatch");
    static_assert(alignof(Lock) == 4, "Lock align mismatch");
    static_assert(offsetof(Lock, m_targetInfo) == 0x68, "m_targetInfo offset");
    static_assert(offsetof(Lock, m_scale) == 0x78, "m_scale offset");
    static_assert(offsetof(Lock, m_targetMinScale) == 0x7c, "m_targetMinScale offset");
    static_assert(offsetof(Lock, m_targetScaleSpan) == 0x80, "m_targetScaleSpan offset");
    static_assert(offsetof(Lock, m_mode) == 0x84, "m_mode offset");
    static_assert(offsetof(Lock, m_swipeDelta) == 0x88, "m_swipeDelta offset");
    static_assert(offsetof(Lock, m_smoothScreenPos) == 0x8c, "m_smoothScreenPos offset");
}

// Binary VA: 0x7fda10
Lock::Lock(GraphicHUD *hud, const char *name)
    : HudElement(hud, name, true, nullptr, false, true)
{
    sub_9A6D10(static_cast<int>(reinterpret_cast<uintptr_t>(&m_targetInfo)), 0); // G4_PTR32
    m_mode = 2;
    m_scale = 1.0f;
    m_targetMinScale = 1.0f;
    m_targetScaleSpan = 1.0f;
    m_swipeDelta.x = 0;
    m_swipeDelta.y = 0;
    m_smoothScreenPos.m_listNext = &m_smoothScreenPos.m_listNext;
    m_smoothScreenPos.m_listPrev = &m_smoothScreenPos.m_listNext;
    m_smoothScreenPos.m_valX = 0.0f;
    m_smoothScreenPos.m_valY = 0.0f;
    m_smoothScreenPos.m_maxSamples = 5;
}

// Binary VA: 0x81a8e0 (D1) / 0x81a9f0 (D0)
Lock::~Lock()
{
    void **sentinel = &m_smoothScreenPos.m_listNext;
    void **node = reinterpret_cast<void **>(m_smoothScreenPos.m_listNext);
    while (node != sentinel)
    {
        void **next = reinterpret_cast<void **>(*node);
        opDelete(node);
        node = next;
    }
    sub_5F76C0(reinterpret_cast<uint32_t *>(&m_targetInfo), 0);
}

// Binary VA: 0x80d210 (g4r_80d210)
void Lock::update(int dt)
{
    (void)dt;
    g4r_80d210(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// Binary VA: 0x7f3bf0
void Lock::Poke()
{
    uint32_t ig = getIGraphicHud();
    if (ig != 0)
        G4_VCALL<void>(ig, 40, "hitAnim", 1065353216, m_name, 0);
}

// Binary VA: 0x7f4240 (g4r_7f4240)
void Lock::OnProcessTouch(int touchId)
{
    g4r_7f4240(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), touchId); // G4_PTR32
}

// Binary VA: 0x7fe690 (g4r_7fe690)
void Lock::OnProcessTouchRelease(int touchId)
{
    (void)touchId;
    g4r_7fe690(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// Binary VA: 0x7fdad0 (g4r_7fdad0)
void Lock::setTarget(LevelObject *target, int mode)
{
    g4r_7fdad0(
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)),
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(target)),
        mode); // G4_PTR32
}

// Binary VA: 0x7fdd30 (g4r_7fdd30)
void Lock::UpdateValues()
{
    g4r_7fdd30(reinterpret_cast<uint32_t *>(this));
}

// Binary VA: 0x7fdf00
void Lock::SetVisible(bool visible)
{
    int *hudMgr = GetHudManagerSingleton();
    sub_82A280(hudMgr, 39, visible ? 1 : 0, 0);
}

// Binary VA: 0x7fdfc0
void Lock::SetMode(int mode)
{
    char *modeLabel = nullptr;
    if (mode == 0)
        modeLabel = reinterpret_cast<char *>(static_cast<uintptr_t>(off_20BBBE0[0])); // G4_PTR32
    else if (mode == 2)
        modeLabel = reinterpret_cast<char *>(static_cast<uintptr_t>(off_20BBBE8[0])); // G4_PTR32
    else
        modeLabel = reinterpret_cast<char *>(static_cast<uintptr_t>(off_20BBBE4[0])); // G4_PTR32

    m_mode = mode;
    uint32_t ig = getIGraphicHud();
    if (ig != 0)
        G4_VCALL<void>(ig, 44, "mode", modeLabel, m_name, 0);
}

// Binary VA: 0x7fe060
void Lock::SetHealthPercent(float pct)
{
    uint32_t ig = getIGraphicHud();
    if (ig != 0)
        G4_VCALL<void>(ig, 40, "health", floatToBits(pct), m_name, 0);
}

// Binary VA: 0x7fe0b0
void Lock::SetPrecision(float precision)
{
    uint32_t ig = getIGraphicHud();
    if (ig != 0)
        G4_VCALL<void>(ig, 40, "precision", floatToBits(precision), m_name, 0);
}

// Binary VA: 0x7fe100
void Lock::SetScale(float scaleX, float scaleY)
{
    uint32_t ig = getIGraphicHud();
    if (ig != 0)
    {
        G4_VCALL<void>(ig, 40, "boxScaleX", floatToBits(scaleX), m_name, 0);
        ig = getIGraphicHud();
        if (ig != 0)
            G4_VCALL<void>(ig, 40, "boxScaleY", floatToBits(scaleY), m_name, 0);
    }
}

// Binary VA: 0x7fe1a0
int Lock::GetMode() const
{
    return m_mode;
}

// Binary VA: 0x7fe1b0 (g4r_7fe1b0)
LevelObject *Lock::GetSwipedTarget(const G4Vector2s &delta) const
{
    return reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(
        g4r_7fe1b0(
            static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)),
            const_cast<int16_t *>(&delta.x)))); // G4_PTR32
}

// Binary VA: 0x7fe750 (g4r_7fe750)
bool Lock::isLevelObjectSelectable(LevelObject *obj) const
{
    return g4r_7fe750(
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)),
        reinterpret_cast<uint8_t *>(obj)) != 0; // G4_PTR32
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_205AB08, _ZTV4Lock, 8); // [ZTV] 0x205ab08
G4_BIND_VTABLE(off_205AB74, _ZTV4Lock, 116); // [ZTV] 0x205ab74
// Bound 2 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
