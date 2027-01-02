#include "Game/CoreStates/CoreSubManagers.h"

#include "Core/Utils/DecompTypes.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include <new>
#include <new>

#include <cstring>

// Note: SwfManager moved to Game/HUD/SwfManager.cpp (Stage 1 Wave 2A).

// ============================================================================
// 2. SideMissionManager
// ============================================================================

void SideMissionManager::VerifyLayout()
{
    static_assert(sizeof(SideMissionManager) == 1, "SideMissionManager must be empty pure-static class");
    static_assert(alignof(SideMissionManager) == 1, "SideMissionManager align mismatch");
}

int32_t &SideMissionManager::NextMissionTimer()
{
    return *reinterpret_cast<int32_t *>(&dword_20D5E40);
}

int32_t &SideMissionManager::Step()
{
    return *reinterpret_cast<int32_t *>(&dword_20D5E50);
}

SideMission *&SideMissionManager::CurrentMission()
{
    return *reinterpret_cast<SideMission **>(&dword_20D5E60);
}

TaxiSideMission *&SideMissionManager::TaxiMission()
{
    return *reinterpret_cast<TaxiSideMission **>(&dword_20D5E70);
}

DeliverySideMission *&SideMissionManager::DeliveryMission()
{
    return *reinterpret_cast<DeliverySideMission **>(&dword_20D5E80);
}

AmbulanceSideMission *&SideMissionManager::AmbulanceMission()
{
    return *reinterpret_cast<AmbulanceSideMission **>(&dword_20D5E90);
}

// ============================================================================
// 3. struct PhysicsStateManager
// ============================================================================

void PhysicsStateManager::VerifyLayout()
{
    static_assert(sizeof(PhysicsStateManager) == 0x64, "PhysicsStateManager size mismatch");
    static_assert(alignof(PhysicsStateManager) == 4, "PhysicsStateManager align mismatch");
    static_assert(offsetof(PhysicsStateManager, m_states) == 0x00, "PhysicsStateManager::m_states");
}

// Binary VA: 0x6c4d30
PhysicsStateManager::PhysicsStateManager()
{
    std::memset(m_states, 0, sizeof(m_states));
}

// Binary VA: 0x6c4e00
PhysicsStateManager::~PhysicsStateManager()
{
    for (int i = 0; i < 25; ++i)
    {
        if (m_states[i] != nullptr)
        {
            G4_VCALL<void>(m_states[i], 4); // deleting destructor
            m_states[i] = nullptr;
        }
    }
}

// ============================================================================
// 4. struct VirtualButtonManager
// ============================================================================

void VirtualButtonManager::VerifyLayout()
{
    static_assert(sizeof(VirtualButtonManager) == 0x24, "VirtualButtonManager size mismatch");
    static_assert(alignof(VirtualButtonManager) == 4, "VirtualButtonManager align mismatch");
    static_assert(offsetof(VirtualButtonManager, m_str00) == 0x00, "VirtualButtonManager::m_str00");
    static_assert(offsetof(VirtualButtonManager, m_str04) == 0x04, "VirtualButtonManager::m_str04");
    static_assert(offsetof(VirtualButtonManager, m_str08) == 0x08, "VirtualButtonManager::m_str08");
    static_assert(offsetof(VirtualButtonManager, m_navIdx) == 0x0c, "VirtualButtonManager::m_navIdx");
    static_assert(offsetof(VirtualButtonManager, m_str20) == 0x20, "VirtualButtonManager::m_str20");
}

// Binary VA: 0xbf9fc0
VirtualButtonManager::VirtualButtonManager(
    const void *s0,
    const void *s1,
    const void *s2,
    int32_t n0,
    int32_t n1,
    int32_t n2,
    int32_t n3,
    int32_t n4,
    const void *s3)
    : m_str00{reinterpret_cast<char *>(&dword_213B814)}
    , m_str04{reinterpret_cast<char *>(&dword_213B814)}
    , m_str08{reinterpret_cast<char *>(&dword_213B814)}
    , m_navIdx{n0, n1, n2, n3, n4}
    , m_str20{reinterpret_cast<char *>(&dword_213B814)}
{
    g4_std::string::assign_str(&m_str00, const_cast<void *>(s0));
    g4_std::string::assign_str(&m_str04, const_cast<void *>(s1));
    g4_std::string::assign_str(&m_str08, const_cast<void *>(s2));
    g4_std::string::assign_str(&m_str20, const_cast<void *>(s3));
}

