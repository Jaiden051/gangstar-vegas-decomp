#include "Game/CoreStates/PropertyAndPhysicsQuery.h"
#include "Core/Utils/G4SecureInt32.h"
#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "Game/Character/WantedLevelManager.h"
#include "Game/CoreStates/Wave30GlfSubclasses.h"
#include "Game/HUD/SwfHud.h"
#include "VoxLegacyDecls.h"
#include "gaia/GaiaLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "iap/IapLegacyDecls.h"
#include "sociallib/SocialLibLegacyDecls.h"
#include "Game/Spawn/TU09_SpawnZonesAndSwfManager.h"
#include "Game/Character/CharacterAnimAndSpawnTasks.h"
#include "Game/CoreStates/CoreSubManagers.h"
#include "Game/Entity/GameObjectInterface.h"
#include "Game/Entity/BaseObject.h"
#include "Game/Entity/TriggerZone.h"
#include "Game/Online/OnlineClanAndVip.h"
#include "Game/Rendering/SceneUserDataAndGameplayMisc.h"
#include "Game/Spawn/SpawnEntities.h"
#include "Game/Spawn/Pickupable.h"
#include "Game/Spawn/SpawnManagers.h"
#include "Game/Vehicle/Vehicle.h"
#include <cstddef>
#include <cstring>
#include <new>
#include "Game/CoreStates/Wave30WorldStreamsAndPhysics.h"
#include "GlfLegacyDecls.h"
#include "GlitchSceneLegacyDecls.h"
#include "havok/HavokGamePhysicsLegacyDecls.h"
#include "havok/HavokVdbLegacyDecls.h"
#include "Game/Physics/PhysicsBodyCharacter.h"
#include "Game/Physics/PhysicsCollisionAndListeners.h"
#include "Game/Physics/PhysicsStates.h"
#include "Game/Physics/PhysicsVehicleBody.h"
#include "Game/Physics/Havok/Wave32GameHavokTypes.h"
#include "Game/Physics/TU06_PhysicsBodyAndSuspension.h"
#include "Game/Entity/Handleable.h"



namespace {

struct G4AsValueRaw {
    uint8_t data[12];
};

struct G4DialogParam {
    G4CowStringSlot key;
    G4AsValueRaw    value;
};

static_assert(sizeof(G4AsValueRaw) == 12 && alignof(G4AsValueRaw) == 1, "G4AsValueRaw layout");
static_assert(sizeof(G4DialogParam) == 16 && alignof(G4DialogParam) == 4, "G4DialogParam layout");

inline void InitAsValueNumber(G4AsValueRaw *out, double number)
{
    out->data[0] = 2;
    out->data[1] = 0;
    std::memcpy(out->data + 4, &number, sizeof(double));
}

inline int AddTriggerZoneIntProperty(XmlMap *obj, const char *propName, uint32_t offset, int32_t defaultVal)
{
    const char *label = obj->m_alwaysNeedSymbols ? propName : "NonEmptyString";
    auto *desc = ::new (reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(sizeof(SimpleTypeProperty<int32_t>)))))
        SimpleTypeProperty<int32_t>(offset, label, defaultVal);
    return sub_A7A910(obj, propName, desc);
}

inline int AddTriggerZoneFloatProperty(XmlMap *obj, const char *propName, uint32_t offset, float defaultVal)
{
    const char *label = obj->m_alwaysNeedSymbols ? propName : "NonEmptyString";
    auto *desc = ::new (reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(sizeof(SimpleTypeProperty<float>)))))
        SimpleTypeProperty<float>(offset, label, defaultVal);
    return sub_A7A910(obj, propName, desc);
}

inline int AddTriggerZoneBoolProperty(XmlMap *obj, const char *propName, uint32_t offset, bool defaultVal)
{
    const char *label = obj->m_alwaysNeedSymbols ? propName : "NonEmptyString";
    auto *desc = ::new (reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(sizeof(SimpleTypeProperty<bool>)))))
        SimpleTypeProperty<bool>(offset, label, defaultVal);
    return sub_A7A910(obj, propName, desc);
}

inline int AddTriggerZoneStringProperty(XmlMap *obj, const char *propName, uint32_t offset)
{
    G4CowStringSlot emptySrc = { reinterpret_cast<char *>(&dword_213B814) };
    G4CowStringSlot defaultCopy = { nullptr };
    G4CowStringSlot tmpCopy = { nullptr };
    g4_std::string::construct_copy(&defaultCopy, &emptySrc);
    g4_std::string::construct_copy(&tmpCopy, &defaultCopy);

    const char *label = obj->m_alwaysNeedSymbols ? propName : "NonEmptyString";
    auto *desc = ::new (reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(sizeof(SimpleTypeProperty<G4CowStringSlot>)))))
        SimpleTypeProperty<G4CowStringSlot>(offset, label, tmpCopy, defaultCopy);
    g4_std::string::Destroy(&tmpCopy);
    int result = sub_A7A910(obj, propName, desc);

    g4_std::string::Destroy(&defaultCopy);
    g4_std::string::Destroy(&emptySrc);
    return result;
}

inline int AddTriggerZoneGlitchVec3Property(XmlMap *obj, const char *propName, uint32_t offset, const G4PropGlitchVec3 &defaultVal)
{
    const char *label = obj->m_alwaysNeedSymbols ? propName : "NonEmptyString";
    auto *desc = ::new (reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(sizeof(SimpleTypeProperty<G4PropGlitchVec3>)))))
        SimpleTypeProperty<G4PropGlitchVec3>(offset, label, defaultVal);
    return sub_A7A910(obj, propName, desc);
}

inline int AddTriggerZoneStrVecProperty(XmlMap *obj, const char *propName, uint32_t offset)
{
    const char *label = obj->m_alwaysNeedSymbols ? propName : "NonEmptyString";
    G4PropStrVec emptyVec = { { 0, 0, 0 } };
    auto *desc = ::new (reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(sizeof(SimpleTypeProperty<G4PropStrVec>)))))
        SimpleTypeProperty<G4PropStrVec>(offset, label, emptyVec);
    return sub_A7A910(obj, propName, desc);
}

inline int *GetDialogManagerTU09()
{
    if (byte_20D5D70 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5D70)) != 0)
    {
        sub_785A60(static_cast<int>(reinterpret_cast<uintptr_t>(&dword_20D5D78)));
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5D70));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_785B80), &dword_20D5D78, &unk_20D1280);
    }
    return (byte_20D5D7C == 0) ? reinterpret_cast<int *>(&dword_20D5D78) : nullptr;
}

inline void *GetMenuEventManagerTU09()
{
    if (byte_20D2B90 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2B90)) != 0)
    {
        sub_793360(&unk_20D2B98);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2B90));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_77D630), &unk_20D2B98, &unk_20D1280);
    }
    return (byte_20D2B9C == 0) ? &unk_20D2B98 : nullptr;
}

inline int *GetSingleton20D5240TU09()
{
    if (byte_20D5220 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5220)) != 0)
    {
        sub_976230(&dword_20D5240);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5220));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_992DE0), &dword_20D5240, &unk_20D1280);
    }
    return (byte_20D5248 == 0) ? reinterpret_cast<int *>(&dword_20D5240) : nullptr;
}

inline int *GetRealEstateManagerTU09()
{
    if (byte_20D2800 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2800)) != 0)
    {
        sub_AABC00(&dword_20D2820);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2800));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_542BE0), &dword_20D2820, &unk_20D1280);
    }
    return (byte_20D2824 == 0) ? reinterpret_cast<int *>(&dword_20D2820) : nullptr;
}

inline int *GetGameObjectManagerTU09()
{
    if (byte_20D4A50 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4A50)) != 0)
    {
        sub_5B3AF0(&dword_20D4A60);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4A50));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_5ABAF0), &dword_20D4A60, &unk_20D1280);
    }
    return (byte_20D4A64 == 0) ? reinterpret_cast<int *>(&dword_20D4A60) : nullptr;
}

inline int *GetHudManagerTU09()
{
    if (byte_20D4980 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980)) != 0)
    {
        sub_82DAB0(&dword_20D49A0);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_835490), &dword_20D49A0, &unk_20D1280);
    }
    return (byte_20D49A8 == 0) ? reinterpret_cast<int *>(&dword_20D49A0) : nullptr;
}

