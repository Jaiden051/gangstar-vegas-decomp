// Componentized combat weapon entity, aim/shoot/VFX/sound data setup, and
// weapon stat/modifier queries (original: Weapon.cpp / TU03 & TU04).
#include "Core/Utils/DecompTypes.h"
#include "Core/Utils/G4SecureInt32.h"
#include "Core/Utils/G4VtableBind.h"
#include "Game/Weapon/Weapon.h"

#include "Game/Audio/SoundEmitter.h"
#include "Game/Camera/CameraManager.h"
#include "Game/Character/Character.h"
#include "Game/Character/NPC.h"
#include "Game/Character/Player.h"
#include "Game/Character/WantedLevelManager.h"
#include "Game/Combat/WorldCombatEntities.h"
#include "Game/CoreStates/CoreAppBridges.h"
#include "Game/CoreStates/CoreSubManagers.h"
#include "Game/CoreStates/CoreUtilDebugTweaker.h"
#include "Game/CoreStates/EventSystem.h"
#include "Game/CoreStates/GameStates.h"
#include "Game/CoreStates/GlfTaskRunnables.h"
#include "Game/CoreStates/IOAndInputDevices.h"
#include "Game/CoreStates/PropertyAndPhysicsQuery.h"
#include "Game/CoreStates/StateBase.h"
#include "Game/CoreStates/Wave24GameManagerDecls.h"
#include "Game/Entity/GameObject.h"
#include "Game/Entity/GameObjectList.h"
#include "Game/Entity/LevelObject.h"
#include "Game/Entity/Path.h"
#include "Game/Menu/GamepadAndButtonMapping.h"
#include "Game/Online/GameplaySingletonManagers.h"
#include "Game/Online/LargeCoreManagers.h"
#include "Game/Online/SmallSingletons.h"
#include "Game/Physics/PhysicsBodyCharacter.h"
#include "Game/Rendering/GameColladaFactories.h"
#include "Game/Rendering/Wave30SceneAndStreaming.h"
#include "Game/Rendering/WorldAndRenderManagers.h"
#include "Game/Vehicle/AirVehicles.h"
#include "Game/Vehicle/GroundAndWaterVehicles.h"
#include "Game/Vehicle/TU04_VehicleCollisionEffects.h"
#include "Game/Vehicle/Vehicle.h"
#include "Game/Weapon/Projectile.h"
#include "Game/Weapon/ProjectileManager.h"
#include "Game/Weapon/TU03_ProjectilesAndInput.h"
#include "Game/Weapon/WeaponBehaviors.h"
#include "Game/Weapon/WeaponryManager.h"
#include "GlfLegacyDecls.h"
#include "GlitchColladaLegacyDecls.h"
#include "GlitchCoreLegacyDecls.h"
#include "GlitchSceneLegacyDecls.h"
#include "GlitchVideoLegacyDecls.h"
#include "GrapherLegacyDecls.h"
#include "TinyXmlLegacyDecls.h"
#include "VoxLegacyDecls.h"
#include "gaia/GaiaLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

namespace {

constexpr int32_t  kFistsWeaponSlotIndex          = 126;
constexpr int32_t  kWeaponCategoryFists           = 0;
constexpr int32_t  kWeaponCategoryMelee           = 1;
constexpr int32_t  kWeaponCategoryBow             = 5;
constexpr int32_t  kWeaponCategoryBfg             = 9;
constexpr int32_t  kWeaponCategorySpecial10       = 10;

constexpr uint32_t kWeaponFlagFixedFireRate       = 0x0002u;
constexpr uint32_t kWeaponFlagVehicleMounted      = 0x0004u;
constexpr uint32_t kWeaponFlagMultiMuzzle         = 0x0008u;
constexpr uint32_t kWeaponFlag400                 = 0x0400u;
constexpr uint32_t kWeaponFlag800                 = 0x0800u;
constexpr uint32_t kWeaponFlag2000                = 0x2000u;
constexpr uint32_t kWeaponFlagArcTrajectory       = 0x4000u;

constexpr float    kDegToRad                      = 0.017453292f;
constexpr float    kMillisecondsPerMinute         = 60000.0f;
constexpr double   kMatrixDeterminantEpsilon      = 1.0e-8;
constexpr uint32_t kSceneNodeVisibleFlagsMask     = 0x18u;
constexpr uint16_t kInvalidMaterialParamId        = 0xFFFFu;
constexpr uint8_t  kInvalidTechniqueId            = 0xFFu;

// Binary layout of xmldata::structures::WeaponInfoStruct (64 bytes, table at dword_20D7D90).
struct WeaponInfoEntry {
    void       *vtable;          // +0x00
    uint8_t     isLoaded;        // +0x04
    uint8_t     pad05[3];        // +0x05..+0x07
    uint32_t    infoId;          // +0x08
    uint32_t    weaponFlags;     // +0x0c
    int32_t     weaponCategory;  // +0x10
    const char *name;            // +0x14
    int32_t     gripType;        // +0x18
    uint8_t     usesAmmo;        // +0x1c
    uint8_t     flag1D;          // +0x1d
    uint8_t     pad1E[2];        // +0x1e..+0x1f
    int32_t     mountedType;     // +0x20
    uint8_t     usesPreset36Aim; // +0x24
    uint8_t     usesPreset37Aim; // +0x25
    uint8_t     pad26[2];        // +0x26..+0x27
    int32_t     field28;         // +0x28
    const char **list1;          // +0x2c
    uint32_t    list1Count;      // +0x30
    const char **list2;          // +0x34
    uint32_t    list2Count;      // +0x38
    int32_t     field3C;         // +0x3c
};
static_assert(sizeof(WeaponInfoEntry) == 64, "WeaponInfoEntry size mismatch");

// Binary layout of weapon-category -> ability-category table (16 bytes, table at dword_20D9450).
struct WeaponCategoryMapEntry {
    void    *vtable;          // +0x00
    uint32_t header04;        // +0x04
    int32_t  sourceCategory;  // +0x08
    int32_t  abilityCategory; // +0x0c
};
static_assert(sizeof(WeaponCategoryMapEntry) == 16, "WeaponCategoryMapEntry size mismatch");

// Binary layout of Weapon::m_field2C4[14] (56 bytes at +0x2c4..+0x2fb):
// Euler pitch interpolator used for in-vehicle weapon aiming.
struct WeaponAimPitchInterpolator {
    G4Vec3f currentEuler;     // +0x00..+0x0b (+0x2c4..+0x2cf)
    G4Vec3f startEuler;       // +0x0c..+0x17 (+0x2d0..+0x2db)
    G4Vec3f targetEuler;      // +0x18..+0x23 (+0x2dc..+0x2e7)
    G4Vec3f prevEuler;        // +0x24..+0x2f (+0x2e8..+0x2f3)
    float   remainingTimeMs;  // +0x30 (+0x2f4)
    float   totalDurationMs;  // +0x34 (+0x2f8)
};
static_assert(sizeof(WeaponAimPitchInterpolator) == sizeof(Weapon::m_field2C4),
              "WeaponAimPitchInterpolator size mismatch");

inline WeaponAimPitchInterpolator &GetAimPitchInterpolator(Weapon *weapon)
{
    return *reinterpret_cast<WeaponAimPitchInterpolator *>(weapon->m_field2C4);
}

inline const WeaponInfoEntry &GetWeaponInfoEntry(const Weapon *weapon)
{
    const auto *table = reinterpret_cast<const WeaponInfoEntry *>(
        static_cast<uintptr_t>(dword_20D7D90));
    return table[static_cast<uint32_t>(weapon->m_weaponInfoID)];
}

inline Weapon *ResolveLevelObjectOwner(Weapon *self)
{
    const void *const *rtti = reinterpret_cast<const void *const *>(self->GetRtti());
    while (rtti != nullptr)
    {
        if (rtti == reinterpret_cast<const void *const *>(&dword_20DE814))
            return self;
        rtti = static_cast<const void *const *>(rtti[1]);
    }
    return nullptr;
}

inline void *GetAbilityManagerInstance()
{
    if (byte_20D4D00 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4D00)) != 0)
    {
        sub_8155A0(&unk_20D4D20);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4D00));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_7F9D00), &unk_20D4D20, &unk_20D1280);
    }
    return (byte_20D4D24 == 0) ? static_cast<void *>(&unk_20D4D20) : nullptr;
}

inline bool IsGlobalIrradianceEnabled()
{
    if (byte_20D5030 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5030)) != 0)
    {
        sub_804900(&unk_20D5038);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5030));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_8136E0), &unk_20D5038, &unk_20D1280);
    }
    void *settingsMgr = (byte_20D503C == 0) ? static_cast<void *>(&unk_20D5038) : nullptr;
    return sub_804A50(settingsMgr) != 0;
}

inline int *GetGameObjectManagerInstance()
{
    if (byte_20D4A50 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4A50)) != 0)
    {
        sub_5AB200();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4A50));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_5ABAF0), &dword_20D4A60, &unk_20D1280);
    }
    return (byte_20D4A64 == 0) ? reinterpret_cast<int *>(&dword_20D4A60) : nullptr;
}

inline WantedLevelManager *GetWantedLevelManagerInstance()
{
    if (byte_20D3BA0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D3BA0)) != 0)
    {
        new (&dword_20D3BC0) WantedLevelManager();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D3BA0));
        __cxa_atexit(&WantedLevelManager::DestroyAtExit, &dword_20D3BC0, &unk_20D1280);
    }
    return (byte_20D3BC4 == 0) ? reinterpret_cast<WantedLevelManager *>(&dword_20D3BC0) : nullptr;
}

inline void AddSceneNodeRef(uint32_t *sceneNode)
{
    if (sceneNode != nullptr)
    {
        const int32_t refBaseOffset = *reinterpret_cast<const int32_t *>(*sceneNode - 16u);
        auto *refCount = reinterpret_cast<volatile uint32_t *>(
            reinterpret_cast<uint8_t *>(sceneNode) + refBaseOffset + 4);
        __sync_add_and_fetch(refCount, 1u);
    }
}

inline void ReleaseMaterialRef(glitch::video::CMaterial::Self *material)
{
    if (material == nullptr)
        return;

    const bool isLastManagerRef = (*reinterpret_cast<const uint32_t *>(material) == 2u);
    _mm_mfence();
    if (isLastManagerRef)
        glitch::video::CMaterial::removeFromRootSceneNode(material);

    if (__sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(material), -1) == 1)
    {
        glitch::video::CMaterial::Destroy(material);
        gll_operator_delete_arr(static_cast<int>(reinterpret_cast<uintptr_t>(material)));
    }
}

inline void ReleaseMaterialRendererRef(uint32_t *renderer)
{
    if (renderer == nullptr)
        return;

    if (__sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(renderer), -1) == 1)
    {
        glitch::video::CMaterialRenderer::Destroy(
            reinterpret_cast<glitch::core::detail::SSharedStringHeapEntry::SData::Self ***>(renderer));
        gll_operator_delete_arr(static_cast<int>(reinterpret_cast<uintptr_t>(renderer)));
    }
}

inline uint8_t LookupTechniqueIdByName(uint32_t *renderer, const char *techniqueName)
{
    auto *sharedStr = reinterpret_cast<glitch::core::detail::SSharedStringHeapEntry::SData::Self *>(
        glitch::core::detail::SSharedStringHeapEntry::SData::get(
            reinterpret_cast<glitch::core::detail::SSharedStringHeapEntry::SData::Self *>(
                const_cast<char *>(techniqueName)),
            nullptr));

    const uint8_t techniqueId = static_cast<uint8_t>(
        glitch::video::CMaterialRenderer::getTechniqueID(
            reinterpret_cast<const glitch::video::CMaterialRenderer::Self *>(renderer),
            reinterpret_cast<const glitch::core::SSharedString::Self *>(&sharedStr)));

    if (sharedStr != nullptr &&
        __sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(sharedStr), -1) == 1)
    {
        glitch::core::detail::SSharedStringHeapEntry::SData::release(
            reinterpret_cast<const char **>(sharedStr));
    }

    return techniqueId;
}

// Fetches material slot `index` from a Glitch scene node via vslot +156 (sret intrusive_ptr<CMaterial>).
inline glitch::video::CMaterial::Self *GetSceneNodeMaterial(void *sceneNode, int32_t index)
{
    glitch::video::CMaterial::Self *material = nullptr;
    using GetMaterialFn = void (*)(glitch::video::CMaterial::Self **, void *, int32_t);
    auto fn = *reinterpret_cast<GetMaterialFn *>(*reinterpret_cast<uint8_t **>(sceneNode) + 156u);
    fn(&material, sceneNode, index);
    return material;
}

