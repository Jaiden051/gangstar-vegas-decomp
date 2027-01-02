#include "Core/Utils/DecompTypes.h"
#include "Game/Character/WantedLevelManager.h"
#include "Game/Character/Character.h"

#include <new>

namespace {

static void DestroyWantedLevelManagerAtExit(void *p)
{
    static_cast<WantedLevelManager *>(p)->~WantedLevelManager();
}

} // namespace

void WantedLevelManager::VerifyLayout()
{
    static_assert(sizeof(WantedLevelManager) == 0x70, "WantedLevelManager size mismatch");
    static_assert(alignof(WantedLevelManager) == 4, "WantedLevelManager align mismatch");
    static_assert(offsetof(WantedLevelManager, m_currentStarLevel) == 0x0c, "WantedLevelManager::m_currentStarLevel");
    static_assert(offsetof(WantedLevelManager, m_wantedPoints) == 0x10, "WantedLevelManager::m_wantedPoints");
    static_assert(offsetof(WantedLevelManager, m_activePursuerCount) == 0x1c, "WantedLevelManager::m_activePursuerCount");
    static_assert(offsetof(WantedLevelManager, m_escalationTimerMs) == 0x20, "WantedLevelManager::m_escalationTimerMs");
    static_assert(offsetof(WantedLevelManager, m_timeScale) == 0x24, "WantedLevelManager::m_timeScale");
    static_assert(offsetof(WantedLevelManager, m_crimeHeat) == 0x2c, "WantedLevelManager::m_crimeHeat");
    static_assert(offsetof(WantedLevelManager, m_cooldownTimer) == 0x34, "WantedLevelManager::m_cooldownTimer");
    static_assert(offsetof(WantedLevelManager, m_decayTimeoutMs) == 0x38, "WantedLevelManager::m_decayTimeoutMs");
    static_assert(offsetof(WantedLevelManager, m_decayTimerMs) == 0x3c, "WantedLevelManager::m_decayTimerMs");
    static_assert(offsetof(WantedLevelManager, m_evasionTimerMs) == 0x40, "WantedLevelManager::m_evasionTimerMs");
    static_assert(offsetof(WantedLevelManager, m_flag44) == 0x44, "WantedLevelManager::m_flag44");
    static_assert(offsetof(WantedLevelManager, m_isEvading) == 0x45, "WantedLevelManager::m_isEvading");
    static_assert(offsetof(WantedLevelManager, m_isCoolingDown) == 0x46, "WantedLevelManager::m_isCoolingDown");
    static_assert(offsetof(WantedLevelManager, m_needsAnchorPos) == 0x47, "WantedLevelManager::m_needsAnchorPos");
    static_assert(offsetof(WantedLevelManager, m_hasActiveAlert) == 0x48, "WantedLevelManager::m_hasActiveAlert");
    static_assert(offsetof(WantedLevelManager, m_policeConnectionsMod) == 0x4c, "WantedLevelManager::m_policeConnectionsMod");
    static_assert(offsetof(WantedLevelManager, m_lastKnownPlayerPos) == 0x50, "WantedLevelManager::m_lastKnownPlayerPos");
    static_assert(offsetof(WantedLevelManager, m_field5C) == 0x5c, "WantedLevelManager::m_field5C");
}

// Binary VA: 0x968680
WantedLevelManager::WantedLevelManager()
    : glf::Singleton<WantedLevelManager>()
    , IUpdatable()
    , m_currentStarLevel(0)
    , m_wantedPoints{0, 0}
    , m_field18(0)
    , m_activePursuerCount(0)
    , m_escalationTimerMs(0)
    , m_timeScale(1.0f)
    , m_field28(0)
    , m_crimeHeat(0)
    , m_field30(0)
    , m_cooldownTimer(-1)
    , m_decayTimeoutMs(30000.0f)
    , m_decayTimerMs(0.0f)
    , m_evasionTimerMs(0.0f)
    , m_flag44(false)
    , m_isEvading(false)
    , m_isCoolingDown(false)
    , m_needsAnchorPos(false)
    , m_hasActiveAlert(false)
    , m_flag49(false)
    , m_policeConnectionsMod(1.0f)
    , m_lastKnownPlayerPos{0.0f, 0.0f, 0.0f}
    , m_field5C{0, 0, 0, 0, 0}
{
    sub_BDECE0(reinterpret_cast<uint32_t *>(&m_wantedPoints), 0);

    if (byte_20D4D00 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4D00)) != 0)
    {
        sub_8155A0(&unk_20D4D20);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4D00));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_7F9D00), &unk_20D4D20, &unk_20D1280);
    }
    void *tweakMgr = (byte_20D4D24 == 0) ? static_cast<void *>(&unk_20D4D20) : nullptr;
    m_policeConnectionsMod = static_cast<float>(sub_8182E0(
        tweakMgr,
        const_cast<char *>("Wanted_PoliceConnections"),
        0));
}

// Binary VA: 0x964d30 (D1) / 0x9657b0 (D0), thunks -8: 0x964d20 / 0x9657a0
WantedLevelManager::~WantedLevelManager()
{
}

// Binary VA: 0x972300, thunk -8: 0x9722f0
void WantedLevelManager::update(int dt)
{
    sub_972300(this, dt);
}

WantedLevelManager *WantedLevelManager::GetInstance()
{
    if (byte_20D3BA0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D3BA0)) != 0)
    {
        new (&dword_20D3BC0) WantedLevelManager();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D3BA0));
        __cxa_atexit(&DestroyWantedLevelManagerAtExit, &dword_20D3BC0, &unk_20D1280);
    }
    return (byte_20D3BC4 == 0) ? reinterpret_cast<WantedLevelManager *>(&dword_20D3BC0) : nullptr;
}

// ----------------------------------------------------------------------------
// Function: sub_964D20  (binary VA: 0x964d20)
// Original: sub_964D20
// ----------------------------------------------------------------------------
int sub_964D20(int a1)
{
  return sub_964D30(a1 - 8);
}

