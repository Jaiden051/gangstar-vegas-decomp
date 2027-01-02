#include "Game/CoreStates/ControlHandlers.h"

#include "Core/Utils/DecompTypes.h"
#include <new>
#include <new>
#include "Game/CoreStates/EventSystem.h"

#include <cstring>

extern "C" void g4r_9da090(void *g4p_a1, float *g4p_a2);
extern "C" int32_t g4r_9ce6b0(void *g4p_a1);
extern "C" int32_t *g4r_c00920(void *g4p_a1, const void *g4p_a2);

// ============================================================================
// 1. IControlHandler
// ============================================================================

void IControlHandler::VerifyLayout()
{
    static_assert(sizeof(IControlHandler) == 0x04, "IControlHandler size mismatch");
    static_assert(alignof(IControlHandler) == 4, "IControlHandler align mismatch");
}

IControlHandler::~IControlHandler() = default;

void IControlHandler::enter(float, bool) {}
void IControlHandler::exit() {}
bool IControlHandler::entering() { return true; }
bool IControlHandler::exiting() { return true; }
void IControlHandler::setTarget(LevelObject *) {}
void IControlHandler::ControlChanged(int32_t) {}

// ============================================================================
// 2. OnFootControlHandler
// ============================================================================

void OnFootControlHandler::VerifyLayout()
{
    static_assert(sizeof(OnFootControlHandler) == 0x0c, "OnFootControlHandler size mismatch");
    static_assert(alignof(OnFootControlHandler) == 4, "OnFootControlHandler align mismatch");
    static_assert(offsetof(OnFootControlHandler, m_target) == 0x04, "OnFootControlHandler::m_target");
    static_assert(offsetof(OnFootControlHandler, m_field08) == 0x08, "OnFootControlHandler::m_field08");
}

OnFootControlHandler::OnFootControlHandler()
    : m_target{nullptr}
    , m_field08(0)
{
    sub_5F7770(reinterpret_cast<uint32_t *>(&m_target), 0);
}

// Binary VA: 0x9a9760 (D1) / 0x9a9b80 (D0)
OnFootControlHandler::~OnFootControlHandler()
{
    EventManager *em = EventManager::GetInstance();
    sub_A6C300(reinterpret_cast<int *>(em), 7, reinterpret_cast<uint32_t *>(this));
    sub_A6C300(reinterpret_cast<int *>(em), 8, reinterpret_cast<uint32_t *>(this));
    sub_A6C300(reinterpret_cast<int *>(em), 13, reinterpret_cast<uint32_t *>(this));
    sub_5F7770(reinterpret_cast<uint32_t *>(&m_target), 0);
}

// Binary VA: 0x9da090 -> g4r_9da090
void OnFootControlHandler::onEvent(const IEvent *evt, const EventManager *)
{
    g4r_9da090(
        this,
        reinterpret_cast<float *>(const_cast<IEvent *>(evt)));
}

// Binary VA: 0x9ce6b0 -> g4r_9ce6b0
void OnFootControlHandler::enter(float, bool)
{
    g4r_9ce6b0(this);
}

void OnFootControlHandler::exit()
{
    sub_9650A0(this);
}

bool OnFootControlHandler::entering()
{
    return (static_cast<uint8_t>(sub_9C74C0()) != 0);
}

bool OnFootControlHandler::exiting()
{
    return true;
}

void OnFootControlHandler::activate()
{
    sub_969110(this);
}

void OnFootControlHandler::deactivate()
{
    sub_9692F0(this);
}

void OnFootControlHandler::setTarget(LevelObject *target)
{
    sub_9A9540(
        this,
        target);
}

LevelObject *OnFootControlHandler::getTarget() const
{
    return reinterpret_cast<LevelObject *>(m_target.ptr);
}

// ============================================================================
// 3. DrivingControlHandler
// ============================================================================

void DrivingControlHandler::VerifyLayout()
{
    static_assert(sizeof(DrivingControlHandler) == 0x64, "DrivingControlHandler size mismatch");
    static_assert(alignof(DrivingControlHandler) == 4, "DrivingControlHandler align mismatch");
    static_assert(offsetof(DrivingControlHandler, m_target) == 0x04, "DrivingControlHandler::m_target");
    static_assert(offsetof(DrivingControlHandler, m_flag08) == 0x08, "DrivingControlHandler::m_flag08");
    static_assert(offsetof(DrivingControlHandler, m_steerSens) == 0x28, "DrivingControlHandler::m_steerSens");
    static_assert(offsetof(DrivingControlHandler, m_flag34) == 0x34, "DrivingControlHandler::m_flag34");
    static_assert(offsetof(DrivingControlHandler, m_field38) == 0x38, "DrivingControlHandler::m_field38");
    static_assert(offsetof(DrivingControlHandler, m_field5C) == 0x5c, "DrivingControlHandler::m_field5C");
    static_assert(offsetof(DrivingControlHandler, m_field60) == 0x60, "DrivingControlHandler::m_field60");
}