inline float GetWeaponAbilityModifier(const Weapon *weapon, int32_t modifierType)
{
    if ((weapon->m_weaponFlags & kWeaponFlagVehicleMounted) != 0)
        return 1.0f;

    const int32_t category = weapon->m_weaponCategory;
    const bool isForNpc = !weapon->m_flag304;
    const char *prefix = nullptr;
    const char *suffix = nullptr;

    if (category == kWeaponCategoryMelee || weapon->m_weaponSlotIndex == kFistsWeaponSlotIndex)
    {
        if (category == kWeaponCategoryFists)
            prefix = "Fists_";
        else if (category == kWeaponCategoryMelee)
            prefix = "Melee_";
        else
            return 1.0f;

        if (modifierType == 0)
            suffix = "WeakStriking";
        else if (modifierType == 1)
            suffix = "StrongStriking";
        else
            return 1.0f;
    }
    else
    {
        if (GetWeaponInfoEntry(weapon).usesAmmo == 0)
            return 1.0f;

        int32_t mappedCategory = category;
        const int32_t mapCount = static_cast<int32_t>(dword_20D9460);
        if (mapCount > 0)
        {
            const auto *entries = reinterpret_cast<const WeaponCategoryMapEntry *>(
                static_cast<uintptr_t>(dword_20D9450));
            for (int32_t i = 0; i < mapCount; ++i)
            {
                if (entries[i].sourceCategory == category)
                    mappedCategory = entries[i].abilityCategory;
            }
        }

        switch (mappedCategory)
        {
            case 2:  prefix = "Handgun_"; break;
            case 3:  prefix = "SMG_";     break;
            case 4:  prefix = "Shotgun_"; break;
            case 6:  prefix = "Rifle_";   break;
            case 8:  prefix = "Heavy_";   break;
            case 10: prefix = "Sniper_";  break;
            default: return 1.0f;
        }

        switch (modifierType)
        {
            case 2: suffix = "Damage";     break;
            case 3: suffix = "ReloadTime"; break;
            case 4: suffix = "ClipSize";   break;
            case 5: suffix = "TotalAmmo";  break;
            case 6: suffix = "RateOfFire"; break;
            default: return 1.0f;
        }
    }

    G4CowStringSlot abilityName{ reinterpret_cast<char *>(&dword_213B814) };
    const int abilityNameAddr = static_cast<int>(reinterpret_cast<uintptr_t>(&abilityName)); // G4_PTR32
    g4_std_compat::string_assign(abilityNameAddr, prefix, static_cast<uint32_t>(std::strlen(prefix)));
    g4_std::string::append(abilityNameAddr, suffix, static_cast<uint32_t>(std::strlen(suffix)));

    void *abilityMgr = GetAbilityManagerInstance();
    const float modifier = static_cast<float>(sub_8182E0(
        abilityMgr,
        abilityName.data,
        static_cast<char>(isForNpc ? 1 : 0)));

    g4_std::string::Destroy(&abilityName);
    return modifier;
}

inline int32_t GetEffectiveShootFrequencyImpl(const Weapon *weapon)
{
    const float baseRate = static_cast<float>(weapon->m_shootFrequency);
    const float modifier = GetWeaponAbilityModifier(weapon, 6);
    return static_cast<int32_t>(static_cast<double>(modifier * baseRate) + 0.5);
}

inline int32_t GetEffectiveClipSizeImpl(const Weapon *weapon)
{
    const int32_t baseClipSize = weapon->m_clipSize.GetRawValue();
    if (weapon->m_weaponInfoID == 0)
        return baseClipSize;
    const float modifier = GetWeaponAbilityModifier(weapon, 4);
    return static_cast<int32_t>(static_cast<double>(static_cast<float>(baseClipSize) * modifier) + 0.5);
}

inline bool CanFireNowImpl(const Weapon *weapon, float rateScale, bool requireVisibleMesh)
{
    if ((weapon->m_weaponFlags & kWeaponFlagFixedFireRate) != 0)
        rateScale = 1.0f;

    if (requireVisibleMesh)
    {
        void *sceneNode = weapon->GetGlitchSceneNode();
        const bool isVisible =
            (sceneNode != nullptr) &&
            ((*reinterpret_cast<const uint32_t *>(static_cast<const uint8_t *>(sceneNode) + 244) &
              kSceneNodeVisibleFlagsMask) == kSceneNodeVisibleFlagsMask);
        if (!isVisible && weapon->hasMesh())
            return false;
    }

    const int32_t adjustedRpm = GetEffectiveShootFrequencyImpl(weapon);
    float minShotIntervalMs = 0.0f;
    if (adjustedRpm != 0 && rateScale != 0.0f)
        minShotIntervalMs = kMillisecondsPerMinute / (static_cast<float>(adjustedRpm) * rateScale);

    const uint32_t elapsedMs = static_cast<uint32_t>(dword_20DDD80) - weapon->m_lastShootTimeMs;
    const float elapsedMsFloat = static_cast<float>(elapsedMs);
    return elapsedMsFloat >= minShotIntervalMs;
}

inline int32_t GetSecondaryAnimIdFromGripType(const Weapon *weapon)
{
    switch (weapon->m_field208)
    {
        case 4:  return 37;
        case 5:  return 38;
        case 6:  return 39;
        default: return 36;
    }
}

// Binary VA: 0x5be440 (migrated from recovered C).
// Applies optional diffuse texture override and selects Basic/NormalMap (or Gold)
// shader techniques across all materials of `sceneNode`.
int32_t ApplyMaterialSkinToSceneNode(Weapon *weapon, void *sceneNode, bool applyDiffuseTexture)
{
    const int32_t materialCount = G4_VCALL<int32_t>(sceneNode, 160);
    if (materialCount <= 0)
        return materialCount;

    int32_t lastResult = materialCount;
    for (int32_t matIdx = 0; matIdx < materialCount; ++matIdx)
    {
        glitch::video::CMaterial::Self *material = GetSceneNodeMaterial(sceneNode, matIdx);
        auto *renderer = *reinterpret_cast<uint32_t **>(reinterpret_cast<uint8_t *>(material) + 4);
        if (renderer != nullptr)
            __sync_add_and_fetch(reinterpret_cast<volatile int32_t *>(renderer), 1);

        const char *rendererName = *reinterpret_cast<const char **>(
            reinterpret_cast<uint8_t *>(renderer) + 8);
        // Original v1.8.2f behavior: compares 13-byte prefix for both GunEffects-fx and GunEffectsSkinned-fx.
        const bool isWeaponShader =
            (std::memcmp(rendererName, "CharacterShader-fx", 18) == 0) ||
            (std::memcmp(rendererName, "GunEffects-fx", 13) == 0) ||
            (std::memcmp(rendererName, "GunEffectsSkinned-fx", 13) == 0);

        if (isWeaponShader)
        {
            const uint8_t currentTechIdx = *(reinterpret_cast<const uint8_t *>(material) + 8);
            const uint8_t *techTable = *reinterpret_cast<const uint8_t *const *>(
                reinterpret_cast<const uint8_t *>(renderer) + 24);
            const uint8_t *techEntry = *reinterpret_cast<const uint8_t *const *>(
                techTable + 12u * currentTechIdx);
            char *techName = (techEntry != nullptr)
                ? const_cast<char *>(reinterpret_cast<const char *>(techEntry + 4))
                : nullptr;

            const bool hasBasic = (glf::Stristr(reinterpret_cast<glf::Self *>(techName),
                                                const_cast<char *>("Basic")) != nullptr);
            const bool hasNormal = (glf::Stristr(reinterpret_cast<glf::Self *>(techName),
                                                 const_cast<char *>("Normal")) != nullptr);
            // Original v1.8.2f behavior also queried "Irradiance", but both branches
            // collapse identically to: !hasBasic && hasNormal -> check NormalSampler.

            if (applyDiffuseTexture)
            {
                const char *diffusePath = weapon->m_diffuseTexture.data;
                if (*reinterpret_cast<const uint32_t *>(diffusePath - 12) != 0)
                {
                    int diffuseTex = 0;
                    int fetchedTex = 0;
                    auto *texMgr = reinterpret_cast<char *>(static_cast<uintptr_t>(sub_B97E40()));
                    glitch::video::CTextureManager::getTexture(
                        reinterpret_cast<glitch::video::CTextureManager::Self *>(&fetchedTex),
                        texMgr,
                        diffusePath,
                        nullptr);

                    if (fetchedTex != 0)
                    {
                        __sync_add_and_fetch(
                            reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(fetchedTex) + 4),
                            1);
                        diffuseTex = fetchedTex;
                    }
                    sub_5ED480(&fetchedTex);

                    const uint16_t diffuseParamId = static_cast<uint16_t>(
                        glitch::video::CMaterialRenderer::getParameterID(
                            reinterpret_cast<glitch::video::CMaterialRenderer::Self *>(renderer),
                            reinterpret_cast<glitch::core::detail::SSharedStringHeapEntry::SData::Self *>(
                                const_cast<char *>("diffuse-sampler")),
                            0));
                    if (diffuseParamId != kInvalidMaterialParamId)
                    {
                        glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::
                            setParameter_intrusive_ptr_video_ITex_4a91ce(
                                reinterpret_cast<uint32_t *>(material),
                                diffuseParamId,
                                0u,
                                &diffuseTex);
                    }
                    sub_5ED480(&diffuseTex);
                }
            }

            bool useNormalMapTechnique = false;
            if (!hasBasic && hasNormal)
            {
                const uint16_t normalParamId = static_cast<uint16_t>(
                    glitch::video::CMaterialRenderer::getParameterID(
                        reinterpret_cast<glitch::video::CMaterialRenderer::Self *>(renderer),
                        reinterpret_cast<glitch::core::detail::SSharedStringHeapEntry::SData::Self *>(
                            const_cast<char *>("NormalSampler")),
                        0));
                if (normalParamId != kInvalidMaterialParamId)
                {
                    int normalTex = 0;
                    glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::
                        getParameter_intrusive_ptr_video_ITex_c4ab82(
                            static_cast<int>(reinterpret_cast<uintptr_t>(material)),
                            normalParamId,
                            0u,
                            &normalTex);
                    if (normalTex != 0)
                    {
                        auto *texName = *reinterpret_cast<glf::Self **>(
                            static_cast<uintptr_t>(normalTex) + 12);
                        useNormalMapTechnique =
                            (glf::Stristr(texName, const_cast<char *>("_n.tga")) != nullptr);
                    }
                    sub_5ED480(&normalTex);
                }
            }

            const char *targetTechnique = nullptr;
            if (useNormalMapTechnique)
                targetTechnique = weapon->m_golden ? "NormalMapGold" : "NormalMap";
            else
                targetTechnique = weapon->m_golden ? "BasicGold" : "Basic";

            *(reinterpret_cast<uint8_t *>(material) + 8) =
                LookupTechniqueIdByName(renderer, targetTechnique);
        }

        ReleaseMaterialRendererRef(renderer);
        ReleaseMaterialRef(material);
        lastResult = 0;
    }

    return lastResult;
}

