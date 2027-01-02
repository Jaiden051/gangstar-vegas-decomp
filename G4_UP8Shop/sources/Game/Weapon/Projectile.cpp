#include "Core/Utils/DecompTypes.h"
#include "Game/Weapon/Projectile.h"
#include "Game/Weapon/ProjectileManager.h"

#include <cstring>

extern "C" {
int32_t g4r_5d2610(void *g4p_a1);
int32_t g4r_5d2170(uint32_t *g4p_a1);
void    g4r_5d1f50(uint32_t *g4p_a1);
}

void Projectile::VerifyLayout()
{
    static_assert(sizeof(Projectile) == 0x288, "Projectile size mismatch");
    static_assert(alignof(Projectile) == 4, "Projectile align mismatch");
    static_assert(offsetof(Projectile, m_flag230) == 0x230, "Projectile::m_flag230 offset mismatch");
    static_assert(offsetof(Projectile, m_projectileOID) == 0x234, "Projectile::m_projectileOID offset mismatch");
    static_assert(offsetof(Projectile, m_damageFilterFlags) == 0x238, "Projectile::m_damageFilterFlags offset mismatch");
    static_assert(offsetof(Projectile, m_weaponSlot) == 0x23c, "Projectile::m_weaponSlot offset mismatch");
    static_assert(offsetof(Projectile, m_state24C) == 0x24c, "Projectile::m_state24C offset mismatch");
    static_assert(offsetof(Projectile, m_ownedBuf250) == 0x250, "Projectile::m_ownedBuf250 offset mismatch");
    static_assert(offsetof(Projectile, m_ownedBuf254) == 0x254, "Projectile::m_ownedBuf254 offset mismatch");
    static_assert(offsetof(Projectile, m_fuseTime) == 0x258, "Projectile::m_fuseTime offset mismatch");
    static_assert(offsetof(Projectile, m_explodeOnImpact) == 0x25c, "Projectile::m_explodeOnImpact offset mismatch");
    static_assert(offsetof(Projectile, m_field260) == 0x260, "Projectile::m_field260 offset mismatch");
    static_assert(offsetof(Projectile, m_owner) == 0x278, "Projectile::m_owner offset mismatch");
    static_assert(offsetof(Projectile, m_vfxHandle) == 0x284, "Projectile::m_vfxHandle offset mismatch");
}

// ============================================================================
// Construction / Destruction
// ============================================================================

// Binary VA: 0x5cf320
Projectile::Projectile(const char *className)
    : GameObject(className)
    , m_flag230(false)
    , m_projectileOID(-1)
    , m_damageFilterFlags(0)
    , m_weaponSlot(-1)
    , m_field240(0)
    , m_field244(0)
    , m_field248(0)
    , m_state24C(4)
    , m_ownedBuf250(nullptr)
    , m_ownedBuf254(nullptr)
    , m_fuseTime(0.0f)
    , m_explodeOnImpact(false)
    , m_field260(0)
    , m_field264(0)
    , m_field268(0)
    , m_field26C(0)
    , m_field270(0)
    , m_field274(0)
    , m_owner{ nullptr }
    , m_handle27C{ nullptr }
    , m_handle280{ nullptr }
    , m_vfxHandle{ nullptr }
{
    LevelObject::SetFlag(32, false);
}

// Binary VA: 0x5cf0b0 (D1) / 0x5cf2e0 (D0) + -12 thunks (0x5cf0a0 / 0x5cf2d0)
Projectile::~Projectile()
{
    if (ProjectileManager *pm = ProjectileManager::GetInstance())
    {
        if (!pm->m_isClearing)
        {
            auto **it = static_cast<Projectile **>(pm->m_activeProjectiles.m_start);
            auto **end = static_cast<Projectile **>(pm->m_activeProjectiles.m_finish);
            while (it != end)
            {
                if (*it == this)
                {
                    auto **next = it + 1;
                    if (next != end)
                    {
                        std::memmove(it, next, static_cast<size_t>(end - next) * sizeof(Projectile *));
                        end = static_cast<Projectile **>(pm->m_activeProjectiles.m_finish);
                    }
                    pm->m_activeProjectiles.m_finish = --end;
                }
                else
                {
                    ++it;
                }
            }
        }
    }

    if (m_vfxHandle.ptr != nullptr)
    {
        uint8_t *vfxBytes = reinterpret_cast<uint8_t *>(m_vfxHandle.ptr);
        vfxBytes[228] = 1;
        *reinterpret_cast<uint32_t *>(vfxBytes + 92) = 1;
        sub_7B02E0(reinterpret_cast<uint32_t *>(m_vfxHandle.ptr));
    }

    if (m_ownedBuf250 != nullptr)
        opDelete(m_ownedBuf250);
    m_ownedBuf250 = nullptr;

    if (m_ownedBuf254 != nullptr)
        opDelete(m_ownedBuf254);
    m_ownedBuf254 = nullptr;

    if (m_vfxHandle.ptr != nullptr)
    {
        sub_5459F0(&m_vfxHandle,
                   reinterpret_cast<uint8_t *>(m_vfxHandle.ptr) + 4);
    }
    m_vfxHandle.ptr = nullptr;

    if (m_handle280.ptr != nullptr)
    {
        sub_5459F0(&m_handle280,
                   reinterpret_cast<uint8_t *>(m_handle280.ptr) + 16);
    }
    m_handle280.ptr = nullptr;

    if (m_handle27C.ptr != nullptr)
    {
        sub_5459F0(&m_handle27C,
                   reinterpret_cast<uint8_t *>(m_handle27C.ptr) + 16);
    }
    m_handle27C.ptr = nullptr;

    if (m_owner.ptr != nullptr)
    {
        sub_5459F0(&m_owner,
                   reinterpret_cast<uint8_t *>(m_owner.ptr) + 16);
    }
    m_owner.ptr = nullptr;
    // Base ~GameObject() runs automatically.
}

const void *Projectile::GetRttiStatic()
{
    return &dword_20D4410;
}

// ============================================================================
// Virtual Overrides
// ============================================================================

// [0] Binary VA: 0x5c2070 (kept intact in TU03)
void Projectile::DeclareProperties()
{
    sub_5C2070(this);
}

// [1] Binary VA: 0x5a8cd0 (kept intact in TU03)
void Projectile::PostLoadProperties()
{
    sub_5A8CD0(this);
}

// [4] Binary VA: 0x5e6700
const void *Projectile::GetRtti() const
{
    return &dword_20D4410;
}

// [6] Binary VA: 0x5ce3e0 (kept intact in TU03)
void Projectile::Update(int32_t dt)
{
    sub_5CE3E0(reinterpret_cast<float *>(this), dt);
}

// [25] Binary VA: 0x5d2610 (g4r-backed)
void Projectile::enable()
{
    g4r_5d2610(this);
}

// [26] Binary VA: 0x5d2170 (g4r-backed)
void Projectile::disable()
{
    g4r_5d2170(reinterpret_cast<uint32_t *>(this));
}

// [27] Binary VA: 0x5ac0d0
void Projectile::hide(bool /*flag*/)
{
    if (G4_VCALL<int>(this, 168) != 0)
    {
        int node = G4_VCALL<int>(this, 168);
        G4_VCALL<void>(node, 76, 0);
    }
}

// [28] Binary VA: 0x5ac110
void Projectile::show(bool /*flag*/)
{
    if (G4_VCALL<int>(this, 168) != 0)
    {
        int node = G4_VCALL<int>(this, 168);
        G4_VCALL<void>(node, 76, 1);
    }
}