inline void ScanPickupableList(PickupableManager *self, G4VectorRaw &list, void *&scanCursor)
{
    if (static_cast<Pickupable **>(list.m_finish) == static_cast<Pickupable **>(list.m_start))
        return;

    G4Vec3f refPos;
    sub_735870(&refPos.x);

    auto *cursor = static_cast<Pickupable **>(scanCursor);
    if (cursor == static_cast<Pickupable **>(list.m_finish))
    {
        cursor = static_cast<Pickupable **>(list.m_start);
        scanCursor = cursor;
    }

    Pickupable *pickup = *cursor;
    scanCursor = cursor + 1;
    if (pickup == nullptr)
        return;

    if (pickup->m_isCollected
        && (pickup->m_visual == nullptr
            || static_cast<uint8_t>(sub_873E90(static_cast<int>(reinterpret_cast<uintptr_t>(pickup->m_visual)))) == 0))
    {
        sub_75E240(
            static_cast<int>(reinterpret_cast<uintptr_t>(self)),
            static_cast<int>(reinterpret_cast<uintptr_t>(pickup)));
    }
    else if (!pickup->m_isActive)
    {
        G4Vec3f pickupPos = pickup->GetPosition();
        float distSq = static_cast<float>(sub_521C40(&refPos.x, &pickupPos.x));
        bool inRange = (distSq <= 100000000.0f);
        pickup->m_isActive = inRange;
        if (inRange)
        {
            auto *activeFinish = static_cast<Pickupable **>(self->m_activePickupables.m_finish);
            if (activeFinish == static_cast<Pickupable **>(self->m_activePickupables.m_endOfStorage))
            {
                g4_std::vector_Pickupable_55f798::M_insert_aux(
                    &self->m_activePickupables,
                    static_cast<char *>(self->m_activePickupables.m_finish),
                    reinterpret_cast<int *>(&pickup));
            }
            else
            {
                if (activeFinish != nullptr)
                {
                    *activeFinish = pickup;
                    activeFinish = static_cast<Pickupable **>(self->m_activePickupables.m_finish);
                }
                self->m_activePickupables.m_finish = activeFinish + 1;
            }
        }
    }
}

} // namespace












// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)



// recovered bodies (sources/Recovered)



// recovered bodies (sources/Recovered)


// recovered bodies (sources/Recovered)

// recovered from x86 (sources/Recovered)
// recovered from x86 (sources/Recovered)


// recovered bodies (sources/Recovered)


// recovered bodies (sources/Recovered)








// recovered bodies (sources/Recovered)


// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)



// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered from x86 (sources/Recovered)
// Wave 3B migrated C++ symbol aliases (replaces retired g4r_*)
extern "C" void g4w3b_688c50(void) __asm__("_ZNK20PhysicsHavokVTOLBody23isChassisTouchingGroundEv");
extern "C" void g4w3b_68d170(void) __asm__("_ZN15PhysicsBoatBody10stepActionEf");
extern "C" void g4w3b_69dbc0(void) __asm__("_ZN30PhysicsVehicleWheelCollideBase8vslot_14EPvS0_Pfia");
extern "C" void g4w3b_6a22c0(void) __asm__("_ZN19PhysicsAirplaneBody6CreateERK16PhysicsBodyCInfo");
extern "C" void g4w3b_6a47a0(void) __asm__("_ZN19PhysicsAirplaneBody10stepActionEf");
extern "C" void g4w3b_6b2dc0(void) __asm__("_ZN20PhysicsHavokMotoBody16getVehicleStatusER20PhysicsVehicleStatus");
extern "C" void g4w3b_6b3b30(void) __asm__("_ZN20PhysicsHavokMotoBody21updateVehicleBodyInfoEjRK23PhysicsVehicleBodyCInfo");
extern "C" void g4w3b_6b43c0(void) __asm__("_ZN36PhysicsVehicleLinearCastWheelCollide29vslot_13_wheelCollideCallbackEPKvhPv");
extern "C" void g4w3b_6b5320(void) __asm__("_ZN22PhysicsVehicleInstance20vslot_05_applyActionEPKv");


extern "C" void g4r_715050(void);
extern "C" void g4r_717d20(void);
extern "C" void g4r_717de0(void);
extern "C" void g4r_7189a0(void);
extern "C" void g4r_71b880(void);
extern "C" void g4r_720380(void);
extern "C" void g4r_737aa0(void);
extern "C" void g4r_738620(void);
extern "C" void g4r_739da0(void);
extern "C" void g4r_739fa0(void);
extern "C" void g4r_73d480(void);
extern "C" void g4r_7455b0(void);
extern "C" void g4r_75c9e0(void);

// ----------------------------------------------------------------------------
// Function: sub_714EE0  (binary VA: 0x714ee0)
// Original: sub_714EE0
// ----------------------------------------------------------------------------
int sub_714EE0(void *a1)
{
  return reinterpret_cast<const LocationZone *>(a1)->GetMapIdx();
}

