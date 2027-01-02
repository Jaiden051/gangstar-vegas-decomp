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
#include "TU09_SpawnZonesAndSwfManager.h"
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
extern "C" void g4r_75c7f0(void);
extern "C" void g4r_765480(void);
extern "C" void g4r_715050(void);
extern "C" void g4r_717d20(void);
extern "C" void g4r_717de0(void);
extern "C" void g4r_718550(void);
extern "C" void g4r_7189a0(void);
extern "C" void g4r_726a50(void);
extern "C" void g4r_726c40(void);
extern "C" void g4r_726dc0(void);
extern "C" void g4r_7273d0(void);
extern "C" void g4r_727620(void);
extern "C" void g4r_727660(void);
extern "C" void g4r_7276a0(void);
extern "C" void g4r_7276e0(void);
extern "C" void g4r_72d320(void);
extern "C" void g4r_72d360(void);
extern "C" void g4r_72d3a0(void);
extern "C" void g4r_72ef90(void);
extern "C" void g4r_72efd0(void);
extern "C" void g4r_72f0e0(void);
extern "C" void g4r_72f440(void);
extern "C" void g4r_72f4e0(void);
extern "C" void g4r_72f580(void);
extern "C" void g4r_72f620(void);
extern "C" void g4r_72f8b0(void);
extern "C" void g4r_7323b0(void);
extern "C" void g4r_732e40(void);
extern "C" void g4r_733860(void);
extern "C" void g4r_7339a0(void);
extern "C" void g4r_7352c0(void);
extern "C" void g4r_735730(void);
extern "C" void g4r_736e30(void);
extern "C" void g4r_739fa0(void);
extern "C" void g4r_73a550(void);
extern "C" void g4r_73ab20(void);
extern "C" void g4r_73b960(void);
extern "C" void g4r_73c170(void);
extern "C" void g4r_73c470(void);
extern "C" void g4r_73d480(void);
extern "C" void g4r_73d590(void);
extern "C" void g4r_73d650(void);
extern "C" void g4r_73d6c0(void);
extern "C" void g4r_73d960(void);
extern "C" void g4r_73da30(void);
extern "C" void g4r_73dec0(void);
extern "C" void g4r_73dfd0(void);
extern "C" void g4r_741d60(void);
extern "C" void g4r_7478f0(void);
extern "C" void g4r_748f90(void);
extern "C" void g4r_749140(void);
extern "C" void g4r_749660(void);
extern "C" void g4r_74a3b0(void);
extern "C" void g4r_74b050(void);
extern "C" void g4r_74c230(void);
extern "C" void g4r_74ce30(void);
extern "C" void g4r_74e030(void);
extern "C" void g4r_74e380(void);
extern "C" void g4r_74e6b0(void);
extern "C" void g4r_752210(void);
extern "C" void g4r_752e50(void);
extern "C" void g4r_754880(void);
extern "C" void g4r_755810(void);
extern "C" void g4r_7575a0(void);
extern "C" void g4r_75c760(void);
extern "C" void g4r_75c7c0(void);
extern "C" void g4r_75d940(void);
extern "C" void g4r_75dd20(void);
extern "C" void g4r_75df10(void);
extern "C" void g4r_762200(void);
extern "C" void g4r_765b90(void);
extern "C" void g4r_7669b0(void);
extern "C" void g4r_76d270(void);
extern "C" void g4r_76e880(void);
extern "C" void g4r_76f2d0(void);
extern "C" void g4r_76f5b0(void);
extern "C" void g4r_770810(void);
extern "C" void g4r_774fd0(void);
extern "C" void g4r_7750b0(void);
extern "C" void g4r_775150(void);
extern "C" void g4r_775280(void);
extern "C" void g4r_7753b0(void);
extern "C" void g4r_7757a0(void);
extern "C" void g4r_776670(void);
extern "C" void g4r_777050(void);
extern "C" void g4r_7771e0(void);
extern "C" void g4r_75a210(void);












// recovered bodies (sources/Recovered)
extern "C" void g4r_718b40(void);
extern "C" void g4r_7449a0(void);
extern "C" void g4r_7727c0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_716e20(void);
extern "C" void g4r_72c780(void);
extern "C" void g4r_72f060(void);
extern "C" void g4r_72f180(void);
extern "C" void g4r_75c010(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_71ff00(void);
extern "C" void g4r_720380(void);
extern "C" void g4r_722d00(void);
extern "C" void g4r_733020(void);
extern "C" void g4r_734e00(void);
extern "C" void g4r_735470(void);
extern "C" void g4r_737570(void);
extern "C" void g4r_738620(void);
extern "C" void g4r_738910(void);
extern "C" void g4r_739da0(void);
extern "C" void g4r_744300(void);
extern "C" void g4r_75c9e0(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_724000(void);
extern "C" void g4r_7269b0(void);
extern "C" void g4r_7283e0(void);
extern "C" void g4r_72c440(void);
extern "C" void g4r_72c4d0(void);
extern "C" void g4r_72c5e0(void);
extern "C" void g4r_72c6f0(void);
extern "C" void g4r_72c800(void);
extern "C" void g4r_72c8c0(void);
extern "C" void g4r_72c950(void);
extern "C" void g4r_72c9f0(void);
extern "C" void g4r_72ef00(void);
extern "C" void g4r_7378f0(void);
extern "C" void g4r_7428f0(void);
extern "C" void g4r_748000(void);
extern "C" void g4r_74f830(void);
extern "C" void g4r_751a20(void);
extern "C" void g4r_75a550(void);
extern "C" void g4r_75e170(void);
extern "C" void g4r_75e240(void);
extern "C" void g4r_75f020(void);
extern "C" void g4r_75faa0(void);
extern "C" void g4r_760350(void);
extern "C" void g4r_760fc0(void);
extern "C" void g4r_764820(void);
extern "C" void g4r_768e40(void);
extern "C" void g4r_76bba0(void);
extern "C" void g4r_76d440(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_724000(void);
extern "C" void g4r_7269b0(void);
extern "C" void g4r_7283e0(void);
extern "C" void g4r_72c440(void);
extern "C" void g4r_72c4d0(void);
extern "C" void g4r_72c5e0(void);
extern "C" void g4r_72c6f0(void);
extern "C" void g4r_72c800(void);
extern "C" void g4r_72c8c0(void);
extern "C" void g4r_72c950(void);
extern "C" void g4r_72c9f0(void);
extern "C" void g4r_72ef00(void);
extern "C" void g4r_7378f0(void);
extern "C" void g4r_7428f0(void);
extern "C" void g4r_748000(void);
extern "C" void g4r_74f830(void);
extern "C" void g4r_751a20(void);
extern "C" void g4r_75a550(void);
extern "C" void g4r_75e170(void);
extern "C" void g4r_75e240(void);
extern "C" void g4r_75faa0(void);
extern "C" void g4r_764820(void);
extern "C" void g4r_768e40(void);
extern "C" void g4r_76bba0(void);
extern "C" void g4r_76d440(void);

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_72b7c0(void);
void g4r_73ac00(void);
void g4r_7409b0(void);
void g4r_741060(void);
}

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_737aa0(void);
void g4r_7455b0(void);
}

// ----------------------------------------------------------------------------
// Function: sub_7148E0  (binary VA: 0x7148e0)
// Original: sub_7148E0
// ----------------------------------------------------------------------------
int sub_7148E0()
{
  int result;
  int v1;

  sub_1900D70(&unk_20D6098);
  __cxa_atexit((void (*)(void *))sub_19014D0, &unk_20D6098, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20D609C), "UNKNOWN", (int)(uintptr_t)(&v1) + 2);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20D609C, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20D60A0), "IMEI", (int)(uintptr_t)(&v1) + 1);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20D60A0, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20D60A4), "HDIDFV", (int)(uintptr_t)(&v1));
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20D60A4, &unk_20D1280);
  dword_20D60A8 = 1056964608;
  dword_20D60AC = 1056964608;
  dword_20D60B0 = 1056964608;
  if ( byte_20D3F40 == 0 )
  {
    byte_20D3F40 = 1;
    dword_20D3F50 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = void]");
  }
  dword_20D60C0 = (int)(uintptr_t)(&dword_213B814);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &dword_20D60C0, &unk_20D1280);
  dword_20D60C4 = (int)(uintptr_t)(&dword_213B814);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &dword_20D60C4, &unk_20D1280);
  dword_20D60C8 = (int)(uintptr_t)(&dword_213B814);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &dword_20D60C8, &unk_20D1280);
  dword_20D60CC = (int)(uintptr_t)(&dword_213B814);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &dword_20D60CC, &unk_20D1280);
  dword_20D60D0 = (int)(uintptr_t)(&dword_213B814);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &dword_20D60D0, &unk_20D1280);
  dword_20D60D4 = (int)(uintptr_t)(&dword_213B814);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &dword_20D60D4, &unk_20D1280);
  dword_20D60D8 = (int)(uintptr_t)(&dword_213B814);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &dword_20D60D8, &unk_20D1280);
  dword_20D60DC = (int)(uintptr_t)(&dword_213B814);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &dword_20D60DC, &unk_20D1280);
  result = opNewArray(0x10u);
  dword_20D60E0 = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_714B20  (binary VA: 0x714b20)
// Original: sub_714B20
// ----------------------------------------------------------------------------
bool sub_714B20(uint32_t *a1, uint32_t *a2)
{
  return (int32_t)(*a1) < (int32_t)(*a2);
}

// ----------------------------------------------------------------------------
// Function: nullsub_190  (binary VA: 0x714b58)
// Original: nullsub_190
// ----------------------------------------------------------------------------
void nullsub_190()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_191  (binary VA: 0x714b68)
// Original: nullsub_191
// ----------------------------------------------------------------------------
void nullsub_191()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_192  (binary VA: 0x714b78)
// Original: nullsub_192
// ----------------------------------------------------------------------------
void nullsub_192()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_193  (binary VA: 0x714b88)
// Original: nullsub_193
// ----------------------------------------------------------------------------
void nullsub_193()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_194  (binary VA: 0x714b98)
// Original: nullsub_194
// ----------------------------------------------------------------------------
void nullsub_194()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_195  (binary VA: 0x714d88)
// Original: nullsub_195
// ----------------------------------------------------------------------------
void nullsub_195()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_196  (binary VA: 0x714d98)
// Original: nullsub_196
// ----------------------------------------------------------------------------
void nullsub_196()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_197  (binary VA: 0x714ea8)
// Original: nullsub_197
// ----------------------------------------------------------------------------
void nullsub_197()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_198  (binary VA: 0x714eb8)
// Original: nullsub_198
// ----------------------------------------------------------------------------
void nullsub_198()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_199  (binary VA: 0x714ec8)
// Original: nullsub_199
// ----------------------------------------------------------------------------
void nullsub_199()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_200  (binary VA: 0x714ed8)
// Original: nullsub_200
// ----------------------------------------------------------------------------
void nullsub_200()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_201  (binary VA: 0x714f68)
// Original: nullsub_201
// ----------------------------------------------------------------------------
void nullsub_201()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_202  (binary VA: 0x714f88)
// Original: nullsub_202
// ----------------------------------------------------------------------------
void nullsub_202()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_203  (binary VA: 0x714f98)
// Original: nullsub_203
// ----------------------------------------------------------------------------
void nullsub_203()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_204  (binary VA: 0x714fa8)
// Original: nullsub_204
// ----------------------------------------------------------------------------
void nullsub_204()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_715010  (binary VA: 0x715010)
// Original: sub_715010
// ----------------------------------------------------------------------------
int sub_715010(uint32_t *a1)
{
  reinterpret_cast<StatCounters *>(a1)->StatCounters::~StatCounters();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_715450  (binary VA: 0x715450)
// Original: sub_715450
// ----------------------------------------------------------------------------
int sub_715450(int a1, int a2)
{
  int result;
  int v3;
  void (*v4)(int);
  uint8_t v5[12];

  result = a2;
  if ( a1 != 0 && a2 != 0 )
  {
    v3 = *(uint32_t *)(a1 + 36);
    if ( v3 != 0 )
    {
      (*(void (**)(uint8_t *, int))(*(uint32_t *)a2 + 52))(v5, a2);
      (*(void (**)(int, uint8_t *))(*(uint32_t *)v3 + 184))(v3, v5);
      return G4_VCALL<int>(v3, 76, 1);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7154C0  (binary VA: 0x7154c0)
// Original: sub_7154C0
// ----------------------------------------------------------------------------
int sub_7154C0(int a1, char *a2)
{
  char *v2;
  int v4;
  gameswf::Self *v5;
  char *v6;
  gameswf::Self *v7;
  int v8;
  unsigned int v9;
  char *v11;
  int v12;
  int v13;
  int v14;
  const char *v15;
  int v16;
  char *v17;

  v2 = a2;
  *(uint8_t *)a1 = 1;
  *(uint8_t *)(a1 + 1) = 0;
  if ( *a2 == -1 )
    v4 = *((uint32_t *)a2 + 1) - 1;
  else
    v4 = *a2 - 1;
  gameswf::String::resize((gameswf::String::Self *)a1, v4);
  v5 = (gameswf::Self *)(v2 + 1);
  if ( *v2 == -1 )
    v5 = *((gameswf::Self **)v2 + 3);
  LOBYTE(v6) = *(uint8_t *)a1;
  if ( *(uint8_t *)a1 == 0xFF )
  {
    v6 = *(char **)(a1 + 4);
    v7 = *(gameswf::Self **)(a1 + 12);
  }
  else
  {
    v6 = (char *)(char)(uintptr_t)v6;
    v7 = (gameswf::Self *)(a1 + 1);
  }
  gameswf::Strcpy_s(v7, v6, v5, v15);
  v16 = *((uint32_t *)v2 + 4);
  if ( (uint8_t *)(v16 & 0x7FFFFF) == ((uint8_t *)(uintptr_t)0x7FFFFF) )
  {
    if ( *v2 == -1 )
    {
      v11 = *((char **)v2 + 3);
      v12 = *((uint32_t *)v2 + 1) - 1;
    }
    else
    {
      v11 = v2 + 1;
      v12 = *v2 - 1;
    }
    v8 = 5381;
    if ( v12 > 0 )
    {
      v17 = v2;
      do
      {
        --v12;
        v13 = 33 * v8;
        v14 = (uint8_t)v11[v12] + 32;
        if ( (uint8_t)(v11[v12] - 65) > 0x19u )
          v14 = (uint8_t)v11[v12];
        v8 = v13 ^ v14;
      }
      while ( v12 != 0 );
      v2 = v17;
      v8 = v8 << 9 >> 9;
    }
    *((uint32_t *)v2 + 4) = v8 & 0x7FFFFF | v16 & 0xFF800000;
  }
  else
  {
    v8 = v16 << 9 >> 9;
  }
  v9 = v8 & 0x7FFFFF | *(uint32_t *)(a1 + 16) & 0xFF800000;
  *(uint32_t *)(a1 + 16) = v9;
  *(uint8_t *)(a1 + 18) = BYTE2(v9) & 0x7F;
  *(uint8_t *)(a1 + 19) = HIBYTE(v9) | 1;
  return HIWORD(v9) & 0x7F;
}

// ----------------------------------------------------------------------------
// Function: sub_715640  (binary VA: 0x715640)
// Original: sub_715640
// ----------------------------------------------------------------------------
int sub_715640(int a1)
{
  int v2;
  int v3;
  int v4;
  unsigned int v5;
  unsigned int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  unsigned int v11;
  unsigned int v12;
  int v13;

  v2 = *(uint32_t *)(a1 + 20);
  v3 = *(uint32_t *)(a1 + 16);
  v4 = v3;
  if ( (unsigned int)(*(uint32_t *)(a1 + 20) - v3) >> 2 != 0 )
  {
    v5 = 0;
    v6 = 0;
    while ( 1 )
    {
      v7 = *(uint32_t *)(v3 + 4 * v5);
      if ( v7 != 0 )
      {
        G4_VCALL<void>(v7, 4);
        v4 = *(uint32_t *)(a1 + 16);
        v2 = *(uint32_t *)(a1 + 20);
      }
      v5 = ++v6;
      if ( v6 >= (v2 - v4) >> 2 )
        break;
      v3 = v4;
    }
  }
  v8 = *(uint32_t *)(a1 + 32);
  v9 = *(uint32_t *)(a1 + 28);
  v10 = v9;
  if ( (unsigned int)(v8 - v9) >> 2 != 0 )
  {
    v11 = 0;
    v12 = 0;
    while ( 1 )
    {
      v13 = *(uint32_t *)(v9 + 4 * v11);
      if ( v13 != 0 )
      {
        G4_VCALL<void>(v13, 4);
        v10 = *(uint32_t *)(a1 + 28);
        v8 = *(uint32_t *)(a1 + 32);
      }
      v11 = ++v12;
      if ( v12 >= (v8 - v10) >> 2 )
        break;
      v9 = v10;
    }
    v4 = *(uint32_t *)(a1 + 16);
  }
  *(uint32_t *)(a1 + 20) = v4;
  *(uint32_t *)(a1 + 32) = v10;
  g4_std::string::Destroy(a1 + 40);
  if ( *(uint32_t *)(a1 + 28) != 0 )
    opDelete(*(void **)(a1 + 28));
  if ( *(uint32_t *)(a1 + 16) != 0 )
    opDelete(*(void **)(a1 + 16));
  g4_std::string::Destroy(a1 + 12);
  g4_std::string::Destroy(a1 + 8);
  g4_std::string::Destroy(a1 + 4);
  { g4_std::string::Destroy(a1); return 0; }
}

// ----------------------------------------------------------------------------
// Function: sub_715C20  (binary VA: 0x715c20)
// Original: sub_715C20
// ----------------------------------------------------------------------------
int sub_715C20(char **a1, char **a2, int a3)
{
  char *v4;
  char *v5;
  int v6;
  int v7;
  int v8;
  union { int v11; int v12; };
  char v13;
  char *v14;
  char *v15;
  alignas(4) uint8_t v16[32];

  sub_1901AC0(v16, a3);
  v4 = *a1;
  v5 = *a2;
  v15 = &v4[*((uint32_t *)v4 - 3)];
  v14 = &v5[*((uint32_t *)v5 - 3)];
  if ( v4 == v15 )
  {
LABEL_9:
    if ( v14 == v5 )
      goto LABEL_10;
  }
  else
  {
    if ( v5 == &v5[*((uint32_t *)v5 - 3)] )
    {
LABEL_10:
      v8 = 1;
      if ( v15 == v4 )
        goto LABEL_8;
      goto LABEL_7;
    }
    while ( 1 )
    {
      v11 = *v4;
      v6 = (int)(uintptr_t)(sub_191CFA0(v16));
      v13 = G4_VCALL<int>(v6, 8, v11);
      v12 = *v5;
      v7 = (int)(uintptr_t)(sub_191CFA0(v16));
      if ( v13 != G4_VCALL<uint8_t>(v7, 8, v12) )
        break;
      ++v4;
      ++v5;
      if ( v15 == v4 )
        goto LABEL_9;
      if ( v14 == v5 )
        goto LABEL_10;
    }
  }
LABEL_7:
  v8 = 0;
LABEL_8:
  sub_1902180(v16);
  return v8;
}

// ----------------------------------------------------------------------------
// Function: sub_715D00  (binary VA: 0x715d00)
// Original: sub_715D00
// ----------------------------------------------------------------------------
size_t sub_715D00(int *a1, uint32_t *a2)
{
  char *src;
  int v4;
  size_t result;
  int v6;
  unsigned int v7;
  uint32_t *v8;
  int v9;
  char *v10;
  uint32_t *v11;
  char *v12;
  char *v13;
  uint32_t *v14;
  int v15;
  unsigned int v17;
  int v18;
  size_t v19;

  src = (char *)a1[1];
  if ( src == (char *)a1[2] )
  {
    v7 = (int)(uintptr_t)(&src[-*a1]) >> 2;
    v19 = 4;
    if ( v7 != 0 )
    {
      v19 = 0xFFFFFFFC;
      if ( v7 <= 2 * v7 )
      {
        v15 = 8 * v7;
        if ( 2 * v7 > 0x3FFFFFFF )
          v15 = -4;
        v19 = v15;
      }
    }
    v18 = sub_4EB830(v19);
    v17 = v18 + 4;
    v8 = (uint32_t *)(v18 + 4 * v7);
    if ( v8 != nullptr )
      *v8 = *a2;
    v9 = *a1;
    if ( src != (char *)*a1 )
    {
      v10 = (char *)*a1;
      v11 = (uint32_t *)v18;
      do
      {
        if ( v11 != nullptr )
          *v11 = *(uint32_t *)v10;
        v10 += 4;
        ++v11;
      }
      while ( src != v10 );
      v17 = v18 + 4 * ((unsigned int)(uintptr_t)(&src[-v9 - 4]) >> 2) + 8;
    }
    v12 = (char *)a1[1];
    if ( src != v12 )
    {
      v13 = src;
      v14 = (uint32_t *)v17;
      do
      {
        if ( v14 != nullptr )
          *v14 = *(uint32_t *)v13;
        v13 += 4;
        ++v14;
      }
      while ( v12 != v13 );
      v17 += 4 * ((unsigned int)(v12 - (src + 4)) >> 2) + 4;
    }
    if ( *a1 != 0 )
      sub_4EB870(*a1);
    *a1 = v18;
    a1[1] = v17;
    a1[2] = v19 + v18;
    return v19 + v18;
  }
  else
  {
    v4 = 0;
    if ( src != nullptr )
    {
      *(uint32_t *)src = *((uint32_t *)src - 1);
      v4 = a1[1];
    }
    a1[1] = v4 + 4;
    result = (v4 - 4 - (int)(uintptr_t)(src)) >> 2;
    v6 = *a2;
    if ( result != 0 )
      result = (size_t)memmove((void *)(v4 - 4 * result), src, 4 * result);
    *(uint32_t *)src = v6;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_715E80  (binary VA: 0x715e80)
// Original: sub_715E80
// ----------------------------------------------------------------------------
size_t sub_715E80(int *a1, uint32_t *a2)
{
  char *src;
  int v4;
  size_t result;
  int v6;
  unsigned int v7;
  uint32_t *v8;
  int v9;
  char *v10;
  uint32_t *v11;
  char *v12;
  char *v13;
  uint32_t *v14;
  int v15;
  unsigned int v17;
  int v18;
  size_t v19;

  src = (char *)a1[1];
  if ( src == (char *)a1[2] )
  {
    v7 = (int)(uintptr_t)(&src[-*a1]) >> 2;
    v19 = 4;
    if ( v7 != 0 )
    {
      v19 = 0xFFFFFFFC;
      if ( v7 <= 2 * v7 )
      {
        v15 = 8 * v7;
        if ( 2 * v7 > 0x3FFFFFFF )
          v15 = -4;
        v19 = v15;
      }
    }
    v18 = sub_4EB830(v19);
    v17 = v18 + 4;
    v8 = (uint32_t *)(v18 + 4 * v7);
    if ( v8 != nullptr )
      *v8 = *a2;
    v9 = *a1;
    if ( src != (char *)*a1 )
    {
      v10 = (char *)*a1;
      v11 = (uint32_t *)v18;
      do
      {
        if ( v11 != nullptr )
          *v11 = *(uint32_t *)v10;
        v10 += 4;
        ++v11;
      }
      while ( src != v10 );
      v17 = v18 + 4 * ((unsigned int)(uintptr_t)(&src[-v9 - 4]) >> 2) + 8;
    }
    v12 = (char *)a1[1];
    if ( src != v12 )
    {
      v13 = src;
      v14 = (uint32_t *)v17;
      do
      {
        if ( v14 != nullptr )
          *v14 = *(uint32_t *)v13;
        v13 += 4;
        ++v14;
      }
      while ( v12 != v13 );
      v17 += 4 * ((unsigned int)(v12 - (src + 4)) >> 2) + 4;
    }
    if ( *a1 != 0 )
      sub_4EB870(*a1);
    *a1 = v18;
    a1[1] = v17;
    a1[2] = v19 + v18;
    return v19 + v18;
  }
  else
  {
    v4 = 0;
    if ( src != nullptr )
    {
      *(uint32_t *)src = *((uint32_t *)src - 1);
      v4 = a1[1];
    }
    a1[1] = v4 + 4;
    result = (v4 - 4 - (int)(uintptr_t)(src)) >> 2;
    v6 = *a2;
    if ( result != 0 )
      result = (size_t)memmove((void *)(v4 - 4 * result), src, 4 * result);
    *(uint32_t *)src = v6;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_716000  (binary VA: 0x716000)
// Original: sub_716000
// ----------------------------------------------------------------------------
int sub_716000(int a1, uint32_t *a2)
{
  unsigned int v3;
  char *v4;
  uint32_t *v5;
  int *v6;
  int result;
  int v8;
  char *dest;
  int v10;
  unsigned int v11;
  uint32_t *v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  uint32_t *v18;
  uint32_t *v19;
  uint32_t *v20;
  uint32_t *v21;
  uint32_t *v22;
  char *src;
  char *v24;
  int v25;

  v3 = *(uint32_t *)(a1 + 4);
  v4 = *(char **)(a1 + 36);
  if ( v3 - ((int)(uintptr_t)(&v4[-*(uint32_t *)a1]) >> 2) <= 1 )
  {
    src = *(char **)(a1 + 20);
    v25 = ((v4 - src) >> 2) + 1;
    v17 = ((v4 - src) >> 2) + 2;
    if ( v3 <= 2 * v17 )
    {
      v11 = 3;
      if ( v3 != 0 )
      {
        v11 = 2 * v3 + 2;
        if ( v11 > 0x3FFFFFFF )
          sub_18FFEE0(2 * v17, a2);
      }
      v20 = a2;
      v24 = (char *)opNew(4 * v11);
      v12 = v20;
      dest = &v24[4 * ((v11 - v17) >> 1)];
      v13 = ((int32_t)(*(uint32_t *)(a1 + 36) + 4 - *(uint32_t *)(a1 + 20))) >> 2;
      if ( v13 != 0 )
      {
        memmove(dest, *(const void **)(a1 + 20), 4 * v13);
        v12 = v20;
      }
      v21 = v12;
      opDelete(*(void **)a1);
      *(uint32_t *)(a1 + 4) = v11;
      *(uint32_t *)a1 = (uint32_t)(uintptr_t)(v24);
      a2 = v21;
    }
    else
    {
      v8 = v4 + 4 - src;
      dest = (char *)(*(uint32_t *)a1 + 4 * ((v3 - v17) >> 1));
      if ( src <= dest )
      {
        v16 = v8 >> 2;
        if ( v16 != 0 )
        {
          v22 = a2;
          memmove(&dest[4 * v25 + -4 * v16], src, 4 * v16);
          a2 = v22;
        }
      }
      else
      {
        v10 = v8 >> 2;
        if ( v10 != 0 )
        {
          v19 = a2;
          memmove(dest, src, 4 * v10);
          a2 = v19;
        }
      }
    }
    *(uint32_t *)(a1 + 20) = (uint32_t)(uintptr_t)(dest);
    v14 = *(uint32_t *)dest;
    *(uint32_t *)(a1 + 12) = *(uint32_t *)dest;
    *(uint32_t *)(a1 + 16) = v14 + 512;
    v4 = &dest[4 * v25 - 4];
    *(uint32_t *)(a1 + 36) = (uint32_t)(uintptr_t)(v4);
    v15 = *(uint32_t *)v4;
    *(uint32_t *)(a1 + 28) = *(uint32_t *)v4;
    *(uint32_t *)(a1 + 32) = v15 + 512;
  }
  v18 = a2;
  *((uint32_t *)v4 + 1) = opNew(0x200u);
  v5 = *(uint32_t **)(a1 + 24);
  if ( v5 != nullptr )
    *v5 = *v18;
  v6 = (int *)(*(uint32_t *)(a1 + 36) + 4);
  *(uint32_t *)(a1 + 36) = (uint32_t)(uintptr_t)(v6);
  result = *v6;
  *(uint32_t *)(a1 + 28) = *v6;
  *(uint32_t *)(a1 + 24) = result;
  *(uint32_t *)(a1 + 32) = result + 512;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_716270  (binary VA: 0x716270)
// Original: sub_716270
// ----------------------------------------------------------------------------
void sub_716270(uint32_t *a1)
{
  reinterpret_cast<StatCounters *>(a1)->StatCounters::~StatCounters();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_716420  (binary VA: 0x716420)
// Original: sub_716420
// ----------------------------------------------------------------------------
void sub_716420(int a1, uint32_t *a2)
{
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
// Function: sub_716880  (binary VA: 0x716880)
// Original: sub_716880
// ----------------------------------------------------------------------------
uint32_t * sub_716880(uint32_t **a1)
{
  uint32_t *result;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  uint32_t *v9;
  uint32_t **v10;
  uint32_t *v11;
  uint32_t *v12;
  uint32_t *v13;
  uint32_t *i;
  uint32_t *v15;
  uint32_t *v16;
  uint32_t *v17;
  uint32_t *v18;
  uint32_t *v19;
  uint32_t *v20;
  uint32_t **v21;
  uint32_t **v22;
  uint32_t *v23;
  uint32_t *v25;
  uint32_t *v26;
  uint32_t *v27;
  uint32_t *v28;
  uint32_t v29[4];
  alignas(4) uint32_t counter[128];

  result = *a1;
  if ( result != (uint32_t *)(a1) && a1 != (uint32_t **)*result )
  {
    v3 = counter;
    v29[0] = (uint32_t)(uintptr_t)(v29);
    v29[1] = (uint32_t)(uintptr_t)(v29);
    do
    {
      *v3 = (uint32_t)(uintptr_t)(v3);
      v3[1] = (uint32_t)(uintptr_t)(v3);
      v3 += 2;
    }
    while ( v3 != (uint32_t *)(counter + 128) );
    v4 = v29;
    v26 = counter;
    while ( 1 )
    {
      if ( v4 != result && v4 != (uint32_t *)*result )
        sub_19018A0(v4, result, *result);
      if ( v26 == counter )
      {
        v26 = (uint32_t *)((counter + 2));
        v8 = counter;
      }
      else
      {
        v5 = counter;
        if ( (uint32_t *)counter[0] == counter )
        {
          v8 = counter;
        }
        else
        {
          while ( 1 )
          {
            if ( v5 != v29 )
            {
              v6 = (uint32_t *)*v5;
              v7 = (uint32_t *)v29[0];
              if ( (uint32_t *)*v5 == v5 )
              {
LABEL_18:
                if ( v7 != v29 )
                {
                  v19 = v5;
                  sub_19018A0(v5, v7, v29);
                  v5 = v19;
                }
              }
              else
              {
                while ( v7 != v29 )
                {
                  if ( (int32_t)v7[3] <= (int32_t)v6[3] )
                  {
                    v6 = (uint32_t *)*v6;
                    if ( v5 == v6 )
                      goto LABEL_18;
                  }
                  else
                  {
                    v18 = v5;
                    v23 = (uint32_t *)*v7;
                    sub_19018A0(v6, v7, *v7);
                    v5 = v18;
                    v7 = v23;
                    if ( v18 == v6 )
                      goto LABEL_18;
                  }
                }
              }
            }
            v20 = v5;
            sub_1901820(v29, v5);
            v8 = v20 + 2;
            if ( v20 + 2 == v26 )
              break;
            if ( (uint32_t *)*v8 == v8 )
              goto LABEL_24;
            v5 = v20 + 2;
          }
          v26 = v20 + 4;
        }
      }
LABEL_24:
      sub_1901820(v29, v8);
      result = *a1;
      if ( *a1 == (uint32_t *)(uintptr_t)(a1) )
        break;
      v4 = (uint32_t *)v29[0];
    }
    if ( v26 != (uint32_t *)(counter + 2) )
    {
      v10 = (uint32_t **)(counter + 2);
      do
      {
        v11 = *v10;
        v12 = *(v10 - 2);
        v13 = (uint32_t *)(v10 - 2);
        if ( *v10 == (uint32_t *)(uintptr_t)(v10) )
        {
LABEL_42:
          if ( v13 != v12 )
          {
            v22 = v10;
            sub_19018A0(v10, v12, v13);
            v10 = v22;
          }
        }
        else if ( v12 != v13 )
        {
          v28 = (uint32_t *)(v10 - 2);
          do
          {
            if ( (int32_t)v12[3] <= (int32_t)v11[3] )
            {
              v11 = (uint32_t *)*v11;
              if ( v11 == (uint32_t *)(uintptr_t)(v10) )
                goto LABEL_41;
            }
            else
            {
              v21 = v10;
              v25 = (uint32_t *)*v12;
              sub_19018A0(v11, v12, *v12);
              v10 = v21;
              v12 = v25;
              if ( v11 == (uint32_t *)(uintptr_t)(v21) )
              {
LABEL_41:
                v13 = v28;
                goto LABEL_42;
              }
            }
          }
          while ( v28 != v12 );
        }
        v10 += 2;
      }
      while ( v10 != (uint32_t **)(uintptr_t)(v26) );
    }
    sub_1901820(a1, v26 - 2);
    for ( i = (uint32_t *)((counter + 128)); ; i = v27 )
    {
      v15 = i - 2;
      v16 = (uint32_t *)*(i - 2);
      v27 = v15;
      if ( v15 != v16 )
      {
        while ( 1 )
        {
          v17 = (uint32_t *)*v16;
          sub_4EB870((int)(uintptr_t)(v16));
          if ( v27 == v17 )
            break;
          v16 = v17;
        }
      }
      if ( v27 == counter )
        break;
    }
    result = (uint32_t *)v29[0];
    if ( (uint32_t *)v29[0] != v29 )
    {
      while ( 1 )
      {
        v9 = (uint32_t *)*result;
        result = (uint32_t *)sub_4EB870((int)(uintptr_t)(result));
        if ( v9 == v29 )
          break;
        result = v9;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_716B10  (binary VA: 0x716b10)
// Original: sub_716B10
// ----------------------------------------------------------------------------
void sub_716B10(int a1, uint32_t *a2)
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  uint32_t *v9;
  uint32_t *v10;
  uint32_t *v11;
  uint32_t *v12;
  uint32_t *v13;
  uint32_t *v14;
  uint32_t *v15;
  uint32_t *v16;
  uint32_t *v17;
  uint32_t *v18;
  uint32_t *v19;
  uint32_t *v20;
  uint32_t *v21;
  uint32_t *v22;
  uint32_t *v23;
  uint32_t *v24;
  uint32_t *v25;

  v25 = a2;
  if ( a2 != nullptr )
  {
    while ( 1 )
    {
      v2 = (uint32_t *)v25[3];
      v20 = v2;
      if ( v2 != nullptr )
      {
        while ( 1 )
        {
          v3 = (uint32_t *)v2[3];
          v21 = v3;
          if ( v3 != nullptr )
          {
            while ( 1 )
            {
              v4 = (uint32_t *)v3[3];
              v22 = v4;
              if ( v4 != nullptr )
              {
                while ( 1 )
                {
                  v5 = (uint32_t *)v4[3];
                  v23 = v5;
                  if ( v5 != nullptr )
                  {
                    while ( 1 )
                    {
                      v6 = (uint32_t *)v5[3];
                      v24 = v6;
                      if ( v6 != nullptr )
                      {
                        while ( 1 )
                        {
                          v7 = (uint32_t *)v6[3];
                          v19 = v7;
                          if ( v7 != nullptr )
                          {
                            while ( 1 )
                            {
                              v8 = (uint32_t *)v7[3];
                              if ( v8 != nullptr )
                              {
                                while ( 1 )
                                {
                                  v9 = (uint32_t *)v8[3];
                                  if ( v9 != nullptr )
                                  {
                                    while ( 1 )
                                    {
                                      sub_716B10(a1, v9[3]);
                                      v18 = (uint32_t *)v9[2];
                                      opDelete(v9);
                                      if ( v18 == nullptr )
                                        break;
                                      v9 = v18;
                                    }
                                  }
                                  v10 = (uint32_t *)v8[2];
                                  opDelete(v8);
                                  if ( v10 == nullptr )
                                    break;
                                  v8 = v10;
                                }
                              }
                              v11 = (uint32_t *)v19[2];
                              opDelete(v19);
                              if ( v11 == nullptr )
                                break;
                              v19 = v11;
                              v7 = v11;
                            }
                          }
                          v12 = (uint32_t *)v24[2];
                          opDelete(v24);
                          if ( v12 == nullptr )
                            break;
                          v24 = v12;
                          v6 = v12;
                        }
                      }
                      v13 = (uint32_t *)v23[2];
                      opDelete(v23);
                      if ( v13 == nullptr )
                        break;
                      v23 = v13;
                      v5 = v13;
                    }
                  }
                  v14 = (uint32_t *)v22[2];
                  opDelete(v22);
                  if ( v14 == nullptr )
                    break;
                  v22 = v14;
                  v4 = v14;
                }
              }
              v15 = (uint32_t *)v21[2];
              opDelete(v21);
              if ( v15 == nullptr )
                break;
              v21 = v15;
              v3 = v15;
            }
          }
          v16 = (uint32_t *)v20[2];
          opDelete(v20);
          if ( v16 == nullptr )
            break;
          v20 = v16;
          v2 = v16;
        }
      }
      v17 = (uint32_t *)v25[2];
      opDelete(v25);
      if ( v17 == nullptr )
        break;
      v25 = v17;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_716EF0  (binary VA: 0x716ef0)
// Original: sub_716EF0
// ----------------------------------------------------------------------------
int sub_716EF0(int result, int a2)
{
  int i;
  int v4;

  for ( i = result; i != a2; g4_std::string::Destroy(v4), result = v4 )
  {
    g4_std::string::Destroy(i + 116);
    g4_std::string::Destroy(i + 96);
    g4_std::string::Destroy(i + 92);
    g4_std::string::Destroy(i + 88);
    g4_std::string::Destroy(i + 84);
    g4_std::string::Destroy(i + 80);
    g4_std::string::Destroy(i + 76);
    g4_std::string::Destroy(i + 72);
    g4_std::string::Destroy(i + 44);
    g4_std::string::Destroy(i + 40);
    g4_std::string::Destroy(i + 28);
    g4_std::string::Destroy(i + 24);
    g4_std::string::Destroy(i + 20);
    v4 = i + 16;
    i += 120;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_716FC0  (binary VA: 0x716fc0)
// Original: sub_716FC0
// ----------------------------------------------------------------------------
uint32_t * sub_716FC0(uint32_t *result, uint8_t (*a2)(uint32_t *, uint32_t *))
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  uint32_t *v9;
  uint32_t *v10;
  uint32_t *i;
  uint32_t *v12;
  uint32_t *v13;
  uint32_t *v14;
  uint32_t *v15;
  uint32_t *v16;
  uint32_t *v17;
  uint32_t *v18;
  uint32_t *v19;
  uint32_t *v21;
  uint32_t **v22;
  uint32_t v23[4];
  alignas(4) uint32_t counter[128];

  v2 = (uint32_t *)*result;
  v17 = result;
  if ( (uint32_t *)*result != result && result != (uint32_t *)*v2 )
  {
    v23[0] = (uint32_t)(uintptr_t)(v23);
    v23[1] = (uint32_t)(uintptr_t)(v23);
    v3 = counter;
    do
    {
      *v3 = (uint32_t)(uintptr_t)(v3);
      v3[1] = (uint32_t)(uintptr_t)(v3);
      v3 += 2;
    }
    while ( v3 != (uint32_t *)(counter + 128) );
    v4 = v23;
    v18 = counter;
    while ( 1 )
    {
      if ( v4 != v2 && (uint32_t *)*v2 != v4 )
        sub_19018A0(v4, v2, *v2);
      if ( v18 == counter )
      {
        v5 = counter;
        v18 = (uint32_t *)((counter + 2));
      }
      else
      {
        v21 = counter;
        v5 = counter;
        if ( (uint32_t *)counter[0] != counter )
        {
          while ( 1 )
          {
            if ( v21 != v23 )
            {
              v6 = (uint32_t *)v23[0];
              v7 = (uint32_t *)*v21;
              if ( (uint32_t *)*v21 == v21 )
              {
LABEL_18:
                if ( v6 != v23 )
                  sub_19018A0(v21, v6, v23);
              }
              else
              {
                while ( v6 != v23 )
                {
                  if ( a2(v6 + 2, v7 + 2) != 0 )
                  {
                    v15 = (uint32_t *)*v6;
                    sub_19018A0(v7, v6, *v6);
                    v6 = v15;
                    if ( v21 == v7 )
                      goto LABEL_18;
                  }
                  else
                  {
                    v7 = (uint32_t *)*v7;
                    if ( v21 == v7 )
                      goto LABEL_18;
                  }
                }
              }
            }
            sub_1901820(v23, v21);
            v5 = v21 + 2;
            if ( v21 + 2 == v18 )
              break;
            if ( (uint32_t *)*v5 == v5 )
              goto LABEL_23;
            v21 += 2;
          }
          v18 = v21 + 4;
        }
      }
LABEL_23:
      sub_1901820(v23, v5);
      v2 = (uint32_t *)*v17;
      if ( (uint32_t *)*v17 == v17 )
        break;
      v4 = (uint32_t *)v23[0];
    }
    if ( v18 != (uint32_t *)(counter + 2) )
    {
      v22 = (uint32_t **)(counter + 2);
      do
      {
        v9 = *v22;
        v10 = *(v22 - 2);
        v19 = (uint32_t *)(v22 - 2);
        if ( *v22 == (uint32_t *)(uintptr_t)(v22) )
        {
LABEL_39:
          if ( v19 != v10 )
            sub_19018A0(v22, v10, v19);
        }
        else if ( v10 != (uint32_t *)(uintptr_t)(v22 - 2) )
        {
          do
          {
            if ( a2(v10 + 2, v9 + 2) != 0 )
            {
              v16 = (uint32_t *)*v10;
              sub_19018A0(v9, v10, *v10);
              v10 = v16;
              if ( v9 == (uint32_t *)(uintptr_t)(v22) )
                goto LABEL_39;
            }
            else
            {
              v9 = (uint32_t *)*v9;
              if ( v9 == (uint32_t *)(uintptr_t)(v22) )
                goto LABEL_39;
            }
          }
          while ( v19 != v10 );
        }
        v22 += 2;
      }
      while ( v18 != (uint32_t *)(uintptr_t)(v22) );
    }
    sub_1901820(v17, v18 - 2);
    for ( i = (uint32_t *)((counter + 128)); ; i = v12 )
    {
      v12 = i - 2;
      v13 = (uint32_t *)*(i - 2);
      if ( v12 != v13 )
      {
        while ( 1 )
        {
          v14 = (uint32_t *)*v13;
          sub_4EB870((int)(uintptr_t)(v13));
          if ( v12 == v14 )
            break;
          v13 = v14;
        }
      }
      if ( v12 == counter )
        break;
    }
    result = (uint32_t *)v23[0];
    if ( (uint32_t *)v23[0] != v23 )
    {
      while ( 1 )
      {
        v8 = (uint32_t *)*result;
        result = (uint32_t *)sub_4EB870((int)(uintptr_t)(result));
        if ( v8 == v23 )
          break;
        result = v8;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7172B0  (binary VA: 0x7172b0)
// Original: sub_7172B0
// ----------------------------------------------------------------------------
int sub_7172B0(int a1, uint32_t *a2, const char **a3, const char **a4)
{
  char *v6;
  size_t v7;
  int v8;
  int v9;
  unsigned int v10;
  size_t v11;
  unsigned int v12;
  void *v14;
  size_t v15;
  char *v16;
  uint8_t s[5];
  alignas(4) uint8_t v18[16];

  g4_std::string::construct_from_cstr(a1, (char *)&unk_1B15112, (int)(uintptr_t)(s));
  v6 = (char *)*a3;
  v7 = strlen(*a3);
  v8 = sub_1938090((int)(uintptr_t)(a2), v6, 0, v7);
  v9 = v8;
  if ( v8 != -1 )
  {
    if ( v8 != 0 )
    {
      sub_193A6F0(v18, a2, 0, v8);
      g4_std::string::assign_str(a1, v18);
      g4_std::string::Destroy(v18);
    }
    v10 = v9 + 3;
    v16 = (char *)*a4;
    v11 = strlen(*a4);
    g4_std::string::append(a1, v16, v11);
    v12 = *(uint32_t *)(*a2 - 12);
    if ( v10 < v12 )
    {
      sub_193A6F0(&s[1], a2, v10, v12 - 1 - v10);
      v14 = *(void **)&s[1];
      v15 = strlen(*(const char **)&s[1]);
      g4_std::string::append(a1, v14, v15);
      g4_std::string::Destroy(&s[1]);
    }
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_717400  (binary VA: 0x717400)
// Original: sub_717400
// ----------------------------------------------------------------------------
int sub_717400(const char **a1, const char **a2)
{
  const char *v2;
  uint32_t v8[3];
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  alignas(4) uint8_t v21[16];
  alignas(4) uint8_t v6[4];
  alignas(4) uint8_t v7[4];

  g4_std::string::construct_copy(v8, &unk_20D6258);
  GLFUtils::ToLowerCase(v8, 0, -1);
  v2 = (const char *)v8[0];
  if ( *(uint32_t *)(v8[0] - 12) > 2u )
  {
    sub_193A6F0(v21, v8, 0, 2);
    g4_std::string::assign_str(v8, v21);
    g4_std::string::Destroy(v21);
    v2 = (const char *)v8[0];
  }
  if ( strcmp(v2, "ph") != 0 )
  {
    if ( strstr(*a1, (const char *)&off_1B1FAEA) != nullptr )
    {
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v19), "PHP ", (int)(uintptr_t)(v7) + 3);
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v18), (char *)&off_1B1FAEA, (int)(uintptr_t)(v7) + 2);
      sub_7172B0((int)(uintptr_t)(&v20), a1, (const char **)&v18, (const char **)&v19);
      g4_std::string::assign_str(a1, &v20);
      g4_std::string::Destroy(&v20);
      g4_std::string::Destroy(&v18);
      g4_std::string::Destroy(&v19);
    }
    if ( strstr(*a2, (const char *)&off_1B1FAEA) != nullptr )
    {
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v16), "PHP ", (int)(uintptr_t)(v7) + 1);
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v15), (char *)&off_1B1FAEA, (int)(uintptr_t)(v7));
      sub_7172B0((int)(uintptr_t)(&v17), a2, (const char **)&v15, (const char **)&v16);
      g4_std::string::assign_str(a2, &v17);
      g4_std::string::Destroy(&v17);
      g4_std::string::Destroy(&v15);
      g4_std::string::Destroy(&v16);
    }
    v2 = (const char *)v8[0];
  }
  if ( strcmp(v2, "vn") != 0 )
  {
    if ( strstr(*a1, ((char *)(&byte_1B1FAF6))) != nullptr )
    {
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v13), "VND ", (int)(uintptr_t)(v6) + 3);
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v12), ((char *)(&byte_1B1FAF6)), (int)(uintptr_t)(v6) + 2);
      sub_7172B0((int)(uintptr_t)(&v14), a1, (const char **)&v12, (const char **)&v13);
      g4_std::string::assign_str(a1, &v14);
      g4_std::string::Destroy(&v14);
      g4_std::string::Destroy(&v12);
      g4_std::string::Destroy(&v13);
    }
    if ( strstr(*a2, ((char *)(&byte_1B1FAF6))) != nullptr )
    {
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v10), "VND ", (int)(uintptr_t)(v6) + 1);
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v9), ((char *)(&byte_1B1FAF6)), (int)(uintptr_t)(v6));
      sub_7172B0((int)(uintptr_t)(&v11), a2, (const char **)&v9, (const char **)&v10);
      g4_std::string::assign_str(a2, &v11);
      g4_std::string::Destroy(&v11);
      g4_std::string::Destroy(&v9);
      g4_std::string::Destroy(&v10);
    }
  }
  return ((g4_std::string::Destroy(v8)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_718550  (binary VA: 0x718550)
// Original: sub_718550
// ----------------------------------------------------------------------------
int sub_718550(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_718550)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_7185E0  (binary VA: 0x7185e0)
// Original: sub_7185E0
// ----------------------------------------------------------------------------
int * sub_7185E0(int *a1, uint32_t *a2)
{
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v10;
  int v11;
  uint32_t *v12;
  int v13;
  int v14;

  v3 = ((int32_t)(a2[1] - *a2)) >> 3;
  v13 = 0;
  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  v4 = 0;
  if ( -286331153 * v3 != 0 )
  {
    v4 = 8 * v3;
    v12 = a2;
    v13 = sub_4EB830(8 * v3);
    a2 = v12;
  }
  *a1 = v13;
  a1[1] = v13;
  a1[2] = v13 + v4;
  v14 = a2[1];
  v5 = *a2;
  v6 = v13;
  if ( v14 != v5 )
  {
    v7 = v5;
    do
    {
      if ( v6 != 0 )
      {
        *(uint32_t *)v6 = *(uint32_t *)v7;
        *(uint32_t *)(v6 + 4) = *(uint32_t *)(v7 + 4);
        *(uint32_t *)(v6 + 8) = *(uint32_t *)(v7 + 8);
        *(uint32_t *)(v6 + 12) = *(uint32_t *)(v7 + 12);
        g4_std::string::construct_copy(v6 + 16, v7 + 16);
        g4_std::string::construct_copy(v6 + 20, v7 + 20);
        g4_std::string::construct_copy(v6 + 24, v7 + 24);
        g4_std::string::construct_copy(v6 + 28, v7 + 28);
        *(uint8_t *)(v6 + 32) = *(uint8_t *)(v7 + 32);
        *(uint8_t *)(v6 + 33) = *(uint8_t *)(v7 + 33);
        *(uint32_t *)(v6 + 36) = *(uint32_t *)(v7 + 36);
        g4_std::string::construct_copy(v6 + 40, v7 + 40);
        g4_std::string::construct_copy(v6 + 44, v7 + 44);
        v11 = v6 - v13;
        *(uint8_t *)(v6 + 48) = *(uint8_t *)(v7 + 48);
        v10 = v13 + 48;
        *(uint32_t *)(v11 + v10 + 4) = *(uint32_t *)(v7 + 52);
        *(uint32_t *)(v11 + v10 + 8) = *(uint32_t *)(v7 + 56);
        v8 = v13 + 48;
        *(uint32_t *)(v11 + v10 + 12) = *(uint32_t *)(v7 + 60);
        *(uint32_t *)(v11 + v8 + 16) = *(uint32_t *)(v7 + 64);
        *(uint32_t *)(v11 + v8 + 20) = *(uint32_t *)(v7 + 68);
        g4_std::string::construct_copy(v6 + 72, v7 + 72);
        g4_std::string::construct_copy(v6 + 76, v7 + 76);
        g4_std::string::construct_copy(v6 + 80, v7 + 80);
        g4_std::string::construct_copy(v6 + 84, v7 + 84);
        g4_std::string::construct_copy(v6 + 88, v7 + 88);
        g4_std::string::construct_copy(v6 + 92, v7 + 92);
        g4_std::string::construct_copy(v6 + 96, v7 + 96);
        *(uint32_t *)(v11 + v10 + 52) = *(uint32_t *)(v7 + 100);
        *(uint32_t *)(v11 + v10 + 56) = *(uint32_t *)(v7 + 104);
        *(uint32_t *)(v11 + v10 + 60) = *(uint32_t *)(v7 + 108);
        *(uint32_t *)(v11 + v10 + 64) = *(uint32_t *)(v7 + 112);
        g4_std::string::construct_copy(v6 + 116, v7 + 116);
      }
      v7 += 120;
      v6 += 120;
    }
    while ( v14 != v7 );
  }
  a1[1] = v6;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_718B40  (binary VA: 0x718b40)
// Original: sub_718B40
// ----------------------------------------------------------------------------
int sub_718B40(int result, int a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_718b40)((uint32_t)result, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_71A460  (binary VA: 0x71a460)
// Original: sub_71A460
// ----------------------------------------------------------------------------
int sub_71A460(uint32_t *a1, uint32_t *a2)
{
  uint32_t *v2;
  uint32_t *v3;
  int v4;
  unsigned int v5;
  uint32_t *v6;
  unsigned int v7;
  int v8;
  int v9;
  int *v10;
  int v11;
  int result;
  unsigned int v13;
  uint32_t *v14;
  uint32_t *v15;
  unsigned int v16;
  int v17;
  int v18;
  int *v19;
  int v20;
  int v21;
  unsigned int v22;
  int v23;
  int *v24;
  uint8_t *src;
  int v26;
  int v27;
  char *v28;
  int v29;
  int v30;
  void *v31;
  char *v32;
  int v33;
  unsigned int v34;
  int v35;
  int *v36;
  uint8_t *v37;
  int v38;
  int v39;
  char *v40;
  int v41;
  int v42;
  void *v43;
  char *v44;
  uint32_t *v45;
  uint32_t *v46;
  uint32_t *v48;
  uint32_t *v49;
  uint32_t *v50;
  uint32_t *v51;
  uint32_t *v52;
  uint32_t *v53;
  char *v54;
  char *v55;
  unsigned int v56;
  unsigned int v57;
  int v58;
  int v59;
  char *dest;
  char *v61;

  v2 = a1;
  g4_std::string::construct_copy(a1, a2);
  g4_std::string::construct_copy(v2 + 1, a2 + 1);
  g4_std::string::construct_copy(v2 + 2, a2 + 2);
  g4_std::string::construct_copy(v2 + 3, a2 + 3);
  v2[4] = 0;
  v2[5] = 0;
  v2[6] = 0;
  v2[7] = 0;
  v2[8] = 0;
  v2[9] = 0;
  g4_std::string::construct_copy(v2 + 10, a2 + 10);
  v3 = a2;
  v2[11] = a2[11];
  v2[12] = a2[12];
  v2[13] = a2[13];
  v2[14] = a2[14];
  v2[15] = a2[15];
  v2[16] = a2[16];
  v4 = a2[4];
  if ( (unsigned int)(a2[5] - v4) >> 2 != 0 )
  {
    v5 = 0;
    v6 = v2;
    v7 = 0;
    v45 = a2;
    while ( 1 )
    {
      v8 = *(uint32_t *)(v4 + 4 * v5);
      v48 = v6;
      v9 = (int)(uintptr_t)(new (reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(0x74u)))) OnlinePlayerProfile(*reinterpret_cast<const OnlinePlayerProfile *>(static_cast<uintptr_t>(v8))));
      v6 = v48;
      v10 = (int *)v48[5];
      if ( v10 == (int *)v48[6] )
        break;
      v11 = 0;
      if ( v10 != nullptr )
      {
        *v10 = v9;
        v11 = v48[5];
      }
      v48[5] = v11 + 4;
LABEL_7:
      v5 = ++v7;
      v4 = v45[4];
      if ( v7 >= ((int32_t)(v45[5] - v4)) >> 2 )
      {
        v2 = v6;
        v3 = v45;
        goto LABEL_9;
      }
    }
    v21 = ((int32_t)((int)(uintptr_t)(v10) - v48[4])) >> 2;
    v58 = 4;
    v56 = v21;
    if ( v21 != 0 )
    {
      v22 = 2 * v21;
      if ( v56 <= v22 && v22 <= 0x3FFFFFFF )
      {
        v58 = 8 * v56;
        v23 = opNew(8 * v56);
        goto LABEL_21;
      }
      v58 = -4;
    }
    v23 = opNew(v58);
LABEL_21:
    dest = (char *)v23;
    v6 = v48;
    v24 = (int *)(v23 + 4 * v56);
    if ( v24 != nullptr )
      *v24 = v9;
    src = (uint8_t *)v48[4];
    v26 = 0;
    v27 = ((char *)v10 - (char *)(src)) >> 2;
    if ( v27 != 0 )
    {
      v26 = 4 * v27;
      memmove(dest, src, 4 * v27);
      v6 = v48;
    }
    v28 = &dest[v26 + 4];
    v29 = 0;
    v30 = ((int32_t)(v6[5] - (int)(uintptr_t)(v10))) >> 2;
    if ( v30 != 0 )
    {
      v29 = 4 * v30;
      v53 = v6;
      v55 = v28;
      memmove(v28, v10, 4 * v30);
      v28 = v55;
      v6 = v53;
    }
    v31 = (void *)v6[4];
    v32 = &v28[v29];
    if ( v31 != nullptr )
    {
      v50 = v6;
      opDelete(v31);
      v6 = v50;
    }
    v6[5] = (uint32_t)(uintptr_t)(v32);
    v6[4] = (uint32_t)(uintptr_t)(dest);
    v6[6] = (uint32_t)(uintptr_t)(&dest[v58]);
    goto LABEL_7;
  }
LABEL_9:
  result = v3[7];
  if ( (unsigned int)(v3[8] - result) >> 2 != 0 )
  {
    v13 = 0;
    v14 = v3;
    v15 = v2;
    v16 = 0;
    v46 = v14;
    while ( 1 )
    {
      v17 = *(uint32_t *)(result + 4 * v13);
      v49 = v15;
      v18 = (int)(uintptr_t)(new (reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(0x74u)))) OnlinePlayerProfile(*reinterpret_cast<const OnlinePlayerProfile *>(static_cast<uintptr_t>(v17))));
      v15 = v49;
      v19 = (int *)v49[8];
      if ( v19 == (int *)v49[9] )
        break;
      v20 = 0;
      if ( v19 != nullptr )
      {
        *v19 = v18;
        v20 = v49[8];
      }
      v49[8] = v20 + 4;
LABEL_15:
      v13 = ++v16;
      result = v46[7];
      if ( v16 >= ((int32_t)(v46[8] - result)) >> 2 )
        return result;
    }
    v33 = ((int32_t)((int)(uintptr_t)(v19) - v49[7])) >> 2;
    v59 = 4;
    v57 = v33;
    if ( v33 != 0 )
    {
      v34 = 2 * v33;
      if ( v57 <= v34 && v34 <= 0x3FFFFFFF )
      {
        v59 = 8 * v57;
        v35 = opNew(8 * v57);
        goto LABEL_34;
      }
      v59 = -4;
    }
    v35 = opNew(v59);
LABEL_34:
    v61 = (char *)v35;
    v15 = v49;
    v36 = (int *)(v35 + 4 * v57);
    if ( v36 != nullptr )
      *v36 = v18;
    v37 = (uint8_t *)v49[7];
    v38 = 0;
    v39 = ((char *)v19 - (char *)(v37)) >> 2;
    if ( v39 != 0 )
    {
      v38 = 4 * v39;
      memmove(v61, v37, 4 * v39);
      v15 = v49;
    }
    v40 = &v61[v38 + 4];
    v41 = 0;
    v42 = ((int32_t)(v15[8] - (int)(uintptr_t)(v19))) >> 2;
    if ( v42 != 0 )
    {
      v41 = 4 * v42;
      v52 = v15;
      v54 = v40;
      memmove(v40, v19, 4 * v42);
      v40 = v54;
      v15 = v52;
    }
    v43 = (void *)v15[7];
    v44 = &v40[v41];
    if ( v43 != nullptr )
    {
      v51 = v15;
      opDelete(v43);
      v15 = v51;
    }
    v15[8] = (uint32_t)(uintptr_t)(v44);
    v15[7] = (uint32_t)(uintptr_t)(v61);
    v15[9] = (uint32_t)(uintptr_t)(&v61[v59]);
    goto LABEL_15;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_71AB50  (binary VA: 0x71ab50)
// Original: sub_71AB50
// ----------------------------------------------------------------------------
int sub_71AB50(const char **a1)
{
  char *v1;
  size_t v2;
  char *v3;
  void *v4;
  int result;
  int v6[6];

  v1 = (char *)*a1;
  v2 = strlen(*a1);
  g4_std_compat::string_assign((int)(uintptr_t)(&dword_20D626C), v1, v2);
  memset(v6, 0, 12);
  v3 = (char *)(uintptr_t)(off_20BB964[0]);
  if ( byte_20D2B90 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2B90) != 0 )
  {
    sub_793360(&unk_20D2B98);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2B90);
    __cxa_atexit((void (*)(void *))sub_77D630, &unk_20D2B98, &unk_20D1280);
  }
  v4 = nullptr;
  if ( byte_20D2B9C == 0 )
    v4 = &unk_20D2B98;
  sub_7B8B70(v4, v3, v6, 0);
  result = v6[0];
  if ( v6[0] != 0 )
    return sub_4EB870(v6[0]);
  return result;
}

// ============================================================================
// Address:   0x71c150 (size: 192 bytes)
// Symbol:    sub_71C150
// Demangled: sub_71C150
// ============================================================================
void ( **sub_71C150(void *a1))()
{
  reinterpret_cast<Pickupable *>(a1)->Pickupable::~Pickupable();
  return reinterpret_cast<void (**)()>(reinterpret_cast<uintptr_t>(&off_204A768));
}
// ============================================================================
// Address:   0x71c220 (size: 143 bytes)
// Symbol:    sub_71C220
// Demangled: GameObjectInterface::~GameObjectInterface() [D1]
// ============================================================================
void ( **sub_71C220(int a1))()
{
  reinterpret_cast<GameObjectInterface *>(static_cast<uintptr_t>(a1))->GameObjectInterface::~GameObjectInterface();
  return reinterpret_cast<void (**)()>(reinterpret_cast<uintptr_t>(&off_204A768));
}
// ============================================================================
// Address:   0x71c370 (size: 143 bytes)
// Symbol:    sub_71C370
// Demangled: Transformation::~Transformation() [D1]
// ============================================================================
void ( **sub_71C370(void *a1))()
{
  reinterpret_cast<Transformation *>(a1)->Transformation::~Transformation();
  return reinterpret_cast<void (**)()>(reinterpret_cast<uintptr_t>(&off_204A768));
}
// ============================================================================
// Address:   0x71c4c0 (size: 143 bytes)
// Symbol:    sub_71C4C0
// Demangled: sub_71C4C0
// ============================================================================
void ( **sub_71C4C0(void *a1))()
{
  reinterpret_cast<ShopSpawnPoint *>(a1)->ShopSpawnPoint::~ShopSpawnPoint();
  return reinterpret_cast<void (**)()>(reinterpret_cast<uintptr_t>(&off_204A768));
}
// ============================================================================
// Address:   0x71c560 (size: 175 bytes)
// Symbol:    sub_71C560
// Demangled: RespawnPoint::~RespawnPoint() [D1]
// ============================================================================
void ( **sub_71C560(void *a1))()
{
  reinterpret_cast<RespawnPoint *>(a1)->RespawnPoint::~RespawnPoint();
  return reinterpret_cast<void (**)()>(reinterpret_cast<uintptr_t>(&off_204A768));
}
// ============================================================================
// Address:   0x71c620 (size: 175 bytes)
// Symbol:    sub_71C620
// Demangled: SpawnPoint::~SpawnPoint() [D1]
// ============================================================================
void ( **sub_71C620(void *a1))()
{
  reinterpret_cast<SpawnPoint *>(a1)->SpawnPoint::~SpawnPoint();
  return reinterpret_cast<void (**)()>(reinterpret_cast<uintptr_t>(&off_204A768));
}
// ============================================================================
// Address:   0x71c7b0 (size: 375 bytes)
// Symbol:    sub_71C7B0
// Demangled: SpawnZone::~SpawnZone() [D1]
// ============================================================================
void ( **sub_71C7B0(void *a1))()
{
  reinterpret_cast<SpawnZone *>(a1)->SpawnZone::~SpawnZone();
  return reinterpret_cast<void (**)()>(reinterpret_cast<uintptr_t>(&off_204A768));
}
// ============================================================================
// Address:   0x71ca10 (size: 175 bytes)
// Symbol:    sub_71CA10
// Demangled: ParkedSpawnPoint::~ParkedSpawnPoint() [D1]
// ============================================================================
void ( **sub_71CA10(void *a1))()
{
  reinterpret_cast<ParkedSpawnPoint *>(a1)->ParkedSpawnPoint::~ParkedSpawnPoint();
  return reinterpret_cast<void (**)()>(reinterpret_cast<uintptr_t>(&off_204A768));
}
// ============================================================================
// Address:   0x71cd30 (size: 216 bytes)
// Symbol:    sub_71CD30
// Demangled: sub_71CD30
// ============================================================================
void ( **sub_71CD30(void *a1))()
{
  reinterpret_cast<Collectible *>(a1)->Collectible::~Collectible();
  return reinterpret_cast<void (**)()>(reinterpret_cast<uintptr_t>(&off_204A768));
}
// ============================================================================
// Address:   0x71cff0 (size: 256 bytes)
// Symbol:    sub_71CFF0
// Demangled: ItemDrop::~ItemDrop() [D1]
// ============================================================================
void ( **sub_71CFF0(void *a1))()
{
  reinterpret_cast<ItemDrop *>(a1)->ItemDrop::~ItemDrop();
  return reinterpret_cast<void (**)()>(reinterpret_cast<uintptr_t>(&off_204A768));
}
// ============================================================================
// Address:   0x71fe50 (size: 162 bytes)
// Symbol:    sub_71FE50
// Demangled: sub_71FE50
// ============================================================================
int (**sub_71FE50(int a1))(int)
{
  reinterpret_cast<PickupableManager *>(static_cast<uintptr_t>(a1))->PickupableManager::~PickupableManager();
  return reinterpret_cast<int (**)(int)>(&off_2048CA0);
}
// ----------------------------------------------------------------------------
// Function: sub_7209E0  (binary VA: 0x7209e0)
// Original: sub_7209E0
// ----------------------------------------------------------------------------
int sub_7209E0(int a1, gameswf::ASArray::Self *a2, const char **a3, const char **a4)
{
  gameswf::Player::Self *v4;
  gameswf::ASObject::Self *v5;
  alignas(16) uint32_t v8[4];
  alignas(16) uint8_t v9[12];
  alignas(4) uint8_t v10[12];
  alignas(8) uint8_t v11[20];
  alignas(4) uint8_t v12[32];

  v4 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v5 = (gameswf::ASObject::Self *)sub_4EBBF0(0x28u, 1);
  gameswf::ASObject::ConstructLegacy(v5, v4);
  v10[0] = 0;
  v10[1] = 0;
  gameswf::ASValue::setString((gameswf::ASValue::Self *)v10, *a3);
  sub_776320((gameswf::String::Self *)v12, (gameswf::Self *)"name");
  sub_776540(v5, v12, v10);
  sub_59CE50((int)(uintptr_t)(v12));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v10);
  v9[0] = 0;
  v9[1] = 0;
  gameswf::ASValue::setString((gameswf::ASValue::Self *)v9, *a4);
  sub_776320((gameswf::String::Self *)v11, (gameswf::Self *)"value");
  sub_776540(v5, v11, v9);
  sub_59CE50((int)(uintptr_t)(v11));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v9);
  LOWORD(v8[0]) = 5;
  v8[1] = (uint32_t)(uintptr_t)(v5);
  if ( v5 != nullptr )
    gameswf::RefCounted::addRef(v5);
  gameswf::ASArray::push(a2, (const gameswf::ASValue::Self *)v8);
  return gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v8);
}

// ----------------------------------------------------------------------------
// Function: nullsub_205  (binary VA: 0x720b38)
// Original: nullsub_205
// ----------------------------------------------------------------------------
void nullsub_205()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_720B40  (binary VA: 0x720b40)
// Original: sub_720B40
// ----------------------------------------------------------------------------
int sub_720B40(gameswf::ASValue::Self **a1)
{
  int *v1;

  if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
  {
    sub_82DAB0(&dword_20D49A0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
    __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D49A8 == 0 )
    v1 = (int *)(&dword_20D49A0);
  return gameswf::ASValue::setBool(*a1, *((uint8_t *)v1 + 75));
}

// ----------------------------------------------------------------------------
// Function: sub_720BF0  (binary VA: 0x720bf0)
// Original: sub_720BF0
// ----------------------------------------------------------------------------
int sub_720BF0(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  unsigned int v7;
  unsigned int v8;
  uint8_t *v9;
  int v10;
  int v11;
  gameswf::Player::Self *v12;
  int i;
  gameswf::ASObject::Self *v14;
  const char *v15;
  int result;
  uint32_t *v17;
  int v18;
  gameswf::ASArray::Self *v19;
  int v20;
  int v21;
  unsigned int v22;
  union { int v23; gameswf::Player::Self *v24; };
  alignas(16) uint32_t v25[4];
  alignas(16) uint16_t v26[6];
  alignas(4) uint16_t v27[6];
  alignas(8) uint16_t v28[6];
  alignas(4) uint8_t v29[12];
  alignas(16) uint8_t v30[20];
  alignas(4) uint8_t v31[20];
  alignas(8) uint8_t v32[20];
  alignas(4) uint8_t v33[32];

  v20 = 0;
  v1 = dword_20D9A20;
  v23 = dword_20D9A20;
  v21 = dword_20D9A40;
  v2 = dword_20D9A40;
  if ( dword_20D9A40 != 0 )
  {
    v17 = (uint32_t *)sub_4EB830(8 * dword_20D9A40);
    v20 = (int)(uintptr_t)(v17);
    do
    {
      if ( v17 != nullptr )
      {
        *v17 = 0;
        v17[1] = -1;
      }
      v17 += 2;
      --v2;
    }
    while ( v2 != 0 );
    v1 = dword_20D9A20;
  }
  if ( v1 != 0 )
  {
    v3 = 0;
    uint8_t *tabA10 = dword_20D9A10;
    v5 = 0;
    do
    {
      while ( 1 )
      {
        if ( v3 != 22 )
        {
          v6 = v20 + 8 * *(uint32_t *)(tabA10 + 32 * v5 + 20);
          if ( *(uint32_t *)(v6 + 4) == -1 )
            break;
        }
        v5 = ++v3;
        if ( v3 == v1 )
          goto LABEL_8;
      }
      *(uint32_t *)(v6 + 4) = v3++;
      v5 = v3;
    }
    while ( v3 != v1 );
  }
LABEL_8:
  if ( dword_20D9980 != 0 )
  {
    v7 = 0;
    v8 = 0;
    v22 = dword_20D9980;
    do
    {
      v9 = dword_20D9970 + 164 * v7;
      v10 = *(uint32_t *)(v9 + 8);
      if ( v10 < v23 && v10 >= 0 && v10 != 22 && *(uint8_t *)(v9 + 66) != 0 )
      {
        v11 = *(uint32_t *)(dword_20D9A10 + 32 * v10 + 20);
        if ( v11 < v21 && v11 >= 0 )
        {
          ++*(uint32_t *)(v20 + 8 * v11);
          v22 = dword_20D9980;
        }
      }
      v7 = ++v8;
    }
    while ( v8 < v22 );
  }
  v12 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v19 = (gameswf::ASArray::Self *)sub_4EBBF0(0x4Cu, 1);
  gameswf::ASArray::Construct(v19, v12);
  if ( v21 > 0 )
  {
    for ( i = 0; i != v21; ++i )
    {
      v18 = *(uint32_t *)(v20 + 8 * i + 4);
      v24 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
      v14 = (gameswf::ASObject::Self *)sub_4EBBF0(0x28u, 1);
      gameswf::ASObject::ConstructLegacy(v14, v24);
      v26[0] = 2;
      *(double *)&v26[2] = (double)i;
      sub_776320((gameswf::String::Self *)v30, (gameswf::Self *)"type");
      sub_776540(v14, v30, v26);
      sub_59CE50((int)(uintptr_t)(v30));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v26);
      v27[0] = 2;
      *(double *)&v27[2] = (double)*(int *)(dword_20D9A10 + 32 * v18 + 16);
      sub_776320((gameswf::String::Self *)v31, (gameswf::Self *)"iconType");
      sub_776540(v14, v31, v27);
      sub_59CE50((int)(uintptr_t)(v31));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v27);
      *(double *)&v28[2] = (double)*(int *)(v20 + 8 * i);
      v28[0] = 2;
      sub_776320((gameswf::String::Self *)v32, (gameswf::Self *)"qty");
      sub_776540(v14, v32, v28);
      sub_59CE50((int)(uintptr_t)(v32));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v28);
      v15 = sub_AC5E50(*(uint32_t **)(dword_20DDDC0 + 864), *(uint32_t *)(dword_20D9A10 + 32 * v18 + 8));
      v29[0] = 0;
      v29[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v29, v15);
      sub_776320((gameswf::String::Self *)v33, (gameswf::Self *)"localizedType");
      sub_776540(v14, v33, v29);
      sub_59CE50((int)(uintptr_t)(v33));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v29);
      LOWORD(v25[0]) = 5;
      v25[1] = (uint32_t)(uintptr_t)(v14);
      if ( v14 != nullptr )
        gameswf::RefCounted::addRef(v14);
      gameswf::ASArray::push(v19, (const gameswf::ASValue::Self *)v25);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v25);
    }
  }
  gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v19);
  result = v20;
  if ( v20 != 0 )
    return sub_4EB870(v20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_721040  (binary VA: 0x721040)
// Original: sub_721040
// ----------------------------------------------------------------------------
int sub_721040(int a1)
{
  char *v1;
  uint32_t *v2;

  v1 = (char *)gameswf::ASValue::toCStr((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  if ( byte_20D3530 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3530) != 0 )
  {
    sub_ACCC60(&unk_20D3540);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3530);
    __cxa_atexit((void (*)(void *))sub_ACDC20, &unk_20D3540, &unk_20D1280);
  }
  v2 = nullptr;
  if ( byte_20D3544 == 0 )
    v2 = (uint32_t *)(&unk_20D3540);
  return sub_BA2C60(v2[316], v1);
}

// ----------------------------------------------------------------------------
// Function: sub_721110  (binary VA: 0x721110)
// Original: sub_721110
// ----------------------------------------------------------------------------
uint32_t * sub_721110(int a1)
{
  gameswf::Player::Self *v1;
  gameswf::ASArray::Self *v2;
  unsigned int v3;
  unsigned int v4;
  unsigned int v5;
  uint8_t *v6;
  int v7;
  uint32_t *i;
  double v9; // xmm0_8
  uint32_t *result;
  uint32_t *v11;
  int v12;
  int v13;
  uint32_t v14[2];
  double _g4_dtmp;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av15;

  v1 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v2 = (gameswf::ASArray::Self *)sub_4EBBF0(0x4Cu, 1);
  gameswf::ASArray::Construct(v2, v1);
  v14[0] = (uint32_t)(uintptr_t)(v14);
  v14[1] = (uint32_t)(uintptr_t)(v14);
  v13 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v3 = dword_20D9980;
  if ( dword_20D9980 != 0 )
  {
    v4 = 0;
    v5 = 0;
    do
    {
      v6 = dword_20D9970 + 164 * v5;
      if ( *(uint8_t *)(v6 + 66) != 0 )
      {
        v7 = *(uint32_t *)(v6 + 8);
        if ( v7 >= 0 && v7 < (unsigned int)dword_20D9A20 && v7 != 22 && *(uint32_t *)(dword_20D9A10 + 32 * v7 + 20) == v13 )
        {
          v12 = sub_4EB830(0xCu);
          if ( v12 != -8 )
            *(uint32_t *)(v12 + 8) = v4;
          sub_1901920(v12, v14);
          v3 = dword_20D9980;
        }
      }
      v5 = ++v4;
    }
    while ( v4 < v3 );
  }
  sub_716FC0(v14, (uint8_t (*)(uint32_t *, uint32_t *))sub_73D7B0);
  for ( i = (uint32_t *)v14[0]; i != v14; i = (uint32_t *)*i )
  {
    v9 = (double)(int)i[2];
    av15.tag[0] = 2;
    _g4_dtmp = (v9); std::memcpy(av15.payload, &_g4_dtmp, 8);
    av15.tag[1] = 0;
    gameswf::ASArray::push(v2, (const gameswf::ASValue::Self *)av15.tag);
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av15.tag);
  }
  gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v2);
  result = (uint32_t *)v14[0];
  if ( (uint32_t *)v14[0] != v14 )
  {
    while ( 1 )
    {
      v11 = (uint32_t *)*result;
      result = (uint32_t *)sub_4EB870((int)(uintptr_t)(result));
      if ( v11 == v14 )
        break;
      result = v11;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7212A0  (binary VA: 0x7212a0)
// Original: sub_7212A0
// ----------------------------------------------------------------------------
int sub_7212A0(int a1)
{
  int v1;
  bool v2;

  v1 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v2 = false;
  if ( v1 >= 0 && v1 < (unsigned int)dword_20D9980 )
    v2 = *(uint32_t *)(dword_20D9970 + 164 * v1 + 8) == 23;
  return gameswf::ASValue::setBool(*(gameswf::ASValue::Self **)a1, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_721310  (binary VA: 0x721310)
// Original: sub_721310
// ----------------------------------------------------------------------------
int sub_721310(int a1)
{
  int v1;
  gameswf::Player::Self *v2;
  int v3;
  unsigned int v4;
  unsigned int v5;
  unsigned int v6;
  int v7;
  int v8;
  gameswf::ASObject::Self *v10;
  union {
    alignas(16) uint8_t _g4_raw[16];
    struct { uint8_t _p[4]; uint8_t _m[4]; } _s0;
    struct { uint8_t _p[8]; double _m; } _s1;
  } _g4_u0;
  uint8_t (&v11)[4] = _g4_u0._s0._m;
  double &v12 = _g4_u0._s1._m;

  v1 = a1;
  v2 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v10 = (gameswf::ASObject::Self *)sub_4EBBF0(0x4Cu, 1);
  gameswf::ASArray::Construct(v10, v2);
  v3 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(v1 + 12) + 12 * *(uint32_t *)(v1 + 20)));
  v4 = dword_20D9980;
  if ( dword_20D9980 != 0 )
  {
    v5 = 0;
    v6 = 0;
    v7 = v3;
    do
    {
      while ( 1 )
      {
        v8 = *(uint32_t *)(dword_20D9970 + 164 * v5 + 156);
        if ( v8 != -1 && v7 == v8 )
          break;
        v5 = ++v6;
        if ( v6 >= v4 )
          goto LABEL_7;
      }
      v11[0] = 2;
      v11[1] = 0;
      v12 = (double)(int)v6++;
      gameswf::ASArray::push(v10, (const gameswf::ASValue::Self *)v11);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v11);
      v5 = v6;
      v4 = dword_20D9980;
    }
    while ( v6 < dword_20D9980 );
LABEL_7:
    v1 = a1;
  }
  return (int)(uintptr_t)(gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)v1, v10));
}

// ----------------------------------------------------------------------------
// Function: sub_721420  (binary VA: 0x721420)
// Original: sub_721420
// ----------------------------------------------------------------------------
int sub_721420(int a1)
{
  gameswf::Player::Self *v1;
  int *v2;
  int *v3;
  int v4;
  const char *v5;
  int v6;
  const char *v7;
  int *v8;
  int v9;
  gameswf::ASObject::Self *v10;
  int v11;
  bool v12;
  int v13;
  int v15;
  char *v16;
  int v17;
  int *v18;
  float v19; // xmm0_4
  char *v20;
  int v21;
  uint32_t *v22;
  float v23;
  union { int v24; int v25; };
  gameswf::Player::Self *v26;
  int v27;
  int v28;
  gameswf::ASArray::Self *v29;
  uint32_t *v30;
  unsigned int v31;
  union { int v32; int v33; float v34; };
  int v35;
  const char *v36;
  alignas(16) uint32_t v37[4];
  alignas(16) uint16_t v38[6];
  alignas(4) uint16_t v39[6];
  alignas(8) uint16_t v40[6];
  alignas(4) uint16_t v41[6];
  alignas(16) uint8_t v42[12];
  alignas(4) uint16_t v43[6];
  alignas(8) uint16_t v44[6];
  alignas(4) uint16_t v45[6];
  alignas(16) uint16_t v46[6];
  alignas(4) uint8_t v47[12];
  alignas(8) uint16_t v48[6];
  alignas(4) uint16_t v49[6];
  alignas(16) uint8_t v50[20];
  alignas(4) uint8_t v51[20];
  alignas(8) uint8_t v52[20];
  alignas(4) uint8_t v53[20];
  alignas(16) uint8_t v54[20];
  alignas(4) uint8_t v55[20];
  alignas(8) uint8_t v56[20];
  alignas(4) uint8_t v57[20];
  alignas(16) uint8_t v58[20];
  alignas(4) uint8_t v59[20];
  alignas(8) uint8_t v60[20];
  alignas(4) uint8_t v61[32];

  v1 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v29 = (gameswf::ASArray::Self *)sub_4EBBF0(0x4Cu, 1);
  gameswf::ASArray::Construct(v29, v1);
  v30 = (uint32_t *)sub_8FA210();
  if ( dword_20D9760 != 0 )
  {
    v31 = 0;
    v35 = 0;
    while ( 1 )
    {
      if ( byte_20D6120 == 0
        && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6120) != 0 )
      {
        sub_7BE4E0(&dword_20D6140);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6120);
        __cxa_atexit((void (*)(void *))sub_780640, &dword_20D6140, &unk_20D1280);
      }
      v8 = nullptr;
      if ( byte_20D6144 == 0 )
        v8 = (int *)(&dword_20D6140);
      v9 = sub_786100(v8, v35);
      if ( v9 == 0 )
        goto LABEL_21;
      v26 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
      v10 = (gameswf::ASObject::Self *)sub_4EBBF0(0x28u, 1);
      gameswf::ASObject::ConstructLegacy(v10, v26);
      v11 = *(uint32_t *)(v9 + 16);
      *(double *)&v38[2] = (double)v35;
      v33 = v11;
      v38[0] = 2;
      sub_776320((gameswf::String::Self *)v50, (gameswf::Self *)"id");
      sub_776540(v10, v50, v38);
      sub_59CE50((int)(uintptr_t)(v50));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v38);
      v12 = (uint8_t)sub_7865F0(v9) != 0;
      *(double *)&v39[2] = (double)v12;
      v39[0] = 2;
      sub_776320((gameswf::String::Self *)v51, (gameswf::Self *)"state");
      sub_776540(v10, v51, v39);
      sub_59CE50((int)(uintptr_t)(v51));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v39);
      if ( byte_20D12E0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D12E0) != 0 )
      {
        sub_A3F880(&dword_20D1300);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D12E0);
        __cxa_atexit((void (*)(void *))sub_A731A0, &dword_20D1300, &unk_20D1280);
      }
      v2 = nullptr;
      if ( byte_20D1304 == 0 )
        v2 = (int *)(&dword_20D1300);
      v23 = sub_A40140(v2, v33);
      v40[0] = 2;
      *(double *)&v40[2] = fminf(v23, 1.0);
      sub_776320((gameswf::String::Self *)v52, (gameswf::Self *)"progress");
      sub_776540(v10, v52, v40);
      sub_59CE50((int)(uintptr_t)(v52));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v40);
      if ( byte_20D12E0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D12E0) != 0 )
      {
        sub_A3F880(&dword_20D1300);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D12E0);
        __cxa_atexit((void (*)(void *))sub_A731A0, &dword_20D1300, &unk_20D1280);
      }
      v3 = nullptr;
      if ( byte_20D1304 == 0 )
        v3 = (int *)(&dword_20D1300);
      v4 = 1000 * sub_A40090(v3, v33);
      if ( v4 >= 0 )
      {
        *(double *)&v41[2] = (double)v4;
        v41[0] = 2;
        sub_776320((gameswf::String::Self *)v53, (gameswf::Self *)"collectTimeRemaining");
        sub_776540(v10, v53, v41);
        sub_59CE50((int)(uintptr_t)(v53));
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v41);
      }
      v5 = (const char *)sub_786670(v9);
      v42[0] = 0;
      v42[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v42, v5);
      sub_776320((gameswf::String::Self *)v54, (gameswf::Self *)"title");
      sub_776540(v10, v54, v42);
      sub_59CE50((int)(uintptr_t)(v54));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v42);
      if ( *(uint8_t *)(dword_20D9B50 + 5) == 0 )
      {
        *(double *)&v48[2] = (double)(int)sub_7864A0(v9);
        v48[0] = 2;
        sub_776320((gameswf::String::Self *)v60, (gameswf::Self *)"stashLimit");
        sub_776540(v10, v60, v48);
        sub_59CE50((int)(uintptr_t)(v60));
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v48);
        goto LABEL_16;
      }
      v32 = sub_786590(v9);
      *(double *)&v43[2] = (double)*(int *)(v32 + 8);
      v43[0] = 2;
      sub_776320((gameswf::String::Self *)v55, (gameswf::Self *)"upgradePrice");
      sub_776540(v10, v55, v43);
      sub_59CE50((int)(uintptr_t)(v55));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v43);
      *(double *)&v44[2] = (double)(int)sub_7867A0(v9, 0);
      v44[0] = 2;
      sub_776320((gameswf::String::Self *)v56, (gameswf::Self *)"stashLimit");
      sub_776540(v10, v56, v44);
      sub_59CE50((int)(uintptr_t)(v56));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v44);
      *(double *)&v45[2] = (double)((int32_t)(sub_786580(v9) + 1));
      v45[0] = 2;
      sub_776320((gameswf::String::Self *)v57, (gameswf::Self *)"level");
      sub_776540(v10, v57, v45);
      sub_59CE50((int)(uintptr_t)(v57));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v45);
      *(uint64_t *)&v46[2] = 0x4014000000000000LL;
      v46[0] = 2;
      sub_776320((gameswf::String::Self *)v58, (gameswf::Self *)"maxLevel");
      sub_776540(v10, v58, v46);
      sub_59CE50((int)(uintptr_t)(v58));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v46);
      if ( (uint8_t)sub_7865F0(v9) != 0 )
        break;
LABEL_16:
      if ( v31 < ((int32_t)(v30[1] - *v30)) >> 2 )
      {
        v13 = *(uint32_t *)(*v30 + 4 * v31);
        v49[0] = 2;
        *(double *)&v49[2] = (double)v13;
        sub_776320((gameswf::String::Self *)v61, (gameswf::Self *)"prizeID");
        sub_776540(v10, v61, v49);
        sub_59CE50((int)(uintptr_t)(v61));
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v49);
      }
      LOWORD(v37[0]) = 5;
      v37[1] = (uint32_t)(uintptr_t)(v10);
      if ( v10 != nullptr )
        gameswf::RefCounted::addRef(v10);
      gameswf::ASArray::push(v29, (const gameswf::ASValue::Self *)v37);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v37);
LABEL_21:
      v31 = ++v35;
      if ( v35 >= (unsigned int)dword_20D9760 )
        return (int)(uintptr_t)(gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v29));
    }
    v6 = *(uint32_t *)(v32 + 12);
    v22 = *(uint32_t **)(dword_20DDDC0 + 864);
    v7 = (const char *)&dword_213B814;
    v36 = (const char *)&dword_213B814;
    if ( v6 != 0 )
    {
      if ( v6 != 1 )
      {
LABEL_15:
        v47[0] = 0;
        v47[1] = 0;
        gameswf::ASValue::setString((gameswf::ASValue::Self *)v47, v7);
        sub_776320((gameswf::String::Self *)v59, (gameswf::Self *)"upgradeDescription");
        sub_776540(v10, v59, v47);
        sub_59CE50((int)(uintptr_t)(v59));
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v47);
        g4_std::string::Destroy(&v36);
        goto LABEL_16;
      }
      v17 = *(uint32_t *)(v9 + 16);
      if ( byte_20D12E0 == 0 )
      {
        v25 = *(uint32_t *)(v9 + 16);
        v21 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D12E0);
        v17 = v25;
        if ( v21 != 0 )
        {
          sub_A3F880(&dword_20D1300);
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D12E0);
          __cxa_atexit((void (*)(void *))sub_A731A0, &dword_20D1300, &unk_20D1280);
          v17 = v25;
        }
      }
      v18 = nullptr;
      if ( byte_20D1304 == 0 )
        v18 = (int *)(&dword_20D1300);
      v34 = sub_A40140(v18, v17);
      v24 = sub_7867A0(v9, 0);
      v28 = sub_786860(v9, 1);
      v27 = sub_7867A0(v9, 0);
      v19 = (float)((float)(v27 - (int)(float)((float)v24 * v34)) / (float)(int)sub_7864A0(v9)) * (float)v28;
      v15 = (int)v19 / 60;
      if ( v15 > 59 )
      {
        v20 = (char *)sub_AC5E50(v22, 12843);
        sub_AF1D00_var(v22, (int)(uintptr_t)(&v36), v20, (int)v19 / 3600, ((int)v19 % 3600) / 60);
        v7 = v36;
        goto LABEL_15;
      }
      v16 = (char *)sub_AC5E50(v22, 12842);
    }
    else
    {
      v15 = sub_7867A0(v9, 1);
      v16 = (char *)sub_AC5E50(v22, 12844);
    }
    sub_AF1D00(v22, (int)(uintptr_t)(&v36), v16, v15);
    v7 = v36;
    goto LABEL_15;
  }
  return (int)(uintptr_t)(gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v29));
}

// ----------------------------------------------------------------------------
// Function: sub_721F50  (binary VA: 0x721f50)
// Original: sub_721F50
// ----------------------------------------------------------------------------
int sub_721F50(int a1)
{
  int v1;
  gameswf::ASObject::Self *v2;
  int *v3;
  int v4;
  int v5;
  int *v6;
  const char *v7;
  const char *v8;
  double v9; // xmm0_8
  const char *v10;
  const char *v11;
  const char *v12;
  const char *v13;
  gameswf::Player::Self *v15;
  g4_cxa_guard_t *v16;
  g4_cxa_guard_t *v17;
  char v18;
  char v19;
  const char *v20;
  alignas(4) uint8_t v25[12];
  alignas(4) uint8_t v26[12];
  alignas(4) uint8_t v29[12];
  alignas(4) uint8_t v30[12];
  alignas(4) uint8_t v31[12];
  alignas(4) uint8_t v38[12];
  alignas(4) uint8_t v39[20];
  alignas(4) uint8_t v40[20];
  alignas(4) uint8_t v41[20];
  alignas(4) uint8_t v42[20];
  alignas(4) uint8_t v43[20];
  alignas(4) uint8_t v44[20];
  alignas(4) uint8_t v45[20];
  alignas(4) uint8_t v46[20];
  alignas(4) uint8_t v47[20];
  alignas(4) uint8_t v48[20];
  alignas(4) uint8_t v49[20];
  alignas(4) uint8_t v50[48];
  double _g4_dtmp;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av_v21;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av_v23;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av_v27;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av_v32;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av_v34;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av_v36;

  v1 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v18 = gameswf::ASValue::toBool((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 3)));
  v15 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v2 = (gameswf::ASObject::Self *)sub_4EBBF0(0x28u, 1);
  gameswf::ASObject::ConstructLegacy(v2, v15);
  if ( byte_20D6120 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6120) != 0 )
  {
    sub_7BE4E0(&dword_20D6140);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6120);
    __cxa_atexit((void (*)(void *))sub_780640, &dword_20D6140, &unk_20D1280);
  }
  v3 = nullptr;
  if ( byte_20D6144 == 0 )
    v3 = (int *)(&dword_20D6140);
  v4 = sub_786240(v3, v1);
  v5 = v4;
  if ( v4 != 0 )
  {
    v16 = (g4_cxa_guard_t *)sub_786CE0(v4);
    _g4_dtmp = ((double)(int)(uintptr_t)(v16)); std::memcpy(av_v21.payload, &_g4_dtmp, 8);
    av_v21.tag[0] = 2;
    av_v21.tag[1] = 0;
    sub_776320((gameswf::String::Self *)v39, (gameswf::Self *)"districtID");
    sub_776540(v2, v39, av_v21.tag);
    sub_59CE50((int)(uintptr_t)(v39));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av_v21.tag);
    _g4_dtmp = ((double)((uint8_t)sub_786C60(v5) != 0)); std::memcpy(av_v23.payload, &_g4_dtmp, 8);
    av_v23.tag[0] = 2;
    av_v23.tag[1] = 0;
    sub_776320((gameswf::String::Self *)v40, (gameswf::Self *)"state");
    sub_776540(v2, v40, av_v23.tag);
    sub_59CE50((int)(uintptr_t)(v40));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av_v23.tag);
    if ( v18 == 0 )
    {
      if ( byte_20D6120 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6120) != 0 )
      {
        sub_7BE4E0(&dword_20D6140);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6120);
        __cxa_atexit((void (*)(void *))sub_780640, &dword_20D6140, &unk_20D1280);
      }
      v6 = nullptr;
      if ( byte_20D6144 == 0 )
        v6 = (int *)(&dword_20D6140);
      v17 = (g4_cxa_guard_t *)sub_786100(v6, v16);
      v7 = (const char *)&unk_1B15112;
      if ( v17 != nullptr )
        v7 = (const char *)sub_786670(v17);
      v25[0] = 0;
      v25[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v25, v7);
      sub_776320((gameswf::String::Self *)v41, (gameswf::Self *)"districtName");
      sub_776540(v2, v41, v25);
      sub_59CE50((int)(uintptr_t)(v41));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v25);
      v19 = 0;
      v8 = (const char *)&unk_1B15112;
      if ( v17 != nullptr )
      {
        sub_786AA0((uint32_t *)(uintptr_t)(&v20), (int)(uintptr_t)(v17));
        v8 = v20;
        v19 = 1;
      }
      v26[0] = 0;
      v26[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v26, v8);
      sub_776320((gameswf::String::Self *)v42, (gameswf::Self *)"numberOwnedText");
      sub_776540(v2, v42, v26);
      sub_59CE50((int)(uintptr_t)(v42));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v26);
      if ( v19 != 0 )
        g4_std::string::Destroy(&v20);
      v9 = 0.0;
      if ( v17 != nullptr )
        v9 = (double)(int)sub_786860(v17, 0);
      _g4_dtmp = (v9); std::memcpy(av_v27.payload, &_g4_dtmp, 8);
      av_v27.tag[0] = 2;
      av_v27.tag[1] = 0;
      sub_776320((gameswf::String::Self *)v43, (gameswf::Self *)"period");
      sub_776540(v2, v43, av_v27.tag);
      sub_59CE50((int)(uintptr_t)(v43));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av_v27.tag);
      v10 = (const char *)sub_786D10(v5);
      v29[0] = 0;
      v29[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v29, v10);
      sub_776320((gameswf::String::Self *)v44, (gameswf::Self *)"title");
      sub_776540(v2, v44, v29);
      sub_59CE50((int)(uintptr_t)(v44));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v29);
      v11 = (const char *)sub_786D60(v5);
      v30[0] = 0;
      v30[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v30, v11);
      sub_776320((gameswf::String::Self *)v45, (gameswf::Self *)"description");
      sub_776540(v2, v45, v30);
      sub_59CE50((int)(uintptr_t)(v45));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v30);
      v12 = (const char *)sub_786DB0(v5);
      v31[0] = 0;
      v31[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v31, v12);
      sub_776320((gameswf::String::Self *)v46, (gameswf::Self *)"longDescription");
      sub_776540(v2, v46, v31);
      sub_59CE50((int)(uintptr_t)(v46));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v31);
      _g4_dtmp = ((double)(int)sub_7E20B0(v5)); std::memcpy(av_v32.payload, &_g4_dtmp, 8);
      av_v32.tag[0] = 2;
      av_v32.tag[1] = 0;
      sub_776320((gameswf::String::Self *)v47, (gameswf::Self *)"price");
      sub_776540(v2, v47, av_v32.tag);
      sub_59CE50((int)(uintptr_t)(v47));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av_v32.tag);
      _g4_dtmp = ((double)(int)sub_786C70(v5)); std::memcpy(av_v34.payload, &_g4_dtmp, 8);
      av_v34.tag[0] = 2;
      av_v34.tag[1] = 0;
      sub_776320((gameswf::String::Self *)v48, (gameswf::Self *)"size");
      sub_776540(v2, v48, av_v34.tag);
      sub_59CE50((int)(uintptr_t)(v48));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av_v34.tag);
      _g4_dtmp = ((double)(int)sub_786C90(v5)); std::memcpy(av_v36.payload, &_g4_dtmp, 8);
      av_v36.tag[0] = 2;
      av_v36.tag[1] = 0;
      sub_776320((gameswf::String::Self *)v49, (gameswf::Self *)"income");
      sub_776540(v2, v49, av_v36.tag);
      sub_59CE50((int)(uintptr_t)(v49));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av_v36.tag);
      v13 = (const char *)sub_786E00(v5);
      v38[0] = 0;
      v38[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v38, v13);
      sub_776320((gameswf::String::Self *)v50, (gameswf::Self *)"photo");
      sub_776540(v2, v50, v38);
      sub_59CE50((int)(uintptr_t)(v50));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v38);
    }
  }
  return (int)(uintptr_t)(gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v2));
}

// ----------------------------------------------------------------------------
// Function: sub_722730  (binary VA: 0x722730)
// Original: sub_722730
// ----------------------------------------------------------------------------
int sub_722730(int a1)
{
  int result;
  int v2;
  int v3; // kr00_4
  int *v4;
  int v5;
  int *v6;
  int v7;
  int *v8;

  result = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v2 = result;
  if ( result >= 0 )
  {
    if ( byte_20D6120 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6120) != 0 )
    {
      sub_7BE4E0(&dword_20D6140);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6120);
      __cxa_atexit((void (*)(void *))sub_780640, &dword_20D6140, &unk_20D1280);
    }
    result = 0;
    if ( byte_20D6144 == 0 )
      result = (int)(uintptr_t)(&dword_20D6140);
    if ( v2 < (int32_t)*(uint32_t *)(result + 36) )
    {
      v3 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 3)));
      result = 274877907 * v3;
      if ( v3 / 1000 > 0 )
      {
        if ( byte_20D6120 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6120) != 0 )
        {
          sub_7BE4E0(&dword_20D6140);
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6120);
          __cxa_atexit((void (*)(void *))sub_780640, &dword_20D6140, &unk_20D1280);
        }
        v4 = nullptr;
        if ( byte_20D6144 == 0 )
          v4 = (int *)(&dword_20D6140);
        result = sub_786100(v4, v2);
        if ( result != 0 )
        {
          v5 = *(uint32_t *)(result + 16);
          if ( byte_20D12E0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D12E0) != 0 )
          {
            sub_A3F880(&dword_20D1300);
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D12E0);
            __cxa_atexit((void (*)(void *))sub_A731A0, &dword_20D1300, &unk_20D1280);
          }
          v6 = nullptr;
          if ( byte_20D1304 == 0 )
            v6 = (int *)(&dword_20D1300);
          v7 = sub_A404D0(v6) + v3 / 1000;
          if ( byte_20D12E0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D12E0) != 0 )
          {
            sub_A3F880(&dword_20D1300);
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D12E0);
            __cxa_atexit((void (*)(void *))sub_A731A0, &dword_20D1300, &unk_20D1280);
          }
          v8 = nullptr;
          if ( byte_20D1304 == 0 )
            v8 = (int *)(&dword_20D1300);
          return ((sub_A406B0(v8, v5, v7)), (int)0);
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7229C0  (binary VA: 0x7229c0)
// Original: sub_7229C0
// ----------------------------------------------------------------------------
int * sub_7229C0(int a1)
{
  int *result;
  unsigned int v2;
  int v3;
  gameswf::ASObject::Self *v4;
  const char *v5;
  const char *v6;
  const char *v7;
  const char *v8;
  gameswf::Player::Self *v9;
  uint32_t *v10;
  alignas(16) uint8_t v11[12];
  alignas(4) uint8_t v12[12];
  alignas(8) uint8_t v13[12];
  alignas(4) uint8_t v14[12];
  alignas(16) uint8_t v15[12];
  alignas(4) uint8_t v16[20];
  alignas(16) uint8_t v17[20];
  alignas(4) uint8_t v18[20];
  alignas(8) uint8_t v19[20];
  alignas(4) uint8_t v20[48];

  result = (int *)gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v2 = (unsigned int)(uintptr_t)(result);
  if ( (int)(uintptr_t)(result) >= 0 )
  {
    result = (int *)(&dword_20D93A0);
    if ( v2 < dword_20D93A0 )
    {
      v3 = 96 * v2;
      gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 3)));
      v10 = *(uint32_t **)(dword_20DDDC0 + 864);
      v9 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
      v4 = (gameswf::ASObject::Self *)sub_4EBBF0(0x28u, 1);
      gameswf::ASObject::ConstructLegacy(v4, v9);
      v5 = sub_AC5E50(v10, *(uint32_t *)(dword_20D9390 + v3 + 68));
      v11[0] = 0;
      v11[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v11, v5);
      sub_776320((gameswf::String::Self *)v16, (gameswf::Self *)"title");
      sub_776540(v4, v16, v11);
      sub_59CE50((int)(uintptr_t)(v16));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v11);
      v6 = sub_AC5E50(v10, *(uint32_t *)(dword_20D9390 + v3 + 72));
      v12[0] = 0;
      v12[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v12, v6);
      sub_776320((gameswf::String::Self *)v17, (gameswf::Self *)"localizedType");
      sub_776540(v4, v17, v12);
      sub_59CE50((int)(uintptr_t)(v17));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v12);
      v7 = sub_AC5E50(v10, *(uint32_t *)(dword_20D9390 + v3 + 76));
      v13[0] = 0;
      v13[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v13, v7);
      sub_776320((gameswf::String::Self *)v18, (gameswf::Self *)"description");
      sub_776540(v4, v18, v13);
      sub_59CE50((int)(uintptr_t)(v18));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v13);
      v8 = sub_AC5E50(v10, *(uint32_t *)(dword_20D9390 + v3 + 80));
      v14[0] = 0;
      v14[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v14, v8);
      sub_776320((gameswf::String::Self *)v19, (gameswf::Self *)"longDescription");
      sub_776540(v4, v19, v14);
      sub_59CE50((int)(uintptr_t)(v19));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v14);
      v15[0] = 0;
      v15[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v15, *(const char **)(dword_20D9390 + v3 + 84));
      sub_776320((gameswf::String::Self *)v20, (gameswf::Self *)"photo");
      sub_776540(v4, v20, v15);
      sub_59CE50((int)(uintptr_t)(v20));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v15);
      return (int *)gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v4);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_722D00  (binary VA: 0x722d00)
// Original: sub_722D00
// ----------------------------------------------------------------------------
int * sub_722D00(int a1)
{
  return (int *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_722d00)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_723050  (binary VA: 0x723050)
// Original: sub_723050
// ----------------------------------------------------------------------------
int sub_723050(int a1, gameswf::ASArray::Self *a2, float *a3)
{
  gameswf::ASArray::Self *v3;
  int v4;
  float v5;
  gameswf::ASPoint::Self *v6;
  gameswf::Player::Self *v7;
  gameswf::RefCounted::Self *v8;
  union { gameswf::Player::Self *v10; float v11; };
  union { gameswf::Player::Self *v12; gameswf::RefCounted::Self *v13; gameswf::RefCounted::Self *v14; };
  alignas(16) uint32_t v15[4];
  alignas(16) uint32_t v16[5];
  uint32_t v17[6];

  v10 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v3 = (gameswf::ASArray::Self *)sub_4EBBF0(0x4Cu, 1);
  gameswf::ASArray::Construct(v3, v10);
  v4 = sub_718550(*(uint32_t *)(a1 + 12));
  v5 = *a3;
  v11 = a3[1];
  v12 = (gameswf::Player::Self *)v4;
  v6 = (gameswf::ASPoint::Self *)sub_4EBBF0(0x30u, 1);
  v7 = v12;
  v13 = (gameswf::RefCounted::Self *)(v6);
  gameswf::ASPoint::Construct(v6, v7, v5, v11);
  v8 = v13;
  LOWORD(v17[0]) = 5;
  v17[1] = (uint32_t)(uintptr_t)(v13);
  if ( v13 != nullptr )
  {
    gameswf::RefCounted::addRef(v13);
    v8 = v13;
  }
  v14 = v8;
  gameswf::ASArray::push(v3, (const gameswf::ASValue::Self *)v17);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v17);
  LOWORD(v15[0]) = 5;
  v15[1] = (uint32_t)(uintptr_t)(v14);
  if ( v14 != nullptr )
    gameswf::RefCounted::addRef(v14);
  gameswf::ASArray::push(v3, (const gameswf::ASValue::Self *)v15);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v15);
  LOWORD(v16[0]) = 5;
  v16[1] = (uint32_t)(uintptr_t)(v3);
  if ( v3 != nullptr )
    gameswf::RefCounted::addRef(v3);
  gameswf::ASArray::push(a2, (const gameswf::ASValue::Self *)v16);
  return gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v16);
}

// ----------------------------------------------------------------------------
// Function: sub_7231A0  (binary VA: 0x7231a0)
// Original: sub_7231A0
// ----------------------------------------------------------------------------
int sub_7231A0(int a1, int a2, int a3)
{
  char s[44];

  if ( a1 == 2 )
    sprintf(s, "%02i:%02i:00", a2 / 60, a2 % 60);
  else
    sprintf(s, "%i", a2);
  return g4_std_compat::string_assign(a3, s, strlen(s));
}

// ----------------------------------------------------------------------------
// Function: sub_723270  (binary VA: 0x723270)
// Original: sub_723270
// ----------------------------------------------------------------------------
void sub_723270(int a1)
{
  gameswf::Player::Self *v1;
  char *v2;
  int v3;
  char *v4;
  gameswf::ASObject::Self *v5;
  size_t v6;
  char *v7;
  char *v8;
  char *v9;
  const char *v10;
  union { gameswf::Player::Self *v11; gameswf::Player::Self *v12; };
  int v13;
  gameswf::ASObject::Self *v14;
  int v15;
  char *v16;
  char *v17;
  const char *v18[4];
  uint32_t v19[3];
  alignas(16) char *v20;
  alignas(4) char v21[4];
  alignas(8) char *s;
  int v23;
  alignas(16) char v24[4];
  union {
    alignas(4) uint8_t _g4_raw[12];
    void *_m0;
    struct { uint8_t _p[4]; char *_m; } _s1;
  } _g4_u0;
  void *&v25 = _g4_u0._m0;
  char *&v26 = _g4_u0._s1._m;
  union {
    alignas(4) uint8_t _g4_raw[12];
    uint8_t _m0[4];
    struct { uint8_t _p[4]; gameswf::ASObject::Self *_m; } _s1;
  } _g4_u1;
  uint8_t (&v27)[4] = _g4_u1._m0;
  gameswf::ASObject::Self *&v28 = _g4_u1._s1._m;
  union {
    alignas(16) uint8_t _g4_raw[16];
    struct { uint8_t _p[4]; uint8_t _m[4]; } _s0;
    struct { uint8_t _p[8]; double _m; } _s1;
  } _g4_u2;
  uint8_t (&v29)[4] = _g4_u2._s0._m;
  double &v30 = _g4_u2._s1._m;
  alignas(16) uint8_t v31[12];
  alignas(4) uint8_t v32[12];
  union {
    alignas(8) uint8_t _g4_raw[12];
    uint8_t _m0[4];
    struct { uint8_t _p[4]; uint8_t _m[8]; } _s1;
  } _g4_u3;
  uint8_t (&v33)[4] = _g4_u3._m0;
  typedef double _g4_ua_v34 __attribute__((aligned(1))); _g4_ua_v34 &v34 = *reinterpret_cast<_g4_ua_v34 *>(_g4_u3._s1._m);
  alignas(4) uint8_t v35[12];
  alignas(16) uint8_t v36[12];
  alignas(4) uint8_t v37[12];
  union {
    alignas(8) uint8_t _g4_raw[12];
    uint8_t _m0[4];
    struct { uint8_t _p[4]; uint8_t _m[8]; } _s1;
  } _g4_u4;
  uint8_t (&v38)[4] = _g4_u4._m0;
  typedef double _g4_ua_v39 __attribute__((aligned(1))); _g4_ua_v39 &v39 = *reinterpret_cast<_g4_ua_v39 *>(_g4_u4._s1._m);
  alignas(4) uint8_t v40[12];
  alignas(16) uint8_t v41[12];
  alignas(4) uint8_t v42[12];
  alignas(8) uint8_t v43[20];
  alignas(4) uint8_t v44[20];
  alignas(16) uint8_t v45[20];
  alignas(4) uint8_t v46[20];
  alignas(8) uint8_t v47[20];
  alignas(4) uint8_t v48[20];
  alignas(16) uint8_t v49[20];
  alignas(4) uint8_t v50[20];
  alignas(8) uint8_t v51[20];
  alignas(4) uint8_t v52[20];
  alignas(16) uint32_t v53[11];

  v53[7] = (uint32_t)(uintptr_t)(&a1);
  v13 = a1;
  v1 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v14 = (gameswf::ASObject::Self *)sub_4EBBF0(0x4Cu, 1);
  gameswf::ASArray::Construct(v14, v1);
  if ( byte_20D2800 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2800) != 0 )
  {
    sub_AABC00(&dword_20D2820);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2800);
    __cxa_atexit((void (*)(void *))sub_542BE0, &dword_20D2820, &unk_20D1280);
  }
  sub_AD5A50(&v25);
  v2 = (char *)v25;
  if ( 954437177 * ((v26 - (char *)((uint8_t *)v25)) >> 4) != 0 )
  {
    v15 = 0;
    v3 = 0;
    do
    {
      v16 = &v2[v15];
      v11 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(v13 + 12));
      v5 = (gameswf::ASObject::Self *)sub_4EBBF0(0x28u, 1);
      gameswf::ASObject::ConstructLegacy(v5, v11);
      v20 = (char *)&dword_213B814;
      if ( *((int *)v16 + 5) < 0 || v16[61] != 0 )
      {
        g4_std_compat::string_assign((int)(uintptr_t)(&v20), "--", 2u);
      }
      else
      {
        v12 = (gameswf::Player::Self *)sub_B9FBD0(dword_20DDDC0, *((uint32_t *)v16 + 5));
        v6 = strlen((const char *)v12);
        g4_std_compat::string_assign((int)(uintptr_t)(&v20), v12, v6);
      }
      v18[0] = (const char *)&dword_213B814;
      v19[0] = (uint32_t)(uintptr_t)(&dword_213B814);
      sub_A44330(v16 + 52, 32, v18, v19);
      v30 = (double)v3;
      v29[0] = 2;
      v29[1] = 0;
      sub_776320((gameswf::String::Self *)v43, (gameswf::Self *)"id");
      sub_776540(v5, v43, v29);
      sub_59CE50((int)(uintptr_t)(v43));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v29);
      v31[0] = 0;
      v31[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v31, v20);
      sub_776320((gameswf::String::Self *)v44, (gameswf::Self *)"levelStr");
      sub_776540(v5, v44, v31);
      sub_59CE50((int)(uintptr_t)(v44));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v31);
      v32[4] = v3 == 0;
      v32[0] = 1;
      v32[1] = 0;
      sub_776320((gameswf::String::Self *)v45, (gameswf::Self *)"isCurrent");
      sub_776540(v5, v45, v32);
      sub_59CE50((int)(uintptr_t)(v45));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v32);
      v33[0] = 2;
      v33[1] = 0;
      v34 = (double)*((int *)v16 + 4);
      sub_776320((gameswf::String::Self *)v46, (gameswf::Self *)"money");
      sub_776540(v5, v46, v33);
      sub_59CE50((int)(uintptr_t)(v46));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v33);
      v35[4] = v3 == 0;
      v35[0] = 1;
      v35[1] = 0;
      sub_776320((gameswf::String::Self *)v47, (gameswf::Self *)"isCurrent");
      sub_776540(v5, v47, v35);
      sub_59CE50((int)(uintptr_t)(v47));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v35);
      v36[0] = 0;
      v36[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v36, v18[0]);
      sub_776320((gameswf::String::Self *)v48, (gameswf::Self *)"date");
      sub_776540(v5, v48, v36);
      sub_59CE50((int)(uintptr_t)(v48));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v36);
      v37[0] = 1;
      v37[1] = 0;
      v37[4] = v16[60];
      sub_776320((gameswf::String::Self *)v49, (gameswf::Self *)"isSavedOnCloud");
      sub_776540(v5, v49, v37);
      sub_59CE50((int)(uintptr_t)(v49));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v37);
      v38[0] = 2;
      v38[1] = 0;
      v39 = (double)*((int *)v16 + 3);
      sub_776320((gameswf::String::Self *)v50, (gameswf::Self *)"network");
      sub_776540(v5, v50, v38);
      sub_59CE50((int)(uintptr_t)(v50));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v38);
      v40[0] = 0;
      v40[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v40, "img/loaded/icons/followers/menu_mc.tga");
      sub_776320((gameswf::String::Self *)v51, (gameswf::Self *)&off_1B1FE25);
      sub_776540(v5, v51, v40);
      sub_59CE50((int)(uintptr_t)(v51));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v40);
      if ( *(uint32_t *)(*((uint32_t *)v16 + 2) - 12) != 0 )
      {
        v10 = *((const char **)v16 + 2);
        v41[0] = 0;
        v41[1] = 0;
        gameswf::ASValue::setString((gameswf::ASValue::Self *)v41, v10);
        sub_776320((gameswf::String::Self *)v52, (gameswf::Self *)"name");
        sub_776540(v5, v52, v41);
        sub_59CE50((int)(uintptr_t)(v52));
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v41);
      }
      else
      {
        int v_slot = *((int *)v16 + 10);
        sub_A441F0((int)(uintptr_t)(v21), (char *)"%d", v_slot != 0 ? v_slot : 1);
        v4 = (char *)sub_A449D0(12596);
        g4_std::string::construct_from_cstr((int)(uintptr_t)(&s), v4, (int)(uintptr_t)(&v17));
        g4_std::string::construct_from_cstr((int)(uintptr_t)(&v23), "^n", (int)(uintptr_t)(&v17) + 1);
        sub_A442A0((int)(uintptr_t)(v24), (int)(uintptr_t)(&s), (uint32_t *)(uintptr_t)(&v23), (void **)(uintptr_t)(v21));
        g4_std::string::assign_str(&s, v24);
        g4_std::string::Destroy(v24);
        g4_std::string::Destroy(&v23);
        v42[0] = 0;
        v42[1] = 0;
        gameswf::ASValue::setString((gameswf::ASValue::Self *)v42, s);
        sub_776320((gameswf::String::Self *)v53, (gameswf::Self *)"name");
        sub_776540(v5, v53, v42);
        sub_59CE50((int)(uintptr_t)(v53));
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v42);
        g4_std::string::Destroy(&s);
        g4_std::string::Destroy(v21);
      }
      v27[0] = 5;
      v27[1] = 0;
      v28 = v5;
      if ( v5 != nullptr )
        gameswf::RefCounted::addRef(v5);
      ++v3;
      gameswf::ASArray::push(v14, (const gameswf::ASValue::Self *)v27);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v27);
      g4_std::string::Destroy(v19);
      g4_std::string::Destroy(v18);
      g4_std::string::Destroy(&v20);
      v2 = (char *)v25;
      v15 += 144;
    }
    while ( v3 < (unsigned int)(954437177 * ((v26 - (char *)((uint8_t *)v25)) >> 4)) );
  }
  gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)v13, v14);
  v7 = v26;
  v8 = (char *)v25;
  if ( v26 != v25 )
  {
    do
    {
      g4_std::string::Destroy(v8 + 116);
      g4_std::string::Destroy(v8 + 100);
      g4_std::string::Destroy(v8 + 96);
      g4_std::string::Destroy(v8 + 56);
      g4_std::string::Destroy(v8 + 52);
      g4_std::string::Destroy(v8 + 8);
      g4_std::string::Destroy(v8 + 4);
      v9 = v8;
      v8 += 144;
      g4_std::string::Destroy(v9);
    }
    while ( v7 != v8 );
    v8 = (char *)v25;
  }
  if ( v8 != nullptr )
    opDelete(v8);
}

// ----------------------------------------------------------------------------
// Function: sub_723C60  (binary VA: 0x723c60)
// Original: sub_723C60
// ----------------------------------------------------------------------------
int sub_723C60(int a1, gameswf::ASArray::Self *a2, uint32_t *a3, int a4)
{
  int v4;
  gameswf::ASObject::Self *v5;
  const char *v6;
  gameswf::Player::Self *v8;
  alignas(16) uint32_t v9[4];
  alignas(16) uint16_t v10[6];
  alignas(4) uint16_t v11[6];
  alignas(8) uint16_t v12[6];
  alignas(4) uint8_t v13[12];
  alignas(16) uint8_t v14[20];
  alignas(4) uint8_t v15[20];
  alignas(8) uint8_t v16[20];
  alignas(4) uint8_t v17[32];

  v4 = 32 * *(uint32_t *)(*a3 + 8 * a4 + 4);
  v8 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v5 = (gameswf::ASObject::Self *)sub_4EBBF0(0x28u, 1);
  gameswf::ASObject::ConstructLegacy(v5, v8);
  *(double *)&v10[2] = (double)a4;
  v10[0] = 2;
  sub_776320((gameswf::String::Self *)v14, (gameswf::Self *)"type");
  sub_776540(v5, v14, v10);
  sub_59CE50((int)(uintptr_t)(v14));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v10);
  v11[0] = 2;
  *(double *)&v11[2] = (double)*(int *)(dword_20D9A10 + v4 + 16);
  sub_776320((gameswf::String::Self *)v15, (gameswf::Self *)"iconType");
  sub_776540(v5, v15, v11);
  sub_59CE50((int)(uintptr_t)(v15));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v11);
  *(double *)&v12[2] = (double)*(int *)(*a3 + 8 * a4);
  v12[0] = 2;
  sub_776320((gameswf::String::Self *)v16, (gameswf::Self *)"qty");
  sub_776540(v5, v16, v12);
  sub_59CE50((int)(uintptr_t)(v16));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v12);
  v6 = sub_AC5E50(*(uint32_t **)(dword_20DDDC0 + 864), *(uint32_t *)(dword_20D9A10 + v4 + 8));
  v13[0] = 0;
  v13[1] = 0;
  gameswf::ASValue::setString((gameswf::ASValue::Self *)v13, v6);
  sub_776320((gameswf::String::Self *)v17, (gameswf::Self *)"localizedType");
  sub_776540(v5, v17, v13);
  sub_59CE50((int)(uintptr_t)(v17));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v13);
  LOWORD(v9[0]) = 5;
  v9[1] = (uint32_t)(uintptr_t)(v5);
  if ( v5 != nullptr )
    gameswf::RefCounted::addRef(v5);
  gameswf::ASArray::push(a2, (const gameswf::ASValue::Self *)v9);
  return gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v9);
}

// ----------------------------------------------------------------------------
// Function: sub_723ED0  (binary VA: 0x723ed0)
// Original: sub_723ED0
// ----------------------------------------------------------------------------
int sub_723ED0(int a1, int a2, int a3, char a4)
{
  int result;
  int v5;
  uint32_t *v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  uint32_t *v13;
  int v14;
  int v15;
  int v16;

  result = 1;
  if ( a1 != 1 )
  {
    v5 = *(uint32_t *)(dword_20D9970 + 164 * a2 + 68);
    result = 0;
    if ( v5 >= 0 && v5 < (unsigned int)dword_20D9A80 )
    {
      if ( a3 > 0 )
      {
        v6 = *(uint32_t **)(dword_20D9A70 + 20 * v5 + 8);
        result = 1;
        if ( *v6 == a1 )
          return result;
        v7 = 0;
        while ( ++v7 != a3 )
        {
          if ( v6[v7] == a1 )
            return 1;
        }
      }
      result = 0;
      if ( a4 != 0 )
      {
        v8 = dword_20D7E50 + 104 * a1;
        v15 = *(uint32_t *)(v8 + 20);
        if ( v15 > 0 )
        {
          v9 = 5 * v5;
          v10 = 0;
          v16 = *(uint32_t *)(v8 + 16);
          v11 = dword_20D9A70 + 4 * v9;
          do
          {
            v12 = *(uint32_t *)(v16 + 4 * v10);
            if ( a3 > 0 )
            {
              v13 = *(uint32_t **)(v11 + 8);
              if ( *v13 == v12 )
                return 1;
              v14 = 0;
              while ( ++v14 != a3 )
              {
                if ( v13[v14] == v12 )
                  return 1;
              }
            }
            ++v10;
          }
          while ( v15 != v10 );
          return 0;
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_724000  (binary VA: 0x724000)
// Original: sub_724000
// ----------------------------------------------------------------------------
void sub_724000(int a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_724000)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_724110  (binary VA: 0x724110)
// Original: sub_724110
// ----------------------------------------------------------------------------
int sub_724110(gameswf::ASValue::Self **a1)
{
  int v1;
  int v2;

  v1 = sub_C0BDD0();
  v2 = sub_C08110(v1);
  return gameswf::ASValue::setBool(*a1, v2 > 0);
}

// ----------------------------------------------------------------------------
// Function: sub_724150  (binary VA: 0x724150)
// Original: sub_724150
// ----------------------------------------------------------------------------
int sub_724150(gameswf::ASValue::Self **a1)
{
  return gameswf::ASValue::setDouble(*a1, 36.0);
}

// ----------------------------------------------------------------------------
// Function: sub_724190  (binary VA: 0x724190)
// Original: sub_724190
// ----------------------------------------------------------------------------
int sub_724190(gameswf::ASValue::Self **a1)
{
  return gameswf::ASValue::setBool(*a1, false);
}

// ----------------------------------------------------------------------------
// Function: sub_7241C0  (binary VA: 0x7241c0)
// Original: sub_7241C0
// ----------------------------------------------------------------------------
int sub_7241C0(gameswf::ASValue::Self **a1)
{
  int v1;
  double v2; // xmm0_8

  v1 = sub_C0BDD0();
  v2 = (double)(int)sub_C07910(v1);
  return gameswf::ASValue::setDouble(*a1, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_724200  (binary VA: 0x724200)
// Original: sub_724200
// ----------------------------------------------------------------------------
int sub_724200(int a1)
{
  gameswf::Player::Self *v1;
  int v2;
  void *v3;
  const char *v4;
  gameswf::ASObject::Self *v5;
  gameswf::Player::Self *v7;
  gameswf::ASArray::Self *v8;
  alignas(16) uint32_t v9[4];
  alignas(16) uint16_t v10[6];
  alignas(4) uint8_t v11[12];
  alignas(8) uint8_t v12[20];
  alignas(4) uint8_t v13[32];

  v1 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v8 = (gameswf::ASArray::Self *)sub_4EBBF0(0x4Cu, 1);
  gameswf::ASArray::Construct(v8, v1);
  if ( dword_20D9F80 != 0 )
  {
    v2 = 0;
    do
    {
      v7 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
      v5 = (gameswf::ASObject::Self *)sub_4EBBF0(0x28u, 1);
      gameswf::ASObject::ConstructLegacy(v5, v7);
      *(double *)&v10[2] = (double)v2;
      v10[0] = 2;
      sub_776320((gameswf::String::Self *)v12, (gameswf::Self *)"id");
      sub_776540(v5, v12, v10);
      sub_59CE50((int)(uintptr_t)(v12));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v10);
      if ( byte_20D4D00 == 0
        && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4D00) != 0 )
      {
        sub_8155A0(&unk_20D4D20);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4D00);
        __cxa_atexit((void (*)(void *))sub_7F9D00, &unk_20D4D20, &unk_20D1280);
      }
      v3 = nullptr;
      if ( byte_20D4D24 == 0 )
        v3 = &unk_20D4D20;
      v4 = (const char *)sub_8053C0(v3, v2);
      v11[0] = 0;
      v11[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v11, v4);
      sub_776320((gameswf::String::Self *)v13, (gameswf::Self *)&off_1B1FE25);
      sub_776540(v5, v13, v11);
      sub_59CE50((int)(uintptr_t)(v13));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v11);
      LOWORD(v9[0]) = 5;
      v9[1] = (uint32_t)(uintptr_t)(v5);
      if ( v5 != nullptr )
        gameswf::RefCounted::addRef(v5);
      gameswf::ASArray::push(v8, (const gameswf::ASValue::Self *)v9);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v9);
      ++v2;
    }
    while ( v2 < (unsigned int)dword_20D9F80 );
  }
  return (int)(uintptr_t)(gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v8));
}

// ----------------------------------------------------------------------------
// Function: sub_724470  (binary VA: 0x724470)
// Original: sub_724470
// ----------------------------------------------------------------------------
int sub_724470(int a1)
{
  int v1;
  gameswf::Player::Self *v2;
  int v3;
  void *v5;
  void *v6;
  void **v7;
  int v8;
  void **v9;
  gameswf::ASArray::Self *v10;
  alignas(4) uint16_t v14[12];
  double _g4_dtmp;
  struct alignas(4) { void *v11; int v12; int v13; } vec11;

  v1 = a1;
  v2 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v10 = (gameswf::ASArray::Self *)sub_4EBBF0(0x4Cu, 1);
  gameswf::ASArray::Construct(v10, v2);
  v3 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(v1 + 12) + 12 * *(uint32_t *)(v1 + 20)));
  if ( v3 >= 0 && v3 < (unsigned int)dword_20D9F80 )
  {
    gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 3)));
    vec11.v11 = nullptr;
    vec11.v12 = 0;
    vec11.v13 = 0;
    if ( byte_20D4D00 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4D00) != 0 )
    {
      sub_8155A0(&unk_20D4D20);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4D00);
      __cxa_atexit((void (*)(void *))sub_7F9D00, &unk_20D4D20, &unk_20D1280);
    }
    v5 = nullptr;
    if ( byte_20D4D24 == 0 )
      v5 = &unk_20D4D20;
    sub_8051E0(v5, v3, &vec11.v11);
    v6 = vec11.v11;
    v7 = &vec11.v11;
    if ( (unsigned int)(vec11.v12 - (uint32_t)(uintptr_t)(vec11.v11)) >> 2 != 0 )
    {
      v8 = 0;
      do
      {
        v9 = v7;
        v14[0] = 2;
        _g4_dtmp = ((double)v8++); std::memcpy(&v14[2], &_g4_dtmp, 8);
        gameswf::ASArray::push(v10, (const gameswf::ASValue::Self *)v14);
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v14);
        v7 = v9;
        v6 = *v9;
      }
      while ( v8 < (unsigned int)(((uint8_t *)v9[1] - (uint8_t *)*v9) >> 2) );
      v1 = a1;
    }
    if ( v6 != nullptr )
      opDelete(v6);
  }
  return (int)(uintptr_t)(gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)v1, v10));
}

// ----------------------------------------------------------------------------
// Function: sub_724650  (binary VA: 0x724650)
// Original: sub_724650
// ----------------------------------------------------------------------------
int sub_724650(int a1)
{
  gameswf::Player::Self *v2;
  gameswf::ASObject::Self *v3;
  int v4;
  gameswf::ASValue::Self *v5;
  gameswf::ASValue::Self *v6;
  void *v7;
  int v8;
  int v9;
  const char *v10;
  const char *v11;
  const char *v12;
  int v14;
  gameswf::ASValue::Self *v15;
  alignas(16) uint8_t v16[12];
  alignas(4) uint8_t v17[12];
  union {
    alignas(8) uint8_t _g4_raw[12];
    uint8_t _m0[4];
    struct { uint8_t _p[4]; uint8_t _m[8]; } _s1;
  } _g4_u0;
  uint8_t (&v18)[4] = _g4_u0._m0;
  typedef double _g4_ua_v19 __attribute__((aligned(1))); _g4_ua_v19 &v19 = *reinterpret_cast<_g4_ua_v19 *>(_g4_u0._s1._m);
  alignas(4) uint8_t v20[12];
  union {
    alignas(16) uint8_t _g4_raw[12];
    uint8_t _m0[4];
    struct { uint8_t _p[4]; uint8_t _m[8]; } _s1;
  } _g4_u1;
  uint8_t (&v21)[4] = _g4_u1._m0;
  typedef double _g4_ua_v22 __attribute__((aligned(1))); _g4_ua_v22 &v22 = *reinterpret_cast<_g4_ua_v22 *>(_g4_u1._s1._m);
  alignas(4) uint8_t v23[12];
  alignas(8) uint8_t v24[20];
  alignas(4) uint8_t v25[20];
  alignas(16) uint8_t v26[20];
  alignas(4) uint8_t v27[20];
  alignas(8) uint8_t v28[20];
  alignas(4) uint8_t v29[48];

  v2 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v3 = (gameswf::ASObject::Self *)sub_4EBBF0(0x28u, 1);
  gameswf::ASObject::ConstructLegacy(v3, v2);
  v4 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v5 = (gameswf::ASValue::Self *)gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12)
                                                                      + 4 * (3 * *(uint32_t *)(a1 + 20) - 3)));
  v6 = v5;
  if ( byte_20D4D00 == 0 )
  {
    v15 = v5;
    v14 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4D00);
    v6 = v15;
    if ( v14 != 0 )
    {
      sub_8155A0(&unk_20D4D20);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4D00);
      __cxa_atexit((void (*)(void *))sub_7F9D00, &unk_20D4D20, &unk_20D1280);
      v6 = v15;
    }
  }
  v7 = nullptr;
  if ( byte_20D4D24 == 0 )
    v7 = &unk_20D4D20;
  v8 = sub_805440(v7, v4, v6);
  v9 = v8;
  if ( v8 != 0 )
  {
    v10 = (const char *)sub_806E70(v8);
    v16[0] = 0;
    v16[1] = 0;
    gameswf::ASValue::setString((gameswf::ASValue::Self *)v16, v10);
    sub_776320((gameswf::String::Self *)v24, (gameswf::Self *)&off_1B1FE25);
    sub_776540(v3, v24, v16);
    sub_59CE50((int)(uintptr_t)(v24));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v16);
    v11 = (const char *)sub_806DD0(v9);
    v17[0] = 0;
    v17[1] = 0;
    gameswf::ASValue::setString((gameswf::ASValue::Self *)v17, v11);
    sub_776320((gameswf::String::Self *)v25, (gameswf::Self *)"name");
    sub_776540(v3, v25, v17);
    sub_59CE50((int)(uintptr_t)(v25));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v17);
    v19 = (double)(int)sub_805DB0(v9);
    v18[0] = 2;
    v18[1] = 0;
    sub_776320((gameswf::String::Self *)v26, (gameswf::Self *)"price");
    sub_776540(v3, v26, v18);
    sub_59CE50((int)(uintptr_t)(v26));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v18);
    v12 = (const char *)sub_806E20(v9);
    v20[0] = 0;
    v20[1] = 0;
    gameswf::ASValue::setString((gameswf::ASValue::Self *)v20, v12);
    sub_776320((gameswf::String::Self *)v27, (gameswf::Self *)"description");
    sub_776540(v3, v27, v20);
    sub_59CE50((int)(uintptr_t)(v27));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v20);
    v22 = (double)*(int *)(v9 + 4);
    v21[0] = 2;
    v21[1] = 0;
    sub_776320((gameswf::String::Self *)v28, (gameswf::Self *)"qtyOwned");
    sub_776540(v3, v28, v21);
    sub_59CE50((int)(uintptr_t)(v28));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v21);
    v23[4] = *(uint32_t *)(v9 + 4) == 5;
    v23[0] = 1;
    v23[1] = 0;
    sub_776320((gameswf::String::Self *)v29, (gameswf::Self *)"isOwned");
    sub_776540(v3, v29, v23);
    sub_59CE50((int)(uintptr_t)(v29));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v23);
  }
  return (int)(uintptr_t)(gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v3));
}

// ----------------------------------------------------------------------------
// Function: sub_724A10  (binary VA: 0x724a10)
// Original: sub_724A10
// ----------------------------------------------------------------------------
int sub_724A10(gameswf::ASValue::Self **a1)
{
  void *v1;
  double v2; // xmm0_8

  if ( byte_20D4D00 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4D00) != 0 )
  {
    sub_8155A0(&unk_20D4D20);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4D00);
    __cxa_atexit((void (*)(void *))sub_7F9D00, &unk_20D4D20, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D4D24 == 0 )
    v1 = &unk_20D4D20;
  v2 = (double)(int)sub_807880(v1);
  return gameswf::ASValue::setDouble(*a1, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_724AD0  (binary VA: 0x724ad0)
// Original: sub_724AD0
// ----------------------------------------------------------------------------
int sub_724AD0(int a1)
{
  int result;

  result = gameswf::ASValue::toBool((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  *(uint8_t *)(unk_20D1861) = (uint8_t)(uintptr_t)(result);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_724B10  (binary VA: 0x724b10)
// Original: sub_724B10
// ----------------------------------------------------------------------------
int sub_724B10(gameswf::ASValue::Self **a1)
{
  return gameswf::ASValue::setBool(*a1, (*(uint8_t *)unk_20D1861));
}

// ----------------------------------------------------------------------------
// Function: sub_724B50  (binary VA: 0x724b50)
// Original: sub_724B50
// ----------------------------------------------------------------------------
int sub_724B50(gameswf::ASValue::Self **a1)
{
  char v1;

  if ( byte_20D4D70 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4D70) != 0 )
  {
    sub_5BEF40(&unk_20D4D80);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4D70);
    __cxa_atexit((void (*)(void *))sub_5BEE10, &unk_20D4D80, &unk_20D1280);
  }
  v1 = 1;
  if ( byte_20D4D84 == 0 )
    v1 = byte_20D4E38;
  return gameswf::ASValue::setBool(*a1, v1);
}

// ----------------------------------------------------------------------------
// Function: sub_724C00  (binary VA: 0x724c00)
// Original: sub_724C00
// ----------------------------------------------------------------------------
int sub_724C00()
{
  return sub_B9F8A0(dword_20DDDC0);
}

// ----------------------------------------------------------------------------
// Function: nullsub_206  (binary VA: 0x724c38)
// Original: nullsub_206
// ----------------------------------------------------------------------------
void nullsub_206()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_724C40  (binary VA: 0x724c40)
// Original: sub_724C40
// ----------------------------------------------------------------------------
uint32_t * sub_724C40(int a1)
{
  gameswf::Player::Self *v1;
  unsigned int v2;
  void *v3;
  int v4;
  int v5;
  uint32_t *i;
  int v7;
  uint32_t *result;
  uint32_t **v9;
  gameswf::ASObject::Self *v10;
  uint32_t *v11[2];
  double _g4_dtmp;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av12;

  if ( *(uint8_t *)(dword_20DDDC0 + 979) != 0 )
    *(uint8_t *)(dword_20DDDC0 + 979) = 0;
  v1 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v10 = (gameswf::ASObject::Self *)sub_4EBBF0(0x4Cu, 1);
  gameswf::ASArray::Construct(v10, v1);
  v11[0] = (uint32_t *)(v11);
  v11[1] = (uint32_t *)(v11);
  if ( dword_20D9540 != 0 )
  {
    v2 = 0;
    do
    {
      if ( byte_20D5DC0 == 0
        && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5DC0) != 0 )
      {
        sub_8078F0(&unk_20D5DC8);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5DC0);
        __cxa_atexit((void (*)(void *))sub_7F62A0, &unk_20D5DC8, &unk_20D1280);
      }
      v3 = nullptr;
      if ( byte_20D5DCC == 0 )
        v3 = &unk_20D5DC8;
      v4 = sub_807D90(v3, 0, v2);
      v5 = sub_4EB830(0x10u);
      if ( v5 != -8 )
      {
        *(uint32_t *)(v5 + 8) = v2;
        *(uint32_t *)(v5 + 12) = v4;
      }
      sub_1901920(v5, v11);
      ++v2;
    }
    while ( v2 < dword_20D9540 );
  }
  sub_716880(v11);
  for ( i = v11[0]; i != (uint32_t *)(uintptr_t)(v11); i = (uint32_t *)*i )
  {
    v7 = i[2];
    av12.tag[0] = 2;
    av12.tag[1] = 0;
    _g4_dtmp = ((double)v7); std::memcpy(av12.payload, &_g4_dtmp, 8);
    gameswf::ASArray::push(v10, (const gameswf::ASValue::Self *)av12.tag);
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av12.tag);
  }
  gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v10);
  result = v11[0];
  if ( v11[0] != (uint32_t *)(uintptr_t)(v11) )
  {
    while ( 1 )
    {
      v9 = (uint32_t **)*result;
      result = (uint32_t *)sub_4EB870((int)(uintptr_t)(result));
      if ( v9 == v11 )
        break;
      result = (uint32_t *)(v9);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_724E20  (binary VA: 0x724e20)
// Original: sub_724E20
// ----------------------------------------------------------------------------
int sub_724E20(int a1)
{
  gameswf::Player::Self *v1;
  gameswf::ASObject::Self *v2;
  int v3;
  int v4;
  const char *v5;
  void *v6;
  char *s;
  size_t v8;
  const char *obj;
  int v11;
  uint32_t *v12;
  int v13;
  char *v14;
  alignas(16) uint8_t v15[12];
  alignas(4) uint8_t v16[12];
  union {
    alignas(8) uint8_t _g4_raw[12];
    uint8_t _m0[4];
    struct { uint8_t _p[4]; uint8_t _m[8]; } _s1;
  } _g4_u0;
  uint8_t (&v17)[4] = _g4_u0._m0;
  typedef double _g4_ua_v18 __attribute__((aligned(1))); _g4_ua_v18 &v18 = *reinterpret_cast<_g4_ua_v18 *>(_g4_u0._s1._m);
  alignas(4) uint8_t v19[12];
  alignas(16) uint8_t v20[20];
  alignas(4) uint8_t v21[20];
  alignas(8) uint8_t v22[20];
  alignas(4) uint8_t v23[48];

  v12 = *(uint32_t **)(dword_20DDDC0 + 864);
  v1 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v2 = (gameswf::ASObject::Self *)sub_4EBBF0(0x28u, 1);
  gameswf::ASObject::ConstructLegacy(v2, v1);
  v3 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  if ( v3 >= 0 && v3 < (unsigned int)dword_20D9540 )
  {
    v11 = 72 * v3;
    v4 = dword_20D9530 + 72 * v3;
    v13 = *(uint32_t *)(v4 + 44);
    if ( v13 > 0 )
    {
      obj = *(const char **)(v4 + 16);
      v15[0] = 0;
      v15[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v15, obj);
      sub_776320((gameswf::String::Self *)v20, (gameswf::Self *)&off_1B1FE25);
      sub_776540(v2, v20, v15);
      sub_59CE50((int)(uintptr_t)(v20));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v15);
      v5 = sub_AC5E50(*(uint32_t **)(dword_20DDDC0 + 864), *(uint32_t *)(dword_20D9530 + v11 + 8));
      v16[0] = 0;
      v16[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v16, v5);
      sub_776320((gameswf::String::Self *)v21, (gameswf::Self *)"title");
      sub_776540(v2, v21, v16);
      sub_59CE50((int)(uintptr_t)(v21));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v16);
      if ( byte_20D5DC0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5DC0) != 0 )
      {
        sub_8078F0(&unk_20D5DC8);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5DC0);
        __cxa_atexit((void (*)(void *))sub_7F62A0, &unk_20D5DC8, &unk_20D1280);
      }
      v6 = nullptr;
      if ( byte_20D5DCC == 0 )
        v6 = &unk_20D5DC8;
      v18 = (double)(int)sub_807D90(v6, 0, v3);
      v17[0] = 2;
      v17[1] = 0;
      sub_776320((gameswf::String::Self *)v22, (gameswf::Self *)"qty");
      sub_776540(v2, v22, v17);
      sub_59CE50((int)(uintptr_t)(v22));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v17);
      s = (char *)sub_AC5E50(v12, *(uint32_t *)(dword_20D9530 + v11 + 12));
      v14 = (char *)&dword_213B814;
      if ( v13 == 1 )
      {
        sub_AF1D00(v12, (int)(uintptr_t)(&v14), s, **(uint32_t **)(dword_20D9530 + v11 + 40));
      }
      else
      {
        v8 = strlen(s);
        g4_std_compat::string_assign((int)(uintptr_t)(&v14), s, v8);
      }
      v19[0] = 0;
      v19[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v19, v14);
      sub_776320((gameswf::String::Self *)v23, (gameswf::Self *)"description");
      sub_776540(v2, v23, v19);
      sub_59CE50((int)(uintptr_t)(v23));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v19);
      g4_std::string::Destroy(&v14);
    }
  }
  return (int)(uintptr_t)(gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v2));
}

// ----------------------------------------------------------------------------
// Function: sub_7251E0  (binary VA: 0x7251e0)
// Original: sub_7251E0
// ----------------------------------------------------------------------------
uint32_t * sub_7251E0(int a1)
{
  gameswf::Player::Self *v1;
  gameswf::ASArray::Self *v2;
  unsigned int v3;
  unsigned int v4;
  unsigned int v5;
  void *v6;
  int v7;
  int v8;
  uint32_t *i;
  int v10;
  uint32_t *result;
  uint32_t **v12;
  gameswf::ASArray::Self *v13;
  uint32_t *v14[2];
  double _g4_dtmp;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av15;

  v1 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v2 = (gameswf::ASArray::Self *)sub_4EBBF0(0x4Cu, 1);
  gameswf::ASArray::Construct(v2, v1);
  v14[0] = (uint32_t *)(v14);
  v14[1] = (uint32_t *)(v14);
  v3 = dword_20D9560;
  if ( dword_20D9560 != 0 )
  {
    v4 = 0;
    v5 = 0;
    v13 = v2;
    do
    {
      if ( *(uint8_t *)(dword_20D90F0 + 540 * dword_20BAD70 + 288) == 0 || *(uint8_t *)(dword_20D9550 + 72 * v5 + 60) != 0 )
      {
        if ( byte_20D5DC0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5DC0) != 0 )
        {
          sub_8078F0(&unk_20D5DC8);
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5DC0);
          __cxa_atexit((void (*)(void *))sub_7F62A0, &unk_20D5DC8, &unk_20D1280);
        }
        v6 = nullptr;
        if ( byte_20D5DCC == 0 )
          v6 = &unk_20D5DC8;
        v7 = sub_807D90(v6, 1, v4);
        v8 = sub_4EB830(0x10u);
        if ( v8 != -8 )
        {
          *(uint32_t *)(v8 + 8) = v4;
          *(uint32_t *)(v8 + 12) = v7;
        }
        sub_1901920(v8, v14);
        v3 = dword_20D9560;
      }
      v5 = ++v4;
    }
    while ( v4 < v3 );
    v2 = v13;
  }
  sub_716880(v14);
  for ( i = v14[0]; i != (uint32_t *)(uintptr_t)(v14); i = (uint32_t *)*i )
  {
    v10 = i[2];
    av15.tag[0] = 2;
    av15.tag[1] = 0;
    _g4_dtmp = ((double)v10); std::memcpy(av15.payload, &_g4_dtmp, 8);
    gameswf::ASArray::push(v2, (const gameswf::ASValue::Self *)av15.tag);
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av15.tag);
  }
  gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v2);
  result = v14[0];
  if ( v14[0] != (uint32_t *)(uintptr_t)(v14) )
  {
    while ( 1 )
    {
      v12 = (uint32_t **)*result;
      result = (uint32_t *)sub_4EB870((int)(uintptr_t)(result));
      if ( v12 == v14 )
        break;
      result = (uint32_t *)(v12);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7253E0  (binary VA: 0x7253e0)
// Original: sub_7253E0
// ----------------------------------------------------------------------------
int sub_7253E0(int a1)
{
  gameswf::ASObject::Self *v1;
  int v2;
  int v3;
  const char *v4;
  const char *v5;
  int v6;
  void *v7;
  char *v8;
  int v10;
  union { gameswf::Player::Self *v11; int v12; int v13; };
  uint32_t *v14;
  int v15;
  alignas(16) const char *v16[4];
  alignas(16) uint8_t v17[12];
  alignas(4) uint8_t v18[12];
  alignas(8) uint16_t v19[6];
  alignas(4) uint16_t v20[6];
  alignas(16) uint8_t v21[12];
  alignas(4) uint8_t v22[12];
  alignas(8) uint8_t v23[20];
  alignas(4) uint8_t v24[20];
  alignas(16) uint8_t v25[20];
  alignas(4) uint8_t v26[20];
  alignas(8) uint8_t v27[20];
  alignas(4) uint8_t v28[32];

  v14 = *(uint32_t **)(dword_20DDDC0 + 864);
  v11 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v1 = (gameswf::ASObject::Self *)sub_4EBBF0(0x28u, 1);
  gameswf::ASObject::ConstructLegacy(v1, v11);
  v2 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  if ( v2 >= 0 && v2 < (unsigned int)dword_20D9560 )
  {
    if ( *(uint8_t *)(dword_20D90F0 + 540 * dword_20BAD70 + 288) != 0 )
    {
      v15 = 72 * v2;
      v3 = dword_20D9550 + 72 * v2;
      if ( *(uint8_t *)(v3 + 60) == 0 )
        return (int)(uintptr_t)(gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v1));
    }
    else
    {
      v15 = 72 * v2;
      v3 = dword_20D9550 + 72 * v2;
    }
    v4 = *(const char **)(v3 + 16);
    v17[0] = 0;
    v12 = v2;
    v17[1] = 0;
    gameswf::ASValue::setString((gameswf::ASValue::Self *)v17, v4);
    sub_776320((gameswf::String::Self *)v23, (gameswf::Self *)&off_1B1FE25);
    sub_776540(v1, v23, v17);
    sub_59CE50((int)(uintptr_t)(v23));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v17);
    v5 = sub_AC5E50(*(uint32_t **)(dword_20DDDC0 + 864), *(uint32_t *)(dword_20D9550 + v15 + 8));
    v18[0] = 0;
    v18[1] = 0;
    gameswf::ASValue::setString((gameswf::ASValue::Self *)v18, v5);
    sub_776320((gameswf::String::Self *)v24, (gameswf::Self *)"title");
    sub_776540(v1, v24, v18);
    sub_59CE50((int)(uintptr_t)(v24));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v18);
    v6 = v12;
    if ( byte_20D5DC0 == 0 )
    {
      v10 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5DC0);
      v6 = v12;
      if ( v10 != 0 )
      {
        sub_8078F0(&unk_20D5DC8);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5DC0);
        __cxa_atexit((void (*)(void *))sub_7F62A0, &unk_20D5DC8, &unk_20D1280);
        v6 = v12;
      }
    }
    v7 = nullptr;
    if ( byte_20D5DCC == 0 )
      v7 = &unk_20D5DC8;
    *(double *)&v19[2] = (double)(int)sub_807D90(v7, 1, v6);
    v19[0] = 2;
    sub_776320((gameswf::String::Self *)v25, (gameswf::Self *)"qty");
    sub_776540(v1, v25, v19);
    sub_59CE50((int)(uintptr_t)(v25));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v19);
    *(double *)&v20[2] = (double)(int)sub_8080E0(*(uint32_t *)(dword_20D9550 + v15 + 20));
    v20[0] = 2;
    sub_776320((gameswf::String::Self *)v26, (gameswf::Self *)"respectPoints");
    sub_776540(v1, v26, v20);
    sub_59CE50((int)(uintptr_t)(v26));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v20);
    v16[0] = (const char *)&dword_213B814;
    v13 = *(uint32_t *)(dword_20D9550 + v15 + 52);
    v8 = (char *)sub_AC5E50(v14, *(uint32_t *)(dword_20D9550 + v15 + 12));
    sub_AF1D00(v14, (int)(uintptr_t)(v16), v8, v13);
    v21[0] = 0;
    v21[1] = 0;
    gameswf::ASValue::setString((gameswf::ASValue::Self *)v21, v16[0]);
    sub_776320((gameswf::String::Self *)v27, (gameswf::Self *)"description");
    sub_776540(v1, v27, v21);
    sub_59CE50((int)(uintptr_t)(v27));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v21);
    v22[0] = 1;
    v22[1] = 0;
    v22[4] = (int32_t)*(uint32_t *)(dword_20D9550 + v15 + 68) > 0;
    sub_776320((gameswf::String::Self *)v28, (gameswf::Self *)"isMissionRelated");
    sub_776540(v1, v28, v22);
    sub_59CE50((int)(uintptr_t)(v28));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v22);
    g4_std::string::Destroy(v16);
  }
  return (int)(uintptr_t)(gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v1));
}

// ----------------------------------------------------------------------------
// Function: sub_7258A0  (binary VA: 0x7258a0)
// Original: sub_7258A0
// ----------------------------------------------------------------------------
int sub_7258A0(int a1)
{
  bool v1;

  v1 = false;
  if ( *(int *)(a1 + 16) > 0 )
    v1 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20))) == 4;
  return gameswf::ASValue::setBool(*(gameswf::ASValue::Self **)a1, v1);
}

// ----------------------------------------------------------------------------
// Function: sub_725900  (binary VA: 0x725900)
// Original: sub_725900
// ----------------------------------------------------------------------------
int sub_725900(gameswf::ASValue::Self **a1)
{
  return gameswf::ASValue::setDouble(*a1, 1.0);
}

// ----------------------------------------------------------------------------
// Function: sub_725940  (binary VA: 0x725940)
// Original: sub_725940
// ----------------------------------------------------------------------------
int sub_725940(gameswf::ASValue::Self **a1)
{
  return gameswf::ASValue::setDouble(*a1, 0.0);
}

// ----------------------------------------------------------------------------
// Function: sub_725970  (binary VA: 0x725970)
// Original: sub_725970
// ----------------------------------------------------------------------------
int sub_725970(gameswf::ASValue::Self **a1)
{
  return gameswf::ASValue::setDouble(*a1, 2.0);
}

// ----------------------------------------------------------------------------
// Function: sub_7259B0  (binary VA: 0x7259b0)
// Original: sub_7259B0
// ----------------------------------------------------------------------------
int sub_7259B0(int a1)
{
  bool v1;

  v1 = false;
  if ( *(int *)(a1 + 16) > 0 )
    v1 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20))) == 32;
  return gameswf::ASValue::setBool(*(gameswf::ASValue::Self **)a1, v1);
}

// ----------------------------------------------------------------------------
// Function: sub_725A10  (binary VA: 0x725a10)
// Original: sub_725A10
// ----------------------------------------------------------------------------
int sub_725A10()
{
  int *v0;

  if ( byte_20D4160 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4160) != 0 )
  {
    sub_554890((int)(uintptr_t)(&dword_20D4168));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4160);
    __cxa_atexit((void (*)(void *))sub_59C4E0, &dword_20D4168, &unk_20D1280);
  }
  v0 = nullptr;
  if ( byte_20D416C == 0 )
    v0 = (int *)(&dword_20D4168);
  return sub_566A50((int)(uintptr_t)(v0));
}

// ----------------------------------------------------------------------------
// Function: sub_725AB0  (binary VA: 0x725ab0)
// Original: sub_725AB0
// ----------------------------------------------------------------------------
int sub_725AB0()
{
  if ( byte_20D4160 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4160) != 0 )
  {
    sub_554890((int)(uintptr_t)(&dword_20D4168));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4160);
    __cxa_atexit((void (*)(void *))sub_59C4E0, &dword_20D4168, &unk_20D1280);
  }
  return sub_554920();
}

// ----------------------------------------------------------------------------
// Function: sub_725B50  (binary VA: 0x725b50)
// Original: sub_725B50
// ----------------------------------------------------------------------------
int sub_725B50()
{
  if ( byte_20D4160 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4160) != 0 )
  {
    sub_554890((int)(uintptr_t)(&dword_20D4168));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4160);
    __cxa_atexit((void (*)(void *))sub_59C4E0, &dword_20D4168, &unk_20D1280);
  }
  return sub_554900();
}

// ----------------------------------------------------------------------------
// Function: sub_725BF0  (binary VA: 0x725bf0)
// Original: sub_725BF0
// ----------------------------------------------------------------------------
int sub_725BF0()
{
  if ( byte_20D4160 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4160) != 0 )
  {
    sub_554890((int)(uintptr_t)(&dword_20D4168));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4160);
    __cxa_atexit((void (*)(void *))sub_59C4E0, &dword_20D4168, &unk_20D1280);
  }
  return sub_5548C0();
}

// ----------------------------------------------------------------------------
// Function: sub_725C90  (binary VA: 0x725c90)
// Original: sub_725C90
// ----------------------------------------------------------------------------
int sub_725C90(gameswf::ASValue::Self **a1)
{
  int *v1;
  double v2; // xmm0_8

  if ( byte_20D4160 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4160) != 0 )
  {
    sub_554890((int)(uintptr_t)(&dword_20D4168));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4160);
    __cxa_atexit((void (*)(void *))sub_59C4E0, &dword_20D4168, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D416C == 0 )
    v1 = (int *)(&dword_20D4168);
  v2 = -1.0;
  if ( *((uint8_t *)v1 + 12) != 0 )
    v2 = (double)v1[2];
  return gameswf::ASValue::setDouble(*a1, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_725D50  (binary VA: 0x725d50)
// Original: sub_725D50
// ----------------------------------------------------------------------------
int sub_725D50(int a1)
{
  bool v1; // bp
  int v2;
  int v3;
  uint32_t *v4;
  int v5;
  int v6;

  v1 = true;
  v2 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  if ( v2 != *(uint32_t *)(sub_8FA210() + 12) )
  {
    v3 = sub_8FA210();
    v4 = *(uint32_t **)v3;
    v1 = false;
    v5 = ((int32_t)(*(uint32_t *)(v3 + 4) - *(uint32_t *)v3)) >> 2;
    if ( v5 != 0 )
    {
      v6 = 0;
      v1 = true;
      if ( v2 != *v4 )
      {
        do
        {
          if ( ++v6 == v5 )
          {
            v1 = false;
            return gameswf::ASValue::setBool(*(gameswf::ASValue::Self **)a1, v1);
          }
        }
        while ( v2 != v4[v6] );
        v1 = true;
      }
    }
  }
  return gameswf::ASValue::setBool(*(gameswf::ASValue::Self **)a1, v1);
}

// ----------------------------------------------------------------------------
// Function: sub_725E00  (binary VA: 0x725e00)
// Original: sub_725E00
// ----------------------------------------------------------------------------
int sub_725E00(gameswf::ASValue::Self **a1)
{
  return gameswf::ASValue::setBool(*a1, true);
}

// ----------------------------------------------------------------------------
// Function: sub_725E30  (binary VA: 0x725e30)
// Original: sub_725E30
// ----------------------------------------------------------------------------
int sub_725E30(gameswf::ASValue::Self **a1)
{
  int v1;

  v1 = sub_8FA210();
  return gameswf::ASValue::setDouble(*a1, (double)*(int *)(v1 + 12));
}

// ----------------------------------------------------------------------------
// Function: sub_725E70  (binary VA: 0x725e70)
// Original: sub_725E70
// ----------------------------------------------------------------------------
int sub_725E70(int a1)
{
  int v1;
  int v2;
  uint32_t *v3;
  int v4;
  double v5; // xmm0_8
  int v6;

  v1 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v2 = sub_8FA210();
  v3 = *(uint32_t **)v2;
  v4 = ((int32_t)(*(uint32_t *)(v2 + 4) - *(uint32_t *)v2)) >> 2;
  v5 = 0.0;
  if ( v4 != 0 )
  {
    v6 = 0;
    if ( v1 != *v3 )
    {
      do
      {
        if ( ++v6 == v4 )
        {
          v5 = 0.0;
          return gameswf::ASValue::setDouble(*(gameswf::ASValue::Self **)a1, v5);
        }
      }
      while ( v1 != v3[v6] );
      v5 = (double)v6;
    }
  }
  return gameswf::ASValue::setDouble(*(gameswf::ASValue::Self **)a1, v5);
}

// ----------------------------------------------------------------------------
// Function: sub_725EF0  (binary VA: 0x725ef0)
// Original: sub_725EF0
// ----------------------------------------------------------------------------
int sub_725EF0(gameswf::ASValue::Self **a1)
{
  return gameswf::ASValue::setDouble(*a1, 3.0);
}

// ----------------------------------------------------------------------------
// Function: sub_725F30  (binary VA: 0x725f30)
// Original: sub_725F30
// ----------------------------------------------------------------------------
int sub_725F30(long double a1, int a2)
{
  int v3;
  int v4[4];

  a1 = gameswf::ASValue::toNumber((gameswf::ASValue::Self *)(**(uint32_t **)(a2 + 12) + 12 * *(uint32_t *)(a2 + 20)));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v4), (char *)&unk_1B15112, (int)(uintptr_t)(&v3));
  GameUtils_ShowKeyboard(v4, (int)(uintptr_t)(sub_71AB50), (int)(double)a1);
  return ((g4_std::string::Destroy(v4)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_725FB0  (binary VA: 0x725fb0)
// Original: sub_725FB0
// ----------------------------------------------------------------------------
int sub_725FB0()
{
  return GameUtils_HideKeyboard();
}

// ----------------------------------------------------------------------------
// Function: sub_725FD0  (binary VA: 0x725fd0)
// Original: sub_725FD0
// ----------------------------------------------------------------------------
int sub_725FD0(int a1)
{
  int v1;
  char *v2;
  int v3;
  char *v4;
  int *v5;
  int *v6;
  int v7;
  unsigned int v8;
  uint8_t *v9;
  char *v10;
  unsigned int v11;
  gameswf::Player::Self *v12;
  gameswf::ASObject::Self *v13;
  int v15;
  int v16;
  char v17;
  void *v19[4];
  const char *v20;
  int v21;
  alignas(4) uint8_t v22[12];
  alignas(4) uint8_t v23[12];
  alignas(4) uint8_t v24[16];
  alignas(4) uint8_t v27[20];
  alignas(4) uint8_t v28[32];
  uint8_t v18;
  struct alignas(4) { char v25; uint8_t v26[23]; } s25;

  v1 = **(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20);
  if ( *(uint8_t *)v1 == 3 || *(uint8_t *)v1 == 4 )
  {
    v2 = *(char **)(v1 + 4);
  }
  else
  {
    v2 = (char *)(&byte_20D6378);
    if ( byte_20D6370 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370) != 0 )
    {
      dword_20D6388 |= 0x7FFFFFu;
      byte_20D6378 = 1;
      byte_20D6379 = 0;
      BYTE2(dword_20D6388) &= ~0x80u;
      HIBYTE(dword_20D6388) |= 1u;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
      __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
    }
  }
  sub_7154C0((int)(uintptr_t)(&s25.v25), v2);
  v20 = (const char *)&dword_213B814;
  v3 = s25.v25 - 1;
  if ( s25.v25 == -1 )
    v3 = *(uint32_t *)&s25.v26[3] - 1;
  v17 = 0;
  if ( v3 != 0 && (s25.v25 != -1 || *(uint32_t *)&s25.v26[11] != 0) )
  {
    sub_A416B0(v24);
    v4 = (char *)(s25.v26);
    if ( s25.v25 == -1 )
      v4 = *(char **)&s25.v26[11];
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v21), v4, (int)(uintptr_t)(&v18));
    v19[0] = &dword_213B814;
    g4_std::string::assign_str(v19, &v21);
    v5 = (int *)v19[0];
    if ( *((uint32_t *)v19[0] - 3) != 0 )
    {
      v6 = (int *)v19[0];
      v7 = 0;
      v8 = 0;
      while ( 1 )
      {
        if ( *(v5 - 1) >= 0 )
        {
          v15 = v7;
          sub_19397C0(v19);
          v6 = (int *)v19[0];
          v7 = v15;
        }
        v9 = (uint8_t *)((char *)v6 + v7);
        v10 = (char *)v6 + v7;
        if ( *(v6 - 1) >= 0 )
        {
          v16 = v7;
          sub_19397C0(v19);
          v10 = (char *)v19[0] + v16;
        }
        v11 = *v10;
        if ( v11 <= 0xFF )
          LOWORD(v11) = *(uint16_t *)(tolower_tab_ + 2 * v11 + 2);
        *v9 = v11;
        v5 = (int *)v19[0];
        v7 = ++v8;
        if ( v8 >= *((uint32_t *)v19[0] - 3) )
          break;
        v6 = (int *)v19[0];
      }
    }
    v17 = sub_A77F60((int)(uintptr_t)(v24), v19, (int)(uintptr_t)(&v20));
    if ( v17 == 0 )
      g4_std::string::assign_str(&v20, &v21);
    g4_std::string::Destroy(v19);
    g4_std::string::Destroy(&v21);
    sub_A416E0(v24);
  }
  v12 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v13 = (gameswf::ASObject::Self *)sub_4EBBF0(0x28u, 1);
  gameswf::ASObject::ConstructLegacy(v13, v12);
  v22[4] = v17;
  v22[0] = 1;
  v22[1] = 0;
  sub_776320((gameswf::String::Self *)v27, (gameswf::Self *)"isThereOffensiveWord");
  sub_776540(v13, v27, v22);
  sub_59CE50((int)(uintptr_t)(v27));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v22);
  v23[0] = 0;
  v23[1] = 0;
  gameswf::ASValue::setString((gameswf::ASValue::Self *)v23, v20);
  sub_776320((gameswf::String::Self *)v28, (gameswf::Self *)"filteredString");
  sub_776540(v13, v28, v23);
  sub_59CE50((int)(uintptr_t)(v28));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v23);
  gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v13);
  g4_std::string::Destroy(&v20);
  return sub_59CE50((int)(uintptr_t)(&s25.v25));
}

// ----------------------------------------------------------------------------
// Function: sub_726360  (binary VA: 0x726360)
// Original: sub_726360
// ----------------------------------------------------------------------------
int sub_726360(gameswf::ASValue::Self **a1)
{
  alignas(8) int v2;
  char *s[2];

  v2 = 19;
  gaia::BaseServiceManager::GetCredentialString(s, (uint32_t *)(uintptr_t)(&v2));
  gameswf::ASValue::setString(*a1, s[0]);
  return ((g4_std::string::Destroy(s)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_7263D0  (binary VA: 0x7263d0)
// Original: sub_7263D0
// ----------------------------------------------------------------------------
int sub_7263D0(int a1, gameswf::ASArray::Self *a2, char *s, int a4, int a5, char *a6)
{
  gameswf::Player::Self *v6;
  gameswf::ASObject::Self *v7;
  alignas(16) uint32_t v9[4];
  alignas(16) uint8_t v10[12];
  alignas(4) uint16_t v11[6];
  alignas(8) uint8_t v12[12];
  alignas(4) uint16_t v13[6];
  alignas(16) uint8_t v14[20];
  alignas(4) uint8_t v15[20];
  alignas(8) uint8_t v16[20];
  alignas(4) uint8_t v17[32];

  v6 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v7 = (gameswf::ASObject::Self *)sub_4EBBF0(0x28u, 1);
  gameswf::ASObject::ConstructLegacy(v7, v6);
  v10[0] = 0;
  v10[1] = 0;
  gameswf::ASValue::setString((gameswf::ASValue::Self *)v10, s);
  sub_776320((gameswf::String::Self *)v14, (gameswf::Self *)"name");
  sub_776540(v7, v14, v10);
  sub_59CE50((int)(uintptr_t)(v14));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v10);
  *(double *)&v11[2] = *(float *)&a4;
  v11[0] = 2;
  sub_776320((gameswf::String::Self *)v15, (gameswf::Self *)"ratio");
  sub_776540(v7, v15, v11);
  sub_59CE50((int)(uintptr_t)(v15));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v11);
  v12[0] = 0;
  v12[1] = 0;
  gameswf::ASValue::setString((gameswf::ASValue::Self *)v12, a6);
  sub_776320((gameswf::String::Self *)v16, (gameswf::Self *)"value");
  sub_776540(v7, v16, v12);
  sub_59CE50((int)(uintptr_t)(v16));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v12);
  if ( *(float *)&a5 >= 0.0 )
  {
    *(double *)&v13[2] = *(float *)&a5;
    v13[0] = 2;
    sub_776320((gameswf::String::Self *)v17, (gameswf::Self *)"equippedRatio");
    sub_776540(v7, v17, v13);
    sub_59CE50((int)(uintptr_t)(v17));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v13);
  }
  LOWORD(v9[0]) = 5;
  v9[1] = (uint32_t)(uintptr_t)(v7);
  if ( v7 != nullptr )
    gameswf::RefCounted::addRef(v7);
  gameswf::ASArray::push(a2, (const gameswf::ASValue::Self *)v9);
  return gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v9);
}

// ----------------------------------------------------------------------------
// Function: sub_7265E0  (binary VA: 0x7265e0)
// Original: sub_7265E0
// ----------------------------------------------------------------------------
int sub_7265E0(int a1)
{
  gameswf::Player::Self *v1;
  gameswf::Player::Self *v2;
  gameswf::ASObject::Self *v3;
  gameswf::ASObject::Self *v4;
  gameswf::ASObject::Self *v5;
  union { gameswf::Player::Self *v7; gameswf::Player::Self *v8; };
  union { int v9; gameswf::RefCounted::Self *v10; int v11; gameswf::RefCounted::Self *v12; };
  gameswf::ASArray::Self *v13;
  alignas(16) uint32_t v14[4];
  alignas(16) uint16_t v15[6];
  alignas(4) uint8_t v16[32];

  v1 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v13 = (gameswf::ASArray::Self *)sub_4EBBF0(0x4Cu, 1);
  gameswf::ASArray::Construct(v13, v1);
  v2 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v3 = (gameswf::ASObject::Self *)sub_4EBBF0(0x28u, 1);
  gameswf::ASObject::ConstructLegacy(v3, v2);
  *(uint64_t *)&v15[2] = 0;
  v15[0] = 2;
  sub_776320((gameswf::String::Self *)v16, (gameswf::Self *)"id");
  sub_776540(v3, v16, v15);
  sub_59CE50((int)(uintptr_t)(v16));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v15);
  LOWORD(v14[0]) = 5;
  v14[1] = (uint32_t)(uintptr_t)(v3);
  if ( v3 != nullptr )
    gameswf::RefCounted::addRef(v3);
  gameswf::ASArray::push(v13, (const gameswf::ASValue::Self *)v14);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v14);
  v9 = sub_718550(*(uint32_t *)(a1 + 12));
  v4 = (gameswf::ASObject::Self *)sub_4EBBF0(0x28u, 1);
  v7 = (gameswf::Player::Self *)v9;
  v10 = (gameswf::RefCounted::Self *)(v4);
  gameswf::ASObject::ConstructLegacy(v4, v7);
  *(uint64_t *)&v15[2] = 0x3FF0000000000000LL;
  v15[0] = 2;
  sub_776320((gameswf::String::Self *)v16, (gameswf::Self *)"id");
  sub_776540(v10, v16, v15);
  sub_59CE50((int)(uintptr_t)(v16));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v15);
  LOWORD(v14[0]) = 5;
  v14[1] = (uint32_t)(uintptr_t)(v10);
  if ( v10 != nullptr )
    gameswf::RefCounted::addRef(v10);
  gameswf::ASArray::push(v13, (const gameswf::ASValue::Self *)v14);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v14);
  v11 = sub_718550(*(uint32_t *)(a1 + 12));
  v5 = (gameswf::ASObject::Self *)sub_4EBBF0(0x28u, 1);
  v8 = (gameswf::Player::Self *)v11;
  v12 = (gameswf::RefCounted::Self *)(v5);
  gameswf::ASObject::ConstructLegacy(v5, v8);
  *(uint64_t *)&v15[2] = 0x4000000000000000LL;
  v15[0] = 2;
  sub_776320((gameswf::String::Self *)v16, (gameswf::Self *)"id");
  sub_776540(v12, v16, v15);
  sub_59CE50((int)(uintptr_t)(v16));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v15);
  LOWORD(v14[0]) = 5;
  v14[1] = (uint32_t)(uintptr_t)(v12);
  if ( v12 != nullptr )
    gameswf::RefCounted::addRef(v12);
  gameswf::ASArray::push(v13, (const gameswf::ASValue::Self *)v14);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v14);
  return (int)(uintptr_t)(gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v13));
}

// ----------------------------------------------------------------------------
// Function: sub_726890  (binary VA: 0x726890)
// Original: sub_726890
// ----------------------------------------------------------------------------
void sub_726890(int a1)
{
  gameswf::Player::Self *v2;
  gameswf::ASObject::Self *v3;
  int v4;
  char v5; // si
  void *v6;

  v2 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v3 = (gameswf::ASObject::Self *)sub_4EBBF0(0x28u, 1);
  gameswf::ASObject::ConstructLegacy(v3, v2);
  v4 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v5 = gameswf::ASValue::toBool((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 3)));
  if ( byte_20D2560 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2560) != 0 )
  {
    sub_56E5D0((int)(uintptr_t)(&unk_20D2580));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2560);
    __cxa_atexit((void (*)(void *))sub_57A380, &unk_20D2580, &unk_20D1280);
  }
  v6 = nullptr;
  if ( byte_20D2584 == 0 )
    v6 = &unk_20D2580;
  sub_584300((int)(uintptr_t)(v6), v4, v5);
}

// ----------------------------------------------------------------------------
// Function: sub_7269B0  (binary VA: 0x7269b0)
// Original: sub_7269B0
// ----------------------------------------------------------------------------
int sub_7269B0(gameswf::ASValue::Self **a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_7269b0)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_726A50  (binary VA: 0x726a50)
// Original: sub_726A50
// ----------------------------------------------------------------------------
int sub_726A50(gameswf::ASValue::Self **a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_726a50)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_726B20  (binary VA: 0x726b20)
// Original: sub_726B20
// ----------------------------------------------------------------------------
int sub_726B20()
{
  return sub_B9DD30(dword_20DDDC0);
}

// ----------------------------------------------------------------------------
// Function: sub_726B50  (binary VA: 0x726b50)
// Original: sub_726B50
// ----------------------------------------------------------------------------
int sub_726B50(gameswf::ASValue::Self **a1)
{
  return gameswf::ASValue::setBool(*a1, *(uint8_t *)(*(uint32_t *)(dword_20DDDC0 + 864) + 32));
}

// ----------------------------------------------------------------------------
// Function: sub_726B90  (binary VA: 0x726b90)
// Original: sub_726B90
// ----------------------------------------------------------------------------
int sub_726B90(gameswf::ASValue::Self **a1)
{
  int v1;
  int v2;

  if ( byte_20D2800 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2800) != 0 )
  {
    sub_AABC00(&dword_20D2820);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2800);
    __cxa_atexit((void (*)(void *))sub_542BE0, &dword_20D2820, &unk_20D1280);
  }
  v1 = sub_C0BDD0();
  v2 = sub_C08110(v1);
  return gameswf::ASValue::setBool(*a1, v2 > 0);
}

// ----------------------------------------------------------------------------
// Function: sub_726C40  (binary VA: 0x726c40)
// Original: sub_726C40
// ----------------------------------------------------------------------------
void sub_726C40(int a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_726c40)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_726DC0  (binary VA: 0x726dc0)
// Original: sub_726DC0
// ----------------------------------------------------------------------------
void sub_726DC0(int a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_726dc0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_726F00  (binary VA: 0x726f00)
// Original: sub_726F00
// ----------------------------------------------------------------------------
int sub_726F00(gameswf::ASValue::Self **a1)
{
  int v1;
  double v2; // xmm0_8

  v1 = sub_8FA980();
  v2 = (double)(int)((const G4SecureInt32 *)(uintptr_t)(v1 + 16))->GetRawValue();
  return gameswf::ASValue::setDouble(*a1, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_726F40  (binary VA: 0x726f40)
// Original: sub_726F40
// ----------------------------------------------------------------------------
int sub_726F40(gameswf::ASValue::Self **a1)
{
  int v1;

  v1 = sub_8FA980();
  return gameswf::ASValue::setDouble(*a1, (double)*(int *)(v1 + 24));
}

// ----------------------------------------------------------------------------
// Function: sub_726F80  (binary VA: 0x726f80)
// Original: sub_726F80
// ----------------------------------------------------------------------------
int sub_726F80()
{
  int v0;
  int v1;
  int *v2;

  v0 = sub_8FA980();
  (&(((G4SecureInt32 *)(uintptr_t)(v0 + 16))->operator=(0)));
  v1 = sub_8FA980();
  sub_8EC5C0(v1);
  if ( byte_20D2CF0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2CF0) != 0 )
  {
    sub_6E55D0(&dword_20D2D00);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2CF0);
    __cxa_atexit((void (*)(void *))sub_6D4BF0, &dword_20D2D00, &unk_20D1280);
  }
  v2 = nullptr;
  if ( byte_20D2D0C == 0 )
    v2 = (int *)(&dword_20D2D00);
  return sub_6E5770((int)(uintptr_t)(v2), 0);
}

// ----------------------------------------------------------------------------
// Function: sub_727050  (binary VA: 0x727050)
// Original: sub_727050
// ----------------------------------------------------------------------------
int sub_727050(int a1)
{
  char v1;

  v1 = gameswf::ASValue::toBool((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  return gameswf::ASValue::setDouble(
           *(gameswf::ASValue::Self **)a1,
           (double)*(int *)(dword_20D9C30 + (v1 != 0 ? 0xC : 0) + 8));
}

// ----------------------------------------------------------------------------
// Function: sub_7270C0  (binary VA: 0x7270c0)
// Original: sub_7270C0
// ----------------------------------------------------------------------------
int sub_7270C0()
{
  int v0;

  v0 = sub_8FA980();
  return ((sub_91F520(v0, -1)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_7270F0  (binary VA: 0x7270f0)
// Original: sub_7270F0
// ----------------------------------------------------------------------------
int sub_7270F0(gameswf::ASValue::Self **a1)
{
  int *v1;
  char v2;

  if ( byte_20D12E0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D12E0) != 0 )
  {
    sub_A3F880(&dword_20D1300);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D12E0);
    __cxa_atexit((void (*)(void *))sub_A731A0, &dword_20D1300, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D1304 == 0 )
    v1 = (int *)(&dword_20D1300);
  v2 = sub_A41690(v1);
  return gameswf::ASValue::setBool(*a1, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_7271B0  (binary VA: 0x7271b0)
// Original: sub_7271B0
// ----------------------------------------------------------------------------
int sub_7271B0(gameswf::ASValue::Self **a1)
{
  return gameswf::ASValue::setBool(*a1, (*(uint8_t *)unk_20D1862));
}

// ----------------------------------------------------------------------------
// Function: sub_7271F0  (binary VA: 0x7271f0)
// Original: sub_7271F0
// ----------------------------------------------------------------------------
int sub_7271F0(int a1)
{
  int result;

  result = gameswf::ASValue::toBool((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  *(uint8_t *)(unk_20D1862) = (uint8_t)(uintptr_t)(result);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_727230  (binary VA: 0x727230)
// Original: sub_727230
// ----------------------------------------------------------------------------
int sub_727230(gameswf::ASValue::Self **a1)
{
  uint8_t *v1;
  char v2;

  v1 = sub_5BC940();
  if ( v1 == 0 )
    return gameswf::ASValue::setBool(*a1, true);
  v2 = 1;
  if ( *(uint8_t *)(v1 + 4) != 0 )
    v2 = *(uint8_t *)(v1 + 18);
  return gameswf::ASValue::setBool(*a1, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_7272A0  (binary VA: 0x7272a0)
// Original: sub_7272A0
// ----------------------------------------------------------------------------
int sub_7272A0(gameswf::ASValue::Self **a1)
{
  int result;
  int v2;

  result = (int)(uintptr_t)sub_5BC940();
  v2 = result;
  if ( result != 0 )
  {
    sub_C1E6F0(result, *(uint8_t *)(result + 18) ^ 1);
    return gameswf::ASValue::setBool(*a1, *(uint8_t *)(v2 + 18));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_727300  (binary VA: 0x727300)
// Original: sub_727300
// ----------------------------------------------------------------------------
int sub_727300(int a1)
{
  int v1;
  int result;

  v1 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  result = (int)(uintptr_t)sub_5BC940();
  if ( result != 0 )
    return sub_C1FB80(result, v1, 1u);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_727360  (binary VA: 0x727360)
// Original: sub_727360
// ----------------------------------------------------------------------------
int sub_727360(gameswf::ASValue::Self **a1)
{
  uint8_t *v1;

  v1 = sub_5BC940();
  if ( v1 != 0 )
    return gameswf::ASValue::setBool(*a1, *(uint8_t *)(v1 + 17));
  else
    return gameswf::ASValue::setBool(*a1, false);
}

// ----------------------------------------------------------------------------
// Function: sub_7273D0  (binary VA: 0x7273d0)
// Original: sub_7273D0
// ----------------------------------------------------------------------------
void sub_7273D0(int a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_7273d0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_727590  (binary VA: 0x727590)
// Original: sub_727590
// ----------------------------------------------------------------------------
int sub_727590(int a1)
{
  int v1;
  int result;

  v1 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  result = (int)(uintptr_t)sub_5BC940();
  if ( result != 0 )
    *(uint32_t *)(result + 20) = v1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7275E0  (binary VA: 0x7275e0)
// Original: sub_7275E0
// ----------------------------------------------------------------------------
int sub_7275E0(gameswf::ASValue::Self **a1)
{
  uint8_t *v1;

  v1 = sub_5BC940();
  if ( v1 != 0 )
    sub_C1E8C0((int)(uintptr_t)v1);
  return gameswf::ASValue::setBool(*a1, true);
}

// ----------------------------------------------------------------------------
// Function: sub_727620  (binary VA: 0x727620)
// Original: sub_727620
// ----------------------------------------------------------------------------
int sub_727620(gameswf::ASValue::Self **a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_727620)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_727660  (binary VA: 0x727660)
// Original: sub_727660
// ----------------------------------------------------------------------------
int sub_727660(gameswf::ASValue::Self **a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_727660)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_7276A0  (binary VA: 0x7276a0)
// Original: sub_7276A0
// ----------------------------------------------------------------------------
int sub_7276A0(gameswf::ASValue::Self **a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_7276a0)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_7276E0  (binary VA: 0x7276e0)
// Original: sub_7276E0
// ----------------------------------------------------------------------------
int sub_7276E0(gameswf::ASValue::Self **a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_7276e0)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_727720  (binary VA: 0x727720)
// Original: sub_727720
// ----------------------------------------------------------------------------
int sub_727720(int a1)
{
  int v1;

  v1 = sub_8F0680(a1);
  return ((sub_91DB90(v1)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_727750  (binary VA: 0x727750)
// Original: sub_727750
// ----------------------------------------------------------------------------
int sub_727750(int a1)
{
  gameswf::Player::Self *v1;
  gameswf::ASArray::Self *v3;
  alignas(8) uint32_t *v4;
  uint32_t *v5;
  alignas(16) uint8_t v6[12];
  alignas(4) uint8_t v7[24];

  v1 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v3 = (gameswf::ASArray::Self *)sub_4EBBF0(0x4Cu, 1);
  gameswf::ASArray::Construct(v3, v1);
  v6[0] = 0;
  v5 = &dword_213B814;
  v4 = &dword_213B814;
  v6[1] = 0;
  gameswf::ASValue::setString((gameswf::ASValue::Self *)v6, (const char *)&dword_213B814);
  gameswf::ASArray::push(v3, (const gameswf::ASValue::Self *)v6);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v6);
  v7[0] = 0;
  v7[1] = 0;
  gameswf::ASValue::setString((gameswf::ASValue::Self *)v7, (const char *)&dword_213B814);
  gameswf::ASArray::push(v3, (const gameswf::ASValue::Self *)v7);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v7);
  gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v3);
  g4_std::string::Destroy(&v4);
  return ((g4_std::string::Destroy(&v5)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: nullsub_207  (binary VA: 0x727858)
// Original: nullsub_207
// ----------------------------------------------------------------------------
void nullsub_207()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_727860  (binary VA: 0x727860)
// Original: sub_727860
// ----------------------------------------------------------------------------
void sub_727860(int a1)
{
  unsigned int v1;
  void *v2;

  v1 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  if ( byte_20D13A8 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D13A8) != 0 )
  {
    sub_52A480((int)(uintptr_t)(&unk_20D13C0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D13A8);
    __cxa_atexit((void (*)(void *))sub_529EE0, &unk_20D13C0, &unk_20D1280);
  }
  v2 = nullptr;
  if ( byte_20D13C4 == 0 )
    v2 = &unk_20D13C0;
  sub_536DC0((int)(uintptr_t)(v2), v1, 0);
}

// ----------------------------------------------------------------------------
// Function: sub_727930  (binary VA: 0x727930)
// Original: sub_727930
// ----------------------------------------------------------------------------
int sub_727930(int a1)
{
  int v1;
  void *v2;
  char v3;

  v1 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  if ( byte_20D13A8 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D13A8) != 0 )
  {
    sub_52A480((int)(uintptr_t)(&unk_20D13C0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D13A8);
    __cxa_atexit((void (*)(void *))sub_529EE0, &unk_20D13C0, &unk_20D1280);
  }
  v2 = nullptr;
  if ( byte_20D13C4 == 0 )
    v2 = &unk_20D13C0;
  v3 = sub_4FB000((int)(uintptr_t)(v2), v1);
  return gameswf::ASValue::setBool(*(gameswf::ASValue::Self **)a1, v3);
}

// ----------------------------------------------------------------------------
// Function: sub_727A10  (binary VA: 0x727a10)
// Original: sub_727A10
// ----------------------------------------------------------------------------
int sub_727A10(gameswf::ASValue::Self **a1)
{
  return gameswf::ASValue::setBool(*a1, false);
}

// ----------------------------------------------------------------------------
// Function: sub_727A40  (binary VA: 0x727a40)
// Original: sub_727A40
// ----------------------------------------------------------------------------
int sub_727A40(gameswf::ASValue::Self **a1)
{
  uint8_t *v1;

  if ( byte_20D13A8 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D13A8) != 0 )
  {
    sub_52A480((int)(uintptr_t)(&unk_20D13C0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D13A8);
    __cxa_atexit((void (*)(void *))sub_529EE0, &unk_20D13C0, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D13C4 == 0 )
    v1 = (uint8_t *)(&unk_20D13C0);
  return gameswf::ASValue::setBool(*a1, v1[280]);
}

// ----------------------------------------------------------------------------
// Function: sub_727AF0  (binary VA: 0x727af0)
// Original: sub_727AF0
// ----------------------------------------------------------------------------
int sub_727AF0(gameswf::ASValue::Self **a1)
{
  return gameswf::ASValue::setBool(*a1, true);
}

// ----------------------------------------------------------------------------
// Function: nullsub_208  (binary VA: 0x727b28)
// Original: nullsub_208
// ----------------------------------------------------------------------------
void nullsub_208()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_209  (binary VA: 0x727b38)
// Original: nullsub_209
// ----------------------------------------------------------------------------
void nullsub_209()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_210  (binary VA: 0x727b48)
// Original: nullsub_210
// ----------------------------------------------------------------------------
void nullsub_210()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_727B50  (binary VA: 0x727b50)
// Original: sub_727B50
// ----------------------------------------------------------------------------
int sub_727B50()
{
  const char *src;
  char *v1;
  int v2;
  unsigned int v3;
  char *v4;
  bool v5;
  char *v6;
  unsigned int v7;
  char *v8;
  int v9;
  char *v10;
  char *v11;
  alignas(4) char dest[1036];
  uint8_t v13_alloc;
  void *v13_str;

  strcpy(
    dest,
    "https://ingameads.gameloft.com/redir/?from=SOURCEGAMECODE&op=MARKET&t=twitter&game=SOURCEGAMECODE&ver=GAMEVERSIONGC_LETTER&lg=");
  src = (const char *)sub_AB5960(*(uint32_t *)(dword_20DDDC0 + 864));
  strcat(dest, src);
  v1 = dest;
  do
  {
    v2 = *(uint32_t *)v1;
    v1 += 4;
    v3 = ~v2 & (v2 - 16843009) & 0x80808080;
  }
  while ( v3 == 0 );
  v4 = v1 + 2;
  if ( (~v2 & (v2 - 16843009) & 0x8080) != 0 )
    v4 = v1;
  else
    v3 >>= 16;
  v5 = __CFADD__((uint8_t)v3, (uint8_t)v3);
  v6 = "&country=COUNTRYOFDEVICE&d=DEVICE_NAME&f=FIRMWARE&udid=UDID&hdidfv=HDIDFV&androidid=ANDROID_ID";
  v7 = 95;
  v8 = &v4[-v5 - 3];
  if ( ((uint8_t)(uintptr_t)(v8) & 1) != 0 )
  {
    v6 = "country=COUNTRYOFDEVICE&d=DEVICE_NAME&f=FIRMWARE&udid=UDID&hdidfv=HDIDFV&androidid=ANDROID_ID";
    *v8++ = aCountryCountry_1 /* "&country=COUNTRYOFDEVICE&d=DEVICE_NAME&f=FIRM..." */[0];
    v7 = 94;
  }
  if ( ((uint8_t)(uintptr_t)(v8) & 2) != 0 )
  {
    v7 -= 2;
    *(uint16_t *)v8 = *(uint16_t *)v6;
    v6 += 2;
    v8 += 2;
  }
  std::memcpy(v8, v6, 4 * (v7 >> 2));
  v11 = &v6[4 * (v7 >> 2)];
  v10 = &v8[4 * (v7 >> 2)];
  v9 = 0;
  if ( (v7 & 2) != 0 )
  {
    *(uint16_t *)v10 = *(uint16_t *)v11;
    v9 = 2;
    if ( (v7 & 1) == 0 )
      goto LABEL_12;
  }
  else if ( (v7 & 1) == 0 )
  {
LABEL_12:
    nativeAddAndroidHit((int)(uintptr_t)(dest));
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v13_str), "http://www.twitter.com/gameloft", (int)(uintptr_t)(&v13_alloc));
    sub_B9EAE0(dword_20DDDC0, (int *)&v13_str);
    return ((g4_std::string::Destroy(&v13_str)), (int)0);
  }
  v10[v9] = v11[v9];
  goto LABEL_12;
}

// ----------------------------------------------------------------------------
// Function: sub_727D00  (binary VA: 0x727d00)
// Original: sub_727D00
// ----------------------------------------------------------------------------
int sub_727D00()
{
  return sub_B9FF70();
}

// ----------------------------------------------------------------------------
// Function: sub_727D30  (binary VA: 0x727d30)
// Original: sub_727D30
// ----------------------------------------------------------------------------
int sub_727D30()
{
  return sub_B9E870(dword_20DDDC0);
}

// ----------------------------------------------------------------------------
// Function: nullsub_211  (binary VA: 0x727d68)
// Original: nullsub_211
// ----------------------------------------------------------------------------
void nullsub_211()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_727D70  (binary VA: 0x727d70)
// Original: sub_727D70
// ----------------------------------------------------------------------------
int sub_727D70()
{
  const char *src;
  char *v1;
  int v2;
  unsigned int v3;
  char *v4;
  bool v5;
  char *v6;
  unsigned int v7;
  char *v8;
  int v9;
  char *v10;
  char *v11;
  alignas(4) char dest[1036];
  uint8_t v13_alloc;
  void *v13_str;

  strcpy(
    dest,
    "https://ingameads.gameloft.com/redir/?from=SOURCEGAMECODE&op=MARKET&game=SOURCEGAMECODE&ver=GAMEVERSIONGC_LETTER&lg=");
  src = (const char *)sub_AB5960(*(uint32_t *)(dword_20DDDC0 + 864));
  strcat(dest, src);
  v1 = dest;
  do
  {
    v2 = *(uint32_t *)v1;
    v1 += 4;
    v3 = ~v2 & (v2 - 16843009) & 0x80808080;
  }
  while ( v3 == 0 );
  v4 = v1 + 2;
  if ( (~v2 & (v2 - 16843009) & 0x8080) != 0 )
    v4 = v1;
  else
    v3 >>= 16;
  v5 = __CFADD__((uint8_t)v3, (uint8_t)v3);
  v6 = "&country=COUNTRYOFDEVICE&d=DEVICE_NAME&f=FIRMWARE&udid=UDID&hdidfv=HDIDFV&androidid=ANDROID_ID&t=facebook";
  v7 = 106;
  v8 = &v4[-v5 - 3];
  if ( ((uint8_t)(uintptr_t)(v8) & 1) != 0 )
  {
    v6 = "country=COUNTRYOFDEVICE&d=DEVICE_NAME&f=FIRMWARE&udid=UDID&hdidfv=HDIDFV&androidid=ANDROID_ID&t=facebook";
    *v8++ = aCountryCountry_2 /* "&country=COUNTRYOFDEVICE&d=DEVICE_NAME&f=FIRM..." */[0];
    v7 = 105;
  }
  if ( ((uint8_t)(uintptr_t)(v8) & 2) != 0 )
  {
    v7 -= 2;
    *(uint16_t *)v8 = *(uint16_t *)v6;
    v6 += 2;
    v8 += 2;
  }
  std::memcpy(v8, v6, 4 * (v7 >> 2));
  v11 = &v6[4 * (v7 >> 2)];
  v10 = &v8[4 * (v7 >> 2)];
  v9 = 0;
  if ( (v7 & 2) != 0 )
  {
    *(uint16_t *)v10 = *(uint16_t *)v11;
    v9 = 2;
    if ( (v7 & 1) == 0 )
      goto LABEL_12;
  }
  else if ( (v7 & 1) == 0 )
  {
LABEL_12:
    nativeAddAndroidHit((int)(uintptr_t)(dest));
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v13_str), "http://www.facebook.com/gameloft", (int)(uintptr_t)(&v13_alloc));
    sub_B9EAE0(dword_20DDDC0, (int *)&v13_str);
    return ((g4_std::string::Destroy(&v13_str)), (int)0);
  }
  v10[v9] = v11[v9];
  goto LABEL_12;
}

// ----------------------------------------------------------------------------
// Function: nullsub_212  (binary VA: 0x727f28)
// Original: nullsub_212
// ----------------------------------------------------------------------------
void nullsub_212()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_727F30  (binary VA: 0x727f30)
// Original: sub_727F30
// ----------------------------------------------------------------------------
int sub_727F30(gameswf::ASValue::Self **a1)
{
  return gameswf::ASValue::setBool(*a1, false);
}

// ----------------------------------------------------------------------------
// Function: sub_727F60  (binary VA: 0x727f60)
// Original: sub_727F60
// ----------------------------------------------------------------------------
int sub_727F60(gameswf::ASValue::Self **a1)
{
  uint8_t *v1;

  if ( byte_20D13A8 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D13A8) != 0 )
  {
    sub_52A480((int)(uintptr_t)(&unk_20D13C0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D13A8);
    __cxa_atexit((void (*)(void *))sub_529EE0, &unk_20D13C0, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D13C4 == 0 )
    v1 = (uint8_t *)(&unk_20D13C0);
  return gameswf::ASValue::setBool(*a1, v1[196]);
}

// ----------------------------------------------------------------------------
// Function: sub_728010  (binary VA: 0x728010)
// Original: sub_728010
// ----------------------------------------------------------------------------
int sub_728010(gameswf::ASValue::Self **a1)
{
  uint8_t *v1;
  int result;
  uint8_t *v3;
  bool v4;
  int *v5;
  uint8_t v6;

  if ( byte_20D13A8 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D13A8) != 0 )
  {
    sub_52A480((int)(uintptr_t)(&unk_20D13C0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D13A8);
    __cxa_atexit((void (*)(void *))sub_529EE0, &unk_20D13C0, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D13C4 == 0 )
    v1 = (uint8_t *)(&unk_20D13C0);
  v6 = v1[198];
  gameswf::ASValue::setBool(*a1, v6);
  result = v6;
  if ( v6 != 0 )
  {
    if ( byte_20D13A8 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D13A8) != 0 )
    {
      sub_52A480((int)(uintptr_t)(&unk_20D13C0));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D13A8);
      __cxa_atexit((void (*)(void *))sub_529EE0, &unk_20D13C0, &unk_20D1280);
    }
    v3 = nullptr;
    if ( byte_20D13C4 == 0 )
      v3 = (uint8_t *)(&unk_20D13C0);
    v4 = byte_20D2CF0 == 0;
    v3[198] = 0;
    if ( v4 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2CF0) != 0 )
    {
      sub_6E55D0(&dword_20D2D00);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2CF0);
      __cxa_atexit((void (*)(void *))sub_6D4BF0, &dword_20D2D00, &unk_20D1280);
    }
    v5 = nullptr;
    if ( byte_20D2D0C == 0 )
      v5 = (int *)(&dword_20D2D00);
    return sub_6E5770((int)(uintptr_t)(v5), 0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7281D0  (binary VA: 0x7281d0)
// Original: sub_7281D0
// ----------------------------------------------------------------------------
int sub_7281D0(gameswf::ASValue::Self **a1)
{
  int *v1;
  char v2;

  if ( byte_20D3290 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3290) != 0 )
  {
    sub_564440((int)(uintptr_t)(&dword_20D32A0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3290);
    __cxa_atexit((void (*)(void *))sub_574C60, &dword_20D32A0, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D32A4 == 0 )
    v1 = (int *)(&dword_20D32A0);
  v2 = sub_5536E0((int)(uintptr_t)(v1), 1);
  return gameswf::ASValue::setBool(*a1, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_728290  (binary VA: 0x728290)
// Original: sub_728290
// ----------------------------------------------------------------------------
int sub_728290(gameswf::ASValue::Self **a1)
{
  uint32_t *v1;
  const char *v2;
  const char *v3;

  v1 = *(uint32_t **)(dword_20DDDC0 + 864);
  sub_AC5E50(v1, 13837);
  v2 = sub_AC5E50(v1, 12352);
  v3 = sub_AC5E50(v1, 13837);
  ResetMessage((int)(uintptr_t)(v3), (int)(uintptr_t)(v2));
  return gameswf::ASValue::setBool(*a1, true);
}

// ----------------------------------------------------------------------------
// Function: sub_728320  (binary VA: 0x728320)
// Original: sub_728320
// ----------------------------------------------------------------------------
int sub_728320(gameswf::ASValue::Self **a1)
{
  int *v1;

  if ( byte_20D2C40 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2C40) != 0 )
  {
    sub_7A0040(&dword_20D2C60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2C40);
    __cxa_atexit((void (*)(void *))sub_7AE4A0, &dword_20D2C60, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D2C64 == 0 )
    v1 = (int *)(&dword_20D2C60);
  return gameswf::ASValue::setDouble(*a1, (double)((v1[8] - v1[7]) >> 2));
}

// ----------------------------------------------------------------------------
// Function: sub_7283E0  (binary VA: 0x7283e0)
// Original: sub_7283E0
// ----------------------------------------------------------------------------
void sub_7283E0(int a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_7283e0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_728740  (binary VA: 0x728740)
// Original: sub_728740
// ----------------------------------------------------------------------------
int sub_728740(int a1, int a2)
{
  uint32_t *v2;
  const char *s;
  char *v4;
  size_t v5;

  v2 = *(uint32_t **)(dword_20DDDC0 + 864);
  g4_std::string::construct_copy(a1, a2);
  if ( g4_std::string::compare(a2, "cash") == 0 )
  {
    s = sub_AC5E50(v2, 13352);
    goto LABEL_10;
  }
  if ( g4_std::string::compare(a2, "Skill Points") == 0 )
  {
    s = sub_AC5E50(v2, 12785);
    goto LABEL_10;
  }
  if ( g4_std::string::compare(a2, "Keys") == 0 )
  {
    s = sub_AC5E50(v2, 12556);
    goto LABEL_10;
  }
  if ( g4_std::string::compare(a2, "VIP points") == 0 )
  {
    s = sub_AC5E50(v2, 13502);
    goto LABEL_10;
  }
  if ( g4_std::string::compare(a2, "LoginReward") == 0 )
  {
    s = sub_AC5E50(v2, 12599);
    goto LABEL_10;
  }
  if ( g4_std::string::compare(a2, "Diamonds") == 0 )
  {
    s = sub_AC5E50(v2, 21752);
    goto LABEL_10;
  }
  if ( g4_std::string::compare(a2, "VIP time") == 0 )
  {
    s = sub_AC5E50(v2, 13893);
LABEL_10:
    v4 = (char *)s;
    v5 = strlen(s);
    g4_std_compat::string_assign(a1, v4, v5);
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7288E0  (binary VA: 0x7288e0)
// Original: sub_7288E0
// ----------------------------------------------------------------------------
int sub_7288E0(int a1)
{
  gameswf::Player::Self *v1;
  int v2;
  int *v3;
  int v4;
  double v5; // xmm0_8
  int v7;
  int v8;
  char *v9;
  bool v10;
  char v11;
  uint32_t *v12;
  const char *v13;
  char *v14;
  size_t v15;
  gameswf::Player::Self *v16;
  gameswf::ASArray::Self *v17;
  int v18;
  int v19;
  int v20;
  int *v21;
  int *v22;
  char v23; // di
  int *v24;
  int v25;
  int *v26;
  char *v27;
  int v28;
  char *v29;
  size_t v30;
  int v31;
  int v32;
  double v33;
  double v34;
  double v35;
  char v36;
  char *v37;
  int v38;
  gameswf::ASObject::Self *v39;
  int v40;
  const char *v42[3];
  int v43;
  int v44;
  int v45;
  int v46;
  int v47;
  uint32_t v48[6];
  alignas(4) uint16_t v49[6];
  alignas(4) uint16_t v50[6];
  alignas(4) uint8_t v51[12];
  alignas(4) uint8_t v52[12];
  alignas(4) uint8_t v53[12];
  alignas(4) uint8_t v54[12];
  alignas(4) uint8_t v55[12];
  alignas(4) uint16_t v56[6];
  alignas(4) uint8_t v57[12];
  alignas(4) uint8_t v58[12];
  alignas(4) uint16_t v59[6];
  alignas(4) uint16_t v60[6];
  alignas(4) uint16_t v61[6];
  alignas(4) uint8_t v62[20];
  alignas(4) uint8_t v63[20];
  alignas(4) uint8_t v64[20];
  alignas(4) uint8_t v65[20];
  alignas(4) uint8_t v66[20];
  alignas(4) uint8_t v67[20];
  alignas(4) uint8_t v68[20];
  alignas(4) uint8_t v69[20];
  alignas(4) uint8_t v70[20];
  alignas(4) uint8_t v71[20];
  alignas(4) uint8_t v72[32];
  double _g4_dtmp;
  alignas(4) uint8_t v41[4];

  v1 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v39 = (gameswf::ASObject::Self *)sub_4EBBF0(0x28u, 1);
  gameswf::ASObject::ConstructLegacy(v39, v1);
  v2 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  if ( byte_20D2C40 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2C40) != 0 )
  {
    sub_7A0040(&dword_20D2C60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2C40);
    __cxa_atexit((void (*)(void *))sub_7AE4A0, &dword_20D2C60, &unk_20D1280);
  }
  v3 = nullptr;
  if ( byte_20D2C64 == 0 )
    v3 = (int *)(&dword_20D2C60);
  v4 = sub_788DF0(v3, v2);
  v40 = v4;
  if ( v4 != 0 )
  {
    v5 = (double)*(int *)(v4 + 4);
    v49[0] = 2;
    _g4_dtmp = (v5); std::memcpy(&v49[2], &_g4_dtmp, 8);
    sub_776320((gameswf::String::Self *)v62, (gameswf::Self *)"id");
    sub_776540(v39, v62, v49);
    sub_59CE50((int)(uintptr_t)(v62));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v49);
    if ( *(uint32_t *)v40 == 1 )
    {
      v7 = v40 + 20;
      if ( g4_std_compat::string_find(v40 + 20, "weekly_event", 0, 12) == -1 )
      {
        if ( g4_std::string::compare(v7, "customer_care") == 0 || g4_std::string::compare(v7, "hacker_redeem") == 0 )
        {
          g4_std::string::assign_str(v40 + 196, v7);
          g4_std::string::assign_str(v40 + 192, v40 + 24);
          g4_std_compat::string_assign(v7, &unk_1B15112, 0);
          g4_std_compat::string_assign(v40 + 24, &unk_1B15112, 0);
        }
      }
      else
      {
        *(uint8_t *)(v40 + 188) = 1;
        g4_std_compat::string_assign(v7, &unk_1B15112, 0);
      }
      v42[0] = (const char *)&dword_213B814;
      if ( *(uint8_t *)(v40 + 52) != 0 )
      {
        if ( *(uint32_t *)(*(uint32_t *)(v40 + 24) - 12) != 0 )
          v7 = v40 + 24;
        g4_std::string::assign_str(v42, v7);
        v8 = *(uint32_t *)(v40 + 40);
        v9 = (char *)&unk_1B15112;
        if ( v8 >= 0 && v8 < (unsigned int)dword_20D7EA0 )
          v9 = (char *)sub_546070(*(uint32_t *)(v40 + 40));
        g4_std::string::construct_from_cstr((int)(uintptr_t)(&v43), v9, (int)(uintptr_t)(v41));
        v10 = strcmp((const char *)v43, "Cash") != 0;
        g4_std::string::Destroy(&v43);
        if ( !v10 )
        {
          v34 = 0.0;
          v36 = 1;
          v35 = -1.0;
          v37 = "cash";
          v33 = -1.0;
          goto LABEL_17;
        }
        v37 = (char *)(v40 + 53);
      }
      else
      {
        g4_std::string::assign_str(v42, v40 + 24);
        if ( g4_std::string::compare((int)(uintptr_t)(v42), "Gameloft") != 0 )
        {
          v27 = (char *)(v40 + 53);
          g4_std::string::construct_from_cstr((int)(uintptr_t)(&v44), (char *)(v40 + 53), (int)(uintptr_t)(v41) + 1);
          v31 = g4_std::string::compare((int)(uintptr_t)(&v44), "LoginReward");
          g4_std::string::Destroy(&v44);
          if ( v31 != 0 )
          {
            v29 = (char *)sub_AC5E50(*(uint32_t **)(dword_20DDDC0 + 864), 12315);
            v30 = strlen(v29);
            g4_std_compat::string_assign((int)(uintptr_t)(v42), v29, v30);
          }
        }
        else
        {
          v27 = (char *)(v40 + 53);
        }
        v37 = v27;
      }
      v36 = 0;
      v33 = (double)*(int *)(v40 + 36);
      v35 = (double)*(int *)(v40 + 40);
      v34 = (double)*(int *)(v40 + 44);
LABEL_17:
      v50[0] = 2;
      _g4_dtmp = ((double)0); std::memcpy(&v50[2], &_g4_dtmp, 8);
      sub_776320((gameswf::String::Self *)v63, (gameswf::Self *)"type");
      sub_776540(v39, v63, v50);
      sub_59CE50((int)(uintptr_t)(v63));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v50);
      v51[0] = 0;
      v51[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v51, *(const char **)(v40 + 184));
      sub_776320((gameswf::String::Self *)v64, (gameswf::Self *)"msg");
      sub_776540(v39, v64, v51);
      sub_59CE50((int)(uintptr_t)(v64));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v51);
      v52[0] = 0;
      v52[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v52, *(const char **)(v40 + 20));
      sub_776320((gameswf::String::Self *)v65, (gameswf::Self *)"friendID");
      sub_776540(v39, v65, v52);
      sub_59CE50((int)(uintptr_t)(v65));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v52);
      v53[0] = 0;
      v53[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v53, v42[0]);
      sub_776320((gameswf::String::Self *)v66, (gameswf::Self *)"friendName");
      sub_776540(v39, v66, v53);
      sub_59CE50((int)(uintptr_t)(v66));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v53);
      v11 = 1;
      v54[0] = 1;
      v54[1] = 0;
      if ( *(uint8_t *)(v40 + 52) != 0 )
        v11 = v36;
      v54[4] = v11;
      sub_776320((gameswf::String::Self *)v67, (gameswf::Self *)"giftFromCC");
      sub_776540(v39, v67, v54);
      sub_59CE50((int)(uintptr_t)(v67));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v54);
      v55[0] = 0;
      v55[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v55, v37);
      sub_776320((gameswf::String::Self *)v68, (gameswf::Self *)"ccGiftNameEnglish");
      sub_776540(v39, v68, v55);
      sub_59CE50((int)(uintptr_t)(v68));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v55);
      v56[0] = 2;
      _g4_dtmp = ((double)*(int *)(v40 + 48)); std::memcpy(&v56[2], &_g4_dtmp, 8);
      sub_776320((gameswf::String::Self *)v69, (gameswf::Self *)"ccAmount");
      sub_776540(v39, v69, v56);
      sub_59CE50((int)(uintptr_t)(v69));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v56);
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v45), v37, (int)(uintptr_t)(v41) + 2);
      v12 = *(uint32_t **)(dword_20DDDC0 + 864);
      g4_std::string::construct_copy(&v46, &v45);
      if ( g4_std::string::compare((int)(uintptr_t)(&v45), "cash") != 0 )
      {
        if ( g4_std::string::compare((int)(uintptr_t)(&v45), "Skill Points") != 0 )
        {
          if ( g4_std::string::compare((int)(uintptr_t)(&v45), "Keys") != 0 )
          {
            if ( g4_std::string::compare((int)(uintptr_t)(&v45), "VIP points") != 0 )
            {
              if ( g4_std::string::compare((int)(uintptr_t)(&v45), "LoginReward") != 0 )
              {
                if ( g4_std::string::compare((int)(uintptr_t)(&v45), "Diamonds") != 0 )
                {
                  if ( g4_std::string::compare((int)(uintptr_t)(&v45), "VIP time") != 0 )
                  {
LABEL_33:
                    v57[0] = 0;
                    v57[1] = 0;
                    gameswf::ASValue::setString((gameswf::ASValue::Self *)v57, (const char *)v46);
                    sub_776320((gameswf::String::Self *)v70, (gameswf::Self *)"ccGiftName");
                    sub_776540(v39, v70, v57);
                    sub_59CE50((int)(uintptr_t)(v70));
                    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v57);
                    g4_std::string::Destroy(&v46);
                    g4_std::string::Destroy(&v45);
                    v58[0] = 1;
                    v58[1] = 0;
                    v58[4] = *(uint8_t *)(v40 + 188);
                    sub_776320((gameswf::String::Self *)v71, (gameswf::Self *)"isReward");
                    sub_776540(v39, v71, v58);
                    sub_59CE50((int)(uintptr_t)(v71));
                    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v58);
                    v16 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
                    v17 = (gameswf::ASArray::Self *)sub_4EBBF0(0x4Cu, 1);
                    gameswf::ASArray::Construct(v17, v16);
                    _g4_dtmp = (v33); std::memcpy(&v59[2], &_g4_dtmp, 8);
                    v59[0] = 2;
                    gameswf::ASArray::push(v17, (const gameswf::ASValue::Self *)v59);
                    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v59);
                    _g4_dtmp = (v35); std::memcpy(&v60[2], &_g4_dtmp, 8);
                    v60[0] = 2;
                    gameswf::ASArray::push(v17, (const gameswf::ASValue::Self *)v60);
                    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v60);
                    v61[0] = 2;
                    _g4_dtmp = (v34); std::memcpy(&v61[2], &_g4_dtmp, 8);
                    gameswf::ASArray::push(v17, (const gameswf::ASValue::Self *)v61);
                    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v61);
                    LOWORD(v48[0]) = 5;
                    v48[1] = (uint32_t)(uintptr_t)(v17);
                    if ( v17 != nullptr )
                      gameswf::RefCounted::addRef(v17);
                    sub_776320((gameswf::String::Self *)v72, (gameswf::Self *)"params");
                    sub_776540(v39, v72, v48);
                    sub_59CE50((int)(uintptr_t)(v72));
                    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v48);
                    if ( v36 != 0 )
                    {
                      v25 = *(uint32_t *)(v40 + 48);
                      if ( byte_20D2C40 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2C40) != 0 )
                      {
                        sub_7A0040(&dword_20D2C60);
                        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2C40);
                        __cxa_atexit((void (*)(void *))sub_7AE4A0, &dword_20D2C60, &unk_20D1280);
                      }
                      v26 = nullptr;
                      if ( byte_20D2C64 == 0 )
                        v26 = (int *)(&dword_20D2C60);
                      sub_79F300(v26, v25);
                    }
                    else if ( *(uint8_t *)(v40 + 52) != 0 )
                    {
                      v18 = *(uint32_t *)(v40 + 48);
                      v19 = *(uint32_t *)(v40 + 44);
                      v38 = *(uint32_t *)(v40 + 40);
                      v20 = *(uint32_t *)(v40 + 36);
                      if ( byte_20D2C40 == 0 )
                      {
                        v32 = *(uint32_t *)(v40 + 44);
                        v28 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2C40);
                        v19 = v32;
                        if ( v28 != 0 )
                        {
                          sub_7A0040(&dword_20D2C60);
                          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2C40);
                          __cxa_atexit((void (*)(void *))sub_7AE4A0, &dword_20D2C60, &unk_20D1280);
                          v19 = v32;
                        }
                      }
                      v21 = nullptr;
                      if ( byte_20D2C64 == 0 )
                        v21 = (int *)(&dword_20D2C60);
                      sub_7A0150(v21, v20, v38, v19, v18);
                    }
                    else
                    {
                      v23 = g4_std::string::compare((int)(uintptr_t)(v42), "Gameloft") == 0;
                      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v47), v37, (int)(uintptr_t)(v41) + 3);
                      if ( byte_20D2C40 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2C40) != 0 )
                      {
                        sub_7A0040(&dword_20D2C60);
                        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2C40);
                        __cxa_atexit((void (*)(void *))sub_7AE4A0, &dword_20D2C60, &unk_20D1280);
                      }
                      v24 = nullptr;
                      if ( byte_20D2C64 == 0 )
                        v24 = (int *)(&dword_20D2C60);
                      sub_7A7DC0(v24, &v47, v40, v23);
                      g4_std::string::Destroy(&v47);
                    }
                    if ( byte_20D2CF0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2CF0) != 0 )
                    {
                      sub_6E55D0(&dword_20D2D00);
                      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2CF0);
                      __cxa_atexit((void (*)(void *))sub_6D4BF0, &dword_20D2D00, &unk_20D1280);
                    }
                    v22 = nullptr;
                    if ( byte_20D2D0C == 0 )
                      v22 = (int *)(&dword_20D2D00);
                    sub_6E5770((int)(uintptr_t)(v22), 0);
                    g4_std::string::Destroy(v42);
                    return (int)(uintptr_t)(gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v39));
                  }
                  v13 = sub_AC5E50(v12, 13893);
                }
                else
                {
                  v13 = sub_AC5E50(v12, 21752);
                }
              }
              else
              {
                v13 = sub_AC5E50(v12, 12599);
              }
            }
            else
            {
              v13 = sub_AC5E50(v12, 13502);
            }
          }
          else
          {
            v13 = sub_AC5E50(v12, 12556);
          }
        }
        else
        {
          v13 = sub_AC5E50(v12, 12785);
        }
      }
      else
      {
        v13 = sub_AC5E50(v12, 13352);
      }
      v14 = (char *)v13;
      v15 = strlen(v13);
      g4_std_compat::string_assign((int)(uintptr_t)(&v46), v14, v15);
      goto LABEL_33;
    }
  }
  return (int)(uintptr_t)(gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v39));
}

// ----------------------------------------------------------------------------
// Function: sub_729760  (binary VA: 0x729760)
// Original: sub_729760
// ----------------------------------------------------------------------------
int sub_729760(int a1)
{
  int v1;
  int *v2;

  v1 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  if ( byte_20D2C40 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2C40) != 0 )
  {
    sub_7A0040(&dword_20D2C60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2C40);
    __cxa_atexit((void (*)(void *))sub_7AE4A0, &dword_20D2C60, &unk_20D1280);
  }
  v2 = nullptr;
  if ( byte_20D2C64 == 0 )
    v2 = (int *)(&dword_20D2C60);
  return sub_7883F0(v2, v1);
}

// ----------------------------------------------------------------------------
// Function: nullsub_213  (binary VA: 0x729828)
// Original: nullsub_213
// ----------------------------------------------------------------------------
void nullsub_213()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_214  (binary VA: 0x729838)
// Original: nullsub_214
// ----------------------------------------------------------------------------
void nullsub_214()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_215  (binary VA: 0x729848)
// Original: nullsub_215
// ----------------------------------------------------------------------------
void nullsub_215()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_729850  (binary VA: 0x729850)
// Original: sub_729850
// ----------------------------------------------------------------------------
void sub_729850(int a1)
{
  uint32_t *v1;
  int *v2;
  gameswf::Player::Self *v3;
  uint32_t *v4;
  unsigned int v5;
  void **v6;
  const char *v7;
  void **v8;
  bool v9;
  gameswf::ASArray::Self *v10;
  uint8_t *v11;
  alignas(4) uint8_t v15[12];
  alignas(4) uint8_t v16[24];
  struct alignas(4) { uint32_t *v12; uint8_t *v13; int v14; } vec12;

  v9 = false;
  if ( *(uint32_t *)(a1 + 16) == 1 )
    v9 = (uint8_t)gameswf::ASValue::toBool((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12)
                                                                      + 12 * *(uint32_t *)(a1 + 20))) != 0;
  vec12.v12 = nullptr;
  vec12.v13 = nullptr;
  vec12.v14 = 0;
  if ( byte_20D13A8 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D13A8) != 0 )
  {
    sub_52A480((int)(uintptr_t)(&unk_20D13C0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D13A8);
    __cxa_atexit((void (*)(void *))sub_529EE0, &unk_20D13C0, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D13C4 == 0 )
    v1 = (uint32_t *)(&unk_20D13C0);
  if ( byte_20D3290 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3290) != 0 )
  {
    sub_564440((int)(uintptr_t)(&dword_20D32A0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3290);
    __cxa_atexit((void (*)(void *))sub_574C60, &dword_20D32A0, &unk_20D1280);
  }
  v2 = nullptr;
  if ( byte_20D32A4 == 0 )
    v2 = (int *)(&dword_20D32A0);
  if ( (uint8_t)sub_5536E0((int)(uintptr_t)(v2), 1) == 0 )
    sub_53D280(v1, (int)(uintptr_t)(&vec12.v12), 1);
  v3 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v10 = (gameswf::ASArray::Self *)sub_4EBBF0(0x4Cu, 1);
  gameswf::ASArray::Construct(v10, v3);
  v4 = vec12.v12;
  v11 = vec12.v13;
  if ( (unsigned int)(vec12.v13 - (uint8_t *)vec12.v12) >> 2 != 0 )
  {
    v5 = 0;
    v6 = (void **)&vec12.v12;
    do
    {
      v8 = v6;
      v7 = (const char *)v4[v5];
      v15[0] = 0;
      v15[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v15, v7);
      ++v5;
      gameswf::ASArray::push(v10, (const gameswf::ASValue::Self *)v15);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v15);
      v6 = v8;
      v4 = (uint32_t *)(*v8);
      v11 = (uint8_t *)(v8[1]);
    }
    while ( v5 < (v11 - (uint8_t *)*v8) >> 2 );
  }
  if ( v4 == (uint32_t *)v11 && v9 )
  {
    v16[0] = 0;
    v16[1] = 0;
    gameswf::ASValue::setString((gameswf::ASValue::Self *)v16, *(const char **)(dword_20D9910 + 12));
    gameswf::ASArray::push(v10, (const gameswf::ASValue::Self *)v16);
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v16);
  }
  gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v10);
  if ( vec12.v12 != nullptr )
    opDelete(vec12.v12);
}

// ----------------------------------------------------------------------------
// Function: sub_729B00  (binary VA: 0x729b00)
// Original: sub_729B00
// ----------------------------------------------------------------------------
int sub_729B00(int a1)
{
  gameswf::Player::Self *v1;
  gameswf::ASObject::Self *v2;
  int v3;
  void *v4;
  int v5;
  gameswf::String::Self *v6;
  const char *v7;
  const char *v8;
  double v9; // xmm0_8
  double v10; // xmm0_8
  int *v11;
  int v12;
  const char *v13;
  const char *v14;
  gameswf::ASValue::Self *v16;
  gameswf::ASValue::Self *obj;
  g4_cxa_guard_t *s1;
  union {
    alignas(16) uint8_t _g4_raw[12];
    struct { uint8_t _p[7]; uint8_t _m[4]; } _s0;
  } _g4_u0;
  uint8_t (&v19)[4] = _g4_u0._s0._m;
  char *s;
  alignas(16) uint8_t v21[12];
  alignas(4) uint8_t v22[12];
  alignas(8) uint8_t v23[12];
  alignas(4) uint8_t v24[12];
  union {
    alignas(16) uint8_t _g4_raw[12];
    uint8_t _m0[4];
    struct { uint8_t _p[4]; uint8_t _m[8]; } _s1;
  } _g4_u1;
  uint8_t (&v25)[4] = _g4_u1._m0;
  typedef int64_t _g4_ua_v26 __attribute__((aligned(1))); _g4_ua_v26 &v26 = *reinterpret_cast<_g4_ua_v26 *>(_g4_u1._s1._m);
  union {
    alignas(8) uint8_t _g4_raw[16];
    struct { uint8_t _p[4]; uint8_t _m[4]; } _s0;
    struct { uint8_t _p[8]; int64_t _m; } _s1;
  } _g4_u2;
  uint8_t (&v27)[4] = _g4_u2._s0._m;
  int64_t &v28 = _g4_u2._s1._m;
  alignas(8) uint8_t v29[12];
  alignas(4) uint8_t v30[12];
  alignas(16) uint8_t v31[12];
  alignas(4) uint8_t v32[12];
  alignas(8) uint8_t v33[12];
  union {
    alignas(16) uint8_t _g4_raw[16];
    struct { uint8_t _p[4]; uint8_t _m[4]; } _s0;
    struct { uint8_t _p[8]; double _m; } _s1;
  } _g4_u3;
  uint8_t (&v34)[4] = _g4_u3._s0._m;
  double &v35 = _g4_u3._s1._m;
  union {
    alignas(16) uint8_t _g4_raw[12];
    uint8_t _m0[4];
    struct { uint8_t _p[4]; uint8_t _m[8]; } _s1;
  } _g4_u4;
  uint8_t (&v36)[4] = _g4_u4._m0;
  typedef double _g4_ua_v37 __attribute__((aligned(1))); _g4_ua_v37 &v37 = *reinterpret_cast<_g4_ua_v37 *>(_g4_u4._s1._m);
  union {
    alignas(8) uint8_t _g4_raw[16];
    struct { uint8_t _p[4]; uint8_t _m[4]; } _s0;
    struct { uint8_t _p[8]; double _m; } _s1;
  } _g4_u5;
  uint8_t (&v38)[4] = _g4_u5._s0._m;
  double &v39 = _g4_u5._s1._m;
  alignas(8) uint8_t v40[12];
  alignas(4) uint8_t v41[12];
  alignas(16) uint8_t v42[12];
  alignas(4) uint8_t v43[12];
  union {
    alignas(8) uint8_t _g4_raw[12];
    uint8_t _m0[4];
    struct { uint8_t _p[4]; uint8_t _m[8]; } _s1;
  } _g4_u6;
  uint8_t (&v44)[4] = _g4_u6._m0;
  typedef int64_t _g4_ua_v45 __attribute__((aligned(1))); _g4_ua_v45 &v45 = *reinterpret_cast<_g4_ua_v45 *>(_g4_u6._s1._m);
  union {
    alignas(16) uint8_t _g4_raw[16];
    struct { uint8_t _p[4]; uint8_t _m[4]; } _s0;
    struct { uint8_t _p[8]; int64_t _m; } _s1;
  } _g4_u7;
  uint8_t (&v46)[4] = _g4_u7._s0._m;
  int64_t &v47 = _g4_u7._s1._m;
  alignas(16) uint8_t v48[20];
  alignas(4) uint8_t v49[20];
  alignas(8) uint8_t v50[20];
  alignas(4) uint8_t v51[20];
  alignas(16) uint8_t v52[20];
  alignas(4) uint8_t v53[20];
  union { alignas(8) char v54; uint8_t _g4_pad_v54[20]; };
  union { alignas(4) char v55; uint8_t _g4_pad_v55[20]; };
  alignas(16) uint8_t v56[20];
  alignas(4) uint8_t v57[20];
  alignas(8) uint8_t v58[20];
  alignas(4) uint8_t v59[20];
  alignas(16) uint8_t v60[20];
  alignas(4) uint8_t v61[20];
  alignas(8) uint8_t v62[20];
  alignas(4) uint8_t v63[20];
  alignas(16) uint8_t v64[20];
  alignas(4) uint8_t v65[20];
  alignas(8) uint8_t v66[20];
  alignas(4) uint8_t v67[48];

  s1 = (g4_cxa_guard_t *)gameswf::ASValue::toCStr((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v1 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v2 = (gameswf::ASObject::Self *)sub_4EBBF0(0x28u, 1);
  gameswf::ASObject::ConstructLegacy(v2, v1);
  v21[0] = 0;
  v21[1] = 0;
  gameswf::ASValue::setString((gameswf::ASValue::Self *)v21, (const char *)s1);
  sub_776320((gameswf::String::Self *)v48, (gameswf::Self *)"id");
  sub_776540(v2, v48, v21);
  sub_59CE50((int)(uintptr_t)(v48));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v21);
  v22[0] = 0;
  v22[1] = 0;
  gameswf::ASValue::setString((gameswf::ASValue::Self *)v22, (const char *)&unk_1B15112);
  sub_776320((gameswf::String::Self *)v49, (gameswf::Self *)"name");
  sub_776540(v2, v49, v22);
  sub_59CE50((int)(uintptr_t)(v49));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v22);
  v23[0] = 0;
  v23[1] = 0;
  gameswf::ASValue::setString((gameswf::ASValue::Self *)v23, (const char *)&unk_1B15112);
  sub_776320((gameswf::String::Self *)v50, (gameswf::Self *)"levelStr");
  sub_776540(v2, v50, v23);
  sub_59CE50((int)(uintptr_t)(v50));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v23);
  v24[0] = 1;
  v24[1] = 0;
  v24[4] = 0;
  sub_776320((gameswf::String::Self *)v51, (gameswf::Self *)"vipstatus");
  sub_776540(v2, v51, v24);
  sub_59CE50((int)(uintptr_t)(v51));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v24);
  v26 = 0;
  v25[0] = 2;
  v25[1] = 0;
  sub_776320((gameswf::String::Self *)v52, (gameswf::Self *)"viplevel");
  sub_776540(v2, v52, v25);
  sub_59CE50((int)(uintptr_t)(v52));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v25);
  v28 = 0;
  v27[0] = 2;
  v27[1] = 0;
  sub_776320((gameswf::String::Self *)v53, (gameswf::Self *)"vippoints");
  sub_776540(v2, v53, v27);
  sub_59CE50((int)(uintptr_t)(v53));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v27);
  v3 = dword_20D9910;
  if ( strcmp((const char *)s1, *(const char **)(dword_20D9910 + 12)) == 0 )
  {
    v13 = *(const char **)(v3 + 16);
    v41[0] = 0;
    v41[1] = 0;
    gameswf::ASValue::setString((gameswf::ASValue::Self *)v41, v13);
    sub_776320((gameswf::String::Self *)v63, (gameswf::Self *)&off_1B1FE25);
    sub_776540(v2, v63, v41);
    sub_59CE50((int)(uintptr_t)(v63));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v41);
    v14 = sub_AC5E50(*(uint32_t **)(dword_20DDDC0 + 864), *(uint32_t *)(dword_20D9910 + 8));
    v42[0] = 0;
    v42[1] = 0;
    gameswf::ASValue::setString((gameswf::ASValue::Self *)v42, v14);
    sub_776320((gameswf::String::Self *)v64, (gameswf::Self *)"name");
    sub_776540(v2, v64, v42);
    sub_59CE50((int)(uintptr_t)(v64));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v42);
    v43[0] = 1;
    v43[1] = 0;
    v43[4] = 1;
    sub_776320((gameswf::String::Self *)v65, (gameswf::Self *)"vipstatus");
    sub_776540(v2, v65, v43);
    sub_59CE50((int)(uintptr_t)(v65));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v43);
    v45 = 0x4008000000000000LL;
    v44[0] = 2;
    v44[1] = 0;
    sub_776320((gameswf::String::Self *)v66, (gameswf::Self *)"viplevel");
    sub_776540(v2, v66, v44);
    sub_59CE50((int)(uintptr_t)(v66));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v44);
    v47 = 0x408F380000000000LL;
    v46[0] = 2;
    v46[1] = 0;
    sub_776320((gameswf::String::Self *)v67, (gameswf::Self *)"vippoints");
    sub_776540(v2, v67, v46);
    sub_59CE50((int)(uintptr_t)(v67));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v46);
  }
  else
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v19) + 1, (char *)s1, (int)(uintptr_t)(&v19));
    if ( byte_20D13A8 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D13A8) != 0 )
    {
      sub_52A480((int)(uintptr_t)(&unk_20D13C0));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D13A8);
      __cxa_atexit((void (*)(void *))sub_529EE0, &unk_20D13C0, &unk_20D1280);
    }
    v4 = nullptr;
    if ( byte_20D13C4 == 0 )
      v4 = &unk_20D13C0;
    v5 = sub_4FC740((int)(uintptr_t)(v4), (int)(uintptr_t)(&v19) + 1);
    g4_std::string::Destroy((char *)&v19 + 1);
    if ( v5 != 0 )
    {
      g4_std::string::construct_copy(&s, v5 + 4);
      if ( g4_std_compat::string_find(&s, "_profile", 0, 8) == -1 )
      {
        v30[0] = 0;
        v30[1] = 0;
        obj = (gameswf::ASValue::Self *)v30;
        gameswf::ASValue::setString((gameswf::ASValue::Self *)v30, "head_fadecut.tga");
        v6 = (gameswf::String::Self *)&v55;
      }
      else
      {
        v29[0] = 0;
        v29[1] = 0;
        obj = (gameswf::ASValue::Self *)v29;
        gameswf::ASValue::setString((gameswf::ASValue::Self *)v29, s);
        v6 = (gameswf::String::Self *)&v54;
      }
      v16 = (gameswf::ASValue::Self *)(v6);
      sub_776320(v6, (gameswf::Self *)&off_1B1FE25);
      sub_776540(v2, v16, obj);
      sub_59CE50((int)(uintptr_t)(v16));
      gameswf::ASValue::dropRefs(obj);
      v7 = (const char *)sub_4F8D70(v5);
      v31[0] = 0;
      v31[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v31, v7);
      sub_776320((gameswf::String::Self *)v56, (gameswf::Self *)"name");
      sub_776540(v2, v56, v31);
      sub_59CE50((int)(uintptr_t)(v56));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v31);
      v8 = (const char *)sub_B9FBD0(dword_20DDDC0, *(uint32_t *)(v5 + 56));
      v32[0] = 0;
      v32[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v32, v8);
      sub_776320((gameswf::String::Self *)v57, (gameswf::Self *)"levelStr");
      sub_776540(v2, v57, v32);
      sub_59CE50((int)(uintptr_t)(v57));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v32);
      v33[4] = *(uint8_t *)(v5 + 60);
      v33[0] = 1;
      v33[1] = 0;
      sub_776320((gameswf::String::Self *)v58, (gameswf::Self *)"vipstatus");
      sub_776540(v2, v58, v33);
      sub_59CE50((int)(uintptr_t)(v58));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v33);
      v9 = (double)*(int *)(v5 + 64);
      v34[0] = 2;
      v35 = v9;
      v34[1] = 0;
      sub_776320((gameswf::String::Self *)v59, (gameswf::Self *)"viplevel");
      sub_776540(v2, v59, v34);
      sub_59CE50((int)(uintptr_t)(v59));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v34);
      v10 = (double)*(int *)(v5 + 68);
      v36[0] = 2;
      v37 = v10;
      v36[1] = 0;
      sub_776320((gameswf::String::Self *)v60, (gameswf::Self *)"vippoints");
      sub_776540(v2, v60, v36);
      sub_59CE50((int)(uintptr_t)(v60));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v36);
      if ( byte_20D2C40 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2C40) != 0 )
      {
        sub_7A0040(&dword_20D2C60);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2C40);
        __cxa_atexit((void (*)(void *))sub_7AE4A0, &dword_20D2C60, &unk_20D1280);
      }
      v11 = nullptr;
      if ( byte_20D2C64 == 0 )
        v11 = (int *)(&dword_20D2C60);
      v12 = sub_7AE610(v11, v5);
      if ( v12 > 0 )
      {
        v38[0] = 2;
        v39 = (double)(1000 * v12);
        v38[1] = 0;
        sub_776320((gameswf::String::Self *)v61, (gameswf::Self *)"giftTimer");
        sub_776540(v2, v61, v38);
        sub_59CE50((int)(uintptr_t)(v61));
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v38);
      }
      g4_std::string::Destroy(&s);
    }
    else
    {
      v40[0] = 0;
      v40[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v40, "head_fadecut.tga");
      sub_776320((gameswf::String::Self *)v62, (gameswf::Self *)&off_1B1FE25);
      sub_776540(v2, v62, v40);
      sub_59CE50((int)(uintptr_t)(v62));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v40);
    }
  }
  return (int)(uintptr_t)(gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v2));
}

// ----------------------------------------------------------------------------
// Function: sub_72A5D0  (binary VA: 0x72a5d0)
// Original: sub_72A5D0
// ----------------------------------------------------------------------------
int sub_72A5D0(int a1)
{
  uint32_t *v1;
  gameswf::Player::Self *v2;
  int v3;
  int v4;
  int v5;
  int v6;
  const char *obj;
  int v9;
  int v10;
  gameswf::ASObject::Self *v11;
  alignas(4) uint8_t v12[40];

  if ( byte_20D13A8 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D13A8) != 0 )
  {
    sub_52A480((int)(uintptr_t)(&unk_20D13C0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D13A8);
    __cxa_atexit((void (*)(void *))sub_529EE0, &unk_20D13C0, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D13C4 == 0 )
    v1 = (uint32_t *)(&unk_20D13C0);
  v2 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v11 = (gameswf::ASObject::Self *)sub_4EBBF0(0x4Cu, 1);
  gameswf::ASArray::Construct(v11, v2);
  v3 = v1[16];
  v10 = v3;
  if ( v3 != v1[17] )
  {
    v4 = v1[16];
    v5 = v3 + 16;
    do
    {
      v6 = v4 - v10;
      v4 += 20;
      v9 = v5;
      obj = *(const char **)(v5 + v6);
      v12[0] = 0;
      v12[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v12, obj);
      gameswf::ASArray::push(v11, (const gameswf::ASValue::Self *)v12);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v12);
      v5 = v9;
    }
    while ( v4 != v1[17] );
  }
  return (int)(uintptr_t)(gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v11));
}

// ----------------------------------------------------------------------------
// Function: sub_72A710  (binary VA: 0x72a710)
// Original: sub_72A710
// ----------------------------------------------------------------------------
int sub_72A710(int a1)
{
  char *v1;
  uint32_t *v2;
  gameswf::Player::Self *v3;
  const char **v4;
  const char **v5;
  size_t v6;
  const char **v7;
  const void *v8;
  int v9;
  const char *v10;
  const char *v12;
  char *v13;
  const char **v14;
  const char *v15;
  gameswf::ASObject::Self *v16;
  const char **v17;
  int v18;
  alignas(16) const char *v19[4];
  alignas(16) uint8_t v20[12];
  alignas(4) uint8_t v21[12];
  alignas(8) uint8_t v22[12];
  alignas(4) uint8_t v23[12];
  alignas(16) uint8_t v24[12];
  alignas(4) uint8_t v25[20];
  alignas(16) uint8_t v26[20];
  alignas(4) uint8_t v27[20];
  alignas(8) uint8_t v28[20];
  alignas(4) uint8_t v29[32];

  v1 = (char *)gameswf::ASValue::toCStr((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v19), v1, (int)(uintptr_t)(&v18));
  if ( byte_20D13A8 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D13A8) != 0 )
  {
    sub_52A480((int)(uintptr_t)(&unk_20D13C0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D13A8);
    __cxa_atexit((void (*)(void *))sub_529EE0, &unk_20D13C0, &unk_20D1280);
  }
  v2 = nullptr;
  if ( byte_20D13C4 == 0 )
    v2 = (uint32_t *)(&unk_20D13C0);
  v3 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v16 = (gameswf::ASObject::Self *)sub_4EBBF0(0x28u, 1);
  gameswf::ASObject::ConstructLegacy(v16, v3);
  v4 = (const char **)v2[16];
  v17 = (const char **)v2[17];
  if ( v17 != v4 )
  {
    v5 = (const char **)v2[16];
    v15 = v19[0];
    v13 = (char *)v4;
    v6 = *((uint32_t *)v19[0] - 3);
    v7 = v4 + 4;
    while ( 1 )
    {
      v8 = *(const char **)((char *)v7  + ((uintptr_t)((char *)v5) - (uintptr_t)(v13)));
      if ( *((uint32_t *)v8 - 3) == v6 )
      {
        v14 = v7;
        v9 = memcmp(v8, v15, v6);
        v7 = v14;
        if ( v9 == 0 )
          break;
      }
      v5 += 5;
      if ( v17 == v5 )
        goto LABEL_10;
    }
    v12 = *v5;
    v20[0] = 0;
    v20[1] = 0;
    gameswf::ASValue::setString((gameswf::ASValue::Self *)v20, v12);
    sub_776320((gameswf::String::Self *)v25, (gameswf::Self *)"userID");
    sub_776540(v16, v25, v20);
    sub_59CE50((int)(uintptr_t)(v25));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v20);
    v10 = v5[1];
    v21[0] = 0;
    v21[1] = 0;
    gameswf::ASValue::setString((gameswf::ASValue::Self *)v21, v10);
    sub_776320((gameswf::String::Self *)v26, (gameswf::Self *)"name");
    sub_776540(v16, v26, v21);
    sub_59CE50((int)(uintptr_t)(v26));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v21);
    v22[0] = 0;
    v22[1] = 0;
    gameswf::ASValue::setString((gameswf::ASValue::Self *)v22, (const char *)&unk_1B15112);
    sub_776320((gameswf::String::Self *)v27, (gameswf::Self *)"levelStr");
    sub_776540(v16, v27, v22);
    sub_59CE50((int)(uintptr_t)(v27));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v22);
    v23[0] = 0;
    v23[1] = 0;
    gameswf::ASValue::setString((gameswf::ASValue::Self *)v23, (const char *)&unk_1B15112);
    sub_776320((gameswf::String::Self *)v28, (gameswf::Self *)&off_1B1FE25);
    sub_776540(v16, v28, v23);
    sub_59CE50((int)(uintptr_t)(v28));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v23);
    v24[0] = 0;
    v24[1] = 0;
    gameswf::ASValue::setString((gameswf::ASValue::Self *)v24, v19[0]);
    sub_776320((gameswf::String::Self *)v29, (gameswf::Self *)"requestID");
    sub_776540(v16, v29, v24);
    sub_59CE50((int)(uintptr_t)(v29));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v24);
  }
LABEL_10:
  gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v16);
  return ((g4_std::string::Destroy(v19)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_72AA70  (binary VA: 0x72aa70)
// Original: sub_72AA70
// ----------------------------------------------------------------------------
int sub_72AA70(int a1)
{
  char *v1;
  char v2;
  char v3;
  uint32_t *v4;
  char *v5;
  int v6;
  int v7;
  int v8;
  size_t v9;
  const void *v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v17;
  int v18;
  int v19;
  glf::Mutex::Self *v20;
  const void *v21;
  uint32_t *v22;
  int v23;
  int v24;
  alignas(16) uint32_t v25[7];

  v1 = (char *)gameswf::ASValue::toCStr((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v25), v1, (int)(uintptr_t)(&v24));
  v2 = byte_20D13A8;
  if ( byte_20D13A8 == 0 )
  {
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D13A8) != 0 )
    {
      sub_52A480((int)(uintptr_t)(&unk_20D13C0));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D13A8);
      __cxa_atexit((void (*)(void *))sub_529EE0, &unk_20D13C0, &unk_20D1280);
    }
    v2 = byte_20D13A8;
  }
  v3 = byte_20D13C4;
  v4 = nullptr;
  if ( byte_20D13C4 == 0 )
    v4 = (uint32_t *)(&unk_20D13C0);
  v22 = v4;
  if ( v2 == 0 )
  {
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D13A8) != 0 )
    {
      sub_52A480((int)(uintptr_t)(&unk_20D13C0));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D13A8);
      __cxa_atexit((void (*)(void *))sub_529EE0, &unk_20D13C0, &unk_20D1280);
    }
    v3 = byte_20D13C4;
  }
  v5 = nullptr;
  if ( v3 == 0 )
    v5 = (char *)&unk_20D13C0;
  v20 = (glf::Mutex::Self *)(v5 + 172);
  glf::Mutex::Lock((glf::Mutex::Self *)(v5 + 172));
  v6 = v22[16];
  v23 = v6;
  if ( v6 == v22[17] )
  {
LABEL_18:
    glf::Mutex::Unlock(v20);
    return ((g4_std::string::Destroy(v25)), (int)0);
  }
  else
  {
    v7 = v22[16];
    v21 = (const void *)v25[0];
    v18 = v22[17];
    v8 = v6 + 16;
    v9 = *(uint32_t *)(v25[0] - 12);
    while ( 1 )
    {
      v10 = *(const void **)(v8 + v7 - v23);
      if ( v9 == *((uint32_t *)v10 - 3) )
      {
        v19 = v8;
        v11 = memcmp(v10, v21, v9);
        v8 = v19;
        if ( v11 == 0 )
          break;
      }
      v7 += 20;
      if ( v18 == v7 )
        goto LABEL_18;
    }
    v12 = v18;
    v13 = v7 + 20;
    if ( v13 != v18 && -858993459 * ((v18 - v13) >> 2) > 0 )
    {
      v14 = -858993459 * ((v18 - v13) >> 2);
      do
      {
        g4_std::string::assign_str(v13 - 20, v13);
        g4_std::string::assign_str(v13 - 16, v13 + 4);
        g4_std::string::assign_str(v13 - 12, v13 + 8);
        *(uint32_t *)(v13 - 8) = *(uint32_t *)(v13 + 12);
        v17 = v13 + 16;
        v15 = v13 - 4;
        v13 += 20;
        g4_std::string::assign_str(v15, v17);
        --v14;
      }
      while ( v14 != 0 );
      v12 = v22[17];
    }
    v22[17] = v12 - 20;
    g4_std::string::Destroy(v12 - 4);
    g4_std::string::Destroy(v12 - 12);
    g4_std::string::Destroy(v12 - 16);
    g4_std::string::Destroy(v12 - 20);
    glf::Mutex::Unlock(v20);
    return ((g4_std::string::Destroy(v25)), (int)0);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_72AD10  (binary VA: 0x72ad10)
// Original: sub_72AD10
// ----------------------------------------------------------------------------
int sub_72AD10(int a1)
{
  char *v1;
  int v3[2];

  v1 = (char *)gameswf::ASValue::toCStr((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v3) + 1, v1, (int)(uintptr_t)(v3));
  return ((g4_std::string::Destroy((char *)v3 + 1)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_72AD70  (binary VA: 0x72ad70)
// Original: sub_72AD70
// ----------------------------------------------------------------------------
int sub_72AD70(gameswf::ASValue::Self **a1)
{
  int *v1;
  char v2;

  if ( byte_20D2800 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2800) != 0 )
  {
    sub_AABC00(&dword_20D2820);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2800);
    __cxa_atexit((void (*)(void *))sub_542BE0, &dword_20D2820, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D2824 == 0 )
    v1 = (int *)(&dword_20D2820);
  v2 = sub_AADB30((int)(uintptr_t)(v1));
  return gameswf::ASValue::setBool(*a1, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_72AE30  (binary VA: 0x72ae30)
// Original: sub_72AE30
// ----------------------------------------------------------------------------
int sub_72AE30(gameswf::ASValue::Self **a1)
{
  int *v1;
  char v2;
  bool v3;
  char v4; // si
  struct alignas(16) { uint8_t pad0[4]; uint32_t *v6; uint32_t *v7; uint32_t *v8; __m128i v9; __m128i v10; int64_t v11; uint32_t *v12; uint8_t v13[5]; char v14; uint8_t pad1[2]; int v15; int v16; char v17; uint8_t pad2[3]; int v18; int v19; char v20; uint8_t pad3[3]; int v21; char v22; uint8_t pad4[3]; uint32_t *v23; uint32_t v24[4]; uint32_t v25[10]; } s;

  if ( byte_20D2800 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2800) != 0 )
  {
    sub_AABC00(&dword_20D2820);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2800);
    __cxa_atexit((void (*)(void *))sub_542BE0, &dword_20D2820, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D2824 == 0 )
    v1 = (int *)(&dword_20D2820);
  v2 = sub_AADB30((int)(uintptr_t)(v1));
  v3 = false;
  if ( v2 != 0 )
  {
    s.v9 = G4_BITCAST<__m128i>(xmmword_1C7C2C0);
    s.v10 = g4_to_m128i(0);
    s.v6 = &dword_213B814;
    s.v11 = 0;
    s.v7 = &dword_213B814;
    s.v8 = &dword_213B814;
    s.v12 = &dword_213B814;
    *(uint32_t *)s.v13 = (uint32_t)(uintptr_t)(&dword_213B814);
    s.v23 = &dword_213B814;
    s.v24[0] = (uint32_t)(uintptr_t)(&dword_213B814);
    s.v25[0] = (uint32_t)(uintptr_t)(&dword_213B814);
    s.v13[4] = 0;
    s.v14 = 0;
    s.v15 = 0;
    s.v16 = 0;
    s.v17 = 0;
    s.v18 = 0;
    s.v19 = 0;
    s.v20 = 0;
    s.v21 = 0;
    s.v22 = 1;
    s.v24[1] = 0;
    s.v24[2] = -1;
    s.v24[3] = 0;
    s.v25[1] = 0;
    s.v25[2] = 0;
    s.v25[3] = -1;
    s.v25[4] = 0;
    LOBYTE(s.v25[5]) = 0;
    s.v25[6] = 0;
    sub_AAC6B0((int)(uintptr_t)(v1), 0, (int)(uintptr_t)(&s.v6));
    v4 = s.v14 ^ 1;
    g4_std::string::Destroy(s.v25);
    g4_std::string::Destroy(s.v24);
    g4_std::string::Destroy(&s.v23);
    g4_std::string::Destroy(s.v13);
    g4_std::string::Destroy(&s.v12);
    g4_std::string::Destroy(&s.v8);
    g4_std::string::Destroy(&s.v7);
    g4_std::string::Destroy(&s.v6);
    v3 = v4;
  }
  return gameswf::ASValue::setBool(*a1, v3);
}

// ----------------------------------------------------------------------------
// Function: sub_72B070  (binary VA: 0x72b070)
// Original: sub_72B070
// ----------------------------------------------------------------------------
int sub_72B070(gameswf::ASValue::Self **a1)
{
  double v1; // xmm0_8

  v1 = (double)sub_561940();
  return gameswf::ASValue::setDouble(*a1, v1);
}

// ----------------------------------------------------------------------------
// Function: sub_72B0B0  (binary VA: 0x72b0b0)
// Original: sub_72B0B0
// ----------------------------------------------------------------------------
void sub_72B0B0(int a1)
{
  int *v1;
  gameswf::ASObject::Self *v2;
  int *v3;
  int v4;
  int v5;
  int v6;
  gameswf::Player::Self *v7;
  union {
    alignas(4) uint8_t _g4_raw[12];
    void *_m0;
    struct { uint8_t _p[4]; int *_m; } _s1;
  } _g4_u0;
  void *&v8 = _g4_u0._m0;
  int *&v9 = _g4_u0._s1._m;
  union {
    alignas(16) uint8_t _g4_raw[12];
    uint8_t _m0[4];
    struct { uint8_t _p[4]; uint8_t _m[8]; } _s1;
  } _g4_u1;
  uint8_t (&v10)[4] = _g4_u1._m0;
  typedef double _g4_ua_v11 __attribute__((aligned(1))); _g4_ua_v11 &v11 = *reinterpret_cast<_g4_ua_v11 *>(_g4_u1._s1._m);
  alignas(4) uint8_t v12[12];
  alignas(8) uint8_t v13[20];
  alignas(4) uint8_t v14[48];

  if ( byte_20D33C0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D33C0) != 0 )
  {
    sub_55B1B0((int)(uintptr_t)(&dword_20D33E0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D33C0);
    __cxa_atexit((void (*)(void *))sub_5785F0, &dword_20D33E0, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D33E4 == 0 )
    v1 = (int *)(&dword_20D33E0);
  sub_55D300((int)(uintptr_t)(&v8), (int)(uintptr_t)(v1));
  v2 = nullptr;
  v3 = (int *)v8;
  if ( v8 != v9 )
  {
    while ( *(uint32_t *)(*v3 + 72) != 1 )
    {
      if ( ++v3 == v9 )
      {
        v2 = nullptr;
        goto LABEL_11;
      }
    }
    v7 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
    v2 = (gameswf::ASObject::Self *)sub_4EBBF0(0x28u, 1);
    gameswf::ASObject::ConstructLegacy(v2, v7);
    v4 = sub_55B0B0(*v3);
    if ( v4 != 0 )
    {
      v5 = *(uint32_t *)(v4 + 4);
      v10[0] = 2;
      v10[1] = 0;
      v11 = (double)*(int *)(v5 + 4);
      sub_776320((gameswf::String::Self *)v13, (gameswf::Self *)"itemID");
      sub_776540(v2, v13, v10);
      sub_59CE50((int)(uintptr_t)(v13));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v10);
    }
    v6 = *v3;
    v12[0] = 0;
    v12[1] = 0;
    gameswf::ASValue::setString((gameswf::ASValue::Self *)v12, *(const char **)(v6 + 8));
    sub_776320((gameswf::String::Self *)v14, (gameswf::Self *)"eventId");
    sub_776540(v2, v14, v12);
    sub_59CE50((int)(uintptr_t)(v14));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v12);
  }
LABEL_11:
  gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v2);
  if ( v8 != nullptr )
    opDelete(v8);
}

// ----------------------------------------------------------------------------
// Function: sub_72B2B0  (binary VA: 0x72b2b0)
// Original: sub_72B2B0
// ----------------------------------------------------------------------------
void sub_72B2B0(int a1)
{
  int *v1;
  gameswf::ASObject::Self *v2;
  int *v3;
  int v4;
  int v5;
  int v6;
  int v7;
  gameswf::Player::Self *v8;
  union {
    alignas(4) uint8_t _g4_raw[12];
    void *_m0;
    struct { uint8_t _p[4]; int *_m; } _s1;
  } _g4_u0;
  void *&v9 = _g4_u0._m0;
  int *&v10 = _g4_u0._s1._m;
  union {
    alignas(16) uint8_t _g4_raw[12];
    uint8_t _m0[4];
    struct { uint8_t _p[4]; uint8_t _m[8]; } _s1;
  } _g4_u1;
  uint8_t (&v11)[4] = _g4_u1._m0;
  typedef double _g4_ua_v12 __attribute__((aligned(1))); _g4_ua_v12 &v12 = *reinterpret_cast<_g4_ua_v12 *>(_g4_u1._s1._m);
  alignas(4) uint8_t v13[12];
  union {
    alignas(8) uint8_t _g4_raw[12];
    uint8_t _m0[4];
    struct { uint8_t _p[4]; uint8_t _m[8]; } _s1;
  } _g4_u2;
  uint8_t (&v14)[4] = _g4_u2._m0;
  typedef double _g4_ua_v15 __attribute__((aligned(1))); _g4_ua_v15 &v15 = *reinterpret_cast<_g4_ua_v15 *>(_g4_u2._s1._m);
  alignas(4) uint8_t v16[20];
  alignas(8) uint8_t v17[20];
  alignas(4) uint8_t v18[48];

  if ( byte_20D33C0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D33C0) != 0 )
  {
    sub_55B1B0((int)(uintptr_t)(&dword_20D33E0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D33C0);
    __cxa_atexit((void (*)(void *))sub_5785F0, &dword_20D33E0, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D33E4 == 0 )
    v1 = (int *)(&dword_20D33E0);
  sub_55D090(&v9, (int)(uintptr_t)(v1), 1);
  v2 = nullptr;
  v3 = (int *)v9;
  if ( v9 != v10 )
  {
    while ( *(uint32_t *)(*v3 + 72) != 1 )
    {
      if ( ++v3 == v10 )
      {
        v2 = nullptr;
        goto LABEL_11;
      }
    }
    v8 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
    v2 = (gameswf::ASObject::Self *)sub_4EBBF0(0x28u, 1);
    gameswf::ASObject::ConstructLegacy(v2, v8);
    v4 = sub_55B0B0(*v3);
    if ( v4 != 0 )
    {
      v5 = *(uint32_t *)(v4 + 4);
      v11[0] = 2;
      v11[1] = 0;
      v12 = (double)*(int *)(v5 + 4);
      sub_776320((gameswf::String::Self *)v16, (gameswf::Self *)"itemID");
      sub_776540(v2, v16, v11);
      sub_59CE50((int)(uintptr_t)(v16));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v11);
    }
    v6 = *v3;
    v13[0] = 0;
    v13[1] = 0;
    gameswf::ASValue::setString((gameswf::ASValue::Self *)v13, *(const char **)(v6 + 8));
    sub_776320((gameswf::String::Self *)v17, (gameswf::Self *)"eventId");
    sub_776540(v2, v17, v13);
    sub_59CE50((int)(uintptr_t)(v17));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v13);
    v7 = *v3;
    v14[0] = 2;
    v14[1] = 0;
    v15 = (double)*(int *)(v7 + 56);
    sub_776320((gameswf::String::Self *)v18, (gameswf::Self *)"missionId");
    sub_776540(v2, v18, v14);
    sub_59CE50((int)(uintptr_t)(v18));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v14);
  }
LABEL_11:
  gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v2);
  if ( v9 != nullptr )
    opDelete(v9);
}

// ----------------------------------------------------------------------------
// Function: sub_72B530  (binary VA: 0x72b530)
// Original: sub_72B530
// ----------------------------------------------------------------------------
int sub_72B530(int a1)
{
  int *v1;
  gameswf::ASObject::Self *v2;
  int v3;
  int v4;
  int v5;
  char v6;
  gameswf::ASValue::Self *v8;
  gameswf::Player::Self *v9;
  union {
    alignas(16) uint8_t _g4_raw[12];
    uint8_t _m0[4];
    struct { uint8_t _p[4]; uint8_t _m[8]; } _s1;
  } _g4_u0;
  uint8_t (&v10)[4] = _g4_u0._m0;
  typedef double _g4_ua_v11 __attribute__((aligned(1))); _g4_ua_v11 &v11 = *reinterpret_cast<_g4_ua_v11 *>(_g4_u0._s1._m);
  alignas(4) uint8_t v12[12];
  alignas(8) uint8_t v13[12];
  alignas(4) uint8_t v14[12];
  alignas(16) uint8_t v15[20];
  alignas(4) uint8_t v16[20];
  alignas(8) uint8_t v17[20];
  alignas(4) uint8_t v18[48];

  if ( byte_20D33C0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D33C0) != 0 )
  {
    sub_55B1B0((int)(uintptr_t)(&dword_20D33E0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D33C0);
    __cxa_atexit((void (*)(void *))sub_5785F0, &dword_20D33E0, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D33E4 == 0 )
    v1 = (int *)(&dword_20D33E0);
  v2 = nullptr;
  v3 = sub_55C470((int)(uintptr_t)(v1));
  v4 = v3;
  if ( v3 != 0 )
  {
    v5 = sub_55B0B0(v3);
    if ( v5 != 0 )
    {
      v8 = (gameswf::ASValue::Self *)v5;
      v9 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
      v2 = (gameswf::ASObject::Self *)sub_4EBBF0(0x28u, 1);
      gameswf::ASObject::ConstructLegacy(v2, v9);
      v10[0] = 2;
      v10[1] = 0;
      v11 = (double)*(int *)(*((uint32_t *)v8 + 1) + 4);
      sub_776320((gameswf::String::Self *)v15, (gameswf::Self *)"itemID");
      sub_776540(v2, v15, v10);
      sub_59CE50((int)(uintptr_t)(v15));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v10);
      v12[4] = *(uint32_t *)(v4 + 72) == 2;
      v12[0] = 1;
      v12[1] = 0;
      sub_776320((gameswf::String::Self *)v16, (gameswf::Self *)"isEnded");
      sub_776540(v2, v16, v12);
      sub_59CE50((int)(uintptr_t)(v16));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v12);
      v13[4] = *(uint32_t *)(v4 + 68) == 1;
      v13[0] = 1;
      v13[1] = 0;
      sub_776320((gameswf::String::Self *)v17, (gameswf::Self *)"isClanEvent");
      sub_776540(v2, v17, v13);
      sub_59CE50((int)(uintptr_t)(v17));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v13);
      v6 = *(uint8_t *)(v4 + 62);
      v14[0] = 1;
      v14[4] = v6;
      v14[1] = 0;
      sub_776320((gameswf::String::Self *)v18, (gameswf::Self *)"isClanBattleEvent");
      sub_776540(v2, v18, v14);
      sub_59CE50((int)(uintptr_t)(v18));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v14);
    }
  }
  return (int)(uintptr_t)(gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v2));
}

// ----------------------------------------------------------------------------
// Function: sub_72B7C0  (binary VA: 0x72b7c0)
// Original: sub_72B7C0
// ----------------------------------------------------------------------------
int sub_72B7C0(int a1)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_72b7c0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_72B9B0  (binary VA: 0x72b9b0)
// Original: sub_72B9B0
// ----------------------------------------------------------------------------
int sub_72B9B0(int a1)
{
  int v1;
  char *v2;
  gameswf::ASObject::Self *v3;
  char *v4;
  int *v5;
  gameswf::Player::Self *v7;
  int *v8;
  alignas(4) uint16_t v10[6];
  alignas(4) uint16_t v11[6];
  alignas(4) uint16_t v12[6];
  alignas(4) uint8_t v15[20];
  alignas(4) uint8_t v16[20];
  alignas(4) uint8_t v17[32];
  double _g4_dtmp;
  uint8_t v9_alloc;
  void *v9_str;
  struct alignas(4) { char v13; uint8_t v14[19]; } s13;

  v1 = **(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20);
  if ( *(uint8_t *)v1 == 3 || *(uint8_t *)v1 == 4 )
  {
    v2 = *(char **)(v1 + 4);
  }
  else
  {
    v2 = (char *)(&byte_20D6378);
    if ( byte_20D6370 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370) != 0 )
    {
      dword_20D6388 |= 0x7FFFFFu;
      byte_20D6378 = 1;
      byte_20D6379 = 0;
      BYTE2(dword_20D6388) &= ~0x80u;
      HIBYTE(dword_20D6388) |= 1u;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
      __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
    }
  }
  sub_7154C0((int)(uintptr_t)(&s13.v13), v2);
  v7 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v3 = (gameswf::ASObject::Self *)sub_4EBBF0(0x28u, 1);
  gameswf::ASObject::ConstructLegacy(v3, v7);
  v4 = (char *)(s13.v14);
  if ( s13.v13 == -1 )
    v4 = *(char **)&s13.v14[11];
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v9_str), v4, (int)(uintptr_t)(&v9_alloc));
  if ( byte_20D33C0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D33C0) != 0 )
  {
    sub_55B1B0((int)(uintptr_t)(&dword_20D33E0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D33C0);
    __cxa_atexit((void (*)(void *))sub_5785F0, &dword_20D33E0, &unk_20D1280);
  }
  v5 = nullptr;
  if ( byte_20D33E4 == 0 )
    v5 = (int *)(&dword_20D33E0);
  v8 = (int *)sub_562320((int)(uintptr_t)(v5), (int)(uintptr_t)(&v9_str));
  g4_std::string::Destroy((char *)&v9_str);
  if ( v8 != nullptr )
  {
    _g4_dtmp = ((double)v8[21]); std::memcpy(&v10[2], &_g4_dtmp, 8);
    v10[0] = 2;
    sub_776320((gameswf::String::Self *)v15, (gameswf::Self *)"currentRank");
    sub_776540(v3, v15, v10);
    sub_59CE50((int)(uintptr_t)(v15));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v10);
    v11[0] = 2;
    _g4_dtmp = ((double)v8[22]); std::memcpy(&v11[2], &_g4_dtmp, 8);
    sub_776320((gameswf::String::Self *)v16, (gameswf::Self *)"currentBracket");
    sub_776540(v3, v16, v11);
    sub_59CE50((int)(uintptr_t)(v16));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v11);
    v12[0] = 2;
    _g4_dtmp = ((double)v8[20]); std::memcpy(&v12[2], &_g4_dtmp, 8);
    sub_776320((gameswf::String::Self *)v17, (gameswf::Self *)"starsScore");
    sub_776540(v3, v17, v12);
    sub_59CE50((int)(uintptr_t)(v17));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v12);
  }
  gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v3);
  return sub_59CE50((int)(uintptr_t)(&s13.v13));
}

// ----------------------------------------------------------------------------
// Function: sub_72BCE0  (binary VA: 0x72bce0)
// Original: sub_72BCE0
// ----------------------------------------------------------------------------
int sub_72BCE0(gameswf::ASValue::Self **a1)
{
  int *v1;
  double v2; // xmm0_8

  if ( byte_20D33C0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D33C0) != 0 )
  {
    sub_55B1B0((int)(uintptr_t)(&dword_20D33E0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D33C0);
    __cxa_atexit((void (*)(void *))sub_5785F0, &dword_20D33E0, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D33E4 == 0 )
    v1 = (int *)(&dword_20D33E0);
  v2 = (double)sub_55C500((int)(uintptr_t)(v1));
  return gameswf::ASValue::setDouble(*a1, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_72BDA0  (binary VA: 0x72bda0)
// Original: sub_72BDA0
// ----------------------------------------------------------------------------
int sub_72BDA0(int a1)
{
  gameswf::Player::Self *v1;
  gameswf::ASArray::Self *v2;
  int *v3;
  int v4;
  int v5;
  int v6;
  int i;
  int v8;
  int v10;
  union {
    alignas(16) uint8_t _g4_raw[16];
    struct { uint8_t _p[4]; uint8_t _m[4]; } _s0;
    struct { uint8_t _p[8]; double _m; } _s1;
  } _g4_u0;
  uint8_t (&v11)[4] = _g4_u0._s0._m;
  double &v12 = _g4_u0._s1._m;

  v1 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v2 = (gameswf::ASArray::Self *)sub_4EBBF0(0x4Cu, 1);
  gameswf::ASArray::Construct(v2, v1);
  if ( byte_20D33C0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D33C0) != 0 )
  {
    sub_55B1B0((int)(uintptr_t)(&dword_20D33E0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D33C0);
    __cxa_atexit((void (*)(void *))sub_5785F0, &dword_20D33E0, &unk_20D1280);
  }
  v3 = nullptr;
  if ( byte_20D33E4 == 0 )
    v3 = (int *)(&dword_20D33E0);
  v4 = sub_55C470((int)(uintptr_t)(v3));
  v5 = v4;
  if ( v4 != 0 )
  {
    v6 = *(uint32_t *)(v4 + 104);
    for ( i = v5 + 96; i != v6; v6 = sub_19048E0(v10) )
    {
      v8 = *(uint32_t *)(v6 + 16);
      v11[0] = 2;
      v10 = v6;
      v11[1] = 0;
      v12 = (double)v8;
      gameswf::ASArray::push(v2, (const gameswf::ASValue::Self *)v11);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v11);
    }
  }
  return (int)(uintptr_t)(gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v2));
}

// ----------------------------------------------------------------------------
// Function: sub_72BED0  (binary VA: 0x72bed0)
// Original: sub_72BED0
// ----------------------------------------------------------------------------
int sub_72BED0(int a1)
{
  gameswf::Player::Self *v1;
  gameswf::ASArray::Self *v2;
  int *v3;
  int v4;
  int v5;
  int v6;
  int i;
  int v8;
  int v10;
  union {
    alignas(16) uint8_t _g4_raw[16];
    struct { uint8_t _p[4]; uint8_t _m[4]; } _s0;
    struct { uint8_t _p[8]; double _m; } _s1;
  } _g4_u0;
  uint8_t (&v11)[4] = _g4_u0._s0._m;
  double &v12 = _g4_u0._s1._m;

  v1 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v2 = (gameswf::ASArray::Self *)sub_4EBBF0(0x4Cu, 1);
  gameswf::ASArray::Construct(v2, v1);
  if ( byte_20D33C0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D33C0) != 0 )
  {
    sub_55B1B0((int)(uintptr_t)(&dword_20D33E0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D33C0);
    __cxa_atexit((void (*)(void *))sub_5785F0, &dword_20D33E0, &unk_20D1280);
  }
  v3 = nullptr;
  if ( byte_20D33E4 == 0 )
    v3 = (int *)(&dword_20D33E0);
  v4 = sub_55C470((int)(uintptr_t)(v3));
  v5 = v4;
  if ( v4 != 0 )
  {
    v6 = *(uint32_t *)(v4 + 128);
    for ( i = v5 + 120; i != v6; v6 = sub_19048E0(v10) )
    {
      v8 = *(uint32_t *)(v6 + 16);
      v11[0] = 2;
      v10 = v6;
      v11[1] = 0;
      v12 = (double)v8;
      gameswf::ASArray::push(v2, (const gameswf::ASValue::Self *)v11);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v11);
    }
  }
  return (int)(uintptr_t)(gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v2));
}

// ----------------------------------------------------------------------------
// Function: sub_72C010  (binary VA: 0x72c010)
// Original: sub_72C010
// ----------------------------------------------------------------------------
int sub_72C010(int a1)
{
  int v1;
  char *v2;
  char *v3;
  int *v4;
  int v5;
  double v6; // xmm0_8
  int v8[4];

  v1 = **(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20);
  if ( *(uint8_t *)v1 != 3 && *(uint8_t *)v1 != 4 )
  {
    v2 = (char *)(&byte_20D6378);
    if ( byte_20D6370 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370) != 0 )
    {
      dword_20D6388 |= 0x7FFFFFu;
      byte_20D6378 = 1;
      byte_20D6379 = 0;
      BYTE2(dword_20D6388) &= ~0x80u;
      HIBYTE(dword_20D6388) |= 1u;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
      __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
    }
    if ( byte_20D6378 != -1 )
      goto LABEL_5;
LABEL_15:
    v3 = *((char **)v2 + 3);
    goto LABEL_6;
  }
  v2 = *(char **)(v1 + 4);
  if ( *v2 == -1 )
    goto LABEL_15;
LABEL_5:
  v3 = v2 + 1;
LABEL_6:
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v8) + 1, v3, (int)(uintptr_t)(v8));
  if ( byte_20D33C0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D33C0) != 0 )
  {
    sub_55B1B0((int)(uintptr_t)(&dword_20D33E0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D33C0);
    __cxa_atexit((void (*)(void *))sub_5785F0, &dword_20D33E0, &unk_20D1280);
  }
  v4 = nullptr;
  if ( byte_20D33E4 == 0 )
    v4 = (int *)(&dword_20D33E0);
  v5 = sub_562320((int)(uintptr_t)(v4), (int)(uintptr_t)(v8) + 1);
  g4_std::string::Destroy((char *)v8 + 1);
  v6 = 0.0;
  if ( v5 != 0 )
    v6 = (double)(int)sub_A45640(v5 + 140);
  return gameswf::ASValue::setDouble(*(gameswf::ASValue::Self **)a1, v6);
}

// ----------------------------------------------------------------------------
// Function: sub_72C1E0  (binary VA: 0x72c1e0)
// Original: sub_72C1E0
// ----------------------------------------------------------------------------
int sub_72C1E0(int a1)
{
  int v1;
  char *v2;
  char *v3;
  int *v4;
  int *v5;
  uint8_t v7_alloc;
  void *v7_str;
  struct alignas(4) { char v8; uint8_t v9[43]; } s8;

  v1 = **(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20);
  if ( *(uint8_t *)v1 == 3 || *(uint8_t *)v1 == 4 )
  {
    v2 = *(char **)(v1 + 4);
  }
  else
  {
    v2 = (char *)(&byte_20D6378);
    if ( byte_20D6370 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370) != 0 )
    {
      dword_20D6388 |= 0x7FFFFFu;
      byte_20D6378 = 1;
      byte_20D6379 = 0;
      BYTE2(dword_20D6388) &= ~0x80u;
      HIBYTE(dword_20D6388) |= 1u;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
      __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
    }
  }
  sub_7154C0((int)(uintptr_t)(&s8.v8), v2);
  v3 = (char *)(s8.v9);
  if ( s8.v8 == -1 )
    v3 = *(char **)&s8.v9[11];
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v7_str), v3, (int)(uintptr_t)(&v7_alloc));
  if ( byte_20D33C0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D33C0) != 0 )
  {
    sub_55B1B0((int)(uintptr_t)(&dword_20D33E0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D33C0);
    __cxa_atexit((void (*)(void *))sub_5785F0, &dword_20D33E0, &unk_20D1280);
  }
  v4 = nullptr;
  if ( byte_20D33E4 == 0 )
    v4 = (int *)(&dword_20D33E0);
  sub_573DD0((int)(uintptr_t)(v4), (int)(uintptr_t)(&v7_str));
  g4_std::string::Destroy((char *)&v7_str);
  if ( byte_20D2CF0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2CF0) != 0 )
  {
    sub_6E55D0(&dword_20D2D00);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2CF0);
    __cxa_atexit((void (*)(void *))sub_6D4BF0, &dword_20D2D00, &unk_20D1280);
  }
  v5 = nullptr;
  if ( byte_20D2D0C == 0 )
    v5 = (int *)(&dword_20D2D00);
  sub_6E5770((int)(uintptr_t)(v5), 0);
  return sub_59CE50((int)(uintptr_t)(&s8.v8));
}

// ----------------------------------------------------------------------------
// Function: sub_72C400  (binary VA: 0x72c400)
// Original: sub_72C400
// ----------------------------------------------------------------------------
int sub_72C400(gameswf::ASValue::Self **a1)
{
  char v1;

  v1 = sub_B97F30(dword_20DDDC0);
  return gameswf::ASValue::setBool(*a1, v1);
}

// ----------------------------------------------------------------------------
// Function: sub_72C440  (binary VA: 0x72c440)
// Original: sub_72C440
// ----------------------------------------------------------------------------
int sub_72C440(gameswf::ASValue::Self **a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_72c440)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_72C4D0  (binary VA: 0x72c4d0)
// Original: sub_72C4D0
// ----------------------------------------------------------------------------
int sub_72C4D0(gameswf::ASValue::Self **a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_72c4d0)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_72C570  (binary VA: 0x72c570)
// Original: sub_72C570
// ----------------------------------------------------------------------------
int sub_72C570(int a1)
{
  int v1;
  int v2;
  double v3; // xmm0_8

  v1 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v2 = sub_C0BDD0();
  v3 = (double)(int)sub_C07B10(v2, v1);
  return gameswf::ASValue::setDouble(*(gameswf::ASValue::Self **)a1, v3);
}

// ----------------------------------------------------------------------------
// Function: sub_72C5E0  (binary VA: 0x72c5e0)
// Original: sub_72C5E0
// ----------------------------------------------------------------------------
int sub_72C5E0(gameswf::ASValue::Self **a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_72c5e0)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_72C680  (binary VA: 0x72c680)
// Original: sub_72C680
// ----------------------------------------------------------------------------
int sub_72C680(int a1)
{
  int v1;
  int v2;
  double v3; // xmm0_8

  v1 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v2 = sub_C0BDD0();
  v3 = (double)(int)sub_C07B60(v2, v1);
  return gameswf::ASValue::setDouble(*(gameswf::ASValue::Self **)a1, v3);
}

// ----------------------------------------------------------------------------
// Function: sub_72C6F0  (binary VA: 0x72c6f0)
// Original: sub_72C6F0
// ----------------------------------------------------------------------------
int sub_72C6F0(gameswf::ASValue::Self **a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_72c6f0)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_72C780  (binary VA: 0x72c780)
// Original: sub_72C780
// ----------------------------------------------------------------------------
void sub_72C780(int a1)
{
  reinterpret_cast<void (*)()>(&g4r_72c780)();
}

// ----------------------------------------------------------------------------
// Function: sub_72C800  (binary VA: 0x72c800)
// Original: sub_72C800
// ----------------------------------------------------------------------------
int sub_72C800(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_72c800)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_72C8C0  (binary VA: 0x72c8c0)
// Original: sub_72C8C0
// ----------------------------------------------------------------------------
int sub_72C8C0(gameswf::ASValue::Self **a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_72c8c0)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_72C950  (binary VA: 0x72c950)
// Original: sub_72C950
// ----------------------------------------------------------------------------
int * sub_72C950(int a1)
{
  return (int *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_72c950)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_72C9F0  (binary VA: 0x72c9f0)
// Original: sub_72C9F0
// ----------------------------------------------------------------------------
int sub_72C9F0(gameswf::ASValue::Self **a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_72c9f0)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_72CA90  (binary VA: 0x72ca90)
// Original: sub_72CA90
// ----------------------------------------------------------------------------
int sub_72CA90(int a1)
{
  int v1;
  int v2;
  double v3; // xmm0_8

  v1 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v2 = sub_C0BDD0();
  v3 = (double)(int)sub_C07850(v2, v1);
  return gameswf::ASValue::setDouble(*(gameswf::ASValue::Self **)a1, v3);
}

// ----------------------------------------------------------------------------
// Function: sub_72CB00  (binary VA: 0x72cb00)
// Original: sub_72CB00
// ----------------------------------------------------------------------------
int sub_72CB00(int a1)
{
  int v1;
  int v2;
  double v3; // xmm0_8

  v1 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v2 = sub_C0BDD0();
  v3 = (double)(int)(uintptr_t)(sub_C07A50(v2, v1));
  return gameswf::ASValue::setDouble(*(gameswf::ASValue::Self **)a1, v3);
}

// ----------------------------------------------------------------------------
// Function: sub_72CB70  (binary VA: 0x72cb70)
// Original: sub_72CB70
// ----------------------------------------------------------------------------
void sub_72CB70(gameswf::ASValue::Self **a1)
{
  int *v1;
  void *v2[3];

  if ( byte_20D33C0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D33C0) != 0 )
  {
    sub_55B1B0((int)(uintptr_t)(&dword_20D33E0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D33C0);
    __cxa_atexit((void (*)(void *))sub_5785F0, &dword_20D33E0, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D33E4 == 0 )
    v1 = (int *)(&dword_20D33E0);
  sub_55D300((int)(uintptr_t)(v2), (int)(uintptr_t)(v1));
  gameswf::ASValue::setDouble(*a1, (double)(((char *)v2[1] - (char *)v2[0]) >> 2));
  if ( v2[0] != nullptr )
    opDelete(v2[0]);
}

// ----------------------------------------------------------------------------
// Function: sub_72CC50  (binary VA: 0x72cc50)
// Original: sub_72CC50
// ----------------------------------------------------------------------------
void sub_72CC50(int a1)
{
  char v1; // di
  int *v2;
  void *v3[6];

  v1 = gameswf::ASValue::toBool((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  if ( byte_20D33C0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D33C0) != 0 )
  {
    sub_55B1B0((int)(uintptr_t)(&dword_20D33E0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D33C0);
    __cxa_atexit((void (*)(void *))sub_5785F0, &dword_20D33E0, &unk_20D1280);
  }
  v2 = nullptr;
  if ( byte_20D33E4 == 0 )
    v2 = (int *)(&dword_20D33E0);
  sub_55D090(v3, (int)(uintptr_t)(v2), v1);
  gameswf::ASValue::setDouble(*(gameswf::ASValue::Self **)a1, (double)(((char *)v3[1] - (char *)v3[0]) >> 2));
  if ( v3[0] != nullptr )
    opDelete(v3[0]);
}

// ----------------------------------------------------------------------------
// Function: sub_72CD60  (binary VA: 0x72cd60)
// Original: sub_72CD60
// ----------------------------------------------------------------------------
int sub_72CD60(int a1)
{
  int v1;
  char *v2;
  char *v3;
  int *v4;
  int v6[4];

  v1 = **(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20);
  if ( *(uint8_t *)v1 != 3 && *(uint8_t *)v1 != 4 )
  {
    v2 = (char *)(&byte_20D6378);
    if ( byte_20D6370 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370) != 0 )
    {
      dword_20D6388 |= 0x7FFFFFu;
      byte_20D6378 = 1;
      byte_20D6379 = 0;
      BYTE2(dword_20D6388) &= ~0x80u;
      HIBYTE(dword_20D6388) |= 1u;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
      __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
    }
    if ( byte_20D6378 != -1 )
      goto LABEL_5;
LABEL_13:
    v3 = *((char **)v2 + 3);
    goto LABEL_6;
  }
  v2 = *(char **)(v1 + 4);
  if ( *v2 == -1 )
    goto LABEL_13;
LABEL_5:
  v3 = v2 + 1;
LABEL_6:
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v6) + 1, v3, (int)(uintptr_t)(v6));
  if ( byte_20D33C0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D33C0) != 0 )
  {
    sub_55B1B0((int)(uintptr_t)(&dword_20D33E0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D33C0);
    __cxa_atexit((void (*)(void *))sub_5785F0, &dword_20D33E0, &unk_20D1280);
  }
  v4 = nullptr;
  if ( byte_20D33E4 == 0 )
    v4 = (int *)(&dword_20D33E0);
  sub_562390((int)(uintptr_t)(v4), (int)(uintptr_t)(v6) + 1);
  return ((g4_std::string::Destroy((char *)v6 + 1)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_72CF00  (binary VA: 0x72cf00)
// Original: sub_72CF00
// ----------------------------------------------------------------------------
int sub_72CF00()
{
  int *v0;

  if ( byte_20D33C0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D33C0) != 0 )
  {
    sub_55B1B0((int)(uintptr_t)(&dword_20D33E0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D33C0);
    __cxa_atexit((void (*)(void *))sub_5785F0, &dword_20D33E0, &unk_20D1280);
  }
  v0 = nullptr;
  if ( byte_20D33E4 == 0 )
    v0 = (int *)(&dword_20D33E0);
  return sub_55C4B0((int)(uintptr_t)(v0));
}

// ----------------------------------------------------------------------------
// Function: sub_72CFA0  (binary VA: 0x72cfa0)
// Original: sub_72CFA0
// ----------------------------------------------------------------------------
int sub_72CFA0(gameswf::ASValue::Self **a1)
{
  int *v1;

  if ( byte_20D33C0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D33C0) != 0 )
  {
    sub_55B1B0((int)(uintptr_t)(&dword_20D33E0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D33C0);
    __cxa_atexit((void (*)(void *))sub_5785F0, &dword_20D33E0, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D33E4 == 0 )
    v1 = (int *)(&dword_20D33E0);
  return gameswf::ASValue::setBool(*a1, *((uint8_t *)v1 + 203));
}

// ----------------------------------------------------------------------------
// Function: sub_72D050  (binary VA: 0x72d050)
// Original: sub_72D050
// ----------------------------------------------------------------------------
int * sub_72D050()
{
  int *result;

  if ( byte_20D33C0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D33C0) != 0 )
  {
    sub_55B1B0((int)(uintptr_t)(&dword_20D33E0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D33C0);
    __cxa_atexit((void (*)(void *))sub_5785F0, &dword_20D33E0, &unk_20D1280);
  }
  result = nullptr;
  if ( byte_20D33E4 == 0 )
    result = (int *)(&dword_20D33E0);
  *((uint8_t *)result + 203) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_72D0F0  (binary VA: 0x72d0f0)
// Original: sub_72D0F0
// ----------------------------------------------------------------------------
int sub_72D0F0(gameswf::ASValue::Self **a1)
{
  int *v1;

  if ( byte_20D33C0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D33C0) != 0 )
  {
    sub_55B1B0((int)(uintptr_t)(&dword_20D33E0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D33C0);
    __cxa_atexit((void (*)(void *))sub_5785F0, &dword_20D33E0, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D33E4 == 0 )
    v1 = (int *)(&dword_20D33E0);
  return gameswf::ASValue::setBool(*a1, *((uint8_t *)v1 + 200));
}



// ============================================================================
// Address:   0x72d1a0 (size: 193 bytes)
// Symbol:    sub_72D1A0
// Demangled: sub_72D1A0
// ============================================================================
int (**sub_72D1A0())(int)
{
  int *v0;
  char *v1;
  uint32_t v3[3];

  if ( byte_20D33C0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D33C0) != 0 )
  {
    sub_55B1B0((int)(uintptr_t)(&dword_20D33E0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D33C0);
    __cxa_atexit((void (*)(void *))sub_5785F0, &dword_20D33E0, &unk_20D1280);
  }
  v0 = nullptr;
  if ( byte_20D33E4 == 0 )
    v0 = (int *)(&dword_20D33E0);
  *((uint8_t *)v0 + 200) = 1;
  v1 = (char *)sub_6E54F0();
  sub_6E54B0(v3);
  sub_6F5DF0((int)(uintptr_t)(v3), v1);
  return (int (**)(int))(uintptr_t)(sub_6D4B90(v3));
}
// ----------------------------------------------------------------------------
// Function: sub_72D270  (binary VA: 0x72d270)
// Original: sub_72D270
// ----------------------------------------------------------------------------
int sub_72D270(gameswf::ASValue::Self **a1)
{
  int *v1;

  if ( byte_20D33C0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D33C0) != 0 )
  {
    sub_55B1B0((int)(uintptr_t)(&dword_20D33E0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D33C0);
    __cxa_atexit((void (*)(void *))sub_5785F0, &dword_20D33E0, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D33E4 == 0 )
    v1 = (int *)(&dword_20D33E0);
  return gameswf::ASValue::setBool(*a1, *((uint8_t *)v1 + 201));
}

// ----------------------------------------------------------------------------
// Function: sub_72D320  (binary VA: 0x72d320)
// Original: sub_72D320
// ----------------------------------------------------------------------------
int sub_72D320(gameswf::ASValue::Self **a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_72d320)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_72D360  (binary VA: 0x72d360)
// Original: sub_72D360
// ----------------------------------------------------------------------------
int sub_72D360(gameswf::ASValue::Self **a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_72d360)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_72D3A0  (binary VA: 0x72d3a0)
// Original: sub_72D3A0
// ----------------------------------------------------------------------------
int sub_72D3A0(gameswf::ASValue::Self **a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_72d3a0)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_72D3E0  (binary VA: 0x72d3e0)
// Original: sub_72D3E0
// ----------------------------------------------------------------------------
int sub_72D3E0(gameswf::ASValue::Self **a1)
{
  return gameswf::ASValue::setDouble(*a1, (double)*(int *)(dword_20D9890 + 4 * (5 * dword_20D98A0 - 5) + 16));
}

// ----------------------------------------------------------------------------
// Function: sub_72D430  (binary VA: 0x72d430)
// Original: sub_72D430
// ----------------------------------------------------------------------------
int sub_72D430(int a1)
{
  int v1;
  char *v2;
  char *v3;
  double v4; // xmm0_8
  int v6[4];

  v1 = **(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20);
  if ( *(uint8_t *)v1 != 3 && *(uint8_t *)v1 != 4 )
  {
    v2 = (char *)(&byte_20D6378);
    if ( byte_20D6370 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370) != 0 )
    {
      dword_20D6388 |= 0x7FFFFFu;
      byte_20D6378 = 1;
      byte_20D6379 = 0;
      BYTE2(dword_20D6388) &= ~0x80u;
      HIBYTE(dword_20D6388) |= 1u;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
      __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
    }
    if ( byte_20D6378 != -1 )
      goto LABEL_5;
LABEL_14:
    v3 = *((char **)v2 + 3);
    goto LABEL_6;
  }
  v2 = *(char **)(v1 + 4);
  if ( *v2 == -1 )
    goto LABEL_14;
LABEL_5:
  v3 = v2 + 1;
LABEL_6:
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v6) + 1, v3, (int)(uintptr_t)(v6));
  v4 = 1.0;
  if ( g4_std::string::compare((int)(uintptr_t)(v6) + 1, "Create") != 0 )
  {
    v4 = 2.0;
    if ( g4_std::string::compare((int)(uintptr_t)(v6) + 1, "Rename") != 0 )
    {
      v4 = 3.0;
      if ( g4_std::string::compare((int)(uintptr_t)(v6) + 1, "Extension") != 0 )
        v4 = -1.0;
    }
  }
  gameswf::ASValue::setDouble(*(gameswf::ASValue::Self **)a1, v4);
  return ((g4_std::string::Destroy((char *)v6 + 1)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_72D5D0  (binary VA: 0x72d5d0)
// Original: sub_72D5D0
// ----------------------------------------------------------------------------
int sub_72D5D0(int a1)
{
  int v1;
  char *v2;
  char *v3;
  int *v4;
  int v6[4];

  v1 = **(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20);
  if ( *(uint8_t *)v1 != 3 && *(uint8_t *)v1 != 4 )
  {
    v2 = (char *)(&byte_20D6378);
    if ( byte_20D6370 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370) != 0 )
    {
      dword_20D6388 |= 0x7FFFFFu;
      byte_20D6378 = 1;
      byte_20D6379 = 0;
      BYTE2(dword_20D6388) &= ~0x80u;
      HIBYTE(dword_20D6388) |= 1u;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
      __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
    }
    if ( byte_20D6378 != -1 )
      goto LABEL_5;
LABEL_13:
    v3 = *((char **)v2 + 3);
    goto LABEL_6;
  }
  v2 = *(char **)(v1 + 4);
  if ( *v2 == -1 )
    goto LABEL_13;
LABEL_5:
  v3 = v2 + 1;
LABEL_6:
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v6) + 1, v3, (int)(uintptr_t)(v6));
  if ( byte_20D33C0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D33C0) != 0 )
  {
    sub_55B1B0((int)(uintptr_t)(&dword_20D33E0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D33C0);
    __cxa_atexit((void (*)(void *))sub_5785F0, &dword_20D33E0, &unk_20D1280);
  }
  v4 = nullptr;
  if ( byte_20D33E4 == 0 )
    v4 = (int *)(&dword_20D33E0);
  sub_58F4D0(v4, (int)(uintptr_t)(v6) + 1);
  return ((g4_std::string::Destroy((char *)v6 + 1)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_72D770  (binary VA: 0x72d770)
// Original: sub_72D770
// ----------------------------------------------------------------------------
int sub_72D770(int a1)
{
  int v1;
  char *v2;
  char *v3;
  int *v4;
  gameswf::ASObject::Self *v5;
  int v6;
  const char *v7;
  const char *obj;
  gameswf::Player::Self *v10;
  alignas(4) uint8_t v12[12];
  alignas(4) uint8_t v13[12];
  alignas(4) uint8_t v14[20];
  alignas(4) uint8_t v15[48];
  uint8_t v11_alloc;
  void *v11_str;

  v1 = **(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20);
  if ( *(uint8_t *)v1 != 3 && *(uint8_t *)v1 != 4 )
  {
    v2 = (char *)(&byte_20D6378);
    if ( byte_20D6370 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370) != 0 )
    {
      dword_20D6388 |= 0x7FFFFFu;
      byte_20D6378 = 1;
      byte_20D6379 = 0;
      BYTE2(dword_20D6388) &= ~0x80u;
      HIBYTE(dword_20D6388) |= 1u;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
      __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
    }
    if ( byte_20D6378 != -1 )
      goto LABEL_5;
LABEL_15:
    v3 = *((char **)v2 + 3);
    goto LABEL_6;
  }
  v2 = *(char **)(v1 + 4);
  if ( *v2 == -1 )
    goto LABEL_15;
LABEL_5:
  v3 = v2 + 1;
LABEL_6:
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v11_str), v3, (int)(uintptr_t)(&v11_alloc));
  if ( byte_20D33C0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D33C0) != 0 )
  {
    sub_55B1B0((int)(uintptr_t)(&dword_20D33E0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D33C0);
    __cxa_atexit((void (*)(void *))sub_5785F0, &dword_20D33E0, &unk_20D1280);
  }
  v4 = nullptr;
  if ( byte_20D33E4 == 0 )
    v4 = (int *)(&dword_20D33E0);
  v5 = nullptr;
  v6 = sub_55D4B0((int)(uintptr_t)(v4), (int)(uintptr_t)(&v11_str));
  if ( v6 != 0 )
  {
    v10 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
    v5 = (gameswf::ASObject::Self *)sub_4EBBF0(0x28u, 1);
    gameswf::ASObject::ConstructLegacy(v5, v10);
    obj = *(const char **)(v6 + 8);
    v12[0] = 0;
    v12[1] = 0;
    gameswf::ASValue::setString((gameswf::ASValue::Self *)v12, obj);
    sub_776320((gameswf::String::Self *)v14, (gameswf::Self *)"name");
    sub_776540(v5, v14, v12);
    sub_59CE50((int)(uintptr_t)(v14));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v12);
    v7 = *(const char **)(v6 + 12);
    v13[0] = 0;
    v13[1] = 0;
    gameswf::ASValue::setString((gameswf::ASValue::Self *)v13, v7);
    sub_776320((gameswf::String::Self *)v15, (gameswf::Self *)"logo");
    sub_776540(v5, v15, v13);
    sub_59CE50((int)(uintptr_t)(v15));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v13);
  }
  gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v5);
  return ((g4_std::string::Destroy((char *)&v11_str)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_72DA10  (binary VA: 0x72da10)
// Original: sub_72DA10
// ----------------------------------------------------------------------------
int sub_72DA10(gameswf::ASValue::Self **a1)
{
  return gameswf::ASValue::setDouble(*a1, 10.0);
}

// ----------------------------------------------------------------------------
// Function: sub_72DA50  (binary VA: 0x72da50)
// Original: sub_72DA50
// ----------------------------------------------------------------------------
int sub_72DA50(gameswf::ASValue::Self **a1)
{
  int *v1;
  int v2;
  char v3;
  int *v4;

  if ( byte_20D33C0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D33C0) != 0 )
  {
    sub_55B1B0((int)(uintptr_t)(&dword_20D33E0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D33C0);
    __cxa_atexit((void (*)(void *))sub_5785F0, &dword_20D33E0, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D33E4 == 0 )
    v1 = (int *)(&dword_20D33E0);
  v2 = sub_55C500((int)(uintptr_t)(v1));
  v3 = 1;
  if ( v2 != 1 )
  {
    if ( byte_20D33C0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D33C0) != 0 )
    {
      sub_55B1B0((int)(uintptr_t)(&dword_20D33E0));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D33C0);
      __cxa_atexit((void (*)(void *))sub_5785F0, &dword_20D33E0, &unk_20D1280);
    }
    v4 = nullptr;
    if ( byte_20D33E4 == 0 )
      v4 = (int *)(&dword_20D33E0);
    v3 = sub_55C500((int)(uintptr_t)(v4)) == 3;
  }
  return gameswf::ASValue::setBool(*a1, v3);
}

// ----------------------------------------------------------------------------
// Function: sub_72DB90  (binary VA: 0x72db90)
// Original: sub_72DB90
// ----------------------------------------------------------------------------
int sub_72DB90(gameswf::ASValue::Self **a1)
{
  int *v1;
  int v2;
  union {
    alignas(16) uint8_t _g4_raw[32];
    struct { uint8_t _p[14]; uint16_t _m[3]; } _s0;
    struct { uint8_t _p[20]; uint8_t _m[12]; } _s1;
  } _g4_u0;
  uint16_t (&v4)[3] = _g4_u0._s0._m;
  uint8_t (&v5)[12] = _g4_u0._s1._m;

  if ( byte_20D31D0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D31D0) != 0 )
  {
    dword_20D31E0 = (int)(uintptr_t)(&off_2048CF0);
    byte_20D31E4 = 0;
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&dword_20D31E8), "crmGameConfig.json", (int)(uintptr_t)(v4));
    dword_20D31EC = 0;
    dword_20D31F0 = 0;
    dword_20D31F4 = 0;
    dword_20D31F8 = -1;
    g4_std::string::construct_from_cstr((int)(uintptr_t)(algn_20D31FC), (char *)&unk_1B15112, (int)(uintptr_t)(v4) + 1);
    dword_20D3200 = 0;
    dword_20D3218 = (int)(uintptr_t)(&dword_20D3210);
    dword_20D321C = (int)(uintptr_t)(&dword_20D3210);
    dword_20D3204 = 0;
    dword_20D3208 = 0;
    dword_20D3210 = 0;
    dword_20D3214 = 0;
    dword_20D3220 = 0;
    dword_20D3224 = 13;
    dword_20D3228 = 1;
    byte_20D322C = 0;
    dword_20D3230 = 0;
    byte_20D3234 = 0;
    byte_20D3235 = 0;
    byte_20D3236 = 0;
    byte_20D3237 = 0;
    byte_20D3238 = 0;
    (new (((void *)(uintptr_t)(&unk_20D323C))) G4SecureInt32(0));
    (new (((void *)(uintptr_t)(&unk_20D3244))) G4SecureInt32(0));
    dword_20D324C = 0;
    dword_20D3250 = 0;
    dword_20D3254 = 0;
    dword_20D3258 = 0;
    dword_20D325C = 0;
    dword_20D3260 = 0;
    dword_20D3264 = 0;
    dword_20D3268 = 0;
    dword_20D326C = 0;
    byte_20D3270 = 0;
    dword_20D3274 = 0;
    (new (((void *)(uintptr_t)(&unk_20D3278))) G4SecureInt32(*(uint8_t *)(dword_20D90F0 + 540 * dword_20BAD70 + 157) ^ 1));
    (new (((void *)(uintptr_t)(&unk_20D3280))) G4SecureInt32(1));
    sub_5DE820((int)(uintptr_t)(&dword_20D31E8 - 2));
    sub_5BD9C0((int)(uintptr_t)(&dword_20D31E8 - 2));
    sub_5DA910(&dword_20D31E8 - 2);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D31D0);
    __cxa_atexit((void (*)(void *))sub_549580, &dword_20D31E8 - 2, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D31E4 == 0 )
    v1 = (int *)(&dword_20D31E0);
  sub_5BCD80(&v4[1], v1 + 3);
  v2 = *(uint32_t *)&v4[1];
  g4_std::string::Destroy(v5);
  return gameswf::ASValue::setDouble(*a1, (double)v2);
}

// ----------------------------------------------------------------------------
// Function: sub_72DE60  (binary VA: 0x72de60)
// Original: sub_72DE60
// ----------------------------------------------------------------------------
int sub_72DE60(gameswf::ASValue::Self **a1)
{
  int *v1;
  int v3;

  if ( byte_20D31D0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D31D0) != 0 )
  {
    dword_20D31E0 = (int)(uintptr_t)(&off_2048CF0);
    byte_20D31E4 = 0;
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&dword_20D31E8), "crmGameConfig.json", (int)(uintptr_t)(&v3));
    dword_20D31EC = 0;
    dword_20D31F0 = 0;
    dword_20D31F4 = 0;
    dword_20D31F8 = -1;
    g4_std::string::construct_from_cstr((int)(uintptr_t)(algn_20D31FC), (char *)&unk_1B15112, (int)(uintptr_t)(&v3) + 1);
    dword_20D3200 = 0;
    dword_20D3218 = (int)(uintptr_t)(&dword_20D3210);
    dword_20D321C = (int)(uintptr_t)(&dword_20D3210);
    dword_20D3204 = 0;
    dword_20D3208 = 0;
    dword_20D3210 = 0;
    dword_20D3214 = 0;
    dword_20D3220 = 0;
    dword_20D3224 = 13;
    dword_20D3228 = 1;
    byte_20D322C = 0;
    dword_20D3230 = 0;
    byte_20D3234 = 0;
    byte_20D3235 = 0;
    byte_20D3236 = 0;
    byte_20D3237 = 0;
    byte_20D3238 = 0;
    (new (((void *)(uintptr_t)(&unk_20D323C))) G4SecureInt32(0));
    (new (((void *)(uintptr_t)(&unk_20D3244))) G4SecureInt32(0));
    dword_20D324C = 0;
    dword_20D3250 = 0;
    dword_20D3254 = 0;
    dword_20D3258 = 0;
    dword_20D325C = 0;
    dword_20D3260 = 0;
    dword_20D3264 = 0;
    dword_20D3268 = 0;
    dword_20D326C = 0;
    byte_20D3270 = 0;
    dword_20D3274 = 0;
    (new (((void *)(uintptr_t)(&unk_20D3278))) G4SecureInt32(*(uint8_t *)(dword_20D90F0 + 540 * dword_20BAD70 + 157) ^ 1));
    (new (((void *)(uintptr_t)(&unk_20D3280))) G4SecureInt32(1));
    sub_5DE820((int)(uintptr_t)(&dword_20D31E8 - 2));
    sub_5BD9C0((int)(uintptr_t)(&dword_20D31E8 - 2));
    sub_5DA910(&dword_20D31E8 - 2);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D31D0);
    __cxa_atexit((void (*)(void *))sub_549580, &dword_20D31E8 - 2, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D31E4 == 0 )
    v1 = (int *)(&dword_20D31E0);
  return gameswf::ASValue::setDouble(*a1, (double)v1[18]);
}

// ----------------------------------------------------------------------------
// Function: sub_72E100  (binary VA: 0x72e100)
// Original: sub_72E100
// ----------------------------------------------------------------------------
int sub_72E100()
{
  int *v0;
  int v2;
  alignas(4) uint8_t v3[16];

  g4_std::string::construct_from_cstr((int)(uintptr_t)(v3), "video_events", (int)(uintptr_t)(&v2));
  if ( byte_20D31D0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D31D0) != 0 )
  {
    dword_20D31E0 = (int)(uintptr_t)(&off_2048CF0);
    byte_20D31E4 = 0;
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&dword_20D31E8), "crmGameConfig.json", (int)(uintptr_t)(&v2) + 1);
    dword_20D31EC = 0;
    dword_20D31F0 = 0;
    dword_20D31F4 = 0;
    dword_20D31F8 = -1;
    g4_std::string::construct_from_cstr((int)(uintptr_t)(algn_20D31FC), (char *)&unk_1B15112, (int)(uintptr_t)(&v2) + 2);
    dword_20D3200 = 0;
    dword_20D3218 = (int)(uintptr_t)(&dword_20D3210);
    dword_20D321C = (int)(uintptr_t)(&dword_20D3210);
    dword_20D3204 = 0;
    dword_20D3208 = 0;
    dword_20D3210 = 0;
    dword_20D3214 = 0;
    dword_20D3220 = 0;
    dword_20D3224 = 13;
    dword_20D3228 = 1;
    byte_20D322C = 0;
    dword_20D3230 = 0;
    byte_20D3234 = 0;
    byte_20D3235 = 0;
    byte_20D3236 = 0;
    byte_20D3237 = 0;
    byte_20D3238 = 0;
    (new (((void *)(uintptr_t)(&unk_20D323C))) G4SecureInt32(0));
    (new (((void *)(uintptr_t)(&unk_20D3244))) G4SecureInt32(0));
    dword_20D324C = 0;
    dword_20D3250 = 0;
    dword_20D3254 = 0;
    dword_20D3258 = 0;
    dword_20D325C = 0;
    dword_20D3260 = 0;
    dword_20D3264 = 0;
    dword_20D3268 = 0;
    dword_20D326C = 0;
    byte_20D3270 = 0;
    dword_20D3274 = 0;
    (new (((void *)(uintptr_t)(&unk_20D3278))) G4SecureInt32(*(uint8_t *)(dword_20D90F0 + 540 * dword_20BAD70 + 157) ^ 1));
    (new (((void *)(uintptr_t)(&unk_20D3280))) G4SecureInt32(1));
    sub_5DE820((int)(uintptr_t)(&dword_20D31E8 - 2));
    sub_5BD9C0((int)(uintptr_t)(&dword_20D31E8 - 2));
    sub_5DA910(&dword_20D31E8 - 2);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D31D0);
    __cxa_atexit((void (*)(void *))sub_549580, &dword_20D31E8 - 2, &unk_20D1280);
  }
  v0 = nullptr;
  if ( byte_20D31E4 == 0 )
    v0 = (int *)(&dword_20D31E0);
  sub_5E0BE0((int)(uintptr_t)(v0), (int)(uintptr_t)(v3));
  return ((g4_std::string::Destroy(v3)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_72E3D0  (binary VA: 0x72e3d0)
// Original: sub_72E3D0
// ----------------------------------------------------------------------------
int sub_72E3D0(int a1)
{
  char *v1;
  int *v2;
  int v4;
  char v5;
  int v6;
  alignas(8) int v7;
  char *v8[4];

  v1 = (char *)gameswf::ASValue::toCStr((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v7), v1, (int)(uintptr_t)(&v6));
  v5 = gameswf::ASValue::toBool((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 3)));
  g4_std::string::construct_copy(v8, &v7);
  if ( byte_20D31D0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D31D0) != 0 )
  {
    byte_20D31E4 = 0;
    dword_20D31E0 = (int)(uintptr_t)(&off_2048CF0);
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&dword_20D31E8), "crmGameConfig.json", (int)(uintptr_t)(&v6) + 1);
    dword_20D31EC = 0;
    dword_20D31F0 = 0;
    dword_20D31F4 = 0;
    dword_20D31F8 = -1;
    g4_std::string::construct_from_cstr((int)(uintptr_t)(algn_20D31FC), (char *)&unk_1B15112, (int)(uintptr_t)(&v6) + 2);
    dword_20D3200 = 0;
    dword_20D3204 = 0;
    dword_20D3208 = 0;
    dword_20D3210 = 0;
    dword_20D3214 = 0;
    dword_20D3220 = 0;
    dword_20D3224 = 13;
    dword_20D3228 = 1;
    dword_20D3218 = (int)(uintptr_t)(&dword_20D3210);
    dword_20D321C = (int)(uintptr_t)(&dword_20D3210);
    byte_20D322C = 0;
    dword_20D3230 = 0;
    byte_20D3234 = 0;
    byte_20D3235 = 0;
    byte_20D3236 = 0;
    byte_20D3237 = 0;
    byte_20D3238 = 0;
    (new (((void *)(uintptr_t)(&unk_20D323C))) G4SecureInt32(0));
    (new (((void *)(uintptr_t)(&unk_20D3244))) G4SecureInt32(0));
    dword_20D324C = 0;
    dword_20D3250 = 0;
    dword_20D3254 = 0;
    dword_20D3258 = 0;
    dword_20D325C = 0;
    dword_20D3260 = 0;
    dword_20D3264 = 0;
    dword_20D3268 = 0;
    dword_20D326C = 0;
    byte_20D3270 = 0;
    dword_20D3274 = 0;
    (new (((void *)(uintptr_t)(&unk_20D3278))) G4SecureInt32(*(uint8_t *)(dword_20D90F0 + 540 * dword_20BAD70 + 157) ^ 1));
    (new (((void *)(uintptr_t)(&unk_20D3280))) G4SecureInt32(1));
    sub_5DE820((int)(uintptr_t)(&dword_20D31E8 - 2));
    sub_5BD9C0((int)(uintptr_t)(&dword_20D31E8 - 2));
    sub_5DA910(&dword_20D31E8 - 2);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D31D0);
    __cxa_atexit((void (*)(void *))sub_549580, &dword_20D31E8 - 2, &unk_20D1280);
  }
  v2 = nullptr;
  if ( byte_20D31E4 == 0 )
    v2 = (int *)(&dword_20D31E0);
  v4 = sub_5E0000((int)(uintptr_t)(v2), v8, v5);
  g4_std::string::Destroy(v8);
  gameswf::ASValue::setDouble(*(gameswf::ASValue::Self **)a1, (double)v4);
  return ((g4_std::string::Destroy(&v7)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_72E730  (binary VA: 0x72e730)
// Original: sub_72E730
// ----------------------------------------------------------------------------
int sub_72E730(gameswf::ASValue::Self **a1)
{
  uint32_t *v1;
  uint32_t *v2;
  int v3;
  int v4;
  unsigned int v5;
  unsigned int v6;
  uint32_t *v7;
  int *v8;
  uint32_t *v10;
  char v11;
  int v12;

  v11 = (sub_6317B0() & 6) != 0;
  if ( byte_20D54E0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D54E0) != 0 )
  {
    sub_51DC30((int)(uintptr_t)(&unk_20D5500));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D54E0);
    __cxa_atexit((void (*)(void *))sub_4EEA60, &unk_20D5500, &unk_20D1280);
  }
  v1 = (uint32_t *)(&unk_20D5500);
  if ( byte_20D5514 != 0 )
    v1 = nullptr;
  v2 = v1;
  v10 = v1;
  v3 = v1[6];
  v12 = v2[7];
  if ( (unsigned int)(v12 - v3) >> 2 == 0 )
    return gameswf::ASValue::setBool(*a1, v11);
  v4 = v3;
  v5 = 0;
  v6 = 0;
  while ( 1 )
  {
    v7 = *(uint32_t **)(v3 + 4 * v5);
    if ( v7 != nullptr )
    {
      v8 = (int *)G4_VCALL<int>(v7, 8);
      if ( v8 != nullptr )
        break;
LABEL_13:
      v4 = v10[6];
      v12 = v10[7];
    }
    v5 = ++v6;
    if ( v6 >= (v12 - v4) >> 2 )
      return gameswf::ASValue::setBool(*a1, v11);
    v3 = v4;
  }
  while ( v8 != (int *)(uintptr_t)(&dword_20D56FC) )
  {
    v8 = (int *)v8[1];
    if ( v8 == nullptr )
      goto LABEL_13;
  }
  v11 |= (int32_t)v7[6] >= 0;
  return gameswf::ASValue::setBool(*a1, v11);
}

// ----------------------------------------------------------------------------
// Function: sub_72E860  (binary VA: 0x72e860)
// Original: sub_72E860
// ----------------------------------------------------------------------------
int sub_72E860(int a1)
{
  gameswf::Player::Self *v1;
  gameswf::ASArray::Self *v2;
  gameswf::ASObject::Self *v3;
  gameswf::Player::Self *v5;
  union {
    alignas(16) uint8_t _g4_raw[16];
    struct { uint8_t _p[4]; uint8_t _m[4]; } _s0;
    struct { uint8_t _p[8]; int64_t _m; } _s1;
  } _g4_u0;
  uint8_t (&v6)[4] = _g4_u0._s0._m;
  int64_t &v7 = _g4_u0._s1._m;
  union {
    alignas(16) uint8_t _g4_raw[12];
    uint8_t _m0[4];
    struct { uint8_t _p[4]; gameswf::ASObject::Self *_m; } _s1;
  } _g4_u1;
  uint8_t (&v8)[4] = _g4_u1._m0;
  gameswf::ASObject::Self *&v9 = _g4_u1._s1._m;
  alignas(4) uint8_t v10[32];

  v1 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v2 = (gameswf::ASArray::Self *)sub_4EBBF0(0x4Cu, 1);
  gameswf::ASArray::Construct(v2, v1);
  v5 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v3 = (gameswf::ASObject::Self *)sub_4EBBF0(0x28u, 1);
  gameswf::ASObject::ConstructLegacy(v3, v5);
  v7 = 0;
  v6[0] = 2;
  v6[1] = 0;
  sub_776320((gameswf::String::Self *)v10, (gameswf::Self *)"id");
  sub_776540(v3, v10, v6);
  sub_59CE50((int)(uintptr_t)(v10));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v6);
  v8[0] = 5;
  v8[1] = 0;
  v9 = v3;
  if ( v3 != nullptr )
    gameswf::RefCounted::addRef(v3);
  gameswf::ASArray::push(v2, (const gameswf::ASValue::Self *)v8);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v8);
  return (int)(uintptr_t)(gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v2));
}

// ----------------------------------------------------------------------------
// Function: sub_72E9A0  (binary VA: 0x72e9a0)
// Original: sub_72E9A0
// ----------------------------------------------------------------------------
int sub_72E9A0(int a1, uint32_t *a2, const char **a3, const char **a4)
{
  char *v4;
  size_t v5;
  int v6;
  int v7;
  unsigned int v8;
  size_t v9;
  unsigned int v10;
  char *v12;
  size_t v13;
  char *v14;
  union {
    alignas(16) uint8_t _g4_raw[12];
    struct { uint8_t _p[7]; uint8_t _m[4]; } _s0;
  } _g4_u0;
  uint8_t (&v15)[4] = _g4_u0._s0._m;
  char *s[4];

  g4_std::string::construct_from_cstr(a1, (char *)&unk_1B15112, (int)(uintptr_t)(&v15));
  v4 = (char *)*a3;
  v5 = strlen(*a3);
  v6 = sub_1938090((int)(uintptr_t)(a2), v4, 0, v5);
  v7 = v6;
  if ( v6 != -1 )
  {
    if ( v6 != 0 )
    {
      sub_193A6F0((char *)&v15 + 1, a2, 0, v6);
      g4_std::string::assign_str(a1, (char *)&v15 + 1);
      g4_std::string::Destroy((char *)&v15 + 1);
    }
    v8 = v7 + 3;
    v14 = (char *)*a4;
    v9 = strlen(*a4);
    g4_std::string::append(a1, v14, v9);
    v10 = *(uint32_t *)(*a2 - 12);
    if ( v8 < v10 )
    {
      sub_193A6F0(s, a2, v8, v10 - 1 - v8);
      v12 = s[0];
      v13 = strlen(s[0]);
      g4_std::string::append(a1, v12, v13);
      g4_std::string::Destroy(s);
    }
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_72EE70  (binary VA: 0x72ee70)
// Original: sub_72EE70
// ----------------------------------------------------------------------------
int sub_72EE70(int a1)
{
  unsigned int v1;
  int v2;
  char *s[4];

  v1 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v2 = sub_C0BDD0();
  sub_C07B80((int)(uintptr_t)(s), v2, v1);
  gameswf::ASValue::setString(*(gameswf::ASValue::Self **)a1, s[0]);
  return ((g4_std::string::Destroy(s)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_72EF00  (binary VA: 0x72ef00)
// Original: sub_72EF00
// ----------------------------------------------------------------------------
int sub_72EF00(gameswf::ASValue::Self **a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_72ef00)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_72EF60  (binary VA: 0x72ef60)
// Original: sub_72EF60
// ----------------------------------------------------------------------------
int sub_72EF60(gameswf::ASValue::Self **a1)
{
  return gameswf::ASValue::setString(*a1, (const char *)dword_20D626C);
}

// ----------------------------------------------------------------------------
// Function: sub_72EF90  (binary VA: 0x72ef90)
// Original: sub_72EF90
// ----------------------------------------------------------------------------
int sub_72EF90(gameswf::ASValue::Self **a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_72ef90)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_72EFD0  (binary VA: 0x72efd0)
// Original: sub_72EFD0
// ----------------------------------------------------------------------------
int sub_72EFD0(gameswf::ASValue::Self **a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_72efd0)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_72F060  (binary VA: 0x72f060)
// Original: sub_72F060
// ----------------------------------------------------------------------------
int sub_72F060(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)()>(&g4r_72f060)();
}

// ----------------------------------------------------------------------------
// Function: sub_72F0E0  (binary VA: 0x72f0e0)
// Original: sub_72F0E0
// ----------------------------------------------------------------------------
int sub_72F0E0(gameswf::ASValue::Self **a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_72f0e0)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_72F180  (binary VA: 0x72f180)
// Original: sub_72F180
// ----------------------------------------------------------------------------
int sub_72F180(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)()>(&g4r_72f180)();
}

// ----------------------------------------------------------------------------
// Function: sub_72F210  (binary VA: 0x72f210)
// Original: sub_72F210
// ----------------------------------------------------------------------------
int sub_72F210(gameswf::ASValue::Self **a1)
{
  void *v1;
  double v2; // xmm0_8

  if ( byte_20D5DC0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5DC0) != 0 )
  {
    sub_8078F0(&unk_20D5DC8);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5DC0);
    __cxa_atexit((void (*)(void *))sub_7F62A0, &unk_20D5DC8, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D5DCC == 0 )
    v1 = &unk_20D5DC8;
  v2 = (double)(int)sub_807C90(v1, 1);
  return gameswf::ASValue::setDouble(*a1, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_72F2D0  (binary VA: 0x72f2d0)
// Original: sub_72F2D0
// ----------------------------------------------------------------------------
int sub_72F2D0(gameswf::ASValue::Self **a1)
{
  void *v1;
  double v2; // xmm0_8

  if ( byte_20D5DC0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5DC0) != 0 )
  {
    sub_8078F0(&unk_20D5DC8);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5DC0);
    __cxa_atexit((void (*)(void *))sub_7F62A0, &unk_20D5DC8, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D5DCC == 0 )
    v1 = &unk_20D5DC8;
  v2 = (double)(int)sub_807C90(v1, 0);
  return gameswf::ASValue::setDouble(*a1, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_72F390  (binary VA: 0x72f390)
// Original: sub_72F390
// ----------------------------------------------------------------------------
int sub_72F390(gameswf::ASValue::Self **a1)
{
  int *v1;

  if ( byte_20D13A8 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D13A8) != 0 )
  {
    sub_52A480((int)(uintptr_t)(&unk_20D13C0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D13A8);
    __cxa_atexit((void (*)(void *))sub_529EE0, &unk_20D13C0, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D13C4 == 0 )
    v1 = (int *)&unk_20D13C0;
  return gameswf::ASValue::setDouble(*a1, (double)v1[12]);
}

// ----------------------------------------------------------------------------
// Function: sub_72F440  (binary VA: 0x72f440)
// Original: sub_72F440
// ----------------------------------------------------------------------------
int sub_72F440(gameswf::ASValue::Self **a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_72f440)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_72F4E0  (binary VA: 0x72f4e0)
// Original: sub_72F4E0
// ----------------------------------------------------------------------------
int sub_72F4E0(gameswf::ASValue::Self **a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_72f4e0)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_72F580  (binary VA: 0x72f580)
// Original: sub_72F580
// ----------------------------------------------------------------------------
int sub_72F580(gameswf::ASValue::Self **a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_72f580)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_72F620  (binary VA: 0x72f620)
// Original: sub_72F620
// ----------------------------------------------------------------------------
int sub_72F620(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_72f620)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: nullsub_216  (binary VA: 0x72f8a8)
// Original: nullsub_216
// ----------------------------------------------------------------------------
void nullsub_216()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_72F8B0  (binary VA: 0x72f8b0)
// Original: sub_72F8B0
// ----------------------------------------------------------------------------
int sub_72F8B0(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_72f8b0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: nullsub_217  (binary VA: 0x72fcb8)
// Original: nullsub_217
// ----------------------------------------------------------------------------
void nullsub_217()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_218  (binary VA: 0x72fcc8)
// Original: nullsub_218
// ----------------------------------------------------------------------------
void nullsub_218()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_219  (binary VA: 0x72fcd8)
// Original: nullsub_219
// ----------------------------------------------------------------------------
void nullsub_219()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_72FCE0  (binary VA: 0x72fce0)
// Original: sub_72FCE0
// ----------------------------------------------------------------------------
int sub_72FCE0(gameswf::ASValue::Self **a1)
{
  int *v1;
  double v2; // xmm0_8

  if ( byte_20D4250 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4250) != 0 )
  {
    sub_787570(&dword_20D4260);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4250);
    __cxa_atexit((void (*)(void *))sub_77D570, &dword_20D4260, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D4264 == 0 )
    v1 = (int *)(&dword_20D4260);
  v2 = (double)sub_7A5EA0(v1);
  return gameswf::ASValue::setDouble(*a1, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_72FDA0  (binary VA: 0x72fda0)
// Original: sub_72FDA0
// ----------------------------------------------------------------------------
int sub_72FDA0(gameswf::ASValue::Self **a1)
{
  int *v1;
  double v2; // xmm0_8

  if ( byte_20D4250 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4250) != 0 )
  {
    sub_787570(&dword_20D4260);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4250);
    __cxa_atexit((void (*)(void *))sub_77D570, &dword_20D4260, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D4264 == 0 )
    v1 = (int *)(&dword_20D4260);
  v2 = (double)(int)sub_786E40(v1);
  return gameswf::ASValue::setDouble(*a1, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_72FE60  (binary VA: 0x72fe60)
// Original: sub_72FE60
// ----------------------------------------------------------------------------
int sub_72FE60(gameswf::ASValue::Self **a1)
{
  int *v1;
  double v2; // xmm0_8

  if ( byte_20D4250 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4250) != 0 )
  {
    sub_787570(&dword_20D4260);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4250);
    __cxa_atexit((void (*)(void *))sub_77D570, &dword_20D4260, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D4264 == 0 )
    v1 = (int *)(&dword_20D4260);
  v2 = (double)(int)sub_786E60(v1);
  return gameswf::ASValue::setDouble(*a1, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_72FF20  (binary VA: 0x72ff20)
// Original: sub_72FF20
// ----------------------------------------------------------------------------
int sub_72FF20(gameswf::ASValue::Self **a1)
{
  int *v1;
  double v2; // xmm0_8

  if ( byte_20D4250 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4250) != 0 )
  {
    sub_787570(&dword_20D4260);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4250);
    __cxa_atexit((void (*)(void *))sub_77D570, &dword_20D4260, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D4264 == 0 )
    v1 = (int *)(&dword_20D4260);
  v2 = (double)(int)sub_7A6D90(v1);
  return gameswf::ASValue::setDouble(*a1, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_72FFE0  (binary VA: 0x72ffe0)
// Original: sub_72FFE0
// ----------------------------------------------------------------------------
int sub_72FFE0(gameswf::ASValue::Self **a1)
{
  int *v1;
  double v2; // xmm0_8

  if ( byte_20D4250 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4250) != 0 )
  {
    sub_787570(&dword_20D4260);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4250);
    __cxa_atexit((void (*)(void *))sub_77D570, &dword_20D4260, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D4264 == 0 )
    v1 = (int *)(&dword_20D4260);
  v2 = (double)(int)sub_787610(v1);
  return gameswf::ASValue::setDouble(*a1, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_7300A0  (binary VA: 0x7300a0)
// Original: sub_7300A0
// ----------------------------------------------------------------------------
int sub_7300A0(int a1, gameswf::ASArray::Self *a2, const char **a3, const char **a4)
{
  gameswf::Player::Self *v4;
  gameswf::ASObject::Self *v5;
  alignas(16) uint32_t v7[4];
  alignas(16) uint8_t v8[12];
  alignas(4) uint8_t v9[12];
  alignas(8) uint8_t v10[20];
  alignas(4) uint8_t v11[32];

  v4 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v5 = (gameswf::ASObject::Self *)sub_4EBBF0(0x28u, 1);
  gameswf::ASObject::ConstructLegacy(v5, v4);
  v8[0] = 0;
  v8[1] = 0;
  gameswf::ASValue::setString((gameswf::ASValue::Self *)v8, *a3);
  sub_776320((gameswf::String::Self *)v10, (gameswf::Self *)"name");
  sub_776540(v5, v10, v8);
  sub_59CE50((int)(uintptr_t)(v10));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v8);
  v9[0] = 0;
  v9[1] = 0;
  gameswf::ASValue::setString((gameswf::ASValue::Self *)v9, *a4);
  sub_776320((gameswf::String::Self *)v11, (gameswf::Self *)"value");
  sub_776540(v5, v11, v9);
  sub_59CE50((int)(uintptr_t)(v11));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v9);
  LOWORD(v7[0]) = 5;
  v7[1] = (uint32_t)(uintptr_t)(v5);
  if ( v5 != nullptr )
    gameswf::RefCounted::addRef(v5);
  gameswf::ASArray::push(a2, (const gameswf::ASValue::Self *)v7);
  return gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v7);
}

// ----------------------------------------------------------------------------
// Function: sub_7301F0  (binary VA: 0x7301f0)
// Original: sub_7301F0
// ----------------------------------------------------------------------------
int sub_7301F0(gameswf::ASValue::Self **a1)
{
  return gameswf::ASValue::setDouble(*a1, 3.0);
}

// ----------------------------------------------------------------------------
// Function: sub_730230  (binary VA: 0x730230)
// Original: sub_730230
// ----------------------------------------------------------------------------
int sub_730230(int a1)
{
  int result;
  char v2; // bp
  int v3;
  int i;
  int v5;
  gameswf::RenderFX::Self *v6;

  result = sub_718550(*(uint32_t *)(a1 + 12));
  if ( result != 0 )
  {
    result = sub_718550(*(uint32_t *)(a1 + 12));
    if ( *(uint32_t *)(result + 208) != 0 )
    {
      v2 = gameswf::ASValue::toBool((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 3)));
      v3 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
      result = *(uint32_t *)(sub_718550(*(uint32_t *)(a1 + 12)) + 208);
      v6 = (gameswf::RenderFX::Self *)result;
      if ( result != 0 && v3 > 0 )
      {
        for ( i = 1; i <= v3; ++i )
        {
          v5 = i;
          result = (int)(uintptr_t)(gameswf::RenderFX::setControllerEnabled(v6, v5, v2));
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_730300  (binary VA: 0x730300)
// Original: sub_730300
// ----------------------------------------------------------------------------
int sub_730300(int a1)
{
  char *v1;
  int v3[4];

  gameswf::ASValue::toBool((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v1 = (char *)gameswf::ASValue::toCStr((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 3)));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v3) + 1, v1, (int)(uintptr_t)(v3));
  g4_std::string::append((int)(uintptr_t)(v3) + 1, &a0[1], 1u);
  return ((g4_std::string::Destroy((char *)v3 + 1)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_730390  (binary VA: 0x730390)
// Original: sub_730390
// ----------------------------------------------------------------------------
int sub_730390(gameswf::ASValue::Self **a1)
{
  uint8_t *v1;

  v1 = sub_5BC940();
  return gameswf::ASValue::setBool(*a1, *(uint8_t *)(v1 + 4));
}

// ----------------------------------------------------------------------------
// Function: sub_7303D0  (binary VA: 0x7303d0)
// Original: sub_7303D0
// ----------------------------------------------------------------------------
int sub_7303D0(int a1)
{
  const char *v1;
  double v2; // xmm0_8
  CGameConfig::Self *v3;
  float v4; // xmm1_4
  int *v5;
  gameswf::ASValue::Self *v6;
  int *v8;
  char *v9;
  union { float v10; float v11; };
  union {
    alignas(16) uint8_t _g4_raw[16];
    struct { uint8_t _p[4]; uint8_t _m[4]; } _s0;
    struct { uint8_t _p[8]; double _m; } _s1;
  } _g4_u0;
  uint8_t (&v12)[4] = _g4_u0._s0._m;
  double &v13 = _g4_u0._s1._m;

  v1 = (const char *)gameswf::ASValue::toCStr((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  if ( strcmp(v1, "global") == 0 )
  {
    if ( byte_20D4AB0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4AB0) != 0 )
    {
      sub_ADB4E0(&dword_20D4AC0);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4AB0);
      __cxa_atexit((void (*)(void *))sub_ADA1E0, &dword_20D4AC0, &unk_20D1280);
    }
    v5 = nullptr;
    if ( byte_20D4AC4 == 0 )
      v5 = (int *)(&dword_20D4AC0);
    v10 = sub_AB1010((int)(uintptr_t)(v5));
    v4 = v10;
    goto LABEL_14;
  }
  if ( strcmp(v1, "sfx") == 0 )
  {
    if ( byte_20D4AB0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4AB0) != 0 )
    {
      sub_ADB4E0(&dword_20D4AC0);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4AB0);
      __cxa_atexit((void (*)(void *))sub_ADA1E0, &dword_20D4AC0, &unk_20D1280);
    }
    v8 = nullptr;
    if ( byte_20D4AC4 == 0 )
      v8 = (int *)(&dword_20D4AC0);
    v9 = "g_sfx";
    goto LABEL_21;
  }
  if ( strcmp(v1, "voice") == 0 )
  {
    if ( byte_20D4AB0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4AB0) != 0 )
    {
      sub_ADB4E0(&dword_20D4AC0);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4AB0);
      __cxa_atexit((void (*)(void *))sub_ADA1E0, &dword_20D4AC0, &unk_20D1280);
    }
    v8 = nullptr;
    if ( byte_20D4AC4 == 0 )
      v8 = (int *)(&dword_20D4AC0);
    v9 = "g_voice";
    goto LABEL_21;
  }
  if ( strcmp(v1, "music") == 0 )
  {
    if ( byte_20D4AB0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4AB0) != 0 )
    {
      sub_ADB4E0(&dword_20D4AC0);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4AB0);
      __cxa_atexit((void (*)(void *))sub_ADA1E0, &dword_20D4AC0, &unk_20D1280);
    }
    v8 = nullptr;
    if ( byte_20D4AC4 == 0 )
      v8 = (int *)(&dword_20D4AC0);
    v9 = "g_music";
    goto LABEL_21;
  }
  if ( strcmp(v1, "radio") == 0 )
  {
    if ( byte_20D4AB0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4AB0) != 0 )
    {
      sub_ADB4E0(&dword_20D4AC0);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4AB0);
      __cxa_atexit((void (*)(void *))sub_ADA1E0, &dword_20D4AC0, &unk_20D1280);
    }
    v8 = nullptr;
    if ( byte_20D4AC4 == 0 )
      v8 = (int *)(&dword_20D4AC0);
    v9 = "g_music_radio";
LABEL_21:
    v11 = sub_AB0FD0((int)(uintptr_t)(v8), v9);
    v4 = v11;
    goto LABEL_14;
  }
  v2 = 0.0;
  if ( strcmp(v1, "graphic") == 0 )
  {
    v3 = (CGameConfig::Self *)CGameConfig::m_instance;
    if ( CGameConfig::m_instance == 0 )
    {
      v3 = (CGameConfig::Self *)opNew(0x200u);
      CGameConfig::Construct(v3);
      CGameConfig::m_instance = (uintptr_t)(uintptr_t)(v3);
    }
    v4 = (float)CGameConfig::SetUserProfile(v3);
LABEL_14:
    v2 = 1.0;
    if ( v4 <= 1.0 )
      v2 = v4;
  }
  v6 = *(gameswf::ASValue::Self **)a1;
  v12[0] = 2;
  v13 = v2;
  v12[1] = 0;
  gameswf::ASValue::opAssign(v6, (const gameswf::ASValue::Self *)v12);
  return gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v12);
}



// ============================================================================
// Address:   0x7307b0 (size: 1471 bytes)
// Symbol:    sub_7307B0
// Demangled: sub_7307B0
// ============================================================================
int (**sub_7307B0(int a2))(int)
{
  const char *v2;
  float v3; // xmm0_4
  bool v4;
  int v5;
  const char *v6;
  const char *v7;
  CGameConfig::Self *v8;
  int *v9;
  int v10;
  int v11;
  int v12;
  int v13;
  char *v14;
  int *v16;
  int *v17;
  int *v18;
  int *v19;
  int *v20;
  union {
    float v21;
    float v22;
    float v23;
    float v24;
    float v25;
  };
  uint32_t v26[10];

  v2 = (const char *)gameswf::ASValue::toCStr((gameswf::ASValue::Self *)(**(uint32_t **)(a2 + 12) + 12 * *(uint32_t *)(a2 + 20)));
  double a1 = (double)gameswf::ASValue::toNumber((gameswf::ASValue::Self *)(**(uint32_t **)(a2 + 12) + 4 * (3 * *(uint32_t *)(a2 + 20) - 3)));
  v3 = (float)a1;
  if ( strcmp(v2, "global") == 0 )
  {
    if ( byte_20D4AB0 == 0 )
    {
      v22 = a1;
      v3 = v22;
      if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4AB0) != 0 )
      {
        sub_ADB4E0(&dword_20D4AC0);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4AB0);
        __cxa_atexit((void (*)(void *))sub_ADA1E0, &dword_20D4AC0, &unk_20D1280);
        v3 = a1;
      }
    }
    v9 = nullptr;
    if ( byte_20D4AC4 == 0 )
      v9 = (int *)(&dword_20D4AC0);
    sub_AB0F90((int)(uintptr_t)(v9), v3);
  }
  else if ( strcmp(v2, "sfx") == 0 )
  {
    if ( byte_20D4AB0 == 0 )
    {
      v21 = a1;
      v3 = v21;
      if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4AB0) != 0 )
      {
        sub_ADB4E0(&dword_20D4AC0);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4AB0);
        __cxa_atexit((void (*)(void *))sub_ADA1E0, &dword_20D4AC0, &unk_20D1280);
        v3 = a1;
      }
    }
    v16 = nullptr;
    if ( byte_20D4AC4 == 0 )
      v16 = (int *)(&dword_20D4AC0);
    sub_AB0F40((int)(uintptr_t)(v16), v3, "g_sfx", 0.05f);
    if ( byte_20D4AB0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4AB0) != 0 )
    {
      sub_ADB4E0(&dword_20D4AC0);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4AB0);
      __cxa_atexit((void (*)(void *))sub_ADA1E0, &dword_20D4AC0, &unk_20D1280);
    }
    v17 = nullptr;
    if ( byte_20D4AC4 == 0 )
      v17 = (int *)(&dword_20D4AC0);
    sub_AB0F40((int)(uintptr_t)(v17), v3, "unpaused", 0.05f);
  }
  else if ( strcmp(v2, "voice") == 0 )
  {
    if ( byte_20D4AB0 == 0 )
    {
      v23 = a1;
      v3 = v23;
      if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4AB0) != 0 )
      {
        sub_ADB4E0(&dword_20D4AC0);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4AB0);
        __cxa_atexit((void (*)(void *))sub_ADA1E0, &dword_20D4AC0, &unk_20D1280);
        v3 = a1;
      }
    }
    v18 = nullptr;
    if ( byte_20D4AC4 == 0 )
      v18 = (int *)(&dword_20D4AC0);
    sub_AB0F40((int)(uintptr_t)(v18), v3, "g_voice", 0.05f);
  }
  else if ( strcmp(v2, "music") == 0 )
  {
    if ( byte_20D4AB0 == 0 )
    {
      v24 = a1;
      v3 = v24;
      if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4AB0) != 0 )
      {
        sub_ADB4E0(&dword_20D4AC0);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4AB0);
        __cxa_atexit((void (*)(void *))sub_ADA1E0, &dword_20D4AC0, &unk_20D1280);
        v3 = a1;
      }
    }
    v20 = nullptr;
    if ( byte_20D4AC4 == 0 )
      v20 = (int *)(&dword_20D4AC0);
    sub_AB0F40((int)(uintptr_t)(v20), v3, "g_music", 0.05f);
    if ( byte_20D4AB0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4AB0) != 0 )
    {
      sub_ADB4E0(&dword_20D4AC0);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4AB0);
      __cxa_atexit((void (*)(void *))sub_ADA1E0, &dword_20D4AC0, &unk_20D1280);
    }
    sub_AB06A0();
  }
  else
  {
    v4 = strcmp(v2, "radio") == 0;
    if ( v4 )
    {
      if ( byte_20D4AB0 == 0 )
      {
        v25 = a1;
        v3 = v25;
        if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4AB0) != 0 )
        {
          sub_ADB4E0(&dword_20D4AC0);
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4AB0);
          __cxa_atexit((void (*)(void *))sub_ADA1E0, &dword_20D4AC0, &unk_20D1280);
          v3 = a1;
        }
      }
      v19 = nullptr;
      if ( byte_20D4AC4 == 0 )
        v19 = (int *)(&dword_20D4AC0);
      sub_AB0F40((int)(uintptr_t)(v19), v3, "g_music_radio", 0.05f);
    }
    else
    {
      v5 = 8;
      v6 = "graphic";
      v7 = v2;
      do
      {
        if ( v5 == 0 )
          break;
        v4 = *v7++ == *v6++;
        --v5;
      }
      while ( v4 );
      if ( v4 )
      {
        v8 = (CGameConfig::Self *)CGameConfig::m_instance;
        if ( CGameConfig::m_instance == 0 )
        {
          v8 = (CGameConfig::Self *)opNew(0x200u);
          CGameConfig::Construct(v8);
          CGameConfig::m_instance = (uintptr_t)(uintptr_t)(v8);
        }
        CGameConfig::GetUserProfile(v8, (int)v3);
      }
    }
  }
  v10 = sub_8F0680(v5);
  v11 = v10;
  if ( v10 != 0 && G4_VCALL<int>(v10, 456) != 0 )
  {
    v12 = G4_VCALL<int>(v11, 456);
    sub_884500(v12);
    v13 = G4_VCALL<int>(v11, 456);
    sub_884420(v13);
  }
  sub_6E54B0(v26);
  v14 = (char *)sub_6E54F0();
  sub_6F5DF0((int)(uintptr_t)(v26), v14);
  return (int (**)(int))(uintptr_t)(sub_6D4B90(v26));
}
// ----------------------------------------------------------------------------
// Function: sub_730D70  (binary VA: 0x730d70)
// Original: sub_730D70
// ----------------------------------------------------------------------------
void sub_730D70(uint32_t *a2)
{
  long double a1 = 0;  // x86 keeps ASValue::toNumber's x87 result in st0
  uint32_t *v2;
  int v3;
  int v4; // xmm0_4
  glf::Self *v5;
  glf::Self *v6;
  int *v7;
  vox::EmitterHandle::Self *v8;
  glf::Self *v9;
  int *v10;
  int *v11;
  int v12;
  glf::Self *v13;
  alignas(16) uint8_t v14[32];
  alignas(16) uint8_t v15[44];

  v2 = (uint32_t *)a2[3];
  v3 = a2[5];
  if ( (int)a2[4] <= 1 )
  {
    v9 = (glf::Self *)gameswf::ASValue::toCStr((gameswf::ASValue::Self *)(*v2 + 12 * v3));
    if ( byte_20D4AB0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4AB0) != 0 )
    {
      sub_ADB4E0(&dword_20D4AC0);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4AB0);
      __cxa_atexit((void (*)(void *))sub_ADA1E0, &dword_20D4AC0, &unk_20D1280);
    }
    v10 = nullptr;
    v8 = (vox::EmitterHandle::Self *)v15;
    if ( byte_20D4AC4 == 0 )
      v10 = (int *)(&dword_20D4AC0);
    sub_AC4FE0((vox::EmitterHandle::Self *)v15, v10, v9, 1028443341);
  }
  else
  {
    a1 = gameswf::ASValue::toNumber((gameswf::ASValue::Self *)(*v2 + 4 * (3 * v3 - 3)));
    v5 = (glf::Self *)gameswf::ASValue::toCStr((gameswf::ASValue::Self *)(*(uint32_t *)a2[3] + 12 * a2[5]));
    v6 = v5;
    if ( byte_20D4AB0 == 0 )
    {
      v13 = v5;
      v12 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4AB0);
      v6 = v13;
      if ( v12 != 0 )
      {
        sub_ADB4E0(&dword_20D4AC0);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4AB0);
        __cxa_atexit((void (*)(void *))sub_ADA1E0, &dword_20D4AC0, &unk_20D1280);
        v6 = v13;
      }
    }
    v7 = nullptr;
    if ( byte_20D4AC4 == 0 )
      v7 = (int *)(&dword_20D4AC0);
    v8 = (vox::EmitterHandle::Self *)v14;
    *(float *)&v4 = a1;
    sub_AC4FE0((vox::EmitterHandle::Self *)v14, v7, v6, v4);
    if ( (int)a2[4] > 2
      && (uint8_t)gameswf::ASValue::toBool((gameswf::ASValue::Self *)(*(uint32_t *)a2[3] + 4 * (3 * a2[5] - 6))) != 0 )
    {
      if ( byte_20D4AB0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4AB0) != 0 )
      {
        sub_ADB4E0(&dword_20D4AC0);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4AB0);
        __cxa_atexit((void (*)(void *))sub_ADA1E0, &dword_20D4AC0, &unk_20D1280);
      }
      v11 = nullptr;
      if ( byte_20D4AC4 == 0 )
        v11 = (int *)(&dword_20D4AC0);
      sub_AB4920((int)(uintptr_t)(v11), (vox::EmitterHandle::Self *)v14, 0, 1065353216);
    }
  }
  vox::EmitterHandle::Destroy(v8);
}

// ----------------------------------------------------------------------------
// Function: sub_731000  (binary VA: 0x731000)
// Original: sub_731000
// ----------------------------------------------------------------------------
int sub_731000(int a1)
{
  uint32_t *v1;
  int v2;
  char *v3;
  int *v4;
  union {
    alignas(8) uint8_t _g4_raw[40];
    uint32_t _m0[6];
    struct { uint8_t _p[24]; char _m; } _s1;
    struct { uint8_t _p[25]; char _m; } _s2;
    struct { uint8_t _p[28]; int _m; } _s3;
    struct { uint8_t _p[32]; char _m; } _s4;
    struct { uint8_t _p[36]; int _m; } _s5;
  } _g4_u0;
  uint32_t (&v6)[6] = _g4_u0._m0;
  char &v7 = _g4_u0._s1._m;
  char &v8 = _g4_u0._s2._m;
  int &v9 = _g4_u0._s3._m;
  char &v10 = _g4_u0._s4._m;
  int &v11 = _g4_u0._s5._m;

  v1 = *(uint32_t **)(a1 + 12);
  v2 = *(uint32_t *)(a1 + 20);
  memset(v6, 0, 12);
  v6[3] = 1028443341;
  v6[4] = 1065353216;
  v6[5] = 1065353216;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v3 = (char *)gameswf::ASValue::toCStr((gameswf::ASValue::Self *)(*v1 + 12 * v2));
  if ( byte_20D4AB0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4AB0) != 0 )
  {
    sub_ADB4E0(&dword_20D4AC0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4AB0);
    __cxa_atexit((void (*)(void *))sub_ADA1E0, &dword_20D4AC0, &unk_20D1280);
  }
  v4 = nullptr;
  if ( byte_20D4AC4 == 0 )
    v4 = (int *)(&dword_20D4AC0);
  return sub_AC2DB0((int)(uintptr_t)(v4), 2, v3, (int)(uintptr_t)(v6));
}



// ============================================================================
// Address:   0x731130 (size: 289 bytes)
// Symbol:    sub_731130
// Demangled: sub_731130
// ============================================================================
int (**sub_731130(long double a1, int a2))(int)
{
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int *v8;
  char *v9;
  uint32_t v11[6];

  gameswf::ASValue::toNumber((gameswf::ASValue::Self *)(**(uint32_t **)(a2 + 12) + 12 * *(uint32_t *)(a2 + 20)));
  if ( sub_8F0680(v2) != 0 )
  {
    v4 = sub_8F0680(v3);
    if ( G4_VCALL<int>(v4, 456) != 0 )
    {
      v6 = sub_8F0680(v5);
      v7 = *(uint32_t *)(G4_VCALL<int>(v6, 456) + 1052);
      if ( byte_20D4AB0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4AB0) != 0 )
      {
        sub_ADB4E0(&dword_20D4AC0);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4AB0);
        __cxa_atexit((void (*)(void *))sub_ADA1E0, &dword_20D4AC0, &unk_20D1280);
      }
      v8 = nullptr;
      if ( byte_20D4AC4 == 0 )
        v8 = (int *)(&dword_20D4AC0);
      sub_AC41A0(a1, (int)(uintptr_t)(v8), v7);
    }
  }
  sub_6E54B0(v11);
  v9 = (char *)sub_6E54F0();
  sub_6F5DF0((int)(uintptr_t)(v11), v9);
  return (int (**)(int))(uintptr_t)(sub_6D4B90(v11));
}
// ----------------------------------------------------------------------------
// Function: sub_731260  (binary VA: 0x731260)
// Original: sub_731260
// ----------------------------------------------------------------------------
int sub_731260(gameswf::ASValue::Self **a1)
{
  bool v1; // si

  v1 = false;
  if ( *(uint8_t *)(dword_20D90F0 + 540 * dword_20BAD70 + 414) != 0 && *(uint8_t *)(sub_5BC940() + 4) == 0 )
    v1 = (uint8_t)sub_B9DD10(dword_20DDDC0) != 0;
  return gameswf::ASValue::setBool(*a1, v1);
}

// ----------------------------------------------------------------------------
// Function: sub_7312E0  (binary VA: 0x7312e0)
// Original: sub_7312E0
// ----------------------------------------------------------------------------
int sub_7312E0(int a1)
{
  gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  return gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 3)));
}

// ----------------------------------------------------------------------------
// Function: sub_731340  (binary VA: 0x731340)
// Original: sub_731340
// ----------------------------------------------------------------------------
int sub_731340(gameswf::ASValue::Self **a1)
{
  void *v1;
  char v2;

  if ( byte_20D13A8 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D13A8) != 0 )
  {
    sub_52A480((int)(uintptr_t)(&unk_20D13C0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D13A8);
    __cxa_atexit((void (*)(void *))sub_529EE0, &unk_20D13C0, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D13C4 == 0 )
    v1 = &unk_20D13C0;
  v2 = sub_500D40((int)(uintptr_t)(v1));
  return gameswf::ASValue::setBool(*a1, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_731400  (binary VA: 0x731400)
// Original: sub_731400
// ----------------------------------------------------------------------------
int sub_731400(int a1)
{
  uint8_t v1; // si
  void *v2;

  v1 = gameswf::ASValue::toBool((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  if ( byte_20D13A8 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D13A8) != 0 )
  {
    sub_52A480((int)(uintptr_t)(&unk_20D13C0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D13A8);
    __cxa_atexit((void (*)(void *))sub_529EE0, &unk_20D13C0, &unk_20D1280);
  }
  v2 = nullptr;
  if ( byte_20D13C4 == 0 )
    v2 = &unk_20D13C0;
  return sub_500D50((int)(uintptr_t)(v2), v1);
}

// ----------------------------------------------------------------------------
// Function: sub_7314C0  (binary VA: 0x7314c0)
// Original: sub_7314C0
// ----------------------------------------------------------------------------
int sub_7314C0(gameswf::ASValue::Self **a1)
{
  gaia::Gaia::Self *Instance;
  char *v2;
  size_t v3;
  char *v4;
  const char *v5;
  void *v6;
  unsigned int v7;
  char v8; // di
  void *v10;
  char *v11;
  void *obj;
  gameswf::ASValue::Self **v14;
  unsigned int v15;
  char v16;
  char *s[4];
  glwebtools::Codec::Self *v18;
  int v19;
  alignas(4) uint8_t v20[4];
  uint32_t v21[7];

  v14 = a1;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(s), (char *)&unk_1B15112, (int)(uintptr_t)(&v16));
  if ( (uint8_t)sub_B97EF0(dword_20DDDC0) != 0 )
  {
    if ( byte_20D13A8 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D13A8) != 0 )
    {
      sub_52A480((int)(uintptr_t)(&unk_20D13C0));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D13A8);
      __cxa_atexit((void (*)(void *))sub_529EE0, &unk_20D13C0, &unk_20D1280);
    }
    v11 = nullptr;
    if ( byte_20D13C4 == 0 )
      v11 = (char *)&unk_20D13C0;
    g4_std::string::assign_str(s, v11 + 184);
  }
  else
  {
    v18 = (glwebtools::Codec::Self *)&dword_213B814;
    Instance = (gaia::Gaia::Self *)gaia::Gaia::GetInstance();
    if ( gaia::Gaia::GetCredentialDetails(Instance, 19, 0, (gaia::Gaia::Self *)&v18) != 0 )
    {
      v2 = (char *)sub_AC5E50(*(uint32_t **)(dword_20DDDC0 + 864), 13665);
      v3 = strlen(v2);
      g4_std_compat::string_assign((int)(uintptr_t)(s), v2, v3);
    }
    else
    {
      if ( byte_20D13A8 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D13A8) != 0 )
      {
        sub_52A480((int)(uintptr_t)(&unk_20D13C0));
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D13A8);
        __cxa_atexit((void (*)(void *))sub_529EE0, &unk_20D13C0, &unk_20D1280);
      }
      v10 = nullptr;
      if ( byte_20D13C4 == 0 )
        v10 = &unk_20D13C0;
      sub_4FDBE0(&v19, (int)(uintptr_t)(v10), &v18);
      g4_std::string::assign_str(s, &v19);
      g4_std::string::Destroy(&v19);
    }
    g4_std::string::Destroy(&v18);
  }
  v4 = s[0];
  v15 = *((uint32_t *)s[0] - 3);
  v5 = s[0];
  if ( v15 != 0 )
  {
    v6 = nullptr;
    v7 = 0;
    v8 = 1;
    while ( 1 )
    {
      if ( *((int *)v4 - 1) >= 0 )
      {
        obj = v6;
        sub_19397C0(s);
        v5 = s[0];
        v6 = obj;
        v15 = *((uint32_t *)s[0] - 3);
      }
      if ( *((char *)v6 + (uint32_t)(uintptr_t)(v5)) < 0 )
        v8 = 0;
      v6 = (void *)++v7;
      if ( v7 >= v15 )
        break;
      v4 = (char *)v5;
    }
    if ( v8 != 0 )
    {
      if ( v15 > 0x28 )
      {
        sub_193A6F0(v20, s, 0, 37);
        g4_std::string::assign_str(s, v20);
        g4_std::string::Destroy(v20);
        g4_std::string::append((int)(uintptr_t)(s), "...", 3u);
        v5 = s[0];
      }
    }
    else if ( v15 > 0x49 )
    {
      sub_193A6F0(v21, s, 0, 69);
      g4_std::string::assign_str(s, v21);
      g4_std::string::Destroy(v21);
      g4_std::string::append((int)(uintptr_t)(s), "...", 3u);
      v5 = s[0];
    }
  }
  gameswf::ASValue::setString(*v14, v5);
  return ((g4_std::string::Destroy(s)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_731820  (binary VA: 0x731820)
// Original: sub_731820
// ----------------------------------------------------------------------------
int sub_731820(gameswf::ASValue::Self **a1)
{
  return gameswf::ASValue::setBool(*a1, false);
}

// ----------------------------------------------------------------------------
// Function: sub_731850  (binary VA: 0x731850)
// Original: sub_731850
// ----------------------------------------------------------------------------
int sub_731850(int a1)
{
  gameswf::Player::Self *v1;
  unsigned int v2;
  unsigned int v3;
  const char *v4;
  unsigned int v6;
  gameswf::ASObject::Self *v7;
  alignas(4) uint8_t v8[40];

  v1 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v7 = (gameswf::ASObject::Self *)sub_4EBBF0(0x4Cu, 1);
  gameswf::ASArray::Construct(v7, v1);
  if ( dword_20D9B00 != 0 )
  {
    v2 = 0;
    v3 = 0;
    v6 = dword_20D9B00;
    do
    {
      while ( 1 )
      {
        v4 = *(const char **)(dword_20D9AF0 + 16 * v2 + 8);
        if ( strcmp(v4, "ar") != 0 )
          break;
        v2 = ++v3;
        if ( v3 >= v6 )
          return (int)(uintptr_t)(gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v7));
      }
      v8[0] = 0;
      v8[1] = 0;
      ++v3;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v8, v4);
      gameswf::ASArray::push(v7, (const gameswf::ASValue::Self *)v8);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v8);
      v6 = dword_20D9B00;
      v2 = v3;
    }
    while ( v3 < dword_20D9B00 );
  }
  return (int)(uintptr_t)(gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v7));
}

// ----------------------------------------------------------------------------
// Function: sub_731960  (binary VA: 0x731960)
// Original: sub_731960
// ----------------------------------------------------------------------------
int sub_731960(gameswf::ASValue::Self **a1)
{
  const char *s;

  s = (const char *)sub_AB5960(*(uint32_t *)(dword_20DDDC0 + 864));
  return gameswf::ASValue::setString(*a1, s);
}

// ----------------------------------------------------------------------------
// Function: sub_7319A0  (binary VA: 0x7319a0)
// Original: sub_7319A0
// ----------------------------------------------------------------------------
int sub_7319A0(int a1)
{
  gameswf::Player::Self *v1;
  gameswf::ASArray::Self *v2;
  unsigned int v3;
  unsigned int v4;
  const char *v5;
  uint8_t v7[40];

  v1 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v2 = (gameswf::ASArray::Self *)sub_4EBBF0(0x4Cu, 1);
  gameswf::ASArray::Construct(v2, v1);
  if ( dword_20D9860 != 0 )
  {
    v3 = 0;
    v4 = 0;
    do
    {
      v5 = nullptr;
      switch ( v3 )
      {
        case 0u:
          v5 = "Controls";
          break;
        case 1u:
          v5 = "Missions";
          break;
        case 2u:
          v5 = "CasinoGames";
          break;
        case 3u:
          v5 = "Map";
          break;
        case 4u:
          v5 = "Shop";
          break;
        case 5u:
          v5 = "Other";
          break;
        case 6u:
          v5 = "ParentsInfo";
          break;
        default:
          break;
      }
      v7[0] = 0;
      v7[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v7, v5);
      gameswf::ASArray::push(v2, (const gameswf::ASValue::Self *)v7);
      ++v4;
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v7);
      v3 = v4;
    }
    while ( v4 < dword_20D9860 );
  }
  return (int)(uintptr_t)(gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v2));
}

// ----------------------------------------------------------------------------
// Function: sub_731AE0  (binary VA: 0x731ae0)
// Original: sub_731AE0
// ----------------------------------------------------------------------------
int sub_731AE0(gameswf::ASValue::Self **a1)
{
  int *v1;

  if ( byte_20D2800 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2800) != 0 )
  {
    sub_AABC00(&dword_20D2820);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2800);
    __cxa_atexit((void (*)(void *))sub_542BE0, &dword_20D2820, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D2824 == 0 )
    v1 = (int *)(&dword_20D2820);
  return gameswf::ASValue::setBool(*a1, v1[124] == 0);
}

// ----------------------------------------------------------------------------
// Function: sub_731BA0  (binary VA: 0x731ba0)
// Original: sub_731BA0
// ----------------------------------------------------------------------------
int sub_731BA0(int a1)
{
  gameswf::Player::Self *v1;
  gameswf::Player::Self *v2;
  gameswf::ASObject::Self *v3;
  int *v4;
  const char *v5;
  gameswf::Player::Self *v6;
  gameswf::ASObject::Self *v7;
  const char *v8;
  gameswf::Player::Self *v9;
  gameswf::ASObject::Self *v10;
  const char *v11;
  gameswf::Player::Self *v12;
  gameswf::ASObject::Self *v13;
  const char *v14;
  uint32_t *v16;
  int *v17;
  gameswf::ASArray::Self *v18;
  alignas(16) uint32_t v19[4];
  alignas(16) uint32_t v20[4];
  alignas(16) uint32_t v21[4];
  alignas(16) uint32_t v22[4];
  alignas(16) uint16_t v23[6];
  alignas(4) uint8_t v24[12];
  alignas(8) uint8_t v25[12];
  alignas(4) uint16_t v26[6];
  alignas(16) uint8_t v27[12];
  alignas(4) uint8_t v28[12];
  alignas(8) uint16_t v29[6];
  alignas(4) uint8_t v30[12];
  alignas(16) uint8_t v31[12];
  alignas(4) uint16_t v32[6];
  alignas(8) uint8_t v33[12];
  alignas(4) uint8_t v34[12];
  alignas(16) uint8_t v35[20];
  alignas(4) uint8_t v36[20];
  alignas(8) uint8_t v37[20];
  alignas(4) uint8_t v38[20];
  alignas(16) uint8_t v39[20];
  alignas(4) uint8_t v40[20];
  alignas(8) uint8_t v41[20];
  alignas(4) uint8_t v42[20];
  alignas(16) uint8_t v43[20];
  alignas(4) uint8_t v44[20];
  alignas(8) uint8_t v45[20];
  alignas(4) uint8_t v46[32];

  v1 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v18 = (gameswf::ASArray::Self *)sub_4EBBF0(0x4Cu, 1);
  gameswf::ASArray::Construct(v18, v1);
  v2 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v3 = (gameswf::ASObject::Self *)sub_4EBBF0(0x28u, 1);
  gameswf::ASObject::ConstructLegacy(v3, v2);
  v16 = *(uint32_t **)(dword_20DDDC0 + 864);
  if ( byte_20D41C8 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D41C8) != 0 )
  {
    sub_7B32E0(&dword_20D41E0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D41C8);
    __cxa_atexit((void (*)(void *))sub_59C730, &dword_20D41E0, &unk_20D1280);
  }
  v4 = (int *)(&dword_20D41E0);
  if ( byte_20D41E4 != 0 )
    v4 = nullptr;
  *(uint64_t *)&v23[2] = 0;
  v17 = v4;
  v23[0] = 2;
  sub_776320((gameswf::String::Self *)v35, (gameswf::Self *)"id");
  sub_776540(v3, v35, v23);
  sub_59CE50((int)(uintptr_t)(v35));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v23);
  v5 = sub_AC5E50(v16, 12903);
  v24[0] = 0;
  v24[1] = 0;
  gameswf::ASValue::setString((gameswf::ASValue::Self *)v24, v5);
  sub_776320((gameswf::String::Self *)v36, (gameswf::Self *)"name");
  sub_776540(v3, v36, v24);
  sub_59CE50((int)(uintptr_t)(v36));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v24);
  v25[0] = 1;
  v25[1] = 0;
  v25[4] = *((uint8_t *)v17 + 40);
  sub_776320((gameswf::String::Self *)v37, (gameswf::Self *)"value");
  sub_776540(v3, v37, v25);
  sub_59CE50((int)(uintptr_t)(v37));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v25);
  LOWORD(v19[0]) = 5;
  v19[1] = (uint32_t)(uintptr_t)(v3);
  if ( v3 != nullptr )
    gameswf::RefCounted::addRef(v3);
  gameswf::ASArray::push(v18, (const gameswf::ASValue::Self *)v19);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v19);
  v6 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v7 = (gameswf::ASObject::Self *)sub_4EBBF0(0x28u, 1);
  gameswf::ASObject::ConstructLegacy(v7, v6);
  *(uint64_t *)&v26[2] = 0x3FF0000000000000LL;
  v26[0] = 2;
  sub_776320((gameswf::String::Self *)v38, (gameswf::Self *)"id");
  sub_776540(v7, v38, v26);
  sub_59CE50((int)(uintptr_t)(v38));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v26);
  v8 = sub_AC5E50(v16, 12904);
  v27[0] = 0;
  v27[1] = 0;
  gameswf::ASValue::setString((gameswf::ASValue::Self *)v27, v8);
  sub_776320((gameswf::String::Self *)v39, (gameswf::Self *)"name");
  sub_776540(v7, v39, v27);
  sub_59CE50((int)(uintptr_t)(v39));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v27);
  v28[0] = 1;
  v28[1] = 0;
  v28[4] = *((uint8_t *)v17 + 41);
  sub_776320((gameswf::String::Self *)v40, (gameswf::Self *)"value");
  sub_776540(v7, v40, v28);
  sub_59CE50((int)(uintptr_t)(v40));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v28);
  LOWORD(v20[0]) = 5;
  v20[1] = (uint32_t)(uintptr_t)(v7);
  if ( v7 != nullptr )
    gameswf::RefCounted::addRef(v7);
  gameswf::ASArray::push(v18, (const gameswf::ASValue::Self *)v20);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v20);
  v9 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v10 = (gameswf::ASObject::Self *)sub_4EBBF0(0x28u, 1);
  gameswf::ASObject::ConstructLegacy(v10, v9);
  *(uint64_t *)&v29[2] = 0x4000000000000000LL;
  v29[0] = 2;
  sub_776320((gameswf::String::Self *)v41, (gameswf::Self *)"id");
  sub_776540(v10, v41, v29);
  sub_59CE50((int)(uintptr_t)(v41));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v29);
  v11 = sub_AC5E50(v16, 12905);
  v30[0] = 0;
  v30[1] = 0;
  gameswf::ASValue::setString((gameswf::ASValue::Self *)v30, v11);
  sub_776320((gameswf::String::Self *)v42, (gameswf::Self *)"name");
  sub_776540(v10, v42, v30);
  sub_59CE50((int)(uintptr_t)(v42));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v30);
  v31[0] = 1;
  v31[1] = 0;
  v31[4] = *((uint8_t *)v17 + 42);
  sub_776320((gameswf::String::Self *)v43, (gameswf::Self *)"value");
  sub_776540(v10, v43, v31);
  sub_59CE50((int)(uintptr_t)(v43));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v31);
  LOWORD(v21[0]) = 5;
  v21[1] = (uint32_t)(uintptr_t)(v10);
  if ( v10 != nullptr )
    gameswf::RefCounted::addRef(v10);
  gameswf::ASArray::push(v18, (const gameswf::ASValue::Self *)v21);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v21);
  v12 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v13 = (gameswf::ASObject::Self *)sub_4EBBF0(0x28u, 1);
  gameswf::ASObject::ConstructLegacy(v13, v12);
  *(uint64_t *)&v32[2] = 0x4008000000000000LL;
  v32[0] = 2;
  sub_776320((gameswf::String::Self *)v44, (gameswf::Self *)"id");
  sub_776540(v13, v44, v32);
  sub_59CE50((int)(uintptr_t)(v44));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v32);
  v14 = sub_AC5E50(v16, 13785);
  v33[0] = 0;
  v33[1] = 0;
  gameswf::ASValue::setString((gameswf::ASValue::Self *)v33, v14);
  sub_776320((gameswf::String::Self *)v45, (gameswf::Self *)"name");
  sub_776540(v13, v45, v33);
  sub_59CE50((int)(uintptr_t)(v45));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v33);
  v34[0] = 1;
  v34[1] = 0;
  v34[4] = *((uint8_t *)v17 + 43);
  sub_776320((gameswf::String::Self *)v46, (gameswf::Self *)"value");
  sub_776540(v13, v46, v34);
  sub_59CE50((int)(uintptr_t)(v46));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v34);
  LOWORD(v22[0]) = 5;
  v22[1] = (uint32_t)(uintptr_t)(v13);
  if ( v13 != nullptr )
    gameswf::RefCounted::addRef(v13);
  gameswf::ASArray::push(v18, (const gameswf::ASValue::Self *)v22);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v22);
  return (int)(uintptr_t)(gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v18));
}

// ----------------------------------------------------------------------------
// Function: sub_732350  (binary VA: 0x732350)
// Original: sub_732350
// ----------------------------------------------------------------------------
int sub_732350(int a1)
{
  if ( *(int *)(a1 + 16) > 0 )
    gameswf::ASValue::toCStr((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  return gameswf::ASValue::setBool(*(gameswf::ASValue::Self **)a1, false);
}

// ----------------------------------------------------------------------------
// Function: sub_7323B0  (binary VA: 0x7323b0)
// Original: sub_7323B0
// ----------------------------------------------------------------------------
int sub_7323B0(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_7323b0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_732410  (binary VA: 0x732410)
// Original: sub_732410
// ----------------------------------------------------------------------------
int sub_732410(int a1)
{
  int v1;
  unsigned int v2;

  v1 = 0;
  v2 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  if ( v2 <= 3 )
    v1 = dword_1C82330[v2];
  if ( byte_20D5530 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5530) != 0 )
  {
    sub_902F90(&dword_20D5540);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5530);
    __cxa_atexit((void (*)(void *))sub_901820, &dword_20D5540, &unk_20D1280);
  }
  return sub_8EB600(&dword_20D5540, v1, 0);
}

// ----------------------------------------------------------------------------
// Function: sub_7324D0  (binary VA: 0x7324d0)
// Original: sub_7324D0
// ----------------------------------------------------------------------------
int sub_7324D0(gameswf::ASValue::Self **a1)
{
  return gameswf::ASValue::setBool(*a1, true);
}

// ----------------------------------------------------------------------------
// Function: sub_732500  (binary VA: 0x732500)
// Original: sub_732500
// ----------------------------------------------------------------------------
int sub_732500(gameswf::ASValue::Self **a1)
{
  int v1;
  int v2;
  void *v3;
  char v4;
  char v6;
  char v7;
  char v8;
  char v9;
  int v11;
  char *v12;
  char *v13;
  alignas(4) uint8_t v14[4];
  alignas(4) uint8_t v15[4];
  alignas(4) uint8_t v16[4];
  alignas(4) uint8_t v17[4];
  uint8_t v10_alloc[2];
  void *v10_str;
  struct alignas(4) { uint8_t v18[4]; uint8_t v19[4]; char *v20; char *v21; uint8_t v22[4]; uint8_t v23[16]; } dev;

  v1 = *(uint32_t *)(dword_20DDDC0 + 864);
  v2 = *(uint32_t *)(v1 + 28);
  if ( sub_AB5B10(v1, v2) || sub_AB5B20(*(uint32_t *)(dword_20DDDC0 + 864), v2) )
    goto LABEL_11;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v10_str), "cn", (int)(uintptr_t)(&v10_alloc[1]));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v11), "zh", (int)(uintptr_t)(&v10_alloc[0]));
  gaia::GameloftID::RetrieveDeviceInfo((gaia::GameloftID::Self *)dev.v18);
  sub_1903A70(v17);
  v6 = sub_715C20(&dev.v20, (char **)&v10_str, (int)(uintptr_t)(v17));
  sub_1902180(v17);
  v9 = 1;
  if ( v6 == 0 )
  {
    sub_1903A70(v16);
    v7 = sub_715C20(&dev.v21, (char **)&v11, (int)(uintptr_t)(v16));
    sub_1902180(v16);
    if ( v7 == 0 )
    {
      DeviceUtils_GetCountry((DeviceUtils::Self *)&v12);
      sub_1903A70(v15);
      v8 = sub_715C20(&v12, (char **)&v10_str, (int)(uintptr_t)(v15));
      sub_1902180(v15);
      if ( v8 == 0 )
      {
        DeviceUtils_GetLanguage((DeviceUtils::Self *)&v13);
        sub_1903A70(v14);
        v9 = sub_715C20(&v13, (char **)&v11, (int)(uintptr_t)(v14));
        sub_1902180(v14);
        g4_std::string::Destroy(&v13);
      }
      g4_std::string::Destroy(&v12);
    }
  }
  g4_std::string::Destroy(dev.v23);
  g4_std::string::Destroy(dev.v22);
  g4_std::string::Destroy(&dev.v21);
  g4_std::string::Destroy(&dev.v20);
  g4_std::string::Destroy(dev.v19);
  g4_std::string::Destroy(dev.v18);
  g4_std::string::Destroy(&v11);
  g4_std::string::Destroy(&v10_str);
  if ( v9 != 0 )
  {
LABEL_11:
    if ( byte_20D13A8 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D13A8) != 0 )
    {
      sub_52A480((int)(uintptr_t)(&unk_20D13C0));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D13A8);
      __cxa_atexit((void (*)(void *))sub_529EE0, &unk_20D13C0, &unk_20D1280);
    }
    v3 = nullptr;
    if ( byte_20D13C4 == 0 )
      v3 = &unk_20D13C0;
    sub_500D50((int)(uintptr_t)(v3), 0);
    v4 = 1;
  }
  else
  {
    v4 = *(uint8_t *)(dword_20D90F0 + 540 * dword_20BAD70 + 156);
  }
  return gameswf::ASValue::setBool(*a1, v4);
}

// ----------------------------------------------------------------------------
// Function: sub_732810  (binary VA: 0x732810)
// Original: sub_732810
// ----------------------------------------------------------------------------
int sub_732810()
{
  int v0;
  int v1;
  int v2;
  char v4;
  char v5;
  char v6;
  int v8;
  alignas(4) uint8_t v9[4];
  alignas(4) uint8_t v10[4];
  char *v11;
  alignas(4) uint8_t v12[4];
  char *v13;
  alignas(4) uint8_t v14[4];
  uint8_t v7_alloc[2];
  void *v7_str;
  struct alignas(4) { uint8_t v15[4]; uint8_t v16[4]; char *v17; char *v18; uint8_t v19[4]; uint8_t v20[16]; } dev;

  v0 = 1;
  v1 = *(uint32_t *)(dword_20DDDC0 + 864);
  v2 = *(uint32_t *)(v1 + 28);
  if ( !sub_AB5B10(v1, v2) && !sub_AB5B20(*(uint32_t *)(dword_20DDDC0 + 864), v2) )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v7_str), "cn", (int)(uintptr_t)(&v7_alloc[0]));
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v8), "zh", (int)(uintptr_t)(&v7_alloc[1]));
    gaia::GameloftID::RetrieveDeviceInfo((gaia::GameloftID::Self *)dev.v15);
    sub_1903A70(v9);
    v4 = sub_715C20(&dev.v17, (char **)&v7_str, (int)(uintptr_t)(v9));
    sub_1902180(v9);
    if ( v4 == 0 )
    {
      sub_1903A70(v10);
      v5 = sub_715C20(&dev.v18, (char **)&v8, (int)(uintptr_t)(v10));
      sub_1902180(v10);
      if ( v5 == 0 )
      {
        DeviceUtils_GetCountry((DeviceUtils::Self *)&v11);
        sub_1903A70(v12);
        v6 = sub_715C20(&v11, (char **)&v7_str, (int)(uintptr_t)(v12));
        sub_1902180(v12);
        if ( v6 == 0 )
        {
          DeviceUtils_GetLanguage((DeviceUtils::Self *)&v13);
          sub_1903A70(v14);
          v0 = sub_715C20(&v13, (char **)&v8, (int)(uintptr_t)(v14));
          sub_1902180(v14);
          g4_std::string::Destroy(&v13);
        }
        g4_std::string::Destroy(&v11);
      }
    }
    g4_std::string::Destroy(dev.v20);
    g4_std::string::Destroy(dev.v19);
    g4_std::string::Destroy(&dev.v18);
    g4_std::string::Destroy(&dev.v17);
    g4_std::string::Destroy(dev.v16);
    g4_std::string::Destroy(dev.v15);
    g4_std::string::Destroy(&v8);
    g4_std::string::Destroy(&v7_str);
  }
  return v0;
}

// ----------------------------------------------------------------------------
// Function: sub_732A60  (binary VA: 0x732a60)
// Original: sub_732A60
// ----------------------------------------------------------------------------
int sub_732A60()
{
  return GameUtils_ShowCantGoBack((GameUtils::Self *)((char *)&dword_0 + 1));
}

// ----------------------------------------------------------------------------
// Function: sub_732A90  (binary VA: 0x732a90)
// Original: sub_732A90
// ----------------------------------------------------------------------------
int sub_732A90(gameswf::ASValue::Self **a1)
{
  return gameswf::ASValue::setBool(*a1, byte_20D186E);
}

// ----------------------------------------------------------------------------
// Function: sub_732AD0  (binary VA: 0x732ad0)
// Original: sub_732AD0
// ----------------------------------------------------------------------------
int sub_732AD0(int a1)
{
  int v1;
  int v2;
  glf::InputManager::Self *InputMgr;
  int result;

  v1 = 0;
  v2 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  if ( v2 != 0 )
  {
    LOWORD(v1) = 1;
    if ( v2 != 1 )
    {
      LOWORD(v1) = 2;
      if ( v2 != 2 )
        v1 = 3 * (v2 == 3);
    }
  }
  InputMgr = (glf::InputManager::Self *)glf::App::GetInputMgr((glf::App::Self *)dword_20DDDC0);
  result = glf::InputManager::GetKeyboard(InputMgr);
  *(uint32_t *)(result + 920) = v1;
  ++*(uint32_t *)(result + 912);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_732B70  (binary VA: 0x732b70)
// Original: sub_732B70
// ----------------------------------------------------------------------------
int sub_732B70(int a1, int a2, int a3, int a4)
{
  int v4;
  int result;

  v4 = *(uint32_t *)(a1 + 4);
  result = ((int32_t)(*(uint32_t *)(a1 + 8) - v4)) >> 3;
  if ( a2 < result )
  {
    result = a2;
    if ( a2 >= 0 )
    {
      *(uint32_t *)(v4 + 8 * a2) = a3;
      *(uint32_t *)(v4 + 8 * a2 + 4) = a4;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_732BC0  (binary VA: 0x732bc0)
// Original: sub_732BC0
// ----------------------------------------------------------------------------
extern "C" void g4r_732bc0(void);
int sub_732BC0(int a1, int a2, uint32_t a3, uint32_t a4)
{
  return reinterpret_cast<int32_t (*)(int32_t, int32_t, int32_t, int32_t)>(&g4r_732bc0)(a1, a2, (int32_t)a3, (int32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_732C30  (binary VA: 0x732c30)
// Original: sub_732C30
// ----------------------------------------------------------------------------
uint32_t * sub_732C30(uint32_t *a1, int a2, int a3)
{
  uint32_t *result;
  int v4;
  int v5;

  result = a1;
  v4 = *(uint32_t *)(a2 + 4);
  if ( a3 >= (int32_t)((*(uint32_t *)(a2 + 8) - v4) >> 3) || a3 < 0 )
  {
    sub_BDF7A0(a1, -1);
    return a1;
  }
  else
  {
    v5 = *(uint32_t *)(v4 + 8 * a3 + 4);
    *a1 = *(uint32_t *)(v4 + 8 * a3);
    a1[1] = v5;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_732CB0  (binary VA: 0x732cb0)
// Original: sub_732CB0
// ----------------------------------------------------------------------------
int sub_732CB0()
{
  return dword_20D95C0;
}

// ----------------------------------------------------------------------------
// Function: nullsub_220  (binary VA: 0x732cd8)
// Original: nullsub_220
// ----------------------------------------------------------------------------
void nullsub_220()
{
  ;
}

// ============================================================================
// Address:   0x7340c0 (size: 208 bytes)
// Symbol:    sub_7340C0
// Demangled: sub_7340C0
// ============================================================================
int (**sub_7340C0(uint32_t *a1, char *a2))(int)
{
  ::new (a1) ParkedSpawnPoint(a2);
  return (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_205934C));
}


// ============================================================================
// Address:   0x734190 (size: 236 bytes)
// Symbol:    sub_734190
// Demangled: RoadBlockSpawnPoint::RoadBlockSpawnPoint(const char *)
// ============================================================================
int (**sub_734190(uint32_t *a1, char *a2))(int)
{
  ::new (a1) RoadBlockSpawnPoint(a2);
  return (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20593AC));
}


// ============================================================================
// Address:   0x734280 (size: 165 bytes)
// Symbol:    sub_734280
// Demangled: ShopSpawnPoint::ShopSpawnPoint(const char *)
// ============================================================================
int (**sub_734280(uint32_t *a1, char *a2))(int)
{
  ::new (a1) ShopSpawnPoint(a2);
  return (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_205940C));
}
// ----------------------------------------------------------------------------
// Function: sub_734860  (binary VA: 0x734860)
// Original: sub_734860
// ----------------------------------------------------------------------------
uint32_t * sub_734860(uint32_t *a1)
{
  *a1 = dword_20D6200;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_734880  (binary VA: 0x734880)
// Original: sub_734880
// ----------------------------------------------------------------------------
uint32_t * sub_734880(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&dword_20D6200);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7348A0  (binary VA: 0x7348a0)
// Original: sub_7348A0
// ----------------------------------------------------------------------------
int sub_7348A0()
{
  int *v0;
  int result;

  v0 = (int *)dword_20D6200;
  for ( result = 0; v0 != (int *)(uintptr_t)(&dword_20D6200); ++result )
    v0 = (int *)*v0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7348D0  (binary VA: 0x7348d0)
// Original: sub_7348D0
// ----------------------------------------------------------------------------
int sub_7348D0(int a1)
{
  int v1;

  v1 = opNew(0xCu);
  if ( v1 != -8 )
    *(uint32_t *)(v1 + 8) = a1;
  return sub_1901920(v1, &dword_20D6200);
}

// ----------------------------------------------------------------------------
// Function: sub_734910  (binary VA: 0x734910)
// Original: sub_734910
// ----------------------------------------------------------------------------
void sub_734910(int a1)
{
  int *v1;
  int v2;
  int v3;
  int *v4;
  int *v5;
  int *v6;
  int *v7;
  int *v8;
  int v9;

  v1 = (int *)dword_20D6200;
  if ( (int *)dword_20D6200 != (int *)(uintptr_t)(&dword_20D6200) )
  {
    v2 = *(uint32_t *)(dword_20D6200 + 8);
    v3 = a1;
    v4 = (int *)dword_20D6200;
    if ( v2 != a1 )
    {
      do
      {
        v4 = (int *)*v4;
        if ( v4 == (int *)(uintptr_t)(&dword_20D6200) )
          return;
      }
      while ( v4[2] != a1 );
    }
    v5 = (int *)(&dword_20D6200);
    while ( 1 )
    {
      v6 = (int *)*v1;
      if ( v2 != v3 )
        goto LABEL_6;
      if ( &a1 == v1 + 2 )
        break;
      v7 = v5;
      v9 = v3;
      sub_1901940(v1);
      opDelete(v1);
      v5 = v7;
      v3 = v9;
      if ( v6 == (int *)(uintptr_t)(&dword_20D6200) )
      {
LABEL_11:
        if ( v5 != v6 )
        {
          v8 = v5;
          sub_1901940(v5);
          opDelete(v8);
        }
        return;
      }
LABEL_7:
      v2 = v6[2];
      v1 = v6;
    }
    v5 = v1;
LABEL_6:
    if ( v6 == (int *)(uintptr_t)(&dword_20D6200) )
      goto LABEL_11;
    goto LABEL_7;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_7349D0  (binary VA: 0x7349d0)
// Original: sub_7349D0
// ----------------------------------------------------------------------------
int * sub_7349D0(int a1, char a2)
{
  int *result;
  int v3;

  for ( result = (int *)dword_20D6200; result != (int *)(uintptr_t)(&dword_20D6200); result = (int *)*result )
  {
    v3 = result[2];
    if ( v3 != 0 && (a1 & *(uint32_t *)(v3 + 108)) != 0 )
      *(uint8_t *)(v3 + 244) = a2;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_734A20  (binary VA: 0x734a20)
// Original: sub_734A20
// ----------------------------------------------------------------------------
int * sub_734A20(int a1)
{
  int *result;
  int v2;

  for ( result = (int *)dword_20D6200; result != (int *)(uintptr_t)(&dword_20D6200); result = (int *)*result )
  {
    v2 = result[2];
    if ( v2 != 0 && (a1 & *(uint32_t *)(v2 + 108)) != 0 )
      *(uint8_t *)(v2 + 244) ^= 1u;
  }
  return result;
}

// ============================================================================
// Address:   0x734b50 (size: 147 bytes)
// Symbol:    sub_734B50
// Demangled: GameObjectInterface::GameObjectInterface(const char *)
// ============================================================================
int (**sub_734B50(uint32_t *a1, char *a2))(int)
{
  GameObjectInterface::ConstructBase(reinterpret_cast<GameObjectInterface *>(a1), a2);
  return reinterpret_cast<int (**)(int)>(reinterpret_cast<uintptr_t>(&off_205958C));
}
// ----------------------------------------------------------------------------
// Function: sub_734BF0  (binary VA: 0x734bf0)
// Original: sub_734BF0
// ----------------------------------------------------------------------------
int sub_734BF0(uint32_t *a1)
{
  char v1;
  int v2;

  v1 = G4_VCALL<int>(a1, 60);
  v2 = 0;
  if ( v1 != 0 )
    return *(uint32_t *)(dword_20D9ED0 + 68 * a1[26] + 56);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_734C40  (binary VA: 0x734c40)
// Original: sub_734C40
// ----------------------------------------------------------------------------
int sub_734C40(uint32_t *a1)
{
  char v1;
  int v2;

  v1 = G4_VCALL<int>(a1, 60);
  v2 = -1;
  if ( v1 != 0 )
    return *(uint32_t *)(dword_20D9ED0 + 68 * a1[26] + 60);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_734CA0  (binary VA: 0x734ca0)
// Original: sub_734CA0
// ----------------------------------------------------------------------------
int sub_734CA0(uint32_t *a1)
{
  char v1;
  int v2;

  v1 = G4_VCALL<int>(a1, 60);
  v2 = -1;
  if ( v1 != 0 )
    return *(uint32_t *)(dword_20D9ED0 + 68 * a1[26] + 64);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_734D00  (binary VA: 0x734d00)
// Original: sub_734D00
// ----------------------------------------------------------------------------
int sub_734D00(uint32_t *a1)
{
  char v1;
  int v2;

  v1 = G4_VCALL<int>(a1, 60);
  v2 = 0;
  if ( v1 != 0 )
    return *(uint32_t *)(dword_20D7E90 + 276 * a1[33] + 116);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_734D50  (binary VA: 0x734d50)
// Original: sub_734D50
// ----------------------------------------------------------------------------
int sub_734D50(uint32_t *a1)
{
  char v1;
  int v2;

  v1 = G4_VCALL<int>(a1, 60);
  v2 = 0;
  if ( v1 != 0 )
    return *(uint32_t *)(dword_20D7E90 + 276 * a1[33] + 120);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_734DA0  (binary VA: 0x734da0)
// Original: sub_734DA0
// ----------------------------------------------------------------------------
int sub_734DA0(int a1, int a2)
{
  *(uint32_t *)(a1 + 132) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_734DC0  (binary VA: 0x734dc0)
// Original: sub_734DC0
// ----------------------------------------------------------------------------
int sub_734DC0(int a1, int a2)
{
  *(uint32_t *)(a1 + 136) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_734DE0  (binary VA: 0x734de0)
// Original: sub_734DE0
// ----------------------------------------------------------------------------
int sub_734DE0(int a1, int a2)
{
  *(uint32_t *)(a1 + 140) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_735180  (binary VA: 0x735180)
// Original: sub_735180
// ----------------------------------------------------------------------------
bool sub_735180(uint8_t *a1, float *a2)
{
  float v3;
  alignas(8) float v4[3];

  (*(void (**)(float *, uint32_t))(*(uint32_t *)a1 + 52))(v4, (uint32_t)(uintptr_t)(a1));
  v3 = sub_521C40(a2, v4);
  a1[96] = v3 <= 100000000.0;
  return v3 <= 100000000.0;
}

// ----------------------------------------------------------------------------
// Function: sub_7351F0  (binary VA: 0x7351f0)
// Original: sub_7351F0
// ----------------------------------------------------------------------------
bool sub_7351F0(int a1, float *a2)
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
  return (float)((float)((float)((float)(a2[1] - v4) * (float)(a2[1] - v4))
                       + (float)((float)(*a2 - v3) * (float)(*a2 - v3)))
               + (float)((float)(a2[2] - v5) * (float)(a2[2] - v5))) < 40000.0;
}

// ----------------------------------------------------------------------------
// Function: sub_735280  (binary VA: 0x735280)
// Original: sub_735280
// ----------------------------------------------------------------------------
int sub_735280(int a1)
{
  int result;
  int v2;

  result = 0;
  if ( *(uint8_t *)(a1 + 88) != 0 )
  {
    v2 = *(uint32_t *)(a1 + 100);
    result = 1;
    if ( v2 != 0 )
      return sub_873E90(v2) ^ 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7352C0  (binary VA: 0x7352c0)
// Original: sub_7352C0
// ----------------------------------------------------------------------------
void sub_7352C0(int a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_7352c0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_735400  (binary VA: 0x735400)
// Original: sub_735400
// ----------------------------------------------------------------------------
void sub_735400(int a1)
{
  void *v1;

  v1 = *(void **)(a1 + 100);
  if ( v1 != nullptr )
  {
    sub_880700(*(uint32_t *)(a1 + 100));
    opDelete(v1);
    *(uint32_t *)(a1 + 100) = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_735470  (binary VA: 0x735470)
// Original: sub_735470
// ----------------------------------------------------------------------------
int sub_735470(uint32_t *a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_735470)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_735670  (binary VA: 0x735670)
// Original: sub_735670
// ----------------------------------------------------------------------------
int sub_735670(uint32_t *a1)
{
  int v1;
  uint32_t *v2;
  uint32_t *v3;
  int result;
  uint32_t *v5;
  volatile int32_t *v6;
  int v7;

  v1 = 0;
  a1[6] = a1[5];
  do
  {
    v7 = (int)(uintptr_t)(&a1[3 * v1 + 8]);
    v2 = *(uint32_t **)v7;
    v3 = (uint32_t *)a1[3 * v1 + 9];
    if ( *(uint32_t **)v7 != v3 )
    {
      do
      {
        if ( *v2 != 0 )
          G4_VCALL<void>(*v2, 12);
        ++v2;
      }
      while ( v3 != v2 );
      v2 = *(uint32_t **)v7;
    }
    ++v1;
    *(uint32_t *)(v7 + 4) = (uint32_t)(uintptr_t)(v2);
  }
  while ( v1 != 2 );
  result = a1[16];
  if ( result != 0 )
  {
    (*(void (**)(uint32_t))(*(uint32_t *)result + 132))(a1[16]);
    result = (int)(uintptr_t)(a1);
    v5 = (uint32_t *)a1[16];
    a1[16] = 0;
    if ( v5 != nullptr )
    {
      v6 = (volatile int32_t *)((uint32_t *)((char *)v5 + *(uint32_t *)(*v5 - 16)));
      result = __sync_fetch_and_add(v6 + 1, 0xFFFFFFFF);
      if ( result == 1 )
      {
        G4_VCALL<void>(v6, 8);
        return G4_VCALL<int>(v6, 4);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: nullsub_221  (binary VA: 0x735ce8)
// Original: nullsub_221
// ----------------------------------------------------------------------------
void nullsub_221()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_735CF0  (binary VA: 0x735cf0)
// Original: sub_735CF0
// ----------------------------------------------------------------------------
int sub_735CF0(int a1, unsigned int a2)
{
  int result;

  result = 0;
  if ( a2 <= 1 )
    return ((int32_t)(*(uint32_t *)(a1 + 12 * a2 + 36) - *(uint32_t *)(a1 + 12 * a2 + 32))) >> 2;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_735D20  (binary VA: 0x735d20)
// Original: sub_735D20
// ----------------------------------------------------------------------------
int sub_735D20(int a1, int a2)
{
  uint32_t *v2;
  uint32_t *v3;
  int *v4;
  uint32_t *i;
  int v7;

  v7 = 0;
  v2 = *(uint32_t **)(a1 + 32);
  for ( i = *(uint32_t **)(a1 + 36); i != v2; ++v2 )
  {
    v3 = (uint32_t *)*v2;
    if ( *v2 != 0 )
    {
      v4 = (int *)(*(int (**)(uint32_t))(*v3 + 16))(*v2);
      if ( v4 != nullptr )
      {
        while ( v4 != (int *)(uintptr_t)(&dword_20D61DC) )
        {
          v4 = (int *)v4[1];
          if ( v4 == nullptr )
            goto LABEL_8;
        }
        v7 += v3[26] == a2;
      }
    }
LABEL_8:
    ;
  }
  return v7;
}

// ----------------------------------------------------------------------------
// Function: sub_735E40  (binary VA: 0x735e40)
// Original: sub_735E40
// ----------------------------------------------------------------------------
int sub_735E40(int a1, int a2)
{
  int result;
  int v3;

  result = 0;
  if ( a2 >= 0 )
  {
    v3 = *(uint32_t *)(a1 + 32);
    if ( a2 < (unsigned int)(((int32_t)(*(uint32_t *)(a1 + 36) - v3)) >> 2) )
      return *(uint32_t *)(v3 + 4 * a2);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: nullsub_222  (binary VA: 0x735e78)
// Original: nullsub_222
// ----------------------------------------------------------------------------
void nullsub_222()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_735E80  (binary VA: 0x735e80)
// Original: sub_735E80
// ----------------------------------------------------------------------------
int sub_735E80(int a1, int (*a2)(int))
{
  int result;
  int *v3;
  int *i;
  int v5;

  result = a1;
  v3 = *(int **)(a1 + 36);
  for ( i = *(int **)(a1 + 32); v3 != i; result = a2(v5) )
    v5 = *i++;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_735EC0  (binary VA: 0x735ec0)
// Original: sub_735EC0
// ----------------------------------------------------------------------------
int * sub_735EC0(uint32_t *a1)
{
  unsigned int v1;
  int *result;
  int v3;
  char *v4;
  int v5;
  int v6;
  uint32_t *v7;
  uint32_t *dest;
  int v9;
  int v10;
  uint32_t *v11;
  uint32_t *v12;
  uint32_t *v13;
  char *v14;
  char *v15;
  uint32_t *v16;
  unsigned int v17;
  char *v18;
  uint32_t *v19;
  int v20;
  unsigned int v21;

  while ( 1 )
  {
    result = (int *)a1[11];
    if ( (int *)a1[12] == result )
      return result;
    v3 = *result;
    while ( v3 == 0 )
      ;
    if ( *(uint8_t *)(v3 + 96) == 0 )
      goto LABEL_2;
    v4 = (char *)a1[5];
    v18 = (char *)a1[6];
    v5 = (v18 - v4) >> 4;
    v6 = (v18 - v4) >> 2;
    if ( v5 > 0 )
    {
      if ( *(uint32_t *)v4 == v3 )
        goto LABEL_45;
      if ( *((uint32_t *)v4 + 1) == v3 )
      {
        v4 += 4;
        goto LABEL_45;
      }
      if ( *((uint32_t *)v4 + 2) == v3 )
      {
        v4 += 8;
        goto LABEL_45;
      }
      if ( *((uint32_t *)v4 + 3) == v3 )
      {
        v14 = v4 + 12;
LABEL_44:
        v4 = v14;
        goto LABEL_45;
      }
      while ( 1 )
      {
        --v5;
        v7 = (uint32_t *)(v4 + 16);
        v4 += 16;
        if ( v5 == 0 )
          break;
        if ( *v7 == v3 )
          goto LABEL_45;
        v14 = v4 + 4;
        if ( v7[1] != v3 )
        {
          v14 = v4 + 8;
          if ( v7[2] != v3 )
          {
            v14 = v4 + 12;
            if ( v7[3] != v3 )
              continue;
          }
        }
        goto LABEL_44;
      }
      v6 = (v18 - v4) >> 2;
    }
    switch ( v6 )
    {
      case 2:
        goto LABEL_54;
      case 3:
        if ( *(uint32_t *)v4 == v3 )
          goto LABEL_45;
        v4 += 4;
LABEL_54:
        if ( *(uint32_t *)v4 == v3 )
          goto LABEL_45;
        v4 += 4;
LABEL_56:
        if ( *(uint32_t *)v4 == v3 )
        {
LABEL_45:
          if ( v18 != v4 )
          {
            v15 = v4 + 4;
            if ( v18 != v4 + 4 && (v18 - v15) >> 2 != 0 )
            {
              memmove(v4, v4 + 4, 4 * ((v18 - v15) >> 2));
              v18 = (char *)a1[6];
            }
            a1[6] = (uint32_t)(uintptr_t)(v18 - 4);
          }
        }
LABEL_2:
        v1 = *(uint32_t *)(v3 + 92);
        if ( v1 > 1 )
          goto LABEL_3;
        goto LABEL_24;
      case 1:
        goto LABEL_56;
      default:
        break;
    }
    v1 = *(uint32_t *)(v3 + 92);
    if ( v1 > 1 )
      goto LABEL_3;
LABEL_24:
    v20 = (int)(uintptr_t)(&a1[3 * v1 + 8]);
    v19 = (uint32_t *)a1[3 * v1 + 9];
    dest = *(uint32_t **)v20;
    v9 = ((int32_t)((int)(uintptr_t)(v19) - *(uint32_t *)v20)) >> 4;
    v10 = ((int32_t)((int)(uintptr_t)(v19) - *(uint32_t *)v20)) >> 2;
    if ( v9 > 0 )
    {
      if ( *dest != v3 )
      {
        if ( dest[1] == v3 )
        {
          ++dest;
        }
        else if ( dest[2] == v3 )
        {
          dest += 2;
        }
        else if ( dest[3] == v3 )
        {
          dest += 3;
        }
        else
        {
          v21 = v1;
          while ( 1 )
          {
            --v9;
            v12 = dest + 4;
            dest += 4;
            if ( v9 == 0 )
            {
              v1 = v21;
              v10 = v19 - dest;
              goto LABEL_36;
            }
            if ( *v12 == v3 )
              break;
            v11 = dest + 1;
            if ( v12[1] != v3 )
            {
              v11 = dest + 2;
              if ( v12[2] != v3 )
              {
                v11 = dest + 3;
                if ( v12[3] != v3 )
                  continue;
              }
            }
            v16 = v11;
            v1 = v21;
            dest = v16;
            goto LABEL_40;
          }
          v1 = v21;
        }
      }
      goto LABEL_40;
    }
LABEL_36:
    if ( v10 != 2 )
    {
      if ( v10 != 3 )
      {
        if ( v10 == 1 )
          goto LABEL_63;
        dest = v19;
        goto LABEL_40;
      }
      if ( *dest == v3 )
        goto LABEL_40;
      ++dest;
    }
    if ( *dest != v3 )
    {
      ++dest;
LABEL_63:
      if ( *dest != v3 )
        dest = v19;
    }
LABEL_40:
    v13 = dest + 1;
    if ( v19 != dest + 1 && v19 - v13 != 0 )
    {
      v17 = v1;
      memmove(dest, dest + 1, 4 * (v19 - v13));
      v1 = v17;
      v19 = *(uint32_t **)(v20 + 4);
    }
    *(uint32_t *)(v20 + 4) = (uint32_t)(uintptr_t)(v19 - 1);
    a1[v1 + 14] = (uint32_t)(uintptr_t)(dest);
LABEL_3:
    G4_VCALL<void>(v3, 12);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_7362C0  (binary VA: 0x7362c0)
// Original: sub_7362C0
// ----------------------------------------------------------------------------
int sub_7362C0(int a1)
{
  int v1;
  int result;

  v1 = *(uint32_t *)(a1 + 16);
  if ( v1 != 0 )
    (*(void (**)(uint32_t))(*(uint32_t *)v1 + 4))(*(uint32_t *)(a1 + 16));
  result = *(uint32_t *)(a1 + 8);
  *(uint32_t *)(a1 + 16) = 0;
  if ( result != 0 )
    result = G4_VCALL<int>(result, 4);
  *(uint32_t *)(a1 + 8) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7368C0  (binary VA: 0x7368c0)
// Original: sub_7368C0
// ----------------------------------------------------------------------------
int sub_7368C0(int a1, char a2)
{
  *(uint8_t *)(a1 + 93) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_736D80  (binary VA: 0x736d80)
// Original: sub_736D80
// ----------------------------------------------------------------------------
unsigned int sub_736D80(unsigned int a1, int a2)
{
  unsigned int result;
  int v3;

  result = a1;
  if ( a2 >= 0 )
  {
    v3 = *(uint32_t *)(a1 + 124);
    result = ((int32_t)(*(uint32_t *)(a1 + 128) - v3)) >> 2;
    if ( a2 < result )
      ++*(uint32_t *)(v3 + 4 * a2);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_736DB0  (binary VA: 0x736db0)
// Original: sub_736DB0
// ----------------------------------------------------------------------------
unsigned int sub_736DB0(unsigned int a1, int a2)
{
  unsigned int result;
  int v3;

  result = a1;
  if ( a2 >= 0 )
  {
    v3 = *(uint32_t *)(a1 + 124);
    result = ((int32_t)(*(uint32_t *)(a1 + 128) - v3)) >> 2;
    if ( a2 < result )
      --*(uint32_t *)(v3 + 4 * a2);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_736E10  (binary VA: 0x736e10)
// Original: sub_736E10
// ----------------------------------------------------------------------------
bool sub_736E10(int a1, int a2)
{
  bool result;

  result = false;
  if ( a2 >= 0 )
    return a2 < (unsigned int)(((int32_t)(*(uint32_t *)(a1 + 128) - *(uint32_t *)(a1 + 124))) >> 2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_736FE0  (binary VA: 0x736fe0)
// Original: sub_736FE0
// ----------------------------------------------------------------------------
void sub_736FE0(int a1)
{
  gaia::CrmManager::Self *Instance;
  char *v2;
  char *v3;
  int v4;
  const Json::Value::Self *v5;
  char *v6;
  union { gaia::CrmManager::Self *v7; char *v8; };
  int v9;
  Json::Value::Self *GameSpecificValues;
  int v11;
  union {
    alignas(16) uint8_t _g4_raw[12];
    void *_m0;
    struct { uint8_t _p[4]; char *_m; } _s1;
  } _g4_u0;
  void *&v12 = _g4_u0._m0;
  char *&v13 = _g4_u0._s1._m;
  alignas(16) uint32_t v14[10];

  v14[6] = (uint32_t)(uintptr_t)(&a1);
  v9 = a1;
  Instance = (gaia::CrmManager::Self *)gaia::CrmManager::GetInstance(v7);
  GameSpecificValues = (Json::Value::Self *)gaia::CrmManager::GetGameSpecificValues(Instance);
  if ( (uint8_t)Json::Value::isNull(GameSpecificValues) == 0 )
  {
    Json::Value::getMemberNames(0, (Json::Value::Self *)&v12, (uint8_t *)GameSpecificValues);
    v2 = v13;
    v3 = (char *)v12;
    v11 = (v13 - (char *)((uint8_t *)v12)) >> 2;
    if ( v11 > 0 )
    {
      v4 = 0;
      while ( 1 )
      {
        if ( g4_std::string::compare((int)(uintptr_t)(&v3[4 * v4]), "IsNewYearEnabled") == 0 )
        {
          v5 = (const Json::Value::Self *)Json::Value::opIndex(GameSpecificValues, (const char **)((uintptr_t)(v12) + 4 * v4));
          Json::Value::Construct((Json::Value::Self *)v14, v5);
          *(uint8_t *)(v9 + 136) = Json::Value::asBool((Json::Value::Self *)v14);
          Json::Value::Destroy((Json::Value::Self *)v14);
          v2 = v13;
          v3 = (char *)v12;
          goto LABEL_9;
        }
        if ( ++v4 == v11 )
          break;
        v3 = (char *)v12;
      }
      v2 = v13;
      v3 = (char *)v12;
    }
LABEL_9:
    if ( v2 != v3 )
    {
      v6 = v3;
      do
      {
        v8 = v6;
        v6 += 4;
        g4_std::string::Destroy(v8);
      }
      while ( v6 != v2 );
      v3 = (char *)v12;
    }
    if ( v3 != nullptr )
      opDelete(v3);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_737120  (binary VA: 0x737120)
// Original: sub_737120
// ----------------------------------------------------------------------------
void sub_737120()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_737140  (binary VA: 0x737140)
// Original: sub_737140
// ----------------------------------------------------------------------------
void sub_737140()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_737160  (binary VA: 0x737160)
// Original: sub_737160
// ----------------------------------------------------------------------------
int sub_737160(int a1, int a2)
{
  int v2;

  v2 = a1;
  if ( a1 < a2 )
    return lrand48() % (a2 - a1 + 1) + a1;
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_7371B0  (binary VA: 0x7371b0)
// Original: sub_7371B0
// ----------------------------------------------------------------------------
bool sub_7371B0(int a1)
{
  bool v1; // di
  float v2; // xmm0_4
  int v3;
  int v4;
  bool result;
  bool v6; // bp
  unsigned int v7;

  v1 = false;
  v2 = *(float *)(a1 + 8);
  v3 = *(uint32_t *)(a1 + 4);
  if ( v2 >= 0.0 )
    v1 = v2 <= *(float *)(a1 + 12);
  v4 = *(uint32_t *)(a1 + 20);
  if ( v4 != 0 )
  {
    v6 = true;
    result = true;
    if ( v4 == 1 )
    {
      v7 = *(uint32_t *)(a1 + 36);
      if ( v7 >= 2 )
      {
        result = v7 == 2;
        if ( v3 == 0 )
          return false;
        goto LABEL_6;
      }
    }
  }
  else
  {
    result = true;
    v6 = *(uint32_t *)(*(uint32_t *)(a1 + 32) - 12) != 0;
  }
  if ( v3 == 0 )
    return false;
LABEL_6:
  if ( !v1 )
    return false;
  if ( !v6 )
    return false;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_737820  (binary VA: 0x737820)
// Original: sub_737820
// ----------------------------------------------------------------------------
void sub_737820(uint32_t *a1)
{
  int *v1;

  if ( a1 != nullptr )
  {
    if ( a1[10] != 0 )
    {
      if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
      {
        sub_5B3AF0(&dword_20D4A60);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
        __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
      }
      v1 = nullptr;
      if ( byte_20D4A64 == 0 )
        v1 = (int *)(&dword_20D4A60);
      G4_VCALL<void>(v1, 12, a1);
    }
    else
    {
      G4_VCALL<void>(a1, 12);
    }
  }
}

// ============================================================================
// Address:   0x737bf0 (size: 720 bytes)
// Symbol:    sub_737BF0
// Demangled: sub_737BF0
// ============================================================================
int (**sub_737BF0(void *a1, const char *a2))(int)
{
  new (a1) LocationZone(a2);
  return (int (**)(int))(uintptr_t)(&off_205994C);
}
// ----------------------------------------------------------------------------
// Function: sub_737EC0  (binary VA: 0x737ec0)
// Original: sub_737EC0
// ----------------------------------------------------------------------------
bool sub_737EC0(int a1)
{
  int v1;
  bool result;

  v1 = *(uint32_t *)(a1 + 720);
  result = false;
  if ( v1 >= 0 )
    return v1 < (unsigned int)dword_20D93A0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7381F0  (binary VA: 0x7381f0)
// Original: sub_7381F0
// ----------------------------------------------------------------------------
bool sub_7381F0(int a1)
{
  int v1;
  bool result;

  v1 = *(uint32_t *)(a1 + 724);
  result = false;
  if ( v1 >= 0 )
    return v1 < (unsigned int)dword_20D9980;
  return result;
}

// ============================================================================
// Address:   0x738310 (size: 736 bytes)
// Symbol:    sub_738310
// Demangled: sub_738310
// ============================================================================
int (**sub_738310(void *a1, const char *a2))(int)
{
  new (a1) RealEstateZone(a2);
  return (int (**)(int))(uintptr_t)(&off_2059CCC);
}
// ----------------------------------------------------------------------------
// Function: sub_7385F0  (binary VA: 0x7385f0)
// Original: sub_7385F0
// ----------------------------------------------------------------------------
bool sub_7385F0(int a1)
{
  int v1;
  bool result;

  v1 = *(uint32_t *)(a1 + 720);
  result = false;
  if ( v1 >= 0 )
    return v1 < (unsigned int)dword_20D9720;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_738910  (binary VA: 0x738910)
// Original: sub_738910
// ----------------------------------------------------------------------------
uint32_t * sub_738910(int a1)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_738910)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_738E50  (binary VA: 0x738e50)
// Original: sub_738E50
// ----------------------------------------------------------------------------
float * sub_738E50(float *a1, float *a2, float *a3)
{
  float v4; // xmm3_4
  float v5; // xmm1_4
  float v6; // xmm6_4
  float v7; // xmm0_4
  float v8; // xmm4_4
  float v9; // xmm2_4
  float v10; // xmm5_4

  v4 = *a3 * 0.5;
  v5 = 0.5 * a3[1];
  v6 = *a2 - v4;
  v7 = a2[1];
  v8 = a2[2];
  v9 = *a2 + v4;
  v10 = a3[2] + v8;
  a1[2] = v8;
  *a1 = v6;
  a1[3] = v9;
  a1[5] = v10;
  a1[1] = v7 - v5;
  a1[4] = v7 + v5;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_739160  (binary VA: 0x739160)
// Original: sub_739160
// ----------------------------------------------------------------------------
float * sub_739160(float *a1, float *a2, float *a3)
{
  float v4; // xmm3_4
  float v5; // xmm1_4
  float v6; // xmm6_4
  float v7; // xmm0_4
  float v8; // xmm4_4
  float v9; // xmm2_4
  float v10; // xmm5_4

  v4 = a2[163] * 0.5;
  v5 = 0.5 * a2[164];
  v6 = *a3 - v4;
  v7 = a3[1];
  v8 = a3[2];
  v9 = *a3 + v4;
  v10 = a2[165] + v8;
  a1[2] = v8;
  *a1 = v6;
  a1[3] = v9;
  a1[5] = v10;
  a1[1] = v7 - v5;
  a1[4] = v7 + v5;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7394D0  (binary VA: 0x7394d0)
// Original: TriggerZone::isObjectInside(LevelObject *, bool)
// ----------------------------------------------------------------------------
bool sub_7394D0(int a1, int a2, char a3)
{
  auto *self = reinterpret_cast<TriggerZone *>(static_cast<uintptr_t>(a1));
  auto *obj = reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(a2));
  bool useInnerRadius = (a3 != 0);

  if ( obj == nullptr )
    return false;

  float radiusScale = 1.0f;
  if ( *(reinterpret_cast<uint32_t *>(obj->m_templateId.m_name.data) - 3) != 0 )
  {
    void *objTemplate = obj->m_templateId.m_template;
    if ( objTemplate != nullptr && (G4_VCALL<int>(objTemplate, 32) & 2) != 0 )
    {
      Vehicle *vehicle = reinterpret_cast<Character *>(obj)->getVehicle();
      if ( vehicle != nullptr )
      {
        if ( *(reinterpret_cast<uint32_t *>(vehicle->m_templateId.m_name.data) - 3) != 0
          && static_cast<uint8_t>(sub_7765C0(static_cast<int>(reinterpret_cast<uintptr_t>(&vehicle->m_templateId)))) != 0 )
        {
          radiusScale = self->m_flyingRadiiMod;
        }
        else
        {
          radiusScale = self->m_drivingRadiiMod;
        }
      }
    }
  }

  G4Vec3f objPos = obj->GetPosition();
  if ( useInnerRadius && self->m_radius > 0.0f )
  {
    G4Vec3f zonePos = self->GetPosition();
    float scaledRadius = self->m_radius * radiusScale;
    float dx = objPos.x - zonePos.x;
    float dy = objPos.y - zonePos.y;
    float dz = objPos.z - zonePos.z;
    return (scaledRadius * scaledRadius) >= (((dy * dy) + (dx * dx)) + (dz * dz));
  }

  if ( self->m_outterRadius > 0.0f )
  {
    G4Vec3f zonePos = self->GetPosition();
    float scaledOuterRadius = radiusScale * self->m_outterRadius;
    float dx = objPos.x - zonePos.x;
    float dy = objPos.y - zonePos.y;
    float dz = objPos.z - zonePos.z;
    return (scaledOuterRadius * scaledOuterRadius) >= (((dy * dy) + (dx * dx)) + (dz * dz));
  }

  if ( self->m_isAABB )
  {
    return objPos.x >= self->m_worldBounds.minEdge.x
        && objPos.x <= self->m_worldBounds.maxEdge.x
        && objPos.y >= self->m_worldBounds.minEdge.y
        && objPos.y <= self->m_worldBounds.maxEdge.y
        && objPos.z >= self->m_worldBounds.minEdge.z
        && objPos.z <= self->m_worldBounds.maxEdge.z;
  }

  const float *invM = self->m_invTransform.m;
  float localX = (((invM[0] * objPos.x) + (invM[4] * objPos.y)) + invM[12]) + (invM[8] * objPos.z);
  if ( localX >= self->m_outerBounds.minEdge.x && localX <= self->m_outerBounds.maxEdge.x )
  {
    float localY = (((invM[1] * objPos.x) + (invM[5] * objPos.y)) + invM[13]) + (invM[9] * objPos.z);
    if ( localY >= self->m_outerBounds.minEdge.y && localY <= self->m_outerBounds.maxEdge.y )
    {
      float localZ = (((objPos.x * invM[2]) + (objPos.y * invM[6])) + invM[14]) + (objPos.z * invM[10]);
      if ( localZ >= self->m_outerBounds.minEdge.z )
        return localZ <= self->m_outerBounds.maxEdge.z;
    }
  }
  return false;
}

// ----------------------------------------------------------------------------
// Function: sub_739870  (binary VA: 0x739870)
// Original: TriggerZone::isPointInside(G4Vec3f *, float, bool)
// ----------------------------------------------------------------------------
bool sub_739870(int a1, float *a2, float a3, char a4)
{
  auto *self = reinterpret_cast<TriggerZone *>(static_cast<uintptr_t>(a1));
  auto *point = reinterpret_cast<G4Vec3f *>(a2);
  float radiusScale = a3;
  bool useInnerRadius = (a4 != 0);

  if ( useInnerRadius && self->m_radius > 0.0f )
  {
    G4Vec3f zonePos = self->GetPosition();
    float scaledRadius = self->m_radius * radiusScale;
    float dx = point->x - zonePos.x;
    float dy = point->y - zonePos.y;
    float dz = point->z - zonePos.z;
    return (scaledRadius * scaledRadius) >= (((dy * dy) + (dx * dx)) + (dz * dz));
  }

  if ( self->m_outterRadius > 0.0f )
  {
    G4Vec3f zonePos = self->GetPosition();
    float scaledOuterRadius = radiusScale * self->m_outterRadius;
    float dx = point->x - zonePos.x;
    float dy = point->y - zonePos.y;
    float dz = point->z - zonePos.z;
    return (scaledOuterRadius * scaledOuterRadius) >= (((dy * dy) + (dx * dx)) + (dz * dz));
  }

  if ( self->m_isAABB )
  {
    return point->x >= self->m_worldBounds.minEdge.x
        && point->x <= self->m_worldBounds.maxEdge.x
        && point->y >= self->m_worldBounds.minEdge.y
        && point->y <= self->m_worldBounds.maxEdge.y
        && point->z >= self->m_worldBounds.minEdge.z
        && point->z <= self->m_worldBounds.maxEdge.z;
  }

  const float *invM = self->m_invTransform.m;
  float px = point->x;
  float py = point->y;
  float pz = point->z;
  float localX = (((invM[0] * px) + (invM[4] * py)) + invM[12]) + (invM[8] * pz);
  float localY = (((invM[1] * px) + (invM[5] * py)) + invM[13]) + (invM[9] * pz);
  float localZ = (((px * invM[2]) + (py * invM[6])) + invM[14]) + (pz * invM[10]);

  point->x = localX;
  point->y = localY;
  point->z = localZ;

  return localX >= self->m_outerBounds.minEdge.x
      && localX <= self->m_outerBounds.maxEdge.x
      && localY >= self->m_outerBounds.minEdge.y
      && localY <= self->m_outerBounds.maxEdge.y
      && localZ >= self->m_outerBounds.minEdge.z
      && localZ <= self->m_outerBounds.maxEdge.z;
}

// ----------------------------------------------------------------------------
// Function: sub_739B10  (binary VA: 0x739b10)
// Original: sub_739B10
// ----------------------------------------------------------------------------
int sub_739B10(int a1)
{
  return ((grapher::ActorContext::Reset((grapher::ActorContext::Self *)(a1 + 464))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_739D00  (binary VA: 0x739d00)
// Original: sub_739D00
// ----------------------------------------------------------------------------
int sub_739D00(uint8_t *a1)
{
  int result;

  if ( G4_VCALL<uint8_t>(a1, 388) != 0 )
  {
    result = sub_C170A0(a1);
    if ( (uint8_t)result == 0 && a1[695] != 0 )
    {
      result = G4_VCALL<int>(a1, 100);
      a1[695] = 0;
    }
  }
  else
  {
    result = sub_C170A0(a1);
    if ( (uint8_t)result != 0 )
    {
      sub_739B70((int)(uintptr_t)(a1));
      sub_C1AB20(a1, 0);
      a1[695] = 1;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_73A310  (binary VA: 0x73a310)
// Original: sub_73A310
// ----------------------------------------------------------------------------
uint16_t * sub_73A310(int a1)
{
  float v1; // xmm1_4
  uint16_t *result;
  float v3;
  alignas(16) uint8_t v4[12];
  alignas(4) uint8_t v5[24];

  if ( byte_20D62F0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D62F0) != 0 )
  {
    dword_20D62F8 = 8388863;
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D62F0);
  }
  if ( byte_20D6300 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6300) != 0 )
  {
    byte_20D6308 = -1;
    byte_20D6309 = 0x80;
    byte_20D630A = 0;
    byte_20D630B = 0;
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6300);
  }
  v1 = *(float *)(a1 + 636);
  if ( v1 <= 0.0 )
    return sub_62DAB0((int *)(a1 + 520), dword_20D62F8);
  (*(void (**)(uint8_t *, uint32_t))(*(uint32_t *)a1 + 52))(v4, (uint32_t)(uintptr_t)(a1));
  result = (uint16_t *)sub_62B340((int)(uintptr_t)(v4), v1, 0x20u, &dword_20D62F8);
  if ( *(float *)(a1 + 640) > 0.0 )
  {
    v3 = *(float *)(a1 + 636);
    (*(void (**)(uint8_t *, uint32_t))(*(uint32_t *)a1 + 52))(v5, (uint32_t)(uintptr_t)(a1));
    return (uint16_t *)sub_62B340((int)(uintptr_t)(v5), v3, 0x20u, (int *)&byte_20D6308);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_73A4B0  (binary VA: 0x73a4b0)
// Original: sub_73A4B0
// ----------------------------------------------------------------------------
int sub_73A4B0(gameswf::ASValue::Self **a1)
{
  int *v1;
  double v2; // xmm0_8

  v1 = sub_59D770();
  v2 = (double)sub_5B8020((int)(uintptr_t)(v1), 3);
  return gameswf::ASValue::setDouble(*a1, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_73A500  (binary VA: 0x73a500)
// Original: sub_73A500
// ----------------------------------------------------------------------------
int sub_73A500(gameswf::ASValue::Self **a1)
{
  int *v1;
  double v2; // xmm0_8

  v1 = sub_59D770();
  v2 = (double)sub_5B8020((int)(uintptr_t)(v1), 1);
  return gameswf::ASValue::setDouble(*a1, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_73A550  (binary VA: 0x73a550)
// Original: sub_73A550
// ----------------------------------------------------------------------------
int sub_73A550(gameswf::ASValue::Self **a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_73a550)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_73A5A0  (binary VA: 0x73a5a0)
// Original: sub_73A5A0
// ----------------------------------------------------------------------------
int sub_73A5A0(int a1)
{
  signed int v1;
  int *v2;
  char v3;

  v1 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v2 = sub_59D770();
  v3 = sub_5B76E0((int)(uintptr_t)(v2), v1, 0);
  return gameswf::ASValue::setBool(*(gameswf::ASValue::Self **)a1, v3);
}

// ----------------------------------------------------------------------------
// Function: sub_73A620  (binary VA: 0x73a620)
// Original: sub_73A620
// ----------------------------------------------------------------------------
void sub_73A620(int a1)
{
  int v1;
  int *v2;

  v1 = *(uint32_t *)(dword_20D9C30
                 + ((uint8_t)gameswf::ASValue::toBool((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12)
                                                                                 + 12 * *(uint32_t *)(a1 + 20))) != 0
                  ? 0xC
                  : 0)
                 + 8);
  v2 = sub_59D770();
  sub_5B6AA0(v2, v1);
}

// ----------------------------------------------------------------------------
// Function: sub_73A680  (binary VA: 0x73a680)
// Original: sub_73A680
// ----------------------------------------------------------------------------
int sub_73A680(gameswf::ASValue::Self **a1)
{
  int *v1;

  v1 = sub_59D770();
  return gameswf::ASValue::setBool(*a1, *((uint8_t *)v1 + 48));
}

// ----------------------------------------------------------------------------
// Function: sub_73A6C0  (binary VA: 0x73a6c0)
// Original: sub_73A6C0
// ----------------------------------------------------------------------------
int sub_73A6C0(gameswf::ASValue::Self **a1)
{
  int *v1;
  int v2;
  double v3; // xmm0_8

  v1 = sub_59D770();
  v2 = sub_5B7FF0((int)(uintptr_t)(v1), 0);
  v3 = (double)(int)sub_8F7460(v2);
  return gameswf::ASValue::setDouble(*a1, v3);
}

// ----------------------------------------------------------------------------
// Function: sub_73A710  (binary VA: 0x73a710)
// Original: sub_73A710
// ----------------------------------------------------------------------------
int sub_73A710(int a1)
{
  int v1;
  int *v2;
  int v3;
  int v4;
  int *v5;
  char v6;

  v1 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v2 = sub_59D770();
  v3 = sub_5B57D0((int)(uintptr_t)(v2), v1);
  v4 = v3;
  v5 = sub_59D770();
  v6 = sub_5B5B50((int)(uintptr_t)(v5), v4);
  return gameswf::ASValue::setBool(*(gameswf::ASValue::Self **)a1, v6);
}

// ----------------------------------------------------------------------------
// Function: sub_73A790  (binary VA: 0x73a790)
// Original: sub_73A790
// ----------------------------------------------------------------------------
int sub_73A790(int a1, int a2, char a3, char a4)
{
  int *v4;
  int result;
  int v6;
  int v7;
  int i;
  int v9;
  int *v10;
  int v11;

  v4 = sub_59D770();
  result = sub_5B59F0(v4, a2, a3, a4);
  if ( (uint8_t)result != 0 )
  {
    v11 = 104 * a2;
    v6 = dword_20D7E50 + 104 * a2;
    v7 = *(uint32_t *)(v6 + 20);
    if ( v7 > 0 )
    {
      for ( i = 0; i < v7; ++i )
      {
        while ( 1 )
        {
          v9 = *(uint32_t *)(*(uint32_t *)(v6 + 16) + 4 * i);
          if ( v9 >= 0 && v9 < (unsigned int)dword_20D7E60 )
            break;
          if ( v7 <= ++i )
            return result;
        }
        v10 = sub_59D770();
        result = sub_5B59F0(v10, v9, a3, a4);
        if ( (uint8_t)result == 0 )
          break;
        v6 = dword_20D7E50 + v11;
        v7 = *(uint32_t *)(dword_20D7E50 + v11 + 20);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_73A870  (binary VA: 0x73a870)
// Original: sub_73A870
// ----------------------------------------------------------------------------
int sub_73A870(int a1)
{
  int v1;
  int *v2;
  char v3;

  v1 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  if ( v1 == *(uint32_t *)(sub_8FA210() + 12) )
  {
    v3 = *(uint8_t *)(sub_8FA210() + 16);
  }
  else
  {
    v2 = sub_59D770();
    v3 = *(uint8_t *)(sub_5B5800((int)(uintptr_t)(v2), v1) + 189);
  }
  return gameswf::ASValue::setBool(*(gameswf::ASValue::Self **)a1, v3);
}

// ----------------------------------------------------------------------------
// Function: sub_73A900  (binary VA: 0x73a900)
// Original: sub_73A900
// ----------------------------------------------------------------------------
int sub_73A900(int a1)
{
  int v1;
  int *v2;

  v1 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v2 = sub_59D770();
  return sub_5B7480((int)(uintptr_t)(v2), v1);
}

// ----------------------------------------------------------------------------
// Function: sub_73A960  (binary VA: 0x73a960)
// Original: sub_73A960
// ----------------------------------------------------------------------------
int sub_73A960(int a1)
{
  int v1;
  int *v2;
  double v3; // xmm0_8

  v1 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v2 = sub_59D770();
  v3 = (double)sub_5B8D20((int)(uintptr_t)(v2), v1);
  return gameswf::ASValue::setDouble(*(gameswf::ASValue::Self **)a1, v3);
}

// ----------------------------------------------------------------------------
// Function: sub_73A9D0  (binary VA: 0x73a9d0)
// Original: sub_73A9D0
// ----------------------------------------------------------------------------
int sub_73A9D0(int a1)
{
  int v1;
  int v2;
  int *v3;
  int result;

  v1 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 3)));
  v2 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 6)));
  v3 = sub_59D770();
  result = (int)(uintptr_t)sub_5B5800((int)(uintptr_t)(v3), v1);
  if ( result != 0 )
    return ((sub_95BCB0(result, v2)), (int)0);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_73AA60  (binary VA: 0x73aa60)
// Original: sub_73AA60
// ----------------------------------------------------------------------------
int sub_73AA60(gameswf::ASValue::Self **a1)
{
  double v1; // xmm0_8

  v1 = 0.0;
  if ( sub_59D770()[2] != 0 )
    v1 = (double)*(int *)(sub_59D770()[2] + 4);
  return gameswf::ASValue::setDouble(*a1, v1);
}

// ----------------------------------------------------------------------------
// Function: sub_73AAB0  (binary VA: 0x73aab0)
// Original: sub_73AAB0
// ----------------------------------------------------------------------------
int sub_73AAB0(gameswf::ASValue::Self **a1)
{
  double v1; // xmm0_8
  int v2;
  int *v3;

  v1 = 0.0;
  if ( sub_59D770()[2] != 0 )
  {
    v2 = *(uint32_t *)(sub_59D770()[2] + 4);
    v3 = sub_59D770();
    v1 = (double)sub_5B5830(v3, v2);
  }
  return gameswf::ASValue::setDouble(*a1, v1);
}

// ----------------------------------------------------------------------------
// Function: sub_73AB20  (binary VA: 0x73ab20)
// Original: sub_73AB20
// ----------------------------------------------------------------------------
int sub_73AB20(gameswf::ASValue::Self **a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_73ab20)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_73AC00  (binary VA: 0x73ac00)
// Original: sub_73AC00
// ----------------------------------------------------------------------------
int sub_73AC00(int a1)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_73ac00)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_73ACF0  (binary VA: 0x73acf0)
// Original: sub_73ACF0
// ----------------------------------------------------------------------------
int sub_73ACF0(int a1)
{
  int v1;
  int *v2;
  int result;
  int v4;
  char v5;
  uint8_t v6[112];

  v1 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v2 = sub_59D770();
  result = (int)(uintptr_t)sub_5B5800((int)(uintptr_t)(v2), v1);
  v4 = result;
  if ( result != 0 )
  {
    sub_91D250((int)(uintptr_t)(v6), (int)(uintptr_t)(((int)(uintptr_t)result) + 4));
    v5 = *(uint8_t *)(v4 + 72);
    if ( v6[58] != 0 )
      v5 = v6[59];
    gameswf::ASValue::setBool(*(gameswf::ASValue::Self **)a1, v5);
    return ((g4_std::string::Destroy(v6)), (int)0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_73ADC0  (binary VA: 0x73adc0)
// Original: sub_73ADC0
// ----------------------------------------------------------------------------
int sub_73ADC0(gameswf::ASValue::Self **a1)
{
  int *v1;
  int v2;
  uint8_t s[5];

  v1 = sub_59D770();
  v2 = sub_5B91A0(v1, 1);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&s[1]), (char *)&unk_1B15112, (int)(uintptr_t)(s));
  if ( v2 != 0 )
    g4_std::string::assign_str(&s[1], v2 + 28);
  gameswf::ASValue::setString(*a1, *(const char **)&s[1]);
  return ((g4_std::string::Destroy(&s[1])), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_73AE60  (binary VA: 0x73ae60)
// Original: sub_73AE60
// ----------------------------------------------------------------------------
int sub_73AE60(int a1)
{
  int v1;
  gameswf::Player::Self *v2;
  int v3;
  int v4;
  int *v6;
  int v7;
  unsigned int v8;
  unsigned int v9;
  int *v10;
  uint8_t *v11;
  int v12;
  unsigned int v13;
  unsigned int v14;
  int *v15;
  uint8_t *v16;
  int v17;
  int v18;
  int *v19;
  int v20;
  union {
    int v21;
    int v22;
    int v23;
    int v24;
    uint8_t *v25;
  };
  union { int v26; int v27; };
  gameswf::ASArray::Self *v28;
  union {
    alignas(4) uint8_t _g4_raw[12];
    int _m0;
    struct { uint8_t _p[4]; int _m; } _s1;
    struct { uint8_t _p[8]; int _m; } _s2;
  } _g4_u0;
  int &v29 = _g4_u0._m0;
  int &v30 = _g4_u0._s1._m;
  int &v31 = _g4_u0._s2._m;
  alignas(16) uint16_t v32[12];

  v1 = a1;
  v2 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v28 = (gameswf::ASArray::Self *)sub_4EBBF0(0x4Cu, 1);
  gameswf::ASArray::Construct(v28, v2);
  v3 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(v1 + 12) + 12 * *(uint32_t *)(v1 + 20)));
  v4 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(v1 + 12) + 4 * (3 * *(uint32_t *)(v1 + 20) - 3)));
  if ( v3 >= 0 && v3 < (unsigned int)dword_20D7E40 )
  {
    v29 = 0;
    v30 = 0;
    v21 = v4;
    v26 = *(uint32_t *)(dword_20D7E30 + 12 * v3 + 8);
    v31 = 0;
    v6 = sub_59D770();
    sub_5D4E10(v6, v26, (int)(uintptr_t)(&v29), 0, 0);
    v7 = v29;
    if ( (unsigned int)(v30 - v29) >> 2 != 0 )
    {
      if ( v3 != 1 || v21 != 0 )
      {
        if ( v3 == 1 )
        {
          v27 = a1;
          v13 = 0;
          v14 = 0;
          do
          {
            ++v14;
            v23 = *(uint32_t *)(v7 + 4 * v13);
            v15 = sub_59D770();
            v16 = sub_5B5800((int)(uintptr_t)(v15), v23);
            sub_905E00((int)(uintptr_t)(v16 + 4), 0);
            v17 = *(uint32_t *)(v29 + 4 * v13);
            v32[0] = 2;
            v13 = v14;
            *(double *)&v32[2] = (double)v17;
            gameswf::ASArray::push(v28, (const gameswf::ASValue::Self *)v32);
            gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v32);
            v7 = v29;
          }
          while ( v14 < (v30 - v29) >> 2 );
        }
        else
        {
          v27 = a1;
          v8 = 0;
          v9 = 0;
          do
          {
            v22 = *(uint32_t *)(v7 + 4 * v9);
            v10 = sub_59D770();
            v11 = sub_5B5800((int)(uintptr_t)(v10), v22);
            if ( (uint8_t)sub_905E00((int)(uintptr_t)(v11 + 4), 0) != 0 )
            {
              v12 = *(uint32_t *)(v29 + 4 * v9);
              v32[0] = 2;
              *(double *)&v32[2] = (double)v12;
              gameswf::ASArray::push(v28, (const gameswf::ASValue::Self *)v32);
              gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v32);
            }
            v7 = v29;
            v9 = ++v8;
          }
          while ( v8 < (v30 - v29) >> 2 );
        }
      }
      else
      {
        v27 = a1;
        LOWORD(v3) = 0;
        v18 = 0;
        do
        {
          v24 = *(uint32_t *)(v7 + 4 * v18);
          v19 = sub_59D770();
          v25 = sub_5B5800((int)(uintptr_t)(v19), v24);
          if ( sub_8F7820((int)(uintptr_t)v25) == 1 )
          {
            sub_905E00((int)(uintptr_t)(v25 + 4), 0);
            v20 = *(uint32_t *)(v29 + 4 * v18);
            v32[0] = 2;
            *(double *)&v32[2] = (double)v20;
            gameswf::ASArray::push(v28, (const gameswf::ASValue::Self *)v32);
            gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v32);
          }
          v7 = v29;
          v18 = ++v3;
        }
        while ( v3 < (unsigned int)((v30 - v29) >> 2) );
      }
      v1 = v27;
    }
    if ( v7 != 0 )
      sub_4EB870(v7);
  }
  return (int)(uintptr_t)(gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)v1, v28));
}

// ----------------------------------------------------------------------------
// Function: sub_73B1A0  (binary VA: 0x73b1a0)
// Original: sub_73B1A0
// ----------------------------------------------------------------------------
int sub_73B1A0(int a1)
{
  gameswf::Player::Self *v1;
  gameswf::ASArray::Self *v2;
  int *v3;
  int v5;
  int v6;
  int v7;
  unsigned int v8;
  unsigned int v9;
  int v10;
  double _g4_dtmp;
  struct alignas(4) { int v11; int v12; int v13; } vec11;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av14;

  v1 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v2 = (gameswf::ASArray::Self *)sub_4EBBF0(0x4Cu, 1);
  gameswf::ASArray::Construct(v2, v1);
  v3 = sub_59D770();
  if ( dword_20D9800 != 0 )
  {
    vec11.v11 = 0;
    vec11.v12 = 0;
    vec11.v13 = 0;
    sub_5D4D60((int)(uintptr_t)(v3), 0, &vec11.v11);
    v5 = vec11.v12;
    v6 = vec11.v11;
    v7 = vec11.v11;
    if ( (unsigned int)(vec11.v12 - vec11.v11) >> 2 != 0 )
    {
      v8 = 0;
      v9 = 0;
      while ( 1 )
      {
        v10 = *(uint32_t *)(v6 + 4 * v8);
        if ( v10 > 0 )
        {
          av14.tag[0] = 2;
          _g4_dtmp = ((double)v10); std::memcpy(av14.payload, &_g4_dtmp, 8);
          av14.tag[1] = 0;
          gameswf::ASArray::push(v2, (const gameswf::ASValue::Self *)av14.tag);
          gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av14.tag);
          v7 = vec11.v11;
          v5 = vec11.v12;
        }
        v8 = ++v9;
        if ( v9 >= (v5 - v7) >> 2 )
          break;
        v6 = v7;
      }
    }
    if ( v7 != 0 )
      sub_4EB870(v7);
  }
  return (int)(uintptr_t)(gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v2));
}

// ----------------------------------------------------------------------------
// Function: sub_73B2D0  (binary VA: 0x73b2d0)
// Original: sub_73B2D0
// ----------------------------------------------------------------------------
int sub_73B2D0(int a1)
{
  gameswf::Player::Self *v1;
  int *v2;
  int v3;
  unsigned int v4;
  int v5;
  int result;
  gameswf::ASArray::Self *v7;
  union {
    alignas(4) uint8_t _g4_raw[12];
    int _m0;
    struct { uint8_t _p[4]; int _m; } _s1;
    struct { uint8_t _p[8]; int _m; } _s2;
  } _g4_u0;
  int &v8 = _g4_u0._m0;
  int &v9 = _g4_u0._s1._m;
  int &v10 = _g4_u0._s2._m;
  alignas(16) uint16_t v11[12];

  v1 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v7 = (gameswf::ASArray::Self *)sub_4EBBF0(0x4Cu, 1);
  gameswf::ASArray::Construct(v7, v1);
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v2 = sub_59D770();
  sub_5D4E10(v2, 36, (int)(uintptr_t)(&v8), 0, 0);
  v3 = v8;
  if ( (unsigned int)(v9 - v8) >> 2 != 0 )
  {
    v4 = 0;
    do
    {
      v5 = *(uint32_t *)(v3 + 4 * v4);
      v11[0] = 2;
      ++v4;
      *(double *)&v11[2] = (double)v5;
      gameswf::ASArray::push(v7, (const gameswf::ASValue::Self *)v11);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v11);
      v3 = v8;
    }
    while ( v4 < (v9 - v8) >> 2 );
  }
  gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v7);
  result = v8;
  if ( v8 != 0 )
    return sub_4EB870(v8);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_73B3F0  (binary VA: 0x73b3f0)
// Original: sub_73B3F0
// ----------------------------------------------------------------------------
int sub_73B3F0(gameswf::ASValue::Self **a1)
{
  int v1;
  int *v2;
  int v3;
  double v4; // xmm0_8
  unsigned int v5;
  unsigned int v6;
  int v7;
  int result;
  int v9;
  union {
    alignas(16) uint8_t _g4_raw[12];
    int _m0;
    struct { uint8_t _p[4]; int _m; } _s1;
    struct { uint8_t _p[8]; int _m; } _s2;
  } _g4_u0;
  int &v10 = _g4_u0._m0;
  int &v11 = _g4_u0._s1._m;
  int &v12 = _g4_u0._s2._m;

  v10 = 0;
  v11 = 0;
  v12 = 0;
  v1 = *(uint32_t *)(dword_20D7E30 + 20);
  v2 = sub_59D770();
  sub_5B5920(v2, v1, &v10);
  v3 = v10;
  v4 = 0.0;
  if ( (unsigned int)(v11 - v10) >> 2 != 0 )
  {
    v5 = 0;
    v6 = 0;
    v9 = 0;
    do
    {
      v7 = sub_8F7820(*(uint32_t *)(v3 + 4 * v5));
      v3 = v10;
      if ( v7 == 3 )
        v9 += *(uint32_t *)(*(uint32_t *)(v10 + 4 * v5) + 108);
      v5 = ++v6;
    }
    while ( v6 < (v11 - v10) >> 2 );
    v4 = (double)v9;
  }
  gameswf::ASValue::setDouble(*a1, v4);
  result = v10;
  if ( v10 != 0 )
    return sub_4EB870(v10);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_73B4E0  (binary VA: 0x73b4e0)
// Original: sub_73B4E0
// ----------------------------------------------------------------------------
int sub_73B4E0(int a1)
{
  gameswf::ASObject::Self *v1;
  int *v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int *v7;
  uint8_t *v8;
  gameswf::Player::Self *v10;
  int v11;
  int v12;
  int v13;
  int v14;
  gameswf::Player::Self *v15;
  int v16;
  gameswf::ASObject::Self *v17;
  uint32_t v18[3];
  alignas(4) uint8_t v19[12];
  alignas(4) uint16_t v20[6];
  alignas(4) uint16_t v21[6];
  alignas(4) uint8_t v22[20];
  alignas(4) uint8_t v23[20];
  alignas(4) uint8_t v24[20];
  alignas(4) char v25[20];
  alignas(4) char s[76];
  double _g4_dtmp;

  v10 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v1 = (gameswf::ASObject::Self *)sub_4EBBF0(0x28u, 1);
  gameswf::ASObject::ConstructLegacy(v1, v10);
  if ( byte_20D33C0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D33C0) != 0 )
  {
    sub_55B1B0((int)(uintptr_t)(&dword_20D33E0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D33C0);
    __cxa_atexit((void (*)(void *))sub_5785F0, &dword_20D33E0, &unk_20D1280);
  }
  v2 = nullptr;
  if ( byte_20D33E4 == 0 )
    v2 = (int *)(&dword_20D33E0);
  v3 = sub_55C470((int)(uintptr_t)(v2));
  if ( v3 != 0 )
  {
    v11 = v3;
    v4 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
    v5 = sub_55B0E0(v11, v4);
    if ( v5 != 0 )
    {
      v6 = *(uint32_t *)(v5 + 8);
      if ( v6 >= 0 && v6 < (unsigned int)dword_20D7EA0 )
      {
        v12 = v5;
        v13 = *(uint32_t *)(v5 + 8);
        v7 = sub_59D770();
        v8 = sub_5B5800((int)(uintptr_t)(v7), v13);
        if ( v8 != 0 )
        {
          v14 = (int)(uintptr_t)v8;
          v15 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
          v17 = (gameswf::ASObject::Self *)sub_4EBBF0(0x28u, 1);
          gameswf::ASObject::ConstructLegacy(v17, v15);
          sprintf(s, "%s.tga", *(uint32_t *)(v14 + 28));
          v19[0] = 0;
          v19[1] = 0;
          v16 = *(uint32_t *)(v14 + 56);
          gameswf::ASValue::setString((gameswf::ASValue::Self *)v19, s);
          sub_776320((gameswf::String::Self *)v22, (gameswf::Self *)&off_1B1FE25);
          sub_776540(v17, v22, v19);
          sub_59CE50((int)(uintptr_t)(v22));
          gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v19);
          _g4_dtmp = ((double)(v16 + 1)); std::memcpy(&v20[2], &_g4_dtmp, 8);
          v20[0] = 2;
          sub_776320((gameswf::String::Self *)v23, (gameswf::Self *)"level");
          sub_776540(v17, v23, v20);
          sub_59CE50((int)(uintptr_t)(v23));
          gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v20);
          v21[0] = 2;
          _g4_dtmp = ((double)*(int *)(v12 + 16)); std::memcpy(&v21[2], &_g4_dtmp, 8);
          sub_776320((gameswf::String::Self *)v24, (gameswf::Self *)"colorId");
          sub_776540(v17, v24, v21);
          sub_59CE50((int)(uintptr_t)(v24));
          gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v21);
          LOWORD(v18[0]) = 5;
          v18[1] = (uint32_t)(uintptr_t)(v17);
          if ( v17 != nullptr )
            gameswf::RefCounted::addRef(v17);
          sub_776320((gameswf::String::Self *)v25, (gameswf::Self *)"rewardItem");
          sub_776540(v1, v25, v18);
          sub_59CE50((int)(uintptr_t)(v25));
          gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v18);
        }
      }
    }
  }
  return (int)(uintptr_t)(gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v1));
}

// ----------------------------------------------------------------------------
// Function: sub_73B870  (binary VA: 0x73b870)
// Original: sub_73B870
// ----------------------------------------------------------------------------
int sub_73B870(gameswf::ASValue::Self **a1)
{
  int *v1;
  int v2;
  int *v3;
  double v4; // xmm0_8

  v1 = sub_59D770();
  v2 = *(uint32_t *)(sub_5B7FF0((int)(uintptr_t)(v1), 0) + 36);
  if ( byte_20D12E0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D12E0) != 0 )
  {
    sub_A3F880(&dword_20D1300);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D12E0);
    __cxa_atexit((void (*)(void *))sub_A731A0, &dword_20D1300, &unk_20D1280);
  }
  v3 = nullptr;
  if ( byte_20D1304 == 0 )
    v3 = (int *)(&dword_20D1300);
  v4 = (double)((int32_t)(1000 * sub_A40090(v3, v2)));
  return gameswf::ASValue::setDouble(*a1, v4);
}

// ----------------------------------------------------------------------------
// Function: sub_73B960  (binary VA: 0x73b960)
// Original: sub_73B960
// ----------------------------------------------------------------------------
int sub_73B960(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_73b960)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_73BF80  (binary VA: 0x73bf80)
// Original: sub_73BF80
// ----------------------------------------------------------------------------
int sub_73BF80()
{
  int result;
  int v1;
  int *v2;
  uint8_t *v3;
  int *v4;
  int v5;
  bool v6;
  int *v7;

  result = sub_8FA210();
  if ( *(uint8_t *)(result + 16) == 0 )
  {
    v1 = *(uint32_t *)(sub_8FA210() + 12);
    v2 = sub_59D770();
    v3 = sub_5B5800((int)(uintptr_t)(v2), v1);
    v4 = sub_59D770();
    result = sub_5B6D80(v4, v3);
    if ( (uint8_t)result != 0 )
    {
      v5 = sub_8FA210();
      v6 = byte_20D2CF0 == 0;
      *(uint8_t *)(v5 + 16) = 1;
      if ( v6 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2CF0) != 0 )
      {
        sub_6E55D0(&dword_20D2D00);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2CF0);
        __cxa_atexit((void (*)(void *))sub_6D4BF0, &dword_20D2D00, &unk_20D1280);
      }
      v7 = nullptr;
      if ( byte_20D2D0C == 0 )
        v7 = (int *)(&dword_20D2D00);
      return sub_6E5770((int)(uintptr_t)(v7), 0);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_73C070  (binary VA: 0x73c070)
// Original: sub_73C070
// ----------------------------------------------------------------------------
int sub_73C070(int a1)
{
  int v1;
  int v2;
  int *v3;
  uint8_t *v4;
  int *v5;
  int result;
  bool v7;
  int *v8;

  v1 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v2 = *(uint32_t *)(*(uint32_t *)sub_8FA210() + 4 * v1);
  v3 = sub_59D770();
  v4 = sub_5B5800((int)(uintptr_t)(v3), v2);
  v5 = sub_59D770();
  result = sub_5B6D80(v5, v4);
  if ( (uint8_t)result != 0 )
  {
    v7 = byte_20D2CF0 == 0;
    *(uint8_t *)(v4 + 189) = 1;
    if ( v7 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2CF0) != 0 )
    {
      sub_6E55D0(&dword_20D2D00);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2CF0);
      __cxa_atexit((void (*)(void *))sub_6D4BF0, &dword_20D2D00, &unk_20D1280);
    }
    v8 = nullptr;
    if ( byte_20D2D0C == 0 )
      v8 = (int *)(&dword_20D2D00);
    return sub_6E5770((int)(uintptr_t)(v8), 0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_73C170  (binary VA: 0x73c170)
// Original: sub_73C170
// ----------------------------------------------------------------------------
void sub_73C170(int a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_73c170)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_73C300  (binary VA: 0x73c300)
// Original: sub_73C300
// ----------------------------------------------------------------------------
int sub_73C300(gameswf::ASValue::Self **a1)
{
  uint32_t *v1;
  uint32_t *v2;
  int v3;
  int v4;
  unsigned int v5;
  unsigned int v6;
  uint32_t *v7;
  int *v8;
  int v9;
  int *v10;
  uint32_t *v12;
  int v13;
  char *s;
  const char *s_1[8];

  if ( byte_20D54E0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D54E0) != 0 )
  {
    sub_51DC30((int)(uintptr_t)(&unk_20D5500));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D54E0);
    __cxa_atexit((void (*)(void *))sub_4EEA60, &unk_20D5500, &unk_20D1280);
  }
  v1 = (uint32_t *)(&unk_20D5500);
  if ( byte_20D5514 != 0 )
    v1 = nullptr;
  v2 = v1;
  v12 = v1;
  v3 = v1[6];
  v13 = v2[7];
  if ( (unsigned int)(v13 - v3) >> 2 == 0 )
  {
LABEL_16:
    v9 = 0;
    goto LABEL_12;
  }
  v4 = v3;
  v5 = 0;
  v6 = 0;
  while ( 1 )
  {
    v7 = *(uint32_t **)(v3 + 4 * v5);
    if ( v7 != nullptr )
    {
      v8 = (int *)G4_VCALL<int>(v7, 8);
      if ( v8 != nullptr )
        break;
LABEL_13:
      v4 = v12[6];
      v13 = v12[7];
    }
    v5 = ++v6;
    if ( v6 >= (v13 - v4) >> 2 )
      goto LABEL_16;
    v3 = v4;
  }
  while ( v8 != (int *)(uintptr_t)(&dword_20D56FC) )
  {
    v8 = (int *)v8[1];
    if ( v8 == nullptr )
      goto LABEL_13;
  }
  v9 = v7[6];
LABEL_12:
  g4_std::string::construct_from_cstr((int)(uintptr_t)(s_1), (char *)&unk_1B15112, (int)(uintptr_t)(&s));
  v10 = sub_59D770();
  sub_5B82B0((int)(uintptr_t)(v10), (int)(uintptr_t)(s_1), 0, v9);
  gameswf::ASValue::setString(*a1, s_1[0]);
  return ((g4_std::string::Destroy(s_1)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_73C470  (binary VA: 0x73c470)
// Original: sub_73C470
// ----------------------------------------------------------------------------
int sub_73C470(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_73c470)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_73C680  (binary VA: 0x73c680)
// Original: sub_73C680
// ----------------------------------------------------------------------------
int sub_73C680(int a1)
{
  int v1;
  gameswf::ASObject::Self *v2;
  int *v3;
  int v4;
  int v5;
  gameswf::Player::Self *v6;
  int v7;
  char *v8;
  int v10;
  int v11;
  int *v12;
  uint8_t *v13;
  gameswf::Player::Self *v14;
  int v15;
  int *v16;
  uint8_t *v17;
  gameswf::Player::Self *v18;
  gameswf::Player::Self *v19;
  gameswf::Player::Self *v20;
  gameswf::Player::Self *v21;
  gameswf::Player::Self *v22;
  gameswf::Player::Self *v23;
  gameswf::Player::Self *v24;
  void *obj;
  uint32_t *obja;
  uint32_t *objb;
  gameswf::Player::Self *v28;
  gameswf::Player::Self *v29;
  gameswf::Player::Self *v30;
  uint32_t *v31;
  gameswf::RefCounted::Self *v32;
  gameswf::RefCounted::Self *v33;
  gameswf::RefCounted::Self *v34;
  g4_cxa_guard_t *v35;
  char *v36[3];
  gameswf::Self *v37;
  alignas(4) uint8_t v63[12];
  alignas(4) uint8_t v66[20];
  alignas(4) uint8_t v67[20];
  alignas(4) uint8_t v68[20];
  alignas(4) uint8_t v69[20];
  alignas(4) uint8_t v70[20];
  alignas(4) uint8_t v71[20];
  alignas(4) uint8_t v72[20];
  alignas(4) uint8_t v73[20];
  alignas(4) uint8_t v74[20];
  alignas(4) uint8_t v75[20];
  alignas(4) uint8_t v76[20];
  alignas(4) char v77[20];
  alignas(4) char s[64];
  double _g4_dtmp;
  struct alignas(4) { char v38; char v39; uint8_t pad0[2]; gameswf::RefCounted::Self *v40; uint8_t pad1[4]; } av38;
  struct alignas(4) { char v49; char v50; uint8_t pad[10]; } av49;
  struct alignas(4) { char v60; char v61; uint8_t pad0[2]; bool v62; uint8_t pad1[7]; } av60;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av_v41;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av_v43;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av_v45;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av_v47;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av_v64;
  struct alignas(4) { char v51; char v52; uint8_t pad[2]; uint8_t payload[8]; } av_v51;
  struct alignas(4) { char v54; char v55; uint8_t pad[2]; uint8_t payload[8]; } av_v54;
  struct alignas(4) { char v57; char v58; uint8_t pad[2]; uint8_t payload[8]; } av_v57;
  alignas(8) uint8_t v79[188];

  v1 = a1;
  v18 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v2 = (gameswf::ASObject::Self *)sub_4EBBF0(0x28u, 1);
  gameswf::ASObject::ConstructLegacy(v2, v18);
  if ( byte_20D33C0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D33C0) != 0 )
  {
    sub_55B1B0((int)(uintptr_t)(&dword_20D33E0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D33C0);
    __cxa_atexit((void (*)(void *))sub_5785F0, &dword_20D33E0, &unk_20D1280);
  }
  v3 = (int *)(&dword_20D33E0);
  if ( byte_20D33E4 != 0 )
    v3 = nullptr;
  v4 = sub_55C470((int)(uintptr_t)(v3));
  if ( v4 != 0 )
  {
    v19 = (gameswf::Player::Self *)v4;
    v35 = (g4_cxa_guard_t *)gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(v1 + 12) + 12 * *(uint32_t *)(v1 + 20)));
    v5 = sub_55AEF0((int)(uintptr_t)(v19), (int)(uintptr_t)(v35));
    v6 = (gameswf::Player::Self *)v5;
    if ( v5 != 0 )
    {
      v7 = *(uint32_t *)(v5 + 4);
      if ( -858993459 * (((int32_t)(*(uint32_t *)(v5 + 8) - v7)) >> 2) == 6 )
      {
        v10 = *(uint32_t *)(v7 + 48);
        av_v41.tag[0] = 2;
        v21 = v6;
        _g4_dtmp = ((double)v10); std::memcpy(av_v41.payload, &_g4_dtmp, 8);
        av_v41.tag[1] = 0;
        sub_776320((gameswf::String::Self *)v66, (gameswf::Self *)"rewardCash");
        sub_776540(v2, v66, av_v41.tag);
        sub_59CE50((int)(uintptr_t)(v66));
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av_v41.tag);
        av_v43.tag[0] = 2;
        av_v43.tag[1] = 0;
        _g4_dtmp = ((double)*(int *)(*((uint32_t *)v21 + 1) + 68)); std::memcpy(av_v43.payload, &_g4_dtmp, 8);
        sub_776320((gameswf::String::Self *)v67, (gameswf::Self *)"rewardSP");
        sub_776540(v2, v67, av_v43.tag);
        sub_59CE50((int)(uintptr_t)(v67));
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av_v43.tag);
        av_v45.tag[0] = 2;
        av_v45.tag[1] = 0;
        _g4_dtmp = ((double)*(int *)(*((uint32_t *)v21 + 1) + 88)); std::memcpy(av_v45.payload, &_g4_dtmp, 8);
        sub_776320((gameswf::String::Self *)v68, (gameswf::Self *)"rewardKeys");
        sub_776540(v2, v68, av_v45.tag);
        sub_59CE50((int)(uintptr_t)(v68));
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av_v45.tag);
        av_v47.tag[0] = 2;
        av_v47.tag[1] = 0;
        _g4_dtmp = ((double)*(int *)(*((uint32_t *)v21 + 1) + 108)); std::memcpy(av_v47.payload, &_g4_dtmp, 8);
        sub_776320((gameswf::String::Self *)v69, (gameswf::Self *)"rewardDiamonds");
        sub_776540(v2, v69, av_v47.tag);
        sub_59CE50((int)(uintptr_t)(v69));
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av_v47.tag);
        v32 = nullptr;
        v31 = *((uint32_t **)v21 + 1);
        v11 = v31[1];
        if ( v11 >= 0 && v11 < (unsigned int)dword_20D7EA0 )
        {
          obj = (void *)v31[1];
          v12 = sub_59D770();
          v13 = sub_5B5800((int)(uintptr_t)(v12), (int)(uintptr_t)(obj));
          if ( v13 != 0 )
          {
            obja = (uint32_t *)v13;
            sub_1932F40(v79, 16);
            g4_std_compat::ostream_write(v79, "rewardItem_", 11);
            g4_std::ostream::op_shl_int(v79, 0);
            v28 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(v1 + 12));
            v33 = (gameswf::RefCounted::Self *)sub_4EBBF0(0x28u, 1);
            gameswf::ASObject::ConstructLegacy(v33, v28);
            sprintf(s, "%s.tga", obja[7]);
            av49.v49 = 0;
            av49.v50 = 0;
            v29 = (gameswf::Player::Self *)obja[14];
            gameswf::ASValue::setString((gameswf::ASValue::Self *)&av49.v49, s);
            sub_776320((gameswf::String::Self *)v70, (gameswf::Self *)&off_1B1FE25);
            sub_776540(v33, v70, &av49.v49);
            sub_59CE50((int)(uintptr_t)(v70));
            gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&av49.v49);
            av_v51.v51 = 2;
            av_v51.v52 = 0;
            _g4_dtmp = ((double)(int)v31[2]); std::memcpy(av_v51.payload, &_g4_dtmp, 8);
            sub_776320((gameswf::String::Self *)v71, (gameswf::Self *)"qty");
            sub_776540(v33, v71, &av_v51.v51);
            sub_59CE50((int)(uintptr_t)(v71));
            gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&av_v51.v51);
            av_v54.v54 = 2;
            av_v54.v55 = 0;
            _g4_dtmp = ((double)((int)(uintptr_t)(v29) + 1)); std::memcpy(av_v54.payload, &_g4_dtmp, 8);
            sub_776320((gameswf::String::Self *)v72, (gameswf::Self *)"level");
            sub_776540(v33, v72, &av_v54.v54);
            sub_59CE50((int)(uintptr_t)(v72));
            gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&av_v54.v54);
            av_v57.v57 = 2;
            av_v57.v58 = 0;
            _g4_dtmp = ((double)(int)v31[3]); std::memcpy(av_v57.payload, &_g4_dtmp, 8);
            sub_776320((gameswf::String::Self *)v73, (gameswf::Self *)"colorId");
            sub_776540(v33, v73, &av_v57.v57);
            sub_59CE50((int)(uintptr_t)(v73));
            gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&av_v57.v57);
            av60.v62 = G4_VCALL<int>(obja, 44) > 0;
            av60.v60 = 1;
            av60.v61 = 0;
            sub_776320((gameswf::String::Self *)v74, (gameswf::Self *)"isOwned");
            sub_776540(v33, v74, &av60.v60);
            sub_59CE50((int)(uintptr_t)(v74));
            gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&av60.v60);
            av38.v38 = 5;
            av38.v39 = 0;
            av38.v40 = v33;
            v14 = v21;
            if ( v33 != nullptr )
            {
              gameswf::RefCounted::addRef(v33);
              v14 = v21;
            }
            v22 = v14;
            sub_1931AF0((uint32_t *)&v37, (int)(uintptr_t)((char *)v79 + 4));
            sub_776320((gameswf::String::Self *)v75, v37);
            sub_776540(v2, v75, &av38.v38);
            sub_59CE50((int)(uintptr_t)(v75));
            g4_std::string::Destroy(&v37);
            gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&av38.v38);
            sub_1931350(v79);
            v32 = (gameswf::RefCounted::Self *)1;
            v31 = *((uint32_t **)v22 + 1);
          }
          else
          {
            v31 = *((uint32_t **)v21 + 1);
          }
        }
        v15 = v31[6];
        if ( v15 >= 0 && v15 < (unsigned int)dword_20D7EA0 )
        {
          v23 = (gameswf::Player::Self *)v31[6];
          v16 = sub_59D770();
          v17 = sub_5B5800((int)(uintptr_t)(v16), (int)(uintptr_t)(v23));
          if ( v17 != 0 )
          {
            objb = (uint32_t *)v17;
            sub_1932F40(v79, 16);
            g4_std_compat::ostream_write(v79, "rewardItem_", 11);
            g4_std::ostream::op_shl_int(v79, v32);
            v24 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(v1 + 12));
            v34 = (gameswf::RefCounted::Self *)sub_4EBBF0(0x28u, 1);
            gameswf::ASObject::ConstructLegacy(v34, v24);
            sprintf(s, "%s.tga", objb[7]);
            av49.v49 = 0;
            av49.v50 = 0;
            v30 = (gameswf::Player::Self *)objb[14];
            gameswf::ASValue::setString((gameswf::ASValue::Self *)&av49.v49, s);
            sub_776320((gameswf::String::Self *)v70, (gameswf::Self *)&off_1B1FE25);
            sub_776540(v34, v70, &av49.v49);
            sub_59CE50((int)(uintptr_t)(v70));
            gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&av49.v49);
            av_v51.v51 = 2;
            av_v51.v52 = 0;
            _g4_dtmp = ((double)(int)v31[7]); std::memcpy(av_v51.payload, &_g4_dtmp, 8);
            sub_776320((gameswf::String::Self *)v71, (gameswf::Self *)"qty");
            sub_776540(v34, v71, &av_v51.v51);
            sub_59CE50((int)(uintptr_t)(v71));
            gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&av_v51.v51);
            _g4_dtmp = ((double)((int)(uintptr_t)(v30) + 1)); std::memcpy(av_v54.payload, &_g4_dtmp, 8);
            av_v54.v54 = 2;
            av_v54.v55 = 0;
            sub_776320((gameswf::String::Self *)v72, (gameswf::Self *)"level");
            sub_776540(v34, v72, &av_v54.v54);
            sub_59CE50((int)(uintptr_t)(v72));
            gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&av_v54.v54);
            av_v57.v57 = 2;
            av_v57.v58 = 0;
            _g4_dtmp = ((double)(int)v31[8]); std::memcpy(av_v57.payload, &_g4_dtmp, 8);
            sub_776320((gameswf::String::Self *)v73, (gameswf::Self *)"colorId");
            sub_776540(v34, v73, &av_v57.v57);
            sub_59CE50((int)(uintptr_t)(v73));
            gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&av_v57.v57);
            av60.v62 = G4_VCALL<int>(objb, 44) > 0;
            av60.v60 = 1;
            av60.v61 = 0;
            sub_776320((gameswf::String::Self *)v74, (gameswf::Self *)"isOwned");
            sub_776540(v34, v74, &av60.v60);
            sub_59CE50((int)(uintptr_t)(v74));
            gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&av60.v60);
            av38.v38 = 5;
            av38.v39 = 0;
            av38.v40 = v34;
            if ( v34 != nullptr )
              gameswf::RefCounted::addRef(v34);
            sub_1931AF0((uint32_t *)&v37, (int)(uintptr_t)((char *)v79 + 4));
            sub_776320((gameswf::String::Self *)v75, v37);
            sub_776540(v2, v75, &av38.v38);
            sub_59CE50((int)(uintptr_t)(v75));
            g4_std::string::Destroy(&v37);
            gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&av38.v38);
            sub_1931350(v79);
          }
        }
      }
      v20 = *(gameswf::Player::Self **)(dword_20DDDC0 + 864);
      v36[0] = (char *)&dword_213B814;
      v8 = (char *)sub_AC5E50(v20, 13407);
      sub_AF1D00((uint32_t *)v20, (int)(uintptr_t)(v36), v8, (int)(uintptr_t)(v35));
      v63[0] = 0;
      v63[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v63, v36[0]);
      sub_776320((gameswf::String::Self *)v76, (gameswf::Self *)"rankStr");
      sub_776540(v2, v76, v63);
      sub_59CE50((int)(uintptr_t)(v76));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v63);
      _g4_dtmp = ((double)(int)(uintptr_t)(v35)); std::memcpy(av_v64.payload, &_g4_dtmp, 8);
      av_v64.tag[0] = 2;
      av_v64.tag[1] = 0;
      sub_776320((gameswf::String::Self *)v77, (gameswf::Self *)"rankNbr");
      sub_776540(v2, v77, av_v64.tag);
      sub_59CE50((int)(uintptr_t)(v77));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av_v64.tag);
      g4_std::string::Destroy(v36);
    }
  }
  return (int)(uintptr_t)(gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)v1, v2));
}

// ----------------------------------------------------------------------------
// Function: sub_73D430  (binary VA: 0x73d430)
// Original: sub_73D430
// ----------------------------------------------------------------------------
bool sub_73D430(int a1, int a2)
{
  int v2;
  int *v3;

  v2 = *(uint32_t *)(a1 + 724);
  v3 = (int *)(uintptr_t)(sub_655F30());
  return sub_633950((int)(uintptr_t)(v3), v2) == a2;
}

// ----------------------------------------------------------------------------
// Function: sub_73D500  (binary VA: 0x73d500)
// Original: sub_73D500
// ----------------------------------------------------------------------------
long double sub_73D500()
{
  double v0; // xmm0_8
  unsigned int v1;
  int v2;
  int v3;
  int *v4;
  int v5;

  v0 = 0.0;
  if ( dword_20D9980 != 0 )
  {
    v1 = 0;
    v2 = 0;
    v3 = 0;
    do
    {
      v4 = (int *)(uintptr_t)(sub_655F30());
      v5 = sub_668E90(v4[13], v1);
      if ( v5 >= 0 )
      {
        v3 += v5;
        ++v2;
      }
      ++v1;
    }
    while ( v1 < dword_20D9980 );
    v0 = 0.0;
    if ( v2 != 0 )
      return (double)v3 / (double)v2;
  }
  return v0;
}

// ----------------------------------------------------------------------------
// Function: sub_73D590  (binary VA: 0x73d590)
// Original: sub_73D590
// ----------------------------------------------------------------------------
int sub_73D590(gameswf::ASValue::Self **a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_73d590)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_73D650  (binary VA: 0x73d650)
// Original: sub_73D650
// ----------------------------------------------------------------------------
int sub_73D650(gameswf::ASValue::Self **a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_73d650)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_73D6C0  (binary VA: 0x73d6c0)
// Original: sub_73D6C0
// ----------------------------------------------------------------------------
int sub_73D6C0(gameswf::ASValue::Self **a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_73d6c0)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_73D730  (binary VA: 0x73d730)
// Original: sub_73D730
// ----------------------------------------------------------------------------
int sub_73D730(gameswf::ASValue::Self **a1)
{
  char v1;

  sub_655F30();
  v1 = sub_652F40();
  return gameswf::ASValue::setBool(*a1, v1);
}

// ----------------------------------------------------------------------------
// Function: sub_73D770  (binary VA: 0x73d770)
// Original: sub_73D770
// ----------------------------------------------------------------------------
int sub_73D770(gameswf::ASValue::Self **a1)
{
  int *v1;

  v1 = (int *)(uintptr_t)(sub_655F30());
  return gameswf::ASValue::setDouble(*a1, (double)*(int *)(v1[13] + 36));
}

// ----------------------------------------------------------------------------
// Function: sub_73D7B0  (binary VA: 0x73d7b0)
// Original: sub_73D7B0
// ----------------------------------------------------------------------------
int sub_73D7B0(unsigned int *a1, int *a2)
{
  int v2;
  unsigned int v3;
  int *v5;
  bool v6;
  int v7;
  int *v8;
  int v9;
  int v10;
  int *v11;
  int v12;
  int *v13;
  int v14;
  int *v15;
  int v16;
  int v17;
  int *v18;
  int v19;

  v2 = 0;
  v3 = *a1;
  if ( (*a1 & 0x80000000) == 0 && v3 < dword_20D9980 && *a2 >= 0 && dword_20D9980 > (unsigned int)*a2 )
  {
    v5 = (int *)(uintptr_t)(sub_655F30());
    v6 = sub_633A70((int)(uintptr_t)(v5), v3);
    v7 = *a1;
    if ( v6 )
    {
      v8 = (int *)(uintptr_t)(sub_655F30());
      v9 = sub_633950((int)(uintptr_t)(v8), v7);
      v10 = *a2;
      v11 = (int *)(uintptr_t)(sub_655F30());
      v12 = sub_633950((int)(uintptr_t)(v11), v10);
      if ( v9 == 3 )
      {
        LOBYTE(v12) = v12 != 3;
        return v12;
      }
    }
    else
    {
      v13 = (int *)(uintptr_t)(sub_655F30());
      if ( (uint8_t)sub_633AC0((int)(uintptr_t)(v13), v7) != 0 && sub_655F30()[13] != 0 )
      {
        v14 = *a1;
        v15 = (int *)(uintptr_t)(sub_655F30());
        v16 = sub_668E90(v15[13], v14);
        v17 = *a2;
        v18 = (int *)(uintptr_t)(sub_655F30());
        v19 = sub_668E90(v18[13], v17);
        LOBYTE(v19) = v16 < v19;
        return v19;
      }
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_73D8D0  (binary VA: 0x73d8d0)
// Original: sub_73D8D0
// ----------------------------------------------------------------------------
int sub_73D8D0(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  double v5; // xmm0_8

  v1 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v2 = *(uint32_t *)(sub_655F30()[13] + 36);
  v3 = sub_C0BDD0();
  v4 = 0;
  if ( v1 >= 0 )
    v4 = v1;
  v5 = (double)sub_C09A90(v3, v2, v4);
  return gameswf::ASValue::setDouble(*(gameswf::ASValue::Self **)a1, v5);
}

// ----------------------------------------------------------------------------
// Function: sub_73D960  (binary VA: 0x73d960)
// Original: sub_73D960
// ----------------------------------------------------------------------------
int sub_73D960(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_73d960)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_73DA30  (binary VA: 0x73da30)
// Original: sub_73DA30
// ----------------------------------------------------------------------------
int sub_73DA30(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_73da30)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_73DC70  (binary VA: 0x73dc70)
// Original: sub_73DC70
// ----------------------------------------------------------------------------
int sub_73DC70(int a1)
{
  gameswf::Player::Self *v1;
  unsigned int v2;
  unsigned int v3;
  unsigned int v4;
  int v5;
  int *v6;
  gameswf::ASObject::Self *v8;
  gameswf::ASObject::Self *v9;
  alignas(4) uint8_t v10[40];

  v1 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v9 = (gameswf::ASObject::Self *)sub_4EBBF0(0x4Cu, 1);
  gameswf::ASArray::Construct(v9, v1);
  v2 = dword_20D9980;
  if ( dword_20D9980 != 0 )
  {
    v3 = 0;
    v4 = 0;
    do
    {
      v5 = 164 * v3;
      if ( *(uint32_t *)(dword_20D9970 + v5 + 156) != -1 )
      {
        v6 = (int *)(uintptr_t)(sub_655F30());
        if ( sub_668E90(v6[13], v4) > 3 && **(uint8_t **)(dword_20D9970 + v5 + 160) != 0 )
        {
          v8 = *(gameswf::ASObject::Self **)(dword_20D9970 + v5 + 160);
          v10[0] = 0;
          v10[1] = 0;
          gameswf::ASValue::setString((gameswf::ASValue::Self *)v10, (const char *)v8);
          gameswf::ASArray::push(v9, (const gameswf::ASValue::Self *)v10);
          gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v10);
        }
        v2 = dword_20D9980;
      }
      v3 = ++v4;
    }
    while ( v4 < v2 );
  }
  return (int)(uintptr_t)(gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v9));
}

// ----------------------------------------------------------------------------
// Function: sub_73DD80  (binary VA: 0x73dd80)
// Original: sub_73DD80
// ----------------------------------------------------------------------------
int sub_73DD80(int a1)
{
  int v1;
  char *v2;
  char *v3;
  int *v4;
  bool v5; // bp
  int v7;
  char *v8[4];

  v1 = **(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20);
  if ( *(uint8_t *)v1 != 3 && *(uint8_t *)v1 != 4 )
  {
    v2 = (char *)(&byte_20D6378);
    if ( byte_20D6370 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370) != 0 )
    {
      dword_20D6388 |= 0x7FFFFFu;
      byte_20D6378 = 1;
      byte_20D6379 = 0;
      BYTE2(dword_20D6388) &= ~0x80u;
      HIBYTE(dword_20D6388) |= 1u;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
      __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
    }
    if ( byte_20D6378 != -1 )
      goto LABEL_5;
LABEL_10:
    v3 = *((char **)v2 + 3);
    goto LABEL_6;
  }
  v2 = *(char **)(v1 + 4);
  if ( *v2 == -1 )
    goto LABEL_10;
LABEL_5:
  v3 = v2 + 1;
LABEL_6:
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v8), v3, (int)(uintptr_t)(&v7));
  v4 = (int *)(uintptr_t)(sub_655F30());
  v5 = sub_64F550((int)(uintptr_t)(v4), v8);
  g4_std::string::Destroy(v8);
  return gameswf::ASValue::setBool(*(gameswf::ASValue::Self **)a1, v5);
}

// ----------------------------------------------------------------------------
// Function: sub_73DEC0  (binary VA: 0x73dec0)
// Original: sub_73DEC0
// ----------------------------------------------------------------------------
int sub_73DEC0(gameswf::ASValue::Self **a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_73dec0)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_73DFD0  (binary VA: 0x73dfd0)
// Original: sub_73DFD0
// ----------------------------------------------------------------------------
int * sub_73DFD0(long double a1)
{
  return (int *)(uintptr_t)reinterpret_cast<uint32_t (*)()>(&g4r_73dfd0)();
}

// ----------------------------------------------------------------------------
// Function: sub_73E0B0  (binary VA: 0x73e0b0)
// Original: sub_73E0B0
// ----------------------------------------------------------------------------
int sub_73E0B0(long double a1)
{
  void *v1;
  int *v2;
  int *v3;

  if ( byte_20D5DC0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5DC0) != 0 )
  {
    sub_8078F0(&unk_20D5DC8);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5DC0);
    __cxa_atexit((void (*)(void *))sub_7F62A0, &unk_20D5DC8, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D5DCC == 0 )
    v1 = &unk_20D5DC8;
  sub_807E80(v1, 1, 1);
  v2 = (int *)(uintptr_t)(sub_655F30());
  sub_63DD70(a1, v2, 1u, 1, -1);
  if ( byte_20D33C0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D33C0) != 0 )
  {
    sub_55B1B0((int)(uintptr_t)(&dword_20D33E0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D33C0);
    __cxa_atexit((void (*)(void *))sub_5785F0, &dword_20D33E0, &unk_20D1280);
  }
  v3 = nullptr;
  if ( byte_20D33E4 == 0 )
    v3 = (int *)(&dword_20D33E0);
  return sub_55C4F0((int)(uintptr_t)(v3), 0);
}

// ----------------------------------------------------------------------------
// Function: sub_73E210  (binary VA: 0x73e210)
// Original: sub_73E210
// ----------------------------------------------------------------------------
int * sub_73E210(long double a1)
{
  void *v1;
  int *v2;
  int *v3;
  uint32_t *v4;
  int v5;
  int *result;
  uint32_t *v7;

  if ( byte_20D5DC0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5DC0) != 0 )
  {
    sub_8078F0(&unk_20D5DC8);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5DC0);
    __cxa_atexit((void (*)(void *))sub_7F62A0, &unk_20D5DC8, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D5DCC == 0 )
    v1 = &unk_20D5DC8;
  sub_807E80(v1, 1, 1);
  v2 = (int *)(uintptr_t)(sub_655F30());
  sub_63DD70(a1, v2, 1u, 1, -1);
  if ( byte_20D33C0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D33C0) != 0 )
  {
    sub_55B1B0((int)(uintptr_t)(&dword_20D33E0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D33C0);
    __cxa_atexit((void (*)(void *))sub_5785F0, &dword_20D33E0, &unk_20D1280);
  }
  v3 = nullptr;
  if ( byte_20D33E4 == 0 )
    v3 = (int *)(&dword_20D33E0);
  sub_55C4F0((int)(uintptr_t)(v3), 0);
  if ( byte_20D54E0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D54E0) != 0 )
  {
    sub_51DC30((int)(uintptr_t)(&unk_20D5500));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D54E0);
    __cxa_atexit((void (*)(void *))sub_4EEA60, &unk_20D5500, &unk_20D1280);
  }
  v4 = nullptr;
  if ( byte_20D5514 == 0 )
    v4 = (uint32_t *)(&unk_20D5500);
  v5 = v4[7];
  result = (int *)((unsigned int)(v5 - v4[6]) >> 2);
  if ( result != nullptr )
  {
    v7 = *(uint32_t **)(v5 - 4);
    if ( v7 != nullptr )
    {
      result = (int *)(*(int (**)(uint32_t))(*v7 + 8))(*(uint32_t *)(v5 - 4));
      if ( result != nullptr )
      {
        if ( result == (int *)(uintptr_t)(&dword_20DE798) )
        {
LABEL_18:
          v7[2] = 2;
        }
        else
        {
          while ( 1 )
          {
            result = (int *)result[1];
            if ( result == nullptr )
              break;
            if ( result == (int *)(uintptr_t)(&dword_20DE798) )
              goto LABEL_18;
          }
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_73E410  (binary VA: 0x73e410)
// Original: sub_73E410
// ----------------------------------------------------------------------------
int sub_73E410(int a1)
{
  int *v1;
  gameswf::ASObject::Self *v2;
  int v3;
  int v4;
  int *v5;
  gameswf::ASValue::Self *v6;
  char *v7;
  int *v8;
  int *v9;
  char v10;
  const char *v12;
  gameswf::ASValue::Self *v13;
  gameswf::Player::Self *v14;
  gameswf::ASValue::Self *v15;
  gameswf::ASValue::Self *v16;
  gameswf::ASValue::Self *v17;
  int v18;
  int v19;
  g4_cxa_guard_t *v20;
  const char *v22[2];
  char *s;
  int v24;
  alignas(4) uint8_t v27[12];
  alignas(4) uint8_t v32[12];
  alignas(4) uint8_t v33[12];
  alignas(4) uint8_t v38[12];
  alignas(4) uint8_t v39[12];
  alignas(4) uint8_t v40[20];
  alignas(4) uint8_t v41[20];
  alignas(4) uint8_t v42[20];
  alignas(4) uint8_t v43[20];
  alignas(4) uint8_t v44[20];
  alignas(4) uint8_t v45[20];
  alignas(4) uint8_t v46[20];
  alignas(4) uint8_t v47[20];
  alignas(4) uint8_t v48[20];
  uint32_t v49[11];
  double _g4_dtmp;
  uint8_t v21;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av_v25;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av_v28;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av_v30;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av_v34;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av_v36;

  v19 = a1;
  if ( byte_20D33C0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D33C0) != 0 )
  {
    sub_55B1B0((int)(uintptr_t)(&dword_20D33E0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D33C0);
    __cxa_atexit((void (*)(void *))sub_5785F0, &dword_20D33E0, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D33E4 == 0 )
    v1 = (int *)(&dword_20D33E0);
  v2 = nullptr;
  v3 = sub_55C470((int)(uintptr_t)(v1));
  if ( v3 != 0 )
  {
    v14 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(v19 + 12));
    v2 = (gameswf::ASObject::Self *)sub_4EBBF0(0x28u, 1);
    gameswf::ASObject::ConstructLegacy(v2, v14);
    v4 = sub_55B0B0(v3);
    v20 = (g4_cxa_guard_t *)v4;
    if ( v4 != 0 )
    {
      v18 = *(uint32_t *)(v4 + 4);
      _g4_dtmp = ((double)*(int *)(v3 + 56)); std::memcpy(av_v25.payload, &_g4_dtmp, 8);
      av_v25.tag[0] = 2;
      av_v25.tag[1] = 0;
      sub_776320((gameswf::String::Self *)v40, (gameswf::Self *)"missionID");
      sub_776540(v2, v40, av_v25.tag);
      sub_59CE50((int)(uintptr_t)(v40));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av_v25.tag);
      v15 = *(gameswf::ASValue::Self **)(v3 + 56);
      v5 = (int *)(uintptr_t)(sub_655F30());
      sub_6342F0((int)(uintptr_t)(&s), (int)(uintptr_t)(v5), (int)(uintptr_t)(v15));
      v27[0] = 0;
      v27[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v27, s);
      sub_776320((gameswf::String::Self *)v41, (gameswf::Self *)"missionStrID");
      sub_776540(v2, v41, v27);
      sub_59CE50((int)(uintptr_t)(v41));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v27);
      g4_std::string::Destroy(&s);
      av_v28.tag[0] = 2;
      av_v28.tag[1] = 0;
      _g4_dtmp = ((double)*(int *)(v18 + 4)); std::memcpy(av_v28.payload, &_g4_dtmp, 8);
      sub_776320((gameswf::String::Self *)v42, (gameswf::Self *)"bestRewardItemID");
      sub_776540(v2, v42, av_v28.tag);
      sub_59CE50((int)(uintptr_t)(v42));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av_v28.tag);
      av_v30.tag[0] = 2;
      av_v30.tag[1] = 0;
      _g4_dtmp = ((double)*(int *)(v18 + 12)); std::memcpy(av_v30.payload, &_g4_dtmp, 8);
      sub_776320((gameswf::String::Self *)v43, (gameswf::Self *)"bestRewardColorID");
      sub_776540(v2, v43, av_v30.tag);
      sub_59CE50((int)(uintptr_t)(v43));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av_v30.tag);
      v6 = *(gameswf::ASValue::Self **)(dword_20DDDC0 + 864);
      v22[0] = (const char *)&dword_213B814;
      v16 = v6;
      v13 = (gameswf::ASValue::Self *)*v20;
      v7 = (char *)sub_AC5E50(v6, 13407);
      sub_AF1D00((uint32_t *)v16, (int)(uintptr_t)(v22), v7, (int)(uintptr_t)(v13));
      v32[0] = 0;
      v32[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v32, v22[0]);
      sub_776320((gameswf::String::Self *)v44, (gameswf::Self *)"topStr");
      sub_776540(v2, v44, v32);
      sub_59CE50((int)(uintptr_t)(v44));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v32);
      v12 = *(const char **)(v3 + 8);
      v33[0] = 0;
      v33[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v33, v12);
      sub_776320((gameswf::String::Self *)v45, (gameswf::Self *)"eventId");
      sub_776540(v2, v45, v33);
      sub_59CE50((int)(uintptr_t)(v45));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v33);
      v17 = *(gameswf::ASValue::Self **)(v3 + 56);
      v8 = (int *)(uintptr_t)(sub_655F30());
      _g4_dtmp = ((double)sub_6339F0((int)(uintptr_t)(v8), (int)(uintptr_t)(v17))); std::memcpy(av_v34.payload, &_g4_dtmp, 8);
      av_v34.tag[0] = 2;
      av_v34.tag[1] = 0;
      sub_776320((gameswf::String::Self *)v46, (gameswf::Self *)"totalScore");
      sub_776540(v2, v46, av_v34.tag);
      sub_59CE50((int)(uintptr_t)(v46));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av_v34.tag);
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v24), *(char **)(v3 + 8), (int)(uintptr_t)(&v21));
      if ( byte_20D33C0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D33C0) != 0 )
      {
        sub_55B1B0((int)(uintptr_t)(&dword_20D33E0));
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D33C0);
        __cxa_atexit((void (*)(void *))sub_5785F0, &dword_20D33E0, &unk_20D1280);
      }
      v9 = nullptr;
      if ( byte_20D33E4 == 0 )
        v9 = (int *)(&dword_20D33E0);
      _g4_dtmp = ((double)sub_5622B0((int)(uintptr_t)(v9), (int)(uintptr_t)(&v24))); std::memcpy(av_v36.payload, &_g4_dtmp, 8);
      av_v36.tag[0] = 2;
      av_v36.tag[1] = 0;
      sub_776320((gameswf::String::Self *)v47, (gameswf::Self *)"eventIndex");
      sub_776540(v2, v47, av_v36.tag);
      sub_59CE50((int)(uintptr_t)(v47));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av_v36.tag);
      g4_std::string::Destroy(&v24);
      v38[4] = *(uint32_t *)(v3 + 68) == 1;
      v38[0] = 1;
      v38[1] = 0;
      sub_776320((gameswf::String::Self *)v48, (gameswf::Self *)"isClanEvent");
      sub_776540(v2, v48, v38);
      sub_59CE50((int)(uintptr_t)(v48));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v38);
      v10 = *(uint8_t *)(v3 + 62);
      v39[0] = 1;
      v39[4] = v10;
      v39[1] = 0;
      sub_776320((gameswf::String::Self *)v49, (gameswf::Self *)"isClanBattleEvent");
      sub_776540(v2, v49, v39);
      sub_59CE50((int)(uintptr_t)(v49));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v39);
      g4_std::string::Destroy(v22);
    }
  }
  return (int)(uintptr_t)(gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)v19, v2));
}

// ----------------------------------------------------------------------------
// Function: sub_73EC60  (binary VA: 0x73ec60)
// Original: sub_73EC60
// ----------------------------------------------------------------------------
int sub_73EC60(gameswf::ASValue::Self **a1)
{
  int *v1;
  bool v2;
  int *v4;
  bool v5;
  int *v6;
  char v7;
  int *v8;
  char v9;

  if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
  {
    sub_82DAB0(&dword_20D49A0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
    __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
  }
  v1 = (int *)(&dword_20D49A0);
  if ( byte_20D49A8 != 0 )
    v1 = nullptr;
  v2 = false;
  if ( *((uint8_t *)v1 + 69) != 0 )
  {
    v4 = (int *)(uintptr_t)(sub_655F30());
    v5 = sub_631070((int)(uintptr_t)(v4));
    v2 = false;
    if ( !v5 )
    {
      if ( byte_20D5220 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5220) != 0 )
      {
        sub_976230(&dword_20D5240);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5220);
        __cxa_atexit((void (*)(void *))sub_992DE0, &dword_20D5240, &unk_20D1280);
      }
      v6 = nullptr;
      if ( byte_20D5248 == 0 )
        v6 = (int *)(&dword_20D5240);
      v7 = sub_9767E0(v6);
      v2 = false;
      if ( v7 == 0 )
      {
        if ( byte_20D5220 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5220) != 0 )
        {
          sub_976230(&dword_20D5240);
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5220);
          __cxa_atexit((void (*)(void *))sub_992DE0, &dword_20D5240, &unk_20D1280);
        }
        v8 = nullptr;
        if ( byte_20D5248 == 0 )
          v8 = (int *)(&dword_20D5240);
        v9 = sub_977850(v8);
        v2 = false;
        if ( v9 == 0 )
        {
          sub_655F30();
          v2 = (uint8_t)sub_652F40() != 0;
        }
      }
    }
  }
  return gameswf::ASValue::setBool(*a1, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_73EE40  (binary VA: 0x73ee40)
// Original: sub_73EE40
// ----------------------------------------------------------------------------
void sub_73EE40(int a1)
{
  int v1;
  gameswf::ASObject::Self *v2;
  int *v3;
  int v4;
  uint32_t *v5;
  char *v6;
  int *v7;
  const char *v8;
  union { gameswf::Player::Self *v10; gameswf::Player::Self *v9; };
  union { uint32_t *obj; void *obja; };
  g4_cxa_guard_t *v13;
  union { unsigned int v14; int *v15; int v16; };
  alignas(16) char *s;
  void *v18[3];
  alignas(16) uint8_t v19[12];
  union {
    alignas(8) uint8_t _g4_raw[16];
    struct { uint8_t _p[4]; uint8_t _m[4]; } _s0;
    struct { uint8_t _p[8]; double _m; } _s1;
  } _g4_u0;
  uint8_t (&v20)[4] = _g4_u0._s0._m;
  double &v21 = _g4_u0._s1._m;
  union {
    alignas(8) uint8_t _g4_raw[12];
    uint8_t _m0[4];
    struct { uint8_t _p[4]; uint8_t _m[8]; } _s1;
  } _g4_u1;
  uint8_t (&v22)[4] = _g4_u1._m0;
  typedef double _g4_ua_v23 __attribute__((aligned(1))); _g4_ua_v23 &v23 = *reinterpret_cast<_g4_ua_v23 *>(_g4_u1._s1._m);
  union {
    alignas(16) uint8_t _g4_raw[16];
    struct { uint8_t _p[4]; uint8_t _m[4]; } _s0;
    struct { uint8_t _p[8]; double _m; } _s1;
  } _g4_u2;
  uint8_t (&v24)[4] = _g4_u2._s0._m;
  double &v25 = _g4_u2._s1._m;
  alignas(16) uint8_t v26[12];
  union {
    alignas(8) uint8_t _g4_raw[16];
    struct { uint8_t _p[4]; uint8_t _m[4]; } _s0;
    struct { uint8_t _p[8]; double _m; } _s1;
  } _g4_u3;
  uint8_t (&v27)[4] = _g4_u3._s0._m;
  double &v28 = _g4_u3._s1._m;
  alignas(8) uint8_t v29[12];
  alignas(4) uint8_t v30[12];
  alignas(16) uint8_t v31[12];
  alignas(4) uint8_t v32[12];
  alignas(8) uint8_t v33[12];
  alignas(4) uint8_t v34[20];
  alignas(8) uint8_t v35[20];
  alignas(4) uint8_t v36[20];
  alignas(16) uint8_t v37[20];
  alignas(4) uint8_t v38[20];
  alignas(8) uint8_t v39[20];
  alignas(4) uint8_t v40[20];
  alignas(16) uint8_t v41[20];
  alignas(4) uint8_t v42[20];
  alignas(8) uint8_t v43[20];
  uint32_t v44[11];

  v44[7] = (uint32_t)(uintptr_t)(&a1);
  v1 = a1;
  v14 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v9 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(v1 + 12));
  v2 = (gameswf::ASObject::Self *)sub_4EBBF0(0x28u, 1);
  gameswf::ASObject::ConstructLegacy(v2, v9);
  if ( byte_20D33C0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D33C0) != 0 )
  {
    sub_55B1B0((int)(uintptr_t)(&dword_20D33E0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D33C0);
    __cxa_atexit((void (*)(void *))sub_5785F0, &dword_20D33E0, &unk_20D1280);
  }
  v3 = nullptr;
  if ( byte_20D33E4 == 0 )
    v3 = (int *)(&dword_20D33E0);
  sub_55D090(v18, (int)(uintptr_t)(v3), 1);
  if ( v14 < ((char *)v18[1] - (char *)v18[0]) >> 2 && *((uint32_t *)v18[0] + v14) != 0 )
  {
    v10 = *((gameswf::Player::Self **)v18[0] + v14);
    v4 = sub_55B0B0((int)(uintptr_t)(v10));
    v15 = (int *)v4;
    if ( v4 != 0 )
    {
      v13 = *(g4_cxa_guard_t **)(v4 + 4);
      v8 = *((const char **)v10 + 5);
      v19[0] = 0;
      v19[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v19, v8);
      sub_776320((gameswf::String::Self *)v34, (gameswf::Self *)"eventName");
      sub_776540(v2, v34, v19);
      sub_59CE50((int)(uintptr_t)(v34));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v19);
      v20[0] = 2;
      v20[1] = 0;
      v21 = (double)*((int *)v10 + 14);
      sub_776320((gameswf::String::Self *)v35, (gameswf::Self *)"missionID");
      sub_776540(v2, v35, v20);
      sub_59CE50((int)(uintptr_t)(v35));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v20);
      v22[0] = 2;
      v22[1] = 0;
      v23 = (double)v13[1];
      sub_776320((gameswf::String::Self *)v36, (gameswf::Self *)"bestRewardItemID");
      sub_776540(v2, v36, v22);
      sub_59CE50((int)(uintptr_t)(v36));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v22);
      v24[0] = 2;
      v24[1] = 0;
      v25 = (double)v13[3];
      sub_776320((gameswf::String::Self *)v37, (gameswf::Self *)"bestRewardColorID");
      sub_776540(v2, v37, v24);
      sub_59CE50((int)(uintptr_t)(v37));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v24);
      v5 = *(uint32_t **)(dword_20DDDC0 + 864);
      s = (char *)&dword_213B814;
      obj = v5;
      v16 = *v15;
      v6 = (char *)sub_AC5E50(v5, 13407);
      sub_AF1D00(obj, (int)(uintptr_t)(&s), v6, v16);
      v26[0] = 0;
      v26[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v26, s);
      sub_776320((gameswf::String::Self *)v38, (gameswf::Self *)"topStr");
      sub_776540(v2, v38, v26);
      sub_59CE50((int)(uintptr_t)(v38));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v26);
      obja = *((void **)v10 + 14);
      v7 = (int *)(uintptr_t)(sub_655F30());
      v28 = (double)sub_6339F0((int)(uintptr_t)(v7), (int)(uintptr_t)(obja));
      v27[0] = 2;
      v27[1] = 0;
      sub_776320((gameswf::String::Self *)v39, (gameswf::Self *)"totalScore");
      sub_776540(v2, v39, v27);
      sub_59CE50((int)(uintptr_t)(v39));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v27);
      v29[0] = 0;
      v29[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v29, *((const char **)v10 + 2));
      sub_776320((gameswf::String::Self *)v40, (gameswf::Self *)"eventId");
      sub_776540(v2, v40, v29);
      sub_59CE50((int)(uintptr_t)(v40));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v29);
      v30[0] = 1;
      v30[1] = 0;
      v30[4] = *((uint8_t *)v10 + 216);
      sub_776320((gameswf::String::Self *)v41, (gameswf::Self *)"imageDownloaded");
      sub_776540(v2, v41, v30);
      sub_59CE50((int)(uintptr_t)(v41));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v30);
      v31[0] = 0;
      v31[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v31, *((const char **)v10 + 11));
      sub_776320((gameswf::String::Self *)v42, (gameswf::Self *)"imageName");
      sub_776540(v2, v42, v31);
      sub_59CE50((int)(uintptr_t)(v42));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v31);
      v32[0] = 1;
      v32[1] = 0;
      v32[4] = *((uint32_t *)v10 + 17) == 1;
      sub_776320((gameswf::String::Self *)v43, (gameswf::Self *)"isClanEvent");
      sub_776540(v2, v43, v32);
      sub_59CE50((int)(uintptr_t)(v43));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v32);
      v33[0] = 1;
      v33[1] = 0;
      v33[4] = *((uint8_t *)v10 + 62);
      sub_776320((gameswf::String::Self *)v44, (gameswf::Self *)"isClanBattleEvent");
      sub_776540(v2, v44, v33);
      sub_59CE50((int)(uintptr_t)(v44));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v33);
      g4_std::string::Destroy(&s);
    }
  }
  gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)v1, v2);
  if ( v18[0] != nullptr )
    opDelete(v18[0]);
}

// ----------------------------------------------------------------------------
// Function: sub_73F5A0  (binary VA: 0x73f5a0)
// Original: sub_73F5A0
// ----------------------------------------------------------------------------
void sub_73F5A0(int a1)
{
  int v1;
  gameswf::ASObject::Self *v2;
  int *v3;
  int v4;
  uint32_t *v5;
  char *v6;
  int *v7;
  const char *v8;
  union { gameswf::Player::Self *v10; gameswf::Player::Self *v9; };
  union { uint32_t *obj; void *obja; };
  g4_cxa_guard_t *v13;
  union { unsigned int v14; int *v15; int v16; };
  alignas(16) char *s;
  void *v18[3];
  alignas(16) uint8_t v19[12];
  union {
    alignas(8) uint8_t _g4_raw[16];
    struct { uint8_t _p[4]; uint8_t _m[4]; } _s0;
    struct { uint8_t _p[8]; double _m; } _s1;
  } _g4_u0;
  uint8_t (&v20)[4] = _g4_u0._s0._m;
  double &v21 = _g4_u0._s1._m;
  union {
    alignas(8) uint8_t _g4_raw[12];
    uint8_t _m0[4];
    struct { uint8_t _p[4]; uint8_t _m[8]; } _s1;
  } _g4_u1;
  uint8_t (&v22)[4] = _g4_u1._m0;
  typedef double _g4_ua_v23 __attribute__((aligned(1))); _g4_ua_v23 &v23 = *reinterpret_cast<_g4_ua_v23 *>(_g4_u1._s1._m);
  union {
    alignas(16) uint8_t _g4_raw[16];
    struct { uint8_t _p[4]; uint8_t _m[4]; } _s0;
    struct { uint8_t _p[8]; double _m; } _s1;
  } _g4_u2;
  uint8_t (&v24)[4] = _g4_u2._s0._m;
  double &v25 = _g4_u2._s1._m;
  alignas(16) uint8_t v26[12];
  union {
    alignas(8) uint8_t _g4_raw[16];
    struct { uint8_t _p[4]; uint8_t _m[4]; } _s0;
    struct { uint8_t _p[8]; double _m; } _s1;
  } _g4_u3;
  uint8_t (&v27)[4] = _g4_u3._s0._m;
  double &v28 = _g4_u3._s1._m;
  alignas(8) uint8_t v29[12];
  alignas(4) uint8_t v30[12];
  alignas(16) uint8_t v31[12];
  alignas(4) uint8_t v32[12];
  alignas(8) uint8_t v33[12];
  alignas(4) uint8_t v34[20];
  alignas(8) uint8_t v35[20];
  alignas(4) uint8_t v36[20];
  alignas(16) uint8_t v37[20];
  alignas(4) uint8_t v38[20];
  alignas(8) uint8_t v39[20];
  alignas(4) uint8_t v40[20];
  alignas(16) uint8_t v41[20];
  alignas(4) uint8_t v42[20];
  alignas(8) uint8_t v43[20];
  uint32_t v44[11];

  v44[7] = (uint32_t)(uintptr_t)(&a1);
  v1 = a1;
  v14 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v9 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(v1 + 12));
  v2 = (gameswf::ASObject::Self *)sub_4EBBF0(0x28u, 1);
  gameswf::ASObject::ConstructLegacy(v2, v9);
  if ( byte_20D33C0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D33C0) != 0 )
  {
    sub_55B1B0((int)(uintptr_t)(&dword_20D33E0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D33C0);
    __cxa_atexit((void (*)(void *))sub_5785F0, &dword_20D33E0, &unk_20D1280);
  }
  v3 = nullptr;
  if ( byte_20D33E4 == 0 )
    v3 = (int *)(&dword_20D33E0);
  sub_55D300((int)(uintptr_t)(v18), (int)(uintptr_t)(v3));
  if ( v14 < ((char *)v18[1] - (char *)v18[0]) >> 2 && *((uint32_t *)v18[0] + v14) != 0 )
  {
    v10 = *((gameswf::Player::Self **)v18[0] + v14);
    v4 = sub_55B0B0((int)(uintptr_t)(v10));
    v15 = (int *)v4;
    if ( v4 != 0 )
    {
      v13 = *(g4_cxa_guard_t **)(v4 + 4);
      v8 = *((const char **)v10 + 5);
      v19[0] = 0;
      v19[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v19, v8);
      sub_776320((gameswf::String::Self *)v34, (gameswf::Self *)"eventName");
      sub_776540(v2, v34, v19);
      sub_59CE50((int)(uintptr_t)(v34));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v19);
      v20[0] = 2;
      v20[1] = 0;
      v21 = (double)*((int *)v10 + 14);
      sub_776320((gameswf::String::Self *)v35, (gameswf::Self *)"missionID");
      sub_776540(v2, v35, v20);
      sub_59CE50((int)(uintptr_t)(v35));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v20);
      v22[0] = 2;
      v22[1] = 0;
      v23 = (double)v13[1];
      sub_776320((gameswf::String::Self *)v36, (gameswf::Self *)"bestRewardItemID");
      sub_776540(v2, v36, v22);
      sub_59CE50((int)(uintptr_t)(v36));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v22);
      v24[0] = 2;
      v24[1] = 0;
      v25 = (double)v13[3];
      sub_776320((gameswf::String::Self *)v37, (gameswf::Self *)"bestRewardColorID");
      sub_776540(v2, v37, v24);
      sub_59CE50((int)(uintptr_t)(v37));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v24);
      v5 = *(uint32_t **)(dword_20DDDC0 + 864);
      s = (char *)&dword_213B814;
      obj = v5;
      v16 = *v15;
      v6 = (char *)sub_AC5E50(v5, 13407);
      sub_AF1D00(obj, (int)(uintptr_t)(&s), v6, v16);
      v26[0] = 0;
      v26[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v26, s);
      sub_776320((gameswf::String::Self *)v38, (gameswf::Self *)"topStr");
      sub_776540(v2, v38, v26);
      sub_59CE50((int)(uintptr_t)(v38));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v26);
      obja = *((void **)v10 + 14);
      v7 = (int *)(uintptr_t)(sub_655F30());
      v28 = (double)sub_6339F0((int)(uintptr_t)(v7), (int)(uintptr_t)(obja));
      v27[0] = 2;
      v27[1] = 0;
      sub_776320((gameswf::String::Self *)v39, (gameswf::Self *)"totalScore");
      sub_776540(v2, v39, v27);
      sub_59CE50((int)(uintptr_t)(v39));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v27);
      v29[0] = 0;
      v29[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v29, *((const char **)v10 + 2));
      sub_776320((gameswf::String::Self *)v40, (gameswf::Self *)"eventId");
      sub_776540(v2, v40, v29);
      sub_59CE50((int)(uintptr_t)(v40));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v29);
      v30[0] = 1;
      v30[1] = 0;
      v30[4] = *((uint8_t *)v10 + 216);
      sub_776320((gameswf::String::Self *)v41, (gameswf::Self *)"imageDownloaded");
      sub_776540(v2, v41, v30);
      sub_59CE50((int)(uintptr_t)(v41));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v30);
      v31[0] = 0;
      v31[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v31, *((const char **)v10 + 11));
      sub_776320((gameswf::String::Self *)v42, (gameswf::Self *)"imageName");
      sub_776540(v2, v42, v31);
      sub_59CE50((int)(uintptr_t)(v42));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v31);
      v32[0] = 1;
      v32[1] = 0;
      v32[4] = *((uint32_t *)v10 + 17) == 1;
      sub_776320((gameswf::String::Self *)v43, (gameswf::Self *)"isClanEvent");
      sub_776540(v2, v43, v32);
      sub_59CE50((int)(uintptr_t)(v43));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v32);
      v33[0] = 1;
      v33[1] = 0;
      v33[4] = *((uint8_t *)v10 + 62);
      sub_776320((gameswf::String::Self *)v44, (gameswf::Self *)"isClanBattleEvent");
      sub_776540(v2, v44, v33);
      sub_59CE50((int)(uintptr_t)(v44));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v33);
      g4_std::string::Destroy(&s);
    }
  }
  gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)v1, v2);
  if ( v18[0] != nullptr )
    opDelete(v18[0]);
}

// ----------------------------------------------------------------------------
// Function: sub_73FD00  (binary VA: 0x73fd00)
// Original: sub_73FD00
// ----------------------------------------------------------------------------
bool sub_73FD00(int a1)
{
  int v1;
  int *v2;

  v1 = *(uint32_t *)(a1 + 724);
  v2 = (int *)(uintptr_t)(sub_655F30());
  return sub_633950((int)(uintptr_t)(v2), v1) == 0;
}

// ----------------------------------------------------------------------------
// Function: sub_73FD50  (binary VA: 0x73fd50)
// Original: sub_73FD50
// ----------------------------------------------------------------------------
bool sub_73FD50(int a1)
{
  int v1;
  int *v2;

  v1 = *(uint32_t *)(a1 + 724);
  v2 = (int *)(uintptr_t)(sub_655F30());
  return sub_633950((int)(uintptr_t)(v2), v1) == 1;
}

// ----------------------------------------------------------------------------
// Function: sub_73FDA0  (binary VA: 0x73fda0)
// Original: sub_73FDA0
// ----------------------------------------------------------------------------
bool sub_73FDA0(int a1)
{
  int v1;
  int *v2;

  v1 = *(uint32_t *)(a1 + 724);
  v2 = (int *)(uintptr_t)(sub_655F30());
  return sub_633950((int)(uintptr_t)(v2), v1) == 5;
}

// ----------------------------------------------------------------------------
// Function: sub_73FDF0  (binary VA: 0x73fdf0)
// Original: sub_73FDF0
// ----------------------------------------------------------------------------
bool sub_73FDF0(int a1)
{
  int v1;
  int *v2;

  v1 = *(uint32_t *)(a1 + 724);
  v2 = (int *)(uintptr_t)(sub_655F30());
  return sub_633950((int)(uintptr_t)(v2), v1) == 3;
}

// ----------------------------------------------------------------------------
// Function: sub_73FE40  (binary VA: 0x73fe40)
// Original: sub_73FE40
// ----------------------------------------------------------------------------
bool sub_73FE40(uint32_t *a1)
{
  int v1;
  int *v2;
  int v3;
  int v4;
  int *v5;

  v1 = a1[181];
  v2 = (int *)(uintptr_t)(sub_655F30());
  if ( sub_633950((int)(uintptr_t)(v2), v1) != 1 )
  {
    v3 = G4_VCALL<int>(a1, 44);
    printf("Need to test %s for unlock\n", v3);
  }
  v4 = a1[181];
  v5 = (int *)(uintptr_t)(sub_655F30());
  return sub_633950((int)(uintptr_t)(v5), v4) == 1;
}

// ----------------------------------------------------------------------------
// Function: sub_740030  (binary VA: 0x740030)
// Original: sub_740030
// ----------------------------------------------------------------------------
int sub_740030(gameswf::ASValue::Self **a1)
{
  double v1; // xmm0_8
  int v2;
  int v3;
  unsigned int v4;
  int v5;
  int v6;

  v1 = 0.0;
  if ( dword_20D9980 != 0 )
  {
    v2 = 0;
    v3 = 0;
    v4 = 0;
    do
    {
      v5 = sub_655F30()[13];
      v6 = sub_668E90(v5, v4);
      if ( v6 >= 0 )
      {
        v3 += v6;
        ++v2;
      }
      ++v4;
    }
    while ( v4 < dword_20D9980 );
    v1 = 0.0;
    if ( v2 != 0 )
      v1 = (double)v3 / (double)v2;
  }
  return gameswf::ASValue::setDouble(*a1, v1);
}

// ----------------------------------------------------------------------------
// Function: sub_7400C0  (binary VA: 0x7400c0)
// Original: sub_7400C0
// ----------------------------------------------------------------------------
int * sub_7400C0(int a1)
{
  const char *s2;
  int *result;
  int v3;
  int v4;
  int v5;
  int v6;
  void *v7;
  int v8;

  s2 = (const char *)gameswf::ASValue::toCStr((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  result = (int *)(&dword_20D9B00);
  v3 = dword_20D9B00;
  if ( dword_20D9B00 != 0 )
  {
    v4 = 0;
    v5 = dword_20D9AF0;
    result = nullptr;
    while ( 1 )
    {
      v8 = v5;
      v6 = strcmp(*(const char **)(v5 + 16 * (uint32_t)(uintptr_t)(result) + 8), s2);
      v5 = v8;
      if ( v6 == 0 )
        break;
      result = (int *)++v4;
      if ( v4 == v3 )
        return result;
    }
    v7 = (void *)(uintptr_t)(sub_656420());
    return (int *)sub_7B99F0(v7, v4);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_740160  (binary VA: 0x740160)
// Original: sub_740160
// ----------------------------------------------------------------------------
int sub_740160(gameswf::ASValue::Self **a1)
{
  uint8_t *v1;

  v1 = (uint8_t *)(uintptr_t)(sub_656420());
  return gameswf::ASValue::setBool(*a1, v1[50]);
}



// ============================================================================
// Address:   0x7401a0 (size: 119 bytes)
// Symbol:    sub_7401A0
// Demangled: sub_7401A0
// ============================================================================
int (**sub_7401A0(int a1))(int)
{
  uint8_t *v1;
  char *v2;
  uint32_t v4[3];

  v1 = (uint8_t *)(uintptr_t)(sub_656420());
  v1[49] = gameswf::ASValue::toBool((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v2 = (char *)sub_6E54F0();
  sub_6E54B0(v4);
  sub_6F5DF0((int)(uintptr_t)(v4), v2);
  return (int (**)(int))(uintptr_t)(sub_6D4B90(v4));
}
// ----------------------------------------------------------------------------
// Function: sub_740220  (binary VA: 0x740220)
// Original: sub_740220
// ----------------------------------------------------------------------------
int sub_740220(gameswf::ASValue::Self **a1)
{
  uint8_t *v1;

  v1 = (uint8_t *)(uintptr_t)(sub_656420());
  return gameswf::ASValue::setBool(*a1, v1[49]);
}

// ----------------------------------------------------------------------------
// Function: sub_740260  (binary VA: 0x740260)
// Original: sub_740260
// ----------------------------------------------------------------------------
int sub_740260(gameswf::ASValue::Self **a1)
{
  uint8_t *v1;

  v1 = (uint8_t *)(uintptr_t)(sub_656420());
  return gameswf::ASValue::setBool(*a1, v1[48]);
}

// ----------------------------------------------------------------------------
// Function: sub_7402A0  (binary VA: 0x7402a0)
// Original: sub_7402A0
// ----------------------------------------------------------------------------
int sub_7402A0(gameswf::ASValue::Self **a1)
{
  double v = ((double)*((float *)sub_656420() + 11) - (double)0.3f) / ((double)1.0f - (double)0.3f);
  if ( !(v >= 0.0 && v <= 1.0) )
    v = 0.5;
  return gameswf::ASValue::setDouble(*a1, v);
}

// ----------------------------------------------------------------------------
// Function: sub_740340  (binary VA: 0x740340)
// Original: sub_740340
// ----------------------------------------------------------------------------
int sub_740340(int a1)
{
  int v2;
  char v3; // bp
  uint8_t v4;
  uint16_t v5;
  int v6;
  void *v7;
  char v9;

  v2 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20))) << 24;
  v9 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 3)));
  v3 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 6)));
  v4 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 9)));
  LOBYTE(v5) = v9;
  HIBYTE(v5) = v3;
  v6 = v2 | (v4 << 16) | v5;
  v7 = (void *)(uintptr_t)(sub_656420());
  return sub_799620(v7, v6);
}

// ----------------------------------------------------------------------------
// Function: sub_740410  (binary VA: 0x740410)
// Original: sub_740410
// ----------------------------------------------------------------------------
int sub_740410(int a1)
{
  int v1;
  int v2;
  int *v3;
  int v4;
  int v5;
  void *v6;
  int v8;
  void *v9;
  int v10;
  void *v11;

  v1 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v2 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 3)));
  if ( v1 == -1 )
  {
    if ( v2 == -1 )
    {
      v10 = *(uint32_t *)(dword_20D92F0 + 32);
      v11 = (void *)(uintptr_t)(sub_656420());
      return sub_7998C0(v11, v10, -1, -1);
    }
    else
    {
      v8 = *(uint32_t *)(dword_20D92F0 + 32);
      v9 = (void *)(uintptr_t)(sub_656420());
      return sub_7998C0(v9, v8, v2, -1);
    }
  }
  else
  {
    v3 = sub_59D770();
    v4 = *(uint32_t *)(sub_5B5800((int)(uintptr_t)(v3), v1) + 128);
    if ( *(uint32_t *)(dword_20D7E50 + 104 * v4 + 96) != -1 )
      v4 = *(uint32_t *)(dword_20D7E50 + 104 * v4 + 96);
    v5 = *(uint32_t *)(dword_20D92F0 + 32);
    v6 = (void *)(uintptr_t)(sub_656420());
    return sub_7998C0(v6, v5, v4, v1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_740530  (binary VA: 0x740530)
// Original: sub_740530
// ----------------------------------------------------------------------------
int sub_740530()
{
  void *v0;
  void *v1;
  int v2;

  v0 = (void *)(uintptr_t)(sub_656420());
  if ( (uint8_t)sub_7A4A20(v0) != 0 )
  {
    v1 = (void *)(uintptr_t)(sub_656420());
    sub_7A5670((long double)0.0, (int)(uintptr_t)(v1));
  }
  v2 = sub_8FA980();
  return ((sub_91F520(v2, -1)), (int)0);
}



// ============================================================================
// Address:   0x740580 (size: 121 bytes)
// Symbol:    sub_740580
// Demangled: sub_740580
// ============================================================================
int (**sub_740580(int a1))(int)
{
  char v1; // si
  char *v2;
  uint32_t v4[3];

  v1 = gameswf::ASValue::toBool((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  *((uint8_t *)sub_656420() + 34) = v1;
  v2 = (char *)sub_6E54F0();
  sub_6E54B0(v4);
  sub_6F5DF0((int)(uintptr_t)(v4), v2);
  return (int (**)(int))(uintptr_t)(sub_6D4B90(v4));
}
// ----------------------------------------------------------------------------
// Function: sub_740600  (binary VA: 0x740600)
// Original: sub_740600
// ----------------------------------------------------------------------------
int sub_740600(gameswf::ASValue::Self **a1)
{
  uint8_t *v1;

  v1 = (uint8_t *)(uintptr_t)(sub_656420());
  return gameswf::ASValue::setBool(*a1, v1[34]);
}

// ----------------------------------------------------------------------------
// Function: sub_740640  (binary VA: 0x740640)
// Original: sub_740640
// ----------------------------------------------------------------------------
int sub_740640(gameswf::ASValue::Self **a1)
{
  uint32_t *v1;

  v1 = (uint32_t *)(uintptr_t)(sub_656420());
  return gameswf::ASValue::setBool(*a1, (int32_t)v1[18] > 0);
}

// ----------------------------------------------------------------------------
// Function: sub_740680  (binary VA: 0x740680)
// Original: sub_740680
// ----------------------------------------------------------------------------
int sub_740680(gameswf::ASValue::Self **a1)
{
  void *v1;
  float v3;

  v1 = (void *)(uintptr_t)(sub_656420());
  v3 = sub_795F80(v1);
  return gameswf::ASValue::setDouble(*a1, v3);
}

// ----------------------------------------------------------------------------
// Function: sub_7406D0  (binary VA: 0x7406d0)
// Original: sub_7406D0
// ----------------------------------------------------------------------------
int sub_7406D0(gameswf::ASValue::Self **a1)
{
  uint8_t *v1;

  v1 = (uint8_t *)(uintptr_t)(sub_656420());
  return gameswf::ASValue::setBool(*a1, v1[92]);
}

// ----------------------------------------------------------------------------
// Function: sub_740710  (binary VA: 0x740710)
// Original: sub_740710
// ----------------------------------------------------------------------------
int sub_740710(gameswf::ASValue::Self **a1)
{
  uint8_t *v1;

  v1 = (uint8_t *)(uintptr_t)(sub_656420());
  return gameswf::ASValue::setBool(*a1, v1[91]);
}

// ----------------------------------------------------------------------------
// Function: sub_740750  (binary VA: 0x740750)
// Original: sub_740750
// ----------------------------------------------------------------------------
void sub_740750(int a1)
{
  int v1;
  int v2;
  int v3;
  gameswf::RefCounted::Self *v4;
  int v5;
  int v6;
  union {
    alignas(16) uint8_t _g4_raw[64];
    uint32_t _m0[4];
    struct { uint8_t _p[16]; uint32_t _m[3]; } _s1;
    struct { uint8_t _p[28]; char _m[36]; } _s2;
  } _g4_u0;
  uint32_t (&v7)[4] = _g4_u0._m0;
  uint32_t (&v8)[3] = _g4_u0._s1._m;
  char (&v9)[36] = _g4_u0._s2._m;
  union {
    alignas(16) uint8_t _g4_raw[60];
    uint32_t _m0[3];
    struct { uint8_t _p[12]; uint8_t _m[48]; } _s1;
  } _g4_u1;
  uint32_t (&v10)[3] = _g4_u1._m0;
  uint8_t (&v11)[48] = _g4_u1._s1._m;

  v1 = **(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20);
  if ( *(uint8_t *)v1 == 5 )
  {
    v4 = *(gameswf::RefCounted::Self **)(v1 + 4);
    LOWORD(v7[0]) = 5;
    v7[1] = (uint32_t)(uintptr_t)(v4);
    if ( v4 != nullptr )
      gameswf::RefCounted::addRef(v4);
  }
  else
  {
    LOWORD(v7[0]) = 5;
    v7[1] = 0;
  }
  gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)v8, (const gameswf::ASValue::Self *)v7);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v7);
  v6 = (int)(uintptr_t)(gameswf::ASValue::toCStr((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 3))));
  v5 = (int)(uintptr_t)(gameswf::ASValue::toCStr((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 6))));
  v2 = *((uint32_t *)sub_656420() + 39);
  if ( v2 != 0 )
  {
    v10[0] = v8[0];
    v10[1] = v8[1];
    if ( v8[1] != 0 )
      ++*(uint16_t *)v8[1];
    v10[2] = v8[2];
    sub_7154C0((int)(uintptr_t)(v11), v9);
    v11[20] = v9[20];
    v3 = (int)(uintptr_t)(sub_794D20(v2, v10));
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v10);
    if ( v3 != 0 )
      sub_795110(v3, v6, v5, 1);
  }
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v8);
}

// ----------------------------------------------------------------------------
// Function: sub_7408C0  (binary VA: 0x7408c0)
// Original: sub_7408C0
// ----------------------------------------------------------------------------
int sub_7408C0()
{
  void *v0;
  uint8_t v2[24];

  sub_776320((gameswf::String::Self *)v2, (gameswf::Self *)&unk_1B15112);
  v0 = (void *)(uintptr_t)(sub_656420());
  sub_7D8EC0((int)(uintptr_t)(v0), (int)(uintptr_t)(v2), nullptr);
  return sub_59CE50((int)(uintptr_t)(v2));
}

// ----------------------------------------------------------------------------
// Function: sub_740920  (binary VA: 0x740920)
// Original: sub_740920
// ----------------------------------------------------------------------------
int sub_740920(gameswf::ASValue::Self **a1)
{
  uint32_t *v1;

  v1 = (uint32_t *)(uintptr_t)(sub_656420());
  return gameswf::ASValue::setBool(*a1, *(uint32_t *)(v1[27] + 28) == 0);
}

// ----------------------------------------------------------------------------
// Function: sub_740960  (binary VA: 0x740960)
// Original: sub_740960
// ----------------------------------------------------------------------------
int sub_740960(gameswf::ASValue::Self **a1)
{
  uint32_t *v1;
  int v2;
  const char *s;

  v1 = (uint32_t *)(uintptr_t)(sub_656420());
  v2 = *(uint32_t *)(sub_79C3D0(v1[27]) + 4);
  s = (const char *)&unk_1B15112;
  if ( v2 != 0 )
    s = *(const char **)(v2 + 12);
  return gameswf::ASValue::setString(*a1, s);
}

// ----------------------------------------------------------------------------
// Function: sub_7409B0  (binary VA: 0x7409b0)
// Original: sub_7409B0
// ----------------------------------------------------------------------------
int sub_7409B0(int a1)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_7409b0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_740B40  (binary VA: 0x740b40)
// Original: sub_740B40
// ----------------------------------------------------------------------------
int sub_740B40(int a1)
{
  gameswf::Player::Self *v1;
  unsigned int v2;
  unsigned int v3;
  int *v4;
  int v5;
  int v6;
  uint8_t *v7;
  const char *v8;
  int *v9;
  union { int *v11; int *v12; };
  gameswf::Player::Self *v13;
  gameswf::ASArray::Self *v14;
  char v15;
  union { unsigned int v16; gameswf::ASObject::Self *v17; };
  int v18;
  alignas(16) uint32_t v19[4];
  alignas(16) uint16_t v20[6];
  alignas(4) uint8_t v21[12];
  alignas(8) uint8_t v22[12];
  alignas(4) uint8_t v23[12];
  alignas(16) uint8_t v24[20];
  alignas(4) uint8_t v25[20];
  alignas(8) uint8_t v26[20];
  alignas(4) uint8_t v27[32];

  v18 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v15 = *(uint8_t *)(sub_5BC940() + 4);
  v1 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v14 = (gameswf::ASArray::Self *)sub_4EBBF0(0x4Cu, 1);
  gameswf::ASArray::Construct(v14, v1);
  if ( dword_20D9280 != 0 )
  {
    v2 = 0;
    v3 = 0;
    v4 = (int *)(&dword_20D9270);
    v16 = dword_20D9280;
    while ( 1 )
    {
      v5 = 40 * v2;
      v6 = *v4 + 40 * v2;
      if ( *(uint32_t *)(v6 + 24) != v18 || v15 != 0 && *(uint8_t *)(v6 + 33) == 0 )
        goto LABEL_3;
      v11 = v4;
      v7 = (uint8_t *)(uintptr_t)(sub_656420());
      v4 = v11;
      if ( v7[48] != 0 || *(uint8_t *)(*v11 + v5 + 32) == 0 )
      {
        v13 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
        v17 = (gameswf::ASObject::Self *)sub_4EBBF0(0x28u, 1);
        gameswf::ASObject::ConstructLegacy(v17, v13);
        *(double *)&v20[2] = (double)(int)v3;
        v20[0] = 2;
        sub_776320((gameswf::String::Self *)v24, (gameswf::Self *)"id");
        sub_776540(v17, v24, v20);
        sub_59CE50((int)(uintptr_t)(v24));
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v20);
        v8 = sub_AC5E50(*(uint32_t **)(dword_20DDDC0 + 864), *(uint32_t *)(*v11 + v5 + 20));
        v21[0] = 0;
        v21[1] = 0;
        gameswf::ASValue::setString((gameswf::ASValue::Self *)v21, v8);
        sub_776320((gameswf::String::Self *)v25, (gameswf::Self *)"name");
        sub_776540(v17, v25, v21);
        sub_59CE50((int)(uintptr_t)(v25));
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v21);
        v22[0] = 0;
        v22[1] = 0;
        gameswf::ASValue::setString((gameswf::ASValue::Self *)v22, *(const char **)(*v11 + v5 + 28));
        sub_776320((gameswf::String::Self *)v26, (gameswf::Self *)&off_1B1FE25);
        sub_776540(v17, v26, v22);
        sub_59CE50((int)(uintptr_t)(v26));
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v22);
        v23[4] = *(uint32_t *)(*((uint32_t *)sub_656420() + 9) + 4 * v18) == v3;
        v23[0] = 1;
        v23[1] = 0;
        sub_776320((gameswf::String::Self *)v27, (gameswf::Self *)"isCurrent");
        sub_776540(v17, v27, v23);
        sub_59CE50((int)(uintptr_t)(v27));
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v23);
        LOWORD(v19[0]) = 5;
        v19[1] = (uint32_t)(uintptr_t)(v17);
        v9 = v11;
        if ( v17 != nullptr )
        {
          gameswf::RefCounted::addRef(v17);
          v9 = v11;
        }
        v12 = v9;
        ++v3;
        gameswf::ASArray::push(v14, (const gameswf::ASValue::Self *)v19);
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v19);
        v4 = v12;
        v2 = v3;
        v16 = dword_20D9280;
        if ( v3 >= dword_20D9280 )
          return (int)(uintptr_t)(gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v14));
      }
      else
      {
        v16 = dword_20D9280;
LABEL_3:
        v2 = ++v3;
        if ( v3 >= v16 )
          return (int)(uintptr_t)(gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v14));
      }
    }
  }
  return (int)(uintptr_t)(gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v14));
}

// ----------------------------------------------------------------------------
// Function: sub_740EE0  (binary VA: 0x740ee0)
// Original: sub_740EE0
// ----------------------------------------------------------------------------
int sub_740EE0(int a1)
{
  gameswf::Player::Self *v1;
  gameswf::ASObject::Self *v2;
  int v3;
  int v4;
  int *v5;
  const char *v6;
  alignas(16) uint8_t v8[12];
  union {
    alignas(8) uint8_t _g4_raw[16];
    struct { uint8_t _p[4]; uint8_t _m[4]; } _s0;
    struct { uint8_t _p[8]; double _m; } _s1;
  } _g4_u0;
  uint8_t (&v9)[4] = _g4_u0._s0._m;
  double &v10 = _g4_u0._s1._m;
  alignas(8) uint8_t v11[12];
  alignas(4) uint8_t v12[20];
  alignas(8) uint8_t v13[20];
  alignas(4) uint8_t v14[48];

  v1 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v2 = (gameswf::ASObject::Self *)sub_4EBBF0(0x28u, 1);
  gameswf::ASObject::ConstructLegacy(v2, v1);
  v3 = *((uint32_t *)sub_656420() + 18);
  v8[0] = 1;
  v8[1] = 0;
  v8[4] = v3 >= 0;
  sub_776320((gameswf::String::Self *)v12, (gameswf::Self *)"isLoadout");
  sub_776540(v2, v12, v8);
  sub_59CE50((int)(uintptr_t)(v12));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v8);
  v4 = *((uint32_t *)sub_656420() + 18);
  v9[0] = 2;
  v10 = (double)v4;
  v9[1] = 0;
  sub_776320((gameswf::String::Self *)v13, (gameswf::Self *)"loadoutMissionID");
  sub_776540(v2, v13, v9);
  sub_59CE50((int)(uintptr_t)(v13));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v9);
  v5 = (int *)(uintptr_t)(sub_655F30());
  v6 = sub_632510((int)(uintptr_t)(v5));
  v11[0] = 0;
  if ( v6 == nullptr )
    v6 = (const char *)&unk_1B15112;
  v11[1] = 0;
  gameswf::ASValue::setString((gameswf::ASValue::Self *)v11, v6);
  sub_776320((gameswf::String::Self *)v14, (gameswf::Self *)"loadoutMsg");
  sub_776540(v2, v14, v11);
  sub_59CE50((int)(uintptr_t)(v14));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v11);
  return (int)(uintptr_t)(gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v2));
}

// ----------------------------------------------------------------------------
// Function: sub_741060  (binary VA: 0x741060)
// Original: sub_741060
// ----------------------------------------------------------------------------
int sub_741060(int a1)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_741060)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_7411B0  (binary VA: 0x7411b0)
// Original: sub_7411B0
// ----------------------------------------------------------------------------
int sub_7411B0(int a1)
{
  gameswf::Player::Self *v1;
  uint32_t *v2;
  int v3;
  uint32_t *v4;
  uint32_t *v5;
  int v6;
  int v7;
  int v9;
  gameswf::ASObject::Self *v10;
  union {
    alignas(16) uint8_t _g4_raw[16];
    struct { uint8_t _p[4]; uint8_t _m[4]; } _s0;
    struct { uint8_t _p[8]; double _m; } _s1;
  } _g4_u0;
  uint8_t (&v11)[4] = _g4_u0._s0._m;
  double &v12 = _g4_u0._s1._m;

  v1 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v10 = (gameswf::ASObject::Self *)sub_4EBBF0(0x4Cu, 1);
  gameswf::ASArray::Construct(v10, v1);
  v9 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v2 = (uint32_t *)(uintptr_t)(sub_656420());
  v3 = sub_78DB10(v2[27], 2);
  v4 = *(uint32_t **)v3;
  v5 = *(uint32_t **)(v3 + 4);
  v6 = v3;
  if ( *(uint32_t **)v3 != v5 )
  {
    do
    {
      if ( *v4 != 0 )
      {
        v7 = G4_VCALL<int>(*v4, 196);
        if ( v7 >= 0
          && v7 < (unsigned int)dword_20D9980
          && *(uint32_t *)(dword_20D9A10 + 32 * *(uint32_t *)(dword_20D9970 + 164 * v7 + 8) + 12) == v9 )
        {
          v11[0] = 2;
          v11[1] = 0;
          v12 = (double)v7;
          gameswf::ASArray::push(v10, (const gameswf::ASValue::Self *)v11);
          gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v11);
        }
        v5 = *(uint32_t **)(v6 + 4);
      }
      ++v4;
    }
    while ( v4 != v5 );
  }
  return (int)(uintptr_t)(gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v10));
}

// ----------------------------------------------------------------------------
// Function: sub_7412F0  (binary VA: 0x7412f0)
// Original: sub_7412F0
// ----------------------------------------------------------------------------
gameswf::ASArray::Self * sub_7412F0(int a1, gameswf::ASArray::Self *a2, int a3)
{
  gameswf::ASArray::Self *result;
  gameswf::Player::Self *v4;
  int v5;
  int v6;
  int v7;
  uint32_t *v8;
  int v9;
  char v10;
  gameswf::Player::Self *v11;
  uint32_t *i;
  int v13;
  gameswf::ASObject::Self *v14;
  gameswf::ASArray::Self *v15;
  union {
    alignas(8) uint8_t _g4_raw[8];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
  } _g4_u0;
  float &v16 = _g4_u0._m0;
  float &v17 = _g4_u0._s1._m;
  alignas(16) uint32_t v18[4];
  alignas(16) uint32_t v19[4];
  alignas(16) uint16_t v20[6];
  alignas(4) uint16_t v21[6];
  alignas(8) uint16_t v22[6];
  alignas(4) uint16_t v23[6];
  alignas(16) uint16_t v24[6];
  alignas(4) uint8_t v25[12];
  alignas(8) uint16_t v26[6];
  alignas(4) uint8_t v27[12];
  alignas(16) uint16_t v28[6];
  alignas(4) uint8_t v29[20];
  alignas(16) uint8_t v30[20];
  alignas(4) uint8_t v31[20];
  alignas(8) uint8_t v32[20];
  alignas(4) uint8_t v33[20];
  alignas(16) uint8_t v34[20];
  alignas(4) uint8_t v35[20];
  alignas(8) uint8_t v36[20];
  alignas(4) uint8_t v37[32];

  result = a2;
  if ( a2 != nullptr )
  {
    v4 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
    v14 = (gameswf::ASObject::Self *)sub_4EBBF0(0x28u, 1);
    gameswf::ASObject::ConstructLegacy(v14, v4);
    v5 = *(uint32_t *)a3;
    v20[0] = 2;
    *(double *)&v20[2] = (double)v5;
    sub_776320((gameswf::String::Self *)v29, (gameswf::Self *)"id");
    sub_776540(v14, v29, v20);
    sub_59CE50((int)(uintptr_t)(v29));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v20);
    v6 = *(uint32_t *)(a3 + 4);
    v21[0] = 2;
    *(double *)&v21[2] = (double)v6;
    sub_776320((gameswf::String::Self *)v30, (gameswf::Self *)"iconType");
    sub_776540(v14, v30, v21);
    sub_59CE50((int)(uintptr_t)(v30));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v21);
    v7 = *(uint32_t *)(a3 + 8);
    v22[0] = 2;
    *(double *)&v22[2] = (double)v7;
    sub_776320((gameswf::String::Self *)v31, (gameswf::Self *)"category");
    sub_776540(v14, v31, v22);
    sub_59CE50((int)(uintptr_t)(v31));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v22);
    v16 = 0.0;
    v17 = 0.0;
    v8 = (uint32_t *)(uintptr_t)(sub_656420());
    v9 = sub_79C3D0(v8[27]);
    sub_78D980(v9, a3 + 12, &v16, 1);
    *(double *)&v23[2] = v16;
    v23[0] = 2;
    sub_776320((gameswf::String::Self *)v32, (gameswf::Self *)"posRatioX");
    sub_776540(v14, v32, v23);
    sub_59CE50((int)(uintptr_t)(v32));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v23);
    *(double *)&v24[2] = v17;
    v24[0] = 2;
    sub_776320((gameswf::String::Self *)v33, (gameswf::Self *)"posRatioY");
    sub_776540(v14, v33, v24);
    sub_59CE50((int)(uintptr_t)(v33));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v24);
    v10 = *(uint8_t *)(a3 + 24);
    v25[0] = 1;
    v25[4] = v10;
    v25[1] = 0;
    sub_776320((gameswf::String::Self *)v34, (gameswf::Self *)"alwaysDisplay");
    sub_776540(v14, v34, v25);
    sub_59CE50((int)(uintptr_t)(v34));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v25);
    if ( *(uint8_t *)(a3 + 25) != 0 )
    {
      *(double *)&v26[2] = *(float *)(a3 + 28);
      v26[0] = 2;
      sub_776320((gameswf::String::Self *)v35, (gameswf::Self *)"rotation");
      sub_776540(v14, v35, v26);
      sub_59CE50((int)(uintptr_t)(v35));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v26);
    }
    v27[4] = *(uint8_t *)(a3 + 32);
    v27[0] = 1;
    v27[1] = 0;
    sub_776320((gameswf::String::Self *)v36, (gameswf::Self *)"hidden");
    sub_776540(v14, v36, v27);
    sub_59CE50((int)(uintptr_t)(v36));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v27);
    v11 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
    v15 = (gameswf::ASArray::Self *)sub_4EBBF0(0x4Cu, 1);
    gameswf::ASArray::Construct(v15, v11);
    for ( i = *(uint32_t **)(a3 + 36); (uint32_t *)(a3 + 36) != i; i = (uint32_t *)*i )
    {
      v13 = i[2];
      v28[0] = 2;
      *(double *)&v28[2] = (double)v13;
      gameswf::ASArray::push(v15, (const gameswf::ASValue::Self *)v28);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v28);
    }
    LOWORD(v18[0]) = 5;
    v18[1] = (uint32_t)(uintptr_t)(v15);
    if ( v15 != nullptr )
      gameswf::RefCounted::addRef(v15);
    sub_776320((gameswf::String::Self *)v37, (gameswf::Self *)"subIDs");
    sub_776540(v14, v37, v18);
    sub_59CE50((int)(uintptr_t)(v37));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v18);
    LOWORD(v19[0]) = 5;
    v19[1] = (uint32_t)(uintptr_t)(v14);
    if ( v14 != nullptr )
      gameswf::RefCounted::addRef(v14);
    gameswf::ASArray::push(a2, (const gameswf::ASValue::Self *)v19);
    return (gameswf::ASArray::Self *)gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v19);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7417F0  (binary VA: 0x7417f0)
// Original: sub_7417F0
// ----------------------------------------------------------------------------
int sub_7417F0(int a1)
{
  int v1;
  char v2;
  int v3;
  int v4;
  uint32_t *v5;
  const char *v6;
  void *v7;
  char v9;
  int v10;
  int v11;
  alignas(16) uint32_t v12[4];
  alignas(16) uint32_t v13[7];

  v11 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v1 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 3)));
  v2 = 0;
  v3 = v1;
  if ( *(int *)(a1 + 16) <= 2 )
  {
    if ( v1 != 0 )
      goto LABEL_3;
LABEL_14:
    v4 = 6;
    goto LABEL_15;
  }
  v2 = gameswf::ASValue::toBool((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 6)));
  if ( v3 == 0 )
    goto LABEL_14;
LABEL_3:
  switch ( v3 )
  {
    case 1:
      v4 = 7;
      goto LABEL_15;
    case 3:
      v4 = 2;
      goto LABEL_15;
    case 4:
      v4 = 4;
      goto LABEL_15;
    case 5:
      v4 = 5;
      goto LABEL_15;
    case 6:
      v4 = 8;
      goto LABEL_15;
    case 7:
      v4 = 9;
      goto LABEL_15;
    case 8:
      v12[0] = (uint32_t)(uintptr_t)(&dword_213B814);
      goto LABEL_12;
    default:
      break;
  }
  v4 = 0;
  if ( v3 != 9 )
  {
LABEL_15:
    v10 = v4;
    v9 = v2;
    v13[0] = (uint32_t)(uintptr_t)(&dword_213B814);
    v5 = v13;
    v7 = (void *)(uintptr_t)(sub_656420());
    sub_79D200(v7, v10, v11, v13, v9);
    v6 = (const char *)v13[0];
    goto LABEL_16;
  }
  v12[0] = (uint32_t)(uintptr_t)(&dword_213B814);
LABEL_12:
  v5 = v12;
  sub_AF1D00_var(*(uint32_t **)(dword_20DDDC0 + 864), (int)(uintptr_t)(v12), (char *)"^d^s", v11, "<img src=\"key_icon.tga\"  width='24' height='24'/>");
  v6 = (const char *)v12[0];
LABEL_16:
  gameswf::ASValue::setString(*(gameswf::ASValue::Self **)a1, v6);
  return ((g4_std::string::Destroy(v5)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_741A20  (binary VA: 0x741a20)
// Original: sub_741A20
// ----------------------------------------------------------------------------
int sub_741A20(int a1, gameswf::ASArray::Self *a2, int a3, int a4)
{
  void *v4;
  alignas(16) uint32_t v6[2];
  alignas(8) const char *v7;
  const char *v8;

  v6[0] = (uint32_t)(uintptr_t)(&dword_213B814);
  v4 = (void *)(uintptr_t)(sub_656420());
  sub_79D200(v4, 0, a4, v6, 0);
  g4_std::string::construct_copy(&v8, v6);
  g4_std::string::construct_copy(&v7, a3);
  sub_7209E0(a1, a2, &v7, &v8);
  g4_std::string::Destroy(&v7);
  g4_std::string::Destroy(&v8);
  return ((g4_std::string::Destroy(v6)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_741AF0  (binary VA: 0x741af0)
// Original: sub_741AF0
// ----------------------------------------------------------------------------
int sub_741AF0(int a1, gameswf::ASArray::Self *a2, int a3, int a4)
{
  int v4;
  int v5;
  void *v6;
  size_t v7;
  float v8; // xmm1_4
  int v9;
  void *v10;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  char *v18;
  char *v19[4];
  alignas(4) char s[28];

  v19[0] = (char *)&dword_213B814;
  v4 = *(uint32_t *)(a3 + 4);
  if ( v4 != 0 )
  {
    v5 = (*(int (**)(uint32_t))(*(uint32_t *)v4 + 64))(*(uint32_t *)(a3 + 4));
    v12 = *(uint32_t *)(v5 + 12);
    v13 = v5;
    *(float *)&v15 = (float)v12 / (float)*(int *)(dword_20D7E50 + 104 * a4 + 60);
    v6 = (void *)(uintptr_t)(sub_656420());
    sub_79D200(v6, 0, v12, v19, 0);
    g4_std::string::append((int)(uintptr_t)(v19), " ", 1u);
    v18 = (char *)sub_AC5E50(*(uint32_t **)(dword_20DDDC0 + 864), 12514);
    v7 = strlen(v18);
    g4_std::string::append((int)(uintptr_t)(v19), v18, v7);
    sub_7263D0(a1, a2, "TopSpeed", v15, -1082130432, v19[0]);
    *(float *)&v16 = 1.0 - (float)(*(float *)(v13 + 20) / *(float *)(dword_20D7E50 + 104 * a4 + 64));
    sprintf(s, "%.2f", *(float *)(v13 + 20));
    sub_7263D0(a1, a2, "Acceleration", v16, -1082130432, s);
    v8 = (float)*(int *)(dword_20D7E50 + 104 * a4 + 68);
    v9 = *(uint32_t *)(v13 + 24);
    memset(s, 0, 16);
    v14 = v9;
    *(float *)&v17 = (float)v9 / v8;
    v10 = (void *)(uintptr_t)(sub_656420());
    sub_79D200(v10, 0, v14, v19, 0);
    sub_7263D0(a1, a2, "Health", v17, -1082130432, v19[0]);
  }
  return ((g4_std::string::Destroy(v19)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_741D60  (binary VA: 0x741d60)
// Original: sub_741D60
// ----------------------------------------------------------------------------
int sub_741D60(int a1, gameswf::ASArray::Self *a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_741d60)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_7426A0  (binary VA: 0x7426a0)
// Original: sub_7426A0
// ----------------------------------------------------------------------------
void sub_7426A0(int a1)
{
  extern void g4r_7426a0(int32_t) __asm__("g4r_7426a0");
  g4r_7426a0((int32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_7428F0  (binary VA: 0x7428f0)
// Original: sub_7428F0
// ----------------------------------------------------------------------------
char * sub_7428F0(int a1, gameswf::ASArray::Self *a2, unsigned int a3, int a4, char a5)
{
  return (char *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_7428f0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: sub_742F00  (binary VA: 0x742f00)
// Original: sub_742F00
// ----------------------------------------------------------------------------
char * sub_742F00(int a1)
{
  gameswf::Player::Self *v1;
  gameswf::ASArray::Self *v2;

  v1 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v2 = (gameswf::ASArray::Self *)sub_4EBBF0(0x4Cu, 1);
  gameswf::ASArray::Construct(v2, v1);
  gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v2);
  return sub_7428F0(a1, v2, 2u, 12784, 1);
}

// ----------------------------------------------------------------------------
// Function: sub_742FA0  (binary VA: 0x742fa0)
// Original: sub_742FA0
// ----------------------------------------------------------------------------
char * sub_742FA0(int a1)
{
  gameswf::Player::Self *v1;
  gameswf::ASArray::Self *v2;

  v1 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v2 = (gameswf::ASArray::Self *)sub_4EBBF0(0x4Cu, 1);
  gameswf::ASArray::Construct(v2, v1);
  gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v2);
  return sub_7428F0(a1, v2, 0, 13346, 0);
}

// ----------------------------------------------------------------------------
// Function: sub_743040  (binary VA: 0x743040)
// Original: sub_743040
// ----------------------------------------------------------------------------
int sub_743040(int a1)
{
  gameswf::Player::Self *v1;
  gameswf::ASObject::Self *v2;
  int *v3;
  uint32_t *v5;
  int v6;
  int v7;
  int *v8;
  double v9; // xmm1_8
  float v10; // xmm0_4
  int *v11;
  uint32_t *v12;
  int v13;
  int v14;
  float v15;
  union { int v16; int v17; };
  char v18;
  union {
    alignas(16) uint8_t _g4_raw[8];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
  } _g4_u0;
  float &v19 = _g4_u0._m0;
  float &v20 = _g4_u0._s1._m;
  alignas(16) uint16_t v21[6];
  alignas(4) uint16_t v22[6];
  alignas(8) uint16_t v23[6];
  alignas(4) uint8_t v24[12];
  alignas(16) uint8_t v25[20];
  alignas(4) uint8_t v26[20];
  alignas(8) uint8_t v27[20];
  alignas(4) uint8_t v28[32];

  v1 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v2 = (gameswf::ASObject::Self *)sub_4EBBF0(0x28u, 1);
  gameswf::ASObject::ConstructLegacy(v2, v1);
  if ( byte_20D3BA0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3BA0) != 0 )
  {
    new (&dword_20D3BC0) WantedLevelManager();
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3BA0);
    __cxa_atexit(&WantedLevelManager::DestroyAtExit, &dword_20D3BC0, &unk_20D1280);
  }
  v3 = nullptr;
  if ( byte_20D3BC4 == 0 )
    v3 = (int *)(&dword_20D3BC0);
  v18 = *((uint8_t *)v3 + 72);
  if ( v18 != 0 )
  {
    v5 = (uint32_t *)(uintptr_t)(sub_656420());
    v6 = sub_79C3D0(v5[27]);
    v7 = v6;
    if ( byte_20D3BA0 == 0 )
    {
      v17 = v6;
      v14 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3BA0);
      v7 = v17;
      if ( v14 != 0 )
      {
        new (&dword_20D3BC0) WantedLevelManager();
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3BA0);
        __cxa_atexit(&WantedLevelManager::DestroyAtExit, &dword_20D3BC0, &unk_20D1280);
        v7 = v17;
      }
    }
    v8 = nullptr;
    v16 = v7;
    if ( byte_20D3BC4 == 0 )
      v8 = (int *)(&dword_20D3BC0);
    v15 = reinterpret_cast<WantedLevelManager *>(v8)->GetCurrentSearchRadiusMeters();
    v9 = 0.0;
    v10 = *(float *)(v16 + 16) - *(float *)(v16 + 8);
    if ( v10 != 0.0 )
      v9 = (float)((float)((float)((float)*(int *)(v16 + 28) / v10) * 100.0) * v15);
    *(double *)&v21[2] = v9;
    v21[0] = 2;
    sub_776320((gameswf::String::Self *)v25, (gameswf::Self *)"radius");
    sub_776540(v2, v25, v21);
    sub_59CE50((int)(uintptr_t)(v25));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v21);
    v19 = 0.0;
    v20 = 0.0;
    if ( byte_20D3BA0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3BA0) != 0 )
    {
      new (&dword_20D3BC0) WantedLevelManager();
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3BA0);
      __cxa_atexit(&WantedLevelManager::DestroyAtExit, &dword_20D3BC0, &unk_20D1280);
    }
    v11 = nullptr;
    if ( byte_20D3BC4 == 0 )
      v11 = (int *)(&dword_20D3BC0);
    v12 = (uint32_t *)(uintptr_t)(sub_656420());
    v13 = sub_79C3D0(v12[27]);
    sub_78D980(v13, v11 + 20, &v19, 1);
    *(double *)&v22[2] = v19;
    v22[0] = 2;
    sub_776320((gameswf::String::Self *)v26, (gameswf::Self *)"posRatioX");
    sub_776540(v2, v26, v22);
    sub_59CE50((int)(uintptr_t)(v26));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v22);
    v23[0] = 2;
    *(double *)&v23[2] = v20;
    sub_776320((gameswf::String::Self *)v27, (gameswf::Self *)"posRatioY");
    sub_776540(v2, v27, v23);
    sub_59CE50((int)(uintptr_t)(v27));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v23);
  }
  v24[4] = v18;
  v24[0] = 1;
  v24[1] = 0;
  sub_776320((gameswf::String::Self *)v28, (gameswf::Self *)"isWanted");
  sub_776540(v2, v28, v24);
  sub_59CE50((int)(uintptr_t)(v28));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v24);
  return (int)(uintptr_t)(gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v2));
}

// ----------------------------------------------------------------------------
// Function: sub_743440  (binary VA: 0x743440)
// Original: sub_743440
// ----------------------------------------------------------------------------
int sub_743440(int a1)
{
  char v2; // di
  char *v3;
  char *v4;
  int *v5;

  v2 = 1;
  sub_656420();
  v3 = (char *)sub_656420();
  sub_7956E0(v3 + 36, a1);
  v4 = (char *)sub_656420();
  sub_795720(v4 + 36, a1);
  if ( byte_20D186E == 0 )
    v2 = byte_20D186A;
  if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
  {
    sub_82DAB0(&dword_20D49A0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
    __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
  }
  v5 = nullptr;
  if ( byte_20D49A8 == 0 )
    v5 = (int *)(&dword_20D49A0);
  sub_82DD80(v5, v2);
  return sub_9785F0(*(uint32_t *)(dword_20DDDC0 + 868), a1);
}



// ============================================================================
// Address:   0x743580 (size: 144 bytes)
// Symbol:    sub_743580
// Demangled: sub_743580
// ============================================================================
int (**sub_743580(int a1))(int)
{
  int v1;
  char *v2;
  uint32_t v4[3];

  v1 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  if ( gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 3))) <= 4u )
    sub_743440(v1);
  sub_6E54B0(v4);
  v2 = (char *)sub_6E54F0();
  sub_6F5DF0((int)(uintptr_t)(v4), v2);
  return (int (**)(int))(uintptr_t)(sub_6D4B90(v4));
}


// ============================================================================
// Address:   0x743610 (size: 290 bytes)
// Symbol:    sub_743610
// Demangled: sub_743610
// ============================================================================
int (**sub_743610(int a1))(int)
{
  int i;
  int v2;
  int v3;
  int v4;
  int v5;
  char *v6;
  uint32_t v8[10];

  if ( (uint8_t)gameswf::ASValue::toBool((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20))) != 0
    && *(uint8_t *)(dword_20D90F0 + 540 * dword_20BAD70 + 414) != 0
    && *(uint8_t *)(sub_5BC940() + 4) == 0
    && (uint8_t)sub_B9DD10(dword_20DDDC0) != 0 )
  {
    *((uint8_t *)sub_656420() + 48) = 1;
  }
  else
  {
    *((uint8_t *)sub_656420() + 48) = 0;
    for ( i = 0; i != 5; ++i )
    {
      v2 = *(uint32_t *)(*((uint32_t *)sub_656420() + 9) + 4 * i);
      if ( v2 >= 0
        && v2 < (unsigned int)dword_20D9280
        && *(uint8_t *)(dword_20D9270 + 40 * v2 + 32) != 0
        && dword_20D9280 != 0 )
      {
        v3 = 0;
        v4 = 0;
        while ( 1 )
        {
          v5 = dword_20D9270 + 40 * v3;
          if ( *(uint32_t *)(v5 + 24) == i && *(uint8_t *)(v5 + 32) == 0 )
            break;
          v3 = ++v4;
          if ( v4 == dword_20D9280 )
            goto LABEL_13;
        }
        sub_743440(v4);
      }
LABEL_13:
      ;
    }
  }
  v6 = (char *)sub_6E54F0();
  sub_6E54B0(v8);
  sub_6F5DF0((int)(uintptr_t)(v8), v6);
  return (int (**)(int))(uintptr_t)(sub_6D4B90(v8));
}
// ----------------------------------------------------------------------------
// Function: sub_743740  (binary VA: 0x743740)
// Original: sub_743740
// ----------------------------------------------------------------------------
int * sub_743740(int a1)
{
  int *result;
  unsigned int v2;
  int *v3;
  void *v4;
  int *v5;
  uint32_t *v6;
  int v7;
  uint32_t *v8;

  result = (int *)gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v2 = (unsigned int)(uintptr_t)(result);
  if ( (int)(uintptr_t)(result) >= 0 )
  {
    result = (int *)(&dword_20D9980);
    if ( v2 < dword_20D9980 )
    {
      v3 = (int *)(uintptr_t)(sub_655F30());
      if ( sub_632470((int)(uintptr_t)(v3), v2) <= 0 )
      {
        v5 = (int *)(uintptr_t)(sub_655F30());
        sub_64F5D0((int)(uintptr_t)(v5), v2);
        if ( byte_20D54E0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D54E0) != 0 )
        {
          sub_51DC30((int)(uintptr_t)(&unk_20D5500));
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D54E0);
          __cxa_atexit((void (*)(void *))sub_4EEA60, &unk_20D5500, &unk_20D1280);
        }
        v6 = nullptr;
        if ( byte_20D5514 == 0 )
          v6 = (uint32_t *)(&unk_20D5500);
        v7 = v6[7];
        result = (int *)((unsigned int)(v7 - v6[6]) >> 2);
        if ( result != nullptr )
        {
          v8 = *(uint32_t **)(v7 - 4);
          if ( v8 != nullptr )
          {
            result = (int *)(*(int (**)(uint32_t))(*v8 + 8))(*(uint32_t *)(v7 - 4));
            if ( result != nullptr )
            {
              if ( result == (int *)(uintptr_t)(&dword_20DE798) )
              {
LABEL_17:
                v8[2] = 2;
              }
              else
              {
                while ( 1 )
                {
                  result = (int *)result[1];
                  if ( result == nullptr )
                    break;
                  if ( result == (int *)(uintptr_t)(&dword_20DE798) )
                    goto LABEL_17;
                }
              }
            }
          }
        }
      }
      else
      {
        v4 = (void *)(uintptr_t)(sub_656420());
        return (int *)sub_7A0E90(v4, v2, 1, 0);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7438B0  (binary VA: 0x7438b0)
// Original: sub_7438B0
// ----------------------------------------------------------------------------
int sub_7438B0(int a1, int a2, char a3)
{
  int v4;
  const char *v5;
  char v6;
  char v7;
  int v8;
  const char *v9;
  int v10;
  const char *v11;
  int v12;
  int *v13;
  int v14;
  void *v15;
  int v16;
  int v17;
  void *v18;
  unsigned int v19;
  void *v20;
  const char *v21;
  int v23;
  int v24;
  uint32_t *v25;
  alignas(16) const char *v27[3];
  int v28;
  alignas(16) uint8_t v29[12];
  alignas(4) uint8_t v30[12];
  alignas(8) uint8_t v31[12];
  alignas(4) uint16_t v32[6];
  alignas(16) uint8_t v33[12];
  alignas(4) uint8_t v34[12];
  alignas(8) uint16_t v35[6];
  alignas(4) uint8_t v36[12];
  alignas(16) uint8_t v37[12];
  alignas(4) uint8_t v38[12];
  alignas(8) uint16_t v39[6];
  alignas(4) uint8_t v40[12];
  alignas(16) uint8_t v41[20];
  alignas(4) uint8_t v42[20];
  alignas(8) uint8_t v43[20];
  alignas(4) uint8_t v44[20];
  alignas(16) uint8_t v45[20];
  alignas(4) uint8_t v46[20];
  alignas(8) uint8_t v47[20];
  alignas(4) uint8_t v48[20];
  alignas(16) uint8_t v49[20];
  alignas(4) uint8_t v50[20];
  alignas(8) uint8_t v51[20];
  alignas(4) uint8_t v52[32];

  v40[0] = 0;
  v40[1] = 0;
  v25 = *(uint32_t **)(dword_20DDDC0 + 864);
  gameswf::ASValue::setString((gameswf::ASValue::Self *)v40, *(const char **)(a1 + 28));
  sub_776320((gameswf::String::Self *)v52, (gameswf::Self *)"id");
  sub_776540((void *)(uintptr_t)a2, v52, v40);
  sub_59CE50((int)(uintptr_t)(v52));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v40);
  v4 = *(uint32_t *)a1;
  v39[0] = 2;
  *(double *)&v39[2] = (double)v4;
  sub_776320((gameswf::String::Self *)v51, (gameswf::Self *)"rank");
  sub_776540((void *)(uintptr_t)a2, v51, v39);
  sub_59CE50((int)(uintptr_t)(v51));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v39);
  v5 = *(const char **)(a1 + 20);
  v38[0] = 0;
  v38[1] = 0;
  gameswf::ASValue::setString((gameswf::ASValue::Self *)v38, v5);
  sub_776320((gameswf::String::Self *)v50, (gameswf::Self *)"name");
  sub_776540((void *)(uintptr_t)a2, v50, v38);
  sub_59CE50((int)(uintptr_t)(v50));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v38);
  v6 = *(uint8_t *)(a1 + 32);
  v37[0] = 1;
  v37[4] = v6;
  v37[1] = 0;
  sub_776320((gameswf::String::Self *)v49, (gameswf::Self *)"isSelf");
  sub_776540((void *)(uintptr_t)a2, v49, v37);
  sub_59CE50((int)(uintptr_t)(v49));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v37);
  v7 = *(uint8_t *)(a1 + 33);
  v36[0] = 1;
  v36[4] = v7;
  v36[1] = 0;
  sub_776320((gameswf::String::Self *)v48, (gameswf::Self *)"vipStatus");
  sub_776540((void *)(uintptr_t)a2, v48, v36);
  sub_59CE50((int)(uintptr_t)(v48));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v36);
  v8 = *(uint32_t *)(a1 + 36);
  v35[0] = 2;
  *(double *)&v35[2] = (double)v8;
  sub_776320((gameswf::String::Self *)v47, (gameswf::Self *)"vipLevel");
  sub_776540((void *)(uintptr_t)a2, v47, v35);
  sub_59CE50((int)(uintptr_t)(v47));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v35);
  v9 = *(const char **)(a1 + 40);
  v34[0] = 0;
  v34[1] = 0;
  gameswf::ASValue::setString((gameswf::ASValue::Self *)v34, v9);
  sub_776320((gameswf::String::Self *)v46, (gameswf::Self *)"country");
  sub_776540((void *)(uintptr_t)a2, v46, v34);
  sub_59CE50((int)(uintptr_t)(v46));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v34);
  v10 = *(uint32_t *)(a1 + 8);
  v11 = (const char *)&unk_1B15112;
  if ( v10 >= 0 && v10 < (unsigned int)dword_20D9660 )
  {
    v11 = sub_AC5E50(v25, *(uint32_t *)(dword_20D9650 + 20 * v10 + 16));
    if ( v11 == nullptr )
      v11 = (const char *)&unk_1B15112;
  }
  v33[0] = 0;
  v33[1] = 0;
  gameswf::ASValue::setString((gameswf::ASValue::Self *)v33, v11);
  sub_776320((gameswf::String::Self *)v45, (gameswf::Self *)"levelStr");
  sub_776540((void *)(uintptr_t)a2, v45, v33);
  sub_59CE50((int)(uintptr_t)(v45));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v33);
  v12 = *(uint32_t *)(a1 + 12);
  v13 = (int *)(uintptr_t)(sub_655F30());
  v14 = sub_633520((int)(uintptr_t)(v13), v12, a3);
  *(double *)&v32[2] = (double)v14;
  v24 = v14;
  v32[0] = 2;
  sub_776320((gameswf::String::Self *)v44, (gameswf::Self *)"type");
  sub_776540((void *)(uintptr_t)a2, v44, v32);
  sub_59CE50((int)(uintptr_t)(v44));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v32);
  v27[0] = (const char *)&dword_213B814;
  v15 = (void *)(uintptr_t)(sub_656420());
  v16 = sub_7998B0(v15, v24);
  v17 = *(uint32_t *)(a1 + 4);
  v23 = v16;
  v18 = (void *)(uintptr_t)(sub_656420());
  sub_79D200(v18, v23, v17, v27, 0);
  v31[0] = 0;
  v31[1] = 0;
  gameswf::ASValue::setString((gameswf::ASValue::Self *)v31, v27[0]);
  sub_776320((gameswf::String::Self *)v43, (gameswf::Self *)"score");
  sub_776540((void *)(uintptr_t)a2, v43, v31);
  sub_59CE50((int)(uintptr_t)(v43));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v31);
  v19 = g4_std_compat::string_find(a1 + 28, ":", 0, 1) + 1;
  if ( v19 > *(uint32_t *)(*(uint32_t *)(a1 + 28) - 12) )
    sub_1900210("basic_string::substr");
  sub_193A6F0(&v28, a1 + 28, v19, -1);
  if ( byte_20D13A8 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D13A8) != 0 )
  {
    sub_52A480((int)(uintptr_t)(&unk_20D13C0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D13A8);
    __cxa_atexit((void (*)(void *))sub_529EE0, &unk_20D13C0, &unk_20D1280);
  }
  v20 = nullptr;
  if ( byte_20D13C4 == 0 )
    v20 = &unk_20D13C0;
  v30[4] = sub_4FC740((int)(uintptr_t)(v20), (int)(uintptr_t)(&v28)) != 0;
  v30[0] = 1;
  v30[1] = 0;
  sub_776320((gameswf::String::Self *)v42, (gameswf::Self *)"isFriend");
  sub_776540((void *)(uintptr_t)a2, v42, v30);
  sub_59CE50((int)(uintptr_t)(v42));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v30);
  v21 = *(const char **)(a1 + 44);
  v29[0] = 0;
  v29[1] = 0;
  gameswf::ASValue::setString((gameswf::ASValue::Self *)v29, v21);
  sub_776320((gameswf::String::Self *)v41, (gameswf::Self *)"clanId");
  sub_776540((void *)(uintptr_t)a2, v41, v29);
  sub_59CE50((int)(uintptr_t)(v41));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v29);
  g4_std::string::Destroy(&v28);
  return ((g4_std::string::Destroy(v27)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_743FA0  (binary VA: 0x743fa0)
// Original: sub_743FA0
// ----------------------------------------------------------------------------
int sub_743FA0(int a1, int a2, int a3, char a4)
{
  int result;
  int v5;

  result = a2;
  if ( a3 != 0 )
  {
    v5 = *(uint32_t *)(a2 + 12);
    if ( v5 >= 0 && v5 < (unsigned int)dword_20D9980 )
      return sub_7438B0(a2, a3, a4);
  }
  return result;
}



// ============================================================================
// Address:   0x744010 (size: 749 bytes)
// Symbol:    sub_744010
// Demangled: sub_744010
// ============================================================================
int (**sub_744010(int a1))(int)
{
  char v1; // si
  uint8_t *v2;
  bool v3;
  int *v4;
  int v5;
  int *v6;
  int *v7;
  int v8;
  int *v9;
  char *v10;
  int v12;
  int v13;
  uint32_t v14[10];

  v1 = gameswf::ASValue::toBool((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v2 = (uint8_t *)(uintptr_t)(sub_656420());
  v3 = byte_20D6390 == 0;
  v2[50] = v1;
  if ( v3 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6390) != 0 )
  {
    sub_7ADD70(&dword_20D63A0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6390);
    __cxa_atexit((void (*)(void *))sub_7ACFB0, &dword_20D63A0, &unk_20D1280);
  }
  v4 = nullptr;
  if ( byte_20D63A4 == 0 )
    v4 = (int *)(&dword_20D63A0);
  if ( (uint8_t)sub_787B40(v4, 0) != 0 )
  {
    if ( v1 == 0 || (v13 = sub_8F0680(v5), (uint8_t)sub_8F0FC0(v13, 0) != 0) )
    {
      if ( byte_20D6390 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6390) != 0 )
      {
        sub_7ADD70(&dword_20D63A0);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6390);
        __cxa_atexit((void (*)(void *))sub_7ACFB0, &dword_20D63A0, &unk_20D1280);
      }
      v6 = nullptr;
      if ( byte_20D63A4 == 0 )
        v6 = (int *)(&dword_20D63A0);
      sub_787A70(v6, v1, 0);
    }
  }
  if ( byte_20D6390 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6390) != 0 )
  {
    sub_7ADD70(&dword_20D63A0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6390);
    __cxa_atexit((void (*)(void *))sub_7ACFB0, &dword_20D63A0, &unk_20D1280);
  }
  v7 = nullptr;
  if ( byte_20D63A4 == 0 )
    v7 = (int *)(&dword_20D63A0);
  if ( (uint8_t)sub_787B40(v7, 1) != 0 )
  {
    if ( v1 == 0 || (v12 = sub_8F0680(v8), (uint8_t)sub_8F0FC0(v12, 1) != 0) )
    {
      if ( byte_20D6390 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6390) != 0 )
      {
        sub_7ADD70(&dword_20D63A0);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6390);
        __cxa_atexit((void (*)(void *))sub_7ACFB0, &dword_20D63A0, &unk_20D1280);
      }
      v9 = nullptr;
      if ( byte_20D63A4 == 0 )
        v9 = (int *)(&dword_20D63A0);
      sub_787A70(v9, v1, 1);
    }
  }
  v10 = (char *)sub_6E54F0();
  sub_6E54B0(v14);
  sub_6F5DF0((int)(uintptr_t)(v14), v10);
  return (int (**)(int))(uintptr_t)(sub_6D4B90(v14));
}
// ----------------------------------------------------------------------------
// Function: sub_744300  (binary VA: 0x744300)
// Original: sub_744300
// ----------------------------------------------------------------------------
int sub_744300(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_744300)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_7449A0  (binary VA: 0x7449a0)
// Original: sub_7449A0
// ----------------------------------------------------------------------------
int sub_7449A0(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_7449a0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_744B60  (binary VA: 0x744b60)
// Original: sub_744B60
// ----------------------------------------------------------------------------
int sub_744B60(gameswf::ASValue::Self **a1)
{
  int *v1;
  int v2;
  bool v3; // di
  void *v5;

  if ( byte_20D2800 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2800) != 0 )
  {
    sub_AABC00(&dword_20D2820);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2800);
    __cxa_atexit((void (*)(void *))sub_542BE0, &dword_20D2820, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D2824 == 0 )
    v1 = (int *)(&dword_20D2820);
  v2 = v1[15];
  if ( v2 == 5 )
  {
    v5 = (void *)(uintptr_t)(sub_656420());
    v3 = true;
    sub_7BDA10(v5, 12882, 0, -1);
  }
  else
  {
    v3 = true;
    if ( v2 == 6 )
    {
      if ( sub_AAF870((int)(uintptr_t)(v1)) == 0 || (v3 = false, sub_AAF870((int)(uintptr_t)(v1)) == 1) )
        v3 = true;
      sub_AADFB0((int)(uintptr_t)(v1));
    }
  }
  return gameswf::ASValue::setBool(*a1, v3);
}

// ----------------------------------------------------------------------------
// Function: sub_744C90  (binary VA: 0x744c90)
// Original: sub_744C90
// ----------------------------------------------------------------------------
uint8_t * sub_744C90(gameswf::ASValue::Self **a1)
{
  int *v1;
  uint8_t *v2;
  char v3;
  char v4;
  uint8_t *v5;
  uint8_t *result;

  if ( byte_20D2800 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2800) != 0 )
  {
    sub_AABC00(&dword_20D2820);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2800);
    __cxa_atexit((void (*)(void *))sub_542BE0, &dword_20D2820, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D2824 == 0 )
    v1 = (int *)(&dword_20D2820);
  if ( v1[124] != 0 )
    return (uint8_t *)gameswf::ASValue::setBool(*a1, false);
  v2 = (uint8_t *)(uintptr_t)(sub_656420());
  v3 = sub_7A4A20(v2);
  v4 = 1;
  if ( v3 == 0 )
    v4 = v2[32];
  gameswf::ASValue::setBool(*a1, v4);
  v5 = (uint8_t *)(uintptr_t)(sub_656420());
  result = (uint8_t *)sub_7A4A20(v5);
  if ( (uint8_t)(uintptr_t)(result) != 0 || v5[32] != 0 )
  {
    result = (uint8_t *)(uintptr_t)(sub_656420());
    result[33] = 1;
    result[32] = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_744DC0  (binary VA: 0x744dc0)
// Original: sub_744DC0
// ----------------------------------------------------------------------------
void sub_744DC0(int a1)
{
  int v1;
  void *v2;
  unsigned int v3;
  int *v4;
  char *v5;
  void *v6;
  int *v7;
  void *v8;
  const char *v9;
  char *v10;
  int v11;
  unsigned int v12;
  char *v13;
  char *v14;
  bool v15;
  unsigned int v16;
  char *v17;
  int v18;
  char *v19;
  char *v20;
  int v21;
  alignas(4) char dest[1032];

  v1 = a1;
  if ( byte_20D13A8 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D13A8) != 0 )
  {
    sub_52A480((int)(uintptr_t)(&unk_20D13C0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D13A8);
    __cxa_atexit((void (*)(void *))sub_529EE0, &unk_20D13C0, &unk_20D1280);
  }
  v2 = nullptr;
  if ( byte_20D13C4 == 0 )
    v2 = &unk_20D13C0;
  v3 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(v1 + 12) + 12 * *(uint32_t *)(v1 + 20)));
  if ( byte_20D3290 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3290) != 0 )
  {
    sub_564440((int)(uintptr_t)(&dword_20D32A0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3290);
    __cxa_atexit((void (*)(void *))sub_574C60, &dword_20D32A0, &unk_20D1280);
  }
  v4 = nullptr;
  if ( byte_20D32A4 == 0 )
    v4 = (int *)(&dword_20D32A0);
  if ( (uint8_t)sub_5536E0((int)(uintptr_t)(v4), 1) != 0 )
  {
    memset(dest, 0, 12);
    v5 = (char *)(uintptr_t)(off_20BB8B4[0]);
    if ( byte_20D2B90 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2B90) != 0 )
    {
      sub_793360(&unk_20D2B98);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2B90);
      __cxa_atexit((void (*)(void *))sub_77D630, &unk_20D2B98, &unk_20D1280);
    }
    v6 = nullptr;
    if ( byte_20D2B9C == 0 )
      v6 = &unk_20D2B98;
    sub_7B8B70(v6, v5, dest, 0);
    if ( byte_20D3290 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3290) != 0 )
    {
      sub_564440((int)(uintptr_t)(&dword_20D32A0));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3290);
      __cxa_atexit((void (*)(void *))sub_574C60, &dword_20D32A0, &unk_20D1280);
    }
    v7 = nullptr;
    if ( byte_20D32A4 == 0 )
      v7 = (int *)(&dword_20D32A0);
    sub_553540(&v21, (int)(uintptr_t)(v7), 1);
    v8 = (void *)(uintptr_t)(sub_656420());
    sub_7BDAA0(v8, &v21, 4, 27);
    g4_std::string::Destroy(&v21);
    if ( *(uint32_t *)dest != 0 )
      sub_4EB870(*(int *)dest);
  }
  else
  {
    sub_536D70((int)(uintptr_t)(v2), v3, 1);
    if ( v3 == 4 )
    {
      strcpy(
        dest,
        "https://ingameads.gameloft.com/redir/?from=SOURCEGAMECODE&op=MARKET&game=SOURCEGAMECODE&ver=GAMEVERSIONGC_LETTER&lg=");
      v9 = (const char *)sub_AB5960(*(uint32_t *)(dword_20DDDC0 + 864));
      strcat(dest, v9);
      v10 = dest;
      do
      {
        v11 = *(uint32_t *)v10;
        v10 += 4;
        v12 = ~v11 & (v11 - 16843009) & 0x80808080;
      }
      while ( v12 == 0 );
      v13 = v10 + 2;
      v14 = "&country=COUNTRYOFDEVICE&d=DEVICE_NAME&f=FIRMWARE&udid=UDID&hdidfv=HDIDFV&androidid=ANDROID_ID&t=facebook&ct"
            "g=FBOOK&decrypted=1";
      if ( (~v11 & (v11 - 16843009) & 0x8080) != 0 )
        v13 = v10;
      else
        v12 >>= 16;
      v15 = __CFADD__((uint8_t)v12, (uint8_t)v12);
      v16 = 128;
      v17 = &v13[-v15 - 3];
      if ( ((uint8_t)(uintptr_t)(v17) & 1) != 0 )
      {
        v14 = "country=COUNTRYOFDEVICE&d=DEVICE_NAME&f=FIRMWARE&udid=UDID&hdidfv=HDIDFV&androidid=ANDROID_ID&t=facebook&ctg=FBOOK&decrypted=1";
        *v17++ = aCountryCountry_3 /* "&country=COUNTRYOFDEVICE&d=DEVICE_NAME&f=FIRM..." */[0];
        v16 = 127;
      }
      if ( ((uint8_t)(uintptr_t)(v17) & 2) != 0 )
      {
        v16 -= 2;
        *(uint16_t *)v17 = *(uint16_t *)v14;
        v14 += 2;
        v17 += 2;
      }
      v18 = 0;
      std::memcpy(v17, v14, 4 * (v16 >> 2));
      v20 = &v14[4 * (v16 >> 2)];
      v19 = &v17[4 * (v16 >> 2)];
      if ( (v16 & 2) != 0 )
      {
        *(uint16_t *)v19 = *(uint16_t *)v20;
        v18 = 2;
      }
      if ( (v16 & 1) != 0 )
        v19[v18] = v20[v18];
      nativeAddAndroidHit((int)(uintptr_t)(dest));
    }
  }
}



// ============================================================================
// Address:   0x745200 (size: 937 bytes)
// Symbol:    sub_745200
// Demangled: sub_745200
// ============================================================================
int (**sub_745200(long double a1, int a2))(int)
{
  float v2; // xmm0_4
  char *v3;
  int *v4;
  int *v5;
  int *v7;
  uint32_t v8[3];
  alignas(16) uint8_t v9[32];
  union {
    alignas(16) uint8_t _g4_raw[40];
    int _m0[6];
    struct { uint8_t _p[24]; char _m; } _s1;
    struct { uint8_t _p[25]; char _m; } _s2;
    struct { uint8_t _p[28]; int _m; } _s3;
    struct { uint8_t _p[32]; char _m; } _s4;
    struct { uint8_t _p[36]; int _m; } _s5;
  } _g4_u0;
  int (&v10)[6] = _g4_u0._m0;
  char &v11 = _g4_u0._s1._m;
  char &v12 = _g4_u0._s2._m;
  int &v13 = _g4_u0._s3._m;
  char &v14 = _g4_u0._s4._m;
  int &v15 = _g4_u0._s5._m;
  int *v16;

  v16 = &a2;
  a1 = gameswf::ASValue::toNumber((gameswf::ASValue::Self *)(**(uint32_t **)(a2 + 12) + 12 * *(uint32_t *)(a2 + 20)));
  v2 = a1;
  *((float *)sub_656420() + 11) = (float)(v2 * (float)(1.0 - 0.3f)) + 0.3f;
  sub_6E54B0(v8);
  v3 = (char *)sub_6E54F0();
  sub_6F5DF0((int)(uintptr_t)(v8), v3);
  if ( byte_20D6280 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6280) != 0 )
  {
    dword_20D62A4 = -1;
    dword_20D62A8 = -1;
    dword_20D62A0 = (int)((uint32_t)(uintptr_t)&off_208D8A8);
    dword_20D62AC = 0;
    dword_20D62B0 = 0;
    dword_20D62B4 = 0;
    dword_20D62B8 = 0;
    dword_20D62BC = 0;
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6280);
    __cxa_atexit((void (*)(void *))vox::EmitterHandle::Destroy, &dword_20D62A0, &unk_20D1280);
  }
  if ( byte_20D4AB0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4AB0) != 0 )
  {
    sub_ADB4E0(&dword_20D4AC0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4AB0);
    __cxa_atexit((void (*)(void *))sub_ADA1E0, &dword_20D4AC0, &unk_20D1280);
  }
  v4 = nullptr;
  if ( byte_20D4AC4 == 0 )
    v4 = (int *)(&dword_20D4AC0);
  if ( !sub_AB0E80((int)(uintptr_t)(v4), (vox::EmitterHandle::Self *)&dword_20D62A0) )
  {
    if ( byte_20D4AB0 != 0 )
      goto LABEL_7;
    goto LABEL_14;
  }
  memset(v10, 0, 12);
  v10[3] = 1028443341;
  v10[4] = 1065353216;
  v10[5] = 1065353216;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  if ( byte_20D4AB0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4AB0) != 0 )
  {
    sub_ADB4E0(&dword_20D4AC0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4AB0);
    __cxa_atexit((void (*)(void *))sub_ADA1E0, &dword_20D4AC0, &unk_20D1280);
  }
  v7 = nullptr;
  if ( byte_20D4AC4 == 0 )
    v7 = (int *)(&dword_20D4AC0);
  sub_AB1FF0((int)(uintptr_t)(v7), 2, (vox::EmitterHandle::Self *)&dword_20D62A0, (int)(uintptr_t)(v10));
  if ( byte_20D4AB0 == 0 )
  {
LABEL_14:
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4AB0) != 0 )
    {
      sub_ADB4E0(&dword_20D4AC0);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4AB0);
      __cxa_atexit((void (*)(void *))sub_ADA1E0, &dword_20D4AC0, &unk_20D1280);
    }
  }
LABEL_7:
  v5 = nullptr;
  if ( byte_20D4AC4 == 0 )
    v5 = (int *)(&dword_20D4AC0);
  sub_AC4FE0((vox::EmitterHandle::Self *)v9, v5, (glf::Self *)"sfx_menu_minus_plus", 1028443341);
  vox::EmitterHandle::opAssign((vox::EmitterHandle::Self *)&dword_20D62A0, (const vox::EmitterHandle::Self *)v9);
  vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v9);
  return (int (**)(int))(uintptr_t)(sub_6D4B90(v8));
}
// ----------------------------------------------------------------------------
// Function: sub_746CD0  (binary VA: 0x746cd0)
// Original: sub_746CD0
// ----------------------------------------------------------------------------
int sub_746CD0(int a1)
{
  gameswf::Player::Self *v1;
  int *v2;
  int v3;
  uint32_t *v4;
  char v5;
  int *v6;
  uint32_t *v7;
  int v8;
  int v9;
  int v10;
  uint32_t *v11;
  uint32_t *v12;
  uint32_t *v13;
  uint32_t *v14;
  uint32_t *v15;
  uint32_t *v16;
  uint32_t *v17;
  uint32_t *v18;
  float v20; // xmm0_4
  gameswf::ASValue::Self **v21;
  uint32_t *v22;
  int v23;
  float v24;
  float *v25;
  int v26;
  gameswf::Player::Self *v27;
  uint32_t *v28;
  int v29;
  gameswf::Player::Self *v30;
  uint32_t *i;
  uint32_t *v32;
  uint32_t *v33;
  gameswf::ASValue::Self *v34;
  gameswf::ASValue::Self *v35;
  int v36;
  int v37;
  gameswf::ASObject::Self *v38;
  int v39;
  int v40;
  int v41;
  int v42;
  int v43;
  char v44;
  gameswf::RefCounted::Self *v45;
  char v46;
  gameswf::RefCounted::Self *v47;
  uint32_t *v48;
  uint32_t v49[4];
  uint32_t v50[4];
  uint32_t v57[3];
  float v60[3];
  alignas(4) uint8_t v71[12];
  alignas(4) uint8_t v74[12];
  alignas(4) uint8_t v77[20];
  alignas(4) uint8_t v78[20];
  alignas(4) uint8_t v79[20];
  alignas(4) uint8_t v80[20];
  alignas(4) uint8_t v81[20];
  alignas(4) uint8_t v82[20];
  alignas(4) uint8_t v83[20];
  alignas(4) uint8_t v84[20];
  alignas(4) uint8_t v85[20];
  int v86;
  int v87;
  int v88;
  bool v92;
  bool v93;
  float v94;
  char v95;
  uint32_t v96[9];
  double _g4_dtmp;
  struct alignas(4) { float v51; float v52; } s51;
  struct alignas(4) { uint8_t tag[4]; gameswf::RefCounted::Self *v54; uint8_t pad[4]; } av53;
  struct alignas(4) { uint8_t tag[4]; gameswf::RefCounted::Self *v56; uint8_t pad[4]; } av55;
  struct alignas(4) { uint8_t v58[4]; float v59; float z_pad; } s58;
  struct alignas(4) { int v89; int v90; int v91; } s89;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av_v61;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av_v63;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av_v65;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av_v67;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av_v69;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av_v72;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av_v75;

  v37 = a1;
  v1 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v38 = (gameswf::ASObject::Self *)sub_4EBBF0(0x4Cu, 1);
  gameswf::ASArray::Construct(v38, v1);
  if ( v38 != nullptr )
  {
    v39 = *((uint32_t *)sub_656420() + 27);
    v41 = sub_79C3D0(v39);
    if ( v41 != 0 )
    {
      if ( byte_20D3BA0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3BA0) != 0 )
      {
        new (&dword_20D3BC0) WantedLevelManager();
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3BA0);
        __cxa_atexit(&WantedLevelManager::DestroyAtExit, &dword_20D3BC0, &unk_20D1280);
      }
      v2 = nullptr;
      if ( byte_20D3BC4 == 0 )
        v2 = (int *)(&dword_20D3BC0);
      v43 = reinterpret_cast<WantedLevelManager *>(v2)->GetWantedLevel();
      v40 = 0;
      v36 = *(uint32_t *)(v39 + 28);
      do
      {
        sub_7AC930(v39, v40);
        v3 = sub_78DB10(v39, v40);
        v4 = *(uint32_t **)(v3 + 4);
        v42 = v3;
        v48 = *(uint32_t **)v3;
        if ( *(uint32_t **)v3 != v4 )
        {
          do
          {
            if ( *v48 != 0 )
            {
              v5 = sub_C163D0(*v48);
              v46 = v5;
              if ( (v43 > 0 || (v5 & 0x40) == 0) && (*(uint8_t *)(v41 + 24) != 0 || (v5 & 8) == 0) )
              {
                (*(void (**)(uint32_t *, int))(*(uint32_t *)*v48 + 200))(v49, (int)(uintptr_t)((uint32_t *)*v48));
                v6 = (int *)v49[0];
                v44 = 0;
                v50[0] = (uint32_t)(uintptr_t)(v50);
                v50[1] = (uint32_t)(uintptr_t)(v50);
                if ( (uint32_t *)v49[0] != v49 )
                {
                  do
                  {
                    while ( 1 )
                    {
                      if ( *((uint8_t *)v6 + 12) != 0 )
                      {
                        v34 = (gameswf::ASValue::Self *)v6[2];
                        v7 = (uint32_t *)(uintptr_t)(sub_656420());
                        v8 = sub_78DBA0(v7[27], 2, v34);
                        if ( v8 != 0 && (uint8_t)sub_C170A0(v8) != 0 )
                          break;
                      }
                      v6 = (int *)*v6;
                      if ( v6 == (int *)(uintptr_t)(v49) )
                        goto LABEL_24;
                    }
                    v9 = sub_4EB830(0xCu);
                    if ( v9 != -8 )
                      *(uint32_t *)(v9 + 8) = v6[2];
                    sub_1901920(v9, v50);
                    v6 = (int *)*v6;
                    v44 = 1;
                  }
                  while ( v6 != (int *)(uintptr_t)(v49) );
LABEL_24:
                  if ( v44 == 0 )
                    goto LABEL_41;
                }
                v10 = *(uint32_t *)(*v48 + 384);
                if ( v10 < 0 || v10 >= (unsigned int)dword_20D92E0 || v36 == v10 )
                {
                  if ( (uint8_t)sub_C170A0(*v48) != 0
                    && (v46 & 4) == 0
                    && G4_VCALL<uint8_t>(*v48, 204) == 0 )
                  {
                    v96[0] = (uint32_t)(uintptr_t)(v96);
                    v96[1] = (uint32_t)(uintptr_t)(v96);
                    s89.v89 = 0;
                    s89.v90 = 0;
                    s89.v91 = 0;
                    v86 = G4_VCALL<int>(*v48, 196);
                    v87 = G4_VCALL<int>(*v48, 172);
                    v88 = sub_C163C0(*v48);
                    (*(void (**)(uint32_t *, uint32_t))(*(uint32_t *)*v48 + 52))(v57, *v48);
                    s89.v89 = v57[0];
                    s89.v90 = v57[1];
                    s89.v91 = v57[2];
                    v92 = (sub_C163D0(*v48) & 0x20) != 0;
                    v93 = G4_VCALL<int>(*v48, 172) == 0;
                    (*(void (**)(uint8_t *, uint32_t))(*(uint32_t *)*v48 + 296))(s58.v58, *v48);
                    v20 = acos(fminf(fmaxf(s58.v59, -1.0), 1.0)) * 57.2957763671875;
                    (*(void (**)(float *, int))(*(uint32_t *)*v48 + 296))(v60, (int)(uintptr_t)((uint32_t *)*v48));
                    if ( v60[0] <= 0.0 )
                      v20 = -v20;
                    v21 = (gameswf::ASValue::Self **)v96[0];
                    v94 = v20;
                    v95 = 0;
                    v22 = (uint32_t *)v50[0];
                    if ( (uint32_t *)v96[0] == v96 )
                    {
LABEL_58:
                      if ( v22 != v50 )
                      {
                        s51.v51 = COERCE_FLOAT(&s51.v51);
                        s51.v52 = COERCE_FLOAT(&s51.v51);
                        do
                        {
                          v23 = sub_4EB830(0xCu);
                          if ( v23 != -8 )
                            *(uint32_t *)(v23 + 8) = v22[2];
                          sub_1901920(v23, &s51.v51);
                          v22 = (uint32_t *)*v22;
                        }
                        while ( v22 != v50 );
                        if ( (float *)LODWORD(s51.v51) != &s51.v51 )
                        {
                          sub_19018A0(v96, LODWORD(s51.v51), &s51.v51);
                          v24 = s51.v51;
                          if ( (float *)LODWORD(s51.v51) != &s51.v51 )
                          {
                            while ( 1 )
                            {
                              v25 = *(float **)LODWORD(v24);
                              sub_4EB870(SLODWORD(v24));
                              if ( v25 == &s51.v51 )
                                break;
                              v24 = *(float *)&v25;
                            }
                          }
                        }
                      }
                    }
                    else
                    {
                      while ( v22 != v50 )
                      {
                        v21[2] = (gameswf::ASValue::Self *)v22[2];
                        v21 = (gameswf::ASValue::Self **)*v21;
                        v22 = (uint32_t *)*v22;
                        if ( v21 == (gameswf::ASValue::Self **)(uintptr_t)(v96) )
                          goto LABEL_58;
                      }
                      if ( v21 != (gameswf::ASValue::Self **)(uintptr_t)(v96) )
                      {
                        do
                        {
                          v26 = (int)(uintptr_t)(v21);
                          v35 = *v21;
                          sub_1901940(v21);
                          sub_4EB870(v26);
                          v21 = (gameswf::ASValue::Self **)v35;
                        }
                        while ( v35 != (gameswf::ASValue::Self *)v96 );
                      }
                    }
                    v27 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(v37 + 12));
                    v45 = (gameswf::RefCounted::Self *)sub_4EBBF0(0x28u, 1);
                    gameswf::ASObject::ConstructLegacy(v45, v27);
                    _g4_dtmp = ((double)v86); std::memcpy(av_v61.payload, &_g4_dtmp, 8);
                    av_v61.tag[0] = 2;
                    av_v61.tag[1] = 0;
                    sub_776320((gameswf::String::Self *)v77, (gameswf::Self *)"id");
                    sub_776540(v45, v77, av_v61.tag);
                    sub_59CE50((int)(uintptr_t)(v77));
                    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av_v61.tag);
                    _g4_dtmp = ((double)v87); std::memcpy(av_v63.payload, &_g4_dtmp, 8);
                    av_v63.tag[0] = 2;
                    av_v63.tag[1] = 0;
                    sub_776320((gameswf::String::Self *)v78, (gameswf::Self *)"iconType");
                    sub_776540(v45, v78, av_v63.tag);
                    sub_59CE50((int)(uintptr_t)(v78));
                    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av_v63.tag);
                    _g4_dtmp = ((double)v88); std::memcpy(av_v65.payload, &_g4_dtmp, 8);
                    av_v65.tag[0] = 2;
                    av_v65.tag[1] = 0;
                    sub_776320((gameswf::String::Self *)v79, (gameswf::Self *)"category");
                    sub_776540(v45, v79, av_v65.tag);
                    sub_59CE50((int)(uintptr_t)(v79));
                    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av_v65.tag);
                    s51.v51 = 0.0;
                    s51.v52 = 0.0;
                    v28 = (uint32_t *)(uintptr_t)(sub_656420());
                    v29 = sub_79C3D0(v28[27]);
                    sub_78D980(v29, &s89.v89, &s51.v51, 1);
                    av_v67.tag[0] = 2;
                    _g4_dtmp = (s51.v51); std::memcpy(av_v67.payload, &_g4_dtmp, 8);
                    av_v67.tag[1] = 0;
                    sub_776320((gameswf::String::Self *)v80, (gameswf::Self *)"posRatioX");
                    sub_776540(v45, v80, av_v67.tag);
                    sub_59CE50((int)(uintptr_t)(v80));
                    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av_v67.tag);
                    av_v69.tag[0] = 2;
                    _g4_dtmp = (s51.v52); std::memcpy(av_v69.payload, &_g4_dtmp, 8);
                    av_v69.tag[1] = 0;
                    sub_776320((gameswf::String::Self *)v81, (gameswf::Self *)"posRatioY");
                    sub_776540(v45, v81, av_v69.tag);
                    sub_59CE50((int)(uintptr_t)(v81));
                    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av_v69.tag);
                    v71[0] = 1;
                    v71[4] = v92;
                    v71[1] = 0;
                    sub_776320((gameswf::String::Self *)v82, (gameswf::Self *)"alwaysDisplay");
                    sub_776540(v45, v82, v71);
                    sub_59CE50((int)(uintptr_t)(v82));
                    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v71);
                    if ( v93 )
                    {
                      _g4_dtmp = (v94); std::memcpy(av_v72.payload, &_g4_dtmp, 8);
                      av_v72.tag[0] = 2;
                      av_v72.tag[1] = 0;
                      sub_776320((gameswf::String::Self *)v83, (gameswf::Self *)"rotation");
                      sub_776540(v45, v83, av_v72.tag);
                      sub_59CE50((int)(uintptr_t)(v83));
                      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av_v72.tag);
                    }
                    v74[4] = v95;
                    v74[0] = 1;
                    v74[1] = 0;
                    sub_776320((gameswf::String::Self *)v84, (gameswf::Self *)"hidden");
                    sub_776540(v45, v84, v74);
                    sub_59CE50((int)(uintptr_t)(v84));
                    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v74);
                    v30 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(v37 + 12));
                    v47 = (gameswf::RefCounted::Self *)sub_4EBBF0(0x4Cu, 1);
                    gameswf::ASArray::Construct(v47, v30);
                    for ( i = (uint32_t *)v96[0]; i != v96; i = (uint32_t *)*i )
                    {
                      _g4_dtmp = ((double)(int)i[2]); std::memcpy(av_v75.payload, &_g4_dtmp, 8);
                      av_v75.tag[0] = 2;
                      av_v75.tag[1] = 0;
                      gameswf::ASArray::push(v47, (const gameswf::ASValue::Self *)av_v75.tag);
                      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av_v75.tag);
                    }
                    av53.tag[0] = 5;
                    av53.tag[1] = 0;
                    av53.v54 = v47;
                    if ( v47 != nullptr )
                      gameswf::RefCounted::addRef(v47);
                    sub_776320((gameswf::String::Self *)v85, (gameswf::Self *)"subIDs");
                    sub_776540(v45, v85, av53.tag);
                    sub_59CE50((int)(uintptr_t)(v85));
                    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av53.tag);
                    av55.tag[0] = 5;
                    av55.tag[1] = 0;
                    av55.v56 = v45;
                    if ( v45 != nullptr )
                      gameswf::RefCounted::addRef(v45);
                    gameswf::ASArray::push(v38, (const gameswf::ASValue::Self *)av55.tag);
                    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av55.tag);
                    v32 = (uint32_t *)v96[0];
                    if ( (uint32_t *)v96[0] != v96 )
                    {
                      while ( 1 )
                      {
                        v33 = (uint32_t *)*v32;
                        sub_4EB870((int)(uintptr_t)(v32));
                        if ( v33 == v96 )
                          break;
                        v32 = v33;
                      }
                    }
                  }
                  v11 = (uint32_t *)v50[0];
                  if ( (uint32_t *)v50[0] != v50 )
                  {
                    while ( 1 )
                    {
                      v12 = (uint32_t *)*v11;
                      sub_4EB870((int)(uintptr_t)(v11));
                      if ( v12 == v50 )
                        break;
                      v11 = v12;
                    }
                  }
                  v13 = (uint32_t *)v49[0];
                  if ( (uint32_t *)v49[0] != v49 )
                  {
                    while ( 1 )
                    {
                      v14 = (uint32_t *)*v13;
                      sub_4EB870((int)(uintptr_t)(v13));
                      if ( v14 == v49 )
                        break;
                      v13 = v14;
                    }
                  }
                }
                else
                {
LABEL_41:
                  v15 = (uint32_t *)v50[0];
                  if ( (uint32_t *)v50[0] != v50 )
                  {
                    while ( 1 )
                    {
                      v16 = (uint32_t *)*v15;
                      sub_4EB870((int)(uintptr_t)(v15));
                      if ( v16 == v50 )
                        break;
                      v15 = v16;
                    }
                  }
                  v17 = (uint32_t *)v49[0];
                  if ( (uint32_t *)v49[0] != v49 )
                  {
                    while ( 1 )
                    {
                      v18 = (uint32_t *)*v17;
                      sub_4EB870((int)(uintptr_t)(v17));
                      if ( v18 == v49 )
                        break;
                      v17 = v18;
                    }
                  }
                }
              }
              v4 = *(uint32_t **)(v42 + 4);
            }
            ++v48;
          }
          while ( v4 != v48 );
        }
        ++v40;
      }
      while ( v40 != 7 );
    }
  }
  return (int)(uintptr_t)(gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)v37, v38));
}

// ----------------------------------------------------------------------------
// Function: sub_7478F0  (binary VA: 0x7478f0)
// Original: sub_7478F0
// ----------------------------------------------------------------------------
int sub_7478F0(int a1, gameswf::ASArray::Self *a2, uint32_t *a3, int a4, char a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_7478f0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: sub_748000  (binary VA: 0x748000)
// Original: sub_748000
// ----------------------------------------------------------------------------
int sub_748000(int a1, int a2, int a3, char a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_748000)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_748ED0  (binary VA: 0x748ed0)
// Original: sub_748ED0
// ----------------------------------------------------------------------------
int sub_748ED0(int a1)
{
  gameswf::Player::Self *v1;
  gameswf::ASObject::Self *v2;
  int v3;
  int *v4;
  uint8_t *v5;

  v1 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v2 = (gameswf::ASObject::Self *)sub_4EBBF0(0x28u, 1);
  gameswf::ASObject::ConstructLegacy(v2, v1);
  v3 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v4 = sub_59D770();
  v5 = sub_5B5800((int)(uintptr_t)(v4), v3);
  sub_748000(a1, (int)(uintptr_t)v5, (int)(uintptr_t)(v2), 1);
  return (int)(uintptr_t)(gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v2));
}

// ----------------------------------------------------------------------------
// Function: sub_748F90  (binary VA: 0x748f90)
// Original: sub_748F90
// ----------------------------------------------------------------------------
int sub_748F90(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_748f90)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_749140  (binary VA: 0x749140)
// Original: sub_749140
// ----------------------------------------------------------------------------
int sub_749140(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_749140)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_749660  (binary VA: 0x749660)
// Original: sub_749660
// ----------------------------------------------------------------------------
int sub_749660(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_749660)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_74A3B0  (binary VA: 0x74a3b0)
// Original: sub_74A3B0
// ----------------------------------------------------------------------------
int sub_74A3B0(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_74a3b0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_74B050  (binary VA: 0x74b050)
// Original: sub_74B050
// ----------------------------------------------------------------------------
int sub_74B050(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_74b050)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_74B550  (binary VA: 0x74b550)
// Original: sub_74B550
// ----------------------------------------------------------------------------
char sub_74B550()
{
  uint32_t *v0;
  int v1;
  uint32_t *v2;
  bool v3;
  int v4;

  v0 = (uint32_t *)(sub_548500());
  v1 = sub_557AC0(1);
  if ( (uint8_t)v1 != 0 )
  {
    v1 = v0[42];
    if ( v1 != 0 )
    {
      v2 = (uint32_t *)(sub_548500());
      v3 = sub_557AC0(1);
      v4 = 0;
      if ( v3 )
        v4 = v2[42];
      LOBYTE(v1) = (uint8_t)(uintptr_t)(sub_526CE0)(v4, 1u);
    }
  }
  return v1;
}

// ----------------------------------------------------------------------------
// Function: sub_74B5D0  (binary VA: 0x74b5d0)
// Original: sub_74B5D0
// ----------------------------------------------------------------------------
char sub_74B5D0()
{
  uint32_t *v0;
  int v1;
  uint32_t *v2;
  bool v3;
  uint32_t *v4;

  v0 = (uint32_t *)(sub_548500());
  v1 = sub_557AC0(1);
  if ( (uint8_t)v1 != 0 )
  {
    v1 = v0[42];
    if ( v1 != 0 )
    {
      v2 = (uint32_t *)(sub_548500());
      v3 = sub_557AC0(1);
      v4 = nullptr;
      if ( v3 )
        v4 = (uint32_t *)v2[42];
      LOBYTE(v1) = (uint8_t)(uintptr_t)(sub_526CB0)(v4);
    }
  }
  return v1;
}

// ----------------------------------------------------------------------------
// Function: sub_74B640  (binary VA: 0x74b640)
// Original: sub_74B640
// ----------------------------------------------------------------------------
int sub_74B640(gameswf::ASValue::Self **a1)
{
  int v1;
  char v2;

  v1 = *((uint32_t *)sub_548500() + 40);
  v2 = 1;
  if ( v1 != 0 )
    v2 = (uint8_t)sub_555300(v1) != 0;
  return gameswf::ASValue::setBool(*a1, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_74B690  (binary VA: 0x74b690)
// Original: sub_74B690
// ----------------------------------------------------------------------------
uint32_t * sub_74B690(int a1)
{
  uint32_t *result;
  int v2;
  unsigned int v3;
  char v4;

  result = (uint32_t *)(sub_548500());
  v2 = result[40];
  if ( v2 != 0 )
  {
    v3 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
    v4 = sub_555FE0(v2, v3);
    return (uint32_t *)gameswf::ASValue::setBool(*(gameswf::ASValue::Self **)a1, v4);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_74B710  (binary VA: 0x74b710)
// Original: sub_74B710
// ----------------------------------------------------------------------------
int sub_74B710(gameswf::ASValue::Self **a1)
{
  sub_548500();
  return gameswf::ASValue::setDouble(*a1, 25.0);
}

// ----------------------------------------------------------------------------
// Function: sub_74B750  (binary VA: 0x74b750)
// Original: sub_74B750
// ----------------------------------------------------------------------------
int sub_74B750(gameswf::ASValue::Self **a1)
{
  double v1; // xmm0_8
  int v2;

  v1 = 0.0;
  v2 = *(uint32_t *)(*((uint32_t *)sub_548500() + 44) + 48);
  if ( v2 != 0 )
    v1 = (double)*(int *)(v2 + 64);
  return gameswf::ASValue::setDouble(*a1, v1);
}

// ----------------------------------------------------------------------------
// Function: sub_74B7A0  (binary VA: 0x74b7a0)
// Original: sub_74B7A0
// ----------------------------------------------------------------------------
int sub_74B7A0(gameswf::ASValue::Self **a1)
{
  uint32_t *v1;
  bool v2;
  uint32_t *v3;

  v1 = (uint32_t *)(sub_548500());
  v2 = false;
  if ( v1[44] != 0 )
  {
    v3 = (uint32_t *)(sub_548500());
    v2 = (uint8_t)sub_560620(v3[44]) != 0;
  }
  return gameswf::ASValue::setBool(*a1, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_74B800  (binary VA: 0x74b800)
// Original: sub_74B800
// ----------------------------------------------------------------------------
int sub_74B800()
{
  int result;

  result = *((uint32_t *)sub_548500() + 44);
  *(uint32_t *)(result + 84) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_74B820  (binary VA: 0x74b820)
// Original: sub_74B820
// ----------------------------------------------------------------------------
int sub_74B820(int a1)
{
  int v1;
  uint32_t *v2;
  double v3; // xmm0_8

  v1 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v2 = (uint32_t *)(sub_548500());
  v3 = (double)sub_5605C0(v2[44], v1);
  return gameswf::ASValue::setDouble(*(gameswf::ASValue::Self **)a1, v3);
}

// ----------------------------------------------------------------------------
// Function: sub_74B8A0  (binary VA: 0x74b8a0)
// Original: sub_74B8A0
// ----------------------------------------------------------------------------
int sub_74B8A0(int a1)
{
  int v1;
  int v2;
  uint32_t *v3;
  double v4; // xmm0_8

  v1 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v2 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 3)));
  v3 = (uint32_t *)(sub_548500());
  v4 = (double)sub_560550(v3[44], v1, v2);
  return gameswf::ASValue::setDouble(*(gameswf::ASValue::Self **)a1, v4);
}

// ----------------------------------------------------------------------------
// Function: sub_74B940  (binary VA: 0x74b940)
// Original: sub_74B940
// ----------------------------------------------------------------------------
int sub_74B940(gameswf::ASValue::Self **a1)
{
  uint32_t *v1;

  v1 = (uint32_t *)(sub_548500());
  return gameswf::ASValue::setDouble(*a1, (double)((*(uint32_t *)(v1[44] + 24) - *(uint32_t *)(v1[44] + 20)) >> 2));
}

// ----------------------------------------------------------------------------
// Function: sub_74B990  (binary VA: 0x74b990)
// Original: sub_74B990
// ----------------------------------------------------------------------------
int sub_74B990(gameswf::ASValue::Self **a1)
{
  uint32_t *v1;

  v1 = (uint32_t *)(sub_548500());
  return gameswf::ASValue::setBool(*a1, v1[7] != 0);
}

// ----------------------------------------------------------------------------
// Function: sub_74B9D0  (binary VA: 0x74b9d0)
// Original: sub_74B9D0
// ----------------------------------------------------------------------------
int sub_74B9D0(gameswf::ASValue::Self **a1)
{
  int v1;
  bool v2;

  v1 = *((uint32_t *)sub_548500() + 43);
  v2 = false;
  if ( v1 != 0 )
    v2 = *(uint32_t *)(v1 + 1084) != 0;
  return gameswf::ASValue::setBool(*a1, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_74BA20  (binary VA: 0x74ba20)
// Original: sub_74BA20
// ----------------------------------------------------------------------------
int sub_74BA20(gameswf::ASValue::Self **a1)
{
  void *v1;
  char v2;

  v1 = sub_548500();
  v2 = sub_558850((int)(uintptr_t)(v1));
  return gameswf::ASValue::setBool(*a1, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_74BA60  (binary VA: 0x74ba60)
// Original: sub_74BA60
// ----------------------------------------------------------------------------
uint8_t * sub_74BA60(int a1)
{
  char v1; // si
  uint8_t *result;

  v1 = gameswf::ASValue::toBool((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  result = (uint8_t *)(sub_548500());
  result[59] = v1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_74BAB0  (binary VA: 0x74bab0)
// Original: sub_74BAB0
// ----------------------------------------------------------------------------
uint8_t sub_74BAB0()
{
  uint32_t *v0;
  uint8_t result;
  uint32_t *v2;
  bool v3;
  int v4;

  v0 = (uint32_t *)(sub_548500());
  result = sub_557AC0(1);
  if ( result != 0 && v0[42] != 0 )
  {
    v2 = (uint32_t *)(sub_548500());
    v3 = sub_557AC0(1);
    v4 = 0;
    if ( v3 )
      v4 = v2[42];
    return (uint8_t)(uintptr_t)(sub_526CE0)(v4, 8u);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_74BB30  (binary VA: 0x74bb30)
// Original: sub_74BB30
// ----------------------------------------------------------------------------
void sub_74BB30()
{
  uint32_t *v0;
  uint32_t *v1;
  bool v2;
  int v3;

  v0 = (uint32_t *)(sub_548500());
  if ( sub_557AC0(1) && v0[42] != 0 )
  {
    v1 = (uint32_t *)(sub_548500());
    v2 = sub_557AC0(1);
    v3 = 0;
    if ( v2 )
      v3 = v1[42];
    sub_50ACB0(v3, 5);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_74BBB0  (binary VA: 0x74bbb0)
// Original: sub_74BBB0
// ----------------------------------------------------------------------------
int sub_74BBB0(gameswf::ASValue::Self **a1)
{
  int v1;
  double v2; // xmm0_8
  uint32_t *v3;

  v1 = *((uint32_t *)sub_548500() + 43);
  v2 = 0.0;
  if ( v1 != 0 )
  {
    v3 = (uint32_t *)sub_5618A0(v1, 0);
    v2 = (double)(-286331153 * (((int32_t)(v3[1] - *v3)) >> 3));
  }
  return gameswf::ASValue::setDouble(*a1, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_74BC10  (binary VA: 0x74bc10)
// Original: sub_74BC10
// ----------------------------------------------------------------------------
int sub_74BC10(int a1)
{
  unsigned int v1;
  int v2;
  double v3; // xmm0_8
  int v4;
  uint32_t *v5;

  v1 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v2 = *((uint32_t *)sub_548500() + 43);
  v3 = 0.0;
  if ( v2 != 0 )
  {
    v4 = 2;
    if ( v1 <= 3 )
      v4 = dword_1C822F0[v1];
    v5 = (uint32_t *)sub_5618A0(v2, v4);
    v3 = (double)(-286331153 * (((int32_t)(v5[1] - *v5)) >> 3));
  }
  return gameswf::ASValue::setDouble(*(gameswf::ASValue::Self **)a1, v3);
}

// ----------------------------------------------------------------------------
// Function: sub_74BCC0  (binary VA: 0x74bcc0)
// Original: sub_74BCC0
// ----------------------------------------------------------------------------
uint32_t * sub_74BCC0(int a1)
{
  uint32_t *result;
  int v2;
  int v3;
  char *s1;
  iap::StoreItemLegacyArray::Self *v5;
  int v6;
  unsigned int v7;
  iap::StoreItemLegacy::Self *v8;
  const char *SubType;
  char *s2;
  gameswf::ASObject::Self *v11;
  union {
    alignas(16) uint8_t _g4_raw[16];
    struct { uint8_t _p[4]; uint8_t _m[4]; } _s0;
    struct { uint8_t _p[8]; double _m; } _s1;
  } _g4_u0;
  uint8_t (&v12)[4] = _g4_u0._s0._m;
  double &v13 = _g4_u0._s1._m;

  result = (uint32_t *)(sub_548500());
  v2 = result[40];
  if ( v2 != 0 )
  {
    v3 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
    s1 = sub_5554C0(v2, v3);
    v5 = (iap::StoreItemLegacyArray::Self *)(v2 + 40);
    v6 = sub_718550(*(uint32_t *)(a1 + 12));
    v11 = (gameswf::ASObject::Self *)sub_4EBBF0(0x4Cu, 1);
    s2 = (char *)v6;
    v7 = 0;
    gameswf::ASArray::Construct(v11, (gameswf::Player::Self *)s2);
    while ( v7 < iap::StoreItemLegacyArray::GetItemCount(v5) )
    {
      v8 = (iap::StoreItemLegacy::Self *)iap::StoreItemLegacyArray::opIndex(v5, v7);
      SubType = (const char *)iap::StoreItemLegacy::GetSubType(v8);
      if ( strcmp(s1, SubType) == 0 )
      {
        v12[0] = 2;
        v12[1] = 0;
        v13 = (double)(int)v7;
        gameswf::ASArray::push(v11, (const gameswf::ASValue::Self *)v12);
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v12);
      }
      ++v7;
    }
    return (uint32_t *)gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v11);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_74BDE0  (binary VA: 0x74bde0)
// Original: sub_74BDE0
// ----------------------------------------------------------------------------
int sub_74BDE0(int a1)
{
  gameswf::ASObject::Self *v1;
  uint32_t *v2;
  gameswf::ASValue::Self **v3;
  int v4;
  gameswf::Player::Self *v5;
  const char *v6;
  const char *v7;
  int v8;
  int v9;
  const char *v10;
  int v11;
  int v12;
  double v13; // xmm0_8
  gameswf::ASObject::Self *v15;
  alignas(16) uint8_t v16[12];
  alignas(4) uint8_t v17[12];
  alignas(8) uint8_t v18[12];
  union {
    alignas(16) uint8_t _g4_raw[16];
    struct { uint8_t _p[4]; uint8_t _m[4]; } _s0;
    struct { uint8_t _p[8]; double _m; } _s1;
  } _g4_u0;
  uint8_t (&v19)[4] = _g4_u0._s0._m;
  double &v20 = _g4_u0._s1._m;
  union {
    alignas(16) uint8_t _g4_raw[12];
    uint8_t _m0[4];
    struct { uint8_t _p[4]; uint8_t _m[8]; } _s1;
  } _g4_u1;
  uint8_t (&v21)[4] = _g4_u1._m0;
  typedef double _g4_ua_v22 __attribute__((aligned(1))); _g4_ua_v22 &v22 = *reinterpret_cast<_g4_ua_v22 *>(_g4_u1._s1._m);
  alignas(4) uint8_t v23[12];
  union {
    alignas(8) uint8_t _g4_raw[12];
    uint8_t _m0[4];
    struct { uint8_t _p[4]; uint8_t _m[8]; } _s1;
  } _g4_u2;
  uint8_t (&v24)[4] = _g4_u2._m0;
  typedef double _g4_ua_v25 __attribute__((aligned(1))); _g4_ua_v25 &v25 = *reinterpret_cast<_g4_ua_v25 *>(_g4_u2._s1._m);
  union {
    alignas(16) uint8_t _g4_raw[16];
    struct { uint8_t _p[4]; uint8_t _m[4]; } _s0;
    struct { uint8_t _p[8]; double _m; } _s1;
  } _g4_u3;
  uint8_t (&v26)[4] = _g4_u3._s0._m;
  double &v27 = _g4_u3._s1._m;
  union {
    alignas(16) uint8_t _g4_raw[12];
    uint8_t _m0[4];
    struct { uint8_t _p[4]; uint8_t _m[8]; } _s1;
  } _g4_u4;
  uint8_t (&v28)[4] = _g4_u4._m0;
  typedef double _g4_ua_v29 __attribute__((aligned(1))); _g4_ua_v29 &v29 = *reinterpret_cast<_g4_ua_v29 *>(_g4_u4._s1._m);
  alignas(4) uint8_t v30[12];
  alignas(8) uint8_t v31[20];
  alignas(4) uint8_t v32[20];
  alignas(16) uint8_t v33[20];
  alignas(4) uint8_t v34[20];
  alignas(8) uint8_t v35[20];
  alignas(4) uint8_t v36[20];
  alignas(16) uint8_t v37[20];
  alignas(4) uint8_t v38[20];
  alignas(8) uint8_t v39[20];
  alignas(4) uint8_t v40[48];

  v1 = nullptr;
  v2 = (uint32_t *)(sub_548500());
  v3 = (gameswf::ASValue::Self **)a1;
  v4 = *(uint32_t *)(v2[44] + 48);
  if ( v4 != 0 )
  {
    v5 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
    v1 = (gameswf::ASObject::Self *)sub_4EBBF0(0x28u, 1);
    gameswf::ASObject::ConstructLegacy(v1, v5);
    v15 = *(gameswf::ASObject::Self **)v4;
    v16[0] = 0;
    v16[1] = 0;
    gameswf::ASValue::setString((gameswf::ASValue::Self *)v16, (const char *)v15);
    sub_776320((gameswf::String::Self *)v31, (gameswf::Self *)"id");
    sub_776540(v1, v31, v16);
    sub_59CE50((int)(uintptr_t)(v31));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v16);
    v6 = *(const char **)(v4 + 4);
    v17[0] = 0;
    v17[1] = 0;
    gameswf::ASValue::setString((gameswf::ASValue::Self *)v17, v6);
    sub_776320((gameswf::String::Self *)v32, (gameswf::Self *)"name");
    sub_776540(v1, v32, v17);
    sub_59CE50((int)(uintptr_t)(v32));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v17);
    v7 = *(const char **)(v4 + 8);
    v18[0] = 0;
    v18[1] = 0;
    gameswf::ASValue::setString((gameswf::ASValue::Self *)v18, v7);
    sub_776320((gameswf::String::Self *)v33, (gameswf::Self *)"desc");
    sub_776540(v1, v33, v18);
    sub_59CE50((int)(uintptr_t)(v33));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v18);
    v8 = *(uint32_t *)(v4 + 64);
    v19[0] = 2;
    v20 = (double)v8;
    v19[1] = 0;
    sub_776320((gameswf::String::Self *)v34, (gameswf::Self *)"level");
    sub_776540(v1, v34, v19);
    sub_59CE50((int)(uintptr_t)(v34));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v19);
    v9 = *(uint32_t *)(v4 + 60);
    v21[0] = 2;
    v22 = (double)v9;
    v21[1] = 0;
    sub_776320((gameswf::String::Self *)v35, (gameswf::Self *)"score");
    sub_776540(v1, v35, v21);
    sub_59CE50((int)(uintptr_t)(v35));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v21);
    v10 = *(const char **)(v4 + 12);
    v23[0] = 0;
    v23[1] = 0;
    gameswf::ASValue::setString((gameswf::ASValue::Self *)v23, v10);
    sub_776320((gameswf::String::Self *)v36, (gameswf::Self *)"logo");
    sub_776540(v1, v36, v23);
    sub_59CE50((int)(uintptr_t)(v36));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v23);
    v11 = *(uint32_t *)(v4 + 48);
    v24[0] = 2;
    v25 = (double)v11;
    v24[1] = 0;
    sub_776320((gameswf::String::Self *)v37, (gameswf::Self *)"membersCount");
    sub_776540(v1, v37, v24);
    sub_59CE50((int)(uintptr_t)(v37));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v24);
    v12 = *(uint32_t *)(v4 + 52);
    v26[0] = 2;
    v27 = (double)v12;
    v26[1] = 0;
    sub_776320((gameswf::String::Self *)v38, (gameswf::Self *)"membersLimit");
    sub_776540(v1, v38, v26);
    sub_59CE50((int)(uintptr_t)(v38));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v26);
    v13 = (double)(((int32_t)(*(uint32_t *)(v4 + 20) - *(uint32_t *)(v4 + 16))) >> 2);
    v28[0] = 2;
    v29 = v13;
    v28[1] = 0;
    sub_776320((gameswf::String::Self *)v39, (gameswf::Self *)"ownersCount");
    sub_776540(v1, v39, v28);
    sub_59CE50((int)(uintptr_t)(v39));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v28);
    v30[4] = *(uint32_t *)(v4 + 44) == 0;
    v30[0] = 1;
    v30[1] = 0;
    sub_776320((gameswf::String::Self *)v40, (gameswf::Self *)"membershipOpen");
    sub_776540(v1, v40, v30);
    sub_59CE50((int)(uintptr_t)(v40));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v30);
    v3 = (gameswf::ASValue::Self **)a1;
  }
  return (int)(uintptr_t)(gameswf::ASValue::setObject(*v3, v1));
}

// ----------------------------------------------------------------------------
// Function: sub_74C230  (binary VA: 0x74c230)
// Original: sub_74C230
// ----------------------------------------------------------------------------
int sub_74C230(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_74c230)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_74C520  (binary VA: 0x74c520)
// Original: sub_74C520
// ----------------------------------------------------------------------------
int sub_74C520(int a1)
{
  gameswf::Player::Self *v1;
  int v2;
  int v3;
  unsigned int v4;
  unsigned int v5;
  const char *v6;
  gameswf::ASObject::Self *v8;
  alignas(4) uint8_t v9[40];

  v1 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v8 = (gameswf::ASObject::Self *)sub_4EBBF0(0x4Cu, 1);
  gameswf::ASArray::Construct(v8, v1);
  v2 = *((uint32_t *)sub_548500() + 44);
  v3 = *(uint32_t *)(v2 + 32);
  if ( (unsigned int)(*(uint32_t *)(v2 + 36) - v3) >> 2 != 0 )
  {
    v4 = 0;
    v5 = 0;
    do
    {
      ++v5;
      v6 = **(const char ***)(v3 + 4 * v4);
      v9[0] = 0;
      v9[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v9, v6);
      gameswf::ASArray::push(v8, (const gameswf::ASValue::Self *)v9);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v9);
      v3 = *(uint32_t *)(v2 + 32);
      v4 = v5;
    }
    while ( v5 < ((int32_t)(*(uint32_t *)(v2 + 36) - v3)) >> 2 );
  }
  return (int)(uintptr_t)(gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v8));
}

// ----------------------------------------------------------------------------
// Function: sub_74C5F0  (binary VA: 0x74c5f0)
// Original: sub_74C5F0
// ----------------------------------------------------------------------------
int sub_74C5F0(gameswf::ASValue::Self **a1)
{
  double v1; // xmm0_8
  uint32_t **v2;
  uint32_t *v3;
  int v4;

  v1 = 0.0;
  v2 = (uint32_t **)(*((uint32_t *)sub_548500() + 45) + 8);
  v3 = *v2;
  if ( v2 != (uint32_t **)(uintptr_t)(*v2) )
  {
    v4 = 0;
    do
    {
      v3 = (uint32_t *)*v3;
      ++v4;
    }
    while ( v2 != (uint32_t **)(uintptr_t)(v3) );
    v1 = (double)v4;
  }
  return gameswf::ASValue::setDouble(*a1, v1);
}

// ----------------------------------------------------------------------------
// Function: sub_74C650  (binary VA: 0x74c650)
// Original: sub_74C650
// ----------------------------------------------------------------------------
int sub_74C650(int a1)
{
  int v1;
  char *v2;
  char *v3;
  int v4;
  void *v6;
  int v7;
  void *v8;
  int *v9;
  int *v10;
  int v11;
  int v12;
  alignas(16) uint32_t v13[2];
  alignas(8) int v14;
  int v15;
  alignas(16) int v16;
  int v17;
  alignas(8) int v18;
  uint32_t v19[4];

  v19[3] = (uint32_t)(uintptr_t)(&a1);
  v1 = **(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20);
  if ( *(uint8_t *)v1 == 3 || *(uint8_t *)v1 == 4 )
  {
    v2 = *(char **)(v1 + 4);
    if ( *v2 != -1 )
    {
LABEL_5:
      v3 = v2 + 1;
      goto LABEL_6;
    }
  }
  else
  {
    v2 = (char *)(&byte_20D6378);
    if ( byte_20D6370 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370) != 0 )
    {
      dword_20D6388 |= 0x7FFFFFu;
      byte_20D6378 = 1;
      byte_20D6379 = 0;
      BYTE2(dword_20D6388) &= ~0x80u;
      HIBYTE(dword_20D6388) |= 1u;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
      __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
    }
    if ( byte_20D6378 != -1 )
      goto LABEL_5;
  }
  v3 = *((char **)v2 + 3);
LABEL_6:
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v13), v3, (int)(uintptr_t)(&v11));
  v4 = v13[0];
  if ( *(uint32_t *)(v13[0] - 12) != 0 )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v14), "http://www.gameloft.com/conditions/?lang=", (int)(uintptr_t)(&v12));
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v15), "http://www.gameloft.com/privacy-notice/?lang=", (int)(uintptr_t)(&v12) + 1);
    if ( sub_19385B0((int)(uintptr_t)(v13), 0, *(uint32_t *)(v14 - 12), (int)(uintptr_t)(&v14)) != 0 )
    {
      if ( sub_19385B0((int)(uintptr_t)(v13), 0, *(uint32_t *)(v15 - 12), (int)(uintptr_t)(&v15)) != 0 )
        goto LABEL_16;
      v9 = &v18;
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v18), "PRIVACY", (int)(uintptr_t)(&v12) + 3);
      v8 = sub_548500();
      v10 = (int *)(v19);
      sub_5594F0((int)(uintptr_t)(v19), (int)(uintptr_t)(v8), (const char **)&v18);
      v7 = v19[0];
    }
    else
    {
      v9 = &v16;
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v16), "TERMS", (int)(uintptr_t)(&v12) + 2);
      v6 = sub_548500();
      v10 = &v17;
      sub_5594F0((int)(uintptr_t)(&v17), (int)(uintptr_t)(v6), (const char **)&v16);
      v7 = v17;
    }
    nativeAddAndroidHit(v7);
    g4_std::string::Destroy(v10);
    g4_std::string::Destroy(v9);
LABEL_16:
    g4_std::string::Destroy(&v15);
    g4_std::string::Destroy(&v14);
    v4 = v13[0];
  }
  nativeOpenCustomLink(v4);
  return ((g4_std::string::Destroy(v13)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_74C8D0  (binary VA: 0x74c8d0)
// Original: sub_74C8D0
// ----------------------------------------------------------------------------
int sub_74C8D0(int a1)
{
  int v1;
  char *v2;
  char *v3;
  int v4;
  uint8_t v6_alloc;
  void *v6_str;

  v1 = **(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20);
  if ( *(uint8_t *)v1 == 3 || *(uint8_t *)v1 == 4 )
  {
    v2 = *(char **)(v1 + 4);
    if ( *v2 != -1 )
    {
LABEL_5:
      v3 = v2 + 1;
      goto LABEL_6;
    }
  }
  else
  {
    v2 = (char *)(&byte_20D6378);
    if ( byte_20D6370 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370) != 0 )
    {
      dword_20D6388 |= 0x7FFFFFu;
      byte_20D6378 = 1;
      byte_20D6379 = 0;
      BYTE2(dword_20D6388) &= ~0x80u;
      HIBYTE(dword_20D6388) |= 1u;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
      __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
    }
    if ( byte_20D6378 != -1 )
      goto LABEL_5;
  }
  v3 = *((char **)v2 + 3);
LABEL_6:
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v6_str), v3, (int)(uintptr_t)(&v6_alloc));
  v4 = *((uint32_t *)sub_548500() + 45);
  if ( *(uint32_t *)(*(uint32_t *)(v4 + 44) - 12) != 0 )
    chatv2::ChatLib::SendChatRoomMessage(v4, v4 + 44, (char *)&v6_str);
  return ((g4_std::string::Destroy((char *)&v6_str)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_74CA10  (binary VA: 0x74ca10)
// Original: sub_74CA10
// ----------------------------------------------------------------------------
int sub_74CA10(int a1)
{
  int v1;
  uint32_t *v2;
  uint32_t *v3;
  unsigned int v4;
  int v5;
  int v6;
  int v7;
  gameswf::Player::Self *v8;
  gameswf::ASObject::Self *v9;
  int v11;
  int v12;
  char *v13;
  alignas(16) char *v14;
  alignas(4) uint8_t v15[12];
  alignas(16) uint8_t v16[12];
  alignas(4) uint8_t v17[12];
  alignas(8) uint8_t v18[12];
  alignas(4) uint8_t v19[12];
  alignas(16) uint8_t v20[20];
  alignas(4) uint8_t v21[20];
  alignas(8) uint8_t v22[20];
  alignas(4) uint8_t v23[20];
  alignas(16) uint8_t v24[20];
  union {
    alignas(4) uint8_t _g4_raw[12];
    uint8_t _m0[4];
    struct { uint8_t _p[4]; int _m; } _s1;
    struct { uint8_t _p[8]; int _m; } _s2;
  } _g4_u0;
  uint8_t (&v25)[4] = _g4_u0._m0;
  int &v26 = _g4_u0._s1._m;
  int &v27 = _g4_u0._s2._m;
  alignas(16) char *s;
  alignas(4) uint8_t v29[4];
  alignas(8) uint8_t v30[4];
  alignas(4) uint8_t v31[32];

  v12 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v1 = *((uint32_t *)sub_548500() + 45);
  v2 = *(uint32_t **)(v1 + 8);
  if ( (uint32_t *)(v1 + 8) == v2 )
    goto LABEL_9;
  v3 = *(uint32_t **)(v1 + 8);
  v4 = 0;
  do
  {
    v3 = (uint32_t *)*v3;
    ++v4;
  }
  while ( (uint32_t *)(v1 + 8) != v3 );
  if ( v12 >= v4 )
  {
LABEL_9:
    v6 = *(uint32_t *)(v1 + 12) + 8;
  }
  else
  {
    v5 = v12 - 1;
    if ( v12 <= 0 )
    {
      v11 = v12 + 1;
      if ( v12 != 0 )
      {
        do
        {
          ++v11;
          v2 = (uint32_t *)v2[1];
        }
        while ( v11 != 1 );
      }
    }
    else
    {
      do
      {
        --v5;
        v2 = (uint32_t *)*v2;
      }
      while ( v5 != -1 );
    }
    v6 = (int)(uintptr_t)(v2 + 2);
  }
  g4_std::string::construct_copy(v25, v6);
  v7 = *(uint32_t *)(v6 + 8);
  v26 = *(uint32_t *)(v6 + 4);
  v27 = v7;
  g4_std::string::construct_copy(&s, v6 + 12);
  g4_std::string::construct_copy(v29, v6 + 16);
  g4_std::string::construct_copy(v30, v6 + 20);
  g4_std::string::construct_copy(v31, v6 + 24);
  v8 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v9 = (gameswf::ASObject::Self *)sub_4EBBF0(0x28u, 1);
  gameswf::ASObject::ConstructLegacy(v9, v8);
  v15[0] = 0;
  v15[1] = 0;
  gameswf::ASValue::setString((gameswf::ASValue::Self *)v15, s);
  sub_776320((gameswf::String::Self *)v20, (gameswf::Self *)"userName");
  sub_776540(v9, v20, v15);
  sub_59CE50((int)(uintptr_t)(v20));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v15);
  v16[0] = 0;
  v16[1] = 0;
  gameswf::ASValue::setString((gameswf::ASValue::Self *)v16, "Mega Dude");
  sub_776320((gameswf::String::Self *)v21, (gameswf::Self *)"userLevel");
  sub_776540(v9, v21, v16);
  sub_59CE50((int)(uintptr_t)(v21));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v16);
  sub_548500();
  sub_55DF30((int)(uintptr_t)(&v13), (int)(uintptr_t)(v25));
  v17[0] = 0;
  v17[1] = 0;
  gameswf::ASValue::setString((gameswf::ASValue::Self *)v17, v13);
  sub_776320((gameswf::String::Self *)v22, (gameswf::Self *)"time");
  sub_776540(v9, v22, v17);
  sub_59CE50((int)(uintptr_t)(v22));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v17);
  g4_std::string::Destroy(&v13);
  sub_548500();
  sub_55DF30((int)(uintptr_t)(&v14), (int)(uintptr_t)(v25));
  v18[0] = 0;
  v18[1] = 0;
  gameswf::ASValue::setString((gameswf::ASValue::Self *)v18, v14);
  sub_776320((gameswf::String::Self *)v23, (gameswf::Self *)"text");
  sub_776540(v9, v23, v18);
  sub_59CE50((int)(uintptr_t)(v23));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v18);
  g4_std::string::Destroy(&v14);
  v19[0] = 1;
  v19[1] = 0;
  v19[4] = 1;
  sub_776320((gameswf::String::Self *)v24, (gameswf::Self *)"isMyMessage");
  sub_776540(v9, v24, v19);
  sub_59CE50((int)(uintptr_t)(v24));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v19);
  gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v9);
  g4_std::string::Destroy(v31);
  g4_std::string::Destroy(v30);
  g4_std::string::Destroy(v29);
  g4_std::string::Destroy(&s);
  return ((g4_std::string::Destroy(v25)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_74CE30  (binary VA: 0x74ce30)
// Original: sub_74CE30
// ----------------------------------------------------------------------------
int sub_74CE30(gameswf::ASValue::Self **a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_74ce30)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_74D020  (binary VA: 0x74d020)
// Original: sub_74D020
// ----------------------------------------------------------------------------
int sub_74D020(int a1)
{
  gameswf::ASValue::Self **v1;
  int v2;
  char *v3;
  char *v4;
  int v5;
  char *v6;
  char *v7;
  int v8;
  g4_cxa_guard_t *v10;
  g4_cxa_guard_t *v11;
  size_t v12;
  const void *v13;
  int v14;
  g4_cxa_guard_t *v15;
  gameswf::ASValue::Self **v16;
  void *v17;
  int v18;
  alignas(16) const void *v19[4];
  alignas(16) int v20[10];

  v20[6] = (int)(uintptr_t)(&a1);
  v1 = (gameswf::ASValue::Self **)a1;
  v2 = **(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20);
  if ( *(uint8_t *)v2 == 3 || *(uint8_t *)v2 == 4 )
  {
    v3 = *(char **)(v2 + 4);
    if ( *v3 != -1 )
    {
LABEL_5:
      v4 = v3 + 1;
      goto LABEL_6;
    }
  }
  else
  {
    v3 = (char *)(&byte_20D6378);
    if ( byte_20D6370 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370) != 0 )
    {
      dword_20D6388 |= 0x7FFFFFu;
      byte_20D6378 = 1;
      byte_20D6379 = 0;
      BYTE2(dword_20D6388) &= ~0x80u;
      HIBYTE(dword_20D6388) |= 1u;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
      __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
    }
    if ( byte_20D6378 != -1 )
      goto LABEL_5;
  }
  v4 = *((char **)v3 + 3);
LABEL_6:
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v19), v4, (int)(uintptr_t)(&v18));
  if ( (int)(uintptr_t)(v1[4]) <= 1 )
  {
    sub_5671E0((int)(uintptr_t)(v20));
    goto LABEL_13;
  }
  v5 = *(uint32_t *)v1[3] + 4 * (3 * (uint32_t)(uintptr_t)(v1[5]) - 3);
  if ( *(uint8_t *)v5 != 3 && *(uint8_t *)v5 != 4 )
  {
    v6 = (char *)(&byte_20D6378);
    if ( byte_20D6370 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370) != 0 )
    {
      dword_20D6388 |= 0x7FFFFFu;
      byte_20D6378 = 1;
      byte_20D6379 = 0;
      BYTE2(dword_20D6388) &= ~0x80u;
      HIBYTE(dword_20D6388) |= 1u;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
      __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
    }
    if ( byte_20D6378 != -1 )
      goto LABEL_11;
LABEL_20:
    v7 = *((char **)v6 + 3);
    goto LABEL_12;
  }
  v6 = *(char **)(v5 + 4);
  if ( *v6 == -1 )
    goto LABEL_20;
LABEL_11:
  v7 = v6 + 1;
LABEL_12:
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v20), v7, (int)(uintptr_t)(&v18) + 1);
LABEL_13:
  v8 = *(uint32_t *)(*((uint32_t *)sub_548500() + 44) + 48);
  if ( v8 != 0
    && *(uint32_t *)(*(uint32_t *)v8 - 12) == *((uint32_t *)v19[0] - 3)
    && memcmp(*(const void **)v8, v19[0], *(uint32_t *)(*(uint32_t *)v8 - 12)) == 0 )
  {
    v10 = *(g4_cxa_guard_t **)(v8 + 20);
    if ( *(g4_cxa_guard_t **)(v8 + 16) != v10 )
    {
      v16 = v1;
      v17 = (void *)v20[0];
      v11 = *(g4_cxa_guard_t **)(v8 + 16);
      v12 = *(uint32_t *)(v20[0] - 12);
      do
      {
        v13 = *(const void **)(*v11 + 12);
        if ( v12 == *((uint32_t *)v13 - 3) )
        {
          v15 = v10;
          v14 = memcmp(v13, v17, v12);
          v10 = v15;
          if ( v14 == 0 )
          {
            gameswf::ASValue::setBool(*v16, true);
            goto LABEL_16;
          }
        }
        ++v11;
      }
      while ( v10 != v11 );
      v1 = v16;
    }
  }
  gameswf::ASValue::setBool(*v1, false);
LABEL_16:
  g4_std::string::Destroy(v20);
  return ((g4_std::string::Destroy(v19)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_74D310  (binary VA: 0x74d310)
// Original: sub_74D310
// ----------------------------------------------------------------------------
int sub_74D310(int a1)
{
  gameswf::ASValue::Self **v1;
  int v2;
  char *v3;
  char *v4;
  uint32_t *v5;
  bool v6;
  const void **v7;
  const void *v8;
  size_t v9;
  int v11;
  alignas(16) const void *v12[3];
  alignas(4) uint8_t v13[12];
  int *v14;

  v14 = &a1;
  v1 = (gameswf::ASValue::Self **)a1;
  v2 = **(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20);
  if ( *(uint8_t *)v2 != 3 && *(uint8_t *)v2 != 4 )
  {
    v3 = (char *)(&byte_20D6378);
    if ( byte_20D6370 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370) != 0 )
    {
      dword_20D6388 |= 0x7FFFFFu;
      byte_20D6378 = 1;
      byte_20D6379 = 0;
      BYTE2(dword_20D6388) &= ~0x80u;
      HIBYTE(dword_20D6388) |= 1u;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
      __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
    }
    if ( byte_20D6378 != -1 )
      goto LABEL_5;
LABEL_13:
    v4 = *((char **)v3 + 3);
    goto LABEL_6;
  }
  v3 = *(char **)(v2 + 4);
  if ( *v3 == -1 )
    goto LABEL_13;
LABEL_5:
  v4 = v3 + 1;
LABEL_6:
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v12), v4, (int)(uintptr_t)(&v11));
  sub_5671E0((int)(uintptr_t)(v13));
  v5 = (uint32_t *)(sub_548500());
  v6 = false;
  v7 = *(const void ***)(v5[44] + 48);
  if ( v7 != nullptr )
  {
    v8 = *v7;
    v9 = *((uint32_t *)v12[0] - 3);
    if ( v9 == *((uint32_t *)v8 - 3) )
      v6 = memcmp(v12[0], v8, v9) == 0;
  }
  gameswf::ASValue::setBool(*v1, v6);
  g4_std::string::Destroy(v13);
  return ((g4_std::string::Destroy(v12)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_74D4B0  (binary VA: 0x74d4b0)
// Original: sub_74D4B0
// ----------------------------------------------------------------------------
int sub_74D4B0(int a1)
{
  gameswf::Player::Self *v1;
  uint32_t *v2;
  gameswf::Player::Self *v3;
  gameswf::ASObject::Self *v4;
  const char **v5;
  const char *v6;
  size_t v7;
  union { const char *v10; const char *v11; const char *v9; };
  int v12;
  int v13;
  gameswf::ASObject::Self *v14;
  const void **v15;
  bool v16;
  const char ***i;
  alignas(16) uint8_t v18[4];
  union {
    alignas(4) uint8_t _g4_raw[12];
    uint8_t _m0[4];
    struct { uint8_t _p[4]; gameswf::ASObject::Self *_m; } _s1;
  } _g4_u0;
  uint8_t (&v19)[4] = _g4_u0._m0;
  gameswf::ASObject::Self *&v20 = _g4_u0._s1._m;
  alignas(4) uint8_t v21[12];
  alignas(16) uint8_t v22[12];
  alignas(4) uint8_t v23[12];
  union {
    alignas(8) uint8_t _g4_raw[12];
    uint8_t _m0[4];
    struct { uint8_t _p[4]; uint8_t _m[8]; } _s1;
  } _g4_u1;
  uint8_t (&v24)[4] = _g4_u1._m0;
  typedef double _g4_ua_v25 __attribute__((aligned(1))); _g4_ua_v25 &v25 = *reinterpret_cast<_g4_ua_v25 *>(_g4_u1._s1._m);
  union {
    alignas(16) uint8_t _g4_raw[16];
    struct { uint8_t _p[4]; uint8_t _m[4]; } _s0;
    struct { uint8_t _p[8]; double _m; } _s1;
  } _g4_u2;
  uint8_t (&v26)[4] = _g4_u2._s0._m;
  double &v27 = _g4_u2._s1._m;
  alignas(16) uint8_t v28[12];
  union {
    alignas(8) uint8_t _g4_raw[16];
    struct { uint8_t _p[4]; uint8_t _m[4]; } _s0;
    struct { uint8_t _p[8]; double _m; } _s1;
  } _g4_u3;
  uint8_t (&v29)[4] = _g4_u3._s0._m;
  double &v30 = _g4_u3._s1._m;
  union {
    alignas(8) uint8_t _g4_raw[12];
    uint8_t _m0[4];
    struct { uint8_t _p[4]; uint8_t _m[8]; } _s1;
  } _g4_u4;
  uint8_t (&v31)[4] = _g4_u4._m0;
  typedef double _g4_ua_v32 __attribute__((aligned(1))); _g4_ua_v32 &v32 = *reinterpret_cast<_g4_ua_v32 *>(_g4_u4._s1._m);
  alignas(4) uint8_t v33[12];
  alignas(16) uint8_t v34[12];
  alignas(4) uint8_t v35[20];
  alignas(16) uint8_t v36[20];
  alignas(4) uint8_t v37[20];
  alignas(8) uint8_t v38[20];
  alignas(4) uint8_t v39[20];
  alignas(16) uint8_t v40[20];
  alignas(4) uint8_t v41[20];
  alignas(8) uint8_t v42[20];
  alignas(4) uint8_t v43[20];
  alignas(16) uint32_t v44[11];

  v44[7] = (uint32_t)(uintptr_t)(&a1);
  v12 = a1;
  v1 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v14 = (gameswf::ASObject::Self *)sub_4EBBF0(0x4Cu, 1);
  gameswf::ASArray::Construct(v14, v1);
  v13 = *((uint32_t *)sub_548500() + 44);
  sub_5671E0((int)(uintptr_t)(v18));
  v2 = (uint32_t *)(sub_548500());
  v15 = (const void **)sub_5624B0(v2[44], (int)(uintptr_t)(v18));
  for ( i = *(const char ****)(v13 + 20); i != *(const char ****)(v13 + 24); ++i )
  {
    v3 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(v12 + 12));
    v4 = (gameswf::ASObject::Self *)sub_4EBBF0(0x28u, 1);
    gameswf::ASObject::ConstructLegacy(v4, v3);
    v5 = *i;
    v6 = **i;
    v21[0] = 0;
    v21[1] = 0;
    gameswf::ASValue::setString((gameswf::ASValue::Self *)v21, v6);
    sub_776320((gameswf::String::Self *)v35, (gameswf::Self *)"id");
    sub_776540(v4, v35, v21);
    sub_59CE50((int)(uintptr_t)(v35));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v21);
    v9 = v5[1];
    v22[0] = 0;
    v22[1] = 0;
    gameswf::ASValue::setString((gameswf::ASValue::Self *)v22, v9);
    sub_776320((gameswf::String::Self *)v36, (gameswf::Self *)"name");
    sub_776540(v4, v36, v22);
    sub_59CE50((int)(uintptr_t)(v36));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v22);
    v10 = v5[2];
    v23[0] = 0;
    v23[1] = 0;
    gameswf::ASValue::setString((gameswf::ASValue::Self *)v23, v10);
    sub_776320((gameswf::String::Self *)v37, (gameswf::Self *)"desc");
    sub_776540(v4, v37, v23);
    sub_59CE50((int)(uintptr_t)(v37));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v23);
    v25 = (double)(int)(uintptr_t)(v5[16]);
    v24[0] = 2;
    v24[1] = 0;
    sub_776320((gameswf::String::Self *)v38, (gameswf::Self *)"level");
    sub_776540(v4, v38, v24);
    sub_59CE50((int)(uintptr_t)(v38));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v24);
    v27 = (double)(int)(uintptr_t)(v5[15]);
    v26[0] = 2;
    v26[1] = 0;
    sub_776320((gameswf::String::Self *)v39, (gameswf::Self *)"score");
    sub_776540(v4, v39, v26);
    sub_59CE50((int)(uintptr_t)(v39));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v26);
    v11 = v5[3];
    v28[0] = 0;
    v28[1] = 0;
    gameswf::ASValue::setString((gameswf::ASValue::Self *)v28, v11);
    sub_776320((gameswf::String::Self *)v40, (gameswf::Self *)"logo");
    sub_776540(v4, v40, v28);
    sub_59CE50((int)(uintptr_t)(v40));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v28);
    v30 = (double)(int)(uintptr_t)(v5[12]);
    v29[0] = 2;
    v29[1] = 0;
    sub_776320((gameswf::String::Self *)v41, (gameswf::Self *)"membersCount");
    sub_776540(v4, v41, v29);
    sub_59CE50((int)(uintptr_t)(v41));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v29);
    v32 = (double)(int)(uintptr_t)(v5[13]);
    v31[0] = 2;
    v31[1] = 0;
    sub_776320((gameswf::String::Self *)v42, (gameswf::Self *)"membersLimit");
    sub_776540(v4, v42, v31);
    sub_59CE50((int)(uintptr_t)(v42));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v31);
    v16 = false;
    if ( v15 != nullptr )
    {
      v7 = *((uint32_t *)*v5 - 3);
      if ( v7 == *((uint32_t *)*v15 - 3) )
        v16 = memcmp(*v5, *v15, v7) == 0;
    }
    v33[4] = v16;
    v33[0] = 1;
    v33[1] = 0;
    sub_776320((gameswf::String::Self *)v43, (gameswf::Self *)"isSelf");
    sub_776540(v4, v43, v33);
    sub_59CE50((int)(uintptr_t)(v43));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v33);
    v34[4] = v5[11] == nullptr;
    v34[0] = 1;
    v34[1] = 0;
    sub_776320((gameswf::String::Self *)v44, (gameswf::Self *)"membershipOpen");
    sub_776540(v4, v44, v34);
    sub_59CE50((int)(uintptr_t)(v44));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v34);
    v19[0] = 5;
    v19[1] = 0;
    v20 = v4;
    if ( v4 != nullptr )
      gameswf::RefCounted::addRef(v4);
    gameswf::ASArray::push(v14, (const gameswf::ASValue::Self *)v19);
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v19);
  }
  gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)v12, v14);
  return ((g4_std::string::Destroy(v18)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_74DB40  (binary VA: 0x74db40)
// Original: sub_74DB40
// ----------------------------------------------------------------------------
int sub_74DB40(int a1)
{
  int v1;
  int v2;
  char *v3;
  char *v4;
  uint32_t *v5;
  int v6;
  gameswf::ASObject::Self *v7;
  gameswf::ASValue::Self **v8;
  gameswf::Player::Self *v9;
  const char *v10;
  const char *v11;
  int v12;
  int v13;
  const char *v14;
  int v15;
  int v16;
  int v17;
  int v19;
  const char *obj;
  int v21;
  alignas(4) uint8_t v23[12];
  alignas(4) uint8_t v24[12];
  alignas(4) uint8_t v25[12];
  alignas(4) uint8_t v30[12];
  alignas(4) uint8_t v35[12];
  alignas(4) uint8_t v36[20];
  alignas(4) uint8_t v37[20];
  alignas(4) uint8_t v38[20];
  alignas(4) uint8_t v39[20];
  alignas(4) uint8_t v40[20];
  alignas(4) uint8_t v41[20];
  alignas(4) uint8_t v42[20];
  alignas(4) uint8_t v43[20];
  alignas(4) uint8_t v44[48];
  double _g4_dtmp;
  uint8_t v22_alloc;
  void *v22_str;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av_v26;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av_v28;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av_v31;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av_v33;

  v1 = a1;
  v2 = **(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20);
  if ( *(uint8_t *)v2 == 3 || *(uint8_t *)v2 == 4 )
  {
    v3 = *(char **)(v2 + 4);
    if ( *v3 != -1 )
    {
LABEL_5:
      v4 = v3 + 1;
      goto LABEL_6;
    }
  }
  else
  {
    v3 = (char *)(&byte_20D6378);
    if ( byte_20D6370 == 0 )
    {
      v19 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370);
      v1 = a1;
      if ( v19 != 0 )
      {
        dword_20D6388 |= 0x7FFFFFu;
        byte_20D6378 = 1;
        byte_20D6379 = 0;
        BYTE2(dword_20D6388) &= ~0x80u;
        HIBYTE(dword_20D6388) |= 1u;
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
        __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
        v1 = a1;
      }
    }
    if ( byte_20D6378 != -1 )
      goto LABEL_5;
  }
  v4 = *((char **)v3 + 3);
LABEL_6:
  v21 = v1;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v22_str), v4, (int)(uintptr_t)(&v22_alloc));
  v5 = (uint32_t *)(sub_548500());
  v6 = sub_562450(v5[44], (int)(uintptr_t)(&v22_str));
  g4_std::string::Destroy((char *)&v22_str);
  v7 = nullptr;
  v8 = (gameswf::ASValue::Self **)v21;
  if ( v6 != 0 )
  {
    v9 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(v21 + 12));
    v7 = (gameswf::ASObject::Self *)sub_4EBBF0(0x28u, 1);
    gameswf::ASObject::ConstructLegacy(v7, v9);
    obj = *(const char **)v6;
    v23[0] = 0;
    v23[1] = 0;
    gameswf::ASValue::setString((gameswf::ASValue::Self *)v23, obj);
    sub_776320((gameswf::String::Self *)v36, (gameswf::Self *)"id");
    sub_776540(v7, v36, v23);
    sub_59CE50((int)(uintptr_t)(v36));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v23);
    v10 = *(const char **)(v6 + 4);
    v24[0] = 0;
    v24[1] = 0;
    gameswf::ASValue::setString((gameswf::ASValue::Self *)v24, v10);
    sub_776320((gameswf::String::Self *)v37, (gameswf::Self *)"name");
    sub_776540(v7, v37, v24);
    sub_59CE50((int)(uintptr_t)(v37));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v24);
    v11 = *(const char **)(v6 + 8);
    v25[0] = 0;
    v25[1] = 0;
    gameswf::ASValue::setString((gameswf::ASValue::Self *)v25, v11);
    sub_776320((gameswf::String::Self *)v38, (gameswf::Self *)"desc");
    sub_776540(v7, v38, v25);
    sub_59CE50((int)(uintptr_t)(v38));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v25);
    v12 = *(uint32_t *)(v6 + 64);
    av_v26.tag[0] = 2;
    _g4_dtmp = ((double)v12); std::memcpy(av_v26.payload, &_g4_dtmp, 8);
    av_v26.tag[1] = 0;
    sub_776320((gameswf::String::Self *)v39, (gameswf::Self *)"level");
    sub_776540(v7, v39, av_v26.tag);
    sub_59CE50((int)(uintptr_t)(v39));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av_v26.tag);
    v13 = *(uint32_t *)(v6 + 60);
    av_v28.tag[0] = 2;
    _g4_dtmp = ((double)v13); std::memcpy(av_v28.payload, &_g4_dtmp, 8);
    av_v28.tag[1] = 0;
    sub_776320((gameswf::String::Self *)v40, (gameswf::Self *)"score");
    sub_776540(v7, v40, av_v28.tag);
    sub_59CE50((int)(uintptr_t)(v40));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av_v28.tag);
    v14 = *(const char **)(v6 + 12);
    v30[0] = 0;
    v30[1] = 0;
    gameswf::ASValue::setString((gameswf::ASValue::Self *)v30, v14);
    sub_776320((gameswf::String::Self *)v41, (gameswf::Self *)"logo");
    sub_776540(v7, v41, v30);
    sub_59CE50((int)(uintptr_t)(v41));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v30);
    v15 = *(uint32_t *)(v6 + 48);
    av_v31.tag[0] = 2;
    _g4_dtmp = ((double)v15); std::memcpy(av_v31.payload, &_g4_dtmp, 8);
    av_v31.tag[1] = 0;
    sub_776320((gameswf::String::Self *)v42, (gameswf::Self *)"membersCount");
    sub_776540(v7, v42, av_v31.tag);
    sub_59CE50((int)(uintptr_t)(v42));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av_v31.tag);
    v16 = *(uint32_t *)(v6 + 52);
    av_v33.tag[0] = 2;
    _g4_dtmp = ((double)v16); std::memcpy(av_v33.payload, &_g4_dtmp, 8);
    av_v33.tag[1] = 0;
    sub_776320((gameswf::String::Self *)v43, (gameswf::Self *)"membersLimit");
    sub_776540(v7, v43, av_v33.tag);
    sub_59CE50((int)(uintptr_t)(v43));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av_v33.tag);
    v17 = *(uint32_t *)(v6 + 44);
    v35[0] = 1;
    v35[4] = v17 == 0;
    v35[1] = 0;
    sub_776320((gameswf::String::Self *)v44, (gameswf::Self *)"membershipOpen");
    sub_776540(v7, v44, v35);
    sub_59CE50((int)(uintptr_t)(v44));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v35);
    v8 = (gameswf::ASValue::Self **)v21;
  }
  return (int)(uintptr_t)(gameswf::ASValue::setObject(*v8, v7));
}

// ----------------------------------------------------------------------------
// Function: sub_74E030  (binary VA: 0x74e030)
// Original: sub_74E030
// ----------------------------------------------------------------------------
int sub_74E030(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_74e030)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_74E380  (binary VA: 0x74e380)
// Original: sub_74E380
// ----------------------------------------------------------------------------
int sub_74E380(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_74e380)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_74E6B0  (binary VA: 0x74e6b0)
// Original: sub_74E6B0
// ----------------------------------------------------------------------------
uint32_t * sub_74E6B0(int a1)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_74e6b0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_74E890  (binary VA: 0x74e890)
// Original: sub_74E890
// ----------------------------------------------------------------------------
int sub_74E890(gameswf::ASValue::Self **a1)
{
  int v1;
  char *s[4];
  uint8_t v3_alloc;
  void *v3_str;

  v1 = *((uint32_t *)sub_548500() + 43);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v3_str), (char *)&unk_1B15112, (int)(uintptr_t)(&v3_alloc));
  sub_5617D0((int)(uintptr_t)(s), v1, (int)(uintptr_t)(&v3_str));
  g4_std::string::Destroy((char *)&v3_str);
  gameswf::ASValue::setString(*a1, s[0]);
  return ((g4_std::string::Destroy(s)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_74E930  (binary VA: 0x74e930)
// Original: sub_74E930
// ----------------------------------------------------------------------------
int sub_74E930(int a1)
{
  char *v1;
  gameswf::Player::Self *v2;
  int v3;
  int v4;
  unsigned int v5;
  unsigned int v6;
  int v7;
  const char *v8;
  int v9;
  const char *v10;
  int v11;
  gameswf::ASValue::Self *v12;
  uint8_t *v13;
  const char *s2;
  gameswf::ASObject::Self *v16;
  int v17;
  int v18;
  int v19;
  union {
    alignas(16) uint8_t _g4_raw[16];
    struct { uint8_t _p[11]; uint8_t _m[5]; } _s0;
  } _g4_u0;
  uint8_t (&s)[5] = _g4_u0._s0._m;
  alignas(16) uint8_t v21[12];
  alignas(4) uint8_t v22[12];
  alignas(8) uint8_t v23[12];
  alignas(4) uint8_t v24[12];
  union {
    alignas(16) uint8_t _g4_raw[12];
    uint8_t _m0[4];
    struct { uint8_t _p[4]; uint8_t _m[8]; } _s1;
  } _g4_u1;
  uint8_t (&v25)[4] = _g4_u1._m0;
  typedef double _g4_ua_v26 __attribute__((aligned(1))); _g4_ua_v26 &v26 = *reinterpret_cast<_g4_ua_v26 *>(_g4_u1._s1._m);
  alignas(4) uint8_t v27[12];
  alignas(8) uint8_t v28[12];
  alignas(4) uint8_t v29[12];
  alignas(16) uint8_t v30[20];
  alignas(4) uint8_t v31[20];
  alignas(8) uint8_t v32[20];
  alignas(4) uint8_t v33[20];
  alignas(16) uint8_t v34[20];
  alignas(4) uint8_t v35[20];
  alignas(8) uint8_t v36[20];
  alignas(4) uint8_t v37[48];

  v1 = (char *)gameswf::ASValue::toCStr((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&s[1]), v1, (int)(uintptr_t)(s));
  v2 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v16 = (gameswf::ASObject::Self *)sub_4EBBF0(0x28u, 1);
  gameswf::ASObject::ConstructLegacy(v16, v2);
  v19 = *((uint32_t *)sub_548500() + 44);
  v3 = *(uint32_t *)(v19 + 32);
  v17 = *(uint32_t *)(v19 + 36);
  if ( (unsigned int)(v17 - v3) >> 2 != 0 )
  {
    v4 = *(uint32_t *)(v19 + 32);
    v5 = 0;
    v6 = 0;
    while ( 1 )
    {
      v7 = *(uint32_t *)(v3 + 4 * v5);
      v18 = 4 * v5;
      if ( *(uint32_t *)(*(uint32_t *)&s[1] - 12) == *(uint32_t *)(*(uint32_t *)v7 - 12)
        && memcmp(*(const void **)&s[1], *(const void **)v7, *(uint32_t *)(*(uint32_t *)&s[1] - 12)) == 0 )
      {
        v8 = *(const char **)(v7 + 20);
        v21[0] = 0;
        v21[1] = 0;
        gameswf::ASValue::setString((gameswf::ASValue::Self *)v21, v8);
        sub_776320((gameswf::String::Self *)v30, (gameswf::Self *)"userID");
        sub_776540(v16, v30, v21);
        sub_59CE50((int)(uintptr_t)(v30));
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v21);
        v9 = *(uint32_t *)(*(uint32_t *)(v19 + 32) + v18);
        v22[0] = 0;
        v22[1] = 0;
        gameswf::ASValue::setString((gameswf::ASValue::Self *)v22, *(const char **)(v9 + 24));
        sub_776320((gameswf::String::Self *)v31, (gameswf::Self *)"name");
        sub_776540(v16, v31, v22);
        sub_59CE50((int)(uintptr_t)(v31));
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v22);
        v10 = (const char *)sub_B9FBD0(dword_20DDDC0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v19 + 32) + v18) + 56));
        v23[0] = 0;
        v23[1] = 0;
        gameswf::ASValue::setString((gameswf::ASValue::Self *)v23, v10);
        sub_776320((gameswf::String::Self *)v32, (gameswf::Self *)"levelStr");
        sub_776540(v16, v32, v23);
        sub_59CE50((int)(uintptr_t)(v32));
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v23);
        v24[0] = 1;
        v24[1] = 0;
        v24[4] = 1;
        sub_776320((gameswf::String::Self *)v33, (gameswf::Self *)"vipstatus");
        sub_776540(v16, v33, v24);
        sub_59CE50((int)(uintptr_t)(v33));
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v24);
        v11 = *(uint32_t *)(*(uint32_t *)(v19 + 32) + v18);
        v25[0] = 2;
        v25[1] = 0;
        v26 = (double)*(int *)(v11 + 60);
        sub_776320((gameswf::String::Self *)v34, (gameswf::Self *)"viplevel");
        sub_776540(v16, v34, v25);
        sub_59CE50((int)(uintptr_t)(v34));
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v25);
        if ( *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v19 + 32) + v18) + 12) - 12) != 0 )
        {
          s2 = *(const char **)(*(uint32_t *)(*(uint32_t *)(v19 + 32) + v18) + 12);
          v28[0] = 0;
          v28[1] = 0;
          v12 = (gameswf::ASValue::Self *)v28;
          v13 = v36;
          gameswf::ASValue::setString((gameswf::ASValue::Self *)v28, s2);
          sub_776320((gameswf::String::Self *)v36, (gameswf::Self *)&off_1B1FE25);
        }
        else
        {
          v27[0] = 0;
          v27[1] = 0;
          v12 = (gameswf::ASValue::Self *)v27;
          v13 = v35;
          gameswf::ASValue::setString((gameswf::ASValue::Self *)v27, "head_fadecut.tga");
          sub_776320((gameswf::String::Self *)v35, (gameswf::Self *)&off_1B1FE25);
        }
        sub_776540(v16, v13, v12);
        sub_59CE50((int)(uintptr_t)(v13));
        gameswf::ASValue::dropRefs(v12);
        v29[0] = 0;
        v29[1] = 0;
        gameswf::ASValue::setString((gameswf::ASValue::Self *)v29, *(const char **)&s[1]);
        sub_776320((gameswf::String::Self *)v37, (gameswf::Self *)"requestID");
        sub_776540(v16, v37, v29);
        sub_59CE50((int)(uintptr_t)(v37));
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v29);
        gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v16);
        v4 = *(uint32_t *)(v19 + 32);
        v17 = *(uint32_t *)(v19 + 36);
      }
      v5 = ++v6;
      if ( v6 >= (v17 - v4) >> 2 )
        break;
      v3 = v4;
    }
  }
  return ((g4_std::string::Destroy(&s[1])), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_74ED70  (binary VA: 0x74ed70)
// Original: sub_74ED70
// ----------------------------------------------------------------------------
int sub_74ED70(int a1)
{
  gameswf::ASObject::Self *v1;
  char *v2;
  int v3;
  int v4;
  size_t v5;
  int v6;
  int v7;
  gameswf::Player::Self *v8;
  int v9;
  const char *v10;
  gameswf::ASValue::Self *v11;
  gameswf::String::Self *v12;
  const char *v13;
  int *v14;
  int *v15;
  int *v16;
  int *v17;
  int *v18;
  int *v19;
  void *v20;
  int v22;
  gameswf::ASValue::Self *v23;
  gameswf::ASValue::Self *v24;
  void *s1;
  int v26;
  int v27;
  int v28;
  int v29;
  uint32_t v31[4];
  alignas(4) uint8_t v32[4];
  alignas(4) uint8_t v33[4];
  alignas(4) uint8_t v34[12];
  alignas(4) uint8_t v35[12];
  alignas(4) uint8_t v36[12];
  alignas(4) uint8_t v37[12];
  alignas(4) uint8_t v64[12];
  alignas(4) uint8_t v65[20];
  alignas(4) uint8_t v68[20];
  alignas(4) uint8_t v69[20];
  alignas(4) uint8_t v70[20];
  alignas(4) uint8_t v71[20];
  alignas(4) uint8_t v72[20];
  alignas(4) uint8_t v73[20];
  alignas(4) uint8_t v74[20];
  alignas(4) uint8_t v75[20];
  alignas(4) uint8_t v76[20];
  alignas(4) uint8_t v77[20];
  alignas(4) uint8_t v78[20];
  alignas(4) uint8_t v79[20];
  alignas(4) uint8_t v80[20];
  alignas(4) uint8_t v81[20];
  alignas(4) uint8_t v82[24];
  int v83;
  int v84;
  int v85;
  int v86;
  int v87;
  const void *v88;
  const void *v89;
  const void *v90;
  const void *v91;
  const void *v92;
  const void *v93;
  alignas(4) uint8_t v94[4];
  int v95;
  int v96;
  int v97;
  int v98;
  uint32_t v99[7];
  double _g4_dtmp;
  uint8_t v30;
  alignas(4) uint8_t v66[20];
  alignas(4) uint8_t v67[20];
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av_v38;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av_v40;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av_v42;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av_v44;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av_v46;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av_v48;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av_v50;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av_v52;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av_v54;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av_v56;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av_v58;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av_v60;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av_v62;

  v1 = nullptr;
  v26 = a1;
  v2 = (char *)gameswf::ASValue::toCStr((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v31), v2, (int)(uintptr_t)(&v30));
  v27 = *((uint32_t *)sub_548500() + 44);
  v29 = *(uint32_t *)(v27 + 32);
  v28 = ((int32_t)(*(uint32_t *)(v27 + 36) - v29)) >> 2;
  if ( v28 != 0 )
  {
    v3 = 0;
    s1 = (void *)v31[0];
    v4 = 0;
    v5 = *(uint32_t *)(v31[0] - 12);
    while ( 1 )
    {
      v22 = 4 * v3;
      v6 = *(uint32_t *)(v29 + 4 * v3);
      if ( v5 == *(uint32_t *)(*(uint32_t *)v6 - 12) )
      {
        v23 = (gameswf::ASValue::Self *)v5;
        v7 = memcmp(s1, *(const void **)v6, v5);
        v5 = (size_t)v23;
        if ( v7 == 0 )
          break;
      }
      v3 = ++v4;
      if ( v4 == v28 )
      {
        v1 = nullptr;
        goto LABEL_9;
      }
    }
    v82[20] = *(uint8_t *)(v6 + 52);
    v83 = *(uint32_t *)(v6 + 56);
    v84 = *(uint32_t *)(v6 + 60);
    v85 = *(uint32_t *)(v6 + 64);
    v86 = *(uint32_t *)(v6 + 68);
    v87 = *(uint32_t *)(v6 + 72);
    g4_std::string::construct_copy(&v88, v6 + 76);
    g4_std::string::construct_copy(&v89, v6 + 80);
    g4_std::string::construct_copy(&v90, v6 + 84);
    g4_std::string::construct_copy(&v91, v6 + 88);
    g4_std::string::construct_copy(&v92, v6 + 92);
    g4_std::string::construct_copy(&v93, v6 + 96);
    g4_std::string::construct_copy(v94, v6 + 100);
    v95 = *(uint32_t *)(v6 + 104);
    v96 = *(uint32_t *)(v6 + 108);
    v97 = *(uint32_t *)(v6 + 112);
    v98 = *(uint32_t *)(v6 + 116);
    g4_std::string::construct_copy(v99, v6 + 120);
    v8 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(v26 + 12));
    v1 = (gameswf::ASObject::Self *)sub_4EBBF0(0x28u, 1);
    gameswf::ASObject::ConstructLegacy(v1, v8);
    v9 = *(uint32_t *)(*(uint32_t *)(v27 + 32) + v22);
    v34[0] = 0;
    v34[1] = 0;
    gameswf::ASValue::setString((gameswf::ASValue::Self *)v34, *(const char **)(v9 + 24));
    sub_776320((gameswf::String::Self *)v65, (gameswf::Self *)"name");
    sub_776540(v1, v65, v34);
    sub_59CE50((int)(uintptr_t)(v65));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v34);
    v10 = *(const char **)(*(uint32_t *)(*(uint32_t *)(v27 + 32) + v22) + 12);
    if ( *((uint32_t *)v10 - 3) != 0 )
    {
      v36[0] = 0;
      v36[1] = 0;
      v11 = (gameswf::ASValue::Self *)v36;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v36, v10);
      v12 = (gameswf::String::Self *)v67;
    }
    else
    {
      v35[0] = 0;
      v35[1] = 0;
      v11 = (gameswf::ASValue::Self *)v35;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v35, "head_fadecut.tga");
      v12 = (gameswf::String::Self *)v66;
    }
    v24 = (gameswf::ASValue::Self *)(v12);
    sub_776320(v12, (gameswf::Self *)&off_1B1FE25);
    sub_776540(v1, v24, v11);
    sub_59CE50((int)(uintptr_t)(v24));
    gameswf::ASValue::dropRefs(v11);
    v13 = (const char *)sub_B9FBD0(dword_20DDDC0, v83);
    v37[0] = 0;
    v37[1] = 0;
    gameswf::ASValue::setString((gameswf::ASValue::Self *)v37, v13);
    sub_776320((gameswf::String::Self *)v68, (gameswf::Self *)"rank");
    sub_776540(v1, v68, v37);
    sub_59CE50((int)(uintptr_t)(v68));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v37);
    _g4_dtmp = ((double)v84); std::memcpy(av_v38.payload, &_g4_dtmp, 8);
    av_v38.tag[0] = 2;
    av_v38.tag[1] = 0;
    sub_776320((gameswf::String::Self *)v69, (gameswf::Self *)"vipStatus");
    sub_776540(v1, v69, av_v38.tag);
    sub_59CE50((int)(uintptr_t)(v69));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av_v38.tag);
    _g4_dtmp = ((double)v85); std::memcpy(av_v40.payload, &_g4_dtmp, 8);
    av_v40.tag[0] = 2;
    av_v40.tag[1] = 0;
    sub_776320((gameswf::String::Self *)v70, (gameswf::Self *)"missionStars");
    sub_776540(v1, v70, av_v40.tag);
    sub_59CE50((int)(uintptr_t)(v70));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av_v40.tag);
    _g4_dtmp = ((double)v86); std::memcpy(av_v42.payload, &_g4_dtmp, 8);
    av_v42.tag[0] = 2;
    av_v42.tag[1] = 0;
    sub_776320((gameswf::String::Self *)v71, (gameswf::Self *)"kills");
    sub_776540(v1, v71, av_v42.tag);
    sub_59CE50((int)(uintptr_t)(v71));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av_v42.tag);
    _g4_dtmp = ((double)v87); std::memcpy(av_v44.payload, &_g4_dtmp, 8);
    av_v44.tag[0] = 2;
    av_v44.tag[1] = 0;
    sub_776320((gameswf::String::Self *)v72, (gameswf::Self *)"realEstate");
    sub_776540(v1, v72, av_v44.tag);
    sub_59CE50((int)(uintptr_t)(v72));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av_v44.tag);
    v14 = sub_59D770();
    _g4_dtmp = ((double)sub_5B8B10((int)(uintptr_t)(v14), &v88)); std::memcpy(av_v46.payload, &_g4_dtmp, 8);
    av_v46.tag[0] = 2;
    av_v46.tag[1] = 0;
    sub_776320((gameswf::String::Self *)v73, (gameswf::Self *)"gun_id");
    sub_776540(v1, v73, av_v46.tag);
    sub_59CE50((int)(uintptr_t)(v73));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av_v46.tag);
    v15 = sub_59D770();
    _g4_dtmp = ((double)sub_5B8B10((int)(uintptr_t)(v15), &v89)); std::memcpy(av_v48.payload, &_g4_dtmp, 8);
    av_v48.tag[0] = 2;
    av_v48.tag[1] = 0;
    sub_776320((gameswf::String::Self *)v74, (gameswf::Self *)"exoskeleton_id");
    sub_776540(v1, v74, av_v48.tag);
    sub_59CE50((int)(uintptr_t)(v74));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av_v48.tag);
    v16 = sub_59D770();
    _g4_dtmp = ((double)sub_5B8B10((int)(uintptr_t)(v16), &v90)); std::memcpy(av_v50.payload, &_g4_dtmp, 8);
    av_v50.tag[0] = 2;
    av_v50.tag[1] = 0;
    sub_776320((gameswf::String::Self *)v75, (gameswf::Self *)"vehicle_id");
    sub_776540(v1, v75, av_v50.tag);
    sub_59CE50((int)(uintptr_t)(v75));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av_v50.tag);
    v17 = sub_59D770();
    _g4_dtmp = ((double)sub_5B8B10((int)(uintptr_t)(v17), &v91)); std::memcpy(av_v52.payload, &_g4_dtmp, 8);
    av_v52.tag[0] = 2;
    av_v52.tag[1] = 0;
    sub_776320((gameswf::String::Self *)v76, (gameswf::Self *)"head_id");
    sub_776540(v1, v76, av_v52.tag);
    sub_59CE50((int)(uintptr_t)(v76));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av_v52.tag);
    v18 = sub_59D770();
    _g4_dtmp = ((double)sub_5B8B10((int)(uintptr_t)(v18), &v92)); std::memcpy(av_v54.payload, &_g4_dtmp, 8);
    av_v54.tag[0] = 2;
    av_v54.tag[1] = 0;
    sub_776320((gameswf::String::Self *)v77, (gameswf::Self *)"torso_id");
    sub_776540(v1, v77, av_v54.tag);
    sub_59CE50((int)(uintptr_t)(v77));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av_v54.tag);
    v19 = sub_59D770();
    _g4_dtmp = ((double)sub_5B8B10((int)(uintptr_t)(v19), &v93)); std::memcpy(av_v56.payload, &_g4_dtmp, 8);
    av_v56.tag[0] = 2;
    av_v56.tag[1] = 0;
    sub_776320((gameswf::String::Self *)v78, (gameswf::Self *)"legs_id");
    sub_776540(v1, v78, av_v56.tag);
    sub_59CE50((int)(uintptr_t)(v78));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av_v56.tag);
    _g4_dtmp = ((double)v98); std::memcpy(av_v58.payload, &_g4_dtmp, 8);
    av_v58.tag[0] = 2;
    av_v58.tag[1] = 0;
    sub_776320((gameswf::String::Self *)v79, (gameswf::Self *)"weapons");
    sub_776540(v1, v79, av_v58.tag);
    sub_59CE50((int)(uintptr_t)(v79));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av_v58.tag);
    _g4_dtmp = ((double)v97); std::memcpy(av_v60.payload, &_g4_dtmp, 8);
    av_v60.tag[0] = 2;
    av_v60.tag[1] = 0;
    sub_776320((gameswf::String::Self *)v80, (gameswf::Self *)"vehicles");
    sub_776540(v1, v80, av_v60.tag);
    sub_59CE50((int)(uintptr_t)(v80));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av_v60.tag);
    _g4_dtmp = ((double)v96); std::memcpy(av_v62.payload, &_g4_dtmp, 8);
    av_v62.tag[0] = 2;
    av_v62.tag[1] = 0;
    sub_776320((gameswf::String::Self *)v81, (gameswf::Self *)"rares");
    sub_776540(v1, v81, av_v62.tag);
    sub_59CE50((int)(uintptr_t)(v81));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av_v62.tag);
    v20 = sub_548500();
    sub_557FB0((int)(uintptr_t)(v32), (int)(uintptr_t)(v20));
    g4_std::string::construct_copy(v33, v99);
    v64[4] = sub_59BE50((int)(uintptr_t)(v33), (int)(uintptr_t)(v32)) <= 0;
    v64[0] = 1;
    v64[1] = 0;
    sub_776320((gameswf::String::Self *)v82, (gameswf::Self *)"canViewProfile");
    sub_776540(v1, v82, v64);
    sub_59CE50((int)(uintptr_t)(v82));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v64);
    g4_std::string::Destroy(v33);
    g4_std::string::Destroy(v32);
    g4_std::string::Destroy(v99);
    g4_std::string::Destroy(v94);
    g4_std::string::Destroy(&v93);
    g4_std::string::Destroy(&v92);
    g4_std::string::Destroy(&v91);
    g4_std::string::Destroy(&v90);
    g4_std::string::Destroy(&v89);
    g4_std::string::Destroy(&v88);
  }
LABEL_9:
  gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)v26, v1);
  return ((g4_std::string::Destroy(v31)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_74F830  (binary VA: 0x74f830)
// Original: sub_74F830
// ----------------------------------------------------------------------------
int sub_74F830(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_74f830)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_74F910  (binary VA: 0x74f910)
// Original: sub_74F910
// ----------------------------------------------------------------------------
int sub_74F910(int a1)
{
  int v1;
  gameswf::ASObject::Self *v2;
  gameswf::Player::Self *v4;
  alignas(16) const char *v5[4];
  alignas(16) const char *v6[4];
  alignas(16) uint8_t v7[12];
  alignas(4) uint8_t v8[12];
  alignas(8) uint8_t v9[20];
  alignas(4) uint8_t v10[20];

  v1 = *((uint32_t *)sub_548500() + 40);
  v2 = nullptr;
  if ( v1 != 0 )
  {
    v5[0] = (const char *)&dword_213B814;
    v6[0] = (const char *)&dword_213B814;
    if ( (uint8_t)sub_555F50(v1, v5, (int)(uintptr_t)(v6)) != 0 )
    {
      v4 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
      v2 = (gameswf::ASObject::Self *)sub_4EBBF0(0x28u, 1);
      gameswf::ASObject::ConstructLegacy(v2, v4);
      v7[0] = 0;
      v7[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v7, v5[0]);
      sub_776320((gameswf::String::Self *)v9, (gameswf::Self *)"remainingTime");
      sub_776540(v2, v9, v7);
      sub_59CE50((int)(uintptr_t)(v9));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v7);
      v8[0] = 0;
      v8[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v8, v6[0]);
      sub_776320((gameswf::String::Self *)v10, (gameswf::Self *)"description");
      sub_776540(v2, v10, v8);
      sub_59CE50((int)(uintptr_t)(v10));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v8);
    }
    g4_std::string::Destroy(v6);
    g4_std::string::Destroy(v5);
  }
  return (int)(uintptr_t)(gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v2));
}

// ----------------------------------------------------------------------------
// Function: sub_74FAC0  (binary VA: 0x74fac0)
// Original: sub_74FAC0
// ----------------------------------------------------------------------------
int sub_74FAC0(int a1)
{
  int v1;
  gameswf::ASObject::Self *v2;
  gameswf::Player::Self *v4;
  alignas(16) const char *v5[4];
  alignas(16) const char *v6[4];
  alignas(16) uint8_t v7[12];
  alignas(4) uint8_t v8[12];
  alignas(8) uint8_t v9[20];
  alignas(4) uint8_t v10[20];

  v1 = *((uint32_t *)sub_548500() + 41);
  v2 = nullptr;
  if ( v1 != 0 )
  {
    v5[0] = (const char *)&dword_213B814;
    v6[0] = (const char *)&dword_213B814;
    if ( (uint8_t)sub_5545D0(v1, v5, (int)(uintptr_t)(v6)) != 0 )
    {
      v4 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
      v2 = (gameswf::ASObject::Self *)sub_4EBBF0(0x28u, 1);
      gameswf::ASObject::ConstructLegacy(v2, v4);
      v7[0] = 0;
      v7[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v7, v5[0]);
      sub_776320((gameswf::String::Self *)v9, (gameswf::Self *)"remainingTime");
      sub_776540(v2, v9, v7);
      sub_59CE50((int)(uintptr_t)(v9));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v7);
      v8[0] = 0;
      v8[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v8, v6[0]);
      sub_776320((gameswf::String::Self *)v10, (gameswf::Self *)"description");
      sub_776540(v2, v10, v8);
      sub_59CE50((int)(uintptr_t)(v10));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v8);
    }
    g4_std::string::Destroy(v6);
    g4_std::string::Destroy(v5);
  }
  return (int)(uintptr_t)(gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v2));
}

// ----------------------------------------------------------------------------
// Function: sub_74FC70  (binary VA: 0x74fc70)
// Original: sub_74FC70
// ----------------------------------------------------------------------------
int sub_74FC70(int a1)
{
  int v1;
  int v2;
  gameswf::ASObject::Self *v3;
  gameswf::ASValue::Self *v4;
  int v5;
  int *v6;
  const char *v7;
  int *v8;
  int v9;
  gameswf::ASValue::Self *v10;
  int *v11;
  int v12;
  gameswf::ASValue::Self *v13;
  int v14;
  const char *v15;
  const char *v16;
  const char *v17;
  void *v18;
  gameswf::ASValue::Self *v19;
  int *v20;
  gameswf::ASValue::Self *v21;
  int v22;
  bool v23;
  int *v25;
  int *v26;
  int v27;
  char *v28;
  void *v29;
  gameswf::Self *v30;
  int *v31;
  int v32;
  int *v33;
  int v34;
  int *v35;
  gameswf::ASValue::Self *v36;
  gameswf::ASValue::Self *v37;
  gameswf::ASValue::Self *v38;
  gameswf::ASValue::Self *v39;
  gameswf::ASValue::Self *v40;
  gameswf::ASValue::Self *v41;
  gameswf::ASValue::Self *v42;
  gameswf::ASValue::Self *v43;
  gameswf::Player::Self *v44;
  gameswf::Player::Self *v45;
  int v46;
  int v47;
  int v48;
  int v49;
  int v50;
  gameswf::Self *v51;
  int v52;
  uint32_t *v53;
  int v54;
  void *v55;
  gameswf::Self *v56;
  bool v57;
  gameswf::Self *v58;
  gameswf::Self *v59;
  gameswf::Self *v60;
  int v61;
  const char *v63[4];
  char *v64[4];
  char *v65[3];
  const char *v66;
  char *v67[3];
  char *v68;
  alignas(4) char s[10];
  alignas(4) uint8_t v72[12];
  alignas(4) uint8_t v77[12];
  alignas(4) uint8_t v80[12];
  alignas(4) uint8_t v81[12];
  alignas(4) uint8_t v82[12];
  alignas(4) uint8_t v85[12];
  alignas(4) uint8_t v86[12];
  alignas(4) uint8_t v87[12];
  alignas(4) uint8_t v90[12];
  alignas(4) uint8_t v93[12];
  alignas(4) uint8_t v96[12];
  alignas(4) uint8_t v97[12];
  alignas(4) uint8_t v98[12];
  alignas(4) uint8_t v99[12];
  alignas(4) uint8_t v100[12];
  alignas(4) uint8_t v101[12];
  alignas(4) uint8_t v102[12];
  alignas(4) uint8_t v103[12];
  alignas(4) uint8_t v108[12];
  alignas(4) uint8_t v109[12];
  alignas(4) uint8_t v110[20];
  alignas(4) uint8_t v111[20];
  alignas(4) uint8_t v112[20];
  alignas(4) uint8_t v113[20];
  alignas(4) uint8_t v114[20];
  alignas(4) uint8_t v115[20];
  alignas(4) uint8_t v116[20];
  alignas(4) uint8_t v117[20];
  alignas(4) uint8_t v118[20];
  alignas(4) uint8_t v119[20];
  alignas(4) uint8_t v120[20];
  alignas(4) uint8_t v121[20];
  alignas(4) uint8_t v122[20];
  alignas(4) uint8_t v123[20];
  alignas(4) uint8_t v124[20];
  alignas(4) uint8_t v125[20];
  alignas(4) uint8_t v126[20];
  alignas(4) uint8_t v127[20];
  alignas(4) uint8_t v128[20];
  alignas(4) uint8_t v129[20];
  alignas(4) uint8_t v130[20];
  alignas(4) uint8_t v131[20];
  alignas(4) uint8_t v132[20];
  alignas(4) uint8_t v133[20];
  alignas(4) uint8_t v134[20];
  alignas(4) uint8_t v135[20];
  alignas(4) uint8_t v136[20];
  alignas(4) uint8_t v137[20];
  alignas(4) uint8_t v138[20];
  alignas(4) uint8_t v139[20];
  double _g4_dtmp;
  int64_t _g4_i64tmp;
  uint8_t v62_alloc[2];
  struct alignas(4) { uint8_t v140[4]; uint32_t v141[30]; } s140;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av_v70;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av_v73;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av_v75;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av_v78;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av_v83;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av_v88;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av_v94;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av_v104;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av_v106;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av_v91;

  v1 = a1;
  v2 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v3 = nullptr;
  v4 = (gameswf::ASValue::Self *)v2;
  if ( v2 < 0 )
    return (int)(uintptr_t)(gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)v1, v3));
  if ( v2 >= (unsigned int)dword_20D9980 )
    return (int)(uintptr_t)(gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)v1, v3));
  v53 = *(uint32_t **)(dword_20DDDC0 + 864);
  v61 = 164 * v2;
  v56 = (gameswf::Self *)(dword_20D9970 + 164 * v2);
  v5 = *((uint32_t *)v56 + 2);
  if ( v5 < 0 || v5 >= (unsigned int)dword_20D9A20 )
    return (int)(uintptr_t)(gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)v1, v3));
  v49 = 32 * v5;
  v51 = *(gameswf::Self **)(dword_20D9A10 + 32 * v5 + 12);
  v37 = v4;
  v47 = *((uint32_t *)v56 + 6);
  v6 = (int *)(uintptr_t)(sub_655F30());
  v57 = sub_633A70((int)(uintptr_t)(v6), (int)(uintptr_t)(v37));
  sprintf(s, "%d", *(uint32_t *)(dword_20D9970 + v61 + 44));
  v44 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(v1 + 12));
  v3 = (gameswf::ASObject::Self *)sub_4EBBF0(0x28u, 1);
  gameswf::ASObject::ConstructLegacy(v3, v44);
  av_v70.tag[0] = 2;
  av_v70.tag[1] = 0;
  _g4_dtmp = ((double)*(int *)(dword_20D9A10 + v49 + 16)); std::memcpy(av_v70.payload, &_g4_dtmp, 8);
  sub_776320((gameswf::String::Self *)v110, (gameswf::Self *)"iconType");
  sub_776540(v3, v110, av_v70.tag);
  sub_59CE50((int)(uintptr_t)(v110));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av_v70.tag);
  v7 = sub_AC5E50(v53, *(uint32_t *)(dword_20D9970 + v61 + 12));
  v72[0] = 0;
  v72[1] = 0;
  gameswf::ASValue::setString((gameswf::ASValue::Self *)v72, v7);
  sub_776320((gameswf::String::Self *)v111, (gameswf::Self *)"title");
  sub_776540(v3, v111, v72);
  sub_59CE50((int)(uintptr_t)(v111));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v72);
  _g4_dtmp = ((double)v47); std::memcpy(av_v73.payload, &_g4_dtmp, 8);
  av_v73.tag[0] = 2;
  av_v73.tag[1] = 0;
  sub_776320((gameswf::String::Self *)v112, (gameswf::Self *)"giver");
  sub_776540(v3, v112, av_v73.tag);
  sub_59CE50((int)(uintptr_t)(v112));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av_v73.tag);
  _g4_dtmp = ((double)(int)(uintptr_t)(v51)); std::memcpy(av_v75.payload, &_g4_dtmp, 8);
  av_v75.tag[0] = 2;
  av_v75.tag[1] = 0;
  sub_776320((gameswf::String::Self *)v113, (gameswf::Self *)"group");
  sub_776540(v3, v113, av_v75.tag);
  sub_59CE50((int)(uintptr_t)(v113));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av_v75.tag);
  v77[4] = v57;
  v77[0] = 1;
  v77[1] = 0;
  sub_776320((gameswf::String::Self *)v114, (gameswf::Self *)"isTraditional");
  sub_776540(v3, v114, v77);
  sub_59CE50((int)(uintptr_t)(v114));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v77);
  v8 = (int *)(uintptr_t)(sub_655F30());
  v9 = sub_633950((int)(uintptr_t)(v8), (int)(uintptr_t)(v37));
  v10 = v37;
  if ( v9 == 5 )
  {
    v25 = (int *)(uintptr_t)(sub_655F30());
    sub_632CE0((int)(uintptr_t)(v25), (int)(uintptr_t)(v37));
    v26 = (int *)(uintptr_t)(sub_655F30());
    v27 = sub_633950((int)(uintptr_t)(v26), (int)(uintptr_t)(v37));
    v10 = v37;
    if ( v27 == 1 )
    {
      v28 = (char *)&unk_1B15112;
      if ( (unsigned int)(uintptr_t)(v37) < dword_20D9980 )
      {
        v28 = (char *)sub_655550((int)(uintptr_t)(v37));
        v10 = v37;
      }
      v42 = v10;
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v68), v28, (int)(uintptr_t)(&v62_alloc[0]));
      g4_std::string::construct_copy(&v66, &v68);
      v29 = sub_548590();
      sub_586500((int)(uintptr_t)(v29), &v66);
      g4_std::string::Destroy(&v66);
      g4_std::string::Destroy(&v68);
      v10 = v42;
    }
  }
  v38 = v10;
  v11 = (int *)(uintptr_t)(sub_655F30());
  v12 = sub_633950((int)(uintptr_t)(v11), (int)(uintptr_t)(v38));
  av_v78.tag[0] = 2;
  _g4_dtmp = ((double)v12); std::memcpy(av_v78.payload, &_g4_dtmp, 8);
  av_v78.tag[1] = 0;
  sub_776320((gameswf::String::Self *)v115, (gameswf::Self *)"state");
  sub_776540(v3, v115, av_v78.tag);
  sub_59CE50((int)(uintptr_t)(v115));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av_v78.tag);
  v80[0] = 0;
  v80[1] = 0;
  gameswf::ASValue::setString((gameswf::ASValue::Self *)v80, s);
  sub_776320((gameswf::String::Self *)v116, (gameswf::Self *)"levelRequired");
  sub_776540(v3, v116, v80);
  sub_59CE50((int)(uintptr_t)(v116));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v80);
  v81[0] = 1;
  v81[1] = 0;
  v81[4] = *(uint8_t *)(dword_20D9970 + v61 + 64);
  sub_776320((gameswf::String::Self *)v117, (gameswf::Self *)"isAbortRestricted");
  sub_776540(v3, v117, v81);
  sub_59CE50((int)(uintptr_t)(v117));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v81);
  v82[0] = 1;
  v82[1] = 0;
  v82[4] = *(uint8_t *)(dword_20D9970 + v61 + 65);
  sub_776320((gameswf::String::Self *)v118, (gameswf::Self *)"isSkipRestricted");
  sub_776540(v3, v118, v82);
  sub_59CE50((int)(uintptr_t)(v118));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v82);
  av_v83.tag[0] = 2;
  av_v83.tag[1] = 0;
  _g4_dtmp = ((double)*(int *)(dword_20D9970 + v61 + 156)); std::memcpy(av_v83.payload, &_g4_dtmp, 8);
  sub_776320((gameswf::String::Self *)v119, (gameswf::Self *)"district");
  sub_776540(v3, v119, av_v83.tag);
  sub_59CE50((int)(uintptr_t)(v119));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av_v83.tag);
  v13 = v38;
  if ( v57 )
  {
    v14 = *(uint32_t *)(dword_20D9970 + v61 + 32);
    if ( v14 < 0 || v14 >= (unsigned int)dword_20D99A0 )
      goto LABEL_9;
    v15 = sub_AC5E50(v53, *(uint32_t *)(dword_20D9990 + 20 * v14 + 8));
    v13 = v38;
  }
  else
  {
    v15 = sub_AC5E50(v53, *(uint32_t *)(dword_20D9A10 + v49 + 8));
    v13 = v38;
  }
  if ( v15 == nullptr )
LABEL_9:
    v15 = "invalid";
  v39 = v13;
  v85[0] = 0;
  v85[1] = 0;
  gameswf::ASValue::setString((gameswf::ASValue::Self *)v85, v15);
  sub_776320((gameswf::String::Self *)v120, (gameswf::Self *)"localizedType");
  sub_776540(v3, v120, v85);
  sub_59CE50((int)(uintptr_t)(v120));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v85);
  if ( (uint8_t)gameswf::ASValue::toBool((gameswf::ASValue::Self *)(**(uint32_t **)(v1 + 12)
                                                                    + 4 * (3 * *(uint32_t *)(v1 + 20) - 3))) == 0 )
  {
    v16 = sub_AC5E50(v53, *(uint32_t *)(dword_20D9970 + v61 + 16));
    v86[0] = 0;
    v86[1] = 0;
    gameswf::ASValue::setString((gameswf::ASValue::Self *)v86, v16);
    sub_776320((gameswf::String::Self *)v121, (gameswf::Self *)"description");
    sub_776540(v3, v121, v86);
    sub_59CE50((int)(uintptr_t)(v121));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v86);
    v17 = sub_AC5E50(v53, *(uint32_t *)(dword_20D99B0 + 24 * v47 + 8));
    v87[0] = 0;
    v87[1] = 0;
    gameswf::ASValue::setString((gameswf::ASValue::Self *)v87, v17);
    sub_776320((gameswf::String::Self *)v122, (gameswf::Self *)"giverName");
    sub_776540(v3, v122, v87);
    sub_59CE50((int)(uintptr_t)(v122));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v87);
    v54 = *(uint32_t *)(dword_20D9970 + v61 + 52);
    v18 = sub_548500();
    sub_558860((int)(uintptr_t)(s140.v140), (int)(uintptr_t)(v18), 9u, (unsigned int)(uintptr_t)(v39), v54, 0, 0);
    _g4_dtmp = ((double)(int)((const G4SecureInt32 *)(uintptr_t)(s140.v141))->GetValue()); std::memcpy(av_v88.payload, &_g4_dtmp, 8);
    av_v88.tag[0] = 2;
    av_v88.tag[1] = 0;
    sub_776320((gameswf::String::Self *)v123, (gameswf::Self *)"skipPrice");
    sub_776540(v3, v123, av_v88.tag);
    sub_59CE50((int)(uintptr_t)(v123));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av_v88.tag);
    g4_std::string::Destroy(s140.v140);
    v19 = v39;
    if ( *(int *)(dword_20D9A10 + v49 + 12) > 0 )
    {
      v90[0] = 0;
      v90[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v90, "No Best Score - PLACE HOLDER");
      sub_776320((gameswf::String::Self *)v124, (gameswf::Self *)"timeBest");
      sub_776540(v3, v124, v90);
      sub_59CE50((int)(uintptr_t)(v124));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v90);
      v19 = v39;
    }
    v40 = v19;
    v20 = (int *)(uintptr_t)(sub_655F30());
    v21 = v40;
    if ( v40 == *(gameswf::ASValue::Self **)(v20[13] + 36) )
    {
      _g4_i64tmp = (0x4000000000000000LL); std::memcpy(av_v91.payload, &_g4_i64tmp, 8);
      av_v91.tag[0] = 2;
      av_v91.tag[1] = 0;
      sub_776320((gameswf::String::Self *)v125, (gameswf::Self *)"state");
      sub_776540(v3, v125, av_v91.tag);
      sub_59CE50((int)(uintptr_t)(v125));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av_v91.tag);
      v35 = (int *)(uintptr_t)(sub_655F30());
      sub_67C5D0(v67, v35[13]);
      v36 = v40;
      if ( *((uint32_t *)v67[0] - 3) != 0 )
      {
        v93[0] = 0;
        v93[1] = 0;
        gameswf::ASValue::setString((gameswf::ASValue::Self *)v93, v67[0]);
        sub_776320((gameswf::String::Self *)v126, (gameswf::Self *)"description");
        sub_776540(v3, v126, v93);
        sub_59CE50((int)(uintptr_t)(v126));
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v93);
        v36 = v40;
      }
      v43 = v36;
      g4_std::string::Destroy(v67);
      v21 = v43;
    }
    av_v94.tag[0] = 2;
    av_v94.tag[1] = 0;
    v41 = v21;
    v58 = *(gameswf::Self **)(dword_20D9970 + v61 + 80);
    _g4_dtmp = ((double)(int)(uintptr_t)(v58)); std::memcpy(av_v94.payload, &_g4_dtmp, 8);
    sub_776320((gameswf::String::Self *)v127, (gameswf::Self *)"objectiveType");
    sub_776540(v3, v127, av_v94.tag);
    sub_59CE50((int)(uintptr_t)(v127));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av_v94.tag);
    if ( v58 != nullptr )
    {
      v50 = *(uint32_t *)(dword_20D9970 + v61 + 84);
      v48 = *(uint32_t *)(dword_20D9970 + v61 + 88);
      v52 = *(uint32_t *)(dword_20D9970 + v61 + 92);
      v46 = *(uint32_t *)(dword_20D9970 + v61 + 96);
      v55 = (void *)(uintptr_t)(sub_656420());
      v30 = (gameswf::Self *)sub_7998B0(v55, v58);
      v59 = v30;
      if ( v30 == (gameswf::Self *)4 || v30 == (gameswf::Self *)1 )
      {
        v50 /= 1000;
        v48 /= 1000;
        v52 /= 1000;
        v46 /= 1000;
      }
      v63[0] = (const char *)&dword_213B814;
      v64[0] = (char *)&dword_213B814;
      v65[0] = (char *)&dword_213B814;
      v67[0] = (char *)&dword_213B814;
      sub_79D200(v55, v30, v50, v63, 0);
      sub_79D200(v55, v59, v48, v64, 0);
      sub_79D200(v55, v59, v52, v65, 0);
      sub_79D200(v55, v59, v46, v67, 0);
      v96[0] = 0;
      v96[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v96, v63[0]);
      sub_776320((gameswf::String::Self *)v128, (gameswf::Self *)"objective0");
      sub_776540(v3, v128, v96);
      sub_59CE50((int)(uintptr_t)(v128));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v96);
      v97[0] = 0;
      v97[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v97, v64[0]);
      sub_776320((gameswf::String::Self *)v129, (gameswf::Self *)"objective1");
      sub_776540(v3, v129, v97);
      sub_59CE50((int)(uintptr_t)(v129));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v97);
      v98[0] = 0;
      v98[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v98, v65[0]);
      sub_776320((gameswf::String::Self *)v130, (gameswf::Self *)"objective2");
      sub_776540(v3, v130, v98);
      sub_59CE50((int)(uintptr_t)(v130));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v98);
      v99[0] = 0;
      v99[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v99, v67[0]);
      sub_776320((gameswf::String::Self *)v131, (gameswf::Self *)"objective3");
      sub_776540(v3, v131, v99);
      sub_59CE50((int)(uintptr_t)(v131));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v99);
      v31 = (int *)(uintptr_t)(sub_655F30());
      v32 = sub_668E90(v31[13], (int)(uintptr_t)(v41));
      v100[4] = v32 > 0;
      v60 = (gameswf::Self *)v32;
      v100[0] = 1;
      v100[1] = 0;
      sub_776320((gameswf::String::Self *)v132, (gameswf::Self *)"objective0Completed");
      sub_776540(v3, v132, v100);
      sub_59CE50((int)(uintptr_t)(v132));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v100);
      v101[4] = (int)(uintptr_t)(v60) > 1;
      v101[0] = 1;
      v101[1] = 0;
      sub_776320((gameswf::String::Self *)v133, (gameswf::Self *)"objective1Completed");
      sub_776540(v3, v133, v101);
      sub_59CE50((int)(uintptr_t)(v133));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v101);
      v102[4] = (int)(uintptr_t)(v60) > 2;
      v102[0] = 1;
      v102[1] = 0;
      sub_776320((gameswf::String::Self *)v134, (gameswf::Self *)"objective2Completed");
      sub_776540(v3, v134, v102);
      sub_59CE50((int)(uintptr_t)(v134));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v102);
      v103[4] = (int)(uintptr_t)(v60) > 3;
      v103[0] = 1;
      v103[1] = 0;
      sub_776320((gameswf::String::Self *)v135, (gameswf::Self *)"objective3Completed");
      sub_776540(v3, v135, v103);
      sub_59CE50((int)(uintptr_t)(v135));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v103);
      _g4_dtmp = ((double)(int)(uintptr_t)(v60)); std::memcpy(av_v104.payload, &_g4_dtmp, 8);
      av_v104.tag[0] = 2;
      av_v104.tag[1] = 0;
      sub_776320((gameswf::String::Self *)v136, (gameswf::Self *)"objectiveCompleteProgress");
      sub_776540(v3, v136, av_v104.tag);
      sub_59CE50((int)(uintptr_t)(v136));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av_v104.tag);
      v45 = *(gameswf::Player::Self **)(sub_655F30()[13] + 140);
      v33 = (int *)(uintptr_t)(sub_655F30());
      v34 = sub_668FE0(v33[13], (int)(uintptr_t)(v41), (int)(uintptr_t)(v45));
      _g4_dtmp = ((double)v34); std::memcpy(av_v106.payload, &_g4_dtmp, 8);
      av_v106.tag[0] = 2;
      av_v106.tag[1] = 0;
      sub_776320((gameswf::String::Self *)v137, (gameswf::Self *)"prevObjectiveCompleteProgress");
      sub_776540(v3, v137, av_v106.tag);
      sub_59CE50((int)(uintptr_t)(v137));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av_v106.tag);
      g4_std::string::Destroy(v67);
      g4_std::string::Destroy(v65);
      g4_std::string::Destroy(v64);
      g4_std::string::Destroy(v63);
    }
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v68), *(char **)(dword_20D9970 + v61 + 60), (int)(uintptr_t)(&v62_alloc[1]));
    g4_std::string::append((int)(uintptr_t)(&v68), ".tga", 4u);
    v108[0] = 0;
    v108[1] = 0;
    gameswf::ASValue::setString((gameswf::ASValue::Self *)v108, v68);
    sub_776320((gameswf::String::Self *)v138, (gameswf::Self *)"missionPhoto");
    sub_776540(v3, v138, v108);
    sub_59CE50((int)(uintptr_t)(v138));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v108);
    v22 = *(uint32_t *)(dword_20D9970 + v61 + 68);
    v23 = false;
    if ( v22 >= 0 )
      v23 = v22 < (unsigned int)dword_20D9A80;
    v109[4] = v23;
    v109[0] = 1;
    v109[1] = 0;
    sub_776320((gameswf::String::Self *)v139, (gameswf::Self *)"hasLoadout");
    sub_776540(v3, v139, v109);
    sub_59CE50((int)(uintptr_t)(v139));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v109);
    g4_std::string::Destroy(&v68);
  }
  return (int)(uintptr_t)(gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)v1, v3));
}

// ----------------------------------------------------------------------------
// Function: sub_751290  (binary VA: 0x751290)
// Original: sub_751290
// ----------------------------------------------------------------------------
int sub_751290(int a1)
{
  char *v1;
  unsigned int v2;
  gameswf::Player::Self *v3;
  uint32_t *v4;
  void **i;
  gameswf::ASObject::Self *v6;
  const void *v7;
  void **v8;
  void **v9;
  const char *v11;
  const char *v12;
  const char *v13;
  const char *v14;
  char v15;
  gameswf::Player::Self *v16;
  gameswf::ASObject::Self *v17;
  int v18;
  bool v19;
  char *s;
  void *s2;
  void *v23[4];
  alignas(4) uint8_t v26[12];
  alignas(4) uint8_t v27[12];
  alignas(4) uint8_t v28[12];
  alignas(4) uint8_t v29[12];
  alignas(4) uint8_t v30[12];
  alignas(4) uint8_t v31[12];
  alignas(4) uint8_t v32[20];
  alignas(4) uint8_t v33[20];
  alignas(4) uint8_t v34[20];
  alignas(4) uint8_t v35[20];
  alignas(4) uint8_t v36[20];
  uint32_t v37[11];
  uint8_t v20_alloc;
  void *v20_str;
  struct alignas(4) { uint8_t tag[4]; gameswf::ASObject::Self *v25; uint8_t pad[4]; } av24;

  v18 = a1;
  v1 = (char *)gameswf::ASValue::toCStr((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v20_str), v1, (int)(uintptr_t)(&v20_alloc));
  v2 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(v18 + 12) + 4 * (3 * *(uint32_t *)(v18 + 20) - 3)));
  v15 = gameswf::ASValue::toBool((gameswf::ASValue::Self *)(**(uint32_t **)(v18 + 12) + 4 * (3 * *(uint32_t *)(v18 + 20) - 6)));
  v3 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(v18 + 12));
  v17 = (gameswf::ASObject::Self *)sub_4EBBF0(0x4Cu, 1);
  gameswf::ASArray::Construct(v17, v3);
  v4 = (uint32_t *)(sub_548500());
  if ( v15 != 0 )
    sub_563500(v23, v4[45], &v20_str, v2);
  else
    sub_5637A0(v23, v4[45], &v20_str, v2);
  for ( i = (void **)v23[0]; i != v23; i = (void **)*i )
  {
    v16 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(v18 + 12));
    v6 = (gameswf::ASObject::Self *)sub_4EBBF0(0x28u, 1);
    gameswf::ASObject::ConstructLegacy(v6, v16);
    v12 = (const char *)i[5];
    v26[0] = 0;
    v26[1] = 0;
    gameswf::ASValue::setString((gameswf::ASValue::Self *)v26, v12);
    sub_776320((gameswf::String::Self *)v32, (gameswf::Self *)"userName");
    sub_776540(v6, v32, v26);
    sub_59CE50((int)(uintptr_t)(v32));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v26);
    v13 = (const char *)i[6];
    v27[0] = 0;
    v27[1] = 0;
    gameswf::ASValue::setString((gameswf::ASValue::Self *)v27, v13);
    sub_776320((gameswf::String::Self *)v33, (gameswf::Self *)"userLevel");
    sub_776540(v6, v33, v27);
    sub_59CE50((int)(uintptr_t)(v33));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v27);
    sub_548500();
    sub_55DF30((int)(uintptr_t)(&s), (int)(uintptr_t)(i + 2));
    v28[0] = 0;
    v28[1] = 0;
    gameswf::ASValue::setString((gameswf::ASValue::Self *)v28, s);
    sub_776320((gameswf::String::Self *)v34, (gameswf::Self *)"time");
    sub_776540(v6, v34, v28);
    sub_59CE50((int)(uintptr_t)(v34));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v28);
    g4_std::string::Destroy(&s);
    v14 = (const char *)i[7];
    v29[0] = 0;
    v29[1] = 0;
    gameswf::ASValue::setString((gameswf::ASValue::Self *)v29, v14);
    sub_776320((gameswf::String::Self *)v35, (gameswf::Self *)"text");
    sub_776540(v6, v35, v29);
    sub_59CE50((int)(uintptr_t)(v35));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v29);
    sub_567020((int)(uintptr_t)(&s2));
    v7 = i[8];
    v19 = false;
    if ( *((uint32_t *)v7 - 3) == *((uint32_t *)s2 - 3) )
      v19 = memcmp(v7, s2, *((uint32_t *)v7 - 3)) == 0;
    v30[4] = v19;
    v30[0] = 1;
    v30[1] = 0;
    sub_776320((gameswf::String::Self *)v36, (gameswf::Self *)"isMyMessage");
    sub_776540(v6, v36, v30);
    sub_59CE50((int)(uintptr_t)(v36));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v30);
    g4_std::string::Destroy(&s2);
    v11 = (const char *)i[2];
    v31[0] = 0;
    v31[1] = 0;
    gameswf::ASValue::setString((gameswf::ASValue::Self *)v31, v11);
    sub_776320((gameswf::String::Self *)v37, (gameswf::Self *)"messageID");
    sub_776540(v6, v37, v31);
    sub_59CE50((int)(uintptr_t)(v37));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v31);
    av24.tag[0] = 5;
    av24.tag[1] = 0;
    av24.v25 = v6;
    if ( v6 != nullptr )
      gameswf::RefCounted::addRef(v6);
    gameswf::ASArray::push(v17, (const gameswf::ASValue::Self *)av24.tag);
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av24.tag);
  }
  gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)v18, v17);
  v8 = (void **)v23[0];
  if ( v23[0] != v23 )
  {
    while ( 1 )
    {
      v9 = (void **)*v8;
      g4_std::string::Destroy(v8 + 8);
      g4_std::string::Destroy(v8 + 7);
      g4_std::string::Destroy(v8 + 6);
      g4_std::string::Destroy(v8 + 5);
      g4_std::string::Destroy(v8 + 2);
      opDelete(v8);
      if ( v9 == v23 )
        break;
      v8 = v9;
    }
  }
  return ((g4_std::string::Destroy(&v20_str)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_751890  (binary VA: 0x751890)
// Original: sub_751890
// ----------------------------------------------------------------------------
int * sub_751890(int a1)
{
  int *result;
  int v2;
  int *v3;
  int v4;
  int v5;
  int *v6;
  gameswf::Player::Self *v7;
  int v8;
  unsigned int v9;
  unsigned int v10;
  void *v11;
  int v12;
  unsigned int v13;
  unsigned int v14;
  gameswf::ASArray::Self *v15;
  union {
    alignas(4) uint8_t _g4_raw[12];
    int *_m0;
    struct { uint8_t _p[4]; int _m; } _s1;
    struct { uint8_t _p[8]; int _m; } _s2;
  } _g4_u0;
  int *&v16 = _g4_u0._m0;
  int &v17 = _g4_u0._s1._m;
  int &v18 = _g4_u0._s2._m;
  alignas(16) uint16_t v19[12];

  result = sub_59D770();
  if ( result != nullptr )
  {
    v2 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
    v3 = sub_59D770();
    v4 = sub_5B57D0((int)(uintptr_t)(v3), v2);
    v5 = v4;
    v16 = nullptr;
    v17 = 0;
    v18 = 0;
    v6 = sub_59D770();
    sub_5D4E10(v6, v5, (int)(uintptr_t)(&v16), 0, 0);
    v7 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
    v15 = (gameswf::ASArray::Self *)sub_4EBBF0(0x4Cu, 1);
    gameswf::ASArray::Construct(v15, v7);
    v8 = (int)(uintptr_t)(v16);
    if ( (unsigned int)(v17 - (uint32_t)(uintptr_t)(v16)) >> 2 != 0 )
    {
      v9 = 0;
      v10 = 0;
      do
      {
        v13 = v9;
        v14 = *(uint32_t *)(v8 + 4 * v9);
        v11 = sub_548500();
        if ( sub_558D50((int)(uintptr_t)(v11), v14) != 0 )
        {
          v12 = v16[v13];
          v19[0] = 2;
          *(double *)&v19[2] = (double)v12;
          gameswf::ASArray::push(v15, (const gameswf::ASValue::Self *)v19);
          gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v19);
        }
        v8 = (int)(uintptr_t)(v16);
        v9 = ++v10;
      }
      while ( v10 < (v17 - (int)(uintptr_t)(v16)) >> 2 );
    }
    gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v15);
    result = v16;
    if ( v16 != nullptr )
      return (int *)sub_4EB870((int)(uintptr_t)(v16));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_751A20  (binary VA: 0x751a20)
// Original: sub_751A20
// ----------------------------------------------------------------------------
int sub_751A20(int a1, char a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_751a20)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_751F30  (binary VA: 0x751f30)
// Original: sub_751F30
// ----------------------------------------------------------------------------
int sub_751F30(int a1)
{
  gameswf::Player::Self *v1;
  unsigned int v2;
  unsigned int v3;
  unsigned int v4;
  gameswf::ASObject::Self *v5;
  int v6;
  unsigned int v8;
  gameswf::Player::Self *v9;
  gameswf::ASArray::Self *v10;
  int v11;
  int v12;
  uint32_t v13[4];
  alignas(4) uint16_t v14[6];
  alignas(4) uint8_t v15[12];
  alignas(4) uint8_t v16[12];
  alignas(4) uint8_t v17[20];
  alignas(4) uint8_t v18[20];
  alignas(4) char v19[20];
  alignas(4) char s[76];
  double _g4_dtmp;

  v1 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v10 = (gameswf::ASArray::Self *)sub_4EBBF0(0x4Cu, 1);
  gameswf::ASArray::Construct(v10, v1);
  v12 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v2 = dword_20D7E40;
  if ( dword_20D7E40 != 0 )
  {
    v3 = 0;
    v4 = 0;
    do
    {
      while ( v12 != v4 && v12 != -1 )
      {
        v3 = ++v4;
        if ( v4 >= v2 )
          return (int)(uintptr_t)(gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v10));
      }
      v8 = v3;
      v9 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
      v5 = (gameswf::ASObject::Self *)sub_4EBBF0(0x28u, 1);
      gameswf::ASObject::ConstructLegacy(v5, v9);
      v14[0] = 2;
      v6 = *(uint32_t *)(dword_20D7E30 + 12 * v8 + 8);
      _g4_dtmp = ((double)(int)v4); std::memcpy(&v14[2], &_g4_dtmp, 8);
      v11 = v6;
      sub_776320((gameswf::String::Self *)v17, (gameswf::Self *)"id");
      sub_776540(v5, v17, v14);
      sub_59CE50((int)(uintptr_t)(v17));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v14);
      sprintf(s, "%s.tga", *(uint32_t *)(dword_20D7E50 + 104 * v11 + 24));
      v15[0] = 0;
      v15[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v15, s);
      sub_776320((gameswf::String::Self *)v18, (gameswf::Self *)&off_1B1FE25);
      sub_776540(v5, v18, v15);
      sub_59CE50((int)(uintptr_t)(v18));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v15);
      v16[4] = sub_751A20(v11, 1);
      v16[0] = 1;
      v16[1] = 0;
      sub_776320((gameswf::String::Self *)v19, (gameswf::Self *)"hasSale");
      sub_776540(v5, v19, v16);
      sub_59CE50((int)(uintptr_t)(v19));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v16);
      LOWORD(v13[0]) = 5;
      v13[1] = (uint32_t)(uintptr_t)(v5);
      if ( v5 != nullptr )
        gameswf::RefCounted::addRef(v5);
      gameswf::ASArray::push(v10, (const gameswf::ASValue::Self *)v13);
      ++v4;
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v13);
      v2 = dword_20D7E40;
      v3 = v4;
    }
    while ( v4 < dword_20D7E40 );
  }
  return (int)(uintptr_t)(gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v10));
}

// ----------------------------------------------------------------------------
// Function: sub_752210  (binary VA: 0x752210)
// Original: sub_752210
// ----------------------------------------------------------------------------
int sub_752210(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_752210)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_752BD0  (binary VA: 0x752bd0)
// Original: sub_752BD0
// ----------------------------------------------------------------------------
int sub_752BD0(int a1)
{
  char v1;
  int v2;
  char v3;
  uint32_t *v5;
  int v6;

  v1 = gameswf::ASValue::toBool((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  if ( dword_20D7E60 != 0 )
  {
    v2 = 0;
    if ( v1 != 0 )
    {
      while ( (uint8_t)sub_751A20(v2, 0) == 0 )
      {
        if ( ++v2 >= (unsigned int)dword_20D7E60 )
          goto LABEL_13;
      }
    }
    else
    {
      while ( (uint8_t)sub_751A20(v2, 0) == 0 || v2 == 35 || v2 == 33 || v2 == 34 )
      {
        if ( ++v2 >= (unsigned int)dword_20D7E60 )
          goto LABEL_10;
      }
    }
    v3 = 1;
  }
  else if ( v1 != 0 )
  {
LABEL_13:
    v5 = (uint32_t *)(sub_548500());
    v6 = v5[40];
    if ( v6 != 0 && (uint8_t)sub_555300(v5[40]) != 0 )
      v3 = sub_555FE0(v6, 0);
    else
LABEL_10:
      v3 = 0;
  }
  else
  {
    v3 = 0;
  }
  return gameswf::ASValue::setBool(*(gameswf::ASValue::Self **)a1, v3);
}

// ----------------------------------------------------------------------------
// Function: sub_752CE0  (binary VA: 0x752ce0)
// Original: sub_752CE0
// ----------------------------------------------------------------------------
int sub_752CE0(int a1)
{
  int v1;
  int *v2;
  int result;
  unsigned int v4;
  unsigned int v5;
  unsigned int v6;
  bool v7;
  int v8;
  int v9;
  int v10;
  char v11;
  int v12;
  int v13;
  int v14;
  union {
    alignas(16) uint8_t _g4_raw[12];
    int _m0;
    struct { uint8_t _p[4]; int _m; } _s1;
    struct { uint8_t _p[8]; int _m; } _s2;
  } _g4_u0;
  int &v15 = _g4_u0._m0;
  int &v16 = _g4_u0._s1._m;
  int &v17 = _g4_u0._s2._m;

  v12 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v1 = *(uint32_t *)(dword_20D7E30 + 20);
  v2 = sub_59D770();
  sub_5B5920(v2, v1, &v15);
  sub_548500();
  result = v15;
  if ( (unsigned int)(v16 - v15) >> 2 != 0 )
  {
    v4 = 0;
    v5 = 0;
    v11 = 0;
    v13 = 25;
    while ( 1 )
    {
      v14 = 4 * v4;
      v7 = sub_8F7820(*(uint32_t *)(result + 4 * v4)) == 3;
      result = v15;
      if ( !v7 )
        break;
      v10 = v14 + v15;
      v8 = *(uint32_t *)(v14 + v15);
      v9 = *(uint32_t *)(v8 + 108);
      *(uint32_t *)(v8 + 48) = 2;
      v13 += v9;
      if ( v12 >= v13 )
      {
        if ( v13 == v12 )
        {
          v6 = (v16 - result) >> 2;
          if ( v4 == v6 - 1 )
            goto LABEL_8;
        }
        else
        {
          v6 = (v16 - result) >> 2;
        }
LABEL_4:
        v4 = ++v5;
        if ( v5 >= v6 )
          goto LABEL_9;
      }
      else
      {
        v6 = (v16 - result) >> 2;
        if ( v11 != 0 )
          goto LABEL_4;
LABEL_8:
        ++v5;
        v11 = 1;
        v4 = v5;
        *(uint32_t *)(*(uint32_t *)v10 + 48) = 0;
        if ( v5 >= v6 )
          goto LABEL_9;
      }
    }
    v6 = (v16 - v15) >> 2;
    goto LABEL_4;
  }
LABEL_9:
  if ( result != 0 )
    return sub_4EB870(result);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_752E50  (binary VA: 0x752e50)
// Original: sub_752E50
// ----------------------------------------------------------------------------
void sub_752E50(int a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_752e50)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_753350  (binary VA: 0x753350)
// Original: sub_753350
// ----------------------------------------------------------------------------
uint8_t sub_753350()
{
  char *v0;
  void *v1;
  int *v2;
  uint32_t *v3;
  uint8_t result;
  uint32_t *v5;
  bool v6;
  int v7;

  v0 = *(char **)(dword_20D92F0 + 32);
  v1 = (void *)(uintptr_t)(sub_656420());
  sub_7A08C0(v1, v0, 1, 0, -1, -1);
  if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
  {
    sub_82DAB0(&dword_20D49A0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
    __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
  }
  v2 = nullptr;
  if ( byte_20D49A8 == 0 )
    v2 = (int *)(&dword_20D49A0);
  *((uint8_t *)v2 + 75) = 1;
  v3 = (uint32_t *)(sub_548500());
  result = sub_557AC0(1);
  if ( result != 0 && v3[42] != 0 )
  {
    v5 = (uint32_t *)(sub_548500());
    v6 = sub_557AC0(1);
    v7 = 0;
    if ( v6 )
      v7 = v5[42];
    return (uint8_t)(uintptr_t)(sub_526CE0)(v7, 6u);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_753480  (binary VA: 0x753480)
// Original: sub_753480
// ----------------------------------------------------------------------------
int sub_753480(int a1)
{
  int v1;
  char *v2;
  char *v3;
  gameswf::Player::Self *v4;
  uint32_t *v5;
  gameswf::Player::Self *v6;
  void *v7;
  char v8;
  char v9;
  char *v10;
  char v11; // di
  int v12;
  int v13;
  int v14;
  int v15;
  const char *v16;
  size_t v17;
  size_t v18;
  size_t v19;
  int v20;
  void *v21;
  void *v23;
  size_t v24;
  char v25;
  gameswf::ASObject::Self *v26;
  int v27;
  uint32_t *v28;
  int *i;
  gameswf::RefCounted::Self *v30;
  int v31;
  char *s2;
  int v34;
  void *s1;
  char *s;
  alignas(4) uint8_t v41[12];
  alignas(4) uint8_t v42[12];
  alignas(4) uint8_t v43[12];
  alignas(4) uint8_t v48[12];
  alignas(4) uint8_t v49[12];
  alignas(4) uint8_t v50[20];
  alignas(4) uint8_t v51[20];
  alignas(4) uint8_t v52[20];
  alignas(4) uint8_t v53[20];
  alignas(4) uint8_t v54[20];
  alignas(4) uint8_t v55[20];
  uint32_t v56[11];
  double _g4_dtmp;
  uint8_t v33_alloc[2];
  char *v33_str;
  struct alignas(4) { int v37; char v38[4]; } s37;
  struct alignas(4) { uint8_t tag[4]; gameswf::RefCounted::Self *v40; uint8_t pad[4]; } av39;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av44;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av46;

  v27 = a1;
  v1 = **(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20);
  if ( *(uint8_t *)v1 == 3 || *(uint8_t *)v1 == 4 )
  {
    v2 = *(char **)(v1 + 4);
  }
  else
  {
    v2 = (char *)(&byte_20D6378);
    if ( byte_20D6370 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370) != 0 )
    {
      dword_20D6388 |= 0x7FFFFFu;
      byte_20D6378 = 1;
      BYTE2(dword_20D6388) &= ~0x80u;
      HIBYTE(dword_20D6388) |= 1u;
      byte_20D6379 = 0;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
      __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
      if ( byte_20D6378 == -1 )
        goto LABEL_45;
LABEL_5:
      v3 = v2 + 1;
      goto LABEL_6;
    }
  }
  if ( *v2 != -1 )
    goto LABEL_5;
LABEL_45:
  v3 = *((char **)v2 + 3);
LABEL_6:
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v33_str), v3, (int)(uintptr_t)(&v33_alloc[0]));
  v4 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(v27 + 12));
  v26 = (gameswf::ASObject::Self *)sub_4EBBF0(0x4Cu, 1);
  gameswf::ASArray::Construct(v26, v4);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v34), v33_str, (int)(uintptr_t)(&v33_alloc[1]));
  v5 = (uint32_t *)(sub_548500());
  v28 = (uint32_t *)sub_562450(v5[44], (int)(uintptr_t)(&v34));
  g4_std::string::Destroy(&v34);
  if ( v28 != nullptr )
  {
    sub_5671E0((int)(uintptr_t)(&s1));
    for ( i = (int *)v28[7]; i != (int *)v28[8]; ++i )
    {
      v6 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(v27 + 12));
      v30 = (gameswf::RefCounted::Self *)sub_4EBBF0(0x28u, 1);
      gameswf::ASObject::ConstructLegacy(v30, v6);
      g4_std::string::construct_copy(&s, *i + 12);
      if ( byte_20D13A8 == 0
        && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D13A8) != 0 )
      {
        sub_52A480((int)(uintptr_t)(&unk_20D13C0));
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D13A8);
        __cxa_atexit((void (*)(void *))sub_529EE0, &unk_20D13C0, &unk_20D1280);
      }
      v7 = nullptr;
      if ( byte_20D13C4 == 0 )
        v7 = &unk_20D13C0;
      v8 = sub_4FAF90((int)(uintptr_t)(v7));
      v9 = 0;
      if ( v8 != 0 )
      {
        sub_52D7D0(&s37.v37, (int)(uintptr_t)(&s));
        if ( byte_20D13A8 == 0
          && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D13A8) != 0 )
        {
          sub_52A480((int)(uintptr_t)(&unk_20D13C0));
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D13A8);
          __cxa_atexit((void (*)(void *))sub_529EE0, &unk_20D13C0, &unk_20D1280);
        }
        v23 = nullptr;
        if ( byte_20D13C4 == 0 )
          v23 = &unk_20D13C0;
        v25 = sub_4FC330((int)(uintptr_t)(v23), &s37.v37);
        g4_std::string::Destroy(s37.v38);
        v9 = v25;
      }
      v10 = s;
      v11 = v9;
      if ( *((uint32_t *)s1 - 3) == *((uint32_t *)s - 3) && memcmp(s1, s, *((uint32_t *)s1 - 3)) == 0 )
        v11 = 1;
      v41[0] = 0;
      v41[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v41, v10);
      sub_776320((gameswf::String::Self *)v50, (gameswf::Self *)"id");
      sub_776540(v30, v50, v41);
      sub_59CE50((int)(uintptr_t)(v50));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v41);
      v12 = *i;
      v42[0] = 0;
      v42[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v42, *(const char **)(v12 + 16));
      sub_776320((gameswf::String::Self *)v51, (gameswf::Self *)"name");
      sub_776540(v30, v51, v42);
      sub_59CE50((int)(uintptr_t)(v51));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v42);
      v43[4] = v11;
      v43[0] = 1;
      v43[1] = 0;
      sub_776320((gameswf::String::Self *)v52, (gameswf::Self *)"isSelf");
      sub_776540(v30, v52, v43);
      sub_59CE50((int)(uintptr_t)(v52));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v43);
      v13 = *i;
      av44.tag[0] = 2;
      av44.tag[1] = 0;
      _g4_dtmp = ((double)*(int *)(v13 + 32)); std::memcpy(av44.payload, &_g4_dtmp, 8);
      sub_776320((gameswf::String::Self *)v53, (gameswf::Self *)"score");
      sub_776540(v30, v53, av44.tag);
      sub_59CE50((int)(uintptr_t)(v53));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av44.tag);
      v14 = *i;
      av46.tag[0] = 2;
      av46.tag[1] = 0;
      _g4_dtmp = ((double)*(int *)(v14 + 40)); std::memcpy(av46.payload, &_g4_dtmp, 8);
      sub_776320((gameswf::String::Self *)v54, (gameswf::Self *)"vipStatus");
      sub_776540(v30, v54, av46.tag);
      sub_59CE50((int)(uintptr_t)(v54));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av46.tag);
      v15 = v28[4];
      v31 = v28[5];
      v16 = (const char *)&unk_1B15112;
      if ( v15 != v31 )
      {
        s2 = s;
        v17 = *((uint32_t *)s - 3);
        do
        {
          v18 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)v15 + 12) - 12);
          v19 = v18;
          v24 = v17;
          if ( v17 <= v18 )
            v19 = v17;
          v20 = memcmp(*(const void **)(*(uint32_t *)v15 + 12), s2, v19);
          v17 = v24;
          if ( v20 == 0 && v18 == v24 )
          {
            v16 = sub_AC5E50(*(uint32_t **)(dword_20DDDC0 + 864), 13740);
            goto LABEL_21;
          }
          v15 += 4;
        }
        while ( v31 != v15 );
        v16 = (const char *)&unk_1B15112;
      }
LABEL_21:
      v48[0] = 0;
      v48[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v48, v16);
      sub_776320((gameswf::String::Self *)v55, (gameswf::Self *)"isLeaderStr");
      sub_776540(v30, v55, v48);
      sub_59CE50((int)(uintptr_t)(v55));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v48);
      if ( byte_20D13A8 == 0
        && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D13A8) != 0 )
      {
        sub_52A480((int)(uintptr_t)(&unk_20D13C0));
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D13A8);
        __cxa_atexit((void (*)(void *))sub_529EE0, &unk_20D13C0, &unk_20D1280);
      }
      v21 = nullptr;
      if ( byte_20D13C4 == 0 )
        v21 = &unk_20D13C0;
      v49[4] = sub_4FC740((int)(uintptr_t)(v21), (int)(uintptr_t)(&s)) != 0;
      v49[0] = 1;
      v49[1] = 0;
      sub_776320((gameswf::String::Self *)v56, (gameswf::Self *)"isFriend");
      sub_776540(v30, v56, v49);
      sub_59CE50((int)(uintptr_t)(v56));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v49);
      av39.tag[0] = 5;
      av39.tag[1] = 0;
      av39.v40 = v30;
      if ( v30 != nullptr )
        gameswf::RefCounted::addRef(v30);
      gameswf::ASArray::push(v26, (const gameswf::ASValue::Self *)av39.tag);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av39.tag);
      g4_std::string::Destroy(&s);
    }
    g4_std::string::Destroy(&s1);
  }
  gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)v27, v26);
  return ((g4_std::string::Destroy(&v33_str)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_753D80  (binary VA: 0x753d80)
// Original: sub_753D80
// ----------------------------------------------------------------------------
int sub_753D80(int a1)
{
  uint8_t *v1;
  void *v2;
  int result;
  int v4;
  char *v5;
  int v6;
  char *v7;
  char *v8;
  char *v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v15;
  int v16;
  uint8_t v14_alloc[2];
  struct alignas(4) { char v17; uint8_t v18[31]; } s17;
  struct alignas(4) { char v19; uint8_t v20[43]; } s19;

  v1 = *((uint8_t **)sub_548500() + 43);
  if ( byte_20D13A8 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D13A8) != 0 )
  {
    sub_52A480((int)(uintptr_t)(&unk_20D13C0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D13A8);
    __cxa_atexit((void (*)(void *))sub_529EE0, &unk_20D13C0, &unk_20D1280);
  }
  v2 = nullptr;
  if ( byte_20D13C4 == 0 )
    v2 = &unk_20D13C0;
  result = sub_4FAFA0((int)(uintptr_t)(v2));
  if ( (uint8_t)result != 0 && v1 != nullptr )
  {
    v13 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
    v4 = **(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 3);
    if ( *(uint8_t *)v4 == 3 || *(uint8_t *)v4 == 4 )
    {
      v5 = *(char **)(v4 + 4);
    }
    else
    {
      v5 = (char *)(&byte_20D6378);
      if ( byte_20D6370 == 0 )
      {
        v10 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370);
        v5 = (char *)(&byte_20D6378);
        if ( v10 != 0 )
        {
          dword_20D6388 |= 0x7FFFFFu;
          byte_20D6378 = 1;
          byte_20D6379 = 0;
          BYTE2(dword_20D6388) &= ~0x80u;
          HIBYTE(dword_20D6388) |= 1u;
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
          __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
          v5 = (char *)(&byte_20D6378);
        }
      }
    }
    sub_7154C0((int)(uintptr_t)(&s17.v17), v5);
    v12 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 6)));
    v11 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 9)));
    v6 = **(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 12);
    if ( *(uint8_t *)v6 == 3 || *(uint8_t *)v6 == 4 )
    {
      v7 = *(char **)(v6 + 4);
    }
    else
    {
      v7 = (char *)(&byte_20D6378);
      if ( byte_20D6370 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370) != 0 )
      {
        dword_20D6388 |= 0x7FFFFFu;
        byte_20D6378 = 1;
        byte_20D6379 = 0;
        BYTE2(dword_20D6388) &= ~0x80u;
        HIBYTE(dword_20D6388) |= 1u;
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
        __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
      }
    }
    sub_7154C0((int)(uintptr_t)(&s19.v19), v7);
    v8 = (char *)(s19.v20);
    if ( s19.v19 == -1 )
      v8 = *(char **)&s19.v20[11];
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v16), v8, (int)(uintptr_t)(&v14_alloc[1]));
    v9 = (char *)(s17.v18);
    if ( s17.v17 == -1 )
      v9 = *(char **)&s17.v18[11];
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v15), v9, (int)(uintptr_t)(&v14_alloc[0]));
    sub_58B4C0(v1, v13, (int)(uintptr_t)(&v15), v12, v11, (int)(uintptr_t)(&v16));
    g4_std::string::Destroy(&v15);
    g4_std::string::Destroy(&v16);
    sub_59CE50((int)(uintptr_t)(&s19.v19));
    return sub_59CE50((int)(uintptr_t)(&s17.v17));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7540D0  (binary VA: 0x7540d0)
// Original: sub_7540D0
// ----------------------------------------------------------------------------
int sub_7540D0(int a1)
{
  unsigned int v1;
  gameswf::Player::Self *v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v11;
  int v12;
  gameswf::ASObject::Self *v13;
  int v14;

  v1 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  if ( *(int *)(a1 + 16) > 1 )
    gameswf::ASValue::toBool((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 3)));
  v2 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v13 = (gameswf::ASObject::Self *)sub_4EBBF0(0x28u, 1);
  gameswf::ASObject::ConstructLegacy(v13, v2);
  v3 = *((uint32_t *)sub_548500() + 43);
  if ( v3 != 0 )
  {
    v4 = 2;
    if ( v1 <= 3 )
      v4 = dword_1C82320[v1];
    v5 = sub_5618B0(v3, v4);
    v6 = *(uint32_t *)(v5 + 40);
    v14 = v5;
    v7 = -286331153 * (((int32_t)(*(uint32_t *)(v5 + 44) - v6)) >> 3);
    if ( v7 != 0 )
    {
      v8 = 0;
      v9 = 120;
      if ( *(uint8_t *)(v6 + 32) != 0 )
      {
        v11 = *(uint32_t *)(v5 + 40);
LABEL_12:
        if ( v13 != nullptr )
        {
          v12 = *(uint32_t *)(v11 + 12);
          if ( v12 >= 0 && v12 < (unsigned int)dword_20D9980 )
            sub_7438B0(v11, (int)(uintptr_t)(v13), *(uint8_t *)(v14 + 69));
        }
      }
      else
      {
        while ( ++v8 != v7 )
        {
          v11 = v6 + v9;
          v9 += 120;
          if ( *(uint8_t *)(v11 + 32) != 0 )
            goto LABEL_12;
        }
      }
    }
  }
  return (int)(uintptr_t)(gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v13));
}

// ----------------------------------------------------------------------------
// Function: sub_754210  (binary VA: 0x754210)
// Original: sub_754210
// ----------------------------------------------------------------------------
int sub_754210(int a1)
{
  unsigned int v1;
  gameswf::Player::Self *v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  char v10;
  int v12;
  int v13;
  int v14;
  int v15;
  bool v16;
  gameswf::ASObject::Self *v17;
  int v18;
  int v19;

  v19 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v1 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 3)));
  if ( *(int *)(a1 + 16) > 2 )
    gameswf::ASValue::toBool((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 6)));
  v2 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v17 = (gameswf::ASObject::Self *)sub_4EBBF0(0x28u, 1);
  gameswf::ASObject::ConstructLegacy(v17, v2);
  v3 = *((uint32_t *)sub_548500() + 43);
  if ( v3 != 0 )
  {
    v4 = 3;
    if ( v1 <= 3 )
      v4 = dword_1C82310[v1];
    v5 = sub_5618B0(v3, v4);
    v6 = *(uint32_t *)(v5 + 40);
    v18 = v5;
    v7 = -286331153 * (((int32_t)(*(uint32_t *)(v5 + 44) - v6)) >> 3);
    if ( v7 > 0 )
    {
      v8 = 0;
      v9 = 120;
      if ( *(uint8_t *)(v6 + 32) != 0 )
      {
        v16 = true;
        v8 = 0;
LABEL_13:
        if ( v8 < v7 && v16 )
        {
          if ( v8 != 0 )
            v12 = v19 - (v7 - 1 == v8);
          else
            v12 = v19 + 1;
          v13 = v12 + v8;
          if ( v13 < 0 )
            v13 = 0;
          if ( v7 > v13 && v17 != nullptr )
          {
            v14 = v6 + 120 * v13;
            v15 = *(uint32_t *)(v14 + 12);
            if ( v15 >= 0 && v15 < (unsigned int)dword_20D9980 )
              sub_7438B0(v14, (int)(uintptr_t)(v17), *(uint8_t *)(v18 + 69));
          }
        }
      }
      else
      {
        while ( ++v8 != v7 )
        {
          v10 = *(uint8_t *)(v6 + v9 + 32);
          v9 += 120;
          if ( v10 != 0 )
          {
            v16 = v8 >= 0;
            goto LABEL_13;
          }
        }
      }
    }
  }
  return (int)(uintptr_t)(gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v17));
}

// ----------------------------------------------------------------------------
// Function: sub_7543E0  (binary VA: 0x7543e0)
// Original: sub_7543E0
// ----------------------------------------------------------------------------
int sub_7543E0(int a1)
{
  int v1;
  gameswf::ASObject::Self *v2;
  int v3;
  int v4;
  int v5;
  int v6;
  char v7;
  int v8;
  int v9;
  gameswf::Player::Self *v11;
  unsigned int v12;

  v1 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v12 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 3)));
  if ( *(int *)(a1 + 16) > 2 )
    gameswf::ASValue::toBool((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 6)));
  v11 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v2 = (gameswf::ASObject::Self *)sub_4EBBF0(0x28u, 1);
  gameswf::ASObject::ConstructLegacy(v2, v11);
  v3 = *((uint32_t *)sub_548500() + 43);
  if ( v3 != 0 )
  {
    v4 = 2;
    if ( v12 <= 3 )
      v4 = dword_1C82300[v12];
    v5 = sub_5618B0(v3, v4);
    if ( v1 >= 0 )
    {
      v6 = *(uint32_t *)(v5 + 40);
      if ( v1 < (unsigned int)(-286331153 * (((int32_t)(*(uint32_t *)(v5 + 44) - v6)) >> 3)) )
      {
        v7 = *(uint8_t *)(v5 + 69);
        if ( v2 != nullptr )
        {
          v8 = v6 + 120 * v1;
          v9 = *(uint32_t *)(v8 + 12);
          if ( v9 >= 0 && v9 < (unsigned int)dword_20D9980 )
            sub_7438B0(v8, (int)(uintptr_t)(v2), v7);
        }
      }
    }
  }
  return (int)(uintptr_t)(gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v2));
}

// ----------------------------------------------------------------------------
// Function: sub_754540  (binary VA: 0x754540)
// Original: sub_754540
// ----------------------------------------------------------------------------
int sub_754540(int a1)
{
  signed int v1;
  int v2;
  char *v3;
  char *v4;
  void *v5;
  int *v6;
  void *v8;
  g4_cxa_guard_t *v9;
  union { int v10; int v11; };
  uint16_t v12[3];
  alignas(8) int v13;
  union {
    alignas(4) uint8_t _g4_raw[128];
    uint8_t _m0[4];
    struct { uint8_t _p[4]; uint8_t _m[124]; } _s1;
  } _g4_u0;
  uint8_t (&v14)[4] = _g4_u0._m0;
  uint8_t (&v15)[124] = _g4_u0._s1._m;

  v1 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v2 = **(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 3);
  if ( *(uint8_t *)v2 != 3 && *(uint8_t *)v2 != 4 )
  {
    v3 = (char *)(&byte_20D6378);
    if ( byte_20D6370 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370) != 0 )
    {
      dword_20D6388 |= 0x7FFFFFu;
      byte_20D6378 = 1;
      byte_20D6379 = 0;
      BYTE2(dword_20D6388) &= ~0x80u;
      HIBYTE(dword_20D6388) |= 1u;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
      __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
    }
    if ( byte_20D6378 != -1 )
      goto LABEL_5;
LABEL_19:
    v4 = *((char **)v3 + 3);
    goto LABEL_6;
  }
  v3 = *(char **)(v2 + 4);
  if ( *v3 == -1 )
    goto LABEL_19;
LABEL_5:
  v4 = v3 + 1;
LABEL_6:
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v12[1]), v4, (int)(uintptr_t)(v12));
  v10 = 1;
  if ( v1 >= 0 && v1 < (unsigned int)dword_20D9980 )
  {
    v11 = *(uint32_t *)(dword_20D9970 + 164 * v1 + 52);
    v8 = sub_548500();
    sub_558860((int)(uintptr_t)(v14), (int)(uintptr_t)(v8), 9u, v1, v11, 0, 0);
    ((const G4SecureInt32 *)(uintptr_t)(v15))->GetValue();
    g4_std::string::Destroy(v14);
    v10 = *(uint32_t *)(dword_20D9970 + 164 * v1 + 56);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v13), *(char **)&v12[1], (int)(uintptr_t)(v12) + 1);
  if ( byte_20D13A8 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D13A8) != 0 )
  {
    sub_52A480((int)(uintptr_t)(&unk_20D13C0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D13A8);
    __cxa_atexit((void (*)(void *))sub_529EE0, &unk_20D13C0, &unk_20D1280);
  }
  v5 = nullptr;
  if ( byte_20D13C4 == 0 )
    v5 = &unk_20D13C0;
  v9 = (g4_cxa_guard_t *)sub_4FC740((int)(uintptr_t)(v5), (int)(uintptr_t)(&v13));
  g4_std::string::Destroy(&v13);
  if ( byte_20D2C40 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2C40) != 0 )
  {
    sub_7A0040(&dword_20D2C60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2C40);
    __cxa_atexit((void (*)(void *))sub_7AE4A0, &dword_20D2C60, &unk_20D1280);
  }
  v6 = nullptr;
  if ( byte_20D2C64 == 0 )
    v6 = (int *)(&dword_20D2C60);
  sub_7AE8B0(v6, v9, 32, 1, 0, v10, 0, 0, 1, v1);
  return ((g4_std::string::Destroy(&v12[1])), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_754880  (binary VA: 0x754880)
// Original: sub_754880
// ----------------------------------------------------------------------------
void sub_754880()
{
  reinterpret_cast<void (*)()>(&g4r_754880)();
}

// ----------------------------------------------------------------------------
// Function: sub_7549D0  (binary VA: 0x7549d0)
// Original: sub_7549D0
// ----------------------------------------------------------------------------
int sub_7549D0(int a1)
{
  int v1;
  int v2;
  uint32_t *v3;
  uint32_t *v4;
  bool v5;
  int v6;
  int *v7;
  int *v8;
  char *v9;
  void *v10;
  char *v11;
  void *v12;
  int v15;
  int v16[10];
  uint8_t v14_alloc;
  void *v14_str;

  v1 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v2 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 3)));
  v3 = (uint32_t *)(sub_548500());
  if ( sub_557AC0(1) && v3[42] != 0 )
  {
    v4 = (uint32_t *)(sub_548500());
    v5 = sub_557AC0(1);
    v6 = 0;
    if ( v5 )
      v6 = v4[42];
    sub_51C2A0(v6, v6, v2, v1);
  }
  v7 = sub_59D770();
  sub_5B81B0((int)(uintptr_t)(v7), 3, v2);
  v8 = (int *)(uintptr_t)(sub_655F30());
  sub_632960((int)(uintptr_t)(v8), v1, 1);
  v9 = (char *)&unk_1B15112;
  if ( v1 >= 0 && v1 < (unsigned int)dword_20D9980 )
    v9 = (char *)sub_655550(v1);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v14_str), v9, (int)(uintptr_t)(&v14_alloc));
  g4_std::string::construct_copy(&v15, (char *)&v14_str);
  if ( byte_20D2560 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2560) != 0 )
  {
    sub_56E5D0((int)(uintptr_t)(&unk_20D2580));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2560);
    __cxa_atexit((void (*)(void *))sub_57A380, &unk_20D2580, &unk_20D1280);
  }
  v10 = nullptr;
  if ( byte_20D2584 == 0 )
    v10 = &unk_20D2580;
  sub_586500((int)(uintptr_t)(v10), (const char **)&v15);
  g4_std::string::Destroy(&v15);
  memset(v16, 0, 12);
  v11 = (char *)(uintptr_t)(off_20BB808[0]);
  if ( byte_20D2B90 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2B90) != 0 )
  {
    sub_793360(&unk_20D2B98);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2B90);
    __cxa_atexit((void (*)(void *))sub_77D630, &unk_20D2B98, &unk_20D1280);
  }
  v12 = nullptr;
  if ( byte_20D2B9C == 0 )
    v12 = &unk_20D2B98;
  sub_7B8B70(v12, v11, v16, 0);
  if ( v16[0] != 0 )
    sub_4EB870(v16[0]);
  return ((g4_std::string::Destroy((char *)&v14_str)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_754C50  (binary VA: 0x754c50)
// Original: sub_754C50
// ----------------------------------------------------------------------------
int sub_754C50(gameswf::ASValue::Self **a1)
{
  int *v1;
  uint32_t *v2;
  uint32_t *v3;
  bool v4;
  int v5;
  int *v6;
  void *v7;
  uint32_t v9[4];

  if ( byte_20D3290 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3290) != 0 )
  {
    sub_564440((int)(uintptr_t)(&dword_20D32A0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3290);
    __cxa_atexit((void (*)(void *))sub_574C60, &dword_20D32A0, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D32A4 == 0 )
    v1 = (int *)(&dword_20D32A0);
  if ( (uint8_t)sub_5536E0((int)(uintptr_t)(v1), 1) == 0 )
    return gameswf::ASValue::setBool(*a1, false);
  v2 = (uint32_t *)(sub_548500());
  if ( sub_557AC0(1) && v2[42] != 0 )
  {
    v3 = (uint32_t *)(sub_548500());
    v4 = sub_557AC0(1);
    v5 = 0;
    if ( v4 )
      v5 = v3[42];
    sub_50B430(v5, 0, 1u);
  }
  if ( byte_20D3290 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3290) != 0 )
  {
    sub_564440((int)(uintptr_t)(&dword_20D32A0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3290);
    __cxa_atexit((void (*)(void *))sub_574C60, &dword_20D32A0, &unk_20D1280);
  }
  v6 = nullptr;
  if ( byte_20D32A4 == 0 )
    v6 = (int *)(&dword_20D32A0);
  sub_553540(v9, (int)(uintptr_t)(v6), 1);
  v7 = (void *)(uintptr_t)(sub_656420());
  sub_7BDAA0(v7, v9, 4, 27);
  gameswf::ASValue::setBool(*a1, true);
  return ((g4_std::string::Destroy(v9)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_754E50  (binary VA: 0x754e50)
// Original: sub_754E50
// ----------------------------------------------------------------------------
int sub_754E50(int a1)
{
  int v1;
  int *v2;
  uint32_t *v3;
  uint32_t *v4;
  bool v5;
  int v6;
  int *v7;
  char *v8;
  void *v9;
  void *v10;
  int result;
  int v12;
  void *v13;
  int v14;
  char *v15;
  char *v16;
  int v17;
  int v18;
  int v19;
  char v20;
  int v21;
  g4_cxa_guard_t *v22;
  char v23;
  int v24;
  int v25[3];
  char *v26[14];

  v1 = a1;
  if ( byte_20D3290 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3290) != 0 )
  {
    sub_564440((int)(uintptr_t)(&dword_20D32A0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3290);
    __cxa_atexit((void (*)(void *))sub_574C60, &dword_20D32A0, &unk_20D1280);
  }
  v2 = nullptr;
  if ( byte_20D32A4 == 0 )
    v2 = (int *)(&dword_20D32A0);
  if ( (uint8_t)sub_5536E0((int)(uintptr_t)(v2), 1) != 0 )
  {
    v3 = (uint32_t *)(sub_548500());
    if ( sub_557AC0(1) && v3[42] != 0 )
    {
      v4 = (uint32_t *)(sub_548500());
      v5 = sub_557AC0(1);
      v6 = 0;
      if ( v5 )
        v6 = v4[42];
      sub_50B430(v6, 0, 1u);
    }
    if ( byte_20D3290 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3290) != 0 )
    {
      sub_564440((int)(uintptr_t)(&dword_20D32A0));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3290);
      __cxa_atexit((void (*)(void *))sub_574C60, &dword_20D32A0, &unk_20D1280);
    }
    v7 = nullptr;
    if ( byte_20D32A4 == 0 )
      v7 = (int *)(&dword_20D32A0);
    sub_553540(v26, (int)(uintptr_t)(v7), 1);
    memset(v25, 0, sizeof(v25));
    v8 = (char *)(uintptr_t)(off_20BB814[0]);
    if ( byte_20D2B90 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2B90) != 0 )
    {
      sub_793360(&unk_20D2B98);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2B90);
      __cxa_atexit((void (*)(void *))sub_77D630, &unk_20D2B98, &unk_20D1280);
    }
    v9 = nullptr;
    if ( byte_20D2B9C == 0 )
      v9 = &unk_20D2B98;
    sub_7B8B70(v9, v8, v25, 0);
    if ( v25[0] != 0 )
      sub_4EB870(v25[0]);
    v10 = (void *)(uintptr_t)(sub_656420());
    sub_7BDAA0(v10, v26, 4, 27);
    return ((g4_std::string::Destroy(v26)), (int)0);
  }
  else
  {
    v12 = *((uint32_t *)sub_548500() + 43);
    if ( byte_20D13A8 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D13A8) != 0 )
    {
      sub_52A480((int)(uintptr_t)(&unk_20D13C0));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D13A8);
      __cxa_atexit((void (*)(void *))sub_529EE0, &unk_20D13C0, &unk_20D1280);
    }
    v13 = nullptr;
    if ( byte_20D13C4 == 0 )
      v13 = &unk_20D13C0;
    result = sub_4FAFA0((int)(uintptr_t)(v13));
    if ( (uint8_t)result != 0 && v12 != 0 )
    {
      v22 = (g4_cxa_guard_t *)gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(v1 + 12) + 12 * *(uint32_t *)(v1 + 20)));
      v21 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(v1 + 12) + 4 * (3 * *(uint32_t *)(v1 + 20) - 3)));
      v20 = gameswf::ASValue::toBool((gameswf::ASValue::Self *)(**(uint32_t **)(v1 + 12) + 4 * (3 * *(uint32_t *)(v1 + 20) - 6)));
      v19 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(v1 + 12) + 4 * (3 * *(uint32_t *)(v1 + 20) - 12)));
      v18 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(v1 + 12) + 4 * (3 * *(uint32_t *)(v1 + 20) - 15)));
      v14 = **(uint32_t **)(v1 + 12) + 4 * (3 * *(uint32_t *)(v1 + 20) - 18);
      if ( *(uint8_t *)v14 == 3 || *(uint8_t *)v14 == 4 )
      {
        v15 = *(char **)(v14 + 4);
      }
      else
      {
        v15 = (char *)(&byte_20D6378);
        if ( byte_20D6370 == 0 )
        {
          v17 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370);
          v15 = (char *)(&byte_20D6378);
          if ( v17 != 0 )
          {
            dword_20D6388 |= 0x7FFFFFu;
            byte_20D6378 = 1;
            byte_20D6379 = 0;
            BYTE2(dword_20D6388) &= ~0x80u;
            HIBYTE(dword_20D6388) |= 1u;
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
            __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
            v15 = (char *)(&byte_20D6378);
          }
        }
      }
      sub_7154C0((int)(uintptr_t)(v26), v15);
      v16 = (char *)v26 + 1;
      if ( LOBYTE(v26[0]) == 0xFF )
        v16 = v26[3];
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v24), v16, (int)(uintptr_t)(&v23));
      sub_58B780(v12, (int)(uintptr_t)(v22), v21, v19, v18, 0, v20, (char **)&v24);
      g4_std::string::Destroy(&v24);
      return sub_59CE50((int)(uintptr_t)(v26));
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_755340  (binary VA: 0x755340)
// Original: sub_755340
// ----------------------------------------------------------------------------
void sub_755340(int a1)
{
  void *v1;
  int *v2;
  uint32_t *v3;
  uint32_t *v4;
  bool v5;
  int v6;
  int *v7;
  void *v8;
  sociallib::ClientSNSInterface::Self *v9;
  sociallib::ClientSNSInterface::Self *v10;
  char *v11;
  char *v12;
  sociallib::ClientSNSInterface::Self *v13;
  const char *v14;
  const char *v15;
  uint32_t *v16;
  const char *v17;
  char *v18;
  union { sociallib::ClientSNSInterface::Self *obj; const char *obja; };
  int v21;
  int v22;
  alignas(16) int v23;
  union {
    alignas(4) uint8_t _g4_raw[12];
    void *_m0;
    struct { uint8_t _p[4]; char *_m; } _s1;
    struct { uint8_t _p[8]; int _m; } _s2;
  } _g4_u0;
  void *&v24 = _g4_u0._m0;
  char *&v25 = _g4_u0._s1._m;
  int &v26 = _g4_u0._s2._m;
  int *v27;

  v27 = &a1;
  if ( byte_20D13A8 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D13A8) != 0 )
  {
    sub_52A480((int)(uintptr_t)(&unk_20D13C0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D13A8);
    __cxa_atexit((void (*)(void *))sub_529EE0, &unk_20D13C0, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D13C4 == 0 )
    v1 = &unk_20D13C0;
  if ( byte_20D3290 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3290) != 0 )
  {
    sub_564440((int)(uintptr_t)(&dword_20D32A0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3290);
    __cxa_atexit((void (*)(void *))sub_574C60, &dword_20D32A0, &unk_20D1280);
  }
  v2 = nullptr;
  if ( byte_20D32A4 == 0 )
    v2 = (int *)(&dword_20D32A0);
  if ( (uint8_t)sub_5536E0((int)(uintptr_t)(v2), 1) != 0 )
  {
    v3 = (uint32_t *)(sub_548500());
    if ( sub_557AC0(1) && v3[42] != 0 )
    {
      v4 = (uint32_t *)(sub_548500());
      v5 = sub_557AC0(1);
      v6 = 0;
      if ( v5 )
        v6 = v4[42];
      sub_50B430(v6, 0, 1u);
    }
    if ( byte_20D3290 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3290) != 0 )
    {
      sub_564440((int)(uintptr_t)(&dword_20D32A0));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3290);
      __cxa_atexit((void (*)(void *))sub_574C60, &dword_20D32A0, &unk_20D1280);
    }
    v7 = nullptr;
    if ( byte_20D32A4 == 0 )
      v7 = (int *)(&dword_20D32A0);
    sub_553540(&v24, (int)(uintptr_t)(v7), 1);
    v8 = (void *)(uintptr_t)(sub_656420());
    sub_7BDAA0(v8, &v24, 4, 27);
    g4_std::string::Destroy(&v24);
  }
  else
  {
    v9 = (sociallib::ClientSNSInterface::Self *)dword_20D2420;
    v24 = nullptr;
    v25 = nullptr;
    v26 = 0;
    if ( dword_20D2420 == 0 )
    {
      v9 = (sociallib::ClientSNSInterface::Self *)opNew(0x24u);
      sociallib::ClientSNSInterface::Construct(v9);
      dword_20D2420 = (int)(uintptr_t)(v9);
    }
    if ( (uint8_t)sociallib::ClientSNSInterface::isLoggedIn(v9, 4) != 0 )
    {
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v23), (char *)&unk_1B15112, (int)(uintptr_t)(&v21) + 1);
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v22), "Hello", (int)(uintptr_t)(&v21));
      v10 = (sociallib::ClientSNSInterface::Self *)dword_20D2420;
      if ( dword_20D2420 == 0 )
      {
        obj = (sociallib::ClientSNSInterface::Self *)opNew(0x24u);
        sociallib::ClientSNSInterface::Construct(obj);
        v10 = obj;
        dword_20D2420 = (int)(uintptr_t)(obj);
      }
      sociallib::ClientSNSInterface::sendGameRequestToFriends(v10, 4, (int)(uintptr_t)(&v24), (int)(uintptr_t)(&v22), (int)(uintptr_t)(&v23));
      g4_std::string::Destroy(&v22);
      g4_std::string::Destroy(&v23);
    }
    else if ( sub_4FC880((int)(uintptr_t)(v1)) == 0x80000000 )
    {
      v15 = sub_AC6800(*(uint32_t **)(dword_20DDDC0 + 864), "menu", "PLEASE_TRY_AGAIN");
      nativeShowInviteFaceFriends(-1, (int)(uintptr_t)(&unk_1B15112), (int)(uintptr_t)(v15));
    }
    else
    {
      v13 = (sociallib::ClientSNSInterface::Self *)dword_20D2420;
      if ( dword_20D2420 == 0 )
      {
        v13 = (sociallib::ClientSNSInterface::Self *)opNew(0x24u);
        sociallib::ClientSNSInterface::Construct(v13);
        dword_20D2420 = (int)(uintptr_t)(v13);
      }
      if ( sociallib::ClientSNSInterface::getCurrentActiveRequestState(v13) != 0 )
      {
        v14 = sub_AC6800(*(uint32_t **)(dword_20DDDC0 + 864), "menu", "PLEASE_TRY_AGAIN");
        nativeShowInviteFaceFriends(0, (int)(uintptr_t)(&unk_1B15112), (int)(uintptr_t)(v14));
      }
      else
      {
        v16 = *(uint32_t **)(dword_20DDDC0 + 864);
        obja = sub_AC6800(v16, "menu", "INVITE_TEXT_MESSAGE");
        v17 = sub_AC6800(v16, "menu", "PLEASE_TRY_AGAIN");
        nativeShowInviteFaceFriends(1, (int)(uintptr_t)(obja), (int)(uintptr_t)(v17));
      }
    }
    sub_B9F890(dword_20DDDC0);
    v11 = v25;
    v12 = (char *)v24;
    if ( v25 != v24 )
    {
      do
      {
        v18 = v12;
        v12 += 4;
        g4_std::string::Destroy(v18);
      }
      while ( v11 != v12 );
      v12 = (char *)v24;
    }
    if ( v12 != nullptr )
      opDelete(v12);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_755810  (binary VA: 0x755810)
// Original: sub_755810
// ----------------------------------------------------------------------------
void sub_755810(int a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_755810)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_755950  (binary VA: 0x755950)
// Original: sub_755950
// ----------------------------------------------------------------------------
int sub_755950(int a1)
{
  char *v1;
  void *v2;
  int v4;
  int v5[4];
  int v6;
  alignas(8) int v7;
  int v8;
  alignas(16) int v9[7];

  v9[3] = (int)(uintptr_t)(&a1);
  v1 = (char *)sub_AB5960(*(uint32_t *)(dword_20DDDC0 + 864));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v6), "en", (int)(uintptr_t)(&v4));
  if ( v1 != nullptr && strlen(v1) == 2 )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v7), v1, (int)(uintptr_t)(&v4) + 1);
    g4_std::string::assign_str(&v6, &v7);
    g4_std::string::Destroy(&v7);
    if ( g4_std::string::compare((int)(uintptr_t)(&v6), "ko") == 0 )
      g4_std_compat::string_assign((int)(uintptr_t)(&v6), "kr", 2u);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v8), "TERMS", (int)(uintptr_t)(&v4) + 2);
  v2 = sub_548500();
  sub_5594F0((int)(uintptr_t)(v9), (int)(uintptr_t)(v2), (const char **)&v8);
  nativeAddAndroidHit(v9[0]);
  g4_std::string::Destroy(v9);
  g4_std::string::Destroy(&v8);
  v5[0] = (int)(uintptr_t)(&dword_213B814);
  sub_1939B80(v5, *(uint32_t *)(v6 - 12) + 41);
  g4_std::string::append((int)(uintptr_t)(v5), "http://www.gameloft.com/conditions/?lang=", 0x29u);
  g4_std::string::append_str(v5, &v6);
  sub_B9EAE0(dword_20DDDC0, v5);
  g4_std::string::Destroy(v5);
  return ((g4_std::string::Destroy(&v6)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_755B00  (binary VA: 0x755b00)
// Original: sub_755B00
// ----------------------------------------------------------------------------
int sub_755B00(int a1)
{
  char *v1;
  void *v2;
  int v4;
  int v5[4];
  int v6;
  alignas(8) int v7;
  int v8;
  alignas(16) int v9[7];

  v9[3] = (int)(uintptr_t)(&a1);
  v1 = (char *)sub_AB5960(*(uint32_t *)(dword_20DDDC0 + 864));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v6), "en", (int)(uintptr_t)(&v4));
  if ( v1 != nullptr && strlen(v1) == 2 )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v7), v1, (int)(uintptr_t)(&v4) + 1);
    g4_std::string::assign_str(&v6, &v7);
    g4_std::string::Destroy(&v7);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v8), "PRIVACY", (int)(uintptr_t)(&v4) + 2);
  v2 = sub_548500();
  sub_5594F0((int)(uintptr_t)(v9), (int)(uintptr_t)(v2), (const char **)&v8);
  nativeAddAndroidHit(v9[0]);
  g4_std::string::Destroy(v9);
  g4_std::string::Destroy(&v8);
  v5[0] = (int)(uintptr_t)(&dword_213B814);
  sub_1939B80(v5, *(uint32_t *)(v6 - 12) + 45);
  g4_std::string::append((int)(uintptr_t)(v5), "http://www.gameloft.com/privacy-notice/?lang=", 0x2Du);
  g4_std::string::append_str(v5, &v6);
  sub_B9EAE0(dword_20DDDC0, v5);
  g4_std::string::Destroy(v5);
  return ((g4_std::string::Destroy(&v6)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_755C80  (binary VA: 0x755c80)
// Original: sub_755C80
// ----------------------------------------------------------------------------
int sub_755C80(int a1)
{
  int *v1;
  char v2;
  int v3;
  void *v4;
  int *v6;
  void *obj;
  alignas(16) uint32_t *v8;
  alignas(8) int v9;
  uint32_t v10[4];

  v10[3] = (uint32_t)(uintptr_t)(&a1);
  v8 = &dword_213B814;
  if ( byte_20D3290 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3290) != 0 )
  {
    sub_564440((int)(uintptr_t)(&dword_20D32A0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3290);
    __cxa_atexit((void (*)(void *))sub_574C60, &dword_20D32A0, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D32A4 == 0 )
    v1 = (int *)(&dword_20D32A0);
  v2 = sub_5536E0((int)(uintptr_t)(v1), 0);
  v3 = 0;
  if ( v2 == 0 )
  {
    if ( byte_20D3290 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3290) != 0 )
    {
      sub_564440((int)(uintptr_t)(&dword_20D32A0));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3290);
      __cxa_atexit((void (*)(void *))sub_574C60, &dword_20D32A0, &unk_20D1280);
    }
    v6 = nullptr;
    if ( byte_20D32A4 == 0 )
      v6 = (int *)(&dword_20D32A0);
    v3 = (uint8_t)sub_5536E0((int)(uintptr_t)(v6), 1) == 0 ? -1 : 1;
  }
  obj = (void *)v3;
  v4 = sub_548500();
  sub_557FB0((int)(uintptr_t)(v10), (int)(uintptr_t)(v4));
  v9 = (int)(uintptr_t)(&dword_213B814);
  sub_1939B80(&v9, *(uint32_t *)(v10[0] - 12) + 1);
  g4_std::string::append((int)(uintptr_t)(&v9), "v", 1u);
  g4_std::string::append_str(&v9, v10);
  g4_std::string::Destroy(v10);
  nativeShowCustomerCareWithBANType((int)(uintptr_t)(obj));
  g4_std::string::Destroy(&v9);
  return ((g4_std::string::Destroy(&v8)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_755E80  (binary VA: 0x755e80)
// Original: sub_755E80
// ----------------------------------------------------------------------------
int sub_755E80(int a1)
{
  int v1;
  int v2;
  char *v3;
  char *v4;
  int v5;
  int *v6;
  uint8_t *v7;
  uint32_t *v8;
  uint32_t *v9;
  bool v10;
  int v11;
  int *v12;
  uint32_t *v13;
  char *v15;
  gameswf::Self *v16;
  char **v17;
  char *v18;
  void *v19;
  int v20;
  char obj;
  g4_cxa_guard_t *v23;
  int v24;
  int v26;
  int v27;
  int v28;
  int v32[3];
  alignas(4) uint8_t v33[12];
  uint8_t v25_alloc[3];
  uint32_t v25_ptr;
  struct alignas(4) { int v29; char **v30; char **v31; } vec_v29;
  struct alignas(4) { char v34; char v35; uint8_t pad0[2]; char *v36; uint8_t pad1[4]; gameswf::Self *v37; int v38; uint8_t v39[20]; } asm_v34;

  v1 = a1;
  v2 = **(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20);
  if ( *(uint8_t *)v2 != 3 && *(uint8_t *)v2 != 4 )
  {
    v3 = (char *)(&byte_20D6378);
    if ( byte_20D6370 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370) != 0 )
    {
      dword_20D6388 |= 0x7FFFFFu;
      byte_20D6378 = 1;
      byte_20D6379 = 0;
      BYTE2(dword_20D6388) &= ~0x80u;
      HIBYTE(dword_20D6388) |= 1u;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
      __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
    }
    if ( byte_20D6378 != -1 )
      goto LABEL_5;
LABEL_21:
    v4 = *((char **)v3 + 3);
    goto LABEL_6;
  }
  v3 = *(char **)(v2 + 4);
  if ( *v3 == -1 )
    goto LABEL_21;
LABEL_5:
  v4 = v3 + 1;
LABEL_6:
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v26), v4, (int)(uintptr_t)(&v25_alloc[0]));
  v5 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(v1 + 12) + 4 * (3 * *(uint32_t *)(v1 + 20) - 3)));
  v6 = sub_59D770();
  v7 = sub_5B5800((int)(uintptr_t)(v6), v5);
  v24 = sub_9214D0(v7 + 4);
  v8 = (uint32_t *)(sub_548500());
  if ( sub_557AC0(1) && v8[42] != 0 )
  {
    v9 = (uint32_t *)(sub_548500());
    v10 = sub_557AC0(1);
    v11 = 0;
    if ( v10 )
      v11 = v9[42];
    *(uint32_t *)(v11 + 184) = v24;
  }
  v12 = sub_59D770();
  sub_5B8BF0(v32, (int)(uintptr_t)(v12), 37);
  if ( (unsigned int)(v32[1] - v32[0]) >> 2 != 0 )
  {
    g4_std::string::construct_copy(&v27, *(uint32_t *)v32[0] + 28);
    g4_std::string::append((int)(uintptr_t)(&v27), ".tga", 4u);
  }
  else
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v27), (char *)&unk_1B15112, (int)(uintptr_t)(&v25_alloc[1]));
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v28), (char *)&unk_1B15112, (int)(uintptr_t)(&v25_alloc[2]));
  v13 = (uint32_t *)(sub_548500());
  obj = sub_580040(v13[44], (int)(uintptr_t)(&v26), (int)(uintptr_t)(&v28), &v27, v24);
  g4_std::string::Destroy(&v28);
  if ( obj == 0 )
  {
    vec_v29.v29 = 0;
    vec_v29.v30 = nullptr;
    LOWORD(asm_v34.v38) = -1;
    vec_v29.v31 = nullptr;
    BYTE2(asm_v34.v38) = 127;
    HIBYTE(asm_v34.v38) |= 1u;
    asm_v34.v34 = 1;
    asm_v34.v35 = 0;
    asm_v34.v39[0] = 0;
    asm_v34.v39[1] = 0;
    gameswf::String::resize((gameswf::String::Self *)&asm_v34.v34, 12);
    if ( asm_v34.v34 == -1 )
    {
      v15 = asm_v34.v36;
      v16 = asm_v34.v37;
    }
    else
    {
      v15 = (char *)asm_v34.v34;
      v16 = (gameswf::Self *)&asm_v34.v35;
    }
    gameswf::Strcpy_s(v16, v15, (gameswf::Self *)"hasSucceeded");
    asm_v34.v38 |= 0x7FFFFFu;
    v33[0] = 1;
    v33[1] = 0;
    v33[4] = 0;
    gameswf::ASValue::opAssign((gameswf::ASValue::Self *)asm_v34.v39, (const gameswf::ASValue::Self *)v33);
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v33);
    v25_ptr = (uint32_t)(uintptr_t)(&asm_v34.v34);
    if ( vec_v29.v30 == vec_v29.v31 )
    {
      sub_715E80(&vec_v29.v29, &v25_ptr);
    }
    else
    {
      v17 = nullptr;
      if ( vec_v29.v30 != nullptr )
      {
        *vec_v29.v30 = &asm_v34.v34;
        v17 = vec_v29.v30;
      }
      vec_v29.v30 = v17 + 1;
    }
    v18 = (char *)(uintptr_t)(off_20BB94C[0]);
    if ( byte_20D2B90 == 0 )
    {
      v23 = (g4_cxa_guard_t *)off_20BB94C[0];
      v20 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2B90);
      v18 = (char *)v23;
      if ( v20 != 0 )
      {
        sub_793360(&unk_20D2B98);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2B90);
        __cxa_atexit((void (*)(void *))sub_77D630, &unk_20D2B98, &unk_20D1280);
        v18 = (char *)v23;
      }
    }
    v19 = nullptr;
    if ( byte_20D2B9C == 0 )
      v19 = &unk_20D2B98;
    sub_7B8B70(v19, v18, &vec_v29.v29, 1);
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)asm_v34.v39);
    sub_59CE50((int)(uintptr_t)(&asm_v34.v34));
    if ( vec_v29.v29 != 0 )
      sub_4EB870(vec_v29.v29);
  }
  g4_std::string::Destroy(&v27);
  if ( v32[0] != 0 )
    sub_4EB870(v32[0]);
  return ((g4_std::string::Destroy(&v26)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_756340  (binary VA: 0x756340)
// Original: sub_756340
// ----------------------------------------------------------------------------
int sub_756340(int a1)
{
  int v1;
  char *v2;
  char *v3;
  uint32_t *v4;
  char *v6;
  gameswf::Self *v7;
  char **v8;
  char *v9;
  void *v10;
  int v11;
  char v13;
  char *v14;
  int v16;
  alignas(4) uint8_t v20[12];
  uint8_t v15_alloc;
  uint32_t v15_ptr;
  struct alignas(4) { char v21; uint8_t v22[31]; } s_v21;
  struct alignas(4) { int v17; char **v18; char **v19; } vec_v17;
  struct alignas(4) { char v23; char v24; uint8_t pad0[2]; char *v25; uint8_t pad1[4]; gameswf::Self *v26; int v27; uint8_t v28[24]; } asm_v23;

  v1 = **(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20);
  if ( *(uint8_t *)v1 == 3 || *(uint8_t *)v1 == 4 )
  {
    v2 = *(char **)(v1 + 4);
  }
  else
  {
    v2 = (char *)(&byte_20D6378);
    if ( byte_20D6370 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370) != 0 )
    {
      dword_20D6388 |= 0x7FFFFFu;
      byte_20D6378 = 1;
      byte_20D6379 = 0;
      BYTE2(dword_20D6388) &= ~0x80u;
      HIBYTE(dword_20D6388) |= 1u;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
      __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
    }
  }
  sub_7154C0((int)(uintptr_t)(&s_v21.v21), v2);
  v3 = (char *)(s_v21.v22);
  if ( s_v21.v21 == -1 )
    v3 = *(char **)&s_v21.v22[11];
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v16), v3, (int)(uintptr_t)(&v15_alloc));
  v4 = (uint32_t *)(sub_548500());
  v13 = sub_57F070(v4[44], (int)(uintptr_t)(&v16));
  g4_std::string::Destroy(&v16);
  if ( v13 != 0 )
    return sub_59CE50((int)(uintptr_t)(&s_v21.v21));
  vec_v17.v17 = 0;
  vec_v17.v18 = nullptr;
  LOWORD(asm_v23.v27) = -1;
  vec_v17.v19 = nullptr;
  asm_v23.v23 = 1;
  HIBYTE(asm_v23.v27) = ((uint16_t)(HIWORD(asm_v23.v27) | 0x7F) >> 8) | 1;
  asm_v23.v24 = 0;
  BYTE2(asm_v23.v27) = 127;
  asm_v23.v28[0] = 0;
  asm_v23.v28[1] = 0;
  gameswf::String::resize((gameswf::String::Self *)&asm_v23.v23, 12);
  if ( asm_v23.v23 == -1 )
  {
    v6 = asm_v23.v25;
    v7 = asm_v23.v26;
  }
  else
  {
    v6 = (char *)asm_v23.v23;
    v7 = (gameswf::Self *)&asm_v23.v24;
  }
  gameswf::Strcpy_s(v7, v6, (gameswf::Self *)"hasSucceeded");
  asm_v23.v27 |= 0x7FFFFFu;
  v20[0] = 1;
  v20[1] = 0;
  v20[4] = 0;
  gameswf::ASValue::opAssign((gameswf::ASValue::Self *)asm_v23.v28, (const gameswf::ASValue::Self *)v20);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v20);
  v15_ptr = (uint32_t)(uintptr_t)(&asm_v23.v23);
  if ( vec_v17.v18 == vec_v17.v19 )
  {
    sub_715E80(&vec_v17.v17, &v15_ptr);
  }
  else
  {
    v8 = nullptr;
    if ( vec_v17.v18 != nullptr )
    {
      *vec_v17.v18 = &asm_v23.v23;
      v8 = vec_v17.v18;
    }
    vec_v17.v18 = v8 + 1;
  }
  v9 = (char *)(uintptr_t)(off_20BB948[0]);
  if ( byte_20D2B90 == 0 )
  {
    v14 = (char *)(uintptr_t)(off_20BB948[0]);
    v11 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2B90);
    v9 = v14;
    if ( v11 != 0 )
    {
      sub_793360(&unk_20D2B98);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2B90);
      __cxa_atexit((void (*)(void *))sub_77D630, &unk_20D2B98, &unk_20D1280);
      v9 = v14;
    }
  }
  v10 = nullptr;
  if ( byte_20D2B9C == 0 )
    v10 = &unk_20D2B98;
  sub_7B8B70(v10, v9, &vec_v17.v17, 1);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)asm_v23.v28);
  sub_59CE50((int)(uintptr_t)(&asm_v23.v23));
  if ( vec_v17.v17 == 0 )
    return sub_59CE50((int)(uintptr_t)(&s_v21.v21));
  sub_4EB870(vec_v17.v17);
  return sub_59CE50((int)(uintptr_t)(&s_v21.v21));
}

// ----------------------------------------------------------------------------
// Function: sub_7566B0  (binary VA: 0x7566b0)
// Original: sub_7566B0
// ----------------------------------------------------------------------------
int sub_7566B0(int a1)
{
  int v1;
  char *v2;
  int v3;
  char *v4;
  char *v5;
  char *v6;
  uint32_t *v7;
  char *v9;
  gameswf::Self *v10;
  char **v11;
  char *v12;
  void *v13;
  int v14;
  char v16;
  char *v17;
  int v19;
  int v20;
  alignas(4) uint8_t v24[12];
  uint8_t v18_alloc[2];
  uint32_t v18_ptr;
  struct alignas(4) { char v25; uint8_t v26[31]; } s_v25;
  struct alignas(4) { char v27; uint8_t v28[31]; } s_v27;
  struct alignas(4) { int v21; char **v22; char **v23; } vec_v21;
  struct alignas(4) { char v29; char v30; uint8_t pad0[2]; char *v31; uint8_t pad1[4]; gameswf::Self *v32; int v33; uint8_t v34[24]; } asm_v29;

  v1 = **(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20);
  if ( *(uint8_t *)v1 == 3 || *(uint8_t *)v1 == 4 )
  {
    v2 = *(char **)(v1 + 4);
  }
  else
  {
    v2 = (char *)(&byte_20D6378);
    if ( byte_20D6370 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370) != 0 )
    {
      dword_20D6388 |= 0x7FFFFFu;
      byte_20D6378 = 1;
      byte_20D6379 = 0;
      BYTE2(dword_20D6388) &= ~0x80u;
      HIBYTE(dword_20D6388) |= 1u;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
      __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
    }
  }
  sub_7154C0((int)(uintptr_t)(&s_v25.v25), v2);
  v3 = **(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 3);
  if ( *(uint8_t *)v3 == 3 || *(uint8_t *)v3 == 4 )
  {
    v4 = *(char **)(v3 + 4);
  }
  else
  {
    v4 = (char *)(&byte_20D6378);
    if ( byte_20D6370 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370) != 0 )
    {
      dword_20D6388 |= 0x7FFFFFu;
      byte_20D6378 = 1;
      byte_20D6379 = 0;
      BYTE2(dword_20D6388) &= ~0x80u;
      HIBYTE(dword_20D6388) |= 1u;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
      __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
    }
  }
  sub_7154C0((int)(uintptr_t)(&s_v27.v27), v4);
  v5 = (char *)(s_v27.v28);
  if ( s_v27.v27 == -1 )
    v5 = *(char **)&s_v27.v28[11];
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v20), v5, (int)(uintptr_t)(&v18_alloc[1]));
  v6 = (char *)(s_v25.v26);
  if ( s_v25.v25 == -1 )
    v6 = *(char **)&s_v25.v26[11];
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v19), v6, (int)(uintptr_t)(&v18_alloc[0]));
  v7 = (uint32_t *)(sub_548500());
  v16 = sub_57B670(v7[44], (int)(uintptr_t)(&v19), (int)(uintptr_t)(&v20));
  g4_std::string::Destroy(&v19);
  g4_std::string::Destroy(&v20);
  if ( v16 == 0 )
  {
    vec_v21.v21 = 0;
    vec_v21.v22 = nullptr;
    LOWORD(asm_v29.v33) = -1;
    vec_v21.v23 = nullptr;
    asm_v29.v29 = 1;
    HIBYTE(asm_v29.v33) = ((uint16_t)(HIWORD(asm_v29.v33) | 0x7F) >> 8) | 1;
    asm_v29.v30 = 0;
    BYTE2(asm_v29.v33) = 127;
    asm_v29.v34[0] = 0;
    asm_v29.v34[1] = 0;
    gameswf::String::resize((gameswf::String::Self *)&asm_v29.v29, 12);
    if ( asm_v29.v29 == -1 )
    {
      v9 = asm_v29.v31;
      v10 = asm_v29.v32;
    }
    else
    {
      v9 = (char *)asm_v29.v29;
      v10 = (gameswf::Self *)&asm_v29.v30;
    }
    gameswf::Strcpy_s(v10, v9, (gameswf::Self *)"hasSucceeded");
    asm_v29.v33 |= 0x7FFFFFu;
    v24[0] = 1;
    v24[1] = 0;
    v24[4] = 0;
    gameswf::ASValue::opAssign((gameswf::ASValue::Self *)asm_v29.v34, (const gameswf::ASValue::Self *)v24);
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v24);
    v18_ptr = (uint32_t)(uintptr_t)(&asm_v29.v29);
    if ( vec_v21.v22 == vec_v21.v23 )
    {
      sub_715E80(&vec_v21.v21, &v18_ptr);
    }
    else
    {
      v11 = nullptr;
      if ( vec_v21.v22 != nullptr )
      {
        *vec_v21.v22 = &asm_v29.v29;
        v11 = vec_v21.v22;
      }
      vec_v21.v22 = v11 + 1;
    }
    v12 = (char *)(uintptr_t)(off_20BB930[0]);
    if ( byte_20D2B90 == 0 )
    {
      v17 = (char *)(uintptr_t)(off_20BB930[0]);
      v14 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2B90);
      v12 = v17;
      if ( v14 != 0 )
      {
        sub_793360(&unk_20D2B98);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2B90);
        __cxa_atexit((void (*)(void *))sub_77D630, &unk_20D2B98, &unk_20D1280);
        v12 = v17;
      }
    }
    v13 = nullptr;
    if ( byte_20D2B9C == 0 )
      v13 = &unk_20D2B98;
    sub_7B8B70(v13, v12, &vec_v21.v21, 1);
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)asm_v29.v34);
    sub_59CE50((int)(uintptr_t)(&asm_v29.v29));
    if ( vec_v21.v21 != 0 )
      sub_4EB870(vec_v21.v21);
  }
  sub_59CE50((int)(uintptr_t)(&s_v27.v27));
  return sub_59CE50((int)(uintptr_t)(&s_v25.v25));
}

// ----------------------------------------------------------------------------
// Function: sub_756B30  (binary VA: 0x756b30)
// Original: sub_756B30
// ----------------------------------------------------------------------------
int sub_756B30(int a1)
{
  int v1;
  int v2;
  int v3;
  char *v4;
  int v5;
  char v6;
  char *v7;
  char *v8;
  char *v9;
  uint32_t *v10;
  int result;
  char *v12;
  gameswf::Self *v13;
  char **v14;
  char *v15;
  void *v16;
  int v17;
  uint8_t v19;
  char *v20;
  int v22;
  int v23;
  alignas(4) uint8_t v27[12];
  uint8_t v21_alloc[2];
  uint32_t v21_ptr;
  struct alignas(4) { int v24; char **v25; char **v26; } vec_v24;
  struct alignas(4) { char v28; char v29; uint8_t pad0[2]; char *v30; uint8_t pad1[4]; gameswf::Self *v31; int v32; uint8_t v33[24]; } asm_v28;

  v1 = *(uint32_t *)(a1 + 20);
  v2 = **(uint32_t **)(a1 + 12);
  v3 = v2 + 12 * v1;
  if ( *(uint8_t *)v3 == 3 || *(uint8_t *)v3 == 4 )
  {
    v4 = *(char **)(v3 + 4);
  }
  else
  {
    v4 = (char *)(&byte_20D6378);
    if ( byte_20D6370 == 0 )
    {
      if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370) != 0 )
      {
        dword_20D6388 |= 0x7FFFFFu;
        byte_20D6378 = 1;
        byte_20D6379 = 0;
        BYTE2(dword_20D6388) &= ~0x80u;
        HIBYTE(dword_20D6388) |= 1u;
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
        __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
      }
      v5 = **(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 3);
      v6 = *(uint8_t *)v5;
      if ( *(uint8_t *)v5 == 3 )
        goto LABEL_18;
      goto LABEL_5;
    }
  }
  v5 = v2 + 4 * (3 * v1 - 3);
  v6 = *(uint8_t *)v5;
  if ( *(uint8_t *)v5 != 3 )
  {
LABEL_5:
    if ( v6 != 4 )
    {
      v7 = (char *)(&byte_20D6378);
      if ( byte_20D6370 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370) != 0 )
      {
        dword_20D6388 |= 0x7FFFFFu;
        byte_20D6378 = 1;
        byte_20D6379 = 0;
        BYTE2(dword_20D6388) &= ~0x80u;
        HIBYTE(dword_20D6388) |= 1u;
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
        __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
      }
      if ( byte_20D6378 != -1 )
        goto LABEL_8;
      goto LABEL_19;
    }
  }
LABEL_18:
  v7 = *(char **)(v5 + 4);
  if ( *v7 != -1 )
  {
LABEL_8:
    v8 = v7 + 1;
    goto LABEL_9;
  }
LABEL_19:
  v8 = *((char **)v7 + 3);
LABEL_9:
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v23), v8, (int)(uintptr_t)(&v21_alloc[1]));
  if ( *v4 == -1 )
    v9 = *((char **)v4 + 3);
  else
    v9 = v4 + 1;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v22), v9, (int)(uintptr_t)(&v21_alloc[0]));
  v10 = (uint32_t *)(sub_548500());
  v19 = sub_57C270(v10[44], (int)(uintptr_t)(&v22), (int)(uintptr_t)(&v23));
  g4_std::string::Destroy(&v22);
  g4_std::string::Destroy(&v23);
  result = v19;
  if ( v19 == 0 )
  {
    vec_v24.v24 = 0;
    vec_v24.v25 = nullptr;
    LOWORD(asm_v28.v32) = -1;
    vec_v24.v26 = nullptr;
    asm_v28.v28 = 1;
    HIBYTE(asm_v28.v32) = ((uint16_t)(HIWORD(asm_v28.v32) | 0x7F) >> 8) | 1;
    asm_v28.v29 = 0;
    BYTE2(asm_v28.v32) = 127;
    asm_v28.v33[0] = 0;
    asm_v28.v33[1] = 0;
    gameswf::String::resize((gameswf::String::Self *)&asm_v28.v28, 12);
    if ( asm_v28.v28 == -1 )
    {
      v12 = asm_v28.v30;
      v13 = asm_v28.v31;
    }
    else
    {
      v12 = (char *)asm_v28.v28;
      v13 = (gameswf::Self *)&asm_v28.v29;
    }
    gameswf::Strcpy_s(v13, v12, (gameswf::Self *)"hasSucceeded");
    asm_v28.v32 |= 0x7FFFFFu;
    v27[0] = 1;
    v27[1] = 0;
    v27[4] = 0;
    gameswf::ASValue::opAssign((gameswf::ASValue::Self *)asm_v28.v33, (const gameswf::ASValue::Self *)v27);
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v27);
    v21_ptr = (uint32_t)(uintptr_t)(&asm_v28.v28);
    if ( vec_v24.v25 == vec_v24.v26 )
    {
      sub_715E80(&vec_v24.v24, &v21_ptr);
    }
    else
    {
      v14 = nullptr;
      if ( vec_v24.v25 != nullptr )
      {
        *vec_v24.v25 = &asm_v28.v28;
        v14 = vec_v24.v25;
      }
      vec_v24.v25 = v14 + 1;
    }
    v15 = (char *)(uintptr_t)(off_20BB93C[0]);
    if ( byte_20D2B90 == 0 )
    {
      v20 = (char *)(uintptr_t)(off_20BB93C[0]);
      v17 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2B90);
      v15 = v20;
      if ( v17 != 0 )
      {
        sub_793360(&unk_20D2B98);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2B90);
        __cxa_atexit((void (*)(void *))sub_77D630, &unk_20D2B98, &unk_20D1280);
        v15 = v20;
      }
    }
    v16 = nullptr;
    if ( byte_20D2B9C == 0 )
      v16 = &unk_20D2B98;
    sub_7B8B70(v16, v15, &vec_v24.v24, 1);
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)asm_v28.v33);
    sub_59CE50((int)(uintptr_t)(&asm_v28.v28));
    result = vec_v24.v24;
    if ( vec_v24.v24 != 0 )
      return sub_4EB870(vec_v24.v24);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_756F60  (binary VA: 0x756f60)
// Original: sub_756F60
// ----------------------------------------------------------------------------
int sub_756F60(int a1)
{
  int v1;
  char *v2;
  char *v3;
  uint32_t *v4;
  int v5;
  int result;
  char *v7;
  gameswf::Self *v8;
  char **v9;
  char *v10;
  void *v11;
  int v12;
  char *v14;
  int v16;
  alignas(4) uint8_t v20[12];
  uint8_t v15_alloc;
  uint32_t v15_ptr;
  struct alignas(4) { int v17; char **v18; char **v19; } vec_v17;
  struct alignas(4) { char v21; char v22; uint8_t pad0[2]; char *v23; uint8_t pad1[4]; gameswf::Self *v24; int v25; uint8_t v26[24]; } asm_v21;

  v1 = **(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20);
  if ( *(uint8_t *)v1 == 3 || *(uint8_t *)v1 == 4 )
  {
    v2 = *(char **)(v1 + 4);
    if ( *v2 != -1 )
    {
LABEL_5:
      v3 = v2 + 1;
      goto LABEL_6;
    }
  }
  else
  {
    v2 = (char *)(&byte_20D6378);
    if ( byte_20D6370 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370) != 0 )
    {
      dword_20D6388 |= 0x7FFFFFu;
      byte_20D6378 = 1;
      byte_20D6379 = 0;
      BYTE2(dword_20D6388) &= ~0x80u;
      HIBYTE(dword_20D6388) |= 1u;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
      __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
    }
    if ( byte_20D6378 != -1 )
      goto LABEL_5;
  }
  v3 = *((char **)v2 + 3);
LABEL_6:
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v16), v3, (int)(uintptr_t)(&v15_alloc));
  v4 = (uint32_t *)(sub_548500());
  v5 = sub_582950(v4[44], &v16);
  g4_std::string::Destroy(&v16);
  result = v5;
  if ( (uint8_t)v5 != 0 )
  {
    byte_20D625D = 1;
  }
  else
  {
    vec_v17.v17 = 0;
    vec_v17.v18 = nullptr;
    LOWORD(asm_v21.v25) = -1;
    vec_v17.v19 = nullptr;
    asm_v21.v21 = 1;
    HIBYTE(asm_v21.v25) = ((uint16_t)(HIWORD(asm_v21.v25) | 0x7F) >> 8) | 1;
    asm_v21.v22 = 0;
    BYTE2(asm_v21.v25) = 127;
    asm_v21.v26[0] = 0;
    asm_v21.v26[1] = 0;
    gameswf::String::resize((gameswf::String::Self *)&asm_v21.v21, 12);
    if ( asm_v21.v21 == -1 )
    {
      v7 = asm_v21.v23;
      v8 = asm_v21.v24;
    }
    else
    {
      v7 = (char *)asm_v21.v21;
      v8 = (gameswf::Self *)&asm_v21.v22;
    }
    gameswf::Strcpy_s(v8, v7, (gameswf::Self *)"hasSucceeded");
    asm_v21.v25 |= 0x7FFFFFu;
    v20[0] = 1;
    v20[1] = 0;
    v20[4] = 0;
    gameswf::ASValue::opAssign((gameswf::ASValue::Self *)asm_v21.v26, (const gameswf::ASValue::Self *)v20);
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v20);
    v15_ptr = (uint32_t)(uintptr_t)(&asm_v21.v21);
    if ( vec_v17.v18 == vec_v17.v19 )
    {
      sub_715E80(&vec_v17.v17, &v15_ptr);
    }
    else
    {
      v9 = nullptr;
      if ( vec_v17.v18 != nullptr )
      {
        *vec_v17.v18 = &asm_v21.v21;
        v9 = vec_v17.v18;
      }
      vec_v17.v18 = v9 + 1;
    }
    v10 = (char *)(uintptr_t)(off_20BB93C[0]);
    if ( byte_20D2B90 == 0 )
    {
      v14 = (char *)(uintptr_t)(off_20BB93C[0]);
      v12 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2B90);
      v10 = v14;
      if ( v12 != 0 )
      {
        sub_793360(&unk_20D2B98);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2B90);
        __cxa_atexit((void (*)(void *))sub_77D630, &unk_20D2B98, &unk_20D1280);
        v10 = v14;
      }
    }
    v11 = nullptr;
    if ( byte_20D2B9C == 0 )
      v11 = &unk_20D2B98;
    sub_7B8B70(v11, v10, &vec_v17.v17, 1);
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)asm_v21.v26);
    sub_59CE50((int)(uintptr_t)(&asm_v21.v21));
    result = vec_v17.v17;
    if ( vec_v17.v17 != 0 )
      return sub_4EB870(vec_v17.v17);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_757280  (binary VA: 0x757280)
// Original: sub_757280
// ----------------------------------------------------------------------------
int sub_757280(int a1)
{
  int v1;
  char *v2;
  char *v3;
  uint32_t *v4;
  int v5;
  int result;
  char *v7;
  gameswf::Self *v8;
  char **v9;
  char *v10;
  void *v11;
  int v12;
  char *v14;
  int v16;
  alignas(4) uint8_t v20[12];
  uint8_t v15_alloc;
  uint32_t v15_ptr;
  struct alignas(4) { int v17; char **v18; char **v19; } vec_v17;
  struct alignas(4) { char v21; char v22; uint8_t pad0[2]; char *v23; uint8_t pad1[4]; gameswf::Self *v24; int v25; uint8_t v26[24]; } asm_v21;

  v1 = **(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20);
  if ( *(uint8_t *)v1 == 3 || *(uint8_t *)v1 == 4 )
  {
    v2 = *(char **)(v1 + 4);
    if ( *v2 != -1 )
    {
LABEL_5:
      v3 = v2 + 1;
      goto LABEL_6;
    }
  }
  else
  {
    v2 = (char *)(&byte_20D6378);
    if ( byte_20D6370 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370) != 0 )
    {
      dword_20D6388 |= 0x7FFFFFu;
      byte_20D6378 = 1;
      byte_20D6379 = 0;
      BYTE2(dword_20D6388) &= ~0x80u;
      HIBYTE(dword_20D6388) |= 1u;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
      __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
    }
    if ( byte_20D6378 != -1 )
      goto LABEL_5;
  }
  v3 = *((char **)v2 + 3);
LABEL_6:
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v16), v3, (int)(uintptr_t)(&v15_alloc));
  v4 = (uint32_t *)(sub_548500());
  v5 = sub_57EFB0(v4[44], (int)(uintptr_t)(&v16));
  g4_std::string::Destroy(&v16);
  result = v5;
  if ( (uint8_t)v5 != 0 )
  {
    byte_20D625C = 1;
  }
  else
  {
    vec_v17.v17 = 0;
    vec_v17.v18 = nullptr;
    LOWORD(asm_v21.v25) = -1;
    vec_v17.v19 = nullptr;
    asm_v21.v21 = 1;
    HIBYTE(asm_v21.v25) = ((uint16_t)(HIWORD(asm_v21.v25) | 0x7F) >> 8) | 1;
    asm_v21.v22 = 0;
    BYTE2(asm_v21.v25) = 127;
    asm_v21.v26[0] = 0;
    asm_v21.v26[1] = 0;
    gameswf::String::resize((gameswf::String::Self *)&asm_v21.v21, 12);
    if ( asm_v21.v21 == -1 )
    {
      v7 = asm_v21.v23;
      v8 = asm_v21.v24;
    }
    else
    {
      v7 = (char *)asm_v21.v21;
      v8 = (gameswf::Self *)&asm_v21.v22;
    }
    gameswf::Strcpy_s(v8, v7, (gameswf::Self *)"hasSucceeded");
    asm_v21.v25 |= 0x7FFFFFu;
    v20[0] = 1;
    v20[1] = 0;
    v20[4] = 0;
    gameswf::ASValue::opAssign((gameswf::ASValue::Self *)asm_v21.v26, (const gameswf::ASValue::Self *)v20);
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v20);
    v15_ptr = (uint32_t)(uintptr_t)(&asm_v21.v21);
    if ( vec_v17.v18 == vec_v17.v19 )
    {
      sub_715E80(&vec_v17.v17, &v15_ptr);
    }
    else
    {
      v9 = nullptr;
      if ( vec_v17.v18 != nullptr )
      {
        *vec_v17.v18 = &asm_v21.v21;
        v9 = vec_v17.v18;
      }
      vec_v17.v18 = v9 + 1;
    }
    v10 = (char *)(uintptr_t)(off_20BB93C[0]);
    if ( byte_20D2B90 == 0 )
    {
      v14 = (char *)(uintptr_t)(off_20BB93C[0]);
      v12 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2B90);
      v10 = v14;
      if ( v12 != 0 )
      {
        sub_793360(&unk_20D2B98);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2B90);
        __cxa_atexit((void (*)(void *))sub_77D630, &unk_20D2B98, &unk_20D1280);
        v10 = v14;
      }
    }
    v11 = nullptr;
    if ( byte_20D2B9C == 0 )
      v11 = &unk_20D2B98;
    sub_7B8B70(v11, v10, &vec_v17.v17, 1);
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)asm_v21.v26);
    sub_59CE50((int)(uintptr_t)(&asm_v21.v21));
    result = vec_v17.v17;
    if ( vec_v17.v17 != 0 )
      return sub_4EB870(vec_v17.v17);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7575A0  (binary VA: 0x7575a0)
// Original: sub_7575A0
// ----------------------------------------------------------------------------
int sub_7575A0()
{
  return (int)reinterpret_cast<uint32_t (*)()>(&g4r_7575a0)();
}

// ----------------------------------------------------------------------------
// Function: sub_757810  (binary VA: 0x757810)
// Original: sub_757810
// ----------------------------------------------------------------------------
int sub_757810()
{
  uint32_t *v0;
  int v1;
  int result;
  char *v3;
  gameswf::Self *v4;
  char **v5;
  char *v6;
  void *v7;
  int v8;
  char *v10;
  int v12;
  alignas(4) uint8_t v16[12];
  uint8_t v11_alloc;
  uint32_t v11_ptr;
  struct alignas(4) { int v13; char **v14; char **v15; } vec_v13;
  struct alignas(4) { char v17; char v18; uint8_t pad0[2]; char *v19; uint8_t pad1[4]; gameswf::Self *v20; int v21; uint8_t v22[24]; } asm_v17;

  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v12), (char *)&unk_1B15112, (int)(uintptr_t)(&v11_alloc));
  v0 = (uint32_t *)(sub_548500());
  v1 = sub_582D50(v0[44], 0, (int)(uintptr_t)(&v12), 5u);
  g4_std::string::Destroy(&v12);
  result = v1;
  if ( (uint8_t)v1 == 0 )
  {
    vec_v13.v13 = 0;
    vec_v13.v14 = nullptr;
    LOWORD(asm_v17.v21) = -1;
    vec_v13.v15 = nullptr;
    asm_v17.v17 = 1;
    HIBYTE(asm_v17.v21) = ((uint16_t)(HIWORD(asm_v17.v21) | 0x7F) >> 8) | 1;
    asm_v17.v18 = 0;
    BYTE2(asm_v17.v21) = 127;
    asm_v17.v22[0] = 0;
    asm_v17.v22[1] = 0;
    gameswf::String::resize((gameswf::String::Self *)&asm_v17.v17, 12);
    if ( asm_v17.v17 == -1 )
    {
      v3 = asm_v17.v19;
      v4 = asm_v17.v20;
    }
    else
    {
      v3 = (char *)asm_v17.v17;
      v4 = (gameswf::Self *)&asm_v17.v18;
    }
    gameswf::Strcpy_s(v4, v3, (gameswf::Self *)"hasSucceeded");
    asm_v17.v21 |= 0x7FFFFFu;
    v16[0] = 1;
    v16[1] = 0;
    v16[4] = 0;
    gameswf::ASValue::opAssign((gameswf::ASValue::Self *)asm_v17.v22, (const gameswf::ASValue::Self *)v16);
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v16);
    v11_ptr = (uint32_t)(uintptr_t)(&asm_v17.v17);
    if ( vec_v13.v14 == vec_v13.v15 )
    {
      sub_715E80(&vec_v13.v13, &v11_ptr);
    }
    else
    {
      v5 = nullptr;
      if ( vec_v13.v14 != nullptr )
      {
        *vec_v13.v14 = &asm_v17.v17;
        v5 = vec_v13.v14;
      }
      vec_v13.v14 = v5 + 1;
    }
    v6 = (char *)(uintptr_t)(off_20BB948[0]);
    if ( byte_20D2B90 == 0 )
    {
      v10 = (char *)(uintptr_t)(off_20BB948[0]);
      v8 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2B90);
      v6 = v10;
      if ( v8 != 0 )
      {
        sub_793360(&unk_20D2B98);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2B90);
        __cxa_atexit((void (*)(void *))sub_77D630, &unk_20D2B98, &unk_20D1280);
        v6 = v10;
      }
    }
    v7 = nullptr;
    if ( byte_20D2B9C == 0 )
      v7 = &unk_20D2B98;
    sub_7B8B70(v7, v6, &vec_v13.v13, 1);
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)asm_v17.v22);
    sub_59CE50((int)(uintptr_t)(&asm_v17.v17));
    result = vec_v13.v13;
    if ( vec_v13.v13 != 0 )
      return sub_4EB870(vec_v13.v13);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_757A80  (binary VA: 0x757a80)
// Original: sub_757A80
// ----------------------------------------------------------------------------
int sub_757A80(int a1)
{
  int v1;
  char *v2;
  char *v3;
  uint32_t *v4;
  char *v6;
  gameswf::Self *v7;
  char **v8;
  char *v9;
  void *v10;
  int v11;
  char v13;
  char *v14;
  int v16;
  int v17;
  alignas(4) uint8_t v21[12];
  uint8_t v15_alloc;
  uint32_t v15_ptr;
  struct alignas(4) { int v18; char **v19; char **v20; } vec_v18;
  struct alignas(4) { char v22; char v23; uint8_t pad0[2]; char *v24; uint8_t pad1[4]; gameswf::Self *v25; int v26; uint8_t v27[24]; } asm_v22;

  v1 = **(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20);
  if ( *(uint8_t *)v1 != 3 && *(uint8_t *)v1 != 4 )
  {
    v2 = (char *)(&byte_20D6378);
    if ( byte_20D6370 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370) != 0 )
    {
      dword_20D6388 |= 0x7FFFFFu;
      byte_20D6378 = 1;
      byte_20D6379 = 0;
      BYTE2(dword_20D6388) &= ~0x80u;
      HIBYTE(dword_20D6388) |= 1u;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
      __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
    }
    if ( byte_20D6378 != -1 )
      goto LABEL_5;
LABEL_22:
    v3 = *((char **)v2 + 3);
    goto LABEL_6;
  }
  v2 = *(char **)(v1 + 4);
  if ( *v2 == -1 )
    goto LABEL_22;
LABEL_5:
  v3 = v2 + 1;
LABEL_6:
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v16), v3, (int)(uintptr_t)(&v15_alloc));
  g4_std::string::construct_copy(&v17, &v16);
  v4 = (uint32_t *)(sub_548500());
  v13 = sub_582380(v4[44], &v17, 0, 0);
  g4_std::string::Destroy(&v17);
  if ( v13 != 0 )
    return ((g4_std::string::Destroy(&v16)), (int)0);
  vec_v18.v18 = 0;
  vec_v18.v19 = nullptr;
  LOWORD(asm_v22.v26) = -1;
  vec_v18.v20 = nullptr;
  asm_v22.v22 = 1;
  HIBYTE(asm_v22.v26) = ((uint16_t)(HIWORD(asm_v22.v26) | 0x7F) >> 8) | 1;
  asm_v22.v23 = 0;
  BYTE2(asm_v22.v26) = 127;
  asm_v22.v27[0] = 0;
  asm_v22.v27[1] = 0;
  gameswf::String::resize((gameswf::String::Self *)&asm_v22.v22, 12);
  if ( asm_v22.v22 == -1 )
  {
    v6 = asm_v22.v24;
    v7 = asm_v22.v25;
  }
  else
  {
    v6 = (char *)asm_v22.v22;
    v7 = (gameswf::Self *)&asm_v22.v23;
  }
  gameswf::Strcpy_s(v7, v6, (gameswf::Self *)"hasSucceeded");
  asm_v22.v26 |= 0x7FFFFFu;
  v21[0] = 1;
  v21[1] = 0;
  v21[4] = 0;
  gameswf::ASValue::opAssign((gameswf::ASValue::Self *)asm_v22.v27, (const gameswf::ASValue::Self *)v21);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v21);
  v15_ptr = (uint32_t)(uintptr_t)(&asm_v22.v22);
  if ( vec_v18.v19 == vec_v18.v20 )
  {
    sub_715E80(&vec_v18.v18, &v15_ptr);
  }
  else
  {
    v8 = nullptr;
    if ( vec_v18.v19 != nullptr )
    {
      *vec_v18.v19 = &asm_v22.v22;
      v8 = vec_v18.v19;
    }
    vec_v18.v19 = v8 + 1;
  }
  v9 = (char *)(uintptr_t)(off_20BB948[0]);
  if ( byte_20D2B90 == 0 )
  {
    v14 = (char *)(uintptr_t)(off_20BB948[0]);
    v11 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2B90);
    v9 = v14;
    if ( v11 != 0 )
    {
      sub_793360(&unk_20D2B98);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2B90);
      __cxa_atexit((void (*)(void *))sub_77D630, &unk_20D2B98, &unk_20D1280);
      v9 = v14;
    }
  }
  v10 = nullptr;
  if ( byte_20D2B9C == 0 )
    v10 = &unk_20D2B98;
  sub_7B8B70(v10, v9, &vec_v18.v18, 1);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)asm_v22.v27);
  sub_59CE50((int)(uintptr_t)(&asm_v22.v22));
  if ( vec_v18.v18 == 0 )
    return ((g4_std::string::Destroy(&v16)), (int)0);
  sub_4EB870(vec_v18.v18);
  return ((g4_std::string::Destroy(&v16)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_757DF0  (binary VA: 0x757df0)
// Original: sub_757DF0
// ----------------------------------------------------------------------------
int sub_757DF0(int a1)
{
  int v1;
  char *v2;
  char *v3;
  uint32_t *v4;
  char *v6;
  gameswf::Self *v7;
  char **v8;
  char *v9;
  void *v10;
  int v11;
  char *v13;
  int v15;
  alignas(4) uint8_t v19[12];
  uint8_t v14_alloc;
  uint32_t v14_ptr;
  struct alignas(4) { int v16; char **v17; char **v18; } vec_v16;
  struct alignas(4) { char v20; char v21; uint8_t pad0[2]; char *v22; uint8_t pad1[4]; gameswf::Self *v23; int v24; uint8_t v25[24]; } asm_v20;

  v1 = **(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20);
  if ( *(uint8_t *)v1 != 3 && *(uint8_t *)v1 != 4 )
  {
    v2 = (char *)(&byte_20D6378);
    if ( byte_20D6370 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370) != 0 )
    {
      dword_20D6388 |= 0x7FFFFFu;
      byte_20D6378 = 1;
      byte_20D6379 = 0;
      BYTE2(dword_20D6388) &= ~0x80u;
      HIBYTE(dword_20D6388) |= 1u;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
      __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
    }
    if ( byte_20D6378 != -1 )
      goto LABEL_5;
LABEL_22:
    v3 = *((char **)v2 + 3);
    goto LABEL_6;
  }
  v2 = *(char **)(v1 + 4);
  if ( *v2 == -1 )
    goto LABEL_22;
LABEL_5:
  v3 = v2 + 1;
LABEL_6:
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v15), v3, (int)(uintptr_t)(&v14_alloc));
  v4 = (uint32_t *)(sub_548500());
  if ( (uint8_t)sub_57BE90(v4[44], (int)(uintptr_t)(&v15), 0, 25u) != 0 )
    return ((g4_std::string::Destroy(&v15)), (int)0);
  vec_v16.v16 = 0;
  vec_v16.v17 = nullptr;
  LOWORD(asm_v20.v24) = -1;
  vec_v16.v18 = nullptr;
  asm_v20.v20 = 1;
  HIBYTE(asm_v20.v24) = ((uint16_t)(HIWORD(asm_v20.v24) | 0x7F) >> 8) | 1;
  asm_v20.v21 = 0;
  BYTE2(asm_v20.v24) = 127;
  asm_v20.v25[0] = 0;
  asm_v20.v25[1] = 0;
  gameswf::String::resize((gameswf::String::Self *)&asm_v20.v20, 12);
  if ( asm_v20.v20 == -1 )
  {
    v6 = asm_v20.v22;
    v7 = asm_v20.v23;
  }
  else
  {
    v6 = (char *)asm_v20.v20;
    v7 = (gameswf::Self *)&asm_v20.v21;
  }
  gameswf::Strcpy_s(v7, v6, (gameswf::Self *)"hasSucceeded");
  asm_v20.v24 |= 0x7FFFFFu;
  v19[0] = 1;
  v19[1] = 0;
  v19[4] = 0;
  gameswf::ASValue::opAssign((gameswf::ASValue::Self *)asm_v20.v25, (const gameswf::ASValue::Self *)v19);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v19);
  v14_ptr = (uint32_t)(uintptr_t)(&asm_v20.v20);
  if ( vec_v16.v17 == vec_v16.v18 )
  {
    sub_715E80(&vec_v16.v16, &v14_ptr);
  }
  else
  {
    v8 = nullptr;
    if ( vec_v16.v17 != nullptr )
    {
      *vec_v16.v17 = &asm_v20.v20;
      v8 = vec_v16.v17;
    }
    vec_v16.v17 = v8 + 1;
  }
  v9 = (char *)(uintptr_t)(off_20BB940[0]);
  if ( byte_20D2B90 == 0 )
  {
    v13 = (char *)(uintptr_t)(off_20BB940[0]);
    v11 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2B90);
    v9 = v13;
    if ( v11 != 0 )
    {
      sub_793360(&unk_20D2B98);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2B90);
      __cxa_atexit((void (*)(void *))sub_77D630, &unk_20D2B98, &unk_20D1280);
      v9 = v13;
    }
  }
  v10 = nullptr;
  if ( byte_20D2B9C == 0 )
    v10 = &unk_20D2B98;
  sub_7B8B70(v10, v9, &vec_v16.v16, 1);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)asm_v20.v25);
  sub_59CE50((int)(uintptr_t)(&asm_v20.v20));
  if ( vec_v16.v16 == 0 )
    return ((g4_std::string::Destroy(&v15)), (int)0);
  sub_4EB870(vec_v16.v16);
  return ((g4_std::string::Destroy(&v15)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_758160  (binary VA: 0x758160)
// Original: sub_758160
// ----------------------------------------------------------------------------
int sub_758160(int a1)
{
  char *v1;
  uint32_t **v2;
  char *v4;
  gameswf::Self *v5;
  char **v6;
  char *v7;
  void *v8;
  int v9;
  char *v11;
  int v13;
  alignas(4) uint8_t v17[12];
  uint8_t v12_alloc;
  uint32_t v12_ptr;
  struct alignas(4) { int v14; char **v15; char **v16; } vec_v14;
  struct alignas(4) { char v18; char v19; uint8_t pad0[2]; char *v20; uint8_t pad1[4]; gameswf::Self *v21; int v22; uint8_t v23[24]; } asm_v18;

  v1 = (char *)gameswf::ASValue::toCStr((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v13), v1, (int)(uintptr_t)(&v12_alloc));
  v2 = (uint32_t **)sub_548500();
  if ( (uint8_t)sub_581520(v2[44], (int)(uintptr_t)(&v13)) != 0 )
    return ((g4_std::string::Destroy(&v13)), (int)0);
  vec_v14.v14 = 0;
  vec_v14.v15 = nullptr;
  LOWORD(asm_v18.v22) = -1;
  vec_v14.v16 = nullptr;
  asm_v18.v18 = 1;
  HIBYTE(asm_v18.v22) = ((uint16_t)(HIWORD(asm_v18.v22) | 0x7F) >> 8) | 1;
  asm_v18.v19 = 0;
  BYTE2(asm_v18.v22) = 127;
  asm_v18.v23[0] = 0;
  asm_v18.v23[1] = 0;
  gameswf::String::resize((gameswf::String::Self *)&asm_v18.v18, 12);
  if ( asm_v18.v18 == -1 )
  {
    v4 = asm_v18.v20;
    v5 = asm_v18.v21;
  }
  else
  {
    v4 = (char *)asm_v18.v18;
    v5 = (gameswf::Self *)&asm_v18.v19;
  }
  gameswf::Strcpy_s(v5, v4, (gameswf::Self *)"hasSucceeded");
  asm_v18.v22 |= 0x7FFFFFu;
  v17[0] = 1;
  v17[1] = 0;
  v17[4] = 0;
  gameswf::ASValue::opAssign((gameswf::ASValue::Self *)asm_v18.v23, (const gameswf::ASValue::Self *)v17);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v17);
  v12_ptr = (uint32_t)(uintptr_t)(&asm_v18.v18);
  if ( vec_v14.v15 == vec_v14.v16 )
  {
    sub_715E80(&vec_v14.v14, &v12_ptr);
  }
  else
  {
    v6 = nullptr;
    if ( vec_v14.v15 != nullptr )
    {
      *vec_v14.v15 = &asm_v18.v18;
      v6 = vec_v14.v15;
    }
    vec_v14.v15 = v6 + 1;
  }
  v7 = (char *)(uintptr_t)(off_20BB91C[0]);
  if ( byte_20D2B90 == 0 )
  {
    v11 = (char *)(uintptr_t)(off_20BB91C[0]);
    v9 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2B90);
    v7 = v11;
    if ( v9 != 0 )
    {
      sub_793360(&unk_20D2B98);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2B90);
      __cxa_atexit((void (*)(void *))sub_77D630, &unk_20D2B98, &unk_20D1280);
      v7 = v11;
    }
  }
  v8 = nullptr;
  if ( byte_20D2B9C == 0 )
    v8 = &unk_20D2B98;
  sub_7B8B70(v8, v7, &vec_v14.v14, 1);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)asm_v18.v23);
  sub_59CE50((int)(uintptr_t)(&asm_v18.v18));
  if ( vec_v14.v14 == 0 )
    return ((g4_std::string::Destroy(&v13)), (int)0);
  sub_4EB870(vec_v14.v14);
  return ((g4_std::string::Destroy(&v13)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_7583F0  (binary VA: 0x7583f0)
// Original: sub_7583F0
// ----------------------------------------------------------------------------
int sub_7583F0()
{
  uint32_t *v0;
  int result;
  char *v2;
  gameswf::Self *v3;
  char *v4;
  void *v5;
  int v6;
  char *v8;
  char *v9;
  int v10[5];
  alignas(4) uint8_t v11[12];
  struct alignas(4) { char v12; char v13; uint8_t pad0[2]; char *v14; uint8_t pad1[4]; gameswf::Self *v15; int v16; uint8_t v17[12]; } asm_v12;

  v0 = (uint32_t *)(sub_548500());
  result = sub_57B3D0(v0[44]);
  if ( (uint8_t)result == 0 )
  {
    memset(v10, 0, 12);
    LOWORD(asm_v12.v16) = -1;
    asm_v12.v12 = 1;
    HIBYTE(asm_v12.v16) = ((uint16_t)(HIWORD(asm_v12.v16) | 0x7F) >> 8) | 1;
    asm_v12.v13 = 0;
    BYTE2(asm_v12.v16) = 127;
    asm_v12.v17[0] = 0;
    asm_v12.v17[1] = 0;
    gameswf::String::resize((gameswf::String::Self *)&asm_v12.v12, 12);
    if ( asm_v12.v12 == -1 )
    {
      v2 = asm_v12.v14;
      v3 = asm_v12.v15;
    }
    else
    {
      v2 = (char *)asm_v12.v12;
      v3 = (gameswf::Self *)&asm_v12.v13;
    }
    gameswf::Strcpy_s(v3, v2, (gameswf::Self *)"hasSucceeded");
    asm_v12.v16 |= 0x7FFFFFu;
    v11[0] = 1;
    v11[1] = 0;
    v11[4] = 0;
    gameswf::ASValue::opAssign((gameswf::ASValue::Self *)asm_v12.v17, (const gameswf::ASValue::Self *)v11);
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v11);
    v9 = &asm_v12.v12;
    sub_715E80(v10, &v9);
    v4 = (char *)(uintptr_t)(off_20BB920[0]);
    if ( byte_20D2B90 == 0 )
    {
      v8 = (char *)(uintptr_t)(off_20BB920[0]);
      v6 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2B90);
      v4 = v8;
      if ( v6 != 0 )
      {
        sub_793360(&unk_20D2B98);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2B90);
        __cxa_atexit((void (*)(void *))sub_77D630, &unk_20D2B98, &unk_20D1280);
        v4 = v8;
      }
    }
    v5 = nullptr;
    if ( byte_20D2B9C == 0 )
      v5 = &unk_20D2B98;
    sub_7B8B70(v5, v4, v10, 1);
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)asm_v12.v17);
    sub_59CE50((int)(uintptr_t)(&asm_v12.v12));
    result = v10[0];
    if ( v10[0] != 0 )
      return sub_4EB870(v10[0]);
  }
  return result;
}



// ============================================================================
// Address:   0x758640 (size: 740 bytes)
// Symbol:    sub_758640
// Demangled: sub_758640
// ============================================================================
int (**sub_758640(int a1))(int)
{
  int v1;
  char v2; // si
  int *v3;
  char *v4;
  uint32_t *v6;
  uint32_t *v7;
  bool v8;
  int v9;
  uint32_t *v10;
  uint32_t *v11;
  bool v12;
  int v13;
  uint32_t *v14;
  uint32_t *v15;
  bool v16;
  int v17;
  uint32_t *v18;
  uint32_t *v19;
  bool v20;
  int v21;
  uint32_t v22[6];

  v1 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v2 = gameswf::ASValue::toBool((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 3)));
  if ( byte_20D41C8 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D41C8) != 0 )
  {
    sub_7B32E0(&dword_20D41E0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D41C8);
    __cxa_atexit((void (*)(void *))sub_59C730, &dword_20D41E0, &unk_20D1280);
  }
  v3 = nullptr;
  if ( byte_20D41E4 == 0 )
    v3 = (int *)(&dword_20D41E0);
  if ( v1 == 1 )
  {
    *((uint8_t *)v3 + 41) = v2;
    v10 = (uint32_t *)(sub_548500());
    if ( sub_557AC0(1) && v10[42] != 0 )
    {
      v11 = (uint32_t *)(sub_548500());
      v12 = sub_557AC0(1);
      v13 = 0;
      if ( v12 )
        v13 = v11[42];
      sub_50C600(v13, v2, 52231);
    }
  }
  else if ( v1 <= 1 )
  {
    if ( v1 == 0 )
    {
      *((uint8_t *)v3 + 40) = v2;
      v18 = (uint32_t *)(sub_548500());
      if ( sub_557AC0(1) && v18[42] != 0 )
      {
        v19 = (uint32_t *)(sub_548500());
        v20 = sub_557AC0(1);
        v21 = 0;
        if ( v20 )
          v21 = v19[42];
        sub_50C600(v21, v2, 107647);
      }
    }
  }
  else if ( v1 == 2 )
  {
    *((uint8_t *)v3 + 42) = v2;
    v6 = (uint32_t *)(sub_548500());
    if ( sub_557AC0(1) && v6[42] != 0 )
    {
      v7 = (uint32_t *)(sub_548500());
      v8 = sub_557AC0(1);
      v9 = 0;
      if ( v8 )
        v9 = v7[42];
      sub_50C600(v9, v2, 107646);
    }
  }
  else if ( v1 == 3 )
  {
    *((uint8_t *)v3 + 43) = v2;
    v14 = (uint32_t *)(sub_548500());
    if ( sub_557AC0(1) && v14[42] != 0 )
    {
      v15 = (uint32_t *)(sub_548500());
      v16 = sub_557AC0(1);
      v17 = 0;
      if ( v16 )
        v17 = v15[42];
      sub_50C600(v17, v2, 184185);
    }
  }
  v4 = (char *)sub_6E54F0();
  sub_6E54B0(v22);
  sub_6F5DF0((int)(uintptr_t)(v22), v4);
  return (int (**)(int))(uintptr_t)(sub_6D4B90(v22));
}
// ----------------------------------------------------------------------------
// Function: sub_758930  (binary VA: 0x758930)
// Original: sub_758930
// ----------------------------------------------------------------------------
int sub_758930(int a1)
{
  int v1;
  int v2;
  char *v3;
  char *v4;
  int v5;
  int *v6;
  uint8_t *v7;
  uint32_t *v8;
  char *v9;
  char *v10;
  char *v11;
  gameswf::Self *v12;
  char **v13;
  char *v14;
  void *v15;
  int v17;
  int *v18;
  uint8_t *v19;
  int v20;
  int v22;
  uint32_t *v23;
  char *v24;
  char *v25;
  char *v26;
  char v27;
  char v28;
  int v29;
  char *v30;
  char *v31;
  int v33;
  alignas(4) uint8_t v43[12];
  uint8_t v32_alloc;
  uint32_t v32_ptr;
  struct alignas(4) { char * v34; char * v35; int v36; } vec_v34;
  struct alignas(4) { char * v37; char * v38; int v39; } vec_v37;
  struct alignas(4) { int v40; char **v41; char **v42; } vec_v40;
  struct alignas(4) { char v44; char v45; uint8_t pad0[2]; char *v46; uint8_t pad1[4]; gameswf::Self *v47; int v48; uint8_t v49[24]; } asm_v44;
  alignas(4) uint32_t v50[22];

  v1 = a1;
  v2 = **(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20);
  if ( *(uint8_t *)v2 == 3 || *(uint8_t *)v2 == 4 )
  {
    v3 = *(char **)(v2 + 4);
    if ( *v3 != -1 )
    {
LABEL_5:
      v4 = v3 + 1;
      goto LABEL_6;
    }
  }
  else
  {
    v3 = (char *)(&byte_20D6378);
    if ( byte_20D6370 == 0 )
    {
      v17 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370);
      v1 = a1;
      if ( v17 != 0 )
      {
        dword_20D6388 |= 0x7FFFFFu;
        byte_20D6378 = 1;
        byte_20D6379 = 0;
        BYTE2(dword_20D6388) &= ~0x80u;
        HIBYTE(dword_20D6388) |= 1u;
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
        __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
        v1 = a1;
      }
    }
    if ( byte_20D6378 != -1 )
      goto LABEL_5;
  }
  v4 = *((char **)v3 + 3);
LABEL_6:
  v22 = v1;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v33), v4, (int)(uintptr_t)(&v32_alloc));
  v5 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(v22 + 12) + 4 * (3 * *(uint32_t *)(v22 + 20) - 3)));
  v29 = 0;
  if ( (uint8_t)gameswf::ASValue::toBool((gameswf::ASValue::Self *)(**(uint32_t **)(v22 + 12)
                                                                    + 4 * (3 * *(uint32_t *)(v22 + 20) - 6))) == 0 )
  {
    v18 = sub_59D770();
    v19 = sub_5B5800((int)(uintptr_t)(v18), v5);
    v29 = sub_9214D0(v19 + 4);
  }
  v23 = *(uint32_t **)(*((uint32_t *)sub_548500() + 44) + 48);
  v6 = sub_59D770();
  v7 = sub_5B5800((int)(uintptr_t)(v6), v5);
  v27 = sub_920D80(v7 + 4);
  if ( v23 != nullptr )
  {
    sub_71A460(v50, v23);
    g4_std::string::assign_str(&v50[3], &v33);
    vec_v37.v37 = nullptr;
    vec_v37.v38 = nullptr;
    vec_v37.v39 = 0;
    vec_v34.v34 = nullptr;
    vec_v34.v35 = nullptr;
    vec_v34.v36 = 0;
    v8 = (uint32_t *)(sub_548500());
    v28 = sub_57F860(v8[44], (int)(uintptr_t)(v50), v29, v27, 3, (int *)&vec_v34.v34, (int *)&vec_v37.v37);
    v9 = vec_v34.v34;
    v30 = vec_v34.v35;
    if ( vec_v34.v35 != vec_v34.v34 )
    {
      do
      {
        v24 = v9;
        g4_std::string::Destroy(v9);
        v9 = v24 + 4;
      }
      while ( v30 != v24 + 4 );
      v9 = vec_v34.v34;
    }
    if ( v9 != nullptr )
      opDelete(v9);
    v31 = vec_v37.v38;
    v10 = vec_v37.v37;
    if ( vec_v37.v38 != vec_v37.v37 )
    {
      do
      {
        v25 = v10;
        g4_std::string::Destroy(v10);
        v10 = v25 + 4;
      }
      while ( v31 != v25 + 4 );
      v10 = vec_v37.v37;
    }
    if ( v10 != nullptr )
      opDelete(v10);
    if ( v28 != 0 )
    {
      sub_715640((int)(uintptr_t)(v50));
      return ((g4_std::string::Destroy(&v33)), (int)0);
    }
    sub_715640((int)(uintptr_t)(v50));
  }
  vec_v40.v40 = 0;
  vec_v40.v41 = nullptr;
  LOWORD(asm_v44.v48) = -1;
  vec_v40.v42 = nullptr;
  asm_v44.v44 = 1;
  HIBYTE(asm_v44.v48) = ((uint16_t)(HIWORD(asm_v44.v48) | 0x7F) >> 8) | 1;
  asm_v44.v45 = 0;
  BYTE2(asm_v44.v48) = 127;
  asm_v44.v49[0] = 0;
  asm_v44.v49[1] = 0;
  gameswf::String::resize((gameswf::String::Self *)&asm_v44.v44, 12);
  if ( asm_v44.v44 == -1 )
  {
    v11 = asm_v44.v46;
    v12 = asm_v44.v47;
  }
  else
  {
    v11 = (char *)asm_v44.v44;
    v12 = (gameswf::Self *)&asm_v44.v45;
  }
  gameswf::Strcpy_s(v12, v11, (gameswf::Self *)"hasSucceeded");
  asm_v44.v48 |= 0x7FFFFFu;
  v43[0] = 1;
  v43[1] = 0;
  v43[4] = 0;
  gameswf::ASValue::opAssign((gameswf::ASValue::Self *)asm_v44.v49, (const gameswf::ASValue::Self *)v43);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v43);
  v32_ptr = (uint32_t)(uintptr_t)(&asm_v44.v44);
  if ( vec_v40.v41 == vec_v40.v42 )
  {
    sub_715E80(&vec_v40.v40, &v32_ptr);
  }
  else
  {
    v13 = nullptr;
    if ( vec_v40.v41 != nullptr )
    {
      *vec_v40.v41 = &asm_v44.v44;
      v13 = vec_v40.v41;
    }
    vec_v40.v41 = v13 + 1;
  }
  v14 = (char *)(uintptr_t)(off_20BB938[0]);
  if ( byte_20D2B90 == 0 )
  {
    v26 = (char *)(uintptr_t)(off_20BB938[0]);
    v20 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2B90);
    v14 = v26;
    if ( v20 != 0 )
    {
      sub_793360(&unk_20D2B98);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2B90);
      __cxa_atexit((void (*)(void *))sub_77D630, &unk_20D2B98, &unk_20D1280);
      v14 = v26;
    }
  }
  v15 = nullptr;
  if ( byte_20D2B9C == 0 )
    v15 = &unk_20D2B98;
  sub_7B8B70(v15, v14, &vec_v40.v40, 1);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)asm_v44.v49);
  sub_59CE50((int)(uintptr_t)(&asm_v44.v44));
  if ( vec_v40.v40 != 0 )
    sub_4EB870(vec_v40.v40);
  return ((g4_std::string::Destroy(&v33)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_758E80  (binary VA: 0x758e80)
// Original: sub_758E80
// ----------------------------------------------------------------------------
int sub_758E80(int a1)
{
  int v1;
  int v2;
  int v3;
  char *v4;
  int v5;
  int *v6;
  uint8_t *v7;
  int *v8;
  uint8_t *v9;
  int *v10;
  int v11;
  int v12;
  char *v13;
  char *v14;
  gameswf::Self *v15;
  char **v16;
  char *v17;
  void *v18;
  int result;
  uint32_t *v20;
  char v21;
  char *v22;
  char *v23;
  int v24;
  char *v25;
  char *v26;
  uint32_t *v28;
  char *v29;
  char v30;
  char v31;
  int v32;
  char *v33;
  char *v34;
  char *v35;
  alignas(4) uint8_t v45[12];
  struct alignas(4) { char * v36; char * v37; int v38; } vec_v36;
  struct alignas(4) { char * v39; char * v40; int v41; } vec_v39;
  struct alignas(4) { int v42; char **v43; char **v44; } vec_v42;
  struct alignas(4) { char v46; char v47; uint8_t pad0[2]; char *v48; uint8_t pad1[4]; gameswf::Self *v49; int v50; uint8_t v51[24]; } asm_v46;
  alignas(4) uint32_t v52[22];

  v1 = *(uint32_t *)(a1 + 20);
  v2 = **(uint32_t **)(a1 + 12);
  v3 = v2 + 12 * v1;
  if ( *(uint8_t *)v3 == 3 || *(uint8_t *)v3 == 4 )
  {
    v4 = *(char **)(v3 + 4);
  }
  else
  {
    v4 = (char *)(&byte_20D6378);
    if ( byte_20D6370 == 0 )
    {
      if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370) != 0 )
      {
        dword_20D6388 |= 0x7FFFFFu;
        byte_20D6378 = 1;
        byte_20D6379 = 0;
        BYTE2(dword_20D6388) &= ~0x80u;
        HIBYTE(dword_20D6388) |= 1u;
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
        __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
      }
      v1 = *(uint32_t *)(a1 + 20);
      v2 = **(uint32_t **)(a1 + 12);
    }
  }
  v5 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(v2 + 4 * (3 * v1 - 3)));
  v6 = sub_59D770();
  v7 = sub_5B5800((int)(uintptr_t)(v6), v5);
  v32 = sub_9214D0(v7 + 4);
  v8 = sub_59D770();
  v9 = sub_5B5800((int)(uintptr_t)(v8), v5);
  v30 = sub_920D80(v9 + 4);
  v10 = sub_59D770();
  v11 = *(uint32_t *)(sub_5B5800((int)(uintptr_t)(v10), v5) + 108);
  v12 = *((uint32_t *)sub_548500() + 44);
  if ( *(uint32_t *)(v12 + 48) != 0 )
  {
    v13 = *v4 == -1 ? *((char **)v4 + 3) : v4 + 1;
    v28 = *(uint32_t **)(v12 + 48);
    if ( g4_std::string::compare((int)(uintptr_t)(v28), v13) == 0 )
    {
      sub_71A460(v52, v28);
      v52[13] += v11;
      vec_v39.v39 = nullptr;
      vec_v39.v40 = nullptr;
      vec_v39.v41 = 0;
      vec_v36.v36 = nullptr;
      vec_v36.v37 = nullptr;
      vec_v36.v38 = 0;
      v20 = (uint32_t *)(sub_548500());
      v21 = sub_57F860(v20[44], (int)(uintptr_t)(v52), v32, v30, 9, (int *)&vec_v36.v36, (int *)&vec_v39.v39);
      v22 = vec_v36.v36;
      v31 = v21;
      v33 = vec_v36.v37;
      if ( vec_v36.v37 != vec_v36.v36 )
      {
        do
        {
          v25 = v22;
          v22 += 4;
          g4_std::string::Destroy(v25);
        }
        while ( v33 != v22 );
        v22 = vec_v36.v36;
      }
      if ( v22 != nullptr )
        opDelete(v22);
      v23 = vec_v39.v39;
      v34 = vec_v39.v40;
      if ( vec_v39.v40 != vec_v39.v39 )
      {
        do
        {
          v26 = v23;
          v23 += 4;
          g4_std::string::Destroy(v26);
        }
        while ( v34 != v23 );
        v23 = vec_v39.v39;
      }
      if ( v23 != nullptr )
        opDelete(v23);
      if ( v31 != 0 )
        return sub_715640((int)(uintptr_t)(v52));
      sub_715640((int)(uintptr_t)(v52));
    }
  }
  vec_v42.v42 = 0;
  vec_v42.v43 = nullptr;
  LOWORD(asm_v46.v50) = -1;
  vec_v42.v44 = nullptr;
  asm_v46.v46 = 1;
  HIBYTE(asm_v46.v50) = ((uint16_t)(HIWORD(asm_v46.v50) | 0x7F) >> 8) | 1;
  asm_v46.v47 = 0;
  BYTE2(asm_v46.v50) = 127;
  asm_v46.v51[0] = 0;
  asm_v46.v51[1] = 0;
  gameswf::String::resize((gameswf::String::Self *)&asm_v46.v46, 12);
  if ( asm_v46.v46 == -1 )
  {
    v14 = asm_v46.v48;
    v15 = asm_v46.v49;
  }
  else
  {
    v14 = (char *)asm_v46.v46;
    v15 = (gameswf::Self *)&asm_v46.v47;
  }
  gameswf::Strcpy_s(v15, v14, (gameswf::Self *)"hasSucceeded");
  asm_v46.v50 |= 0x7FFFFFu;
  v45[0] = 1;
  v45[1] = 0;
  v45[4] = 0;
  gameswf::ASValue::opAssign((gameswf::ASValue::Self *)asm_v46.v51, (const gameswf::ASValue::Self *)v45);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v45);
  v35 = &asm_v46.v46;
  if ( vec_v42.v43 == vec_v42.v44 )
  {
    sub_715E80(&vec_v42.v42, &v35);
  }
  else
  {
    v16 = nullptr;
    if ( vec_v42.v43 != nullptr )
    {
      *vec_v42.v43 = &asm_v46.v46;
      v16 = vec_v42.v43;
    }
    vec_v42.v43 = v16 + 1;
  }
  v17 = (char *)(uintptr_t)(off_20BB938[0]);
  if ( byte_20D2B90 == 0 )
  {
    v29 = (char *)(uintptr_t)(off_20BB938[0]);
    v24 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2B90);
    v17 = v29;
    if ( v24 != 0 )
    {
      sub_793360(&unk_20D2B98);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2B90);
      __cxa_atexit((void (*)(void *))sub_77D630, &unk_20D2B98, &unk_20D1280);
      v17 = v29;
    }
  }
  v18 = nullptr;
  if ( byte_20D2B9C == 0 )
    v18 = &unk_20D2B98;
  sub_7B8B70(v18, v17, &vec_v42.v42, 1);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)asm_v46.v51);
  sub_59CE50((int)(uintptr_t)(&asm_v46.v46));
  result = vec_v42.v42;
  if ( vec_v42.v42 != 0 )
    return sub_4EB870(vec_v42.v42);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_759350  (binary VA: 0x759350)
// Original: sub_759350
// ----------------------------------------------------------------------------
int sub_759350(int a1)
{
  int v1;
  int v2;
  int v3;
  char *v4;
  uint8_t v5; // di
  int v6;
  char *v7;
  char *v8;
  gameswf::Self *v9;
  char **v10;
  char *v11;
  void *v12;
  int result;
  uint32_t *v14;
  char *v15;
  char *v16;
  int v17;
  char *v18;
  char *v19;
  uint32_t *v21;
  char *v22;
  char v23;
  char *v24;
  char *v25;
  char *v26;
  alignas(4) uint8_t v36[12];
  struct alignas(4) { char * v27; char * v28; int v29; } vec_v27;
  struct alignas(4) { char * v30; char * v31; int v32; } vec_v30;
  struct alignas(4) { int v33; char **v34; char **v35; } vec_v33;
  struct alignas(4) { char v37; char v38; uint8_t pad0[2]; char *v39; uint8_t pad1[4]; gameswf::Self *v40; int v41; uint8_t v42[24]; } asm_v37;
  alignas(4) uint32_t v43[22];

  v1 = *(uint32_t *)(a1 + 20);
  v2 = **(uint32_t **)(a1 + 12);
  v3 = v2 + 12 * v1;
  if ( *(uint8_t *)v3 == 3 || *(uint8_t *)v3 == 4 )
  {
    v4 = *(char **)(v3 + 4);
  }
  else
  {
    v4 = (char *)(&byte_20D6378);
    if ( byte_20D6370 == 0 )
    {
      if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370) != 0 )
      {
        dword_20D6388 |= 0x7FFFFFu;
        byte_20D6378 = 1;
        byte_20D6379 = 0;
        BYTE2(dword_20D6388) &= ~0x80u;
        HIBYTE(dword_20D6388) |= 1u;
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
        __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
      }
      v1 = *(uint32_t *)(a1 + 20);
      v2 = **(uint32_t **)(a1 + 12);
    }
  }
  v5 = gameswf::ASValue::toBool((gameswf::ASValue::Self *)(v2 + 4 * (3 * v1 - 3)));
  v6 = *((uint32_t *)sub_548500() + 44);
  if ( *(uint32_t *)(v6 + 48) != 0 )
  {
    v7 = *v4 == -1 ? *((char **)v4 + 3) : v4 + 1;
    v21 = *(uint32_t **)(v6 + 48);
    if ( g4_std::string::compare((int)(uintptr_t)(v21), v7) == 0 )
    {
      sub_71A460(v43, v21);
      v43[11] = v5 ^ 1;
      vec_v30.v30 = nullptr;
      vec_v30.v31 = nullptr;
      vec_v30.v32 = 0;
      vec_v27.v27 = nullptr;
      vec_v27.v28 = nullptr;
      vec_v27.v29 = 0;
      v14 = (uint32_t *)(sub_548500());
      v23 = sub_57F860(v14[44], (int)(uintptr_t)(v43), -1, 0, -1, (int *)&vec_v27.v27, (int *)&vec_v30.v30);
      v15 = vec_v27.v27;
      v24 = vec_v27.v28;
      if ( vec_v27.v28 != vec_v27.v27 )
      {
        do
        {
          v18 = v15;
          v15 += 4;
          g4_std::string::Destroy(v18);
        }
        while ( v24 != v15 );
        v15 = vec_v27.v27;
      }
      if ( v15 != nullptr )
        opDelete(v15);
      v16 = vec_v30.v30;
      v25 = vec_v30.v31;
      if ( vec_v30.v31 != vec_v30.v30 )
      {
        do
        {
          v19 = v16;
          v16 += 4;
          g4_std::string::Destroy(v19);
        }
        while ( v25 != v16 );
        v16 = vec_v30.v30;
      }
      if ( v16 != nullptr )
        opDelete(v16);
      if ( v23 != 0 )
        return sub_715640((int)(uintptr_t)(v43));
      sub_715640((int)(uintptr_t)(v43));
    }
  }
  vec_v33.v33 = 0;
  vec_v33.v34 = nullptr;
  LOWORD(asm_v37.v41) = -1;
  vec_v33.v35 = nullptr;
  asm_v37.v37 = 1;
  HIBYTE(asm_v37.v41) = ((uint16_t)(HIWORD(asm_v37.v41) | 0x7F) >> 8) | 1;
  asm_v37.v38 = 0;
  BYTE2(asm_v37.v41) = 127;
  asm_v37.v42[0] = 0;
  asm_v37.v42[1] = 0;
  gameswf::String::resize((gameswf::String::Self *)&asm_v37.v37, 12);
  if ( asm_v37.v37 == -1 )
  {
    v8 = asm_v37.v39;
    v9 = asm_v37.v40;
  }
  else
  {
    v8 = (char *)asm_v37.v37;
    v9 = (gameswf::Self *)&asm_v37.v38;
  }
  gameswf::Strcpy_s(v9, v8, (gameswf::Self *)"hasSucceeded");
  asm_v37.v41 |= 0x7FFFFFu;
  v36[0] = 1;
  v36[1] = 0;
  v36[4] = 0;
  gameswf::ASValue::opAssign((gameswf::ASValue::Self *)asm_v37.v42, (const gameswf::ASValue::Self *)v36);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v36);
  v26 = &asm_v37.v37;
  if ( vec_v33.v34 == vec_v33.v35 )
  {
    sub_715E80(&vec_v33.v33, &v26);
  }
  else
  {
    v10 = nullptr;
    if ( vec_v33.v34 != nullptr )
    {
      *vec_v33.v34 = &asm_v37.v37;
      v10 = vec_v33.v34;
    }
    vec_v33.v34 = v10 + 1;
  }
  v11 = (char *)(uintptr_t)(off_20BB938[0]);
  if ( byte_20D2B90 == 0 )
  {
    v22 = (char *)(uintptr_t)(off_20BB938[0]);
    v17 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2B90);
    v11 = v22;
    if ( v17 != 0 )
    {
      sub_793360(&unk_20D2B98);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2B90);
      __cxa_atexit((void (*)(void *))sub_77D630, &unk_20D2B98, &unk_20D1280);
      v11 = v22;
    }
  }
  v12 = nullptr;
  if ( byte_20D2B9C == 0 )
    v12 = &unk_20D2B98;
  sub_7B8B70(v12, v11, &vec_v33.v33, 1);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)asm_v37.v42);
  sub_59CE50((int)(uintptr_t)(&asm_v37.v37));
  result = vec_v33.v33;
  if ( vec_v33.v33 != 0 )
    return sub_4EB870(vec_v33.v33);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7597D0  (binary VA: 0x7597d0)
// Original: sub_7597D0
// ----------------------------------------------------------------------------
int sub_7597D0(int a1)
{
  int v1;
  int v2;
  int v3;
  char *v4;
  int v5;
  char v6;
  char *v7;
  int v8;
  char *v9;
  char *v10;
  gameswf::Self *v11;
  char **v12;
  char *v13;
  void *v14;
  int result;
  char *v16;
  size_t v17;
  uint32_t *v18;
  char *v19;
  char *v20;
  int v21;
  char *v22;
  char *v23;
  uint32_t *v25;
  char *v26;
  char v27;
  char *v28;
  char *v29;
  char *v30;
  alignas(4) uint8_t v40[12];
  struct alignas(4) { char * v31; char * v32; int v33; } vec_v31;
  struct alignas(4) { char * v34; char * v35; int v36; } vec_v34;
  struct alignas(4) { int v37; char **v38; char **v39; } vec_v37;
  struct alignas(4) { char v41; char v42; uint8_t pad0[2]; char *v43; uint8_t pad1[4]; gameswf::Self *v44; int v45; uint8_t v46[24]; } asm_v41;
  alignas(4) int v47[22];

  v1 = *(uint32_t *)(a1 + 20);
  v2 = **(uint32_t **)(a1 + 12);
  v3 = v2 + 12 * v1;
  if ( *(uint8_t *)v3 == 3 || *(uint8_t *)v3 == 4 )
  {
    v4 = *(char **)(v3 + 4);
  }
  else
  {
    v4 = (char *)(&byte_20D6378);
    if ( byte_20D6370 == 0 )
    {
      if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370) != 0 )
      {
        dword_20D6388 |= 0x7FFFFFu;
        byte_20D6378 = 1;
        byte_20D6379 = 0;
        BYTE2(dword_20D6388) &= ~0x80u;
        HIBYTE(dword_20D6388) |= 1u;
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
        __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
      }
      v5 = **(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 3);
      v6 = *(uint8_t *)v5;
      if ( *(uint8_t *)v5 == 3 )
        goto LABEL_42;
      goto LABEL_5;
    }
  }
  v5 = v2 + 4 * (3 * v1 - 3);
  v6 = *(uint8_t *)v5;
  if ( *(uint8_t *)v5 == 3 )
  {
LABEL_42:
    v7 = *(char **)(v5 + 4);
    goto LABEL_7;
  }
LABEL_5:
  if ( v6 == 4 )
    goto LABEL_42;
  v7 = (char *)(&byte_20D6378);
  if ( byte_20D6370 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370) != 0 )
  {
    dword_20D6388 |= 0x7FFFFFu;
    byte_20D6378 = 1;
    byte_20D6379 = 0;
    BYTE2(dword_20D6388) &= ~0x80u;
    HIBYTE(dword_20D6388) |= 1u;
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
    __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
  }
LABEL_7:
  v8 = *((uint32_t *)sub_548500() + 44);
  if ( *(uint32_t *)(v8 + 48) != 0 )
  {
    v9 = *v4 == -1 ? *((char **)v4 + 3) : v4 + 1;
    v25 = *(uint32_t **)(v8 + 48);
    if ( g4_std::string::compare((int)(uintptr_t)(v25), v9) == 0 )
    {
      sub_71A460(v47, v25);
      if ( *v7 == -1 )
        v16 = *((char **)v7 + 3);
      else
        v16 = v7 + 1;
      v17 = strlen(v16);
      g4_std_compat::string_assign((int)(uintptr_t)((v47 + 2)), v16, v17);
      vec_v34.v34 = nullptr;
      vec_v34.v35 = nullptr;
      vec_v34.v36 = 0;
      vec_v31.v31 = nullptr;
      vec_v31.v32 = nullptr;
      vec_v31.v33 = 0;
      v18 = (uint32_t *)(sub_548500());
      v27 = sub_57F860(v18[44], (int)(uintptr_t)(v47), 0, 0, 3, (int *)&vec_v31.v31, (int *)&vec_v34.v34);
      v19 = vec_v31.v31;
      v28 = vec_v31.v32;
      if ( vec_v31.v32 != vec_v31.v31 )
      {
        do
        {
          v22 = v19;
          v19 += 4;
          g4_std::string::Destroy(v22);
        }
        while ( v28 != v19 );
        v19 = vec_v31.v31;
      }
      if ( v19 != nullptr )
        opDelete(v19);
      v20 = vec_v34.v34;
      v29 = vec_v34.v35;
      if ( vec_v34.v35 != vec_v34.v34 )
      {
        do
        {
          v23 = v20;
          v20 += 4;
          g4_std::string::Destroy(v23);
        }
        while ( v29 != v20 );
        v20 = vec_v34.v34;
      }
      if ( v20 != nullptr )
        opDelete(v20);
      if ( v27 != 0 )
        return sub_715640((int)(uintptr_t)(v47));
      sub_715640((int)(uintptr_t)(v47));
    }
  }
  vec_v37.v37 = 0;
  vec_v37.v38 = nullptr;
  LOWORD(asm_v41.v45) = -1;
  vec_v37.v39 = nullptr;
  asm_v41.v41 = 1;
  HIBYTE(asm_v41.v45) = ((uint16_t)(HIWORD(asm_v41.v45) | 0x7F) >> 8) | 1;
  asm_v41.v42 = 0;
  BYTE2(asm_v41.v45) = 127;
  asm_v41.v46[0] = 0;
  asm_v41.v46[1] = 0;
  gameswf::String::resize((gameswf::String::Self *)&asm_v41.v41, 12);
  if ( asm_v41.v41 == -1 )
  {
    v10 = asm_v41.v43;
    v11 = asm_v41.v44;
  }
  else
  {
    v10 = (char *)asm_v41.v41;
    v11 = (gameswf::Self *)&asm_v41.v42;
  }
  gameswf::Strcpy_s(v11, v10, (gameswf::Self *)"hasSucceeded");
  asm_v41.v45 |= 0x7FFFFFu;
  v40[0] = 1;
  v40[1] = 0;
  v40[4] = 0;
  gameswf::ASValue::opAssign((gameswf::ASValue::Self *)asm_v41.v46, (const gameswf::ASValue::Self *)v40);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v40);
  v30 = &asm_v41.v41;
  if ( vec_v37.v38 == vec_v37.v39 )
  {
    sub_715E80(&vec_v37.v37, &v30);
  }
  else
  {
    v12 = nullptr;
    if ( vec_v37.v38 != nullptr )
    {
      *vec_v37.v38 = &asm_v41.v41;
      v12 = vec_v37.v38;
    }
    vec_v37.v38 = v12 + 1;
  }
  v13 = (char *)(uintptr_t)(off_20BB938[0]);
  if ( byte_20D2B90 == 0 )
  {
    v26 = (char *)(uintptr_t)(off_20BB938[0]);
    v21 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2B90);
    v13 = v26;
    if ( v21 != 0 )
    {
      sub_793360(&unk_20D2B98);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2B90);
      __cxa_atexit((void (*)(void *))sub_77D630, &unk_20D2B98, &unk_20D1280);
      v13 = v26;
    }
  }
  v14 = nullptr;
  if ( byte_20D2B9C == 0 )
    v14 = &unk_20D2B98;
  sub_7B8B70(v14, v13, &vec_v37.v37, 1);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)asm_v41.v46);
  sub_59CE50((int)(uintptr_t)(&asm_v41.v41));
  result = vec_v37.v37;
  if ( vec_v37.v37 != 0 )
    return sub_4EB870(vec_v37.v37);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_759D10  (binary VA: 0x759d10)
// Original: sub_759D10
// ----------------------------------------------------------------------------
int sub_759D10(int a1)
{
  int v1;
  char *v2;
  char *v3;
  int v4;
  int *v5;
  uint8_t *v6;
  int *v7;
  uint8_t *v8;
  uint32_t *v9;
  uint32_t *v10;
  char *v11;
  char *v12;
  char *v13;
  gameswf::Self *v14;
  char **v15;
  char *v16;
  void *v17;
  int v19;
  char *v21;
  char *v22;
  char *v23;
  char v24;
  char v25;
  int v26;
  char *v27;
  char *v28;
  int v30;
  alignas(4) uint8_t v40[12];
  uint8_t v29_alloc;
  uint32_t v29_ptr;
  struct alignas(4) { char * v31; char * v32; int v33; } vec_v31;
  struct alignas(4) { char * v34; char * v35; int v36; } vec_v34;
  struct alignas(4) { int v37; char **v38; char **v39; } vec_v37;
  struct alignas(4) { char v41; char v42; uint8_t pad0[2]; char *v43; uint8_t pad1[4]; gameswf::Self *v44; int v45; uint8_t v46[24]; } asm_v41;
  alignas(4) int obj_v47[22];

  v1 = **(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20);
  if ( *(uint8_t *)v1 == 3 || *(uint8_t *)v1 == 4 )
  {
    v2 = *(char **)(v1 + 4);
    if ( *v2 != -1 )
    {
LABEL_5:
      v3 = v2 + 1;
      goto LABEL_6;
    }
  }
  else
  {
    v2 = (char *)(&byte_20D6378);
    if ( byte_20D6370 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370) != 0 )
    {
      dword_20D6388 |= 0x7FFFFFu;
      byte_20D6378 = 1;
      byte_20D6379 = 0;
      BYTE2(dword_20D6388) &= ~0x80u;
      HIBYTE(dword_20D6388) |= 1u;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
      __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
    }
    if ( byte_20D6378 != -1 )
      goto LABEL_5;
  }
  v3 = *((char **)v2 + 3);
LABEL_6:
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v30), v3, (int)(uintptr_t)(&v29_alloc));
  v4 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 3)));
  v5 = sub_59D770();
  v6 = sub_5B5800((int)(uintptr_t)(v5), v4);
  v26 = sub_9214D0(v6 + 4);
  v7 = sub_59D770();
  v8 = sub_5B5800((int)(uintptr_t)(v7), v4);
  v24 = sub_920D80(v8 + 4);
  v9 = *(uint32_t **)(*((uint32_t *)sub_548500() + 44) + 48);
  if ( v9 != nullptr )
  {
    sub_71A460(obj_v47, v9);
    g4_std::string::assign_str(&obj_v47[1], &v30);
    vec_v34.v34 = nullptr;
    vec_v34.v35 = nullptr;
    vec_v34.v36 = 0;
    vec_v31.v31 = nullptr;
    vec_v31.v32 = nullptr;
    vec_v31.v33 = 0;
    v10 = (uint32_t *)(sub_548500());
    v25 = sub_57F860(v10[44], (int)(uintptr_t)(obj_v47), v26, v24, 3, (int *)&vec_v31.v31, (int *)&vec_v34.v34);
    v11 = vec_v31.v31;
    v27 = vec_v31.v32;
    if ( vec_v31.v32 != vec_v31.v31 )
    {
      do
      {
        v21 = v11;
        g4_std::string::Destroy(v11);
        v11 = v21 + 4;
      }
      while ( v27 != v21 + 4 );
      v11 = vec_v31.v31;
    }
    if ( v11 != nullptr )
      opDelete(v11);
    v28 = vec_v34.v35;
    v12 = vec_v34.v34;
    if ( vec_v34.v35 != vec_v34.v34 )
    {
      do
      {
        v22 = v12;
        g4_std::string::Destroy(v12);
        v12 = v22 + 4;
      }
      while ( v28 != v22 + 4 );
      v12 = vec_v34.v34;
    }
    if ( v12 != nullptr )
      opDelete(v12);
    if ( v25 != 0 )
    {
      sub_715640((int)(uintptr_t)(obj_v47));
      return ((g4_std::string::Destroy(&v30)), (int)0);
    }
    sub_715640((int)(uintptr_t)(obj_v47));
  }
  vec_v37.v37 = 0;
  vec_v37.v38 = nullptr;
  LOWORD(asm_v41.v45) = -1;
  vec_v37.v39 = nullptr;
  asm_v41.v41 = 1;
  HIBYTE(asm_v41.v45) = ((uint16_t)(HIWORD(asm_v41.v45) | 0x7F) >> 8) | 1;
  asm_v41.v42 = 0;
  BYTE2(asm_v41.v45) = 127;
  asm_v41.v46[0] = 0;
  asm_v41.v46[1] = 0;
  gameswf::String::resize((gameswf::String::Self *)&asm_v41.v41, 12);
  if ( asm_v41.v41 == -1 )
  {
    v13 = asm_v41.v43;
    v14 = asm_v41.v44;
  }
  else
  {
    v13 = (char *)asm_v41.v41;
    v14 = (gameswf::Self *)&asm_v41.v42;
  }
  gameswf::Strcpy_s(v14, v13, (gameswf::Self *)"hasSucceeded");
  asm_v41.v45 |= 0x7FFFFFu;
  v40[0] = 1;
  v40[1] = 0;
  v40[4] = 0;
  gameswf::ASValue::opAssign((gameswf::ASValue::Self *)asm_v41.v46, (const gameswf::ASValue::Self *)v40);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v40);
  v29_ptr = (uint32_t)(uintptr_t)(&asm_v41.v41);
  if ( vec_v37.v38 == vec_v37.v39 )
  {
    sub_715E80(&vec_v37.v37, &v29_ptr);
  }
  else
  {
    v15 = nullptr;
    if ( vec_v37.v38 != nullptr )
    {
      *vec_v37.v38 = &asm_v41.v41;
      v15 = vec_v37.v38;
    }
    vec_v37.v38 = v15 + 1;
  }
  v16 = (char *)(uintptr_t)(off_20BB938[0]);
  if ( byte_20D2B90 == 0 )
  {
    v23 = (char *)(uintptr_t)(off_20BB938[0]);
    v19 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2B90);
    v16 = v23;
    if ( v19 != 0 )
    {
      sub_793360(&unk_20D2B98);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2B90);
      __cxa_atexit((void (*)(void *))sub_77D630, &unk_20D2B98, &unk_20D1280);
      v16 = v23;
    }
  }
  v17 = nullptr;
  if ( byte_20D2B9C == 0 )
    v17 = &unk_20D2B98;
  sub_7B8B70(v17, v16, &vec_v37.v37, 1);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)asm_v41.v46);
  sub_59CE50((int)(uintptr_t)(&asm_v41.v41));
  if ( vec_v37.v37 != 0 )
    sub_4EB870(vec_v37.v37);
  return ((g4_std::string::Destroy(&v30)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_75A210  (binary VA: 0x75a210)
// Original: sub_75A210
// ----------------------------------------------------------------------------
void sub_75A210(int a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_75a210)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_75A550  (binary VA: 0x75a550)
// Original: sub_75A550
// ----------------------------------------------------------------------------
int sub_75A550(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_75a550)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_75AC30  (binary VA: 0x75ac30)
// Original: sub_75AC30
// ----------------------------------------------------------------------------
int sub_75AC30(int a1)
{
  char *v1;
  char *v2;
  gameswf::Player::Self *v3;
  gameswf::ASObject::Self *v4;
  void *v5;
  int v6;
  const char *v7;
  const char *v8;
  int *v9;
  int *v10;
  int *v11;
  int *v12;
  int *v13;
  int *v14;
  void *v15;
  uint32_t *v17;
  gameswf::ASValue::Self *v18;
  gameswf::ASValue::Self *v19;
  int v20;
  uint32_t *v21;
  uint32_t *v22;
  uint32_t *v23;
  uint32_t *v24;
  uint32_t *v25;
  uint32_t *v26;
  uint32_t *v27;
  uint32_t *v28;
  uint32_t *v29;
  uint32_t *v30;
  int v31;
  void *v32;
  char *v33;
  size_t v34;
  char *v35;
  const void *v36;
  int v37;
  gameswf::ASValue::Self *v38;
  uint8_t *v39;
  gameswf::ASValue::Self *v40;
  gameswf::ASValue::Self *v41;
  char *obj;
  gameswf::ASObject::Self *v43;
  gameswf::Self *v44;
  gameswf::Self *v45;
  int v46;
  char *v47;
  char *v48;
  char *v52[4];
  char *v53[2];
  int v54;
  int v55;
  alignas(4) char v56[4];
  alignas(4) char v57[4];
  alignas(4) uint8_t v58[12];
  alignas(4) uint8_t v59[12];
  alignas(4) uint8_t v60[12];
  alignas(4) uint8_t v74[12];
  alignas(4) uint8_t v75[12];
  alignas(4) uint8_t v76[12];
  alignas(4) uint8_t v103[12];
  alignas(4) uint8_t v104[20];
  alignas(4) uint8_t v105[20];
  alignas(4) uint8_t v106[20];
  alignas(4) uint8_t v107[20];
  alignas(4) uint8_t v108[20];
  alignas(4) uint8_t v109[20];
  alignas(4) uint8_t v110[20];
  alignas(4) uint8_t v111[20];
  alignas(4) uint8_t v112[20];
  alignas(4) uint8_t v113[20];
  alignas(4) uint8_t v114[20];
  alignas(4) uint8_t v115[20];
  alignas(4) uint8_t v116[20];
  alignas(4) uint8_t v117[20];
  alignas(4) uint8_t v118[20];
  alignas(4) uint8_t v119[20];
  alignas(4) uint8_t v120[20];
  alignas(4) uint8_t v121[20];
  alignas(4) uint8_t v122[20];
  alignas(4) uint8_t v123[20];
  char v142;
  int v143;
  int v144;
  int v145;
  int v146;
  int v147;
  alignas(4) char v148[4];
  alignas(4) char v149[4];
  alignas(4) char v150[4];
  alignas(4) char v151[4];
  alignas(4) char v152[4];
  alignas(4) char v153[4];
  alignas(4) char v154[4];
  int v155;
  int v156;
  int v157;
  int v158;
  uint32_t v159[7];
  double _g4_dtmp;
  alignas(4) uint8_t v49[4];
  alignas(4) uint8_t v50[4];
  alignas(4) uint8_t v51[4];
  struct alignas(4) { int v61; int v62; int cap; } vec_v61;
  struct alignas(4) { int v63; int v64; int cap; } vec_v63;
  struct alignas(4) { int v65; int v66; int cap; } vec_v65;
  struct alignas(4) { int v67; int v68; int cap; } vec_v67;
  struct alignas(4) { int v69; int v70; int cap; } vec_v69;
  void *s2_str;
  struct alignas(4) { void *s2; char *v72; int v73; } vec_s2;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av_v77;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av_v79;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av_v81;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av_v83;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av_v85;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av_v87;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av_v89;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av_v91;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av_v93;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av_v95;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av_v97;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av_v99;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av_v101;
  struct alignas(4) { char v124[4]; int v125; int v126; int v127; int v128; int v129; int v130; int v131; int v132; int v133; int v134; int v135; int v136; int v137; int v138; int v139; int v140; int v141; } s124;

  v46 = a1;
  v1 = (char *)gameswf::ASValue::toCStr((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v52), v1, (int)(uintptr_t)(v49));
  v2 = (char *)gameswf::ASValue::toCStr((gameswf::ASValue::Self *)(**(uint32_t **)(v46 + 12)
                                                           + 4 * (3 * *(uint32_t *)(v46 + 20) - 3)));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v53), v2, (int)(uintptr_t)(v49) + 1);
  v3 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(v46 + 12));
  v4 = (gameswf::ASObject::Self *)sub_4EBBF0(0x28u, 1);
  gameswf::ASObject::ConstructLegacy(v4, v3);
  v58[0] = 0;
  v58[1] = 0;
  gameswf::ASValue::setString((gameswf::ASValue::Self *)v58, "head_fadecut.tga");
  sub_776320((gameswf::String::Self *)v104, (gameswf::Self *)&off_1B1FE25);
  sub_776540(v4, v104, v58);
  sub_59CE50((int)(uintptr_t)(v104));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v58);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v54), v52[0], (int)(uintptr_t)(v49) + 2);
  if ( byte_20D13A8 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D13A8) != 0 )
  {
    sub_52A480((int)(uintptr_t)(&unk_20D13C0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D13A8);
    __cxa_atexit((void (*)(void *))sub_529EE0, &unk_20D13C0, &unk_20D1280);
  }
  v5 = nullptr;
  if ( byte_20D13C4 == 0 )
    v5 = &unk_20D13C0;
  v6 = sub_4FC740((int)(uintptr_t)(v5), (int)(uintptr_t)(&v54));
  g4_std::string::Destroy(&v54);
  s124.v124[0] = 0;
  s124.v125 = 0;
  s124.v126 = 0;
  s124.v127 = 0;
  s124.v128 = 0;
  s124.v129 = 0;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&s124.v130), (char *)&unk_1B15112, (int)(uintptr_t)(v51) + 3);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&s124.v131), (char *)&unk_1B15112, (int)(uintptr_t)(v51) + 2);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&s124.v132), (char *)&unk_1B15112, (int)(uintptr_t)(v51) + 1);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&s124.v133), "Fadecut", (int)(uintptr_t)(v51));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&s124.v134), "Torso_nude", (int)(uintptr_t)(v50) + 3);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&s124.v135), "Legs_boxer", (int)(uintptr_t)(v50) + 2);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&s124.v136), (char *)&unk_1B15112, (int)(uintptr_t)(v50) + 1);
  s124.v137 = 0;
  s124.v138 = -1;
  s124.v139 = -1;
  s124.v140 = -1;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&s124.v141), (char *)&unk_1B15112, (int)(uintptr_t)(v50));
  if ( v6 != 0 )
  {
    v142 = *(uint8_t *)(v6 + 72);
    v143 = *(uint32_t *)(v6 + 76);
    v144 = *(uint32_t *)(v6 + 80);
    v145 = *(uint32_t *)(v6 + 84);
    v146 = *(uint32_t *)(v6 + 88);
    v147 = *(uint32_t *)(v6 + 92);
    g4_std::string::construct_copy(v148, v6 + 96);
    g4_std::string::construct_copy(v149, v6 + 100);
    g4_std::string::construct_copy(v150, v6 + 104);
    g4_std::string::construct_copy(v151, v6 + 108);
    g4_std::string::construct_copy(v152, v6 + 112);
    g4_std::string::construct_copy(v153, v6 + 116);
    g4_std::string::construct_copy(v154, v6 + 120);
    v155 = *(uint32_t *)(v6 + 124);
    v156 = *(uint32_t *)(v6 + 128);
    v157 = *(uint32_t *)(v6 + 132);
    v158 = *(uint32_t *)(v6 + 136);
    g4_std::string::construct_copy(v159, v6 + 140);
    s124.v124[0] = v142;
    s124.v125 = v143;
    s124.v126 = v144;
    s124.v127 = v145;
    s124.v128 = v146;
    s124.v129 = v147;
    g4_std::string::assign_str(&s124.v130, v148);
    g4_std::string::assign_str(&s124.v131, v149);
    g4_std::string::assign_str(&s124.v132, v150);
    g4_std::string::assign_str(&s124.v133, v151);
    g4_std::string::assign_str(&s124.v134, v152);
    g4_std::string::assign_str(&s124.v135, v153);
    g4_std::string::assign_str(&s124.v136, v154);
    s124.v137 = v155;
    s124.v138 = v156;
    s124.v139 = v157;
    s124.v140 = v158;
    g4_std::string::assign_str(&s124.v141, v159);
    g4_std::string::Destroy(v159);
    g4_std::string::Destroy(v154);
    g4_std::string::Destroy(v153);
    g4_std::string::Destroy(v152);
    g4_std::string::Destroy(v151);
    g4_std::string::Destroy(v150);
    g4_std::string::Destroy(v149);
    g4_std::string::Destroy(v148);
    v7 = (const char *)sub_4F8D70(v6);
    v59[0] = 0;
    v59[1] = 0;
    gameswf::ASValue::setString((gameswf::ASValue::Self *)v59, v7);
    sub_776320((gameswf::String::Self *)v105, (gameswf::Self *)"name");
    sub_776540(v4, v105, v59);
    sub_59CE50((int)(uintptr_t)(v105));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v59);
    g4_std::string::construct_copy(&s2_str, v6 + 4);
    if ( g4_std_compat::string_find(&s2_str, "_profile", 0, 8) != -1 )
    {
      v60[0] = 0;
      v60[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v60, (const char *)s2_str);
      sub_776320((gameswf::String::Self *)v106, (gameswf::Self *)&off_1B1FE25);
      sub_776540(v4, v106, v60);
      sub_59CE50((int)(uintptr_t)(v106));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v60);
    }
LABEL_7:
    g4_std::string::Destroy(&s2_str);
  }
  else if ( *((uint32_t *)v53[0] - 3) != 0 )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v55), v53[0], (int)(uintptr_t)(v49) + 3);
    v17 = (uint32_t *)(sub_548500());
    v47 = (char *)sub_562450(v17[44], (int)(uintptr_t)(&v55));
    g4_std::string::Destroy(&v55);
    if ( v47 != nullptr && *((uint32_t *)v47 + 7) != *((uint32_t *)v47 + 8) )
    {
      v44 = (gameswf::Self *)(v4);
      v18 = *((gameswf::ASValue::Self **)v47 + 7);
      do
      {
        g4_std::string::construct_copy(&s2_str, *(uint32_t *)v18 + 12);
        if ( *((uint32_t *)v52[0] - 3) == *((uint32_t *)s2_str - 3) && memcmp(v52[0], s2_str, *((uint32_t *)v52[0] - 3)) == 0 )
        {
          v19 = v18;
          v4 = (gameswf::ASObject::Self *)(v44);
          v20 = *(uint32_t *)v19;
          v75[0] = 0;
          v75[1] = 0;
          v40 = v19;
          gameswf::ASValue::setString((gameswf::ASValue::Self *)v75, *(const char **)(v20 + 16));
          sub_776320((gameswf::String::Self *)v108, (gameswf::Self *)"name");
          sub_776540(v44, v108, v75);
          sub_59CE50((int)(uintptr_t)(v108));
          gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v75);
          sub_59D240((int)(uintptr_t)(s124.v124), *(uint32_t *)v40 + 44);
          goto LABEL_7;
        }
        v18 = (gameswf::ASValue::Self *)((char *)v18 + 4);
        g4_std::string::Destroy(&s2_str);
      }
      while ( v18 != *((gameswf::ASValue::Self **)v47 + 8) );
      v4 = (gameswf::ASObject::Self *)(v44);
    }
  }
  else
  {
    v21 = (uint32_t *)(sub_548500());
    v22 = (uint32_t *)sub_5618A0(v21[43], 4);
    sub_7185E0(&vec_v61.v61, v22);
    v23 = (uint32_t *)(sub_548500());
    v24 = (uint32_t *)sub_5618A0(v23[43], 0);
    sub_7185E0(&vec_v63.v63, v24);
    v25 = (uint32_t *)(sub_548500());
    v26 = (uint32_t *)sub_5618A0(v25[43], 2);
    sub_7185E0(&vec_v65.v65, v26);
    v27 = (uint32_t *)(sub_548500());
    v28 = (uint32_t *)sub_5618A0(v27[43], 1);
    sub_7185E0(&vec_v67.v67, v28);
    v29 = (uint32_t *)(sub_548500());
    v30 = (uint32_t *)sub_5618A0(v29[43], 3);
    sub_7185E0(&vec_v69.v69, v30);
    vec_s2.s2 = nullptr;
    vec_s2.v72 = nullptr;
    vec_s2.v73 = 0;
    sub_718B40((int)(uintptr_t)(&vec_s2.s2), 0, vec_v61.v61, vec_v61.v62);
    sub_718B40((int)(uintptr_t)(&vec_s2.s2), (int)(uintptr_t)(vec_s2.s2), vec_v63.v63, vec_v63.v64);
    sub_718B40((int)(uintptr_t)(&vec_s2.s2), (int)(uintptr_t)(vec_s2.s2), vec_v65.v65, vec_v65.v66);
    sub_718B40((int)(uintptr_t)(&vec_s2.s2), (int)(uintptr_t)(vec_s2.s2), vec_v67.v67, vec_v67.v68);
    sub_718B40((int)(uintptr_t)(&vec_s2.s2), (int)(uintptr_t)(vec_s2.s2), vec_v69.v69, vec_v69.v70);
    v31 = (int)(uintptr_t)(vec_s2.v72);
    v32 = vec_s2.s2;
    v48 = vec_s2.v72;
    if ( vec_s2.s2 != vec_s2.v72 )
    {
      v45 = (gameswf::Self *)v52[0];
      v43 = v4;
      v39 = (uint8_t *)(vec_s2.s2);
      v33 = (char *)vec_s2.s2;
      v34 = *((uint32_t *)v52[0] - 3);
      v35 = (char *)vec_s2.s2 + 28;
      do
      {
        v36 = *(const void **)&v35[v33 - (char *)(v39)];
        if ( *((uint32_t *)v36 - 3) == v34 )
        {
          obj = v35;
          v37 = memcmp(v36, v45, v34);
          v35 = obj;
          if ( v37 == 0 )
          {
            v38 = (gameswf::ASValue::Self *)v33;
            v4 = v43;
            v41 = v38;
            sub_59D240((int)(uintptr_t)(s124.v124), (int)(uintptr_t)(v38) + 48);
            v74[0] = 0;
            v74[1] = 0;
            gameswf::ASValue::setString((gameswf::ASValue::Self *)v74, *((const char **)v41 + 5));
            sub_776320((gameswf::String::Self *)v107, (gameswf::Self *)"name");
            sub_776540(v43, v107, v74);
            sub_59CE50((int)(uintptr_t)(v107));
            gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v74);
            v31 = (int)(uintptr_t)(vec_s2.v72);
            v32 = vec_s2.s2;
            goto LABEL_25;
          }
        }
        v33 += 120;
      }
      while ( v48 != v33 );
      v4 = v43;
      v32 = v39;
      v31 = (int)(uintptr_t)(v48);
    }
LABEL_25:
    sub_716EF0((int)(uintptr_t)(v32), v31);
    if ( vec_s2.s2 != nullptr )
      sub_4EB870((int)(uintptr_t)(vec_s2.s2));
    sub_716EF0(vec_v69.v69, vec_v69.v70);
    if ( vec_v69.v69 != 0 )
      sub_4EB870(vec_v69.v69);
    sub_716EF0(vec_v67.v67, vec_v67.v68);
    if ( vec_v67.v67 != 0 )
      sub_4EB870(vec_v67.v67);
    sub_716EF0(vec_v65.v65, vec_v65.v66);
    if ( vec_v65.v65 != 0 )
      sub_4EB870(vec_v65.v65);
    sub_716EF0(vec_v63.v63, vec_v63.v64);
    if ( vec_v63.v63 != 0 )
      sub_4EB870(vec_v63.v63);
    sub_716EF0(vec_v61.v61, vec_v61.v62);
    if ( vec_v61.v61 != 0 )
      sub_4EB870(vec_v61.v61);
  }
  v8 = (const char *)sub_B9FBD0(dword_20DDDC0, s124.v125);
  v76[0] = 0;
  v76[1] = 0;
  gameswf::ASValue::setString((gameswf::ASValue::Self *)v76, v8);
  sub_776320((gameswf::String::Self *)v109, (gameswf::Self *)"rank");
  sub_776540(v4, v109, v76);
  sub_59CE50((int)(uintptr_t)(v109));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v76);
  _g4_dtmp = ((double)s124.v126); std::memcpy(av_v77.payload, &_g4_dtmp, 8);
  av_v77.tag[0] = 2;
  av_v77.tag[1] = 0;
  sub_776320((gameswf::String::Self *)v110, (gameswf::Self *)"vipStatus");
  sub_776540(v4, v110, av_v77.tag);
  sub_59CE50((int)(uintptr_t)(v110));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av_v77.tag);
  _g4_dtmp = ((double)s124.v127); std::memcpy(av_v79.payload, &_g4_dtmp, 8);
  av_v79.tag[0] = 2;
  av_v79.tag[1] = 0;
  sub_776320((gameswf::String::Self *)v111, (gameswf::Self *)"missionStars");
  sub_776540(v4, v111, av_v79.tag);
  sub_59CE50((int)(uintptr_t)(v111));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av_v79.tag);
  _g4_dtmp = ((double)s124.v128); std::memcpy(av_v81.payload, &_g4_dtmp, 8);
  av_v81.tag[0] = 2;
  av_v81.tag[1] = 0;
  sub_776320((gameswf::String::Self *)v112, (gameswf::Self *)"kills");
  sub_776540(v4, v112, av_v81.tag);
  sub_59CE50((int)(uintptr_t)(v112));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av_v81.tag);
  _g4_dtmp = ((double)s124.v129); std::memcpy(av_v83.payload, &_g4_dtmp, 8);
  av_v83.tag[0] = 2;
  av_v83.tag[1] = 0;
  sub_776320((gameswf::String::Self *)v113, (gameswf::Self *)"realEstate");
  sub_776540(v4, v113, av_v83.tag);
  sub_59CE50((int)(uintptr_t)(v113));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av_v83.tag);
  v9 = sub_59D770();
  _g4_dtmp = ((double)sub_5B8B10((int)(uintptr_t)(v9), (const void **)&s124.v130)); std::memcpy(av_v85.payload, &_g4_dtmp, 8);
  av_v85.tag[0] = 2;
  av_v85.tag[1] = 0;
  sub_776320((gameswf::String::Self *)v114, (gameswf::Self *)"gun_id");
  sub_776540(v4, v114, av_v85.tag);
  sub_59CE50((int)(uintptr_t)(v114));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av_v85.tag);
  v10 = sub_59D770();
  _g4_dtmp = ((double)sub_5B8B10((int)(uintptr_t)(v10), (const void **)&s124.v131)); std::memcpy(av_v87.payload, &_g4_dtmp, 8);
  av_v87.tag[0] = 2;
  av_v87.tag[1] = 0;
  sub_776320((gameswf::String::Self *)v115, (gameswf::Self *)"exoskeleton_id");
  sub_776540(v4, v115, av_v87.tag);
  sub_59CE50((int)(uintptr_t)(v115));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av_v87.tag);
  v11 = sub_59D770();
  _g4_dtmp = ((double)sub_5B8B10((int)(uintptr_t)(v11), (const void **)&s124.v132)); std::memcpy(av_v89.payload, &_g4_dtmp, 8);
  av_v89.tag[0] = 2;
  av_v89.tag[1] = 0;
  sub_776320((gameswf::String::Self *)v116, (gameswf::Self *)"vehicle_id");
  sub_776540(v4, v116, av_v89.tag);
  sub_59CE50((int)(uintptr_t)(v116));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av_v89.tag);
  v12 = sub_59D770();
  _g4_dtmp = ((double)sub_5B8B10((int)(uintptr_t)(v12), (const void **)&s124.v133)); std::memcpy(av_v91.payload, &_g4_dtmp, 8);
  av_v91.tag[0] = 2;
  av_v91.tag[1] = 0;
  sub_776320((gameswf::String::Self *)v117, (gameswf::Self *)"head_id");
  sub_776540(v4, v117, av_v91.tag);
  sub_59CE50((int)(uintptr_t)(v117));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av_v91.tag);
  v13 = sub_59D770();
  _g4_dtmp = ((double)sub_5B8B10((int)(uintptr_t)(v13), (const void **)&s124.v134)); std::memcpy(av_v93.payload, &_g4_dtmp, 8);
  av_v93.tag[0] = 2;
  av_v93.tag[1] = 0;
  sub_776320((gameswf::String::Self *)v118, (gameswf::Self *)"torso_id");
  sub_776540(v4, v118, av_v93.tag);
  sub_59CE50((int)(uintptr_t)(v118));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av_v93.tag);
  v14 = sub_59D770();
  _g4_dtmp = ((double)sub_5B8B10((int)(uintptr_t)(v14), (const void **)&s124.v135)); std::memcpy(av_v95.payload, &_g4_dtmp, 8);
  av_v95.tag[0] = 2;
  av_v95.tag[1] = 0;
  sub_776320((gameswf::String::Self *)v119, (gameswf::Self *)"legs_id");
  sub_776540(v4, v119, av_v95.tag);
  sub_59CE50((int)(uintptr_t)(v119));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av_v95.tag);
  _g4_dtmp = ((double)s124.v140); std::memcpy(av_v97.payload, &_g4_dtmp, 8);
  av_v97.tag[0] = 2;
  av_v97.tag[1] = 0;
  sub_776320((gameswf::String::Self *)v120, (gameswf::Self *)"weapons");
  sub_776540(v4, v120, av_v97.tag);
  sub_59CE50((int)(uintptr_t)(v120));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av_v97.tag);
  _g4_dtmp = ((double)s124.v139); std::memcpy(av_v99.payload, &_g4_dtmp, 8);
  av_v99.tag[0] = 2;
  av_v99.tag[1] = 0;
  sub_776320((gameswf::String::Self *)v121, (gameswf::Self *)"vehicles");
  sub_776540(v4, v121, av_v99.tag);
  sub_59CE50((int)(uintptr_t)(v121));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av_v99.tag);
  _g4_dtmp = ((double)s124.v138); std::memcpy(av_v101.payload, &_g4_dtmp, 8);
  av_v101.tag[0] = 2;
  av_v101.tag[1] = 0;
  sub_776320((gameswf::String::Self *)v122, (gameswf::Self *)"rares");
  sub_776540(v4, v122, av_v101.tag);
  sub_59CE50((int)(uintptr_t)(v122));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av_v101.tag);
  v15 = sub_548500();
  sub_557FB0((int)(uintptr_t)(v56), (int)(uintptr_t)(v15));
  g4_std::string::construct_copy(v57, &s124.v141);
  v103[4] = sub_59BE50((int)(uintptr_t)(v57), (int)(uintptr_t)(v56)) <= 0;
  v103[0] = 1;
  v103[1] = 0;
  sub_776320((gameswf::String::Self *)v123, (gameswf::Self *)"canViewProfile");
  sub_776540(v4, v123, v103);
  sub_59CE50((int)(uintptr_t)(v123));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v103);
  g4_std::string::Destroy(v57);
  g4_std::string::Destroy(v56);
  gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)v46, v4);
  g4_std::string::Destroy(&s124.v141);
  g4_std::string::Destroy(&s124.v136);
  g4_std::string::Destroy(&s124.v135);
  g4_std::string::Destroy(&s124.v134);
  g4_std::string::Destroy(&s124.v133);
  g4_std::string::Destroy(&s124.v132);
  g4_std::string::Destroy(&s124.v131);
  g4_std::string::Destroy(&s124.v130);
  g4_std::string::Destroy(v53);
  return ((g4_std::string::Destroy(v52)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_75C010  (binary VA: 0x75c010)
// Original: sub_75C010
// ----------------------------------------------------------------------------
long double sub_75C010(int a1)
{
  return reinterpret_cast<double (*)()>(&g4r_75c010)();
}

// ----------------------------------------------------------------------------
// Function: sub_75C760  (binary VA: 0x75c760)
// Original: sub_75C760
// ----------------------------------------------------------------------------
int sub_75C760(gameswf::ASValue::Self **a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_75c760)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_75C7C0  (binary VA: 0x75c7c0)
// Original: sub_75C7C0
// ----------------------------------------------------------------------------
int sub_75C7C0(gameswf::ASValue::Self **a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_75c7c0)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_75C7F0  (binary VA: 0x75c7f0)
// Original: sub_75C7F0
// ----------------------------------------------------------------------------
void sub_75C7F0(int a1, std::list<int, GameAllocator<int>> *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_75c7f0)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_75E170  (binary VA: 0x75e170)
// Original: sub_75E170
// ----------------------------------------------------------------------------
char * sub_75E170(int a1, char *a2)
{
  return (char *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_75e170)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_75E840  (binary VA: 0x75e840)
// Original: sub_75E840
// ----------------------------------------------------------------------------
int sub_75E840(int a1)
{
  char *v1;
  void *v2;
  const void ***v3;
  const void ***v4;
  size_t v5;
  const void **v6;
  int v7;
  const void **v8;
  const void ***v9;
  const void ***v10;
  char *v11;
  char *v12;
  char *v14;
  size_t v15;
  const void ***v16;
  const void *v17;
  uint32_t *v18;
  int v19;
  alignas(16) uint32_t v20[4];
  union {
    alignas(16) uint8_t _g4_raw[12];
    char *_m0;
    struct { uint8_t _p[4]; char *_m; } _s1;
    struct { uint8_t _p[8]; int _m; } _s2;
  } _g4_u0;
  char *&v21 = _g4_u0._m0;
  char *&v22 = _g4_u0._s1._m;
  int &v23 = _g4_u0._s2._m;

  v1 = (char *)gameswf::ASValue::toCStr((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v20), v1, (int)(uintptr_t)(&v19));
  v21 = nullptr;
  v22 = nullptr;
  v23 = 0;
  g4_std::vector_string_86c307::M_insert_aux((int *)&v21, nullptr, (int)(uintptr_t)(v20));
  if ( byte_20D2560 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2560) != 0 )
  {
    sub_56E5D0((int)(uintptr_t)(&unk_20D2580));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2560);
    __cxa_atexit((void (*)(void *))sub_57A380, &unk_20D2580, &unk_20D1280);
  }
  v2 = nullptr;
  if ( byte_20D2584 == 0 )
    v2 = &unk_20D2580;
  sub_55EF20((int)(uintptr_t)(v2), (int *)&v21);
  v18 = *((uint32_t **)sub_548500() + 44);
  v3 = (const void ***)v18[8];
  v4 = (const void ***)v18[9];
  if ( v3 != v4 )
  {
    v17 = (const void *)v20[0];
    v5 = *(uint32_t *)(v20[0] - 12);
    while ( 1 )
    {
      v6 = *v3;
      if ( *((uint32_t *)**v3 - 3) == v5 )
      {
        v15 = v5;
        v16 = v4;
        v7 = memcmp(v17, **v3, v5);
        v5 = v15;
        v4 = v16;
        if ( v7 == 0 )
          break;
      }
      if ( v4 == ++v3 )
        goto LABEL_15;
    }
    sub_56E4C0(v18 + 26, (int)(uintptr_t)(v6 + 2));
    v8 = *v3;
    if ( *v3 != nullptr )
    {
      sub_59D130(v8 + 2);
      g4_std::string::Destroy(v8 + 1);
      g4_std::string::Destroy(v8);
      opDelete(v8);
    }
    v9 = (const void ***)v18[9];
    v10 = v3 + 1;
    if ( v9 != v3 + 1 && v9 - v10 != 0 )
    {
      memmove(v3, v3 + 1, 4 * (v9 - v10));
      v9 = (const void ***)v18[9];
    }
    v18[9] = (uint32_t)(uintptr_t)(v9 - 1);
  }
LABEL_15:
  v11 = v22;
  v12 = v21;
  if ( v22 != v21 )
  {
    do
    {
      v14 = v12;
      v12 += 4;
      g4_std::string::Destroy(v14);
    }
    while ( v11 != v12 );
    v12 = v21;
  }
  if ( v12 != nullptr )
    opDelete(v12);
  return ((g4_std::string::Destroy(v20)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_75EA70  (binary VA: 0x75ea70)
// Original: sub_75EA70
// ----------------------------------------------------------------------------
void sub_75EA70(int a1)
{
  int v1;
  int v2;
  int v3;
  char *v4;
  int v5;
  char v6;
  int v7;
  char *v8;
  char *v9;
  gameswf::Self *v10;
  char **v11;
  char *v12;
  void *v13;
  char *v14;
  char *v15;
  uint32_t *v16;
  char v17;
  char *v18;
  char *v19;
  char *v20;
  char *v21;
  int v22;
  char *v23;
  char *v24;
  char *v25;
  char *v27;
  char *v28;
  char v29;
  int v31;
  alignas(4) uint8_t v41[12];
  uint8_t v30_alloc;
  uint32_t v30_ptr;
  struct alignas(4) { char * v32; char * v33; char * v34; } vec_v32;
  struct alignas(4) { char * v35; char * v36; int v37; } vec_v35;
  struct alignas(4) { int v38; char **v39; char **v40; } vec_v38;
  struct alignas(4) { char v42; char v43; uint8_t pad0[2]; char *v44; uint8_t pad1[4]; gameswf::Self *v45; int v46; uint8_t v47[24]; } asm_v42;

  v1 = *(uint32_t *)(a1 + 20);
  v2 = **(uint32_t **)(a1 + 12);
  v3 = v2 + 12 * v1;
  if ( *(uint8_t *)v3 == 3 || *(uint8_t *)v3 == 4 )
  {
    v4 = *(char **)(v3 + 4);
  }
  else
  {
    v4 = (char *)(&byte_20D6378);
    if ( byte_20D6370 == 0 )
    {
      if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370) != 0 )
      {
        dword_20D6388 |= 0x7FFFFFu;
        byte_20D6378 = 1;
        byte_20D6379 = 0;
        BYTE2(dword_20D6388) &= ~0x80u;
        HIBYTE(dword_20D6388) |= 1u;
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
        __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
      }
      v5 = **(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 3);
      v6 = *(uint8_t *)v5;
      if ( *(uint8_t *)v5 == 3 )
        goto LABEL_45;
      goto LABEL_5;
    }
  }
  v5 = v2 + 4 * (3 * v1 - 3);
  v6 = *(uint8_t *)v5;
  if ( *(uint8_t *)v5 == 3 )
  {
LABEL_45:
    v28 = *(char **)(v5 + 4);
    goto LABEL_7;
  }
LABEL_5:
  if ( v6 == 4 )
    goto LABEL_45;
  v28 = (char *)(&byte_20D6378);
  if ( byte_20D6370 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370) != 0 )
  {
    dword_20D6388 |= 0x7FFFFFu;
    byte_20D6378 = 1;
    byte_20D6379 = 0;
    BYTE2(dword_20D6388) &= ~0x80u;
    HIBYTE(dword_20D6388) |= 1u;
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
    __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
  }
LABEL_7:
  v7 = *(uint32_t *)(*((uint32_t *)sub_548500() + 44) + 48);
  if ( v7 == 0 || (*v4 == -1 ? (v8 = *((char **)v4 + 3)) : (v8 = v4 + 1), g4_std::string::compare(v7, v8) != 0) )
  {
LABEL_11:
    vec_v38.v38 = 0;
    vec_v38.v39 = nullptr;
    LOWORD(asm_v42.v46) = -1;
    vec_v38.v40 = nullptr;
    asm_v42.v42 = 1;
    HIBYTE(asm_v42.v46) = ((uint16_t)(HIWORD(asm_v42.v46) | 0x7F) >> 8) | 1;
    asm_v42.v43 = 0;
    BYTE2(asm_v42.v46) = 127;
    asm_v42.v47[0] = 0;
    asm_v42.v47[1] = 0;
    gameswf::String::resize((gameswf::String::Self *)&asm_v42.v42, 12);
    if ( asm_v42.v42 == -1 )
    {
      v9 = asm_v42.v44;
      v10 = asm_v42.v45;
    }
    else
    {
      v9 = (char *)asm_v42.v42;
      v10 = (gameswf::Self *)&asm_v42.v43;
    }
    gameswf::Strcpy_s(v10, v9, (gameswf::Self *)"hasSucceeded");
    asm_v42.v46 |= 0x7FFFFFu;
    v41[0] = 1;
    v41[1] = 0;
    v41[4] = 0;
    gameswf::ASValue::opAssign((gameswf::ASValue::Self *)asm_v42.v47, (const gameswf::ASValue::Self *)v41);
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v41);
    v30_ptr = (uint32_t)(uintptr_t)(&asm_v42.v42);
    if ( vec_v38.v39 == vec_v38.v40 )
    {
      sub_715E80(&vec_v38.v38, &v30_ptr);
    }
    else
    {
      v11 = nullptr;
      if ( vec_v38.v39 != nullptr )
      {
        *vec_v38.v39 = &asm_v42.v42;
        v11 = vec_v38.v39;
      }
      vec_v38.v39 = v11 + 1;
    }
    v12 = (char *)(uintptr_t)(off_20BB938[0]);
    if ( byte_20D2B90 == 0 )
    {
      v27 = (char *)(uintptr_t)(off_20BB938[0]);
      v22 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2B90);
      v12 = v27;
      if ( v22 != 0 )
      {
        sub_793360(&unk_20D2B98);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2B90);
        __cxa_atexit((void (*)(void *))sub_77D630, &unk_20D2B98, &unk_20D1280);
        v12 = v27;
      }
    }
    v13 = nullptr;
    if ( byte_20D2B9C == 0 )
      v13 = &unk_20D2B98;
    sub_7B8B70(v13, v12, &vec_v38.v38, 1);
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)asm_v42.v47);
    sub_59CE50((int)(uintptr_t)(&asm_v42.v42));
    if ( vec_v38.v38 != 0 )
      sub_4EB870(vec_v38.v38);
    return;
  }
  vec_v32.v32 = nullptr;
  vec_v32.v33 = nullptr;
  vec_v32.v34 = nullptr;
  v14 = v28 + 1;
  if ( *v28 == -1 )
    v14 = *((char **)v28 + 3);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v31), v14, (int)(uintptr_t)(&v30_alloc));
  if ( vec_v32.v33 == vec_v32.v34 )
  {
    g4_std::vector_string_86c307::M_insert_aux((int *)&vec_v32.v32, vec_v32.v33, (int)(uintptr_t)(&v31));
  }
  else
  {
    v15 = nullptr;
    if ( vec_v32.v33 != nullptr )
    {
      g4_std::string::construct_copy(vec_v32.v33, &v31);
      v15 = vec_v32.v33;
    }
    vec_v32.v33 = v15 + 4;
  }
  g4_std::string::Destroy(&v31);
  vec_v35.v35 = nullptr;
  vec_v35.v36 = nullptr;
  vec_v35.v37 = 0;
  v16 = (uint32_t *)(sub_548500());
  v17 = sub_57F860(v16[44], v7, -1, 0, -1, (int *)&vec_v32.v32, (int *)&vec_v35.v35);
  v18 = vec_v35.v36;
  v19 = vec_v35.v35;
  v29 = v17;
  if ( vec_v35.v36 != vec_v35.v35 )
  {
    do
    {
      v23 = v19;
      v19 += 4;
      g4_std::string::Destroy(v23);
    }
    while ( v18 != v19 );
    v19 = vec_v35.v35;
  }
  if ( v19 != nullptr )
    opDelete(v19);
  v20 = vec_v32.v33;
  v21 = vec_v32.v32;
  if ( v29 == 0 )
  {
    if ( vec_v32.v33 != vec_v32.v32 )
    {
      do
      {
        v24 = v21;
        v21 += 4;
        g4_std::string::Destroy(v24);
      }
      while ( v20 != v21 );
      v21 = vec_v32.v32;
    }
    if ( v21 != nullptr )
      opDelete(v21);
    goto LABEL_11;
  }
  if ( vec_v32.v33 != vec_v32.v32 )
  {
    do
    {
      v25 = v21;
      v21 += 4;
      g4_std::string::Destroy(v25);
    }
    while ( v20 != v21 );
    v21 = vec_v32.v32;
  }
  if ( v21 != nullptr )
    opDelete(v21);
}

// ----------------------------------------------------------------------------
// Function: sub_75F020  (binary VA: 0x75f020)
// Original: sub_75F020
// ----------------------------------------------------------------------------
int sub_75F020(long double a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_75f020)((uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_75FAA0  (binary VA: 0x75faa0)
// Original: sub_75FAA0
// ----------------------------------------------------------------------------
int sub_75FAA0(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_75faa0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_760350  (binary VA: 0x760350)
// Original: sub_760350
// ----------------------------------------------------------------------------
int sub_760350(long double a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_760350)((uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_760FC0  (binary VA: 0x760fc0)
// Original: sub_760FC0
// ----------------------------------------------------------------------------
uint32_t * sub_760FC0(long double a1, int a2, int a3, int a4)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_760fc0)((uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_762200  (binary VA: 0x762200)
// Original: sub_762200
// ----------------------------------------------------------------------------
int sub_762200(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_762200)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_764820  (binary VA: 0x764820)
// Original: sub_764820
// ----------------------------------------------------------------------------
int sub_764820(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_764820)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_766450  (binary VA: 0x766450)
// Original: sub_766450
// ----------------------------------------------------------------------------
uint32_t * sub_766450(int a1)
{
  uint32_t *result;
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;

  result = *(uint32_t **)(a1 + 96);
  v2 = *(uint32_t **)(a1 + 100);
  v5 = result;
  if ( v2 != result )
  {
    v3 = *(uint32_t **)(a1 + 96);
    do
    {
      v4 = v3++;
      sub_5F76C0(v4, 0);
    }
    while ( v2 != v3 );
    *(uint32_t *)(a1 + 100) = (uint32_t)(uintptr_t)(v5);
    return v5;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7664A0  (binary VA: 0x7664a0)
// Original: sub_7664A0
// ----------------------------------------------------------------------------
int sub_7664A0(int a1, int a2)
{
  int v2;
  int result;

  v2 = 0;
  if ( *(uint32_t *)a2 != 0 )
    v2 = *(uint32_t *)a2 + 12;
  sub_5F76C0((uint32_t *)(a1 + 4), v2);
  *(uint32_t *)(a1 + 8) = *(uint32_t *)(a2 + 4);
  *(uint32_t *)(a1 + 12) = *(uint32_t *)(a2 + 8);
  *(uint32_t *)(a1 + 16) = *(uint32_t *)(a2 + 12);
  *(uint32_t *)(a1 + 20) = *(uint32_t *)(a2 + 16);
  *(uint32_t *)(a1 + 28) = *(uint32_t *)(a2 + 24);
  g4_std::string::assign_str(a1 + 32, a2 + 28);
  *(uint32_t *)(a1 + 36) = *(uint32_t *)(a2 + 32);
  *(uint8_t *)(a1 + 40) = *(uint8_t *)(a2 + 36);
  *(uint32_t *)(a1 + 44) = *(uint32_t *)(a2 + 40);
  result = *(uint8_t *)(a2 + 44);
  *(uint8_t *)(a1 + 48) = result;
  return result;
}

// ============================================================================
// Address:   0x766d90 (size: 241 bytes)
// Symbol:    sub_766D90
// Demangled: sub_766D90
// ============================================================================
void ( **sub_766D90(void *a1))()
{
  reinterpret_cast<RoadBlockSpawnPoint *>(a1)->RoadBlockSpawnPoint::~RoadBlockSpawnPoint();
  return reinterpret_cast<void (**)()>(reinterpret_cast<uintptr_t>(&off_204A768));
}
// ----------------------------------------------------------------------------
// Function: sub_767320  (binary VA: 0x767320)
// Original: sub_767320
// ----------------------------------------------------------------------------
size_t sub_767320(int *a1, int a2, int a3)
{
  int v3;
  int *v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int i;
  int v11;
  int v13;
  unsigned int v14;
  unsigned int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  int v22;
  int v23;
  int v24;
  int v25;
  size_t v26;
  int v27;
  union { int v28; int *v29; };
  int *v31;
  union { int v32; int v33; int v34; };
  union {
    alignas(16) uint8_t _g4_raw[188];
    uint8_t _m0[24];
    struct { uint8_t _p[24]; int _m; } _s1;
    struct { uint8_t _p[116]; uint32_t _m[18]; } _s2;
  } _g4_u0;
  uint8_t (&v35)[24] = _g4_u0._m0;
  int &v36 = _g4_u0._s1._m;
  uint32_t (&v37)[18] = _g4_u0._s2._m;

  v3 = a2;
  v4 = a1;
  v5 = a1[1];
  if ( v5 != v4[2] )
  {
    v6 = 0;
    if ( v5 != 0 )
    {
      sub_776670(v5, v5 - 172);
      v6 = v4[1];
    }
    v4[1] = v6 + 172;
    sub_776670(v35, a3);
    v7 = v4[1];
    v8 = 799063683 * ((v7 - 344 - v3) >> 2);
    if ( v8 > 0 )
    {
      v32 = v3;
      v9 = v7 - 172;
      for ( i = v8; i != 0; --i )
      {
        v11 = v9 - 344;
        v9 -= 172;
        sub_7771E0(v9, v11);
      }
      v3 = v32;
    }
    sub_7771E0(v3, v35);
    if ( v37[7] != 0 )
      sub_4EB870(v37[7]);
    if ( v37[4] != 0 )
      opDelete((void *)v37[4]);
    g4_std::string::Destroy(v37);
    return ((g4_std::string::Destroy(&v36)), (size_t)0);
  }
  v13 = *v4;
  v14 = 799063683 * ((v5 - *v4) >> 2);
  if ( v14 != 0 )
  {
    v15 = 2 * v14;
    if ( v14 > 2 * v14 || v15 > 0x17D05F4 )
    {
      v26 = 0xFFFFFFF0;
      v16 = 799063683 * ((v3 - v13) >> 2);
    }
    else
    {
      v26 = 344 * v14;
      v16 = 799063683 * ((v3 - v13) >> 2);
      if ( v15 == 0 )
      {
        v28 = 172;
        v27 = 0;
        goto LABEL_17;
      }
    }
  }
  else
  {
    v26 = 172;
    v16 = 799063683 * ((v3 - v13) >> 2);
  }
  v25 = v16;
  v27 = opNew(v26);
  v28 = v27 + 172;
  v16 = v25;
LABEL_17:
  v17 = v27 + 172 * v16;
  if ( v17 != 0 )
    sub_776670(v17, a3);
  if ( v3 != *v4 )
  {
    v29 = v4;
    v33 = v3;
    v18 = *v4;
    v19 = v27;
    do
    {
      if ( v19 != 0 )
        sub_776670(v19, v18);
      v18 += 172;
      v19 += 172;
    }
    while ( v33 != v18 );
    v4 = v29;
    v20 = v19 + 172;
    v3 = v33;
    v28 = v20;
  }
  v34 = v4[1];
  if ( v3 != v34 )
  {
    v21 = a2;
    v31 = v4;
    v22 = v28;
    do
    {
      if ( v22 != 0 )
        sub_776670(v22, v21);
      v21 += 172;
      v22 += 172;
    }
    while ( v34 != v21 );
    v28 = v22;
    v4 = v31;
    v34 = v31[1];
  }
  v23 = *v4;
  if ( v34 != *v4 )
  {
    do
    {
      if ( *(uint32_t *)(v23 + 144) != 0 )
        sub_4EB870(*(uint32_t *)(v23 + 144));
      if ( *(uint32_t *)(v23 + 132) != 0 )
        opDelete(*(void **)(v23 + 132));
      g4_std::string::Destroy(v23 + 116);
      v24 = v23 + 24;
      v23 += 172;
      g4_std::string::Destroy(v24);
    }
    while ( v34 != v23 );
    v23 = *v4;
  }
  if ( v23 != 0 )
    opDelete((void *)v23);
  *v4 = v27;
  v4[1] = v28;
  v4[2] = v26 + v27;
  return v26 + v27;
}

// ----------------------------------------------------------------------------
// Function: sub_767630  (binary VA: 0x767630)
// Original: sub_767630
// ----------------------------------------------------------------------------
int sub_767630(int a1, int a2, int a3)
{
  int v4;
  int v5;
  int v6;
  int v7;
  int v9;
  int i;
  int v11;
  int v12;
  union {
    alignas(16) uint8_t _g4_raw[176];
    uint8_t _m0[24];
    struct { uint8_t _p[24]; int _m; } _s1;
    struct { uint8_t _p[116]; uint32_t _m[15]; } _s2;
  } _g4_u0;
  uint8_t (&v14)[24] = _g4_u0._m0;
  int &v15 = _g4_u0._s1._m;
  uint32_t (&v16)[15] = _g4_u0._s2._m;
  union {
    alignas(16) uint8_t _g4_raw[176];
    uint8_t _m0[24];
    struct { uint8_t _p[24]; int _m; } _s1;
    struct { uint8_t _p[116]; uint32_t _m[15]; } _s2;
  } _g4_u1;
  uint8_t (&v17)[24] = _g4_u1._m0;
  int &v18 = _g4_u1._s1._m;
  uint32_t (&v19)[15] = _g4_u1._s2._m;
  union {
    alignas(16) uint8_t _g4_raw[188];
    uint8_t _m0[24];
    struct { uint8_t _p[24]; int _m; } _s1;
    struct { uint8_t _p[116]; uint32_t _m[18]; } _s2;
  } _g4_u2;
  uint8_t (&v20)[24] = _g4_u2._m0;
  int &v21 = _g4_u2._s1._m;
  uint32_t (&v22)[18] = _g4_u2._s2._m;

  sub_776670(v14, a3);
  sub_7771E0(a3, a1);
  sub_776670(v17, v14);
  v4 = a1;
  v12 = 799063683 * ((a2 - a1) >> 2);
  v5 = 0;
  if ( (v12 - 1) / 2 > 0 )
  {
    v6 = 0;
    v11 = 0;
    while ( 1 )
    {
      v7 = 2 * v6 + 2;
      v5 = 2 * v6 + 1;
      v4 = a1 + 172 * v5;
      if ( (int32_t)*(uint32_t *)(a1 + 172 * v7 + 124) >= (int32_t)*(uint32_t *)(v4 + 124) )
      {
        v4 = a1 + 172 * v7;
        v5 = 2 * v6 + 2;
      }
      sub_7771E0(a1 + 172 * v11, v4);
      if ( v5 >= (v12 - 1) / 2 )
        break;
      v11 = v5;
      v6 = v5;
    }
  }
  if ( (v12 & 1) == 0 && v5 == (v12 - 2) / 2 )
  {
    v5 = 2 * v5 + 1;
    sub_7771E0(v4, a1 + 172 * v5);
    sub_776670(v20, v17);
    v4 = a1 + 172 * v5;
  }
  else
  {
    sub_776670(v20, v17);
    if ( v5 <= 0 )
      goto LABEL_10;
  }
  if ( (int32_t)(*(uint32_t *)(a1 + 172 * ((v5 - 1) >> 1) + 124)) < (int32_t)v22[2] )
  {
    v9 = v5;
    for ( i = (v5 - 1) >> 1; ; i = (i - 1) >> 1 )
    {
      sub_7771E0(a1 + 172 * v9, a1 + 172 * i);
      if ( i == 0 || (int32_t)(*(uint32_t *)(a1 + 172 * ((i - 1) >> 1) + 124)) >= (int32_t)v22[2] )
        break;
      v9 = i;
    }
    v4 = a1 + 172 * i;
  }
LABEL_10:
  sub_7771E0(v4, v20);
  if ( v22[7] != 0 )
    sub_4EB870(v22[7]);
  if ( v22[4] != 0 )
    opDelete((void *)v22[4]);
  g4_std::string::Destroy(v22);
  g4_std::string::Destroy(&v21);
  if ( v19[7] != 0 )
    sub_4EB870(v19[7]);
  if ( v19[4] != 0 )
    opDelete((void *)v19[4]);
  g4_std::string::Destroy(v19);
  g4_std::string::Destroy(&v18);
  if ( v16[7] != 0 )
    sub_4EB870(v16[7]);
  if ( v16[4] != 0 )
    opDelete((void *)v16[4]);
  g4_std::string::Destroy(v16);
  return ((g4_std::string::Destroy(&v15)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_767900  (binary VA: 0x767900)
// Original: sub_767900
// ----------------------------------------------------------------------------
int sub_767900(int result, int a2)
{
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v13;
  int v14;
  union { int v15; int v16; };
  union {
    alignas(16) uint8_t _g4_raw[188];
    uint8_t _m0[24];
    struct { uint8_t _p[24]; uint8_t _m[92]; } _s1;
    struct { uint8_t _p[116]; uint32_t _m[18]; } _s2;
  } _g4_u0;
  uint8_t (&v17)[24] = _g4_u0._m0;
  uint8_t (&v18)[92] = _g4_u0._s1._m;
  uint32_t (&v19)[18] = _g4_u0._s2._m;

  v13 = result;
  if ( result != a2 )
  {
    result += 172;
    v11 = result;
    if ( a2 != result )
    {
      v2 = result;
      do
      {
        if ( (int32_t)*(uint32_t *)(v2 + 124) >= (int32_t)*(uint32_t *)(v13 + 124) )
        {
          sub_776670(v17, v2);
          v6 = v2;
          v7 = v2;
          if ( (int32_t)v19[2] < (int32_t)*(uint32_t *)(v11 + v2 - v13 - 220) )
          {
            v8 = v2 - 172;
            v14 = v2 - 344;
            v16 = v2;
            while ( 1 )
            {
              v10 = v8;
              v9 = v8;
              v8 -= 172;
              sub_7771E0(v7, v10);
              if ( (int32_t)v19[2] >= (int32_t)*(uint32_t *)(v8 - v16 + v14 + 468) )
                break;
              v7 = v9;
            }
            v6 = v9;
            v2 = v16;
          }
          sub_7771E0(v6, v17);
          if ( v19[7] != 0 )
            sub_4EB870(v19[7]);
          if ( v19[4] != 0 )
            opDelete((void *)v19[4]);
          v2 += 172;
          g4_std::string::Destroy(v19);
          g4_std::string::Destroy(v18);
        }
        else
        {
          sub_776670(v17, v2);
          v3 = 799063683 * ((v2 - v13) >> 2);
          v15 = v2 + 172;
          if ( v3 > 0 )
          {
            v4 = v2;
            do
            {
              v5 = v4 - 172;
              sub_7771E0(v4, v4 - 172);
              --v3;
              v4 = v5;
            }
            while ( v3 != 0 );
          }
          sub_7771E0(v13, v17);
          if ( v19[7] != 0 )
            sub_4EB870(v19[7]);
          if ( v19[4] != 0 )
            opDelete((void *)v19[4]);
          g4_std::string::Destroy(v19);
          g4_std::string::Destroy(v18);
          v2 = v15;
        }
      }
      while ( a2 != v2 );
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_767AF0  (binary VA: 0x767af0)
// Original: sub_767AF0
// ----------------------------------------------------------------------------
int sub_767AF0(int result, int a2)
{
  int v2;
  int v3;
  int i;
  int v5;
  int j;
  int v7;
  int v8;
  int k;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  union {
    alignas(16) uint8_t _g4_raw[176];
    uint8_t _m0[24];
    struct { uint8_t _p[24]; uint8_t _m[92]; } _s1;
    struct { uint8_t _p[116]; uint32_t _m[15]; } _s2;
  } _g4_u0;
  uint8_t (&v18)[24] = _g4_u0._m0;
  uint8_t (&v19)[92] = _g4_u0._s1._m;
  uint32_t (&v20)[15] = _g4_u0._s2._m;
  union {
    alignas(16) uint8_t _g4_raw[176];
    uint8_t _m0[24];
    struct { uint8_t _p[24]; int _m; } _s1;
    struct { uint8_t _p[116]; uint32_t _m[15]; } _s2;
  } _g4_u1;
  uint8_t (&v21)[24] = _g4_u1._m0;
  int &v22 = _g4_u1._s1._m;
  uint32_t (&v23)[15] = _g4_u1._s2._m;
  union {
    alignas(16) uint8_t _g4_raw[188];
    uint8_t _m0[24];
    struct { uint8_t _p[24]; int _m; } _s1;
    struct { uint8_t _p[116]; uint32_t _m[18]; } _s2;
  } _g4_u2;
  uint8_t (&v24)[24] = _g4_u2._m0;
  int &v25 = _g4_u2._s1._m;
  uint32_t (&v26)[18] = _g4_u2._s2._m;

  v2 = a2 - result;
  v17 = result;
  if ( v2 > 343 )
  {
    v3 = 799063683 * (v2 >> 2);
    v13 = (-125 * (uint8_t)(v2 >> 2)) & 1;
    v16 = (v3 - 1) >> 1;
    v12 = (v3 - 2) >> 1;
    v15 = v12;
    v11 = 2 * v12 + 1;
    v14 = v17 + 172 * v12;
    for ( i = v14; ; i = v14 )
    {
      sub_776670(v18, i);
      sub_776670(v21, v18);
      v5 = v15;
      if ( v15 < v16 )
      {
        v10 = v15;
        for ( j = v15; ; j = v5 )
        {
          v7 = 2 * j + 2;
          v5 = 2 * j + 1;
          i = v17 + 172 * v5;
          if ( (int32_t)*(uint32_t *)(v17 + 172 * v7 + 124) >= (int32_t)*(uint32_t *)(i + 124) )
          {
            i = v17 + 172 * v7;
            v5 = 2 * j + 2;
          }
          sub_7771E0(v17 + 172 * v10, i);
          if ( v5 >= v16 )
            break;
          v10 = v5;
        }
      }
      if ( v13 == 0 && v12 == v5 )
      {
        sub_7771E0(v17 + 172 * v12, v17 + 172 * v11);
        i = v17 + 172 * v11;
        v5 = 2 * v12 + 1;
      }
      sub_776670(v24, v21);
      if ( v15 < v5 && (int32_t)(*(uint32_t *)(v17 + 172 * ((v5 - 1) / 2) + 124)) < (int32_t)v26[2] )
      {
        v8 = v5;
        for ( k = (v5 - 1) / 2; ; k = (k - 1) / 2 )
        {
          sub_7771E0(v17 + 172 * v8, v17 + 172 * k);
          if ( v15 >= k || (int32_t)(*(uint32_t *)(v17 + 172 * ((k - 1) / 2) + 124)) >= (int32_t)v26[2] )
            break;
          v8 = k;
        }
        i = v17 + 172 * k;
      }
      sub_7771E0(i, v24);
      if ( v26[7] != 0 )
        sub_4EB870(v26[7]);
      if ( v26[4] != 0 )
        opDelete((void *)v26[4]);
      g4_std::string::Destroy(v26);
      g4_std::string::Destroy(&v25);
      if ( v23[7] != 0 )
        sub_4EB870(v23[7]);
      if ( v23[4] != 0 )
        opDelete((void *)v23[4]);
      g4_std::string::Destroy(v23);
      g4_std::string::Destroy(&v22);
      if ( v15 == 0 )
        break;
      --v15;
      if ( v20[7] != 0 )
        sub_4EB870(v20[7]);
      if ( v20[4] != 0 )
        opDelete((void *)v20[4]);
      g4_std::string::Destroy(v20);
      g4_std::string::Destroy(v19);
      v14 -= 172;
    }
    if ( v20[7] != 0 )
      sub_4EB870(v20[7]);
    if ( v20[4] != 0 )
      opDelete((void *)v20[4]);
    g4_std::string::Destroy(v20);
    return ((g4_std::string::Destroy(v19)), (int)0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_76C300  (binary VA: 0x76c300)
// Original: sub_76C300
// ----------------------------------------------------------------------------
unsigned int sub_76C300(uint32_t *a1)
{
  new (static_cast<void *>(a1)) StatCounters();
  return (a1[2] - a1[1]) >> 3;
}

// ============================================================================
// Address:   0x76f420 (size: 398 bytes)
// Symbol:    sub_76F420
// Demangled: sub_76F420
// ============================================================================
int (**sub_76F420(void **a1))(int)
{
  reinterpret_cast<SpawnManager *>(a1)->SpawnManager::~SpawnManager();
  return reinterpret_cast<int (**)(int)>(&off_2048CA0);
}
// ----------------------------------------------------------------------------
// Function: sub_76F750  (binary VA: 0x76f750)
// Original: sub_76F750
// ----------------------------------------------------------------------------
uint32_t * sub_76F750(uint32_t *a1, int a2, int *a3, int *a4)
{
  uint32_t *v4;
  int v5;
  int *v6;
  uint32_t *v7;
  uint32_t *i;
  char v11;

  if ( a2 != 0 )
  {
    v11 = 1;
  }
  else
  {
    v11 = 1;
    if ( a3 != (int *)(uintptr_t)(&dword_20D7CC4) )
      v11 = *a4 < (unsigned int)a3[4];
  }
  v4 = (uint32_t *)opNew(0x2Cu);
  if ( v4 != (uint32_t *)-16 )
  {
    v5 = *a4;
    v4[6] = 0;
    v4[4] = v5;
    v4[7] = 0;
    v4[10] = 0;
    v4[8] = (uint32_t)(uintptr_t)(v4 + 6);
    v4[9] = (uint32_t)(uintptr_t)(v4 + 6);
    v6 = (int *)a4[3];
    if ( v6 != nullptr )
    {
      v7 = g4_std::Rb_tree_unsigned_int_pair_unsign_cdf969::M_copy(
             (int)(uintptr_t)(v4 + 5),
             v6,
             (int)(uintptr_t)(v4 + 6));
      v4[7] = (uint32_t)(uintptr_t)(v7);
      for ( i = v7; i[2] != 0; i = (uint32_t *)i[2] )
        ;
      v4[8] = (uint32_t)(uintptr_t)(i);
      while ( v7[3] != 0 )
        v7 = (uint32_t *)v7[3];
      v4[9] = (uint32_t)(uintptr_t)(v7);
      v4[10] = a4[6];
    }
  }
  sub_1904970(v11, v4, a3, &dword_20D7CC4);
  ++dword_20D7CD4;
  *a1 = (uint32_t)(uintptr_t)(v4);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_76F870  (binary VA: 0x76f870)
// Original: sub_76F870
// ----------------------------------------------------------------------------
int sub_76F870(int a1, int *a2)
{
  int *v3;
  unsigned int v4;
  int *v5;
  char v6; // bp
  unsigned int v7;
  int v9;
  int *v11;
  uint32_t v12[8];

  v3 = (int *)dword_20D7CC8;
  if ( dword_20D7CC8 == 0 )
  {
    v3 = (int *)(&dword_20D7CC4);
    goto LABEL_10;
  }
  v4 = *a2;
  while ( 1 )
  {
    v7 = v3[4];
    if ( v7 <= v4 )
      break;
    v5 = (int *)v3[2];
    v6 = 1;
    if ( v5 == nullptr )
      goto LABEL_7;
LABEL_4:
    v3 = v5;
  }
  v5 = (int *)v3[3];
  v6 = 0;
  if ( v5 != nullptr )
    goto LABEL_4;
LABEL_7:
  v11 = v3;
  if ( v6 == 0 )
  {
    if ( v4 <= v7 )
      goto LABEL_9;
LABEL_12:
    sub_76F750(v12, 0, v11, a2);
LABEL_13:
    v9 = v12[0];
    *(uint8_t *)(a1 + 4) = 1;
    *(uint32_t *)a1 = v9;
    return a1;
  }
LABEL_10:
  if ( (int *)dword_20D7CCC == v3 )
  {
    sub_76F750(v12, 0, v3, a2);
    goto LABEL_13;
  }
  v11 = v3;
  v3 = (int *)sub_19048F0(v3);
  if ( *a2 > (unsigned int)v3[4] )
    goto LABEL_12;
LABEL_9:
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(v3);
  *(uint8_t *)(a1 + 4) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_76F950  (binary VA: 0x76f950)
// Original: sub_76F950
// ----------------------------------------------------------------------------
uint32_t * sub_76F950(uint32_t *a1, int a2, int *a3, int *a4)
{
  uint32_t *v4;
  int v5;
  int *v6;
  uint32_t *v7;
  uint32_t *i;
  char v11;

  if ( a2 != 0 )
  {
    v11 = 1;
  }
  else
  {
    v11 = 1;
    if ( a3 != (int *)(uintptr_t)(&dword_20D7CDC) )
      v11 = *a4 < (unsigned int)a3[4];
  }
  v4 = (uint32_t *)opNew(0x2Cu);
  if ( v4 != (uint32_t *)-16 )
  {
    v5 = *a4;
    v4[6] = 0;
    v4[4] = v5;
    v4[7] = 0;
    v4[10] = 0;
    v4[8] = (uint32_t)(uintptr_t)(v4 + 6);
    v4[9] = (uint32_t)(uintptr_t)(v4 + 6);
    v6 = (int *)a4[3];
    if ( v6 != nullptr )
    {
      v7 = g4_std::Rb_tree_unsigned_int_pair_unsign_cdf969::M_copy(
             (int)(uintptr_t)(v4 + 5),
             v6,
             (int)(uintptr_t)(v4 + 6));
      v4[7] = (uint32_t)(uintptr_t)(v7);
      for ( i = v7; i[2] != 0; i = (uint32_t *)i[2] )
        ;
      v4[8] = (uint32_t)(uintptr_t)(i);
      while ( v7[3] != 0 )
        v7 = (uint32_t *)v7[3];
      v4[9] = (uint32_t)(uintptr_t)(v7);
      v4[10] = a4[6];
    }
  }
  sub_1904970(v11, v4, a3, &dword_20D7CDC);
  ++dword_20D7CEC;
  *a1 = (uint32_t)(uintptr_t)(v4);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_76FA70  (binary VA: 0x76fa70)
// Original: sub_76FA70
// ----------------------------------------------------------------------------
int sub_76FA70(int a1, int *a2)
{
  int *v3;
  unsigned int v4;
  int *v5;
  char v6; // bp
  unsigned int v7;
  int v9;
  int *v11;
  uint32_t v12[8];

  v3 = (int *)dword_20D7CE0;
  if ( dword_20D7CE0 == 0 )
  {
    v3 = (int *)(&dword_20D7CDC);
    goto LABEL_10;
  }
  v4 = *a2;
  while ( 1 )
  {
    v7 = v3[4];
    if ( v7 <= v4 )
      break;
    v5 = (int *)v3[2];
    v6 = 1;
    if ( v5 == nullptr )
      goto LABEL_7;
LABEL_4:
    v3 = v5;
  }
  v5 = (int *)v3[3];
  v6 = 0;
  if ( v5 != nullptr )
    goto LABEL_4;
LABEL_7:
  v11 = v3;
  if ( v6 == 0 )
  {
    if ( v4 <= v7 )
      goto LABEL_9;
LABEL_12:
    sub_76F950(v12, 0, v11, a2);
LABEL_13:
    v9 = v12[0];
    *(uint8_t *)(a1 + 4) = 1;
    *(uint32_t *)a1 = v9;
    return a1;
  }
LABEL_10:
  if ( (int *)dword_20D7CE4 == v3 )
  {
    sub_76F950(v12, 0, v3, a2);
    goto LABEL_13;
  }
  v11 = v3;
  v3 = (int *)sub_19048F0(v3);
  if ( *a2 > (unsigned int)v3[4] )
    goto LABEL_12;
LABEL_9:
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(v3);
  *(uint8_t *)(a1 + 4) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_76FD60  (binary VA: 0x76fd60)
// Original: sub_76FD60
// ----------------------------------------------------------------------------
int sub_76FD60(int a1)
{
  gameswf::Player::Self *v1;
  int *v2;
  int *v4;
  uint32_t *v5;
  gameswf::ASObject::Self *v6;
  int v7;
  char *v8;
  gameswf::ASArray::Self *v9;
  gameswf::Player::Self *v10;
  uint32_t *v11;
  gameswf::Player::Self *v12;
  int v13;
  int v14;
  gameswf::ASArray::Self *v15;
  uint32_t *v16;
  gameswf::ASArray::Self *v17;
  uint32_t v19[4];
  uint32_t v20[5];
  alignas(4) uint8_t v21[12];
  alignas(4) uint8_t v22[12];
  alignas(4) uint8_t v23[12];
  alignas(4) uint8_t v24[12];
  alignas(4) uint16_t v25[6];
  alignas(4) uint16_t v26[6];
  alignas(4) uint8_t v27[12];
  alignas(4) uint8_t v28[12];
  alignas(4) uint8_t v29[20];
  alignas(4) uint8_t v30[20];
  alignas(4) uint8_t v31[20];
  alignas(4) uint8_t v32[20];
  alignas(4) uint8_t v33[20];
  alignas(4) uint8_t v34[20];
  alignas(4) uint8_t v35[20];
  double _g4_dtmp;
  uint8_t v18_alloc;
  const char *v18_str;
  struct alignas(8) { int (**v36)(int); char s[64]; char v38[64]; char v39[64]; char v40[64]; char v41[68]; int v42; int v43; } clan;

  v1 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v17 = (gameswf::ASArray::Self *)sub_4EBBF0(0x4Cu, 1);
  gameswf::ASArray::Construct(v17, v1);
  if ( byte_20D2800 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2800) != 0 )
  {
    sub_AABC00(&dword_20D2820);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2800);
    __cxa_atexit((void (*)(void *))sub_542BE0, &dword_20D2820, &unk_20D1280);
  }
  v2 = nullptr;
  if ( byte_20D2824 == 0 )
    v2 = (int *)(&dword_20D2820);
  if ( v2[124] == 0 )
  {
    if ( byte_20D33C0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D33C0) != 0 )
    {
      sub_55B1B0((int)(uintptr_t)(&dword_20D33E0));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D33C0);
      __cxa_atexit((void (*)(void *))sub_5785F0, &dword_20D33E0, &unk_20D1280);
    }
    v4 = nullptr;
    if ( byte_20D33E4 == 0 )
      v4 = (int *)(&dword_20D33E0);
    v5 = (uint32_t *)v4[6];
    v16 = (uint32_t *)v4[7];
    while ( v16 != v5 )
    {
      v11 = *(uint32_t **)(dword_20DDDC0 + 864);
      v12 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
      v6 = (gameswf::ASObject::Self *)sub_4EBBF0(0x28u, 1);
      gameswf::ASObject::ConstructLegacy(v6, v12);
      new (static_cast<void *>(&clan.v36)) ClanDataEntry(*reinterpret_cast<const ClanDataEntry *>(v5));
      v13 = (int)(uintptr_t)dword_20D9970;
      v7 = sub_5A5890(clan.v39, 0x1A6EB70Au);
      v8 = (char *)sub_AC5E50(v11, *(uint32_t *)(v13 + 164 * v7 + 12));
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v18_str), v8, (int)(uintptr_t)(&v18_alloc));
      v21[0] = 0;
      v21[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v21, clan.s);
      sub_776320((gameswf::String::Self *)v29, (gameswf::Self *)"eventId");
      sub_776540(v6, v29, v21);
      sub_59CE50((int)(uintptr_t)(v29));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v21);
      v22[4] = clan.v41[64];
      v22[0] = 1;
      v22[1] = 0;
      sub_776320((gameswf::String::Self *)v30, (gameswf::Self *)"isClanEvent");
      sub_776540(v6, v30, v22);
      sub_59CE50((int)(uintptr_t)(v30));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v22);
      v23[0] = 0;
      v23[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v23, v18_str);
      sub_776320((gameswf::String::Self *)v31, (gameswf::Self *)"eventName");
      sub_776540(v6, v31, v23);
      sub_59CE50((int)(uintptr_t)(v31));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v23);
      v24[0] = 0;
      v24[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v24, clan.v38);
      sub_776320((gameswf::String::Self *)v32, (gameswf::Self *)"leaderboardName");
      sub_776540(v6, v32, v24);
      sub_59CE50((int)(uintptr_t)(v32));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v24);
      _g4_dtmp = ((double)clan.v43); std::memcpy(&v25[2], &_g4_dtmp, 8);
      v25[0] = 2;
      sub_776320((gameswf::String::Self *)v33, (gameswf::Self *)"rank");
      sub_776540(v6, v33, v25);
      sub_59CE50((int)(uintptr_t)(v33));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v25);
      _g4_dtmp = ((double)clan.v42); std::memcpy(&v26[2], &_g4_dtmp, 8);
      v26[0] = 2;
      sub_776320((gameswf::String::Self *)v34, (gameswf::Self *)"score");
      sub_776540(v6, v34, v26);
      sub_59CE50((int)(uintptr_t)(v34));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v26);
      v14 = sub_718550(*(uint32_t *)(a1 + 12));
      v9 = (gameswf::ASArray::Self *)sub_4EBBF0(0x4Cu, 1);
      v10 = (gameswf::Player::Self *)v14;
      v15 = v9;
      gameswf::ASArray::Construct(v9, v10);
      v27[0] = 0;
      v27[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v27, clan.v40);
      gameswf::ASArray::push(v15, (const gameswf::ASValue::Self *)v27);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v27);
      v28[0] = 0;
      v28[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v28, clan.v41);
      gameswf::ASArray::push(v15, (const gameswf::ASValue::Self *)v28);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v28);
      LOWORD(v19[0]) = 5;
      v19[1] = (uint32_t)(uintptr_t)(v15);
      if ( v15 != nullptr )
        gameswf::RefCounted::addRef(v15);
      sub_776320((gameswf::String::Self *)v35, (gameswf::Self *)"rewardIcons");
      sub_776540(v6, v35, v19);
      sub_59CE50((int)(uintptr_t)(v35));
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v19);
      LOWORD(v20[0]) = 5;
      v20[1] = (uint32_t)(uintptr_t)(v6);
      if ( v6 != nullptr )
        gameswf::RefCounted::addRef(v6);
      v5 += 84;
      gameswf::ASArray::push(v17, (const gameswf::ASValue::Self *)v20);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v20);
      g4_std::string::Destroy(&v18_str);
      sub_54EF20(&clan.v36);
    }
  }
  return (int)(uintptr_t)(gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v17));
}

// ----------------------------------------------------------------------------
// Function: sub_770810  (binary VA: 0x770810)
// Original: sub_770810
// ----------------------------------------------------------------------------
int sub_770810(const char *a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_770810)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_770B20  (binary VA: 0x770b20)
// Original: sub_770B20
// ----------------------------------------------------------------------------
void sub_770B20(int a1, char *a2)
{
  unsigned int v3;
  const char *v4;
  unsigned int v5;
  int v6;
  int v7;
  int *v8;
  int *v9;
  int v10;
  size_t v11;
  int *v12;
  int *v13;
  int v14;
  size_t v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  int v23;
  uint8_t v22_alloc;
  void *v22_str;
  struct alignas(4) { int v24; int *v25; int *v26; } vec24;
  struct alignas(4) { int v27; unsigned int v28; size_t v29; } vec27;
  struct alignas(4) { int v30; uint16_t *v31; int v32; uint8_t v33[32]; } ch30;
  struct alignas(4) { int v34; uint16_t *v35; int v36; uint8_t v37[36]; } ch34;

  if ( a1 == 5 )
  {
    v18 = 0;
    v3 = 0;
  }
  else
  {
    if ( a1 != 3 || *(uint8_t *)(dword_20D90F0 + 540 * dword_20BAD70 + 396) == 0 )
      return;
    v18 = 56;
    v3 = 2;
  }
  if ( dword_20D9B40 > v3 )
  {
    v19 = *((uint32_t *)sub_656420() + 39);
    if ( v19 != 0 )
    {
      ch30.v30 = *(uint32_t *)a2;
      ch30.v31 = *((uint16_t **)a2 + 1);
      if ( ch30.v31 != nullptr )
        ++*ch30.v31;
      ch30.v32 = *((uint32_t *)a2 + 2);
      sub_7154C0((int)(uintptr_t)(ch30.v33), a2 + 12);
      ch30.v33[20] = a2[32];
      v17 = (int)(uintptr_t)(sub_794D20(v19, &ch30.v30));
      gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)&ch30.v30);
      if ( v17 != 0 )
      {
        g4_std::string::construct_from_cstr((int)(uintptr_t)(&v22_str), *(char **)(dword_20D9B30 + v18 + 12), (int)(uintptr_t)(&v22_alloc));
        vec24.v24 = 0;
        vec24.v25 = nullptr;
        vec24.v26 = nullptr;
        v4 = *(const char **)(dword_20D9B30 + v18 + 16);
        if ( v4 != nullptr && *v4 != 0 )
        {
          v7 = sub_770810(v4);
          v23 = v7;
          if ( vec24.v25 == vec24.v26 )
          {
            sub_715D00(&vec24.v24, &v23);
            v9 = vec24.v25;
            v16 = vec24.v24;
            v10 = ((int)(uintptr_t)(vec24.v25) - vec24.v24) >> 2;
            v11 = 4 * v10;
          }
          else
          {
            v8 = nullptr;
            if ( vec24.v25 != nullptr )
            {
              *vec24.v25 = v7;
              v8 = vec24.v25;
            }
            v9 = v8 + 1;
            v16 = vec24.v24;
            vec24.v25 = v9;
            v10 = ((int)(uintptr_t)(v9) - vec24.v24) >> 2;
            v11 = 4 * v10;
          }
          vec27.v27 = 0;
          vec27.v28 = 0;
          vec27.v29 = 0;
          if ( v10 != 0 )
          {
            v15 = v11;
            v21 = sub_4EB830(v11);
            v9 = vec24.v25;
            v16 = vec24.v24;
            v11 = v15;
          }
          else
          {
            v21 = 0;
          }
          v5 = v21;
          vec27.v27 = v21;
          vec27.v28 = v21;
          vec27.v29 = v21 + v11;
          if ( v9 != (int *)v16 )
          {
            v12 = (int *)v21;
            v13 = (int *)v16;
            do
            {
              if ( v12 != nullptr )
                *v12 = *v13;
              ++v13;
              ++v12;
            }
            while ( v13 != v9 );
            v5 = v21 + 4 * (((unsigned int)(uintptr_t)(v13) - v16 - 4) >> 2) + 4;
          }
        }
        else
        {
          vec27.v27 = 0;
          vec27.v29 = 0;
          v5 = 0;
        }
        vec27.v28 = v5;
        v20 = *(uint32_t *)(dword_20D9B30 + v18 + 20);
        v6 = *(uint32_t *)(dword_20D9B30 + v18 + 24);
        ch34.v34 = *(uint32_t *)a2;
        ch34.v35 = *((uint16_t **)a2 + 1);
        if ( ch34.v35 != nullptr )
          ++*ch34.v35;
        ch34.v36 = *((uint32_t *)a2 + 2);
        v14 = v6;
        sub_7154C0((int)(uintptr_t)(ch34.v37), a2 + 12);
        ch34.v37[20] = a2[32];
        sub_7D8100(v19, &ch34.v34, (char *)&v22_str, v20, v14, &vec27.v27, -1, -1);
        gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)&ch34.v34);
        if ( vec27.v27 != 0 )
          sub_4EB870(vec27.v27);
        sub_795110(v17, "player__pawn_shop_guy_idle_a", "player__pawn_shop_guy_idle_b", 1);
        if ( vec24.v24 != 0 )
          sub_4EB870(vec24.v24);
        g4_std::string::Destroy((char *)&v22_str);
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_770EC0  (binary VA: 0x770ec0)
// Original: sub_770EC0
// ----------------------------------------------------------------------------
void sub_770EC0(int a1)
{
  int v1;
  int *v2;
  int v3;
  int v4;
  int v5;
  int *v6;
  int *v7;
  void *v8;
  char v9; // di
  char *v10;
  int v11;
  unsigned int v12;
  unsigned int v13;
  unsigned int v14;
  int *v15;
  int v16;
  int *v17;
  uint8_t *v18;
  int v19;
  int v20;
  int v21;
  int *v22;
  int v23;
  int v24;
  int *v25;
  int *v26;
  int v27;
  size_t v28;
  unsigned int v29;
  unsigned int v30;
  size_t v31;
  int v32;
  int v33;
  int *v34;
  int v35;
  int *v36;
  int v37;
  int *v38;
  int v39;
  int *v40;
  void *v41;
  gameswf::RefCounted::Self *v42;
  int v43;
  int *v44;
  int *v45;
  int *v46;
  int *v47;
  int v48;
  int v49;
  int v50;
  void *v51;
  int v52;
  int v53;
  int v54;
  int v55;
  int *v56;
  int v57;
  char *v58;
  int v59;
  void *v60;
  int *v61;
  int v62;
  char *v63;
  int v64;
  int v65;
  int v66;
  uint32_t v67[3];
  int v68;
  uint32_t v69[4];
  int v76;
  int v77;
  int v78;
  int v79;
  int v80;
  struct alignas(4) { int *v70; int *v71; int *v72; } vec70;
  struct alignas(4) { int v73; int v74; int v75; } vec73;
  struct alignas(4) { uint32_t v81[3]; char v82[36]; } ch_v81;
  struct alignas(4) { uint32_t v83[3]; uint8_t v84[36]; } ch_v83;
  struct alignas(4) { uint32_t v85[3]; uint8_t v86[36]; } ch_v85;
  struct alignas(4) { uint32_t v87[3]; uint8_t v88[36]; } ch_v87;
  struct alignas(4) { uint32_t v89[3]; uint8_t v90[32]; } ch_v89;
  struct alignas(4) { uint32_t v91[3]; uint8_t v92[36]; } ch_v91;

  v1 = **(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20);
  if ( *(uint8_t *)v1 == 5 )
  {
    v42 = *(gameswf::RefCounted::Self **)(v1 + 4);
    LOWORD(v69[0]) = 5;
    v69[1] = (uint32_t)(uintptr_t)(v42);
    if ( v42 != nullptr )
      gameswf::RefCounted::addRef(v42);
  }
  else
  {
    LOWORD(v69[0]) = 5;
    v69[1] = 0;
  }
  gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)ch_v81.v81, (const gameswf::ASValue::Self *)v69);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v69);
  v2 = *(int **)(a1 + 12);
  v3 = *(uint32_t *)(a1 + 20);
  vec70.v70 = nullptr;
  vec70.v71 = nullptr;
  vec70.v72 = nullptr;
  v76 = 126;
  v77 = -1;
  v78 = 9;
  v4 = *v2;
  v79 = 45;
  v80 = 84;
  v5 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(v4 + 4 * (3 * v3 - 6)));
  v68 = v5;
  if ( v5 == -1 )
  {
    v33 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 3)));
    v67[0] = v33;
    if ( v33 != -1 || (v33 = v76, v67[0] = v76, v76 != -1) )
    {
      if ( vec70.v71 == vec70.v72 )
      {
        sub_716420((int)(uintptr_t)(&vec70.v70), v67);
      }
      else
      {
        if ( vec70.v71 != nullptr )
        {
          *vec70.v71 = v33;
          v34 = vec70.v71;
        }
        else
        {
          v34 = nullptr;
        }
        vec70.v71 = v34 + 1;
      }
    }
    v35 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 6)));
    v67[0] = v35;
    if ( v35 != -1 || (v35 = v77, v67[0] = v77, v77 != -1) )
    {
      if ( vec70.v71 == vec70.v72 )
      {
        sub_716420((int)(uintptr_t)(&vec70.v70), v67);
      }
      else
      {
        if ( vec70.v71 != nullptr )
        {
          *vec70.v71 = v35;
          v36 = vec70.v71;
        }
        else
        {
          v36 = nullptr;
        }
        vec70.v71 = v36 + 1;
      }
    }
    v37 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 9)));
    v67[0] = v37;
    if ( v37 != -1 || (v37 = v78, v67[0] = v78, v78 != -1) )
    {
      if ( vec70.v71 == vec70.v72 )
      {
        sub_716420((int)(uintptr_t)(&vec70.v70), v67);
      }
      else
      {
        if ( vec70.v71 != nullptr )
        {
          *vec70.v71 = v37;
          v38 = vec70.v71;
        }
        else
        {
          v38 = nullptr;
        }
        vec70.v71 = v38 + 1;
      }
    }
    v39 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 12)));
    v67[0] = v39;
    if ( v39 != -1 || (v39 = v79, v67[0] = v79, v79 != -1) )
    {
      if ( vec70.v71 == vec70.v72 )
      {
        sub_716420((int)(uintptr_t)(&vec70.v70), v67);
      }
      else
      {
        if ( vec70.v71 != nullptr )
        {
          *vec70.v71 = v39;
          v40 = vec70.v71;
        }
        else
        {
          v40 = nullptr;
        }
        vec70.v71 = v40 + 1;
      }
    }
    v5 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 15)));
    v67[0] = v5;
    if ( v5 == -1 )
    {
      v5 = v80;
      v67[0] = v80;
      if ( v80 == -1 )
        goto LABEL_8;
    }
    v6 = vec70.v71;
    if ( vec70.v71 != vec70.v72 )
      goto LABEL_5;
    sub_716420((int)(uintptr_t)(&vec70.v70), v67);
  }
  else
  {
    v6 = vec70.v71;
    if ( vec70.v71 != vec70.v72 )
    {
LABEL_5:
      v7 = nullptr;
      if ( v6 != nullptr )
      {
        *v6 = v5;
        v7 = vec70.v71;
      }
      vec70.v71 = v7 + 1;
      goto LABEL_8;
    }
    sub_716420((int)(uintptr_t)(&vec70.v70), &v68);
  }
LABEL_8:
  ch_v83.v83[0] = ch_v81.v81[0];
  ch_v83.v83[1] = ch_v81.v81[1];
  if ( ch_v81.v81[1] != 0 )
    ++*(uint16_t *)ch_v81.v81[1];
  ch_v83.v83[2] = ch_v81.v81[2];
  sub_7154C0((int)(uintptr_t)(ch_v83.v84), ch_v81.v82);
  ch_v83.v84[20] = ch_v81.v82[20];
  v8 = (void *)(uintptr_t)(sub_656420());
  v9 = sub_799650(v8, ch_v83.v83);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)ch_v83.v83);
  if ( v9 == 0 )
  {
    ch_v85.v85[0] = ch_v81.v81[0];
    ch_v85.v85[1] = ch_v81.v81[1];
    if ( ch_v81.v81[1] != 0 )
      ++*(uint16_t *)ch_v81.v81[1];
    ch_v85.v85[2] = ch_v81.v81[2];
    sub_7154C0((int)(uintptr_t)(ch_v85.v86), ch_v81.v82);
    ch_v85.v86[20] = ch_v81.v82[20];
    v41 = (void *)(uintptr_t)(sub_656420());
    sub_7E2840(v41, ch_v85.v85);
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)ch_v85.v85);
  }
  v10 = (char *)vec70.v70;
  v11 = dword_20D6260;
  v63 = (char *)vec70.v71;
  v12 = vec70.v71 - vec70.v70;
  v13 = (dword_20D6268 - dword_20D6260) >> 2;
  if ( v12 > v13 )
  {
    if ( v12 != 0 )
    {
      if ( v12 > 0x3FFFFFFF )
        sub_18FFEE0(vec70.v71, v13);
      v62 = 4 * v12;
      v51 = (void *)opNew(4 * v12);
      memmove(v51, v10, 4 * v12);
      v43 = (int)(uintptr_t)(v51);
    }
    else
    {
      v62 = 0;
      v43 = 0;
    }
    if ( dword_20D6260 != 0 )
    {
      v50 = v43;
      opDelete((void *)dword_20D6260);
      v43 = v50;
    }
    dword_20D6260 = v43;
    v11 = v43 + v62;
    dword_20D6268 = v43 + v62;
  }
  else
  {
    v60 = (void *)dword_20D6264;
    v14 = (dword_20D6264 - dword_20D6260) >> 2;
    if ( v12 <= v14 )
    {
      if ( v12 != 0 )
      {
        v28 = 4 * v12;
        memmove((void *)dword_20D6260, vec70.v70, v28);
        v11 = v28 + dword_20D6260;
      }
    }
    else
    {
      v58 = (char *)&vec70.v70[v14];
      if ( v14 != 0 )
      {
        memmove((void *)dword_20D6260, vec70.v70, 4 * v14);
        v60 = (void *)dword_20D6264;
        v11 = dword_20D6260;
        v58 = (char *)vec70.v70 + ((dword_20D6264 - dword_20D6260) & 0xFFFFFFFC);
        v63 = (char *)vec70.v71;
      }
      if ( (v63 - v58) >> 2 != 0 )
      {
        memmove(v60, v58, 4 * ((v63 - v58) >> 2));
        v11 = dword_20D6260 + 4 * v12;
      }
      else
      {
        v11 += 4 * v12;
      }
    }
  }
  dword_20D6264 = v11;
  v55 = *((uint32_t *)sub_656420() + 39);
  v61 = vec70.v70;
  if ( vec70.v71 == vec70.v70 )
    goto LABEL_50;
  v15 = vec70.v70;
  do
  {
    v16 = *v15;
    v17 = sub_59D770();
    v18 = sub_5B5800((int)(uintptr_t)(v17), v16);
    if ( v55 == 0 || v18 == 0 || *(uint8_t *)(v18 + 65) != 0 )
      goto LABEL_49;
    sub_95BD20((int)(uintptr_t)v18);
    if ( *(int *)(dword_20D7E90 + 276 * *(uint32_t *)(v18 + 4) + 100) <= 0 )
    {
      vec73.v73 = 0;
      vec73.v75 = 0;
      v59 = 0;
      v65 = 0;
      goto LABEL_39;
    }
    v56 = nullptr;
    v59 = 0;
    v19 = 0;
    v47 = nullptr;
    do
    {
      v20 = sub_95E5F0((int)(uintptr_t)v18, v19);
      v21 = v20;
      if ( v20 < 0 )
        goto LABEL_29;
      if ( v56 != v47 )
      {
        if ( v47 != nullptr )
          *v47 = v20;
        ++v47;
LABEL_29:
        v64 = v59;
        goto LABEL_30;
      }
      v29 = ((int)(uintptr_t)(v56) - v59) >> 2;
      v30 = 1;
      if ( v29 != 0 )
      {
        v30 = 2 * v29;
        if ( v29 > 2 * v29 || v30 > 0x3FFFFFFF )
        {
          v53 = -4;
          v31 = 0xFFFFFFFC;
          goto LABEL_97;
        }
        if ( v30 == 0 )
        {
          v47 = (int *)4;
          v64 = 0;
          v53 = 0;
          v54 = 0;
          goto LABEL_98;
        }
      }
      v31 = 4 * v30;
      v53 = v31;
LABEL_97:
      v52 = v21;
      v54 = sub_4EB830(v31);
      v64 = v54;
      v21 = v52;
      v47 = (int *)(v54 + 4);
LABEL_98:
      v44 = (int *)(v54 + 4 * (((int)(uintptr_t)(v56) - v59) >> 2));
      if ( v44 != nullptr )
        *v44 = v21;
      if ( v56 != (int *)v59 )
      {
        v45 = (int *)v59;
        v46 = (int *)v54;
        do
        {
          if ( v46 != nullptr )
            *v46 = *v45;
          ++v45;
          ++v46;
        }
        while ( v56 != v45 );
        v47 = (int *)(v54 + 4 * (((unsigned int)(uintptr_t)(v56) - v59 - 4) >> 2) + 8);
      }
      if ( v59 != 0 )
        sub_4EB870(v59);
      v56 = (int *)(v53 + v54);
      v59 = v54;
LABEL_30:
      ++v19;
    }
    while ( (int32_t)(*(uint32_t *)(dword_20D7E90 + 276 * *(uint32_t *)(v18 + 4) + 100)) > v19 );
    v22 = v47;
    v23 = 0;
    v24 = ((int)(uintptr_t)(v47) - v64) >> 2;
    vec73.v73 = 0;
    vec73.v74 = 0;
    vec73.v75 = 0;
    v65 = 0;
    if ( v24 != 0 )
    {
      v32 = 4 * v24;
      v65 = sub_4EB830(4 * v24);
      v22 = v47;
      v23 = v32 + v65;
    }
    vec73.v73 = v65;
    vec73.v74 = v65;
    vec73.v75 = v23;
    if ( v22 != (int *)v59 )
    {
      v25 = (int *)v65;
      v26 = (int *)v59;
      do
      {
        if ( v25 != nullptr )
          *v25 = *v26;
        ++v26;
        ++v25;
      }
      while ( v22 != v26 );
      v65 += 4 * (((unsigned int)(uintptr_t)(v22) - v59 - 4) >> 2) + 4;
    }
LABEL_39:
    v27 = *(uint32_t *)(v18 + 44);
    vec73.v74 = v65;
    v57 = *(uint32_t *)(v18 + 176);
    ch_v91.v91[0] = ch_v81.v81[0];
    v66 = *(uint32_t *)(v18 + 32);
    ch_v91.v91[1] = ch_v81.v81[1];
    if ( ch_v81.v81[1] != 0 )
      ++*(uint16_t *)ch_v81.v81[1];
    ch_v91.v91[2] = ch_v81.v81[2];
    v48 = v27;
    sub_7154C0((int)(uintptr_t)(ch_v91.v92), ch_v81.v82);
    ch_v91.v92[20] = ch_v81.v82[20];
    sub_7B48F0(v55, ch_v91.v91, v57, v66, v48, &vec73.v73, -1, -1);
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)ch_v91.v91);
    if ( vec73.v73 != 0 )
      sub_4EB870(vec73.v73);
    ch_v87.v87[0] = ch_v81.v81[0];
    ch_v87.v87[1] = ch_v81.v81[1];
    if ( ch_v81.v81[1] != 0 )
      ++*(uint16_t *)ch_v81.v81[1];
    ch_v87.v87[2] = ch_v81.v81[2];
    sub_7154C0((int)(uintptr_t)(ch_v87.v88), ch_v81.v82);
    ch_v87.v88[20] = ch_v81.v82[20];
    v49 = (int)(uintptr_t)(sub_794D20(v55, ch_v87.v87));
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)ch_v87.v87);
    if ( v49 != 0 )
      *(uint32_t *)(v49 + 52) = *(uint32_t *)(v18 + 40);
    if ( v59 != 0 )
      sub_4EB870(v59);
LABEL_49:
    v15 = ++v61;
  }
  while ( v61 != vec70.v71 );
LABEL_50:
  ch_v89.v89[0] = ch_v81.v81[0];
  ch_v89.v89[1] = ch_v81.v81[1];
  if ( ch_v81.v81[1] != 0 )
    ++*(uint16_t *)ch_v81.v81[1];
  ch_v89.v89[2] = ch_v81.v81[2];
  sub_7154C0((int)(uintptr_t)(ch_v89.v90), ch_v81.v82);
  ch_v89.v90[20] = ch_v81.v82[20];
  sub_770B20(0, (char *)ch_v89.v89);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)ch_v89.v89);
  if ( vec70.v70 != nullptr )
    opDelete(vec70.v70);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)ch_v81.v81);
}

// ----------------------------------------------------------------------------
// Function: sub_771A40  (binary VA: 0x771a40)
// Original: sub_771A40
// ----------------------------------------------------------------------------
void sub_771A40(int a1)
{
  int v1;
  int v2;
  void *v3;
  gameswf::CharacterHandle::Self *v4;
  int *v5;
  int *v6;
  int v7;
  int v8;
  int v9;
  int *v10;
  int *v11;
  int v12;
  int v13;
  unsigned int v14;
  int *v15;
  int *v16;
  int v17;
  int *v18;
  int *v19;
  void *v20;
  gameswf::RefCounted::Self *v21;
  uint32_t *v22;
  int v23;
  char v24;
  uint8_t *v25;
  int v26;
  uint8_t *v27;
  int v28;
  int v29;
  int v30;
  int v31;
  int v32;
  int v33;
  int v35;
  uint32_t v36[4];
  uint8_t v34_alloc;
  void *v34_str;
  struct alignas(4) { int v37; int *v38; int *v39; } vec37;
  struct alignas(4) { int v40; unsigned int v41; int v42; } vec40;
  struct alignas(4) { uint32_t v43[3]; char v44[36]; } ch_v43;
  struct alignas(4) { uint32_t v45[3]; uint8_t v46[36]; } ch_v45;
  struct alignas(4) { uint32_t v47[3]; uint8_t v48[36]; } ch_v47;
  struct alignas(4) { uint32_t v49[3]; uint8_t v50[36]; } ch_v49;
  struct alignas(4) { uint32_t v51[3]; uint8_t v52[36]; } ch_v51;
  struct alignas(4) { uint32_t v53[3]; uint8_t v54[36]; } ch_v53;
  struct alignas(4) { uint32_t v55[3]; uint8_t v56[28]; } ch_v55;
  struct alignas(4) { uint32_t v57[3]; uint8_t v58[24]; } ch_v57;
  struct alignas(4) { uint32_t v59[3]; uint8_t v60[36]; } ch_v59;

  v1 = **(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20);
  if ( *(uint8_t *)v1 == 5 )
  {
    v21 = *(gameswf::RefCounted::Self **)(v1 + 4);
    LOWORD(v36[0]) = 5;
    v36[1] = (uint32_t)(uintptr_t)(v21);
    if ( v21 != nullptr )
      gameswf::RefCounted::addRef(v21);
  }
  else
  {
    LOWORD(v36[0]) = 5;
    v36[1] = 0;
  }
  gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)ch_v43.v43, (const gameswf::ASValue::Self *)v36);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v36);
  v29 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 3)));
  v31 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 6)));
  v2 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 9)));
  ch_v57.v57[0] = ch_v43.v43[0];
  ch_v57.v57[1] = ch_v43.v43[1];
  if ( ch_v43.v43[1] != 0 )
    ++*(uint16_t *)ch_v43.v43[1];
  ch_v57.v57[2] = ch_v43.v43[2];
  sub_7154C0((int)(uintptr_t)(ch_v57.v58), ch_v43.v44);
  ch_v57.v58[20] = ch_v43.v44[20];
  v3 = (void *)(uintptr_t)(sub_656420());
  v24 = sub_799650(v3, ch_v57.v57);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)ch_v57.v57);
  if ( v24 == 0 )
  {
    ch_v45.v45[0] = ch_v43.v43[0];
    ch_v45.v45[1] = ch_v43.v43[1];
    if ( ch_v43.v43[1] != 0 )
      ++*(uint16_t *)ch_v43.v43[1];
    ch_v45.v45[2] = ch_v43.v43[2];
    sub_7154C0((int)(uintptr_t)(ch_v45.v46), ch_v43.v44);
    ch_v45.v46[20] = ch_v43.v44[20];
    v20 = (void *)(uintptr_t)(sub_656420());
    sub_7E2840(v20, ch_v45.v45);
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)ch_v45.v45);
  }
  switch ( v2 )
  {
    case 2:
    case 0:
    case 7:
      ch_v47.v47[0] = ch_v43.v43[0];
      ch_v47.v47[1] = ch_v43.v43[1];
      if ( ch_v43.v43[1] != 0 )
        ++*(uint16_t *)ch_v43.v43[1];
      ch_v47.v47[2] = ch_v43.v43[2];
      v4 = (gameswf::CharacterHandle::Self *)ch_v47.v47;
      sub_7154C0((int)(uintptr_t)(ch_v47.v48), ch_v43.v44);
      ch_v47.v48[20] = ch_v43.v44[20];
      v18 = sub_59D770();
      v27 = sub_5B5800((int)(uintptr_t)(v18), v31);
      v19 = sub_59D770();
      sub_5D4F70(v19, v27, v29, (int)(uintptr_t)(ch_v47.v47), v2 == 2);
      goto LABEL_14;
    case 4:
      ch_v49.v49[0] = ch_v43.v43[0];
      ch_v49.v49[1] = ch_v43.v43[1];
      if ( ch_v43.v43[1] != 0 )
        ++*(uint16_t *)ch_v43.v43[1];
      ch_v49.v49[2] = ch_v43.v43[2];
      sub_7154C0((int)(uintptr_t)(ch_v49.v50), ch_v43.v44);
      ch_v49.v50[20] = ch_v43.v44[20];
      if ( byte_20D4D00 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4D00) != 0 )
      {
        sub_8155A0(&unk_20D4D20);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4D00);
        __cxa_atexit((void (*)(void *))sub_7F9D00, &unk_20D4D20, &unk_20D1280);
      }
      v22 = nullptr;
      if ( byte_20D4D24 == 0 )
        v22 = (uint32_t *)(&unk_20D4D20);
      sub_8176F0(v22, v29, v31, (int)(uintptr_t)(ch_v49.v49));
      gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)ch_v49.v49);
      break;
    case 6:
      if ( *(uint8_t *)(dword_20D90F0 + 540 * dword_20BAD70 + 396) != 0 && v31 >= 0 && v31 < (unsigned int)dword_20D9980 )
      {
        v7 = *(uint32_t *)(dword_20D9970 + 164 * v31 + 24);
        if ( v7 >= 0 && v7 < (unsigned int)dword_20D99C0 )
        {
          v28 = *((uint32_t *)sub_656420() + 39);
          ch_v59.v59[0] = ch_v43.v43[0];
          ch_v59.v59[1] = ch_v43.v43[1];
          if ( ch_v43.v43[1] != 0 )
            ++*(uint16_t *)ch_v43.v43[1];
          ch_v59.v59[2] = ch_v43.v43[2];
          sub_7154C0((int)(uintptr_t)(ch_v59.v60), ch_v43.v44);
          ch_v59.v60[20] = ch_v43.v44[20];
          v26 = (int)(uintptr_t)(sub_794D20(v28, ch_v59.v59));
          gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)ch_v59.v59);
          if ( v26 != 0 )
          {
            sub_7B4C80(v26);
            v8 = 24 * v7;
            g4_std::string::construct_from_cstr((int)(uintptr_t)(&v34_str), *(char **)(dword_20D99B0 + v8 + 12), (int)(uintptr_t)(&v34_alloc));
            vec37.v37 = 0;
            vec37.v38 = nullptr;
            vec37.v39 = nullptr;
            v9 = sub_770810(*(const char **)(dword_20D99B0 + v8 + 16));
            v35 = v9;
            if ( vec37.v38 == vec37.v39 )
            {
              sub_715D00(&vec37.v37, &v35);
              v11 = vec37.v38;
            }
            else
            {
              v10 = nullptr;
              if ( vec37.v38 != nullptr )
              {
                *vec37.v38 = v9;
                v10 = vec37.v38;
              }
              v11 = v10 + 1;
              vec37.v38 = v11;
            }
            v12 = 0;
            v30 = vec37.v37;
            vec40.v40 = 0;
            v13 = ((int)(uintptr_t)(v11) - vec37.v37) >> 2;
            vec40.v41 = 0;
            vec40.v42 = 0;
            v32 = 0;
            if ( v13 != 0 )
            {
              v12 = 4 * v13;
              v32 = sub_4EB830(4 * v13);
              v11 = vec37.v38;
              v30 = vec37.v37;
            }
            v14 = v32;
            vec40.v40 = v32;
            vec40.v41 = v32;
            vec40.v42 = v32 + v12;
            if ( v11 != (int *)v30 )
            {
              v15 = (int *)v32;
              v16 = (int *)v30;
              do
              {
                if ( v15 != nullptr )
                  *v15 = *v16;
                ++v16;
                ++v15;
              }
              while ( v16 != v11 );
              v14 = v32 + 4 * (((unsigned int)(uintptr_t)(v16) - v30 - 4) >> 2) + 4;
            }
            vec40.v41 = v14;
            v33 = *(uint32_t *)(dword_20D9B30 + 48);
            v17 = *(uint32_t *)(dword_20D9B30 + 52);
            ch_v51.v51[0] = ch_v43.v43[0];
            ch_v51.v51[1] = ch_v43.v43[1];
            if ( ch_v43.v43[1] != 0 )
              ++*(uint16_t *)ch_v43.v43[1];
            ch_v51.v51[2] = ch_v43.v43[2];
            v23 = v17;
            sub_7154C0((int)(uintptr_t)(ch_v51.v52), ch_v43.v44);
            ch_v51.v52[20] = ch_v43.v44[20];
            sub_7D8100(v28, ch_v51.v51, (char *)&v34_str, v33, v23, &vec40.v40, -1, -1);
            gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)ch_v51.v51);
            if ( vec40.v40 != 0 )
              sub_4EB870(vec40.v40);
            if ( vec37.v37 != 0 )
              sub_4EB870(vec37.v37);
            g4_std::string::Destroy((char *)&v34_str);
          }
        }
      }
      break;
    default:
      ch_v53.v53[0] = ch_v43.v43[0];
      ch_v53.v53[1] = ch_v43.v43[1];
      if ( ch_v43.v43[1] != 0 )
        ++*(uint16_t *)ch_v43.v43[1];
      ch_v53.v53[2] = ch_v43.v43[2];
      sub_7154C0((int)(uintptr_t)(ch_v53.v54), ch_v43.v44);
      v4 = (gameswf::CharacterHandle::Self *)ch_v53.v53;
      ch_v53.v54[20] = ch_v43.v44[20];
      v5 = sub_59D770();
      v25 = sub_5B5800((int)(uintptr_t)(v5), v31);
      v6 = sub_59D770();
      sub_5D4F70(v6, v25, v29, (int)(uintptr_t)(ch_v53.v53), 0);
LABEL_14:
      gameswf::CharacterHandle::Destroy(v4);
      break;
  }
  ch_v55.v55[0] = ch_v43.v43[0];
  ch_v55.v55[1] = ch_v43.v43[1];
  if ( ch_v43.v43[1] != 0 )
    ++*(uint16_t *)ch_v43.v43[1];
  ch_v55.v55[2] = ch_v43.v43[2];
  sub_7154C0((int)(uintptr_t)(ch_v55.v56), ch_v43.v44);
  ch_v55.v56[20] = ch_v43.v44[20];
  sub_770B20(v2, (char *)ch_v55.v55);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)ch_v55.v55);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)ch_v43.v43);
}

// ----------------------------------------------------------------------------
// Function: sub_772240  (binary VA: 0x772240)
// Original: sub_772240
// ----------------------------------------------------------------------------
unsigned int sub_772240(int16_t a1, unsigned int a2, int *a3)
{
  unsigned int result;
  const char *v4;
  unsigned int v5;
  int v6;
  int v7;
  int v8;
  int *v9;
  int *v10;
  int v11;
  size_t v12;
  uint32_t *v13;
  int *v14;
  int v15;
  size_t v16;
  int v17;
  int v18;
  int v19;
  int v20;
  unsigned int v21;
  unsigned int v22;
  int v24;
  uint8_t v23_alloc;
  void *v23_str;
  struct alignas(4) { int v25; int *v26; int *v27; } vec25;
  struct alignas(4) { unsigned int v28; unsigned int v29; unsigned int v30; } vec28;
  struct alignas(4) { int v31; uint16_t *v32; int v33; uint8_t v34[32]; } ch31;
  struct alignas(4) { int v35; uint16_t *v36; int v37; uint8_t v38[36]; } ch35;

  result = a2;
  if ( a2 == 5 )
  {
    v20 = 0;
    result = 0;
  }
  else
  {
    if ( a2 != 3 )
      return result;
    result = dword_20D90F0 + 540 * dword_20BAD70;
    if ( *(uint8_t *)(result + 396) == 0 )
      return result;
    v20 = 56;
    result = 2;
  }
  if ( dword_20D9B40 > result )
  {
    result = *((uint32_t *)sub_656420() + 39);
    v22 = result;
    if ( result != 0 )
    {
      ch31.v31 = *a3;
      ch31.v32 = (uint16_t *)a3[1];
      if ( ch31.v32 != nullptr )
        ++*ch31.v32;
      ch31.v33 = a3[2];
      sub_7763C0((gameswf::String::Self *)ch31.v34, (int)(uintptr_t)(a3 + 3));
      ch31.v34[20] = *((uint8_t *)a3 + 32);
      v19 = (int)(uintptr_t)(sub_794D20(v22, &ch31.v31));
      gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)&ch31.v31);
      result = v19;
      if ( v19 != 0 )
      {
        g4_std::string::construct_from_cstr((int)(uintptr_t)(&v23_str), *(char **)(dword_20D9B30 + v20 + 12), (int)(uintptr_t)(&v23_alloc));
        vec25.v25 = 0;
        vec25.v26 = nullptr;
        vec25.v27 = nullptr;
        v4 = *(const char **)(dword_20D9B30 + v20 + 16);
        if ( v4 != nullptr && *v4 != 0 )
        {
          v8 = sub_770810(v4);
          v24 = v8;
          if ( vec25.v26 == vec25.v27 )
          {
            sub_715D00(&vec25.v25, &v24);
            v10 = vec25.v26;
            v18 = vec25.v25;
            v11 = ((int)(uintptr_t)(vec25.v26) - vec25.v25) >> 2;
            v12 = 4 * v11;
          }
          else
          {
            v9 = nullptr;
            if ( vec25.v26 != nullptr )
            {
              *vec25.v26 = v8;
              v9 = vec25.v26;
            }
            v10 = v9 + 1;
            v18 = vec25.v25;
            vec25.v26 = v10;
            v11 = ((int)(uintptr_t)(v10) - vec25.v25) >> 2;
            v12 = 4 * v11;
          }
          vec28.v28 = 0;
          vec28.v29 = 0;
          vec28.v30 = 0;
          if ( v11 != 0 )
          {
            v16 = v12;
            v5 = sub_4EB830(v12);
            v21 = v5;
            v10 = vec25.v26;
            v18 = vec25.v25;
            v12 = v16;
          }
          else
          {
            v21 = 0;
            v5 = 0;
          }
          vec28.v28 = v5;
          vec28.v29 = v5;
          vec28.v30 = v5 + v12;
          if ( v10 != (int *)v18 )
          {
            v13 = (uint32_t *)v5;
            v14 = (int *)v18;
            do
            {
              if ( v13 != nullptr )
                *v13 = *v14;
              ++v14;
              ++v13;
            }
            while ( v14 != v10 );
            v5 = v21 + 4 * (((unsigned int)(uintptr_t)(v14) - v18 - 4) >> 2) + 4;
          }
        }
        else
        {
          vec28.v28 = 0;
          vec28.v30 = 0;
          v5 = 0;
        }
        vec28.v29 = v5;
        ch35.v35 = *a3;
        ch35.v36 = (uint16_t *)a3[1];
        v6 = *(uint32_t *)(dword_20D9B30 + v20 + 24);
        v7 = *(uint32_t *)(dword_20D9B30 + v20 + 20);
        if ( ch35.v36 != nullptr )
          ++*ch35.v36;
        v17 = v7;
        ch35.v37 = a3[2];
        v15 = v6;
        sub_7763C0((gameswf::String::Self *)ch35.v38, (int)(uintptr_t)(a3 + 3));
        ch35.v38[20] = *((uint8_t *)a3 + 32);
        sub_7D8100(v22, &ch35.v35, (char *)&v23_str, v17, v15, &vec28.v28, -1, -1);
        gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)&ch35.v35);
        if ( vec28.v28 != 0 )
          sub_4EB870(vec28.v28);
        sub_795110(v19, "player__pawn_shop_guy_idle_a", "player__pawn_shop_guy_idle_b", 1);
        if ( vec25.v25 != 0 )
          sub_4EB870(vec25.v25);
        return ((g4_std::string::Destroy((char *)&v23_str)), (unsigned int)0);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7725F0  (binary VA: 0x7725f0)
// Original: sub_7725F0
// ----------------------------------------------------------------------------
unsigned int * sub_7725F0(unsigned int *a1, int a2, unsigned int a3)
{
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  unsigned int v9;
  unsigned int v10;
  unsigned int v11;
  unsigned int v12;
  union { int v16; unsigned int v17; };
  unsigned int v18;
  union {
    alignas(16) uint8_t _g4_raw[188];
    uint8_t _m0[24];
    struct { uint8_t _p[24]; int _m; } _s1;
    struct { uint8_t _p[116]; uint32_t _m[18]; } _s2;
  } _g4_u0;
  uint8_t (&v19)[24] = _g4_u0._m0;
  int &v20 = _g4_u0._s1._m;
  uint32_t (&v21)[18] = _g4_u0._s2._m;

  v18 = a3;
  v3 = 799063683 * ((int)(a3 - a2) >> 2) / 2;
  v4 = *(uint32_t *)(a2 + 124);
  v5 = a2 + 172 * v3;
  v6 = *(uint32_t *)(a3 - 48);
  v16 = v6;
  v7 = *(uint32_t *)(v5 + 124);
  if ( v4 >= v7 )
  {
    if ( v4 < v6 )
      goto LABEL_5;
    if ( v7 >= v6 )
      goto LABEL_3;
LABEL_20:
    g4_std::iter_swap_gnu_cxx_normal_iterator_e263ff(
      a2,
      a3 - 172);
    goto LABEL_4;
  }
  if ( v7 >= v6 )
  {
    if ( v4 >= v6 )
      goto LABEL_5;
    goto LABEL_20;
  }
LABEL_3:
  g4_std::iter_swap_gnu_cxx_normal_iterator_e263ff(
    a2,
    v5);
LABEL_4:
  v4 = *(uint32_t *)(a2 + 124);
  v16 = *(uint32_t *)(a3 - 48);
LABEL_5:
  v8 = a2 + 172;
  while ( 1 )
  {
    v9 = v8;
    if ( (int32_t)*(uint32_t *)(v8 + 124) < v4 )
    {
      do
        v9 += 172;
      while ( v4 > (int32_t)*(uint32_t *)(v9 + 124) );
    }
    v10 = v18 - 172;
    if ( v4 < v16 )
    {
      v17 = v9;
      v11 = v18 - 344;
      do
      {
        v12 = v11;
        v11 -= 172;
      }
      while ( v4 < (int32_t)*(uint32_t *)(v11 - 344 + 640) );
      v10 = v12;
      v9 = v17;
    }
    if ( v10 <= v9 )
      break;
    sub_776670(v19, v9);
    sub_7771E0(v9, v10);
    sub_7771E0(v10, v19);
    if ( v21[7] != 0 )
      sub_4EB870(v21[7]);
    if ( v21[4] != 0 )
      opDelete((void *)v21[4]);
    g4_std::string::Destroy(v21);
    g4_std::string::Destroy(&v20);
    v8 = v9 + 172;
    v16 = *(uint32_t *)(v10 - 48);
    v18 = v10;
    v4 = *(uint32_t *)(a2 + 124);
  }
  *a1 = v9;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7727C0  (binary VA: 0x7727c0)
// Original: sub_7727C0
// ----------------------------------------------------------------------------
int sub_7727C0(int a1, unsigned int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_7727c0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_772FA0  (binary VA: 0x772fa0)
// Original: sub_772FA0
// ----------------------------------------------------------------------------
void sub_772FA0(int a1)
{
  gameswf::Player::Self *v1;
  void *v2;
  uint32_t *v3;
  int v4;
  uint32_t *v5;
  uint32_t *v6;
  int v7;
  uint32_t *v8;
  int v9;
  char *v10;
  char *v11;
  char *v12;
  char *v13;
  char *v14;
  char *v15;
  void *v16;
  void **v17;
  unsigned int v18;
  void *v19;
  void *v20;
  void **v21;
  unsigned int v22;
  void *v23;
  void *v24;
  int *v25;
  int v26;
  int v27;
  int v28;
  int v29;
  int v30;
  int v31;
  uint32_t *v32;
  int v33;
  int v34;
  uint32_t *v35;
  int v36;
  int *v37;
  int v38;
  unsigned int v39;
  unsigned int v40;
  int *v41;
  uint8_t *v42;
  int v43;
  char *v44;
  int v45;
  unsigned int v46;
  char *v47;
  char *v48;
  char *v49;
  unsigned int v50;
  char *v51;
  unsigned int v52;
  unsigned int v53;
  bool v54; // cc
  unsigned int v55;
  char *v56;
  char *v57;
  unsigned int v58;
  unsigned int v59;
  uint32_t *v60;
  char *v61;
  char *v62;
  uint8_t *v63;
  unsigned int v64;
  unsigned int v65;
  uint32_t *v66;
  char *v67;
  uint32_t *v68;
  unsigned int v69;
  int v70;
  int v71;
  int *v72;
  double v73; // xmm0_8
  int v74;
  unsigned int v75;
  unsigned int v76;
  int v77;
  int v78;
  int *v79;
  double v80; // xmm0_8
  int v81;
  unsigned int v82;
  uint32_t *v83;
  uint32_t *v84;
  int v85;
  int v86;
  int i;
  char *v88;
  int v89;
  char *v90;
  int v91;
  int v92;
  int j;
  char *v94;
  int v95;
  char *v96;
  int v97;
  int v98;
  int v99;
  int v100;
  int v101;
  int v102;
  int v103;
  int v104;
  int v105;
  char *v106;
  gameswf::ASObject::Self *v107;
  int v108;
  bool v109;
  uint32_t *v110;
  char *v111;
  int v112;
  char v113;
  unsigned int v114;
  bool v115;
  char *v116;
  unsigned int v117;
  int v118;
  char v119;
  int v120;
  char *v121;
  char *v122;
  char *v123;
  char *v124;
  uint32_t v125[4];
  double _g4_dtmp;
  struct alignas(4) { void *v126; char *v127; char *v128; } vec126;
  struct alignas(4) { void *v129; char *v130; char *v131; } vec129;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av132;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av134;
  struct alignas(4) { void *v136[2]; int v137; int v138; int v139; unsigned int v140; uint32_t *v141; uint32_t *v142; uint32_t *v143; uint32_t *v144; } dq136;
  struct alignas(4) { void *v145[2]; int v146; int v147; int v148; unsigned int v149; uint32_t *v150; uint32_t *v151; uint32_t *v152; uint32_t *v153; } dq145;
  struct alignas(4) { uint8_t v154[40]; int v155; uint8_t _pad_tail[56]; } s154;
  struct alignas(4) { int v156; int v157; int v158; } vec156;
  struct alignas(4) { uint8_t head[24]; char v159[92]; char v160[8]; int v161; uint8_t pad1[4]; void *v162; uint8_t pad2[8]; int v163; uint8_t tail[24]; } elem156;

  v108 = a1;
  v1 = (gameswf::Player::Self *)sub_718550(*(uint32_t *)(a1 + 12));
  v107 = (gameswf::ASObject::Self *)sub_4EBBF0(0x4Cu, 1);
  gameswf::ASArray::Construct(v107, v1);
  v2 = (void *)(uintptr_t)(sub_656420());
  v115 = true;
  if ( (uint8_t)sub_795DB0(v2, 0) == 0 )
  {
    v24 = (void *)(uintptr_t)(sub_656420());
    v115 = (uint8_t)sub_795DB0(v24, 5) != 0;
  }
  v113 = *((uint8_t *)sub_656420() + 91);
  dq136.v137 = 0;
  dq136.v138 = 0;
  dq136.v139 = 0;
  dq136.v141 = nullptr;
  dq136.v142 = nullptr;
  dq136.v143 = nullptr;
  dq136.v144 = nullptr;
  dq136.v136[1] = (void *)8;
  dq136.v136[0] = (void *)opNew(0x20u);
  v3 = (uint32_t *)((char *)dq136.v136[0] + 12);
  *((uint32_t *)dq136.v136[0] + 3) = opNew(0x200u);
  dq136.v140 = (unsigned int)(uintptr_t)(v3);
  v4 = *v3;
  dq136.v144 = v3;
  dq136.v138 = v4;
  dq136.v139 = v4 + 512;
  v5 = (uint32_t *)*v3;
  dq136.v137 = v4;
  dq136.v142 = v5;
  dq136.v141 = v5;
  dq145.v146 = 0;
  dq145.v147 = 0;
  dq145.v148 = 0;
  dq136.v143 = v5 + 128;
  dq145.v150 = nullptr;
  dq145.v151 = nullptr;
  dq145.v152 = nullptr;
  dq145.v153 = nullptr;
  dq145.v145[1] = (void *)8;
  dq145.v145[0] = (void *)opNew(0x20u);
  v6 = (uint32_t *)((char *)dq145.v145[0] + 12);
  *((uint32_t *)dq145.v145[0] + 3) = opNew(0x200u);
  dq145.v149 = (unsigned int)(uintptr_t)(v6);
  v7 = *v6;
  dq145.v153 = v6;
  dq145.v147 = v7;
  dq145.v148 = v7 + 512;
  v8 = (uint32_t *)*v6;
  dq145.v146 = v7;
  dq145.v151 = v8;
  dq145.v150 = v8;
  vec126.v126 = nullptr;
  vec126.v127 = nullptr;
  vec126.v128 = nullptr;
  vec129.v129 = nullptr;
  dq145.v152 = v8 + 128;
  vec129.v130 = nullptr;
  vec129.v131 = nullptr;
  v9 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(v108 + 12) + 12 * *(uint32_t *)(v108 + 20)));
  v105 = v9;
  if ( v9 >= 0 && v9 < (unsigned int)dword_20D7E60 )
  {
    v125[0] = (uint32_t)(uintptr_t)(v125);
    v125[1] = (uint32_t)(uintptr_t)(v125);
    v103 = *((uint32_t *)sub_656420() + 18);
    v25 = (int *)(uintptr_t)(sub_655F30());
    v26 = sub_632470((int)(uintptr_t)(v25), v103);
    v109 = v26 > 0;
    v101 = v26;
    v27 = dword_20D7E50 + 104 * v105;
    v102 = 104 * v105;
    v118 = *(uint32_t *)(v27 + 20);
    if ( v118 > 0 )
    {
      v28 = 0;
      while ( 1 )
      {
        v30 = *(uint32_t *)(*(uint32_t *)(v27 + 16) + 4 * v28);
        if ( v30 >= 0 && v30 < (unsigned int)dword_20D7E60 )
        {
          if ( !v109 || v30 == 1 )
            goto LABEL_36;
          v31 = *(uint32_t *)(dword_20D9970 + 164 * v103 + 68);
          if ( v31 >= 0 && v31 < (unsigned int)dword_20D9A80 )
            break;
        }
LABEL_39:
        if ( ++v28 >= v118 )
          goto LABEL_51;
      }
      v32 = *(uint32_t **)(dword_20D9A70 + 20 * v31 + 8);
      if ( v30 != *v32 )
      {
        v33 = 0;
        while ( v101 > ++v33 )
        {
          if ( v30 == v32[v33] )
            goto LABEL_36;
        }
        goto LABEL_39;
      }
LABEL_36:
      v29 = sub_4EB830(0xCu);
      if ( v29 != -8 )
        *(uint32_t *)(v29 + 8) = v30;
      sub_1901920(v29, v125);
      v27 = dword_20D7E50 + v102;
      v118 = *(uint32_t *)(dword_20D7E50 + v102 + 20);
      goto LABEL_39;
    }
LABEL_51:
    if ( !v109 || (uint8_t)sub_723ED0(v105, v103, v101, 0) != 0 )
    {
      v34 = sub_4EB830(0xCu);
      if ( v34 != -8 )
        *(uint32_t *)(v34 + 8) = v105;
      sub_1901920(v34, v125);
    }
    sub_716FC0(v125, (uint8_t (*)(uint32_t *, uint32_t *))sub_714B20);
    v110 = (uint32_t *)v125[0];
    if ( (uint32_t *)v125[0] != v125 )
    {
      v35 = (uint32_t *)v125[0];
      do
      {
        v97 = v35[2];
        v36 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(v108 + 12)
                                                         + 4 * (3 * *(uint32_t *)(v108 + 20) - 3)));
        v119 = gameswf::ASValue::toBool((gameswf::ASValue::Self *)(**(uint32_t **)(v108 + 12)
                                                           + 4 * (3 * *(uint32_t *)(v108 + 20) - 6)));
        vec156.v156 = 0;
        vec156.v157 = 0;
        vec156.v158 = 0;
        v37 = sub_59D770();
        sub_5D4E10(v37, v97, (int)(uintptr_t)(&vec156.v156), v36 == 0, v119);
        v38 = vec156.v156;
        if ( (unsigned int)(vec156.v157 - vec156.v156) >> 2 != 0 )
        {
          v39 = 0;
          v40 = 0;
          do
          {
            v98 = *(uint32_t *)(v38 + 4 * v39);
            v41 = sub_59D770();
            v42 = sub_5B5800((int)(uintptr_t)(v41), v98);
            if ( v42 != 0 )
            {
              if ( v115 )
              {
                v99 = (int)(uintptr_t)v42;
                if ( (uint8_t)sub_8F77E0((int)(uintptr_t)v42) != 0 )
                {
                  v43 = v99 + 4;
                  if ( vec129.v130 == vec129.v131 )
                  {
                    sub_767320((int *)&vec129.v129, (int)(uintptr_t)(vec129.v130), v43);
                  }
                  else
                  {
                    v44 = nullptr;
                    if ( vec129.v130 != nullptr )
                    {
                      sub_776670(vec129.v130, v43);
                      v44 = vec129.v130;
                    }
                    vec129.v130 = v44 + 172;
                  }
                }
              }
              else if ( v113 == 0 || *(uint8_t *)(dword_20D7E90 + 276 * *(uint32_t *)(v42 + 4) + 181) != 0 )
              {
                v120 = (int)(uintptr_t)(v42 + 4);
                if ( (uint8_t)sub_905E00((int)(uintptr_t)(v42 + 4), 0) != 0 )
                {
                  sub_91D250((int)(uintptr_t)(s154.v154), (int)(uintptr_t)(v120));
                  v100 = s154.v155;
                  g4_std::string::Destroy(s154.v154);
                  if ( v100 <= 0 )
                  {
                    if ( vec129.v130 == vec129.v131 )
                    {
                      sub_767320((int *)&vec129.v129, (int)(uintptr_t)(vec129.v130), v120);
                    }
                    else
                    {
                      v57 = nullptr;
                      if ( vec129.v130 != nullptr )
                      {
                        sub_776670(vec129.v130, v120);
                        v57 = vec129.v130;
                      }
                      vec129.v130 = v57 + 172;
                    }
                  }
                  else if ( vec126.v127 == vec126.v128 )
                  {
                    sub_767320((int *)&vec126.v126, (int)(uintptr_t)(vec126.v127), v120);
                  }
                  else
                  {
                    v56 = nullptr;
                    if ( vec126.v127 != nullptr )
                    {
                      sub_776670(vec126.v127, v120);
                      v56 = vec126.v127;
                    }
                    vec126.v127 = v56 + 172;
                  }
                }
              }
            }
            v38 = vec156.v156;
            v39 = ++v40;
          }
          while ( v40 < (vec156.v157 - vec156.v156) >> 2 );
        }
        if ( v38 != 0 )
          sub_4EB870(v38);
        v35 = (uint32_t *)*v110;
        v110 = (uint32_t *)*v110;
      }
      while ( v110 != v125 );
    }
    if ( v105 == 2 )
    {
      v123 = (char *)vec126.v126;
      v117 = (unsigned int)(uintptr_t)(vec126.v127);
      v85 = 799063683 * ((vec126.v127 - (char *)((uint8_t *)vec126.v126)) >> 2);
      if ( v85 != 0 )
      {
        v86 = 0;
        for ( i = 0; i != v85; v86 = i )
        {
          v88 = &v123[172 * v86];
          v89 = *((uint32_t *)v88 + 19);
          if ( v89 >= 0 )
            *((float *)v88 + 24) = (float)v89;
          ++i;
        }
      }
      v90 = (char *)vec129.v129;
      v91 = 799063683 * ((vec129.v130 - (char *)((uint8_t *)vec129.v129)) >> 2);
      if ( v91 != 0 )
      {
        v92 = 0;
        for ( j = 0; j != v91; v92 = j )
        {
          v94 = &v90[172 * v92];
          v95 = *((uint32_t *)v94 + 19);
          if ( v95 >= 0 )
            *((float *)v94 + 24) = (float)v95;
          ++j;
        }
      }
    }
    else
    {
      if ( v105 == 0 )
      {
        v111 = vec126.v127;
        v106 = (char *)vec126.v126;
        v121 = vec126.v127;
        if ( vec126.v127 != vec126.v126 )
        {
          v45 = vec126.v127 - (char *)((uint8_t *)vec126.v126);
          _BitScanReverse(&v46, 799063683 * ((vec126.v127 - (char *)((uint8_t *)vec126.v126)) >> 2));
          sub_7727C0((int)(uintptr_t)(vec126.v126), (unsigned int)(uintptr_t)(vec126.v127), 2 * (31 - (v46 ^ 0x1F)));
          if ( v45 <= 2923 )
          {
            sub_767900((int)(uintptr_t)(v106), (int)(uintptr_t)(v111));
          }
          else
          {
            sub_767900((int)(uintptr_t)(v106), (int)(uintptr_t)(v106 + 2752));
            if ( v111 != v106 + 2752 )
            {
              v122 = v106 + 2752;
              do
              {
                sub_776670(&elem156, v122);
                v47 = v122;
                v48 = v122;
                if ( elem156.v161 < (int32_t)(*((uint32_t *)v122 - 12)) )
                {
                  v49 = v122 - 172;
                  while ( 1 )
                  {
                    v96 = v49;
                    v47 = v49;
                    v49 -= 172;
                    sub_7771E0(v48, v96);
                    if ( elem156.v161 >= (int32_t)(*((uint32_t *)v49 + 31)) )
                      break;
                    v48 = v47;
                  }
                }
                sub_7771E0(v47, &elem156);
                if ( elem156.v163 != 0 )
                  sub_4EB870(elem156.v163);
                if ( elem156.v162 != nullptr )
                  opDelete(elem156.v162);
                g4_std::string::Destroy(elem156.v160);
                g4_std::string::Destroy(elem156.v159);
                v122 += 172;
              }
              while ( v111 != v122 );
            }
          }
          v111 = (char *)vec126.v126;
          v121 = vec126.v127;
        }
        v50 = 799063683 * ((v121 - v111) >> 2);
        v51 = v111;
        v52 = v50;
        if ( v50 > 1 )
        {
          v114 = 0;
          v53 = 1;
          v104 = 1;
          v116 = v111;
          while ( 1 )
          {
            v55 = v52 - 1;
            v112 = (int)(uintptr_t)(&v51[172 * v114]);
            if ( *(uint32_t *)(v112 + 124) != *(uint32_t *)&v51[172 * v104 + 124] )
              break;
            if ( v104 == v55 )
              goto LABEL_99;
LABEL_96:
            ++v53;
            v50 = 799063683 * ((v121 - v116) >> 2);
            v104 = v53;
            v52 = v50;
            v51 = v116;
            if ( v53 >= v50 )
              goto LABEL_111;
          }
          if ( v104 == v55 )
LABEL_99:
            ++v53;
          v54 = (int)(v53 - v114) <= 1;
          v114 = v53;
          if ( !v54 )
          {
            g4_std::sort_gnu_cxx_normal_iterator_c737d5(
              v112,
              (unsigned int)(uintptr_t)(&v51[172 * v53]));
            v116 = (char *)vec126.v126;
            v121 = vec126.v127;
            v114 = v53;
          }
          goto LABEL_96;
        }
        goto LABEL_111;
      }
      v117 = (unsigned int)(uintptr_t)(vec126.v127);
      v123 = (char *)vec126.v126;
    }
    g4_std::sort_gnu_cxx_normal_iterator_c737d5(
      (int)(uintptr_t)(v123),
      v117);
    g4_std::sort_gnu_cxx_normal_iterator_c737d5(
      (int)(uintptr_t)(vec129.v129),
      (unsigned int)(uintptr_t)(vec129.v130));
    v121 = vec126.v127;
    v51 = (char *)vec126.v126;
    v50 = 799063683 * ((vec126.v127 - (char *)((uint8_t *)vec126.v126)) >> 2);
LABEL_111:
    if ( v50 != 0 )
    {
      v58 = 0;
      v59 = 0;
      do
      {
        v62 = &v51[172 * v58];
        if ( dq136.v141 == dq136.v143 - 1 )
        {
          sub_716000((int)(uintptr_t)(dq136.v136), v62);
          v61 = vec126.v127;
          v51 = (char *)vec126.v126;
          v121 = vec126.v127;
        }
        else
        {
          v60 = nullptr;
          if ( dq136.v141 != nullptr )
          {
            *dq136.v141 = *(uint32_t *)v62;
            v60 = dq136.v141;
            v51 = (char *)vec126.v126;
            v121 = vec126.v127;
          }
          v61 = v121;
          dq136.v141 = v60 + 1;
        }
        v58 = ++v59;
      }
      while ( v59 < 799063683 * ((v61 - v51) >> 2) );
    }
    v63 = (uint8_t *)(vec129.v129);
    v124 = vec129.v130;
    if ( 799063683 * ((vec129.v130 - (char *)((uint8_t *)vec129.v129)) >> 2) != 0 )
    {
      v64 = 0;
      v65 = 0;
      do
      {
        v68 = (uint32_t *)(&v63[172 * v64]);
        if ( dq145.v150 == dq145.v152 - 1 )
        {
          sub_716000((int)(uintptr_t)(dq145.v145), v68);
          v63 = (uint8_t *)(vec129.v129);
          v124 = vec129.v130;
          v67 = vec129.v130;
        }
        else
        {
          v66 = nullptr;
          if ( dq145.v150 != nullptr )
          {
            *dq145.v150 = *v68;
            v66 = dq145.v150;
            v63 = (uint8_t *)(vec129.v129);
            v124 = vec129.v130;
          }
          v67 = v124;
          dq145.v150 = v66 + 1;
        }
        v64 = ++v65;
      }
      while ( v65 < 799063683 * ((v67 - (char *)(v63)) >> 2) );
    }
    v69 = dq136.v140;
    v70 = dq136.v137;
    if ( ((dq136.v139 - dq136.v137) >> 2) + dq136.v141 - dq136.v142 + ((((int)((int)(uintptr_t)(dq136.v144) - dq136.v140) >> 2) - 1) << 7) != 0 )
    {
      v71 = 0;
      while ( 1 )
      {
        v74 = v71 + ((v70 - dq136.v138) >> 2);
        if ( v74 < 0 )
          break;
        if ( v74 > 127 )
        {
          v75 = v74 >> 7;
LABEL_134:
          v72 = (int *)(*(uint32_t *)(v69 + 4 * v75) + 4 * (v74 - (v75 << 7)));
          goto LABEL_130;
        }
        v72 = (int *)(v70 + 4 * v71);
LABEL_130:
        v73 = (double)*v72;
        av132.tag[0] = 2;
        _g4_dtmp = (v73); std::memcpy(av132.payload, &_g4_dtmp, 8);
        av132.tag[1] = 0;
        gameswf::ASArray::push(v107, (const gameswf::ASValue::Self *)av132.tag);
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av132.tag);
        v69 = dq136.v140;
        v70 = dq136.v137;
        if ( ++v71 >= (unsigned int)(dq136.v141 - dq136.v142 + ((((int)((int)(uintptr_t)(dq136.v144) - dq136.v140) >> 2) - 1) << 7) + ((dq136.v139 - dq136.v137) >> 2)) )
          goto LABEL_136;
      }
      v75 = ((unsigned int)v74 >> 7) | 0xFE000000;
      goto LABEL_134;
    }
LABEL_136:
    v76 = dq145.v149;
    v77 = dq145.v146;
    if ( ((dq145.v148 - dq145.v146) >> 2) + dq145.v150 - dq145.v151 + ((((int)((int)(uintptr_t)(dq145.v153) - dq145.v149) >> 2) - 1) << 7) == 0 )
    {
LABEL_145:
      v83 = (uint32_t *)v125[0];
      if ( (uint32_t *)v125[0] != v125 )
      {
        while ( 1 )
        {
          v84 = (uint32_t *)*v83;
          sub_4EB870((int)(uintptr_t)(v83));
          if ( v84 == v125 )
            break;
          v83 = v84;
        }
      }
      goto LABEL_5;
    }
    v78 = 0;
    while ( 1 )
    {
      v81 = v78 + ((v77 - dq145.v147) >> 2);
      if ( v81 < 0 )
        break;
      if ( v81 > 127 )
      {
        v82 = v81 >> 7;
LABEL_143:
        v79 = (int *)(*(uint32_t *)(v76 + 4 * v82) + 4 * (v81 - (v82 << 7)));
        goto LABEL_139;
      }
      v79 = (int *)(v77 + 4 * v78);
LABEL_139:
      v80 = (double)*v79;
      av134.tag[0] = 2;
      _g4_dtmp = (v80); std::memcpy(av134.payload, &_g4_dtmp, 8);
      av134.tag[1] = 0;
      gameswf::ASArray::push(v107, (const gameswf::ASValue::Self *)av134.tag);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av134.tag);
      v76 = dq145.v149;
      v77 = dq145.v146;
      if ( ++v78 >= (unsigned int)(dq145.v150 - dq145.v151 + ((((int)((int)(uintptr_t)(dq145.v153) - dq145.v149) >> 2) - 1) << 7) + ((dq145.v148 - dq145.v146) >> 2)) )
        goto LABEL_145;
    }
    v82 = ((unsigned int)v81 >> 7) | 0xFE000000;
    goto LABEL_143;
  }
LABEL_5:
  gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)v108, v107);
  v10 = vec129.v130;
  v11 = (char *)vec129.v129;
  if ( vec129.v130 != vec129.v129 )
  {
    do
    {
      if ( *((uint32_t *)v11 + 36) != 0 )
        sub_4EB870(*((uint32_t *)v11 + 36));
      if ( *((uint32_t *)v11 + 33) != 0 )
        opDelete(*((void **)v11 + 33));
      g4_std::string::Destroy(v11 + 116);
      v12 = v11 + 24;
      v11 += 172;
      g4_std::string::Destroy(v12);
    }
    while ( v10 != v11 );
    v11 = (char *)vec129.v129;
  }
  if ( v11 != nullptr )
    opDelete(v11);
  v13 = vec126.v127;
  v14 = (char *)vec126.v126;
  if ( vec126.v127 != vec126.v126 )
  {
    do
    {
      if ( *((uint32_t *)v14 + 36) != 0 )
        sub_4EB870(*((uint32_t *)v14 + 36));
      if ( *((uint32_t *)v14 + 33) != 0 )
        opDelete(*((void **)v14 + 33));
      g4_std::string::Destroy(v14 + 116);
      v15 = v14 + 24;
      v14 += 172;
      g4_std::string::Destroy(v15);
    }
    while ( v13 != v14 );
    v14 = (char *)vec126.v126;
  }
  if ( v14 != nullptr )
    opDelete(v14);
  v16 = dq145.v145[0];
  if ( dq145.v145[0] != nullptr )
  {
    v17 = (void **)dq145.v149;
    v18 = (unsigned int)(uintptr_t)(dq145.v153 + 1);
    if ( (unsigned int)(uintptr_t)(dq145.v153 + 1) > dq145.v149 )
    {
      do
      {
        v19 = *v17++;
        opDelete(v19);
      }
      while ( v18 > (unsigned int)(uintptr_t)(v17) );
      v16 = dq145.v145[0];
    }
    opDelete(v16);
  }
  v20 = dq136.v136[0];
  if ( dq136.v136[0] != nullptr )
  {
    v21 = (void **)dq136.v140;
    v22 = (unsigned int)(uintptr_t)(dq136.v144 + 1);
    if ( (unsigned int)(uintptr_t)(dq136.v144 + 1) > dq136.v140 )
    {
      do
      {
        v23 = *v21++;
        opDelete(v23);
      }
      while ( v22 > (unsigned int)(uintptr_t)(v21) );
      v20 = dq136.v136[0];
    }
    opDelete(v20);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_7740C0  (binary VA: 0x7740c0)
// Original: sub_7740C0
// ----------------------------------------------------------------------------
uint32_t * sub_7740C0(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2059FC8);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7740E0  (binary VA: 0x7740e0)
// Original: sub_7740E0
// ----------------------------------------------------------------------------
uint32_t * sub_7740E0(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2059EC8);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_774100  (binary VA: 0x774100)
// Original: sub_774100
// ----------------------------------------------------------------------------
int sub_774100(int a1)
{
  int result;

  result = a1;
  if ( a1 != 0 )
    return G4_VCALL<int>(a1, 4);
  return result;
}

// ----------------------------------------------------------------------------
// Function: nullsub_223  (binary VA: 0x774178)
// Original: nullsub_223
// ----------------------------------------------------------------------------
void nullsub_223()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_224  (binary VA: 0x774188)
// Original: nullsub_224
// ----------------------------------------------------------------------------
void nullsub_224()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_774380  (binary VA: 0x774380)
// Original: sub_774380
// ----------------------------------------------------------------------------
int sub_774380(int a1)
{
  *(uint8_t *)(a1 + 4) = 1;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7743A0  (binary VA: 0x7743a0)
// Original: sub_7743A0
// ----------------------------------------------------------------------------
int sub_7743A0(int a1)
{
  *(uint8_t *)(a1 + 4) = 1;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_774420  (binary VA: 0x774420)
// Original: sub_774420
// ----------------------------------------------------------------------------
uint32_t * sub_774420(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2059EC8);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_774480  (binary VA: 0x774480)
// Original: sub_774480
// ----------------------------------------------------------------------------
int sub_774480()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_774490  (binary VA: 0x774490)
// Original: sub_774490
// ----------------------------------------------------------------------------
int sub_774490()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_7744A0  (binary VA: 0x7744a0)
// Original: sub_7744A0
// ----------------------------------------------------------------------------
bool sub_7744A0(const void *a1_raw, const void *a2_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  const uint8_t *a2 = static_cast<const uint8_t *>(a2_raw);
  float *v2;

  v2 = (float *)(*(uint32_t *)(a1 + 4) + a2);
  if ( *v2 != *(float *)(a1 + 12) || v2[1] != *(float *)(a1 + 16) )
    return false;
  if ( v2[2] == *(float *)(a1 + 20) )
    return v2[3] == *(float *)(a1 + 24);
  return false;
}

// ----------------------------------------------------------------------------
// Function: sub_7744F0  (binary VA: 0x7744f0)
// Original: sub_7744F0
// ----------------------------------------------------------------------------
uint32_t * sub_7744F0(uint32_t *a1, void *a2_raw)
{
  uint8_t *a2 = static_cast<uint8_t *>(a2_raw);
  uint32_t *result;

  result = (uint32_t *)(a1[1] + a2);
  *result = a1[3];
  result[1] = a1[4];
  result[2] = a1[5];
  result[3] = a1[6];
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_774520  (binary VA: 0x774520)
// Original: sub_774520
// ----------------------------------------------------------------------------
bool sub_774520(const void *a1_raw, const void *a2_raw)
{
  const uint8_t *a2 = static_cast<const uint8_t *>(a2_raw);
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  float *v2;

  v2 = (float *)(*(uint32_t *)(a1 + 4) + a2);
  if ( *v2 != *(float *)(a1 + 12) )
    return false;
  if ( v2[1] == *(float *)(a1 + 16) )
    return v2[2] == *(float *)(a1 + 20);
  return false;
}

// ----------------------------------------------------------------------------
// Function: sub_774560  (binary VA: 0x774560)
// Original: sub_774560
// ----------------------------------------------------------------------------
int sub_774560(uint32_t *a1, void *a2_raw)
{
  uint8_t *a2 = static_cast<uint8_t *>(a2_raw);
  int v2;
  int result;

  v2 = a1[1];
  *(uint32_t *)(a2 + v2) = a1[3];
  *(uint32_t *)(a2 + v2 + 4) = a1[4];
  result = a1[5];
  *(uint32_t *)(a2 + v2 + 8) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_774600  (binary VA: 0x774600)
// Original: sub_774600
// ----------------------------------------------------------------------------
void sub_774600(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2059EC8);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_774660  (binary VA: 0x774660)
// Original: sub_774660
// ----------------------------------------------------------------------------
void sub_774660(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2059EC8);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_774690  (binary VA: 0x774690)
// Original: sub_774690
// ----------------------------------------------------------------------------
void sub_774690(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2059FC8);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_7746C0  (binary VA: 0x7746c0)
// Original: sub_7746C0
// ----------------------------------------------------------------------------
void sub_7746C0(uint8_t *a1)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  a1[4] = 1;
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_7746F0  (binary VA: 0x7746f0)
// Original: sub_7746F0
// ----------------------------------------------------------------------------
void sub_7746F0(uint8_t *a1)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  a1[4] = 1;
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_774720  (binary VA: 0x774720)
// Original: sub_774720
// ----------------------------------------------------------------------------
void sub_774720(int a1)
{
  opDelete(*(void **)(a1 + 12));
}

// ----------------------------------------------------------------------------
// Function: sub_774790  (binary VA: 0x774790)
// Original: sub_774790
// ----------------------------------------------------------------------------
void *sub_774790(void *a1, const void *a2_raw, const void *a3_ptr)
{
  int a3 = (int)(uintptr_t)a3_ptr;
  const uint8_t *a2 = static_cast<const uint8_t *>(a2_raw);
  int v3;
  alignas(8) uint8_t ss[200];

  v3 = *(uint32_t *)(a2 + 4) + a3;
  sub_19337B0(ss, 24);
  sub_A6AFD0((ss + 8), v3);
  sub_1931AF0((uint32_t *)(uintptr_t)a1, (int)(uintptr_t)((char *)ss + 12));
  sub_1931290(ss);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7748A0  (binary VA: 0x7748a0)
// Original: sub_7748A0
// ----------------------------------------------------------------------------
int sub_7748A0(const void *a1, void *a2, uint32_t *a3)
{
  int result;

  result = (int)(uintptr_t)(a3);
  if ( *a3 == 2 )
    return G4_VCALL<int>(a1, 12, a2, a3[2]);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7748E0  (binary VA: 0x7748e0)
// Original: sub_7748E0
// ----------------------------------------------------------------------------
int sub_7748E0(const void *a1, void *a2, uint32_t *a3)
{
  int result;

  result = (int)(uintptr_t)(a3);
  if ( *a3 == 2 )
    return G4_VCALL<int>(a1, 12, a2, a3[2]);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_774920  (binary VA: 0x774920)
// Original: sub_774920
// ----------------------------------------------------------------------------
int sub_774920(const void *a1, void *a2, uint32_t *a3)
{
  int result;

  result = (int)(uintptr_t)(a3);
  if ( *a3 == 2 )
    return G4_VCALL<int>(a1, 12, a2, a3[2]);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7749E0  (binary VA: 0x7749e0)
// Original: sub_7749E0
// ----------------------------------------------------------------------------
int sub_7749E0(uint32_t *a1)
{
  reinterpret_cast<SimpleTypeProperty<G4PropGlitchVec3> *>(a1)->SimpleTypeProperty<G4PropGlitchVec3>::~SimpleTypeProperty();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_774A10  (binary VA: 0x774a10)
// Original: sub_774A10
// ----------------------------------------------------------------------------
uint32_t * sub_774A10(uint32_t *a1)
{
  return reinterpret_cast<uint32_t *>(reinterpret_cast<const SimpleTypePropertyCoreImpl<G4PropGlitchQuat> *>(a1)->SimpleTypePropertyCoreImpl<G4PropGlitchQuat>::Clone());
}

// ----------------------------------------------------------------------------
// Function: sub_774AC0  (binary VA: 0x774ac0)
// Original: sub_774AC0
// ----------------------------------------------------------------------------
uint32_t * sub_774AC0(uint32_t *a1)
{
  return reinterpret_cast<uint32_t *>(reinterpret_cast<const SimpleTypePropertyCoreImpl<G4PropGlitchVec3> *>(a1)->SimpleTypePropertyCoreImpl<G4PropGlitchVec3>::Clone());
}

// ----------------------------------------------------------------------------
// Function: sub_774B50  (binary VA: 0x774b50)
// Original: sub_774B50
// ----------------------------------------------------------------------------
int sub_774B50(uint32_t *a1)
{
  reinterpret_cast<SimpleTypePropertyCoreImpl<G4PropGlitchVec3> *>(a1)->SimpleTypePropertyCoreImpl<G4PropGlitchVec3>::~SimpleTypePropertyCoreImpl();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_774B80  (binary VA: 0x774b80)
// Original: sub_774B80
// ----------------------------------------------------------------------------
int sub_774B80(uint32_t *a1)
{
  reinterpret_cast<SimpleTypePropertyCoreImpl<G4PropGlitchQuat> *>(a1)->SimpleTypePropertyCoreImpl<G4PropGlitchQuat>::~SimpleTypePropertyCoreImpl();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_774BB0  (binary VA: 0x774bb0)
// Original: sub_774BB0
// ----------------------------------------------------------------------------
int sub_774BB0(uint32_t *a1)
{
  reinterpret_cast<SimpleTypeProperty<G4PropGlitchQuat> *>(a1)->SimpleTypeProperty<G4PropGlitchQuat>::~SimpleTypeProperty();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_774BE0  (binary VA: 0x774be0)
// Original: sub_774BE0
// ----------------------------------------------------------------------------
void sub_774BE0(char *a1)
{
  reinterpret_cast<SimpleTypeProperty<G4PropGlitchVec3> *>(a1)->SimpleTypeProperty<G4PropGlitchVec3>::~SimpleTypeProperty();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_774C30  (binary VA: 0x774c30)
// Original: sub_774C30
// ----------------------------------------------------------------------------
void sub_774C30(char *a1)
{
  reinterpret_cast<SimpleTypeProperty<G4PropGlitchQuat> *>(a1)->SimpleTypeProperty<G4PropGlitchQuat>::~SimpleTypeProperty();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_774C80  (binary VA: 0x774c80)
// Original: sub_774C80
// ----------------------------------------------------------------------------
void sub_774C80(char *a1)
{
  reinterpret_cast<SimpleTypePropertyCoreImpl<G4PropGlitchQuat> *>(a1)->SimpleTypePropertyCoreImpl<G4PropGlitchQuat>::~SimpleTypePropertyCoreImpl();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_774CD0  (binary VA: 0x774cd0)
// Original: sub_774CD0
// ----------------------------------------------------------------------------
void sub_774CD0(char *a1)
{
  reinterpret_cast<SimpleTypePropertyCoreImpl<G4PropGlitchVec3> *>(a1)->SimpleTypePropertyCoreImpl<G4PropGlitchVec3>::~SimpleTypePropertyCoreImpl();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_774D20  (binary VA: 0x774d20)
// Original: sub_774D20
// ----------------------------------------------------------------------------
void sub_774D20(uint32_t *a1)
{
  reinterpret_cast<SimpleTypeProperty<G4PropStrVec> *>(a1)->SimpleTypeProperty<G4PropStrVec>::~SimpleTypeProperty();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_774DA0  (binary VA: 0x774da0)
// Original: sub_774DA0
// ----------------------------------------------------------------------------
int sub_774DA0(uint32_t *a1)
{
  reinterpret_cast<SimpleTypeProperty<G4PropStrVec> *>(a1)->SimpleTypeProperty<G4PropStrVec>::~SimpleTypeProperty();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_774E10  (binary VA: 0x774e10)
// Original: sub_774E10
// ----------------------------------------------------------------------------
void sub_774E10(uint32_t *a1)
{
  reinterpret_cast<SimpleTypePropertyCoreImpl<G4PropStrVec> *>(a1)->SimpleTypePropertyCoreImpl<G4PropStrVec>::~SimpleTypePropertyCoreImpl();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_774E90  (binary VA: 0x774e90)
// Original: sub_774E90
// ----------------------------------------------------------------------------
int sub_774E90(uint32_t *a1)
{
  reinterpret_cast<SimpleTypePropertyCoreImpl<G4PropStrVec> *>(a1)->SimpleTypePropertyCoreImpl<G4PropStrVec>::~SimpleTypePropertyCoreImpl();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_774F00  (binary VA: 0x774f00)
// Original: sub_774F00
// ----------------------------------------------------------------------------
int sub_774F00(uint32_t *a1, const void *a2_raw)
{
  const uint8_t *a2 = static_cast<const uint8_t *>(a2_raw);
  const void ***v2;
  const void **v3;
  const void **v4;
  int result;
  const void *s1;
  const void *s2;
  size_t n;
  const void **v9;
  const void **v10;
  const void **v11;

  v2 = (const void ***)(a1[1] + a2);
  v3 = (const void **)a1[3];
  v4 = *v2;
  v10 = v2[1];
  result = 0;
  if ( v10 - v4 == ((int32_t)(a1[4] - (int)(uintptr_t)(v3))) >> 2 )
  {
    result = 1;
    if ( v4 != v10 )
    {
      s1 = *v4;
      s2 = *v3;
      result = 0;
      n = *((uint32_t *)*v4 - 3);
      if ( n == *((uint32_t *)*v3 - 3) )
      {
        v11 = v3 + 1;
        v9 = v4;
        while ( 1 )
        {
          if ( memcmp(s1, s2, n) != 0 )
            return 0;
          if ( v10 == ++v9 )
            break;
          s1 = *v9;
          s2 = *v11;
          n = *((uint32_t *)*v9 - 3);
          ++v11;
          if ( n != *((uint32_t *)s2 - 3) )
            return 0;
        }
        return 1;
      }
    }
  }
  return result;
}

// ============================================================================
// Address:   0x775500 (size: 322 bytes)
// Symbol:    sub_775500
// Demangled: sub_775500
// ============================================================================
int (**sub_775500(uint32_t *a1))(int)
{
  reinterpret_cast<glf::TaskHandlerImpl_SpawnBase *>(a1)->glf::TaskHandlerImpl_SpawnBase::~TaskHandlerImpl_SpawnBase();
  return (int (**)(int))(uintptr_t)(&off_2059FC8);
}


// ============================================================================
// Address:   0x775650 (size: 322 bytes)
// Symbol:    sub_775650
// Demangled: sub_775650
// ============================================================================
int (**sub_775650(uint32_t *a1))(int)
{
  reinterpret_cast<glf::TaskHandlerImpl_Spawn *>(a1)->glf::TaskHandlerImpl_Spawn::~TaskHandlerImpl_Spawn();
  return (int (**)(int))(uintptr_t)(&off_2059FC8);
}
// ----------------------------------------------------------------------------
// Function: sub_775D10  (binary VA: 0x775d10)
// Original: sub_775D10
// ----------------------------------------------------------------------------
int sub_775D10(volatile int32_t **a1)
{
  int result;
  volatile int32_t *v2;

  result = (int)(uintptr_t)(a1);
  v2 = *a1;
  if ( *a1 != nullptr )
  {
    result = __sync_fetch_and_add(v2 + 1, 0xFFFFFFFF);
    if ( result == 1 )
    {
      G4_VCALL<void>(v2, 8);
      return G4_VCALL<int>(v2, 4);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_775D50  (binary VA: 0x775d50)
// Original: sub_775D50
// ----------------------------------------------------------------------------
int sub_775D50(const void *a1_raw, void *a2_raw, char *a3)
{
  uint8_t *a2 = static_cast<uint8_t *>(a2_raw);
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  uint32_t *v3;
  uint8_t v5_alloc;
  void *v5_str;
  struct alignas(8) { uint32_t v6[2]; int (**v7)(int); int (**v8)(int); uint8_t pad1[24]; uint8_t v9[8]; uint8_t v10[4]; int (**v11)(int); uint8_t tail[144]; } ss;

  v3 = (uint32_t *)(*(uint32_t *)(a1 + 4) + a2);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v5_str), a3, (int)(uintptr_t)(&v5_alloc));
  sub_1933B30(ss.v6, (char *)&v5_str, 24);
  g4_std::string::Destroy((char *)&v5_str);
  v3[3] = 1065353216;
  *v3 = 0;
  v3[1] = 0;
  v3[2] = 0;
  sub_A6AD90(ss.v6, v3);
  ss.v6[0] = (uint32_t)(uintptr_t)(&off_20AAFEC);
  ss.v7 = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
  ss.v11 = (int (**)(int))(uintptr_t)(&off_20AB014);
  ss.v8 = (int (**)(int))(uintptr_t)(&off_20AADA8);
  g4_std::string::Destroy(ss.v10);
  ss.v8 = (int (**)(int))(uintptr_t)(&off_20AB2C8);
  sub_1902180(ss.v9);
  ss.v6[0] = (uint32_t)(uintptr_t)(&off_20AAF6C);
  *(uint32_t *)((char *)ss.v6 + (uint32_t)*(&off_20AAF6C - 3)) = (uint32_t)(uintptr_t)(&off_20AAF94);
  ss.v7 = (int (**)(int))(uintptr_t)(&off_20AAEEC);
  *(int (***)(int))((char *)&ss.v7 + (uint32_t)*(&off_20AAEEC - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF00);
  ss.v6[0] = (uint32_t)(uintptr_t)(&off_20AAF2C);
  *(uint32_t *)((char *)ss.v6 + (uint32_t)*(&off_20AAF2C - 3)) = (uint32_t)(uintptr_t)(&off_20AAF40);
  ss.v6[1] = 0;
  ss.v11 = (int (**)(int))(uintptr_t)(&off_20AA2C0);
  return sub_1900B90(&ss.v11);
}

// ----------------------------------------------------------------------------
// Function: sub_775E90  (binary VA: 0x775e90)
// Original: sub_775E90
// ----------------------------------------------------------------------------
int sub_775E90(const void *a1_raw, void *a2_raw, char *a3)
{
  uint8_t *a2 = static_cast<uint8_t *>(a2_raw);
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  uint32_t *v3;
  uint8_t v5_alloc;
  void *v5_str;
  struct alignas(8) { uint32_t v6[2]; int (**v7)(int); int (**v8)(int); uint8_t pad1[24]; uint8_t v9[8]; uint8_t v10[4]; int (**v11)(int); uint8_t tail[144]; } ss;

  v3 = (uint32_t *)(*(uint32_t *)(a1 + 4) + a2);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v5_str), a3, (int)(uintptr_t)(&v5_alloc));
  sub_1933B30(ss.v6, (char *)&v5_str, 24);
  g4_std::string::Destroy((char *)&v5_str);
  *v3 = 0;
  v3[1] = 0;
  v3[2] = 0;
  sub_A6AF50(ss.v6, v3);
  ss.v6[0] = (uint32_t)(uintptr_t)(&off_20AAFEC);
  ss.v7 = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
  ss.v11 = (int (**)(int))(uintptr_t)(&off_20AB014);
  ss.v8 = (int (**)(int))(uintptr_t)(&off_20AADA8);
  g4_std::string::Destroy(ss.v10);
  ss.v8 = (int (**)(int))(uintptr_t)(&off_20AB2C8);
  sub_1902180(ss.v9);
  ss.v6[0] = (uint32_t)(uintptr_t)(&off_20AAF6C);
  *(uint32_t *)((char *)ss.v6 + (uint32_t)*(&off_20AAF6C - 3)) = (uint32_t)(uintptr_t)(&off_20AAF94);
  ss.v7 = (int (**)(int))(uintptr_t)(&off_20AAEEC);
  *(int (***)(int))((char *)&ss.v7 + (uint32_t)*(&off_20AAEEC - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF00);
  ss.v6[0] = (uint32_t)(uintptr_t)(&off_20AAF2C);
  *(uint32_t *)((char *)ss.v6 + (uint32_t)*(&off_20AAF2C - 3)) = (uint32_t)(uintptr_t)(&off_20AAF40);
  ss.v6[1] = 0;
  ss.v11 = (int (**)(int))(uintptr_t)(&off_20AA2C0);
  return sub_1900B90(&ss.v11);
}

// ----------------------------------------------------------------------------
// Function: sub_775FD0  (binary VA: 0x775fd0)
// Original: sub_775FD0
// ----------------------------------------------------------------------------
void *sub_775FD0(void *a1, const void *a2_raw, const void *a3_ptr)
{
  int a3 = (int)(uintptr_t)a3_ptr;
  const uint8_t *a2 = static_cast<const uint8_t *>(a2_raw);
  int v1 = *(uint32_t *)(a2 + 4) + a3;
  (void)v1;
  struct alignas(8) { uint32_t v2[2]; int (**v3)(int); int (**v4)(int); uint8_t pad1[24]; uint8_t v5[8]; uint8_t v6[4]; int (**v7)(int); uint8_t tail[144]; } ss;

  sub_19337B0(ss.v2, 24);
  sub_A6B9F0(&ss.v3);
  sub_1931AF0((uint32_t *)(uintptr_t)a1, (int)(uintptr_t)&ss.v4);
  ss.v2[0] = (uint32_t)(uintptr_t)(&off_20AAFEC);
  ss.v3 = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
  ss.v7 = (int (**)(int))(uintptr_t)(&off_20AB014);
  ss.v4 = (int (**)(int))(uintptr_t)(&off_20AADA8);
  g4_std::string::Destroy(ss.v6);
  ss.v4 = (int (**)(int))(uintptr_t)(&off_20AB2C8);
  sub_1902180(ss.v5);
  ss.v2[0] = (uint32_t)(uintptr_t)(&off_20AAF6C);
  *(uint32_t *)((char *)ss.v2 + (uint32_t)*(&off_20AAF6C - 3)) = (uint32_t)(uintptr_t)(&off_20AAF94);
  ss.v3 = (int (**)(int))(uintptr_t)(&off_20AAEEC);
  *(int (***)(int))((char *)&ss.v3 + (uint32_t)*(&off_20AAEEC - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF00);
  ss.v2[0] = (uint32_t)(uintptr_t)(&off_20AAF2C);
  *(uint32_t *)((char *)ss.v2 + (uint32_t)*(&off_20AAF2C - 3)) = (uint32_t)(uintptr_t)(&off_20AAF40);
  ss.v2[1] = 0;
  ss.v7 = (int (**)(int))(uintptr_t)(&off_20AA2C0);
  sub_1900B90(&ss.v7);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7760F0  (binary VA: 0x7760f0)
// Original: sub_7760F0
// ----------------------------------------------------------------------------
void *sub_7760F0(void *a1, const void *a2_raw, const void *a3_ptr)
{
  int a3 = (int)(uintptr_t)a3_ptr;
  const uint8_t *a2 = static_cast<const uint8_t *>(a2_raw);
  int v3;
  struct alignas(8) { uint32_t v5[2]; int (**v6)(int); int (**v7)(int); uint8_t pad1[24]; uint8_t v8[8]; uint8_t v9[4]; int (**v10)(int); uint8_t tail[144]; } ss;

  v3 = *(uint32_t *)(a2 + 4) + a3;
  sub_19337B0(ss.v5, 24);
  sub_A6AE60(&ss.v6, v3);
  sub_1931AF0((uint32_t *)(uintptr_t)a1, (int)(uintptr_t)&ss.v7);
  ss.v5[0] = (uint32_t)(uintptr_t)(&off_20AAFEC);
  ss.v6 = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
  ss.v10 = (int (**)(int))(uintptr_t)(&off_20AB014);
  ss.v7 = (int (**)(int))(uintptr_t)(&off_20AADA8);
  g4_std::string::Destroy(ss.v9);
  ss.v7 = (int (**)(int))(uintptr_t)(&off_20AB2C8);
  sub_1902180(ss.v8);
  ss.v5[0] = (uint32_t)(uintptr_t)(&off_20AAF6C);
  *(uint32_t *)((char *)ss.v5 + (uint32_t)*(&off_20AAF6C - 3)) = (uint32_t)(uintptr_t)(&off_20AAF94);
  ss.v6 = (int (**)(int))(uintptr_t)(&off_20AAEEC);
  *(int (***)(int))((char *)&ss.v6 + (uint32_t)*(&off_20AAEEC - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF00);
  ss.v5[0] = (uint32_t)(uintptr_t)(&off_20AAF2C);
  *(uint32_t *)((char *)ss.v5 + (uint32_t)*(&off_20AAF2C - 3)) = (uint32_t)(uintptr_t)(&off_20AAF40);
  ss.v5[1] = 0;
  ss.v10 = (int (**)(int))(uintptr_t)(&off_20AA2C0);
  sub_1900B90(&ss.v10);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_776210  (binary VA: 0x776210)
// Original: sub_776210
// ----------------------------------------------------------------------------
float * sub_776210(float *a1, float *a2, float *a3)
{
  float v4; // xmm6_4
  float v5; // xmm4_4
  float v6; // xmm5_4
  float v7; // xmm3_4
  float v8; // xmm1_4
  float v9; // xmm2_4
  float v10;
  float v11;

  v10 = a2[2];
  v4 = a3[3];
  v5 = *a3;
  v11 = a3[2];
  v6 = a2[3];
  v7 = *a2;
  v8 = a2[1];
  v9 = a3[1];
  *a1 = (float)((float)((float)(v4 * *a2) + (float)(*a3 * v6)) + (float)(v11 * v8)) - (float)(v10 * v9);
  a1[1] = (float)((float)((float)(v4 * v8) + (float)(v9 * v6)) + (float)(v10 * v5)) - (float)(v11 * v7);
  a1[2] = (float)((float)((float)(v10 * v4) + (float)(v11 * v6)) + (float)(v9 * v7)) - (float)(v5 * v8);
  a1[3] = (float)((float)((float)(v6 * v4) - (float)(v7 * v5)) - (float)(v8 * v9)) - (float)(v11 * v10);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_776320  (binary VA: 0x776320)
// Original: sub_776320
// ----------------------------------------------------------------------------
unsigned int sub_776320(gameswf::String::Self *a1, gameswf::Self *s)
{
  size_t v2;
  char *v3;
  gameswf::Self *v4;
  unsigned int v5;
  int v6;
  unsigned int result;
  const char *v8;

  *(uint8_t *)a1 = 1;
  *((uint8_t *)a1 + 1) = 0;
  if ( s != nullptr )
  {
    v2 = strlen((const char *)s);
    v3 = (char *)(v2 + 1);
    gameswf::String::resize(a1, v2);
    v4 = (gameswf::Self *)((gameswf::String::Self *)((char *)a1 + 1));
    if ( *(uint8_t *)a1 == 0xFF )
      v4 = *((gameswf::Self **)a1 + 3);
    gameswf::Strcpy_s(v4, v3, s, v8);
  }
  v5 = *((uint32_t *)a1 + 4) | 0x7FFFFF;
  *((uint32_t *)a1 + 4) = v5;
  v6 = HIWORD(v5) & 0x7F;
  result = HIBYTE(v5) | 1;
  *((uint8_t *)a1 + 18) = v6;
  *((uint8_t *)a1 + 19) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7763C0  (binary VA: 0x7763c0)
// Original: sub_7763C0
// ----------------------------------------------------------------------------
unsigned int sub_7763C0(gameswf::String::Self *a1, char *a2)
{
  int v2;
  gameswf::Self *v3;
  char *v4;
  gameswf::Self *v5;
  int v6;
  unsigned int v7;
  int v9;
  char *v10;
  int v11;
  int v12;
  const char *v13;
  int v14;

  *(uint8_t *)a1 = 1;
  *((uint8_t *)a1 + 1) = 0;
  if ( *a2 == -1 )
    v2 = *((uint32_t *)a2 + 1) - 1;
  else
    v2 = *a2 - 1;
  gameswf::String::resize(a1, v2);
  v3 = (gameswf::Self *)(a2 + 1);
  if ( *a2 == -1 )
    v3 = *((gameswf::Self **)a2 + 3);
  LOBYTE(v4) = *(uint8_t *)a1;
  if ( *(uint8_t *)a1 == 0xFF )
  {
    v4 = *((char **)a1 + 1);
    v5 = *((gameswf::Self **)a1 + 3);
  }
  else
  {
    v4 = (char *)(char)(uintptr_t)(v4);
    v5 = (gameswf::Self *)((gameswf::String::Self *)((char *)a1 + 1));
  }
  gameswf::Strcpy_s(v5, v4, v3, v13);
  v14 = *((uint32_t *)a2 + 4);
  if ( (uint8_t *)(v14 & 0x7FFFFF) == ((uint8_t *)(uintptr_t)0x7FFFFF) )
  {
    if ( *a2 == -1 )
    {
      v10 = *((char **)a2 + 3);
      v9 = *((uint32_t *)a2 + 1) - 1;
    }
    else
    {
      v9 = *a2 - 1;
      v10 = a2 + 1;
    }
    v6 = 5381;
    if ( v9 > 0 )
    {
      do
      {
        --v9;
        v11 = 33 * v6;
        v12 = (uint8_t)v10[v9] + 32;
        if ( (uint8_t)(v10[v9] - 65) > 0x19u )
          v12 = (uint8_t)v10[v9];
        v6 = v11 ^ v12;
      }
      while ( v9 != 0 );
      v6 = v6 << 9 >> 9;
    }
    *((uint32_t *)a2 + 4) = v6 & 0x7FFFFF | v14 & 0xFF800000;
  }
  else
  {
    v6 = v14 << 9 >> 9;
  }
  v7 = v6 & 0x7FFFFF | *((uint32_t *)a1 + 4) & 0xFF800000;
  *((uint32_t *)a1 + 4) = v7;
  *((uint8_t *)a1 + 18) = BYTE2(v7) & 0x7F;
  *((uint8_t *)a1 + 19) = HIBYTE(v7) | 1;
  return HIWORD(v7) & 0x7F;
}

// ----------------------------------------------------------------------------
// Function: sub_776540  (binary VA: 0x776540)
// Original: sub_776540
// ----------------------------------------------------------------------------
int sub_776540(void *a1, const void *a2, void *a3)
{
  int StandardMemberID;

  StandardMemberID = gameswf::getStandardMemberID((gameswf::Self *)a2);
  if ( StandardMemberID != -1
    && G4_VCALL<uint8_t>(a1, 32, StandardMemberID, a3) != 0 )
  {
    return 1;
  }
  else
  {
    return G4_VCALL<int>(a1, 48, a2, a3);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_7765C0  (binary VA: 0x7765c0)
// Original: sub_7765C0
// ----------------------------------------------------------------------------
int sub_7765C0(int a1)
{
  int v1;
  int v2;
  int v3;
  int v5;
  int v6;

  v1 = 0;
  if ( *(uint32_t *)(*(uint32_t *)(a1 + 8) - 12) != 0 )
  {
    v2 = *(uint32_t *)(a1 + 4);
    if ( v2 != 0 )
    {
      v1 = 1;
      if ( (*(int (**)(uint32_t))(*(uint32_t *)v2 + 28))(*(uint32_t *)(a1 + 4)) != 11
        && (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 4) + 28))(*(uint32_t *)(a1 + 4)) != 8
        && (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 4) + 28))(*(uint32_t *)(a1 + 4)) != 12 )
      {
        v1 = 0;
        if ( *(uint32_t *)(*(uint32_t *)(a1 + 8) - 12) != 0 )
        {
          v3 = *(uint32_t *)(a1 + 4);
          if ( v3 != 0 )
          {
            v1 = 1;
            if ( (*(int (**)(uint32_t))(*(uint32_t *)v3 + 28))(*(uint32_t *)(a1 + 4)) != 9 )
            {
              v1 = 0;
              if ( *(uint32_t *)(*(uint32_t *)(a1 + 8) - 12) != 0 )
              {
                v5 = *(uint32_t *)(a1 + 4);
                if ( v5 != 0 )
                {
                  v6 = (*(int (**)(uint32_t))(*(uint32_t *)v5 + 28))(*(uint32_t *)(a1 + 4));
                  LOBYTE(v6) = v6 == 10;
                  return v6;
                }
              }
            }
          }
        }
      }
    }
  }
  return v1;
}

// ----------------------------------------------------------------------------
// Function: sub_776670  (binary VA: 0x776670)
// Original: sub_776670
// ----------------------------------------------------------------------------
int sub_776670(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_776670)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_776A10  (binary VA: 0x776a10)
// Original: sub_776A10
// ----------------------------------------------------------------------------
void * sub_776A10()
{
  void *result;

  if ( byte_20D5DC0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5DC0) != 0 )
  {
    sub_8078F0(&unk_20D5DC8);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5DC0);
    __cxa_atexit((void (*)(void *))sub_7F62A0, &unk_20D5DC8, &unk_20D1280);
  }
  result = nullptr;
  if ( byte_20D5DCC == 0 )
    return &unk_20D5DC8;
  return result;
}



// ============================================================================
// Address:   0x776aa0 (size: 718 bytes)
// Symbol:    _ZNSt4listIi13GameAllocatorIiEE4sortIPFbRKiS5_EEEvT_
// Demangled: void std::list<int,GameAllocator<int>>::sort<bool (*)(int const&,int const&)>(bool (*)(int const&,int const&))
// ============================================================================
void g4_std_compat::list_sort(
        std::list<int, GameAllocator<int>> *self,
        bool (*a2)(const int *, const int *))
{
  std::list<int, GameAllocator<int>> *v2;
  uint32_t *v3;
  std::list<int, GameAllocator<int>> *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  uint32_t *v9;
  uint32_t *v10;
  uint32_t *v11;
  uint32_t *i;
  uint32_t *v13;
  uint32_t *v14;
  uint32_t *v15;
  uint32_t *v16;
  uint32_t *v17;
  uint32_t *v18;
  uint32_t *v19;
  uint32_t *v20;
  uint32_t *v21;
  uint32_t v22[4];
  alignas(4) uint32_t counter[128];

  v2 = *(std::list<int, GameAllocator<int>> **)self;
  if ( *(std::list<int, GameAllocator<int>> **)self != self && self != *(std::list<int, GameAllocator<int>> **)v2 )
  {
    v22[0] = (uint32_t)(uintptr_t)(v22);
    v22[1] = (uint32_t)(uintptr_t)(v22);
    v3 = counter;
    do
    {
      *v3 = (uint32_t)(uintptr_t)(v3);
      v3[1] = (uint32_t)(uintptr_t)(v3);
      v3 += 2;
    }
    while ( v3 != (uint32_t *)(counter + 128) );
    v4 = (std::list<int, GameAllocator<int>> *)v22;
    v18 = counter;
    while ( 1 )
    {
      if ( v4 != v2 && v4 != *(std::list<int, GameAllocator<int>> **)v2 )
        sub_19018A0(v4, v2, *(uint32_t *)v2);
      if ( v18 == counter )
      {
        v5 = counter;
        v18 = (uint32_t *)((counter + 2));
      }
      else
      {
        v20 = counter;
        v5 = counter;
        if ( (uint32_t *)counter[0] != counter )
        {
          while ( 1 )
          {
            if ( v20 != v22 )
            {
              v6 = (uint32_t *)v22[0];
              v7 = (uint32_t *)*v20;
              if ( (uint32_t *)*v20 == v20 )
              {
LABEL_18:
                if ( v6 != v22 )
                  sub_19018A0(v20, v6, v22);
              }
              else
              {
                while ( v6 != v22 )
                {
                  if ( a2((const int *)(v6 + 2), (const int *)(v7 + 2)) )
                  {
                    v16 = (uint32_t *)*v6;
                    sub_19018A0(v7, v6, *v6);
                    v6 = v16;
                    if ( v20 == v7 )
                      goto LABEL_18;
                  }
                  else
                  {
                    v7 = (uint32_t *)*v7;
                    if ( v20 == v7 )
                      goto LABEL_18;
                  }
                }
              }
            }
            sub_1901820(v22, v20);
            v5 = v20 + 2;
            if ( v18 == v20 + 2 )
              break;
            if ( (uint32_t *)*v5 == v5 )
              goto LABEL_24;
            v20 += 2;
          }
          v18 = v20 + 4;
        }
      }
LABEL_24:
      sub_1901820(v22, v5);
      v2 = *(std::list<int, GameAllocator<int>> **)self;
      if ( *(std::list<int, GameAllocator<int>> **)self == self )
        break;
      v4 = (std::list<int, GameAllocator<int>> *)v22[0];
    }
    if ( v18 != (uint32_t *)(counter + 2) )
    {
      v21 = (uint32_t *)((counter + 2));
      do
      {
        v10 = (uint32_t *)*v21;
        v11 = (uint32_t *)*(v21 - 2);
        v19 = v21 - 2;
        if ( (uint32_t *)*v21 == v21 )
        {
LABEL_40:
          if ( v19 != v11 )
            sub_19018A0(v21, v11, v19);
        }
        else if ( v11 != v21 - 2 )
        {
          do
          {
            if ( a2((const int *)(v11 + 2), (const int *)(v10 + 2)) )
            {
              v17 = (uint32_t *)*v11;
              sub_19018A0(v10, v11, *v11);
              v11 = v17;
              if ( v10 == v21 )
                goto LABEL_40;
            }
            else
            {
              v10 = (uint32_t *)*v10;
              if ( v10 == v21 )
                goto LABEL_40;
            }
          }
          while ( v19 != v11 );
        }
        v21 += 2;
      }
      while ( v21 != v18 );
    }
    sub_1901820(self, v18 - 2);
    for ( i = (uint32_t *)((counter + 128)); ; i = v13 )
    {
      v13 = i - 2;
      v14 = (uint32_t *)*(i - 2);
      if ( v13 != v14 )
      {
        while ( 1 )
        {
          v15 = (uint32_t *)*v14;
          sub_4EB870((int)(uintptr_t)(v14));
          if ( v13 == v15 )
            break;
          v14 = v15;
        }
      }
      if ( v13 == counter )
        break;
    }
    v8 = (uint32_t *)v22[0];
    if ( (uint32_t *)v22[0] != v22 )
    {
      while ( 1 )
      {
        v9 = (uint32_t *)*v8;
        sub_4EB870((int)(uintptr_t)(v8));
        if ( v9 == v22 )
          break;
        v8 = v9;
      }
    }
  }
}
// ----------------------------------------------------------------------------
// Function: g4_std::find_gnu_cxx_normal_iterator_bd425d  (binary VA: 0x776d70)
// Original: std::find<__gnu_cxx::__normal_iterator<Pickupable **,std::vector<Pickupable *>>,Pickupable *>
// ----------------------------------------------------------------------------
uint32_t * g4_std::find_gnu_cxx_normal_iterator_bd425d(uint32_t *a1, uint32_t *a2, int a3, int *a4)
{
  uint32_t *result;
  uint32_t *v5;
  int v6;
  int v7;
  int v8;
  uint32_t *v9;
  uint32_t *v10;
  int v11;

  result = a1;
  v5 = a2;
  v6 = (a3 - (int)(uintptr_t)(a2)) >> 4;
  v7 = (a3 - (int)(uintptr_t)(a2)) >> 2;
  if ( v6 > 0 )
  {
    v8 = *a4;
    if ( *a2 == *a4 )
      goto LABEL_22;
    if ( v8 == a2[1] )
    {
      v10 = a2 + 1;
      goto LABEL_17;
    }
    if ( v8 == a2[2] )
    {
      v10 = a2 + 2;
      goto LABEL_17;
    }
    if ( v8 == a2[3] )
    {
      v10 = a2 + 3;
LABEL_17:
      *a1 = (uint32_t)(uintptr_t)(v10);
      return result;
    }
    while ( 1 )
    {
      --v6;
      v9 = v5 + 4;
      v5 += 4;
      if ( v6 == 0 )
        break;
      if ( *v9 == v8 )
        goto LABEL_22;
      v10 = v5 + 1;
      if ( v9[1] != v8 )
      {
        v10 = v5 + 2;
        if ( v9[2] != v8 )
        {
          v10 = v5 + 3;
          if ( v9[3] != v8 )
            continue;
        }
      }
      goto LABEL_17;
    }
    v7 = (a3 - (int)(uintptr_t)(v5)) >> 2;
  }
  switch ( v7 )
  {
    case 1:
      v11 = *a4;
LABEL_21:
      if ( *v5 != v11 )
        goto LABEL_16;
LABEL_22:
      *a1 = (uint32_t)(uintptr_t)(v5);
      return result;
    case 2:
      v11 = *a4;
LABEL_19:
      if ( *v5 == v11 )
        goto LABEL_22;
      ++v5;
      goto LABEL_21;
    case 3:
      v11 = *a4;
      if ( *v5 == *a4 )
        goto LABEL_22;
      ++v5;
      goto LABEL_19;
    default:
LABEL_16:
      *a1 = a3;
      return result;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_7771E0  (binary VA: 0x7771e0)
// Original: sub_7771E0
// ----------------------------------------------------------------------------
int sub_7771E0(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_7771e0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: g4_std::insertion_sort_gnu_cxx_normal_iterator_dfcc8e  (binary VA: 0x778260)
// Original: std::__insertion_sort<__gnu_cxx::__normal_iterator<StockItem::StockItemInfo *,std::vector<StockItem::StockItemInfo>>>
// ----------------------------------------------------------------------------
int g4_std::insertion_sort_gnu_cxx_normal_iterator_dfcc8e(int a1, int a2)
{
  int result;
  int v3;
  float v4; // xmm1_4
  float v5; // xmm0_4
  bool v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  bool v12;
  float v13; // xmm1_4
  int v14;
  union { int v15; int v16; };
  union {
    alignas(16) uint8_t _g4_raw[188];
    uint32_t _m0[6];
    struct { uint8_t _p[24]; float _m[23]; } _s1;
    struct { uint8_t _p[116]; uint32_t _m[18]; } _s2;
  } _g4_u0;
  uint32_t (&v17)[6] = _g4_u0._m0;
  float (&v18)[23] = _g4_u0._s1._m;
  uint32_t (&v19)[18] = _g4_u0._s2._m;

  result = a1;
  if ( a2 != a1 )
  {
    result = a1 + 172;
    if ( a1 + 172 != a2 )
    {
      v3 = a1 + 172;
      do
      {
        v4 = *(float *)(a1 + 96);
        v5 = *(float *)(v3 + 96);
        v6 = (int32_t)(*(uint32_t *)v3) < (int32_t)(*(uint32_t *)a1);
        if ( v5 != v4 )
          v6 = v4 > v5;
        if ( v6 )
        {
          sub_776670(v17, v3);
          v7 = 799063683 * ((v3 - a1) >> 2);
          v15 = v3 + 172;
          if ( v7 > 0 )
          {
            v8 = v3;
            do
            {
              v9 = v8 - 172;
              sub_7771E0(v8, v8 - 172);
              --v7;
              v8 = v9;
            }
            while ( v7 != 0 );
          }
          sub_7771E0(a1, v17);
          if ( v19[7] != 0 )
            sub_4EB870(v19[7]);
          if ( v19[4] != 0 )
            opDelete((void *)v19[4]);
          g4_std::string::Destroy(v19);
          g4_std::string::Destroy(v18);
          v3 = v15;
        }
        else
        {
          v10 = v3 - 172;
          sub_776670(v17, v3);
          v11 = v3;
          v16 = v3;
          while ( 1 )
          {
            v12 = (int32_t)v17[0] < (int32_t)(*(uint32_t *)v10);
            v13 = *(float *)(v10 + 96);
            v14 = v10;
            if ( v18[18] != v13 )
              v12 = v13 > v18[18];
            v10 -= 172;
            if ( !v12 )
              break;
            sub_7771E0(v11, v14);
            v11 = v14;
          }
          sub_7771E0(v11, v17);
          if ( v19[7] != 0 )
            sub_4EB870(v19[7]);
          if ( v19[4] != 0 )
            opDelete((void *)v19[4]);
          v3 = v16 + 172;
          g4_std::string::Destroy(v19);
          g4_std::string::Destroy(v18);
        }
      }
      while ( v3 != a2 );
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_ProtectedUnsignedInt_Gam_3ceb25::M_fill_insert  (binary VA: 0x778440)
// Original: std::vector<ProtectedUnsignedInt,GameAllocator<ProtectedUnsignedInt>>::_M_fill_insert
// ----------------------------------------------------------------------------
void g4_std::vector_ProtectedUnsignedInt_Gam_3ceb25::M_fill_insert(int *a1, char *a2, unsigned int a3, unsigned int *a4)
{
  unsigned int v4;
  unsigned int *v5;
  int v6;
  unsigned int v7;
  unsigned int v8;
  bool v9;
  unsigned int v10;
  int v11;
  int v12;
  unsigned int *v13;
  unsigned int v14;
  unsigned int v15;
  uint32_t *v16;
  char *v17;
  int v18;
  char *v19;
  char *v20;
  uint32_t *v21;
  int v22;
  unsigned int v23;
  unsigned int v24;
  unsigned int *v25;
  unsigned int *v26;
  unsigned int v27;
  int v28;
  unsigned int *v29;
  unsigned int *v30;
  unsigned int v31;
  unsigned int *v32;
  unsigned int v33;
  g4_int128_t v34;
  unsigned int v35;
  unsigned int *v36;
  size_t v37;
  unsigned int v38;
  unsigned int *v39;
  unsigned int *v40;
  unsigned int *v41;
  unsigned int v42;
  unsigned int v43;
  unsigned int v44;
  g4_int128_t v45;
  unsigned int v46;
  unsigned int *v47;
  unsigned int v48;
  int v49;
  int v50;
  unsigned int v51;
  int v52;
  unsigned int *v53;
  unsigned int v54;
  unsigned int v55;
  unsigned int v56;
  unsigned int v57;
  unsigned int *v58;
  int v59;
  uint32_t *v60;
  unsigned int *v61;

  v4 = a3;
  v58 = (unsigned int *)a2;
  if ( a3 == 0 )
    return;
  v5 = (unsigned int *)a1[1];
  if ( a3 > (a1[2] - (int)(uintptr_t)(v5)) >> 3 )
  {
    v6 = *a1;
    v7 = ((int)(uintptr_t)(v5) - *a1) >> 3;
    if ( a3 > 0x1FFFFFFF - v7 )
      sub_1900180("vector::_M_fill_insert");
    v8 = a3;
    if ( v7 >= a3 )
      v8 = v7;
    v9 = __CFADD__(v8, v7);
    v10 = v8 + v7;
    if ( v9 || v10 > 0x1FFFFFFF )
    {
      v52 = -8;
      v37 = 0xFFFFFFF8;
      v11 = (int)(uintptr_t)(&a2[-v6]) >> 3;
    }
    else
    {
      v11 = (int)(uintptr_t)(&a2[-v6]) >> 3;
      if ( v10 == 0 )
      {
        v50 = 0;
        v52 = 0;
        v12 = 0;
        goto LABEL_10;
      }
      v52 = 8 * v10;
      v37 = 8 * v10;
    }
    v50 = sub_4EB830(v37);
    v4 = a3;
    v12 = v50;
LABEL_10:
    v13 = (unsigned int *)(v12 + 8 * v11);
    v14 = v4;
    do
    {
      if ( v13 != nullptr )
      {
        v15 = *a4;
        v13[1] = a4[1];
        *v13 = v15;
      }
      v13 += 2;
      --v14;
    }
    while ( v14 != 0 );
    v16 = (uint32_t *)v50;
    v59 = *a1;
    if ( (char *)*a1 != a2 )
    {
      v17 = (char *)*a1;
      do
      {
        if ( v16 != nullptr )
        {
          v18 = *(uint32_t *)v17;
          v16[1] = *((uint32_t *)v17 + 1);
          *v16 = v18;
        }
        v17 += 8;
        v16 += 2;
      }
      while ( v17 != a2 );
      v16 = (uint32_t *)(v50 + 8 * ((unsigned int)(uintptr_t)(&a2[-v59 - 8]) >> 3) + 8);
    }
    v60 = &v16[2 * v4];
    v19 = (char *)a1[1];
    if ( v19 != a2 )
    {
      v20 = a2;
      v21 = v60;
      do
      {
        if ( v21 != nullptr )
        {
          v22 = *(uint32_t *)v20;
          v21[1] = *((uint32_t *)v20 + 1);
          *v21 = v22;
        }
        v20 += 8;
        v21 += 2;
      }
      while ( v19 != v20 );
      v60 += 2 * ((unsigned int)(v19 - (a2 + 8)) >> 3) + 2;
    }
    if ( *a1 != 0 )
      sub_4EB870(*a1);
    *a1 = v50;
    a1[1] = (int)(uintptr_t)(v60);
    a1[2] = v52 + v50;
    return;
  }
  v23 = ((char *)v5 - a2) >> 3;
  v51 = *a4;
  v24 = a4[1];
  if ( a3 >= v23 )
  {
    v38 = a3 - v23;
    v39 = (unsigned int *)a1[1];
    if ( a3 != v23 )
    {
      do
      {
        if ( v39 != nullptr )
        {
          *v39 = v51;
          v39[1] = v24;
        }
        v39 += 2;
        --v38;
      }
      while ( v38 != 0 );
      v39 = (unsigned int *)a1[1];
      v38 = a3 - v23;
    }
    v40 = &v39[2 * v38];
    a1[1] = (int)(uintptr_t)(v40);
    if ( v5 == (unsigned int *)a2 )
    {
      a1[1] = (int)(uintptr_t)(&v40[2 * v23]);
    }
    else
    {
      v41 = (unsigned int *)a2;
      v54 = v24;
      do
      {
        if ( v40 != nullptr )
        {
          v42 = *v41;
          v40[1] = v41[1];
          *v40 = v42;
        }
        v41 += 2;
        v40 += 2;
      }
      while ( v5 != v41 );
      v43 = v54;
      a1[1] += 8 * v23;
      v55 = ((unsigned int)((char *)v5 - (a2 + 8)) >> 3) + 1;
      if ( v55 <= 2 )
        goto LABEL_67;
      if ( 2 * (v55 >> 1) == 0 )
        goto LABEL_67;
      v44 = 0;
      *(uint64_t *)&v45 =g4_m128_lane<uint64_t>(_mm_unpacklo_epi32(_mm_cvtsi32_si128(v51), _mm_cvtsi32_si128(v43)), 0);
      v61 = v5;
      *((uint64_t *)&v45 + 1) = (uint64_t)(v45);
      do
      {
        v46 = v44++;
        *(g4_int128_t *)&a2[16 * v46] = v45;
      }
      while ( v55 >> 1 > v44 );
      v5 = v61;
      v58 = (unsigned int *)&a2[16 * (v55 >> 1)];
      if ( v55 != 2 * (v55 >> 1) )
      {
LABEL_67:
        v47 = v58;
        do
        {
          *v47 = v51;
          v47[1] = v43;
          v47 += 2;
        }
        while ( v5 != v47 );
      }
    }
  }
  else
  {
    v49 = 8 * a3;
    v53 = &v5[-2 * a3];
    v25 = (unsigned int *)a1[1];
    if ( v5 != v53 )
    {
      v26 = &v5[-2 * a3];
      v48 = a4[1];
      do
      {
        if ( v25 != nullptr )
        {
          v27 = *v26;
          v25[1] = v26[1];
          *v25 = v27;
        }
        v26 += 2;
        v25 += 2;
      }
      while ( v5 != v26 );
      v24 = v48;
      v25 = (unsigned int *)a1[1];
    }
    a1[1] = (int)(uintptr_t)(&v25[v49 / 4u]);
    v28 = ((char *)v53 - a2) >> 3;
    if ( v28 > 0 )
    {
      v56 = v24;
      v29 = &v5[-2 * v28];
      v30 = &v53[-2 * v28];
      do
      {
        v31 = v30[2 * v28 - 2];
        v29[2 * v28 - 1] = v30[2 * v28 - 1];
        v29[2 * v28-- - 2] = v31;
      }
      while ( v28 != 0 );
      v24 = v56;
    }
    v32 = (unsigned int *)&a2[v49];
    if ( &a2[v49] != a2 )
    {
      v57 = ((unsigned int)(v49 - 8) >> 3) + 1;
      if ( v57 <= 2 )
        goto LABEL_47;
      if ( 2 * (v57 >> 1) == 0 )
        goto LABEL_47;
      *(uint64_t *)&v34 =g4_m128_lane<uint64_t>(_mm_unpacklo_epi32(_mm_cvtsi32_si128(v51), _mm_cvtsi32_si128(v24)), 0);
      v33 = 0;
      *((uint64_t *)&v34 + 1) = (uint64_t)(v34);
      do
      {
        v35 = v33++;
        *(g4_int128_t *)&a2[16 * v35] = v34;
      }
      while ( v57 >> 1 > v33 );
      v32 = (unsigned int *)&a2[v49];
      v58 = (unsigned int *)&a2[16 * (v57 >> 1)];
      if ( v57 != 2 * (v57 >> 1) )
      {
LABEL_47:
        v36 = v58;
        do
        {
          *v36 = v51;
          v36[1] = v24;
          v36 += 2;
        }
        while ( v32 != v36 );
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: g4_std::iter_swap_gnu_cxx_normal_iterator_e263ff  (binary VA: 0x778fa0)
// Original: std::iter_swap<__gnu_cxx::__normal_iterator<StockItem::StockItemInfo *,std::vector<StockItem::StockItemInfo>>,__gnu_cxx::__normal_iterator<StockItem::StockItemInfo *,std::vector<StockItem::StockItemInfo>>>
// ----------------------------------------------------------------------------
int g4_std::iter_swap_gnu_cxx_normal_iterator_e263ff(int a1, int a2)
{
  union {
    alignas(16) uint8_t _g4_raw[176];
    uint8_t _m0[24];
    struct { uint8_t _p[24]; int _m; } _s1;
    struct { uint8_t _p[116]; uint32_t _m[15]; } _s2;
  } _g4_u0;
  uint8_t (&v3)[24] = _g4_u0._m0;
  int &v4 = _g4_u0._s1._m;
  uint32_t (&v5)[15] = _g4_u0._s2._m;

  sub_776670(v3, a1);
  sub_7771E0(a1, a2);
  sub_7771E0(a2, v3);
  if ( v5[7] != 0 )
    sub_4EB870(v5[7]);
  if ( v5[4] != 0 )
    opDelete((void *)v5[4]);
  g4_std::string::Destroy(v5);
  return ((g4_std::string::Destroy(&v4)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: g4_std::make_heap_gnu_cxx_normal_iterator_e7744f  (binary VA: 0x779050)
// Original: std::make_heap<__gnu_cxx::__normal_iterator<StockItem::StockItemInfo *,std::vector<StockItem::StockItemInfo>>>
// ----------------------------------------------------------------------------
int g4_std::make_heap_gnu_cxx_normal_iterator_e7744f(int a1, int a2)
{
  int result;
  int v3;
  int i;
  int v5;
  int v6;
  int v7;
  int v8;
  float v9; // xmm0_4
  float v10; // xmm1_4
  bool v11;
  int v12;
  int j;
  float v14; // xmm0_4
  bool v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  int v22;
  union {
    alignas(16) uint8_t _g4_raw[176];
    uint8_t _m0[24];
    struct { uint8_t _p[24]; uint8_t _m[92]; } _s1;
    struct { uint8_t _p[116]; uint32_t _m[15]; } _s2;
  } _g4_u0;
  uint8_t (&v23)[24] = _g4_u0._m0;
  uint8_t (&v24)[92] = _g4_u0._s1._m;
  uint32_t (&v25)[15] = _g4_u0._s2._m;
  union {
    alignas(16) uint8_t _g4_raw[176];
    uint8_t _m0[24];
    struct { uint8_t _p[24]; int _m; } _s1;
    struct { uint8_t _p[116]; uint32_t _m[15]; } _s2;
  } _g4_u1;
  uint8_t (&v26)[24] = _g4_u1._m0;
  int &v27 = _g4_u1._s1._m;
  uint32_t (&v28)[15] = _g4_u1._s2._m;
  union {
    alignas(16) uint8_t _g4_raw[188];
    uint32_t _m0[6];
    struct { uint8_t _p[24]; float _m[23]; } _s1;
    struct { uint8_t _p[116]; uint32_t _m[18]; } _s2;
  } _g4_u2;
  uint32_t (&v29)[6] = _g4_u2._m0;
  float (&v30)[23] = _g4_u2._s1._m;
  uint32_t (&v31)[18] = _g4_u2._s2._m;

  result = a2 - a1;
  if ( a2 - a1 > 343 )
  {
    v3 = 799063683 * (result >> 2);
    v19 = v3 & 1;
    v22 = (v3 - 1) >> 1;
    v18 = (v3 - 2) >> 1;
    v21 = v18;
    v17 = 2 * v18 + 1;
    v20 = a1 + 172 * v18;
    for ( i = v20; ; i = v20 )
    {
      sub_776670(v23, i);
      sub_776670(v26, v23);
      v5 = v21;
      if ( v21 < v22 )
      {
        v6 = v21;
        v16 = v21;
        while ( 1 )
        {
          v7 = 2 * v6 + 2;
          v5 = 2 * v6 + 1;
          i = a1 + 172 * v5;
          v8 = a1 + 172 * v7;
          v9 = *(float *)(v8 + 96);
          v10 = *(float *)(i + 96);
          v11 = (int32_t)(*(uint32_t *)v8) < (int32_t)(*(uint32_t *)i);
          if ( v9 != v10 )
            v11 = v10 > v9;
          if ( !v11 )
          {
            i = a1 + 172 * v7;
            v5 = v7;
          }
          sub_7771E0(a1 + 172 * v16, i);
          if ( v5 >= v22 )
            break;
          v16 = v5;
          v6 = v5;
        }
      }
      if ( v19 == 0 && v18 == v5 )
      {
        sub_7771E0(a1 + 172 * v18, a1 + 172 * v17);
        i = a1 + 172 * v17;
        v5 = 2 * v18 + 1;
      }
      sub_776670(v29, v26);
      if ( v21 < v5 )
      {
        v12 = v5;
        for ( j = (v5 - 1) / 2; ; j = (j - 1) / 2 )
        {
          i = a1 + 172 * j;
          v14 = *(float *)(i + 96);
          v15 = (int32_t)(*(uint32_t *)i) < (int32_t)v29[0];
          if ( v14 != v30[18] )
            v15 = v30[18] > v14;
          if ( !v15 )
            break;
          sub_7771E0(a1 + 172 * v12, a1 + 172 * j);
          if ( v21 >= j )
            goto LABEL_20;
          v12 = j;
        }
        i = a1 + 172 * v12;
      }
LABEL_20:
      sub_7771E0(i, v29);
      if ( v31[7] != 0 )
        sub_4EB870(v31[7]);
      if ( v31[4] != 0 )
        opDelete((void *)v31[4]);
      g4_std::string::Destroy(v31);
      g4_std::string::Destroy(v30);
      if ( v28[7] != 0 )
        sub_4EB870(v28[7]);
      if ( v28[4] != 0 )
        opDelete((void *)v28[4]);
      g4_std::string::Destroy(v28);
      g4_std::string::Destroy(&v27);
      if ( v21 == 0 )
        break;
      --v21;
      if ( v25[7] != 0 )
        sub_4EB870(v25[7]);
      if ( v25[4] != 0 )
        opDelete((void *)v25[4]);
      g4_std::string::Destroy(v25);
      g4_std::string::Destroy(v24);
      v20 -= 172;
    }
    if ( v25[7] != 0 )
      sub_4EB870(v25[7]);
    if ( v25[4] != 0 )
      opDelete((void *)v25[4]);
    g4_std::string::Destroy(v25);
    return ((g4_std::string::Destroy(v24)), (int)0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: g4_std::pop_heap_gnu_cxx_normal_iterator_85c456  (binary VA: 0x7793a0)
// Original: std::__pop_heap<__gnu_cxx::__normal_iterator<StockItem::StockItemInfo *,std::vector<StockItem::StockItemInfo>>>
// ----------------------------------------------------------------------------
int g4_std::pop_heap_gnu_cxx_normal_iterator_85c456(int a1, int a2, int a3)
{
  int v3;
  int v4;
  int v5;
  int i;
  int v7;
  int v8;
  float v9; // xmm0_4
  float v10; // xmm1_4
  bool v11;
  int v12;
  int j;
  float v15; // xmm0_4
  bool v16;
  int v17;
  union { int v18; int v19; int v20; };
  int v21;
  int v22;
  int v23;
  union {
    alignas(16) uint8_t _g4_raw[176];
    uint8_t _m0[24];
    struct { uint8_t _p[24]; int _m; } _s1;
    struct { uint8_t _p[116]; uint32_t _m[15]; } _s2;
  } _g4_u0;
  uint8_t (&v24)[24] = _g4_u0._m0;
  int &v25 = _g4_u0._s1._m;
  uint32_t (&v26)[15] = _g4_u0._s2._m;
  union {
    alignas(16) uint8_t _g4_raw[176];
    uint8_t _m0[24];
    struct { uint8_t _p[24]; int _m; } _s1;
    struct { uint8_t _p[116]; uint32_t _m[15]; } _s2;
  } _g4_u1;
  uint8_t (&v27)[24] = _g4_u1._m0;
  int &v28 = _g4_u1._s1._m;
  uint32_t (&v29)[15] = _g4_u1._s2._m;
  union {
    alignas(16) uint8_t _g4_raw[188];
    uint32_t _m0[6];
    struct { uint8_t _p[24]; float _m[23]; } _s1;
    struct { uint8_t _p[116]; uint32_t _m[18]; } _s2;
  } _g4_u2;
  uint32_t (&v30)[6] = _g4_u2._m0;
  float (&v31)[23] = _g4_u2._s1._m;
  uint32_t (&v32)[18] = _g4_u2._s2._m;

  sub_776670(v24, a3);
  v3 = 0;
  sub_7771E0(a3, a1);
  sub_776670(v27, v24);
  v4 = a1;
  v5 = a1;
  v22 = 799063683 * ((a2 - a1) >> 2);
  if ( (v22 - 1) / 2 > 0 )
  {
    v17 = 0;
    for ( i = 0; ; i = v3 )
    {
      v7 = 2 * i + 2;
      v3 = 2 * i + 1;
      v5 = a1 + 172 * v3;
      v8 = a1 + 172 * v7;
      v9 = *(float *)(v8 + 96);
      v10 = *(float *)(v5 + 96);
      v11 = (int32_t)(*(uint32_t *)v8) < (int32_t)(*(uint32_t *)v5);
      if ( v9 != v10 )
        v11 = v10 > v9;
      if ( !v11 )
      {
        v5 = a1 + 172 * v7;
        v3 = v7;
      }
      sub_7771E0(a1 + 172 * v17, v5);
      if ( v3 >= (v22 - 1) / 2 )
        break;
      v17 = v3;
    }
    v4 = a1;
  }
  if ( (v22 & 1) == 0 && v3 == (v22 - 2) / 2 )
  {
    v3 = 2 * v3 + 1;
    v19 = v4;
    sub_7771E0(v5, v4 + 172 * v3);
    sub_776670(v30, v27);
    v12 = v19;
  }
  else
  {
    v18 = v4;
    sub_776670(v30, v27);
    v12 = v18;
    if ( v3 <= 0 )
      goto LABEL_13;
  }
  v23 = v3;
  for ( j = (v3 - 1) >> 1; ; j = (v21 - 1) / 2 )
  {
    v5 = v12 + 172 * j;
    v15 = *(float *)(v5 + 96);
    v16 = (int32_t)(*(uint32_t *)v5) < (int32_t)v30[0];
    if ( v15 != v31[18] )
      v16 = v31[18] > v15;
    if ( !v16 )
      break;
    v20 = v12;
    v21 = j;
    sub_7771E0(v12 + 172 * v23, v12 + 172 * j);
    v12 = v20;
    if ( v21 == 0 )
      goto LABEL_13;
    v23 = v21;
  }
  v5 = v12 + 172 * v23;
LABEL_13:
  sub_7771E0(v5, v30);
  if ( v32[7] != 0 )
    sub_4EB870(v32[7]);
  if ( v32[4] != 0 )
    opDelete((void *)v32[4]);
  g4_std::string::Destroy(v32);
  g4_std::string::Destroy(v31);
  if ( v29[7] != 0 )
    sub_4EB870(v29[7]);
  if ( v29[4] != 0 )
    opDelete((void *)v29[4]);
  g4_std::string::Destroy(v29);
  g4_std::string::Destroy(&v28);
  if ( v26[7] != 0 )
    sub_4EB870(v26[7]);
  if ( v26[4] != 0 )
    opDelete((void *)v26[4]);
  g4_std::string::Destroy(v26);
  return ((g4_std::string::Destroy(&v25)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: g4_std::introsort_loop_gnu_cxx_normal_iterator_a0541c  (binary VA: 0x7796c0)
// Original: std::__introsort_loop<__gnu_cxx::__normal_iterator<StockItem::StockItemInfo *,std::vector<StockItem::StockItemInfo>>,int>
// ----------------------------------------------------------------------------
int g4_std::introsort_loop_gnu_cxx_normal_iterator_a0541c(int a1, unsigned int a2, int a3)
{
  unsigned int v3;
  int result;
  unsigned int i;
  int v6;
  int v7;
  float v8; // xmm0_4
  int v9;
  float v10; // xmm1_4
  bool v11; // si
  bool v12;
  float v13; // xmm2_4
  int v14;
  bool v15;
  bool v16;
  unsigned int v17;
  unsigned int v18;
  float v19; // xmm1_4
  bool v20;
  unsigned int v21;
  float v22; // xmm1_4
  bool v23;
  bool v24;
  bool v25;
  int v26;
  unsigned int v27;
  union {
    alignas(16) uint8_t _g4_raw[188];
    uint8_t _m0[24];
    struct { uint8_t _p[24]; int _m; } _s1;
    struct { uint8_t _p[116]; uint32_t _m[18]; } _s2;
  } _g4_u0;
  uint8_t (&v28)[24] = _g4_u0._m0;
  int &v29 = _g4_u0._s1._m;
  uint32_t (&v30)[18] = _g4_u0._s2._m;

  v3 = a2;
  result = a2 - a1;
  if ( (int)(a2 - a1) > 2923 )
  {
    if ( a3 != 0 )
    {
      v27 = a2;
      for ( i = a2; ; i = v3 )
      {
        v6 = *(uint32_t *)a1;
        --a3;
        v7 = a1 + 172 * ((799063683 * (result >> 2)) >> 1);
        v8 = *(float *)(a1 + 96);
        v9 = i - 172;
        v10 = *(float *)(v7 + 96);
        v26 = *(uint32_t *)v7;
        v11 = (int32_t)(*(uint32_t *)a1) < (int32_t)(*(uint32_t *)v7);
        if ( v8 != v10 )
          v11 = v10 > v8;
        v12 = !v11;
        v13 = *(float *)(v27 - 76);
        v14 = *(uint32_t *)(v27 - 172);
        if ( v12 )
        {
          v24 = v6 < v14;
          if ( v8 != v13 )
            v24 = v13 > v8;
          if ( !v24 )
          {
            v25 = v26 < v14;
            if ( v10 != v13 )
              v25 = v13 > v10;
            if ( v25 )
LABEL_38:
              g4_std::iter_swap_gnu_cxx_normal_iterator_e263ff(
                a1,
                v9);
            else
LABEL_36:
              g4_std::iter_swap_gnu_cxx_normal_iterator_e263ff(
                a1,
                v7);
            v8 = *(float *)(a1 + 96);
            v6 = *(uint32_t *)a1;
          }
        }
        else
        {
          v15 = v26 < v14;
          if ( v10 != v13 )
            v15 = v13 > v10;
          if ( v15 )
            goto LABEL_36;
          v16 = v6 < v14;
          if ( v8 != v13 )
            v16 = v13 > v8;
          if ( v16 )
            goto LABEL_38;
        }
        v17 = v27;
        v18 = a1 + 172;
        while ( 1 )
        {
          do
          {
            v3 = v18;
            v19 = *(float *)(v18 + 96);
            v20 = (int32_t)(*(uint32_t *)v18) < v6;
            if ( v19 != v8 )
              v20 = v8 > v19;
            v18 += 172;
          }
          while ( v20 );
          v21 = v17 - 172;
          do
          {
            v17 = v21;
            v22 = *(float *)(v21 + 96);
            v23 = (int32_t)(*(uint32_t *)v21) > v6;
            v21 -= 172;
            if ( v22 != v8 )
              v23 = v22 > v8;
          }
          while ( v23 );
          if ( v17 <= v3 )
            break;
          sub_776670(v28, v3);
          sub_7771E0(v3, v17);
          sub_7771E0(v17, v28);
          if ( v30[7] != 0 )
            sub_4EB870(v30[7]);
          if ( v30[4] != 0 )
            opDelete((void *)v30[4]);
          g4_std::string::Destroy(v30);
          g4_std::string::Destroy(&v29);
          v18 = v3 + 172;
          v8 = *(float *)(a1 + 96);
          v6 = *(uint32_t *)a1;
        }
        g4_std::introsort_loop_gnu_cxx_normal_iterator_a0541c(
          v3,
          v27,
          a3);
        result = v3 - a1;
        if ( (int)(v3 - a1) <= 2923 )
          return result;
        if ( a3 == 0 )
          break;
        v27 = v3;
      }
    }
    g4_std::make_heap_gnu_cxx_normal_iterator_e7744f(
      a1,
      v3);
    do
    {
      v3 -= 172;
      g4_std::pop_heap_gnu_cxx_normal_iterator_85c456(
        a1,
        v3,
        v3);
      result = v3 - a1;
    }
    while ( (int)(v3 - a1) > 343 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: g4_std::sort_gnu_cxx_normal_iterator_c737d5  (binary VA: 0x779950)
// Original: std::sort<__gnu_cxx::__normal_iterator<StockItem::StockItemInfo *,std::vector<StockItem::StockItemInfo>>>
// ----------------------------------------------------------------------------
void g4_std::sort_gnu_cxx_normal_iterator_c737d5(int a1, unsigned int a2)
{
  unsigned int v2;
  int v3;
  int v4;
  bool v5;
  float v6; // xmm1_4
  int v7;
  int v8;
  union {
    alignas(16) uint8_t _g4_raw[188];
    uint32_t _m0[6];
    struct { uint8_t _p[24]; float _m[23]; } _s1;
    struct { uint8_t _p[116]; uint32_t _m[18]; } _s2;
  } _g4_u0;
  uint32_t (&v9)[6] = _g4_u0._m0;
  float (&v10)[23] = _g4_u0._s1._m;
  uint32_t (&v11)[18] = _g4_u0._s2._m;

  if ( a2 != a1 )
  {
    _BitScanReverse(&v2, 799063683 * ((int)(a2 - a1) >> 2));
    g4_std::introsort_loop_gnu_cxx_normal_iterator_a0541c(
      a1,
      a2,
      2 * (31 - (v2 ^ 0x1F)));
    if ( (int)(a2 - a1) <= 2923 )
    {
      g4_std::insertion_sort_gnu_cxx_normal_iterator_dfcc8e(
        a1,
        a2);
    }
    else
    {
      g4_std::insertion_sort_gnu_cxx_normal_iterator_dfcc8e(
        a1,
        a1 + 2752);
      if ( a1 + 2752 != a2 )
      {
        v8 = a1 + 2752;
        do
        {
          sub_776670(v9, v8);
          v3 = v8;
          v4 = v8 - 172;
          while ( 1 )
          {
            v5 = (int32_t)v9[0] < (int32_t)(*(uint32_t *)v4);
            v6 = *(float *)(v4 + 96);
            v7 = v4;
            if ( v10[18] != v6 )
              v5 = v6 > v10[18];
            v4 -= 172;
            if ( !v5 )
              break;
            sub_7771E0(v3, v7);
            v3 = v7;
          }
          sub_7771E0(v3, v9);
          if ( v11[7] != 0 )
            sub_4EB870(v11[7]);
          if ( v11[4] != 0 )
            opDelete((void *)v11[4]);
          g4_std::string::Destroy(v11);
          g4_std::string::Destroy(v10);
          v8 += 172;
        }
        while ( a2 != v8 );
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_string_GameAllocator_str_742bc0::opAssign  (binary VA: 0x779b00)
// Original: std::vector<std::string,GameAllocator<std::string>>::operator=
// ----------------------------------------------------------------------------
std::vector<std::string, GameAllocator<std::string>> * g4_std::vector_string_GameAllocator_str_742bc0::opAssign(std::vector<std::string, GameAllocator<std::string>> *self, const std::vector<std::string, GameAllocator<std::string>> *a2)
{
  std::vector<std::string, GameAllocator<std::string>> *result;
  size_t v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  unsigned int v17;
  int v18;
  unsigned int v19;
  int v20;
  size_t v21;
  size_t v22;
  size_t v23;
  size_t v24;
  int v25;
  int v26;
  int v27;
  int v28;
  int v29;
  int v30;
  int v31;
  int v32;
  int v33;

  result = self;
  if ( a2 != self )
  {
    v3 = *(uint32_t *)self;
    v4 = *((uint32_t *)a2 + 1);
    v5 = *(uint32_t *)a2;
    v28 = ((int32_t)(v4 - *(uint32_t *)a2)) >> 2;
    if ( v28 <= (unsigned int)(((int32_t)(*((uint32_t *)self + 2) - *(uint32_t *)self)) >> 2) )
    {
      v14 = *((uint32_t *)self + 1);
      v15 = (int)(v14 - v3) >> 2;
      if ( v28 > (unsigned int)v15 )
      {
        v17 = v5 + 4 * v15;
        if ( v15 > 0 )
        {
          v18 = (int)(*((uint32_t *)self + 1) - v3) >> 2;
          do
          {
            v26 = v5;
            v24 = v3;
            v5 += 4;
            v3 += 4;
            g4_std::string::assign_str(v24, v26);
            --v18;
          }
          while ( v18 != 0 );
          v14 = *((uint32_t *)self + 1);
          v3 = *(uint32_t *)self;
          v4 = *((uint32_t *)a2 + 1);
          v17 = *(uint32_t *)a2 + ((v14 - *(uint32_t *)self) & 0xFFFFFFFC);
        }
        if ( v4 == v17 )
        {
          result = self;
          v13 = v3 + 4 * v28;
        }
        else
        {
          v19 = v17;
          v20 = v4;
          do
          {
            if ( v14 != 0 )
              g4_std::string::construct_copy(v14, v19);
            v19 += 4;
            v14 += 4;
          }
          while ( v19 != v20 );
          result = self;
          v13 = *(uint32_t *)self + 4 * v28;
        }
      }
      else
      {
        if ( v28 <= 0 )
          goto LABEL_26;
        v32 = *((uint32_t *)self + 1);
        v16 = ((int32_t)(*((uint32_t *)a2 + 1) - *(uint32_t *)a2)) >> 2;
        v33 = *(uint32_t *)self;
        do
        {
          v25 = v5;
          v22 = v3;
          v5 += 4;
          v3 += 4;
          g4_std::string::assign_str(v22, v25);
          --v16;
        }
        while ( v16 != 0 );
        v14 = v32;
        v3 = v33 + 4 * v28;
        if ( v32 != v3 )
        {
          do
          {
            v23 = v3;
            v3 += 4;
            g4_std::string::Destroy(v23);
LABEL_26:
            ;
          }
          while ( v14 != v3 );
        }
        result = self;
        v13 = *(uint32_t *)self + 4 * v28;
      }
    }
    else
    {
      v6 = 0;
      v7 = 0;
      if ( v28 != 0 )
      {
        v27 = *((uint32_t *)a2 + 1);
        v6 = 4 * v28;
        v7 = sub_4EB830(4 * v28);
        v4 = v27;
      }
      if ( v5 != v4 )
      {
        v29 = v6;
        v31 = v7;
        v8 = v7;
        v9 = v4;
        do
        {
          if ( v8 != 0 )
            g4_std::string::construct_copy(v8, v5);
          v5 += 4;
          v8 += 4;
        }
        while ( v9 != v5 );
        v6 = v29;
        v7 = v31;
      }
      v10 = *(uint32_t *)self;
      if ( *((uint32_t *)self + 1) != *(uint32_t *)self )
      {
        v30 = v7;
        v11 = v6;
        v12 = *((uint32_t *)self + 1);
        do
        {
          v21 = v10;
          v10 += 4;
          g4_std::string::Destroy(v21);
        }
        while ( v12 != v10 );
        v6 = v11;
        v7 = v30;
        v10 = *(uint32_t *)self;
      }
      if ( v10 != 0 )
        sub_4EB870(v10);
      result = self;
      v13 = v7 + v6;
      *(uint32_t *)self = v7;
      *((uint32_t *)self + 2) = v13;
    }
    *((uint32_t *)result + 1) = v13;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_779D10  (binary VA: 0x779d10)
// Original: sub_779D10
// ----------------------------------------------------------------------------
uint32_t * sub_779D10(int a1)
{
  return reinterpret_cast<uint32_t *>(reinterpret_cast<const SimpleTypePropertyCoreImpl<G4PropStrVec> *>(a1)->SimpleTypePropertyCoreImpl<G4PropStrVec>::Clone());
}

// ----------------------------------------------------------------------------
// Function: sub_779DC0  (binary VA: 0x779dc0)
// Original: sub_779DC0
// ----------------------------------------------------------------------------
std::vector<std::string, GameAllocator<std::string>> * sub_779DC0(const void *a1_raw, void *a2_raw)
{
  uint8_t *a2 = static_cast<uint8_t *>(a2_raw);
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  return g4_std::vector_string_GameAllocator_str_742bc0::opAssign(
           (std::vector<std::string, GameAllocator<std::string>> *)(*(uint32_t *)(a1 + 4) + a2),
           (const std::vector<std::string, GameAllocator<std::string>> *)(a1 + 12));
}

// ----------------------------------------------------------------------------
// Function: sub_779DF0  (binary VA: 0x779df0)
// Original: sub_779DF0
// ----------------------------------------------------------------------------
int sub_779DF0(const void *a1_raw, void *a2_raw, char *a3)
{
  uint8_t *a2 = static_cast<uint8_t *>(a2_raw);
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  std::vector<std::string, GameAllocator<std::string>> *v3;
  int v4;
  int v6;
  int v7;
  uint8_t v8_alloc;
  void *v8_str;
  struct alignas(4) { int v9; int v10; int v11; } vec9;
  alignas(8) uint8_t v12[200];

  v3 = (std::vector<std::string, GameAllocator<std::string>> *)(*(uint32_t *)(a1 + 4) + a2);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v8_str), a3, (int)(uintptr_t)(&v8_alloc));
  sub_1933B30(v12, (char *)&v8_str, 24);
  g4_std::string::Destroy((char *)&v8_str);
  vec9.v9 = 0;
  vec9.v10 = 0;
  vec9.v11 = 0;
  g4_std::vector_string_GameAllocator_str_742bc0::opAssign(
    v3,
    (const std::vector<std::string, GameAllocator<std::string>> *)&vec9.v9);
  v7 = vec9.v10;
  v4 = vec9.v9;
  if ( vec9.v10 != vec9.v9 )
  {
    do
    {
      v6 = v4;
      g4_std::string::Destroy(v4);
      v4 = v6 + 4;
    }
    while ( v7 != v6 + 4 );
    v4 = vec9.v9;
  }
  if ( v4 != 0 )
    sub_4EB870(v4);
  sub_A6B6B0(v12, v3);
  return sub_1931290(v12);
}


