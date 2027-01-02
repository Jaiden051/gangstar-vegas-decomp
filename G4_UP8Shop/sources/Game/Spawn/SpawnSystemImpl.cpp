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

extern "C" void g4r_716e20(void);
extern "C" void g4r_71ff00(void);
extern "C" void g4r_734e00(void);
extern "C" void g4r_735730(void);
extern "C" void g4r_736e30(void);
extern "C" void g4r_737570(void);
extern "C" void g4r_7378f0(void);
extern "C" void g4r_75d940(void);
extern "C" void g4r_75dd20(void);
extern "C" void g4r_75df10(void);
extern "C" void g4r_75e240(void);
extern "C" void g4r_765480(void);
extern "C" void g4r_765b90(void);
extern "C" void g4r_7669b0(void);
extern "C" void g4r_768e40(void);
extern "C" void g4r_76bba0(void);
extern "C" void g4r_76d270(void);
extern "C" void g4r_76d440(void);
extern "C" void g4r_76e880(void);
extern "C" void g4r_76f2d0(void);
extern "C" void g4r_774fd0(void);
extern "C" void g4r_7750b0(void);
extern "C" void g4r_775150(void);
extern "C" void g4r_775280(void);
extern "C" void g4r_777050(void);

// ----------------------------------------------------------------------------
// Function: sub_714BA0  (binary VA: 0x714ba0)
// Original: sub_714BA0
// ----------------------------------------------------------------------------
bool sub_714BA0(void *a1)
{
  return reinterpret_cast<const Collectible *>(a1)->Collectible::IsValid();
}

// ----------------------------------------------------------------------------
// Function: sub_714BD0  (binary VA: 0x714bd0)
// Original: sub_714BD0
// ----------------------------------------------------------------------------
const void *sub_714BD0(uint32_t *a1)
{
  return 
      reinterpret_cast<const Collectible *>(a1)->Collectible::GetCollectedVisualFilename();
}

// ----------------------------------------------------------------------------
// Function: sub_714C20  (binary VA: 0x714c20)
// Original: sub_714C20
// ----------------------------------------------------------------------------
const void *sub_714C20(uint32_t *a1)
{
  return 
      reinterpret_cast<const Collectible *>(a1)->Collectible::GetIconNameFilename();
}

// ----------------------------------------------------------------------------
// Function: sub_714C70  (binary VA: 0x714c70)
// Original: sub_714C70
// ----------------------------------------------------------------------------
const void *sub_714C70(uint32_t *a1)
{
  return 
      reinterpret_cast<const Collectible *>(a1)->Collectible::GetPickedUpSoundLabel();
}

// ----------------------------------------------------------------------------
// Function: sub_714CC0  (binary VA: 0x714cc0)
// Original: sub_714CC0
// ----------------------------------------------------------------------------
int sub_714CC0(uint32_t *a1)
{
  return reinterpret_cast<const Collectible *>(a1)->Collectible::GetStatCounterID();
}

// ----------------------------------------------------------------------------
// Function: sub_714D20  (binary VA: 0x714d20)
// Original: sub_714D20
// ----------------------------------------------------------------------------
int sub_714D20(uint32_t *a1)
{
  return reinterpret_cast<const Collectible *>(a1)->Collectible::GetStockRewardID();
}

// ----------------------------------------------------------------------------
// Function: sub_714DA0  (binary VA: 0x714da0)
// Original: sub_714DA0
// ----------------------------------------------------------------------------
bool sub_714DA0(void *a1)
{
  return reinterpret_cast<const ItemDrop *>(a1)->ItemDrop::IsValid();
}

// ----------------------------------------------------------------------------
// Function: sub_714DD0  (binary VA: 0x714dd0)
// Original: sub_714DD0
// ----------------------------------------------------------------------------
int sub_714DD0(void *a1)
{
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      reinterpret_cast<const ItemDrop *>(a1)->ItemDrop::GetCollectedVisualFilename()));
}

// ----------------------------------------------------------------------------
// Function: sub_714DF0  (binary VA: 0x714df0)
// Original: sub_714DF0
// ----------------------------------------------------------------------------
const void *sub_714DF0(uint32_t *a1)
{
  return reinterpret_cast<const ItemDrop *>(a1)->ItemDrop::GetIconNameFilename();
}

// ----------------------------------------------------------------------------
// Function: sub_714E40  (binary VA: 0x714e40)
// Original: sub_714E40
// ----------------------------------------------------------------------------
const void *sub_714E40(uint32_t *a1)
{
  return 
      reinterpret_cast<const ItemDrop *>(a1)->ItemDrop::GetPickedUpSoundLabel();
}

// ----------------------------------------------------------------------------
// Function: sub_714E70  (binary VA: 0x714e70)
// Original: sub_714E70
// ----------------------------------------------------------------------------
int sub_714E70(uint32_t *a1)
{
  return reinterpret_cast<const ItemDrop *>(a1)->ItemDrop::GetPickedUpVFXID();
}

// ----------------------------------------------------------------------------
// Function: sub_715110  (binary VA: 0x715110)
// Original: sub_715110
// ----------------------------------------------------------------------------
uint16_t * sub_715110(void *a1)
{
  reinterpret_cast<ShopSpawnPoint *>(a1)->ShopSpawnPoint::DBG_Draw();
  return nullptr;
}

// ----------------------------------------------------------------------------
// Function: sub_715170  (binary VA: 0x715170)
// Original: sub_715170
// ----------------------------------------------------------------------------
uint16_t * sub_715170(void *a1)
{
  reinterpret_cast<RoadBlockSpawnPoint *>(a1)->RoadBlockSpawnPoint::DBG_Draw();
  return nullptr;
}

// ----------------------------------------------------------------------------
// Function: sub_7151D0  (binary VA: 0x7151d0)
// Original: sub_7151D0
// ----------------------------------------------------------------------------
uint16_t * sub_7151D0(void *a1)
{
  reinterpret_cast<ParkedSpawnPoint *>(a1)->ParkedSpawnPoint::DBG_Draw();
  return nullptr;
}

// ----------------------------------------------------------------------------
// Function: sub_715280  (binary VA: 0x715280)
// Original: sub_715280
// ----------------------------------------------------------------------------
const void *sub_715280(uint32_t *a1)
{
  return 
      reinterpret_cast<const ItemDrop *>(a1)->ItemDrop::GetNormalVisualFilename();
}

// ----------------------------------------------------------------------------
// Function: sub_715360  (binary VA: 0x715360)
// Original: sub_715360
// ----------------------------------------------------------------------------
int sub_715360(uint32_t *a1)
{
  return reinterpret_cast<const Collectible *>(a1)->Collectible::GetPickedUpVFXID();
}

// ----------------------------------------------------------------------------
// Function: sub_7153B0  (binary VA: 0x7153b0)
// Original: sub_7153B0
// ----------------------------------------------------------------------------
const void *sub_7153B0(uint32_t *a1)
{
  return 
      reinterpret_cast<const Collectible *>(a1)->Collectible::GetNormalVisualFilename();
}

