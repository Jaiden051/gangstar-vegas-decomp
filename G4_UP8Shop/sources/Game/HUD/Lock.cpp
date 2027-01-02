#include "Core/Utils/DecompTypes.h"
#include "GlfLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "Game/HUD/GraphicHUD.h"
#include <new>
#include "Game/HUD/Lock.h"

#include <cstring>

extern "C" {
void g4r_80d210(void *g4p_a1);
int16_t g4r_7f4240(void *g4p_a1, int32_t g4p_a2);
int32_t g4r_7fe690(void *g4p_a1);
void g4r_7fdad0(void *g4p_a1, void *g4p_a2, int32_t g4p_a3);
uint8_t *g4r_7fdd30(uint32_t *g4p_a1);
int32_t g4r_7fe1b0(const void *g4p_a1, int16_t *g4p_a2);
int32_t g4r_7fe750(const void *g4p_a1, uint8_t *g4p_a2);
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
    sub_9A6D10(reinterpret_cast<float *>(&m_targetInfo), 0);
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
    g4r_80d210(this);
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
    g4r_7f4240(this, touchId);
}

// Binary VA: 0x7fe690 (g4r_7fe690)
void Lock::OnProcessTouchRelease(int touchId)
{
    (void)touchId;
    g4r_7fe690(this);
}

// Binary VA: 0x7fdad0 (g4r_7fdad0)
void Lock::setTarget(LevelObject *target, int mode)
{
    g4r_7fdad0(
        this,
        target,
        mode);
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
        modeLabel = *reinterpret_cast<char * const *>(off_20BBBE0);
    else if (mode == 2)
        modeLabel = *reinterpret_cast<char * const *>(off_20BBBE8);
    else
        modeLabel = *reinterpret_cast<char * const *>(off_20BBBE4);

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
            this,
            const_cast<int16_t *>(&delta.x))));
}

// Binary VA: 0x7fe750 (g4r_7fe750)
bool Lock::isLevelObjectSelectable(LevelObject *obj) const
{
    return g4r_7fe750(
        this,
        reinterpret_cast<uint8_t *>(obj)) != 0;
}


// ============================================================================
// Moved verbatim from TU11_SwfHudAndMinimap.cpp (Stage 1 Wave 2A Move)
// ============================================================================