// ----------------------------------------------------------------------------
// Function: sub_964D30  (binary VA: 0x964d30)
// Original: sub_964D30
// ----------------------------------------------------------------------------
int sub_964D30(int a1)
{
  reinterpret_cast<WantedLevelManager *>(static_cast<uintptr_t>(a1))->WantedLevelManager::~WantedLevelManager();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_9657A0  (binary VA: 0x9657a0)
// Original: sub_9657A0
// ----------------------------------------------------------------------------
int sub_9657A0(int a1)
{
  { sub_9657B0((void *)(a1 - 8)); return 0; }
}

// ----------------------------------------------------------------------------
// Function: sub_9657B0  (binary VA: 0x9657b0)
// Original: sub_9657B0
// ----------------------------------------------------------------------------
void sub_9657B0(uint32_t *a1)
{
  auto *self = reinterpret_cast<WantedLevelManager *>(a1);
  self->WantedLevelManager::~WantedLevelManager();
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: sub_968680  (binary VA: 0x968680)
// Original: sub_968680
// ----------------------------------------------------------------------------
void sub_968680()
{
  new (reinterpret_cast<WantedLevelManager *>(&dword_20D3BC0)) WantedLevelManager();
}

// ----------------------------------------------------------------------------
// Function: sub_971D40  (binary VA: 0x971d40)
// Original: sub_971D40
// ----------------------------------------------------------------------------
void sub_971D40(int a1)
{
  bool v1;
  void *v2;

  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2066928);
  *(uint32_t *)(a1 + 8) = ((uint32_t)(uintptr_t)&off_206693C);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  sub_BDECE0(a1 + 16, 0);
  v1 = byte_20D4D00 == 0;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint32_t *)(a1 + 32) = 0;
  *(uint32_t *)(a1 + 36) = 1065353216;
  *(uint32_t *)(a1 + 40) = 0;
  *(uint32_t *)(a1 + 44) = 0;
  *(uint32_t *)(a1 + 48) = 0;
  *(uint32_t *)(a1 + 52) = -1;
  *(uint32_t *)(a1 + 56) = 1189765120;
  *(uint32_t *)(a1 + 60) = 0;
  *(uint32_t *)(a1 + 64) = 0;
  *(uint8_t *)(a1 + 68) = 0;
  *(uint8_t *)(a1 + 69) = 0;
  *(uint8_t *)(a1 + 70) = 0;
  *(uint8_t *)(a1 + 71) = 0;
  *(uint8_t *)(a1 + 72) = 0;
  *(uint8_t *)(a1 + 73) = 0;
  *(uint32_t *)(a1 + 76) = 1065353216;
  *(uint32_t *)(a1 + 80) = 0;
  *(uint32_t *)(a1 + 84) = 0;
  *(uint32_t *)(a1 + 88) = 0;
  *(uint32_t *)(a1 + 92) = 0;
  *(uint32_t *)(a1 + 96) = 0;
  *(uint32_t *)(a1 + 100) = 0;
  *(uint32_t *)(a1 + 104) = 0;
  *(uint32_t *)(a1 + 108) = 0;
  if ( v1 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4D00) != 0 )
  {
    sub_8155A0(&unk_20D4D20);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4D00);
    __cxa_atexit((void (*)(void *))sub_7F9D00, &unk_20D4D20, &unk_20D1280);
  }
  v2 = nullptr;
  if ( byte_20D4D24 == 0 )
    v2 = &unk_20D4D20;
  *(float *)(a1 + 76) = sub_8182E0((int)(uintptr_t)(v2), "Wanted_PoliceConnections", 0);
}

// ----------------------------------------------------------------------------
// Function: sub_971EE0  (binary VA: 0x971ee0)
// Original: sub_971EE0
// ----------------------------------------------------------------------------
bool sub_971EE0(int a1, int a2)
{
  bool result;

  result = false;
  if ( a2 >= 0 )
    return a2 < (unsigned int)dword_20D94A0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_971F10  (binary VA: 0x971f10)
// Original: sub_971F10
// ----------------------------------------------------------------------------
bool sub_971F10(int a1, int a2)
{
  return a2 == dword_20D94A0 - 1;
}

// ----------------------------------------------------------------------------
// Function: sub_971F30  (binary VA: 0x971f30)
// Original: sub_971F30
// ----------------------------------------------------------------------------
int sub_971F30(int a1)
{
  int v1;
  int result;

  v1 = sub_BDEDA0(a1 + 16);
  result = 0;
  if ( v1 >= 0 && v1 < (unsigned int)dword_20D94A0 )
    return sub_BDEDA0(a1 + 16);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_971F80  (binary VA: 0x971f80)
// Original: sub_971F80
// ----------------------------------------------------------------------------
char sub_971F80(uint32_t *a1, int a2)
{
  int v2;
  int v3;
  int v4;
  bool v5;
  int *v6;
  uint32_t *v7;
  unsigned int v8;
  uint32_t *v9;
  bool v10;
  unsigned int v11;
  int v12;
  int v13;
  int v14;
  void *obj;
  int v17;
  uint32_t v18[6];

  v17 = 0;
  if ( a2 >= 0 && a2 < (unsigned int)dword_20D94A0 )
    v17 = *(uint32_t *)(dword_20D9490 + 60 * a2 + 8);
  v2 = sub_BDEDA0(a1 + 4);
  if ( v2 >= 0 && v2 < (unsigned int)dword_20D94A0 )
  {
    if ( a2 > (int32_t)(sub_BDEDA0(a1 + 4)) )
    {
LABEL_7:
      v3 = v17;
      if ( (int32_t)a1[11] >= v17 )
        goto LABEL_8;
LABEL_35:
      a1[11] = v3;
      goto LABEL_8;
    }
  }
  else if ( a2 > 0 )
  {
    goto LABEL_7;
  }
  v12 = sub_BDEDA0(a1 + 4);
  v13 = 0;
  if ( v12 >= 0 && v12 < (unsigned int)dword_20D94A0 )
    v13 = sub_BDEDA0(a1 + 4);
  if ( a2 < v13 )
  {
    v3 = v17;
    if ( (int32_t)a1[11] > v17 )
      goto LABEL_35;
  }
LABEL_8:
  v4 = a1[3];
  if ( v4 >= 0 && v4 < (unsigned int)dword_20D94A0 )
  {
    if ( a2 > 0 && v4 == 0 )
    {
      obj = (void *)sub_8F0680();
      (*(void (**)(uint32_t *, uint32_t))(*(uint32_t *)obj + 52))(v18, (uint32_t)(uintptr_t)(obj));
      a1[20] = v18[0];
      a1[21] = v18[1];
      a1[22] = v18[2];
      v4 = a1[3];
    }
    if ( a2 != v4 )
    {
      sub_BDEE30(a1 + 4, a2);
      v5 = byte_20D4980 == 0;
      a1[3] = a2;
      a1[8] = 0;
      if ( v5 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
      {
        sub_82DAB0((int)(uintptr_t)(&dword_20D49A0));
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
        __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
      }
      v6 = nullptr;
      if ( byte_20D49A8 == 0 )
        v6 = (int *)(&dword_20D49A0);
      sub_82A560((int)(uintptr_t)(v6), 37);
      if ( a2 == dword_20D94A0 - 1 )
      {
        v14 = sub_8F0680();
        sub_8F3C20(v14, 116, 1);
      }
      if ( byte_20D2450 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2450) != 0 )
      {
        sub_557B70((int)(uintptr_t)(&unk_20D2460));
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2450);
        __cxa_atexit((void (*)(void *))sub_550A70, &unk_20D2460, &unk_20D1280);
      }
      v7 = nullptr;
      if ( byte_20D2464 == 0 )
        v7 = (uint32_t *)(&unk_20D2460);
      v4 = sub_557AC0(1);
      if ( (uint8_t)v4 != 0 && v7[42] != 0 )
      {
        v8 = a1[3];
        if ( byte_20D2450 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2450) != 0 )
        {
          sub_557B70((int)(uintptr_t)(&unk_20D2460));
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2450);
          __cxa_atexit((void (*)(void *))sub_550A70, &unk_20D2460, &unk_20D1280);
        }
        v9 = nullptr;
        if ( byte_20D2464 == 0 )
          v9 = (uint32_t *)(&unk_20D2460);
        v10 = sub_557AC0(1);
        v11 = 0;
        if ( v10 )
          v11 = v9[42];
        v4 = sub_515770(__SPAIR64__(v8, v11), 0);
      }
    }
  }
  return v4;
}