DrivingControlHandler::DrivingControlHandler()
    : m_target{nullptr}
    , m_flag08(false)
    , m_fields0C{0, 0, 0, 0, 0, 0, 0}
    , m_steerSens(0.0f)
    , m_steerFactor(0.0f)
    , m_invSteerFactor(0.0f)
    , m_flag34(false)
    , m_field38(0.5f)
    , m_fields3C{0, 0, 0, 0, 0, 0, 0, 0}
    , m_field5C(-1)
    , m_field60(1.0f)
{
    sub_6567A0(reinterpret_cast<uint32_t *>(&m_target), 0);
    int cfg = dword_20D9210;
    m_steerSens = static_cast<float>(*reinterpret_cast<int *>(cfg + 8));
    float factor = *reinterpret_cast<float *>(cfg + 12);
    m_steerFactor = factor;
    m_invSteerFactor = static_cast<float>(1.0 - factor);
}

// Binary VA: 0x9ac990 (D1) / 0x9acbd0 (D0)
DrivingControlHandler::~DrivingControlHandler()
{
    EventManager *em = EventManager::GetInstance();
    sub_A6C300(reinterpret_cast<int *>(em), 7, reinterpret_cast<uint32_t *>(this));
    sub_A6C300(reinterpret_cast<int *>(em), 9, reinterpret_cast<uint32_t *>(this));
    sub_A6C300(reinterpret_cast<int *>(em), 11, reinterpret_cast<uint32_t *>(this));
    sub_A6C300(reinterpret_cast<int *>(em), 14, reinterpret_cast<uint32_t *>(this));
    sub_A6C300(reinterpret_cast<int *>(em), 13, reinterpret_cast<uint32_t *>(this));
    sub_A6C300(reinterpret_cast<int *>(em), 6, reinterpret_cast<uint32_t *>(this));
    sub_6567A0(reinterpret_cast<uint32_t *>(&m_target), 0);
}

void DrivingControlHandler::onEvent(const IEvent *evt, const EventManager *)
{
    sub_9C79E0(
        this,
        reinterpret_cast<float *>(const_cast<IEvent *>(evt)));
}

void DrivingControlHandler::enter(float, bool)
{
    sub_9D2ED0(this);
}

void DrivingControlHandler::exit()
{
    sub_9C7D90(this);
}

void DrivingControlHandler::activate()
{
    sub_96A610(reinterpret_cast<uint32_t *>(this));
}

void DrivingControlHandler::deactivate()
{
    sub_9693D0(this);
}

void DrivingControlHandler::setTarget(LevelObject *target)
{
    sub_9AC740(
        this,
        target);
}

LevelObject *DrivingControlHandler::getTarget() const
{
    return reinterpret_cast<LevelObject *>(m_target.ptr);
}

void DrivingControlHandler::ControlChanged(int32_t scheme)
{
    sub_967D00(reinterpret_cast<uint32_t *>(this), scheme);
}

void DrivingControlHandler::addToDebugger() {}
void DrivingControlHandler::removeFromDebugger() {}

// ============================================================================
// 4. FlyingControlHandler
// ============================================================================

void FlyingControlHandler::VerifyLayout()
{
    static_assert(sizeof(FlyingControlHandler) == 0x1c, "FlyingControlHandler size mismatch");
    static_assert(alignof(FlyingControlHandler) == 4, "FlyingControlHandler align mismatch");
    static_assert(offsetof(FlyingControlHandler, m_target) == 0x04, "FlyingControlHandler::m_target");
    static_assert(offsetof(FlyingControlHandler, m_flag08) == 0x08, "FlyingControlHandler::m_flag08");
    static_assert(offsetof(FlyingControlHandler, m_fields0C) == 0x0c, "FlyingControlHandler::m_fields0C");
}

// Binary VA: 0xc00e50
FlyingControlHandler::FlyingControlHandler()
    : m_target{nullptr}
    , m_flag08(false)
    , m_fields0C{0, 0, 0, 0}
{
}

// Binary VA: 0xc00ce0 (D1) / 0xc00aa0 (D0)
FlyingControlHandler::~FlyingControlHandler()
{
    EventManager *em = EventManager::GetInstance();
    sub_A6C300(reinterpret_cast<int *>(em), 7, reinterpret_cast<uint32_t *>(this));
    sub_A6C300(reinterpret_cast<int *>(em), 8, reinterpret_cast<uint32_t *>(this));
    sub_A6C300(reinterpret_cast<int *>(em), 9, reinterpret_cast<uint32_t *>(this));
    sub_A6C300(reinterpret_cast<int *>(em), 11, reinterpret_cast<uint32_t *>(this));
    sub_A6C300(reinterpret_cast<int *>(em), 14, reinterpret_cast<uint32_t *>(this));
    sub_A6C300(reinterpret_cast<int *>(em), 13, reinterpret_cast<uint32_t *>(this));
    sub_A6C300(reinterpret_cast<int *>(em), 6, reinterpret_cast<uint32_t *>(this));
    if (m_target.ptr != nullptr)
    {
        sub_5459F0(
            &m_target,
            reinterpret_cast<uint8_t *>(m_target.ptr) + 16);
    }
    m_target.ptr = nullptr;
}

// Binary VA: 0xc00920 -> g4r_c00920
void FlyingControlHandler::onEvent(const IEvent *evt, const EventManager *)
{
    g4r_c00920(
        this, evt);
}

void FlyingControlHandler::enter(float transitionTime, bool)
{
    int bits = 0;
    std::memcpy(&bits, &transitionTime, sizeof(bits));
    sub_BFF0A0(this, bits);
}

