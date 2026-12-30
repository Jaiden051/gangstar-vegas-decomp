#include "Core/XmlData/XmlDataSchemas.h"

#include "Core/Utils/DecompTypes.h"

extern "C" {
int32_t g4r_a18a70(int32_t g4p_a1);
int32_t g4r_a1e6b0(int32_t g4p_a1);
int32_t g4r_a1ed00(int32_t g4p_a1);
int32_t g4r_a1f680(int32_t g4p_a1);
int32_t g4r_a1f760(int32_t g4p_a1);
int32_t g4r_a1fbe0(int32_t g4p_a1);
int32_t g4r_a1fe50(int32_t g4p_a1);
int32_t g4r_a20580(int32_t g4p_a1);
int32_t g4r_a207f0(int32_t g4p_a1);
int32_t g4r_a209e0(int32_t g4p_a1);
int32_t g4r_a20cc0(int32_t g4p_a1);
int32_t g4r_a21680(int32_t g4p_a1);
int32_t g4r_a22a40(int32_t g4p_a1);
int32_t g4r_a231c0(int32_t g4p_a1);
int32_t g4r_a23300(int32_t g4p_a1);
}

namespace {

inline int g4_ptr32(const void *p) {
    return static_cast<int>(reinterpret_cast<uintptr_t>(p)); // G4_PTR32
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

void AnimationSet::Init() {
    g4r_a18a70(g4_ptr32(this));
}
void AnimationSet::Load(StreamBase *stream) {
    sub_A1A070(reinterpret_cast<uint8_t *>(this), g4_ptr32(stream));
}
void AnimationSet::Unload() {
    sub_A37670(g4_ptr32(this));
}

void AnimationDescriptor::Init() {
    sub_A1DA40(g4_ptr32(this));
}
void AnimationDescriptor::Load(StreamBase *stream) {
    sub_A1DA70(reinterpret_cast<uint8_t *>(this), g4_ptr32(stream));
}
void AnimationDescriptor::Unload() {
    sub_A37650(g4_ptr32(this));
}

void BatchGenerator::Init() {
    sub_A1DB00(g4_ptr32(this));
}
void BatchGenerator::Load(StreamBase *stream) {
    sub_A2B610(g4_ptr32(this), g4_ptr32(stream));
}
void BatchGenerator::Unload() {
    sub_A37560(g4_ptr32(this));
}

void SimpleBatchGenerator::Init() {
    sub_A1DB40(g4_ptr32(this));
}
void SimpleBatchGenerator::Load(StreamBase *stream) {
    sub_A2B3A0(g4_ptr32(this), g4_ptr32(stream));
}
void SimpleBatchGenerator::Unload() {
    sub_A37490(g4_ptr32(this));
}

void MasterCamera::Init() {
    sub_A1DB80(g4_ptr32(this));
}
void MasterCamera::Load(StreamBase *stream) {
    sub_A1DD60(reinterpret_cast<uint8_t *>(this), g4_ptr32(stream));
}
void MasterCamera::Unload() {
    sub_A37470(g4_ptr32(this));
}

void CameraPresetGroup::Init() {
    sub_A1E3C0(g4_ptr32(this));
}
void CameraPresetGroup::Load(StreamBase *stream) {
    sub_A1E3E0(reinterpret_cast<uint8_t *>(this), g4_ptr32(stream));
}
void CameraPresetGroup::Unload() {
    sub_A37450(g4_ptr32(this));
}

void CharacterSoundFX::Init() {
    sub_A1E520(g4_ptr32(this));
}
void CharacterSoundFX::Load(StreamBase *stream) {
    sub_A262D0(g4_ptr32(this), g4_ptr32(stream));
}
void CharacterSoundFX::Unload() {
    sub_A36DE0(g4_ptr32(this));
}

void CheatScript::Init() {
    sub_A1E660(g4_ptr32(this));
}
void CheatScript::Load(StreamBase *stream) {
    sub_A26190(g4_ptr32(this), g4_ptr32(stream));
}
void CheatScript::Unload() {
    sub_A36D60(g4_ptr32(this));
}

void CheatSettingsSchema::Init() {
    sub_A1E690(g4_ptr32(this));
}
void CheatSettingsSchema::Load(StreamBase *stream) {
    sub_A2B2E0(g4_ptr32(this), g4_ptr32(stream));
}
void CheatSettingsSchema::Unload() {
    sub_A36D00(g4_ptr32(this));
}

void Anim_ID::Init() {
    g4r_a1e6b0(g4_ptr32(this));
}
void Anim_ID::Load(StreamBase *stream) {
    sub_A1E6D0(reinterpret_cast<uint8_t *>(this), g4_ptr32(stream));
}
void Anim_ID::Unload() {
    sub_A36CE0(g4_ptr32(this));
}

void DialogID::Init() {
    sub_A1E720(g4_ptr32(this));
}
void DialogID::Load(StreamBase *stream) {
    sub_A2B220(g4_ptr32(this), g4_ptr32(stream));
}
void DialogID::Unload() {
    sub_A36C80(g4_ptr32(this));
}

void Dialog::Init() {
    sub_A1E740(g4_ptr32(this));
}
void Dialog::Load(StreamBase *stream) {
    sub_A2D010(g4_ptr32(this), g4_ptr32(stream));
}
void Dialog::Unload() {
    sub_A36C10(g4_ptr32(this));
}

void Faction::Init() {
    sub_A1E7A0(g4_ptr32(this));
}
void Faction::Load(StreamBase *stream) {
    sub_A1E7C0(reinterpret_cast<uint8_t *>(this), g4_ptr32(stream));
}
void Faction::Unload() {
    sub_A36BF0(g4_ptr32(this));
}

void Reputation::Init() {
    sub_A1E830(g4_ptr32(this));
}
void Reputation::Load(StreamBase *stream) {
    sub_A1E850(reinterpret_cast<uint8_t *>(this), g4_ptr32(stream));
}
void Reputation::Unload() {
    sub_A36BD0(g4_ptr32(this));
}

void ReputationLevel::Init() {
    sub_A1E8C0(g4_ptr32(this));
}
void ReputationLevel::Load(StreamBase *stream) {
    sub_A2AF50(g4_ptr32(this), g4_ptr32(stream));
}
void ReputationLevel::Unload() {
    sub_A36B00(g4_ptr32(this));
}

void GangBattlesSchema::Init() {
    sub_A1E920(g4_ptr32(this));
}
void GangBattlesSchema::Load(StreamBase *stream) {
    sub_A25FD0(g4_ptr32(this), g4_ptr32(stream));
}
void GangBattlesSchema::Unload() {
    sub_A36A60(g4_ptr32(this));
}

void CustomCategory::Init() {
    sub_A1E950(g4_ptr32(this));
}
void CustomCategory::Load(StreamBase *stream) {
    sub_A25EA0(g4_ptr32(this), g4_ptr32(stream));
}
void CustomCategory::Unload() {
    sub_A369E0(g4_ptr32(this));
}

void VehicleCategory::Init() {
    sub_A1E980(g4_ptr32(this));
}
void VehicleCategory::Load(StreamBase *stream) {
    sub_A25D70(g4_ptr32(this), g4_ptr32(stream));
}
void VehicleCategory::Unload() {
    sub_A36960(g4_ptr32(this));
}

void Gear::Init() {
    sub_A1E9B0(g4_ptr32(this));
}
void Gear::Load(StreamBase *stream) {
    sub_A1E9D0(reinterpret_cast<uint8_t *>(this), g4_ptr32(stream));
}
void Gear::Unload() {
    sub_A36940(g4_ptr32(this));
}

void SPCosts::Init() {
    sub_A1EA40(g4_ptr32(this));
}
void SPCosts::Load(StreamBase *stream) {
    sub_A1EA70(reinterpret_cast<uint8_t *>(this), g4_ptr32(stream));
}
void SPCosts::Unload() {
    sub_A36920(g4_ptr32(this));
}

void AbilitySections::Init() {
    sub_A1EB10(g4_ptr32(this));
}
void AbilitySections::Load(StreamBase *stream) {
    sub_A2AE90(g4_ptr32(this), g4_ptr32(stream));
}
void AbilitySections::Unload() {
    sub_A368D0(g4_ptr32(this));
}

void Abilities::Init() {
    sub_A1EB40(g4_ptr32(this));
}
void Abilities::Load(StreamBase *stream) {
    sub_A32360(g4_ptr32(this), g4_ptr32(stream));
}
void Abilities::Unload() {
    sub_A36810(g4_ptr32(this));
}

void AbilityDefinitions::Init() {
    sub_A1EBC0(g4_ptr32(this));
}
void AbilityDefinitions::Load(StreamBase *stream) {
    sub_A1EC00(reinterpret_cast<uint8_t *>(this), g4_ptr32(stream));
}
void AbilityDefinitions::Unload() {
    sub_A367F0(g4_ptr32(this));
}

void AbilityModel::Init() {
    sub_A1ECD0(g4_ptr32(this));
}
void AbilityModel::Load(StreamBase *stream) {
    sub_A322B0(g4_ptr32(this), g4_ptr32(stream));
}
void AbilityModel::Unload() {
    sub_A367A0(g4_ptr32(this));
}

void AiProperties::Init() {
    g4r_a1ed00(g4_ptr32(this));
}
void AiProperties::Load(StreamBase *stream) {
    sub_A1EDB0(reinterpret_cast<uint8_t *>(this), g4_ptr32(stream));
}
void AiProperties::Unload() {
    sub_A36780(g4_ptr32(this));
}

void CollectibleInfo::Init() {
    sub_A1F050(g4_ptr32(this));
}
void CollectibleInfo::Load(StreamBase *stream) {
    sub_A2ABB0(g4_ptr32(this), g4_ptr32(stream));
}
void CollectibleInfo::Unload() {
    sub_A366C0(g4_ptr32(this));
}

void DailyGift::Init() {
    sub_A1F0C0(g4_ptr32(this));
}
void DailyGift::Load(StreamBase *stream) {
    sub_A1F0E0(reinterpret_cast<uint8_t *>(this), g4_ptr32(stream));
}
void DailyGift::Unload() {
    sub_A366A0(g4_ptr32(this));
}

void DamageInfoStruct::Init() {
    sub_A1F150(g4_ptr32(this));
}
void DamageInfoStruct::Load(StreamBase *stream) {
    sub_A1F180(reinterpret_cast<uint8_t *>(this), g4_ptr32(stream));
}
void DamageInfoStruct::Unload() {
    sub_A36680(g4_ptr32(this));
}

void GivDaytimeSchema::Init() {
    sub_A1F210(g4_ptr32(this));
}
void GivDaytimeSchema::Load(StreamBase *stream) {
    sub_A1F230(reinterpret_cast<uint8_t *>(this), g4_ptr32(stream));
}
void GivDaytimeSchema::Unload() {
    sub_A36660(g4_ptr32(this));
}

void FadeInfo::Init() {
    sub_A1F2A0(g4_ptr32(this));
}
void FadeInfo::Load(StreamBase *stream) {
    sub_A1F2D0(reinterpret_cast<uint8_t *>(this), g4_ptr32(stream));
}
void FadeInfo::Unload() {
    sub_A36640(g4_ptr32(this));
}

void InteractionPropertiesPreset::Init() {
    sub_A1F360(g4_ptr32(this));
}
void InteractionPropertiesPreset::Load(StreamBase *stream) {
    sub_A2AA70(g4_ptr32(this), g4_ptr32(stream));
}
void InteractionPropertiesPreset::Unload() {
    sub_A365C0(g4_ptr32(this));
}

void TypeChoices::Init() {
    sub_A1F390(g4_ptr32(this));
}
void TypeChoices::Load(StreamBase *stream) {
    sub_A321F0(g4_ptr32(this), g4_ptr32(stream));
}
void TypeChoices::Unload() {
    sub_A36560(g4_ptr32(this));
}

void BestWeaponSubtype::Init() {
    sub_A1F3B0(g4_ptr32(this));
}
void BestWeaponSubtype::Load(StreamBase *stream) {
    sub_A2A9B0(g4_ptr32(this), g4_ptr32(stream));
}
void BestWeaponSubtype::Unload() {
    sub_A36500(g4_ptr32(this));
}

void WeaponChoices::Init() {
    sub_A1F3D0(g4_ptr32(this));
}
void WeaponChoices::Load(StreamBase *stream) {
    sub_A32130(g4_ptr32(this), g4_ptr32(stream));
}
void WeaponChoices::Unload() {
    sub_A364A0(g4_ptr32(this));
}

void ClothChoices::Init() {
    sub_A1F3F0(g4_ptr32(this));
}
void ClothChoices::Load(StreamBase *stream) {
    sub_A32070(g4_ptr32(this), g4_ptr32(stream));
}
void ClothChoices::Unload() {
    sub_A36440(g4_ptr32(this));
}

void VehicleChoices::Init() {
    sub_A1F410(g4_ptr32(this));
}
void VehicleChoices::Load(StreamBase *stream) {
    sub_A31FB0(g4_ptr32(this), g4_ptr32(stream));
}
void VehicleChoices::Unload() {
    sub_A363E0(g4_ptr32(this));
}

void MiscChoices::Init() {
    sub_A1F430(g4_ptr32(this));
}
void MiscChoices::Load(StreamBase *stream) {
    sub_A31EF0(g4_ptr32(this), g4_ptr32(stream));
}
void MiscChoices::Unload() {
    sub_A36380(g4_ptr32(this));
}

void LevelChoices::Init() {
    sub_A1F450(g4_ptr32(this));
}
void LevelChoices::Load(StreamBase *stream) {
    sub_A31E30(g4_ptr32(this), g4_ptr32(stream));
}
void LevelChoices::Unload() {
    sub_A36320(g4_ptr32(this));
}

void RarityChoices::Init() {
    sub_A1F470(g4_ptr32(this));
}
void RarityChoices::Load(StreamBase *stream) {
    sub_A31D70(g4_ptr32(this), g4_ptr32(stream));
}
void RarityChoices::Unload() {
    sub_A362C0(g4_ptr32(this));
}

void CashChoices::Init() {
    sub_A1F490(g4_ptr32(this));
}
void CashChoices::Load(StreamBase *stream) {
    sub_A31C30(g4_ptr32(this), g4_ptr32(stream));
}
void CashChoices::Unload() {
    sub_A36240(g4_ptr32(this));
}

void AmmoChoices::Init() {
    sub_A1F4C0(g4_ptr32(this));
}
void AmmoChoices::Load(StreamBase *stream) {
    sub_A31AF0(g4_ptr32(this), g4_ptr32(stream));
}
void AmmoChoices::Unload() {
    sub_A361C0(g4_ptr32(this));
}

void LootTable::Init() {
    sub_A1F4F0(g4_ptr32(this));
}
void LootTable::Load(StreamBase *stream) {
    sub_A1F550(reinterpret_cast<uint8_t *>(this), g4_ptr32(stream));
}
void LootTable::Unload() {
    sub_A361A0(g4_ptr32(this));
}

void GivLootExtraSchema::Init() {
    g4r_a1f680(g4_ptr32(this));
}
void GivLootExtraSchema::Load(StreamBase *stream) {
    sub_A1F6A0(reinterpret_cast<uint8_t *>(this), g4_ptr32(stream));
}
void GivLootExtraSchema::Unload() {
    sub_A36180(g4_ptr32(this));
}

void PaletteChoices::Init() {
    sub_A1F6F0(g4_ptr32(this));
}
void PaletteChoices::Load(StreamBase *stream) {
    sub_A319A0(g4_ptr32(this), g4_ptr32(stream));
}
void PaletteChoices::Unload() {
    sub_A36100(g4_ptr32(this));
}

void CrateLoot::Init() {
    sub_A1F720(g4_ptr32(this));
}
void CrateLoot::Load(StreamBase *stream) {
    sub_A31820(g4_ptr32(this), g4_ptr32(stream));
}
void CrateLoot::Unload() {
    sub_A36080(g4_ptr32(this));
}

void GivLoyaltyPrizesSchema0::Init() {
    g4r_a1f760(g4_ptr32(this));
}
void GivLoyaltyPrizesSchema0::Load(StreamBase *stream) {
    sub_A1F780(reinterpret_cast<uint8_t *>(this), g4_ptr32(stream));
}
void GivLoyaltyPrizesSchema0::Unload() {
    sub_A36060(g4_ptr32(this));
}

void GivLoyaltyPrizesSchema1::Init() {
    sub_A1F7D0(g4_ptr32(this));
}
void GivLoyaltyPrizesSchema1::Load(StreamBase *stream) {
    sub_A2A8F0(g4_ptr32(this), g4_ptr32(stream));
}
void GivLoyaltyPrizesSchema1::Unload() {
    sub_A36000(g4_ptr32(this));
}

void GivLoyaltyPrizesSchema2::Init() {
    sub_A1F7F0(g4_ptr32(this));
}
void GivLoyaltyPrizesSchema2::Load(StreamBase *stream) {
    sub_A1F810(reinterpret_cast<uint8_t *>(this), g4_ptr32(stream));
}
void GivLoyaltyPrizesSchema2::Unload() {
    sub_A35FE0(g4_ptr32(this));
}

void MaterialInfo::Init() {
    sub_A1F880(g4_ptr32(this));
}
void MaterialInfo::Load(StreamBase *stream) {
    sub_A31470(g4_ptr32(this), g4_ptr32(stream));
}
void MaterialInfo::Unload() {
    sub_A35EE0(g4_ptr32(this));
}

void MaterialSetDefinition::Init() {
    sub_A1F920(g4_ptr32(this));
}
void MaterialSetDefinition::Load(StreamBase *stream) {
    sub_A1F970(reinterpret_cast<uint8_t *>(this), g4_ptr32(stream));
}
void MaterialSetDefinition::Unload() {
    sub_A35EC0(g4_ptr32(this));
}

void MeleeStrikes::Init() {
    sub_A1FA70(g4_ptr32(this));
}
void MeleeStrikes::Load(StreamBase *stream) {
    sub_A256C0(g4_ptr32(this), g4_ptr32(stream));
}
void MeleeStrikes::Unload() {
    sub_A35C20(g4_ptr32(this));
}

void HudFeatureEnability::Init() {
    sub_A1FB00(reinterpret_cast<uint8_t *>(this));
}
void HudFeatureEnability::Load(StreamBase *stream) {
    sub_A1FB20(reinterpret_cast<uint8_t *>(this), g4_ptr32(stream));
}
void HudFeatureEnability::Unload() {
    sub_A35C00(g4_ptr32(this));
}

void MenuFeatureEnability::Init() {
    g4r_a1fbe0(g4_ptr32(this));
}
void MenuFeatureEnability::Load(StreamBase *stream) {
    sub_A1FBF0(reinterpret_cast<uint8_t *>(this), g4_ptr32(stream));
}
void MenuFeatureEnability::Unload() {
    sub_A35BE0(g4_ptr32(this));
}

void MenuModel::Init() {
    sub_A1FC50(g4_ptr32(this));
}
void MenuModel::Load(StreamBase *stream) {
    sub_A31350(g4_ptr32(this), g4_ptr32(stream));
}
void MenuModel::Unload() {
    sub_A35B70(g4_ptr32(this));
}

void Language::Init() {
    sub_A1FC90(g4_ptr32(this));
}
void Language::Load(StreamBase *stream) {
    sub_A2A840(g4_ptr32(this), g4_ptr32(stream));
}
void Language::Unload() {
    sub_A35B20(g4_ptr32(this));
}

void GivMenuOptionsSchema0::Init() {
    sub_A1FCC0(g4_ptr32(this));
}
void GivMenuOptionsSchema0::Load(StreamBase *stream) {
    sub_A2A760(g4_ptr32(this), g4_ptr32(stream));
}
void GivMenuOptionsSchema0::Unload() {
    sub_A35AC0(g4_ptr32(this));
}

void GivMenuOptionsSchema1::Init() {
    sub_A1FCE0(g4_ptr32(this));
}
void GivMenuOptionsSchema1::Load(StreamBase *stream) {
    sub_A2A580(g4_ptr32(this), g4_ptr32(stream));
}
void GivMenuOptionsSchema1::Unload() {
    sub_A35A20(g4_ptr32(this));
}

void SlotMachineSetting::Init() {
    sub_A1FD20(g4_ptr32(this));
}
void SlotMachineSetting::Load(StreamBase *stream) {
    sub_A2A410(g4_ptr32(this), g4_ptr32(stream));
}
void SlotMachineSetting::Unload() {
    sub_A35990(g4_ptr32(this));
}

void PayTableSetting::Init() {
    sub_A1FD60(g4_ptr32(this));
}
void PayTableSetting::Load(StreamBase *stream) {
    sub_A2A340(g4_ptr32(this), g4_ptr32(stream));
}
void PayTableSetting::Unload() {
    sub_A35940(g4_ptr32(this));
}

void MissionLoadout::Init() {
    sub_A1FDA0(g4_ptr32(this));
}
void MissionLoadout::Load(StreamBase *stream) {
    sub_A2A270(g4_ptr32(this), g4_ptr32(stream));
}
void MissionLoadout::Unload() {
    sub_A358E0(g4_ptr32(this));
}

void RepeatableMissionGroups::Init() {
    sub_A1FDC0(g4_ptr32(this));
}
void RepeatableMissionGroups::Load(StreamBase *stream) {
    sub_A1FDE0(reinterpret_cast<uint8_t *>(this), g4_ptr32(stream));
}
void RepeatableMissionGroups::Unload() {
    sub_A358C0(g4_ptr32(this));
}

void MissionSections::Init() {
    g4r_a1fe50(g4_ptr32(this));
}
void MissionSections::Load(StreamBase *stream) {
    (void)stream;
    sub_A1FE60(reinterpret_cast<uint8_t *>(this));
}
void MissionSections::Unload() {
    sub_A358A0(g4_ptr32(this));
}

void MissionTypes::Init() {
    sub_A1FE90(g4_ptr32(this));
}
void MissionTypes::Load(StreamBase *stream) {
    sub_A1FED0(reinterpret_cast<uint8_t *>(this), g4_ptr32(stream));
}
void MissionTypes::Unload() {
    sub_A35880(g4_ptr32(this));
}

void TraditionalRewards::Init() {
    sub_A1FF90(g4_ptr32(this));
}
void TraditionalRewards::Load(StreamBase *stream) {
    sub_A1FFC0(reinterpret_cast<uint8_t *>(this), g4_ptr32(stream));
}
void TraditionalRewards::Unload() {
    sub_A35860(g4_ptr32(this));
}

void RepeatableRewards::Init() {
    sub_A20060(g4_ptr32(this));
}
void RepeatableRewards::Load(StreamBase *stream) {
    sub_A20080(reinterpret_cast<uint8_t *>(this), g4_ptr32(stream));
}
void RepeatableRewards::Unload() {
    sub_A35840(g4_ptr32(this));
}

void GIV_MissionGiver::Init() {
    sub_A20110(g4_ptr32(this));
}
void GIV_MissionGiver::Load(StreamBase *stream) {
    sub_A2A130(g4_ptr32(this), g4_ptr32(stream));
}
void GIV_MissionGiver::Unload() {
    sub_A357C0(g4_ptr32(this));
}

void ChapterList::Init() {
    sub_A20150(g4_ptr32(this));
}
void ChapterList::Load(StreamBase *stream) {
    sub_A20170(reinterpret_cast<uint8_t *>(this), g4_ptr32(stream));
}
void ChapterList::Unload() {
    sub_A357A0(g4_ptr32(this));
}

void MissionList::Init() {
    sub_A201E0(g4_ptr32(this));
}
void MissionList::Load(StreamBase *stream) {
    sub_A2C7B0(g4_ptr32(this), g4_ptr32(stream));
}
void MissionList::Unload() {
    sub_A355B0(g4_ptr32(this));
}

void GivOldUserGiftsSchema::Init() {
    sub_A20340(g4_ptr32(this));
}
void GivOldUserGiftsSchema::Load(StreamBase *stream) {
    sub_A20360(reinterpret_cast<uint8_t *>(this), g4_ptr32(stream));
}
void GivOldUserGiftsSchema::Unload() {
    sub_A35590(g4_ptr32(this));
}

void SocialFriend::Init() {
    sub_A203D0(g4_ptr32(this));
}
void SocialFriend::Load(StreamBase *stream) {
    sub_A29FF0(g4_ptr32(this), g4_ptr32(stream));
}
void SocialFriend::Unload() {
    sub_A35510(g4_ptr32(this));
}

void FakedNPC_Friend::Init() {
    sub_A20400(g4_ptr32(this));
}
void FakedNPC_Friend::Load(StreamBase *stream) {
    sub_A29EE0(g4_ptr32(this), g4_ptr32(stream));
}
void FakedNPC_Friend::Unload() {
    sub_A354A0(g4_ptr32(this));
}

void Leaderboard::Init() {
    sub_A20430(g4_ptr32(this));
}
void Leaderboard::Load(StreamBase *stream) {
    sub_A29DD0(g4_ptr32(this), g4_ptr32(stream));
}
void Leaderboard::Unload() {
    sub_A35430(g4_ptr32(this));
}

void SeshatKey::Init() {
    sub_A20460(g4_ptr32(this));
}
void SeshatKey::Load(StreamBase *stream) {
    sub_A25590(g4_ptr32(this), g4_ptr32(stream));
}
void SeshatKey::Unload() {
    sub_A353B0(g4_ptr32(this));
}

void RewardInfo::Init() {
    sub_A20490(g4_ptr32(this));
}
void RewardInfo::Load(StreamBase *stream) {
    sub_A29D10(g4_ptr32(this), g4_ptr32(stream));
}
void RewardInfo::Unload() {
    sub_A35350(g4_ptr32(this));
}

void GivOnlineFederationExtraSchema::Init() {
    sub_A204B0(g4_ptr32(this));
}
void GivOnlineFederationExtraSchema::Load(StreamBase *stream) {
    sub_A204D0(reinterpret_cast<uint8_t *>(this), g4_ptr32(stream));
}
void GivOnlineFederationExtraSchema::Unload() {
    sub_A35330(g4_ptr32(this));
}

void InAppConstant::Init() {
    sub_A20540(g4_ptr32(this));
}
void InAppConstant::Load(StreamBase *stream) {
    sub_A29B70(g4_ptr32(this), g4_ptr32(stream));
}
void InAppConstant::Unload() {
    sub_A35290(g4_ptr32(this));
}

void HelpMenuCategories::Init() {
    g4r_a20580(g4_ptr32(this));
}
void HelpMenuCategories::Load(StreamBase *stream) {
    sub_A205A0(reinterpret_cast<uint8_t *>(this), g4_ptr32(stream));
}
void HelpMenuCategories::Unload() {
    sub_A35270(g4_ptr32(this));
}

void HelpMenuContentSections::Init() {
    sub_A205F0(g4_ptr32(this));
}
void HelpMenuContentSections::Load(StreamBase *stream) {
    sub_A29A60(g4_ptr32(this), g4_ptr32(stream));
}
void HelpMenuContentSections::Unload() {
    sub_A35200(g4_ptr32(this));
}

void ParachuteInfo::Init() {
    sub_A20620(g4_ptr32(this));
}
void ParachuteInfo::Load(StreamBase *stream) {
    sub_A311A0(g4_ptr32(this), g4_ptr32(stream));
}
void ParachuteInfo::Unload() {
    sub_A351B0(g4_ptr32(this));
}

void PawnShop::Init() {
    sub_A206A0(g4_ptr32(this));
}
void PawnShop::Load(StreamBase *stream) {
    sub_A29960(g4_ptr32(this), g4_ptr32(stream));
}
void PawnShop::Unload() {
    sub_A35150(g4_ptr32(this));
}

void PawnShopOverrideItems::Init() {
    sub_A206D0(g4_ptr32(this));
}
void PawnShopOverrideItems::Load(StreamBase *stream) {
    sub_A298A0(g4_ptr32(this), g4_ptr32(stream));
}
void PawnShopOverrideItems::Unload() {
    sub_A350F0(g4_ptr32(this));
}

void MoneyTrackerStat::Init() {
    sub_A206F0(g4_ptr32(this));
}
void MoneyTrackerStat::Load(StreamBase *stream) {
    sub_A297F0(g4_ptr32(this), g4_ptr32(stream));
}
void MoneyTrackerStat::Unload() {
    sub_A350A0(g4_ptr32(this));
}

void RadioAd::Init() {
    sub_A20720(g4_ptr32(this));
}
void RadioAd::Load(StreamBase *stream) {
    sub_A25480(g4_ptr32(this), g4_ptr32(stream));
}
void RadioAd::Unload() {
    sub_A35010(g4_ptr32(this));
}

void RadioStation::Init() {
    sub_A20740(g4_ptr32(this));
}
void RadioStation::Load(StreamBase *stream) {
    sub_A2C430(g4_ptr32(this), g4_ptr32(stream));
}
void RadioStation::Unload() {
    sub_A34EB0(g4_ptr32(this));
}

void Districts::Init() {
    sub_A207A0(g4_ptr32(this));
}
void Districts::Load(StreamBase *stream) {
    sub_A296C0(g4_ptr32(this), g4_ptr32(stream));
}
void Districts::Unload() {
    sub_A34E60(g4_ptr32(this));
}

void GivRealEstateExtraSchema::Init() {
    g4r_a207f0(g4_ptr32(this));
}
void GivRealEstateExtraSchema::Load(StreamBase *stream) {
    sub_A20810(reinterpret_cast<uint8_t *>(this), g4_ptr32(stream));
}
void GivRealEstateExtraSchema::Unload() {
    sub_A34E40(g4_ptr32(this));
}

void Properties::Init() {
    sub_A20860(g4_ptr32(this));
}
void Properties::Load(StreamBase *stream) {
    sub_A29540(g4_ptr32(this), g4_ptr32(stream));
}
void Properties::Unload() {
    sub_A34DD0(g4_ptr32(this));
}

void RealEstateConstants::Init() {
    sub_A208C0(g4_ptr32(this));
}
void RealEstateConstants::Load(StreamBase *stream) {
    sub_A253E0(g4_ptr32(this), g4_ptr32(stream));
}
void RealEstateConstants::Unload() {
    sub_A34D80(g4_ptr32(this));
}

void DistrictUpgradeOrder::Init() {
    sub_A208E0(g4_ptr32(this));
}
void DistrictUpgradeOrder::Load(StreamBase *stream) {
    sub_A29480(g4_ptr32(this), g4_ptr32(stream));
}
void DistrictUpgradeOrder::Unload() {
    sub_A34D20(g4_ptr32(this));
}

void DistrictUpgrades::Init() {
    sub_A20900(g4_ptr32(this));
}
void DistrictUpgrades::Load(StreamBase *stream) {
    sub_A29290(g4_ptr32(this), g4_ptr32(stream));
}
void DistrictUpgrades::Unload() {
    sub_A34C90(g4_ptr32(this));
}

void PropertySizes::Init() {
    sub_A20950(g4_ptr32(this));
}
void PropertySizes::Load(StreamBase *stream) {
    sub_A20970(reinterpret_cast<uint8_t *>(this), g4_ptr32(stream));
}
void PropertySizes::Unload() {
    sub_A34C70(g4_ptr32(this));
}

void LevelUpRewards::Init() {
    g4r_a209e0(g4_ptr32(this));
}
void LevelUpRewards::Load(StreamBase *stream) {
    sub_A20A00(reinterpret_cast<uint8_t *>(this), g4_ptr32(stream));
}
void LevelUpRewards::Unload() {
    sub_A34C50(g4_ptr32(this));
}

void RespectLevelCurve::Init() {
    sub_A20A50(g4_ptr32(this));
}
void RespectLevelCurve::Load(StreamBase *stream) {
    sub_A20A70(reinterpret_cast<uint8_t *>(this), g4_ptr32(stream));
}
void RespectLevelCurve::Unload() {
    sub_A34C30(g4_ptr32(this));
}

void RespectActions::Init() {
    sub_A20AE0(g4_ptr32(this));
}
void RespectActions::Load(StreamBase *stream) {
    sub_A20B00(reinterpret_cast<uint8_t *>(this), g4_ptr32(stream));
}
void RespectActions::Unload() {
    sub_A34C10(g4_ptr32(this));
}

void TreeShaderInfo::Init() {
    sub_A20B70(g4_ptr32(this));
}
void TreeShaderInfo::Load(StreamBase *stream) {
    sub_A31070(g4_ptr32(this), g4_ptr32(stream));
}
void TreeShaderInfo::Unload() {
    sub_A34BB0(g4_ptr32(this));
}

void SpawnInputsPreset::Init() {
    m_isLoaded = false;
    m_fields08[0] = 0x6a4u;
    m_fields08[1] = 0xbb8u;
    m_fields08[2] = 0x3e80u;
    m_fields08[3] = 0x3e80u;
    m_fields08[4] = 0x190u;
    for (int i = 5; i < 15; ++i) m_fields08[i] = 0;
}
void SpawnInputsPreset::Load(StreamBase *stream) {
    sub_A28F70(g4_ptr32(this), g4_ptr32(stream));
}
void SpawnInputsPreset::Unload() {
    sub_A34AE0(g4_ptr32(this));
}

void SpawnInfo::Init() {
    sub_A20C30(g4_ptr32(this));
}
void SpawnInfo::Load(StreamBase *stream) {
    sub_A20C50(reinterpret_cast<uint8_t *>(this), g4_ptr32(stream));
}
void SpawnInfo::Unload() {
    sub_A34AC0(g4_ptr32(this));
}

void StatCounter::Init() {
    g4r_a20cc0(g4_ptr32(this));
}
void StatCounter::Load(StreamBase *stream) {
    (void)stream;
    sub_A20CD0(reinterpret_cast<uint8_t *>(this));
}
void StatCounter::Unload() {
    sub_A34AA0(g4_ptr32(this));
}

void NPCSteeringBehavior::Init() {
    sub_A20D00(g4_ptr32(this));
}
void NPCSteeringBehavior::Load(StreamBase *stream) {
    sub_A20D80(reinterpret_cast<uint8_t *>(this), g4_ptr32(stream));
}
void NPCSteeringBehavior::Unload() {
    sub_A34A80(g4_ptr32(this));
}

void VehicleDrivingBehavior::Init() {
    sub_A20F20(g4_ptr32(this));
}
void VehicleDrivingBehavior::Load(StreamBase *stream) {
    sub_A21080(reinterpret_cast<uint8_t *>(this), g4_ptr32(stream));
}
void VehicleDrivingBehavior::Unload() {
    sub_A34A60(g4_ptr32(this));
}

void Achievement::Init() {
    sub_A214D0(g4_ptr32(this));
}
void Achievement::Load(StreamBase *stream) {
    sub_A2C150(g4_ptr32(this), g4_ptr32(stream));
}
void Achievement::Unload() {
    sub_A349B0(g4_ptr32(this));
}

void TeleportZones::Init() {
    sub_A21560(g4_ptr32(this));
}
void TeleportZones::Load(StreamBase *stream) {
    sub_A28EB0(g4_ptr32(this), g4_ptr32(stream));
}
void TeleportZones::Unload() {
    sub_A34960(g4_ptr32(this));
}

void VehicleCover::Init() {
    sub_A21590(g4_ptr32(this));
}
void VehicleCover::Load(StreamBase *stream) {
    sub_A252F0(g4_ptr32(this), g4_ptr32(stream));
}
void VehicleCover::Unload() {
    sub_A348F0(g4_ptr32(this));
}

void VehicleCoverList::Init() {
    sub_A215C0(g4_ptr32(this));
}
void VehicleCoverList::Load(StreamBase *stream) {
    sub_A28DF0(g4_ptr32(this), g4_ptr32(stream));
}
void VehicleCoverList::Unload() {
    sub_A34890(g4_ptr32(this));
}

void VFXInfo::Init() {
    sub_A215E0(g4_ptr32(this));
}
void VFXInfo::Load(StreamBase *stream) {
    sub_A30BF0(g4_ptr32(this), g4_ptr32(stream));
}
void VFXInfo::Unload() {
    sub_A34780(g4_ptr32(this));
}

void WantedLevel::Init() {
    g4r_a21680(g4_ptr32(this));
}
void WantedLevel::Load(StreamBase *stream) {
    sub_A216F0(reinterpret_cast<uint8_t *>(this), g4_ptr32(stream));
}
void WantedLevel::Unload() {
    sub_A34760(g4_ptr32(this));
}

void MayhemAction::Init() {
    sub_A21870(g4_ptr32(this));
}
void MayhemAction::Load(StreamBase *stream) {
    sub_A28D30(g4_ptr32(this), g4_ptr32(stream));
}
void MayhemAction::Unload() {
    sub_A34700(g4_ptr32(this));
}

void GivWeaponConstantsSchema::Init() {
    sub_A21890(g4_ptr32(this));
}
void GivWeaponConstantsSchema::Load(StreamBase *stream) {
    sub_A218B0(reinterpret_cast<uint8_t *>(this), g4_ptr32(stream));
}
void GivWeaponConstantsSchema::Unload() {
    sub_A346E0(g4_ptr32(this));
}

void MountedWeaponInfo::Init() {
    sub_A21920(g4_ptr32(this));
}
void MountedWeaponInfo::Load(StreamBase *stream) {
    sub_A309A0(g4_ptr32(this), g4_ptr32(stream));
}
void MountedWeaponInfo::Unload() {
    sub_A34630(g4_ptr32(this));
}

void WeaponPreset::Init() {
    sub_A21970(g4_ptr32(this));
}
void WeaponPreset::Load(StreamBase *stream) {
    sub_A28C60(g4_ptr32(this), g4_ptr32(stream));
}
void WeaponPreset::Unload() {
    sub_A345D0(g4_ptr32(this));
}

void ProjectileInfo::Init() {
    sub_A21990(g4_ptr32(this));
}
void ProjectileInfo::Load(StreamBase *stream) {
    sub_A305E0(g4_ptr32(this), g4_ptr32(stream));
}
void ProjectileInfo::Unload() {
    sub_A34550(g4_ptr32(this));
}

void HighlightStruct::Init() {
    sub_A21A50(g4_ptr32(this));
}
void HighlightStruct::Load(StreamBase *stream) {
    sub_A21A80(reinterpret_cast<uint8_t *>(this), g4_ptr32(stream));
}
void HighlightStruct::Unload() {
    sub_A34530(g4_ptr32(this));
}

void Level::Init() {
    sub_A21B20(g4_ptr32(this));
}
void Level::Load(StreamBase *stream) {
    sub_A28AD0(g4_ptr32(this), g4_ptr32(stream));
}
void Level::Unload() {
    sub_A344A0(g4_ptr32(this));
}

void Location::Init() {
    sub_A21B60(g4_ptr32(this));
}
void Location::Load(StreamBase *stream) {
    sub_A30110(g4_ptr32(this), g4_ptr32(stream));
}
void Location::Unload() {
    sub_A34370(g4_ptr32(this));
}

void InfoLod::Init() {
    sub_A21C00(g4_ptr32(this));
}
void InfoLod::Load(StreamBase *stream) {
    sub_A21C20(reinterpret_cast<uint8_t *>(this), g4_ptr32(stream));
}
void InfoLod::Unload() {
    sub_A34350(g4_ptr32(this));
}

void LodDesc::Init() {
    sub_A21C90(g4_ptr32(this));
}
void LodDesc::Load(StreamBase *stream) {
    sub_A2FEC0(g4_ptr32(this), g4_ptr32(stream));
}
void LodDesc::Unload() {
    sub_A342A0(g4_ptr32(this));
}

void MaterialsPreloadEffectsSchema0::Init() {
    sub_A21CE0(g4_ptr32(this));
}
void MaterialsPreloadEffectsSchema0::Load(StreamBase *stream) {
    sub_A25200(g4_ptr32(this), g4_ptr32(stream));
}
void MaterialsPreloadEffectsSchema0::Unload() {
    sub_A34230(g4_ptr32(this));
}

void MaterialsPreloadEffectsSchema1::Init() {
    sub_A21D00(g4_ptr32(this));
}
void MaterialsPreloadEffectsSchema1::Load(StreamBase *stream) {
    sub_A289C0(g4_ptr32(this), g4_ptr32(stream));
}
void MaterialsPreloadEffectsSchema1::Unload() {
    sub_A341C0(g4_ptr32(this));
}

void MenuConstantsExtraSchema::Init() {
    sub_A21D30(g4_ptr32(this));
}
void MenuConstantsExtraSchema::Load(StreamBase *stream) {
    sub_A2C040(g4_ptr32(this), g4_ptr32(stream));
}
void MenuConstantsExtraSchema::Unload() {
    sub_A34150(g4_ptr32(this));
}

void FlashMenuType::Init() {
    sub_A21D60(g4_ptr32(this));
}
void FlashMenuType::Load(StreamBase *stream) {
    sub_A288F0(g4_ptr32(this), g4_ptr32(stream));
}
void FlashMenuType::Unload() {
    sub_A34100(g4_ptr32(this));
}

void Map::Init() {
    sub_A21DA0(reinterpret_cast<__m128i *>(this));
}
void Map::Load(StreamBase *stream) {
    sub_A2BF20(g4_ptr32(this), g4_ptr32(stream));
}
void Map::Unload() {
    sub_A340B0(g4_ptr32(this));
}

void MenuTexture::Init() {
    sub_A21DD0(g4_ptr32(this));
}
void MenuTexture::Load(StreamBase *stream) {
    sub_A25160(g4_ptr32(this), g4_ptr32(stream));
}
void MenuTexture::Unload() {
    sub_A34060(g4_ptr32(this));
}

void HUDElemGroup::Init() {
    sub_A21DF0(g4_ptr32(this));
}
void HUDElemGroup::Load(StreamBase *stream) {
    sub_A28830(g4_ptr32(this), g4_ptr32(stream));
}
void HUDElemGroup::Unload() {
    sub_A34000(g4_ptr32(this));
}

void MenuControlScheme::Init() {
    sub_A21E10(g4_ptr32(this));
}
void MenuControlScheme::Load(StreamBase *stream) {
    sub_A2BDD0(g4_ptr32(this), g4_ptr32(stream));
}
void MenuControlScheme::Unload() {
    sub_A33FB0(g4_ptr32(this));
}

void MenuModelSetting::Init() {
    sub_A21E60(g4_ptr32(this));
}
void MenuModelSetting::Load(StreamBase *stream) {
    sub_A21E80(reinterpret_cast<uint8_t *>(this), g4_ptr32(stream));
}
void MenuModelSetting::Unload() {
    sub_A33F90(g4_ptr32(this));
}

void MapTweaker::Init() {
    sub_A21EF0(g4_ptr32(this));
}
void MapTweaker::Load(StreamBase *stream) {
    sub_A21F40(reinterpret_cast<uint8_t *>(this), g4_ptr32(stream));
}
void MapTweaker::Unload() {
    sub_A33F70(g4_ptr32(this));
}

void HudTweaker::Init() {
    sub_A22080(g4_ptr32(this));
}
void HudTweaker::Load(StreamBase *stream) {
    sub_A220A0(reinterpret_cast<uint8_t *>(this), g4_ptr32(stream));
}
void HudTweaker::Unload() {
    sub_A33F50(g4_ptr32(this));
}

void MenuTweaker::Init() {
    sub_A22110(g4_ptr32(this));
}
void MenuTweaker::Load(StreamBase *stream) {
    sub_A22130(reinterpret_cast<uint8_t *>(this), g4_ptr32(stream));
}
void MenuTweaker::Unload() {
    sub_A33F30(g4_ptr32(this));
}

void NewYearDecorationsSchema0::Init() {
    sub_A221A0(g4_ptr32(this));
}
void NewYearDecorationsSchema0::Load(StreamBase *stream) {
    sub_A25070(g4_ptr32(this), g4_ptr32(stream));
}
void NewYearDecorationsSchema0::Unload() {
    sub_A33EC0(g4_ptr32(this));
}

void NewYearDecorationsSchema1::Init() {
    sub_A221C0(g4_ptr32(this));
}
void NewYearDecorationsSchema1::Load(StreamBase *stream) {
    sub_A28660(g4_ptr32(this), g4_ptr32(stream));
}
void NewYearDecorationsSchema1::Unload() {
    sub_A33E00(g4_ptr32(this));
}

void Palette::Init() {
    sub_A22200(g4_ptr32(this));
}
void Palette::Load(StreamBase *stream) {
    sub_A22220(reinterpret_cast<uint8_t *>(this), g4_ptr32(stream));
}
void Palette::Unload() {
    sub_A33DE0(g4_ptr32(this));
}

void PaletteSettings::Init() {
    sub_A222B0(g4_ptr32(this));
}
void PaletteSettings::Load(StreamBase *stream) {
    sub_A24F80(g4_ptr32(this), g4_ptr32(stream));
}
void PaletteSettings::Unload() {
    sub_A33D70(g4_ptr32(this));
}

void ParametricControllersSchema::Init() {
    sub_A222D0(g4_ptr32(this));
}
void ParametricControllersSchema::Load(StreamBase *stream) {
    sub_A222F0(reinterpret_cast<uint8_t *>(this), g4_ptr32(stream));
}
void ParametricControllersSchema::Unload() {
    sub_A33D50(g4_ptr32(this));
}

void ParamSet::Init() {
    sub_A22340(g4_ptr32(this));
}
void ParamSet::Load(StreamBase *stream) {
    sub_A24300(g4_ptr32(this), g4_ptr32(stream));
}
void ParamSet::Unload() {
    sub_A33970(g4_ptr32(this));
}

void SoundMaxPlayback::Init() {
    sub_A223F0(g4_ptr32(this));
}
void SoundMaxPlayback::Load(StreamBase *stream) {
    sub_A284D0(g4_ptr32(this), g4_ptr32(stream));
}
void SoundMaxPlayback::Unload() {
    sub_A338C0(g4_ptr32(this));
}

void PerfProfile::Init() {
    sub_A22420(g4_ptr32(this));
}
void PerfProfile::Load(StreamBase *stream) {
    sub_A2E910(g4_ptr32(this), g4_ptr32(stream));
}
void PerfProfile::Unload() {
    sub_A336F0(g4_ptr32(this));
}

void physicsObject::Init() {
    sub_A229B0(g4_ptr32(this));
}
void physicsObject::Load(StreamBase *stream) {
    sub_A2E730(g4_ptr32(this), g4_ptr32(stream));
}
void physicsObject::Unload() {
    sub_A336A0(g4_ptr32(this));
}

void PhysicRef::Init() {
    g4r_a22a40(g4_ptr32(this));
}
void PhysicRef::Load(StreamBase *stream) {
    sub_A22A60(reinterpret_cast<uint8_t *>(this), g4_ptr32(stream));
}
void PhysicRef::Unload() {
    sub_A33680(g4_ptr32(this));
}

void PhysicsExport::Init() {
    sub_A22AB0(g4_ptr32(this));
}
void PhysicsExport::Load(StreamBase *stream) {
    sub_A2E500(g4_ptr32(this), g4_ptr32(stream));
}
void PhysicsExport::Unload() {
    sub_A335D0(g4_ptr32(this));
}

void PhysicsRenameFile::Init() {
    sub_A22B00(g4_ptr32(this));
}
void PhysicsRenameFile::Load(StreamBase *stream) {
    sub_A24260(g4_ptr32(this), g4_ptr32(stream));
}
void PhysicsRenameFile::Unload() {
    sub_A33580(g4_ptr32(this));
}

void PhysicsWorld::Init() {
    sub_A22B20(g4_ptr32(this));
}
void PhysicsWorld::Load(StreamBase *stream) {
    sub_A22B40(reinterpret_cast<uint8_t *>(this), g4_ptr32(stream));
}
void PhysicsWorld::Unload() {
    sub_A33560(g4_ptr32(this));
}

void Race::Init() {
    sub_A22BB0(g4_ptr32(this));
}
void Race::Load(StreamBase *stream) {
    sub_A24130(g4_ptr32(this), g4_ptr32(stream));
}
void Race::Unload() {
    sub_A334E0(g4_ptr32(this));
}

void RenderLightzonesSchema::Init() {
    sub_A22BE0(g4_ptr32(this));
}
void RenderLightzonesSchema::Load(StreamBase *stream) {
    sub_A283C0(g4_ptr32(this), g4_ptr32(stream));
}
void RenderLightzonesSchema::Unload() {
    sub_A33470(g4_ptr32(this));
}

void RenderRtSettingsSchema0::Init() {
    sub_A22C10(g4_ptr32(this));
}
void RenderRtSettingsSchema0::Load(StreamBase *stream) {
    sub_A2BC40(g4_ptr32(this), g4_ptr32(stream));
}
void RenderRtSettingsSchema0::Unload() {
    sub_A33420(g4_ptr32(this));
}

void RenderRtSettingsSchema1::Init() {
    sub_A22C80(g4_ptr32(this));
}
void RenderRtSettingsSchema1::Load(StreamBase *stream) {
    sub_A282F0(g4_ptr32(this), g4_ptr32(stream));
}
void RenderRtSettingsSchema1::Unload() {
    sub_A333C0(g4_ptr32(this));
}

void RenderRtSettingsSchema2::Init() {
    sub_A22CA0(g4_ptr32(this));
}
void RenderRtSettingsSchema2::Load(StreamBase *stream) {
    sub_A28230(g4_ptr32(this), g4_ptr32(stream));
}
void RenderRtSettingsSchema2::Unload() {
    sub_A33360(g4_ptr32(this));
}

void Skill::Init() {
    sub_A22CC0(g4_ptr32(this));
}
void Skill::Load(StreamBase *stream) {
    sub_A28090(g4_ptr32(this), g4_ptr32(stream));
}
void Skill::Unload() {
    sub_A332D0(g4_ptr32(this));
}

void SpawnEntry::Init() {
    sub_A22D00(g4_ptr32(this));
}
void SpawnEntry::Load(StreamBase *stream) {
    sub_A27EA0(g4_ptr32(this), g4_ptr32(stream));
}
void SpawnEntry::Unload() {
    sub_A33200(g4_ptr32(this));
}

void SpawnGroupName::Init() {
    sub_A22D40(g4_ptr32(this));
}
void SpawnGroupName::Load(StreamBase *stream) {
    sub_A24090(g4_ptr32(this), g4_ptr32(stream));
}
void SpawnGroupName::Unload() {
    sub_A331B0(g4_ptr32(this));
}

void CustomBonus::Init() {
    sub_A22D60(g4_ptr32(this));
}
void CustomBonus::Load(StreamBase *stream) {
    sub_A22D80(reinterpret_cast<uint8_t *>(this), g4_ptr32(stream));
}
void CustomBonus::Unload() {
    sub_A33190(g4_ptr32(this));
}

void StockItem::Init() {
    sub_A22E60(g4_ptr32(this));
}
void StockItem::Load(StreamBase *stream) {
    sub_A2DAD0(g4_ptr32(this), g4_ptr32(stream));
}
void StockItem::Unload() {
    sub_A33030(g4_ptr32(this));
}

void StockItemsExtraSchema::Init() {
    sub_A230C0(g4_ptr32(this));
}
void StockItemsExtraSchema::Load(StreamBase *stream) {
    sub_A2D910(g4_ptr32(this), g4_ptr32(stream));
}
void StockItemsExtraSchema::Unload() {
    sub_A32F90(g4_ptr32(this));
}

void StockSection::Init() {
    sub_A23100(g4_ptr32(this));
}
void StockSection::Load(StreamBase *stream) {
    sub_A2D5E0(g4_ptr32(this), g4_ptr32(stream));
}
void StockSection::Unload() {
    sub_A32F20(g4_ptr32(this));
}

void StocksExtraSchema::Init() {
    g4r_a231c0(g4_ptr32(this));
}
void StocksExtraSchema::Load(StreamBase *stream) {
    sub_A231E0(reinterpret_cast<uint8_t *>(this), g4_ptr32(stream));
}
void StocksExtraSchema::Unload() {
    sub_A32F00(g4_ptr32(this));
}

void TargetFactor::Init() {
    sub_A23230(g4_ptr32(this));
}
void TargetFactor::Load(StreamBase *stream) {
    sub_A23260(reinterpret_cast<uint8_t *>(this), g4_ptr32(stream));
}
void TargetFactor::Unload() {
    sub_A32EE0(g4_ptr32(this));
}

void ThreatFactor::Init() {
    g4r_a23300(g4_ptr32(this));
}
void ThreatFactor::Load(StreamBase *stream) {
    sub_A23380(reinterpret_cast<uint8_t *>(this), g4_ptr32(stream));
}
void ThreatFactor::Unload() {
    sub_A32EC0(g4_ptr32(this));
}

void TextureBias::Init() {
    sub_A23500(g4_ptr32(this));
}
void TextureBias::Load(StreamBase *stream) {
    sub_A27DF0(g4_ptr32(this), g4_ptr32(stream));
}
void TextureBias::Unload() {
    sub_A32E70(g4_ptr32(this));
}

void WeaponInfoStruct::Init() {
    sub_A23530(g4_ptr32(this));
}
void WeaponInfoStruct::Load(StreamBase *stream) {
    sub_A2B8D0(g4_ptr32(this), g4_ptr32(stream));
}
void WeaponInfoStruct::Unload() {
    sub_A32D70(g4_ptr32(this));
}

void WeaponDeathAnimStruct::Init() {
    sub_A235B0(g4_ptr32(this));
}
void WeaponDeathAnimStruct::Load(StreamBase *stream) {
    sub_A27CE0(g4_ptr32(this), g4_ptr32(stream));
}
void WeaponDeathAnimStruct::Unload() {
    sub_A32D00(g4_ptr32(this));
}

void DoorsAndSeats::Init() {
    sub_A235E0(g4_ptr32(this));
}
void DoorsAndSeats::Load(StreamBase *stream) {
    sub_A27900(g4_ptr32(this), g4_ptr32(stream));
}
void DoorsAndSeats::Unload() {
    sub_A32B70(g4_ptr32(this));
}

void DoorSeatsAndSeatDoorsStruct::Init() {
    sub_A23640(g4_ptr32(this));
}
void DoorSeatsAndSeatDoorsStruct::Load(StreamBase *stream) {
    sub_A276D0(g4_ptr32(this), g4_ptr32(stream));
}
void DoorSeatsAndSeatDoorsStruct::Unload() {
    sub_A32AC0(g4_ptr32(this));
}

void VehicleSoundSet::Init() {
    sub_A23690(g4_ptr32(this));
}
void VehicleSoundSet::Load(StreamBase *stream) {
    sub_A23C20(g4_ptr32(this), g4_ptr32(stream));
}
void VehicleSoundSet::Unload() {
    sub_A32950(g4_ptr32(this));
}

void VehicleSteeringSetting::Init() {
    sub_A23720(g4_ptr32(this));
}
void VehicleSteeringSetting::Load(StreamBase *stream) {
    sub_A23780(reinterpret_cast<uint8_t *>(this), g4_ptr32(stream));
}
void VehicleSteeringSetting::Unload() {
    sub_A32930(g4_ptr32(this));
}

void StructExample::Init() {
    sub_A239D0(g4_ptr32(this));
}
void StructExample::Load(StreamBase *stream) {
    sub_A2D1C0(g4_ptr32(this), g4_ptr32(stream));
}
void StructExample::Unload() {
    sub_A32850(g4_ptr32(this));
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