// ----------------------------------------------------------------------------
// Function: sub_7F3BF0  (binary VA: 0x7f3bf0)
// Original: sub_7F3BF0
// ----------------------------------------------------------------------------
int sub_7F3BF0(void *a1)
{
  reinterpret_cast<Lock *>(a1)->Lock::Poke();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_7F4240  (binary VA: 0x7f4240)
// Original: sub_7F4240
// ----------------------------------------------------------------------------
int16_t sub_7F4240(int a1, int a2)
{
  return (int16_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_7f4240)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_7F8DA0  (binary VA: 0x7f8da0)
// Original: sub_7F8DA0
// ----------------------------------------------------------------------------
void sub_7F8DA0(int a1, int a2, int a3)
{
  bool v5; // bp
  float v6; // xmm1_4
  bool v7;
  int *v8;
  int v9;
  uint32_t *v10;
  uint32_t *v11;
  uint32_t *v12;
  int v13;
  int *v14;

  v5 = *(uint32_t *)(a1 + 104) != a2;
  if ( *(uint32_t *)(a1 + 104) != a2 )
  {
    v13 = sub_8F0680(a3);
    sub_97D780(*(uint32_t *)(v13 + 600), 125);
  }
  sub_9A5670(a1 + 104, a2);
  if ( *(uint32_t *)(a1 + 104) != 0 )
  {
    v6 = *(float *)(a2 + 368);
    v7 = byte_20D4980 == 0;
    *(float *)(a1 + 124) = v6;
    *(float *)(a1 + 128) = *(float *)(a2 + 372) - v6;
    if ( v7 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
    {
      sub_82DAB0(&dword_20D49A0);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
      __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
    }
    v8 = nullptr;
    if ( byte_20D49A8 == 0 )
      v8 = (int *)(&dword_20D49A0);
    sub_82A280(v8, 39, 1, 0);
    *(uint32_t *)(a1 + 132) = 0;
    v9 = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4);
    if ( v9 != 0 )
      G4_VCALL<void>(v9, 44, "mode", off_20BBBE0[0], a1 + 24, 0);
    if ( v5 )
    {
      v10 = *(uint32_t **)(a1 + 140);
      v11 = (uint32_t *)(a1 + 140);
      if ( v10 != (uint32_t *)(a1 + 140) )
      {
        while ( 1 )
        {
          v12 = (uint32_t *)*v10;
          opDelete(v10);
          if ( v12 == v11 )
            break;
          v10 = v12;
        }
      }
      *(uint32_t *)(a1 + 140) = (uint32_t)(uintptr_t)(v11);
      *(uint32_t *)(a1 + 144) = (uint32_t)(uintptr_t)(v11);
    }
  }
  else
  {
    if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
    {
      sub_82DAB0(&dword_20D49A0);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
      __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
    }
    v14 = nullptr;
    if ( byte_20D49A8 == 0 )
      v14 = (int *)(&dword_20D49A0);
    sub_82A280(v14, 39, 0, 0);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_7FDA10  (binary VA: 0x7fda10)
// Original: sub_7FDA10
// ----------------------------------------------------------------------------
int sub_7FDA10(void *a1, void *a2, char *a3)
{
  new (a1) Lock(static_cast<GraphicHUD *>(a2), a3);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_7FDAD0  (binary VA: 0x7fdad0)
// Original: sub_7FDAD0
// ----------------------------------------------------------------------------
void sub_7FDAD0(int a1, int a2, int a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_7fdad0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_7FDD30  (binary VA: 0x7fdd30)
// Original: sub_7FDD30
// ----------------------------------------------------------------------------
uint8_t * sub_7FDD30(uint32_t *a1)
{
  return (uint8_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_7fdd30)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_7FDF00  (binary VA: 0x7fdf00)
// Original: sub_7FDF00
// ----------------------------------------------------------------------------
int sub_7FDF00(void *a1, char a2)
{
  reinterpret_cast<Lock *>(a1)->SetVisible(a2 != 0);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_7FDFC0  (binary VA: 0x7fdfc0)
// Original: sub_7FDFC0
// ----------------------------------------------------------------------------
const void *sub_7FDFC0(void *a1, int a2)
{
  reinterpret_cast<Lock *>(a1)->SetMode(a2);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7FE060  (binary VA: 0x7fe060)
// Original: sub_7FE060
// ----------------------------------------------------------------------------
int sub_7FE060(void *a1, int a2)
{
  float f = 0.0f;
  std::memcpy(&f, &a2, sizeof(f));
  reinterpret_cast<Lock *>(a1)->SetHealthPercent(f);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_7FE0B0  (binary VA: 0x7fe0b0)
// Original: sub_7FE0B0
// ----------------------------------------------------------------------------
int sub_7FE0B0(void *a1, int a2)
{
  float f = 0.0f;
  std::memcpy(&f, &a2, sizeof(f));
  reinterpret_cast<Lock *>(a1)->SetPrecision(f);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_7FE100  (binary VA: 0x7fe100)
// Original: sub_7FE100
// ----------------------------------------------------------------------------
int sub_7FE100(void *a1, int a2, int a3)
{
  float fx = 0.0f;
  float fy = 0.0f;
  std::memcpy(&fx, &a2, sizeof(fx));
  std::memcpy(&fy, &a3, sizeof(fy));
  reinterpret_cast<Lock *>(a1)->SetScale(fx, fy);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_7FE1A0  (binary VA: 0x7fe1a0)
// Original: sub_7FE1A0
// ----------------------------------------------------------------------------
int sub_7FE1A0(const void *a1)
{
  return static_cast<const Lock *>(a1)->GetMode();
}

// ----------------------------------------------------------------------------
// Function: sub_7FE1B0  (binary VA: 0x7fe1b0)
// Original: sub_7FE1B0
// ----------------------------------------------------------------------------
int sub_7FE1B0(int a1, int16_t *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_7fe1b0)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_7FE690  (binary VA: 0x7fe690)
// Original: sub_7FE690
// ----------------------------------------------------------------------------
int sub_7FE690(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_7fe690)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_7FE750  (binary VA: 0x7fe750)
// Original: sub_7FE750
// ----------------------------------------------------------------------------
int sub_7FE750(int a1, uint8_t *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_7fe750)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_80D210  (binary VA: 0x80d210)
// Original: sub_80D210
// ----------------------------------------------------------------------------
void sub_80D210(int a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_80d210)((uint32_t)a1);
}

// Address:   0x81a8e0 (size: 108 bytes)
// Symbol:    sub_81A8E0
// Demangled: sub_81A8E0
// ============================================================================
int (**sub_81A8E0(uint32_t *a1))(int)
{
  reinterpret_cast<Lock *>(a1)->Lock::~Lock();
  return nullptr;
}
// ----------------------------------------------------------------------------
// Function: sub_81A9F0  (binary VA: 0x81a9f0)
// Original: sub_81A9F0
// ----------------------------------------------------------------------------
void sub_81A9F0(uint32_t *a1)
{
  auto *self = reinterpret_cast<Lock *>(a1);
  self->Lock::~Lock();
  opDelete(self);
}


// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_205AB08, _ZTV4Lock, 8); // [ZTV] 0x205ab08
G4_BIND_VTABLE(off_205AB74, _ZTV4Lock, 116); // [ZTV] 0x205ab74
// Bound 2 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