void FlyingControlHandler::exit()
{
    sub_BFF270();
}

void FlyingControlHandler::activate()
{
    sub_BFF790(reinterpret_cast<uint32_t *>(this));
}

void FlyingControlHandler::deactivate()
{
    sub_BFF5C0(this);
}

void FlyingControlHandler::setTarget(LevelObject *target)
{
    sub_C00C10(
        this,
        target);
}

LevelObject *FlyingControlHandler::getTarget() const
{
    return m_target.ptr;
}

// ============================================================================
// 5. SniperControlHandler
// ============================================================================

void SniperControlHandler::VerifyLayout()
{
    static_assert(sizeof(SniperControlHandler) == 0x08, "SniperControlHandler size mismatch");
    static_assert(alignof(SniperControlHandler) == 4, "SniperControlHandler align mismatch");
    static_assert(offsetof(SniperControlHandler, m_target) == 0x04, "SniperControlHandler::m_target");
}

SniperControlHandler::SniperControlHandler()
    : m_target{nullptr}
{
    sub_5F7770(reinterpret_cast<uint32_t *>(&m_target), 0);
}

// Binary VA: 0x9a9650 (D1) / 0x9a9c90 (D0)
SniperControlHandler::~SniperControlHandler()
{
    EventManager *em = EventManager::GetInstance();
    sub_A6C300(reinterpret_cast<int *>(em), 7, reinterpret_cast<uint32_t *>(this));
    sub_A6C300(reinterpret_cast<int *>(em), 8, reinterpret_cast<uint32_t *>(this));
    sub_A6C300(reinterpret_cast<int *>(em), 13, reinterpret_cast<uint32_t *>(this));
    sub_5F7770(reinterpret_cast<uint32_t *>(&m_target), 0);
}

void SniperControlHandler::onEvent(const IEvent *evt, const EventManager *)
{
    sub_9EDFB0(
        0.0L,
        this,
        reinterpret_cast<float *>(const_cast<IEvent *>(evt)));
}

void SniperControlHandler::enter(float transitionTime, bool)
{
    sub_9CD230(this, transitionTime);
}

void SniperControlHandler::exit()
{
    sub_9D2C40(this);
}

bool SniperControlHandler::entering()
{
    return (static_cast<uint8_t>(sub_9C85A0()) != 0);
}

bool SniperControlHandler::exiting()
{
    return true;
}

void SniperControlHandler::activate()
{
    sub_96A3B0(this);
}

void SniperControlHandler::deactivate()
{
    sub_99B9E0(this);
}

void SniperControlHandler::setTarget(LevelObject *target)
{
    sub_9A9510(
        this,
        target);
}

LevelObject *SniperControlHandler::getTarget() const
{
    return reinterpret_cast<LevelObject *>(m_target.ptr);
}

// ============================================================================
// 6. TurretControlHandler
// ============================================================================

void TurretControlHandler::VerifyLayout()
{
    static_assert(sizeof(TurretControlHandler) == 0x08, "TurretControlHandler size mismatch");
    static_assert(alignof(TurretControlHandler) == 4, "TurretControlHandler align mismatch");
    static_assert(offsetof(TurretControlHandler, m_target) == 0x04, "TurretControlHandler::m_target");
}

TurretControlHandler::TurretControlHandler()
    : m_target{nullptr}
{
    sub_6567A0(reinterpret_cast<uint32_t *>(&m_target), 0);
}

// Binary VA: 0x9ac8b0 (D1) / 0x9acae0 (D0)
TurretControlHandler::~TurretControlHandler()
{
    EventManager *em = EventManager::GetInstance();
    sub_A6C300(reinterpret_cast<int *>(em), 13, reinterpret_cast<uint32_t *>(this));
    sub_6567A0(reinterpret_cast<uint32_t *>(&m_target), 0);
}

void TurretControlHandler::onEvent(const IEvent *evt, const EventManager *)
{
    sub_9ED9E0(
        0.0L,
        this,
        reinterpret_cast<uint32_t *>(const_cast<IEvent *>(evt)));
}

void TurretControlHandler::enter(float transitionTime, bool)
{
    sub_9CD360(this, transitionTime);
}

void TurretControlHandler::exit() {}

bool TurretControlHandler::entering()
{
    return (static_cast<uint8_t>(sub_9C8520()) != 0);
}

bool TurretControlHandler::exiting()
{
    return true;
}

void TurretControlHandler::activate()
{
    sub_96A270(this);
}

void TurretControlHandler::deactivate()
{
    sub_99B7F0(this);
}

void TurretControlHandler::setTarget(LevelObject *target)
{
    sub_9AC710(
        this,
        target);
}

LevelObject *TurretControlHandler::getTarget() const
{
    return reinterpret_cast<LevelObject *>(m_target.ptr);
}


// ============================================================================
// Moved verbatim from Game/Menu/TU22..TU38 (Stage 1 Wave 2B Move)
// ============================================================================
extern "C" void g4r_bff300(void);
extern "C" void g4r_c00080(void);

// ----------------------------------------------------------------------------
// Function: sub_BFF090  (binary VA: 0xbff090)
// Original: sub_BFF090
// ----------------------------------------------------------------------------
int sub_BFF090(int a1)
{
  return *(uint32_t *)(a1 + 4);
}

