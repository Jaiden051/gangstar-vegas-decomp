#include "Core/Utils/G4VtableBind.h"
#include "Game/CoreStates/PropertyAndPhysicsQuery.h"
#include "Core/Utils/G4SecureInt32.h"
#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "Game/Character/WantedLevelManager.h"
#include "GlfLegacyDecls.h"
#include "GlitchColladaLegacyDecls.h"
#include "Game/Rendering/GameColladaFactories.h"
#include "GlitchCoreLegacyDecls.h"
#include "GlitchSceneLegacyDecls.h"
#include "GlitchVideoLegacyDecls.h"
#include "VoxLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "Game/Combat/TU16_CollisionGrenadesAndSpawn.h"
#include "Game/Combat/WorldCombatEntities.h"
#include "Game/Character/Character.h"
#include "Game/Character/NPC.h"
#include "Game/Character/Player.h"
#include "Game/CoreStates/CoreSubManagers.h"
#include "Game/CoreStates/Wave30MiscAndFunctors.h"
#include "Game/Entity/GameObject.h"
#include "Game/Entity/LevelObject.h"
#include "Game/Online/StockItem.h"
#include "Game/Physics/PhysicsBodyCharacter.h"
#include "Game/Spawn/SpawnManagers.h"
#include "Game/Vehicle/AirVehicles.h"
#include "Game/Vehicle/GroundAndWaterVehicles.h"
#include "Game/Vehicle/Vehicle.h"
#include "Game/Weapon/Inventory.h"

#include <cfloat>
#include <cmath>
#include <cstddef>
#include <cstring>
#include <new>

extern "C" {
float *g4r_8e48e0(float *g4p_a1, const void *g4p_a2);
float *g4r_8e47e0(float *g4p_a1, const void *g4p_a2);
}

namespace {

int g4_DeclareIntProp(XmlMap *self, const char *name, size_t offset, int32_t defaultVal)
{
  char allocDummy;
  auto *prop = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x10u)));
  prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A1C8));
  const char *symName = self->m_alwaysNeedSymbols ? name : "NonEmptyString";
  g4_std::string::construct_from_cstr(
      static_cast<int>(reinterpret_cast<uintptr_t>(prop + 2)),
      symName,
      static_cast<int>(reinterpret_cast<uintptr_t>(&allocDummy)));
  prop[1] = static_cast<uint32_t>(offset);
  prop[3] = static_cast<uint32_t>(defaultVal);
  prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A188));
  return sub_A7A910(self, name, prop);
}

int g4_DeclareUIntProp(XmlMap *self, const char *name, size_t offset, uint32_t defaultVal)
{
  char allocDummy;
  auto *prop = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x10u)));
  prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A1C8));
  const char *symName = self->m_alwaysNeedSymbols ? name : "NonEmptyString";
  g4_std::string::construct_from_cstr(
      static_cast<int>(reinterpret_cast<uintptr_t>(prop + 2)),
      symName,
      static_cast<int>(reinterpret_cast<uintptr_t>(&allocDummy)));
  prop[1] = static_cast<uint32_t>(offset);
  prop[3] = defaultVal;
  prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A3C8));
  return sub_A7A910(self, name, prop);
}

int g4_DeclareBoolProp(XmlMap *self, const char *name, size_t offset, bool defaultVal)
{
  char allocDummy;
  auto *prop = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x10u)));
  prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A1C8));
  const char *symName = self->m_alwaysNeedSymbols ? name : "NonEmptyString";
  g4_std::string::construct_from_cstr(
      static_cast<int>(reinterpret_cast<uintptr_t>(prop + 2)),
      symName,
      static_cast<int>(reinterpret_cast<uintptr_t>(&allocDummy)));
  prop[1] = static_cast<uint32_t>(offset);
  reinterpret_cast<uint8_t *>(prop)[12] = defaultVal ? 1 : 0;
  prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A448));
  return sub_A7A910(self, name, prop);
}

int g4_DeclareVec3DefaultProp(XmlMap *self, const char *name, size_t offset)
{
  char allocDummy;
  uint32_t defaultX = dword_20D56A8;
  uint32_t defaultY = dword_20D56AC;
  uint32_t defaultZ = dword_20D56B0;
  auto *prop = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x18u)));
  prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A1C8));
  const char *symName = self->m_alwaysNeedSymbols ? name : "NonEmptyString";
  g4_std::string::construct_from_cstr(
      static_cast<int>(reinterpret_cast<uintptr_t>(prop + 2)),
      symName,
      static_cast<int>(reinterpret_cast<uintptr_t>(&allocDummy)));
  prop[1] = static_cast<uint32_t>(offset);
  prop[3] = defaultX;
  prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_205A0E8));
  prop[4] = defaultY;
  prop[5] = defaultZ;
  return sub_A7A910(self, name, prop);
}

