#include "Core/XmlData/XmlDataSchemas.h"

#include "Core/Utils/DecompTypes.h"

#include <cstring>
#include <new>

namespace {

inline uint32_t FloatBits(float value) {
    uint32_t bits = 0;
    std::memcpy(&bits, &value, sizeof(bits));
    return bits;
}


template <typename Base>
struct G4XmlTailProbe : public Base {
    uint8_t m_probe;
};

} // namespace

namespace xmldata {

// Out-of-line pure-virtual base definitions for legacy Core/XmlData/*.xml.cpp callers.
void base_struct::Init() { m_isLoaded = false; }
void base_struct::Load(StreamBase * /*stream*/) { m_isLoaded = true; }
void base_struct::Unload() { m_isLoaded = false; }

namespace structures {

// Binary VA: 0xa18a70 (migrated from recovered_vslots.c)
void AnimationSet::Init() {
    m_isLoaded = false;
    for (uint32_t &slot : m_fields08)
        slot = static_cast<uint32_t>(-3);
}
// Binary VA: 0xa1a070
void AnimationSet::Load(StreamBase *stream) {
    sub_A1A070(reinterpret_cast<uint8_t *>(this), stream);
}
// Binary VA: 0xa37670
void AnimationSet::Unload() {
    sub_A37670(this);
}

// Binary VA: 0xa1da40
void AnimationDescriptor::Init() {
    sub_A1DA40(this);
}
// Binary VA: 0xa1da70
void AnimationDescriptor::Load(StreamBase *stream) {
    sub_A1DA70(reinterpret_cast<uint8_t *>(this), stream);
}
// Binary VA: 0xa37650
void AnimationDescriptor::Unload() {
    sub_A37650(this);
}

// Binary VA: 0xa1db00
void BatchGenerator::Init() {
    sub_A1DB00(this);
}
// Binary VA: 0xa2b610
void BatchGenerator::Load(StreamBase *stream) {
    sub_A2B610(this, stream);
}
// Binary VA: 0xa37560
void BatchGenerator::Unload() {
    sub_A37560(this);
}

// Binary VA: 0xa1db40
void SimpleBatchGenerator::Init() {
    sub_A1DB40(this);
}
// Binary VA: 0xa2b3a0
void SimpleBatchGenerator::Load(StreamBase *stream) {
    sub_A2B3A0(this, stream);
}
// Binary VA: 0xa37490
void SimpleBatchGenerator::Unload() {
    sub_A37490(this);
}

// Binary VA: 0xa1db80
void MasterCamera::Init() {
    sub_A1DB80(this);
}
// Binary VA: 0xa1dd60
void MasterCamera::Load(StreamBase *stream) {
    sub_A1DD60(reinterpret_cast<uint8_t *>(this), stream);
}
// Binary VA: 0xa37470
void MasterCamera::Unload() {
    sub_A37470(this);
}

// Binary VA: 0xa1e3c0
void CameraPresetGroup::Init() {
    sub_A1E3C0(this);
}
// Binary VA: 0xa1e3e0
void CameraPresetGroup::Load(StreamBase *stream) {
    sub_A1E3E0(reinterpret_cast<uint8_t *>(this), stream);
}
// Binary VA: 0xa37450
void CameraPresetGroup::Unload() {
    sub_A37450(this);
}

// Binary VA: 0xa1e520
void CharacterSoundFX::Init() {
    sub_A1E520(this);
}
// Binary VA: 0xa262d0
void CharacterSoundFX::Load(StreamBase *stream) {
    sub_A262D0(this, stream);
}
// Binary VA: 0xa36de0
void CharacterSoundFX::Unload() {
    sub_A36DE0(this);
}

// Binary VA: 0xa1e660
void CheatScript::Init() {
    sub_A1E660(this);
}
// Binary VA: 0xa26190
void CheatScript::Load(StreamBase *stream) {
    sub_A26190(this, stream);
}
// Binary VA: 0xa36d60
void CheatScript::Unload() {
    sub_A36D60(this);
}

// Binary VA: 0xa1e690
void CheatSettingsSchema::Init() {
    sub_A1E690(this);
}
// Binary VA: 0xa2b2e0
void CheatSettingsSchema::Load(StreamBase *stream) {
    sub_A2B2E0(this, stream);
}
// Binary VA: 0xa36d00
void CheatSettingsSchema::Unload() {
    sub_A36D00(this);
}

// Binary VA: 0xa1e6b0 (migrated from recovered_vslots.c)
void Anim_ID::Init() {
    m_isLoaded = false;
    m_fields08[0] = 0;
}
// Binary VA: 0xa1e6d0
void Anim_ID::Load(StreamBase *stream) {
    sub_A1E6D0(reinterpret_cast<uint8_t *>(this), stream);
}
// Binary VA: 0xa36ce0
void Anim_ID::Unload() {
    sub_A36CE0(this);
}

// Binary VA: 0xa1e720
void DialogID::Init() {
    sub_A1E720(this);
}
// Binary VA: 0xa2b220
void DialogID::Load(StreamBase *stream) {
    sub_A2B220(this, stream);
}
// Binary VA: 0xa36c80
void DialogID::Unload() {
    sub_A36C80(this);
}

// Binary VA: 0xa1e740
void Dialog::Init() {
    sub_A1E740(this);
}
// Binary VA: 0xa2d010
void Dialog::Load(StreamBase *stream) {
    sub_A2D010(this, stream);
}
// Binary VA: 0xa36c10
void Dialog::Unload() {
    sub_A36C10(this);
}

// Binary VA: 0xa1e7a0
void Faction::Init() {
    sub_A1E7A0(this);
}
// Binary VA: 0xa1e7c0
void Faction::Load(StreamBase *stream) {
    sub_A1E7C0(reinterpret_cast<uint8_t *>(this), stream);
}
// Binary VA: 0xa36bf0
void Faction::Unload() {
    sub_A36BF0(this);
}

// Binary VA: 0xa1e830
void Reputation::Init() {
    sub_A1E830(this);
}
// Binary VA: 0xa1e850
void Reputation::Load(StreamBase *stream) {
    sub_A1E850(reinterpret_cast<uint8_t *>(this), stream);
}
// Binary VA: 0xa36bd0
void Reputation::Unload() {
    sub_A36BD0(this);
}

// Binary VA: 0xa1e8c0
void ReputationLevel::Init() {
    sub_A1E8C0(this);
}
// Binary VA: 0xa2af50
void ReputationLevel::Load(StreamBase *stream) {
    sub_A2AF50(this, stream);
}
// Binary VA: 0xa36b00
void ReputationLevel::Unload() {
    sub_A36B00(this);
}

// Binary VA: 0xa1e920
void GangBattlesSchema::Init() {
    sub_A1E920(this);
}
// Binary VA: 0xa25fd0
void GangBattlesSchema::Load(StreamBase *stream) {
    sub_A25FD0(this, stream);
}
// Binary VA: 0xa36a60
void GangBattlesSchema::Unload() {
    sub_A36A60(this);
}

// Binary VA: 0xa1e950
void CustomCategory::Init() {
    sub_A1E950(this);
}
// Binary VA: 0xa25ea0
void CustomCategory::Load(StreamBase *stream) {
    sub_A25EA0(this, stream);
}
// Binary VA: 0xa369e0
void CustomCategory::Unload() {
    sub_A369E0(this);
}

// Binary VA: 0xa1e980
void VehicleCategory::Init() {
    sub_A1E980(this);
}
// Binary VA: 0xa25d70
void VehicleCategory::Load(StreamBase *stream) {
    sub_A25D70(this, stream);
}
// Binary VA: 0xa36960
void VehicleCategory::Unload() {
    sub_A36960(this);
}

// Binary VA: 0xa1e9b0
void Gear::Init() {
    sub_A1E9B0(this);
}
// Binary VA: 0xa1e9d0
void Gear::Load(StreamBase *stream) {
    sub_A1E9D0(reinterpret_cast<uint8_t *>(this), stream);
}
// Binary VA: 0xa36940
void Gear::Unload() {
    sub_A36940(this);
}

// Binary VA: 0xa1ea40
void SPCosts::Init() {
    sub_A1EA40(this);
}
// Binary VA: 0xa1ea70
void SPCosts::Load(StreamBase *stream) {
    sub_A1EA70(reinterpret_cast<uint8_t *>(this), stream);
}
// Binary VA: 0xa36920
void SPCosts::Unload() {
    sub_A36920(this);
}

// Binary VA: 0xa1eb10
void AbilitySections::Init() {
    sub_A1EB10(this);
}
// Binary VA: 0xa2ae90
void AbilitySections::Load(StreamBase *stream) {
    sub_A2AE90(this, stream);
}
// Binary VA: 0xa368d0
void AbilitySections::Unload() {
    sub_A368D0(this);
}

// Binary VA: 0xa1eb40
void Abilities::Init() {
    sub_A1EB40(this);
}
// Binary VA: 0xa32360
void Abilities::Load(StreamBase *stream) {
    sub_A32360(this, stream);
}
// Binary VA: 0xa36810
void Abilities::Unload() {
    sub_A36810(this);
}

// Binary VA: 0xa1ebc0
void AbilityDefinitions::Init() {
    sub_A1EBC0(this);
}
// Binary VA: 0xa1ec00
void AbilityDefinitions::Load(StreamBase *stream) {
    sub_A1EC00(reinterpret_cast<uint8_t *>(this), stream);
}
// Binary VA: 0xa367f0
void AbilityDefinitions::Unload() {
    sub_A367F0(this);
}

// Binary VA: 0xa1ecd0
void AbilityModel::Init() {
    sub_A1ECD0(this);
}
// Binary VA: 0xa322b0
void AbilityModel::Load(StreamBase *stream) {
    sub_A322B0(this, stream);
}
// Binary VA: 0xa367a0
void AbilityModel::Unload() {
    sub_A367A0(this);
}

// Binary VA: 0xa1ed00 (migrated from recovered_vslots.c)
void AiProperties::Init() {
    m_isLoaded = false;
    m_fields08[0]  = 40;
    m_fields08[1]  = 5000;
    m_fields08[2]  = 90;
    m_fields08[3]  = 30000;
    m_fields08[4]  = 25;
    m_fields08[5]  = 25;
    m_fields08[6]  = 500;
    m_fields08[7]  = 2000;
    m_fields08[8]  = 5000;
    m_fields08[9]  = 10000;
    m_fields08[10] = 6000;
    m_fields08[11] = 10000;
    m_fields08[12] = 0;
    auto *raw = reinterpret_cast<uint8_t *>(this);
    raw[0x3c] = 0;
    raw[0x3d] = 0;
    raw[0x3e] = 1;
    m_fields08[14] = 500;
    m_fields08[15] = 4000;
    m_fields08[16] = FloatBits(1.0f);
    m_fields08[17] = 1875;
    m_fields08[18] = 25;
    m_fields08[19] = FloatBits(1.0f);
    m_fields08[20] = FloatBits(1.0f);
    m_fields08[21] = FloatBits(1.0f);
    m_fields08[22] = FloatBits(1.0f);
    m_fields08[23] = FloatBits(0.95f);
}
// Binary VA: 0xa1edb0
void AiProperties::Load(StreamBase *stream) {
    sub_A1EDB0(reinterpret_cast<uint8_t *>(this), stream);
}
// Binary VA: 0xa36780
void AiProperties::Unload() {
    sub_A36780(this);
}

// Binary VA: 0xa1f050
void CollectibleInfo::Init() {
    sub_A1F050(this);
}
// Binary VA: 0xa2abb0
void CollectibleInfo::Load(StreamBase *stream) {
    sub_A2ABB0(this, stream);
}
// Binary VA: 0xa366c0
void CollectibleInfo::Unload() {
    sub_A366C0(this);
}

// Binary VA: 0xa1f0c0
void DailyGift::Init() {
    sub_A1F0C0(this);
}
// Binary VA: 0xa1f0e0
void DailyGift::Load(StreamBase *stream) {
    sub_A1F0E0(reinterpret_cast<uint8_t *>(this), stream);
}
// Binary VA: 0xa366a0
void DailyGift::Unload() {
    sub_A366A0(this);
}

// Binary VA: 0xa1f150
void DamageInfoStruct::Init() {
    sub_A1F150(this);
}
// Binary VA: 0xa1f180
void DamageInfoStruct::Load(StreamBase *stream) {
    sub_A1F180(reinterpret_cast<uint8_t *>(this), stream);
}
// Binary VA: 0xa36680
void DamageInfoStruct::Unload() {
    sub_A36680(this);
}

// Binary VA: 0xa1f210
void GivDaytimeSchema::Init() {
    sub_A1F210(this);
}
// Binary VA: 0xa1f230
void GivDaytimeSchema::Load(StreamBase *stream) {
    sub_A1F230(reinterpret_cast<uint8_t *>(this), stream);
}
// Binary VA: 0xa36660
void GivDaytimeSchema::Unload() {
    sub_A36660(this);
}

// Binary VA: 0xa1f2a0
void FadeInfo::Init() {
    sub_A1F2A0(this);
}
// Binary VA: 0xa1f2d0
void FadeInfo::Load(StreamBase *stream) {
    sub_A1F2D0(reinterpret_cast<uint8_t *>(this), stream);
}
// Binary VA: 0xa36640
void FadeInfo::Unload() {
    sub_A36640(this);
}

// Binary VA: 0xa1f360
void InteractionPropertiesPreset::Init() {
    sub_A1F360(this);
}
// Binary VA: 0xa2aa70
void InteractionPropertiesPreset::Load(StreamBase *stream) {
    sub_A2AA70(this, stream);
}
// Binary VA: 0xa365c0
void InteractionPropertiesPreset::Unload() {
    sub_A365C0(this);
}

// Binary VA: 0xa1f390
void TypeChoices::Init() {
    sub_A1F390(this);
}
// Binary VA: 0xa321f0
void TypeChoices::Load(StreamBase *stream) {
    sub_A321F0(this, stream);
}
// Binary VA: 0xa36560
void TypeChoices::Unload() {
    sub_A36560(this);
}

// Binary VA: 0xa1f3b0
void BestWeaponSubtype::Init() {
    sub_A1F3B0(this);
}
// Binary VA: 0xa2a9b0
void BestWeaponSubtype::Load(StreamBase *stream) {
    sub_A2A9B0(this, stream);
}
// Binary VA: 0xa36500
void BestWeaponSubtype::Unload() {
    sub_A36500(this);
}

// Binary VA: 0xa1f3d0
void WeaponChoices::Init() {
    sub_A1F3D0(this);
}
// Binary VA: 0xa32130
void WeaponChoices::Load(StreamBase *stream) {
    sub_A32130(this, stream);
}
// Binary VA: 0xa364a0
void WeaponChoices::Unload() {
    sub_A364A0(this);
}

// Binary VA: 0xa1f3f0
void ClothChoices::Init() {
    sub_A1F3F0(this);
}
// Binary VA: 0xa32070
void ClothChoices::Load(StreamBase *stream) {
    sub_A32070(this, stream);
}
// Binary VA: 0xa36440
void ClothChoices::Unload() {
    sub_A36440(this);
}

// Binary VA: 0xa1f410
void VehicleChoices::Init() {
    sub_A1F410(this);
}
// Binary VA: 0xa31fb0
void VehicleChoices::Load(StreamBase *stream) {
    sub_A31FB0(this, stream);
}
// Binary VA: 0xa363e0
void VehicleChoices::Unload() {
    sub_A363E0(this);
}

// Binary VA: 0xa1f430
void MiscChoices::Init() {
    sub_A1F430(this);
}
// Binary VA: 0xa31ef0
void MiscChoices::Load(StreamBase *stream) {
    sub_A31EF0(this, stream);
}
// Binary VA: 0xa36380
void MiscChoices::Unload() {
    sub_A36380(this);
}

// Binary VA: 0xa1f450
void LevelChoices::Init() {
    sub_A1F450(this);
}
// Binary VA: 0xa31e30
void LevelChoices::Load(StreamBase *stream) {
    sub_A31E30(this, stream);
}
// Binary VA: 0xa36320
void LevelChoices::Unload() {
    sub_A36320(this);
}

// Binary VA: 0xa1f470
void RarityChoices::Init() {
    sub_A1F470(this);
}
// Binary VA: 0xa31d70
void RarityChoices::Load(StreamBase *stream) {
    sub_A31D70(this, stream);
}
// Binary VA: 0xa362c0
void RarityChoices::Unload() {
    sub_A362C0(this);
}

// Binary VA: 0xa1f490
void CashChoices::Init() {
    sub_A1F490(this);
}
// Binary VA: 0xa31c30
void CashChoices::Load(StreamBase *stream) {
    sub_A31C30(this, stream);
}
// Binary VA: 0xa36240
void CashChoices::Unload() {
    sub_A36240(this);
}

// Binary VA: 0xa1f4c0
void AmmoChoices::Init() {
    sub_A1F4C0(this);
}
// Binary VA: 0xa31af0
void AmmoChoices::Load(StreamBase *stream) {
    sub_A31AF0(this, stream);
}
// Binary VA: 0xa361c0
void AmmoChoices::Unload() {
    sub_A361C0(this);
}

// Binary VA: 0xa1f4f0
void LootTable::Init() {
    sub_A1F4F0(this);
}
// Binary VA: 0xa1f550
void LootTable::Load(StreamBase *stream) {
    sub_A1F550(reinterpret_cast<uint8_t *>(this), stream);
}
// Binary VA: 0xa361a0
void LootTable::Unload() {
    sub_A361A0(this);
}

// Binary VA: 0xa1f680 (migrated from recovered_vslots.c)
void GivLootExtraSchema::Init() {
    m_isLoaded = false;
    m_fields08[0] = 0;
}
// Binary VA: 0xa1f6a0
void GivLootExtraSchema::Load(StreamBase *stream) {
    sub_A1F6A0(reinterpret_cast<uint8_t *>(this), stream);
}
// Binary VA: 0xa36180
void GivLootExtraSchema::Unload() {
    sub_A36180(this);
}

// Binary VA: 0xa1f6f0
void PaletteChoices::Init() {
    sub_A1F6F0(this);
}
// Binary VA: 0xa319a0
void PaletteChoices::Load(StreamBase *stream) {
    sub_A319A0(this, stream);
}
// Binary VA: 0xa36100
void PaletteChoices::Unload() {
    sub_A36100(this);
}

// Binary VA: 0xa1f720
void CrateLoot::Init() {
    sub_A1F720(this);
}
// Binary VA: 0xa31820
void CrateLoot::Load(StreamBase *stream) {
    sub_A31820(this, stream);
}
// Binary VA: 0xa36080
void CrateLoot::Unload() {
    sub_A36080(this);
}

// Binary VA: 0xa1f760 (migrated from recovered_vslots.c)
void GivLoyaltyPrizesSchema0::Init() {
    m_isLoaded = false;
    m_fields08[0] = static_cast<uint32_t>(-1);
}
// Binary VA: 0xa1f780
void GivLoyaltyPrizesSchema0::Load(StreamBase *stream) {
    sub_A1F780(reinterpret_cast<uint8_t *>(this), stream);
}
// Binary VA: 0xa36060
void GivLoyaltyPrizesSchema0::Unload() {
    sub_A36060(this);
}

// Binary VA: 0xa1f7d0
void GivLoyaltyPrizesSchema1::Init() {
    sub_A1F7D0(this);
}
// Binary VA: 0xa2a8f0
void GivLoyaltyPrizesSchema1::Load(StreamBase *stream) {
    sub_A2A8F0(this, stream);
}
// Binary VA: 0xa36000
void GivLoyaltyPrizesSchema1::Unload() {
    sub_A36000(this);
}

// Binary VA: 0xa1f7f0
void GivLoyaltyPrizesSchema2::Init() {
    sub_A1F7F0(this);
}
// Binary VA: 0xa1f810
void GivLoyaltyPrizesSchema2::Load(StreamBase *stream) {
    sub_A1F810(reinterpret_cast<uint8_t *>(this), stream);
}
// Binary VA: 0xa35fe0
void GivLoyaltyPrizesSchema2::Unload() {
    sub_A35FE0(this);
}

// Binary VA: 0xa1f880
void MaterialInfo::Init() {
    sub_A1F880(this);
}
// Binary VA: 0xa31470
void MaterialInfo::Load(StreamBase *stream) {
    sub_A31470(this, stream);
}
// Binary VA: 0xa35ee0
void MaterialInfo::Unload() {
    sub_A35EE0(this);
}

// Binary VA: 0xa1f920
void MaterialSetDefinition::Init() {
    sub_A1F920(this);
}
// Binary VA: 0xa1f970
void MaterialSetDefinition::Load(StreamBase *stream) {
    sub_A1F970(reinterpret_cast<uint8_t *>(this), stream);
}
// Binary VA: 0xa35ec0
void MaterialSetDefinition::Unload() {
    sub_A35EC0(this);
}

// Binary VA: 0xa1fa70
void MeleeStrikes::Init() {
    sub_A1FA70(this);
}
// Binary VA: 0xa256c0
void MeleeStrikes::Load(StreamBase *stream) {
    sub_A256C0(this, stream);
}
// Binary VA: 0xa35c20
void MeleeStrikes::Unload() {
    sub_A35C20(this);
}

// Binary VA: 0xa1fb00
void HudFeatureEnability::Init() {
    sub_A1FB00(reinterpret_cast<uint8_t *>(this));
}
// Binary VA: 0xa1fb20
void HudFeatureEnability::Load(StreamBase *stream) {
    sub_A1FB20(reinterpret_cast<uint8_t *>(this), stream);
}
// Binary VA: 0xa35c00
void HudFeatureEnability::Unload() {
    sub_A35C00(this);
}

// Binary VA: 0xa1fbe0 (migrated from recovered_vslots.c)
void MenuFeatureEnability::Init() {
    m_isLoaded = false;
    m_flag05 = false; // tail-pad reuse at +0x05 (base_struct dsize == 5)
}
// Binary VA: 0xa1fbf0
void MenuFeatureEnability::Load(StreamBase *stream) {
    sub_A1FBF0(reinterpret_cast<uint8_t *>(this), stream);
}
// Binary VA: 0xa35be0
void MenuFeatureEnability::Unload() {
    sub_A35BE0(this);
}

// Binary VA: 0xa1fc50
void MenuModel::Init() {
    sub_A1FC50(this);
}
// Binary VA: 0xa31350
void MenuModel::Load(StreamBase *stream) {
    sub_A31350(this, stream);
}
// Binary VA: 0xa35b70
void MenuModel::Unload() {
    sub_A35B70(this);
}

// Binary VA: 0xa1fc90
void Language::Init() {
    sub_A1FC90(this);
}
// Binary VA: 0xa2a840
void Language::Load(StreamBase *stream) {
    sub_A2A840(this, stream);
}
// Binary VA: 0xa35b20
void Language::Unload() {
    sub_A35B20(this);
}

// Binary VA: 0xa1fcc0
void GivMenuOptionsSchema0::Init() {
    sub_A1FCC0(this);
}
// Binary VA: 0xa2a760
void GivMenuOptionsSchema0::Load(StreamBase *stream) {
    sub_A2A760(this, stream);
}
// Binary VA: 0xa35ac0
void GivMenuOptionsSchema0::Unload() {
    sub_A35AC0(this);
}

// Binary VA: 0xa1fce0
void GivMenuOptionsSchema1::Init() {
    sub_A1FCE0(this);
}
// Binary VA: 0xa2a580
void GivMenuOptionsSchema1::Load(StreamBase *stream) {
    sub_A2A580(this, stream);
}
// Binary VA: 0xa35a20
void GivMenuOptionsSchema1::Unload() {
    sub_A35A20(this);
}

// Binary VA: 0xa1fd20
void SlotMachineSetting::Init() {
    sub_A1FD20(this);
}
// Binary VA: 0xa2a410
void SlotMachineSetting::Load(StreamBase *stream) {
    sub_A2A410(this, stream);
}
// Binary VA: 0xa35990
void SlotMachineSetting::Unload() {
    sub_A35990(this);
}

// Binary VA: 0xa1fd60
void PayTableSetting::Init() {
    sub_A1FD60(this);
}
// Binary VA: 0xa2a340
void PayTableSetting::Load(StreamBase *stream) {
    sub_A2A340(this, stream);
}
// Binary VA: 0xa35940
void PayTableSetting::Unload() {
    sub_A35940(this);
}

// Binary VA: 0xa1fda0
void MissionLoadout::Init() {
    sub_A1FDA0(this);
}
// Binary VA: 0xa2a270
void MissionLoadout::Load(StreamBase *stream) {
    sub_A2A270(this, stream);
}
// Binary VA: 0xa358e0
void MissionLoadout::Unload() {
    sub_A358E0(this);
}

// Binary VA: 0xa1fdc0
void RepeatableMissionGroups::Init() {
    sub_A1FDC0(this);
}
// Binary VA: 0xa1fde0
void RepeatableMissionGroups::Load(StreamBase *stream) {
    sub_A1FDE0(reinterpret_cast<uint8_t *>(this), stream);
}
// Binary VA: 0xa358c0
void RepeatableMissionGroups::Unload() {
    sub_A358C0(this);
}

// Binary VA: 0xa1fe50 (migrated from recovered_vslots.c)
void MissionSections::Init() {
    m_isLoaded = false;
}
// Binary VA: 0xa1fe60
void MissionSections::Load(StreamBase *stream) {
    (void)stream;
    sub_A1FE60(reinterpret_cast<uint8_t *>(this));
}
// Binary VA: 0xa358a0
void MissionSections::Unload() {
    sub_A358A0(this);
}

// Binary VA: 0xa1fe90
void MissionTypes::Init() {
    sub_A1FE90(this);
}
// Binary VA: 0xa1fed0
void MissionTypes::Load(StreamBase *stream) {
    sub_A1FED0(reinterpret_cast<uint8_t *>(this), stream);
}
// Binary VA: 0xa35880
void MissionTypes::Unload() {
    sub_A35880(this);
}

// Binary VA: 0xa1ff90
void TraditionalRewards::Init() {
    sub_A1FF90(this);
}
// Binary VA: 0xa1ffc0
void TraditionalRewards::Load(StreamBase *stream) {
    sub_A1FFC0(reinterpret_cast<uint8_t *>(this), stream);
}
// Binary VA: 0xa35860
void TraditionalRewards::Unload() {
    sub_A35860(this);
}

// Binary VA: 0xa20060
void RepeatableRewards::Init() {
    sub_A20060(this);
}
// Binary VA: 0xa20080
void RepeatableRewards::Load(StreamBase *stream) {
    sub_A20080(reinterpret_cast<uint8_t *>(this), stream);
}
// Binary VA: 0xa35840
void RepeatableRewards::Unload() {
    sub_A35840(this);
}

// Binary VA: 0xa20110
void GIV_MissionGiver::Init() {
    sub_A20110(this);
}
// Binary VA: 0xa2a130
void GIV_MissionGiver::Load(StreamBase *stream) {
    sub_A2A130(this, stream);
}
// Binary VA: 0xa357c0
void GIV_MissionGiver::Unload() {
    sub_A357C0(this);
}

// Binary VA: 0xa20150
void ChapterList::Init() {
    sub_A20150(this);
}
// Binary VA: 0xa20170
void ChapterList::Load(StreamBase *stream) {
    sub_A20170(reinterpret_cast<uint8_t *>(this), stream);
}
// Binary VA: 0xa357a0
void ChapterList::Unload() {
    sub_A357A0(this);
}

// Binary VA: 0xa201e0
void MissionList::Init() {
    sub_A201E0(this);
}
// Binary VA: 0xa2c7b0
void MissionList::Load(StreamBase *stream) {
    sub_A2C7B0(this, stream);
}
// Binary VA: 0xa355b0
void MissionList::Unload() {
    sub_A355B0(this);
}

// Binary VA: 0xa20340
void GivOldUserGiftsSchema::Init() {
    sub_A20340(this);
}
// Binary VA: 0xa20360
void GivOldUserGiftsSchema::Load(StreamBase *stream) {
    sub_A20360(reinterpret_cast<uint8_t *>(this), stream);
}
// Binary VA: 0xa35590
void GivOldUserGiftsSchema::Unload() {
    sub_A35590(this);
}

// Binary VA: 0xa203d0
void SocialFriend::Init() {
    sub_A203D0(this);
}
// Binary VA: 0xa29ff0
void SocialFriend::Load(StreamBase *stream) {
    sub_A29FF0(this, stream);
}
// Binary VA: 0xa35510
void SocialFriend::Unload() {
    sub_A35510(this);
}

// Binary VA: 0xa20400
void FakedNPC_Friend::Init() {
    sub_A20400(this);
}
// Binary VA: 0xa29ee0
void FakedNPC_Friend::Load(StreamBase *stream) {
    sub_A29EE0(this, stream);
}
// Binary VA: 0xa354a0
void FakedNPC_Friend::Unload() {
    sub_A354A0(this);
}

// Binary VA: 0xa20430
void Leaderboard::Init() {
    sub_A20430(this);
}
// Binary VA: 0xa29dd0
void Leaderboard::Load(StreamBase *stream) {
    sub_A29DD0(this, stream);
}
// Binary VA: 0xa35430
void Leaderboard::Unload() {
    sub_A35430(this);
}

// Binary VA: 0xa20460
void SeshatKey::Init() {
    sub_A20460(this);
}
// Binary VA: 0xa25590
void SeshatKey::Load(StreamBase *stream) {
    sub_A25590(this, stream);
}
// Binary VA: 0xa353b0
void SeshatKey::Unload() {
    sub_A353B0(this);
}

// Binary VA: 0xa20490
void RewardInfo::Init() {
    sub_A20490(this);
}
// Binary VA: 0xa29d10
void RewardInfo::Load(StreamBase *stream) {
    sub_A29D10(this, stream);
}
// Binary VA: 0xa35350
void RewardInfo::Unload() {
    sub_A35350(this);
}

// Binary VA: 0xa204b0
void GivOnlineFederationExtraSchema::Init() {
    sub_A204B0(this);
}
// Binary VA: 0xa204d0
void GivOnlineFederationExtraSchema::Load(StreamBase *stream) {
    sub_A204D0(reinterpret_cast<uint8_t *>(this), stream);
}
// Binary VA: 0xa35330
void GivOnlineFederationExtraSchema::Unload() {
    sub_A35330(this);
}

// Binary VA: 0xa20540
void InAppConstant::Init() {
    sub_A20540(this);
}
// Binary VA: 0xa29b70
void InAppConstant::Load(StreamBase *stream) {
    sub_A29B70(this, stream);
}
// Binary VA: 0xa35290
void InAppConstant::Unload() {
    sub_A35290(this);
}

// Binary VA: 0xa20580 (migrated from recovered_vslots.c)
void HelpMenuCategories::Init() {
    m_isLoaded = false;
    m_fields08[0] = 0;
}
// Binary VA: 0xa205a0
void HelpMenuCategories::Load(StreamBase *stream) {
    sub_A205A0(reinterpret_cast<uint8_t *>(this), stream);
}
// Binary VA: 0xa35270
void HelpMenuCategories::Unload() {
    sub_A35270(this);
}

// Binary VA: 0xa205f0
void HelpMenuContentSections::Init() {
    sub_A205F0(this);
}
// Binary VA: 0xa29a60
void HelpMenuContentSections::Load(StreamBase *stream) {
    sub_A29A60(this, stream);
}
// Binary VA: 0xa35200
void HelpMenuContentSections::Unload() {
    sub_A35200(this);
}

// Binary VA: 0xa20620
void ParachuteInfo::Init() {
    sub_A20620(this);
}
// Binary VA: 0xa311a0
void ParachuteInfo::Load(StreamBase *stream) {
    sub_A311A0(this, stream);
}
// Binary VA: 0xa351b0
void ParachuteInfo::Unload() {
    sub_A351B0(this);
}

// Binary VA: 0xa206a0
void PawnShop::Init() {
    sub_A206A0(this);
}
// Binary VA: 0xa29960
void PawnShop::Load(StreamBase *stream) {
    sub_A29960(this, stream);
}
// Binary VA: 0xa35150
void PawnShop::Unload() {
    sub_A35150(this);
}

// Binary VA: 0xa206d0
void PawnShopOverrideItems::Init() {
    sub_A206D0(this);
}
// Binary VA: 0xa298a0
void PawnShopOverrideItems::Load(StreamBase *stream) {
    sub_A298A0(this, stream);
}
// Binary VA: 0xa350f0
void PawnShopOverrideItems::Unload() {
    sub_A350F0(this);
}

// Binary VA: 0xa206f0
void MoneyTrackerStat::Init() {
    sub_A206F0(this);
}
// Binary VA: 0xa297f0
void MoneyTrackerStat::Load(StreamBase *stream) {
    sub_A297F0(this, stream);
}
// Binary VA: 0xa350a0
void MoneyTrackerStat::Unload() {
    sub_A350A0(this);
}

// Binary VA: 0xa20720
void RadioAd::Init() {
    sub_A20720(this);
}
// Binary VA: 0xa25480
void RadioAd::Load(StreamBase *stream) {
    sub_A25480(this, stream);
}
// Binary VA: 0xa35010
void RadioAd::Unload() {
    sub_A35010(this);
}

// Binary VA: 0xa20740
void RadioStation::Init() {
    sub_A20740(this);
}
// Binary VA: 0xa2c430
void RadioStation::Load(StreamBase *stream) {
    sub_A2C430(this, stream);
}
// Binary VA: 0xa34eb0
void RadioStation::Unload() {
    sub_A34EB0(this);
}

// Binary VA: 0xa207a0
void Districts::Init() {
    sub_A207A0(this);
}
// Binary VA: 0xa296c0
void Districts::Load(StreamBase *stream) {
    sub_A296C0(this, stream);
}
// Binary VA: 0xa34e60
void Districts::Unload() {
    sub_A34E60(this);
}

// Binary VA: 0xa207f0 (migrated from recovered_vslots.c)
void GivRealEstateExtraSchema::Init() {
    m_isLoaded = false;
    m_fields08[0] = static_cast<uint32_t>(-1);
}
// Binary VA: 0xa20810
void GivRealEstateExtraSchema::Load(StreamBase *stream) {
    sub_A20810(reinterpret_cast<uint8_t *>(this), stream);
}
// Binary VA: 0xa34e40
void GivRealEstateExtraSchema::Unload() {
    sub_A34E40(this);
}

// Binary VA: 0xa20860
void Properties::Init() {
    sub_A20860(this);
}
// Binary VA: 0xa29540
void Properties::Load(StreamBase *stream) {
    sub_A29540(this, stream);
}
// Binary VA: 0xa34dd0
void Properties::Unload() {
    sub_A34DD0(this);
}

// Binary VA: 0xa208c0
void RealEstateConstants::Init() {
    sub_A208C0(this);
}
// Binary VA: 0xa253e0
void RealEstateConstants::Load(StreamBase *stream) {
    sub_A253E0(this, stream);
}
// Binary VA: 0xa34d80
void RealEstateConstants::Unload() {
    sub_A34D80(this);
}

// Binary VA: 0xa208e0
void DistrictUpgradeOrder::Init() {
    sub_A208E0(this);
}
// Binary VA: 0xa29480
void DistrictUpgradeOrder::Load(StreamBase *stream) {
    sub_A29480(this, stream);
}
// Binary VA: 0xa34d20
void DistrictUpgradeOrder::Unload() {
    sub_A34D20(this);
}

// Binary VA: 0xa20900
void DistrictUpgrades::Init() {
    sub_A20900(this);
}
// Binary VA: 0xa29290
void DistrictUpgrades::Load(StreamBase *stream) {
    sub_A29290(this, stream);
}
// Binary VA: 0xa34c90
void DistrictUpgrades::Unload() {
    sub_A34C90(this);
}

// Binary VA: 0xa20950
void PropertySizes::Init() {
    sub_A20950(this);
}
// Binary VA: 0xa20970
void PropertySizes::Load(StreamBase *stream) {
    sub_A20970(reinterpret_cast<uint8_t *>(this), stream);
}
// Binary VA: 0xa34c70
void PropertySizes::Unload() {
    sub_A34C70(this);
}

// Binary VA: 0xa209e0 (migrated from recovered_vslots.c)
void LevelUpRewards::Init() {
    m_isLoaded = false;
    m_fields08[0] = 0;
}
// Binary VA: 0xa20a00
void LevelUpRewards::Load(StreamBase *stream) {
    sub_A20A00(reinterpret_cast<uint8_t *>(this), stream);
}
// Binary VA: 0xa34c50
void LevelUpRewards::Unload() {
    sub_A34C50(this);
}

// Binary VA: 0xa20a50
void RespectLevelCurve::Init() {
    sub_A20A50(this);
}
// Binary VA: 0xa20a70
void RespectLevelCurve::Load(StreamBase *stream) {
    sub_A20A70(reinterpret_cast<uint8_t *>(this), stream);
}
// Binary VA: 0xa34c30
void RespectLevelCurve::Unload() {
    sub_A34C30(this);
}

// Binary VA: 0xa20ae0
void RespectActions::Init() {
    sub_A20AE0(this);
}
// Binary VA: 0xa20b00
void RespectActions::Load(StreamBase *stream) {
    sub_A20B00(reinterpret_cast<uint8_t *>(this), stream);
}
// Binary VA: 0xa34c10
void RespectActions::Unload() {
    sub_A34C10(this);
}

// Binary VA: 0xa20b70
void TreeShaderInfo::Init() {
    sub_A20B70(this);
}
// Binary VA: 0xa31070
void TreeShaderInfo::Load(StreamBase *stream) {
    sub_A31070(this, stream);
}
// Binary VA: 0xa34bb0
void TreeShaderInfo::Unload() {
    sub_A34BB0(this);
}

// Binary VA: 0xa20bb0
void SpawnInputsPreset::Init() {
    m_isLoaded = false;
    m_fields08[0] = 0x6a4u;
    m_fields08[1] = 0xbb8u;
    m_fields08[2] = 0x3e80u;
    m_fields08[3] = 0x3e80u;
    m_fields08[4] = 0x190u;
    for (int i = 5; i < 15; ++i) m_fields08[i] = 0;
}
// Binary VA: 0xa28f70
void SpawnInputsPreset::Load(StreamBase *stream) {
    sub_A28F70(this, stream);
}
// Binary VA: 0xa34ae0
void SpawnInputsPreset::Unload() {
    sub_A34AE0(this);
}

// Binary VA: 0xa20c30
void SpawnInfo::Init() {
    sub_A20C30(this);
}
// Binary VA: 0xa20c50
void SpawnInfo::Load(StreamBase *stream) {
    sub_A20C50(reinterpret_cast<uint8_t *>(this), stream);
}
// Binary VA: 0xa34ac0
void SpawnInfo::Unload() {
    sub_A34AC0(this);
}

// Binary VA: 0xa20cc0 (migrated from recovered_vslots.c)
void StatCounter::Init() {
    m_isLoaded = false;
}
// Binary VA: 0xa20cd0
void StatCounter::Load(StreamBase *stream) {
    (void)stream;
    sub_A20CD0(reinterpret_cast<uint8_t *>(this));
}
// Binary VA: 0xa34aa0
void StatCounter::Unload() {
    sub_A34AA0(this);
}

// Binary VA: 0xa20d00
void NPCSteeringBehavior::Init() {
    sub_A20D00(this);
}
// Binary VA: 0xa20d80
void NPCSteeringBehavior::Load(StreamBase *stream) {
    sub_A20D80(reinterpret_cast<uint8_t *>(this), stream);
}
// Binary VA: 0xa34a80
void NPCSteeringBehavior::Unload() {
    sub_A34A80(this);
}

// Binary VA: 0xa20f20
void VehicleDrivingBehavior::Init() {
    sub_A20F20(this);
}
// Binary VA: 0xa21080
void VehicleDrivingBehavior::Load(StreamBase *stream) {
    sub_A21080(reinterpret_cast<uint8_t *>(this), stream);
}
// Binary VA: 0xa34a60
void VehicleDrivingBehavior::Unload() {
    sub_A34A60(this);
}

// Binary VA: 0xa214d0
void Achievement::Init() {
    sub_A214D0(this);
}
// Binary VA: 0xa2c150
void Achievement::Load(StreamBase *stream) {
    sub_A2C150(this, stream);
}
// Binary VA: 0xa349b0
void Achievement::Unload() {
    sub_A349B0(this);
}

// Binary VA: 0xa21560
void TeleportZones::Init() {
    sub_A21560(this);
}
// Binary VA: 0xa28eb0
void TeleportZones::Load(StreamBase *stream) {
    sub_A28EB0(this, stream);
}
// Binary VA: 0xa34960
void TeleportZones::Unload() {
    sub_A34960(this);
}

// Binary VA: 0xa21590
void VehicleCover::Init() {
    sub_A21590(this);
}
// Binary VA: 0xa252f0
void VehicleCover::Load(StreamBase *stream) {
    sub_A252F0(this, stream);
}
// Binary VA: 0xa348f0
void VehicleCover::Unload() {
    sub_A348F0(this);
}

// Binary VA: 0xa215c0
void VehicleCoverList::Init() {
    sub_A215C0(this);
}
// Binary VA: 0xa28df0
void VehicleCoverList::Load(StreamBase *stream) {
    sub_A28DF0(this, stream);
}
// Binary VA: 0xa34890
void VehicleCoverList::Unload() {
    sub_A34890(this);
}

// Binary VA: 0xa215e0
void VFXInfo::Init() {
    sub_A215E0(this);
}
// Binary VA: 0xa30bf0
void VFXInfo::Load(StreamBase *stream) {
    sub_A30BF0(this, stream);
}
// Binary VA: 0xa34780
void VFXInfo::Unload() {
    sub_A34780(this);
}

void WantedLevel::VerifyLayout() {
    static_assert(sizeof(WantedLevel) == 60, "xmldata::structures::WantedLevel size mismatch");
    static_assert(alignof(WantedLevel) == 4, "xmldata::structures::WantedLevel align mismatch");
    static_assert(offsetof(WantedLevel, MayhemPoints) == 0x08, "WantedLevel::MayhemPoints");
    static_assert(offsetof(WantedLevel, Radius) == 0x0c, "WantedLevel::Radius");
    static_assert(offsetof(WantedLevel, StuckDespawnRadius) == 0x10, "WantedLevel::StuckDespawnRadius");
    static_assert(offsetof(WantedLevel, AutoIncreaseTimer) == 0x14, "WantedLevel::AutoIncreaseTimer");
    static_assert(offsetof(WantedLevel, EscapeTimeout) == 0x18, "WantedLevel::EscapeTimeout");
    static_assert(offsetof(WantedLevel, FrozenEscapedTime) == 0x1c, "WantedLevel::FrozenEscapedTime");
    static_assert(offsetof(WantedLevel, NumCops) == 0x20, "WantedLevel::NumCops");
    static_assert(offsetof(WantedLevel, RatioInVehicleIfOnFoot) == 0x24, "WantedLevel::RatioInVehicleIfOnFoot");
    static_assert(offsetof(WantedLevel, RatioInVehicleIfInVehicle) == 0x28, "WantedLevel::RatioInVehicleIfInVehicle");
    static_assert(offsetof(WantedLevel, OnFootSpawns) == 0x2c, "WantedLevel::OnFootSpawns");
    static_assert(offsetof(WantedLevel, VehicleSpawns) == 0x30, "WantedLevel::VehicleSpawns");
    static_assert(offsetof(WantedLevel, WantsToRamTarget) == 0x34, "WantedLevel::WantsToRamTarget");
    static_assert(offsetof(WantedLevel, SpawnRoadBlocks) == 0x35, "WantedLevel::SpawnRoadBlocks");
    static_assert(offsetof(WantedLevel, StatCounter_Escape) == 0x38, "WantedLevel::StatCounter_Escape");
}

// Binary VA: 0xa21680 (migrated from recovered_vslots.c g4r_a21680)
void WantedLevel::Init() {
    m_isLoaded                = false;
    MayhemPoints              = 0;
    Radius                    = 0;
    StuckDespawnRadius        = 999999;
    AutoIncreaseTimer         = 0;
    EscapeTimeout             = 0;
    FrozenEscapedTime         = 7500;
    NumCops                   = 0;
    RatioInVehicleIfOnFoot    = 0.9f;
    RatioInVehicleIfInVehicle = 1.0f;
    OnFootSpawns              = -1;
    VehicleSpawns             = -1;
    WantsToRamTarget          = false;
    SpawnRoadBlocks           = true;
    StatCounter_Escape        = -1;
}

// Binary VA: 0xa216f0
void WantedLevel::Load(StreamBase *stream) {
    if (m_isLoaded)
        Unload();
    m_isLoaded = true;

    stream->ReadAs(MayhemPoints);
    stream->ReadAs(Radius);
    stream->ReadAs(StuckDespawnRadius);
    stream->ReadAs(AutoIncreaseTimer);
    stream->ReadAs(EscapeTimeout);
    stream->ReadAs(FrozenEscapedTime);
    stream->ReadAs(NumCops);
    stream->ReadAs(RatioInVehicleIfOnFoot);
    stream->ReadAs(RatioInVehicleIfInVehicle);
    stream->ReadAs(OnFootSpawns);
    stream->ReadAs(VehicleSpawns);

    uint8_t flagByte = 0;
    stream->Read(&flagByte, 1);
    WantsToRamTarget = (flagByte != 0);

    stream->Read(&flagByte, 1);
    SpawnRoadBlocks = (flagByte != 0);

    stream->ReadAs(StatCounter_Escape);
}

// Binary VA: 0xa34760
void WantedLevel::Unload() {
    if (!m_isLoaded)
        return;
    m_isLoaded = false;
    Init();
}

// Binary VA: 0xa21870
void MayhemAction::Init() {
    sub_A21870(this);
}
// Binary VA: 0xa28d30
void MayhemAction::Load(StreamBase *stream) {
    sub_A28D30(this, stream);
}
// Binary VA: 0xa34700
void MayhemAction::Unload() {
    sub_A34700(this);
}

// Binary VA: 0xa21890
void GivWeaponConstantsSchema::Init() {
    sub_A21890(this);
}
// Binary VA: 0xa218b0
void GivWeaponConstantsSchema::Load(StreamBase *stream) {
    sub_A218B0(reinterpret_cast<uint8_t *>(this), stream);
}
// Binary VA: 0xa346e0
void GivWeaponConstantsSchema::Unload() {
    sub_A346E0(this);
}

// Binary VA: 0xa21920
void MountedWeaponInfo::Init() {
    sub_A21920(this);
}
// Binary VA: 0xa309a0
void MountedWeaponInfo::Load(StreamBase *stream) {
    sub_A309A0(this, stream);
}
// Binary VA: 0xa34630
void MountedWeaponInfo::Unload() {
    sub_A34630(this);
}

// Binary VA: 0xa21970
void WeaponPreset::Init() {
    sub_A21970(this);
}
// Binary VA: 0xa28c60
void WeaponPreset::Load(StreamBase *stream) {
    sub_A28C60(this, stream);
}
// Binary VA: 0xa345d0
void WeaponPreset::Unload() {
    sub_A345D0(this);
}

// Binary VA: 0xa21990
void ProjectileInfo::Init() {
    sub_A21990(this);
}
// Binary VA: 0xa305e0
void ProjectileInfo::Load(StreamBase *stream) {
    sub_A305E0(this, stream);
}
// Binary VA: 0xa34550
void ProjectileInfo::Unload() {
    sub_A34550(this);
}

// Binary VA: 0xa21a50
void HighlightStruct::Init() {
    sub_A21A50(this);
}
// Binary VA: 0xa21a80
void HighlightStruct::Load(StreamBase *stream) {
    sub_A21A80(reinterpret_cast<uint8_t *>(this), stream);
}
// Binary VA: 0xa34530
void HighlightStruct::Unload() {
    sub_A34530(this);
}

// Binary VA: 0xa21b20
void Level::Init() {
    sub_A21B20(this);
}
// Binary VA: 0xa28ad0
void Level::Load(StreamBase *stream) {
    sub_A28AD0(this, stream);
}
// Binary VA: 0xa344a0
void Level::Unload() {
    sub_A344A0(this);
}

// Binary VA: 0xa21b60
void Location::Init() {
    sub_A21B60(this);
}
// Binary VA: 0xa30110
void Location::Load(StreamBase *stream) {
    sub_A30110(this, stream);
}
// Binary VA: 0xa34370
void Location::Unload() {
    sub_A34370(this);
}

// Binary VA: 0xa21c00
void InfoLod::Init() {
    sub_A21C00(this);
}
// Binary VA: 0xa21c20
void InfoLod::Load(StreamBase *stream) {
    sub_A21C20(reinterpret_cast<uint8_t *>(this), stream);
}
// Binary VA: 0xa34350
void InfoLod::Unload() {
    sub_A34350(this);
}

// Binary VA: 0xa21c90
void LodDesc::Init() {
    sub_A21C90(this);
}
// Binary VA: 0xa2fec0
void LodDesc::Load(StreamBase *stream) {
    sub_A2FEC0(this, stream);
}
// Binary VA: 0xa342a0
void LodDesc::Unload() {
    sub_A342A0(this);
}

// Binary VA: 0xa21ce0
void MaterialsPreloadEffectsSchema0::Init() {
    sub_A21CE0(this);
}
// Binary VA: 0xa25200
void MaterialsPreloadEffectsSchema0::Load(StreamBase *stream) {
    sub_A25200(this, stream);
}
// Binary VA: 0xa34230
void MaterialsPreloadEffectsSchema0::Unload() {
    sub_A34230(this);
}

// Binary VA: 0xa21d00
void MaterialsPreloadEffectsSchema1::Init() {
    sub_A21D00(this);
}
// Binary VA: 0xa289c0
void MaterialsPreloadEffectsSchema1::Load(StreamBase *stream) {
    sub_A289C0(this, stream);
}
// Binary VA: 0xa341c0
void MaterialsPreloadEffectsSchema1::Unload() {
    sub_A341C0(this);
}

// Binary VA: 0xa21d30
void MenuConstantsExtraSchema::Init() {
    sub_A21D30(this);
}
// Binary VA: 0xa2c040
void MenuConstantsExtraSchema::Load(StreamBase *stream) {
    sub_A2C040(this, stream);
}
// Binary VA: 0xa34150
void MenuConstantsExtraSchema::Unload() {
    sub_A34150(this);
}

// Binary VA: 0xa21d60
void FlashMenuType::Init() {
    sub_A21D60(this);
}
// Binary VA: 0xa288f0
void FlashMenuType::Load(StreamBase *stream) {
    sub_A288F0(this, stream);
}
// Binary VA: 0xa34100
void FlashMenuType::Unload() {
    sub_A34100(this);
}

// Binary VA: 0xa21da0
void Map::Init() {
    sub_A21DA0(reinterpret_cast<__m128i *>(this));
}
// Binary VA: 0xa2bf20
void Map::Load(StreamBase *stream) {
    sub_A2BF20(this, stream);
}
// Binary VA: 0xa340b0
void Map::Unload() {
    sub_A340B0(this);
}

// Binary VA: 0xa21dd0
void MenuTexture::Init() {
    sub_A21DD0(this);
}
// Binary VA: 0xa25160
void MenuTexture::Load(StreamBase *stream) {
    sub_A25160(this, stream);
}
// Binary VA: 0xa34060
void MenuTexture::Unload() {
    sub_A34060(this);
}

// Binary VA: 0xa21df0
void HUDElemGroup::Init() {
    sub_A21DF0(this);
}
// Binary VA: 0xa28830
void HUDElemGroup::Load(StreamBase *stream) {
    sub_A28830(this, stream);
}
// Binary VA: 0xa34000
void HUDElemGroup::Unload() {
    sub_A34000(this);
}

// Binary VA: 0xa21e10
void MenuControlScheme::Init() {
    sub_A21E10(this);
}
// Binary VA: 0xa2bdd0
void MenuControlScheme::Load(StreamBase *stream) {
    sub_A2BDD0(this, stream);
}
// Binary VA: 0xa33fb0
void MenuControlScheme::Unload() {
    sub_A33FB0(this);
}

// Binary VA: 0xa21e60
void MenuModelSetting::Init() {
    sub_A21E60(this);
}
// Binary VA: 0xa21e80
void MenuModelSetting::Load(StreamBase *stream) {
    sub_A21E80(reinterpret_cast<uint8_t *>(this), stream);
}
// Binary VA: 0xa33f90
void MenuModelSetting::Unload() {
    sub_A33F90(this);
}

// Binary VA: 0xa21ef0
void MapTweaker::Init() {
    sub_A21EF0(this);
}
// Binary VA: 0xa21f40
void MapTweaker::Load(StreamBase *stream) {
    sub_A21F40(reinterpret_cast<uint8_t *>(this), stream);
}
// Binary VA: 0xa33f70
void MapTweaker::Unload() {
    sub_A33F70(this);
}

// Binary VA: 0xa22080
void HudTweaker::Init() {
    sub_A22080(this);
}
// Binary VA: 0xa220a0
void HudTweaker::Load(StreamBase *stream) {
    sub_A220A0(reinterpret_cast<uint8_t *>(this), stream);
}
// Binary VA: 0xa33f50
void HudTweaker::Unload() {
    sub_A33F50(this);
}

// Binary VA: 0xa22110
void MenuTweaker::Init() {
    sub_A22110(this);
}
// Binary VA: 0xa22130
void MenuTweaker::Load(StreamBase *stream) {
    sub_A22130(reinterpret_cast<uint8_t *>(this), stream);
}
// Binary VA: 0xa33f30
void MenuTweaker::Unload() {
    sub_A33F30(this);
}

// Binary VA: 0xa221a0
void NewYearDecorationsSchema0::Init() {
    sub_A221A0(this);
}
// Binary VA: 0xa25070
void NewYearDecorationsSchema0::Load(StreamBase *stream) {
    sub_A25070(this, stream);
}
// Binary VA: 0xa33ec0
void NewYearDecorationsSchema0::Unload() {
    sub_A33EC0(this);
}

// Binary VA: 0xa221c0
void NewYearDecorationsSchema1::Init() {
    sub_A221C0(this);
}
// Binary VA: 0xa28660
void NewYearDecorationsSchema1::Load(StreamBase *stream) {
    sub_A28660(this, stream);
}
// Binary VA: 0xa33e00
void NewYearDecorationsSchema1::Unload() {
    sub_A33E00(this);
}

// Binary VA: 0xa22200
void Palette::Init() {
    sub_A22200(this);
}
// Binary VA: 0xa22220
void Palette::Load(StreamBase *stream) {
    sub_A22220(reinterpret_cast<uint8_t *>(this), stream);
}
// Binary VA: 0xa33de0
void Palette::Unload() {
    sub_A33DE0(this);
}

// Binary VA: 0xa222b0
void PaletteSettings::Init() {
    sub_A222B0(this);
}
// Binary VA: 0xa24f80
void PaletteSettings::Load(StreamBase *stream) {
    sub_A24F80(this, stream);
}
// Binary VA: 0xa33d70
void PaletteSettings::Unload() {
    sub_A33D70(this);
}

// Binary VA: 0xa222d0
void ParametricControllersSchema::Init() {
    sub_A222D0(this);
}
// Binary VA: 0xa222f0
void ParametricControllersSchema::Load(StreamBase *stream) {
    sub_A222F0(reinterpret_cast<uint8_t *>(this), stream);
}
// Binary VA: 0xa33d50
void ParametricControllersSchema::Unload() {
    sub_A33D50(this);
}

// Binary VA: 0xa22340
void ParamSet::Init() {
    sub_A22340(this);
}
// Binary VA: 0xa24300
void ParamSet::Load(StreamBase *stream) {
    sub_A24300(this, stream);
}
// Binary VA: 0xa33970
void ParamSet::Unload() {
    sub_A33970(this);
}

// Binary VA: 0xa223f0
void SoundMaxPlayback::Init() {
    sub_A223F0(this);
}
// Binary VA: 0xa284d0
void SoundMaxPlayback::Load(StreamBase *stream) {
    sub_A284D0(this, stream);
}
// Binary VA: 0xa338c0
void SoundMaxPlayback::Unload() {
    sub_A338C0(this);
}

// Binary VA: 0xa22420
void PerfProfile::Init() {
    sub_A22420(this);
}
// Binary VA: 0xa2e910
void PerfProfile::Load(StreamBase *stream) {
    sub_A2E910(this, stream);
}
// Binary VA: 0xa336f0
void PerfProfile::Unload() {
    sub_A336F0(this);
}

// Binary VA: 0xa229b0
void physicsObject::Init() {
    sub_A229B0(this);
}
// Binary VA: 0xa2e730
void physicsObject::Load(StreamBase *stream) {
    sub_A2E730(this, stream);
}
// Binary VA: 0xa336a0
void physicsObject::Unload() {
    sub_A336A0(this);
}

// Binary VA: 0xa22a40 (migrated from recovered_vslots.c)
void PhysicRef::Init() {
    m_isLoaded = false;
    m_fields08[0] = static_cast<uint32_t>(-1);
}
// Binary VA: 0xa22a60
void PhysicRef::Load(StreamBase *stream) {
    sub_A22A60(reinterpret_cast<uint8_t *>(this), stream);
}
// Binary VA: 0xa33680
void PhysicRef::Unload() {
    sub_A33680(this);
}

// Binary VA: 0xa22ab0
void PhysicsExport::Init() {
    sub_A22AB0(this);
}
// Binary VA: 0xa2e500
void PhysicsExport::Load(StreamBase *stream) {
    sub_A2E500(this, stream);
}
// Binary VA: 0xa335d0
void PhysicsExport::Unload() {
    sub_A335D0(this);
}

// Binary VA: 0xa22b00
void PhysicsRenameFile::Init() {
    sub_A22B00(this);
}
// Binary VA: 0xa24260
void PhysicsRenameFile::Load(StreamBase *stream) {
    sub_A24260(this, stream);
}
// Binary VA: 0xa33580
void PhysicsRenameFile::Unload() {
    sub_A33580(this);
}

// Binary VA: 0xa22b20
void PhysicsWorld::Init() {
    sub_A22B20(this);
}
// Binary VA: 0xa22b40
void PhysicsWorld::Load(StreamBase *stream) {
    sub_A22B40(reinterpret_cast<uint8_t *>(this), stream);
}
// Binary VA: 0xa33560
void PhysicsWorld::Unload() {
    sub_A33560(this);
}

// Binary VA: 0xa22bb0
void Race::Init() {
    sub_A22BB0(this);
}
// Binary VA: 0xa24130
void Race::Load(StreamBase *stream) {
    sub_A24130(this, stream);
}
// Binary VA: 0xa334e0
void Race::Unload() {
    sub_A334E0(this);
}

// Binary VA: 0xa22be0
void RenderLightzonesSchema::Init() {
    sub_A22BE0(this);
}
// Binary VA: 0xa283c0
void RenderLightzonesSchema::Load(StreamBase *stream) {
    sub_A283C0(this, stream);
}
// Binary VA: 0xa33470
void RenderLightzonesSchema::Unload() {
    sub_A33470(this);
}

// Binary VA: 0xa22c10
void RenderRtSettingsSchema0::Init() {
    sub_A22C10(this);
}
// Binary VA: 0xa2bc40
void RenderRtSettingsSchema0::Load(StreamBase *stream) {
    sub_A2BC40(this, stream);
}
// Binary VA: 0xa33420
void RenderRtSettingsSchema0::Unload() {
    sub_A33420(this);
}

// Binary VA: 0xa22c80
void RenderRtSettingsSchema1::Init() {
    sub_A22C80(this);
}
// Binary VA: 0xa282f0
void RenderRtSettingsSchema1::Load(StreamBase *stream) {
    sub_A282F0(this, stream);
}
// Binary VA: 0xa333c0
void RenderRtSettingsSchema1::Unload() {
    sub_A333C0(this);
}

// Binary VA: 0xa22ca0
void RenderRtSettingsSchema2::Init() {
    sub_A22CA0(this);
}
// Binary VA: 0xa28230
void RenderRtSettingsSchema2::Load(StreamBase *stream) {
    sub_A28230(this, stream);
}
// Binary VA: 0xa33360
void RenderRtSettingsSchema2::Unload() {
    sub_A33360(this);
}

// Binary VA: 0xa22cc0
void Skill::Init() {
    sub_A22CC0(this);
}
// Binary VA: 0xa28090
void Skill::Load(StreamBase *stream) {
    sub_A28090(this, stream);
}
// Binary VA: 0xa332d0
void Skill::Unload() {
    sub_A332D0(this);
}

// Binary VA: 0xa22d00
void SpawnEntry::Init() {
    sub_A22D00(this);
}
// Binary VA: 0xa27ea0
void SpawnEntry::Load(StreamBase *stream) {
    sub_A27EA0(this, stream);
}
// Binary VA: 0xa33200
void SpawnEntry::Unload() {
    sub_A33200(this);
}

// Binary VA: 0xa22d40
void SpawnGroupName::Init() {
    sub_A22D40(this);
}
// Binary VA: 0xa24090
void SpawnGroupName::Load(StreamBase *stream) {
    sub_A24090(this, stream);
}
// Binary VA: 0xa331b0
void SpawnGroupName::Unload() {
    sub_A331B0(this);
}

// Binary VA: 0xa22d60
void CustomBonus::Init() {
    sub_A22D60(this);
}
// Binary VA: 0xa22d80
void CustomBonus::Load(StreamBase *stream) {
    sub_A22D80(reinterpret_cast<uint8_t *>(this), stream);
}
// Binary VA: 0xa33190
void CustomBonus::Unload() {
    sub_A33190(this);
}

// Binary VA: 0xa22e60
void StockItem::Init() {
    sub_A22E60(this);
}
// Binary VA: 0xa2dad0
void StockItem::Load(StreamBase *stream) {
    sub_A2DAD0(this, stream);
}
// Binary VA: 0xa33030
void StockItem::Unload() {
    sub_A33030(this);
}

// Binary VA: 0xa230c0
void StockItemsExtraSchema::Init() {
    sub_A230C0(this);
}
// Binary VA: 0xa2d910
void StockItemsExtraSchema::Load(StreamBase *stream) {
    sub_A2D910(this, stream);
}
// Binary VA: 0xa32f90
void StockItemsExtraSchema::Unload() {
    sub_A32F90(this);
}

// Binary VA: 0xa23100
void StockSection::Init() {
    sub_A23100(this);
}
// Binary VA: 0xa2d5e0
void StockSection::Load(StreamBase *stream) {
    sub_A2D5E0(this, stream);
}
// Binary VA: 0xa32f20
void StockSection::Unload() {
    sub_A32F20(this);
}

// Binary VA: 0xa231c0 (migrated from recovered_vslots.c)
void StocksExtraSchema::Init() {
    m_isLoaded = false;
    m_fields08[0] = static_cast<uint32_t>(-1);
}
// Binary VA: 0xa231e0
void StocksExtraSchema::Load(StreamBase *stream) {
    sub_A231E0(reinterpret_cast<uint8_t *>(this), stream);
}
// Binary VA: 0xa32f00
void StocksExtraSchema::Unload() {
    sub_A32F00(this);
}

// Binary VA: 0xa23230
void TargetFactor::Init() {
    sub_A23230(this);
}
// Binary VA: 0xa23260
void TargetFactor::Load(StreamBase *stream) {
    sub_A23260(reinterpret_cast<uint8_t *>(this), stream);
}
// Binary VA: 0xa32ee0
void TargetFactor::Unload() {
    sub_A32EE0(this);
}

// Binary VA: 0xa23300 (migrated from recovered_vslots.c)
void ThreatFactor::Init() {
    m_isLoaded = false;
    m_fields08[0]  = 100;
    m_fields08[1]  = 100;
    m_fields08[2]  = 250;
    m_fields08[3]  = 100;
    m_fields08[4]  = 85;
    m_fields08[5]  = 0;
    m_fields08[6]  = 0;
    m_fields08[7]  = 500;
    m_fields08[8]  = 500;
    m_fields08[9]  = 100;
    m_fields08[10] = 200;
    m_fields08[11] = 110;
    m_fields08[12] = 100;
    m_fields08[13] = 200;
    m_fields08[14] = 10;
}
// Binary VA: 0xa23380
void ThreatFactor::Load(StreamBase *stream) {
    sub_A23380(reinterpret_cast<uint8_t *>(this), stream);
}
// Binary VA: 0xa32ec0
void ThreatFactor::Unload() {
    sub_A32EC0(this);
}

// Binary VA: 0xa23500
void TextureBias::Init() {
    sub_A23500(this);
}
// Binary VA: 0xa27df0
void TextureBias::Load(StreamBase *stream) {
    sub_A27DF0(this, stream);
}
// Binary VA: 0xa32e70
void TextureBias::Unload() {
    sub_A32E70(this);
}

// Binary VA: 0xa23530
void WeaponInfoStruct::Init() {
    sub_A23530(this);
}
// Binary VA: 0xa2b8d0
void WeaponInfoStruct::Load(StreamBase *stream) {
    sub_A2B8D0(this, stream);
}
// Binary VA: 0xa32d70
void WeaponInfoStruct::Unload() {
    sub_A32D70(this);
}

// Binary VA: 0xa235b0
void WeaponDeathAnimStruct::Init() {
    sub_A235B0(this);
}
// Binary VA: 0xa27ce0
void WeaponDeathAnimStruct::Load(StreamBase *stream) {
    sub_A27CE0(this, stream);
}
// Binary VA: 0xa32d00
void WeaponDeathAnimStruct::Unload() {
    sub_A32D00(this);
}

// Binary VA: 0xa235e0
void DoorsAndSeats::Init() {
    sub_A235E0(this);
}
// Binary VA: 0xa27900
void DoorsAndSeats::Load(StreamBase *stream) {
    sub_A27900(this, stream);
}
// Binary VA: 0xa32b70
void DoorsAndSeats::Unload() {
    sub_A32B70(this);
}

// Binary VA: 0xa23640
void DoorSeatsAndSeatDoorsStruct::Init() {
    sub_A23640(this);
}
// Binary VA: 0xa276d0
void DoorSeatsAndSeatDoorsStruct::Load(StreamBase *stream) {
    sub_A276D0(this, stream);
}
// Binary VA: 0xa32ac0
void DoorSeatsAndSeatDoorsStruct::Unload() {
    sub_A32AC0(this);
}

// Binary VA: 0xa23690
void VehicleSoundSet::Init() {
    sub_A23690(this);
}
// Binary VA: 0xa23c20
void VehicleSoundSet::Load(StreamBase *stream) {
    sub_A23C20(this, stream);
}
// Binary VA: 0xa32950
void VehicleSoundSet::Unload() {
    sub_A32950(this);
}

// Binary VA: 0xa23720
void VehicleSteeringSetting::Init() {
    sub_A23720(this);
}
// Binary VA: 0xa23780
void VehicleSteeringSetting::Load(StreamBase *stream) {
    sub_A23780(reinterpret_cast<uint8_t *>(this), stream);
}
// Binary VA: 0xa32930
void VehicleSteeringSetting::Unload() {
    sub_A32930(this);
}

// Binary VA: 0xa239d0
void StructExample::Init() {
    sub_A239D0(this);
}
// Binary VA: 0xa2d1c0
void StructExample::Load(StreamBase *stream) {
    sub_A2D1C0(this, stream);
}
// Binary VA: 0xa32850
void StructExample::Unload() {
    sub_A32850(this);
}

void VerifyXmlDataSchemaLayouts() {
    static_assert(sizeof(::xmldata::base_struct) == 8 && alignof(::xmldata::base_struct) == 4, "xmldata::base_struct size/align");
    struct BaseStructProbe : public ::xmldata::base_struct {
        void Init() override {}
        void Load(StreamBase *) override {}
        void Unload() override {}
        uint8_t m_probe;
    };
    static_assert(offsetof(BaseStructProbe, m_probe) == 5, "xmldata::base_struct dsize == 5");
    static_assert(sizeof(::xmldata::structures::AnimationSet) == 2292 && alignof(::xmldata::structures::AnimationSet) == 4, "xmldata::structures::AnimationSet size/align");
    static_assert(sizeof(::xmldata::structures::AnimationDescriptor) == 24 && alignof(::xmldata::structures::AnimationDescriptor) == 4, "xmldata::structures::AnimationDescriptor size/align");
    static_assert(sizeof(::xmldata::structures::BatchGenerator) == 44 && alignof(::xmldata::structures::BatchGenerator) == 4, "xmldata::structures::BatchGenerator size/align");
    static_assert(sizeof(::xmldata::structures::SimpleBatchGenerator) == 40 && alignof(::xmldata::structures::SimpleBatchGenerator) == 4, "xmldata::structures::SimpleBatchGenerator size/align");
    static_assert(sizeof(::xmldata::structures::MasterCamera) == 264 && alignof(::xmldata::structures::MasterCamera) == 4, "xmldata::structures::MasterCamera size/align");
    static_assert(offsetof(G4XmlTailProbe<::xmldata::structures::MasterCamera>, m_probe) == 261, "xmldata::structures::MasterCamera dsize == 261");
    static_assert(sizeof(::xmldata::structures::CameraPresetGroup) == 56 && alignof(::xmldata::structures::CameraPresetGroup) == 4, "xmldata::structures::CameraPresetGroup size/align");
    static_assert(sizeof(::xmldata::structures::CharacterSoundFX) == 260 && alignof(::xmldata::structures::CharacterSoundFX) == 4, "xmldata::structures::CharacterSoundFX size/align");
    static_assert(sizeof(::xmldata::structures::CheatScript) == 24 && alignof(::xmldata::structures::CheatScript) == 4, "xmldata::structures::CheatScript size/align");
    static_assert(sizeof(::xmldata::structures::CheatSettingsSchema) == 16 && alignof(::xmldata::structures::CheatSettingsSchema) == 4, "xmldata::structures::CheatSettingsSchema size/align");
    static_assert(sizeof(::xmldata::structures::Anim_ID) == 12 && alignof(::xmldata::structures::Anim_ID) == 4, "xmldata::structures::Anim_ID size/align");
    static_assert(sizeof(::xmldata::structures::DialogID) == 16 && alignof(::xmldata::structures::DialogID) == 4, "xmldata::structures::DialogID size/align");
    static_assert(sizeof(::xmldata::structures::Dialog) == 52 && alignof(::xmldata::structures::Dialog) == 4, "xmldata::structures::Dialog size/align");
    static_assert(sizeof(::xmldata::structures::Faction) == 20 && alignof(::xmldata::structures::Faction) == 4, "xmldata::structures::Faction size/align");
    static_assert(sizeof(::xmldata::structures::Reputation) == 20 && alignof(::xmldata::structures::Reputation) == 4, "xmldata::structures::Reputation size/align");
    static_assert(sizeof(::xmldata::structures::ReputationLevel) == 52 && alignof(::xmldata::structures::ReputationLevel) == 4, "xmldata::structures::ReputationLevel size/align");
    static_assert(sizeof(::xmldata::structures::GangBattlesSchema) == 28 && alignof(::xmldata::structures::GangBattlesSchema) == 4, "xmldata::structures::GangBattlesSchema size/align");
    static_assert(sizeof(::xmldata::structures::CustomCategory) == 20 && alignof(::xmldata::structures::CustomCategory) == 4, "xmldata::structures::CustomCategory size/align");
    static_assert(sizeof(::xmldata::structures::VehicleCategory) == 20 && alignof(::xmldata::structures::VehicleCategory) == 4, "xmldata::structures::VehicleCategory size/align");
    static_assert(sizeof(::xmldata::structures::Gear) == 20 && alignof(::xmldata::structures::Gear) == 4, "xmldata::structures::Gear size/align");
    static_assert(sizeof(::xmldata::structures::SPCosts) == 28 && alignof(::xmldata::structures::SPCosts) == 4, "xmldata::structures::SPCosts size/align");
    static_assert(sizeof(::xmldata::structures::AbilitySections) == 20 && alignof(::xmldata::structures::AbilitySections) == 4, "xmldata::structures::AbilitySections size/align");
    static_assert(sizeof(::xmldata::structures::Abilities) == 68 && alignof(::xmldata::structures::Abilities) == 4, "xmldata::structures::Abilities size/align");
    static_assert(sizeof(::xmldata::structures::AbilityDefinitions) == 36 && alignof(::xmldata::structures::AbilityDefinitions) == 4, "xmldata::structures::AbilityDefinitions size/align");
    static_assert(sizeof(::xmldata::structures::AbilityModel) == 16 && alignof(::xmldata::structures::AbilityModel) == 4, "xmldata::structures::AbilityModel size/align");
    static_assert(sizeof(::xmldata::structures::AiProperties) == 104 && alignof(::xmldata::structures::AiProperties) == 4, "xmldata::structures::AiProperties size/align");
    static_assert(sizeof(::xmldata::structures::CollectibleInfo) == 68 && alignof(::xmldata::structures::CollectibleInfo) == 4, "xmldata::structures::CollectibleInfo size/align");
    static_assert(sizeof(::xmldata::structures::DailyGift) == 16 && alignof(::xmldata::structures::DailyGift) == 4, "xmldata::structures::DailyGift size/align");
    static_assert(sizeof(::xmldata::structures::DamageInfoStruct) == 24 && alignof(::xmldata::structures::DamageInfoStruct) == 4, "xmldata::structures::DamageInfoStruct size/align");
    static_assert(sizeof(::xmldata::structures::GivDaytimeSchema) == 20 && alignof(::xmldata::structures::GivDaytimeSchema) == 4, "xmldata::structures::GivDaytimeSchema size/align");
    static_assert(sizeof(::xmldata::structures::FadeInfo) == 24 && alignof(::xmldata::structures::FadeInfo) == 4, "xmldata::structures::FadeInfo size/align");
    static_assert(offsetof(G4XmlTailProbe<::xmldata::structures::FadeInfo>, m_probe) == 21, "xmldata::structures::FadeInfo dsize == 21");
    static_assert(sizeof(::xmldata::structures::InteractionPropertiesPreset) == 24 && alignof(::xmldata::structures::InteractionPropertiesPreset) == 4, "xmldata::structures::InteractionPropertiesPreset size/align");
    static_assert(sizeof(::xmldata::structures::TypeChoices) == 16 && alignof(::xmldata::structures::TypeChoices) == 4, "xmldata::structures::TypeChoices size/align");
    static_assert(sizeof(::xmldata::structures::BestWeaponSubtype) == 16 && alignof(::xmldata::structures::BestWeaponSubtype) == 4, "xmldata::structures::BestWeaponSubtype size/align");
    static_assert(sizeof(::xmldata::structures::WeaponChoices) == 16 && alignof(::xmldata::structures::WeaponChoices) == 4, "xmldata::structures::WeaponChoices size/align");
    static_assert(sizeof(::xmldata::structures::ClothChoices) == 16 && alignof(::xmldata::structures::ClothChoices) == 4, "xmldata::structures::ClothChoices size/align");
    static_assert(sizeof(::xmldata::structures::VehicleChoices) == 16 && alignof(::xmldata::structures::VehicleChoices) == 4, "xmldata::structures::VehicleChoices size/align");
    static_assert(sizeof(::xmldata::structures::MiscChoices) == 16 && alignof(::xmldata::structures::MiscChoices) == 4, "xmldata::structures::MiscChoices size/align");
    static_assert(sizeof(::xmldata::structures::LevelChoices) == 16 && alignof(::xmldata::structures::LevelChoices) == 4, "xmldata::structures::LevelChoices size/align");
    static_assert(sizeof(::xmldata::structures::RarityChoices) == 16 && alignof(::xmldata::structures::RarityChoices) == 4, "xmldata::structures::RarityChoices size/align");
    static_assert(sizeof(::xmldata::structures::CashChoices) == 24 && alignof(::xmldata::structures::CashChoices) == 4, "xmldata::structures::CashChoices size/align");
    static_assert(sizeof(::xmldata::structures::AmmoChoices) == 24 && alignof(::xmldata::structures::AmmoChoices) == 4, "xmldata::structures::AmmoChoices size/align");
    static_assert(sizeof(::xmldata::structures::LootTable) == 52 && alignof(::xmldata::structures::LootTable) == 4, "xmldata::structures::LootTable size/align");
    static_assert(sizeof(::xmldata::structures::GivLootExtraSchema) == 12 && alignof(::xmldata::structures::GivLootExtraSchema) == 4, "xmldata::structures::GivLootExtraSchema size/align");
    static_assert(sizeof(::xmldata::structures::PaletteChoices) == 28 && alignof(::xmldata::structures::PaletteChoices) == 4, "xmldata::structures::PaletteChoices size/align");
    static_assert(sizeof(::xmldata::structures::CrateLoot) == 36 && alignof(::xmldata::structures::CrateLoot) == 4, "xmldata::structures::CrateLoot size/align");
    static_assert(sizeof(::xmldata::structures::GivLoyaltyPrizesSchema0) == 12 && alignof(::xmldata::structures::GivLoyaltyPrizesSchema0) == 4, "xmldata::structures::GivLoyaltyPrizesSchema0 size/align");
    static_assert(sizeof(::xmldata::structures::GivLoyaltyPrizesSchema1) == 16 && alignof(::xmldata::structures::GivLoyaltyPrizesSchema1) == 4, "xmldata::structures::GivLoyaltyPrizesSchema1 size/align");
    static_assert(sizeof(::xmldata::structures::GivLoyaltyPrizesSchema2) == 20 && alignof(::xmldata::structures::GivLoyaltyPrizesSchema2) == 4, "xmldata::structures::GivLoyaltyPrizesSchema2 size/align");
    static_assert(sizeof(::xmldata::structures::MaterialInfo) == 76 && alignof(::xmldata::structures::MaterialInfo) == 4, "xmldata::structures::MaterialInfo size/align");
    static_assert(sizeof(::xmldata::structures::MaterialSetDefinition) == 44 && alignof(::xmldata::structures::MaterialSetDefinition) == 4, "xmldata::structures::MaterialSetDefinition size/align");
    static_assert(sizeof(::xmldata::structures::MeleeStrikes) == 72 && alignof(::xmldata::structures::MeleeStrikes) == 4, "xmldata::structures::MeleeStrikes size/align");
    static_assert(sizeof(::xmldata::structures::HudFeatureEnability) == 12 && alignof(::xmldata::structures::HudFeatureEnability) == 4, "xmldata::structures::HudFeatureEnability size/align");
    static_assert(offsetof(G4XmlTailProbe<::xmldata::structures::HudFeatureEnability>, m_probe) == 9, "xmldata::structures::HudFeatureEnability dsize == 9");
    static_assert(offsetof(::xmldata::structures::HudFeatureEnability, m_flag05) == 5, "xmldata::structures::HudFeatureEnability::m_flag05 must pack at +0x05");
    static_assert(sizeof(::xmldata::structures::MenuFeatureEnability) == 8 && alignof(::xmldata::structures::MenuFeatureEnability) == 4, "xmldata::structures::MenuFeatureEnability size/align");
    static_assert(offsetof(G4XmlTailProbe<::xmldata::structures::MenuFeatureEnability>, m_probe) == 6, "xmldata::structures::MenuFeatureEnability dsize == 6");
    static_assert(offsetof(::xmldata::structures::MenuFeatureEnability, m_flag05) == 5, "xmldata::structures::MenuFeatureEnability::m_flag05 must pack at +0x05");
    static_assert(sizeof(::xmldata::structures::MenuModel) == 28 && alignof(::xmldata::structures::MenuModel) == 4, "xmldata::structures::MenuModel size/align");
    static_assert(sizeof(::xmldata::structures::Language) == 16 && alignof(::xmldata::structures::Language) == 4, "xmldata::structures::Language size/align");
    static_assert(sizeof(::xmldata::structures::GivMenuOptionsSchema0) == 20 && alignof(::xmldata::structures::GivMenuOptionsSchema0) == 4, "xmldata::structures::GivMenuOptionsSchema0 size/align");
    static_assert(sizeof(::xmldata::structures::GivMenuOptionsSchema1) == 32 && alignof(::xmldata::structures::GivMenuOptionsSchema1) == 4, "xmldata::structures::GivMenuOptionsSchema1 size/align");
    static_assert(sizeof(::xmldata::structures::SlotMachineSetting) == 32 && alignof(::xmldata::structures::SlotMachineSetting) == 4, "xmldata::structures::SlotMachineSetting size/align");
    static_assert(sizeof(::xmldata::structures::PayTableSetting) == 24 && alignof(::xmldata::structures::PayTableSetting) == 4, "xmldata::structures::PayTableSetting size/align");
    static_assert(sizeof(::xmldata::structures::MissionLoadout) == 20 && alignof(::xmldata::structures::MissionLoadout) == 4, "xmldata::structures::MissionLoadout size/align");
    static_assert(sizeof(::xmldata::structures::RepeatableMissionGroups) == 20 && alignof(::xmldata::structures::RepeatableMissionGroups) == 4, "xmldata::structures::RepeatableMissionGroups size/align");
    static_assert(sizeof(::xmldata::structures::MissionSections) == 8 && alignof(::xmldata::structures::MissionSections) == 4, "xmldata::structures::MissionSections size/align");
    static_assert(offsetof(G4XmlTailProbe<::xmldata::structures::MissionSections>, m_probe) == 5, "xmldata::structures::MissionSections dsize == 5");
    static_assert(sizeof(::xmldata::structures::MissionTypes) == 32 && alignof(::xmldata::structures::MissionTypes) == 4, "xmldata::structures::MissionTypes size/align");
    static_assert(sizeof(::xmldata::structures::TraditionalRewards) == 28 && alignof(::xmldata::structures::TraditionalRewards) == 4, "xmldata::structures::TraditionalRewards size/align");
    static_assert(sizeof(::xmldata::structures::RepeatableRewards) == 24 && alignof(::xmldata::structures::RepeatableRewards) == 4, "xmldata::structures::RepeatableRewards size/align");
    static_assert(sizeof(::xmldata::structures::GIV_MissionGiver) == 24 && alignof(::xmldata::structures::GIV_MissionGiver) == 4, "xmldata::structures::GIV_MissionGiver size/align");
    static_assert(sizeof(::xmldata::structures::ChapterList) == 20 && alignof(::xmldata::structures::ChapterList) == 4, "xmldata::structures::ChapterList size/align");
    static_assert(sizeof(::xmldata::structures::MissionList) == 164 && alignof(::xmldata::structures::MissionList) == 4, "xmldata::structures::MissionList size/align");
    static_assert(sizeof(::xmldata::structures::GivOldUserGiftsSchema) == 16 && alignof(::xmldata::structures::GivOldUserGiftsSchema) == 4, "xmldata::structures::GivOldUserGiftsSchema size/align");
    static_assert(sizeof(::xmldata::structures::SocialFriend) == 24 && alignof(::xmldata::structures::SocialFriend) == 4, "xmldata::structures::SocialFriend size/align");
    static_assert(sizeof(::xmldata::structures::FakedNPC_Friend) == 20 && alignof(::xmldata::structures::FakedNPC_Friend) == 4, "xmldata::structures::FakedNPC_Friend size/align");
    static_assert(sizeof(::xmldata::structures::Leaderboard) == 20 && alignof(::xmldata::structures::Leaderboard) == 4, "xmldata::structures::Leaderboard size/align");
    static_assert(sizeof(::xmldata::structures::SeshatKey) == 20 && alignof(::xmldata::structures::SeshatKey) == 4, "xmldata::structures::SeshatKey size/align");
    static_assert(sizeof(::xmldata::structures::RewardInfo) == 16 && alignof(::xmldata::structures::RewardInfo) == 4, "xmldata::structures::RewardInfo size/align");
    static_assert(sizeof(::xmldata::structures::GivOnlineFederationExtraSchema) == 20 && alignof(::xmldata::structures::GivOnlineFederationExtraSchema) == 4, "xmldata::structures::GivOnlineFederationExtraSchema size/align");
    static_assert(sizeof(::xmldata::structures::InAppConstant) == 32 && alignof(::xmldata::structures::InAppConstant) == 4, "xmldata::structures::InAppConstant size/align");
    static_assert(sizeof(::xmldata::structures::HelpMenuCategories) == 12 && alignof(::xmldata::structures::HelpMenuCategories) == 4, "xmldata::structures::HelpMenuCategories size/align");
    static_assert(sizeof(::xmldata::structures::HelpMenuContentSections) == 20 && alignof(::xmldata::structures::HelpMenuContentSections) == 4, "xmldata::structures::HelpMenuContentSections size/align");
    static_assert(sizeof(::xmldata::structures::ParachuteInfo) == 64 && alignof(::xmldata::structures::ParachuteInfo) == 4, "xmldata::structures::ParachuteInfo size/align");
    static_assert(sizeof(::xmldata::structures::PawnShop) == 28 && alignof(::xmldata::structures::PawnShop) == 4, "xmldata::structures::PawnShop size/align");
    static_assert(sizeof(::xmldata::structures::PawnShopOverrideItems) == 16 && alignof(::xmldata::structures::PawnShopOverrideItems) == 4, "xmldata::structures::PawnShopOverrideItems size/align");
    static_assert(sizeof(::xmldata::structures::MoneyTrackerStat) == 16 && alignof(::xmldata::structures::MoneyTrackerStat) == 4, "xmldata::structures::MoneyTrackerStat size/align");
    static_assert(sizeof(::xmldata::structures::RadioAd) == 16 && alignof(::xmldata::structures::RadioAd) == 4, "xmldata::structures::RadioAd size/align");
    static_assert(sizeof(::xmldata::structures::RadioStation) == 48 && alignof(::xmldata::structures::RadioStation) == 4, "xmldata::structures::RadioStation size/align");
    static_assert(offsetof(G4XmlTailProbe<::xmldata::structures::RadioStation>, m_probe) == 45, "xmldata::structures::RadioStation dsize == 45");
    static_assert(sizeof(::xmldata::structures::Districts) == 40 && alignof(::xmldata::structures::Districts) == 4, "xmldata::structures::Districts size/align");
    static_assert(sizeof(::xmldata::structures::GivRealEstateExtraSchema) == 12 && alignof(::xmldata::structures::GivRealEstateExtraSchema) == 4, "xmldata::structures::GivRealEstateExtraSchema size/align");
    static_assert(sizeof(::xmldata::structures::Properties) == 44 && alignof(::xmldata::structures::Properties) == 4, "xmldata::structures::Properties size/align");
    static_assert(sizeof(::xmldata::structures::RealEstateConstants) == 12 && alignof(::xmldata::structures::RealEstateConstants) == 4, "xmldata::structures::RealEstateConstants size/align");
    static_assert(sizeof(::xmldata::structures::DistrictUpgradeOrder) == 16 && alignof(::xmldata::structures::DistrictUpgradeOrder) == 4, "xmldata::structures::DistrictUpgradeOrder size/align");
    static_assert(sizeof(::xmldata::structures::DistrictUpgrades) == 44 && alignof(::xmldata::structures::DistrictUpgrades) == 4, "xmldata::structures::DistrictUpgrades size/align");
    static_assert(sizeof(::xmldata::structures::PropertySizes) == 16 && alignof(::xmldata::structures::PropertySizes) == 4, "xmldata::structures::PropertySizes size/align");
    static_assert(sizeof(::xmldata::structures::LevelUpRewards) == 12 && alignof(::xmldata::structures::LevelUpRewards) == 4, "xmldata::structures::LevelUpRewards size/align");
    static_assert(sizeof(::xmldata::structures::RespectLevelCurve) == 20 && alignof(::xmldata::structures::RespectLevelCurve) == 4, "xmldata::structures::RespectLevelCurve size/align");
    static_assert(sizeof(::xmldata::structures::RespectActions) == 16 && alignof(::xmldata::structures::RespectActions) == 4, "xmldata::structures::RespectActions size/align");
    static_assert(sizeof(::xmldata::structures::TreeShaderInfo) == 36 && alignof(::xmldata::structures::TreeShaderInfo) == 4, "xmldata::structures::TreeShaderInfo size/align");
    static_assert(sizeof(::xmldata::structures::SpawnInputsPreset) == 68 && alignof(::xmldata::structures::SpawnInputsPreset) == 4, "xmldata::structures::SpawnInputsPreset size/align");
    static_assert(sizeof(::xmldata::structures::SpawnInfo) == 20 && alignof(::xmldata::structures::SpawnInfo) == 4, "xmldata::structures::SpawnInfo size/align");
    static_assert(sizeof(::xmldata::structures::StatCounter) == 8 && alignof(::xmldata::structures::StatCounter) == 4, "xmldata::structures::StatCounter size/align");
    static_assert(offsetof(G4XmlTailProbe<::xmldata::structures::StatCounter>, m_probe) == 5, "xmldata::structures::StatCounter dsize == 5");
    static_assert(sizeof(::xmldata::structures::NPCSteeringBehavior) == 72 && alignof(::xmldata::structures::NPCSteeringBehavior) == 4, "xmldata::structures::NPCSteeringBehavior size/align");
    static_assert(sizeof(::xmldata::structures::VehicleDrivingBehavior) == 184 && alignof(::xmldata::structures::VehicleDrivingBehavior) == 4, "xmldata::structures::VehicleDrivingBehavior size/align");
    static_assert(sizeof(::xmldata::structures::Achievement) == 72 && alignof(::xmldata::structures::Achievement) == 4, "xmldata::structures::Achievement size/align");
    static_assert(sizeof(::xmldata::structures::TeleportZones) == 20 && alignof(::xmldata::structures::TeleportZones) == 4, "xmldata::structures::TeleportZones size/align");
    static_assert(sizeof(::xmldata::structures::VehicleCover) == 16 && alignof(::xmldata::structures::VehicleCover) == 4, "xmldata::structures::VehicleCover size/align");
    static_assert(sizeof(::xmldata::structures::VehicleCoverList) == 16 && alignof(::xmldata::structures::VehicleCoverList) == 4, "xmldata::structures::VehicleCoverList size/align");
    static_assert(sizeof(::xmldata::structures::VFXInfo) == 88 && alignof(::xmldata::structures::VFXInfo) == 4, "xmldata::structures::VFXInfo size/align");
    static_assert(offsetof(G4XmlTailProbe<::xmldata::structures::VFXInfo>, m_probe) == 85, "xmldata::structures::VFXInfo dsize == 85");
    static_assert(offsetof(::xmldata::structures::VFXInfo, m_flag05) == 5, "xmldata::structures::VFXInfo::m_flag05 must pack at +0x05");
    static_assert(sizeof(::xmldata::structures::WantedLevel) == 60 && alignof(::xmldata::structures::WantedLevel) == 4, "xmldata::structures::WantedLevel size/align");
    static_assert(sizeof(::xmldata::structures::MayhemAction) == 16 && alignof(::xmldata::structures::MayhemAction) == 4, "xmldata::structures::MayhemAction size/align");
    static_assert(sizeof(::xmldata::structures::GivWeaponConstantsSchema) == 16 && alignof(::xmldata::structures::GivWeaponConstantsSchema) == 4, "xmldata::structures::GivWeaponConstantsSchema size/align");
    static_assert(sizeof(::xmldata::structures::MountedWeaponInfo) == 60 && alignof(::xmldata::structures::MountedWeaponInfo) == 4, "xmldata::structures::MountedWeaponInfo size/align");
    static_assert(sizeof(::xmldata::structures::WeaponPreset) == 20 && alignof(::xmldata::structures::WeaponPreset) == 4, "xmldata::structures::WeaponPreset size/align");
    static_assert(sizeof(::xmldata::structures::ProjectileInfo) == 132 && alignof(::xmldata::structures::ProjectileInfo) == 4, "xmldata::structures::ProjectileInfo size/align");
    static_assert(offsetof(G4XmlTailProbe<::xmldata::structures::ProjectileInfo>, m_probe) == 129, "xmldata::structures::ProjectileInfo dsize == 129");
    static_assert(sizeof(::xmldata::structures::HighlightStruct) == 28 && alignof(::xmldata::structures::HighlightStruct) == 4, "xmldata::structures::HighlightStruct size/align");
    static_assert(sizeof(::xmldata::structures::Level) == 32 && alignof(::xmldata::structures::Level) == 4, "xmldata::structures::Level size/align");
    static_assert(sizeof(::xmldata::structures::Location) == 96 && alignof(::xmldata::structures::Location) == 4, "xmldata::structures::Location size/align");
    static_assert(offsetof(::xmldata::structures::Location, m_flag05) == 5, "xmldata::structures::Location::m_flag05 must pack at +0x05");
    static_assert(sizeof(::xmldata::structures::InfoLod) == 16 && alignof(::xmldata::structures::InfoLod) == 4, "xmldata::structures::InfoLod size/align");
    static_assert(sizeof(::xmldata::structures::LodDesc) == 36 && alignof(::xmldata::structures::LodDesc) == 4, "xmldata::structures::LodDesc size/align");
    static_assert(offsetof(::xmldata::structures::LodDesc, m_flag05) == 5, "xmldata::structures::LodDesc::m_flag05 must pack at +0x05");
    static_assert(sizeof(::xmldata::structures::MaterialsPreloadEffectsSchema0) == 16 && alignof(::xmldata::structures::MaterialsPreloadEffectsSchema0) == 4, "xmldata::structures::MaterialsPreloadEffectsSchema0 size/align");
    static_assert(sizeof(::xmldata::structures::MaterialsPreloadEffectsSchema1) == 20 && alignof(::xmldata::structures::MaterialsPreloadEffectsSchema1) == 4, "xmldata::structures::MaterialsPreloadEffectsSchema1 size/align");
    static_assert(sizeof(::xmldata::structures::MenuConstantsExtraSchema) == 20 && alignof(::xmldata::structures::MenuConstantsExtraSchema) == 4, "xmldata::structures::MenuConstantsExtraSchema size/align");
    static_assert(offsetof(G4XmlTailProbe<::xmldata::structures::MenuConstantsExtraSchema>, m_probe) == 17, "xmldata::structures::MenuConstantsExtraSchema dsize == 17");
    static_assert(sizeof(::xmldata::structures::FlashMenuType) == 24 && alignof(::xmldata::structures::FlashMenuType) == 4, "xmldata::structures::FlashMenuType size/align");
    static_assert(sizeof(::xmldata::structures::Map) == 32 && alignof(::xmldata::structures::Map) == 4, "xmldata::structures::Map size/align");
    static_assert(sizeof(::xmldata::structures::MenuTexture) == 12 && alignof(::xmldata::structures::MenuTexture) == 4, "xmldata::structures::MenuTexture size/align");
    static_assert(sizeof(::xmldata::structures::HUDElemGroup) == 16 && alignof(::xmldata::structures::HUDElemGroup) == 4, "xmldata::structures::HUDElemGroup size/align");
    static_assert(sizeof(::xmldata::structures::MenuControlScheme) == 40 && alignof(::xmldata::structures::MenuControlScheme) == 4, "xmldata::structures::MenuControlScheme size/align");
    static_assert(sizeof(::xmldata::structures::MenuModelSetting) == 16 && alignof(::xmldata::structures::MenuModelSetting) == 4, "xmldata::structures::MenuModelSetting size/align");
    static_assert(sizeof(::xmldata::structures::MapTweaker) == 56 && alignof(::xmldata::structures::MapTweaker) == 4, "xmldata::structures::MapTweaker size/align");
    static_assert(sizeof(::xmldata::structures::HudTweaker) == 20 && alignof(::xmldata::structures::HudTweaker) == 4, "xmldata::structures::HudTweaker size/align");
    static_assert(sizeof(::xmldata::structures::MenuTweaker) == 20 && alignof(::xmldata::structures::MenuTweaker) == 4, "xmldata::structures::MenuTweaker size/align");
    static_assert(sizeof(::xmldata::structures::NewYearDecorationsSchema0) == 16 && alignof(::xmldata::structures::NewYearDecorationsSchema0) == 4, "xmldata::structures::NewYearDecorationsSchema0 size/align");
    static_assert(sizeof(::xmldata::structures::NewYearDecorationsSchema1) == 28 && alignof(::xmldata::structures::NewYearDecorationsSchema1) == 4, "xmldata::structures::NewYearDecorationsSchema1 size/align");
    static_assert(sizeof(::xmldata::structures::Palette) == 24 && alignof(::xmldata::structures::Palette) == 4, "xmldata::structures::Palette size/align");
    static_assert(sizeof(::xmldata::structures::PaletteSettings) == 16 && alignof(::xmldata::structures::PaletteSettings) == 4, "xmldata::structures::PaletteSettings size/align");
    static_assert(sizeof(::xmldata::structures::ParametricControllersSchema) == 12 && alignof(::xmldata::structures::ParametricControllersSchema) == 4, "xmldata::structures::ParametricControllersSchema size/align");
    static_assert(sizeof(::xmldata::structures::ParamSet) == 168 && alignof(::xmldata::structures::ParamSet) == 4, "xmldata::structures::ParamSet size/align");
    static_assert(sizeof(::xmldata::structures::SoundMaxPlayback) == 24 && alignof(::xmldata::structures::SoundMaxPlayback) == 4, "xmldata::structures::SoundMaxPlayback size/align");
    static_assert(sizeof(::xmldata::structures::PerfProfile) == 540 && alignof(::xmldata::structures::PerfProfile) == 4, "xmldata::structures::PerfProfile size/align");
    static_assert(sizeof(::xmldata::structures::physicsObject) == 72 && alignof(::xmldata::structures::physicsObject) == 4, "xmldata::structures::physicsObject size/align");
    static_assert(sizeof(::xmldata::structures::PhysicRef) == 12 && alignof(::xmldata::structures::PhysicRef) == 4, "xmldata::structures::PhysicRef size/align");
    static_assert(sizeof(::xmldata::structures::PhysicsExport) == 40 && alignof(::xmldata::structures::PhysicsExport) == 4, "xmldata::structures::PhysicsExport size/align");
    static_assert(sizeof(::xmldata::structures::PhysicsRenameFile) == 12 && alignof(::xmldata::structures::PhysicsRenameFile) == 4, "xmldata::structures::PhysicsRenameFile size/align");
    static_assert(sizeof(::xmldata::structures::PhysicsWorld) == 20 && alignof(::xmldata::structures::PhysicsWorld) == 4, "xmldata::structures::PhysicsWorld size/align");
    static_assert(sizeof(::xmldata::structures::Race) == 20 && alignof(::xmldata::structures::Race) == 4, "xmldata::structures::Race size/align");
    static_assert(sizeof(::xmldata::structures::RenderLightzonesSchema) == 20 && alignof(::xmldata::structures::RenderLightzonesSchema) == 4, "xmldata::structures::RenderLightzonesSchema size/align");
    static_assert(sizeof(::xmldata::structures::RenderRtSettingsSchema0) == 56 && alignof(::xmldata::structures::RenderRtSettingsSchema0) == 4, "xmldata::structures::RenderRtSettingsSchema0 size/align");
    static_assert(offsetof(G4XmlTailProbe<::xmldata::structures::RenderRtSettingsSchema0>, m_probe) == 53, "xmldata::structures::RenderRtSettingsSchema0 dsize == 53");
    static_assert(sizeof(::xmldata::structures::RenderRtSettingsSchema1) == 20 && alignof(::xmldata::structures::RenderRtSettingsSchema1) == 4, "xmldata::structures::RenderRtSettingsSchema1 size/align");
    static_assert(sizeof(::xmldata::structures::RenderRtSettingsSchema2) == 16 && alignof(::xmldata::structures::RenderRtSettingsSchema2) == 4, "xmldata::structures::RenderRtSettingsSchema2 size/align");
    static_assert(sizeof(::xmldata::structures::Skill) == 32 && alignof(::xmldata::structures::Skill) == 4, "xmldata::structures::Skill size/align");
    static_assert(sizeof(::xmldata::structures::SpawnEntry) == 32 && alignof(::xmldata::structures::SpawnEntry) == 4, "xmldata::structures::SpawnEntry size/align");
    static_assert(sizeof(::xmldata::structures::SpawnGroupName) == 12 && alignof(::xmldata::structures::SpawnGroupName) == 4, "xmldata::structures::SpawnGroupName size/align");
    static_assert(sizeof(::xmldata::structures::CustomBonus) == 40 && alignof(::xmldata::structures::CustomBonus) == 4, "xmldata::structures::CustomBonus size/align");
    static_assert(sizeof(::xmldata::structures::StockItem) == 276 && alignof(::xmldata::structures::StockItem) == 4, "xmldata::structures::StockItem size/align");
    static_assert(sizeof(::xmldata::structures::StockItemsExtraSchema) == 36 && alignof(::xmldata::structures::StockItemsExtraSchema) == 4, "xmldata::structures::StockItemsExtraSchema size/align");
    static_assert(sizeof(::xmldata::structures::StockSection) == 104 && alignof(::xmldata::structures::StockSection) == 4, "xmldata::structures::StockSection size/align");
    static_assert(sizeof(::xmldata::structures::StocksExtraSchema) == 12 && alignof(::xmldata::structures::StocksExtraSchema) == 4, "xmldata::structures::StocksExtraSchema size/align");
    static_assert(sizeof(::xmldata::structures::TargetFactor) == 28 && alignof(::xmldata::structures::TargetFactor) == 4, "xmldata::structures::TargetFactor size/align");
    static_assert(sizeof(::xmldata::structures::ThreatFactor) == 68 && alignof(::xmldata::structures::ThreatFactor) == 4, "xmldata::structures::ThreatFactor size/align");
    static_assert(sizeof(::xmldata::structures::TextureBias) == 16 && alignof(::xmldata::structures::TextureBias) == 4, "xmldata::structures::TextureBias size/align");
    static_assert(sizeof(::xmldata::structures::WeaponInfoStruct) == 64 && alignof(::xmldata::structures::WeaponInfoStruct) == 4, "xmldata::structures::WeaponInfoStruct size/align");
    static_assert(sizeof(::xmldata::structures::WeaponDeathAnimStruct) == 24 && alignof(::xmldata::structures::WeaponDeathAnimStruct) == 4, "xmldata::structures::WeaponDeathAnimStruct size/align");
    static_assert(sizeof(::xmldata::structures::DoorsAndSeats) == 48 && alignof(::xmldata::structures::DoorsAndSeats) == 4, "xmldata::structures::DoorsAndSeats size/align");
    static_assert(sizeof(::xmldata::structures::DoorSeatsAndSeatDoorsStruct) == 40 && alignof(::xmldata::structures::DoorSeatsAndSeatDoorsStruct) == 4, "xmldata::structures::DoorSeatsAndSeatDoorsStruct size/align");
    static_assert(sizeof(::xmldata::structures::VehicleSoundSet) == 64 && alignof(::xmldata::structures::VehicleSoundSet) == 4, "xmldata::structures::VehicleSoundSet size/align");
    static_assert(sizeof(::xmldata::structures::VehicleSteeringSetting) == 104 && alignof(::xmldata::structures::VehicleSteeringSetting) == 4, "xmldata::structures::VehicleSteeringSetting size/align");
    static_assert(sizeof(::xmldata::structures::StructExample) == 100 && alignof(::xmldata::structures::StructExample) == 4, "xmldata::structures::StructExample size/align");
}

} // namespace structures

// Binary VA: 0xa54de0 (migrated from recovered_flagged.c g4r_a54de0)
void WantedLevelTable::Load(StreamBase *stream) {
    Unload();

    uint32_t count = 0;
    stream->ReadAs(count);
    if (count == 0)
        return;

    // Allocates raw array without a C++ array cookie via sub_4EBC30(..., 1)
    // to match opDeleteArray in WantedLevelTable::Unload().
    void *rawMem = reinterpret_cast<void *>(static_cast<uintptr_t>(
        sub_4EBC30(sizeof(structures::WantedLevel) * count, 1)));
    auto *entries = static_cast<structures::WantedLevel *>(rawMem);
    for (uint32_t i = 0; i < count; ++i)
        new (&entries[i]) structures::WantedLevel();

    dword_20D9490 = static_cast<int>(reinterpret_cast<uintptr_t>(entries));
    dword_20D94A0 = static_cast<int>(count);

    for (uint32_t i = 0; i < count; ++i)
    {
        entries[i].Init();
        entries[i].Load(stream);
    }
}

// Binary VA: 0xa54f30
void WantedLevelTable::Unload() {
    structures::WantedLevel *entries = Entries();
    if (entries == nullptr)
        return;

    const uint32_t count = Count();
    for (uint32_t i = 0; i < count; ++i)
        entries[i].Unload();

    opDeleteArray(entries);
    dword_20D9490 = 0;
    dword_20D94A0 = 0;
}

structures::WantedLevel *WantedLevelTable::Entries() {
    return reinterpret_cast<structures::WantedLevel *>(static_cast<uintptr_t>(dword_20D9490));
}

uint32_t WantedLevelTable::Count() {
    return static_cast<uint32_t>(dword_20D94A0);
}

const structures::WantedLevel &WantedLevelTable::Get(int32_t level) {
    return Entries()[level];
}

} // namespace xmldata

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-3: XmlDataSchemas) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2067D30, _ZTVN7xmldata10structures12AnimationSetE, 8);
G4_BIND_VTABLE(off_2067D48, _ZTVN7xmldata10structures19AnimationDescriptorE, 8);
G4_BIND_VTABLE(off_2067D60, _ZTVN7xmldata10structures14BatchGeneratorE, 8);
G4_BIND_VTABLE(off_2067D78, _ZTVN7xmldata10structures20SimpleBatchGeneratorE, 8);
G4_BIND_VTABLE(off_2067D90, _ZTVN7xmldata10structures12MasterCameraE, 8);
G4_BIND_VTABLE(off_2067DA8, _ZTVN7xmldata10structures17CameraPresetGroupE, 8);
G4_BIND_VTABLE(off_2067DC0, _ZTVN7xmldata10structures16CharacterSoundFXE, 8);
G4_BIND_VTABLE(off_2067DD8, _ZTVN7xmldata10structures11CheatScriptE, 8);
G4_BIND_VTABLE(off_2067DF0, _ZTVN7xmldata10structures19CheatSettingsSchemaE, 8);
G4_BIND_VTABLE(off_2067E08, _ZTVN7xmldata10structures7Anim_IDE, 8);
G4_BIND_VTABLE(off_2067E20, _ZTVN7xmldata10structures8DialogIDE, 8);
G4_BIND_VTABLE(off_2067E38, _ZTVN7xmldata10structures6DialogE, 8);
G4_BIND_VTABLE(off_2067E50, _ZTVN7xmldata10structures7FactionE, 8);
G4_BIND_VTABLE(off_2067E68, _ZTVN7xmldata10structures10ReputationE, 8);
G4_BIND_VTABLE(off_2067E80, _ZTVN7xmldata10structures15ReputationLevelE, 8);
G4_BIND_VTABLE(off_2067E98, _ZTVN7xmldata10structures17GangBattlesSchemaE, 8);
G4_BIND_VTABLE(off_2067EB0, _ZTVN7xmldata10structures14CustomCategoryE, 8);
G4_BIND_VTABLE(off_2067EC8, _ZTVN7xmldata10structures15VehicleCategoryE, 8);
G4_BIND_VTABLE(off_2067EE0, _ZTVN7xmldata10structures4GearE, 8);
G4_BIND_VTABLE(off_2067EF8, _ZTVN7xmldata10structures7SPCostsE, 8);
G4_BIND_VTABLE(off_2067F10, _ZTVN7xmldata10structures15AbilitySectionsE, 8);
G4_BIND_VTABLE(off_2067F28, _ZTVN7xmldata10structures9AbilitiesE, 8);
G4_BIND_VTABLE(off_2067F40, _ZTVN7xmldata10structures18AbilityDefinitionsE, 8);
G4_BIND_VTABLE(off_2067F58, _ZTVN7xmldata10structures12AbilityModelE, 8);
G4_BIND_VTABLE(off_2067F70, _ZTVN7xmldata10structures12AiPropertiesE, 8);
G4_BIND_VTABLE(off_2067F88, _ZTVN7xmldata10structures15CollectibleInfoE, 8);
G4_BIND_VTABLE(off_2067FA0, _ZTVN7xmldata10structures9DailyGiftE, 8);
G4_BIND_VTABLE(off_2067FB8, _ZTVN7xmldata10structures16DamageInfoStructE, 8);
G4_BIND_VTABLE(off_2067FD0, _ZTVN7xmldata10structures16GivDaytimeSchemaE, 8);
G4_BIND_VTABLE(off_2067FE8, _ZTVN7xmldata10structures8FadeInfoE, 8);
G4_BIND_VTABLE(off_2068000, _ZTVN7xmldata10structures27InteractionPropertiesPresetE, 8);
G4_BIND_VTABLE(off_2068018, _ZTVN7xmldata10structures11TypeChoicesE, 8);
G4_BIND_VTABLE(off_2068030, _ZTVN7xmldata10structures17BestWeaponSubtypeE, 8);
G4_BIND_VTABLE(off_2068048, _ZTVN7xmldata10structures13WeaponChoicesE, 8);
G4_BIND_VTABLE(off_2068060, _ZTVN7xmldata10structures12ClothChoicesE, 8);
G4_BIND_VTABLE(off_2068078, _ZTVN7xmldata10structures14VehicleChoicesE, 8);
G4_BIND_VTABLE(off_2068090, _ZTVN7xmldata10structures11MiscChoicesE, 8);
G4_BIND_VTABLE(off_20680A8, _ZTVN7xmldata10structures12LevelChoicesE, 8);
G4_BIND_VTABLE(off_20680C0, _ZTVN7xmldata10structures13RarityChoicesE, 8);
G4_BIND_VTABLE(off_20680D8, _ZTVN7xmldata10structures11CashChoicesE, 8);
G4_BIND_VTABLE(off_2068108, _ZTVN7xmldata10structures9LootTableE, 8);
G4_BIND_VTABLE(off_2068120, _ZTVN7xmldata10structures18GivLootExtraSchemaE, 8);
G4_BIND_VTABLE(off_2068138, _ZTVN7xmldata10structures14PaletteChoicesE, 8);
G4_BIND_VTABLE(off_2068150, _ZTVN7xmldata10structures9CrateLootE, 8);
G4_BIND_VTABLE(off_2068168, _ZTVN7xmldata10structures23GivLoyaltyPrizesSchema0E, 8);
G4_BIND_VTABLE(off_2068180, _ZTVN7xmldata10structures23GivLoyaltyPrizesSchema1E, 8);
G4_BIND_VTABLE(off_2068198, _ZTVN7xmldata10structures23GivLoyaltyPrizesSchema2E, 8);
G4_BIND_VTABLE(off_20681B0, _ZTVN7xmldata10structures12MaterialInfoE, 8);
G4_BIND_VTABLE(off_20681C8, _ZTVN7xmldata10structures21MaterialSetDefinitionE, 8);
G4_BIND_VTABLE(off_20681E0, _ZTVN7xmldata10structures12MeleeStrikesE, 8);
G4_BIND_VTABLE(off_20681F8, _ZTVN7xmldata10structures19HudFeatureEnabilityE, 8);
G4_BIND_VTABLE(off_2068210, _ZTVN7xmldata10structures20MenuFeatureEnabilityE, 8);
G4_BIND_VTABLE(off_2068228, _ZTVN7xmldata10structures9MenuModelE, 8);
G4_BIND_VTABLE(off_2068240, _ZTVN7xmldata10structures8LanguageE, 8);
G4_BIND_VTABLE(off_2068258, _ZTVN7xmldata10structures21GivMenuOptionsSchema0E, 8);
G4_BIND_VTABLE(off_2068270, _ZTVN7xmldata10structures21GivMenuOptionsSchema1E, 8);
G4_BIND_VTABLE(off_2068288, _ZTVN7xmldata10structures18SlotMachineSettingE, 8);
G4_BIND_VTABLE(off_20682A0, _ZTVN7xmldata10structures15PayTableSettingE, 8);
G4_BIND_VTABLE(off_20682B8, _ZTVN7xmldata10structures14MissionLoadoutE, 8);
G4_BIND_VTABLE(off_20682D0, _ZTVN7xmldata10structures23RepeatableMissionGroupsE, 8);
G4_BIND_VTABLE(off_20682E8, _ZTVN7xmldata10structures15MissionSectionsE, 8);
G4_BIND_VTABLE(off_2068300, _ZTVN7xmldata10structures12MissionTypesE, 8);
G4_BIND_VTABLE(off_2068318, _ZTVN7xmldata10structures18TraditionalRewardsE, 8);
G4_BIND_VTABLE(off_2068330, _ZTVN7xmldata10structures17RepeatableRewardsE, 8);
G4_BIND_VTABLE(off_2068348, _ZTVN7xmldata10structures16GIV_MissionGiverE, 8);
G4_BIND_VTABLE(off_2068360, _ZTVN7xmldata10structures11ChapterListE, 8);
G4_BIND_VTABLE(off_2068378, _ZTVN7xmldata10structures11MissionListE, 8);
G4_BIND_VTABLE(off_2068390, _ZTVN7xmldata10structures21GivOldUserGiftsSchemaE, 8);
G4_BIND_VTABLE(off_20683A8, _ZTVN7xmldata10structures12SocialFriendE, 8);
G4_BIND_VTABLE(off_20683C0, _ZTVN7xmldata10structures15FakedNPC_FriendE, 8);
G4_BIND_VTABLE(off_20683D8, _ZTVN7xmldata10structures11LeaderboardE, 8);
G4_BIND_VTABLE(off_20683F0, _ZTVN7xmldata10structures9SeshatKeyE, 8);
G4_BIND_VTABLE(off_2068408, _ZTVN7xmldata10structures10RewardInfoE, 8);
G4_BIND_VTABLE(off_2068420, _ZTVN7xmldata10structures30GivOnlineFederationExtraSchemaE, 8);
G4_BIND_VTABLE(off_2068438, _ZTVN7xmldata10structures13InAppConstantE, 8);
G4_BIND_VTABLE(off_2068450, _ZTVN7xmldata10structures18HelpMenuCategoriesE, 8);
G4_BIND_VTABLE(off_2068468, _ZTVN7xmldata10structures23HelpMenuContentSectionsE, 8);
G4_BIND_VTABLE(off_2068480, _ZTVN7xmldata10structures13ParachuteInfoE, 8);
G4_BIND_VTABLE(off_2068498, _ZTVN7xmldata10structures8PawnShopE, 8);
G4_BIND_VTABLE(off_20684B0, _ZTVN7xmldata10structures21PawnShopOverrideItemsE, 8);
G4_BIND_VTABLE(off_20684C8, _ZTVN7xmldata10structures16MoneyTrackerStatE, 8);
G4_BIND_VTABLE(off_20684E0, _ZTVN7xmldata10structures7RadioAdE, 8);
G4_BIND_VTABLE(off_20684F8, _ZTVN7xmldata10structures12RadioStationE, 8);
G4_BIND_VTABLE(off_2068510, _ZTVN7xmldata10structures9DistrictsE, 8);
G4_BIND_VTABLE(off_2068528, _ZTVN7xmldata10structures24GivRealEstateExtraSchemaE, 8);
G4_BIND_VTABLE(off_2068540, _ZTVN7xmldata10structures10PropertiesE, 8);
G4_BIND_VTABLE(off_2068558, _ZTVN7xmldata10structures19RealEstateConstantsE, 8);
G4_BIND_VTABLE(off_2068570, _ZTVN7xmldata10structures20DistrictUpgradeOrderE, 8);
G4_BIND_VTABLE(off_2068588, _ZTVN7xmldata10structures16DistrictUpgradesE, 8);
G4_BIND_VTABLE(off_20685A0, _ZTVN7xmldata10structures13PropertySizesE, 8);
G4_BIND_VTABLE(off_20685B8, _ZTVN7xmldata10structures14LevelUpRewardsE, 8);
G4_BIND_VTABLE(off_20685D0, _ZTVN7xmldata10structures17RespectLevelCurveE, 8);
G4_BIND_VTABLE(off_20685E8, _ZTVN7xmldata10structures14RespectActionsE, 8);
G4_BIND_VTABLE(off_2068600, _ZTVN7xmldata10structures14TreeShaderInfoE, 8);
G4_BIND_VTABLE(off_2068618, _ZTVN7xmldata10structures17SpawnInputsPresetE, 8);
G4_BIND_VTABLE(off_2068630, _ZTVN7xmldata10structures9SpawnInfoE, 8);
G4_BIND_VTABLE(off_2068648, _ZTVN7xmldata10structures11StatCounterE, 8);
G4_BIND_VTABLE(off_2068660, _ZTVN7xmldata10structures19NPCSteeringBehaviorE, 8);
G4_BIND_VTABLE(off_2068678, _ZTVN7xmldata10structures22VehicleDrivingBehaviorE, 8);
G4_BIND_VTABLE(off_2068690, _ZTVN7xmldata10structures11AchievementE, 8);
G4_BIND_VTABLE(off_20686A8, _ZTVN7xmldata10structures13TeleportZonesE, 8);
G4_BIND_VTABLE(off_20686C0, _ZTVN7xmldata10structures12VehicleCoverE, 8);
G4_BIND_VTABLE(off_20686D8, _ZTVN7xmldata10structures16VehicleCoverListE, 8);
G4_BIND_VTABLE(off_20686F0, _ZTVN7xmldata10structures7VFXInfoE, 8);
G4_BIND_VTABLE(off_2068708, _ZTVN7xmldata10structures11WantedLevelE, 8);
G4_BIND_VTABLE(off_2068720, _ZTVN7xmldata10structures12MayhemActionE, 8);
G4_BIND_VTABLE(off_2068738, _ZTVN7xmldata10structures24GivWeaponConstantsSchemaE, 8);
G4_BIND_VTABLE(off_2068750, _ZTVN7xmldata10structures17MountedWeaponInfoE, 8);
G4_BIND_VTABLE(off_2068768, _ZTVN7xmldata10structures12WeaponPresetE, 8);
G4_BIND_VTABLE(off_2068780, _ZTVN7xmldata10structures14ProjectileInfoE, 8);
G4_BIND_VTABLE(off_2068798, _ZTVN7xmldata10structures15HighlightStructE, 8);
G4_BIND_VTABLE(off_20687B0, _ZTVN7xmldata10structures5LevelE, 8);
G4_BIND_VTABLE(off_20687C8, _ZTVN7xmldata10structures8LocationE, 8);
G4_BIND_VTABLE(off_20687F8, _ZTVN7xmldata10structures7LodDescE, 8);
G4_BIND_VTABLE(off_2068810, _ZTVN7xmldata10structures30MaterialsPreloadEffectsSchema0E, 8);
G4_BIND_VTABLE(off_2068828, _ZTVN7xmldata10structures30MaterialsPreloadEffectsSchema1E, 8);
G4_BIND_VTABLE(off_2068840, _ZTVN7xmldata10structures24MenuConstantsExtraSchemaE, 8);
G4_BIND_VTABLE(off_2068858, _ZTVN7xmldata10structures13FlashMenuTypeE, 8);
G4_BIND_VTABLE(off_2068870, _ZTVN7xmldata10structures3MapE, 8);
G4_BIND_VTABLE(off_2068888, _ZTVN7xmldata10structures11MenuTextureE, 8);
G4_BIND_VTABLE(off_20688A0, _ZTVN7xmldata10structures12HUDElemGroupE, 8);
G4_BIND_VTABLE(off_20688B8, _ZTVN7xmldata10structures17MenuControlSchemeE, 8);
G4_BIND_VTABLE(off_20688D0, _ZTVN7xmldata10structures16MenuModelSettingE, 8);
G4_BIND_VTABLE(off_20688E8, _ZTVN7xmldata10structures10MapTweakerE, 8);
G4_BIND_VTABLE(off_2068900, _ZTVN7xmldata10structures10HudTweakerE, 8);
G4_BIND_VTABLE(off_2068918, _ZTVN7xmldata10structures11MenuTweakerE, 8);
G4_BIND_VTABLE(off_2068930, _ZTVN7xmldata10structures25NewYearDecorationsSchema0E, 8);
G4_BIND_VTABLE(off_2068948, _ZTVN7xmldata10structures25NewYearDecorationsSchema1E, 8);
G4_BIND_VTABLE(off_2068960, _ZTVN7xmldata10structures7PaletteE, 8);
G4_BIND_VTABLE(off_2068978, _ZTVN7xmldata10structures15PaletteSettingsE, 8);
G4_BIND_VTABLE(off_2068990, _ZTVN7xmldata10structures27ParametricControllersSchemaE, 8);
G4_BIND_VTABLE(off_20689A8, _ZTVN7xmldata10structures8ParamSetE, 8);
G4_BIND_VTABLE(off_20689C0, _ZTVN7xmldata10structures16SoundMaxPlaybackE, 8);
G4_BIND_VTABLE(off_20689D8, _ZTVN7xmldata10structures11PerfProfileE, 8);
G4_BIND_VTABLE(off_20689F0, _ZTVN7xmldata10structures13physicsObjectE, 8);
G4_BIND_VTABLE(off_2068A08, _ZTVN7xmldata10structures9PhysicRefE, 8);
G4_BIND_VTABLE(off_2068A20, _ZTVN7xmldata10structures13PhysicsExportE, 8);
G4_BIND_VTABLE(off_2068A38, _ZTVN7xmldata10structures17PhysicsRenameFileE, 8);
G4_BIND_VTABLE(off_2068A50, _ZTVN7xmldata10structures12PhysicsWorldE, 8);
G4_BIND_VTABLE(off_2068A68, _ZTVN7xmldata10structures4RaceE, 8);
G4_BIND_VTABLE(off_2068A80, _ZTVN7xmldata10structures22RenderLightzonesSchemaE, 8);
G4_BIND_VTABLE(off_2068A98, _ZTVN7xmldata10structures23RenderRtSettingsSchema0E, 8);
G4_BIND_VTABLE(off_2068AB0, _ZTVN7xmldata10structures23RenderRtSettingsSchema1E, 8);
G4_BIND_VTABLE(off_2068AC8, _ZTVN7xmldata10structures23RenderRtSettingsSchema2E, 8);
G4_BIND_VTABLE(off_2068AE0, _ZTVN7xmldata10structures5SkillE, 8);
G4_BIND_VTABLE(off_2068AF8, _ZTVN7xmldata10structures10SpawnEntryE, 8);
G4_BIND_VTABLE(off_2068B10, _ZTVN7xmldata10structures14SpawnGroupNameE, 8);
G4_BIND_VTABLE(off_2068B28, _ZTVN7xmldata10structures11CustomBonusE, 8);
G4_BIND_VTABLE(off_2068B40, _ZTVN7xmldata10structures9StockItemE, 8);
G4_BIND_VTABLE(off_2068B58, _ZTVN7xmldata10structures21StockItemsExtraSchemaE, 8);
G4_BIND_VTABLE(off_2068B70, _ZTVN7xmldata10structures12StockSectionE, 8);
G4_BIND_VTABLE(off_2068B88, _ZTVN7xmldata10structures17StocksExtraSchemaE, 8);
G4_BIND_VTABLE(off_2068BA0, _ZTVN7xmldata10structures12TargetFactorE, 8);
G4_BIND_VTABLE(off_2068BB8, _ZTVN7xmldata10structures12ThreatFactorE, 8);
G4_BIND_VTABLE(off_2068BD0, _ZTVN7xmldata10structures11TextureBiasE, 8);
G4_BIND_VTABLE(off_2068BE8, _ZTVN7xmldata10structures16WeaponInfoStructE, 8);
G4_BIND_VTABLE(off_2068C00, _ZTVN7xmldata10structures21WeaponDeathAnimStructE, 8);
G4_BIND_VTABLE(off_2068C18, _ZTVN7xmldata10structures13DoorsAndSeatsE, 8);
G4_BIND_VTABLE(off_2068C30, _ZTVN7xmldata10structures27DoorSeatsAndSeatDoorsStructE, 8);
G4_BIND_VTABLE(off_2068C48, _ZTVN7xmldata10structures15VehicleSoundSetE, 8);
G4_BIND_VTABLE(off_2068C60, _ZTVN7xmldata10structures22VehicleSteeringSettingE, 8);
G4_BIND_VTABLE(off_2068C78, _ZTVN7xmldata10structures13StructExampleE, 8);
// Bound 162 GlobalSymbols off_XXXX aliases (164 total classes in slice)
// === P3A_VTABLE_BIND_END ===