// ----------------------------------------------------------------------------
// Function: sub_715740  (binary VA: 0x715740)
// Original: sub_715740
// ----------------------------------------------------------------------------
int sub_715740(float *a1, float *a2)
{
  float v3; // xmm6_4
  float v4; // xmm3_4
  float v5; // xmm7_4
  float v6; // xmm4_4
  float v7; // xmm2_4
  float v8; // xmm0_4
  float v9; // xmm5_4
  float v10; // xmm1_4
  float v11; // xmm7_4
  float v12; // xmm0_4
  float v13; // xmm3_4
  float v14; // xmm1_4
  float v15; // xmm5_4
  float v16; // xmm6_4
  float v17; // xmm7_4
  float v18; // xmm4_4
  float v19; // xmm5_4
  float v20; // xmm0_4
  float v21; // xmm6_4
  float v22; // xmm2_4
  float v23; // xmm3_4
  int result;
  float v25; // xmm4_4
  float v26; // xmm1_4
  float v27; // xmm3_4
  double v28; // xmm0_8
  int v29;
  float v30; // xmm3_4
  double v31; // xmm1_8
  float v32; // xmm0_4
  float v33;
  float v34;
  float v35;
  float v36;
  float v37;
  float v38;
  float v39;
  float v40;
  float v41;
  float v42;

  v3 = a1[15];
  v4 = a1[10];
  v5 = a1[14];
  v6 = a1[11];
  v7 = a1[7];
  v8 = a1[6];
  v42 = (float)(v3 * v4) - (float)(v5 * v6);
  v41 = (float)(v8 * v3) - (float)(v7 * v5);
  v9 = (float)(v8 * v6) - (float)(v7 * v4);
  v10 = a1[3];
  v11 = v5 * v10;
  v12 = v8 * v10;
  v13 = v4 * v10;
  v14 = a1[12];
  v40 = v9;
  v15 = a1[2];
  v16 = (float)(v3 * v15) - v11;
  v17 = a1[8];
  v18 = (float)(v6 * v15) - v13;
  v33 = a1[5];
  v19 = (float)(v15 * v7) - v12;
  v34 = a1[9];
  v39 = v16;
  v35 = a1[13];
  v38 = v18;
  v20 = a1[4];
  v37 = (float)(v35 * v17) - (float)(v34 * v14);
  v21 = a1[1];
  v36 = (float)(v35 * v20) - (float)(v33 * v14);
  v22 = (float)(v34 * v20) - (float)(v33 * v17);
  v23 = *a1;
  result = 0;
  v25 = (float)(v35 * v23) - (float)(v14 * v21);
  v26 = (float)(v34 * v23) - (float)(v17 * v21);
  v27 = (float)(v23 * v33) - (float)(v20 * v21);
  v28 = (double)v25 * v40
      + (double)v27 * v42
      + (double)v22 * v39
      + (double)v37 * v19
      - (double)v26 * v41
      - (double)v36 * v38;
  if ( fabs(v28) > 0.00000001 )
  {
    v29 = 0;
    *a2 = (float)((float)(v40 * v35) + (float)(v42 * v33)) - (float)(v41 * v34);
    a2[1] = (float)((float)(v39 * a1[9]) - (float)(v42 * a1[1])) - (float)(v38 * a1[13]);
    a2[2] = (float)((float)(a1[13] * v19) + (float)(v41 * a1[1])) - (float)(v39 * a1[5]);
    a2[3] = (float)((float)(v38 * a1[5]) - (float)(v40 * a1[1])) - (float)(a1[9] * v19);
    a2[4] = (float)((float)(v41 * a1[8]) - (float)(v42 * a1[4])) - (float)(v40 * a1[12]);
    a2[5] = (float)((float)(v38 * a1[12]) + (float)(v42 * *a1)) - (float)(v39 * a1[8]);
    a2[6] = (float)((float)(v39 * a1[4]) - (float)(v41 * *a1)) - (float)(a1[12] * v19);
    a2[7] = (float)((float)(v19 * a1[8]) + (float)(v40 * *a1)) - (float)(v38 * a1[4]);
    a2[8] = (float)((float)(a1[15] * v22) + (float)(v37 * a1[7])) - (float)(v36 * a1[11]);
    a2[9] = (float)((float)(a1[11] * v25) - (float)(v37 * a1[3])) - (float)(a1[15] * v26);
    a2[10] = (float)((float)(a1[15] * v27) + (float)(v36 * a1[3])) - (float)(a1[7] * v25);
    a2[11] = (float)((float)(a1[7] * v26) - (float)(a1[3] * v22)) - (float)(a1[11] * v27);
    a2[12] = (float)((float)(v36 * a1[10]) - (float)(v37 * a1[6])) - (float)(a1[14] * v22);
    a2[13] = (float)((float)(a1[14] * v26) + (float)(v37 * a1[2])) - (float)(a1[10] * v25);
    a2[14] = (float)((float)(v25 * a1[6]) - (float)(v36 * a1[2])) - (float)(a1[14] * v27);
    v30 = (float)((float)(v27 * a1[10]) + (float)(v22 * a1[2])) - (float)(v26 * a1[6]);
    v31 = 1.0 / v28;
    a2[15] = v30;
    do
    {
      v32 = a2[v29] * v31;
      a2[v29++] = v32;
    }
    while ( v29 != 16 );
    return 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7162C0  (binary VA: 0x7162c0)
// Original: sub_7162C0
// ----------------------------------------------------------------------------
__m128 sub_7162C0(float *a1)
{
  double v1; // xmm0_8
  float v2; // xmm2_4
  __m128 result;
  g4_int128_t v4;
  g4_int128_t v5;
  float v6;
  float v7;

  v7 = a1[1];
  v6 = *a1;
  v1 = (double)v7 / fsqrt((float)(v7 * v7) + (float)(v6 * v6));
  v2 = *a1;
g4_m128_raw(result) = COERCE_UNSIGNED_INT64(atan(sqrt(1.0 - v1 * v1) / v1));
  *(double *)g4_m128_ptr<uint64_t>(result) = *(double *)g4_m128_ptr<uint64_t>(result) * 57.29577951308232;
  if ( v6 > 0.0 )
  {
    if ( v7 > 0.0 )
    {
      *(double *)g4_m128_ptr<uint64_t>(result) = *(double *)g4_m128_ptr<uint64_t>(result) + 270.0;
      return result;
    }
    if ( v7 < 0.0 )
    {
      *(double *)g4_m128_ptr<uint64_t>(result) = *(double *)g4_m128_ptr<uint64_t>(result) + 90.0;
      return result;
    }
  }
  if ( v2 < 0.0 )
  {
    if ( v7 < 0.0 )
    {
      v5 = 0x4056800000000000uLL;
      *(double *)&v5 = 90.0 - *(double *)g4_m128_ptr<uint64_t>(result);
      return G4_BITCAST<__m128>(v5);
    }
    else if ( v7 > 0.0 )
    {
      v4 = 0x4070E00000000000uLL;
      *(double *)&v4 = 270.0 - *(double *)g4_m128_ptr<uint64_t>(result);
      return G4_BITCAST<__m128>(v4);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_716E20  (binary VA: 0x716e20)
// Original: sub_716E20
// ----------------------------------------------------------------------------
void sub_716E20(int a1, float a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_716e20)((uint32_t)a1, COERCE_UNSIGNED_INT(a2));
}

// ----------------------------------------------------------------------------
// Function: sub_717830  (binary VA: 0x717830)
// Original: sub_717830
// ----------------------------------------------------------------------------
uint16_t * sub_717830(void *a1)
{
  reinterpret_cast<SpawnZone *>(a1)->SpawnZone::DBG_Draw();
  return nullptr;
}

// ----------------------------------------------------------------------------
// Function: sub_7178C0  (binary VA: 0x7178c0)
// Original: sub_7178C0
// ----------------------------------------------------------------------------
float * sub_7178C0(float *a1, float *a2, float *a3, float *a4)
{
  float v5; // xmm7_4
  float v6; // xmm6_4
  float v7; // xmm0_4
  float v8; // xmm5_4
  float v9; // xmm3_4
  float v10; // xmm7_4
  float v11; // xmm4_4
  float v12; // xmm2_4
  float v13; // xmm6_4
  float v14; // xmm0_4
  float v15; // xmm1_4
  float v16; // xmm7_4
  float v17; // xmm6_4
  float v18; // xmm1_4
  float v19; // xmm3_4
  float v20; // xmm2_4
  float v21; // xmm0_4
  float v23;
  float v24;
  float v25;
  union { float v26; float v27; };
  alignas(16) float v28[18];

  v5 = *a3;
  v26 = a3[3];
  v6 = a3[2];
  v25 = (float)(*a3 * v5) + (float)(*a3 * v5);
  v7 = a3[1];
  v8 = (float)(v6 * v6) + (float)(v6 * v6);
  v9 = (float)(*a3 * v6) + (float)(*a3 * v6);
  v23 = (float)(v5 * v26) + (float)(v5 * v26);
  a1[3] = 0.0;
  v10 = (float)(v5 * v7) + (float)(v5 * v7);
  v11 = (float)(v26 * v7) + (float)(v26 * v7);
  a1[7] = 0.0;
  v12 = (float)(v7 * v6) + (float)(v7 * v6);
  v13 = (float)(v6 * v26) + (float)(v6 * v26);
  v14 = -(float)((float)(v7 * v7) + (float)(v7 * v7));
  v27 = (float)(v14 - v8) + 1.0;
  *a1 = v27;
  v15 = v13 + v10;
  v16 = v10 - v13;
  v17 = v23 + v12;
  v24 = v15;
  a1[1] = v15;
  v18 = v9 - v11;
  a1[4] = v16;
  v19 = v9 + v11;
  a1[6] = v23 + v12;
  a1[2] = v18;
  a1[5] = 1.0 - (float)(v8 + v25);
  a1[8] = v19;
  a1[12] = 0.0;
  v20 = v12 - v23;
  a1[13] = 0.0;
  a1[14] = 0.0;
  a1[11] = 0.0;
  a1[15] = 1.0;
  v21 = (float)(v14 - v25) + 1.0;
  a1[9] = v20;
  a1[10] = v21;
  a1[12] = *a2;
  a1[13] = a2[1];
  a1[14] = a2[2];
  *a1 = v27 * *a4;
  a1[1] = v24 * *a4;
  a1[2] = v18 * *a4;
  a1[4] = v16 * a4[1];
  a1[5] = (float)(1.0 - (float)(v8 + v25)) * a4[1];
  a1[6] = v17 * a4[1];
  a1[8] = v19 * a4[2];
  a1[9] = v20 * a4[2];
  a1[10] = v21 * a4[2];
  if ( (uint8_t)sub_715740(a1, v28) != 0 )
    std::memcpy(a1, v28, 64);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_717B40  (binary VA: 0x717b40)
// Original: sub_717B40
// ----------------------------------------------------------------------------
int sub_717B40(int *a1)
{
  reinterpret_cast<SpawnZone *>(a1)->SpawnZone::PostLoadProperties();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_71BCD0  (binary VA: 0x71bcd0)
// Original: sub_71BCD0
// ----------------------------------------------------------------------------
int sub_71BCD0(int a1, float *a2)
{
  int *v3;
  int v4;
  int result;
  int v6;
  int v7;
  int v8;
  float *v9;
  float v10;
  float v11;
  float v12;
  float v13[10];

  if ( byte_20D4A50 == 0 )
  {
    v9 = a2;
    v7 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50);
    a2 = v9;
    if ( v7 != 0 )
    {
      sub_5B3AF0(&dword_20D4A60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
      __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
      a2 = v9;
    }
  }
  v3 = nullptr;
  if ( byte_20D4A64 == 0 )
    v3 = (int *)(&dword_20D4A60);
  v11 = a2[1];
  v10 = *(float *)(a1 + 44) * *(float *)(a1 + 44);
  v4 = *(uint32_t *)(v3[8] + 16);
  result = 1;
  v12 = *a2;
  if ( v4 != 0 )
  {
    while ( 1 )
    {
      if ( *(uint32_t *)(*(uint32_t *)(v4 + 408) - 12) != 0 )
      {
        v6 = *(uint32_t *)(v4 + 404);
        if ( v6 != 0
          && ((*(uint8_t (**)(uint32_t))(*(uint32_t *)v6 + 36))(*(uint32_t *)(v4 + 404)) != 0
           || *(uint32_t *)(*(uint32_t *)(v4 + 408) - 12) != 0
           && (v8 = *(uint32_t *)(v4 + 404)) != 0
           && ((*(int (**)(uint32_t))(*(uint32_t *)v8 + 32))(*(uint32_t *)(v4 + 404)) & 2) != 0)
          && (*(uint8_t *)(v4 + 176) & 1) != 0 )
        {
          (*(void (**)(float *, uint32_t))(*(uint32_t *)v4 + 52))(v13, (uint32_t)(uintptr_t)(v4));
          if ( v10 > (float)((float)((float)(v13[1] - v11) * (float)(v13[1] - v11))
                           + (float)((float)(v13[0] - v12) * (float)(v13[0] - v12))) )
            break;
        }
      }
      v4 = *(uint32_t *)(v4 + 444);
      if ( v4 == 0 )
        return 1;
    }
    return 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_71BE70  (binary VA: 0x71be70)
// Original: sub_71BE70
// ----------------------------------------------------------------------------
int * sub_71BE70(void *a1)
{
  reinterpret_cast<SpawnZone *>(a1)->SpawnZone::PostLoad();
  return nullptr;
}

// ----------------------------------------------------------------------------
// Function: sub_71BF80  (binary VA: 0x71bf80)
// Original: sub_71BF80
// ----------------------------------------------------------------------------
int sub_71BF80(void *a1)
{
  reinterpret_cast<ShopSpawnPoint *>(a1)->ShopSpawnPoint::DeclareProperties();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_71C140  (binary VA: 0x71c140)
// Original: sub_71C140
// ----------------------------------------------------------------------------
void (**sub_71C150(void *a1))();
void (**sub_71C140(void *a1))()
{
  return sub_71C150(static_cast<uint8_t *>(a1) - 12);
}



// ----------------------------------------------------------------------------
// Function: sub_71C2B0  (binary VA: 0x71c2b0)
// Original: sub_71C2B0
// ----------------------------------------------------------------------------
int sub_71C2B0(int a1)
{
  return ((sub_71C2C0((void *)(a1 - 12))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_71C2C0  (binary VA: 0x71c2c0)
// Original: sub_71C2C0
// ----------------------------------------------------------------------------
void sub_71C2C0(void *a1)
{
  auto *self = reinterpret_cast<ShopSpawnPoint *>(a1);
  self->ShopSpawnPoint::~ShopSpawnPoint();
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: sub_71C4B0  (binary VA: 0x71c4b0)
// Original: sub_71C4B0
// ----------------------------------------------------------------------------
void (**sub_71C4C0(void *a1))();
void (**sub_71C4B0(void *a1))()
{
  return sub_71C4C0(static_cast<uint8_t *>(a1) - 12);
}



// ----------------------------------------------------------------------------
// Function: sub_71C550  (binary VA: 0x71c550)
// Original: sub_71C550
// ----------------------------------------------------------------------------
void (**sub_71C560(void *a1))();
void (**sub_71C550(void *a1))()
{
  return sub_71C560(static_cast<uint8_t *>(a1) - 12);
}



// ----------------------------------------------------------------------------
// Function: sub_71C610  (binary VA: 0x71c610)
// Original: sub_71C610
// ----------------------------------------------------------------------------
void (**sub_71C620(void *a1))();
void (**sub_71C610(void *a1))()
{
  return sub_71C620(static_cast<uint8_t *>(a1) - 12);
}



// ----------------------------------------------------------------------------
// Function: sub_71C6D0  (binary VA: 0x71c6d0)
// Original: sub_71C6D0
// ----------------------------------------------------------------------------
int sub_71C6D0(int a1)
{
  return ((sub_71C6E0((void *)(a1 - 12))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_71C6E0  (binary VA: 0x71c6e0)
// Original: RespawnPoint::~RespawnPoint() [D0]
// ============================================================================
void sub_71C6E0(char *a1)
{
  auto *self = reinterpret_cast<RespawnPoint *>(a1);
  self->RespawnPoint::~RespawnPoint();
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: sub_71C7A0  (binary VA: 0x71c7a0)
// Original: sub_71C7A0
// ----------------------------------------------------------------------------
void (**sub_71C7B0(void *a1))();
void (**sub_71C7A0(void *a1))()
{
  return sub_71C7B0(static_cast<uint8_t *>(a1) - 12);
}



// ----------------------------------------------------------------------------
// Function: sub_71C930  (binary VA: 0x71c930)
// Original: sub_71C930
// ----------------------------------------------------------------------------
int sub_71C930(int a1)
{
  return ((sub_71C940((void *)(a1 - 12))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_71C940  (binary VA: 0x71c940)
// Original: SpawnPoint::~SpawnPoint() [D0]
// ----------------------------------------------------------------------------
void sub_71C940(char *a1)
{
  auto *self = reinterpret_cast<SpawnPoint *>(a1);
  self->SpawnPoint::~SpawnPoint();
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: sub_71CA00  (binary VA: 0x71ca00)
// Original: sub_71CA00
// ----------------------------------------------------------------------------
void (**sub_71CA10(void *a1))();
void (**sub_71CA00(void *a1))()
{
  return sub_71CA10(static_cast<uint8_t *>(a1) - 12);
}



// ----------------------------------------------------------------------------
// Function: sub_71CAC0  (binary VA: 0x71cac0)
// Original: sub_71CAC0
// ----------------------------------------------------------------------------
int sub_71CAC0(int a1)
{
  return ((sub_71CAD0((void *)(a1 - 12))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_71CAD0  (binary VA: 0x71cad0)
// Original: ParkedSpawnPoint::~ParkedSpawnPoint() [D0]
// ----------------------------------------------------------------------------
void sub_71CAD0(char *a1)
{
  auto *self = reinterpret_cast<ParkedSpawnPoint *>(a1);
  self->ParkedSpawnPoint::~ParkedSpawnPoint();
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: sub_71CB90  (binary VA: 0x71cb90)
// Original: sub_71CB90
// ----------------------------------------------------------------------------
int sub_71CB90(int a1)
{
  return ((sub_71CBA0((void *)(a1 - 12))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_71CBA0  (binary VA: 0x71cba0)
// Original: SpawnZone::~SpawnZone() [D0]
// ----------------------------------------------------------------------------
void sub_71CBA0(char *a1)
{
  auto *self = reinterpret_cast<SpawnZone *>(a1);
  self->SpawnZone::~SpawnZone();
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: sub_71CD20  (binary VA: 0x71cd20)
// Original: sub_71CD20
// ----------------------------------------------------------------------------
void (**sub_71CD30(void *a1))();
void (**sub_71CD20(void *a1))()
{
  return sub_71CD30(static_cast<uint8_t *>(a1) - 12);
}



// ----------------------------------------------------------------------------
// Function: sub_71CE10  (binary VA: 0x71ce10)
// Original: sub_71CE10
// ----------------------------------------------------------------------------
int sub_71CE10(int a1)
{
  return ((sub_71CE20((void *)(a1 - 12))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_71CE20  (binary VA: 0x71ce20)
// Original: Collectible::~Collectible() [D0]
// ----------------------------------------------------------------------------
void sub_71CE20(char *a1)
{
  auto *self = reinterpret_cast<Collectible *>(a1);
  self->Collectible::~Collectible();
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: sub_71CF00  (binary VA: 0x71cf00)
// Original: sub_71CF00
// ----------------------------------------------------------------------------
int sub_71CF00(int a1)
{
  return ((sub_71CF10((void *)(a1 - 12))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_71CF10  (binary VA: 0x71cf10)
// Original: Pickupable::~Pickupable() [D0]
// ----------------------------------------------------------------------------
void sub_71CF10(void *a1)
{
  auto *self = reinterpret_cast<Pickupable *>(a1);
  self->Pickupable::~Pickupable();
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: sub_71CFE0  (binary VA: 0x71cfe0)
// Original: sub_71CFE0
// ----------------------------------------------------------------------------
void (**sub_71CFF0(void *a1))();
void (**sub_71CFE0(void *a1))()
{
  return sub_71CFF0(static_cast<uint8_t *>(a1) - 12);
}



// ----------------------------------------------------------------------------
// Function: sub_71D0F0  (binary VA: 0x71d0f0)
// Original: sub_71D0F0
// ----------------------------------------------------------------------------
int sub_71D0F0(int a1)
{
  return ((sub_71D100((void *)(a1 - 12))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_71D100  (binary VA: 0x71d100)
// Original: ItemDrop::~ItemDrop() [D0]
// ----------------------------------------------------------------------------
void sub_71D100(char *a1)
{
  auto *self = reinterpret_cast<ItemDrop *>(a1);
  self->ItemDrop::~ItemDrop();
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: sub_71D210  (binary VA: 0x71d210)
// Original: Pickupable::DeclareProperties()
// ----------------------------------------------------------------------------
int sub_71D210(void *a1)
{
  reinterpret_cast<Pickupable *>(a1)->Pickupable::DeclareProperties();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_71D370  (binary VA: 0x71d370)
// Original: sub_71D370
// ----------------------------------------------------------------------------
int sub_71D370(void *a1)
{
  reinterpret_cast<RoadBlockSpawnPoint *>(a1)->RoadBlockSpawnPoint::DeclareProperties();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_71D850  (binary VA: 0x71d850)
// Original: RespawnPoint::DeclareProperties()
// ----------------------------------------------------------------------------
int sub_71D850(void *a1)
{
  reinterpret_cast<RespawnPoint *>(a1)->RespawnPoint::DeclareProperties();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_71DAB0  (binary VA: 0x71dab0)
// Original: sub_71DAB0
// ----------------------------------------------------------------------------
int sub_71DAB0(void *a1)
{
  reinterpret_cast<ItemDrop *>(a1)->ItemDrop::DeclareProperties();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_71E170  (binary VA: 0x71e170)
// Original: Collectible::DeclareProperties()
// ----------------------------------------------------------------------------
int sub_71E170(void *a1)
{
  reinterpret_cast<Collectible *>(a1)->Collectible::DeclareProperties();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_71E450  (binary VA: 0x71e450)
// Original: sub_71E450
// ----------------------------------------------------------------------------
int sub_71E450(void *a1)
{
  reinterpret_cast<SpawnPoint *>(a1)->SpawnPoint::DeclareProperties();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_71E730  (binary VA: 0x71e730)
// Original: sub_71E730
// ----------------------------------------------------------------------------
int sub_71E730(void *a1)
{
  reinterpret_cast<SpawnZone *>(a1)->SpawnZone::DeclareProperties();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_71FF00  (binary VA: 0x71ff00)
// Original: sub_71FF00
// ----------------------------------------------------------------------------
int sub_71FF00(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_71ff00)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_720140  (binary VA: 0x720140)
// Original: sub_720140
// ----------------------------------------------------------------------------
void sub_720140(char *a1)
{
  auto *self = reinterpret_cast<PickupableManager *>(a1);
  self->PickupableManager::~PickupableManager();
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: sub_7208D0  (binary VA: 0x7208d0)
// Original: sub_7208D0
// ----------------------------------------------------------------------------
int * sub_7208D0(int *a1, int a2)
{
  int *result;
  uint32_t *v3;
  int *v4;
  int v5;
  int (*v6)(int *, uint32_t **);
  volatile int32_t *v7;
  g4_cxa_guard_t *v8;
  union { alignas(4) uint32_t *v9; uint8_t _g4_pad_v9[12]; };

  result = a1;
  if ( a1 != nullptr && a2 != 0 )
  {
    v3 = (uint32_t *)a1[9];
    if ( v3 != nullptr )
    {
      if ( byte_20D5D00 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5D00) != 0 )
      {
        sub_71FF00((int)(uintptr_t)(v8));
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5D00);
        __cxa_atexit((void (*)(void *))((int (** (*)(int a1))(int))sub_71FE50), &dword_20D5D20, &unk_20D1280);
      }
      v4 = nullptr;
      if ( byte_20D5D24 == 0 )
        v4 = (int *)(&dword_20D5D20);
      result = (int *)v4[16];
      if ( result != nullptr )
      {
        v5 = *result;
        v9 = v3;
        v6 = *(int (**)(int *, uint32_t **))(v5 + 104);
        __sync_add_and_fetch((uint32_t *)((char *)v3 + *(uint32_t *)(*v3 - 16) + 4), 1u);
        result = (int *)v6(result, &v9);
        if ( v9 != nullptr )
        {
          v7 = (volatile int32_t *)((uint32_t *)((char *)v9 + *(uint32_t *)(*v9 - 16)));
          result = (int *)__sync_fetch_and_add(v7 + 1, 0xFFFFFFFF);
          if ( result == (int *)((char *)&dword_0 + 1) )
          {
            G4_VCALL<void>(v7, 8);
            return (int *)G4_VCALL<int>(v7, 4);
          }
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_734330  (binary VA: 0x734330)
// Original: SpawnPoint::SpawnPoint(const char *)
// ----------------------------------------------------------------------------
int sub_734330(uint32_t *a1, char *a2)
{
  ::new (a1) SpawnPoint(a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_734400  (binary VA: 0x734400)
// Original: SpawnZone::SpawnZone(const char *)
// ----------------------------------------------------------------------------
int sub_734400(void *a1, char *a2)
{
  ::new (a1) SpawnZone(a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_734680  (binary VA: 0x734680)
// Original: sub_734680
// ----------------------------------------------------------------------------
bool sub_734680(float *a1, float *a2)
{
  float *v2;
  float v3; // xmm0_4
  float v4; // xmm0_4
  float v6; // xmm3_4
  float v7; // xmm2_4
  float v8; // xmm1_4
  float v9; // xmm0_4
  float v10; // xmm7_4
  float v11; // xmm3_4

  v2 = (float *)G4_VCALL<int>(a1, 56);
  if ( *v2 == 0.0 && v2[1] == 0.0 && v2[2] == 0.0 && v2[3] == 1.0 )
  {
    if ( *a2 >= a1[33] && *a2 <= a1[36] )
    {
      v3 = a2[1];
      if ( v3 >= a1[34] && v3 <= a1[37] )
      {
        v4 = a2[2];
        if ( v4 >= a1[35] )
          return v4 <= a1[38];
      }
    }
  }
  else
  {
    v6 = *a2;
    v7 = a2[1];
    v8 = a2[2];
    v9 = (float)((float)((float)(a1[45] * *a2) + (float)(a1[49] * v7)) + a1[57]) + (float)(a1[53] * v8);
    if ( v9 >= a1[39] && v9 <= a1[42] )
    {
      v10 = (float)((float)((float)(a1[46] * v6) + (float)(a1[50] * v7)) + a1[58]) + (float)(a1[54] * v8);
      if ( v10 >= a1[40] && v10 <= a1[43] )
      {
        v11 = (float)((float)((float)(v6 * a1[47]) + (float)(v7 * a1[51])) + a1[59]) + (float)(v8 * a1[55]);
        if ( v11 >= a1[41] )
          return v11 <= a1[44];
      }
    }
  }
  return false;
}

// ----------------------------------------------------------------------------
// Function: sub_734E00  (binary VA: 0x734e00)
// Original: sub_734E00
// ----------------------------------------------------------------------------
int sub_734E00(int *a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_734e00)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_7350E0  (binary VA: 0x7350e0)
// Original: sub_7350E0
// ----------------------------------------------------------------------------
int sub_7350E0(int *a1, int a2)
{
  int result;
  int v4;
  union {
    alignas(16) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
  } _g4_u0;
  float &v5 = _g4_u0._m0;
  float &v6 = _g4_u0._s1._m;
  float &v7 = _g4_u0._s2._m;
  union {
    alignas(4) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
  } _g4_u1;
  float &v8 = _g4_u1._m0;
  float &v9 = _g4_u1._s1._m;
  float &v10 = _g4_u1._s2._m;

  v4 = sub_8F0680(a2);
  result = (*(int (**)(float *, int))(*(uint32_t *)v4 + 52))(&v5, (int)(uintptr_t)((uint32_t *)v4));
  if ( a1[25] != 0 )
  {
    result = (*(int (**)(float *, int))(*a1 + 52))(&v8, (int)(uintptr_t)(a1));
    if ( (float)((float)((float)((float)(v6 - v9) * (float)(v6 - v9)) + (float)((float)(v5 - v8) * (float)(v5 - v8)))
               + (float)((float)(v7 - v10) * (float)(v7 - v10))) < 40000.0 )
      return sub_734E00(a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_735730  (binary VA: 0x735730)
// Original: sub_735730
// ----------------------------------------------------------------------------
int sub_735730()
{
  return (int)reinterpret_cast<uint32_t (*)()>(&g4r_735730)();
}

// ----------------------------------------------------------------------------
// Function: sub_735870  (binary VA: 0x735870)
// Original: sub_735870
// ----------------------------------------------------------------------------
float * sub_735870(float *a1)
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
// Function: sub_735A10  (binary VA: 0x735a10)
// Original: sub_735A10
// ----------------------------------------------------------------------------
char * sub_735A10(int a1, int a2)
{
  void *v2;
  void *v3;
  int *v4;
  int v5;
  float *v6;
  float v7; // xmm0_4
  float v8; // xmm1_4
  float v9; // xmm2_4
  char *v10;
  char *result;
  uint32_t *v12;
  bool v13;
  int v14;
  char *v15;
  float *v16;
  float v17;
  union { void *v19; bool v18; };
  int v20;
  int v21;
  char *src;
  union {
    alignas(4) uint8_t _g4_raw[8];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
  } _g4_u0;
  float &v23 = _g4_u0._m0;
  float &v24 = _g4_u0._s1._m;
  float v25;
  alignas(8) float v26[9];

  LODWORD(v26[5]) = (uint32_t)(uintptr_t)(&a1);
  v21 = a1;
  v20 = a2;
  v23 = 0.0;
  v24 = 0.0;
  v25 = 0.0;
  if ( byte_20D4E40 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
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
      v16 = (float *)(*(int (**)(int *))(v5 + 64))(v4);
      v9 = (float)(v16[3] + *v16) * 0.5;
      v8 = (float)(v16[4] + v16[1]) * 0.5;
      v7 = (float)(v16[5] + v16[2]) * 0.5;
    }
    else
    {
      v6 = (float *)(*(int (**)(int *))(v5 + 72))(v4);
      v7 = v6[14];
      v8 = v6[13];
      v9 = v6[12];
    }
    v23 = v9;
    v24 = v8;
    v25 = v7;
  }
  v10 = *(char **)(v21 + 20);
  result = *(char **)(v21 + 24);
LABEL_12:
  while ( v10 != result )
  {
    while ( 1 )
    {
      v12 = *(uint32_t **)v10;
      src = v10 + 4;
      if ( *(uint32_t *)v10 == 0 )
      {
        v10 += 4;
        goto LABEL_12;
      }
      v13 = false;
      if ( *((uint8_t *)v12 + 88) != 0 )
      {
        v14 = v12[25];
        v13 = true;
        if ( v14 != 0 )
          v13 = (uint8_t)sub_873E90(v14) == 0;
      }
      v18 = v13;
      (*(void (**)(float *, int))(*v12 + 52))(v26, (int)(uintptr_t)(v12));
      v17 = sub_521C40(&v23, v26);
      *((uint8_t *)v12 + 96) = v17 <= 100000000.0;
      if ( v17 > 100000000.0 || v18 )
        break;
      G4_VCALL<void>(v12, 24, v20);
      v10 += 4;
      result = *(char **)(v21 + 24);
      if ( src == result )
        return result;
    }
    if ( v12[25] != 0 )
    {
      v19 = (void *)v12[25];
      sub_880700(v19);
      opDelete(v19);
      v12[25] = 0;
    }
    v15 = *(char **)(v21 + 24);
    if ( src != v15 && (v15 - src) >> 2 != 0 )
    {
      memmove(v10, src, 4 * ((v15 - src) >> 2));
      v15 = *(char **)(v21 + 24);
    }
    result = v15 - 4;
    *(uint32_t *)(v21 + 24) = (uint32_t)(uintptr_t)(result);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_735DB0  (binary VA: 0x735db0)
// Original: sub_735DB0
// ----------------------------------------------------------------------------
int sub_735DB0(int a1, int a2)
{
  uint32_t *v2;
  int v3;
  int *v4;
  uint32_t *i;
  int v7;

  v7 = 0;
  v2 = *(uint32_t **)(a1 + 32);
  for ( i = *(uint32_t **)(a1 + 36); i != v2; ++v2 )
  {
    v3 = *v2;
    if ( *v2 != 0 )
    {
      v4 = (int *)(*(int (**)(uint32_t))(*(uint32_t *)v3 + 16))(*v2);
      if ( v4 != nullptr )
      {
        while ( v4 != (int *)(uintptr_t)(&dword_20D61DC) )
        {
          v4 = (int *)v4[1];
          if ( v4 == nullptr )
            goto LABEL_9;
        }
        if ( *(uint32_t *)(v3 + 104) == a2 )
          v7 -= (*(uint8_t *)(v3 + 97) == 0) - 1;
      }
    }
LABEL_9:
    ;
  }
  return v7;
}

// ----------------------------------------------------------------------------
// Function: sub_7361D0  (binary VA: 0x7361d0)
// Original: RespawnPoint::RespawnPoint(const char *)
// ----------------------------------------------------------------------------
uint32_t * sub_7361D0(uint32_t *a1, char *a2)
{
  ::new (a1) RespawnPoint(a2);
  return &dword_213B814;
}

// ----------------------------------------------------------------------------
// Function: sub_736300  (binary VA: 0x736300)
// Original: sub_736300
// ----------------------------------------------------------------------------
int * sub_736300(uint32_t *a1)
{
  bool v1;
  int *v2;
  int *result;
  int v4;
  int *v5;
  int v6;
  int v7;

  v1 = byte_20D4A50 == 0;
  a1[5] = 0;
  a1[6] = 0;
  a1[7] = 0;
  a1[8] = 0;
  a1[10] = 0;
  a1[9] = 0;
  a1[11] = 0;
  a1[12] = 0;
  a1[13] = 0;
  if ( v1 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
  {
    sub_5B3AF0(&dword_20D4A60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
    __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
  }
  v2 = nullptr;
  if ( byte_20D4A64 == 0 )
    v2 = (int *)(&dword_20D4A60);
  result = (int *)v2[8];
  v4 = result[4];
  if ( v4 != 0 )
  {
    while ( 1 )
    {
      v5 = (int *)G4_VCALL<int>(v4, 16);
      if ( v5 != nullptr )
      {
        while ( v5 != (int *)(uintptr_t)(&dword_20D75F0) )
        {
          v5 = (int *)v5[1];
          if ( v5 == nullptr )
            goto LABEL_10;
        }
        ++a1[5];
        if ( *(uint8_t *)(v4 + 189) != 0 )
        {
          if ( (G4_VCALL<int>(v4, 456) != 0
             && (v6 = *(uint32_t *)(v4 + 1872), v7 = *(uint32_t *)(v4 + 1876), (v6 & 0x100) != 0)
             && v6 >= 0
             && (v7 & 1) == 0
             && (v7 & 4) == 0
             || G4_VCALL<int>(v4, 456) != 0 && (*(uint8_t *)(v4 + 1873) & 8) != 0)
            && *(uint32_t *)(v4 + 3688) == 0 )
          {
            ++a1[9];
          }
          else
          {
            ++a1[8];
          }
        }
      }
LABEL_10:
      result = (int *)G4_VCALL<int>(v4, 16);
      if ( result == nullptr )
        goto LABEL_15;
      if ( result != (int *)(uintptr_t)(&dword_20D68D0) )
        break;
LABEL_17:
      ++a1[6];
      if ( *(uint8_t *)(v4 + 189) != 0 )
        ++a1[10];
      result = *(int **)(v4 + 1096);
      if ( (int)(uintptr_t)(result) > 0 && (result = **(int ***)(v4 + 1104)) != nullptr )
      {
LABEL_15:
        v4 = *(uint32_t *)(v4 + 444);
        if ( v4 == 0 )
          return result;
      }
      else
      {
        ++a1[7];
        v4 = *(uint32_t *)(v4 + 444);
        if ( v4 == 0 )
          return result;
      }
    }
    while ( 1 )
    {
      result = (int *)result[1];
      if ( result == nullptr )
        goto LABEL_15;
      if ( result == (int *)(uintptr_t)(&dword_20D68D0) )
        goto LABEL_17;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7364F0  (binary VA: 0x7364f0)
// Original: sub_7364F0
// ----------------------------------------------------------------------------
int sub_7364F0(uint32_t *a1)
{
  int *v1;
  int v2;
  int *v3;
  int v4;
  int *v5;
  int *v6;
  int v7;
  uint32_t *v8;
  int v9;
  int v10;
  int result;
  int v12;

  if ( byte_20D3BA0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3BA0) != 0 )
  {
    new (&dword_20D3BC0) WantedLevelManager();
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3BA0);
    __cxa_atexit(&WantedLevelManager::DestroyAtExit, &dword_20D3BC0, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D3BC4 == 0 )
    v1 = (int *)(&dword_20D3BC0);
  v2 = 0;
  if ( (int)reinterpret_cast<WantedLevelManager *>(v1)->GetWantedLevel() > 0 )
  {
    if ( byte_20D3BA0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3BA0) != 0 )
    {
      new (&dword_20D3BC0) WantedLevelManager();
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3BA0);
      __cxa_atexit(&WantedLevelManager::DestroyAtExit, &dword_20D3BC0, &unk_20D1280);
    }
    v2 = 0;
    v3 = (int *)(&dword_20D3BC0);
    if ( byte_20D3BC4 != 0 )
      v3 = nullptr;
    v4 = reinterpret_cast<WantedLevelManager *>(v3)->GetTargetOnFootCopCount();
    if ( v4 >= 0 )
      v2 = v4;
  }
  if ( byte_20D3BA0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3BA0) != 0 )
  {
    new (&dword_20D3BC0) WantedLevelManager();
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3BA0);
    __cxa_atexit(&WantedLevelManager::DestroyAtExit, &dword_20D3BC0, &unk_20D1280);
  }
  v5 = nullptr;
  if ( byte_20D3BC4 == 0 )
    v5 = (int *)(&dword_20D3BC0);
  if ( (int)reinterpret_cast<WantedLevelManager *>(v5)->GetWantedLevel() <= 0 )
  {
    a1[17] = v2;
  }
  else
  {
    if ( byte_20D3BA0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3BA0) != 0 )
    {
      new (&dword_20D3BC0) WantedLevelManager();
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3BA0);
      __cxa_atexit(&WantedLevelManager::DestroyAtExit, &dword_20D3BC0, &unk_20D1280);
    }
    v6 = nullptr;
    if ( byte_20D3BC4 == 0 )
      v6 = (int *)(&dword_20D3BC0);
    v7 = reinterpret_cast<WantedLevelManager *>(v6)->GetTargetVehicleCopCount();
    a1[17] = v2;
    if ( v7 > 0 )
    {
      a1[19] = v7;
      goto LABEL_19;
    }
  }
  a1[19] = 0;
  v7 = 0;
LABEL_19:
  a1[18] = v7;
  v8 = (uint32_t *)(dword_20D90F0 + 540 * dword_20BAD70);
  v9 = v8[46];
  v10 = v8[48];
  result = v8[47];
  if ( isLowEndCPU != 0 )
  {
    v12 = 2;
    v9 = 2;
    result = 1;
  }
  else
  {
    v12 = 0;
    if ( result < 0 )
      result = 0;
    if ( v9 < 0 )
      v9 = 0;
    if ( v10 >= 0 )
      v12 = v10;
  }
  a1[14] = v9;
  a1[15] = v12;
  a1[16] = result;
  a1[20] = 250;
  a1[21] = 10;
  a1[22] = 5;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7367A0  (binary VA: 0x7367a0)
// Original: sub_7367A0
// ----------------------------------------------------------------------------
int sub_7367A0(uint32_t *a1)
{
  int *v1;
  int v2;
  int v3;
  int v4;

  if ( byte_20D3BA0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3BA0) != 0 )
  {
    new (&dword_20D3BC0) WantedLevelManager();
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3BA0);
    __cxa_atexit(&WantedLevelManager::DestroyAtExit, &dword_20D3BC0, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D3BC4 == 0 )
    v1 = (int *)(&dword_20D3BC0);
  v2 = reinterpret_cast<WantedLevelManager *>(v1)->GetWantedLevel();
  v3 = 0;
  if ( v2 > 0 )
  {
    v4 = a1[18] + a1[17];
    v3 = a1[9] + a1[8];
    if ( v4 > (int32_t)a1[14] )
      v4 = a1[14];
    LOBYTE(v3) = v3 < v4;
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: sub_736E30  (binary VA: 0x736e30)
// Original: sub_736E30
// ----------------------------------------------------------------------------
int sub_736E30(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_736e30)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_736F80  (binary VA: 0x736f80)
// Original: sub_736F80
// ----------------------------------------------------------------------------
bool sub_736F80(int a1, int a2)
{
  bool result;
  int v3;

  result = false;
  if ( a2 >= 0 && a2 < (unsigned int)(((int32_t)(*(uint32_t *)(a1 + 128) - *(uint32_t *)(a1 + 124))) >> 2) )
  {
    v3 = sub_736E30(a1, a2);
    result = true;
    if ( v3 >= 0 )
      return v3 > (int32_t)(*(uint32_t *)(*(uint32_t *)(a1 + 124) + 4 * a2));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7374A0  (binary VA: 0x7374a0)
// Original: sub_7374A0
// ----------------------------------------------------------------------------
int sub_7374A0(int a1, int a2, uint32_t *a3, uint32_t *a4)
{
  int v4;
  int result;
  int v6;
  int v7;
  int v8;
  int *v9;
  int v10;
  int v11;
  int v12;
  int v13;

  v13 = 68 * a2;
  v4 = *(uint32_t *)(dword_20D95F0 + 68 * a2 + 40);
  result = lrand48();
  v6 = result;
  if ( v4 > 0 )
  {
    v7 = result / 100;
    result = 0;
    v8 = v6 - 100 * v7;
    v9 = *(int **)(dword_20D95F0 + v13 + 36);
    v10 = *v9;
    if ( v8 >= *v9 )
    {
      while ( v4 != ++result )
      {
        v10 += v9[result];
        if ( v8 < v10 )
        {
          v12 = 8 * result;
          v11 = v12 + 4;
          goto LABEL_8;
        }
      }
    }
    else
    {
      v11 = 4;
      v12 = 0;
LABEL_8:
      *a3 = *(uint32_t *)(*(uint32_t *)(dword_20D95F0 + v13 + 28) + v12);
      *a4 = *(uint32_t *)(*(uint32_t *)(dword_20D95F0 + v13 + 28) + v11);
      return (int)(uintptr_t)(a4);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_737570  (binary VA: 0x737570)
// Original: sub_737570
// ----------------------------------------------------------------------------
float * sub_737570(float *a1, int a2, int a3)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_737570)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_7378F0  (binary VA: 0x7378f0)
// Original: sub_7378F0
// ----------------------------------------------------------------------------
unsigned int sub_7378F0(uint32_t *a1)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_7378f0)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_738ED0  (binary VA: 0x738ed0)
// Original: sub_738ED0
// ----------------------------------------------------------------------------
float * sub_738ED0(float *a1, float *a2, float *a3, float *a4)
{
  float v4; // xmm7_4
  float v5; // xmm6_4
  float v6; // xmm0_4
  float v7; // xmm5_4
  float v8; // xmm3_4
  float v9; // xmm7_4
  float v10; // xmm4_4
  float v11; // xmm2_4
  float v12; // xmm6_4
  float v13; // xmm0_4
  float v14; // xmm1_4
  float v15; // xmm7_4
  float v16; // xmm6_4
  float v17; // xmm1_4
  float v18; // xmm3_4
  float v19; // xmm2_4
  float v20; // xmm0_4
  float v22;
  float v23;
  float v24;
  union { float v25; float v26; };
  alignas(16) float v27[18];

  v4 = *a3;
  v25 = a3[3];
  v5 = a3[2];
  v24 = (float)(*a3 * v4) + (float)(*a3 * v4);
  v6 = a3[1];
  v7 = (float)(v5 * v5) + (float)(v5 * v5);
  v8 = (float)(*a3 * v5) + (float)(*a3 * v5);
  v22 = (float)(v4 * v25) + (float)(v4 * v25);
  a1[3] = 0.0;
  v9 = (float)(v4 * v6) + (float)(v4 * v6);
  v10 = (float)(v25 * v6) + (float)(v25 * v6);
  v11 = (float)(v6 * v5) + (float)(v6 * v5);
  v12 = (float)(v5 * v25) + (float)(v5 * v25);
  v13 = -(float)((float)(v6 * v6) + (float)(v6 * v6));
  v26 = (float)(v13 - v7) + 1.0;
  *a1 = v26;
  v14 = v12 + v9;
  v15 = v9 - v12;
  v16 = v22 + v11;
  v23 = v14;
  a1[1] = v14;
  v17 = v8 - v10;
  a1[4] = v15;
  v18 = v8 + v10;
  a1[2] = v17;
  a1[5] = 1.0 - (float)(v7 + v24);
  a1[6] = v22 + v11;
  a1[12] = 0.0;
  v19 = v11 - v22;
  a1[13] = 0.0;
  a1[14] = 0.0;
  a1[7] = 0.0;
  a1[11] = 0.0;
  a1[8] = v18;
  a1[15] = 1.0;
  v20 = (float)(v13 - v24) + 1.0;
  a1[9] = v19;
  a1[10] = v20;
  a1[12] = *a2;
  a1[13] = a2[1];
  a1[14] = a2[2];
  *a1 = v26 * *a4;
  a1[1] = v23 * *a4;
  a1[2] = v17 * *a4;
  a1[4] = v15 * a4[1];
  a1[5] = (float)(1.0 - (float)(v7 + v24)) * a4[1];
  a1[6] = v16 * a4[1];
  a1[8] = v18 * a4[2];
  a1[9] = v19 * a4[2];
  a1[10] = v20 * a4[2];
  if ( (uint8_t)sub_715740(a1, v27) != 0 )
    std::memcpy(a1, v27, 64);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7391F0  (binary VA: 0x7391f0)
// Original: sub_7391F0
// ----------------------------------------------------------------------------
int sub_7391F0(uint32_t *a1)
{
  float *v1;
  int result;
  float v3[3];
  float v4[3];
  struct alignas(4) { float v5[15]; int v6; } m5;

  v4[0] = 1.0;
  v4[1] = 1.0;
  v4[2] = 1.0;
  v1 = (float *)G4_VCALL<int>(a1, 56);
  (*(void (**)(float *, uint32_t *))(*a1 + 52))(v3, a1);
  sub_7178C0(m5.v5, v3, v1, v4);
  std::memcpy(a1 + 142, m5.v5, 60);
  result = m5.v6;
  a1[157] = m5.v6;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_75D940  (binary VA: 0x75d940)
// Original: sub_75D940
// ----------------------------------------------------------------------------
void sub_75D940(int a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_75d940)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_75DD20  (binary VA: 0x75dd20)
// Original: sub_75DD20
// ----------------------------------------------------------------------------
void sub_75DD20(int a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_75dd20)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_75DF10  (binary VA: 0x75df10)
// Original: sub_75DF10
// ----------------------------------------------------------------------------
int sub_75DF10(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_75df10)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_75E240  (binary VA: 0x75e240)
// Original: sub_75E240
// ----------------------------------------------------------------------------
int sub_75E240(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_75e240)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_75E3E0  (binary VA: 0x75e3e0)
// Original: sub_75E3E0
// ----------------------------------------------------------------------------
int sub_75E3E0(__m128 a1, int a2, float *a3, int a4, int a5)
{
  float *v5;
  void *v6;
  int v7;
  float *v8;
  float v9; // xmm0_4
  int v10;
  int result;
  __m128 v12;
  __m128 v13;
  __m128 v14;
  float v15; // xmm0_4
  __m128 v16;
  __m128 v17;
  int v18;
  int v19;
  int v20;
  float v21; // xmm0_4
  alignas(16) double v22;
  alignas(16) double v23;
  alignas(16) int v24;
  alignas(16) float v25;
  alignas(16) uint8_t v26[24];
  struct alignas(4) { float v27[2]; float v28; } s27;
  alignas(4) float v29[3];
  alignas(16) __m128 v30;

  v5 = a3;
  v24 = 0;
  memset(v26, 0, 12);
  if ( byte_20D4D70 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4D70) != 0 )
  {
    sub_5BEF40(&unk_20D4D80);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4D70);
    __cxa_atexit((void (*)(void *))sub_5BEE10, &unk_20D4D80, &unk_20D1280);
  }
  v6 = nullptr;
  if ( byte_20D4D84 == 0 )
    v6 = &unk_20D4D80;
  v7 = *(uint32_t *)(sub_5B9750((int)(uintptr_t)(v6), (int)(uintptr_t)(a3), (int)(uintptr_t)(v26)) + 4);
  v8 = *(float **)(v7 + 16);
  if ( v8 != nullptr )
  {
    v9 = -a3[1];
g4_m128_raw(a1) = *(unsigned int *)a3;
    if (g4_m128_lane<float>(a1, 0) >= *v8 && v9 >= v8[1] &&g4_m128_lane<float>(a1, 0) <= v8[2] && v9 <= v8[3] )
      goto LABEL_9;
    if (g4_m128_lane<float>(a1, 0) >= v8[9] && v9 >= v8[10] &&g4_m128_lane<float>(a1, 0) <= v8[11] && v9 <= v8[12] )
    {
      v8 += 9;
      goto LABEL_9;
    }
    if (g4_m128_lane<float>(a1, 0) >= v8[18] && v9 >= v8[19] &&g4_m128_lane<float>(a1, 0) <= v8[20] && v9 <= v8[21] )
    {
      v8 += 18;
LABEL_9:
      sub_776E60(v8, a3, &v24, &v25, a4, a5);
      goto LABEL_10;
    }
    if (g4_m128_lane<float>(a1, 0) >= v8[27] && v9 >= v8[28] &&g4_m128_lane<float>(a1, 0) <= v8[29] && v9 <= v8[30] )
    {
      v8 += 27;
      goto LABEL_9;
    }
  }
  else if ( *(int *)(v7 + 28) > 0 )
  {
    v18 = 0;
    v19 = v7;
    do
    {
      if ( (a4 & a5) == (a4
                       & (*(int (**)(uint32_t))(**(uint32_t **)(*(uint32_t *)(v19 + 20) + 4 * v18) + 32))(*(uint32_t *)(*(uint32_t *)(v19 + 20) + 4 * v18))) )
      {
        v20 = *(uint32_t *)(v19 + 20);
        s27.v27[0] = 0.0;
        s27.v27[1] = 0.0;
        s27.v28 = 0.0;
        v29[0] = 0.0;
        v29[1] = 0.0;
        v29[2] = -1.0;
        if ( sub_70A700(*(uint32_t *)(v20 + 4 * v18), a3, v29, s27.v27) )
        {
          v21 = (float)(int)__builtin_abs((int)(float)(a3[2] - s27.v28));
          if ( v24 == 0 || v21 < v25 )
          {
            v24 = *(uint32_t *)(*(uint32_t *)(v19 + 20) + 4 * v18);
            v25 = v21;
          }
        }
      }
      ++v18;
    }
    while ( v18 < (int32_t)*(uint32_t *)(v19 + 28) );
    v5 = a3;
  }
LABEL_10:
  v10 = v24;
  result = 0;
  if ( v24 != 0 )
  {
    *(float *)(a2 + 72) = *v5;
    *(float *)(a2 + 76) = v5[1];
    *(float *)(a2 + 80) = v5[2];
    *(uint32_t *)(a2 + 80) = *(uint32_t *)(G4_VCALL<int>(v10, 8) + 8);
    v22 = (float)((float)(lrand48() % 360) * 0.017453292f) * 0.5;
g4_m128_raw(v12) = *(uint64_t *)&v22;
    v23 = sin(v22);
g4_m128_lane<float>(v12, 0) = cos(v22);
g4_m128_lane<float>(a1, 0) = v23;
    v14 = v12;
g4_m128_raw(v13) = 0;
g4_m128_lane<uint64_t>(v30, 0) = 0;
g4_m128_lane<float>(v14, 0) = (float)(g4_m128_lane<float>(v12, 0) *g4_m128_lane<float>(v12, 0)) + (float)(g4_m128_lane<float>(a1, 0) *g4_m128_lane<float>(a1, 0));
g4_m128_lane<uint64_t>(v30, 1) = __PAIR64__(g4_m128_lane<uint32_t>(v12, 0),g4_m128_lane<uint32_t>(a1, 0));
    if (g4_m128_lane<float>(v14, 0) == 0.0 )
    {
g4_m128_raw(v16) = 0;
    }
    else
    {
      v15 = fsqrt(g4_m128_lane<float>(v14, 0));
g4_m128_lane<float>(v14, 0) = (float)((float)((float)(g4_m128_lane<float>(v14, 0) * (float)(1.0 / v15)) * (float)(1.0 / v15)) + -3.0)
                      * (float)((float)(1.0 / v15) * -0.5);
      v30 = _mm_mul_ps(_mm_shuffle_ps(v14, v14, 0), v30);
g4_m128_raw(v16) =g4_m128_lane<uint32_t>(v30, 0);
g4_m128_raw(v13) =g4_m128_lane<uint32_t>(v30, 1);
g4_m128_raw(a1) =g4_m128_lane<uint32_t>(v30, 2);
g4_m128_raw(v12) =g4_m128_lane<uint32_t>(v30, 3);
    }
g4_m128_lane<uint64_t>(v17, 0) =g4_m128_lane<uint64_t>(_mm_unpacklo_ps(v16, v13), 0);
g4_m128_lane<uint64_t>(v17, 1) =g4_m128_lane<uint64_t>(_mm_unpacklo_ps(a1, v12), 0);
    result = 1;
    _mm_storel_ps((double *)(a2 + 84), v17);
    _mm_storeh_ps((double *)(a2 + 92), v17);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_765380  (binary VA: 0x765380)
// Original: sub_765380
// ----------------------------------------------------------------------------
void sub_765380(int a1, int a2)
{
  int *v2;
  int v3;
  int v4;
  bool v5;
  int v6;
  int v7;
  int v8;
  char *v9;
  int v10;
  int v11;
  int v12[7];

  if ( a2 != 0 )
  {
    v2 = (int *)G4_VCALL<int>(a2, 16);
    if ( v2 != nullptr )
    {
      if ( v2 == (int *)(uintptr_t)(&dword_20D68D0) )
      {
LABEL_4:
        v3 = sub_86B640(a2, 0);
        v4 = 0;
        v5 = v3 == 0;
        v6 = v3 + 12;
        v7 = *(uint32_t *)(a1 + 116);
        if ( !v5 )
          v4 = v6;
        if ( v7 != 0 )
          sub_5459F0(a1 + 116, v7 + 16);
        if ( v4 != 0 )
        {
          v8 = 0;
          *(uint32_t *)(a1 + 116) = v4 - 12;
          v12[0] = a1 + 116;
          if ( v4 != 12 )
            v8 = v4;
          v9 = *(char **)(v8 + 8);
          if ( v9 == *(char **)(v8 + 12) )
          {
            g4_std::vector_Gangstar_Handleable_a745f6::M_insert_aux(v8 + 4, v9, v12);
          }
          else
          {
            v10 = 0;
            if ( v9 != nullptr )
            {
              *(uint32_t *)v9 = a1 + 116;
              v10 = *(uint32_t *)(v8 + 8);
            }
            *(uint32_t *)(v8 + 8) = v10 + 4;
          }
        }
        else
        {
          *(uint32_t *)(a1 + 116) = 0;
        }
        v11 = *(uint32_t *)(a1 + 116);
        if ( v11 != 0 )
          *(uint8_t *)(v11 + 61) = 1;
      }
      else
      {
        while ( 1 )
        {
          v2 = (int *)v2[1];
          if ( v2 == nullptr )
            break;
          if ( v2 == (int *)(uintptr_t)(&dword_20D68D0) )
            goto LABEL_4;
        }
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_765480  (binary VA: 0x765480)
// Original: sub_765480
// ----------------------------------------------------------------------------
int sub_765480(int a1, gameswf::Self **a2, unsigned int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_765480)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_765990  (binary VA: 0x765990)
// Original: sub_765990
// ----------------------------------------------------------------------------
int * sub_765990(void *a1)
{
  reinterpret_cast<ItemDrop *>(a1)->ItemDrop::OnCollect();
  return nullptr;
}

// ----------------------------------------------------------------------------
// Function: sub_765B90  (binary VA: 0x765b90)
// Original: sub_765B90
// ----------------------------------------------------------------------------
int sub_765B90(uint32_t *a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_765b90)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_766340  (binary VA: 0x766340)
// Original: sub_766340
// ----------------------------------------------------------------------------
int sub_766340(int a1)
{
  return ((sub_766350((void *)(a1 - 12))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_766350  (binary VA: 0x766350)
// Original: sub_766350
// ----------------------------------------------------------------------------
void sub_766350(char *a1)
{
  auto *self = reinterpret_cast<RoadBlockSpawnPoint *>(a1);
  self->RoadBlockSpawnPoint::~RoadBlockSpawnPoint();
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: sub_766550  (binary VA: 0x766550)
// Original: sub_766550
// ----------------------------------------------------------------------------
void sub_766550(int *a1, uint32_t *a2, uint32_t *a3)
{
  uint32_t *v3;
  int *v4;
  uint32_t *v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  uint32_t *v12;
  int v13;
  int v14;
  int v15;
  uint32_t *v16;
  unsigned int v17;
  unsigned int v18;
  int v19;
  int v20;
  uint32_t *v21;
  int v22;
  uint32_t *v23;
  uint32_t *v24;
  int v25;
  uint32_t *v26;
  uint32_t *v27;
  int v28;
  uint32_t *v29;
  uint32_t *v30;
  uint32_t *v31;
  union { int v32; int v33; int v34; };
  size_t v35;
  int *v36;
  union { int *v38; int v39; };
  union { int v40; int v41; };
  union { int v42; uint32_t *v43; uint32_t *v44; };
  alignas(16) uint32_t v45[7];

  v3 = a2;
  v4 = a1;
  v5 = (uint32_t *)a1[1];
  if ( v5 != (uint32_t *)v4[2] )
  {
    v6 = 0;
    if ( v5 != nullptr )
    {
      v7 = *(v5 - 1);
      *v5 = 0;
      if ( v7 != 0 )
        v6 = v7 + 12;
      sub_5F76C0(v5, v6);
      v6 = v4[1];
    }
    v4[1] = v6 + 4;
    v8 = 0;
    v45[0] = 0;
    if ( *a3 != 0 )
      v8 = *a3 + 12;
    sub_5F76C0(v45, v8);
    v9 = v4[1];
    v42 = v9;
    v10 = (v9 - 8 - (int)(uintptr_t)(a2)) >> 2;
    if ( v10 > 0 )
    {
      v11 = v9;
      v12 = (uint32_t *)(v9 - 4);
      v40 = v11 - 12;
      do
      {
        v13 = *(uint32_t *)((char *)--v12 + v40 - v42 + 8);
        v14 = v13 + 12;
        if ( v13 == 0 )
          v14 = 0;
        sub_5F76C0(v12, v14);
        --v10;
      }
      while ( v10 != 0 );
    }
    v15 = 0;
    if ( v45[0] != 0 )
      v15 = v45[0] + 12;
    sub_5F76C0(a2, v15);
    sub_5F76C0(v45, 0);
    return;
  }
  v16 = (uint32_t *)*v4;
  v17 = ((int)(uintptr_t)(v5) - *v4) >> 2;
  if ( v17 != 0 )
  {
    v18 = 2 * v17;
    if ( v17 > 2 * v17 || v18 > 0x3FFFFFFF )
    {
      v35 = 0xFFFFFFFC;
      v19 = a2 - v16;
    }
    else
    {
      v35 = 8 * v17;
      v19 = a2 - v16;
      if ( v18 == 0 )
      {
        v20 = 4;
        v41 = 0;
        goto LABEL_20;
      }
    }
  }
  else
  {
    v35 = 4;
    v19 = a2 - v16;
  }
  v32 = v19;
  v41 = opNew(v35);
  v19 = v32;
  v20 = v41 + 4;
LABEL_20:
  v21 = (uint32_t *)(v41 + 4 * v19);
  v31 = v21;
  if ( v21 != nullptr )
  {
    *v21 = 0;
    v33 = v20;
    v22 = 0;
    if ( *a3 != 0 )
      v22 = *a3 + 12;
    sub_5F76C0(v31, v22);
    v20 = v33;
  }
  if ( a2 != (uint32_t *)*v4 )
  {
    v43 = v3;
    v36 = v4;
    v23 = (uint32_t *)*v4;
    v24 = (uint32_t *)v41;
    do
    {
      if ( v24 != nullptr )
      {
        *v24 = 0;
        v25 = *v23 + 12;
        if ( *v23 == 0 )
          v25 = 0;
        sub_5F76C0(v24, v25);
      }
      ++v23;
      ++v24;
    }
    while ( a2 != v23 );
    v26 = v24;
    v3 = v43;
    v4 = v36;
    v20 = (int)(uintptr_t)(v26 + 1);
  }
  v44 = (uint32_t *)v4[1];
  if ( a2 != v44 )
  {
    v38 = v4;
    v27 = (uint32_t *)v20;
    do
    {
      if ( v27 != nullptr )
      {
        *v27 = 0;
        v28 = *v3 + 12;
        if ( *v3 == 0 )
          v28 = 0;
        sub_5F76C0(v27, v28);
      }
      ++v3;
      ++v27;
    }
    while ( v44 != v3 );
    v20 = (int)(uintptr_t)(v27);
    v4 = v38;
    v44 = (uint32_t *)v38[1];
  }
  v29 = (uint32_t *)*v4;
  if ( v44 != (uint32_t *)*v4 )
  {
    v39 = v20;
    do
    {
      v30 = v29++;
      sub_5F76C0(v30, 0);
    }
    while ( v44 != v29 );
    v20 = v39;
    v29 = (uint32_t *)*v4;
  }
  if ( v29 != nullptr )
  {
    v34 = v20;
    opDelete(v29);
    v20 = v34;
  }
  v4[1] = v20;
  *v4 = v41;
  v4[2] = v41 + v35;
}

// ----------------------------------------------------------------------------
// Function: sub_766860  (binary VA: 0x766860)
// Original: sub_766860
// ----------------------------------------------------------------------------
void sub_766860(int *a1, int a2)
{
  uint32_t *v2;
  int v3;
  int v4;

  if ( a2 != 0 )
  {
    v4 = 0;
    sub_5F76C0(&v4, a2 + 12);
    v2 = (uint32_t *)a1[25];
    if ( v2 == (uint32_t *)a1[26] )
    {
      sub_766550(a1 + 24, v2, &v4);
    }
    else
    {
      v3 = 0;
      if ( v2 != nullptr )
      {
        *v2 = 0;
        if ( v4 != 0 )
          v3 = v4 + 12;
        sub_5F76C0(v2, v3);
        v3 = a1[25];
      }
      a1[25] = v3 + 4;
    }
    sub_5F76C0(&v4, 0);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_766900  (binary VA: 0x766900)
// Original: sub_766900
// ----------------------------------------------------------------------------
int sub_766900(int a1)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) SpawnTaskImpl();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_7669B0  (binary VA: 0x7669b0)
// Original: sub_7669B0
// ----------------------------------------------------------------------------
int sub_7669B0(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_7669b0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_766C60  (binary VA: 0x766c60)
// Original: sub_766C60
// ----------------------------------------------------------------------------
void sub_766C60(uint32_t *a1)
{
  reinterpret_cast<SpawnTaskImpl *>(a1)->SpawnTaskImpl::~SpawnTaskImpl();
}

// ----------------------------------------------------------------------------
// Function: sub_766D40  (binary VA: 0x766d40)
// Original: sub_766D40
// ----------------------------------------------------------------------------
void sub_766D40(uint32_t *a1)
{
  sub_766C60(a1);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_766D80  (binary VA: 0x766d80)
// Original: sub_766D80
// ----------------------------------------------------------------------------
void (**sub_766D90(void *a1))();
void (**sub_766D80(void *a1))()
{
  return sub_766D90(static_cast<uint8_t *>(a1) - 12);
}



// ----------------------------------------------------------------------------
// Function: sub_766E90  (binary VA: 0x766e90)
// Original: sub_766E90
// ----------------------------------------------------------------------------
int sub_766E90(int a1)
{
  uint32_t *v1;
  uint32_t *v2;
  int v3;
  int result;
  int v5;
  uint32_t *v6;
  uint32_t *v7;

  v1 = *(uint32_t **)(a1 + 100);
  v2 = *(uint32_t **)(a1 + 96);
  v3 = v1 - v2;
  if ( v3 != 0 )
  {
    result = 0;
    if ( *v2 != 0 )
      return result;
    v5 = 0;
    while ( ++v5 != v3 )
    {
      if ( v2[v5] != 0 )
        return 0;
    }
  }
  result = 1;
  if ( v2 != v1 )
  {
    v6 = *(uint32_t **)(a1 + 96);
    do
    {
      v7 = v6++;
      sub_5F76C0(v7, 0);
    }
    while ( v6 != v1 );
    *(uint32_t *)(a1 + 100) = (uint32_t)(uintptr_t)(v2);
    return 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_766F20  (binary VA: 0x766f20)
// Original: sub_766F20
// ----------------------------------------------------------------------------
uint32_t * sub_766F20(int *a1, int a2)
{
  int v2;
  uint32_t *v3;
  int v4;
  uint32_t *v5;
  int v6;
  void (*v7)(uint32_t *, int, bool);
  int v8;
  bool v9;
  int *v10;
  int *v11;
  int v13;
  uint32_t *v14;
  int v15;
  alignas(8) int v16;
  uint32_t v17[8];

  v2 = 0;
  v16 = 0;
  if ( a2 != 0 )
    v2 = a2 + 12;
  sub_5F76C0(&v16, v2);
  v3 = (uint32_t *)a1[27];
  if ( v3 == (uint32_t *)a1[28] )
  {
    sub_766550(a1 + 26, v3, &v16);
  }
  else
  {
    v4 = 0;
    if ( v3 != nullptr )
    {
      *v3 = 0;
      if ( v16 != 0 )
        v4 = v16 + 12;
      sub_5F76C0(v3, v4);
      v4 = a1[27];
    }
    a1[27] = v4 + 4;
  }
  sub_5F76C0(&v16, 0);
  v5 = *(uint32_t **)(a1[27] - 4);
  if ( v5 == nullptr )
    return v5;
  v6 = *v5;
  *((uint8_t *)v5 + 61) = 1;
  (*(void (**)(uint32_t *, uint32_t))(v6 + 60))(v5, 0);
  sub_C17CB0(v5);
  G4_VCALL<void>(v5, 40, 0x20000, 1);
  v7 = *(void (**)(uint32_t *, int, bool))(*v5 + 40);
  if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
  {
    sub_5B3AF0(&dword_20D4A60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
    __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
  }
  if ( *(uint32_t *)(v5[102] - 12) != 0
    && (v8 = v5[101]) != 0
    && ((*(int (**)(uint32_t))(*(uint32_t *)v8 + 32))(v5[101]) & 2) != 0 )
  {
    v9 = true;
  }
  else
  {
    if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
    {
      sub_5B3AF0(&dword_20D4A60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
      __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
    }
    v9 = false;
    if ( *(uint32_t *)(v5[102] - 12) != 0 )
    {
      v13 = v5[101];
      if ( v13 != 0 )
        v9 = (*(uint8_t (**)(uint32_t))(*(uint32_t *)v13 + 36))(v5[101]) != 0;
    }
  }
  v7(v5, 64, v9);
  v10 = (int *)a1[30];
  if ( v10 == nullptr )
    return v5;
  v11 = (int *)(*(int (**)(int))(*v10 + 16))(a1[30]);
  if ( v11 == nullptr )
    return v5;
  while ( v11 != (int *)(uintptr_t)(&dword_20D622C) )
  {
    v11 = (int *)v11[1];
    if ( v11 == nullptr )
      return v5;
  }
  v17[0] = 0;
  sub_5F76C0(v17, (int)(uintptr_t)(v5 + 3));
  v14 = (uint32_t *)v10[25];
  if ( v14 == (uint32_t *)v10[26] )
  {
    sub_766550(v10 + 24, v14, v17);
  }
  else
  {
    v15 = 0;
    if ( v14 != nullptr )
    {
      *v14 = 0;
      if ( v17[0] != 0 )
        v15 = v17[0] + 12;
      sub_5F76C0(v14, v15);
      v15 = v10[25];
    }
    v10[25] = v15 + 4;
  }
  sub_5F76C0(v17, 0);
  return v5;
}

// ----------------------------------------------------------------------------
// Function: sub_767210  (binary VA: 0x767210)
// Original: sub_767210
// ----------------------------------------------------------------------------
int sub_767210(int a1, char **a2, int a3, int a4, int a5, uint8_t *a6, int *a7)
{
  int result;
  char *v8;
  int *v9;
  int v10;

  result = 0;
  if ( a7 != nullptr )
  {
    v8 = *a2;
    if ( *((uint32_t *)*a2 - 3) != 0 )
    {
      if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
      {
        sub_5B3AF0(&dword_20D4A60);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
        __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
      }
      v9 = nullptr;
      if ( byte_20D4A64 == 0 )
        v9 = (int *)(&dword_20D4A60);
      v10 = sub_5B3F90((int)(uintptr_t)(v9), v8, a3, (int)(uintptr_t)(a6));
      result = 0;
      if ( *a6 == 0 )
      {
        *(uint32_t *)(v10 + 52) = a5;
        sub_766F20(a7, v10);
        return 1;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_768140  (binary VA: 0x768140)
// Original: sub_768140
// ----------------------------------------------------------------------------
int sub_768140(int a1, int a2)
{
  int result;
  unsigned int v3;
  int *v4;
  int *v5;
  int v6;

  result = a2;
  if ( a2 != 0 )
  {
    v3 = *(uint32_t *)(a2 + 92);
    if ( v3 <= 1 )
    {
      v4 = (int *)(a1 + 12 * v3 + 32);
      v5 = *(int **)(a1 + 12 * v3 + 36);
      if ( v5 == *(int **)(a1 + 12 * v3 + 40) )
      {
        g4_std::vector_Pickupable_55f798::M_insert_aux(a1 + 12 * v3 + 32, *(void **)(a1 + 12 * v3 + 36), (int)(uintptr_t)(&a2));
      }
      else
      {
        v6 = 0;
        if ( v5 != nullptr )
        {
          *v5 = a2;
          v6 = *(uint32_t *)(a1 + 12 * v3 + 36);
        }
        *(uint32_t *)(a1 + 12 * v3 + 36) = v6 + 4;
      }
      result = *v4;
      *(uint32_t *)(a1 + 4 * v3 + 56) = *v4;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_768340  (binary VA: 0x768340)
// Original: sub_768340
// ----------------------------------------------------------------------------
int * sub_768340(int a1, char *a2, unsigned int a3)
{
  unsigned int v3;
  bool v4;
  int *result;
  int *v6;
  int *v7;
  int v8;
  int v9;
  int *v10;
  int v11;
  alignas(16) int v12[7];

  v3 = a3;
  sub_A6A8F0(a1, a2);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_20596A8);
  v4 = byte_20D5D00 == 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint32_t *)(a1 + 32) = 0;
  *(uint32_t *)(a1 + 36) = 0;
  *(uint32_t *)(a1 + 40) = 0;
  *(uint32_t *)(a1 + 44) = 0;
  *(uint32_t *)(a1 + 48) = 0;
  *(uint32_t *)(a1 + 52) = -1;
  *(uint32_t *)(a1 + 56) = 0;
  *(uint32_t *)(a1 + 60) = 0;
  *(uint32_t *)(a1 + 64) = 0;
  *(uint32_t *)(a1 + 68) = 0;
  *(uint32_t *)(a1 + 72) = 0;
  *(uint32_t *)(a1 + 76) = 0;
  *(uint32_t *)(a1 + 80) = 0;
  *(uint32_t *)(a1 + 84) = 0;
  *(uint32_t *)(a1 + 12) = ((uint32_t)(uintptr_t)&off_2059708);
  *(uint8_t *)(a1 + 88) = 0;
  *(uint32_t *)(a1 + 92) = a3;
  *(uint8_t *)(a1 + 96) = 0;
  *(uint8_t *)(a1 + 97) = 0;
  *(uint32_t *)(a1 + 100) = 0;
  if ( v4 )
  {
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5D00) != 0 )
    {
      sub_71FF00(v8);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5D00);
      __cxa_atexit((void (*)(void *))((int (** (*)(int a1))(int))sub_71FE50), &dword_20D5D20, &unk_20D1280);
    }
    v3 = *(uint32_t *)(a1 + 92);
  }
  result = nullptr;
  v12[0] = a1;
  if ( byte_20D5D24 == 0 )
    result = (int *)(&dword_20D5D20);
  if ( v3 <= 1 )
  {
    v6 = &result[3 * v3 + 8];
    v7 = (int *)result[3 * v3 + 9];
    if ( v7 == (int *)result[3 * v3 + 10] )
    {
      v10 = result;
      v9 = (int)(uintptr_t)(&result[3 * v3 + 8]);
      g4_std::vector_Pickupable_55f798::M_insert_aux(v9, v7, (int)(uintptr_t)(v12));
      v6 = (int *)v9;
      result = v10;
    }
    else
    {
      v11 = 0;
      if ( v7 != nullptr )
      {
        *v7 = a1;
        v11 = result[3 * v3 + 9];
      }
      result[3 * v3 + 9] = v11 + 4;
    }
    result[v3 + 14] = *v6;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_768500  (binary VA: 0x768500)
// Original: sub_768500
// ----------------------------------------------------------------------------
int sub_768500(void *a1, char *a2)
{
  ::new (a1) Collectible(a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_768700  (binary VA: 0x768700)
// Original: ItemDrop::ItemDrop(const char *)
// ----------------------------------------------------------------------------
uint32_t * sub_768700(void *a1, char *a2)
{
  ::new (a1) ItemDrop(a2);
  return &dword_213B814;
}

// ----------------------------------------------------------------------------
// Function: sub_768BB0  (binary VA: 0x768bb0)
// Original: PickupableManager::update(int32_t)
// ----------------------------------------------------------------------------
char * sub_768BB0(int a1, int a2)
{
  auto *self = reinterpret_cast<PickupableManager *>(static_cast<uintptr_t>(a1));
  int32_t dt = a2;

  ScanPickupableList(self, self->m_pickupables[0], self->m_collectibleScanCursor);
  ScanPickupableList(self, self->m_pickupables[1], self->m_itemDropScanCursor);
  return sub_735A10(static_cast<int>(reinterpret_cast<uintptr_t>(self)), dt);
}

// ----------------------------------------------------------------------------
// Function: sub_768E40  (binary VA: 0x768e40)
// Original: sub_768E40
// ----------------------------------------------------------------------------
void sub_768E40(int a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_768e40)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_76BAD0  (binary VA: 0x76bad0)
// Original: sub_76BAD0
// ----------------------------------------------------------------------------
void sub_76BAD0(int a1)
{
  bool v1; // si
  float v2; // xmm0_4
  int v3;
  bool v4; // bp
  bool v5; // di
  unsigned int v6;

  v1 = false;
  v2 = *(float *)(a1 + 8);
  if ( v2 >= 0.0 )
    v1 = v2 <= *(float *)(a1 + 12);
  v3 = *(uint32_t *)(a1 + 20);
  if ( v3 != 0 )
  {
    v5 = true;
    v4 = true;
    if ( v3 == 1 )
    {
      v6 = *(uint32_t *)(a1 + 36);
      if ( v6 >= 2 )
        v4 = v6 == 2;
    }
  }
  else
  {
    v4 = true;
    v5 = *(uint32_t *)(*(uint32_t *)(a1 + 32) - 12) != 0;
  }
  if ( *(uint32_t *)(a1 + 4) != 0 && v1 && v5 && v4 )
    sub_768E40(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_76BBA0  (binary VA: 0x76bba0)
// Original: sub_76BBA0
// ----------------------------------------------------------------------------
char sub_76BBA0(int a1)
{
  return (char)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_76bba0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_76C3C0  (binary VA: 0x76c3c0)
// Original: sub_76C3C0
// ----------------------------------------------------------------------------
unsigned int sub_76C3C0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  int v2;
  unsigned int result;
  int Instance;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  union { glf::TaskDirector::Self *v11; glf::TaskDirector::Self *v12; };
  void *src;
  glf::Thread::Self *v14;
  int v15;
  int v16[8];

  glf::TaskDirector::GetInstance(v11);
  if ( dword_20D6410 != 0 )
  {
    if ( *(int *)(dword_20D6410 + 128) > 0 )
      goto LABEL_3;
  }
  else
  {
    while ( __sync_val_compare_and_swap(&dword_20D6414, 0, 1) != 0 )
      glf::Thread::Sleep((glf::Thread::Self *)((char *)&dword_0 + 1), (unsigned int)(uintptr_t)(src));
    if ( dword_20D6410 == 0 )
    {
      v9 = opNew(0x84u);
      *(uint32_t *)(v9 + 128) = 0;
      _mm_mfence();
      dword_20D6410 = v9;
    }
    _mm_mfence();
    dword_20D6414 = 0;
    if ( *(int *)(dword_20D6410 + 128) > 0 )
      goto LABEL_3;
  }
  Instance = glf::TaskDirector::GetInstance(v12);
  v5 = dword_20D6410;
  v15 = Instance;
  if ( dword_20D6410 == 0 )
  {
    while ( __sync_val_compare_and_swap(&dword_20D6414, 0, 1) != 0 )
      glf::Thread::Sleep((glf::Thread::Self *)((char *)&dword_0 + 1), (unsigned int)(uintptr_t)(src));
    if ( dword_20D6410 == 0 )
    {
      v10 = opNew(0x84u);
      *(uint32_t *)(v10 + 128) = 0;
      _mm_mfence();
      dword_20D6410 = v10;
    }
    _mm_mfence();
    dword_20D6414 = 0;
    v5 = dword_20D6410;
  }
  v6 = *(uint32_t *)(v5 + 128);
  if ( v6 <= 0 )
  {
    do
    {
      v14 = (glf::Thread::Self *)opNew(0x28u);
      glf::TaskThreadImpl::ConstructLegacy(reinterpret_cast<glf::TaskThreadImpl::Self *>(v14));
      *(uint32_t *)v14 = ((uint32_t)(uintptr_t)&off_2059F98);
      *((uint8_t *)v14 + 36) = 0;
      glf::Thread::SetCoreAffinity(v14, -1);
      glf::Thread::Start(v14, 0);
      *(uint32_t *)(v5 + 4 * v6++) = (uint32_t)(uintptr_t)(v14);
    }
    while ( v6 != 1 );
  }
  else
  {
    if ( v6 == 1 )
      goto LABEL_3;
    v7 = 1;
    do
    {
      glf::TaskThreadImpl::Stop(*(glf::TaskThreadImpl::Self **)(v5 + 4 * v7));
      v8 = opNew(0xCu);
      if ( v8 != -8 )
        *(uint32_t *)(v8 + 8) = *(uint32_t *)(v5 + 4 * v7);
      ++v7;
      sub_1901920(v8, v15);
    }
    while ( v7 < (int32_t)*(uint32_t *)(v5 + 128) );
  }
  *(uint32_t *)(v5 + 128) = 1;
LABEL_3:
  v1 = *(void **)(a1 + 128);
  v2 = *(uint32_t *)(a1 + 124);
  v16[0] = 0;
  result = ((int)(uintptr_t)(v1) - v2) >> 2;
  if ( dword_20D95E0 > result )
    return ((g4_std::vector_SpawnManager_StructInfoP_155ced::M_fill_insert(
             a1 + 124,
             v1,
             dword_20D95E0 - result,
             (int)(uintptr_t)(v16))), (unsigned int)0);
  if ( dword_20D95E0 < result )
  {
    result = v2 + 4 * dword_20D95E0;
    *(uint32_t *)(a1 + 128) = result;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_76C650  (binary VA: 0x76c650)
// Original: sub_76C650
// ----------------------------------------------------------------------------
unsigned int sub_76C650(int a1)
{
  unsigned int res = 0;
  new (reinterpret_cast<SpawnManager *>(static_cast<uintptr_t>(a1))) SpawnManager(&res);
  return res;
}

// ----------------------------------------------------------------------------
// Function: sub_76C710  (binary VA: 0x76c710)
// Original: sub_76C710
// ----------------------------------------------------------------------------
unsigned int sub_76C710()
{
  unsigned int res = 0;
  new (reinterpret_cast<SpawnManager *>(&dword_20D5C20)) SpawnManager(&res);
  return res;
}

// ----------------------------------------------------------------------------
// Function: sub_76C800  (binary VA: 0x76c800)
// Original: sub_76C800
// ----------------------------------------------------------------------------
void sub_76C800(int a1)
{
  int v1;
  float v2; // xmm0_4
  int v3;
  int v4;
  unsigned int v5;
  int v6;
  char *v7;
  void *v8;
  int v9;
  int *v10;
  int v11;
  bool v12;
  int *v13;
  int v14;
  int *v15;
  int v16;
  char *v17;
  char *v18;
  int *v19;
  int v20;
  int *v21;
  int v22;
  int *v23;
  int v24;
  uint32_t *v25;
  void *v26;
  int v27;
  int v28;
  int v29;
  int *v30;
  int *v31;
  int v32;
  int v33;
  int v34;
  int v35;
  char *v36;
  int v37;
  char *v38;
  int v39;
  int v40;
  int v41;
  int v42;
  int *v43;
  int *v44;
  int v45;
  union {
    int v46;
    int v47;
    int v48;
    int v49;
    int v50;
    int v51;
  };
  union { int v52; int *v53; };
  union { int v55; bool v54; };
  bool v56;
  int *v57;
  union { int v59; bool v58; char v60; };
  int v61;
  int v62;
  alignas(8) int v63;
  int v64;
  alignas(16) int v65;
  union {
    alignas(4) uint8_t _g4_raw[12];
    int _m0;
    struct { uint8_t _p[4]; int *_m; } _s1;
    struct { uint8_t _p[8]; int *_m; } _s2;
  } _g4_u0;
  int &v66 = _g4_u0._m0;
  int *&v67 = _g4_u0._s1._m;
  int *&v68 = _g4_u0._s2._m;
  union {
    alignas(16) uint8_t _g4_raw[12];
    uint32_t _m0[2];
    struct { uint8_t _p[8]; int _m; } _s1;
  } _g4_u1;
  uint32_t (&v69)[2] = _g4_u1._m0;
  int &v70 = _g4_u1._s1._m;
  union {
    alignas(4) uint8_t _g4_raw[12];
    uint32_t _m0[2];
    struct { uint8_t _p[8]; int _m; } _s1;
  } _g4_u2;
  uint32_t (&v71)[2] = _g4_u2._m0;
  int &v72 = _g4_u2._s1._m;
  union {
    alignas(8) uint8_t _g4_raw[24];
    uint32_t _m0[2];
    struct { uint8_t _p[8]; uint8_t _m[16]; } _s1;
  } _g4_u3;
  uint32_t (&v73)[2] = _g4_u3._m0;
  uint8_t (&v74)[16] = _g4_u3._s1._m;

  v1 = a1;
  v2 = *(float *)(a1 + 8);
  v56 = v2 >= 0.0 && v2 <= *(float *)(a1 + 12);
  v3 = *(uint32_t *)(a1 + 20);
  if ( v3 != 0 )
  {
    v58 = true;
    v54 = true;
    if ( v3 == 1 )
    {
      v5 = *(uint32_t *)(a1 + 36);
      if ( v5 >= 2 )
        v54 = v5 == 2;
    }
  }
  else
  {
    v54 = true;
    v58 = *(uint32_t *)(*(uint32_t *)(a1 + 32) - 12) != 0;
  }
  if ( *(uint32_t *)(a1 + 4) == 0 || !v56 || !v58 || !v54 || *(uint8_t *)(a1 + 52) == 0 )
    return;
  switch ( v3 )
  {
    case 0:
      *(uint32_t *)(a1 + 60) = *(uint32_t *)(a1 + 28);
      g4_std::string::assign_str(a1 + 64, a1 + 32);
      if ( *(uint32_t *)(*(uint32_t *)(a1 + 64) - 12) != 0 )
      {
        v41 = *(uint32_t *)(a1 + 60);
        v42 = -1;
        if ( v41 != 0 )
          v42 = *(uint32_t *)(v41 + 12);
        if ( byte_20D5C00 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5C00) != 0 )
        {
          sub_76C710();
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5C00);
          __cxa_atexit((void (*)(void *))sub_76F420, &dword_20D5C20, &unk_20D1280);
        }
        v43 = nullptr;
        if ( byte_20D5C24 == 0 )
          v43 = (int *)(&dword_20D5C20);
        if ( v42 >= 0 && v42 < (unsigned int)((v43[32] - v43[31]) >> 2) )
        {
          v44 = (int *)(uintptr_t)(sub_655EA0());
          if ( !sub_736F80((int)(uintptr_t)(v44), v42) )
          {
            sub_AB7AC0(v69, (glf::Self *)&unk_1B15112);
            *(uint32_t *)(a1 + 60) = v69[1];
            g4_std::string::assign_str(a1 + 64, &v70);
            g4_std::string::Destroy(&v70);
          }
        }
      }
      goto LABEL_14;
    case 1:
      v10 = (int *)dword_20D6200;
      v66 = 0;
      v67 = nullptr;
      v68 = nullptr;
      if ( (int *)dword_20D6200 == (int *)(uintptr_t)(&dword_20D6200) )
        goto LABEL_14;
      v11 = a1;
      do
      {
        v65 = v10[2];
        if ( v65 == 0 )
          goto LABEL_33;
        if ( *(uint8_t *)(v65 + 244) == 0 )
          goto LABEL_33;
        if ( *(uint32_t *)(v65 + 112) != *(uint32_t *)(v11 + 36) )
          goto LABEL_33;
        if ( *(uint32_t *)(*(uint32_t *)(v65 + 92) - 12) == 0 )
          goto LABEL_33;
        v46 = v11;
        v12 = sub_734680((float *)v65, (float *)(a1 + 72));
        v11 = v46;
        if ( !v12 )
          goto LABEL_33;
        v52 = *(uint32_t *)(v46 + 36);
        v13 = (int *)(uintptr_t)(sub_655EA0());
        v11 = v46;
        if ( v52 <= 2 )
        {
          if ( v52 >= 1 )
          {
            v14 = v13[6];
            goto LABEL_42;
          }
LABEL_123:
          v14 = v13[5];
          goto LABEL_42;
        }
        if ( v52 != 3 )
          goto LABEL_123;
        v14 = v13[7];
LABEL_42:
        if ( (int32_t)*(uint32_t *)(v65 + 116) > v14 )
        {
          if ( v67 == v68 )
          {
            g4_std::vector_SpawnZone_6d7558::M_insert_aux((int)(uintptr_t)(&v66), v67, (int)(uintptr_t)(&v65));
            v11 = v46;
          }
          else
          {
            v15 = nullptr;
            if ( v67 != nullptr )
            {
              *v67 = v65;
              v15 = v67;
            }
            v67 = v15 + 1;
          }
        }
LABEL_33:
        v10 = (int *)*v10;
      }
      while ( v10 != (int *)(uintptr_t)(&dword_20D6200) );
      v1 = v11;
      v57 = v67;
      v20 = v66;
      if ( v67 == (int *)v66 )
        goto LABEL_95;
      v21 = (int *)(v66 + 4);
      if ( (int *)(v66 + 4) != v67 )
      {
        v59 = v11;
        v22 = v66;
        do
        {
          v23 = (int *)(v22 + 4 * (lrand48() % ((((int)(uintptr_t)(v21) - v22) >> 2) + 1)));
          v24 = *v21;
          *v21++ = *v23;
          *v23 = v24;
        }
        while ( v57 != v21 );
        v20 = v66;
        v1 = v59;
        v57 = v67;
        if ( (int *)v66 == v67 )
          goto LABEL_95;
      }
      v25 = (uint32_t *)v20;
      v55 = v1 + 64;
      while ( 2 )
      {
        v33 = 0;
        v34 = *(uint32_t *)(v1 + 120);
        if ( *v25 != 0 )
          v33 = *v25 + 12;
        if ( v34 != 0 )
        {
          v48 = v33;
          sub_5459F0(v1 + 120, v34 + 16);
          v33 = v48;
        }
        if ( v33 != 0 )
        {
          v35 = 0;
          *(uint32_t *)(v1 + 120) = v33 - 12;
          if ( v33 != 12 )
            v35 = v33;
          v65 = v1 + 120;
          v36 = *(char **)(v35 + 8);
          if ( v36 == *(char **)(v35 + 12) )
          {
            g4_std::vector_Gangstar_Handleable_a745f6::M_insert_aux(v35 + 4, v36, &v65);
          }
          else
          {
            v37 = 0;
            if ( v36 != nullptr )
            {
              *(uint32_t *)v36 = v1 + 120;
              v37 = *(uint32_t *)(v35 + 8);
            }
            *(uint32_t *)(v35 + 8) = v37 + 4;
          }
        }
        else
        {
          *(uint32_t *)(v1 + 120) = 0;
        }
        v38 = *(char **)(*(uint32_t *)(v1 + 120) + 92);
        if ( *((uint32_t *)v38 - 3) == 0 )
          v38 = nullptr;
        g4_std::string::construct_from_cstr((int)(uintptr_t)(&v62), v38, (int)(uintptr_t)(&v61));
        if ( byte_20D5110 == 0
          && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5110) != 0 )
        {
          sub_8F71A0(&unk_20D5118);
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5110);
          __cxa_atexit((void (*)(void *))sub_8E88B0, &unk_20D5118, &unk_20D1280);
        }
        v26 = nullptr;
        if ( byte_20D511C == 0 )
          v26 = &unk_20D5118;
        v27 = (int)(uintptr_t)(sub_8F7270(v26, &v62));
        *(uint32_t *)(v1 + 60) = *(uint32_t *)(v27 + 4);
        g4_std::string::assign_str(v55, v27 + 8);
        g4_std::string::Destroy(&v62);
        if ( *(uint32_t *)(*(uint32_t *)(v1 + 64) - 12) == 0 )
          goto LABEL_77;
        v28 = *(uint32_t *)(v1 + 60);
        v29 = -1;
        if ( v28 != 0 )
          v29 = *(uint32_t *)(v28 + 12);
        if ( byte_20D5C00 == 0 )
        {
          v49 = v29;
          v39 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5C00);
          v29 = v49;
          if ( v39 != 0 )
          {
            sub_76C710();
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5C00);
            __cxa_atexit((void (*)(void *))sub_76F420, &dword_20D5C20, &unk_20D1280);
            v29 = v49;
          }
        }
        v60 = byte_20D5C24;
        v30 = nullptr;
        if ( byte_20D5C24 == 0 )
          v30 = (int *)(&dword_20D5C20);
        if ( v29 < 0 || v29 >= (unsigned int)((v30[32] - v30[31]) >> 2) )
          goto LABEL_77;
        if ( byte_20D5C00 == 0 )
        {
          v50 = v29;
          v40 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5C00);
          v29 = v50;
          if ( v40 != 0 )
          {
            sub_76C710();
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5C00);
            __cxa_atexit((void (*)(void *))sub_76F420, &dword_20D5C20, &unk_20D1280);
            v29 = v50;
          }
          v60 = byte_20D5C24;
        }
        v31 = nullptr;
        if ( v60 == 0 )
          v31 = (int *)(&dword_20D5C20);
        if ( v29 >= (unsigned int)((v31[32] - v31[31]) >> 2) )
          goto LABEL_76;
        v47 = v29;
        v53 = v31;
        v32 = sub_736E30((int)(uintptr_t)(v31), v29);
        if ( v32 >= 0 )
        {
          if ( v32 > (int32_t)*(uint32_t *)(v53[31] + 4 * v47) )
            goto LABEL_94;
LABEL_76:
          sub_AB7AC0(v71, (glf::Self *)&unk_1B15112);
          *(uint32_t *)(v1 + 60) = v71[1];
          g4_std::string::assign_str(v55, &v72);
          g4_std::string::Destroy(&v72);
LABEL_77:
          if ( v57 == (int *)(uintptr_t)(++v25) )
          {
LABEL_94:
            v57 = (int *)v66;
            goto LABEL_95;
          }
          continue;
        }
        break;
      }
      v57 = (int *)v66;
LABEL_95:
      if ( v57 != nullptr )
        opDelete(v57);
LABEL_14:
      if ( *(uint8_t *)(v1 + 40) != 0 && *(uint32_t *)(*(uint32_t *)(v1 + 64) - 12) != 0 )
      {
        v4 = *(uint32_t *)(v1 + 60);
        if ( v4 != 0 && (*(uint8_t (**)(uint32_t))(*(uint32_t *)v4 + 40))(*(uint32_t *)(v1 + 60)) != 0 )
        {
          sub_AB7AC0(v73, (glf::Self *)&unk_1B15112);
          *(uint32_t *)(v1 + 60) = v73[1];
          g4_std::string::assign_str(v1 + 64, v74);
          g4_std::string::Destroy(v74);
        }
      }
      break;
    case 2:
      v6 = *(uint32_t *)(a1 + 120);
      if ( v6 != 0 )
      {
        v7 = *(char **)(v6 + 92);
        if ( *((uint32_t *)v7 - 3) == 0 )
          v7 = nullptr;
        g4_std::string::construct_from_cstr((int)(uintptr_t)(&v63), v7, (int)(uintptr_t)(&v61) + 1);
        if ( byte_20D5110 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5110) != 0 )
        {
          sub_8F71A0(&unk_20D5118);
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5110);
          __cxa_atexit((void (*)(void *))sub_8E88B0, &unk_20D5118, &unk_20D1280);
        }
        v8 = nullptr;
        if ( byte_20D511C == 0 )
          v8 = &unk_20D5118;
        v9 = (int)(uintptr_t)(sub_8F7270(v8, &v63));
        *(uint32_t *)(a1 + 28) = *(uint32_t *)(v9 + 4);
        g4_std::string::assign_str(a1 + 32, v9 + 8);
        g4_std::string::Destroy(&v63);
        *(uint32_t *)(a1 + 60) = *(uint32_t *)(a1 + 28);
        g4_std::string::assign_str(a1 + 64, a1 + 32);
      }
      goto LABEL_14;
    case 3:
      v16 = *(uint32_t *)(a1 + 120);
      if ( v16 != 0 )
      {
        v17 = *(char **)(v16 + 92);
        if ( *((uint32_t *)v17 - 3) == 0 )
          v17 = nullptr;
        g4_std::string::construct_from_cstr((int)(uintptr_t)(&v64), v17, (int)(uintptr_t)(&v61) + 2);
        v66 = (int)(uintptr_t)(&dword_213B814);
        sub_1939B80(&v66, *(uint32_t *)(v64 - 12) + 21);
        g4_std::string::append((int)(uintptr_t)(&v66), "gamedata/leveldesign/", 0x15u);
        g4_std::string::append_str(&v66, &v64);
        g4_std::string::Destroy(&v64);
        v18 = (char *)v66;
        if ( byte_20D4A50 == 0 )
        {
          v51 = v66;
          v45 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50);
          v18 = (char *)v51;
          if ( v45 != 0 )
          {
            sub_5B3AF0(&dword_20D4A60);
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
            __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
            v18 = (char *)v51;
          }
        }
        v19 = nullptr;
        if ( byte_20D4A64 == 0 )
          v19 = (int *)(&dword_20D4A60);
        sub_5CB910(v19, v18, nullptr, (int)(uintptr_t)(sub_767210), 0, a1);
        g4_std::string::Destroy(&v66);
      }
      goto LABEL_14;
    default:
      goto LABEL_14;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_76D270  (binary VA: 0x76d270)
// Original: sub_76D270
// ----------------------------------------------------------------------------
int sub_76D270(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_76d270)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_76D440  (binary VA: 0x76d440)
// Original: sub_76D440
// ----------------------------------------------------------------------------
void sub_76D440(int a1, int a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_76d440)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_76E6A0  (binary VA: 0x76e6a0)
// Original: sub_76E6A0
// ----------------------------------------------------------------------------
unsigned int sub_76E6A0(int a1)
{
  bool v1;
  float v2; // xmm0_4
  int v3;
  int v4;
  bool v5; // bp
  bool v6; // di
  int v7;
  unsigned int v8;
  unsigned int v9;
  unsigned int result;
  unsigned int v11;

  v1 = false;
  v2 = *(float *)(a1 + 8);
  v3 = *(uint32_t *)(a1 + 4);
  if ( v2 >= 0.0 )
    v1 = v2 <= *(float *)(a1 + 12);
  v4 = *(uint32_t *)(a1 + 20);
  if ( v4 != 0 )
  {
    v6 = true;
    v5 = true;
    if ( v4 == 1 )
    {
      v11 = *(uint32_t *)(a1 + 36);
      if ( v11 >= 2 )
      {
        v5 = v11 == 2;
        if ( v3 != 0 )
          goto LABEL_6;
        return sub_7378F0((uint32_t *)a1);
      }
    }
  }
  else
  {
    v5 = true;
    v6 = *(uint32_t *)(*(uint32_t *)(a1 + 32) - 12) != 0;
  }
  if ( v3 == 0 )
    return sub_7378F0((uint32_t *)a1);
LABEL_6:
  if ( !v1 || !v6 || !v5 || *(uint8_t *)(a1 + 52) == 0 )
    return sub_7378F0((uint32_t *)a1);
  v7 = *(uint32_t *)(a1 + 104);
  v8 = 0;
  v9 = 0;
  result = (unsigned int)(*(uint32_t *)(a1 + 108) - v7) >> 2;
  if ( result != 0 )
  {
    do
    {
      ++v9;
      sub_76D440(a1, *(uint32_t *)(v7 + 4 * v8));
      v7 = *(uint32_t *)(a1 + 104);
      v8 = v9;
      result = ((int32_t)(*(uint32_t *)(a1 + 108) - v7)) >> 2;
    }
    while ( v9 < result );
  }
  if ( byte_20D5C00 == 0 )
  {
    result = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5C00);
    if ( result != 0 )
    {
      sub_76C710();
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5C00);
      return __cxa_atexit((void (*)(void *))sub_76F420, &dword_20D5C20, &unk_20D1280);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_76E800  (binary VA: 0x76e800)
// Original: sub_76E800
// ----------------------------------------------------------------------------
bool sub_76E800(int a1)
{
  bool result;
  uint32_t *v2;
  int v3;

  result = true;
  v2 = *(uint32_t **)(a1 + 16);
  if ( v2 != nullptr )
  {
    result = false;
    if ( v2[5] == 4 )
    {
      if ( v2[9] == 0 || (sub_76E6A0(v2[9]), (v2 = *(uint32_t **)(a1 + 16)) != nullptr) )
        G4_VCALL<void>(v2, 4);
      v3 = *(uint32_t *)(a1 + 8);
      *(uint32_t *)(a1 + 16) = 0;
      result = true;
      if ( v3 != 0 )
      {
        G4_VCALL<void>(v3, 4);
        result = *(uint32_t *)(a1 + 16) == 0;
      }
      *(uint32_t *)(a1 + 8) = 0;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_76E880  (binary VA: 0x76e880)
// Original: sub_76E880
// ----------------------------------------------------------------------------
char sub_76E880(int a1)
{
  return (char)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_76e880)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_76F0F0  (binary VA: 0x76f0f0)
// Original: SpawnManager::processCompletedTask()
// ----------------------------------------------------------------------------
uint32_t * sub_76F0F0(int a1)
{
  auto *self = reinterpret_cast<SpawnManager *>(static_cast<uintptr_t>(a1));
  auto *activeTask = static_cast<CGameTaskTU09 *>(self->m_activeSpawnTask);

  while ( activeTask != nullptr )
  {
    while ( *reinterpret_cast<volatile uint32_t *>(&activeTask->m_taskWords[4]) == 4u )
    {
      auto *spawnTask = static_cast<SpawnTaskImpl *>(activeTask->m_owner);
      if ( spawnTask != nullptr )
      {
        float paramMin = 0.0f;
        float paramMax = 0.0f;
        std::memcpy(&paramMin, &spawnTask->m_params.m_fields04[0], sizeof(float));
        std::memcpy(&paramMax, &spawnTask->m_params.m_fields04[1], sizeof(float));
        bool isRangeValid = (paramMin >= 0.0f) && (paramMin <= paramMax);

        uint32_t spawnMode = spawnTask->m_params.m_fields04[3];
        bool hasValidName = true;
        bool isSubModeValid = true;
        if ( spawnMode == 0u )
        {
          hasValidName = (*(reinterpret_cast<uint32_t *>(spawnTask->m_params.m_str1C.data) - 3) != 0);
        }
        else if ( spawnMode == 1u )
        {
          uint32_t subMode = spawnTask->m_params.m_field20;
          if ( subMode >= 2u )
            isSubModeValid = (subMode == 2u);
        }

        if ( spawnTask->m_params.m_handle != 0u
          && isRangeValid
          && hasValidName
          && isSubModeValid
          && spawnTask->m_flag34 )
        {
          auto *handlesStart = static_cast<uint32_t *>(spawnTask->m_handles68.m_start);
          auto *handlesEnd = static_cast<uint32_t *>(spawnTask->m_handles68.m_finish);
          uint32_t handleCount = static_cast<uint32_t>(handlesEnd - handlesStart);
          for ( uint32_t idx = 0; idx < handleCount; )
          {
            uint32_t handleVal = handlesStart[idx];
            ++idx;
            sub_76D440(static_cast<int>(reinterpret_cast<uintptr_t>(spawnTask)), static_cast<int>(handleVal));
            handlesStart = static_cast<uint32_t *>(spawnTask->m_handles68.m_start);
            handlesEnd = static_cast<uint32_t *>(spawnTask->m_handles68.m_finish);
            handleCount = static_cast<uint32_t>(handlesEnd - handlesStart);
          }

          if ( byte_20D5C00 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5C00)) != 0 )
          {
            sub_76C710();
            _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5C00));
            __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_76F420), &dword_20D5C20, &unk_20D1280);
          }
          activeTask = static_cast<CGameTaskTU09 *>(self->m_activeSpawnTask);
        }
        else
        {
          sub_7378F0(reinterpret_cast<uint32_t *>(spawnTask));
          activeTask = static_cast<CGameTaskTU09 *>(self->m_activeSpawnTask);
        }
      }

      if ( activeTask != nullptr )
        delete activeTask;

      void *taskRunner = self->m_activeTaskRunner;
      self->m_activeSpawnTask = nullptr;
      if ( taskRunner == nullptr )
      {
        self->m_activeTaskRunner = nullptr;
        return nullptr;
      }

      G4_VCALL<void>(taskRunner, 4);
      activeTask = static_cast<CGameTaskTU09 *>(self->m_activeSpawnTask);
      self->m_activeTaskRunner = nullptr;
      if ( activeTask == nullptr )
        return nullptr;
    }
  }
  return reinterpret_cast<uint32_t *>(activeTask);
}

// ----------------------------------------------------------------------------
// Function: sub_76F2D0  (binary VA: 0x76f2d0)
// Original: sub_76F2D0
// ----------------------------------------------------------------------------
int sub_76F2D0(glf::TaskDirector::Self *a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_76f2d0)((uint32_t)(uintptr_t)a1);
}



// ----------------------------------------------------------------------------
// Function: sub_76F5B0  (binary VA: 0x76f5b0)
// Original: sub_76F5B0
// ----------------------------------------------------------------------------
void sub_76F5B0(void **a1)
{
  auto *self = reinterpret_cast<SpawnManager *>(a1);
  self->SpawnManager::~SpawnManager();
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: sub_7741C0  (binary VA: 0x7741c0)
// Original: RespawnPoint::GetRtti() const
// ----------------------------------------------------------------------------
int * sub_7741C0()
{
  return const_cast<int *>(reinterpret_cast<const int *>(RespawnPoint::GetRttiStatic()));
}

// ----------------------------------------------------------------------------
// Function: sub_7741E0  (binary VA: 0x7741e0)
// Original: RespawnPoint::GetName() const
// ----------------------------------------------------------------------------
int sub_7741E0(void *a1)
{
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      reinterpret_cast<const RespawnPoint *>(a1)->RespawnPoint::GetName()));
}

// ----------------------------------------------------------------------------
// Function: sub_7741F0  (binary VA: 0x7741f0)
// Original: sub_7741F0
// ----------------------------------------------------------------------------
int * sub_7741F0()
{
  return const_cast<int *>(reinterpret_cast<const int *>(Pickupable::GetRttiStatic()));
}

// ----------------------------------------------------------------------------
// Function: sub_774210  (binary VA: 0x774210)
// Original: Pickupable::getFrameActions() const
// ----------------------------------------------------------------------------
int sub_774210()
{
  return Pickupable::GetPickupableFrameActions();
}

// ----------------------------------------------------------------------------
// Function: sub_774220  (binary VA: 0x774220)
// Original: Collectible::GetRtti() const
// ----------------------------------------------------------------------------
int * sub_774220()
{
  return const_cast<int *>(reinterpret_cast<const int *>(Collectible::GetRttiStatic()));
}

// ----------------------------------------------------------------------------
// Function: sub_774260  (binary VA: 0x774260)
// Original: sub_774260
// ----------------------------------------------------------------------------
int * sub_774260()
{
  return const_cast<int *>(reinterpret_cast<const int *>(SpawnPoint::GetRttiStatic()));
}

// ----------------------------------------------------------------------------
// Function: sub_774280  (binary VA: 0x774280)
// Original: ParkedSpawnPoint::GetRtti() const
// ----------------------------------------------------------------------------
int * sub_774280()
{
  return const_cast<int *>(reinterpret_cast<const int *>(ParkedSpawnPoint::GetRttiStatic()));
}

// ----------------------------------------------------------------------------
// Function: sub_7742A0  (binary VA: 0x7742a0)
// Original: RoadBlockSpawnPoint::GetRtti() const
// ----------------------------------------------------------------------------
int * sub_7742A0()
{
  return const_cast<int *>(reinterpret_cast<const int *>(RoadBlockSpawnPoint::GetRttiStatic()));
}

// ----------------------------------------------------------------------------
// Function: sub_7742C0  (binary VA: 0x7742c0)
// Original: ShopSpawnPoint::GetRtti() const
// ----------------------------------------------------------------------------
int * sub_7742C0()
{
  return const_cast<int *>(reinterpret_cast<const int *>(ShopSpawnPoint::GetRttiStatic()));
}

// ----------------------------------------------------------------------------
// Function: sub_7742E0  (binary VA: 0x7742e0)
// Original: SpawnZone::GetRtti() const
// ----------------------------------------------------------------------------
int * sub_7742E0()
{
  return const_cast<int *>(reinterpret_cast<const int *>(SpawnZone::GetRttiStatic()));
}

// ----------------------------------------------------------------------------
// Function: sub_774340  (binary VA: 0x774340)
// Original: sub_774340
// ----------------------------------------------------------------------------
int * sub_774340()
{
  return const_cast<int *>(reinterpret_cast<const int *>(ItemDrop::GetRttiStatic()));
}

// ----------------------------------------------------------------------------
// Function: sub_774360  (binary VA: 0x774360)
// Original: sub_774360
// ----------------------------------------------------------------------------
uint32_t * sub_774360(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_204B178);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_774440  (binary VA: 0x774440)
// Original: sub_774440
// ----------------------------------------------------------------------------
uint32_t * sub_774440(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_204AB80);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_774590  (binary VA: 0x774590)
// Original: sub_774590
// ----------------------------------------------------------------------------
bool sub_774590(void *a1, void *a2)
{
  int v2;

  v2 = G4_VCALL<int>(a1, 16);
  return v2 == G4_VCALL<int>(a2, 16);
}

// ----------------------------------------------------------------------------
// Function: sub_7745D0  (binary VA: 0x7745d0)
// Original: sub_7745D0
// ----------------------------------------------------------------------------
void sub_7745D0(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_204AB80);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_774630  (binary VA: 0x774630)
// Original: sub_774630
// ----------------------------------------------------------------------------
void sub_774630(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_204B178);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: g4_std::list_SpawnZone_9ec2b7::Destroy  (binary VA: 0x774750)
// Original: std::list<SpawnZone *>::~list
// ----------------------------------------------------------------------------
void g4_std::list_SpawnZone_9ec2b7::Destroy(std::list<SpawnZone *> *self)
{
  std::list<SpawnZone *> *v1;
  std::list<SpawnZone *> *v2;

  v1 = *(std::list<SpawnZone *> **)self;
  if ( *(std::list<SpawnZone *> **)self != self )
  {
    while ( 1 )
    {
      v2 = *(std::list<SpawnZone *> **)v1;
      opDelete(v1);
      if ( v2 == self )
        break;
      v1 = v2;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_774840  (binary VA: 0x774840)
// Original: sub_774840
// ----------------------------------------------------------------------------
void sub_774840(glf::TaskThreadImpl::Self *a1)
{
  reinterpret_cast<SpawnZoneTaskThread *>(a1)->SpawnZoneTaskThread::~SpawnZoneTaskThread();
}

// ----------------------------------------------------------------------------
// Function: sub_774870  (binary VA: 0x774870)
// Original: sub_774870
// ----------------------------------------------------------------------------
void sub_774870(glf::Task::Self *a1)
{
  reinterpret_cast<CGameTaskTU09 *>(a1)->CGameTaskTU09::~CGameTaskTU09();
}

// ----------------------------------------------------------------------------
// Function: sub_774960  (binary VA: 0x774960)
// Original: sub_774960
// ----------------------------------------------------------------------------
void sub_774960(glf::Task::Self *a1)
{
  reinterpret_cast<CGameTaskTU09 *>(a1)->CGameTaskTU09::~CGameTaskTU09();
  glf::Task::opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_7749A0  (binary VA: 0x7749a0)
// Original: sub_7749A0
// ----------------------------------------------------------------------------
void sub_7749A0(glf::TaskThreadImpl::Self *a1)
{
  reinterpret_cast<SpawnZoneTaskThread *>(a1)->SpawnZoneTaskThread::~SpawnZoneTaskThread();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_774FD0  (binary VA: 0x774fd0)
// Original: sub_774FD0
// ----------------------------------------------------------------------------
int sub_774FD0()
{
  return (int)reinterpret_cast<uint32_t (*)()>(&g4r_774fd0)();
}

// ----------------------------------------------------------------------------
// Function: sub_7750B0  (binary VA: 0x7750b0)
// Original: sub_7750B0
// ----------------------------------------------------------------------------
int sub_7750B0()
{
  return (int)reinterpret_cast<uint32_t (*)()>(&g4r_7750b0)();
}

// ----------------------------------------------------------------------------
// Function: sub_775150  (binary VA: 0x775150)
// Original: sub_775150
// ----------------------------------------------------------------------------
void sub_775150(int a1, glf::TaskCondition::Self *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_775150)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_775280  (binary VA: 0x775280)
// Original: sub_775280
// ----------------------------------------------------------------------------
void sub_775280(int a1, glf::TaskCondition::Self *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_775280)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_7753B0  (binary VA: 0x7753b0)
// Original: sub_7753B0
// ----------------------------------------------------------------------------
void sub_7753B0(uint32_t *a1)
{
  reinterpret_cast<glf::TaskHandlerImpl_Spawn *>(a1)->glf::TaskHandlerImpl_Spawn::~TaskHandlerImpl_Spawn();
  opDelete(a1);
}



// ----------------------------------------------------------------------------
// Function: sub_7757A0  (binary VA: 0x7757a0)
// Original: sub_7757A0
// ----------------------------------------------------------------------------
void sub_7757A0(uint32_t *a1)
{
  reinterpret_cast<glf::TaskHandlerImpl_SpawnBase *>(a1)->glf::TaskHandlerImpl_SpawnBase::~TaskHandlerImpl_SpawnBase();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_7758F0  (binary VA: 0x7758f0)
// Original: sub_7758F0
// ----------------------------------------------------------------------------
void sub_7758F0(glf::TaskThreadImpl::Self *a1)
{
  glf::TaskManager::Self *v1;
  glf::TaskManager::Self *v2;
  pthread_t v3;
  char v4; // si
  int v5;
  glf::Task::Self *v6;
  glf::TaskManager::Self *v7;
  pthread_t v8;
  int v9;
  glf::TaskCondition::Self *v10;
  glf::TaskManager::Self *v11;
  glf::TaskManager::Self *v12;
  glf::App::Self *v13;
  glf::App::Self *v14;
  glf::App::Self *Instance;
  glf::Task::Self *v27;
  glf::TaskManager::Self *v28;
  glf::TaskManager::Self *v29;
  glf::TaskManager::Self *v30;
  char v31;
  char v32;
  alignas(4) uint8_t v37[52];
  struct alignas(4) { int (**v33)(int); glf::TaskCondition::Self *v34; int v35; pthread_t v36; } h33;

  if ( *((uint8_t *)a1 + 36) != 0
    && glf::App::GetInstance() != 0
    && (v14 = (glf::App::Self *)glf::App::GetInstance(), (uint8_t)glf::App::HasContext(v14) == 0) )
  {
    Instance = (glf::App::Self *)glf::App::GetInstance();
    v32 = glf::App::ReserveContext(Instance);
  }
  else
  {
    v32 = 0;
  }
  glf::TaskCondition::Construct((glf::TaskCondition::Self *)v37);
  glf::TaskThreadImpl::SetTaskCondition(a1, (glf::TaskCondition::Self *)v37);
  v1 = (glf::TaskManager::Self *)dword_20D6420;
  h33.v33 = (int (**)(int))(uintptr_t)(&off_205A008);
  h33.v34 = (glf::TaskCondition::Self *)v37;
  h33.v35 = 0;
  h33.v36 = 0;
  if ( dword_20D6420 == 0 )
  {
    while ( __sync_val_compare_and_swap(&dword_20D6430, 0, 1) != 0 )
      glf::Thread::Sleep(1u);
    v1 = (glf::TaskManager::Self *)dword_20D6420;
    if ( dword_20D6420 == 0 )
    {
      v1 = (glf::TaskManager::Self *)opNew(0xE8u);
      glf::TaskManager::Construct(v1);
      _mm_mfence();
      dword_20D6420 = (int)(uintptr_t)(v1);
    }
    dword_20D6430 = 0;
  }
  glf::TaskManager::AddTaskCondition(v1, (glf::TaskCondition::Self *)v37);
  v2 = (glf::TaskManager::Self *)dword_20D6420;
  if ( dword_20D6420 == 0 )
  {
    while ( __sync_val_compare_and_swap(&dword_20D6430, 0, 1) != 0 )
      glf::Thread::Sleep(1u);
    v2 = (glf::TaskManager::Self *)dword_20D6420;
    if ( dword_20D6420 == 0 )
    {
      v2 = (glf::TaskManager::Self *)opNew(0xE8u);
      glf::TaskManager::Construct(v2);
      _mm_mfence();
      dword_20D6420 = (int)(uintptr_t)(v2);
    }
    dword_20D6430 = 0;
  }
  glf::TaskCondition::AddTaskManager((glf::TaskCondition::Self *)v37, v2);
  h33.v33 = (int (**)(int))(uintptr_t)(&off_205A048);
  v3 = pthread_self();
  v4 = v3;
  h33.v36 = v3;
  v5 = glf::TaskDirector::GetInstance();
  glf::TaskDirector::RegisterHandler(v5, &h33.v33, v4);
  while ( (uint8_t)glf::TaskThreadImpl::IsActive(a1) != 0 )
  {
    v7 = (glf::TaskManager::Self *)dword_20D6420;
    if ( dword_20D6420 == 0 )
    {
      while ( __sync_val_compare_and_swap(&dword_20D6430, 0, 1) != 0 )
        glf::Thread::Sleep(1u);
      v7 = (glf::TaskManager::Self *)dword_20D6420;
      if ( dword_20D6420 == 0 )
      {
        v28 = (glf::TaskManager::Self *)opNew(0xE8u);
        glf::TaskManager::Construct(v28);
        _mm_mfence();
        v7 = v28;
        dword_20D6420 = (int)(uintptr_t)(v28);
      }
      dword_20D6430 = 0;
    }
    v6 = (glf::Task::Self *)glf::TaskManager::Pop(v7);
    if ( v6 != nullptr )
    {
      v27 = v6;
      v31 = *((uint8_t *)v6 + 24);
      glf::Task::Start(v6);
      if ( v31 != 0 )
        G4_VCALL<void>(v27, 4);
    }
    glf::TaskCondition::Wait((glf::TaskCondition::Self *)v37);
  }
  v8 = h33.v36;
  v9 = glf::TaskDirector::GetInstance();
  glf::TaskDirector::UnregisterHandler(v9, &h33.v33, v8);
  v10 = h33.v34;
  h33.v36 = 0;
  h33.v33 = (int (**)(int))(uintptr_t)(&off_205A008);
  if ( h33.v34 != nullptr )
  {
    v11 = (glf::TaskManager::Self *)dword_20D6420;
    if ( dword_20D6420 == 0 )
    {
      while ( __sync_val_compare_and_swap(&dword_20D6430, 0, 1) != 0 )
        glf::Thread::Sleep(1u);
      v11 = (glf::TaskManager::Self *)dword_20D6420;
      if ( dword_20D6420 == 0 )
      {
        v29 = (glf::TaskManager::Self *)opNew(0xE8u);
        glf::TaskManager::Construct(v29);
        _mm_mfence();
        v11 = v29;
        dword_20D6420 = (int)(uintptr_t)(v29);
      }
      dword_20D6430 = 0;
    }
    glf::TaskManager::RemoveTaskCondition(v11, v10);
    v12 = (glf::TaskManager::Self *)dword_20D6420;
    if ( dword_20D6420 == 0 )
    {
      while ( __sync_val_compare_and_swap(&dword_20D6430, 0, 1) != 0 )
        glf::Thread::Sleep(1u);
      v12 = (glf::TaskManager::Self *)dword_20D6420;
      if ( dword_20D6420 == 0 )
      {
        v30 = (glf::TaskManager::Self *)opNew(0xE8u);
        glf::TaskManager::Construct(v30);
        _mm_mfence();
        v12 = v30;
        dword_20D6420 = (int)(uintptr_t)(v30);
      }
      dword_20D6430 = 0;
    }
    glf::TaskCondition::RemoveTaskManager(v10, v12);
  }
  h33.v33 = (int (**)(int))(uintptr_t)(&off_2059FC8);
  glf::TaskCondition::Destroy((glf::TaskCondition::Self *)v37);
  if ( v32 != 0 )
  {
    v13 = (glf::App::Self *)glf::App::GetInstance();
    glf::App::ReleaseContext(v13);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_776E60  (binary VA: 0x776e60)
// Original: sub_776E60
// ----------------------------------------------------------------------------
char sub_776E60(uint32_t *a1, float *a2, float **a3, float *a4, int a5, int a6)
{
  float *v6;
  float v7; // xmm0_4
  float v8; // xmm1_4
  int v9;
  int v10;
  float v11; // xmm0_4
  union {
    alignas(8) uint8_t _g4_raw[12];
    float _m0[2];
    struct { uint8_t _p[8]; float _m; } _s1;
  } _g4_u0;
  float (&v13)[2] = _g4_u0._m0;
  float &v14 = _g4_u0._s1._m;
  float v15[6];

  v6 = (float *)a1[4];
  if ( v6 != nullptr )
  {
    v7 = -a2[1];
    v8 = *a2;
    if ( *a2 >= *v6 && v7 >= v6[1] && v8 <= v6[2] && v7 <= v6[3] )
      goto LABEL_6;
    if ( v8 >= v6[9] && v7 >= v6[10] && v8 <= v6[11] && v7 <= v6[12] )
    {
      v6 += 9;
      goto LABEL_6;
    }
    if ( v8 >= v6[18] && v7 >= v6[19] && v8 <= v6[20] && v7 <= v6[21] )
    {
      v6 += 18;
LABEL_6:
      LOBYTE(v6) = sub_776E60(v6, a2, a3, a4, a5, a6);
      return (char)(uintptr_t)(v6);
    }
    if ( v8 >= v6[27] && v7 >= v6[28] && v8 <= v6[29] && v7 <= v6[30] )
    {
      v6 += 27;
      goto LABEL_6;
    }
  }
  else if ( (int)a1[7] > 0 )
  {
    v9 = 0;
    do
    {
      v6 = (float *)(a5 & (*(int (**)(uint32_t))(**(uint32_t **)(a1[5] + 4 * v9) + 32))(*(uint32_t *)(a1[5] + 4 * v9)));
      if ( (float *)(a5 & a6) == v6 )
      {
        v10 = a1[5];
        v13[0] = 0.0;
        v13[1] = 0.0;
        v14 = 0.0;
        v15[0] = 0.0;
        v15[1] = 0.0;
        v15[2] = -1.0;
        LOBYTE(v6) = sub_70A700(*(uint32_t *)(v10 + 4 * v9), a2, v15, v13);
        if ( (uint8_t)(uintptr_t)(v6) != 0 )
        {
          v6 = (float *)__builtin_abs((int)(float)(a2[2] - v14));
          v11 = (float)(int)(uintptr_t)(v6);
          if ( *a3 == nullptr || v11 < *a4 )
          {
            v6 = *(float **)(a1[5] + 4 * v9);
            *a3 = v6;
            *a4 = v11;
          }
        }
      }
      ++v9;
    }
    while ( (int32_t)a1[7] > v9 );
  }
  return (char)(uintptr_t)(v6);
}

// ----------------------------------------------------------------------------
// Function: sub_777050  (binary VA: 0x777050)
// Original: sub_777050
// ----------------------------------------------------------------------------
int sub_777050(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_777050)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_777130  (binary VA: 0x777130)
// Original: sub_777130
// ----------------------------------------------------------------------------
void sub_777130(uint32_t *a1)
{
  g4_std::string::Destroy(a1 + 7);
  sub_5F76C0(a1, 0);
}

// ----------------------------------------------------------------------------
// Function: sub_777180  (binary VA: 0x777180)
// Original: sub_777180
// ----------------------------------------------------------------------------
uint32_t * sub_777180(int a1)
{
  *(uint32_t *)a1 = 0;
  sub_5F76C0((uint32_t *)a1, 0);
  *(uint32_t *)(a1 + 24) = 0;
  *(uint8_t *)(a1 + 44) = 0;
  *(uint32_t *)(a1 + 28) = (uint32_t)(uintptr_t)(&dword_213B814);
  return &dword_213B814;
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_Pickupable_55f798::M_insert_aux  (binary VA: 0x777ab0)
// Original: std::vector<Pickupable *>::_M_insert_aux
// ----------------------------------------------------------------------------
void g4_std::vector_Pickupable_55f798::M_insert_aux(void *a1_raw, char *src, int *a3)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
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
// Function: sub_777C70  (binary VA: 0x777c70)
// Original: sub_777C70
// ----------------------------------------------------------------------------
void sub_777C70(uint32_t *a1, int a2)
{
  int v2;
  char *v3;
  int v4;
  int v5[4];

  if ( *a1 != 0 )
    sub_5459F0((int)(uintptr_t)(a1), *a1 + 16);
  if ( a2 != 0 )
  {
    v2 = 0;
    *a1 = a2 - 12;
    v5[0] = (int)(uintptr_t)(a1);
    if ( a2 != 12 )
      v2 = a2;
    v3 = *(char **)(v2 + 8);
    if ( v3 == *(char **)(v2 + 12) )
    {
      g4_std::vector_Gangstar_Handleable_a745f6::M_insert_aux(v2 + 4, v3, v5);
    }
    else
    {
      v4 = 0;
      if ( v3 != nullptr )
      {
        *(uint32_t *)v3 = (uint32_t)(uintptr_t)(a1);
        v4 = *(uint32_t *)(v2 + 8);
      }
      *(uint32_t *)(v2 + 8) = v4 + 4;
    }
  }
  else
  {
    *a1 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_ParkedSpawnPoint_6c52e4::M_insert_aux  (binary VA: 0x777d20)
// Original: std::vector<ParkedSpawnPoint *>::_M_insert_aux
// ----------------------------------------------------------------------------
void g4_std::vector_ParkedSpawnPoint_6c52e4::M_insert_aux(int a1, char *src, int *a3)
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
// Function: g4_std::vector_RoadBlockSpawnPoint_ea9e44::M_insert_aux  (binary VA: 0x777ee0)
// Original: std::vector<RoadBlockSpawnPoint *>::_M_insert_aux
// ----------------------------------------------------------------------------
void g4_std::vector_RoadBlockSpawnPoint_ea9e44::M_insert_aux(int a1, char *src, int *a3)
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
// Function: g4_std::vector_SpawnZone_6d7558::M_insert_aux  (binary VA: 0x7780a0)
// Original: std::vector<SpawnZone *>::_M_insert_aux
// ----------------------------------------------------------------------------
void g4_std::vector_SpawnZone_6d7558::M_insert_aux(int a1, char *src, int *a3)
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
// Function: g4_std::vector_SpawnManager_StructInfoP_155ced::M_fill_insert  (binary VA: 0x7788b0)
// Original: std::vector<SpawnManager::StructInfoPersistantData>::_M_fill_insert
// ----------------------------------------------------------------------------
void g4_std::vector_SpawnManager_StructInfoP_155ced::M_fill_insert(int a1, unsigned int *src, unsigned int a3, unsigned int *a4)
{
  unsigned int *v4;
  unsigned int v5;
  unsigned int *v6;
  unsigned int v7;
  unsigned int v8;
  unsigned int j;
  __m128i v10;
  __m128i *v11;
  unsigned int v12;
  unsigned int *v13;
  int v14;
  int v15;
  unsigned int *v16;
  unsigned int v17;
  unsigned int v18;
  unsigned int k;
  unsigned int v20;
  __m128i v21;
  unsigned int v22;
  __m128i *v23;
  uint8_t *v24;
  unsigned int v25;
  int v26;
  bool v27;
  unsigned int v28;
  int v29;
  int v30;
  unsigned int *v31;
  unsigned int i;
  int v33;
  int v34;
  void **v35;
  char *v36;
  int v37;
  int v38;
  char *v39;
  int v40;
  size_t v41;
  int v42;
  unsigned int *v43;
  int v44;
  int v45;
  char *v46;
  unsigned int v47;
  unsigned int *v48;
  unsigned int m;
  __m128i v50;
  unsigned int v51;
  __m128i *v52;
  unsigned int *v53;
  int v54;
  unsigned int v55;
  int v56;
  unsigned int v57;
  unsigned int v58;
  __m128i *v59;
  unsigned int v60;
  int v61;
  __m128i *v62;
  unsigned int *v63;
  char *v64;
  unsigned int v65;
  unsigned int v66;
  unsigned int v67;

  if ( a3 == 0 )
    return;
  v4 = *(unsigned int **)(a1 + 4);
  v63 = v4;
  if ( a3 > ((int32_t)(*(uint32_t *)(a1 + 8) - (int)(uintptr_t)(v4))) >> 2 )
  {
    v24 = *(uint8_t **)a1;
    v25 = ((int32_t)((int)(uintptr_t)(v4) - *(uint32_t *)a1)) >> 2;
    if ( a3 > 0x3FFFFFFF - v25 )
      sub_1900180("vector::_M_fill_insert");
    v26 = a3;
    if ( v25 >= a3 )
      v26 = ((char *)v63 - (char *)(v24)) >> 2;
    v27 = __CFADD__(v26, v25);
    v28 = v26 + v25;
    if ( v27 || v28 > 0x3FFFFFFF )
    {
      v61 = -4;
      v40 = (char *)src - (char *)(v24);
      v41 = 0xFFFFFFFC;
      v29 = v40 >> 2;
    }
    else
    {
      v29 = ((char *)src - (char *)(v24)) >> 2;
      if ( v28 == 0 )
      {
        v64 = nullptr;
        v61 = 0;
        v30 = 0;
        goto LABEL_39;
      }
      v61 = 4 * v28;
      v41 = 4 * v28;
    }
    v54 = v29;
    v30 = opNew(v41);
    v64 = (char *)v30;
    v29 = v54;
LABEL_39:
    v31 = (unsigned int *)(v30 + 4 * v29);
    for ( i = a3; i != 0; --i )
      *v31++ = *a4;
    v33 = 0;
    v34 = ((int)(uintptr_t)(src) - *(uint32_t *)a1) >> 2;
    if ( v34 != 0 )
    {
      v33 = 4 * v34;
      memmove(v64, *(const void **)a1, 4 * v34);
    }
    v35 = (void **)a1;
    v36 = &v64[4 * a3 + v33];
    v37 = 0;
    v38 = ((int32_t)(*(uint32_t *)(a1 + 4) - (int)(uintptr_t)(src))) >> 2;
    if ( v38 != 0 )
    {
      v37 = 4 * v38;
      memmove(v36, src, 4 * v38);
      v35 = (void **)a1;
    }
    v39 = &v36[v37];
    if ( *v35 != nullptr )
      opDelete(*v35);
    *(uint32_t *)a1 = (uint32_t)(uintptr_t)(v64);
    *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v39);
    *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&v64[v61]);
    return;
  }
  v5 = *a4;
  v60 = v4 - src;
  if ( a3 >= v60 )
  {
    v6 = *(unsigned int **)(a1 + 4);
    v58 = a3 - v60;
    if ( a3 == v60 )
      goto LABEL_17;
    v7 = a3 - v60;
    v8 = -((uint8_t)((uint8_t)(uintptr_t)(v63) & 0xF) >> 2) & 3;
    if ( v8 > v58 )
      v8 = a3 - v60;
    if ( v8 != 0 )
    {
      for ( j = 0; j < v8; ++j )
      {
        --v7;
        *v6++ = v5;
      }
      if ( v58 == v8 )
      {
LABEL_16:
        v6 = *(unsigned int **)(a1 + 4);
LABEL_17:
        v13 = &v6[v58];
        *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v13);
        if ( v60 != 0 )
        {
          v14 = v60;
          memmove(v13, src, 4 * v60);
          v15 = a1;
          v13 = *(unsigned int **)(a1 + 4);
        }
        else
        {
          v14 = 0;
          v15 = a1;
        }
        *(uint32_t *)(v15 + 4) = (uint32_t)(uintptr_t)(&v13[v14]);
        if ( v63 != src )
        {
          v16 = src;
          v17 = ((unsigned int)((char *)v63 - (char *)(src + 1)) >> 2) + 1;
          v18 = -((uint8_t)((uint8_t)(uintptr_t)(src) & 0xF) >> 2) & 3;
          if ( v18 > v17 )
            v18 = ((unsigned int)((char *)v63 - (char *)(src + 1)) >> 2) + 1;
          if ( v18 == 0 )
            goto LABEL_26;
          for ( k = 0; k < v18; ++k )
            *v16++ = v5;
          if ( v17 != v18 )
          {
LABEL_26:
            v65 = v17 - v18;
            v20 = (v17 - v18) >> 2;
            if ( 4 * v20 == 0 )
              goto LABEL_74;
            v21 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v5), 0);
            v62 = (__m128i *)&src[v18];
            v22 = 0;
            v23 = v62;
            do
            {
              ++v22;
              *v23++ = v21;
            }
            while ( v22 < v20 );
            v16 += 4 * v20;
            if ( v65 != 4 * v20 )
            {
LABEL_74:
              do
                *v16++ = v5;
              while ( v63 != v16 );
            }
          }
        }
        return;
      }
    }
    else
    {
      v6 = *(unsigned int **)(a1 + 4);
    }
    v55 = v58 - v8;
    v57 = (v58 - v8) >> 2;
    v56 = 4 * v57;
    if ( 4 * v57 == 0 )
      goto LABEL_75;
    v10 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v5), 0);
    v11 = (__m128i *)&v63[v8];
    v12 = 0;
    do
    {
      ++v12;
      *v11++ = v10;
    }
    while ( v12 < v57 );
    v7 -= v56;
    v6 += 4 * v57;
    if ( v55 != v56 )
    {
LABEL_75:
      do
      {
        --v7;
        *v6++ = v5;
      }
      while ( v7 != 0 );
    }
    goto LABEL_16;
  }
  v42 = 4 * a3;
  v43 = &v4[-a3];
  v44 = *(uint32_t *)(a1 + 4);
  if ( (int)(4 * a3) >> 2 != 0 )
  {
    memmove(v63, &v63[v42 / 0xFFFFFFFC], 4 * ((int)(4 * a3) >> 2));
    v43 = &v63[v42 / 0xFFFFFFFC];
    v44 = *(uint32_t *)(a1 + 4);
  }
  v45 = v43 - src;
  *(uint32_t *)(a1 + 4) = v42 + v44;
  if ( v45 != 0 )
    memmove(&v63[-v45], src, 4 * v45);
  v46 = (char *)&src[v42 / 4u];
  if ( v46 != (char *)src )
  {
    v47 = -((uint8_t)((uint8_t)(uintptr_t)(src) & 0xF) >> 2) & 3;
    v66 = ((unsigned int)(v46 - (char *)(src + 1)) >> 2) + 1;
    if ( v66 <= v47 )
      v47 = ((unsigned int)(v46 - (char *)(src + 1)) >> 2) + 1;
    v48 = src;
    if ( v47 == 0 )
      goto LABEL_76;
    for ( m = 0; m < v47; ++m )
      *v48++ = v5;
    if ( v66 != v47 )
    {
LABEL_76:
      v67 = v66 - v47;
      if ( 4 * (v67 >> 2) == 0 )
        goto LABEL_77;
      v50 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v5), 0);
      v59 = (__m128i *)&src[v47];
      v51 = 0;
      v52 = v59;
      do
      {
        ++v51;
        *v52++ = v50;
      }
      while ( v51 < v67 >> 2 );
      v48 += 4 * (v67 >> 2);
      if ( v67 != 4 * (v67 >> 2) )
      {
LABEL_77:
        do
        {
          *v48 = v5;
          v53 = v48 + 1;
          if ( v46 == (char *)v53 )
            break;
          *v53 = v5;
          v48 = v53 + 1;
        }
        while ( v46 != (char *)v48 );
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_778D70  (binary VA: 0x778d70)
// Original: sub_778D70
// ----------------------------------------------------------------------------
int sub_778D70(void *a1_ptr)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  glf::Thread::Self *Current;
  int result;
  int v3;
  int *v4;
  float v5; // xmm0_4
  bool v6;
  int v7;
  bool v8; // bp
  bool v9; // di
  int *v10;
  unsigned int v11;
  int v12;
  uint8_t v16_alloc;
  void *v16_str;

  Current = (glf::Thread::Self *)glf::Thread::GetCurrent();
  if ( (uint8_t)glf::Thread::IsMain(Current) == 0 )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v16_str), "spawn thread", (int)(uintptr_t)(&v16_alloc));
    v12 = (int)(uintptr_t)glf::Thread::GetCurrent();
    glf::Thread::SetName(v12, (char *)&v16_str);
    g4_std::string::Destroy((char *)&v16_str);
  }
  result = a1;
  v3 = *(uint32_t *)(a1 + 4);
  if ( v3 != 0 )
  {
    if ( byte_20D5C00 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5C00) != 0 )
    {
      sub_76C710();
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5C00);
      __cxa_atexit((void (*)(void *))((int (** (*)(void **a1))(int))sub_76F420), &dword_20D5C20, &unk_20D1280);
    }
    v4 = nullptr;
    if ( byte_20D5C24 == 0 )
      v4 = (int *)(&dword_20D5C20);
    glf::Mutex::Lock((glf::Mutex::Self *)(v4 + 3));
    v5 = *(float *)(v3 + 8);
    v6 = false;
    if ( v5 >= 0.0 )
      v6 = v5 <= *(float *)(v3 + 12);
    v7 = *(uint32_t *)(v3 + 20);
    if ( v7 != 0 )
    {
      v9 = true;
      v8 = true;
      if ( v7 == 1 )
      {
        v11 = *(uint32_t *)(v3 + 36);
        if ( v11 >= 2 )
          v8 = v11 == 2;
      }
    }
    else
    {
      v8 = true;
      v9 = *(uint32_t *)(*(uint32_t *)(v3 + 32) - 12) != 0;
    }
    if ( *(uint32_t *)(v3 + 4) != 0 && v6 && v9 && v8 )
      sub_768E40(v3);
    sub_76C800(v3);
    if ( *(uint32_t *)(*(uint32_t *)(v3 + 68) - 12) == 0 )
      sub_76BBA0(v3);
    if ( byte_20D5C00 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5C00) != 0 )
    {
      sub_76C710();
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5C00);
      __cxa_atexit((void (*)(void *))((int (** (*)(void **a1))(int))sub_76F420), &dword_20D5C20, &unk_20D1280);
    }
    v10 = nullptr;
    if ( byte_20D5C24 == 0 )
      v10 = (int *)(&dword_20D5C20);
    return glf::Mutex::Unlock((glf::Mutex::Self *)(v10 + 3));
  }
  return result;
}