int g4_DeclareCstrProp(XmlMap *self, const char *name, size_t offset, const char *defaultVal)
{
  char allocDummyA;
  char allocDummyB;
  void *defaultStr = nullptr;
  void *copyA = nullptr;
  void *copyB = nullptr;
  g4_std::string::construct_from_cstr(
      static_cast<int>(reinterpret_cast<uintptr_t>(&defaultStr)),
      defaultVal,
      static_cast<int>(reinterpret_cast<uintptr_t>(&allocDummyA)));
  g4_std::string::construct_copy(&copyA, &defaultStr);
  auto *prop = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x14u)));
  g4_std::string::construct_copy(&copyB, &copyA);
  prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A1C8));
  const char *symName = self->m_alwaysNeedSymbols ? name : "NonEmptyString";
  g4_std::string::construct_from_cstr(
      static_cast<int>(reinterpret_cast<uintptr_t>(prop + 2)),
      symName,
      static_cast<int>(reinterpret_cast<uintptr_t>(&allocDummyB)));
  prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A488));
  prop[1] = static_cast<uint32_t>(offset);
  g4_std::string::construct_copy(prop + 3, &copyB);
  g4_std::string::Destroy(&copyB);
  prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A4C8));
  g4_std::string::construct_copy(prop + 4, &copyA);
  int res = sub_A7A910(self, name, prop);
  g4_std::string::Destroy(&copyA);
  g4_std::string::Destroy(&defaultStr);
  return res;
}

int g4_DeclareEmptyStrProp(XmlMap *self, const char *name, size_t offset)
{
  char allocDummy;
  void *emptyStr = &dword_213B814;
  void *copyA = nullptr;
  void *copyB = nullptr;
  g4_std::string::construct_copy(&copyA, &emptyStr);
  auto *prop = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x14u)));
  g4_std::string::construct_copy(&copyB, &copyA);
  prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A1C8));
  const char *symName = self->m_alwaysNeedSymbols ? name : "NonEmptyString";
  g4_std::string::construct_from_cstr(
      static_cast<int>(reinterpret_cast<uintptr_t>(prop + 2)),
      symName,
      static_cast<int>(reinterpret_cast<uintptr_t>(&allocDummy)));
  prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A488));
  prop[1] = static_cast<uint32_t>(offset);
  g4_std::string::construct_copy(prop + 3, &copyB);
  g4_std::string::Destroy(&copyB);
  prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A4C8));
  g4_std::string::construct_copy(prop + 4, &copyA);
  int res = sub_A7A910(self, name, prop);
  g4_std::string::Destroy(&copyA);
  g4_std::string::Destroy(&emptyStr);
  return res;
}

int g4_DeclareFloatProp(XmlMap *self, const char *name, float &field, uint32_t defaultBits)
{
  return sub_8B7B60(
      static_cast<int>(reinterpret_cast<uintptr_t>(self)),
      const_cast<char *>(name),
      static_cast<int>(reinterpret_cast<uintptr_t>(&field)),
      static_cast<int>(defaultBits));
}

int g4_DeclareFloatPropRaw(XmlMap *self, const char *name, size_t offset, uint32_t defaultBits)
{
  return sub_8B7B60(
      static_cast<int>(reinterpret_cast<uintptr_t>(self)),
      const_cast<char *>(name),
      static_cast<int>(reinterpret_cast<uintptr_t>(self) + offset),
      static_cast<int>(defaultBits));
}

void g4_DeclareEmptyStrField(XmlMap *self, const char *name, G4CowStringSlot &field)
{
  void *emptyStr = &dword_213B814;
  sub_8DF240(
      static_cast<int>(reinterpret_cast<uintptr_t>(self)),
      const_cast<char *>(name),
      static_cast<int>(reinterpret_cast<uintptr_t>(&field)),
      static_cast<int>(reinterpret_cast<uintptr_t>(&emptyStr)));
  g4_std::string::Destroy(&emptyStr);
}

int g4_DeclareCollisionFilter(XmlMap *self, G4VehicleCollisionFilter &filter, int32_t direction, bool isBack)
{
  filter.m_direction = direction;
  g4_DeclareFloatProp(self, isBack ? "CollisionBack_filterEnergyStep0" : "CollisionFront_filterEnergyStep0", filter.m_filterEnergyStep[0], 0u);
  g4_DeclareFloatProp(self, isBack ? "CollisionBack_filterEnergyStep1" : "CollisionFront_filterEnergyStep1", filter.m_filterEnergyStep[1], 1167867904u);
  g4_DeclareFloatProp(self, isBack ? "CollisionBack_filterEnergyStep2" : "CollisionFront_filterEnergyStep2", filter.m_filterEnergyStep[2], 1189765120u);
  g4_DeclareFloatProp(self, isBack ? "CollisionBack_filterEnergyStep3" : "CollisionFront_filterEnergyStep3", filter.m_filterEnergyStep[3], 1200782336u);
  g4_DeclareFloatProp(self, isBack ? "CollisionBack_filterEnergyStep4" : "CollisionFront_filterEnergyStep4", filter.m_filterEnergyStep[4], 1207182336u);
  g4_DeclareFloatProp(self, isBack ? "CollisionBack_maxEnergy" : "CollisionFront_maxEnergy", filter.m_maxEnergy, 1217559552u);
  g4_DeclareFloatProp(self, isBack ? "CollisionBack_filterDamageStep0" : "CollisionFront_filterDamageStep0", filter.m_filterDamageStep[0], 0u);
  g4_DeclareFloatProp(self, isBack ? "CollisionBack_filterDamageStep1" : "CollisionFront_filterDamageStep1", filter.m_filterDamageStep[1], 1112014848u);
  g4_DeclareFloatProp(self, isBack ? "CollisionBack_filterDamageStep2" : "CollisionFront_filterDamageStep2", filter.m_filterDamageStep[2], 1133903872u);
  g4_DeclareFloatProp(self, isBack ? "CollisionBack_filterDamageStep3" : "CollisionFront_filterDamageStep3", filter.m_filterDamageStep[3], 1144750080u);
  g4_DeclareFloatProp(self, isBack ? "CollisionBack_filterDamageStep4" : "CollisionFront_filterDamageStep4", filter.m_filterDamageStep[4], 1151090688u);
  return g4_DeclareFloatProp(self, isBack ? "CollisionBack_filterDamageStepMax" : "CollisionFront_filterDamageStepMax", filter.m_filterDamageStepMax, 1161527296u);
}