int32_t DeclarePropertiesImpl(Weapon *weapon)
{
    auto registerFloatProp = [](XmlMap *owner, const char *name, const void *fieldPtr, float defaultVal) {
        auto *prop = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x10u)));
        prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A1C8));
        const char *label = owner->m_alwaysNeedSymbols ? name : "NonEmptyString";
        g4_std::string::construct_from_cstr(prop + 2, const_cast<char *>(label));
        prop[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(fieldPtr) - reinterpret_cast<uintptr_t>(owner));
        prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A308));
        std::memcpy(prop + 3, &defaultVal, sizeof(float));
        sub_A7A910(owner, name, prop);
    };

    auto registerUint32Prop = [](XmlMap *owner, const char *name, const void *fieldPtr, uint32_t defaultVal) {
        auto *prop = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x10u)));
        prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A1C8));
        const char *label = owner->m_alwaysNeedSymbols ? name : "NonEmptyString";
        g4_std::string::construct_from_cstr(prop + 2, const_cast<char *>(label));
        prop[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(fieldPtr) - reinterpret_cast<uintptr_t>(owner));
        prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A3C8));
        prop[3] = defaultVal;
        sub_A7A910(owner, name, prop);
    };

    auto registerBoolProp = [](XmlMap *owner, const char *name, const void *fieldPtr, bool defaultVal) {
        auto *prop = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x10u)));
        prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A1C8));
        const char *label = owner->m_alwaysNeedSymbols ? name : "NonEmptyString";
        g4_std::string::construct_from_cstr(prop + 2, const_cast<char *>(label));
        prop[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(fieldPtr) - reinterpret_cast<uintptr_t>(owner));
        *(reinterpret_cast<uint8_t *>(prop) + 12) = defaultVal ? 1u : 0u;
        prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A448));
        sub_A7A910(owner, name, prop);
    };

    auto registerStringProp = [](XmlMap *owner, const char *name, G4CowStringSlot *fieldPtr) {
        G4CowStringSlot emptyDefault{ reinterpret_cast<char *>(&dword_213B814) };
        sub_5A9A00(owner, const_cast<char *>(name), fieldPtr, &emptyDefault);
        g4_std::string::Destroy(&emptyDefault);
    };

    sub_C12D00(weapon);
    sub_5F1C10(weapon, "weaponInfoID", &weapon->m_weaponInfoID, 0);
    sub_5F1C10(weapon, "damageFilterFlags", &weapon->m_damageFilterFlags, 0);
    sub_5F1C10(weapon, "damageFilterFlagsMelee", &weapon->m_damageFilterFlagsMelee, 0);
    sub_5F1C10(weapon, "clipSize", &weapon->m_clipSize, 0);
    sub_5F1C10(weapon, "maxNumClip", &weapon->m_maxNumClip, 0);
    sub_5F1C10(weapon, "maxAmmo", &weapon->m_maxAmmo, 0);
    sub_5F1C10(weapon, "angle", &weapon->m_angle, 0);
    sub_5F1C10(weapon, "clip", &weapon->m_clip, 0);
    sub_5F1C10(weapon, "radius", &weapon->m_radius, 0);
    registerFloatProp(weapon, "coneZoomTime", &weapon->m_coneZoomTime, 0.0f);
    sub_5F1C10(weapon, "damage", &weapon->m_damage, 0);
    sub_5F1C10(weapon, "NPCDamage", &weapon->m_npcDamage, 0);
    registerFloatProp(weapon, "collisionVelocityModifier", &weapon->m_collisionVelocityModifier, 0.0f);
    sub_5F1C10(weapon, "pellets", &weapon->m_pellets, 0);
    sub_5F1C10(weapon, "shootfrequency", &weapon->m_shootFrequency, 0);
    sub_5F1C10(weapon, "flinchesAnimationSet", &weapon->m_flinchesAnimationSet, 0);
    sub_5F1C10(weapon, "blocksAnimationSet", &weapon->m_blocksAnimationSet, 0);
    sub_5F1C10(weapon, "maleAnimationSet", &weapon->m_maleAnimationSet, 0);
    sub_5F1C10(weapon, "femaleAnimationSet", &weapon->m_femaleAnimationSet, 0);
    sub_5F1C10(weapon, "copAnimationSet", &weapon->m_copAnimationSet, 0);
    sub_5F1C10(weapon, "coverAnimationSet", &weapon->m_coverAnimationSet, 0);
    sub_5F1C10(weapon, "playerAnimationSet", &weapon->m_playerAnimationSet, 0);
    sub_5F1C10(weapon, "playerCoverAnimationSet", &weapon->m_playerCoverAnimationSet, 0);
    registerUint32Prop(weapon, "weaponReloadTime", &weapon->m_weaponReloadTime, 0u);
    registerFloatProp(weapon, "yawLimit", &weapon->m_yawLimit, 0.0f);
    registerFloatProp(weapon, "pitchLimitDown", &weapon->m_pitchLimitDown, 0.0f);
    registerFloatProp(weapon, "pitchLimitUp", &weapon->m_pitchLimitUp, 0.0f);
    registerFloatProp(weapon, "pitchSpeed", &weapon->m_pitchSpeed, 0.0f);
    registerFloatProp(weapon, "rotationSpeed", &weapon->m_rotationSpeed, 0.0f);
    sub_5F1C10(weapon, "ammoType", &weapon->m_ammoType, 0);
    sub_5F1C10(weapon, "damageInfoID", &weapon->m_damageInfoID, 0);
    sub_5F1C10(weapon, "meleeDamage", &weapon->m_meleeDamage, 0);
    sub_5F1C10(weapon, "meleeFierceDamage", &weapon->m_meleeFierceDamage, 0);
    sub_5F1C10(weapon, "NPCMeleeDamage", &weapon->m_npcMeleeDamage, 0);
    sub_5F1C10(weapon, "NPCMeleeFierceDamage", &weapon->m_npcMeleeFierceDamage, 0);
    sub_5F1C10(weapon, "meleeDamageInfoID", &weapon->m_meleeDamageInfoID, 0);
    sub_5F1C10(weapon, "meleeRange", &weapon->m_meleeRange, 0);
    registerBoolProp(weapon, "shootSoundIsVXN", &weapon->m_shootSoundIsVXN, false);
    registerFloatProp(weapon, "targetingRange", &weapon->m_targetingRange, 0.0f);
    sub_5F1C10(weapon, "threatFactor", &weapon->m_threatFactor, 0);
    sub_5F1C10(weapon, "statCounter_KillWeapon", &weapon->m_statCounterKillWeapon, -1);
    registerFloatProp(weapon, "ragdollImpulseStrenght", &weapon->m_ragdollImpulseStrength, 20.0f);
    registerFloatProp(weapon, "ragdollImpulseDuration", &weapon->m_ragdollImpulseDuration, 200.0f);
    registerFloatProp(weapon, "InVehicleAimingMinPitch", &weapon->m_inVehicleAimingMinPitch, 0.0f);
    registerFloatProp(weapon, "InVehicleAimingMaxPitch", &weapon->m_inVehicleAimingMaxPitch, 0.0f);

    sub_5F1C10(weapon->m_vfxData.m_owner, "muzzleFlashVFX", &weapon->m_vfxData.m_muzzleFlashVFX, -1);
    sub_5F1C10(weapon->m_vfxData.m_owner, "trailVFX", &weapon->m_vfxData.m_trailVFX, -1);
    sub_5F1C10(weapon->m_vfxData.m_owner, "fireVFX", &weapon->m_vfxData.m_fireVFX, -1);
    registerBoolProp(weapon->m_vfxData.m_owner, "trailVFXScaleToTarget", &weapon->m_vfxData.m_trailVFXScaleToTarget, false);
    registerFloatProp(weapon->m_vfxData.m_owner, "trailVFXDefaultLength", &weapon->m_vfxData.m_trailVFXDefaultLength, 10.0f);

    registerStringProp(weapon->m_soundData.m_owner, "shootSound", &weapon->m_soundData.m_shootSound);
    registerStringProp(weapon->m_soundData.m_owner, "tailSound", &weapon->m_soundData.m_tailSound);
    registerStringProp(weapon->m_soundData.m_owner, "reloadSound", &weapon->m_soundData.m_reloadSound);
    registerStringProp(weapon->m_soundData.m_owner, "npcReloadSound", &weapon->m_soundData.m_npcReloadSound);
    registerStringProp(weapon->m_soundData.m_owner, "drySound", &weapon->m_soundData.m_drySound);
    registerStringProp(weapon->m_soundData.m_owner, "npcShootSound", &weapon->m_soundData.m_npcShootSound);
    registerStringProp(weapon->m_soundData.m_owner, "npcTailSound", &weapon->m_soundData.m_npcTailSound);
    registerBoolProp(weapon->m_soundData.m_owner, "continuousShoot", &weapon->m_soundData.m_continuousShoot, false);

    registerStringProp(weapon->m_shootData.m_owner, "projectilePrimitive", &weapon->m_shootData.m_projectilePrimitive);
    sub_5F1C10(weapon->m_shootData.m_owner, "projectilePoolSize", &weapon->m_shootData.m_projectilePoolSize, 100);
    registerUint32Prop(weapon->m_shootData.m_owner, "projectileMaxLifeTime", &weapon->m_shootData.m_projectileMaxLifeTime, 0u);
    sub_5F1C10(weapon->m_shootData.m_owner, "mountedWeaponID", &weapon->m_shootData.m_mountedWeaponID, 0);

    return sub_5F1CC0(reinterpret_cast<int *>(&weapon->m_aimData));
}

int32_t PostLoadPropertiesImpl(Weapon *weapon)
{
    const WeaponInfoEntry &weaponInfo = GetWeaponInfoEntry(weapon);
    weapon->m_weaponFlags = weaponInfo.weaponFlags;
    weapon->m_weaponCategory = weaponInfo.weaponCategory;
    weapon->m_field208 = weaponInfo.gripType;
    weapon->m_mountedType = weaponInfo.mountedType;

    IWeaponVFXBehavior *vfxBehavior = nullptr;
    if (weapon->m_mountedType < 0)
    {
        if (weaponInfo.weaponCategory == kWeaponCategoryBfg)
            vfxBehavior = new (reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(sizeof(WeaponVFXBehaviorType9))))) WeaponVFXBehaviorType9(weapon);
        else
            vfxBehavior = new (reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(sizeof(WeaponVFXBehaviorDefault))))) WeaponVFXBehaviorDefault(weapon);
    }
    else
    {
        vfxBehavior = new (reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(sizeof(WeaponVFXBehaviorProjectile))))) WeaponVFXBehaviorProjectile(weapon);
    }
    weapon->m_vfxBehavior = vfxBehavior;
    vfxBehavior->m_vfxData = &weapon->m_vfxData;

    auto *soundBehavior = reinterpret_cast<WeaponSoundBehavior *>(
        static_cast<uintptr_t>(opNew(sizeof(WeaponSoundBehavior))));
    soundBehavior->m_enabled = true;
    soundBehavior->m_isContinuousPlaying = false;
    soundBehavior->m_ownerRelOffset = static_cast<int32_t>(
        reinterpret_cast<intptr_t>(soundBehavior) - reinterpret_cast<intptr_t>(weapon));
    weapon->m_soundBehavior = soundBehavior;
    soundBehavior->m_soundData = &weapon->m_soundData;

    IWeaponShootBehavior *shootBehavior = nullptr;
    if (weapon->m_mountedType < 0)
    {
        if (weaponInfo.weaponCategory == kWeaponCategoryBow)
        {
            shootBehavior = new (reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(sizeof(WeaponShootBehaviorType5))))) WeaponShootBehaviorType5(weapon);
        }
        else if ((weapon->m_weaponFlags & kWeaponFlagArcTrajectory) != 0)
        {
            shootBehavior = new (reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(sizeof(WeaponShootBehaviorBeam))))) WeaponShootBehaviorBeam(weapon);
        }
        else if ((weapon->m_weaponFlags & kWeaponFlagMultiMuzzle) != 0)
        {
            shootBehavior = new (reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(sizeof(WeaponShootBehaviorFlag8))))) WeaponShootBehaviorFlag8(weapon);
        }
        else if ((weapon->m_weaponFlags & kWeaponFlagVehicleMounted) != 0)
        {
            shootBehavior = new (reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(sizeof(WeaponShootBehaviorFlag4))))) WeaponShootBehaviorFlag4(weapon);
        }
        else
        {
            shootBehavior = new (reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(sizeof(WeaponShootBehaviorDefault))))) WeaponShootBehaviorDefault(weapon);
        }
    }
    else
    {
        shootBehavior = new (reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(sizeof(WeaponShootBehaviorProjectile))))) WeaponShootBehaviorProjectile(weapon);
    }
    weapon->m_shootBehavior = shootBehavior;
    shootBehavior->m_shootData = &weapon->m_shootData;

    IWeaponAimBehavior *aimBehavior = nullptr;
    if (weaponInfo.weaponCategory == kWeaponCategoryBow)
    {
        aimBehavior = new (reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(sizeof(WeaponAimBehaviorType5))))) WeaponAimBehaviorType5(weapon);
    }
    else if (weaponInfo.usesPreset37Aim != 0)
    {
        aimBehavior = new (reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(sizeof(WeaponAimBehaviorPreset37))))) WeaponAimBehaviorPreset37(weapon);
    }
    else if (weaponInfo.weaponCategory == kWeaponCategoryBfg)
    {
        aimBehavior = new (reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(sizeof(WeaponAimBehaviorType9))))) WeaponAimBehaviorType9(weapon);
    }
    else if ((weapon->m_weaponFlags & kWeaponFlagArcTrajectory) != 0)
    {
        aimBehavior = new (reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(sizeof(WeaponAimBehaviorFlag4000))))) WeaponAimBehaviorFlag4000(weapon);
    }
    else if ((weapon->m_weaponFlags & kWeaponFlagMultiMuzzle) != 0)
    {
        aimBehavior = new (reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(sizeof(WeaponAimBehaviorFlag8))))) WeaponAimBehaviorFlag8(weapon);
    }
    else if ((weapon->m_weaponFlags & kWeaponFlagVehicleMounted) != 0)
    {
        aimBehavior = new (reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(sizeof(WeaponAimBehaviorFlag4))))) WeaponAimBehaviorFlag4(weapon);
    }
    else if (weaponInfo.usesPreset36Aim != 0)
    {
        aimBehavior = new (reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(sizeof(WeaponAimBehaviorPreset36))))) WeaponAimBehaviorPreset36(weapon);
    }
    else
    {
        aimBehavior = new (reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(sizeof(WeaponAimBehaviorDefault))))) WeaponAimBehaviorDefault(weapon);
    }
    weapon->m_aimBehavior = aimBehavior;
    aimBehavior->m_aimData = &weapon->m_aimData;
    aimBehavior->vslot2_init();

    sub_C166A0(weapon);

    weapon->m_clip = GetEffectiveClipSizeImpl(weapon);
    if (weapon->m_maxNumClip > 0)
        weapon->m_maxAmmo = weapon->m_clip * weapon->m_maxNumClip;

    const int32_t pellets = weapon->m_pellets;
    weapon->m_damagePerPellet = weapon->m_damage / pellets;
    const int32_t npcDamagePerPellet = weapon->m_npcDamage / pellets;
    weapon->m_npcDamagePerPellet = npcDamagePerPellet;

    weapon->m_invConeZoomTime = (weapon->m_coneZoomTime != 0.0f) ? (1.0f / weapon->m_coneZoomTime) : 0.0f;
    weapon->m_targetingRange = weapon->m_targetingRange * weapon->m_targetingRange;
    weapon->m_inVehicleAimingMinPitch *= kDegToRad;
    weapon->m_inVehicleAimingMaxPitch *= kDegToRad;
    return npcDamagePerPellet;
}

uint32_t *GrabSceneNodeImpl(Weapon *weapon, bool load)
{
    auto *shootBehavior = reinterpret_cast<IWeaponShootBehavior *>(weapon->m_shootBehavior);
    auto *loadedNode = reinterpret_cast<uint32_t *>(
        static_cast<uintptr_t>(shootBehavior->vslot2_init(load ? 1u : 0u)));
    if (loadedNode == nullptr)
        return nullptr;

    shootBehavior->vslot3_fire();

    char enableShadowCaster = 1;
    auto *sceneNode = reinterpret_cast<glitch::scene::ISceneNode::Self *>(weapon->GetGlitchSceneNode());
    glitch::scene::SSetAsShadowCasterTraversal::traverse(
        reinterpret_cast<glitch::scene::SSetAsShadowCasterTraversal::Self *>(&enableShadowCaster),
        sceneNode);

    uint32_t *sceneNodeRef = loadedNode;
    AddSceneNodeRef(sceneNodeRef);

    uint32_t *muzzleFlashMesh = nullptr;
    glitch::scene::ISceneNode::getSceneNodeFromUID(
        reinterpret_cast<glitch::scene::ISceneNode::Self *>(&muzzleFlashMesh),
        reinterpret_cast<const char *>(sceneNodeRef),
        "muzzle_flash-mesh");
    uint32_t *muzzleMeshRaw = muzzleFlashMesh;
    sub_5EDFE0(&muzzleFlashMesh);

    if (muzzleMeshRaw != nullptr)
    {
        glitch::video::CMaterial::Self *material = GetSceneNodeMaterial(muzzleMeshRaw, 0);
        if (material != nullptr)
        {
            // Original v1.8.2f behavior: releases the local intrusive_ptr before reading
            // renderer and updating the technique ID on the scene-owned material.
            ReleaseMaterialRef(material);
            auto *renderer = *reinterpret_cast<uint32_t **>(
                reinterpret_cast<uint8_t *>(material) + 4);
            const uint8_t defaultTechId = LookupTechniqueIdByName(renderer, "default");
            if (defaultTechId != kInvalidTechniqueId)
                *(reinterpret_cast<uint8_t *>(material) + 8) = defaultTechId;
        }
    }
    sub_5EDFE0(&sceneNodeRef);

    // Virtual slot [95] (Weapon::shoot -> ApplyMaterialSkinToSceneNode).
    weapon->shoot(reinterpret_cast<Character *>(weapon->GetGlitchSceneNode()), weapon->m_golden);

    const bool irradianceEnabled = IsGlobalIrradianceEnabled();
    sub_C18150(static_cast<int>(reinterpret_cast<uintptr_t>(weapon)), irradianceEnabled ? 1 : 0);

    void *secondaryNode = weapon->GetSecondaryNodePointer();
    if (secondaryNode != nullptr)
    {
        const bool secondaryIrradiance = IsGlobalIrradianceEnabled();
        sub_C182B0(static_cast<int>(reinterpret_cast<uintptr_t>(secondaryNode)),
                   secondaryIrradiance ? 1 : 0);
    }

    return loadedNode;
}