// ============================================================================
// 5. CControlManager
// ============================================================================

void CControlManager::VerifyLayout()
{
    static_assert(sizeof(CControlManager) == 0x34, "CControlManager size mismatch");
    static_assert(alignof(CControlManager) == 4, "CControlManager align mismatch");
    static_assert(offsetof(CControlManager, m_currentHandler) == 0x04, "CControlManager::m_currentHandler");
    static_assert(offsetof(CControlManager, m_handlers) == 0x08, "CControlManager::m_handlers");
    static_assert(offsetof(CControlManager, m_field1C) == 0x1c, "CControlManager::m_field1C");
    static_assert(offsetof(CControlManager, m_flags20) == 0x20, "CControlManager::m_flags20");
    static_assert(offsetof(CControlManager, m_field28) == 0x28, "CControlManager::m_field28");
    static_assert(offsetof(CControlManager, m_field2C) == 0x2c, "CControlManager::m_field2C");
    static_assert(offsetof(CControlManager, m_field30) == 0x30, "CControlManager::m_field30");
}

// Binary VA: 0x9ad100
CControlManager::CControlManager()
    : m_currentHandler(nullptr)
    , m_handlers{nullptr, nullptr, nullptr, nullptr, nullptr}
    , m_flags20{false, false, true, false, true}
    , m_field28(0)
    , m_field2C(-1)
    , m_field30(0)
{
    g4_CControlManager_InitOwnFields(this);
}

// Binary VA: 0x964fe0 (D1) / 0x967eb0 (D0)
CControlManager::~CControlManager()
{
    for (int i = 0; i < 4; ++i)
    {
        if (m_handlers[i] != nullptr)
            G4_VCALL<void>(m_handlers[i], 4); // deleting destructor
        m_handlers[i] = nullptr;
    }
}

// ============================================================================
// 6. TrailMgr
// ============================================================================

void TrailMgr::VerifyLayout()
{
    static_assert(sizeof(G4TrailRaw) == 0x68, "G4TrailRaw size mismatch");
    static_assert(alignof(G4TrailRaw) == 4, "G4TrailRaw align mismatch");
    static_assert(sizeof(TrailMgr) == 0x288, "TrailMgr size mismatch");
    static_assert(alignof(TrailMgr) == 4, "TrailMgr align mismatch");
    static_assert(sizeof(G4TrailRaw) == 104, "G4TrailRaw size");
    static_assert(offsetof(G4TrailRaw, m_vertexBuffer) == 0x5c, "G4TrailRaw::m_vertexBuffer");
    static_assert(offsetof(TrailMgr, m_trails) == 0x04, "TrailMgr::m_trails");
    static_assert(offsetof(TrailMgr, m_trailInUse) == 0x274, "TrailMgr::m_trailInUse");
    static_assert(offsetof(TrailMgr, m_numTrails) == 0x27c, "TrailMgr::m_numTrails");
    static_assert(offsetof(TrailMgr, m_stepSize) == 0x280, "TrailMgr::m_stepSize");
    static_assert(offsetof(TrailMgr, m_trailType) == 0x284, "TrailMgr::m_trailType");
}

// Binary VA: 0x635600
TrailMgr::TrailMgr()
{
    g4_TrailMgr_InitOwnFields(this);
}

// Binary VA: 0x61ecd0 (D1) / 0x61f150 (D0)
TrailMgr::~TrailMgr()
{
    for (int i = 5; i >= 0; --i)
        G4_VCALL<void>(&m_trails[i], 0); // Trail::D1 non-deleting destructor
}