// ----------------------------------------------------------------------------
// Function: sub_9722F0  (binary VA: 0x9722f0)
// Original: sub_9722F0
// ----------------------------------------------------------------------------
int sub_9722F0(int a1, int a2)
{
  return sub_972300((const void *)(uintptr_t)(a1 - 8), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_972300  (binary VA: 0x972300)
// Original: sub_972300
// ----------------------------------------------------------------------------
char sub_972300(const void *a1_ptr, int a2)
{
  auto *mgr = const_cast<WantedLevelManager *>(reinterpret_cast<const WantedLevelManager *>(a1_ptr));
  const int dt = a2;

  int ret = 0;
  int32_t cooldown = mgr->m_cooldownTimer;
  if ( cooldown > 0 )
  {
    ret = cooldown - dt;
    mgr->m_cooldownTimer = ret;
    if ( ret > 0 )
      return static_cast<char>(ret);
    mgr->m_isCoolingDown = false;
  }

  if ( mgr->m_needsAnchorPos )
  {
    auto *player = reinterpret_cast<Character *>(static_cast<uintptr_t>(sub_8F0680()));
    const G4Vec3f anchorPos = player->GetPosition();
    mgr->m_needsAnchorPos = false;
    mgr->m_lastKnownPlayerPos = anchorPos;
  }

  auto *player = reinterpret_cast<Character *>(static_cast<uintptr_t>(sub_8F0680()));
  const G4Vec3f playerPos = player->GetPosition();
  const int wantedTable = dword_20D9490;
  const float dy = playerPos.y - mgr->m_lastKnownPlayerPos.y;
  const float dx = playerPos.x - mgr->m_lastKnownPlayerPos.x;
  const float dz = playerPos.z - mgr->m_lastKnownPlayerPos.z;
  const float distFromAnchor = fsqrt((dy * dy + dx * dx) + dz * dz);

  ret = sub_BDEDA0(&mgr->m_wantedPoints);
  int tableEntryOffset = 0;
  if ( ret >= 0 && static_cast<unsigned int>(ret) < static_cast<unsigned int>(dword_20D94A0) )
  {
    ret = sub_BDEDA0(&mgr->m_wantedPoints);
    tableEntryOffset = 60 * ret;
  }

  int32_t starLevel = 0;
  if ( static_cast<float>(*reinterpret_cast<const int *>(wantedTable + tableEntryOffset + 12)) * 100.0f >= distFromAnchor )
  {
    mgr->m_isEvading = false;
    mgr->m_decayTimerMs = 0.0f;
    mgr->m_evasionTimerMs = 0.0f;
    starLevel = mgr->m_currentStarLevel;
    goto LABEL_12;
  }

  if ( mgr->m_isCoolingDown )
    return static_cast<char>(ret);

  starLevel = mgr->m_currentStarLevel;
  if ( starLevel > 0 )
  {
    if ( !mgr->m_isEvading )
    {
      if ( mgr->m_activePursuerCount == 0 )
      {
        mgr->m_isEvading = true;
        mgr->m_evasionTimerMs = 0.0f;
        goto LABEL_13;
      }
      goto LABEL_21;
    }
    const float evasionTimer = mgr->m_evasionTimerMs;
    float evasionDuration = 0.0f;
    if ( static_cast<unsigned int>(starLevel) < static_cast<unsigned int>(dword_20D94A0) )
      evasionDuration = static_cast<float>(static_cast<int>(static_cast<float>(*reinterpret_cast<const int *>(dword_20D9490 + 60 * starLevel + 24)) * mgr->m_policeConnectionsMod));
    if ( evasionTimer >= evasionDuration )
      goto LABEL_EVADED;
    mgr->m_evasionTimerMs = static_cast<float>(dt) * mgr->m_timeScale + evasionTimer;
    goto LABEL_12;
  }

  if ( !mgr->m_isEvading )
  {
LABEL_21:
    const float decayTimer = mgr->m_decayTimerMs;
    if ( decayTimer >= mgr->m_decayTimeoutMs )
    {
      mgr->m_crimeHeat = 0;
      sub_971F80(reinterpret_cast<uint32_t *>(mgr), 0);
      mgr->m_decayTimerMs = 0.0f;
      starLevel = mgr->m_currentStarLevel;
    }
    else
    {
      mgr->m_decayTimerMs = static_cast<float>(dt) * mgr->m_timeScale + decayTimer;
    }
    goto LABEL_12;
  }

  {
    const float evasionTimer = mgr->m_evasionTimerMs;
    float evasionDuration = 0.0f;
    if ( starLevel >= 0 && static_cast<unsigned int>(starLevel) < static_cast<unsigned int>(dword_20D94A0) )
      evasionDuration = static_cast<float>(static_cast<int>(static_cast<float>(*reinterpret_cast<const int *>(dword_20D9490 + 60 * starLevel + 24)) * mgr->m_policeConnectionsMod));
    if ( evasionTimer < evasionDuration )
    {
      mgr->m_evasionTimerMs = static_cast<float>(dt) * mgr->m_timeScale + evasionTimer;
      goto LABEL_12;
    }
  }

LABEL_EVADED:
  {
    const int pointsLevel = sub_BDEDA0(&mgr->m_wantedPoints);
    if ( pointsLevel >= 0 && static_cast<unsigned int>(pointsLevel) < static_cast<unsigned int>(dword_20D94A0) )
    {
      const int curPointsLevel = sub_BDEDA0(&mgr->m_wantedPoints);
      if ( curPointsLevel > 0 && static_cast<unsigned int>(curPointsLevel) < static_cast<unsigned int>(dword_20D94A0) )
      {
        const int evadeStatId = *reinterpret_cast<const int *>(dword_20D9490 + 60 * curPointsLevel + 56);
        const int playerAddr = sub_8F0680();
        sub_8F3C20(playerAddr, evadeStatId, 1);
      }
    }
    mgr->m_crimeHeat = 0;
    sub_971F80(reinterpret_cast<uint32_t *>(mgr), 0);
    mgr->m_isEvading = false;
    mgr->m_hasActiveAlert = false;
    mgr->m_evasionTimerMs = 0.0f;
    starLevel = mgr->m_currentStarLevel;
  }

LABEL_12:
  int escalationTimer;
  if ( starLevel <= 0 )
  {
LABEL_23:
    mgr->m_escalationTimerMs = 0;
    escalationTimer = 0;
    goto LABEL_14;
  }
LABEL_13:
  escalationTimer = static_cast<int>(static_cast<float>(dt) * mgr->m_timeScale + static_cast<float>(mgr->m_escalationTimerMs));
  mgr->m_escalationTimerMs = escalationTimer;
  if ( escalationTimer < 0 )
    goto LABEL_23;
LABEL_14:
  ret = *reinterpret_cast<const int *>(dword_20D9490 + 60 * starLevel + 20);
  if ( ret != 0 && escalationTimer >= ret )
    ret = sub_971F80(reinterpret_cast<uint32_t *>(mgr), starLevel + 1);
  return static_cast<char>(ret);
}

// ----------------------------------------------------------------------------
// Function: sub_972630  (binary VA: 0x972630)
// Original: sub_972630
// ----------------------------------------------------------------------------
char sub_972630(uint32_t *a1, int a2)
{
  char result;
  int v3;

  result = a2;
  if ( a2 >= 0 && a2 < (unsigned int)dword_20D94A0 )
  {
    v3 = *(uint32_t *)(dword_20D9490 + 60 * a2 + 8);
    *((uint8_t *)a1 + 69) = 0;
    a1[11] = v3;
    return sub_971F80(a1, a2);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9726A0  (binary VA: 0x9726a0)
// Original: sub_9726A0
// ----------------------------------------------------------------------------
int sub_9726A0(int a1, int a2)
{
  int result;
  unsigned int v3;
  int v4;
  float v5; // xmm1_4
  float v6; // xmm2_4

  result = *(uint32_t *)(a1 + 12);
  v3 = result - a2;
  if ( result - a2 >= 0 && v3 < dword_20D94A0 )
  {
    if ( result < 0 )
    {
      v4 = dword_20D9490;
      v5 = 0.0;
    }
    else
    {
      v4 = dword_20D9490;
      if ( dword_20D94A0 > (unsigned int)result )
        v5 = (float)(int)(float)((float)*(int *)(dword_20D9490 + 60 * result + 24) * *(float *)(a1 + 76));
      else
        v5 = 0.0;
    }
    *(uint32_t *)(a1 + 44) = *(uint32_t *)(v4 + 60 * v3 + 8);
    sub_971F80((uint32_t *)a1, v3);
    result = *(uint32_t *)(a1 + 12);
    v6 = 0.0;
    if ( result >= 0 && result < (unsigned int)dword_20D94A0 )
    {
      result = (int)(float)((float)*(int *)(dword_20D9490 + 60 * result + 24) * *(float *)(a1 + 76));
      v6 = (float)result;
    }
    *(float *)(a1 + 64) = *(float *)(a1 + 64) - fmaxf(v5 - v6, 0.0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9727C0  (binary VA: 0x9727c0)
// Original: sub_9727C0
// ----------------------------------------------------------------------------
char sub_9727C0(int a1)
{
  char result;

  *(uint8_t *)(a1 + 70) = 0;
  result = sub_971F80((uint32_t *)a1, 0);
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint32_t *)(a1 + 32) = 0;
  *(uint32_t *)(a1 + 44) = 0;
  *(uint8_t *)(a1 + 72) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_972810  (binary VA: 0x972810)
// Original: sub_972810
// ----------------------------------------------------------------------------
char sub_972810(uint32_t *a1)
{
  int v1;
  unsigned int v2;
  int *i;
  int v4;

  v1 = a1[12];
  a1[11] = v1;
  if ( v1 <= 0 )
    sub_971F80(a1, 0);
  v2 = dword_20D94A0 - 1;
  if ( (int32_t)(dword_20D94A0 - 1) >= 0 )
  {
    for ( i = (int *)(dword_20D9490 + 60 * dword_20D94A0 - 52); ; i -= 15 )
    {
      v4 = 0;
      if ( dword_20D94A0 > v2 )
        v4 = *i;
      if ( (int32_t)a1[11] >= v4 )
        break;
      if ( (--v2 & 0x80000000) != 0 )
        return v2;
    }
    v2 = sub_971F80(a1, v2);
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_9728A0  (binary VA: 0x9728a0)
// Original: sub_9728A0
// ----------------------------------------------------------------------------
char sub_9728A0(uint32_t *a1)
{
  unsigned int v1;
  int *i;
  int v3;

  if ( (int)a1[11] <= 0 )
    sub_971F80(a1, 0);
  v1 = dword_20D94A0 - 1;
  if ( (int32_t)(dword_20D94A0 - 1) >= 0 )
  {
    for ( i = (int *)(dword_20D9490 + 60 * dword_20D94A0 - 52); ; i -= 15 )
    {
      v3 = 0;
      if ( dword_20D94A0 > v1 )
        v3 = *i;
      if ( (int32_t)a1[11] >= v3 )
        break;
      if ( (--v1 & 0x80000000) != 0 )
        return v1;
    }
    v1 = sub_971F80(a1, v1);
  }
  return v1;
}

// ----------------------------------------------------------------------------
// Function: sub_972930  (binary VA: 0x972930)
// Original: sub_972930
// ----------------------------------------------------------------------------
int sub_972930(int a1, int a2, int a3)
{
  int result;
  int v4;

  result = a2;
  if ( a2 >= 0 && a2 < (unsigned int)dword_20D94A0 )
  {
    *(uint32_t *)(a1 + 24) = *(uint32_t *)(a1 + 12);
    v4 = *(uint32_t *)(dword_20D9490 + 60 * a2 + 8);
    *(uint8_t *)(a1 + 69) = 0;
    *(uint32_t *)(a1 + 44) = v4;
    sub_971F80((uint32_t *)a1, a2);
    *(uint8_t *)(a1 + 70) = 1;
    *(uint32_t *)(a1 + 52) = a3;
    return a3;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9729A0  (binary VA: 0x9729a0)
// Original: sub_9729A0
// ----------------------------------------------------------------------------
int sub_9729A0(int a1)
{
  *(uint8_t *)(a1 + 70) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_9729B0  (binary VA: 0x9729b0)
// Original: sub_9729B0
// ----------------------------------------------------------------------------
int sub_9729B0(int a1, int a2)
{
  int result;

  result = 1;
  if ( *(uint8_t *)(a1 + 73) == 0 )
    return sub_C16830(a2) ^ 1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_972A00  (binary VA: 0x972a00)
// Original: sub_972A00
// ----------------------------------------------------------------------------
int sub_972A00(int a1)
{
  int v1;
  int v2;
  unsigned int v3;
  int result;

  v1 = sub_BDEDA0(a1 + 16);
  if ( v1 < 0 )
  {
    v2 = 0;
    result = 0;
    if ( dword_20D94A0 != 0 )
      return (int)(float)((float)*(int *)(dword_20D9490 + 60 * v2 + 24) * *(float *)(a1 + 76));
  }
  else
  {
    v2 = 0;
    v3 = dword_20D94A0;
    if ( v1 < (unsigned int)dword_20D94A0 )
    {
      v2 = sub_BDEDA0(a1 + 16);
      result = 0;
      if ( v2 < 0 )
        return result;
      v3 = dword_20D94A0;
    }
    result = 0;
    if ( v2 < v3 )
      return (int)(float)((float)*(int *)(dword_20D9490 + 60 * v2 + 24) * *(float *)(a1 + 76));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_972AB0  (binary VA: 0x972ab0)
// Original: sub_972AB0
// ----------------------------------------------------------------------------
bool sub_972AB0(int a1)
{
  int v1;
  int v2;
  unsigned int v3;
  bool result;

  v1 = sub_BDEDA0(a1 + 16);
  if ( v1 < 0 )
  {
    result = false;
    if ( dword_20D94A0 != 0 )
      return (int)*(float *)(a1 + 64) > 0;
  }
  else
  {
    v2 = 0;
    v3 = dword_20D94A0;
    if ( v1 < (unsigned int)dword_20D94A0 )
    {
      v2 = sub_BDEDA0(a1 + 16);
      result = false;
      if ( v2 < 0 )
        return result;
      v3 = dword_20D94A0;
    }
    result = false;
    if ( v2 < v3 )
      return (int)*(float *)(a1 + 64) > 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_972B50  (binary VA: 0x972b50)
// Original: sub_972B50
// ----------------------------------------------------------------------------
int sub_972B50(int a1, int a2)
{
  int result;

  result = 0;
  if ( a2 >= 0 && a2 < (unsigned int)dword_20D94A0 )
    return (int)(float)((float)*(int *)(dword_20D9490 + 60 * a2 + 24) * *(float *)(a1 + 76));
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_972B90  (binary VA: 0x972b90)
// Original: sub_972B90
// ----------------------------------------------------------------------------
int sub_972B90(int a1)
{
  int v1;
  int v2;
  unsigned int v3;
  int result;

  v1 = sub_BDEDA0(a1 + 16);
  if ( v1 < 0 )
  {
    v2 = 0;
    result = 0;
    if ( dword_20D94A0 != 0 )
      return *(uint8_t *)(dword_20D9490 + 60 * v2 + 52);
  }
  else
  {
    v2 = 0;
    v3 = dword_20D94A0;
    if ( v1 < (unsigned int)dword_20D94A0 )
    {
      v2 = sub_BDEDA0(a1 + 16);
      result = 0;
      if ( v2 < 0 )
        return result;
      v3 = dword_20D94A0;
    }
    result = 0;
    if ( v3 > v2 )
      return *(uint8_t *)(dword_20D9490 + 60 * v2 + 52);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_972C30  (binary VA: 0x972c30)
// Original: sub_972C30
// ----------------------------------------------------------------------------
int sub_972C30(int a1, int a2)
{
  int result;

  result = 0;
  if ( a2 >= 0 && a2 < (unsigned int)dword_20D94A0 )
    return *(uint8_t *)(dword_20D9490 + 60 * a2 + 52);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_972C70  (binary VA: 0x972c70)
// Original: sub_972C70
// ----------------------------------------------------------------------------
int sub_972C70(int a1)
{
  void *v1;

  if ( byte_20D4D00 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4D00) != 0 )
  {
    sub_8155A0(&unk_20D4D20);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4D00);
    __cxa_atexit((void (*)(void *))sub_7F9D00, &unk_20D4D20, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D4D24 == 0 )
    v1 = &unk_20D4D20;
  *(float *)(a1 + 76) = sub_8182E0((int)(uintptr_t)(v1), "Wanted_PoliceConnections", 0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_972D30  (binary VA: 0x972d30)
// Original: sub_972D30
// ----------------------------------------------------------------------------
int sub_972D30(int a1)
{
  *(uint8_t *)(a1 + 71) = 1;
  *(uint8_t *)(a1 + 72) = 1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_972D40  (binary VA: 0x972d40)
// Original: sub_972D40
// ----------------------------------------------------------------------------
int sub_972D40(int a1)
{
  int v2;

  g4_std::string::construct_from_cstr(a1, (char *)&unk_1B15112, (int)(uintptr_t)(&v2));
  return a1;
}

// ----------------------------------------------------------------------------
// Function: nullsub_391  (binary VA: 0x972d98)
// Original: nullsub_391
// ----------------------------------------------------------------------------
void nullsub_391()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_972DA0  (binary VA: 0x972da0)
// Original: sub_972DA0
// ----------------------------------------------------------------------------
int sub_972DA0(int a1)
{
  int v1;
  int v2;
  int v3;

  v1 = dword_20D9490;
  v2 = sub_BDEDA0(a1 + 16);
  v3 = 0;
  if ( v2 >= 0 && v2 < (unsigned int)dword_20D94A0 )
    v3 = 60 * sub_BDEDA0(a1 + 16);
  return *(uint32_t *)(v1 + v3 + 32);
}

// ----------------------------------------------------------------------------
// Function: sub_972E10  (binary VA: 0x972e10)
// Original: sub_972E10
// ----------------------------------------------------------------------------
long double sub_972E10(int a1)
{
  uint8_t *v1;
  float v2; // xmm0_4
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  float v9; // xmm0_4
  int v10;
  int v11;
  g4_cxa_guard_t *v12;

  if ( byte_20D4D70 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4D70) != 0 )
  {
    sub_5BEF40(&unk_20D4D80);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4D70);
    __cxa_atexit((void (*)(void *))sub_5BEE10, &unk_20D4D80, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D4D84 == 0 )
    v1 = (uint8_t *)(&unk_20D4D80);
  v2 = 0.0;
  if ( v1[184] != 0 )
  {
    v2 = 0.0;
    if ( sub_8F0680() != 0 )
    {
      v4 = sub_8F0680();
      v5 = G4_VCALL<int>(v4, 456);
      v6 = dword_20D9490;
      v12 = (g4_cxa_guard_t *)(a1 + 16);
      if ( v5 != 0 )
      {
        v7 = sub_BDEDA0(v12);
        v8 = 0;
        if ( v7 >= 0 && v7 < (unsigned int)dword_20D94A0 )
          v8 = 60 * sub_BDEDA0(a1 + 16);
        v9 = *(float *)(v6 + v8 + 40);
      }
      else
      {
        v10 = sub_BDEDA0(v12);
        v11 = 0;
        if ( v10 >= 0 && v10 < (unsigned int)dword_20D94A0 )
          v11 = 60 * sub_BDEDA0(a1 + 16);
        v9 = *(float *)(v6 + v11 + 36);
      }
      return fminf(fmaxf(v9 + *(float *)(a1 + 92), 0.0), 1.0);
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_972F80  (binary VA: 0x972f80)
// Original: sub_972F80
// ----------------------------------------------------------------------------
long double sub_972F80(int a1)
{
  uint8_t *v1;
  long double result; // fst7
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  float v8; // xmm0_4
  int v9;
  int v10;
  g4_cxa_guard_t *v11;

  if ( byte_20D4D70 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4D70) != 0 )
  {
    sub_5BEF40(&unk_20D4D80);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4D70);
    __cxa_atexit((void (*)(void *))sub_5BEE10, &unk_20D4D80, &unk_20D1280);
  }
  v1 = nullptr;
  result = 1.0;
  if ( byte_20D4D84 == 0 )
    v1 = (uint8_t *)(&unk_20D4D80);
  if ( v1[184] != 0 )
  {
    result = (float)1.0;
    if ( sub_8F0680() != 0 )
    {
      v3 = sub_8F0680();
      v4 = G4_VCALL<int>(v3, 456);
      v5 = dword_20D9490;
      v11 = (g4_cxa_guard_t *)(a1 + 16);
      if ( v4 != 0 )
      {
        v6 = sub_BDEDA0(v11);
        v7 = 0;
        if ( v6 >= 0 && v6 < (unsigned int)dword_20D94A0 )
          v7 = 60 * sub_BDEDA0(a1 + 16);
        v8 = *(float *)(v5 + v7 + 40);
      }
      else
      {
        v9 = sub_BDEDA0(v11);
        v10 = 0;
        if ( v9 >= 0 && v9 < (unsigned int)dword_20D94A0 )
          v10 = 60 * sub_BDEDA0(a1 + 16);
        v8 = *(float *)(v5 + v10 + 36);
      }
      return (float)(1.0 - fminf(fmaxf(v8 + *(float *)(a1 + 92), 0.0), 1.0));
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_973100  (binary VA: 0x973100)
// Original: sub_973100
// ----------------------------------------------------------------------------
int sub_973100(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  uint8_t *v5;
  float v6; // xmm1_4
  int v7;
  int *v8;
  int v10;
  int v11;
  int v12;
  int v13;
  float v14; // xmm0_4
  int v15;
  int v16;
  g4_cxa_guard_t *v17;

  v1 = a1 + 16;
  v2 = dword_20D9490;
  v3 = sub_BDEDA0(a1 + 16);
  if ( v3 >= 0 && v3 < (unsigned int)dword_20D94A0 )
  {
    v4 = *(uint32_t *)(v2 + 60 * sub_BDEDA0(v1) + 32);
    if ( byte_20D4D70 != 0 )
      goto LABEL_4;
  }
  else
  {
    v4 = *(uint32_t *)(v2 + 32);
    if ( byte_20D4D70 != 0 )
      goto LABEL_4;
  }
  if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4D70) != 0 )
  {
    sub_5BEF40(&unk_20D4D80);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4D70);
    __cxa_atexit((void (*)(void *))sub_5BEE10, &unk_20D4D80, &unk_20D1280);
  }
LABEL_4:
  v5 = nullptr;
  if ( byte_20D4D84 == 0 )
    v5 = (uint8_t *)(&unk_20D4D80);
  v6 = 1.0;
  if ( v5[184] != 0 )
  {
    v6 = 1.0;
    if ( sub_8F0680() != 0 )
    {
      v10 = sub_8F0680();
      v11 = G4_VCALL<int>(v10, 456);
      v17 = (g4_cxa_guard_t *)dword_20D9490;
      if ( v11 != 0 )
      {
        v12 = sub_BDEDA0(v1);
        v13 = 0;
        if ( v12 >= 0 && v12 < (unsigned int)dword_20D94A0 )
          v13 = 15 * sub_BDEDA0(v1);
        v14 = *(float *)&v17[v13 + 10];
      }
      else
      {
        v15 = sub_BDEDA0(v1);
        v16 = 0;
        if ( v15 >= 0 && v15 < (unsigned int)dword_20D94A0 )
          v16 = 15 * sub_BDEDA0(v1);
        v14 = *(float *)&v17[v16 + 9];
      }
      v6 = 1.0 - fminf(fmaxf(v14 + *(float *)(a1 + 92), 0.0), 1.0);
    }
  }
  v7 = (int)(float)((float)((float)v4 * v6) + 0.5);
  if ( byte_20D5C00 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5C00) != 0 )
  {
    sub_76C650((int)(uintptr_t)(&dword_20D5C20));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5C00);
    __cxa_atexit((void (*)(void *))sub_76F420, &dword_20D5C20, &unk_20D1280);
  }
  v8 = nullptr;
  if ( byte_20D5C24 == 0 )
    v8 = (int *)(&dword_20D5C20);
  if ( v8[14] <= v7 )
    return v8[14];
  return v7;
}

// ----------------------------------------------------------------------------
// Function: sub_973370  (binary VA: 0x973370)
// Original: sub_973370
// ----------------------------------------------------------------------------
int sub_973370(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  uint8_t *v5;
  int v6;
  char v7;
  char v8;
  int *v9;
  int *v10;
  int result;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  float v17; // xmm0_4
  int v18;
  int v19;
  int v20;
  int *v21;
  alignas(16) int v22;

  v1 = dword_20D9490;
  v2 = a1 + 16;
  v3 = sub_BDEDA0(a1 + 16);
  v4 = 0;
  if ( v3 >= 0 && v3 < (unsigned int)dword_20D94A0 )
    v4 = 60 * sub_BDEDA0(v2);
  v20 = *(uint32_t *)(v1 + v4 + 32);
  if ( byte_20D4D70 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4D70) != 0 )
  {
    sub_5BEF40(&unk_20D4D80);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4D70);
    __cxa_atexit((void (*)(void *))sub_5BEE10, &unk_20D4D80, &unk_20D1280);
  }
  v5 = (uint8_t *)(&unk_20D4D80);
  if ( byte_20D4D84 != 0 )
    v5 = nullptr;
  v6 = 0;
  if ( v5[184] == 0 || (v6 = 0, sub_8F0680() == 0) )
  {
    v7 = byte_20D5C00;
    v22 = 0;
    if ( byte_20D5C00 != 0 )
      goto LABEL_9;
    goto LABEL_26;
  }
  v12 = sub_8F0680();
  v13 = G4_VCALL<int>(v12, 456);
  v14 = dword_20D9490;
  if ( v13 != 0 )
  {
    v15 = sub_BDEDA0(v2);
    v16 = 0;
    if ( v15 >= 0 && v15 < (unsigned int)dword_20D94A0 )
      v16 = 60 * sub_BDEDA0(v2);
    v17 = *(float *)(v14 + v16 + 40);
  }
  else
  {
    v18 = sub_BDEDA0(v2);
    v19 = 0;
    if ( v18 >= 0 && v18 < (unsigned int)dword_20D94A0 )
      v19 = 60 * sub_BDEDA0(v2);
    v17 = *(float *)(v14 + v19 + 36);
  }
  v7 = byte_20D5C00;
  v6 = (int)(float)((float)(fminf(fmaxf(v17 + *(float *)(a1 + 92), 0.0), 1.0) * (float)v20) + 0.5);
  v22 = v6;
  if ( byte_20D5C00 == 0 )
  {
LABEL_26:
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5C00) != 0 )
    {
      sub_76C650((int)(uintptr_t)(&dword_20D5C20));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5C00);
      __cxa_atexit((void (*)(void *))sub_76F420, &dword_20D5C20, &unk_20D1280);
    }
    v7 = byte_20D5C00;
  }
LABEL_9:
  v8 = byte_20D5C24;
  v9 = nullptr;
  if ( byte_20D5C24 == 0 )
    v9 = (int *)(&dword_20D5C20);
  v21 = &v22;
  if ( v9[15] <= v6 )
  {
    v6 = v9[15];
    v21 = v9 + 15;
  }
  if ( v7 == 0 )
  {
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5C00) != 0 )
    {
      sub_76C650((int)(uintptr_t)(&dword_20D5C20));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5C00);
      __cxa_atexit((void (*)(void *))sub_76F420, &dword_20D5C20, &unk_20D1280);
    }
    v8 = byte_20D5C24;
    v6 = *v21;
  }
  v10 = nullptr;
  if ( v8 == 0 )
    v10 = (int *)(&dword_20D5C20);
  result = v10[14];
  if ( v6 <= result )
    return v6;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_973650  (binary VA: 0x973650)
// Original: sub_973650
// ----------------------------------------------------------------------------
int sub_973650(int a1, int a2)
{
  int result;

  result = 0;
  if ( a2 >= 0 && a2 < (unsigned int)dword_20D94A0 )
    return *(uint32_t *)(dword_20D9490 + 60 * a2 + 8);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_973680  (binary VA: 0x973680)
// Original: sub_973680
// ----------------------------------------------------------------------------
int sub_973680()
{
  int result;

  result = 0;
  if ( dword_20D94A0 != 0 )
    return *(uint32_t *)(dword_20D9490 + 8);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9736B0  (binary VA: 0x9736b0)
// Original: sub_9736B0
// ----------------------------------------------------------------------------
int sub_9736B0()
{
  int result;
  unsigned int v1;

  result = 0;
  v1 = dword_20D94A0 - 1;
  if ( (int32_t)(dword_20D94A0 - 1) >= 0 && dword_20D94A0 > v1 )
    return *(uint32_t *)(dword_20D9490 + 60 * v1 + 8);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_973700  (binary VA: 0x973700)
// Original: sub_973700
// ----------------------------------------------------------------------------
int sub_973700()
{
  return dword_20D94A0 - 1;
}

// ----------------------------------------------------------------------------
// Function: sub_973720  (binary VA: 0x973720)
// Original: sub_973720
// ----------------------------------------------------------------------------
void * sub_973720(int a1, int a2)
{
  void *v2;
  void *v3;
  int v5;
  const char *v6[4];

  g4_std::string::construct_from_cstr((int)(uintptr_t)(v6), *(char **)(dword_20D8F70 + 12 * a2 + 8), (int)(uintptr_t)(&v5));
  if ( byte_20D5110 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5110) != 0 )
  {
    sub_8F71A0((int)(uintptr_t)(&unk_20D5118));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5110);
    __cxa_atexit((void (*)(void *))sub_8E88B0, &unk_20D5118, &unk_20D1280);
  }
  v2 = nullptr;
  if ( byte_20D511C == 0 )
    v2 = &unk_20D5118;
  v3 = sub_8F7270((int)(uintptr_t)(v2), v6);
  g4_std::string::Destroy(v6);
  return v3;
}

// ----------------------------------------------------------------------------
// Function: sub_973810  (binary VA: 0x973810)
// Original: sub_973810
// ----------------------------------------------------------------------------
void * sub_973810(int a1)
{
  int v1;
  int v2;
  int v3;
  void *v4;
  void *v5;
  int v7;
  const char *v8[4];

  v1 = dword_20D9490;
  v2 = sub_BDEDA0(a1 + 16);
  v3 = 0;
  if ( v2 >= 0 && v2 < (unsigned int)dword_20D94A0 )
    v3 = 60 * sub_BDEDA0(a1 + 16);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v8), *(char **)(dword_20D8F70 + 12 * *(uint32_t *)(v1 + v3 + 44) + 8), (int)(uintptr_t)(&v7));
  if ( byte_20D5110 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5110) != 0 )
  {
    sub_8F71A0((int)(uintptr_t)(&unk_20D5118));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5110);
    __cxa_atexit((void (*)(void *))sub_8E88B0, &unk_20D5118, &unk_20D1280);
  }
  v4 = nullptr;
  if ( byte_20D511C == 0 )
    v4 = &unk_20D5118;
  v5 = sub_8F7270((int)(uintptr_t)(v4), v8);
  g4_std::string::Destroy(v8);
  return v5;
}

// ----------------------------------------------------------------------------
// Function: sub_973930  (binary VA: 0x973930)
// Original: sub_973930
// ----------------------------------------------------------------------------
void * sub_973930(int a1)
{
  int v1;
  int v2;
  int v3;
  void *v4;
  void *v5;
  int v7;
  const char *v8[4];

  v1 = dword_20D9490;
  v2 = sub_BDEDA0(a1 + 16);
  v3 = 0;
  if ( v2 >= 0 && v2 < (unsigned int)dword_20D94A0 )
    v3 = 60 * sub_BDEDA0(a1 + 16);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v8), *(char **)(dword_20D8F70 + 12 * *(uint32_t *)(v1 + v3 + 48) + 8), (int)(uintptr_t)(&v7));
  if ( byte_20D5110 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5110) != 0 )
  {
    sub_8F71A0((int)(uintptr_t)(&unk_20D5118));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5110);
    __cxa_atexit((void (*)(void *))sub_8E88B0, &unk_20D5118, &unk_20D1280);
  }
  v4 = nullptr;
  if ( byte_20D511C == 0 )
    v4 = &unk_20D5118;
  v5 = sub_8F7270((int)(uintptr_t)(v4), v8);
  g4_std::string::Destroy(v8);
  return v5;
}

// ----------------------------------------------------------------------------
// Function: sub_973A50  (binary VA: 0x973a50)
// Original: sub_973A50
// ----------------------------------------------------------------------------
int sub_973A50(int a1, int a2)
{
  return *(uint32_t *)(dword_20D8F70 + 12 * a2 + 8);
}

// ----------------------------------------------------------------------------
// Function: sub_973A80  (binary VA: 0x973a80)
// Original: sub_973A80
// ----------------------------------------------------------------------------
long double sub_973A80(int a1)
{
  int v1;
  int v2;
  int v3;

  v1 = dword_20D9490;
  v2 = sub_BDEDA0(a1 + 16);
  v3 = 0;
  if ( v2 >= 0 && v2 < (unsigned int)dword_20D94A0 )
    v3 = 60 * sub_BDEDA0(a1 + 16);
  return (float)*(int *)(v1 + v3 + 12);
}

// ----------------------------------------------------------------------------
// Function: sub_973AF0  (binary VA: 0x973af0)
// Original: sub_973AF0
// ----------------------------------------------------------------------------
int sub_973AF0()
{
  return 15000;
}

// ----------------------------------------------------------------------------
// Function: sub_973B00  (binary VA: 0x973b00)
// Original: sub_973B00
// ----------------------------------------------------------------------------
long double sub_973B00()
{
  return 25.0;
}

// ----------------------------------------------------------------------------
// Function: sub_973B20  (binary VA: 0x973b20)
// Original: sub_973B20
// ----------------------------------------------------------------------------
long double sub_973B20(int a1)
{
  int v1;
  int v2;
  int v3;
  float v4; // xmm0_4

  v1 = dword_20D9490;
  v2 = sub_BDEDA0(a1 + 16);
  v3 = 0;
  if ( v2 >= 0 && v2 < (unsigned int)dword_20D94A0 )
    v3 = 60 * sub_BDEDA0(a1 + 16);
  v4 = (float)*(int *)(v1 + v3 + 16) * 100.0;
  return (float)(v4 * v4);
}

// ----------------------------------------------------------------------------
// Function: sub_973BA0  (binary VA: 0x973ba0)
// Original: sub_973BA0
// ----------------------------------------------------------------------------
int sub_973BA0(int a1)
{
  int v1;
  int v2;
  int v3;

  v1 = dword_20D9490;
  v2 = sub_BDEDA0(a1 + 16);
  v3 = 0;
  if ( v2 >= 0 && v2 < (unsigned int)dword_20D94A0 )
    v3 = 60 * sub_BDEDA0(a1 + 16);
  return *(uint8_t *)(v1 + v3 + 53);
}

// ----------------------------------------------------------------------------
// Function: sub_973C10  (binary VA: 0x973c10)
// Original: sub_973C10
// ----------------------------------------------------------------------------
long double sub_973C10(float a1)
{
  return (float)((float)(100.0 * a1) * (float)(100.0 * a1));
}

// ----------------------------------------------------------------------------
// Function: sub_973C40  (binary VA: 0x973c40)
// Original: sub_973C40
// ----------------------------------------------------------------------------
long double sub_973C40(float a1)
{
  return (float)(fsqrt(a1) * 0.01f);
}

// ----------------------------------------------------------------------------
// Function: sub_973C70  (binary VA: 0x973c70)
// Original: sub_973C70
// ----------------------------------------------------------------------------
int sub_973C70(uint32_t *a1)
{
  int result;
  int v2;
  uint32_t v3[4];

  v2 = sub_8F0680();
  (*(void (**)(uint32_t *, uint32_t))(*(uint32_t *)v2 + 52))(v3, (uint32_t)(uintptr_t)(v2));
  a1[24] = v3[0];
  a1[25] = v3[1];
  a1[26] = v3[2];
  result = dword_20DDD80;
  a1[27] = dword_20DDD80;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_973CE0  (binary VA: 0x973ce0)
// Original: sub_973CE0
// ----------------------------------------------------------------------------
int sub_973CE0(int a1)
{
  *(uint32_t *)(a1 + 108) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_973CF0  (binary VA: 0x973cf0)
// Original: sub_973CF0
// ----------------------------------------------------------------------------
bool sub_973CF0(int a1, int a2)
{
  bool result;
  int v3;
  union {
    alignas(4) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
  } _g4_u0;
  float &v4 = _g4_u0._m0;
  float &v5 = _g4_u0._s1._m;
  float &v6 = _g4_u0._s2._m;

  result = false;
  v3 = *(uint32_t *)(a1 + 108);
  if ( v3 != 0 && v3 + 10000 > (unsigned int)dword_20DDD80 )
  {
    (*(void (**)(float *, uint32_t))(*(uint32_t *)a2 + 52))(&v4, (uint32_t)(uintptr_t)(a2));
    return (float)((float)((float)((float)(v5 - *(float *)(a1 + 100)) * (float)(v5 - *(float *)(a1 + 100)))
                         + (float)((float)(v4 - *(float *)(a1 + 96)) * (float)(v4 - *(float *)(a1 + 96))))
                 + (float)((float)(v6 - *(float *)(a1 + 104)) * (float)(v6 - *(float *)(a1 + 104)))) < 25000000.0;
  }
  return result;
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2066928, _ZTV18WantedLevelManager, 8); // [ZTV] 0x2066928
G4_BIND_VTABLE(off_206693C, _ZTV18WantedLevelManager, 28); // [ZTV] 0x206693c
// Bound 2 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