int32_t TryShootImpl(Weapon *weapon, Character *shooter)
{
    if (shooter == nullptr)
        return 0;

    const bool isSniping = shooter->isInSnipingHUD();
    if (!CanFireNowImpl(weapon, shooter->m_firingRate, !isSniping))
        return 0;

    if ((weapon->m_weaponFlags & kWeaponFlagVehicleMounted) == 0)
    {
        if (weapon->m_clip.GetRawValue() <= 0 && sub_97FD30(shooter))
        {
            weapon->m_lastShootTimeMs = static_cast<uint32_t>(dword_20DDD80);
            auto *soundBehavior = reinterpret_cast<WeaponSoundBehavior *>(weapon->m_soundBehavior);
            if (soundBehavior->m_isContinuousPlaying)
                sub_5C3DC0(soundBehavior, shooter, 0);
            return 0;
        }

        weapon->m_clip--;
        auto *shootBehavior = reinterpret_cast<IWeaponShootBehavior *>(weapon->m_shootBehavior);
        shootBehavior->vslot14_onToggle(weapon->m_clip.GetValue());
    }

    auto *vfxBehavior = reinterpret_cast<IWeaponVFXBehavior *>(weapon->m_vfxBehavior);
    vfxBehavior->vslot3_trigger();
    vfxBehavior->vslot2_update(2);

    auto *aimBehavior = reinterpret_cast<IWeaponAimBehavior *>(weapon->m_aimBehavior);
    aimBehavior->vslot4_aim(reinterpret_cast<int *>(shooter));

    sub_5C4560(weapon->m_soundBehavior, shooter);

    // Track last shooter in global strong handle dword_20D75D0.
    if (dword_20D75D0 != 0)
    {
        sub_5459F0(&dword_20D75D0,
                   reinterpret_cast<void *>(static_cast<uintptr_t>(dword_20D75D0) + 16));
    }
    auto *handleEnd = static_cast<uint32_t *>(shooter->m_strongHandles.m_finish);
    const bool isFull = (handleEnd == static_cast<uint32_t *>(shooter->m_strongHandles.m_endOfStorage));
    dword_20D75D0 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(shooter));
    int handlePtrSlot = static_cast<int>(reinterpret_cast<uintptr_t>(&dword_20D75D0));
    if (isFull)
    {
        g4_std::vector_Gangstar_Handleable_a745f6::M_insert_aux(
            &shooter->m_strongHandles, handleEnd, &handlePtrSlot);
    }
    else
    {
        uintptr_t curEnd = 0;
        if (handleEnd != nullptr)
        {
            *handleEnd = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&dword_20D75D0));
            curEnd = reinterpret_cast<uintptr_t>(shooter->m_strongHandles.m_finish);
        }
        shooter->m_strongHandles.m_finish = reinterpret_cast<void *>(curEnd + 4);
    }

    // Alert nearby characters / objects listening for gunshots.
    int *gameObjMgr = GetGameObjectManagerInstance();
    auto *curObj = *reinterpret_cast<LevelObject **>(static_cast<uintptr_t>(gameObjMgr[8]) + 16);
    while (curObj != nullptr)
    {
        LevelObject *nextObj = curObj->m_loNext;
        if (static_cast<uint8_t>(sub_985850(static_cast<int>(reinterpret_cast<uintptr_t>(curObj)))) != 0)
            sub_9C2720(curObj);
        curObj = nextObj;
    }

    GetWantedLevelManagerInstance()->RecordCrimeAlert();
    return 1;
}

// Binary VA: 0x636c50 (migrated from recovered C).
// Attaches the bow arrow scene node (m_type5Ref24) to the shooter's left hand
// ("Bip01_L_Hand-node") aligned by the inverse transform of "hold_mark-node".
uint32_t *AttachBowArrowToLeftHandImpl(WeaponShootBehaviorType5 *shootBehavior, LevelObject *shooter)
{
    uint32_t *shooterRootRef = nullptr;
    sub_621930(reinterpret_cast<uint32_t *>(&shooterRootRef),
               reinterpret_cast<uint32_t *>(shooter->GetGlitchSceneNode()));

    uint32_t *foundLeftHand = nullptr;
    sub_520B60(reinterpret_cast<uint32_t *>(&foundLeftHand),
               reinterpret_cast<const char **>(static_cast<void *>(&shooterRootRef)),
               static_cast<int>(reinterpret_cast<uintptr_t>("Bip01_L_Hand-node")));
    uint32_t *leftHandNode = nullptr;
    sub_621930(reinterpret_cast<uint32_t *>(&leftHandNode), foundLeftHand);
    sub_5EDFE0(&foundLeftHand);
    sub_5EDFE0(&shooterRootRef);

    uint32_t *arrowRootRef = shootBehavior->m_type5Ref24;
    AddSceneNodeRef(arrowRootRef);

    uint32_t *foundHoldMark = nullptr;
    sub_520B60(reinterpret_cast<uint32_t *>(&foundHoldMark),
               reinterpret_cast<const char **>(static_cast<void *>(&arrowRootRef)),
               static_cast<int>(reinterpret_cast<uintptr_t>("hold_mark-node")));
    uint32_t *holdMarkNode = nullptr;
    sub_621930(reinterpret_cast<uint32_t *>(&holdMarkNode), foundHoldMark);
    sub_5EDFE0(&foundHoldMark);
    sub_5EDFE0(&arrowRootRef);

    if (leftHandNode != nullptr && holdMarkNode != nullptr)
    {
        G4_VCALL<void>(leftHandNode, 104, &shootBehavior->m_type5Ref24);
        G4_VCALL<void>(shootBehavior->m_type5Ref24, 76, 1);

        float localMat[16];
        std::memset(localMat, 0, sizeof(localMat));
        localMat[0] = 1.0f;
        localMat[5] = 1.0f;
        localMat[10] = 1.0f;
        localMat[15] = 1.0f;

        const auto *holdPos = G4_VCALL<const float *>(holdMarkNode, 180);
        localMat[12] = holdPos[0];
        localMat[13] = holdPos[1];
        localMat[14] = holdPos[2];

        float eulerDeg[3] = { 0.0f, 0.0f, 0.0f };
        auto *holdRot = G4_VCALL<float *>(holdMarkNode, 172);
        sub_5EB270(holdRot, eulerDeg);

        const double rx = static_cast<double>(eulerDeg[0] * kDegToRad);
        const double ry = static_cast<double>(eulerDeg[1] * kDegToRad);
        const double rz = static_cast<double>(eulerDeg[2] * kDegToRad);

        const double cx = std::cos(rx);
        const double sx = std::sin(rx);
        const double cy = std::cos(ry);
        const double sy = std::sin(ry);
        const double cz = std::cos(rz);
        const double sz = std::sin(rz);

        localMat[0]  = static_cast<float>(cz * cy);
        localMat[1]  = static_cast<float>(sz * cy);
        localMat[2]  = static_cast<float>(-sy);
        localMat[4]  = static_cast<float>(sy * sx * cz - cx * sz);
        localMat[5]  = static_cast<float>(sy * sx * sz + cx * cz);
        localMat[6]  = static_cast<float>(cy * sx);
        localMat[8]  = static_cast<float>(sy * cx * cz + sz * sx);
        localMat[9]  = static_cast<float>(sz * (sy * cx) - cz * sx);
        localMat[10] = static_cast<float>(cy * cx);

        float invMat[16];
        if (sub_61FFB0(localMat, invMat) != 0)
            std::memcpy(localMat, invMat, sizeof(localMat));

        float invQuat[4];
        sub_6544F0(invQuat, localMat);

        const float invPos[3] = { localMat[12], localMat[13], localMat[14] };
        G4_VCALL<void>(shootBehavior->m_type5Ref24, 184, invPos);
        G4_VCALL<void>(shootBehavior->m_type5Ref24, 176, invQuat);
        glitch::scene::ISceneNode::updateAbsolutePosition(
            reinterpret_cast<glitch::scene::ISceneNode::Self *>(shootBehavior->m_type5Ref24),
            false);
    }

    sub_5EDFE0(&holdMarkNode);
    return sub_5EDFE0(&leftHandNode);
}

} // namespace

void Weapon::VerifyLayout()
{
    static_assert(sizeof(WeaponVFXData) == 24, "WeaponVFXData size mismatch");
    static_assert(sizeof(WeaponSoundData) == 36, "WeaponSoundData size mismatch");
    static_assert(sizeof(WeaponShootData) == 20, "WeaponShootData size mismatch");
    static_assert(sizeof(WeaponAimData) == 112, "WeaponAimData size mismatch");
    static_assert(alignof(WeaponAimData) == 4, "WeaponAimData align mismatch");
    static_assert(offsetof(WeaponAimData, m_scale) == 0x6c, "WeaponAimData::m_scale offset mismatch");
    static_assert(sizeof(Weapon) == 0x3d8, "Weapon size mismatch");
    static_assert(alignof(Weapon) == 4, "Weapon align mismatch");
    static_assert(offsetof(Weapon, m_femaleAnimationSet) == 0x1cc, "Weapon::m_femaleAnimationSet offset mismatch");
    static_assert(offsetof(Weapon, m_weaponSlotIndex) == 0x1ec, "Weapon::m_weaponSlotIndex offset mismatch");
    static_assert(offsetof(Weapon, m_clipSize) == 0x1f8, "Weapon::m_clipSize offset mismatch");
    static_assert(offsetof(Weapon, m_maxAmmo) == 0x20c, "Weapon::m_maxAmmo offset mismatch");
    static_assert(offsetof(Weapon, m_clip) == 0x21c, "Weapon::m_clip offset mismatch");
    static_assert(offsetof(Weapon, m_invConeZoomTime) == 0x22c, "Weapon::m_invConeZoomTime offset mismatch");
    static_assert(offsetof(Weapon, m_damagePerPellet) == 0x238, "Weapon::m_damagePerPellet offset mismatch");
    static_assert(offsetof(Weapon, m_npcDamagePerPellet) == 0x23c, "Weapon::m_npcDamagePerPellet offset mismatch");
    static_assert(offsetof(Weapon, m_lastShootTimeMs) == 0x28c, "Weapon::m_lastShootTimeMs offset mismatch");
    static_assert(offsetof(Weapon, m_holder) == 0x298, "Weapon::m_holder offset mismatch");
    static_assert(offsetof(Weapon, m_mountedType) == 0x2ac, "Weapon::m_mountedType offset mismatch");
    static_assert(offsetof(Weapon, m_vfxBehavior) == 0x308, "Weapon::m_vfxBehavior offset mismatch");
    static_assert(offsetof(Weapon, m_vfxData) == 0x30c, "Weapon::m_vfxData offset mismatch");
    static_assert(offsetof(Weapon, m_soundBehavior) == 0x324, "Weapon::m_soundBehavior offset mismatch");
    static_assert(offsetof(Weapon, m_soundData) == 0x328, "Weapon::m_soundData offset mismatch");
    static_assert(offsetof(Weapon, m_shootBehavior) == 0x34c, "Weapon::m_shootBehavior offset mismatch");
    static_assert(offsetof(Weapon, m_shootData) == 0x350, "Weapon::m_shootData offset mismatch");
    static_assert(offsetof(Weapon, m_aimBehavior) == 0x364, "Weapon::m_aimBehavior offset mismatch");
    static_assert(offsetof(Weapon, m_aimData) == 0x368, "Weapon::m_aimData offset mismatch");
}

// ============================================================================
// Construction / Destruction
// ============================================================================