// ----------------------------------------------------------------------------
// Function: sub_BFF0A0  (binary VA: 0xbff0a0)
// Original: sub_BFF0A0
// ----------------------------------------------------------------------------
int sub_BFF0A0(const void *a1_raw, int a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int v2;
  int v3;
  void *v4;
  int v6;

  if ( *(uint8_t *)(*(uint32_t *)(dword_20DDDC0 + 868) + 34) == 0 )
    goto LABEL_8;
  v2 = *(uint32_t *)(a1 + 4);
  if ( v2 == 0 || *(uint32_t *)(*(uint32_t *)(v2 + 408) - 12) == 0 || (v6 = *(uint32_t *)(v2 + 404)) == 0 )
  {
LABEL_4:
    v3 = 2;
    if ( byte_20D4E40 == 0 )
      goto LABEL_13;
    goto LABEL_5;
  }
  if ( (*(uint8_t (**)(uint32_t))(*(uint32_t *)v6 + 36))(*(uint32_t *)(v2 + 404)) == 0 )
  {
    v2 = *(uint32_t *)(a1 + 4);
    goto LABEL_4;
  }
  v3 = (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 4) + 568))(*(uint32_t *)(a1 + 4));
  v2 = *(uint32_t *)(a1 + 4);
  if ( byte_20D4E40 == 0 )
  {
LABEL_13:
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
    {
      sub_9C9CC0(&unk_20D4E60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
      __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
    }
  }
LABEL_5:
  v4 = nullptr;
  if ( byte_20D4E64 == 0 )
    v4 = &unk_20D4E60;
  sub_9CB030(v4, v3, v2, COERCE_FLOAT(a2), 0, 1, 0, 1065353216);
LABEL_8:
  if ( byte_20D32F8 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D32F8) != 0 )
  {
    sub_A728F0(&byte_20D3300);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D32F8);
    __cxa_atexit((void (*)(void *))sub_545B10, &byte_20D3300, &unk_20D1280);
  }
  return sub_A6CC50(&byte_20D3300, 1);
}

// ----------------------------------------------------------------------------
// Function: sub_BFF270  (binary VA: 0xbff270)
// Original: sub_BFF270
// ----------------------------------------------------------------------------
int sub_BFF270()
{
  if ( byte_20D32F8 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D32F8) != 0 )
  {
    sub_A728F0(&byte_20D3300);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D32F8);
    __cxa_atexit((void (*)(void *))sub_545B10, &byte_20D3300, &unk_20D1280);
  }
  return sub_A6CC50(&byte_20D3300, 0);
}

