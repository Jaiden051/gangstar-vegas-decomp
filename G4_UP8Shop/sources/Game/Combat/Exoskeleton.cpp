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

// ============================================================================
// Exoskeleton
// ============================================================================

void Exoskeleton::VerifyLayout()
{
    static_assert(sizeof(Exoskeleton) == 0x90, "Exoskeleton size mismatch");
    static_assert(alignof(Exoskeleton) == 4, "Exoskeleton align mismatch");
    static_assert(offsetof(Exoskeleton, m_module) == 0x3c, "Exoskeleton::m_module");
    static_assert(offsetof(Exoskeleton, m_templateName) == 0x40, "Exoskeleton::m_templateName");
    static_assert(offsetof(Exoskeleton, m_stockItem) == 0x44, "Exoskeleton::m_stockItem");
    static_assert(offsetof(Exoskeleton, m_owner) == 0x48, "Exoskeleton::m_owner");
    static_assert(offsetof(Exoskeleton, m_weapon) == 0x4c, "Exoskeleton::m_weapon");
    static_assert(offsetof(Exoskeleton, m_useDefaultHead) == 0x50, "Exoskeleton::m_useDefaultHead");
    static_assert(offsetof(Exoskeleton, m_defaultHead) == 0x54, "Exoskeleton::m_defaultHead");
    static_assert(offsetof(Exoskeleton, m_defaultTorso) == 0x58, "Exoskeleton::m_defaultTorso");
    static_assert(offsetof(Exoskeleton, m_defaultLegs) == 0x5c, "Exoskeleton::m_defaultLegs");
    static_assert(offsetof(Exoskeleton, m_rotation) == 0x60, "Exoskeleton::m_rotation");
    static_assert(offsetof(Exoskeleton, m_sprintSpeedFactor) == 0x70, "Exoskeleton::m_sprintSpeedFactor");
    static_assert(offsetof(Exoskeleton, m_meleeFactor) == 0x8c, "Exoskeleton::m_meleeFactor");
}

// Binary VA: 0x923ad0
Exoskeleton::Exoskeleton(const char *className)
    : GameObjectInterface(className)
    , m_module{reinterpret_cast<char *>(&dword_213B814)}
    , m_templateName{reinterpret_cast<char *>(&dword_213B814)}
    , m_stockItem(nullptr)
    , m_owner{nullptr}
    , m_weapon(0)
    , m_useDefaultHead(false)
    , m_defaultHead{reinterpret_cast<char *>(&dword_213B814)}
    , m_defaultTorso{reinterpret_cast<char *>(&dword_213B814)}
    , m_defaultLegs{reinterpret_cast<char *>(&dword_213B814)}
    , m_rotation{0.0f, 0.0f, 0.0f, 1.0f}
    , m_sprintSpeedFactor(0.0f)
    , m_sprintLengthFactor(0.0f)
    , m_bulletResistance(0.0f)
    , m_explosionResistance(0.0f)
    , m_collisionResistance(0.0f)
    , m_meleeResistance(0.0f)
    , m_fallResistance(0.0f)
    , m_meleeFactor(0.0f)
{
}

// Binary VA: 0x91b470 (non-circular forwarder to TU16)
void Exoskeleton::DeclareProperties()
{
    sub_91B470(this);
}

// Binary VA: 0x95ef70
void Exoskeleton::PostLoadProperties()
{
}

// Binary VA: 0x923c10 (D1) / 0x923b60 (D0), -12: 0x923c00 / 0x923b50
Exoskeleton::~Exoskeleton()
{
    g4_std::string::Destroy(&m_defaultLegs);
    g4_std::string::Destroy(&m_defaultTorso);
    g4_std::string::Destroy(&m_defaultHead);
    if (m_owner.ptr != nullptr)
    {
        sub_5459F0(
            &m_owner,
            reinterpret_cast<uint8_t *>(m_owner.ptr) + 16);
    }
    m_owner.ptr = nullptr;
    g4_std::string::Destroy(&m_templateName);
    g4_std::string::Destroy(&m_module);
}

// Binary VA: 0x95ef50
const void *Exoskeleton::GetRtti() const
{
    return GetRttiStatic();
}

const void *Exoskeleton::GetRttiStatic()
{
    return &dword_20D70E0;
}