// Binary VA: 0x5ce670
Weapon::Weapon(const char *className)
    : LevelObject(className)
{
    m_femaleAnimationSet = 0;
    m_maleAnimationSet = 0;
    m_copAnimationSet = 0;
    m_coverAnimationSet = 0;
    m_flinchesAnimationSet = 0;
    m_blocksAnimationSet = 0;
    m_playerAnimationSet = 0;
    m_playerCoverAnimationSet = 0;
    m_weaponSlotIndex = -1;
    m_weaponInfoID = 0;
    m_weaponCategory = 0;

    new (&m_clipSize) G4SecureInt32(0);
    new (&m_maxNumClip) G4SecureInt32(0);
    m_field208 = 0;
    new (&m_maxAmmo) G4SecureInt32(0);
    m_field214 = 0;
    m_angle = 0;
    new (&m_clip) G4SecureInt32(0);
    m_radius = 0;
    m_field228 = 0;
    m_invConeZoomTime = 0.0f;
    m_coneZoomTime = 0.0f;
    m_pellets = 0;
    m_damagePerPellet = 0;
    m_npcDamagePerPellet = 0;
    m_damage = 0;
    m_npcDamage = 0;
    m_collisionVelocityModifier = 0.0f;
    m_shootFrequency = 0;
    m_ammoType = -1;
    m_damageFilterFlags = 0;
    m_weaponFlags = 0;
    m_damageFilterFlagsMelee = 0;
    m_damageInfoID = 0;
    m_field264 = 0;
    m_meleeDamageInfoID = 0;
    m_meleeDamage = 0;
    m_meleeFierceDamage = 0;
    m_npcMeleeDamage = 0;
    m_npcMeleeFierceDamage = 0;
    m_field27C = 0;
    m_meleeRange = 0;
    m_targetingRange = 0.0f;
    m_threatFactor = 0;
    m_lastShootTimeMs = 0;
    m_weaponReloadTime = 0;
    m_field294 = 0;
    m_holder.ptr = nullptr;
    m_shootSoundIsVXN = false;
    m_statCounterKillWeapon = -1;
    m_ragdollImpulseStrength = 0.0f;
    m_ragdollImpulseDuration = 0.0f;
    m_mountedType = 0;
    m_yawLimit = 0.0f;
    m_pitchLimitUp = 0.0f;
    m_pitchLimitDown = 0.0f;
    m_rotationSpeed = 0.0f;
    m_pitchSpeed = 0.0f;
    std::memset(m_field2C4, 0, sizeof(m_field2C4));
    m_inVehicleAimingMaxPitch = 0.0f;
    m_inVehicleAimingMinPitch = 0.0f;
    m_flag304 = true;

    m_vfxBehavior = nullptr;
    m_vfxData.m_owner = ResolveLevelObjectOwner(this);
    m_vfxData.m_muzzleFlashVFX = -1;
    m_vfxData.m_trailVFXScaleToTarget = false;
    m_vfxData.m_trailVFXDefaultLength = 10.0f;
    m_vfxData.m_trailVFX = -1;
    m_vfxData.m_fireVFX = -1;

    m_soundBehavior = nullptr;
    m_soundData.m_owner = ResolveLevelObjectOwner(this);
    m_soundData.m_shootSound.data = reinterpret_cast<char *>(&dword_213B814);
    m_soundData.m_tailSound.data = reinterpret_cast<char *>(&dword_213B814);
    m_soundData.m_reloadSound.data = reinterpret_cast<char *>(&dword_213B814);
    m_soundData.m_npcReloadSound.data = reinterpret_cast<char *>(&dword_213B814);
    m_soundData.m_npcShootSound.data = reinterpret_cast<char *>(&dword_213B814);
    g4_std::string::construct_from_cstr(
        reinterpret_cast<uint32_t *>(&m_soundData.m_drySound),
        const_cast<char *>("sfx_weapon_dry"));
    m_soundData.m_npcTailSound.data = reinterpret_cast<char *>(&dword_213B814);
    m_soundData.m_continuousShoot = false;

    m_shootBehavior = nullptr;
    m_shootData.m_owner = ResolveLevelObjectOwner(this);
    m_shootData.m_projectilePrimitive.data = reinterpret_cast<char *>(&dword_213B814);
    m_shootData.m_projectilePoolSize = 0;
    m_shootData.m_projectileMaxLifeTime = 0;
    m_shootData.m_mountedWeaponID = -1;

    m_aimBehavior = nullptr;
    m_aimData.m_owner = ResolveLevelObjectOwner(this);
    m_aimData.m_minCone = 0.0f;
    m_aimData.m_maxCone = 0.0f;
    m_aimData.m_bulletForce = 0;
    m_aimData.m_bulletTraceWidth = 0;
    m_aimData.m_bulletTraceImpactVFX = -1;
    m_aimData.m_bulletTraceHeadColor = 0xFF000000u;
    m_aimData.m_bulletTraceTailColor = 0xFF000000u;
    m_aimData.m_shotConeGain = 0.0f;
}

// Binary VA: 0x5ce4c0 (D1) / 0x5ce630 (D0) + -12 thunks (0x5ce4b0 / 0x5ce620)
Weapon::~Weapon()
{
    LevelObject::dropSceneNode();
    if (m_shootBehavior != nullptr)
    {
        G4_VCALL<void>(m_shootBehavior, 16);
        G4_VCALL<void>(m_shootBehavior, 4);
    }
    m_shootBehavior = nullptr;

    if (m_soundBehavior != nullptr)
        opDelete(m_soundBehavior);
    m_soundBehavior = nullptr;

    if (m_vfxBehavior != nullptr)
        G4_VCALL<void>(m_vfxBehavior, 4);
    m_vfxBehavior = nullptr;

    if (m_aimBehavior != nullptr)
        G4_VCALL<void>(m_aimBehavior, 4);
    m_aimBehavior = nullptr;

    g4_std::string::Destroy(&m_shootData.m_projectilePrimitive);
    g4_std::string::Destroy(&m_soundData.m_npcTailSound);
    g4_std::string::Destroy(&m_soundData.m_drySound);
    g4_std::string::Destroy(&m_soundData.m_npcShootSound);
    g4_std::string::Destroy(&m_soundData.m_npcReloadSound);
    g4_std::string::Destroy(&m_soundData.m_reloadSound);
    g4_std::string::Destroy(&m_soundData.m_tailSound);
    g4_std::string::Destroy(&m_soundData.m_shootSound);

    if (m_holder.ptr != nullptr)
    {
        sub_5459F0(&m_holder,
                   reinterpret_cast<uint8_t *>(m_holder.ptr) + 16);
    }
    m_holder.ptr = nullptr;
}

const void *Weapon::GetRttiStatic()
{
    return &dword_20D4404;
}

// ============================================================================
// Virtual Overrides & Weapon Virtuals
// ============================================================================

// [0] Binary VA: 0x5c23f0
void Weapon::DeclareProperties()
{
    DeclarePropertiesImpl(this);
}

// [1] Binary VA: 0x5b2500
void Weapon::PostLoadProperties()
{
    PostLoadPropertiesImpl(this);
}

// [4] Binary VA: 0x5e6740
const void *Weapon::GetRtti() const
{
    return &dword_20D4404;
}

// [7] Binary VA: 0x5a7c20
void Weapon::DBG_Draw()
{
}

// [20] Binary VA: 0x5beaf0
void Weapon::grabSceneNode(bool load)
{
    GrabSceneNodeImpl(this, load);
}

// [21] Binary VA: 0x5a8b80
void Weapon::dropSceneNode()
{
    LevelObject::dropSceneNode();
    if (m_shootBehavior != nullptr)
        G4_VCALL<void>(m_shootBehavior, 16);
}

// [83] Binary VA: 0x5a7c60
void *Weapon::GetSecondaryNodePointer()
{
    if (m_mountedType >= 0)
        return reinterpret_cast<WeaponShootBehaviorProjectile *>(m_shootBehavior)->m_projectileRootNode;
    return nullptr;
}

// [91] Binary VA: 0x5cf420
void Weapon::vslot91_updateAim(float *params)
{
    TryShootImpl(this, reinterpret_cast<Character *>(params));
}

// [92] Binary VA: 0x5ac530 (migrated from recovered C)
void Weapon::update(int32_t dt)
{
    LevelObject::Update(dt);
    reinterpret_cast<IWeaponAimBehavior *>(m_aimBehavior)->vslot3_update(dt);

    void *sceneNode = GetGlitchSceneNode();
    WeaponAimPitchInterpolator &interp = GetAimPitchInterpolator(this);
    if (sceneNode == nullptr || interp.remainingTimeMs == 0.0f)
        return;

    sub_522F70(static_cast<int>(reinterpret_cast<uintptr_t>(&interp)),
               static_cast<float>(dt),
               0,
               0,
               0);

    const double halfX = static_cast<double>(interp.currentEuler.x) * 0.5;
    const double sx = std::sin(halfX);
    const double cx = std::cos(halfX);

    const double halfY = static_cast<double>(interp.currentEuler.y) * 0.5;
    const double sy = std::sin(halfY);
    const double cy = std::cos(halfY);

    const double halfZ = static_cast<double>(interp.currentEuler.z) * 0.5;
    const double sz = std::sin(halfZ);
    const double cz = std::cos(halfZ);

    G4Quatf quat;
    quat.x = static_cast<float>((cz * cy) * sx - (sz * sy) * cx);
    quat.y = static_cast<float>((cy * sz) * sx + (cz * sy) * cx);
    quat.z = static_cast<float>(cx * (cy * sz) - sx * (cz * sy));
    quat.w = static_cast<float>(sx * (sz * sy) + cx * (cz * cy));

    const float lenSq = (quat.y * quat.y + quat.x * quat.x) + quat.z * quat.z + quat.w * quat.w;
    if (lenSq != 0.0f)
    {
        const float invLen = 1.0f / std::sqrt(lenSq);
        quat.x *= invLen;
        quat.y *= invLen;
        quat.z *= invLen;
        quat.w *= invLen;
    }

    G4_VCALL<void>(GetGlitchSceneNode(), 176, &quat);
}

// [93] Binary VA: 0x5e6760
bool Weapon::hasMesh() const
{
    return *reinterpret_cast<uint32_t *>(m_bdae.data - 12) != 0;
}

// [94] Binary VA: 0x5e6780
void Weapon::release()
{
}

// [95] Binary VA: 0x5be440 (migrated from recovered C)
// Note: Weapon.h names vslot[95] shoot(Character*, bool), but x86 0x5be440 actually
// applies diffuse texture & Basic/NormalMap/Gold shader techniques to a scene node.
bool Weapon::shoot(Character *shooter, bool flag)
{
    return ApplyMaterialSkinToSceneNode(this, static_cast<void *>(shooter), flag) != 0;
}

// [96] Binary VA: 0x5a7c30 (sret)
G4Vec3f Weapon::getWeaponShootStart() const
{
    return reinterpret_cast<IWeaponShootBehavior *>(m_shootBehavior)->vslot7_getMuzzlePos();
}

// ============================================================================
// Weapon Non-Virtual Methods & Stage 1 Temporary ABI Bridges
// ============================================================================

// Function: sub_5A7C30  (binary VA: 0x5a7c30)
// Stage 1 temporary ABI bridge for Weapon::getWeaponShootStart.
int sub_5A7C30(int outVecPtr, int weaponPtr)
{
    *reinterpret_cast<G4Vec3f *>(static_cast<uintptr_t>(outVecPtr)) =
        reinterpret_cast<const Weapon *>(static_cast<uintptr_t>(weaponPtr))->Weapon::getWeaponShootStart();
    return outVecPtr;
}

// Function: sub_5A8B80  (binary VA: 0x5a8b80)
// Stage 1 temporary ABI bridge for Weapon::dropSceneNode.
int sub_5A8B80(int weaponPtr)
{
    reinterpret_cast<Weapon *>(static_cast<uintptr_t>(weaponPtr))->Weapon::dropSceneNode();
    return 0;
}

// Function: sub_5B17F0  (binary VA: 0x5b17f0)
// Weapon::HasValidWeaponInfo
bool sub_5B17F0(int weaponPtr)
{
    const auto *weapon = reinterpret_cast<const Weapon *>(static_cast<uintptr_t>(weaponPtr));
    return weapon->m_weaponInfoID >= 0 &&
           static_cast<uint32_t>(weapon->m_weaponInfoID) < dword_20D7DA0;
}

// Function: sub_5B1820  (binary VA: 0x5b1820)
// Weapon::GetWeaponInfoID
int sub_5B1820(int weaponPtr)
{
    return reinterpret_cast<const Weapon *>(static_cast<uintptr_t>(weaponPtr))->m_weaponInfoID;
}

// Function: sub_5B1840  (binary VA: 0x5b1840)
// Weapon::GetGripType
int sub_5B1840(int weaponPtr)
{
    return reinterpret_cast<const Weapon *>(static_cast<uintptr_t>(weaponPtr))->m_field208;
}

// Function: sub_5B1850  (binary VA: 0x5b1850)
// Weapon::GetPrimaryAnimIdForGripType
int sub_5B1850(int weaponPtr)
{
    const auto *weapon = reinterpret_cast<const Weapon *>(static_cast<uintptr_t>(weaponPtr));
    switch (weapon->m_field208)
    {
        case 4:  return 34;
        case 5:  return 35;
        default: return 32;
    }
}

// Function: sub_5B1880  (binary VA: 0x5b1880)
// Weapon::GetAnimIdFromWeaponInfo (migrated from recovered C; Option A bridge for G4C_5b1880 callers)
int sub_5B1880(int weaponPtr)
{
    const auto *weapon = reinterpret_cast<const Weapon *>(static_cast<uintptr_t>(weaponPtr));
    return GetSecondaryAnimIdFromGripType(weapon);
}

// Function: sub_5B18B0  (binary VA: 0x5b18b0)
// Weapon::GetAmmoType
int sub_5B18B0(int weaponPtr)
{
    return reinterpret_cast<const Weapon *>(static_cast<uintptr_t>(weaponPtr))->m_ammoType;
}

// Function: sub_5B18C0  (binary VA: 0x5b18c0)
// Weapon::GetAngle
int sub_5B18C0(int weaponPtr)
{
    return reinterpret_cast<const Weapon *>(static_cast<uintptr_t>(weaponPtr))->m_angle;
}

// Function: sub_5B18D0  (binary VA: 0x5b18d0)
// Weapon::VerifyClip
int sub_5B18D0(int weaponPtr)
{
    reinterpret_cast<const Weapon *>(static_cast<uintptr_t>(weaponPtr))->m_clip.VerifyAndRepair();
    return 0;
}

// Function: sub_5B1900  (binary VA: 0x5b1900)
// Weapon::GetClip
int sub_5B1900(int weaponPtr)
{
    return reinterpret_cast<const Weapon *>(static_cast<uintptr_t>(weaponPtr))->m_clip.GetRawValue();
}