// ============================================================================
// Moved verbatim from Game/Menu/TU22..TU38 (Stage 1 Wave 2B Move)
// ============================================================================

// ----------------------------------------------------------------------------
// Function: sub_BF9FC0  (binary VA: 0xbf9fc0)
// Original: sub_BF9FC0
// ----------------------------------------------------------------------------
void *sub_BF9FC0(uint32_t *a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10)
{
  new (a1) VirtualButtonManager(
      reinterpret_cast<const void *>(static_cast<uintptr_t>(a2)),
      reinterpret_cast<const void *>(static_cast<uintptr_t>(a3)),
      reinterpret_cast<const void *>(static_cast<uintptr_t>(a4)),
      a5,
      a6,
      a7,
      a8,
      a9,
      reinterpret_cast<const void *>(static_cast<uintptr_t>(a10)));
  return a1 + 8;
}

// ----------------------------------------------------------------------------
// Function: sub_BFA060  (binary VA: 0xbfa060)
// Original: sub_BFA060
// ----------------------------------------------------------------------------
void sub_BFA060(int a1, char a2)
{
  int v2;
  uint8_t *v3;
  uint32_t *v4;
  gameswf::Self *v5;
  unsigned int *v6;
  gameswf::Self *v7;
  char v10;
  struct alignas(8) ASValueBuf {
    unsigned int type;
    int64_t val __attribute__((packed, aligned(4)));
  } asv1, asv2;
  struct alignas(4) GameswfStringBuf {
    char flag;
    char inline_ch;
    uint8_t pad[6];
    void *cap;
    gameswf::Self *ptr;
    int16_t hash_lo;
    char hash_b2;
    char flags;
  } str1, str2;
  alignas(4) uint8_t v29[36];
  alignas(4) char v30[44];

  v10 = a2;
  v2 = *(uint32_t *)(a1 + 28);
  v3 = sub_732CE0();
  v4 = (uint32_t *)sub_733A60(v3, v2);
  if ( v4 != nullptr && *v4 != 0 )
  {
    gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)v30, nullptr);
    gameswf::RenderFX::find((gameswf::CharacterHandle::Self *)v29, (gameswf::Root::Self **)(uintptr_t)(*(uint32_t *)v4), *(char **)((uintptr_t)a1 + 32), (gameswf::CharacterHandle::Self *)v30);
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v30);
    if ( (uint8_t)gameswf::CharacterHandle::isValid((gameswf::CharacterHandle::Self *)v29) != 0 )
    {
      if ( v10 != 0 )
      {
        asv1.val = 0x416FF4A000000000LL;
        LOWORD(asv1.type) = 2;
        str1.flag = 1;
        str1.inline_ch = 0;
        gameswf::String::resize((gameswf::String::Self *)&str1, 9);
        v7 = (gameswf::Self *)&str1.inline_ch;
        if ( str1.flag == -1 )
          v7 = str1.ptr;
        gameswf::Strcpy_s(v7, &byte_9[1], (gameswf::Self *)"textColor", 0);
        str1.hash_lo = -1;
        str1.hash_b2 = 127;
        str1.flags |= 1u;
        gameswf::CharacterHandle::setMember(
          (gameswf::CharacterHandle::Self *)v29,
          (const gameswf::String::Self *)&str1,
          (const gameswf::ASValue::Self *)&asv1);
        v6 = &asv1.type;
        if ( str1.flag == -1 && (str1.flags & 1) != 0 )
        {
          gameswf::free_internal(str1.ptr, str1.cap, 0);
          v6 = &asv1.type;
        }
      }
      else
      {
        asv2.val = 0x416FFFFFE0000000LL;
        LOWORD(asv2.type) = 2;
        str2.flag = 1;
        str2.inline_ch = 0;
        gameswf::String::resize((gameswf::String::Self *)&str2, 9);
        v5 = (gameswf::Self *)&str2.inline_ch;
        if ( str2.flag == -1 )
          v5 = str2.ptr;
        gameswf::Strcpy_s(v5, &byte_9[1], (gameswf::Self *)"textColor", 0);
        str2.hash_lo = -1;
        str2.hash_b2 = 127;
        str2.flags |= 1u;
        gameswf::CharacterHandle::setMember(
          (gameswf::CharacterHandle::Self *)v29,
          (const gameswf::String::Self *)&str2,
          (const gameswf::ASValue::Self *)&asv2);
        v6 = &asv2.type;
        if ( str2.flag == -1 && (str2.flags & 1) != 0 )
        {
          gameswf::free_internal(str2.ptr, str2.cap, 0);
          v6 = &asv2.type;
        }
      }
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v6);
    }
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v29);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_BFA330  (binary VA: 0xbfa330)
// Original: sub_BFA330
// ----------------------------------------------------------------------------
int sub_BFA330(int a1, char a2)
{
  uint8_t *v2;
  int v3;
  uint8_t *v4;
  uint32_t *v5;
  union { int v7; int v8; };
  union {
    alignas(16) uint8_t _g4_raw[16];
    struct { uint8_t _p[11]; uint8_t _m[4]; } _s0;
  } _g4_u0;
  uint8_t (&v9)[4] = _g4_u0._s0._m;
  alignas(16) uint8_t v10[4];
  alignas(4) uint8_t v11[4];
  alignas(8) uint8_t v12[36];
  alignas(4) uint8_t v13[64];

  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v9) + 1, (char *)&unk_1B15112, (int)(uintptr_t)(&v9));
  if ( g4_std_compat::string_find(a1, ".hitzone", 0, 8) != -1 )
  {
    v7 = g4_std_compat::string_find(a1, ".hitzone", 0, 8);
    v2 = v10;
    sub_193A6F0(v10, a1, 0, v7);
LABEL_3:
    g4_std::string::assign_str((char *)&v9 + 1, v2);
    g4_std::string::Destroy(v2);
    goto LABEL_4;
  }
  if ( g4_std_compat::string_find(a1, ".mc_hitzone", 0, 11) != -1 )
  {
    v8 = g4_std_compat::string_find(a1, ".mc_hitzone", 0, 11);
    v2 = v11;
    sub_193A6F0(v11, a1, 0, v8);
    goto LABEL_3;
  }
  g4_std::string::assign_str((char *)&v9 + 1, a1);