// [91] Binary VA: 0x5d1f50 (g4r-backed)
void Projectile::CreateBody()
{
    g4r_5d1f50(reinterpret_cast<uint32_t *>(this));
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
#include "Game/CoreStates/PropertyAndPhysicsQuery.h"
#include "Core/Utils/G4SecureInt32.h"
#include "Game/CoreStates/Wave24GameManagerDecls.h"
#include "Game/Character/WantedLevelManager.h"
#include "GlitchColladaLegacyDecls.h"
#include "Game/Rendering/GameColladaFactories.h"
#include "GlitchCoreLegacyDecls.h"
#include "GlitchSceneLegacyDecls.h"
#include "Game/Rendering/Wave30SceneAndStreaming.h"
#include "GlitchVideoLegacyDecls.h"
#include "TinyXmlLegacyDecls.h"
#include "VoxLegacyDecls.h"
#include "gaia/GaiaLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "TU03_ProjectilesAndInput.h"
#include "Game/Audio/SoundEmitter.h"
#include "Game/Camera/CameraManager.h"
#include "Game/Character/Character.h"
#include "Game/Character/NPC.h"
#include "Game/Character/Player.h"
#include "Game/CoreStates/CoreAppBridges.h"
#include "Game/CoreStates/EventSystem.h"
#include "Game/CoreStates/GlfTaskRunnables.h"
#include "Game/CoreStates/IOAndInputDevices.h"
#include "Game/Entity/GameObject.h"
#include "Game/Entity/GameObjectList.h"
#include "Game/Entity/LevelObject.h"
#include "Game/Entity/Path.h"
#include "Game/Online/GameplaySingletonManagers.h"
#include "Game/Online/SmallSingletons.h"
#include "Game/Physics/PhysicsBodyCharacter.h"
#include "Game/Rendering/WorldAndRenderManagers.h"
#include "Game/Vehicle/AirVehicles.h"
#include "Game/Vehicle/GroundAndWaterVehicles.h"
#include "Game/Vehicle/Vehicle.h"
#include "Game/Weapon/Weapon.h"
#include "Game/Weapon/WeaponBehaviors.h"
#include "Game/Weapon/WeaponryManager.h"
#include "Game/Menu/GamepadAndButtonMapping.h"
#include <new>
extern "C" void g4r_5b03d0(void);
extern "C" void g4r_5cdba0(void);
extern "C" void g4r_5cec00(void);
extern "C" void g4r_5d1f80(void);
G4_BIND_VTABLE(off_2049668, _ZTV10Projectile, 8); // [ZTV] 0x2049668
G4_BIND_VTABLE(off_2049808, _ZTV10Projectile, 424); // [ZTV] 0x2049808
// Bound 2 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===

// ============================================================================
// Extracted from TU03 (Stage 1 Wave 3A Commit 3A-1 Pure Move)
// ============================================================================

// ----------------------------------------------------------------------------
// Function: sub_5A8CD0  (binary VA: 0x5a8cd0)
// Original: Projectile::PostLoadProperties
// ----------------------------------------------------------------------------
int sub_5A8CD0(const void *a1_ptr)
{
  auto *proj = const_cast<Projectile *>(reinterpret_cast<const Projectile *>(a1_ptr));

  sub_8DD950(static_cast<int>(reinterpret_cast<uintptr_t>(proj)));
  const int32_t oid = proj->m_projectileOID;
  if ( oid >= 0 && static_cast<uint32_t>(oid) < static_cast<uint32_t>(dword_20D9400) )
  {
    const uint8_t *projInfo =
        reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(dword_20D93F0)) + 132 * oid;
    proj->m_fuseTime = *reinterpret_cast<const float *>(projInfo + 44);
    const uint8_t explodeOnImpact = *(projInfo + 128);
    proj->m_explodeOnImpact = (explodeOnImpact != 0);
    return static_cast<int>(explodeOnImpact);
  }
  proj->m_projectileOID = -1;
  return oid;
}