// Function: sub_5B1940  (binary VA: 0x5b1940)
// Weapon::GetInvConeZoomTime (KEEP long double return for ARM32 softfp G4C_5b1940 callers!)
long double sub_5B1940(int weaponPtr)
{
    return reinterpret_cast<const Weapon *>(static_cast<uintptr_t>(weaponPtr))->m_invConeZoomTime;
}

// Function: sub_5B1960  (binary VA: 0x5b1960)
// Weapon::SetClip
int sub_5B1960(int weaponPtr, int clipCount)
{
    auto *weapon = reinterpret_cast<Weapon *>(static_cast<uintptr_t>(weaponPtr));
    weapon->m_clip = clipCount;
    auto *shootBehavior = reinterpret_cast<IWeaponShootBehavior *>(weapon->m_shootBehavior);
    return shootBehavior->vslot14_onToggle(weapon->m_clip.GetValue());
}

// Function: sub_5B19D0  (binary VA: 0x5b19d0)
// Weapon::IsMounted
bool sub_5B19D0(int weaponPtr)
{
    return reinterpret_cast<const Weapon *>(static_cast<uintptr_t>(weaponPtr))->m_mountedType >= 0;
}

// Function: sub_5B1A00  (binary VA: 0x5b1a00)
// Weapon::UsesAmmo
int sub_5B1A00(const void *weaponPtr)
{
    const auto *weapon = reinterpret_cast<const Weapon *>(weaponPtr);
    return GetWeaponInfoEntry(weapon).usesAmmo;
}

// Function: sub_5B1A50  (binary VA: 0x5b1a50)
// Weapon::IsMeleeOrFists
bool sub_5B1A50(int weaponPtr)
{
    const auto *weapon = reinterpret_cast<const Weapon *>(static_cast<uintptr_t>(weaponPtr));
    return weapon->m_weaponCategory == kWeaponCategoryMelee ||
           weapon->m_weaponSlotIndex == kFistsWeaponSlotIndex;
}

// Function: sub_5B1A70  (binary VA: 0x5b1a70)
// Weapon::IsFists
bool sub_5B1A70(int weaponPtr)
{
    const auto *weapon = reinterpret_cast<const Weapon *>(static_cast<uintptr_t>(weaponPtr));
    return weapon->m_weaponSlotIndex == kFistsWeaponSlotIndex;
}

// Function: sub_5B1AB0  (binary VA: 0x5b1ab0)
// Weapon::UsesPreset37Aim
int sub_5B1AB0(int weaponPtr)
{
    const auto *weapon = reinterpret_cast<const Weapon *>(static_cast<uintptr_t>(weaponPtr));
    return GetWeaponInfoEntry(weapon).usesPreset37Aim;
}

// Function: sub_5B1AE0  (binary VA: 0x5b1ae0)
// Weapon::UsesPreset36Aim
int sub_5B1AE0(int weaponPtr)
{
    const auto *weapon = reinterpret_cast<const Weapon *>(static_cast<uintptr_t>(weaponPtr));
    return GetWeaponInfoEntry(weapon).usesPreset36Aim;
}

// Function: sub_5B1B10  (binary VA: 0x5b1b10)
// Weapon::IsVehicleMountedWeapon
bool sub_5B1B10(int weaponPtr)
{
    const auto *weapon = reinterpret_cast<const Weapon *>(static_cast<uintptr_t>(weaponPtr));
    return (weapon->m_weaponFlags & kWeaponFlagVehicleMounted) != 0;
}

// Function: sub_5B1B30  (binary VA: 0x5b1b30)
// Weapon::HasWeaponFlag08
bool sub_5B1B30(int weaponPtr)
{
    const auto *weapon = reinterpret_cast<const Weapon *>(static_cast<uintptr_t>(weaponPtr));
    return (weapon->m_weaponFlags & kWeaponFlagMultiMuzzle) != 0;
}

// Function: sub_5B1B70  (binary VA: 0x5b1b70)
// Weapon::HasWeaponFlag400
bool sub_5B1B70(int weaponPtr)
{
    const auto *weapon = reinterpret_cast<const Weapon *>(static_cast<uintptr_t>(weaponPtr));
    return (weapon->m_weaponFlags & kWeaponFlag400) != 0;
}

// Function: sub_5B1B90  (binary VA: 0x5b1b90)
// Weapon::HasWeaponFlag2000
bool sub_5B1B90(int weaponPtr)
{
    const auto *weapon = reinterpret_cast<const Weapon *>(static_cast<uintptr_t>(weaponPtr));
    return (weapon->m_weaponFlags & kWeaponFlag2000) != 0;
}

// Function: sub_5B1BB0  (binary VA: 0x5b1bb0)
// Weapon::IsWeaponType10
bool sub_5B1BB0(int weaponPtr)
{
    const auto *weapon = reinterpret_cast<const Weapon *>(static_cast<uintptr_t>(weaponPtr));
    return GetWeaponInfoEntry(weapon).weaponCategory == kWeaponCategorySpecial10;
}

// Function: sub_5B1BE0  (binary VA: 0x5b1be0)
// Weapon::IsBowWeapon
bool sub_5B1BE0(int weaponPtr)
{
    const auto *weapon = reinterpret_cast<const Weapon *>(static_cast<uintptr_t>(weaponPtr));
    return GetWeaponInfoEntry(weapon).weaponCategory == kWeaponCategoryBow;
}

// Function: sub_5B1C10  (binary VA: 0x5b1c10)
// Weapon::IsBfgWeapon
bool sub_5B1C10(int weaponPtr)
{
    const auto *weapon = reinterpret_cast<const Weapon *>(static_cast<uintptr_t>(weaponPtr));
    return GetWeaponInfoEntry(weapon).weaponCategory == kWeaponCategoryBfg;
}

// Function: sub_5B1C40  (binary VA: 0x5b1c40)
// Weapon::IsShootSoundVXN
int sub_5B1C40(int weaponPtr)
{
    return reinterpret_cast<const Weapon *>(static_cast<uintptr_t>(weaponPtr))->m_shootSoundIsVXN ? 1 : 0;
}

// Function: sub_5B1C50  (binary VA: 0x5b1c50)
// Weapon::HasWeaponFlag800
bool sub_5B1C50(int weaponPtr)
{
    const auto *weapon = reinterpret_cast<const Weapon *>(static_cast<uintptr_t>(weaponPtr));
    return (weapon->m_weaponFlags & kWeaponFlag800) != 0;
}

// Function: sub_5B1C70  (binary VA: 0x5b1c70)
// Weapon::MarkShotFired
int sub_5B1C70(int weaponPtr)
{
    auto *weapon = reinterpret_cast<Weapon *>(static_cast<uintptr_t>(weaponPtr));
    weapon->m_lastShootTimeMs = dword_20DDD80;
    return weaponPtr;
}

// Function: sub_5B1C90  (binary VA: 0x5b1c90)
// Weapon::GetAbilityModifier (KEEP long double return for ARM32 softfp G4C_5b1c90 callers!)
long double sub_5B1C90(int weaponPtr, int modifierType)
{
    const auto *weapon = reinterpret_cast<const Weapon *>(static_cast<uintptr_t>(weaponPtr));
    return GetWeaponAbilityModifier(weapon, modifierType);
}

// Function: sub_5B2060  (binary VA: 0x5b2060)
// Weapon::GetEffectiveShootFrequency
int sub_5B2060(int weaponPtr)
{
    const auto *weapon = reinterpret_cast<const Weapon *>(static_cast<uintptr_t>(weaponPtr));
    return GetEffectiveShootFrequencyImpl(weapon);
}

// Function: sub_5B20C0  (binary VA: 0x5b20c0)
// Weapon::GetEffectiveMeleeDamage
int sub_5B20C0(int *weaponPtr, char isPlayer, char isFierce)
{
    const auto *weapon = reinterpret_cast<const Weapon *>(weaponPtr);
    const int32_t modifierType = (isFierce != 0) ? 1 : 0;
    const float modifier = GetWeaponAbilityModifier(weapon, modifierType);

    int32_t baseDamage = 0;
    if (isFierce != 0)
        baseDamage = (isPlayer != 0) ? weapon->m_meleeFierceDamage : weapon->m_npcMeleeFierceDamage;
    else
        baseDamage = (isPlayer != 0) ? weapon->m_meleeDamage : weapon->m_npcMeleeDamage;

    const float totalBase = static_cast<float>(static_cast<int32_t>(weapon->m_field27C)) +
                            static_cast<float>(baseDamage);
    return static_cast<int>(static_cast<double>(totalBase * modifier) + 0.5);
}

// Function: sub_5B21A0  (binary VA: 0x5b21a0)
// Weapon::GetEffectiveDamage
int sub_5B21A0(int weaponPtr)
{
    const auto *weapon = reinterpret_cast<const Weapon *>(static_cast<uintptr_t>(weaponPtr));
    const float baseDamage = static_cast<float>(static_cast<int32_t>(weapon->m_field264) + weapon->m_damage);
    const float modifier = GetWeaponAbilityModifier(weapon, 2);
    return static_cast<int>(static_cast<double>(modifier * baseDamage) + 0.5);
}

// Function: sub_5B2200  (binary VA: 0x5b2200)
// Weapon::GetEffectiveDamagePerPellet
int sub_5B2200(int weaponPtr)
{
    const auto *weapon = reinterpret_cast<const Weapon *>(static_cast<uintptr_t>(weaponPtr));
    const float baseDamage = static_cast<float>(static_cast<int32_t>(weapon->m_field264) + weapon->m_damagePerPellet);
    const float modifier = GetWeaponAbilityModifier(weapon, 2);
    return static_cast<int>(static_cast<double>(modifier * baseDamage) + 0.5);
}

// Function: sub_5B2260  (binary VA: 0x5b2260)
// Weapon::GetEffectiveRadius
int sub_5B2260(int weaponPtr)
{
    const auto *weapon = reinterpret_cast<const Weapon *>(static_cast<uintptr_t>(weaponPtr));
    const float baseRadius = static_cast<float>(weapon->m_radius);
    const float modifier = GetWeaponAbilityModifier(weapon, 7);
    return static_cast<int>(static_cast<double>(modifier * baseRadius) + 0.5);
}

// Function: sub_5B22C0  (binary VA: 0x5b22c0)
// Weapon::GetEffectiveMaxAmmo
int sub_5B22C0(int weaponPtr)
{
    const auto *weapon = reinterpret_cast<const Weapon *>(static_cast<uintptr_t>(weaponPtr));
    const int32_t baseMaxAmmo = weapon->m_maxAmmo.GetRawValue();
    const float modifier = GetWeaponAbilityModifier(weapon, 5);
    return static_cast<int>(static_cast<double>(static_cast<float>(baseMaxAmmo) * modifier) + 0.5);
}

// Function: sub_5B2340  (binary VA: 0x5b2340)
// Weapon::GetEffectiveClipSize
int sub_5B2340(int weaponPtr)
{
    const auto *weapon = reinterpret_cast<const Weapon *>(static_cast<uintptr_t>(weaponPtr));
    return GetEffectiveClipSizeImpl(weapon);
}

// Function: sub_5B23D0  (binary VA: 0x5b23d0)
// Weapon::CanFireNow
bool sub_5B23D0(int weaponPtr, float rateScale, char requireVisibleMesh)
{
    const auto *weapon = reinterpret_cast<const Weapon *>(static_cast<uintptr_t>(weaponPtr));
    return CanFireNowImpl(weapon, rateScale, requireVisibleMesh != 0);
}

// Function: sub_5B2500  (binary VA: 0x5b2500)
// Stage 1 temporary ABI bridge for Weapon::PostLoadProperties.
int sub_5B2500(const void *weaponPtr)
{
    return PostLoadPropertiesImpl(const_cast<Weapon *>(reinterpret_cast<const Weapon *>(weaponPtr)));
}

// Function: sub_5B2B10  (binary VA: 0x5b2b10)
// Weapon::ReloadFromInventory
int sub_5B2B10(int weaponPtr, int inventoryPtr)
{
    auto *weapon = reinterpret_cast<Weapon *>(static_cast<uintptr_t>(weaponPtr));

    if (inventoryPtr == 0)
    {
        weapon->m_clip = GetEffectiveClipSizeImpl(weapon);
    }
    else
    {
        const int32_t reserveAmmo = sub_8ED5B0(inventoryPtr, static_cast<uint32_t>(weapon->m_ammoType));
        if (GetWeaponInfoEntry(weapon).usesAmmo != 0)
        {
            if (static_cast<uint8_t>(sub_8EDC30(inventoryPtr, static_cast<uint32_t>(weapon->m_ammoType))) != 0)
            {
                weapon->m_clip = GetEffectiveClipSizeImpl(weapon);
            }
            else
            {
                const int32_t maxClip = GetEffectiveClipSizeImpl(weapon);
                const int32_t neededAmmo = maxClip - weapon->m_clip;
                const int32_t ammoToLoad = (neededAmmo <= reserveAmmo) ? neededAmmo : reserveAmmo;
                weapon->m_clip += ammoToLoad;
                sub_8ED440(inventoryPtr, weaponPtr, -ammoToLoad);
            }
        }
    }

    const int32_t clipValue = weapon->m_clip.GetValue();
    if (clipValue != 0)
    {
        auto *shootBehavior = reinterpret_cast<IWeaponShootBehavior *>(weapon->m_shootBehavior);
        shootBehavior->vslot11_setAnimState(2, 0);
    }
    return clipValue;
}

// Function: sub_5B2D10  (binary VA: 0x5b2d10)
// Weapon::SetFlag304 (KEEP packed int64_t signature for G4C_5b2d10 / Inventory / TU10 / TU16 callers!)
int64_t sub_5B2D10(int64_t packedArgs)
{
    auto *weapon = reinterpret_cast<Weapon *>(static_cast<uintptr_t>(static_cast<uint32_t>(packedArgs)));
    const bool isPlayerOwned = (static_cast<uint8_t>(static_cast<uint64_t>(packedArgs) >> 32) != 0);
    if ((weapon->m_weaponFlags & kWeaponFlagVehicleMounted) == 0)
        weapon->m_flag304 = isPlayerOwned;
    return packedArgs;
}