// ----------------------------------------------------------------------------
// Function: sub_714EF0  (binary VA: 0x714ef0)
// Original: sub_714EF0
// ----------------------------------------------------------------------------
int sub_714EF0(void *a1)
{
  return reinterpret_cast<MissionZone *>(static_cast<uint8_t *>(a1) - 460)->WillHandleDialogClose() ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: sub_714F00  (binary VA: 0x714f00)
// Original: sub_714F00
// ----------------------------------------------------------------------------
int sub_714F00()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_714F10  (binary VA: 0x714f10)
// Original: sub_714F10
// ----------------------------------------------------------------------------
int sub_714F10(void *a1)
{
  return reinterpret_cast<const MissionZone *>(a1)->GetMapIdx();
}

// ----------------------------------------------------------------------------
// Function: sub_714F20  (binary VA: 0x714f20)
// Original: sub_714F20
// ----------------------------------------------------------------------------
int sub_714F20(void *a1)
{
  return reinterpret_cast<const MissionZone *>(a1)->IsSubMapId() ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: sub_714F70  (binary VA: 0x714f70)
// Original: sub_714F70
// ----------------------------------------------------------------------------
int sub_714F70(void *a1)
{
  return reinterpret_cast<const RealEstateZone *>(a1)->GetMapIdx();
}

// ----------------------------------------------------------------------------
// Function: sub_714FB0  (binary VA: 0x714fb0)
// Original: sub_714FB0
// ----------------------------------------------------------------------------
int sub_714FB0(void *a1)
{
  reinterpret_cast<TriggerZone *>(a1)->TriggerZone::grabSceneNode(false);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_715050  (binary VA: 0x715050)
// Original: sub_715050
// ----------------------------------------------------------------------------
bool sub_715050(int a1, int a2)
{
  return (bool)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_715050)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_715080  (binary VA: 0x715080)
// Original: sub_715080
// ----------------------------------------------------------------------------
int sub_715080(int *a1)
{
  reinterpret_cast<TriggerZone *>(a1)->TriggerZone::PostLoadProperties();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_715230  (binary VA: 0x715230)
// Original: non-virtual thunk to BaseObject::~BaseObject()
// ----------------------------------------------------------------------------
int sub_715230(int a1)
{
  reinterpret_cast<BaseObject *>(static_cast<uintptr_t>(a1 - 12))->BaseObject::~BaseObject();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_715240  (binary VA: 0x715240)
// Original: BaseObject::~BaseObject()
// ----------------------------------------------------------------------------
int sub_715240(uint32_t *a1)
{
  reinterpret_cast<BaseObject *>(a1)->BaseObject::~BaseObject();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_715300  (binary VA: 0x715300)
// Original: sub_715300
// ----------------------------------------------------------------------------
int sub_715300()
{
  grapher::ActorManager::Construct((grapher::ActorManager::Self *)&unk_20D5B60);
  _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5B50);
  return __cxa_atexit((void (*)(void *))grapher::ActorManager::Destroy, &unk_20D5B60, &unk_20D1280);
}

// ----------------------------------------------------------------------------
// Function: sub_716210  (binary VA: 0x716210)
// Original: non-virtual thunk to BaseObject::~BaseObject() [deleting]
// ----------------------------------------------------------------------------
int sub_716210(int a1)
{
  auto *obj = reinterpret_cast<BaseObject *>(static_cast<uintptr_t>(a1 - 12));
  obj->BaseObject::~BaseObject();
  opDelete(obj);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_716220  (binary VA: 0x716220)
// Original: BaseObject::~BaseObject() [deleting]
// ----------------------------------------------------------------------------
void sub_716220(uint32_t *a1)
{
  reinterpret_cast<BaseObject *>(a1)->BaseObject::~BaseObject();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_7163C0  (binary VA: 0x7163c0)
// Original: sub_7163C0
// ----------------------------------------------------------------------------
int * sub_7163C0(int *result)
{
  int *v1;
  int v2;
  int v3;
  gameswf::ASValue::Self *v4;

  v1 = result;
  v2 = result[1];
  v3 = *result;
  if ( v2 != *result )
  {
    do
    {
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v3 + 4));
      v4 = (gameswf::ASValue::Self *)v3;
      v3 += 16;
      result = (g4_std::string::Destroy(v4), (int *)0);
    }
    while ( v2 != v3 );
    v3 = *v1;
  }
  if ( v3 != 0 )
    return (int *)sub_4EB870(v3);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7165A0  (binary VA: 0x7165a0)
// Original: sub_7165A0
// ----------------------------------------------------------------------------
int sub_7165A0(int *a1, int a2, int a3)
{
  int *v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v10;
  unsigned int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  int v22;
  unsigned int v23;
  size_t v24;
  union { int v25; int v26; int v27; };
  int v28;
  int v29;
  union { int *v31; int *v32; };
  int v33;
  int *v34;
  alignas(16) char v35[4];
  alignas(4) uint8_t v36[40];

  v4 = a1;
  v5 = a1[1];
  if ( v5 != a1[2] )
  {
    v6 = 0;
    if ( v5 != 0 )
    {
      v25 = v5;
      g4_std::string::construct_copy(v5, v5 - 16);
      *(uint8_t *)(v25 + 4) = 0;
      *(uint8_t *)(v25 + 5) = 0;
      gameswf::ASValue::opAssign((gameswf::ASValue::Self *)(v25 + 4), (const gameswf::ASValue::Self *)(v25 - 12));
      v6 = v4[1];
    }
    v4[1] = v6 + 16;
    g4_std::string::construct_copy(v35, a3);
    v36[0] = 0;
    v36[1] = 0;
    gameswf::ASValue::opAssign((gameswf::ASValue::Self *)v36, (const gameswf::ASValue::Self *)(a3 + 4));
    v7 = v4[1] - 32;
    v8 = (v7 - a2) >> 4;
    if ( v8 > 0 )
    {
      while ( 1 )
      {
        g4_std::string::assign_str(v7, v7 - 16);
        gameswf::ASValue::opAssign((gameswf::ASValue::Self *)(v7 + 4), (const gameswf::ASValue::Self *)(v7 - 12));
        if ( --v8 == 0 )
          break;
        v7 -= 16;
      }
    }
    g4_std::string::assign_str(a2, v35);
    gameswf::ASValue::opAssign((gameswf::ASValue::Self *)(a2 + 4), (const gameswf::ASValue::Self *)v36);
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v36);
    return ((g4_std::string::Destroy(v35)), (int)0);
  }
  v10 = *a1;
  v11 = (v5 - v10) >> 4;
  if ( v11 != 0 )
  {
    v23 = 2 * v11;
    if ( v11 > 2 * v11 || v23 > 0xFFFFFFF )
    {
      v33 = -16;
      v12 = (a2 - v10) >> 4;
    }
    else
    {
      v33 = 32 * v11;
      v12 = (a2 - v10) >> 4;
      if ( v23 == 0 )
      {
        v13 = 16;
        v29 = 0;
        goto LABEL_12;
      }
    }
  }
  else
  {
    v33 = 16;
    v12 = (a2 - v10) >> 4;
  }
  v26 = v12;
  v29 = sub_4EB830(v33);
  v13 = v29 + 16;
  v12 = v26;
LABEL_12:
  v14 = v29 + 16 * v12;
  if ( v14 != 0 )
  {
    v28 = v13;
    v27 = v14;
    g4_std::string::construct_copy(v14, a3);
    *(uint8_t *)(v27 + 4) = 0;
    *(uint8_t *)(v27 + 5) = 0;
    gameswf::ASValue::opAssign((gameswf::ASValue::Self *)(v27 + 4), (const gameswf::ASValue::Self *)(a3 + 4));
    v13 = v28;
  }
  if ( a2 != *v4 )
  {
    v34 = v4;
    v15 = v29;
    v16 = *v4;
    do
    {
      if ( v15 != 0 )
      {
        g4_std::string::construct_copy(v15, v16);
        *(uint8_t *)(v15 + 4) = 0;
        *(uint8_t *)(v15 + 5) = 0;
        gameswf::ASValue::opAssign((gameswf::ASValue::Self *)(v15 + 4), (const gameswf::ASValue::Self *)(v16 + 4));
      }
      v16 += 16;
      v15 += 16;
    }
    while ( a2 != v16 );
    v4 = v34;
    v13 = v15 + 16;
  }
  v17 = v4[1];
  v18 = v13;
  if ( a2 != v17 )
  {
    v19 = a2;
    v31 = v4;
    v20 = v4[1];
    do
    {
      if ( v18 != 0 )
      {
        g4_std::string::construct_copy(v18, v19);
        *(uint8_t *)(v18 + 4) = 0;
        *(uint8_t *)(v18 + 5) = 0;
        gameswf::ASValue::opAssign((gameswf::ASValue::Self *)(v18 + 4), (const gameswf::ASValue::Self *)(v19 + 4));
      }
      v19 += 16;
      v18 += 16;
    }
    while ( v20 != v19 );
    v4 = v31;
    v17 = v31[1];
  }
  v21 = *v4;
  if ( v17 != *v4 )
  {
    v32 = v4;
    v22 = v17;
    do
    {
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v21 + 4));
      v24 = v21;
      v21 += 16;
      g4_std::string::Destroy(v24);
    }
    while ( v22 != v21 );
    v4 = v32;
    v21 = *v32;
  }
  if ( v21 != 0 )
    sub_4EB870(v21);
  *v4 = v29;
  v4[1] = v18;
  v4[2] = v29 + v33;
  return v29;
}

// ----------------------------------------------------------------------------
// Function: sub_716CC0  (binary VA: 0x716cc0)
// Original: sub_716CC0
// ----------------------------------------------------------------------------
int sub_716CC0(void *a1)
{
  reinterpret_cast<Transformation *>(a1)->Transformation::DeclareProperties();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_717760  (binary VA: 0x717760)
// Original: sub_717760
// ----------------------------------------------------------------------------
int sub_717760(int a1)
{
  return ((sub_717770((void *)(a1 - 12))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_717770  (binary VA: 0x717770)
// Original: sub_717770
// ----------------------------------------------------------------------------
void sub_717770(uint32_t *a1)
{
  auto *self = reinterpret_cast<LocationZone *>(a1);
  self->LocationZone::~LocationZone();
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: sub_717D20  (binary VA: 0x717d20)
// Original: sub_717D20
// ----------------------------------------------------------------------------
int sub_717D20(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_717d20)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_717DE0  (binary VA: 0x717de0)
// Original: sub_717DE0
// ----------------------------------------------------------------------------
int sub_717DE0(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_717de0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_717EA0  (binary VA: 0x717ea0)
// Original: sub_717EA0
// ----------------------------------------------------------------------------
int sub_717EA0(int a1)
{
  return sub_717EB0(a1 - 12);
}

// ----------------------------------------------------------------------------
// Function: sub_717EB0  (binary VA: 0x717eb0)
// Original: sub_717EB0
// ----------------------------------------------------------------------------
int sub_717EB0(uint32_t *a1)
{
  reinterpret_cast<TriggerZone *>(a1)->TriggerZone::~TriggerZone();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_717F70  (binary VA: 0x717f70)
// Original: sub_717F70
// ----------------------------------------------------------------------------
int sub_717F70(int a1)
{
  return ((sub_717F80((void *)(a1 - 12))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_717F80  (binary VA: 0x717f80)
// Original: sub_717F80
// ----------------------------------------------------------------------------
void sub_717F80(uint32_t *a1)
{
  auto *self = reinterpret_cast<MissionZone *>(a1);
  self->MissionZone::~MissionZone();
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: sub_718070  (binary VA: 0x718070)
// Original: sub_718070
// ----------------------------------------------------------------------------
int sub_718070(int a1)
{
  return ((sub_718080((void *)(a1 - 12))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_718080  (binary VA: 0x718080)
// Original: sub_718080
// ----------------------------------------------------------------------------
void sub_718080(uint32_t *a1)
{
  auto *self = reinterpret_cast<RealEstateZone *>(a1);
  self->RealEstateZone::~RealEstateZone();
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: sub_718140  (binary VA: 0x718140)
// Original: sub_718140
// ----------------------------------------------------------------------------
int sub_718140(int a1)
{
  return ((sub_718150((void *)(a1 - 12))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_718150  (binary VA: 0x718150)
// Original: sub_718150
// ----------------------------------------------------------------------------
void sub_718150(uint32_t *a1)
{
  auto *self = reinterpret_cast<TriggerZone *>(a1);
  self->TriggerZone::~TriggerZone();
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: sub_718210  (binary VA: 0x718210)
// Original: sub_718210
// ----------------------------------------------------------------------------
int sub_718210(int a1)
{
  return sub_718220(a1 - 12);
}

// ----------------------------------------------------------------------------
// Function: sub_718220  (binary VA: 0x718220)
// Original: sub_718220
// ----------------------------------------------------------------------------
int sub_718220(uint32_t *a1)
{
  reinterpret_cast<RealEstateZone *>(a1)->RealEstateZone::~RealEstateZone();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_7182E0  (binary VA: 0x7182e0)
// Original: sub_7182E0
// ----------------------------------------------------------------------------
int sub_7182E0(int a1)
{
  return sub_7182F0(a1 - 12);
}

// ----------------------------------------------------------------------------
// Function: sub_7182F0  (binary VA: 0x7182f0)
// Original: sub_7182F0
// ----------------------------------------------------------------------------
int sub_7182F0(uint32_t *a1)
{
  reinterpret_cast<MissionZone *>(a1)->MissionZone::~MissionZone();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_7183D0  (binary VA: 0x7183d0)
// Original: sub_7183D0
// ----------------------------------------------------------------------------
int sub_7183D0(int a1)
{
  return sub_7183E0(a1 - 12);
}

// ----------------------------------------------------------------------------
// Function: sub_7183E0  (binary VA: 0x7183e0)
// Original: sub_7183E0
// ----------------------------------------------------------------------------
int sub_7183E0(uint32_t *a1)
{
  reinterpret_cast<LocationZone *>(a1)->LocationZone::~LocationZone();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_7184A0  (binary VA: 0x7184a0)
// Original: sub_7184A0
// ----------------------------------------------------------------------------
int sub_7184A0(int a1)
{
  return ((sub_7184B0((void *)(a1 - 12))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_7184B0  (binary VA: 0x7184b0)
// Original: sub_7184B0
// ----------------------------------------------------------------------------
void sub_7184B0(void *a1)
{
  auto *self = reinterpret_cast<Transformation *>(a1);
  self->Transformation::~Transformation();
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: sub_718890  (binary VA: 0x718890)
// Original: sub_718890
// ----------------------------------------------------------------------------
int sub_718890(uint32_t *a1)
{
  return reinterpret_cast<const RealEstateZone *>(a1)->RealEstateZone::getMapIcon();
}

// ----------------------------------------------------------------------------
// Function: sub_718990  (binary VA: 0x718990)
// Original: sub_718990
// ----------------------------------------------------------------------------
int sub_718990(void *a1, int a2, int a3)
{
  reinterpret_cast<TriggerZone *>(static_cast<uint8_t *>(a1) - 460)->TriggerZone::OnMenuEvent(a2, a3);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_7189A0  (binary VA: 0x7189a0)
// Original: sub_7189A0
// ----------------------------------------------------------------------------
void sub_7189A0(int a1, int a2, int a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_7189a0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_71AC60  (binary VA: 0x71ac60)
// Original: MissionZone::SetAsCurrentTriggerButton()
// ----------------------------------------------------------------------------
void sub_71AC60(int *a1)
{
  auto *self = reinterpret_cast<MissionZone *>(a1);
  if ( self->m_skipNextTriggerDialog )
  {
    self->m_skipNextTriggerDialog = false;
    return;
  }

  const char *descText = "Invalid String";
  const char *titleText = "Invalid String";
  const char *categoryText = "Invalid String";

  int32_t missionOid = self->m_missionOid;
  if ( missionOid >= 0 && static_cast<uint32_t>(missionOid) < dword_20D9980 )
  {
    int32_t categoryStrId = -1;
    auto *missionEntry = reinterpret_cast<uint32_t *>(dword_20D9970 + 164 * missionOid);
    int32_t titleStrId = static_cast<int32_t>(missionEntry[4]);
    int32_t descStrId = static_cast<int32_t>(missionEntry[3]);
    int32_t categoryIdx = static_cast<int32_t>(missionEntry[2]);
    if ( categoryIdx >= 0 && static_cast<uint32_t>(categoryIdx) < dword_20D9A20 )
      categoryStrId = *reinterpret_cast<int32_t *>(dword_20D9A10 + 32 * categoryIdx + 8);
    descText = sub_AC5E50(*reinterpret_cast<uint32_t **>(static_cast<uintptr_t>(dword_20DDDC0 + 864)), descStrId);
    titleText = sub_AC5E50(*reinterpret_cast<uint32_t **>(static_cast<uintptr_t>(dword_20DDDC0 + 864)), titleStrId);
    categoryText = sub_AC5E50(*reinterpret_cast<uint32_t **>(static_cast<uintptr_t>(dword_20DDDC0 + 864)), categoryStrId);
  }

  G4VectorRaw dialogParams = { nullptr, nullptr, nullptr };
  G4AsValueRaw missionIdValue;
  InitAsValueNumber(&missionIdValue, static_cast<double>(self->GetMapIdx()));

  G4CowStringSlot paramKeyStr = { nullptr };
  g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(&paramKeyStr), const_cast<char *>("missionID"));

  G4DialogParam paramPair;
  g4_std::string::construct_copy(&paramPair.key, &paramKeyStr);
  paramPair.value.data[0] = 0;
  paramPair.value.data[1] = 0;
  gameswf::ASValue::opAssign(
    reinterpret_cast<gameswf::ASValue::Self *>(&paramPair.value),
    reinterpret_cast<const gameswf::ASValue::Self *>(&missionIdValue));

  auto *paramFinish = static_cast<G4DialogParam *>(dialogParams.m_finish);
  if ( paramFinish == static_cast<G4DialogParam *>(dialogParams.m_endOfStorage) )
  {
    sub_7165A0(
      reinterpret_cast<int *>(&dialogParams),
      static_cast<int>(reinterpret_cast<uintptr_t>(paramFinish)),
      static_cast<int>(reinterpret_cast<uintptr_t>(&paramPair)));
  }
  else
  {
    if ( paramFinish != nullptr )
    {
      g4_std::string::construct_copy(&paramFinish->key, &paramPair.key);
      paramFinish->value.data[0] = 0;
      paramFinish->value.data[1] = 0;
      gameswf::ASValue::opAssign(
        reinterpret_cast<gameswf::ASValue::Self *>(&paramFinish->value),
        reinterpret_cast<const gameswf::ASValue::Self *>(&paramPair.value));
      paramFinish = static_cast<G4DialogParam *>(dialogParams.m_finish);
    }
    dialogParams.m_finish = paramFinish + 1;
  }

  gameswf::ASValue::dropRefs(reinterpret_cast<gameswf::ASValue::Self *>(&paramPair.value));
  g4_std::string::Destroy(&paramPair.key);
  g4_std::string::Destroy(&paramKeyStr);
  gameswf::ASValue::dropRefs(reinterpret_cast<gameswf::ASValue::Self *>(&missionIdValue));

  G4AsValueRaw iconValue;
  InitAsValueNumber(&iconValue, static_cast<double>(self->getMapIcon()));

  G4CowStringSlot categoryStr = { nullptr };
  G4CowStringSlot descStr = { nullptr };
  G4CowStringSlot titleStr = { nullptr };
  g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(&categoryStr), const_cast<char *>(categoryText));
  g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(&descStr), const_cast<char *>(descText));
  g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(&titleStr), const_cast<char *>(titleText));

  sub_7E2D40(
    GetDialogManagerTU09(),
    reinterpret_cast<uint8_t *>(const_cast<char *>("MissionZoneEnterDialog")),
    static_cast<int>(reinterpret_cast<uintptr_t>(&titleStr)),
    static_cast<int>(reinterpret_cast<uintptr_t>(&descStr)),
    static_cast<int>(reinterpret_cast<uintptr_t>(&categoryStr)),
    0,
    reinterpret_cast<gameswf::ASValue::Self *>(&iconValue),
    static_cast<int>(reinterpret_cast<uintptr_t>(&dialogParams)),
    0);

  g4_std::string::Destroy(&titleStr);
  g4_std::string::Destroy(&descStr);
  g4_std::string::Destroy(&categoryStr);
  gameswf::ASValue::dropRefs(reinterpret_cast<gameswf::ASValue::Self *>(&iconValue));

  sub_793820(GetMenuEventManagerTU09(), static_cast<menu::menuEventMgr::MenuEventHandler *>(self));

  auto *paramEnd = static_cast<G4DialogParam *>(dialogParams.m_finish);
  auto *paramCur = static_cast<G4DialogParam *>(dialogParams.m_start);
  if ( paramEnd != paramCur )
  {
    do
    {
      gameswf::ASValue::dropRefs(reinterpret_cast<gameswf::ASValue::Self *>(&paramCur->value));
      g4_std::string::Destroy(&paramCur->key);
      ++paramCur;
    }
    while ( paramEnd != paramCur );
    paramCur = static_cast<G4DialogParam *>(dialogParams.m_start);
  }
  if ( paramCur != nullptr )
    sub_4EB870(static_cast<int>(reinterpret_cast<uintptr_t>(paramCur)));
}

// ----------------------------------------------------------------------------
// Function: sub_71B100  (binary VA: 0x71b100)
// Original: LocationZone::SetAsCurrentTriggerButton()
// ----------------------------------------------------------------------------
int sub_71B100(uint32_t *a1)
{
  auto *self = reinterpret_cast<LocationZone *>(a1);
  int result = self->m_locationOid;
  if ( result >= 0 && static_cast<uint32_t>(result) < dword_20D93A0 )
  {
    int32_t mapIdx = self->GetMapIdx();
    auto *locMgr = *reinterpret_cast<uint32_t **>(static_cast<uintptr_t>(dword_20DDDC0 + 864));

    G4VectorRaw dialogParams = { nullptr, nullptr, nullptr };
    G4AsValueRaw missionIdValue;
    InitAsValueNumber(&missionIdValue, -1.0);

    G4CowStringSlot paramKeyStr = { nullptr };
    g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(&paramKeyStr), const_cast<char *>("missionID"));

    G4DialogParam paramPair;
    g4_std::string::construct_copy(&paramPair.key, &paramKeyStr);
    paramPair.value.data[0] = 0;
    paramPair.value.data[1] = 0;
    gameswf::ASValue::opAssign(
      reinterpret_cast<gameswf::ASValue::Self *>(&paramPair.value),
      reinterpret_cast<const gameswf::ASValue::Self *>(&missionIdValue));

    auto *paramFinish = static_cast<G4DialogParam *>(dialogParams.m_finish);
    if ( paramFinish == static_cast<G4DialogParam *>(dialogParams.m_endOfStorage) )
    {
      sub_7165A0(
        reinterpret_cast<int *>(&dialogParams),
        static_cast<int>(reinterpret_cast<uintptr_t>(paramFinish)),
        static_cast<int>(reinterpret_cast<uintptr_t>(&paramPair)));
    }
    else
    {
      if ( paramFinish != nullptr )
      {
        g4_std::string::construct_copy(&paramFinish->key, &paramPair.key);
        paramFinish->value.data[0] = 0;
        paramFinish->value.data[1] = 0;
        gameswf::ASValue::opAssign(
          reinterpret_cast<gameswf::ASValue::Self *>(&paramFinish->value),
          reinterpret_cast<const gameswf::ASValue::Self *>(&paramPair.value));
        paramFinish = static_cast<G4DialogParam *>(dialogParams.m_finish);
      }
      dialogParams.m_finish = paramFinish + 1;
    }

    gameswf::ASValue::dropRefs(reinterpret_cast<gameswf::ASValue::Self *>(&paramPair.value));
    g4_std::string::Destroy(&paramPair.key);
    g4_std::string::Destroy(&paramKeyStr);
    gameswf::ASValue::dropRefs(reinterpret_cast<gameswf::ASValue::Self *>(&missionIdValue));

    G4AsValueRaw iconValue;
    InitAsValueNumber(&iconValue, static_cast<double>(self->getMapIcon()));

    uintptr_t locationEntryBase = static_cast<uintptr_t>(dword_20D9390) + 96u * static_cast<uint32_t>(mapIdx);
    const char *categoryText = sub_AC5E50(locMgr, *reinterpret_cast<int32_t *>(locationEntryBase + 72));
    G4CowStringSlot categoryStr = { nullptr };
    g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(&categoryStr), const_cast<char *>(categoryText));

    const char *descText = sub_AC5E50(locMgr, *reinterpret_cast<int32_t *>(locationEntryBase + 68));
    G4CowStringSlot descStr = { nullptr };
    g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(&descStr), const_cast<char *>(descText));

    const char *titleText = sub_AC5E50(locMgr, *reinterpret_cast<int32_t *>(locationEntryBase + 76));
    G4CowStringSlot titleStr = { nullptr };
    g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(&titleStr), const_cast<char *>(titleText));

    sub_7E2D40(
      GetDialogManagerTU09(),
      reinterpret_cast<uint8_t *>(const_cast<char *>("MissionZoneEnterDialog")),
      static_cast<int>(reinterpret_cast<uintptr_t>(&titleStr)),
      static_cast<int>(reinterpret_cast<uintptr_t>(&descStr)),
      static_cast<int>(reinterpret_cast<uintptr_t>(&categoryStr)),
      0,
      reinterpret_cast<gameswf::ASValue::Self *>(&iconValue),
      static_cast<int>(reinterpret_cast<uintptr_t>(&dialogParams)),
      0);

    g4_std::string::Destroy(&titleStr);
    g4_std::string::Destroy(&descStr);
    g4_std::string::Destroy(&categoryStr);
    gameswf::ASValue::dropRefs(reinterpret_cast<gameswf::ASValue::Self *>(&iconValue));

    result = static_cast<int>(reinterpret_cast<uintptr_t>(
      sub_793820(GetMenuEventManagerTU09(), static_cast<menu::menuEventMgr::MenuEventHandler *>(self))));

    auto *paramEnd = static_cast<G4DialogParam *>(dialogParams.m_finish);
    auto *paramCur = static_cast<G4DialogParam *>(dialogParams.m_start);
    if ( paramEnd != paramCur )
    {
      do
      {
        gameswf::ASValue::dropRefs(reinterpret_cast<gameswf::ASValue::Self *>(&paramCur->value));
        g4_std::string::Destroy(&paramCur->key);
        ++paramCur;
      }
      while ( paramEnd != paramCur );
      paramCur = static_cast<G4DialogParam *>(dialogParams.m_start);
    }
    if ( paramCur != nullptr )
      return sub_4EB870(static_cast<int>(reinterpret_cast<uintptr_t>(paramCur)));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_71B880  (binary VA: 0x71b880)
// Original: sub_71B880
// ----------------------------------------------------------------------------
int sub_71B880(int *a1, int a2)
{
  extern int32_t g4r_71b880(int32_t *, void *) __asm__("g4r_71b880");
  return (int)g4r_71b880((int32_t *)a1, (void *)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_71C210  (binary VA: 0x71c210)
// Original: sub_71C210
// ----------------------------------------------------------------------------
int sub_71C210(int a1)
{
  return sub_71C220(a1 - 12);
}



// ----------------------------------------------------------------------------
// Function: sub_71C360  (binary VA: 0x71c360)
// Original: sub_71C360
// ----------------------------------------------------------------------------
void (**sub_71C370(void *a1))();
void (**sub_71C360(void *a1))()
{
  return sub_71C370(static_cast<uint8_t *>(a1) - 12);
}



// ----------------------------------------------------------------------------
// Function: sub_71C400  (binary VA: 0x71c400)
// Original: sub_71C400
// ----------------------------------------------------------------------------
int sub_71C400(int a1)
{
  return ((sub_71C410((void *)(a1 - 12))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_71C410  (binary VA: 0x71c410)
// Original: GameObjectInterface::~GameObjectInterface() [D0]
// ----------------------------------------------------------------------------
void sub_71C410(void *a1)
{
  reinterpret_cast<GameObjectInterface *>(a1)->GameObjectInterface::~GameObjectInterface();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_71D6E0  (binary VA: 0x71d6e0)
// Original: BaseObject::DeclareProperties()
// ----------------------------------------------------------------------------
int sub_71D6E0(int a1)
{
  reinterpret_cast<BaseObject *>(static_cast<uintptr_t>(a1))->BaseObject::DeclareProperties();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_71EDC0  (binary VA: 0x71edc0)
// Original: TriggerZone::DeclareProperties()
// ----------------------------------------------------------------------------
int sub_71EDC0(const void *a1_ptr)
{
  auto *self = const_cast<TriggerZone *>(reinterpret_cast<const TriggerZone *>(a1_ptr));

  AddTriggerZoneStringProperty(self, "name", static_cast<uint32_t>(offsetof(TriggerZone, m_id)));
  sub_C12D00(self);
  AddTriggerZoneFloatProperty(self, "radius", static_cast<uint32_t>(offsetof(TriggerZone, m_radius)), -1.0f);
  AddTriggerZoneFloatProperty(self, "outterRadius", static_cast<uint32_t>(offsetof(TriggerZone, m_outterRadius)), -1.0f);
  AddTriggerZoneFloatProperty(self, "drivingRadiiMod", static_cast<uint32_t>(offsetof(TriggerZone, m_drivingRadiiMod)), 1.0f);
  AddTriggerZoneFloatProperty(self, "flyingRadiiMod", static_cast<uint32_t>(offsetof(TriggerZone, m_flyingRadiiMod)), 1.0f);

  G4PropGlitchVec3 defaultDimensions;
  std::memcpy(&defaultDimensions.m_x, &dword_20D569C, sizeof(float));
  std::memcpy(&defaultDimensions.m_y, &dword_20D56A0, sizeof(float));
  std::memcpy(&defaultDimensions.m_z, &dword_20D56A4, sizeof(float));
  AddTriggerZoneGlitchVec3Property(self, "dimensions", static_cast<uint32_t>(offsetof(TriggerZone, m_dimensions)), defaultDimensions);

  AddTriggerZoneStringProperty(self, "onEnter", static_cast<uint32_t>(offsetof(TriggerZone, m_onEnter)));
  AddTriggerZoneStringProperty(self, "onExit", static_cast<uint32_t>(offsetof(TriggerZone, m_onExit)));
  AddTriggerZoneIntProperty(self, "onEnterVFXID", static_cast<uint32_t>(offsetof(TriggerZone, m_onEnterVFXID)), -1);
  AddTriggerZoneIntProperty(self, "onExitVFXID", static_cast<uint32_t>(offsetof(TriggerZone, m_onExitVFXID)), -1);
  AddTriggerZoneBoolProperty(self, "useTriggerButton", static_cast<uint32_t>(offsetof(TriggerZone, m_useTriggerButton)), false);
  AddTriggerZoneIntProperty(self, "count", static_cast<uint32_t>(offsetof(TriggerZone, m_count)), -1);
  AddTriggerZoneBoolProperty(self, "isAABB", static_cast<uint32_t>(offsetof(TriggerZone, m_isAABB)), false);
  AddTriggerZoneBoolProperty(self, "isGPSEnabled", static_cast<uint32_t>(offsetof(TriggerZone, m_isGPSEnabled)), false);
  AddTriggerZoneBoolProperty(self, "isAvailableDuringMission", static_cast<uint32_t>(offsetof(TriggerZone, m_isAvailableDuringMission)), true);
  AddTriggerZoneStrVecProperty(self, "subMapMissions", static_cast<uint32_t>(offsetof(TriggerZone, m_subMapMissions)));
  AddTriggerZoneFloatProperty(self, "visualMinDistance", static_cast<uint32_t>(offsetof(TriggerZone, m_visualMinDistance)), 0.0f);
  AddTriggerZoneFloatProperty(self, "visualMaxDistance", static_cast<uint32_t>(offsetof(TriggerZone, m_visualMaxDistance)), 0.0f);
  return AddTriggerZoneBoolProperty(self, "visualLoadedByRange", static_cast<uint32_t>(offsetof(TriggerZone, m_visualLoadedByRange)), false);
}

// ----------------------------------------------------------------------------
// Function: sub_71F9F0  (binary VA: 0x71f9f0)
// Original: RealEstateZone::DeclareProperties()
// ----------------------------------------------------------------------------
int sub_71F9F0(const void *a1_ptr)
{
  auto *self = const_cast<RealEstateZone *>(reinterpret_cast<const RealEstateZone *>(a1_ptr));
  sub_71EDC0(self);
  AddTriggerZoneIntProperty(self, "propertyOid", static_cast<uint32_t>(offsetof(RealEstateZone, m_propertyOid)), 0);
  return AddTriggerZoneIntProperty(self, "type", static_cast<uint32_t>(offsetof(RealEstateZone, m_type)), 0);
}

// ----------------------------------------------------------------------------
// Function: sub_71FB30  (binary VA: 0x71fb30)
// Original: MissionZone::DeclareProperties()
// ----------------------------------------------------------------------------
int sub_71FB30(const void *a1_ptr)
{
  auto *self = const_cast<MissionZone *>(reinterpret_cast<const MissionZone *>(a1_ptr));
  sub_71EDC0(self);
  AddTriggerZoneStringProperty(self, "mission", static_cast<uint32_t>(offsetof(MissionZone, m_mission)));
  return AddTriggerZoneIntProperty(self, "type", static_cast<uint32_t>(offsetof(MissionZone, m_type)), 0);
}

// ----------------------------------------------------------------------------
// Function: sub_71FD10  (binary VA: 0x71fd10)
// Original: LocationZone::DeclareProperties()
// ----------------------------------------------------------------------------
int sub_71FD10(const void *a1_ptr)
{
  auto *self = const_cast<LocationZone *>(reinterpret_cast<const LocationZone *>(a1_ptr));
  sub_71EDC0(self);
  AddTriggerZoneIntProperty(self, "locationOid", static_cast<uint32_t>(offsetof(LocationZone, m_locationOid)), 0);
  return AddTriggerZoneIntProperty(self, "type", static_cast<uint32_t>(offsetof(LocationZone, m_type)), 0);
}



// ----------------------------------------------------------------------------
// Function: sub_7201F0  (binary VA: 0x7201f0)
// Original: BaseObject::enable()
// ----------------------------------------------------------------------------
int sub_7201F0(int a1)
{
  reinterpret_cast<BaseObject *>(static_cast<uintptr_t>(a1))->BaseObject::enable();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_720380  (binary VA: 0x720380)
// Original: sub_720380
// ----------------------------------------------------------------------------
int sub_720380(float *a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_720380)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_733D70  (binary VA: 0x733d70)
// Original: BaseObject::BaseObject(const char *)
// ----------------------------------------------------------------------------
int sub_733D70(uint32_t *a1, int a2)
{
  BaseObject *obj = ::new (a1) BaseObject(reinterpret_cast<const char *>(static_cast<uintptr_t>(a2)));
  *reinterpret_cast<void **>(obj) = &off_2059168;
  *reinterpret_cast<void **>(reinterpret_cast<uint8_t *>(obj) + 12u) = &off_20592DC;
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_733DD0  (binary VA: 0x733dd0)
// Original: BaseObject::initSceneNode()
// ----------------------------------------------------------------------------
int sub_733DD0(int a1)
{
  reinterpret_cast<BaseObject *>(static_cast<uintptr_t>(a1))->initSceneNode();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_733F90  (binary VA: 0x733f90)
// Original: BaseObject::WarmUp()
// ----------------------------------------------------------------------------
int sub_733F90(int *a1)
{
  reinterpret_cast<BaseObject *>(a1)->BaseObject::WarmUp();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_734000  (binary VA: 0x734000)
// Original: sub_734000
// ----------------------------------------------------------------------------
int sub_734000(void *a1)
{
  reinterpret_cast<TriggerZone *>(a1)->TriggerZone::WarmUp();
  return 0;
}



// ----------------------------------------------------------------------------
// Function: sub_734A70  (binary VA: 0x734a70)
// Original: sub_734A70
// ----------------------------------------------------------------------------
int sub_734A70(uint32_t *a1, char *a2)
{
  sub_A6A8F0(a1, a2);
  *a1 = (uint32_t)(uintptr_t)(&off_20594E8);
  a1[3] = ((uint32_t)(uintptr_t)&off_205952C);
  a1[4] = 0;
  a1[5] = 0;
  a1[6] = 0;
  a1[7] = 0;
  a1[8] = 0;
  a1[9] = 0;
  a1[10] = 0;
  a1[11] = 0;
  a1[12] = 0;
  a1[13] = -1;
  a1[14] = 0;
  a1[15] = 0;
  a1[16] = 0;
  a1[17] = 0;
  a1[18] = 0;
  a1[19] = 0;
  a1[20] = 0;
  a1[21] = 0;
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_734B10  (binary VA: 0x734b10)
// Original: Transformation::SetPosition(const G4Vec3f &)
// ----------------------------------------------------------------------------
uint32_t * sub_734B10(uint32_t *a1, uint32_t *a2)
{
  reinterpret_cast<Transformation *>(a1)->SetPosition(*reinterpret_cast<const G4Vec3f *>(a2));
  return a1;
}



// ----------------------------------------------------------------------------
// Function: sub_737AA0  (binary VA: 0x737aa0)
// Original: sub_737AA0
// ----------------------------------------------------------------------------
void sub_737AA0(int a1, int a2, int a3, char *a4, char *a5)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  reinterpret_cast<void (*)(uint32_t)>(&g4r_737aa0)((uint32_t)a1);
}



// ----------------------------------------------------------------------------
// Function: sub_737EF0  (binary VA: 0x737ef0)
// Original: sub_737EF0
// ----------------------------------------------------------------------------
void *sub_737EF0(void *a1, const char *a2)
{
  new (a1) MissionZone(a2);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_738220  (binary VA: 0x738220)
// Original: sub_738220
// ----------------------------------------------------------------------------
int sub_738220(int a1, const char **a2)
{
  int result;
  int v3;
  uint32_t *v4;
  int v5;
  int v6;
  int v7;
  int v8;

  result = *(uint32_t *)(a1 + 724);
  if ( result >= 0 && result < (unsigned int)dword_20D9980 )
  {
    v3 = -1;
    v4 = (uint32_t *)(dword_20D9970 + 164 * result);
    v5 = v4[4];
    v6 = v4[3];
    v7 = v4[2];
    v8 = v5;
    if ( v7 >= 0 && v7 < (unsigned int)dword_20D9A20 )
      v3 = *(uint32_t *)(dword_20D9A10 + 32 * v7 + 8);
    *a2 = sub_AC5E50(*(uint32_t **)(dword_20DDDC0 + 864), v6);
    a2[1] = sub_AC5E50(*(uint32_t **)(dword_20DDDC0 + 864), v8);
    result = (int)(uintptr_t)(sub_AC5E50(*(uint32_t **)(dword_20DDDC0 + 864), v3));
    a2[2] = (const char *)result;
  }
  return result;
}



// ----------------------------------------------------------------------------
// Function: sub_738620  (binary VA: 0x738620)
// Original: sub_738620
// ----------------------------------------------------------------------------
char * sub_738620(int a1)
{
  return (char *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_738620)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_738BA0  (binary VA: 0x738ba0)
// Original: sub_738BA0
// ----------------------------------------------------------------------------
void *sub_738BA0(void *a1, const char *a2)
{
  new (a1) TriggerZone(a2);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_739330  (binary VA: 0x739330)
// Original: sub_739330
// ----------------------------------------------------------------------------
float * sub_739330(float *a1)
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
// Function: sub_739B70  (binary VA: 0x739b70)
// Original: sub_739B70
// ----------------------------------------------------------------------------
int sub_739B70(int a1)
{
  int result;
  int v2;
  int v3;
  int *v4;
  int *v5;

  result = G4_VCALL<int>(a1, 168);
  if ( result != 0 )
  {
    G4_VCALL<void>(a1, 68);
    v2 = G4_VCALL<int>(a1, 168);
    G4_VCALL<void>(v2, 76, 0);
    v3 = G4_VCALL<int>(a1, 168);
    G4_VCALL<void>(v3, 132);
    G4_VCALL<void>(a1, 84);
    sub_C163E0(a1, 1);
    if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
    {
      sub_5B3AF0(&dword_20D4A60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
      __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
    }
    v4 = nullptr;
    if ( byte_20D4A64 == 0 )
      v4 = (int *)(&dword_20D4A60);
    G4_VCALL<void>(v4, 8, a1);
    if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
    {
      sub_5B3AF0(&dword_20D4A60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
      __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
    }
    v5 = nullptr;
    if ( byte_20D4A64 == 0 )
      v5 = (int *)(&dword_20D4A60);
    return sub_5B4460((int)(uintptr_t)(v5), a1, 1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_739DA0  (binary VA: 0x739da0)
// Original: sub_739DA0
// ----------------------------------------------------------------------------
int sub_739DA0(int *a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_739da0)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_739FA0  (binary VA: 0x739fa0)
// Original: sub_739FA0
// ----------------------------------------------------------------------------
void sub_739FA0(int a1, int a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_739fa0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_73A240  (binary VA: 0x73a240)
// Original: sub_73A240
// ----------------------------------------------------------------------------
int sub_73A240(uint32_t *a1, int a2)
{
  int result;
  const char *v3;

  result = G4_VCALL<int>(a1, 376, a2);
  if ( (uint8_t)result != 0 )
  {
    v3 = (const char *)a1[166];
    if ( byte_20D5B50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5B50) != 0 )
    {
      grapher::ActorManager::Construct((grapher::ActorManager::Self *)&unk_20D5B60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5B50);
      __cxa_atexit((void (*)(void *))grapher::ActorManager::Destroy, &unk_20D5B60, &unk_20D1280);
    }
    return (int)(uintptr_t)(grapher::ActorManager::FireManualEvent(
             (grapher::ActorManager::Self *)&unk_20D5B60,
             v3,
             (grapher::ActorContext::Self *)(a1 + 116)));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_73D480  (binary VA: 0x73d480)
// Original: sub_73D480
// ----------------------------------------------------------------------------
int sub_73D480(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_73d480)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_73EB80  (binary VA: 0x73eb80)
// Original: sub_73EB80
// ----------------------------------------------------------------------------
int sub_73EB80(void *a1)
{
  return reinterpret_cast<const TriggerZone *>(a1)->TriggerZone::ShouldBeDisplayed() ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: sub_73FED0  (binary VA: 0x73fed0)
// Original: MissionZone::ShouldBeDisplayed() const
// ----------------------------------------------------------------------------
int sub_73FED0(const void *a1_raw)
{
  const auto *self = reinterpret_cast<const MissionZone *>(a1_raw);

  int *singletonMgr = GetSingleton20D5240TU09();
  if ( static_cast<uint8_t>(sub_9767E0(static_cast<int>(reinterpret_cast<uintptr_t>(singletonMgr)))) != 0 )
    return 0;

  if ( !self->m_isAvailableDuringMission && sub_631070(sub_655F30()) )
    return 0;

  int32_t missionOid = self->m_missionOid;
  if ( sub_633950(static_cast<int>(reinterpret_cast<uintptr_t>(sub_655F30())), missionOid) == 1 )
    return 1;

  if ( sub_633950(static_cast<int>(reinterpret_cast<uintptr_t>(sub_655F30())), self->m_missionOid) == 5 )
    return 1;

  if ( sub_633950(static_cast<int>(reinterpret_cast<uintptr_t>(sub_655F30())), self->m_missionOid) == 3 )
    return sub_633AC0(static_cast<int>(reinterpret_cast<uintptr_t>(sub_655F30())), self->m_missionOid);

  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_7455B0  (binary VA: 0x7455b0)
// Original: sub_7455B0
// ----------------------------------------------------------------------------
void * sub_7455B0(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (void *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_7455b0)((uint32_t)a5, (uint32_t)a6, (uint32_t)a7);
}

// ----------------------------------------------------------------------------
// Function: sub_75C9E0  (binary VA: 0x75c9e0)
// Original: sub_75C9E0
// ----------------------------------------------------------------------------
float * sub_75C9E0(int a1, int a2)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_75c9e0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_75D130  (binary VA: 0x75d130)
// Original: sub_75D130
// ----------------------------------------------------------------------------
char sub_75D130(float *a1, int a2)
{
  int v2;
  int *v3;
  float v4; // xmm0_4
  int v6;
  float v7;
  float v8[3];
  alignas(8) float v9[6];

  v2 = G4_VCALL<int>(a1, 180);
  if ( (uint8_t)v2 != 0 )
  {
    v2 = sub_C170A0(a1);
    if ( (uint8_t)v2 != 0 )
    {
      if ( *((uint8_t *)a1 + 709) != 0 )
      {
        sub_739330(v8);
        if ( G4_VCALL<int>(a1, 168, a1) != 0 )
          v4 = a1[179];
        else
          v4 = a1[178];
        (*(void (**)(float *, uint32_t))(*(uint32_t *)a1 + 52))(v9, (uint32_t)(uintptr_t)(a1));
        v7 = sub_521C40(v8, v9);
        if ( (float)(v4 * v4) < v7 )
          sub_739B70((int)(uintptr_t)(a1));
        else
          G4_VCALL<void>(a1, 368);
      }
      sub_C16F50(a1, a2);
      if ( *((uint8_t *)a1 + 694) != 0 || (v3 = (int *)(uintptr_t)(sub_655F30()), LOBYTE(v2) = sub_631070((int)(uintptr_t)(v3)), (uint8_t)v2 == 0) )
      {
        v2 = *((uint32_t *)a1 + 170);
        if ( (int32_t)(*((uint32_t *)a1 + 171)) < v2 || v2 < 0 )
          LOBYTE(v2) = (uint8_t)(uintptr_t)(sub_75C9E0)((int)(uintptr_t)(a1), v6);
      }
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_75D280  (binary VA: 0x75d280)
// Original: RealEstateZone::Update(int32_t)
// ----------------------------------------------------------------------------
char sub_75D280(const void *a1_ptr, int a2)
{
  auto *self = const_cast<RealEstateZone *>(reinterpret_cast<const RealEstateZone *>(a1_ptr));

  if ( !self->m_isVisualInitialized )
  {
    int *realEstateMgr = GetRealEstateManagerTU09();
    if ( static_cast<uint8_t>(sub_AADB30(static_cast<int>(reinterpret_cast<uintptr_t>(realEstateMgr)))) != 0 )
    {
      sub_738620(static_cast<int>(reinterpret_cast<uintptr_t>(self)));
      self->m_isVisualInitialized = true;
    }
  }

  if ( static_cast<uint8_t>(sub_C170A0(self)) == 0 )
    self->enable();

  char result = self->TestSnapToFloor() ? 1 : 0;
  if ( result != 0 )
  {
    result = static_cast<char>(sub_C170A0(self));
    if ( result != 0 )
    {
      if ( self->m_visualLoadedByRange )
      {
        G4Vec3f cameraPos;
        sub_739330(&cameraPos.x);
        float rangeDistance = (self->GetGlitchSceneNode() != nullptr)
          ? self->m_visualMaxDistance
          : self->m_visualMinDistance;
        G4Vec3f zonePos = self->GetPosition();
        float distSq = static_cast<float>(sub_521C40(&cameraPos.x, &zonePos.x));
        if ( (rangeDistance * rangeDistance) < distSq )
          sub_739B70(static_cast<int>(reinterpret_cast<uintptr_t>(self)));
        else
          self->LoadVisual();
      }
      sub_C16F50(self, a2);
      if ( self->m_isAvailableDuringMission || !(result = sub_631070(sub_655F30()) ? 1 : 0) )
      {
        result = static_cast<char>(self->m_count);
        if ( self->m_triggerCounter < self->m_count || self->m_count < 0 )
          result = static_cast<char>(reinterpret_cast<uintptr_t>(
            sub_75C9E0(static_cast<int>(reinterpret_cast<uintptr_t>(self)), 0)));
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_75D490  (binary VA: 0x75d490)
// Original: sub_75D490
// ----------------------------------------------------------------------------
char sub_75D490(float *a1, int a2)
{
  int v2;
  int *v3;
  float v4; // xmm0_4
  int v6;
  float v7;
  float v8[3];
  alignas(8) float v9[6];

  v2 = G4_VCALL<int>(a1, 180);
  if ( (uint8_t)v2 != 0 )
  {
    v2 = sub_C170A0(a1);
    if ( (uint8_t)v2 != 0 )
    {
      if ( *((uint8_t *)a1 + 709) != 0 )
      {
        sub_739330(v8);
        if ( G4_VCALL<int>(a1, 168, a1) != 0 )
          v4 = a1[179];
        else
          v4 = a1[178];
        (*(void (**)(float *, uint32_t))(*(uint32_t *)a1 + 52))(v9, (uint32_t)(uintptr_t)(a1));
        v7 = sub_521C40(v8, v9);
        if ( (float)(v4 * v4) < v7 )
          sub_739B70((int)(uintptr_t)(a1));
        else
          G4_VCALL<void>(a1, 368);
      }
      sub_C16F50(a1, a2);
      if ( *((uint8_t *)a1 + 694) != 0 || (v3 = (int *)(uintptr_t)(sub_655F30()), LOBYTE(v2) = sub_631070((int)(uintptr_t)(v3)), (uint8_t)v2 == 0) )
      {
        v2 = *((uint32_t *)a1 + 170);
        if ( (int32_t)(*((uint32_t *)a1 + 171)) < v2 || v2 < 0 )
          LOBYTE(v2) = (uint8_t)(uintptr_t)(sub_75C9E0)((int)(uintptr_t)(a1), v6);
      }
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_75D5E0  (binary VA: 0x75d5e0)
// Original: sub_75D5E0
// ----------------------------------------------------------------------------
char sub_75D5E0(float *a1, int a2)
{
  int v2;
  int *v3;
  float v4; // xmm0_4
  int v6;
  float v7;
  float v8[3];
  alignas(8) float v9[6];

  if ( (uint8_t)sub_C170A0(a1) == 0 )
    G4_VCALL<void>(a1, 100);
  v2 = G4_VCALL<int>(a1, 180);
  if ( (uint8_t)v2 != 0 )
  {
    v2 = sub_C170A0(a1);
    if ( (uint8_t)v2 != 0 )
    {
      if ( *((uint8_t *)a1 + 709) != 0 )
      {
        sub_739330(v8);
        if ( G4_VCALL<int>(a1, 168, a1) != 0 )
          v4 = a1[179];
        else
          v4 = a1[178];
        (*(void (**)(float *, uint32_t))(*(uint32_t *)a1 + 52))(v9, (uint32_t)(uintptr_t)(a1));
        v7 = sub_521C40(v8, v9);
        if ( (float)(v4 * v4) < v7 )
          sub_739B70((int)(uintptr_t)(a1));
        else
          G4_VCALL<void>(a1, 368);
      }
      sub_C16F50(a1, a2);
      if ( *((uint8_t *)a1 + 694) != 0 || (v3 = (int *)(uintptr_t)(sub_655F30()), LOBYTE(v2) = sub_631070((int)(uintptr_t)(v3)), (uint8_t)v2 == 0) )
      {
        v2 = *((uint32_t *)a1 + 170);
        if ( (int32_t)(*((uint32_t *)a1 + 171)) < v2 || v2 < 0 )
          LOBYTE(v2) = (uint8_t)(uintptr_t)(sub_75C9E0)((int)(uintptr_t)(a1), v6);
      }
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_75D750  (binary VA: 0x75d750)
// Original: TriggerZone::LoadVisual()
// ----------------------------------------------------------------------------
int sub_75D750(const void *a1_ptr)
{
  auto *self = const_cast<TriggerZone *>(reinterpret_cast<const TriggerZone *>(a1_ptr));

  void *sceneNode = self->GetGlitchSceneNode();
  if ( sceneNode != nullptr )
    return static_cast<int>(reinterpret_cast<uintptr_t>(sceneNode));

  int32_t blockFlag = *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(sub_5FDB10()) + 224u);
  if ( blockFlag != 0 )
    return blockFlag;

  if ( !self->ShouldBeDisplayed() )
    return 0;

  self->m_isVisualLoaded = true;
  self->LevelObject::WarmUp();

  G4Vec3f pos = self->m_position;
  self->SetPosition(pos);
  self->initSceneNode();

  sceneNode = self->GetGlitchSceneNode();
  if ( sceneNode == nullptr )
    return 0;

  self->setType(0u);
  G4_VCALL<void>(GetGameObjectManagerTU09(), 8, self);
  sub_5B4460(GetGameObjectManagerTU09(), self, 0);

  void *loadedNode = self->GetGlitchSceneNode();
  return G4_VCALL<int>(loadedNode, 76, 1);
}

// ----------------------------------------------------------------------------
// Function: sub_75DB30  (binary VA: 0x75db30)
// Original: RealEstateZone::LoadVisual()
// ----------------------------------------------------------------------------
char * sub_75DB30(const void *a1_ptr)
{
  auto *self = const_cast<RealEstateZone *>(reinterpret_cast<const RealEstateZone *>(a1_ptr));

  if ( self->GetGlitchSceneNode() == nullptr
    && *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(sub_5FDB10()) + 224u) == 0
    && self->ShouldBeDisplayed() )
  {
    self->m_isVisualLoaded = true;
    self->LevelObject::WarmUp();

    G4Vec3f pos = self->m_position;
    self->SetPosition(pos);
    self->initSceneNode();

    if ( self->GetGlitchSceneNode() != nullptr )
    {
      self->setType(0u);
      G4_VCALL<void>(GetGameObjectManagerTU09(), 8, self);
      sub_5B4460(GetGameObjectManagerTU09(), self, 0);

      void *loadedNode = self->GetGlitchSceneNode();
      G4_VCALL<void>(loadedNode, 76, 1);
    }
  }
  return sub_738620(static_cast<int>(reinterpret_cast<uintptr_t>(self)));
}

// ----------------------------------------------------------------------------
// Function: sub_76FB50  (binary VA: 0x76fb50)
// Original: sub_76FB50
// ----------------------------------------------------------------------------
uint32_t * sub_76FB50(uint32_t *a1, void *a2)
{
  TriggerZone::PopulateSubMapIds(
      reinterpret_cast<G4ListRaw *>(a1),
      reinterpret_cast<const TriggerZone *>(a2));
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_76FC50  (binary VA: 0x76fc50)
// Original: sub_76FC50
// ----------------------------------------------------------------------------
int sub_76FC50(void *a1)
{
  reinterpret_cast<MissionZone *>(a1)->MissionZone::PostLoadProperties();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_774120  (binary VA: 0x774120)
// Original: GameObjectInterface::GetRtti() const
// ----------------------------------------------------------------------------
int * sub_774120()
{
  return const_cast<int *>(reinterpret_cast<const int *>(GameObjectInterface::GetRttiStatic()));
}

// ----------------------------------------------------------------------------
// Function: sub_774140  (binary VA: 0x774140)
// Original: GameObjectInterface::getFrameActions() const
// ----------------------------------------------------------------------------
int sub_774140()
{
  return GameObjectInterface::GetDefaultFrameActions();
}

// ----------------------------------------------------------------------------
// Function: sub_774150  (binary VA: 0x774150)
// Original: sub_774150
// ----------------------------------------------------------------------------
int * sub_774150()
{
  return const_cast<int *>(reinterpret_cast<const int *>(Transformation::GetRttiStatic()));
}

// ----------------------------------------------------------------------------
// Function: sub_774190  (binary VA: 0x774190)
// Original: Transformation::GetPosition() const
// ----------------------------------------------------------------------------
uint32_t * sub_774190(uint32_t *a1, uint32_t *a2)
{
  const G4Vec3f pos = reinterpret_cast<const Transformation *>(a2)->Transformation::GetPosition();
  std::memcpy(a1, &pos, sizeof(pos));
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7741B0  (binary VA: 0x7741b0)
// Original: Transformation::GetRotation() const
// ----------------------------------------------------------------------------
int sub_7741B0(void *a1)
{
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      &reinterpret_cast<const Transformation *>(a1)->Transformation::GetRotation()));
}

// ----------------------------------------------------------------------------
// Function: sub_774240  (binary VA: 0x774240)
// Original: BaseObject::GetRtti() const
// ----------------------------------------------------------------------------
int * sub_774240()
{
  return const_cast<int *>(static_cast<const int *>(BaseObject::GetRttiStatic()));
}

// ----------------------------------------------------------------------------
// Function: sub_774300  (binary VA: 0x774300)
// Original: sub_774300
// ----------------------------------------------------------------------------
int * sub_774300()
{
  return reinterpret_cast<int *>(const_cast<void *>(TriggerZone::GetRttiStatic()));
}

// ----------------------------------------------------------------------------
// Function: sub_774320  (binary VA: 0x774320)
// Original: sub_774320
// ----------------------------------------------------------------------------
int sub_774320()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_774330  (binary VA: 0x774330)
// Original: sub_774330
// ----------------------------------------------------------------------------
int sub_774330()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_7743C0  (binary VA: 0x7743c0)
// Original: sub_7743C0
// ----------------------------------------------------------------------------
int * sub_7743C0()
{
  return reinterpret_cast<int *>(const_cast<void *>(LocationZone::GetRttiStatic()));
}

// ----------------------------------------------------------------------------
// Function: sub_7743E0  (binary VA: 0x7743e0)
// Original: sub_7743E0
// ----------------------------------------------------------------------------
int * sub_7743E0()
{
  return reinterpret_cast<int *>(const_cast<void *>(MissionZone::GetRttiStatic()));
}

// ----------------------------------------------------------------------------
// Function: sub_774400  (binary VA: 0x774400)
// Original: sub_774400
// ----------------------------------------------------------------------------
int * sub_774400()
{
  return reinterpret_cast<int *>(const_cast<void *>(RealEstateZone::GetRttiStatic()));
}

// ----------------------------------------------------------------------------
// Function: sub_6B1C80  (binary VA: 0x6b1c80)
// Original: Gangstar::Handleable::~Handleable() [D1]
// ----------------------------------------------------------------------------
void sub_6B1C80(int a1)
{
  reinterpret_cast<Gangstar::Handleable *>(static_cast<uintptr_t>(a1))->Gangstar::Handleable::~Handleable();
}

// ----------------------------------------------------------------------------
// Function: sub_6B3E10  (binary VA: 0x6b3e10)
// Original: Gangstar::Handleable::~Handleable() [D0]
// ----------------------------------------------------------------------------
void sub_6B3E10(void *a1)
{
  reinterpret_cast<Gangstar::Handleable *>(a1)->Gangstar::Handleable::~Handleable();
  opDelete(a1);
}