void g4_DeclareRotorProps(
    XmlMap *self,
    G4VehicleRotorData64 &rotor,
    const char *startupName,
    const char *shutdownName,
    const char *minVelName,
    const char *maxVelName,
    const char *accelName,
    uint32_t accelDefaultBits,
    const char *transpName)
{
  g4_DeclareFloatProp(self, startupName, rotor.m_startupTime, 0x40000000u);
  g4_DeclareFloatProp(self, shutdownName, rotor.m_shutdownTime, 0x40000000u);
  g4_DeclareFloatProp(self, minVelName, rotor.m_minVelocity, 0x40000000u);
  g4_DeclareFloatProp(self, maxVelName, rotor.m_maxVelocity, 1101004800u);
  g4_DeclareFloatProp(self, accelName, rotor.m_acceleration, accelDefaultBits);
  g4_DeclareFloatProp(self, transpName, rotor.m_transparencyAtMaxSpeed, 1065353216u);
}

} // namespace

namespace {

static uint32_t *GetGameObjectManagerSingleton()
{
    if (byte_20D4A50 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4A50)) != 0)
    {
        sub_5B3AF0(&dword_20D4A60);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4A50));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_5ABAF0), &dword_20D4A60, &unk_20D1280);
    }
    return (byte_20D4A64 == 0) ? reinterpret_cast<uint32_t *>(&dword_20D4A60) : nullptr;
}

static void DestroyRawListNodes(G4ListRaw &list)
{
    void **node = static_cast<void **>(list.m_next);
    void **sentinel = reinterpret_cast<void **>(&list);
    while (node != sentinel)
    {
        void **next = static_cast<void **>(*node);
        opDelete(node);
        node = next;
    }
}

static void ResolveStrafePoint(const G4CowStringSlot &nameSlot, G4VectorRaw &outVec)
{
    char *str = nameSlot.data;
    if (reinterpret_cast<const uint32_t *>(str)[-3] == 0)
        return;

    uint32_t *gom = GetGameObjectManagerSingleton();
    uint32_t found = static_cast<uint32_t>(sub_5C8D90(gom, str, 0));
    if (found == 0)
        return;

    uint32_t *finish = static_cast<uint32_t *>(outVec.m_finish);
    if (finish == static_cast<uint32_t *>(outVec.m_endOfStorage))
    {
        sub_8DF400(&outVec, &found);
    }
    else
    {
        if (finish != nullptr)
            *finish = found;
        outVec.m_finish = finish + 1;
    }
}

} // namespace

// ============================================================================
// CoverObject
// ============================================================================

void CoverObject::VerifyLayout()
{
    static_assert(sizeof(CoverObject) == 0x21c, "CoverObject size mismatch");
    static_assert(alignof(CoverObject) == 4, "CoverObject align mismatch");
    static_assert(offsetof(CoverObject, m_coverType) == 0x1e8, "CoverObject::m_coverType");
    static_assert(offsetof(CoverObject, m_user) == 0x1ec, "CoverObject::m_user");
    static_assert(offsetof(CoverObject, m_strafePoint1) == 0x1f0, "CoverObject::m_strafePoint1");
    static_assert(offsetof(CoverObject, m_strafePoint2) == 0x1f4, "CoverObject::m_strafePoint2");
    static_assert(offsetof(CoverObject, m_strafePoints) == 0x1f8, "CoverObject::m_strafePoints");
    static_assert(offsetof(CoverObject, m_eligibleList) == 0x204, "CoverObject::m_eligibleList");
    static_assert(offsetof(CoverObject, m_ineligibleList) == 0x20c, "CoverObject::m_ineligibleList");
    static_assert(offsetof(CoverObject, m_coverVehicle) == 0x214, "CoverObject::m_coverVehicle");
    static_assert(offsetof(CoverObject, m_attachNode) == 0x218, "CoverObject::m_attachNode");
}

// Binary VA: 0x923f90
CoverObject::CoverObject(const char *className)
    : RioTransformation(className)
    , m_coverType(-1)
    , m_user(nullptr)
    , m_strafePoint1{reinterpret_cast<char *>(&dword_213B814)}
    , m_strafePoint2{reinterpret_cast<char *>(&dword_213B814)}
    , m_strafePoints{nullptr, nullptr, nullptr}
    , m_eligibleList()
    , m_ineligibleList()
    , m_coverVehicle{nullptr}
    , m_attachNode(nullptr)
{
    sub_8E1420(reinterpret_cast<uint32_t *>(&m_attachNode), nullptr);
}

// Binary VA: 0x8e58e0 (non-circular forwarder to TU16)
void CoverObject::DeclareProperties()
{
    sub_8E58E0(this);
}