// Function: sub_5B2D30  (binary VA: 0x5b2d30)
// Weapon::SetInVehicleAimPitch
int sub_5B2D30(int weaponPtr, unsigned int *targetPitchBits, float *durationMsPtr)
{
    auto *weapon = reinterpret_cast<Weapon *>(static_cast<uintptr_t>(weaponPtr));
    if ((weapon->m_weaponFlags & kWeaponFlagVehicleMounted) != 0)
        return weaponPtr;

    float targetPitch = 0.0f;
    std::memcpy(&targetPitch, targetPitchBits, sizeof(float));

    const float clampedPitch = (targetPitch > weapon->m_inVehicleAimingMaxPitch)
        ? weapon->m_inVehicleAimingMaxPitch
        : std::fmax(weapon->m_inVehicleAimingMinPitch, targetPitch);
    const float negatedPitch = -clampedPitch;
    const float durationMs = *durationMsPtr;

    WeaponAimPitchInterpolator &interp = GetAimPitchInterpolator(weapon);
    if (durationMs == 0.0f)
    {
        interp.currentEuler = { negatedPitch, 0.0f, 0.0f };
        interp.startEuler = { negatedPitch, 0.0f, 0.0f };
    }
    else
    {
        interp.startEuler = interp.currentEuler;
    }

    interp.targetEuler = { negatedPitch, 0.0f, 0.0f };
    interp.prevEuler = { 0.0f, 0.0f, 0.0f };
    interp.remainingTimeMs = durationMs;
    interp.totalDurationMs = durationMs;
    return weaponPtr;
}

// Function: sub_5B2E40  (binary VA: 0x5b2e40)
// Weapon::AttachBowArrowToShooterHand
int sub_5B2E40(int weaponPtr, int shooterPtr)
{
    auto *weapon = reinterpret_cast<Weapon *>(static_cast<uintptr_t>(weaponPtr));
    const WeaponInfoEntry &weaponInfo = GetWeaponInfoEntry(weapon);
    if (weaponInfo.weaponCategory == kWeaponCategoryBow)
    {
        return static_cast<int>(reinterpret_cast<uintptr_t>(
            sub_636C50(static_cast<int>(reinterpret_cast<uintptr_t>(weapon->m_shootBehavior)),
                       shooterPtr)));
    }
    return static_cast<int>(reinterpret_cast<uintptr_t>(&weaponInfo));
}

// Function: sub_5B2EA0  (binary VA: 0x5b2ea0)
// Weapon::DetachBowArrowFromShooterHand
int sub_5B2EA0(int weaponPtr, int unusedParam)
{
    (void)unusedParam;
    auto *weapon = reinterpret_cast<Weapon *>(static_cast<uintptr_t>(weaponPtr));
    const WeaponInfoEntry &weaponInfo = GetWeaponInfoEntry(weapon);
    if (weaponInfo.weaponCategory == kWeaponCategoryBow)
        return sub_6371A0(static_cast<int>(reinterpret_cast<uintptr_t>(weapon->m_shootBehavior)));
    return static_cast<int>(reinterpret_cast<uintptr_t>(&weaponInfo));
}

// Function: sub_5B2F00  (binary VA: 0x5b2f00)
// Weapon::ConsumeClipAmmo
int sub_5B2F00(int weaponPtr)
{
    auto *weapon = reinterpret_cast<Weapon *>(static_cast<uintptr_t>(weaponPtr));
    weapon->m_clip--;
    auto *shootBehavior = reinterpret_cast<IWeaponShootBehavior *>(weapon->m_shootBehavior);
    return shootBehavior->vslot14_onToggle(weapon->m_clip.GetValue());
}

// Function: sub_5B2F70  (binary VA: 0x5b2f70)
// Weapon::ResetVFX
int sub_5B2F70(int weaponPtr)
{
    auto *weapon = reinterpret_cast<Weapon *>(static_cast<uintptr_t>(weaponPtr));
    reinterpret_cast<IWeaponVFXBehavior *>(weapon->m_vfxBehavior)->vslot6_reset();
    return 0;
}

// Function: sub_5B2F90  (binary VA: 0x5b2f90)
// Weapon::TriggerVFXUpdate4
int sub_5B2F90(int weaponPtr)
{
    auto *weapon = reinterpret_cast<Weapon *>(static_cast<uintptr_t>(weaponPtr));
    reinterpret_cast<IWeaponVFXBehavior *>(weapon->m_vfxBehavior)->vslot2_update(4);
    return 0;
}

// Function: sub_5B2FC0  (binary VA: 0x5b2fc0)
// Weapon::TriggerVFXUpdate0
int sub_5B2FC0(int weaponPtr)
{
    auto *weapon = reinterpret_cast<Weapon *>(static_cast<uintptr_t>(weaponPtr));
    reinterpret_cast<IWeaponVFXBehavior *>(weapon->m_vfxBehavior)->vslot2_update(0);
    return 0;
}

// Function: sub_5B2FF0  (binary VA: 0x5b2ff0)
// Weapon::GetShootSubStateOrSceneNode
int sub_5B2FF0(uint32_t **weaponRawPtr)
{
    auto *weapon = reinterpret_cast<Weapon *>(weaponRawPtr);
    auto *shootBehavior = reinterpret_cast<IWeaponShootBehavior *>(weapon->m_shootBehavior);
    const int32_t subState = shootBehavior->vslot10_getSubState();
    if (subState != 0)
        return subState;
    return static_cast<int>(reinterpret_cast<uintptr_t>(weapon->GetGlitchSceneNode()));
}

// Function: sub_5B3030  (binary VA: 0x5b3030)
// Weapon::GetMountedSecondaryNode
int sub_5B3030(int weaponPtr)
{
    auto *weapon = reinterpret_cast<Weapon *>(static_cast<uintptr_t>(weaponPtr));
    return static_cast<int>(reinterpret_cast<uintptr_t>(weapon->Weapon::GetSecondaryNodePointer()));
}

// Function: sub_5B3050  (binary VA: 0x5b3050)
// Weapon::StopShootBehaviorIfApplicable
int sub_5B3050(int weaponPtr)
{
    auto *weapon = reinterpret_cast<Weapon *>(static_cast<uintptr_t>(weaponPtr));
    void *sceneNode = weapon->GetGlitchSceneNode();
    if (sceneNode == nullptr)
        return 0;

    const WeaponInfoEntry &weaponInfo = GetWeaponInfoEntry(weapon);
    if (weaponInfo.usesAmmo != 0 ||
        weaponInfo.usesPreset36Aim != 0 ||
        weapon->m_weaponCategory == kWeaponCategoryMelee)
    {
        auto *shootBehavior = reinterpret_cast<IWeaponShootBehavior *>(weapon->m_shootBehavior);
        return static_cast<int>(reinterpret_cast<uintptr_t>(shootBehavior->vslot5_stop()));
    }
    return static_cast<int>(reinterpret_cast<uintptr_t>(&weaponInfo));
}

// Function: sub_5B30D0  (binary VA: 0x5b30d0)
// Weapon::CanShootBehaviorIfApplicable
int sub_5B30D0(int weaponPtr)
{
    auto *weapon = reinterpret_cast<Weapon *>(static_cast<uintptr_t>(weaponPtr));
    void *sceneNode = weapon->GetGlitchSceneNode();
    if (sceneNode == nullptr)
        return 0;

    const WeaponInfoEntry &weaponInfo = GetWeaponInfoEntry(weapon);
    if (weaponInfo.usesAmmo != 0 ||
        weaponInfo.usesPreset36Aim != 0 ||
        weapon->m_weaponCategory == kWeaponCategoryMelee)
    {
        auto *shootBehavior = reinterpret_cast<IWeaponShootBehavior *>(weapon->m_shootBehavior);
        return shootBehavior->vslot6_canShoot();
    }
    return static_cast<int>(reinterpret_cast<uintptr_t>(&weaponInfo));
}

// Function: sub_5B3150  (binary VA: 0x5b3150)
// Weapon::GetBulletForceFloat (KEEP long double return for ARM32 softfp G4C_5b3150 callers!)
long double sub_5B3150(int weaponPtr)
{
    const auto *weapon = reinterpret_cast<const Weapon *>(static_cast<uintptr_t>(weaponPtr));
    return static_cast<float>(weapon->m_aimData.m_bulletForce);
}

// Function: sub_5B3190  (binary VA: 0x5b3190)
// Weapon::IsAimReady
int sub_5B3190(int weaponPtr)
{
    auto *weapon = reinterpret_cast<Weapon *>(static_cast<uintptr_t>(weaponPtr));
    return reinterpret_cast<IWeaponAimBehavior *>(weapon->m_aimBehavior)->vslot5_isReady();
}

// Function: sub_5B31B0  (binary VA: 0x5b31b0)
// Weapon::SetIrradianceEnabled
int sub_5B31B0(int weaponPtr, char enabled)
{
    auto *weapon = reinterpret_cast<Weapon *>(static_cast<uintptr_t>(weaponPtr));
    sub_C18150(weaponPtr, enabled);

    void *secondaryNode = weapon->GetSecondaryNodePointer();
    if (secondaryNode == nullptr)
        return 0;

    const bool globalEnabled = IsGlobalIrradianceEnabled();
    return static_cast<int>(sub_C182B0(
        static_cast<int>(reinterpret_cast<uintptr_t>(secondaryNode)),
        globalEnabled ? 1 : 0));
}

// Function: sub_5BE440  (binary VA: 0x5be440)
// Stage 1 temporary ABI bridge for Weapon::shoot / ApplyMaterialSkinToSceneNode (migrated from recovered C).
int sub_5BE440(int weaponPtr, int sceneNodePtr, char applyDiffuseTexture)
{
    auto *weapon = reinterpret_cast<Weapon *>(static_cast<uintptr_t>(weaponPtr));
    void *sceneNode = reinterpret_cast<void *>(static_cast<uintptr_t>(sceneNodePtr));
    return ApplyMaterialSkinToSceneNode(weapon, sceneNode, applyDiffuseTexture != 0);
}

// Function: sub_5BE8F0  (binary VA: 0x5be8f0)
// Weapon::AttachObjectToMuzzleNode
int sub_5BE8F0(int weaponPtr, int targetObjectPtr)
{
    auto *weapon = reinterpret_cast<Weapon *>(static_cast<uintptr_t>(weaponPtr));
    auto *targetObj = reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(targetObjectPtr));

    auto *targetSceneNode = reinterpret_cast<uint32_t *>(targetObj->GetGlitchSceneNode());
    auto *shootBehavior = reinterpret_cast<IWeaponShootBehavior *>(weapon->m_shootBehavior);
    auto *muzzleAttachNode = reinterpret_cast<void *>(
        static_cast<uintptr_t>(shootBehavior->vslot9_getState()));

    if (muzzleAttachNode == nullptr || targetSceneNode == nullptr)
        return 0;

    uint32_t *nodeRef = targetSceneNode;
    AddSceneNodeRef(nodeRef);
    G4_VCALL<void>(muzzleAttachNode, 104, &nodeRef);
    sub_5EDFE0(&nodeRef);
    return 1;
}

// Function: sub_5BEAF0  (binary VA: 0x5beaf0)
// Stage 1 temporary ABI bridge for Weapon::grabSceneNode.
uint32_t *sub_5BEAF0(int *weaponPtr, uint8_t load)
{
    return GrabSceneNodeImpl(reinterpret_cast<Weapon *>(weaponPtr), load != 0);
}

// Function: sub_5BEE10  (binary VA: 0x5bee10)
// World::~World atexit bridge (retained from TU03 extraction).
int (**sub_5BEE10(int worldPtr))(int)
{
    reinterpret_cast<World *>(static_cast<uintptr_t>(worldPtr))->World::~World();
    return reinterpret_cast<int (**)(int)>(&off_2048CA0);
}

// Function: sub_5C23F0  (binary VA: 0x5c23f0)
// Stage 1 temporary ABI bridge for Weapon::DeclareProperties.
int sub_5C23F0(const void *weaponPtr)
{
    return DeclarePropertiesImpl(const_cast<Weapon *>(reinterpret_cast<const Weapon *>(weaponPtr)));
}

// Function: sub_5CE4B0  (binary VA: 0x5ce4b0)
// Stage 1 temporary ABI bridge for Weapon::~Weapon (-12 non-virtual thunk, D1).
int sub_5CE4B0(int subobjectPtr)
{
    reinterpret_cast<Weapon *>(static_cast<uintptr_t>(subobjectPtr) - 12u)->Weapon::~Weapon();
    return 0;
}

// Function: sub_5CE4C0  (binary VA: 0x5ce4c0)
// Stage 1 temporary ABI bridge for Weapon::~Weapon (D1).
int sub_5CE4C0(int weaponPtr)
{
    reinterpret_cast<Weapon *>(static_cast<uintptr_t>(weaponPtr))->Weapon::~Weapon();
    return 0;
}

// Function: sub_5CE620  (binary VA: 0x5ce620)
// Stage 1 temporary ABI bridge for Weapon::~Weapon (-12 non-virtual thunk, D0).
int sub_5CE620(int subobjectPtr)
{
    auto *self = reinterpret_cast<Weapon *>(static_cast<uintptr_t>(subobjectPtr) - 12u);
    self->Weapon::~Weapon();
    opDelete(self);
    return 0;
}

// Function: sub_5CE630  (binary VA: 0x5ce630)
// Stage 1 temporary ABI bridge for Weapon::~Weapon (D0).
void sub_5CE630(void *weaponPtr)
{
    reinterpret_cast<Weapon *>(weaponPtr)->Weapon::~Weapon();
    opDelete(weaponPtr);
}