// Binary VA: 0x95efb0
int32_t Exoskeleton::getFrameActions() const
{
    return -1;
}

// Binary VA: 0x95ef80 (sret)
G4Vec3f Exoskeleton::GetPosition() const
{
    return G4Vec3f{0.0f, 0.0f, 0.0f};
}

// Binary VA: 0x95efa0
const G4Quatf &Exoskeleton::GetRotation() const
{
    return m_rotation;
}


G4_BIND_VTABLE(off_2064168, _ZTV11Exoskeleton, 8); // [ZTV] 0x2064168
G4_BIND_VTABLE(off_20641AC, _ZTV11Exoskeleton, 76); // [ZTV] 0x20641ac

// ============================================================================
// Extracted from TU16_CollisionGrenadesAndSpawn.cpp (Wave 3C Pure Move)
// ============================================================================

// ----------------------------------------------------------------------------
// Function: sub_8F4E30  (binary VA: 0x8f4e30)
// Original: sub_8F4E30
// ----------------------------------------------------------------------------
bool sub_8F4E30(int a1)
{
  return *(uint32_t *)(a1 + 5368) != 0;
}

// ----------------------------------------------------------------------------
// Function: sub_8F4E40  (binary VA: 0x8f4e40)
// Original: sub_8F4E40
// ----------------------------------------------------------------------------
int sub_8F4E40(int a1)
{
  return *(uint32_t *)(a1 + 5368);
}