// Binary VA: 0x8dd1c0
void CoverObject::PostLoadProperties()
{
    LevelObject::PostLoadProperties();
}

// Binary VA: 0x923e80 (D1) / 0x927ce0 (D0), -12: 0x923e70 / 0x927cd0
CoverObject::~CoverObject()
{
    m_strafePoints.m_finish = m_strafePoints.m_start;
    sub_5EDFE0(reinterpret_cast<uint32_t **>(&m_attachNode));

    if (m_coverVehicle.ptr != nullptr)
    {
        sub_5459F0(
            &m_coverVehicle,
            reinterpret_cast<uint8_t *>(m_coverVehicle.ptr) + 16);
    }
    m_coverVehicle.ptr = nullptr;

    DestroyRawListNodes(m_ineligibleList);
    DestroyRawListNodes(m_eligibleList);
    if (m_strafePoints.m_start != nullptr)
        opDelete(m_strafePoints.m_start);
    g4_std::string::Destroy(&m_strafePoint2);
    g4_std::string::Destroy(&m_strafePoint1);
}

// Binary VA: 0x95ecc0
const void *CoverObject::GetRtti() const
{
    return GetRttiStatic();
}

const void *CoverObject::GetRttiStatic()
{
    return &dword_20D70F4;
}

// Binary VA: 0x8db660
void CoverObject::DBG_Draw()
{
}

// Binary VA: 0x8e2b00
void CoverObject::PostLoad()
{
    ResolveStrafePoint(m_strafePoint1, m_strafePoints);
    ResolveStrafePoint(m_strafePoint2, m_strafePoints);
}

// Binary VA: 0x8e5a00 (sret)
G4Vec3f CoverObject::GetPosition() const
{
    if (m_attachNode != nullptr)
    {
        const uint8_t flags = reinterpret_cast<const uint8_t *>(m_attachNode)[245];
        if ((flags & 8) != 0)
        {
            const float *bbox = G4_VCALL<const float *>(m_attachNode, 64);
            return G4Vec3f{
                (bbox[3] + bbox[0]) * 0.5f,
                (bbox[4] + bbox[1]) * 0.5f,
                (bbox[5] + bbox[2]) * 0.5f,
            };
        }
        const float *mat = G4_VCALL<const float *>(m_attachNode, 72);
        return G4Vec3f{mat[12], mat[13], mat[14]};
    }
    return m_rioPosition;
}

// Binary VA: 0x8ddf30
const G4Quatf &CoverObject::GetRotation() const
{
    if (m_attachNode != nullptr)
        return *G4_VCALL<const G4Quatf *>(m_attachNode, 172);
    return m_rioRotation;
}

// Binary VA: 0x8e48e0 (sret, g4r)
G4Vec3f CoverObject::GetRight() const
{
    G4Vec3f out{0.0f, 0.0f, 0.0f};
    g4r_8e48e0(&out.x, this);
    return out;
}

// Binary VA: 0x8e47e0 (sret, g4r)
G4Vec3f CoverObject::GetFront() const
{
    G4Vec3f out{0.0f, 0.0f, 0.0f};
    g4r_8e47e0(&out.x, this);
    return out;
}


G4_BIND_VTABLE(off_2063FC8, _ZTV11CoverObject, 8); // [ZTV] 0x2063fc8
G4_BIND_VTABLE(off_206413C, _ZTV11CoverObject, 380); // [ZTV] 0x206413c

// ============================================================================
// Extracted from TU16_CollisionGrenadesAndSpawn.cpp (Wave 3C Pure Move)
// ============================================================================

// ----------------------------------------------------------------------------
// Function: sub_8DD1C0  (binary VA: 0x8dd1c0)
// Original: sub_8DD1C0
// ----------------------------------------------------------------------------
int sub_8DD1C0(int a1)
{
  reinterpret_cast<CoverObject *>(static_cast<uintptr_t>(a1))->CoverObject::PostLoadProperties();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_8DDF30  (binary VA: 0x8ddf30)
// Original: sub_8DDF30
// ----------------------------------------------------------------------------
int sub_8DDF30(int a1)
{
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      &reinterpret_cast<const CoverObject *>(static_cast<uintptr_t>(a1))->CoverObject::GetRotation()));
}