// Function: sub_5CF420  (binary VA: 0x5cf420)
// Stage 1 temporary ABI bridge for Weapon::TryShoot (vslot91_updateAim).
int sub_5CF420(int *weaponPtr, float *shooterPtr)
{
    return TryShootImpl(reinterpret_cast<Weapon *>(weaponPtr),
                        reinterpret_cast<Character *>(shooterPtr));
}

// Function: sub_5E6740  (binary VA: 0x5e6740)
// Stage 1 temporary ABI bridge for Weapon::GetRtti.
int *sub_5E6740()
{
    return reinterpret_cast<int *>(const_cast<void *>(Weapon::GetRttiStatic()));
}

// Function: sub_5E6760  (binary VA: 0x5e6760)
// Stage 1 temporary ABI bridge for Weapon::hasMesh.
bool sub_5E6760(int weaponPtr)
{
    return reinterpret_cast<const Weapon *>(static_cast<uintptr_t>(weaponPtr))->Weapon::hasMesh();
}

// Function: sub_5F1CC0  (binary VA: 0x5f1cc0)
// WeaponAimData::DeclareProperties
int sub_5F1CC0(int *aimDataPtr)
{
    auto *aimData = reinterpret_cast<WeaponAimData *>(aimDataPtr);

    auto registerFloatProp = [aimData](const char *name, const void *fieldPtr, float defaultVal) -> int {
        XmlMap *owner = aimData->m_owner;
        auto *prop = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x10u)));
        prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A1C8));
        const char *label = owner->m_alwaysNeedSymbols ? name : "NonEmptyString";
        g4_std::string::construct_from_cstr(prop + 2, const_cast<char *>(label));
        prop[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(fieldPtr) - reinterpret_cast<uintptr_t>(owner));
        prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A308));
        std::memcpy(prop + 3, &defaultVal, sizeof(float));
        return sub_A7A910(owner, name, prop);
    };

    auto registerUint32Prop = [aimData](const char *name, const void *fieldPtr, uint32_t defaultVal) {
        XmlMap *owner = aimData->m_owner;
        auto *prop = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x10u)));
        prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A1C8));
        const char *label = owner->m_alwaysNeedSymbols ? name : "NonEmptyString";
        g4_std::string::construct_from_cstr(prop + 2, const_cast<char *>(label));
        prop[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(fieldPtr) - reinterpret_cast<uintptr_t>(owner));
        prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A3C8));
        prop[3] = defaultVal;
        sub_A7A910(owner, name, prop);
    };

    auto registerColorProp = [aimData](const char *name, const void *fieldPtr, uint32_t argb) {
        XmlMap *owner = aimData->m_owner;
        auto *prop = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x10u)));
        prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A1C8));
        const char *label = owner->m_alwaysNeedSymbols ? name : "NonEmptyString";
        g4_std::string::construct_from_cstr(prop + 2, const_cast<char *>(label));
        prop[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(fieldPtr) - reinterpret_cast<uintptr_t>(owner));
        prop[3] = argb;
        prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A548));
        sub_A7A910(owner, name, prop);
    };

    registerFloatProp("AnimationSwitchDelayMax", &aimData->m_animationSwitchDelayMax, 500.0f);
    registerFloatProp("maxCone", &aimData->m_maxCone, 0.0f);
    registerFloatProp("minCone", &aimData->m_minCone, 0.0f);
    registerFloatProp("shotConeGain", &aimData->m_shotConeGain, 0.0f);
    registerFloatProp("RaycastOffset", &aimData->m_raycastOffset, 0.0f);
    registerUint32Prop("bulletForce", &aimData->m_bulletForce, 0u);
    sub_5F1C10(aimData->m_owner, "BulletTrace_Width", &aimData->m_bulletTraceWidth, 0);
    sub_5F1C10(aimData->m_owner, "BulletTrace_ImpactVFX", &aimData->m_bulletTraceImpactVFX, -1);
    registerColorProp("BulletTrace_HeadColor", &aimData->m_bulletTraceHeadColor, 0xFF000000u);
    registerColorProp("BulletTrace_TailColor", &aimData->m_bulletTraceTailColor, 0xFF000000u);
    sub_5F1C10(aimData->m_owner, "BfgChargeTime", &aimData->m_bfgChargeTime, 700);
    sub_5F1C10(aimData->m_owner, "BfgChargeMin", &aimData->m_bfgChargeMin, 100);
    registerFloatProp("BfgAlphaMax", &aimData->m_bfgAlphaMax, 0.8f);
    sub_5F1C10(aimData->m_owner, "BfgHalfAttenuationTime", &aimData->m_bfgHalfAttenuationTime, 100);
    registerFloatProp("BfgAmplitude", &aimData->m_bfgAmplitude, 0.3f);
    registerFloatProp("BfgRadius", &aimData->m_bfgRadius, 500.0f);
    registerFloatProp("BfgcharacterVelocity", &aimData->m_bfgCharacterVelocity, 2000.0f);
    registerFloatProp("BfgEffectFlatness", &aimData->m_bfgEffectFlatness, 2.0f);
    registerFloatProp("BfgEffectOscillationTime", &aimData->m_bfgEffectOscillationTime, 250.0f);
    registerFloatProp("BfgEffectOscillationFrequency", &aimData->m_bfgEffectOscillationFrequency, 0.017f);
    registerFloatProp("cannonBallSpeed", &aimData->m_cannonBallSpeed, 5000.0f);
    registerFloatProp("trajectoryAcceleration", &aimData->m_trajectoryAcceleration, -10.0f);
    sub_5F1C10(aimData->m_owner, "substepCount", &aimData->m_substepCount, 5);
    registerFloatProp("step0", &aimData->m_step0, 0.008f);
    registerFloatProp("stepInc", &aimData->m_stepInc, 0.008f);
    return registerFloatProp("scale", &aimData->m_scale, 0.5f);
}

// Function: sub_5F6BC0  (binary VA: 0x5f6bc0)
// Weapon::CreateFactory
int sub_5F6BC0(glf::Self *templateNameArg, uint32_t *xmlData, uint8_t *outRejectedByLod)
{
    glf::Self *templateName = templateNameArg;
    if (templateName == nullptr)
        return 0;

    void *weaponMem = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(Weapon), 1)));
    Weapon *weapon = new (weaponMem) Weapon("Weapon");

    uint8_t *objInterface = sub_5EE7E0(weapon);
    if (objInterface != nullptr)
    {
        const uint32_t xmlSource = xmlData[14];
        if (xmlSource != 0)
            templateName = reinterpret_cast<glf::Self *>(static_cast<uintptr_t>(G4_VCALL<int>(xmlSource, 16)));
        G4TemplateID templateId;
        sub_AB7AC0(&templateId, templateName);
        sub_C16270(objInterface, &templateId);
        g4_std::string::Destroy(&templateId.m_name);
    }

    sub_A6AA10(weapon);
    sub_A7BB00(weapon);
    if (pugi::xml_node::child(xmlData) == -1)
    {
        if (xmlData[7] != 0 || xmlData[13] != 0)
            sub_A7B570(weapon, xmlData + 1, 1);
        else if (xmlData[14] != 0)
            sub_A7C410(weapon, xmlData[14]);
    }
    else
    {
        sub_A7E3E0(weapon, xmlData);
    }

    const int32_t maxScriptLod = *reinterpret_cast<const int32_t *>(
        static_cast<uintptr_t>(dword_20D90F0) + 540 * dword_20BAD70 + 12);
    if (weapon->GetScriptLOD() > maxScriptLod)
    {
        *outRejectedByLod = 1;
        G4_VCALL<void>(weapon, 12);
        return 0;
    }

    weapon->PostLoadProperties();
    return static_cast<int>(reinterpret_cast<uintptr_t>(weapon));
}

// Function: sub_61FFB0  (binary VA: 0x61ffb0)
// InvertMatrix4x4 (KEEP exact signature for regparm G4C_61ffb0 callers!)
int sub_61FFB0(float *srcMat, float *outInvMat)
{
    // 2x2 sub-determinants of top rows (0..1) and bottom rows (2..3).
    const float s0 = srcMat[0] * srcMat[5]  - srcMat[4]  * srcMat[1];
    const float s1 = srcMat[0] * srcMat[9]  - srcMat[8]  * srcMat[1];
    const float s2 = srcMat[0] * srcMat[13] - srcMat[12] * srcMat[1];
    const float s3 = srcMat[4] * srcMat[9]  - srcMat[8]  * srcMat[5];
    const float s4 = srcMat[4] * srcMat[13] - srcMat[12] * srcMat[5];
    const float s5 = srcMat[8] * srcMat[13] - srcMat[12] * srcMat[9];

    const float c5 = srcMat[15] * srcMat[10] - srcMat[14] * srcMat[11];
    const float c4 = srcMat[6]  * srcMat[15] - srcMat[7]  * srcMat[14];
    const float c3 = srcMat[6]  * srcMat[11] - srcMat[7]  * srcMat[10];
    const float c2 = srcMat[15] * srcMat[2]  - srcMat[14] * srcMat[3];
    const float c1 = srcMat[11] * srcMat[2]  - srcMat[10] * srcMat[3];
    const float c0 = srcMat[2]  * srcMat[7]  - srcMat[6]  * srcMat[3];

    const double det =
        static_cast<double>(s2) * c3 +
        static_cast<double>(s0) * c5 +
        static_cast<double>(s3) * c2 +
        static_cast<double>(s5) * c0 -
        static_cast<double>(s1) * c4 -
        static_cast<double>(s4) * c1;

    if (std::fabs(det) <= kMatrixDeterminantEpsilon)
        return 0;

    outInvMat[0]  = (c3 * srcMat[13] + c5 * srcMat[5])  - c4 * srcMat[9];
    outInvMat[1]  = (c2 * srcMat[9]  - c5 * srcMat[1])  - c1 * srcMat[13];
    outInvMat[2]  = (srcMat[13] * c0 + c4 * srcMat[1])  - c2 * srcMat[5];
    outInvMat[3]  = (c1 * srcMat[5]  - c3 * srcMat[1])  - srcMat[9] * c0;

    outInvMat[4]  = (c4 * srcMat[8]  - c5 * srcMat[4])  - c3 * srcMat[12];
    outInvMat[5]  = (c1 * srcMat[12] + c5 * srcMat[0])  - c2 * srcMat[8];
    outInvMat[6]  = (c2 * srcMat[4]  - c4 * srcMat[0])  - srcMat[12] * c0;
    outInvMat[7]  = (c0 * srcMat[8]  + c3 * srcMat[0])  - c1 * srcMat[4];

    outInvMat[8]  = (srcMat[15] * s3 + s5 * srcMat[7])  - s4 * srcMat[11];
    outInvMat[9]  = (srcMat[11] * s2 - s5 * srcMat[3])  - srcMat[15] * s1;
    outInvMat[10] = (srcMat[15] * s0 + s4 * srcMat[3])  - srcMat[7] * s2;
    outInvMat[11] = (srcMat[7]  * s1 - srcMat[3] * s3)  - srcMat[11] * s0;

    outInvMat[12] = (s4 * srcMat[10] - s5 * srcMat[6])  - srcMat[14] * s3;
    outInvMat[13] = (srcMat[14] * s1 + s5 * srcMat[2])  - srcMat[10] * s2;
    outInvMat[14] = (s2 * srcMat[6]  - s4 * srcMat[2])  - srcMat[14] * s0;
    outInvMat[15] = (s0 * srcMat[10] + s3 * srcMat[2])  - s1 * srcMat[6];

    const double invDet = 1.0 / det;
    for (int i = 0; i < 16; ++i)
        outInvMat[i] = static_cast<float>(outInvMat[i] * invDet);

    return 1;
}

// Function: sub_636C50  (binary VA: 0x636c50)
// WeaponShootBehaviorType5::AttachArrowToLeftHand (migrated from recovered C)
uint32_t *sub_636C50(int shootBehaviorPtr, int shooterPtr)
{
    auto *shootBehavior = reinterpret_cast<WeaponShootBehaviorType5 *>(static_cast<uintptr_t>(shootBehaviorPtr));
    auto *shooter = reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(shooterPtr));
    return AttachBowArrowToLeftHandImpl(shootBehavior, shooter);
}

// Function: sub_6371A0  (binary VA: 0x6371a0)
// WeaponShootBehaviorType5::RestoreArrowToBow
int sub_6371A0(int shootBehaviorPtr)
{
    auto *shootBehavior = reinterpret_cast<WeaponShootBehaviorType5 *>(static_cast<uintptr_t>(shootBehaviorPtr));
    auto *ownerWeapon = reinterpret_cast<Weapon *>(
        reinterpret_cast<uintptr_t>(&shootBehavior->m_ownerRelOffset) -
        static_cast<uintptr_t>(shootBehavior->m_ownerRelOffset));

    void *weaponSceneNode = ownerWeapon->GetGlitchSceneNode();
    G4_VCALL<void>(weaponSceneNode, 104, &shootBehavior->m_type5Ref24);

    // Rest local position (+0x38..+0x43) and rest local rotation (+0x44..+0x53) of arrow node.
    G4_VCALL<void>(shootBehavior->m_type5Ref24, 184, &shootBehavior->m_type5Fields38[0]);
    G4_VCALL<void>(shootBehavior->m_type5Ref24, 176, &shootBehavior->m_type5Fields38[3]);
    G4_VCALL<void>(shootBehavior->m_type5Ref24, 76, 1);
    shootBehavior->vslot11_setAnimState(1, 0);
    return 0;
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
G4_BIND_VTABLE(off_20498E8, _ZTV6Weapon, 8); // [ZTV] 0x20498e8
G4_BIND_VTABLE(off_2049A74, _ZTV6Weapon, 404); // [ZTV] 0x2049a74
// Bound 2 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