// ----------------------------------------------------------------------------
// Function: sub_BFF300  (binary VA: 0xbff300)
// Original: sub_BFF300
// ----------------------------------------------------------------------------
extern "C" void g4r_bff300(void);
int sub_BFF300(int a1, long double a2)
{
  (void)a2;
  return (int)(uintptr_t)reinterpret_cast<int32_t *(*)(int32_t)>(&g4r_bff300)(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_BFF5C0  (binary VA: 0xbff5c0)
// Original: sub_BFF5C0
// ----------------------------------------------------------------------------
int sub_BFF5C0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int *v1;
  int result;
  int v3;
  int *v4;

  if ( byte_20D5480 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5480) != 0 )
  {
    sub_A6BF60(&dword_20D54A0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5480);
    __cxa_atexit((void (*)(void *))sub_A732E0, &dword_20D54A0, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D54A8 == 0 )
    v1 = (int *)(&dword_20D54A0);
  sub_A6C300(v1, 7, a1);
  sub_A6C300(v1, 8, a1);
  sub_A6C300(v1, 9, a1);
  sub_A6C300(v1, 11, a1);
  sub_A6C300(v1, 14, a1);
  sub_A6C300(v1, 13, a1);
  result = sub_A6C300(v1, 6, a1);
  v3 = *(uint32_t *)(a1 + 24);
  if ( (v3 & 0x8000) == 0 )
  {
    if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
    {
      sub_82DAB0(&dword_20D49A0);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
      __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
    }
    v4 = nullptr;
    if ( byte_20D49A8 == 0 )
      v4 = (int *)(&dword_20D49A0);
    return sub_82D5A0(v4, v3, 1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_BFF790  (binary VA: 0xbff790)
// Original: sub_BFF790
// ----------------------------------------------------------------------------
void sub_BFF790(uint32_t *a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int *v7;
  Elf32_Sym *v8;
  int v9;
  int v10;
  int *v11;
  int *v12;
  int v13;
  int *v14;
  int *v15;
  int *v16;
  char v17;
  int *v18;
  int v19;
  int *v20;
  int v21;
  int v22;
  int v23;
  int v24;
  int v25;
  int v26;
  int v27;

  v1 = a1[1];
  a1[3] = 0;
  a1[4] = 0;
  a1[5] = 0;
  if ( v1 == 0 )
    return;
  v2 = *(uint32_t *)(*(uint32_t *)(v1 + 408) - 12);
  if ( v2 == 0 )
    goto LABEL_3;
  v21 = *(uint32_t *)(v1 + 404);
  if ( v21 == 0 )
    goto LABEL_65;
  v22 = (*(int (**)(uint32_t))(*(uint32_t *)v21 + 28))(*(uint32_t *)(v1 + 404));
  v8 = (Elf32_Sym *)(uintptr_t)0x20004;
  if ( v22 == 11 )
    goto LABEL_32;
  v1 = a1[1];
  if ( v1 == 0 )
    goto LABEL_54;
  v2 = *(uint32_t *)(*(uint32_t *)(v1 + 408) - 12);
  if ( v2 == 0 )
    goto LABEL_3;
  v24 = *(uint32_t *)(v1 + 404);
  if ( v24 == 0 )
  {
LABEL_65:
    v3 = v2;
LABEL_66:
    if ( v2 == 0 )
      goto LABEL_54;
    v23 = *(uint32_t *)(v1 + 404);
    if ( v23 != 0 )
    {
      if ( (*(int (**)(uint32_t))(*(uint32_t *)v23 + 28))(*(uint32_t *)(v1 + 404)) == 8 )
      {
LABEL_74:
        v8 = (Elf32_Sym *)(uintptr_t)0x40004;
        goto LABEL_32;
      }
      v1 = a1[1];
      if ( v1 == 0 )
        goto LABEL_54;
      v2 = *(uint32_t *)(*(uint32_t *)(v1 + 408) - 12);
LABEL_3:
      v3 = v2;
    }
    if ( v2 == 0 || (v4 = *(uint32_t *)(v1 + 404)) == 0 )
    {
LABEL_12:
      if ( v3 != 0 )
      {
        v6 = *(uint32_t *)(v1 + 404);
        if ( v6 != 0 && (*(int (**)(uint32_t))(*(uint32_t *)v6 + 28))(*(uint32_t *)(v1 + 404)) == 12 )
        {
          if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
          {
            sub_82DAB0(&dword_20D49A0);
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
            __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
          }
          v7 = nullptr;
          v8 = (Elf32_Sym *)(uintptr_t)0x4;
          if ( byte_20D49A8 == 0 )
            v7 = (int *)(&dword_20D49A0);
          v9 = *(uint32_t *)(v7[3] + 176);
          if ( v9 == 0 )
            goto LABEL_32;
          v10 = a1[1];
          if ( v10 != 0 )
          {
            v11 = (int *)(*(int (**)(uint32_t))(*(uint32_t *)v10 + 16))(a1[1]);
            if ( v11 != nullptr )
            {
              if ( v11 == (int *)(uintptr_t)(&dword_20D68C4) )
              {
LABEL_77:
                if ( sub_8715E0(v10) == 0 )
                {
                  v8 = (Elf32_Sym *)(uintptr_t)0x20004;
                  v27 = 1065353216;
                  v26 = 0x20000;
LABEL_26:
                  if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
                  {
                    sub_82DAB0(&dword_20D49A0);
                    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
                    __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
                  }
                  v12 = nullptr;
                  if ( byte_20D49A8 == 0 )
                    v12 = (int *)(&dword_20D49A0);
                  v13 = *(uint32_t *)(v12[16] + 4);
                  if ( v13 != 0 )
                    G4_VCALL<void>(v13, 40, "value", v27, v9 + 24, 0);
                  *(uint32_t *)(v9 + 56) |= v26;
                  goto LABEL_32;
                }
              }
              else
              {
                while ( 1 )
                {
                  v11 = (int *)v11[1];
                  if ( v11 == nullptr )
                    break;
                  if ( v11 == (int *)(uintptr_t)(&dword_20D68C4) )
                    goto LABEL_77;
                }
              }
            }
          }
          v8 = (Elf32_Sym *)(uintptr_t)0x40004;
          v27 = 0;
          v26 = 0x40000;
          goto LABEL_26;
        }
      }
      goto LABEL_54;
    }
    if ( (*(int (**)(uint32_t))(*(uint32_t *)v4 + 28))(*(uint32_t *)(v1 + 404)) != 9
      && (*(uint32_t *)(*(uint32_t *)(v1 + 408) - 12) == 0
       || (v5 = *(uint32_t *)(v1 + 404)) == 0
       || (*(int (**)(uint32_t))(*(uint32_t *)v5 + 28))(*(uint32_t *)(v1 + 404)) != 10) )
    {
      v1 = a1[1];
      if ( v1 != 0 )
      {
        v3 = *(uint32_t *)(*(uint32_t *)(v1 + 408) - 12);
        goto LABEL_12;
      }
LABEL_54:
      v8 = (Elf32_Sym *)(uintptr_t)0x4;
      goto LABEL_32;
    }
    goto LABEL_74;
  }
  v25 = (*(int (**)(uint32_t))(*(uint32_t *)v24 + 28))(*(uint32_t *)(v1 + 404));
  v8 = (Elf32_Sym *)(uintptr_t)0x80000;
  if ( v25 != 10 )
  {
    v1 = a1[1];
    if ( v1 == 0 )
      goto LABEL_54;
    v2 = *(uint32_t *)(*(uint32_t *)(v1 + 408) - 12);
    v3 = v2;
    goto LABEL_66;
  }
LABEL_32:
  if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
  {
    sub_82DAB0(&dword_20D49A0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
    __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
  }
  v14 = nullptr;
  if ( byte_20D49A8 == 0 )
    v14 = (int *)(&dword_20D49A0);
  sub_82E090((int)(uintptr_t)(v14), (int)(uintptr_t)(v8));
  if ( byte_20D5480 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5480) != 0 )
  {
    sub_A6BF60(&dword_20D54A0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5480);
    __cxa_atexit((void (*)(void *))sub_A732E0, &dword_20D54A0, &unk_20D1280);
  }
  v15 = nullptr;
  if ( byte_20D54A8 == 0 )
    v15 = (int *)(&dword_20D54A0);
  sub_A6C280(v15, 7, a1);
  sub_A6C280(v15, 8, a1);
  sub_A6C280(v15, 9, a1);
  sub_A6C280(v15, 11, a1);
  sub_A6C280(v15, 14, a1);
  sub_A6C280(v15, 13, a1);
  sub_A6C280(v15, 6, a1);
  if ( byte_20D7750 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D7750) != 0 )
  {
    sub_A726A0(&dword_20D7758);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D7750);
    __cxa_atexit((void (*)(void *))sub_A23BD0, &dword_20D7758, &unk_20D1280);
  }
  v16 = nullptr;
  if ( byte_20D775C == 0 )
    v16 = (int *)(&dword_20D7758);
  sub_A6BEE0(v16, 3);
  if ( byte_20D32F8 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D32F8) != 0 )
  {
    sub_A728F0(&byte_20D3300);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D32F8);
    __cxa_atexit((void (*)(void *))sub_545B10, &byte_20D3300, &unk_20D1280);
  }
  sub_A72E10(&byte_20D3300);
  if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
  {
    sub_82DAB0(&dword_20D49A0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
    __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
  }
  v17 = byte_20D49A8;
  v18 = nullptr;
  if ( byte_20D49A8 == 0 )
    v18 = (int *)(&dword_20D49A0);
  v19 = v18[14];
  a1[6] = v19;
  if ( (v19 & 0x8000) == 0 )
  {
    if ( byte_20D4980 == 0 )
    {
      if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
      {
        sub_82DAB0(&dword_20D49A0);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
        __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
      }
      v17 = byte_20D49A8;
    }
    v20 = nullptr;
    if ( v17 == 0 )
      v20 = (int *)(&dword_20D49A0);
    sub_82D5A0(v20, 0x8000, 1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_BFFE70  (binary VA: 0xbffe70)
// Original: sub_BFFE70
// ----------------------------------------------------------------------------
int sub_BFFE70(int a1)
{
  int *v1;

  if ( byte_20D5480 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5480) != 0 )
  {
    sub_A6BF60((int)(uintptr_t)(&dword_20D54A0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5480);
    __cxa_atexit((void (*)(void *))sub_A732E0, &dword_20D54A0, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D54A8 == 0 )
    v1 = (int *)(&dword_20D54A0);
  sub_A6C300((int)(uintptr_t)(v1), 7, a1);
  sub_A6C300((int)(uintptr_t)(v1), 8, a1);
  sub_A6C300((int)(uintptr_t)(v1), 9, a1);
  sub_A6C300((int)(uintptr_t)(v1), 11, a1);
  sub_A6C300((int)(uintptr_t)(v1), 14, a1);
  sub_A6C300((int)(uintptr_t)(v1), 13, a1);
  return sub_A6C300((int)(uintptr_t)(v1), 6, a1);
}

// ----------------------------------------------------------------------------
// Function: sub_BFFFC0  (binary VA: 0xbfffc0)
// Original: sub_BFFFC0
// ----------------------------------------------------------------------------
int sub_BFFFC0(int a1)
{
  int v1;
  void *v2;

  *(uint8_t *)(a1 + 8) = 0;
  v1 = *(uint32_t *)(a1 + 4);
  if ( v1 != 0 )
    *(uint32_t *)(v1 + 500) = 0;
  if ( byte_20D4E40 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
  {
    sub_9C9CC0((int)(uintptr_t)(&unk_20D4E60));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
    __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
  }
  v2 = nullptr;
  if ( byte_20D4E64 == 0 )
    v2 = &unk_20D4E60;
  return sub_974480((int)(uintptr_t)(v2), 0);
}

// ----------------------------------------------------------------------------
// Function: sub_C00080  (binary VA: 0xc00080)
// Original: sub_C00080
// ----------------------------------------------------------------------------
int * sub_C00080(int a1, int a2)
{
  return (int *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_c00080)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_C00220  (binary VA: 0xc00220)
// Original: sub_C00220
// ----------------------------------------------------------------------------
int sub_C00220(int a1)
{
  int result;
  int v2;
  int v3;

  result = *(uint32_t *)(a1 + 4);
  if ( result != 0 )
  {
    v2 = 0;
    if ( *(int *)(result + 1096) > 0 )
      v2 = **(uint32_t **)(result + 1104);
    result = sub_8F0680();
    v3 = result;
    if ( result == v2 && v2 != 0 )
    {
      result = G4_VCALL<int>(v2, 456);
      if ( result != 0 && (*(uint8_t *)(v2 + 1873) & 8) != 0 )
      {
        G4_VCALL<void>(v2, 572, 0, 0);
        if ( *(uint8_t *)(v2 + 2336) == 0 )
        {
          *(uint32_t *)(v2 + 1872) &= ~1u;
          *(uint32_t *)(v2 + 1876) = *(uint32_t *)(v2 + 1876);
        }
        sub_987540(v3, 0);
        sub_987580(v3, 0);
        sub_9875C0(v3, 0);
        return sub_987600(v3, 0);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C00310  (binary VA: 0xc00310)
// Original: sub_C00310
// ----------------------------------------------------------------------------
int sub_C00310(int a1, int a2)
{
  int v2;

  v2 = sub_8F0680();
  return G4_VCALL<int>(v2, 404, *(uint8_t *)(a2 + 8), *(uint32_t *)(a2 + 12));
}

// ----------------------------------------------------------------------------
// Function: sub_C00360  (binary VA: 0xc00360)
// Original: sub_C00360
// ----------------------------------------------------------------------------
int sub_C00360(int a1, int a2)
{
  int v2;
  int v4;

  if ( *(uint8_t *)(a2 + 8) != 0 )
  {
    v4 = sub_8F0680();
    return G4_VCALL<int>(v4, 396, *(uint32_t *)(a2 + 12));
  }
  else
  {
    v2 = sub_8F0680();
    return G4_VCALL<int>(v2, 400, *(uint32_t *)(a2 + 12));
  }
}

// ----------------------------------------------------------------------------
// Function: sub_C003D0  (binary VA: 0xc003d0)
// Original: sub_C003D0
// ----------------------------------------------------------------------------
int sub_C003D0(int a1, int a2)
{
  int v2;

  v2 = sub_8F0680();
  return G4_VCALL<int>(v2, 404, *(uint8_t *)(a2 + 8), *(uint32_t *)(a2 + 12));
}

// ----------------------------------------------------------------------------
// Function: nullsub_520  (binary VA: 0xc00428)
// Original: nullsub_520
// ----------------------------------------------------------------------------
void nullsub_520()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_C00430  (binary VA: 0xc00430)
// Original: sub_C00430
// ----------------------------------------------------------------------------
void sub_C00430(int a1, int a2)
{
  int v2;
  uint8_t *v3;
  int v4;
  int v5;

  v2 = *(uint32_t *)(a2 + 8);
  if ( v2 == 1 )
    goto LABEL_7;
  if ( v2 <= 1 )
  {
    if ( v2 != 0 )
      return;
    v3 = (uint8_t *)sub_8F0680();
    sub_8F4C10(v3);
LABEL_7:
    v4 = sub_8F0680();
    sub_90E4D0(v4);
    return;
  }
  if ( v2 <= 3 )
  {
    v5 = sub_8F0680();
    sub_90E610(v5);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_C004A0  (binary VA: 0xc004a0)
// Original: sub_C004A0
// ----------------------------------------------------------------------------
int sub_C004A0(int a1, int a2)
{
  int result;
  int v3;

  result = a2;
  if ( *(uint32_t *)(a2 + 8) == 2 )
  {
    v3 = sub_8F0680();
    return G4_VCALL<int>(v3, 668, 1, 0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C00500  (binary VA: 0xc00500)
// Original: sub_C00500
// ----------------------------------------------------------------------------
int sub_C00500(int a1, int a2, char a3)
{
  int v3;
  int result;
  int v5;
  int v6;

  v3 = sub_8F0680();
  result = G4_VCALL<int>(v3, 456);
  if ( *(uint32_t *)(a2 + 8) == 1 )
  {
    result = sub_5B5320(result);
    if ( (uint8_t)result != 0 )
    {
      v5 = sub_8F0680();
      v6 = -1082130432;
      if ( a3 != 0 )
        v6 = 1065353216;
      return G4_VCALL<int>(v5, 408, v6);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C00590  (binary VA: 0xc00590)
// Original: sub_C00590
// ----------------------------------------------------------------------------
int * sub_C00590(int a1, int a2, long double a3, int a4, int a5)
{
  int *result;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;

  switch ( *(uint32_t *)(a5 + 12) )
  {
    case 0:
      result = *(int **)(a5 + 8);
      if ( result == (int *)((char *)&dword_0 + 1) )
        goto LABEL_38;
      if ( (int)(uintptr_t)(result) <= 1 )
      {
        if ( result == nullptr )
        {
          v14 = sub_8F0680(a2);
          sub_8F4C10(v14);
LABEL_38:
          v15 = sub_8F0680(a2);
          return (sub_90E4D0(v15), (int *)0);
        }
      }
      else if ( (int)(uintptr_t)(result) <= 3 )
      {
        v10 = sub_8F0680(a2);
        return (int *)sub_90E610(v10);
      }
      return result;
    case 1:
    case 2:
    case 4:
    case 8:
    case 9:
    case 0xA:
    case 0xB:
    case 0xC:
      return result;
    case 3:
      if ( *(uint32_t *)(a5 + 8) == 2 )
      {
        v11 = sub_8F0680(a2);
        return (int *)G4_VCALL<int>(v11, 668, 1, 0);
      }
      return result;
    case 5:
      if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
      {
        sub_82DAB0(&dword_20D49A0);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
        __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
      }
      result = nullptr;
      if ( byte_20D49A8 == 0 )
        result = (int *)(&dword_20D49A0);
      if ( *((uint8_t *)result + 72) == 0 )
      {
        v12 = sub_8F0680(a2);
        return (int *)G4_VCALL<int>(v12, 396, 1065353216);
      }
      return result;
    case 6:
      if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
      {
        sub_82DAB0(&dword_20D49A0);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
        __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
      }
      result = nullptr;
      if ( byte_20D49A8 == 0 )
        result = (int *)(&dword_20D49A0);
      if ( *((uint8_t *)result + 72) == 0 )
      {
        v13 = sub_8F0680(a2);
        return (int *)G4_VCALL<int>(v13, 400, 1065353216);
      }
      return result;
    case 7:
      result = (int *)(&dword_0 + 1);
      if ( *(uint32_t *)(a5 + 8) == 2 )
        return (int *)sub_BFF300((int)(uintptr_t)(result), a3);
      return result;
    case 0xD:
      if ( *(uint32_t *)(a5 + 8) == 2 )
      {
        result = nullptr;
        return (int *)sub_BFF300((int)(uintptr_t)(result), a3);
      }
      return result;
    case 0xE:
      if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
      {
        sub_82DAB0(&dword_20D49A0);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
        __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
      }
      result = nullptr;
      if ( byte_20D49A8 == 0 )
        result = (int *)(&dword_20D49A0);
      if ( *((uint8_t *)result + 72) == 0 )
        return (int *)sub_C00500(a4, a5, 1);
      return result;
    case 0xF:
      if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
      {
        sub_82DAB0(&dword_20D49A0);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
        __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
      }
      result = nullptr;
      if ( byte_20D49A8 == 0 )
        result = (int *)(&dword_20D49A0);
      if ( *((uint8_t *)result + 72) == 0 )
      {
        v7 = sub_8F0680(a2);
        result = (int *)G4_VCALL<int>(v7, 456);
        if ( *(uint32_t *)(a5 + 8) == 1 )
        {
          result = (int *)sub_5B5320(result);
          if ( (uint8_t)(uintptr_t)(result) != 0 )
          {
            v9 = sub_8F0680(v8);
            return (int *)G4_VCALL<int>(v9, 408, -1082130432);
          }
        }
      }
      return result;
    default:
      return (int *)a1;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_C00920  (binary VA: 0xc00920)
// Original: sub_C00920
// ----------------------------------------------------------------------------
int * sub_C00920(long double a1, int a2, int a3)
{
  return (int *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_c00920)((uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_C00AA0  (binary VA: 0xc00aa0)
// Original: FlyingControlHandler::~FlyingControlHandler() [D0]
// ----------------------------------------------------------------------------
void sub_C00AA0(uint32_t *a1)
{
  auto *self = reinterpret_cast<FlyingControlHandler *>(a1);
  self->FlyingControlHandler::~FlyingControlHandler();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_C00C10  (binary VA: 0xc00c10)
// Original: sub_C00C10
// ----------------------------------------------------------------------------
void sub_C00C10(const void *a1_ptr, const void *a2_ptr)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int a2 = (int)(uintptr_t)a2_ptr;
  int v2;
  int v3;
  int v4;
  char *v5;
  int v6;
  int v7[4];

  v2 = 0;
  v3 = *(uint32_t *)(a1 + 4);
  if ( a2 != 0 )
    v2 = a2 + 12;
  if ( v3 != 0 )
    sub_5459F0(a1 + 4, v3 + 16);
  if ( v2 != 0 )
  {
    v4 = 0;
    *(uint32_t *)(a1 + 4) = v2 - 12;
    v7[0] = a1 + 4;
    if ( v2 != 12 )
      v4 = v2;
    v5 = *(char **)(v4 + 8);
    if ( v5 == *(char **)(v4 + 12) )
    {
      g4_std::vector_Gangstar_Handleable_a745f6::M_insert_aux(v4 + 4, v5, v7);
    }
    else
    {
      v6 = 0;
      if ( v5 != nullptr )
      {
        *(uint32_t *)v5 = a1 + 4;
        v6 = *(uint32_t *)(v4 + 8);
      }
      *(uint32_t *)(v4 + 8) = v6 + 4;
    }
  }
  else
  {
    *(uint32_t *)(a1 + 4) = 0;
  }
}



// ============================================================================
// Address:   0xc00ce0 (size: 357 bytes)
// Symbol:    sub_C00CE0
// Demangled: FlyingControlHandler::~FlyingControlHandler()
// ============================================================================
int (**sub_C00CE0(uint32_t *a1))(int)
{
  auto *self = reinterpret_cast<FlyingControlHandler *>(a1);
  self->FlyingControlHandler::~FlyingControlHandler();
  return reinterpret_cast<int (**)(int)>(*reinterpret_cast<uintptr_t *>(self));
}
// ----------------------------------------------------------------------------
// Function: sub_C00E50  (binary VA: 0xc00e50)
// Original: FlyingControlHandler::FlyingControlHandler()
// ----------------------------------------------------------------------------
void *sub_C00E50(void *a1)
{
  new (a1) FlyingControlHandler();
  return a1;
}



// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_20670C8, _ZTV21DrivingControlHandler, 8); // [ZTV] 0x20670c8
G4_BIND_VTABLE(off_2067148, _ZTV20OnFootControlHandler, 8); // [ZTV] 0x2067148
G4_BIND_VTABLE(off_2067188, _ZTV20SniperControlHandler, 8); // [ZTV] 0x2067188
G4_BIND_VTABLE(off_20671C8, _ZTV20TurretControlHandler, 8); // [ZTV] 0x20671c8
G4_BIND_VTABLE(off_206B408, _ZTV20FlyingControlHandler, 8); // [ZTV] 0x206b408
// Bound 5 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