// ----------------------------------------------------------------------------
// Function: sub_5AC0D0  (binary VA: 0x5ac0d0)
// Original: sub_5AC0D0
// ----------------------------------------------------------------------------
int sub_5AC0D0(int a1)
{
  reinterpret_cast<Projectile *>(static_cast<uintptr_t>(a1))->Projectile::hide(false);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_5AC110  (binary VA: 0x5ac110)
// Original: sub_5AC110
// ----------------------------------------------------------------------------
int sub_5AC110(int a1)
{
  reinterpret_cast<Projectile *>(static_cast<uintptr_t>(a1))->Projectile::show(false);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_5B0310  (binary VA: 0x5b0310)
// Original: sub_5B0310
// ----------------------------------------------------------------------------
bool sub_5B0310(int a1)
{
  int v1;
  bool result;

  v1 = *(uint32_t *)(a1 + 564);
  result = false;
  if ( v1 >= 0 )
    return v1 < (unsigned int)dword_20D9400;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_5B0340  (binary VA: 0x5b0340)
// Original: sub_5B0340
// ----------------------------------------------------------------------------
int sub_5B0340(uint32_t *a1)
{
  int result;
  glitch::scene::ISceneNode::Self *v2;
  uint8_t v3[64];

  result = G4_VCALL<int>(a1, 168);
  if ( result != 0 )
  {
    result = a1[117];
    if ( result != 0 )
    {
      result = (*(int (**)(uint32_t))(*(uint32_t *)result + 56))(a1[117]);
      if ( (uint8_t)result != 0 )
      {
        (*(void (**)(uint8_t *, uint32_t))(*(uint32_t *)a1[117] + 156))(v3, a1[117]);
        v2 = (glitch::scene::ISceneNode::Self *)G4_VCALL<int>(a1, 168);
        return (int)(uintptr_t)glitch::scene::ISceneNode::setAbsoluteTransformation(v2, (const glitch::core::CMatrix4<float> *)v3);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_5B03D0  (binary VA: 0x5b03d0)
// Original: sub_5B03D0
// ----------------------------------------------------------------------------
int sub_5B03D0(float *a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_5b03d0)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_5B0B40  (binary VA: 0x5b0b40)
// Original: sub_5B0B40
// ----------------------------------------------------------------------------
int sub_5B0B40(uint32_t *a1, bool *a2, uint32_t *a3, int *a4)
{
  int v4;
  int v5;
  int v6;
  int dest;
  unsigned int v8;
  int v10;
  unsigned int v11;
  const void *v12;
  int v13;
  bool v14;
  int v15;
  int v16;
  char v17;
  char v18;
  int *v19;
  unsigned int v20;
  int v21;
  int v22;
  int v23;
  int v24;
  uint8_t v25;
  uint8_t v26;
  uint8_t v27;
  int v28;
  int v29;
  int v30;
  int v31;
  int v32;
  void *src;

  *a2 = false;
  *a4 = 0;
  if ( a1[158] == 0 )
    return 0;
  v4 = a1[117];
  if ( v4 == 0 || (*(int (**)(uint32_t))(*(uint32_t *)v4 + 40))(a1[117]) == 0 )
    return 0;
  v5 = G4_VCALL<int>(a1[117], 40);
  v6 = 0;
  dest = 0;
  v8 = ((int32_t)(*(uint32_t *)(v5 + 8) - *(uint32_t *)(v5 + 4))) >> 2;
  if ( v8 == 0 )
    goto LABEL_5;
  if ( v8 > 0x3FFFFFFF )
    goto LABEL_35;
  dest = opNew(4 * v8);
  src = *(void **)(v5 + 4);
  v10 = ((int32_t)(*(uint32_t *)(v5 + 8) - (int)(uintptr_t)(src))) >> 2;
  v6 = v10;
  if ( v10 != 0 )
  {
    v31 = 4 * v10;
    v24 = dest;
    memmove((void *)dest, src, 4 * v10);
    dest = v24;
  }
  else
  {
LABEL_5:
    v6 *= 4;
    v31 = v6;
  }
  if ( dest != 0 )
    opDelete((void *)dest);
  dest = 0;
  if ( v31 != 0 )
  {
    dest = 0;
    v11 = ((int32_t)(*(uint32_t *)(v5 + 8) - *(uint32_t *)(v5 + 4))) >> 2;
    if ( v11 != 0 )
    {
      if ( v11 > 0x3FFFFFFF )
        goto LABEL_35;
      dest = opNew(4 * v11);
      v12 = *(const void **)(v5 + 4);
      v13 = ((int32_t)(*(uint32_t *)(v5 + 8) - (int)(uintptr_t)(v12))) >> 2;
      if ( v13 != 0 )
      {
        v28 = dest;
        memmove((void *)dest, v12, 4 * v13);
        dest = v28;
      }
    }
    v6 = *(uint32_t *)(*(uint32_t *)dest + 60);
    if ( dest != 0 )
    {
      v29 = *(uint32_t *)(*(uint32_t *)dest + 60);
      opDelete((void *)dest);
      v6 = v29;
    }
    v14 = false;
    dest = 1;
    if ( v6 != 0 )
    {
      v30 = v6;
      v15 = G4_VCALL<int>(v6, 256);
      v16 = v30;
      v17 = 1;
      if ( v15 != 0 )
      {
        v32 = G4_VCALL<int>(v30, 256);
        v16 = v30;
        if ( v32 == a1[159]
          || v32 == a1[158]
          || (v18 = sub_5EC9B0(a1[158]), v16 = v30, v18 != 0)
          && (v23 = (*(int (**)(int, uint32_t))(*(uint32_t *)a1[158] + 456))(v30, a1[158]), v16 = v30, v23 == v32) )
        {
          v17 = 0;
        }
        else
        {
          *a4 = v32;
          v17 = 1;
        }
      }
      v25 = v17;
      v14 = G4_VCALL<uint8_t>(v16, 228) != 0;
      dest = v25;
    }
    *a2 = v14;
    v19 = nullptr;
    v20 = ((int32_t)(*(uint32_t *)(v5 + 8) - *(uint32_t *)(v5 + 4))) >> 2;
    if ( v20 == 0 )
      goto LABEL_31;
    if ( v20 <= 0x3FFFFFFF )
    {
      v26 = dest;
      v19 = (int *)opNew(4 * v20);
      v21 = ((int32_t)(*(uint32_t *)(v5 + 8) - *(uint32_t *)(v5 + 4))) >> 2;
      dest = v26;
      if ( v21 != 0 )
      {
        memmove(v19, *(const void **)(v5 + 4), 4 * v21);
        dest = v26;
      }
LABEL_31:
      v22 = *v19;
      *a3 = *(uint32_t *)(*v19 + 12);
      a3[1] = *(uint32_t *)(v22 + 16);
      a3[2] = *(uint32_t *)(v22 + 20);
      if ( v19 != nullptr )
      {
        v27 = dest;
        opDelete(v19);
        return v27;
      }
      return dest;
    }
LABEL_35:
    sub_18FFEE0(v6, dest);
  }
  return dest;
}

// ----------------------------------------------------------------------------
// Function: sub_5B0E20  (binary VA: 0x5b0e20)
// Original: sub_5B0E20
// ----------------------------------------------------------------------------
int sub_5B0E20(int a1)
{
  int v1;
  int result;

  v1 = *(uint32_t *)(a1 + 564);
  result = 0;
  if ( v1 >= 0 )
    return *(uint32_t *)(dword_20D93F0 + 132 * v1 + 24);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_5B0E50  (binary VA: 0x5b0e50)
// Original: sub_5B0E50
// ----------------------------------------------------------------------------
bool sub_5B0E50(int a1, float *a2)
{
  union {
    alignas(4) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
  } _g4_u0;
  float &v3 = _g4_u0._m0;
  float &v4 = _g4_u0._s1._m;
  float &v5 = _g4_u0._s2._m;

  (*(void (**)(float *, uint32_t))(*(uint32_t *)a1 + 52))(&v3, (uint32_t)(uintptr_t)(a1));
  return (float)((float)((float)((float)(v4 - a2[1]) * (float)(v4 - a2[1]))
                       + (float)((float)(v3 - *a2) * (float)(v3 - *a2)))
               + (float)((float)(v5 - a2[2]) * (float)(v5 - a2[2]))) < 100000000.0;
}

// ----------------------------------------------------------------------------
// Function: sub_5B0ED0  (binary VA: 0x5b0ed0)
// Original: sub_5B0ED0
// ----------------------------------------------------------------------------
bool sub_5B0ED0(int a1)
{
  return *(float *)(a1 + 600) >= 0.000001f;
}

// ----------------------------------------------------------------------------
// Function: sub_5B0F00  (binary VA: 0x5b0f00)
// Original: sub_5B0F00
// ----------------------------------------------------------------------------
int sub_5B0F00(int a1)
{
  if ( fabs(*(float *)(a1 + 600)) >= 0.000001f )
    return 0;
  else
    return *(uint8_t *)(a1 + 604) ^ 1;
}

// ----------------------------------------------------------------------------
// Function: sub_5B0F50  (binary VA: 0x5b0f50)
// Original: sub_5B0F50
// ----------------------------------------------------------------------------
float * sub_5B0F50(float *a1, float *a2)
{
  float *result;
  float v3; // xmm2_4
  float v4; // xmm4_4
  float v5; // xmm1_4
  float v6; // xmm0_4
  float v7; // xmm3_4
  float v8; // xmm0_4

  result = a2;
  v3 = *a2;
  if ( fabs(fsqrt((float)((float)(a2[1] * a2[1]) + (float)(v3 * v3)) + (float)(result[2] * result[2]))) >= 0.000001f )
  {
    a1[144] = v3;
    v4 = a2[1];
    a1[145] = v4;
    v5 = a2[2];
    a1[146] = v5;
    v6 = (float)((float)(v4 * v4) + (float)(v3 * v3)) + (float)(v5 * v5);
    if ( v6 != 0.0 )
    {
      v7 = 1.0 / fsqrt(v6);
      v8 = (float)((float)((float)(v6 * v7) * v7) + -3.0) * (float)(v7 * -0.5);
      a1[144] = v3 * v8;
      a1[145] = v4 * v8;
      a1[146] = v8 * v5;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_5B1030  (binary VA: 0x5b1030)
// Original: sub_5B1030
// ----------------------------------------------------------------------------
int sub_5B1030(int a1)
{
  int v1;
  int result;

  v1 = *(uint32_t *)(a1 + 564);
  result = -1;
  if ( v1 >= 0 && v1 < (unsigned int)dword_20D9400 )
    return *(uint32_t *)(dword_20D93F0 + 132 * v1 + 124);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_5B1070  (binary VA: 0x5b1070)
// Original: sub_5B1070
// ----------------------------------------------------------------------------
void sub_5B1070(int a1)
{
  uint32_t *v1;
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;

  v1 = *(uint32_t **)(a1 + 20);
  v2 = *(uint32_t **)(a1 + 24);
  *(uint8_t *)(a1 + 32) = 1;
  if ( v1 != v2 )
  {
    do
    {
      if ( *v1 != 0 )
      {
        G4_VCALL<void>(*v1, 12);
        v2 = *(uint32_t **)(a1 + 24);
      }
      ++v1;
    }
    while ( v1 != v2 );
    v1 = *(uint32_t **)(a1 + 20);
  }
  *(uint32_t *)(a1 + 24) = (uint32_t)(uintptr_t)(v1);
  v3 = *(uint32_t **)(a1 + 12);
  v4 = *(uint32_t **)(a1 + 8);
  if ( v4 != v3 )
  {
    do
    {
      if ( *v4 != 0 )
      {
        G4_VCALL<void>(*v4, 12);
        v3 = *(uint32_t **)(a1 + 12);
      }
      ++v4;
    }
    while ( v4 != v3 );
    v4 = *(uint32_t **)(a1 + 8);
  }
  *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(v4);
  *(uint8_t *)(a1 + 32) = 0;
}

// ----------------------------------------------------------------------------
// Function: sub_5B10E0  (binary VA: 0x5b10e0)
// Original: sub_5B10E0
// ----------------------------------------------------------------------------
void sub_5B10E0(uint32_t *a1)
{
  uint32_t *v1;
  uint32_t *v2;
  char *v3;
  int v4;
  unsigned int v5;
  unsigned int v6;
  char *v7;
  uint8_t *src;
  int v9;
  int v10;
  int v11;
  void *v12;
  int v13;
  bool v14; // cc
  int v15;
  size_t v16;
  uint32_t *v17;
  uint32_t *v18;
  uint32_t *v19;
  int v20;
  unsigned int v21;
  char *v22;
  char *v23;
  int dest;

  v1 = (uint32_t *)a1[3];
  v2 = (uint32_t *)a1[2];
  if ( v1 != v2 )
  {
    v3 = (char *)a1[6];
    do
    {
      if ( (char *)a1[7] == v3 )
      {
        v5 = (int)(uintptr_t)(&v3[-a1[5]]) >> 2;
        v16 = 4;
        v21 = v5;
        if ( v5 != 0 )
        {
          v6 = 2 * v5;
          if ( v5 <= 2 * v5 )
          {
            v13 = 8 * v5;
            v14 = v6 <= 0x3FFFFFFF;
            v15 = -4;
            if ( v14 )
              v15 = v13;
            v16 = v15;
          }
          else
          {
            v16 = 0xFFFFFFFC;
          }
        }
        v17 = v1;
        dest = opNew(v16);
        v1 = v17;
        v7 = (char *)(dest + 4 * v21);
        if ( v7 != nullptr )
          *(uint32_t *)v7 = *v2;
        src = (uint8_t *)a1[5];
        v22 = nullptr;
        v9 = (v3 - (char *)(src)) >> 2;
        if ( v9 != 0 )
        {
          v22 = (char *)(4 * v9);
          memmove((void *)dest, src, 4 * v9);
          v1 = v17;
        }
        v23 = &v22[dest + 4];
        v10 = 0;
        v11 = ((int32_t)(a1[6] - (int)(uintptr_t)(v3))) >> 2;
        if ( v11 != 0 )
        {
          v19 = v1;
          v20 = 4 * v11;
          memmove(v23, v3, 4 * v11);
          v10 = v20;
          v1 = v19;
        }
        v12 = (void *)a1[5];
        v3 = &v23[v10];
        if ( v12 != nullptr )
        {
          v18 = v1;
          opDelete(v12);
          v1 = v18;
        }
        a1[5] = dest;
        a1[6] = (uint32_t)(uintptr_t)(v3);
        a1[7] = dest + v16;
      }
      else
      {
        v4 = 0;
        if ( v3 != nullptr )
        {
          *(uint32_t *)v3 = *v2;
          v4 = a1[6];
        }
        v3 = (char *)(v4 + 4);
        a1[6] = v4 + 4;
      }
      ++v2;
    }
    while ( v1 != v2 );
    a1[3] = a1[2];
  }
}

// ----------------------------------------------------------------------------
// Function: sub_5B1270  (binary VA: 0x5b1270)
// Original: sub_5B1270
// ----------------------------------------------------------------------------
char * sub_5B1270(int a1, int a2)
{
  char *result;
  char *dest;
  int *v4;
  int v5;
  char *v6;

  result = *(char **)(a1 + 24);
  dest = *(char **)(a1 + 20);
  if ( (unsigned int)(result - dest) >> 2 != 0 )
  {
    *(uint8_t *)(a1 + 32) = 1;
LABEL_3:
    if ( dest == result )
    {
LABEL_11:
      *(uint8_t *)(a1 + 32) = 0;
      return result;
    }
    while ( 1 )
    {
      v4 = *(int **)dest;
      if ( *(uint32_t *)dest != 0 )
      {
        v5 = *v4;
        if ( (*((uint8_t *)v4 + 177) & 4) == 0 )
        {
          dest += 4;
          (*(void (**)(int *, int))(v5 + 24))(v4, a2);
          result = *(char **)(a1 + 24);
          goto LABEL_3;
        }
        (*(void (**)(uint32_t))(v5 + 12))(*(uint32_t *)dest);
        result = *(char **)(a1 + 24);
      }
      v6 = dest + 4;
      if ( dest + 4 != result && (result - v6) >> 2 != 0 )
      {
        memmove(dest, dest + 4, 4 * ((result - v6) >> 2));
        result = *(char **)(a1 + 24);
      }
      result -= 4;
      *(uint32_t *)(a1 + 24) = (uint32_t)(uintptr_t)(result);
      if ( dest == result )
        goto LABEL_11;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_5B1320  (binary VA: 0x5b1320)
// Original: sub_5B1320
// ----------------------------------------------------------------------------
float * sub_5B1320(float *a1)
{
  bool v1;
  void *v2;
  void *v3;
  int *v4;
  int v5;
  float *v6;
  float v7; // xmm0_4
  float v8; // xmm1_4
  float v9; // xmm2_4
  float *v11;

  *a1 = 0.0;
  v1 = byte_20D4E40 == 0;
  a1[1] = 0.0;
  a1[2] = 0.0;
  if ( v1 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
  {
    sub_9C9CC0(&unk_20D4E60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
    __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
  }
  v2 = nullptr;
  if ( byte_20D4E64 == 0 )
    v2 = &unk_20D4E60;
  if ( sub_974E20(v2) != 0 )
  {
    if ( byte_20D4E40 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
    {
      sub_9C9CC0(&unk_20D4E60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
      __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
    }
    v3 = nullptr;
    if ( byte_20D4E64 == 0 )
      v3 = &unk_20D4E60;
    v4 = (int *)sub_974E20(v3);
    v5 = *v4;
    if ( (*((uint8_t *)v4 + 245) & 8) != 0 )
    {
      v11 = (float *)(*(int (**)(int *))(v5 + 64))(v4);
      v9 = (float)(v11[3] + *v11) * 0.5;
      v8 = (float)(v11[4] + v11[1]) * 0.5;
      v7 = (float)(v11[5] + v11[2]) * 0.5;
    }
    else
    {
      v6 = (float *)(*(int (**)(int *))(v5 + 72))(v4);
      v7 = v6[14];
      v8 = v6[13];
      v9 = v6[12];
    }
    *a1 = v9;
    a1[1] = v8;
    a1[2] = v7;
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_5B14C0  (binary VA: 0x5b14c0)
// Original: sub_5B14C0
// ----------------------------------------------------------------------------
void sub_5B14C0(int a1, int a2)
{
  uint32_t *dest;
  uint32_t *v3;
  uint32_t *v4;

  if ( *(uint8_t *)(a1 + 32) == 0 )
  {
    dest = *(uint32_t **)(a1 + 20);
    v3 = *(uint32_t **)(a1 + 24);
    while ( dest != v3 )
    {
      if ( a2 == *dest )
      {
        v4 = dest + 1;
        if ( dest + 1 != v3 && v3 - v4 != 0 )
        {
          memmove(dest, dest + 1, 4 * (v3 - v4));
          v3 = *(uint32_t **)(a1 + 24);
        }
        *(uint32_t *)(a1 + 24) = (uint32_t)(uintptr_t)(--v3);
      }
      else
      {
        ++dest;
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_5BFE60  (binary VA: 0x5bfe60)
// Original: ProjectileManager::ProjectileManager()
// ----------------------------------------------------------------------------
int sub_5BFE60(void *a1)
{
  ProjectileManager *pm = ::new (a1) ProjectileManager();
  *reinterpret_cast<void **>(pm) = &off_2049818;
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_5C0010  (binary VA: 0x5c0010)
// Original: ProjectileManager::Clear()
// ----------------------------------------------------------------------------
int sub_5C0010(int a1)
{
  reinterpret_cast<ProjectileManager *>(static_cast<uintptr_t>(a1))->Clear();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_5C00B0  (binary VA: 0x5c00b0)
// Original: ProjectileManager::~ProjectileManager() [deleting]
// ----------------------------------------------------------------------------
void sub_5C00B0(char *a1)
{
  reinterpret_cast<ProjectileManager *>(a1)->ProjectileManager::~ProjectileManager();
  opDelete(a1);
}

// ============================================================================
// Address:   0x5c01a0 (size: 227 bytes)
// Symbol:    sub_5C01A0
// Demangled: ProjectileManager::~ProjectileManager()
// ============================================================================
int (**sub_5C01A0(int a1))(int)
{
  reinterpret_cast<ProjectileManager *>(static_cast<uintptr_t>(a1))->ProjectileManager::~ProjectileManager();
  return (int (**)(int))(uintptr_t)(&off_2048CA0);
}
// ----------------------------------------------------------------------------
// Function: sub_5C2070  (binary VA: 0x5c2070)
// Original: sub_5C2070
// ----------------------------------------------------------------------------
int sub_5C2070(const void *a1_ptr)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  sub_91B080((const void *)(uintptr_t)(a1));
  sub_5F1C10(a1, "projectileOID", a1 + 564, 0);
  return sub_5F1C10(a1, "damageFilterFlags", a1 + 568, 0);
}

// ----------------------------------------------------------------------------
// Function: sub_5CD2F0  (binary VA: 0x5cd2f0)
// Original: Projectile::Explode
// Hand-ported from x86 disassembly (Hex-Rays fails on this function's stack
// analysis). Thrown-weapon detonation: explosion VFX, noise event, sound,
// area damage (Thrown_Damage / Thrown_Range), kill-count stats, then disable().
// ----------------------------------------------------------------------------
int sub_5CD2F0(int a1)
{
  auto *proj = reinterpret_cast<Projectile *>(static_cast<uintptr_t>(a1));
  LevelObject *vfxObj = proj->m_vfxHandle.ptr;
  if ( vfxObj != nullptr )
  {
    *(reinterpret_cast<uint8_t *>(vfxObj) + 0xE4) = 1;
    *reinterpret_cast<uint32_t *>(reinterpret_cast<uint8_t *>(proj->m_vfxHandle.ptr) + 0x5C) = 1;
    *reinterpret_cast<uint32_t *>(reinterpret_cast<uint8_t *>(proj->m_vfxHandle.ptr) + 0x5C) = 1;
    sub_7B02E0(reinterpret_cast<uint32_t *>(proj->m_vfxHandle.ptr));
  }

  G4Vec3f pos = proj->GetPosition();
  const uint8_t *projInfo =
      reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(dword_20D93F0)) + 132 * proj->m_projectileOID;
  pos.z += 10.0f;
  uint32_t ev[8];
  std::memcpy(&ev[0], &pos.x, 4);
  std::memcpy(&ev[1], &pos.y, 4);
  std::memcpy(&ev[2], &pos.z, 4);
  ev[3] = *reinterpret_cast<const uint32_t *>(projInfo + 0x70);
  ev[4] = 0x466A6000u; /* 15000.0f */
  ev[5] = *reinterpret_cast<const uint32_t *>(projInfo + 0x74);
  ev[6] = *reinterpret_cast<const uint32_t *>(projInfo + 0x78);
  ev[7] = 1;
  const int noise = sub_6645E0();
  G4_VCALL<void>(noise, 0x58, ev);

  uint32_t *handle = nullptr;
  projInfo =
      reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(dword_20D93F0)) + 132 * proj->m_projectileOID;
  const int fx = *reinterpret_cast<const int *>(projInfo + 0x60);
  G4Vec3f vfxPos = proj->GetPosition();
  if ( byte_20D4B60 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4B60) != 0 )
  {
    sub_7B3590(&unk_20D4B80, nullptr);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4B60);
    __cxa_atexit((void (*)(void *))sub_7B7D00, &unk_20D4B80, &unk_20D1280);
  }
  uint32_t fxRet[4] = { 0, 0, 0, 0 };
  ::sub_7B30D0(fxRet, byte_20D4B84 == 0 ? static_cast<int>(reinterpret_cast<uintptr_t>(&unk_20D4B80)) : 0,
               fx, reinterpret_cast<uint32_t *>(&vfxPos), proj, &handle, 0);
  if ( fxRet[0] != 0 )
    sub_5459F0(fxRet, reinterpret_cast<void *>(static_cast<uintptr_t>(fxRet[0]) + 4));
  fxRet[0] = 0;
  sub_5EDFE0(&handle);

  projInfo =
      reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(dword_20D93F0)) + 132 * proj->m_projectileOID;
  glf::Self *snd = *reinterpret_cast<glf::Self *const *>(projInfo + 0x64);
  G4Vec3f soundPos = proj->GetPosition();
  const int soundMgr = static_cast<int>(reinterpret_cast<uintptr_t>(sub_5F28E0()));
  uint32_t emitter[8] = { 0 };
  sub_AC50D0(reinterpret_cast<vox::EmitterHandle::Self *>(emitter), soundMgr, snd,
             reinterpret_cast<int *>(&soundPos), 0x3D4CCCCD);
  vox::EmitterHandle::Destroy(reinterpret_cast<vox::EmitterHandle::Self *>(emitter));

  projInfo =
      reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(dword_20D93F0)) + 132 * proj->m_projectileOID;
  const float baseDmg = static_cast<float>(*reinterpret_cast<const int *>(projInfo + 0x4C));
  const float baseInnerRadius = *reinterpret_cast<const float *>(projInfo + 0x58);
  const float baseOuterRadius = *reinterpret_cast<const float *>(projInfo + 0x5C);
  float dmg = 0.0f;
  float innerRadius = 0.0f;
  float outerRadius = 0.0f;
  for ( int k = 0; k < 3; ++k )
  {
    if ( byte_20D4D00 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4D00) != 0 )
    {
      sub_8155A0(&unk_20D4D20);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4D00);
      __cxa_atexit((void (*)(void *))sub_7F9D00, &unk_20D4D20, &unk_20D1280);
    }
    const void *cfg = byte_20D4D24 == 0 ? static_cast<const void *>(&unk_20D4D20) : nullptr;
    const float mult = static_cast<float>(sub_8182E0(cfg, k == 0 ? "Thrown_Damage" : "Thrown_Range", 0));
    if ( k == 0 )
      dmg = mult * baseDmg;
    else if ( k == 1 )
      innerRadius = mult * baseInnerRadius;
    else
      outerRadius = mult * baseOuterRadius;
  }

  Character *owner = proj->m_owner.ptr;
  Character *ownerArg = nullptr;
  char ownerFlag = 0;
  if ( owner != nullptr )
  {
    if ( owner->getVehicle() != nullptr )
    {
      const int32_t flagsLo = static_cast<int32_t>(owner->m_charStateFlagsLo);
      const uint32_t flagsHi = owner->m_charStateFlagsHi;
      if ( (flagsLo & 0x100) != 0 && flagsLo >= 0 && (flagsHi & 1u) == 0 && (flagsHi & 4u) == 0 )
        ownerFlag = 1;
    }
    ownerArg = proj->m_owner.ptr;
  }
  const uint32_t dmgType = proj->m_damageFilterFlags;
  G4Vec3f blastPos = proj->GetPosition();
  if ( byte_20D4D58 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4D58) != 0 )
  {
    sub_8082D0(static_cast<int>(reinterpret_cast<uintptr_t>(&unk_20D4D60)));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4D58);
    __cxa_atexit((void (*)(void *))sub_7F4170, &unk_20D4D60, &unk_20D1280);
  }
  ::sub_808430(byte_20D4D64 == 0 ? static_cast<int>(reinterpret_cast<uintptr_t>(&unk_20D4D60)) : 0,
               &blastPos.x, dmg, innerRadius, outerRadius,
               reinterpret_cast<uint32_t *>(ownerArg), 360, ownerFlag,
               static_cast<int>(dmgType), reinterpret_cast<uint32_t *>(proj));

  owner = proj->m_owner.ptr;
  if ( owner != nullptr )
  {
    const void *const *rtti = reinterpret_cast<const void *const *>(owner->GetRtti());
    while ( rtti != nullptr && rtti != reinterpret_cast<const void *const *>(&dword_20D707C) )
      rtti = static_cast<const void *const *>(rtti[1]);
    if ( rtti != nullptr )
    {
      /* Owner is the player: record kill stats. */
      const int32_t kills = proj->m_pendingExplosionKills;
      const int32_t oid = proj->m_projectileOID;
      int32_t statId = -1;
      if ( oid >= 0 && static_cast<uint32_t>(oid) < static_cast<uint32_t>(dword_20D9400) )
      {
        statId = *reinterpret_cast<const int32_t *>(
            reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(dword_20D93F0)) + 132 * oid + 0x7C);
      }
      sub_8F3C20(owner, statId, kills);
      int32_t slot;
      const float fuseTime = proj->m_fuseTime;
      if ( fabsf(fuseTime) < 1.0e-6f && !proj->m_explodeOnImpact )
      {
        slot = proj->m_weaponSlot;
        if ( kills > 4 )
          sub_8F3C20(owner, 23, kills);
      }
      else
      {
        auto *player = reinterpret_cast<Character *>(static_cast<uintptr_t>(sub_8F0680()));
        auto *equippedWeapon = reinterpret_cast<Weapon *>(player->getWeapon());
        if ( equippedWeapon == nullptr )
          goto done;
        slot = equippedWeapon->m_weaponSlotIndex;
      }
      if ( slot >= 0 && static_cast<uint32_t>(slot) < static_cast<uint32_t>(dword_20D7EA0) )
      {
        if ( byte_20D34B0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D34B0) != 0 )
        {
          sub_5AC2E0();
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D34B0);
          __cxa_atexit((void (*)(void *))sub_5D43D0, &dword_20D34C0, &unk_20D1280);
        }
        const uint8_t *stockMgr =
            byte_20D34C4 == 0 ? reinterpret_cast<const uint8_t *>(&dword_20D34C0) : nullptr;
        int *const *beg = *reinterpret_cast<int *const *const *>(stockMgr + 0x10);
        int *const *end = *reinterpret_cast<int *const *const *>(stockMgr + 0x14);
        if ( static_cast<uint32_t>(slot) < static_cast<uint32_t>(end - beg) && beg[slot] != nullptr )
          *reinterpret_cast<int32_t *>(reinterpret_cast<uint8_t *>(beg[slot]) + 0xB8) += kills;
      }
    }
  }
done:
  proj->m_pendingExplosionKills = 0;
  proj->disable();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_5CDBA0  (binary VA: 0x5cdba0)
// Original: sub_5CDBA0
// ----------------------------------------------------------------------------
int sub_5CDBA0(int a1, int a2)
{
  extern int32_t g4r_5cdba0(uint32_t *, int32_t) __asm__("g4r_5cdba0");
  return (int)g4r_5cdba0((uint32_t *)(uintptr_t)a1, (int32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_5CE3E0  (binary VA: 0x5ce3e0)
// Original: Projectile::Update
// ----------------------------------------------------------------------------
int sub_5CE3E0(float *a1, int a2)
{
  auto *proj = reinterpret_cast<Projectile *>(a1);
  const int32_t dt = a2;

  sub_C16F50(proj, dt);
  if ( proj->GetGlitchSceneNode() != nullptr )
  {
    PhysicsBody *body = proj->m_physicsBody;
    if ( body != nullptr && body->IsCollisionEnabled() )
    {
      const G4Mat4f transform = body->getTransform();
      auto *sceneNode = reinterpret_cast<glitch::scene::ISceneNode::Self *>(proj->GetGlitchSceneNode());
      glitch::scene::ISceneNode::setAbsoluteTransformation(
          sceneNode, reinterpret_cast<const glitch::core::CMatrix4<float> *>(&transform));
    }
  }
  const int32_t state = proj->m_state24C;
  if ( state == 1 || state == 2 )
  {
    sub_5B03D0(a1, dt);
    return sub_5CDBA0(static_cast<int>(reinterpret_cast<uintptr_t>(proj)), dt);
  }
  return state - 1;
}

// ----------------------------------------------------------------------------
// Function: sub_5CEC00  (binary VA: 0x5cec00)
// Original: sub_5CEC00
// ----------------------------------------------------------------------------
int sub_5CEC00(int *a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_5cec00)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_5CEF10  (binary VA: 0x5cef10)
// Original: sub_5CEF10
// ----------------------------------------------------------------------------
int sub_5CEF10(int a1, int a2, int a3)
{
  int result;
  char *v4;
  int v5;
  int *v6;
  int v7;
  uint8_t *v8;
  int v9;
  int *v10;
  int v11;

  result = 0;
  v4 = *(char **)(a2 + 8);
  v5 = *((uint32_t *)v4 - 3);
  if ( v5 == 0 )
    return result;
  if ( byte_20D4A50 == 0 )
  {
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
    {
      sub_5AB200();
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
      __cxa_atexit((void (*)(void *))((int (** (*)(int a1))(int))sub_5ABAF0), &dword_20D4A60, &unk_20D1280);
    }
    v4 = *(char **)(a2 + 8);
    v5 = *((uint32_t *)v4 - 3);
  }
  v6 = nullptr;
  if ( byte_20D4A64 == 0 )
    v6 = (int *)(&dword_20D4A60);
  v7 = 0;
  if ( v5 != 0 )
    v7 = sub_5C87B0((int)(uintptr_t)(v6), v4);
  v8 = sub_5EE7E0(v7);
  v9 = (int)(uintptr_t)v8;
  if ( v8 == 0 )
    return 0;
  v10 = (int *)G4_VCALL<int>(v8, 16);
  result = 0;
  if ( v10 == nullptr )
    return result;
  while ( v10 != (int *)(uintptr_t)(&dword_20D4410) )
  {
    v10 = (int *)v10[1];
    if ( v10 == nullptr )
      return 0;
  }
  G4_VCALL<void>(v9, 100);
  G4_VCALL<void>(v9, 64);
  sub_C17CB0(v9);
  sub_5CEC00((int *)v9, a1, a3);
  result = v9;
  if ( fabs(*(float *)(v9 + 600)) < 0.000001f && *(uint8_t *)(v9 + 604) == 0 && a1 != 0 )
  {
    v11 = *(uint32_t *)(a1 + 1132);
    if ( v11 != 0 )
      *(uint32_t *)(v9 + 572) = *(uint32_t *)(v11 + 60);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_5CF0A0  (binary VA: 0x5cf0a0)
// Original: sub_5CF0A0
// ----------------------------------------------------------------------------
int sub_5CF0A0(int a1)
{
  reinterpret_cast<Projectile *>(static_cast<uintptr_t>(a1) - 12u)->Projectile::~Projectile();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_5CF0B0  (binary VA: 0x5cf0b0)
// Original: sub_5CF0B0
// ----------------------------------------------------------------------------
int sub_5CF0B0(int a1)
{
  reinterpret_cast<Projectile *>(static_cast<uintptr_t>(a1))->Projectile::~Projectile();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_5CF2D0  (binary VA: 0x5cf2d0)
// Original: sub_5CF2D0
// ----------------------------------------------------------------------------
int sub_5CF2D0(int a1)
{
  auto *self = reinterpret_cast<Projectile *>(static_cast<uintptr_t>(a1) - 12u);
  self->Projectile::~Projectile();
  opDelete(self);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_5CF2E0  (binary VA: 0x5cf2e0)
// Original: sub_5CF2E0
// ----------------------------------------------------------------------------
void sub_5CF2E0(void *a1)
{
  reinterpret_cast<Projectile *>(a1)->Projectile::~Projectile();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_5CF320  (binary VA: 0x5cf320)
// Original: sub_5CF320
// ----------------------------------------------------------------------------
int sub_5CF320(int a1, int a2)
{
  ::new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) Projectile(
      reinterpret_cast<const char *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_5D1F80  (binary VA: 0x5d1f80)
// Original: sub_5D1F80
// ----------------------------------------------------------------------------
int * sub_5D1F80(uint32_t *a1, int a2)
{
  return (int *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_5d1f80)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_5D2060  (binary VA: 0x5d2060)
// Original: sub_5D2060
// ----------------------------------------------------------------------------
char * sub_5D2060(int a1, int a2)
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  int v5;
  char *result;
  char *dest;
  int *v8;
  int v9;
  char *v10;
  uint32_t *v11;

  v2 = *(uint32_t **)(a1 + 12);
  v3 = *(uint32_t **)(a1 + 8);
  if ( v2 != v3 )
  {
    do
    {
      v4 = *(uint32_t **)(a1 + 24);
      if ( v4 == *(uint32_t **)(a1 + 28) )
      {
        v11 = v2;
        g4_std::vector_Projectile_c4ac1a::M_insert_aux(a1 + 20, *(void **)(a1 + 24), (int)(uintptr_t)(v3));
        v2 = v11;
      }
      else
      {
        v5 = 0;
        if ( v4 != nullptr )
        {
          *v4 = *v3;
          v5 = *(uint32_t *)(a1 + 24);
        }
        *(uint32_t *)(a1 + 24) = v5 + 4;
      }
      ++v3;
    }
    while ( v2 != v3 );
    *(uint32_t *)(a1 + 12) = *(uint32_t *)(a1 + 8);
  }
  result = *(char **)(a1 + 24);
  dest = *(char **)(a1 + 20);
  if ( (unsigned int)(result - dest) >> 2 != 0 )
  {
    *(uint8_t *)(a1 + 32) = 1;
LABEL_10:
    if ( dest == result )
    {
LABEL_18:
      *(uint8_t *)(a1 + 32) = 0;
      return result;
    }
    while ( 1 )
    {
      v8 = *(int **)dest;
      if ( *(uint32_t *)dest != 0 )
      {
        v9 = *v8;
        if ( (*((uint8_t *)v8 + 177) & 4) == 0 )
        {
          dest += 4;
          (*(void (**)(int *, int))(v9 + 24))(v8, a2);
          result = *(char **)(a1 + 24);
          goto LABEL_10;
        }
        (*(void (**)(uint32_t))(v9 + 12))(*(uint32_t *)dest);
        result = *(char **)(a1 + 24);
      }
      v10 = dest + 4;
      if ( dest + 4 != result && (result - v10) >> 2 != 0 )
      {
        memmove(dest, dest + 4, 4 * ((result - v10) >> 2));
        result = *(char **)(a1 + 24);
      }
      result -= 4;
      *(uint32_t *)(a1 + 24) = (uint32_t)(uintptr_t)(result);
      if ( dest == result )
        goto LABEL_18;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_5D2170  (binary VA: 0x5d2170)
// Original: sub_5D2170
// ----------------------------------------------------------------------------
int sub_5D2170(uint32_t *a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_5d2170)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_5D2610  (binary VA: 0x5d2610)
// Original: sub_5D2610
// ----------------------------------------------------------------------------
int sub_5D2610(uint32_t *a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_5d2610)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_5E6700  (binary VA: 0x5e6700)
// Original: sub_5E6700
// ----------------------------------------------------------------------------
int * sub_5E6700()
{
  return reinterpret_cast<int *>(const_cast<void *>(Projectile::GetRttiStatic()));
}

// ----------------------------------------------------------------------------
// Function: sub_5EA610  (binary VA: 0x5ea610)
// Original: WeaponryManager::~WeaponryManager() [deleting]
// ----------------------------------------------------------------------------
void sub_5EA610(void **a1)
{
  reinterpret_cast<WeaponryManager *>(a1)->WeaponryManager::~WeaponryManager();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_5F72A0  (binary VA: 0x5f72a0)
// Original: sub_5F72A0
// ----------------------------------------------------------------------------
int sub_5F72A0(glf::Self *a1, uint32_t *a2, uint8_t *a3)
{
  glf::Self *v3;
  int v4;
  int v5;
  uint8_t *v7;
  union {
    alignas(4) uint8_t _g4_raw[40];
    int _m0[2];
    struct { uint8_t _p[8]; uint8_t _m[32]; } _s1;
  } _g4_u0;
  int (&v8)[2] = _g4_u0._m0;
  uint8_t (&v9)[32] = _g4_u0._s1._m;

  v3 = a1;
  if ( a1 == nullptr )
    return 0;
  v4 = sub_4EBBF0(0x288u, 1);
  sub_8EBF50(v4, "Projectile");
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_2049668);
  *(uint32_t *)(v4 + 12) = ((uint32_t)(uintptr_t)&off_2049808);
  *(uint8_t *)(v4 + 560) = 0;
  *(uint32_t *)(v4 + 564) = -1;
  *(uint32_t *)(v4 + 568) = 0;
  *(uint32_t *)(v4 + 572) = -1;
  *(uint32_t *)(v4 + 576) = 0;
  *(uint32_t *)(v4 + 580) = 0;
  *(uint32_t *)(v4 + 584) = 0;
  *(uint32_t *)(v4 + 588) = 4;
  *(uint32_t *)(v4 + 592) = 0;
  *(uint32_t *)(v4 + 596) = 0;
  *(uint32_t *)(v4 + 600) = 0;
  *(uint32_t *)(v4 + 608) = 0;
  *(uint32_t *)(v4 + 612) = 0;
  *(uint32_t *)(v4 + 616) = 0;
  *(uint32_t *)(v4 + 620) = 0;
  *(uint32_t *)(v4 + 624) = 0;
  *(uint32_t *)(v4 + 628) = 0;
  *(uint32_t *)(v4 + 632) = 0;
  *(uint32_t *)(v4 + 636) = 0;
  *(uint32_t *)(v4 + 640) = 0;
  *(uint32_t *)(v4 + 644) = 0;
  sub_C10F90(v4, 32, 0);
  v7 = sub_5EE7E0(v4);
  if ( v7 != 0 )
  {
    v5 = a2[14];
    if ( v5 != 0 )
      v3 = (glf::Self *)(*(int (**)(uint32_t))(*(uint32_t *)v5 + 16))(a2[14]);
    sub_AB7AC0(v8, v3);
    sub_C16270(v7, v8);
    g4_std::string::Destroy(v9);
  }
  sub_A6AA10(v4);
  sub_A7BB00(v4);
  if ( pugi::xml_node::child(a2) == -1 )
  {
    if ( a2[7] != 0 || a2[13] != 0 )
    {
      sub_A7B570(v4, a2 + 1, 1);
    }
    else if ( a2[14] != 0 )
    {
      sub_A7C410(v4, a2[14]);
    }
  }
  else
  {
    sub_A7E3E0(v4, a2);
  }
  if ( G4_VCALL<int>(v4, 48) > (int32_t)*(uint32_t *)(dword_20D90F0 + 540 * dword_20BAD70 + 12) )
  {
    *a3 = 1;
    G4_VCALL<void>(v4, 12);
    return 0;
  }
  G4_VCALL<void>(v4, 4);
  return v4;
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_Projectile_c4ac1a::M_insert_aux  (binary VA: 0x5f8600)
// Original: std::vector<Projectile *>::_M_insert_aux
// ----------------------------------------------------------------------------
void g4_std::vector_Projectile_c4ac1a::M_insert_aux(int a1, char *src, int *a3)
{
  uint32_t *v3;
  int v4;
  int v5;
  int v6;
  uint8_t *v7;
  unsigned int v8;
  unsigned int v9;
  int v10;
  char *dest;
  char *v12;
  int v13;
  int v14;
  char *v15;
  int v16;
  int v17;
  char *v18;
  int v19;
  char *v20;
  char *v21;
  char *v22;
  int v23;
  char *v24;
  int v25;

  v3 = *(uint32_t **)(a1 + 4);
  if ( v3 != *(uint32_t **)(a1 + 8) )
  {
    v4 = 0;
    if ( v3 != nullptr )
    {
      *v3 = *(v3 - 1);
      v4 = *(uint32_t *)(a1 + 4);
    }
    *(uint32_t *)(a1 + 4) = v4 + 4;
    v5 = (v4 - 4 - (int)(uintptr_t)(src)) >> 2;
    v6 = *a3;
    if ( v5 != 0 )
      memmove((void *)(v4 - 4 * v5), src, 4 * v5);
    *(uint32_t *)src = v6;
    return;
  }
  v7 = *(uint8_t **)a1;
  v8 = ((int32_t)((int)(uintptr_t)(v3) - *(uint32_t *)a1)) >> 2;
  if ( v8 != 0 )
  {
    v9 = 2 * v8;
    if ( v8 > 2 * v8 || v9 > 0x3FFFFFFF )
    {
      v25 = -4;
      v10 = (src - (char *)(v7)) >> 2;
    }
    else
    {
      v25 = 8 * v8;
      v19 = src - (char *)(v7);
      dest = nullptr;
      v10 = v19 >> 2;
      if ( v9 == 0 )
        goto LABEL_11;
    }
  }
  else
  {
    v25 = 4;
    v10 = (src - (char *)(v7)) >> 2;
  }
  v23 = v10;
  dest = (char *)opNew(v25);
  v10 = v23;
LABEL_11:
  v12 = &dest[4 * v10];
  if ( v12 != nullptr )
    *(uint32_t *)v12 = *a3;
  v13 = 0;
  v14 = (int)(uintptr_t)(&src[-*(uint32_t *)a1]) >> 2;
  if ( v14 != 0 )
  {
    v13 = 4 * v14;
    v21 = dest;
    memmove(dest, *(const void **)a1, 4 * v14);
    dest = v21;
  }
  v15 = &dest[v13 + 4];
  v16 = 0;
  v17 = ((int32_t)(*(uint32_t *)(a1 + 4) - (int)(uintptr_t)(src))) >> 2;
  if ( v17 != 0 )
  {
    v16 = 4 * v17;
    v22 = dest;
    v24 = v15;
    memmove(v15, src, 4 * v17);
    v15 = v24;
    dest = v22;
  }
  v18 = &v15[v16];
  if ( *(uint32_t *)a1 != 0 )
  {
    v20 = dest;
    opDelete(*(void **)a1);
    dest = v20;
  }
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(dest);
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v18);
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&dest[v25]);
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_ObjectPool_Cannonball_Po_10ea14::M_fill_insert  (binary VA: 0x603480)
// Original: std::vector<ObjectPool<Cannonball>::PooledObject,std::allocator<ObjectPool<Cannonball>::PooledObject>>::_M_fill_insert
// ----------------------------------------------------------------------------
void g4_std::vector_ObjectPool_Cannonball_Po_10ea14::M_fill_insert(int *a1, char *a2, unsigned int a3, uint32_t *a4)
{
  char *v4;
  unsigned int v5;
  unsigned int v6;
  int v7;
  bool v8;
  unsigned int v9;
  int v10;
  uint32_t *v11;
  unsigned int i;
  uint32_t *v13;
  uint32_t *v14;
  char *v15;
  uint32_t *v16;
  int *v17;
  char *v18;
  char *v19;
  uint32_t *v20;
  unsigned int v21;
  char *v22;
  int v23;
  int v24;
  char *v25;
  uint32_t *v26;
  char *v27;
  int v28;
  int v29;
  char *v30;
  size_t v31;
  unsigned int v32;
  int v33;
  uint32_t *v34;
  uint32_t *v35;
  char *v36;
  char *v37;
  int v38;
  char v39;
  size_t v40;
  size_t v41;
  size_t v42;
  int v43;

  if ( a3 == 0 )
    return;
  v4 = (char *)a1[1];
  if ( a3 > -1431655765 * ((a1[2] - (int)(uintptr_t)(v4)) >> 2) )
  {
    v5 = -1431655765 * ((int)(uintptr_t)(&v4[-*a1]) >> 2);
    if ( a3 > 357913941 - v5 )
      sub_1900180("vector::_M_fill_insert");
    v6 = a3;
    if ( v5 >= a3 )
      v6 = v5;
    v7 = -1431655765 * ((int)(uintptr_t)(&a2[-*a1]) >> 2);
    v8 = __CFADD__(v6, v5);
    v9 = v6 + v5;
    if ( v8 || v9 > 0x15555555 )
    {
      v40 = 0xFFFFFFFC;
      v31 = 0xFFFFFFFC;
    }
    else
    {
      if ( v9 == 0 )
      {
        v38 = 0;
        v40 = 0;
        v10 = 0;
        goto LABEL_10;
      }
      v40 = 12 * v9;
      v31 = 12 * v9;
    }
    v38 = opNew(v31);
    v10 = v38;
LABEL_10:
    v11 = (uint32_t *)(v10 + 12 * v7);
    for ( i = a3; i != 0; --i )
    {
      if ( v11 != nullptr )
      {
        *v11 = *a4;
        v11[1] = a4[1];
        v11[2] = a4[2];
      }
      v11 += 3;
    }
    v13 = (uint32_t *)v38;
    v14 = (uint32_t *)*a1;
    if ( (char *)*a1 != a2 )
    {
      v15 = (char *)*a1;
      do
      {
        if ( v13 != nullptr )
        {
          *v13 = *(uint32_t *)v15;
          v13[1] = *((uint32_t *)v15 + 1);
          v13[2] = *((uint32_t *)v15 + 2);
        }
        v15 += 12;
        v13 += 3;
      }
      while ( v15 != a2 );
      v13 = (uint32_t *)(v38 + 4 * ((unsigned int)(a2 - (char *)(v14 + 3)) >> 2) + 12);
    }
    v16 = &v13[3 * a3];
    v17 = a1;
    v18 = (char *)a1[1];
    if ( v18 != a2 )
    {
      v19 = a2;
      v20 = &v13[3 * a3];
      do
      {
        if ( v20 != nullptr )
        {
          *v20 = *(uint32_t *)v19;
          v20[1] = *((uint32_t *)v19 + 1);
          v20[2] = *((uint32_t *)v19 + 2);
        }
        v19 += 12;
        v20 += 3;
      }
      while ( v18 != v19 );
      v17 = a1;
      v21 = -2147483647 * ((unsigned int)(v18 - (a2 + 12)) >> 2);
      v18 = (char *)a1[1];
      v16 += v21 + 3;
    }
    v22 = (char *)*v17;
    if ( (char *)*v17 != v18 )
    {
      do
      {
        if ( *(uint32_t *)v22 != 0 )
        {
          (*(void (**)(uint32_t))(**(uint32_t **)v22 + 12))(*(uint32_t *)v22);
          *(uint32_t *)v22 = 0;
        }
        v22 += 12;
      }
      while ( v18 != v22 );
      v22 = (char *)*a1;
    }
    if ( v22 != nullptr )
      opDelete(v22);
    *a1 = v38;
    a1[1] = (int)(uintptr_t)(v16);
    a1[2] = v40 + v38;
    return;
  }
  v23 = *a4;
  v43 = a4[1];
  v24 = a4[2];
  v39 = *((uint8_t *)a4 + 4);
  v41 = -1431655765 * ((v4 - a2) >> 2);
  if ( a3 < v41 )
  {
    v25 = &v4[-12 * a3];
    v42 = 12 * a3;
    v26 = (uint32_t *)a1[1];
    if ( v4 != v25 )
    {
      v27 = &v4[-12 * a3];
      do
      {
        if ( v26 != nullptr )
        {
          *v26 = *(uint32_t *)v27;
          v26[1] = *((uint32_t *)v27 + 1);
          v26[2] = *((uint32_t *)v27 + 2);
        }
        v27 += 12;
        v26 += 3;
      }
      while ( v4 != v27 );
      v26 = (uint32_t *)a1[1];
    }
    a1[1] = (int)(uintptr_t)(&v26[v42 / 4]);
    v28 = -1431655765 * ((v25 - a2) >> 2);
    if ( v28 > 0 )
    {
      do
      {
        v25 -= 12;
        v4 -= 12;
        --v28;
        *(uint32_t *)v4 = *(uint32_t *)v25;
        *((uint32_t *)v4 + 1) = *((uint32_t *)v25 + 1);
        *((uint32_t *)v4 + 2) = *((uint32_t *)v25 + 2);
      }
      while ( v28 != 0 );
    }
    if ( &a2[v42] == a2 )
      goto LABEL_48;
    v29 = v23;
    v30 = a2;
    do
    {
      *((uint32_t *)v30 + 1) = v43;
      *(uint32_t *)v30 = v23;
      v30[4] = v39;
      *((uint32_t *)v30 + 2) = v24;
      v30 += 12;
    }
    while ( &a2[v42] != v30 );
    goto LABEL_47;
  }
  v32 = a3 - v41;
  v33 = a1[1];
  if ( a3 != v41 )
  {
    v34 = (uint32_t *)a1[1];
    do
    {
      if ( v34 != nullptr )
      {
        *v34 = v23;
        v34[1] = v43;
        v34[2] = v24;
        *((uint8_t *)v34 + 4) = v39;
      }
      v34 += 3;
      --v32;
    }
    while ( v32 != 0 );
    v32 = a3 - v41;
    v33 = a1[1];
  }
  v35 = (uint32_t *)(v33 + 12 * v32);
  a1[1] = (int)(uintptr_t)(v35);
  if ( v4 != a2 )
  {
    v36 = a2;
    do
    {
      if ( v35 != nullptr )
      {
        *v35 = *(uint32_t *)v36;
        v35[1] = *((uint32_t *)v36 + 1);
        v35[2] = *((uint32_t *)v36 + 2);
      }
      v36 += 12;
      v35 += 3;
    }
    while ( v4 != v36 );
    v29 = v23;
    a1[1] += 4 * ((v4 - a2) >> 2);
    v37 = a2;
    do
    {
      *((uint32_t *)v37 + 1) = v43;
      *(uint32_t *)v37 = v23;
      v37[4] = v39;
      *((uint32_t *)v37 + 2) = v24;
      v37 += 12;
    }
    while ( v4 != v37 );
LABEL_47:
    v23 = v29;
    goto LABEL_48;
  }
  a1[1] = (int)(uintptr_t)(&v35[(v4 - a2) >> 2]);
LABEL_48:
  if ( v23 != 0 )
    G4_VCALL<void>(v23, 12);
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_ObjectPool_TrajectoryPoi_893db8::M_fill_insert  (binary VA: 0x603870)
// Original: std::vector<ObjectPool<TrajectoryPoint>::PooledObject,std::allocator<ObjectPool<TrajectoryPoint>::PooledObject>>::_M_fill_insert
// ----------------------------------------------------------------------------
void g4_std::vector_ObjectPool_TrajectoryPoi_893db8::M_fill_insert(int *a1, char *a2, unsigned int a3, uint32_t *a4)
{
  char *v4;
  unsigned int v5;
  unsigned int v6;
  int v7;
  bool v8;
  unsigned int v9;
  int v10;
  uint32_t *v11;
  unsigned int i;
  uint32_t *v13;
  uint32_t *v14;
  char *v15;
  char *v16;
  uint32_t *v17;
  char *v18;
  unsigned int v19;
  char *v20;
  uint32_t **v21;
  uint32_t *v22;
  int v23;
  char v24;
  char *v25;
  char *v26;
  char *v27;
  int v28;
  char *v29;
  int v30;
  size_t v31;
  unsigned int v32;
  char *v33;
  unsigned int v34;
  char *v35;
  int v36;
  char *v37;
  char *v38;
  char *v39;
  int v40;
  union { int v41; char v42; };
  union { uint32_t *v43; unsigned int v44; int v45; };
  size_t v46;
  uint32_t *v47;
  alignas(16) uint32_t *v48[2];
  int v49;
  int v50;

  if ( a3 == 0 )
    return;
  v4 = (char *)a1[1];
  if ( a3 > -1431655765 * ((a1[2] - (int)(uintptr_t)(v4)) >> 2) )
  {
    v5 = -1431655765 * ((int)(uintptr_t)(&v4[-*a1]) >> 2);
    if ( a3 > 357913941 - v5 )
      sub_1900180("vector::_M_fill_insert");
    v6 = a3;
    if ( v5 >= a3 )
      v6 = v5;
    v7 = -1431655765 * ((int)(uintptr_t)(&a2[-*a1]) >> 2);
    v8 = __CFADD__(v6, v5);
    v9 = v6 + v5;
    if ( v8 || v9 > 0x15555555 )
    {
      v46 = 0xFFFFFFFC;
      v31 = 0xFFFFFFFC;
    }
    else
    {
      if ( v9 == 0 )
      {
        v41 = 0;
        v46 = 0;
        v10 = 0;
        goto LABEL_10;
      }
      v46 = 12 * v9;
      v31 = 12 * v9;
    }
    v41 = opNew(v31);
    v10 = v41;
LABEL_10:
    v11 = (uint32_t *)(v10 + 12 * v7);
    for ( i = a3; i != 0; --i )
    {
      if ( v11 != nullptr )
      {
        *v11 = *a4;
        v11[1] = a4[1];
        v11[2] = a4[2];
      }
      v11 += 3;
    }
    v13 = (uint32_t *)v41;
    v14 = (uint32_t *)*a1;
    if ( (char *)*a1 != a2 )
    {
      v15 = (char *)*a1;
      do
      {
        if ( v13 != nullptr )
        {
          *v13 = *(uint32_t *)v15;
          v13[1] = *((uint32_t *)v15 + 1);
          v13[2] = *((uint32_t *)v15 + 2);
        }
        v15 += 12;
        v13 += 3;
      }
      while ( v15 != a2 );
      v13 = (uint32_t *)(v41 + 4 * ((unsigned int)(a2 - (char *)(v14 + 3)) >> 2) + 12);
    }
    v43 = &v13[3 * a3];
    v16 = (char *)a1[1];
    if ( v16 != a2 )
    {
      v17 = &v13[3 * a3];
      v18 = a2;
      do
      {
        if ( v17 != nullptr )
        {
          *v17 = *(uint32_t *)v18;
          v17[1] = *((uint32_t *)v18 + 1);
          v17[2] = *((uint32_t *)v18 + 2);
        }
        v18 += 12;
        v17 += 3;
      }
      while ( v16 != v18 );
      v19 = -2147483647 * ((unsigned int)(v16 - (a2 + 12)) >> 2);
      v16 = (char *)a1[1];
      v43 += v19 + 3;
    }
    v20 = (char *)*a1;
    if ( (char *)*a1 != v16 )
    {
      do
      {
        v21 = *(uint32_t ***)v20;
        if ( *(uint32_t *)v20 != 0 )
        {
          if ( *v21 != nullptr )
          {
            (*(void (**)(uint32_t))(**v21 + 132))((uint32_t)(uintptr_t)(*v21));
            v48[0] = nullptr;
            v48[0] = *v21;
            *v21 = nullptr;
            sub_5EDFE0(v48);
          }
          sub_5EDFE0(v21);
          opDelete(v21);
          *(uint32_t *)v20 = 0;
        }
        v20 += 12;
      }
      while ( v16 != v20 );
      v20 = (char *)*a1;
    }
    if ( v20 != nullptr )
      opDelete(v20);
    *a1 = v41;
    a1[1] = (int)(uintptr_t)(v43);
    a1[2] = v46 + v41;
    return;
  }
  v22 = (uint32_t *)*a4;
  v49 = a4[1];
  v23 = a4[2];
  v24 = *((uint8_t *)a4 + 4);
  v48[1] = v22;
  v42 = v24;
  v50 = v23;
  v44 = -1431655765 * ((v4 - a2) >> 2);
  if ( a3 >= v44 )
  {
    v32 = a3 - v44;
    v33 = v4;
    if ( a3 != v44 )
    {
      v34 = a3 - v44;
      v35 = v4;
      do
      {
        if ( v35 != nullptr )
        {
          v36 = v49;
          *(uint32_t *)v35 = (uint32_t)(uintptr_t)(v22);
          *((uint32_t *)v35 + 1) = v36;
          *((uint32_t *)v35 + 2) = v23;
          v35[4] = v42;
        }
        v35 += 12;
        --v34;
      }
      while ( v34 != 0 );
      v32 = a3 - v44;
      v33 = (char *)a1[1];
    }
    v37 = &v33[12 * v32];
    a1[1] = (int)(uintptr_t)(v37);
    if ( v4 == a2 )
    {
      a1[1] = (int)(uintptr_t)(&v37[4 * ((v4 - a2) >> 2)]);
    }
    else
    {
      v38 = a2;
      do
      {
        if ( v37 != nullptr )
        {
          *(uint32_t *)v37 = *(uint32_t *)v38;
          *((uint32_t *)v37 + 1) = *((uint32_t *)v38 + 1);
          *((uint32_t *)v37 + 2) = *((uint32_t *)v38 + 2);
        }
        v38 += 12;
        v37 += 12;
      }
      while ( v4 != v38 );
      a1[1] += 4 * ((v4 - a2) >> 2);
      v39 = a2;
      v40 = v49;
      do
      {
        *((uint32_t *)v39 + 1) = v40;
        *(uint32_t *)v39 = (uint32_t)(uintptr_t)(v22);
        v39[4] = v42;
        *((uint32_t *)v39 + 2) = v23;
        v39 += 12;
      }
      while ( v4 != v39 );
    }
  }
  else
  {
    v25 = &v4[-12 * a3];
    v45 = 12 * a3;
    v26 = v4;
    if ( v4 != v25 )
    {
      v27 = &v4[-12 * a3];
      do
      {
        if ( v26 != nullptr )
        {
          *(uint32_t *)v26 = *(uint32_t *)v27;
          *((uint32_t *)v26 + 1) = *((uint32_t *)v27 + 1);
          *((uint32_t *)v26 + 2) = *((uint32_t *)v27 + 2);
        }
        v27 += 12;
        v26 += 12;
      }
      while ( v4 != v27 );
      v26 = (char *)a1[1];
    }
    a1[1] = (int)(uintptr_t)(&v26[v45]);
    v28 = -1431655765 * ((v25 - a2) >> 2);
    if ( v28 > 0 )
    {
      do
      {
        v25 -= 12;
        v4 -= 12;
        --v28;
        *(uint32_t *)v4 = *(uint32_t *)v25;
        *((uint32_t *)v4 + 1) = *((uint32_t *)v25 + 1);
        *((uint32_t *)v4 + 2) = *((uint32_t *)v25 + 2);
      }
      while ( v28 != 0 );
    }
    if ( &a2[v45] != a2 )
    {
      v29 = a2;
      v30 = v49;
      do
      {
        *((uint32_t *)v29 + 1) = v30;
        *(uint32_t *)v29 = (uint32_t)(uintptr_t)(v22);
        v29[4] = v42;
        *((uint32_t *)v29 + 2) = v23;
        v29 += 12;
      }
      while ( &a2[v45] != v29 );
    }
  }
  if ( v22 != nullptr )
  {
    if ( *v22 != 0 )
    {
      G4_VCALL<void>(*v22, 132);
      v47 = nullptr;
      v47 = (uint32_t *)*v22;
      *v22 = 0;
      sub_5EDFE0(&v47);
    }
    sub_5EDFE0((uint32_t **)v22);
    opDelete(v22);
  }
}