// ----------------------------------------------------------------------------
// Function: sub_8DF400  (binary VA: 0x8df400)
// Original: sub_8DF400
// ----------------------------------------------------------------------------
void sub_8DF400(void *a1_raw, uint32_t *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  uint32_t *src;
  int v4;
  int v5;
  int v6;
  unsigned int v7;
  char *dest;
  char *v9;
  int v10;
  int v11;
  char *v12;
  int v13;
  int v14;
  char *v15;
  int v16;
  int v18;
  int v19;
  int v20;
  char *v21;
  size_t v22;

  src = *(uint32_t **)(a1 + 4);
  if ( src == *(uint32_t **)(a1 + 8) )
  {
    v7 = ((int32_t)((int)(uintptr_t)(src) - *(uint32_t *)a1)) >> 2;
    v22 = 4;
    if ( v7 != 0 )
    {
      v22 = 0xFFFFFFFC;
      if ( v7 <= 2 * v7 )
      {
        v16 = 8 * v7;
        if ( 2 * v7 > 0x3FFFFFFF )
          v16 = -4;
        v22 = v16;
      }
    }
    v20 = ((int32_t)((int)(uintptr_t)(src) - *(uint32_t *)a1)) >> 2;
    dest = (char *)opNew(v22);
    v9 = &dest[4 * v20];
    if ( v9 != nullptr )
      *(uint32_t *)v9 = *a2;
    v10 = 0;
    v11 = ((int32_t)((int)(uintptr_t)(src) - *(uint32_t *)a1)) >> 2;
    if ( v11 != 0 )
    {
      v18 = 4 * v11;
      memmove(dest, *(const void **)a1, 4 * v11);
      v10 = v18;
    }
    v12 = &dest[v10 + 4];
    v13 = 0;
    v14 = ((int32_t)(*(uint32_t *)(a1 + 4) - (int)(uintptr_t)(src))) >> 2;
    if ( v14 != 0 )
    {
      v19 = 4 * v14;
      v21 = v12;
      memmove(v12, src, 4 * v14);
      v12 = v21;
      v13 = v19;
    }
    v15 = &v12[v13];
    if ( *(uint32_t *)a1 != 0 )
      opDelete(*(void **)a1);
    *(uint32_t *)a1 = (uint32_t)(uintptr_t)(dest);
    *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v15);
    *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&dest[v22]);
  }
  else
  {
    v4 = 0;
    if ( src != nullptr )
    {
      *src = *(src - 1);
      v4 = *(uint32_t *)(a1 + 4);
    }
    *(uint32_t *)(a1 + 4) = v4 + 4;
    v5 = (v4 - 4 - (int)(uintptr_t)(src)) >> 2;
    v6 = *a2;
    if ( v5 != 0 )
      memmove((void *)(v4 - 4 * v5), src, 4 * v5);
    *src = v6;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_8E2B00  (binary VA: 0x8e2b00)
// Original: sub_8E2B00
// ----------------------------------------------------------------------------
void sub_8E2B00(uint32_t *a1)
{
  reinterpret_cast<CoverObject *>(a1)->CoverObject::PostLoad();
}

// ----------------------------------------------------------------------------
// Function: sub_8E47E0  (binary VA: 0x8e47e0)
// Original: sub_8E47E0
// ----------------------------------------------------------------------------
float * sub_8E47E0(float *a1, int a2)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_8e47e0)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_8E48E0  (binary VA: 0x8e48e0)
// Original: sub_8E48E0
// ----------------------------------------------------------------------------
float * sub_8E48E0(float *a1, int a2)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_8e48e0)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_8E58E0  (binary VA: 0x8e58e0)
// Original: sub_8E58E0
// ----------------------------------------------------------------------------
int sub_8E58E0(const void *a1_ptr)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  uint32_t *v1;
  bool v2;
  char *v3;
  uint8_t v5[5];
  uint32_t v6[4];

  sub_C12D00((const void *)(uintptr_t)(a1));
  v1 = (uint32_t *)opNew(0x10u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  *v1 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v3 = "NonEmptyString";
  else
    v3 = "CoverType";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v1 + 2), v3, (int)(uintptr_t)(v5));
  v1[1] = 488;
  v1[3] = 0;
  *v1 = (uint32_t)(uintptr_t)(&off_204A188);
  sub_A7A910(a1, "CoverType", v1);
  *(uint32_t *)&v5[1] = (uint32_t)(uintptr_t)(&dword_213B814);
  sub_8DF240(a1, "StrafePoint1", a1 + 496, (int)(uintptr_t)(&v5[1]));
  g4_std::string::Destroy(&v5[1]);
  v6[0] = (uint32_t)(uintptr_t)(&dword_213B814);
  sub_8DF240(a1, "StrafePoint2", a1 + 500, (int)(uintptr_t)(v6));
  return ((g4_std::string::Destroy(v6)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_8E5A00  (binary VA: 0x8e5a00)
// Original: sub_8E5A00
// ----------------------------------------------------------------------------
float * sub_8E5A00(float *a1, float *a2)
{
  G4Vec3f pos = reinterpret_cast<const CoverObject *>(a2)->CoverObject::GetPosition();
  a1[0] = pos.x;
  a1[1] = pos.y;
  a1[2] = pos.z;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_9239B0  (binary VA: 0x9239b0)
// Original: sub_9239B0
// ----------------------------------------------------------------------------
int sub_9239B0(int a1, int a2)
{
  uint32_t *v2;
  int v3;
  int v4;
  int v5;
  int result;

  v2 = *(uint32_t **)(a2 + 492);
  if ( v2 != nullptr )
  {
    v3 = v2[546];
    if ( v3 != 0 )
    {
      v2[545] = 0;
      *(uint32_t *)(v3 + 492) = 0;
      v4 = v2[546];
      if ( v4 != 0 )
        sub_5459F0((int)(uintptr_t)(v2 + 546), v4 + 16);
      v2[546] = 0;
    }
    v2[722] = -1;
  }
  v5 = *(uint32_t *)(a1 + 2184);
  if ( v5 != 0 )
    sub_5459F0(a1 + 2184, v5 + 16);
  *(uint32_t *)(a1 + 2184) = a2;
  sub_923700(a2 + 12, a1 + 2184);
  result = *(uint32_t *)(a1 + 2184);
  *(uint32_t *)(result + 492) = a1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_923E70  (binary VA: 0x923e70)
// Original: sub_923E70
// ----------------------------------------------------------------------------
int sub_923E70(int a1)
{
  return sub_923E80(a1 - 12);
}

// ----------------------------------------------------------------------------
// Function: sub_923E80  (binary VA: 0x923e80)
// Original: sub_923E80
// ----------------------------------------------------------------------------
int sub_923E80(int a1)
{
  reinterpret_cast<CoverObject *>(static_cast<uintptr_t>(a1))->CoverObject::~CoverObject();
  return static_cast<int>(reinterpret_cast<uintptr_t>(&off_204A768));
}

// ----------------------------------------------------------------------------
// Function: sub_923F90  (binary VA: 0x923f90)
// Original: sub_923F90
// ----------------------------------------------------------------------------
uint32_t * sub_923F90(uint32_t *a1, int a2)
{
  auto *self = new (reinterpret_cast<CoverObject *>(a1)) CoverObject(reinterpret_cast<const char *>(static_cast<uintptr_t>(a2)));
  return reinterpret_cast<uint32_t *>(&self->m_attachNode);
}

// ----------------------------------------------------------------------------
// Function: sub_924140  (binary VA: 0x924140)
// Original: sub_924140
// ----------------------------------------------------------------------------
uint32_t * sub_924140(int a1, uint32_t **a2, int a3)
{
  int *v3;
  uint32_t *v4;
  uint32_t *result;
  int *v6;
  int v7;
  int v8;
  int v9;
  uint32_t *v10;
  uint32_t *v11;
  uint32_t *v12;
  uint32_t *v13;

  if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
  {
    sub_5B3AF0(&dword_20D4A60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
    __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
  }
  v3 = (int *)(&dword_20D4A60);
  if ( byte_20D4A64 != 0 )
    v3 = nullptr;
  v4 = (uint32_t *)sub_5C89A0((int)(uintptr_t)(v3), a3);
  result = nullptr;
  if ( v4 != nullptr )
  {
    v6 = (int *)G4_VCALL<int>(v4, 16);
    result = nullptr;
    if ( v6 != nullptr )
    {
      if ( v6 == (int *)(uintptr_t)(&dword_20DE814) )
      {
LABEL_12:
        v7 = 0;
        if ( a1 != 0 )
          v7 = a1 + 12;
        v8 = v4[133];
        if ( v8 != 0 )
          sub_5459F0((int)(uintptr_t)(v4 + 133), v8 + 16);
        if ( v7 != 0 )
        {
          v9 = 0;
          v4[133] = v7 - 12;
          if ( v7 != 12 )
            v9 = v7;
          sub_923700(v9, (int)(uintptr_t)(v4 + 133));
        }
        else
        {
          v4[133] = 0;
        }
        v10 = nullptr;
        v11 = *a2;
        v13 = *a2;
        if ( v13 != nullptr )
        {
          __sync_add_and_fetch((uint32_t *)((char *)v11 + *(uint32_t *)(*v11 - 16) + 4), 1u);
          v10 = v13;
        }
        v12 = (uint32_t *)v4[134];
        v4[134] = (uint32_t)(uintptr_t)(v10);
        v13 = v12;
        sub_5EDFE0(&v13);
        return v4;
      }
      else
      {
        while ( 1 )
        {
          v6 = (int *)v6[1];
          if ( v6 == nullptr )
            return nullptr;
          if ( v6 == (int *)(uintptr_t)(&dword_20DE814) )
            goto LABEL_12;
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_927CD0  (binary VA: 0x927cd0)
// Original: sub_927CD0
// ----------------------------------------------------------------------------
int sub_927CD0(int a1)
{
  return ((sub_927CE0((void *)(a1 - 12))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_927CE0  (binary VA: 0x927ce0)
// Original: sub_927CE0
// ----------------------------------------------------------------------------
void sub_927CE0(char *a1)
{
  auto *self = reinterpret_cast<CoverObject *>(a1);
  self->CoverObject::~CoverObject();
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: sub_92D8C0  (binary VA: 0x92d8c0)
// Original: sub_92D8C0
// ----------------------------------------------------------------------------
uint32_t * sub_92D8C0(uint32_t *a1, int a2)
{
  uint32_t *result;
  uint32_t *i;
  int v4;
  int *v5;
  int v6;
  int v7[8];

  result = *(uint32_t **)(a1[16] + 32);
  for ( i = (uint32_t *)result[22]; i != nullptr; i = (uint32_t *)i[111] )
  {
    while ( 1 )
    {
      if ( i[42] == 32 )
      {
        result = (uint32_t *)i[129];
        v7[0] = (int)(uintptr_t)(i);
        if ( result == i + 129 )
        {
          result = (uint32_t *)i[131];
          if ( i + 131 != result )
          {
            while ( a1 != (uint32_t *)result[2] )
            {
              result = (uint32_t *)*result;
              if ( i + 131 == result )
                goto LABEL_9;
            }
            goto LABEL_3;
          }
        }
        else
        {
          while ( a1 != (uint32_t *)result[2] )
          {
            result = (uint32_t *)*result;
            if ( i + 129 == result )
              goto LABEL_3;
          }
        }
LABEL_9:
        result = (uint32_t *)i[123];
        if ( result == nullptr || a1 == result )
        {
          v4 = i[133];
          if ( v4 == 0 )
            break;
          result = (uint32_t *)(*(int (**)(uint32_t))(*(uint32_t *)v4 + 212))(i[133]);
          if ( (uint8_t)(uintptr_t)(result) != 0 )
          {
            result = (uint32_t *)sub_86C0B0(*(uint32_t *)(v7[0] + 532));
            if ( (uint8_t)(uintptr_t)(result) == 0 )
              break;
          }
        }
      }
LABEL_3:
      i = (uint32_t *)i[111];
      if ( i == nullptr )
        return result;
    }
    v5 = *(int **)(a2 + 4);
    if ( v5 == *(int **)(a2 + 8) )
    {
      result = (g4_std::vector_CoverObject_0ba46b::M_insert_aux(a2, *(void **)(a2 + 4), (int)(uintptr_t)(v7)), (uint32_t *)0);
      goto LABEL_3;
    }
    v6 = 0;
    if ( v5 != nullptr )
    {
      *v5 = v7[0];
      v6 = *(uint32_t *)(a2 + 4);
    }
    result = (uint32_t *)(v6 + 4);
    *(uint32_t *)(a2 + 4) = (uint32_t)(uintptr_t)(result);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_92D9F0  (binary VA: 0x92d9f0)
// Original: sub_92D9F0
// ----------------------------------------------------------------------------
void sub_92D9F0(int a1, int a2, int a3)
{
  float *v3;
  int v4;
  uint32_t *v5;
  uint32_t *v6;
  float *v7;
  int v8;
  char v9;
  char v10;
  char *v11;
  uint32_t *v12;
  unsigned int v13;
  float v14; // xmm1_4
  float v15; // xmm2_4
  float v16; // xmm1_4
  float v17; // xmm2_4
  float v18; // xmm0_4
  double v19; // xmm2_8
  float v20; // xmm0_4
  float v21; // xmm0_4
  float v22; // xmm1_4
  int *v23;
  int v24;
  uint32_t *v25;
  float v26;
  float v27;
  float v28;
  uint32_t *v29;
  uint32_t *v30;
  int v31;
  unsigned int v32;
  float v33;
  int64_t v34;
  int v35;
  struct alignas(4) {
    void *v36;
    void *v37;
    void *v38;
  } s_v36;
  struct alignas(8) {
    int64_t v39;
    float v40;
  } s_v39;
  struct alignas(4) {
    float v41;
    float v42;
    float v43;
  } s_v41;
  struct alignas(4) {
    float v44;
    float v45;
    float v46;
  } s_v44;
  float v47[3];
  struct alignas(4) {
    uint8_t v48[4];
    float v49;
    uint8_t _tail[4];
  } s_v48;

  v3 = (float *)a1;
  v4 = a2;
  v31 = a3;
  s_v36.v36 = nullptr;
  s_v36.v37 = nullptr;
  s_v36.v38 = nullptr;
  v5 = *(uint32_t **)(*(uint32_t *)(*(uint32_t *)(a1 + 64) + 32) + 88);
  if ( v5 == nullptr )
    return;
  do
  {
    while ( 1 )
    {
      if ( v5[42] == 32 )
      {
        v35 = (int)(uintptr_t)(v5);
        v6 = (uint32_t *)v5[129];
        if ( v6 == v5 + 129 )
        {
          v25 = (uint32_t *)v5[131];
          if ( v5 + 131 != v25 )
          {
            while ( v3 != (float *)v25[2] )
            {
              v25 = (uint32_t *)*v25;
              if ( v5 + 131 == v25 )
                goto LABEL_9;
            }
            goto LABEL_3;
          }
        }
        else
        {
          while ( v3 != (float *)v6[2] )
          {
            v6 = (uint32_t *)*v6;
            if ( v5 + 129 == v6 )
              goto LABEL_3;
          }
        }
LABEL_9:
        v7 = (float *)v5[123];
        if ( v7 == nullptr || v3 == v7 )
        {
          v8 = v5[133];
          if ( v8 == 0 )
            break;
          v29 = v5;
          v9 = G4_VCALL<int>(v8, 212);
          v5 = v29;
          if ( v9 != 0 )
          {
            v10 = sub_86C0B0(*(uint32_t *)(v35 + 532));
            v5 = v29;
            if ( v10 == 0 )
              break;
          }
        }
      }
LABEL_3:
      v5 = (uint32_t *)v5[111];
      if ( v5 == nullptr )
        goto LABEL_18;
    }
    if ( s_v36.v37 == s_v36.v38 )
    {
      v30 = v5;
      g4_std::vector_CoverObject_0ba46b::M_insert_aux((int)(uintptr_t)(&s_v36.v36), s_v36.v37, (int)(uintptr_t)(&v35));
      v5 = v30;
      goto LABEL_3;
    }
    v11 = nullptr;
    if ( s_v36.v37 != nullptr )
    {
      *(uint32_t *)s_v36.v37 = v35;
      v11 = (char *)s_v36.v37;
    }
    v5 = (uint32_t *)v5[111];
    s_v36.v37 = v11 + 4;
  }
  while ( v5 != nullptr );
LABEL_18:
  v12 = (uint32_t *)(s_v36.v36);
  if ( s_v36.v36 != s_v36.v37 )
  {
    (*(void (**)(int64_t *, uint32_t))(*(uint32_t *)v4 + 52))(&s_v39.v39, (uint32_t)(uintptr_t)(v4));
    v12 = (uint32_t *)(s_v36.v36);
    v34 = s_v39.v39;
    if ( (unsigned int)((uint8_t *)s_v36.v37 - (uint8_t *)s_v36.v36) >> 2 != 0 )
    {
      v13 = 0;
      v32 = 0;
      do
      {
        v35 = v12[v32];
        (*(void (**)(float *, uint32_t))(*(uint32_t *)v35 + 52))(&s_v41.v41, (uint32_t)(uintptr_t)(v35));
        v27 = (float)((float)((float)(s_v41.v42 - *((float *)&s_v39.v39 + 1)) * (float)(s_v41.v42 - *((float *)&s_v39.v39 + 1)))
                    + (float)((float)(s_v41.v41 - *(float *)&s_v39.v39) * (float)(s_v41.v41 - *(float *)&s_v39.v39)))
            + (float)((float)(s_v41.v43 - s_v39.v40) * (float)(s_v41.v43 - s_v39.v40));
        (*(void (**)(float *, uint32_t))(*(uint32_t *)v3 + 52))(&s_v44.v44, (uint32_t)(uintptr_t)(v3));
        v14 = v3[1211] * v3[1211];
        v15 = s_v41.v42;
        if ( v14 >= v27
          && v14 >= (float)((float)((float)((float)(s_v41.v42 - s_v44.v45) * (float)(s_v41.v42 - s_v44.v45))
                                  + (float)((float)(s_v41.v41 - s_v44.v44) * (float)(s_v41.v41 - s_v44.v44)))
                          + (float)((float)(s_v41.v43 - s_v44.v46) * (float)(s_v41.v43 - s_v44.v46))) )
        {
          v28 = s_v41.v41;
          (*(void (**)(uint8_t *, int))(*(uint32_t *)v35 + 296))(s_v48.v48, (int)(uintptr_t)((uint32_t *)v35));
          v33 = s_v48.v49;
          (*(void (**)(float *, int))(*(uint32_t *)v35 + 296))(v47, (int)(uintptr_t)((uint32_t *)v35));
          v16 = *(float *)&v34 - v28;
          v17 = *((float *)&v34 + 1) - v15;
          v18 = (float)(v17 * v17) + (float)(v16 * v16);
          if ( v18 >= 90000.0 && v18 < 100000000.0 )
          {
            v19 = (float)((float)(v17 * (float)-v33) + (float)(v16 * (float)-v47[0]));
            if ( v19 != 0.0 )
            {
              v20 = acos(
                      fmin(
                        fmax(
                          v19
                        / ((double)fsqrt(v18)
                         * fsqrt((float)((float)-v33 * (float)-v33) + (float)((float)-v47[0] * (float)-v47[0]))),
                          -1.0),
                        1.0))
                  * 57.29577951308232;
              if ( v20 < 60.0 )
              {
                v21 = (float)((float)((float)(*((float *)&s_v39.v39 + 1) - s_v41.v42) * (float)(*((float *)&s_v39.v39 + 1) - s_v41.v42))
                            + (float)((float)(*(float *)&s_v39.v39 - s_v41.v41) * (float)(*(float *)&s_v39.v39 - s_v41.v41)))
                    + (float)((float)(s_v39.v40 - s_v41.v43) * (float)(s_v39.v40 - s_v41.v43));
                v22 = 1.0 / fsqrt(v21);
                v26 = acosf(
                        (float)((float)((float)((float)(v21 * v22) * v22) + -3.0) * (float)(v22 * -0.5))
                      * fsqrt(
                          (float)((float)(*((float *)&s_v39.v39 + 1) - s_v41.v42) * (float)(*((float *)&s_v39.v39 + 1) - s_v41.v42))
                        + (float)((float)(*(float *)&s_v39.v39 - s_v41.v41) * (float)(*(float *)&s_v39.v39 - s_v41.v41))));
                if ( (float)(v26 * 57.295776f) < 40.0 )
                {
                  v23 = *(int **)(v31 + 4);
                  if ( v23 == *(int **)(v31 + 8) )
                  {
                    g4_std::vector_CoverObject_0ba46b::M_insert_aux(v31, v23, (int)(uintptr_t)(&v35));
                  }
                  else
                  {
                    v24 = 0;
                    if ( v23 != nullptr )
                    {
                      *v23 = v35;
                      v24 = *(uint32_t *)(v31 + 4);
                    }
                    *(uint32_t *)(v31 + 4) = v24 + 4;
                  }
                }
              }
            }
          }
        }
        v32 = ++v13;
        v12 = (uint32_t *)(s_v36.v36);
      }
      while ( v13 < ((uint8_t *)s_v36.v37 - (uint8_t *)s_v36.v36) >> 2 );
    }
  }
  if ( v12 != nullptr )
    opDelete(v12);
}

// ----------------------------------------------------------------------------
// Function: sub_95ECC0  (binary VA: 0x95ecc0)
// Original: sub_95ECC0
// ----------------------------------------------------------------------------
int * sub_95ECC0()
{
  return const_cast<int *>(static_cast<const int *>(CoverObject::GetRttiStatic()));
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_CoverObject_0ba46b::M_insert_aux  (binary VA: 0x961c90)
// Original: std::vector<CoverObject *>::_M_insert_aux
// ----------------------------------------------------------------------------
void g4_std::vector_CoverObject_0ba46b::M_insert_aux(int a1, char *src, int *a3)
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