LABEL_4:
  if ( *(uint32_t *)(*(uint32_t *)(a1 + 32) - 12) != 0 )
  {
    sub_BFA060(a1, a2);
  }
  else
  {
    v3 = *(uint32_t *)(a1 + 28);
    v4 = sub_732CE0();
    v5 = (uint32_t *)sub_733A60(v4, v3);
    if ( v5 != nullptr && *v5 != 0 )
    {
      gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)v13, nullptr);
      gameswf::RenderFX::find((gameswf::CharacterHandle::Self *)v12, (gameswf::Root::Self **)(uintptr_t)(*(uint32_t *)v5), *(char **)((uintptr_t)a1 + 32), (gameswf::CharacterHandle::Self *)v13);
      gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v13);
      if ( (uint8_t)gameswf::CharacterHandle::isValid((gameswf::CharacterHandle::Self *)v12) != 0 )
      {
        if ( a2 == 0 )
        {
          gameswf::CharacterHandle::gotoAndStop((gameswf::CharacterHandle::Self *)v12, *(const char **)(a1 + 8));
          gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v12);
          { g4_std::string::Destroy((char *)&v9 + 1); return 0; }
        }
        gameswf::CharacterHandle::gotoAndStop((gameswf::CharacterHandle::Self *)v12, *(const char **)(a1 + 4));
      }
      gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v12);
    }
  }
  return ((g4_std::string::Destroy((char *)&v9 + 1)), (int)0);
}



// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_204B628, _ZTV8TrailMgr, 8); // [ZTV] 0x204b628
G4_BIND_VTABLE(off_20670A0, _ZTV15CControlManager, 8); // [ZTV] 0x20670a0
// Bound 2 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