// ----------------------------------------------------------------------------
// Function: sub_90A3F0  (binary VA: 0x90a3f0)
// Original: sub_90A3F0
// ----------------------------------------------------------------------------
void sub_90A3F0(uint32_t *a1, uint32_t *a2)
{
  int v2;
  int v3;
  int i;
  int v5;
  int v6;
  int *v7;
  int v8;
  uint8_t *v9;
  int v10;
  uint8_t *v11;
  uint8_t *v12;
  int v13;
  int v14;
  int *v15;
  void *obja;
  void *obj;
  alignas(4) char s[92];

  if ( a2 != nullptr )
  {
    v2 = a1[18];
    if ( v2 != 0 )
    {
      v3 = *(uint32_t *)(v2 + 1132);
      if ( v3 != 0 )
      {
        for ( i = 0; i != 684; i += 12 )
          *(uint8_t *)(*(uint32_t *)(v3 + 16) + i + 8) = 0;
      }
    }
    v5 = a1[19];
    if ( G4_VCALL<int>(a2, 428) != 0 )
    {
      v6 = G4_VCALL<int>(a2, 428);
      sub_5B2F90(v6);
    }
    v7 = sub_59D770();
    v8 = sub_5B77D0((int)(uintptr_t)(v7), v5);
    G4_VCALL<void>(a2[283], 28, v8);
    if ( G4_VCALL<int>(a2, 428) == 0 )
      sub_906870(a2, v5);
    if ( G4_VCALL<int>(a2, 428) == 0 )
    {
      *(uint32_t *)(a2[283] + 52) = 0;
      sub_9EE090(a2, 0);
      v14 = G4_VCALL<int>(a2, 428);
      if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
      {
        sub_82DAB0((int)(uintptr_t)(&dword_20D49A0));
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
        __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
      }
      v15 = nullptr;
      if ( byte_20D49A8 == 0 )
        v15 = (int *)(&dword_20D49A0);
      sub_82ADA0((int)(uintptr_t)(v15), v14, 1, 0);
    }
    G4_VCALL<void>(a2, 364, 126);
    v9 = (uint8_t *)a1[21];
    v10 = dword_20D9FF0;
    if ( v9 != nullptr && *v9 != 0 )
    {
      obj = *(void **)(dword_20D9FF0 + 8);
      sprintf(s, "#%s_%s-mesh-skin", obj, a1[21]);
      G4_VCALL<void>(a2, 388, obj, s);
      v10 = dword_20D9FF0;
    }
    v11 = (uint8_t *)a1[22];
    if ( v11 != nullptr && *v11 != 0 )
    {
      obja = *(void **)(v10 + 12);
      sprintf(s, "#%s_%s-mesh-skin", obja, a1[22]);
      G4_VCALL<void>(a2, 388, obja, s);
      v10 = dword_20D9FF0;
    }
    v12 = (uint8_t *)a1[23];
    v13 = *(uint32_t *)(v10 + 16);
    if ( v12 != nullptr && *v12 != 0 )
    {
      sprintf(s, "#%s_%s-mesh-skin", v13, v12);
      G4_VCALL<void>(a2, 388, v13, s);
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_90A6B0  (binary VA: 0x90a6b0)
// Original: sub_90A6B0
// ----------------------------------------------------------------------------
int sub_90A6B0(uint32_t *a1)
{
  int result;

  result = a1[1342];
  if ( result != 0 )
  {
    sub_90A3F0((uint32_t *)a1[1342], a1);
    result = a1[1342];
    if ( result != 0 )
      result = (*(int (**)(uint32_t))(*(uint32_t *)result + 12))(a1[1342]);
    a1[1342] = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_91B470  (binary VA: 0x91b470)
// Original: Exoskeleton::DeclareProperties
// ----------------------------------------------------------------------------
int sub_91B470(const void *a1_ptr)
{
  auto *self = reinterpret_cast<Exoskeleton *>(const_cast<void *>(a1_ptr));

  g4_DeclareEmptyStrProp(self, "module", offsetof(Exoskeleton, m_module));
  g4_DeclareBoolProp(self, "useDefaultHead", offsetof(Exoskeleton, m_useDefaultHead), true);
  g4_DeclareIntProp(self, "weapon", offsetof(Exoskeleton, m_weapon), 0);
  g4_DeclareEmptyStrProp(self, "defaultHead", offsetof(Exoskeleton, m_defaultHead));
  g4_DeclareEmptyStrProp(self, "defaultTorso", offsetof(Exoskeleton, m_defaultTorso));
  g4_DeclareEmptyStrProp(self, "defaultLegs", offsetof(Exoskeleton, m_defaultLegs));
  g4_DeclareFloatProp(self, "sprintSpeedFactor", self->m_sprintSpeedFactor, 0u);
  g4_DeclareFloatProp(self, "sprintLengthFactor", self->m_sprintLengthFactor, 0u);
  g4_DeclareFloatProp(self, "bulletResistance", self->m_bulletResistance, 0u);
  g4_DeclareFloatProp(self, "explosionResistance", self->m_explosionResistance, 0u);
  g4_DeclareFloatProp(self, "collisionResistance", self->m_collisionResistance, 0u);
  g4_DeclareFloatProp(self, "meleeResistance", self->m_meleeResistance, 0u);
  g4_DeclareFloatProp(self, "fallResistance", self->m_fallResistance, 0u);
  return g4_DeclareFloatProp(self, "meleeFactor", self->m_meleeFactor, 0u);
}

// ----------------------------------------------------------------------------
// Function: sub_923770  (binary VA: 0x923770)
// Original: sub_923770
// ----------------------------------------------------------------------------
void sub_923770(int a1, uint32_t *a2)
{
  uint8_t *v2;
  int v3;
  const char *v4;
  uint8_t *v5;
  int v6;
  int *v7;
  uint8_t *v8;
  int v9;
  int v10;
  int v11;
  int i;
  uint8_t *v13;
  int v14;
  uint8_t *v15;
  const char *v16;
  int v17;
  char v18_alloc;
  uint32_t v18_str;
  alignas(4) char s[92];

  if ( a2 == nullptr )
    return;
  v2 = *(uint8_t **)(a1 + 60);
  v3 = dword_20D9FF0;
  if ( v2 != nullptr && *v2 != 0 )
  {
    v17 = *(uint32_t *)(dword_20D9FF0 + 12);
    sprintf(s, "#%s_%s-mesh-skin", v17, *(uint32_t *)(a1 + 60));
    G4_VCALL<void>(a2, 388, v17, s);
    v3 = dword_20D9FF0;
    v4 = *(const char **)(dword_20D9FF0 + 8);
    if ( *(uint8_t *)(a1 + 80) == 0 )
      goto LABEL_5;
LABEL_14:
    v13 = *(uint8_t **)(a1 + 84);
    if ( v13 != nullptr && *v13 != 0 )
    {
      v16 = v4;
      sprintf(s, "#%s_%s-mesh-skin", v4, *(uint32_t *)(a1 + 84));
      G4_VCALL<void>(a2, 388, v16, s);
      v3 = dword_20D9FF0;
    }
    goto LABEL_17;
  }
  v4 = *(const char **)(dword_20D9FF0 + 8);
  if ( *(uint8_t *)(a1 + 80) != 0 )
    goto LABEL_14;
LABEL_5:
  v5 = *(uint8_t **)(a1 + 60);
  if ( v5 != nullptr && *v5 != 0 )
  {
    sub_8DDE20((int)(uintptr_t)(a2), v4, *(const char **)(a1 + 60));
    v3 = dword_20D9FF0;
LABEL_17:
    v14 = *(uint32_t *)(v3 + 16);
    v15 = *(uint8_t **)(a1 + 60);
    if ( v15 != nullptr && *v15 != 0 )
    {
      sprintf(s, "#%s_%s-mesh-skin", v14, *(uint32_t *)(a1 + 60));
      G4_VCALL<void>(a2, 388, v14, s);
    }
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v18_str), "mc_exoskeleton", (int)(uintptr_t)(&v18_alloc));
  *(uint32_t *)sub_8E2020(a2 + 1336, (const void **)&v18_str) = *(uint32_t *)(*(uint32_t *)(a1 + 68) + 4);
  g4_std::string::Destroy(&v18_str);
  v6 = *(uint32_t *)(a1 + 76);
  v7 = sub_59D770();
  v8 = sub_5B5800((int)(uintptr_t)(v7), v6);
  G4_VCALL<void>(v8, 48, 1);
  G4_VCALL<void>(a2, 364, *(uint32_t *)(a1 + 76));
  v9 = *(uint32_t *)(a1 + 72);
  if ( v9 != 0 )
    sub_5459F0(a1 + 72, v9 + 16);
  *(uint32_t *)(a1 + 72) = (uint32_t)(uintptr_t)(a2);
  sub_923700((int)(uintptr_t)(a2 + 3), a1 + 72);
  v10 = *(uint32_t *)(a1 + 72);
  if ( v10 != 0 )
  {
    v11 = *(uint32_t *)(v10 + 1132);
    if ( v11 != 0 )
    {
      for ( i = 0; i != 684; i += 12 )
        *(uint8_t *)(*(uint32_t *)(v11 + 16) + i + 8) = 1;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_923AD0  (binary VA: 0x923ad0)
// Original: sub_923AD0
// ----------------------------------------------------------------------------
uint32_t * sub_923AD0(int a1, char *a2)
{
  new (reinterpret_cast<Exoskeleton *>(static_cast<uintptr_t>(a1))) Exoskeleton(a2);
  return &dword_213B814;
}

// ----------------------------------------------------------------------------
// Function: sub_923B50  (binary VA: 0x923b50)
// Original: sub_923B50
// ----------------------------------------------------------------------------
int sub_923B50(int a1)
{
  return ((sub_923B60((void *)(a1 - 12))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_923B60  (binary VA: 0x923b60)
// Original: sub_923B60
// ----------------------------------------------------------------------------
void sub_923B60(uint32_t *a1)
{
  auto *self = reinterpret_cast<Exoskeleton *>(a1);
  self->Exoskeleton::~Exoskeleton();
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: sub_923C00  (binary VA: 0x923c00)
// Original: sub_923C00
// ----------------------------------------------------------------------------
int sub_923C00(int a1)
{
  return sub_923C10(a1 - 12);
}



// ============================================================================
// Address:   0x923c10 (size: 137 bytes)
// Symbol:    sub_923C10
// Demangled: sub_923C10
// ============================================================================
void ( **sub_923C10(uint32_t *a1))()
{
  reinterpret_cast<Exoskeleton *>(a1)->Exoskeleton::~Exoskeleton();
  return reinterpret_cast<void (**)()>(&off_204A768);
}
// ----------------------------------------------------------------------------
// Function: sub_923CA0  (binary VA: 0x923ca0)
// Original: sub_923CA0
// ----------------------------------------------------------------------------
void sub_923CA0(uint32_t *a1, int a2, char *a3)
{
  int v3;
  uint32_t *v4;
  int v5;
  uint8_t v6[5];
  alignas(16) uint8_t v7[4];
  union {
    alignas(4) uint8_t _g4_raw[40];
    int _m0[2];
    struct { uint8_t _p[8]; uint8_t _m[32]; } _s1;
  } _g4_u0;
  int (&v8)[2] = _g4_u0._m0;
  uint8_t (&v9)[32] = _g4_u0._s1._m;

  if ( a1[1342] != 0 )
  {
    sub_90A3F0((uint32_t *)a1[1342], a1);
    v3 = a1[1342];
    if ( v3 != 0 )
      (*(void (**)(uint32_t))(*(uint32_t *)v3 + 12))(a1[1342]);
    a1[1342] = 0;
  }
  v4 = reinterpret_cast<uint32_t *>(new (reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(0x90u)))) Exoskeleton("Exoskeleton"));
  a1[1342] = (uint32_t)(uintptr_t)(v4);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v6[1]), a3, (int)(uintptr_t)(v6));
  v5 = a1[1342];
  sub_A6AA10(v5);
  sub_A7BB00(v5);
  g4_std::string::construct_copy(v7, &v6[1]);
  g4_std::string::assign_str(v5 + 64, v7);
  g4_std::string::Destroy(v7);
  sub_AB7AC0(v8, *(glf::Self **)&v6[1]);
  sub_A7C410(v5, v8[1]);
  g4_std::string::Destroy(v9);
  g4_std::string::Destroy(&v6[1]);
  *(uint32_t *)(a1[1342] + 68) = a2;
  sub_923770(a1[1342], a1);
  if ( a1[1256] != 126 )
    a1[1256] = *(uint32_t *)(a1[1342] + 76);
}

// ----------------------------------------------------------------------------
// Function: sub_923E40  (binary VA: 0x923e40)
// Original: sub_923E40
// ----------------------------------------------------------------------------
void sub_923E40(void *a1_ptr, uint32_t *a2)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  sub_923CA0(a2, a1, *(char **)(a1 + 228));
}

// ----------------------------------------------------------------------------
// Function: sub_95B7E0  (binary VA: 0x95b7e0)
// Original: sub_95B7E0
// ----------------------------------------------------------------------------
int sub_95B7E0(int a1, uint32_t *a2)
{
  int v2;
  int v3;
  char *v5[4];

  if ( *(uint32_t *)(a1 + 5368) != 0 )
  {
    sub_90A3F0(*(uint32_t **)(a1 + 5368), (uint32_t *)a1);
    v2 = *(uint32_t *)(a1 + 5368);
    if ( v2 != 0 )
      (*(void (**)(uint32_t))(*(uint32_t *)v2 + 12))(*(uint32_t *)(a1 + 5368));
    *(uint32_t *)(a1 + 5368) = 0;
  }
  v3 = a2[1342];
  if ( v3 == 0 )
    return sub_95B620((uint32_t *)a1, a2);
  g4_std::string::construct_copy(v5, v3 + 64);
  sub_923CA0((uint32_t *)a1, *(uint32_t *)(a2[1342] + 68), v5[0]);
  return ((g4_std::string::Destroy(v5)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_95EF50  (binary VA: 0x95ef50)
// Original: sub_95EF50
// ----------------------------------------------------------------------------
int * sub_95EF50()
{
  return const_cast<int *>(static_cast<const int *>(Exoskeleton::GetRttiStatic()));
}

// ----------------------------------------------------------------------------
// Function: sub_95EF80  (binary VA: 0x95ef80)
// Original: sub_95EF80
// ----------------------------------------------------------------------------
uint32_t * sub_95EF80(uint32_t *a1)
{
  G4Vec3f pos = reinterpret_cast<const Exoskeleton *>(a1)->Exoskeleton::GetPosition();
  std::memcpy(a1, &pos, sizeof(G4Vec3f));
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_95EFA0  (binary VA: 0x95efa0)
// Original: sub_95EFA0
// ----------------------------------------------------------------------------
int sub_95EFA0(int a1)
{
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      &reinterpret_cast<const Exoskeleton *>(static_cast<uintptr_t>(a1))->Exoskeleton::GetRotation()));
}

// ----------------------------------------------------------------------------
// Function: sub_95EFB0  (binary VA: 0x95efb0)
// Original: sub_95EFB0
// ----------------------------------------------------------------------------
int sub_95EFB0()
{
  return -1;
}

