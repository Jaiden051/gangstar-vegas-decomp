#pragma once

// Phase 2 Slice 71 (Wave 23-A): All 164 xmldata::structures::* binary schemas
// Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86, 0x2067d30..0x2068c78, stride 0x18)
// Zero PCH collisions; inherits Core/XmlData/_base_struct.h (3-slot vtable, NO virtual dtor,
// sizeof == 8, dsize == 5 [tail-pad reuse at +0x05 on 5 schemas], align == 4).

#include "Core/XmlData/_base_struct.h"

#include <cstddef>
#include <cstdint>

namespace xmldata {
namespace structures {


// [  0] off_2067D30 (v1.0.0_MM, animation_sets.xml.bin) sizeof==2292, dsize==2292, align==4
struct AnimationSet : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa18a70
    void Load(StreamBase *stream) override; // [1] 0xa1a070
    void Unload() override;                 // [2] 0xa37670
    uint32_t m_fields08[571];              // +0x08..+0x8f3
};

// [  1] off_2067D48 (v1.0.0_MM, animationdescriptors.xml.bin) sizeof==24, dsize==24, align==4
struct AnimationDescriptor : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa1da40
    void Load(StreamBase *stream) override; // [1] 0xa1da70
    void Unload() override;                 // [2] 0xa37650
    uint32_t m_fields08[4];              // +0x08..+0x17
};

// [  2] off_2067D60 (v1.0.0_MM, batch_generator.xml.bin) sizeof==44, dsize==44, align==4
struct BatchGenerator : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa1db00
    void Load(StreamBase *stream) override; // [1] 0xa2b610
    void Unload() override;                 // [2] 0xa37560
    uint32_t m_fields08[9];              // +0x08..+0x2b
};

// [  3] off_2067D78 (v1.0.0_MM, batch_generator.xml.bin) sizeof==40, dsize==40, align==4
struct SimpleBatchGenerator : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa1db40
    void Load(StreamBase *stream) override; // [1] 0xa2b3a0
    void Unload() override;                 // [2] 0xa37490
    uint32_t m_fields08[8];              // +0x08..+0x27
};

// [  4] off_2067D90 (v1.0.0_MM, camera_presets.xml.bin) sizeof==264, dsize==261, align==4 [TAIL PAD]
struct MasterCamera : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa1db80
    void Load(StreamBase *stream) override; // [1] 0xa1dd60
    void Unload() override;                 // [2] 0xa37470
    uint32_t m_fields08[63];              // +0x08..+0x103
    bool     m_tailFlag0;                 // +0x104 (dsize == 261)
};

// [  5] off_2067DA8 (v1.0.0_MM, camera_presets_groups.xml.bin) sizeof==56, dsize==56, align==4
struct CameraPresetGroup : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa1e3c0
    void Load(StreamBase *stream) override; // [1] 0xa1e3e0
    void Unload() override;                 // [2] 0xa37450
    uint32_t m_fields08[12];              // +0x08..+0x37
};

// [  6] off_2067DC0 (v1.0.0_MM, character_sfx.xml.bin) sizeof==260, dsize==260, align==4
struct CharacterSoundFX : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa1e520
    void Load(StreamBase *stream) override; // [1] 0xa262d0
    void Unload() override;                 // [2] 0xa36de0
    uint32_t m_fields08[63];              // +0x08..+0x103
};

// [  7] off_2067DD8 (v1.0.0_MM, cheat_scripts.xml.bin) sizeof==24, dsize==24, align==4
struct CheatScript : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa1e660
    void Load(StreamBase *stream) override; // [1] 0xa26190
    void Unload() override;                 // [2] 0xa36d60
    uint32_t m_fields08[4];              // +0x08..+0x17
};

// [  8] off_2067DF0 (v1.8.2f_NEW, cheat_settings.xml.bin) sizeof==16, dsize==16, align==4
struct CheatSettingsSchema : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa1e690
    void Load(StreamBase *stream) override; // [1] 0xa2b2e0
    void Unload() override;                 // [2] 0xa36d00
    uint32_t m_fields08[2];              // +0x08..+0xf
};

// [  9] off_2067E08 (v1.0.0_MM, classesanim_id.xml.bin) sizeof==12, dsize==12, align==4
struct Anim_ID : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa1e6b0
    void Load(StreamBase *stream) override; // [1] 0xa1e6d0
    void Unload() override;                 // [2] 0xa36ce0
    uint32_t m_fields08[1];              // +0x08..+0xb
};

// [ 10] off_2067E20 (v1.0.0_MM, dialog_sounds.xml.bin) sizeof==16, dsize==16, align==4
struct DialogID : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa1e720
    void Load(StreamBase *stream) override; // [1] 0xa2b220
    void Unload() override;                 // [2] 0xa36c80
    uint32_t m_fields08[2];              // +0x08..+0xf
};

// [ 11] off_2067E38 (v1.0.0_MM, dialogs_.xml.bin) sizeof==52, dsize==52, align==4
struct Dialog : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa1e740
    void Load(StreamBase *stream) override; // [1] 0xa2d010
    void Unload() override;                 // [2] 0xa36c10
    uint32_t m_fields08[11];              // +0x08..+0x33
};

// [ 12] off_2067E50 (v1.0.0_MM, factions_.xml.bin) sizeof==20, dsize==20, align==4
struct Faction : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa1e7a0
    void Load(StreamBase *stream) override; // [1] 0xa1e7c0
    void Unload() override;                 // [2] 0xa36bf0
    uint32_t m_fields08[3];              // +0x08..+0x13
};

// [ 13] off_2067E68 (v1.0.0_MM, factions_.xml.bin) sizeof==20, dsize==20, align==4
struct Reputation : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa1e830
    void Load(StreamBase *stream) override; // [1] 0xa1e850
    void Unload() override;                 // [2] 0xa36bd0
    uint32_t m_fields08[3];              // +0x08..+0x13
};

// [ 14] off_2067E80 (v1.0.0_MM, factions_.xml.bin) sizeof==52, dsize==52, align==4
struct ReputationLevel : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa1e8c0
    void Load(StreamBase *stream) override; // [1] 0xa2af50
    void Unload() override;                 // [2] 0xa36b00
    uint32_t m_fields08[11];              // +0x08..+0x33
};

// [ 15] off_2067E98 (v1.8.2f_NEW, gang_battles.xml.bin) sizeof==28, dsize==28, align==4
struct GangBattlesSchema : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa1e920
    void Load(StreamBase *stream) override; // [1] 0xa25fd0
    void Unload() override;                 // [2] 0xa36a60
    uint32_t m_fields08[5];              // +0x08..+0x1b
};

// [ 16] off_2067EB0 (v1.0.0_MM, gear_.xml.bin) sizeof==20, dsize==20, align==4
struct CustomCategory : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa1e950
    void Load(StreamBase *stream) override; // [1] 0xa25ea0
    void Unload() override;                 // [2] 0xa369e0
    uint32_t m_fields08[3];              // +0x08..+0x13
};

// [ 17] off_2067EC8 (v1.0.0_MM, gear_.xml.bin) sizeof==20, dsize==20, align==4
struct VehicleCategory : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa1e980
    void Load(StreamBase *stream) override; // [1] 0xa25d70
    void Unload() override;                 // [2] 0xa36960
    uint32_t m_fields08[3];              // +0x08..+0x13
};

// [ 18] off_2067EE0 (v1.0.0_MM, gear_.xml.bin) sizeof==20, dsize==20, align==4
struct Gear : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa1e9b0
    void Load(StreamBase *stream) override; // [1] 0xa1e9d0
    void Unload() override;                 // [2] 0xa36940
    uint32_t m_fields08[3];              // +0x08..+0x13
};

// [ 19] off_2067EF8 (v1.0.0_MM, giv_abilities.xml.bin) sizeof==28, dsize==28, align==4
struct SPCosts : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa1ea40
    void Load(StreamBase *stream) override; // [1] 0xa1ea70
    void Unload() override;                 // [2] 0xa36920
    uint32_t m_fields08[5];              // +0x08..+0x1b
};

// [ 20] off_2067F10 (v1.0.0_MM, giv_abilities.xml.bin) sizeof==20, dsize==20, align==4
struct AbilitySections : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa1eb10
    void Load(StreamBase *stream) override; // [1] 0xa2ae90
    void Unload() override;                 // [2] 0xa368d0
    uint32_t m_fields08[3];              // +0x08..+0x13
};

// [ 21] off_2067F28 (v1.0.0_MM, giv_abilities.xml.bin) sizeof==68, dsize==68, align==4
struct Abilities : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa1eb40
    void Load(StreamBase *stream) override; // [1] 0xa32360
    void Unload() override;                 // [2] 0xa36810
    uint32_t m_fields08[15];              // +0x08..+0x43
};

// [ 22] off_2067F40 (v1.0.0_MM, giv_abilities_definitions.xml.bin) sizeof==36, dsize==36, align==4
struct AbilityDefinitions : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa1ebc0
    void Load(StreamBase *stream) override; // [1] 0xa1ec00
    void Unload() override;                 // [2] 0xa367f0
    uint32_t m_fields08[7];              // +0x08..+0x23
};

// [ 23] off_2067F58 (v1.0.0_MM, giv_abilities_models.xml.bin) sizeof==16, dsize==16, align==4
struct AbilityModel : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa1ecd0
    void Load(StreamBase *stream) override; // [1] 0xa322b0
    void Unload() override;                 // [2] 0xa367a0
    uint32_t m_fields08[2];              // +0x08..+0xf
};

// [ 24] off_2067F70 (v1.0.0_MM, giv_ai_properties.xml.bin) sizeof==104, dsize==104, align==4
struct AiProperties : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa1ed00
    void Load(StreamBase *stream) override; // [1] 0xa1edb0
    void Unload() override;                 // [2] 0xa36780
    uint32_t m_fields08[24];              // +0x08..+0x67
};

// [ 25] off_2067F88 (v1.0.0_MM, giv_collectible.xml.bin) sizeof==68, dsize==68, align==4
struct CollectibleInfo : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa1f050
    void Load(StreamBase *stream) override; // [1] 0xa2abb0
    void Unload() override;                 // [2] 0xa366c0
    uint32_t m_fields08[15];              // +0x08..+0x43
};

// [ 26] off_2067FA0 (v1.0.0_MM, giv_daily_gifts.xml.bin) sizeof==16, dsize==16, align==4
struct DailyGift : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa1f0c0
    void Load(StreamBase *stream) override; // [1] 0xa1f0e0
    void Unload() override;                 // [2] 0xa366a0
    uint32_t m_fields08[2];              // +0x08..+0xf
};

// [ 27] off_2067FB8 (v1.0.0_MM, giv_damageinfo.xml.bin) sizeof==24, dsize==24, align==4
struct DamageInfoStruct : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa1f150
    void Load(StreamBase *stream) override; // [1] 0xa1f180
    void Unload() override;                 // [2] 0xa36680
    uint32_t m_fields08[4];              // +0x08..+0x17
};

// [ 28] off_2067FD0 (v1.8.2f_NEW, giv_daytime.xml.bin) sizeof==20, dsize==20, align==4
struct GivDaytimeSchema : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa1f210
    void Load(StreamBase *stream) override; // [1] 0xa1f230
    void Unload() override;                 // [2] 0xa36660
    uint32_t m_fields08[3];              // +0x08..+0x13
};

// [ 29] off_2067FE8 (v1.0.0_MM, giv_fadeinfos.xml.bin) sizeof==24, dsize==21, align==4 [TAIL PAD]
struct FadeInfo : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa1f2a0
    void Load(StreamBase *stream) override; // [1] 0xa1f2d0
    void Unload() override;                 // [2] 0xa36640
    uint32_t m_fields08[3];              // +0x08..+0x13
    bool     m_tailFlag0;                 // +0x14 (dsize == 21)
};

// [ 30] off_2068000 (v1.0.0_MM, giv_interaction_properties.xml.bin) sizeof==24, dsize==24, align==4
struct InteractionPropertiesPreset : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa1f360
    void Load(StreamBase *stream) override; // [1] 0xa2aa70
    void Unload() override;                 // [2] 0xa365c0
    uint32_t m_fields08[4];              // +0x08..+0x17
};

// [ 31] off_2068018 (v1.0.0_MM, giv_loot.xml.bin) sizeof==16, dsize==16, align==4
struct TypeChoices : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa1f390
    void Load(StreamBase *stream) override; // [1] 0xa321f0
    void Unload() override;                 // [2] 0xa36560
    uint32_t m_fields08[2];              // +0x08..+0xf
};

// [ 32] off_2068030 (v1.0.0_ORD, giv_loot.xml.bin) sizeof==16, dsize==16, align==4
struct BestWeaponSubtype : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa1f3b0
    void Load(StreamBase *stream) override; // [1] 0xa2a9b0
    void Unload() override;                 // [2] 0xa36500
    uint32_t m_fields08[2];              // +0x08..+0xf
};

// [ 33] off_2068048 (v1.0.0_ORD, giv_loot.xml.bin) sizeof==16, dsize==16, align==4
struct WeaponChoices : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa1f3d0
    void Load(StreamBase *stream) override; // [1] 0xa32130
    void Unload() override;                 // [2] 0xa364a0
    uint32_t m_fields08[2];              // +0x08..+0xf
};

// [ 34] off_2068060 (v1.0.0_ORD, giv_loot.xml.bin) sizeof==16, dsize==16, align==4
struct ClothChoices : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa1f3f0
    void Load(StreamBase *stream) override; // [1] 0xa32070
    void Unload() override;                 // [2] 0xa36440
    uint32_t m_fields08[2];              // +0x08..+0xf
};

// [ 35] off_2068078 (v1.0.0_ORD, giv_loot.xml.bin) sizeof==16, dsize==16, align==4
struct VehicleChoices : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa1f410
    void Load(StreamBase *stream) override; // [1] 0xa31fb0
    void Unload() override;                 // [2] 0xa363e0
    uint32_t m_fields08[2];              // +0x08..+0xf
};

// [ 36] off_2068090 (v1.0.0_ORD, giv_loot.xml.bin) sizeof==16, dsize==16, align==4
struct MiscChoices : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa1f430
    void Load(StreamBase *stream) override; // [1] 0xa31ef0
    void Unload() override;                 // [2] 0xa36380
    uint32_t m_fields08[2];              // +0x08..+0xf
};

// [ 37] off_20680A8 (v1.0.0_ORD, giv_loot.xml.bin) sizeof==16, dsize==16, align==4
struct LevelChoices : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa1f450
    void Load(StreamBase *stream) override; // [1] 0xa31e30
    void Unload() override;                 // [2] 0xa36320
    uint32_t m_fields08[2];              // +0x08..+0xf
};

// [ 38] off_20680C0 (v1.0.0_ORD, giv_loot.xml.bin) sizeof==16, dsize==16, align==4
struct RarityChoices : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa1f470
    void Load(StreamBase *stream) override; // [1] 0xa31d70
    void Unload() override;                 // [2] 0xa362c0
    uint32_t m_fields08[2];              // +0x08..+0xf
};

// [ 39] off_20680D8 (v1.0.0_ORD, giv_loot.xml.bin) sizeof==24, dsize==24, align==4
struct CashChoices : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa1f490
    void Load(StreamBase *stream) override; // [1] 0xa31c30
    void Unload() override;                 // [2] 0xa36240
    uint32_t m_fields08[4];              // +0x08..+0x17
};

// [ 40] off_20680F0 (v1.0.0_ORD, giv_loot.xml.bin) sizeof==24, dsize==24, align==4
struct AmmoChoices : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa1f4c0
    void Load(StreamBase *stream) override; // [1] 0xa31af0
    void Unload() override;                 // [2] 0xa361c0
    uint32_t m_fields08[4];              // +0x08..+0x17
};

// [ 41] off_2068108 (v1.0.0_ORD, giv_loot.xml.bin) sizeof==52, dsize==52, align==4
struct LootTable : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa1f4f0
    void Load(StreamBase *stream) override; // [1] 0xa1f550
    void Unload() override;                 // [2] 0xa361a0
    uint32_t m_fields08[11];              // +0x08..+0x33
};

// [ 42] off_2068120 (v1.8.2f_NEW, giv_loot.xml.bin) sizeof==12, dsize==12, align==4
struct GivLootExtraSchema : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa1f680
    void Load(StreamBase *stream) override; // [1] 0xa1f6a0
    void Unload() override;                 // [2] 0xa36180
    uint32_t m_fields08[1];              // +0x08..+0xb
};

// [ 43] off_2068138 (v1.0.0_MM, giv_loot.xml.bin) sizeof==28, dsize==28, align==4
struct PaletteChoices : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa1f6f0
    void Load(StreamBase *stream) override; // [1] 0xa319a0
    void Unload() override;                 // [2] 0xa36100
    uint32_t m_fields08[5];              // +0x08..+0x1b
};

// [ 44] off_2068150 (v1.0.0_MM, giv_loot_crate.xml.bin) sizeof==36, dsize==36, align==4
struct CrateLoot : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa1f720
    void Load(StreamBase *stream) override; // [1] 0xa31820
    void Unload() override;                 // [2] 0xa36080
    uint32_t m_fields08[7];              // +0x08..+0x23
};

// [ 45] off_2068168 (v1.8.2f_NEW, giv_loyalty_prizes.xml.bin) sizeof==12, dsize==12, align==4
struct GivLoyaltyPrizesSchema0 : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa1f760
    void Load(StreamBase *stream) override; // [1] 0xa1f780
    void Unload() override;                 // [2] 0xa36060
    uint32_t m_fields08[1];              // +0x08..+0xb
};

// [ 46] off_2068180 (v1.8.2f_NEW, giv_loyalty_prizes.xml.bin) sizeof==16, dsize==16, align==4
struct GivLoyaltyPrizesSchema1 : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa1f7d0
    void Load(StreamBase *stream) override; // [1] 0xa2a8f0
    void Unload() override;                 // [2] 0xa36000
    uint32_t m_fields08[2];              // +0x08..+0xf
};

// [ 47] off_2068198 (v1.8.2f_NEW, giv_loyalty_prizes.xml.bin) sizeof==20, dsize==20, align==4
struct GivLoyaltyPrizesSchema2 : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa1f7f0
    void Load(StreamBase *stream) override; // [1] 0xa1f810
    void Unload() override;                 // [2] 0xa35fe0
    uint32_t m_fields08[3];              // +0x08..+0x13
};

// [ 48] off_20681B0 (v1.0.0_MM, giv_material.xml.bin) sizeof==76, dsize==76, align==4
struct MaterialInfo : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa1f880
    void Load(StreamBase *stream) override; // [1] 0xa31470
    void Unload() override;                 // [2] 0xa35ee0
    uint32_t m_fields08[17];              // +0x08..+0x4b
};

// [ 49] off_20681C8 (v1.0.0_MM, giv_material.xml.bin) sizeof==44, dsize==44, align==4
struct MaterialSetDefinition : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa1f920
    void Load(StreamBase *stream) override; // [1] 0xa1f970
    void Unload() override;                 // [2] 0xa35ec0
    uint32_t m_fields08[9];              // +0x08..+0x2b
};

// [ 50] off_20681E0 (v1.0.0_MM, giv_melee_strikes.xml.bin) sizeof==72, dsize==72, align==4
struct MeleeStrikes : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa1fa70
    void Load(StreamBase *stream) override; // [1] 0xa256c0
    void Unload() override;                 // [2] 0xa35c20
    uint32_t m_fields08[16];              // +0x08..+0x47
};

// [ 51] off_20681F8 (v1.0.0_MM, giv_menu_features_enability.xml.bin) sizeof==12, dsize==9, align==4 [TAIL PAD] [PACK +0x05]
struct HudFeatureEnability : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa1fb00
    void Load(StreamBase *stream) override; // [1] 0xa1fb20
    void Unload() override;                 // [2] 0xa35c00
    bool     m_flag05;                      // +0x05
    bool     m_flag06;                      // +0x06
    bool     m_flag07;                      // +0x07
    bool     m_flag08;                      // +0x08 (dsize == 9)
};

// [ 52] off_2068210 (v1.0.0_MM, giv_menu_features_enability.xml.bin) sizeof==8, dsize==6, align==4 [TAIL PAD] [PACK +0x05]
struct MenuFeatureEnability : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa1fbe0
    void Load(StreamBase *stream) override; // [1] 0xa1fbf0
    void Unload() override;                 // [2] 0xa35be0
    bool     m_flag05;                      // +0x05 (dsize == 6)
};

// [ 53] off_2068228 (v1.0.0_MM, giv_menu_models.xml.bin) sizeof==28, dsize==28, align==4
struct MenuModel : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa1fc50
    void Load(StreamBase *stream) override; // [1] 0xa31350
    void Unload() override;                 // [2] 0xa35b70
    uint32_t m_fields08[5];              // +0x08..+0x1b
};

// [ 54] off_2068240 (v1.0.0_MM, giv_menu_options.xml.bin) sizeof==16, dsize==16, align==4
struct Language : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa1fc90
    void Load(StreamBase *stream) override; // [1] 0xa2a840
    void Unload() override;                 // [2] 0xa35b20
    uint32_t m_fields08[2];              // +0x08..+0xf
};

// [ 55] off_2068258 (v1.8.2f_NEW, giv_menu_options.xml.bin) sizeof==20, dsize==20, align==4
struct GivMenuOptionsSchema0 : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa1fcc0
    void Load(StreamBase *stream) override; // [1] 0xa2a760
    void Unload() override;                 // [2] 0xa35ac0
    uint32_t m_fields08[3];              // +0x08..+0x13
};

// [ 56] off_2068270 (v1.8.2f_NEW, giv_menu_options.xml.bin) sizeof==32, dsize==32, align==4
struct GivMenuOptionsSchema1 : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa1fce0
    void Load(StreamBase *stream) override; // [1] 0xa2a580
    void Unload() override;                 // [2] 0xa35a20
    uint32_t m_fields08[6];              // +0x08..+0x1f
};

// [ 57] off_2068288 (v1.0.0_MM, giv_minigames_settings.xml.bin) sizeof==32, dsize==32, align==4
struct SlotMachineSetting : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa1fd20
    void Load(StreamBase *stream) override; // [1] 0xa2a410
    void Unload() override;                 // [2] 0xa35990
    uint32_t m_fields08[6];              // +0x08..+0x1f
};

// [ 58] off_20682A0 (v1.0.0_MM, giv_minigames_settings.xml.bin) sizeof==24, dsize==24, align==4
struct PayTableSetting : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa1fd60
    void Load(StreamBase *stream) override; // [1] 0xa2a340
    void Unload() override;                 // [2] 0xa35940
    uint32_t m_fields08[4];              // +0x08..+0x17
};

// [ 59] off_20682B8 (v1.0.0_MM, giv_mission_constants.xml.bin) sizeof==20, dsize==20, align==4
struct MissionLoadout : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa1fda0
    void Load(StreamBase *stream) override; // [1] 0xa2a270
    void Unload() override;                 // [2] 0xa358e0
    uint32_t m_fields08[3];              // +0x08..+0x13
};

// [ 60] off_20682D0 (v1.0.0_MM, giv_mission_constants.xml.bin) sizeof==20, dsize==20, align==4
struct RepeatableMissionGroups : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa1fdc0
    void Load(StreamBase *stream) override; // [1] 0xa1fde0
    void Unload() override;                 // [2] 0xa358c0
    uint32_t m_fields08[3];              // +0x08..+0x13
};

// [ 61] off_20682E8 (v1.0.0_MM, giv_mission_constants.xml.bin) sizeof==8, dsize==5, align==4 [TAIL PAD]
struct MissionSections : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa1fe50
    void Load(StreamBase *stream) override; // [1] 0xa1fe60
    void Unload() override;                 // [2] 0xa358a0
};

// [ 62] off_2068300 (v1.0.0_MM, giv_mission_constants.xml.bin) sizeof==32, dsize==32, align==4
struct MissionTypes : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa1fe90
    void Load(StreamBase *stream) override; // [1] 0xa1fed0
    void Unload() override;                 // [2] 0xa35880
    uint32_t m_fields08[6];              // +0x08..+0x1f
};

// [ 63] off_2068318 (v1.0.0_MM, giv_mission_constants.xml.bin) sizeof==28, dsize==28, align==4
struct TraditionalRewards : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa1ff90
    void Load(StreamBase *stream) override; // [1] 0xa1ffc0
    void Unload() override;                 // [2] 0xa35860
    uint32_t m_fields08[5];              // +0x08..+0x1b
};

// [ 64] off_2068330 (v1.0.0_MM, giv_mission_constants.xml.bin) sizeof==24, dsize==24, align==4
struct RepeatableRewards : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa20060
    void Load(StreamBase *stream) override; // [1] 0xa20080
    void Unload() override;                 // [2] 0xa35840
    uint32_t m_fields08[4];              // +0x08..+0x17
};

// [ 65] off_2068348 (v1.0.0_MM, giv_missions.xml.bin) sizeof==24, dsize==24, align==4
struct GIV_MissionGiver : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa20110
    void Load(StreamBase *stream) override; // [1] 0xa2a130
    void Unload() override;                 // [2] 0xa357c0
    uint32_t m_fields08[4];              // +0x08..+0x17
};

// [ 66] off_2068360 (v1.0.0_MM, giv_missions.xml.bin) sizeof==20, dsize==20, align==4
struct ChapterList : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa20150
    void Load(StreamBase *stream) override; // [1] 0xa20170
    void Unload() override;                 // [2] 0xa357a0
    uint32_t m_fields08[3];              // +0x08..+0x13
};

// [ 67] off_2068378 (v1.0.0_MM, giv_missions.xml.bin) sizeof==164, dsize==164, align==4
struct MissionList : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa201e0
    void Load(StreamBase *stream) override; // [1] 0xa2c7b0
    void Unload() override;                 // [2] 0xa355b0
    uint32_t m_fields08[39];              // +0x08..+0xa3
};

// [ 68] off_2068390 (v1.8.2f_NEW, giv_old_user_gifts.xml.bin) sizeof==16, dsize==16, align==4
struct GivOldUserGiftsSchema : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa20340
    void Load(StreamBase *stream) override; // [1] 0xa20360
    void Unload() override;                 // [2] 0xa35590
    uint32_t m_fields08[2];              // +0x08..+0xf
};

// [ 69] off_20683A8 (v1.0.0_MM, giv_online_federation.xml.bin) sizeof==24, dsize==24, align==4
struct SocialFriend : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa203d0
    void Load(StreamBase *stream) override; // [1] 0xa29ff0
    void Unload() override;                 // [2] 0xa35510
    uint32_t m_fields08[4];              // +0x08..+0x17
};

// [ 70] off_20683C0 (v1.0.0_MM, giv_online_federation.xml.bin) sizeof==20, dsize==20, align==4
struct FakedNPC_Friend : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa20400
    void Load(StreamBase *stream) override; // [1] 0xa29ee0
    void Unload() override;                 // [2] 0xa354a0
    uint32_t m_fields08[3];              // +0x08..+0x13
};

// [ 71] off_20683D8 (v1.0.0_MM, giv_online_federation.xml.bin) sizeof==20, dsize==20, align==4
struct Leaderboard : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa20430
    void Load(StreamBase *stream) override; // [1] 0xa29dd0
    void Unload() override;                 // [2] 0xa35430
    uint32_t m_fields08[3];              // +0x08..+0x13
};

// [ 72] off_20683F0 (v1.0.0_ORD, giv_online_federation.xml.bin) sizeof==20, dsize==20, align==4
struct SeshatKey : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa20460
    void Load(StreamBase *stream) override; // [1] 0xa25590
    void Unload() override;                 // [2] 0xa353b0
    uint32_t m_fields08[3];              // +0x08..+0x13
};

// [ 73] off_2068408 (v1.0.0_MM, giv_online_federation.xml.bin) sizeof==16, dsize==16, align==4
struct RewardInfo : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa20490
    void Load(StreamBase *stream) override; // [1] 0xa29d10
    void Unload() override;                 // [2] 0xa35350
    uint32_t m_fields08[2];              // +0x08..+0xf
};

// [ 74] off_2068420 (v1.8.2f_NEW, giv_online_federation.xml.bin) sizeof==20, dsize==20, align==4
struct GivOnlineFederationExtraSchema : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa204b0
    void Load(StreamBase *stream) override; // [1] 0xa204d0
    void Unload() override;                 // [2] 0xa35330
    uint32_t m_fields08[3];              // +0x08..+0x13
};

// [ 75] off_2068438 (v1.0.0_MM, giv_online_iap.xml.bin) sizeof==32, dsize==32, align==4
struct InAppConstant : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa20540
    void Load(StreamBase *stream) override; // [1] 0xa29b70
    void Unload() override;                 // [2] 0xa35290
    uint32_t m_fields08[6];              // +0x08..+0x1f
};

// [ 76] off_2068450 (v1.0.0_MM, giv_options_help.xml.bin) sizeof==12, dsize==12, align==4
struct HelpMenuCategories : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa20580
    void Load(StreamBase *stream) override; // [1] 0xa205a0
    void Unload() override;                 // [2] 0xa35270
    uint32_t m_fields08[1];              // +0x08..+0xb
};

// [ 77] off_2068468 (v1.0.0_MM, giv_options_help.xml.bin) sizeof==20, dsize==20, align==4
struct HelpMenuContentSections : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa205f0
    void Load(StreamBase *stream) override; // [1] 0xa29a60
    void Unload() override;                 // [2] 0xa35200
    uint32_t m_fields08[3];              // +0x08..+0x13
};

// [ 78] off_2068480 (v1.0.0_MM, giv_parachute.xml.bin) sizeof==64, dsize==64, align==4
struct ParachuteInfo : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa20620
    void Load(StreamBase *stream) override; // [1] 0xa311a0
    void Unload() override;                 // [2] 0xa351b0
    uint32_t m_fields08[14];              // +0x08..+0x3f
};

// [ 79] off_2068498 (v1.0.0_MM, giv_pawn_shop.xml.bin) sizeof==28, dsize==28, align==4
struct PawnShop : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa206a0
    void Load(StreamBase *stream) override; // [1] 0xa29960
    void Unload() override;                 // [2] 0xa35150
    uint32_t m_fields08[5];              // +0x08..+0x1b
};

// [ 80] off_20684B0 (v1.0.0_MM, giv_pawn_shop.xml.bin) sizeof==16, dsize==16, align==4
struct PawnShopOverrideItems : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa206d0
    void Load(StreamBase *stream) override; // [1] 0xa298a0
    void Unload() override;                 // [2] 0xa350f0
    uint32_t m_fields08[2];              // +0x08..+0xf
};

// [ 81] off_20684C8 (v1.0.0_MM, giv_player_status.xml.bin) sizeof==16, dsize==16, align==4
struct MoneyTrackerStat : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa206f0
    void Load(StreamBase *stream) override; // [1] 0xa297f0
    void Unload() override;                 // [2] 0xa350a0
    uint32_t m_fields08[2];              // +0x08..+0xf
};

// [ 82] off_20684E0 (v1.0.0_MM, giv_radio_blaster_station.xml.bin) sizeof==16, dsize==16, align==4
struct RadioAd : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa20720
    void Load(StreamBase *stream) override; // [1] 0xa25480
    void Unload() override;                 // [2] 0xa35010
    uint32_t m_fields08[2];              // +0x08..+0xf
};

// [ 83] off_20684F8 (v1.0.0_MM, giv_radio_blaster_station.xml.bin) sizeof==48, dsize==45, align==4 [TAIL PAD]
struct RadioStation : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa20740
    void Load(StreamBase *stream) override; // [1] 0xa2c430
    void Unload() override;                 // [2] 0xa34eb0
    uint32_t m_fields08[9];              // +0x08..+0x2b
    bool     m_tailFlag0;                 // +0x2c (dsize == 45)
};

// [ 84] off_2068510 (v1.0.0_ORD, giv_real_estate.xml.bin) sizeof==40, dsize==40, align==4
struct Districts : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa207a0
    void Load(StreamBase *stream) override; // [1] 0xa296c0
    void Unload() override;                 // [2] 0xa34e60
    uint32_t m_fields08[8];              // +0x08..+0x27
};

// [ 85] off_2068528 (v1.8.2f_NEW, giv_real_estate.xml.bin) sizeof==12, dsize==12, align==4
struct GivRealEstateExtraSchema : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa207f0
    void Load(StreamBase *stream) override; // [1] 0xa20810
    void Unload() override;                 // [2] 0xa34e40
    uint32_t m_fields08[1];              // +0x08..+0xb
};

// [ 86] off_2068540 (v1.0.0_MM, giv_real_estate.xml.bin) sizeof==44, dsize==44, align==4
struct Properties : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa20860
    void Load(StreamBase *stream) override; // [1] 0xa29540
    void Unload() override;                 // [2] 0xa34dd0
    uint32_t m_fields08[9];              // +0x08..+0x2b
};

// [ 87] off_2068558 (v1.0.0_MM, giv_real_estate_definitions.xml.bin) sizeof==12, dsize==12, align==4
struct RealEstateConstants : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa208c0
    void Load(StreamBase *stream) override; // [1] 0xa253e0
    void Unload() override;                 // [2] 0xa34d80
    uint32_t m_fields08[1];              // +0x08..+0xb
};

// [ 88] off_2068570 (v1.0.0_MM, giv_real_estate_definitions.xml.bin) sizeof==16, dsize==16, align==4
struct DistrictUpgradeOrder : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa208e0
    void Load(StreamBase *stream) override; // [1] 0xa29480
    void Unload() override;                 // [2] 0xa34d20
    uint32_t m_fields08[2];              // +0x08..+0xf
};

// [ 89] off_2068588 (v1.0.0_MM, giv_real_estate_definitions.xml.bin) sizeof==44, dsize==44, align==4
struct DistrictUpgrades : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa20900
    void Load(StreamBase *stream) override; // [1] 0xa29290
    void Unload() override;                 // [2] 0xa34c90
    uint32_t m_fields08[9];              // +0x08..+0x2b
};

// [ 90] off_20685A0 (v1.0.0_MM, giv_real_estate_definitions.xml.bin) sizeof==16, dsize==16, align==4
struct PropertySizes : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa20950
    void Load(StreamBase *stream) override; // [1] 0xa20970
    void Unload() override;                 // [2] 0xa34c70
    uint32_t m_fields08[2];              // +0x08..+0xf
};

// [ 91] off_20685B8 (v1.0.0_MM, giv_respect.xml.bin) sizeof==12, dsize==12, align==4
struct LevelUpRewards : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa209e0
    void Load(StreamBase *stream) override; // [1] 0xa20a00
    void Unload() override;                 // [2] 0xa34c50
    uint32_t m_fields08[1];              // +0x08..+0xb
};

// [ 92] off_20685D0 (v1.0.0_MM, giv_respect.xml.bin) sizeof==20, dsize==20, align==4
struct RespectLevelCurve : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa20a50
    void Load(StreamBase *stream) override; // [1] 0xa20a70
    void Unload() override;                 // [2] 0xa34c30
    uint32_t m_fields08[3];              // +0x08..+0x13
};

// [ 93] off_20685E8 (v1.0.0_MM, giv_respect.xml.bin) sizeof==16, dsize==16, align==4
struct RespectActions : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa20ae0
    void Load(StreamBase *stream) override; // [1] 0xa20b00
    void Unload() override;                 // [2] 0xa34c10
    uint32_t m_fields08[2];              // +0x08..+0xf
};

// [ 94] off_2068600 (v1.0.0_MM, giv_shaders.xml.bin) sizeof==36, dsize==36, align==4
struct TreeShaderInfo : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa20b70
    void Load(StreamBase *stream) override; // [1] 0xa31070
    void Unload() override;                 // [2] 0xa34bb0
    uint32_t m_fields08[7];              // +0x08..+0x23
};

// [ 95] off_2068618 (v1.0.0_MM, giv_spawn_manager.xml.bin) sizeof==68, dsize==68, align==4
struct SpawnInputsPreset : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa20bb0
    void Load(StreamBase *stream) override; // [1] 0xa28f70
    void Unload() override;                 // [2] 0xa34ae0
    uint32_t m_fields08[15];              // +0x08..+0x43
};

// [ 96] off_2068630 (v1.0.0_MM, giv_spawn_manager.xml.bin) sizeof==20, dsize==20, align==4
struct SpawnInfo : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa20c30
    void Load(StreamBase *stream) override; // [1] 0xa20c50
    void Unload() override;                 // [2] 0xa34ac0
    uint32_t m_fields08[3];              // +0x08..+0x13
};

// [ 97] off_2068648 (v1.0.0_MM, giv_stat_counters.xml.bin) sizeof==8, dsize==5, align==4 [TAIL PAD]
struct StatCounter : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa20cc0
    void Load(StreamBase *stream) override; // [1] 0xa20cd0
    void Unload() override;                 // [2] 0xa34aa0
};

// [ 98] off_2068660 (v1.0.0_MM, giv_steering_behaviors.xml.bin) sizeof==72, dsize==72, align==4
struct NPCSteeringBehavior : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa20d00
    void Load(StreamBase *stream) override; // [1] 0xa20d80
    void Unload() override;                 // [2] 0xa34a80
    uint32_t m_fields08[16];              // +0x08..+0x47
};

// [ 99] off_2068678 (v1.0.0_MM, giv_steering_behaviors.xml.bin) sizeof==184, dsize==184, align==4
struct VehicleDrivingBehavior : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa20f20
    void Load(StreamBase *stream) override; // [1] 0xa21080
    void Unload() override;                 // [2] 0xa34a60
    uint32_t m_fields08[44];              // +0x08..+0xb7
};

// [100] off_2068690 (v1.0.0_MM, giv_tattoos_trophies.xml.bin) sizeof==72, dsize==72, align==4
struct Achievement : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa214d0
    void Load(StreamBase *stream) override; // [1] 0xa2c150
    void Unload() override;                 // [2] 0xa349b0
    uint32_t m_fields08[16];              // +0x08..+0x47
};

// [101] off_20686A8 (v1.0.0_MM, giv_teleportzones.xml.bin) sizeof==20, dsize==20, align==4
struct TeleportZones : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa21560
    void Load(StreamBase *stream) override; // [1] 0xa28eb0
    void Unload() override;                 // [2] 0xa34960
    uint32_t m_fields08[3];              // +0x08..+0x13
};

// [102] off_20686C0 (v1.0.0_MM, giv_vehicle_cover.xml.bin) sizeof==16, dsize==16, align==4
struct VehicleCover : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa21590
    void Load(StreamBase *stream) override; // [1] 0xa252f0
    void Unload() override;                 // [2] 0xa348f0
    uint32_t m_fields08[2];              // +0x08..+0xf
};

// [103] off_20686D8 (v1.0.0_MM, giv_vehicle_cover.xml.bin) sizeof==16, dsize==16, align==4
struct VehicleCoverList : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa215c0
    void Load(StreamBase *stream) override; // [1] 0xa28df0
    void Unload() override;                 // [2] 0xa34890
    uint32_t m_fields08[2];              // +0x08..+0xf
};

// [104] off_20686F0 (v1.0.0_MM, giv_vfx.xml.bin) sizeof==88, dsize==85, align==4 [TAIL PAD] [PACK +0x05]
struct VFXInfo : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa215e0
    void Load(StreamBase *stream) override; // [1] 0xa30bf0
    void Unload() override;                 // [2] 0xa34780
    bool     m_flag05;                      // +0x05
    uint32_t m_fields08[19];              // +0x08..+0x53
    bool     m_tailFlag;                    // +0x54 (dsize == 85)
};

// [105] off_2068708 (v1.0.0_MM, giv_wanted_level.xml.bin) sizeof==60, dsize==60, align==4
struct WantedLevel : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa21680
    void Load(StreamBase *stream) override; // [1] 0xa216f0
    void Unload() override;                 // [2] 0xa34760

    static void VerifyLayout();

    int32_t MayhemPoints;              // +0x08 (init 0)
    int32_t Radius;                    // +0x0c (meters, init 0)
    int32_t StuckDespawnRadius;        // +0x10 (meters, init 999999)
    int32_t AutoIncreaseTimer;         // +0x14 (ms, init 0)
    int32_t EscapeTimeout;             // +0x18 (ms, init 0)
    int32_t FrozenEscapedTime;         // +0x1c (ms, init 7500)
    int32_t NumCops;                   // +0x20 (init 0)
    float   RatioInVehicleIfOnFoot;    // +0x24 (init 0.9f)
    float   RatioInVehicleIfInVehicle; // +0x28 (init 1.0f)
    int32_t OnFootSpawns;              // +0x2c (index into SpawnGroupName table, init -1)
    int32_t VehicleSpawns;             // +0x30 (index into SpawnGroupName table, init -1)
    bool    WantsToRamTarget;          // +0x34 (init false)
    bool    SpawnRoadBlocks;           // +0x35 (init true, +2B pad)
    int32_t StatCounter_Escape;        // +0x38 (init -1)
};

// [106] off_2068720 (v1.0.0_MM, giv_wanted_level.xml.bin) sizeof==16, dsize==16, align==4
struct MayhemAction : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa21870
    void Load(StreamBase *stream) override; // [1] 0xa28d30
    void Unload() override;                 // [2] 0xa34700
    uint32_t m_fields08[2];              // +0x08..+0xf
};

// [107] off_2068738 (v1.8.2f_NEW, giv_weapon_constants.xml.bin) sizeof==16, dsize==16, align==4
struct GivWeaponConstantsSchema : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa21890
    void Load(StreamBase *stream) override; // [1] 0xa218b0
    void Unload() override;                 // [2] 0xa346e0
    uint32_t m_fields08[2];              // +0x08..+0xf
};

// [108] off_2068750 (v1.0.0_MM, giv_weapon_mounted.xml.bin) sizeof==60, dsize==60, align==4
struct MountedWeaponInfo : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa21920
    void Load(StreamBase *stream) override; // [1] 0xa309a0
    void Unload() override;                 // [2] 0xa34630
    uint32_t m_fields08[13];              // +0x08..+0x3b
};

// [109] off_2068768 (v1.0.0_MM, giv_weapon_presets.xml.bin) sizeof==20, dsize==20, align==4
struct WeaponPreset : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa21970
    void Load(StreamBase *stream) override; // [1] 0xa28c60
    void Unload() override;                 // [2] 0xa345d0
    uint32_t m_fields08[3];              // +0x08..+0x13
};

// [110] off_2068780 (v1.0.0_MM, giv_weapon_projectile.xml.bin) sizeof==132, dsize==129, align==4 [TAIL PAD]
struct ProjectileInfo : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa21990
    void Load(StreamBase *stream) override; // [1] 0xa305e0
    void Unload() override;                 // [2] 0xa34550
    uint32_t m_fields08[30];              // +0x08..+0x7f
    bool     m_tailFlag0;                 // +0x80 (dsize == 129)
};

// [111] off_2068798 (v1.0.0_MM, highlights_array.xml.bin) sizeof==28, dsize==28, align==4
struct HighlightStruct : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa21a50
    void Load(StreamBase *stream) override; // [1] 0xa21a80
    void Unload() override;                 // [2] 0xa34530
    uint32_t m_fields08[5];              // +0x08..+0x1b
};

// [112] off_20687B0 (v1.0.0_MM, levels_.xml.bin) sizeof==32, dsize==32, align==4
struct Level : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa21b20
    void Load(StreamBase *stream) override; // [1] 0xa28ad0
    void Unload() override;                 // [2] 0xa344a0
    uint32_t m_fields08[6];              // +0x08..+0x1f
};

// [113] off_20687C8 (v1.0.0_MM, locations_.xml.bin) sizeof==96, dsize==96, align==4 [PACK +0x05]
struct Location : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa21b60
    void Load(StreamBase *stream) override; // [1] 0xa30110
    void Unload() override;                 // [2] 0xa34370
    bool     m_flag05;                      // +0x05
    uint32_t m_fields08[22];              // +0x08..+0x5f
};

// [114] off_20687E0 (v1.0.0_ORD, lods_.xml.bin) sizeof==16, dsize==16, align==4
struct InfoLod : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa21c00
    void Load(StreamBase *stream) override; // [1] 0xa21c20
    void Unload() override;                 // [2] 0xa34350
    uint32_t m_fields08[2];              // +0x08..+0xf
};

// [115] off_20687F8 (v1.0.0_MM, lods_.xml.bin) sizeof==36, dsize==36, align==4 [PACK +0x05]
struct LodDesc : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa21c90
    void Load(StreamBase *stream) override; // [1] 0xa2fec0
    void Unload() override;                 // [2] 0xa342a0
    bool     m_flag05;                      // +0x05
    uint32_t m_fields08[7];              // +0x08..+0x23
};

// [116] off_2068810 (v1.8.2f_NEW, materials_preload_effects.xml.bin) sizeof==16, dsize==16, align==4
struct MaterialsPreloadEffectsSchema0 : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa21ce0
    void Load(StreamBase *stream) override; // [1] 0xa25200
    void Unload() override;                 // [2] 0xa34230
    uint32_t m_fields08[2];              // +0x08..+0xf
};

// [117] off_2068828 (v1.8.2f_NEW, materials_preload_effects.xml.bin) sizeof==20, dsize==20, align==4
struct MaterialsPreloadEffectsSchema1 : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa21d00
    void Load(StreamBase *stream) override; // [1] 0xa289c0
    void Unload() override;                 // [2] 0xa341c0
    uint32_t m_fields08[3];              // +0x08..+0x13
};

// [118] off_2068840 (v1.8.2f_NEW, menu_constants.xml.bin) sizeof==20, dsize==17, align==4 [TAIL PAD]
struct MenuConstantsExtraSchema : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa21d30
    void Load(StreamBase *stream) override; // [1] 0xa2c040
    void Unload() override;                 // [2] 0xa34150
    uint32_t m_fields08[2];              // +0x08..+0xf
    bool     m_tailFlag0;                 // +0x10 (dsize == 17)
};

// [119] off_2068858 (v1.0.0_MM, menu_constants.xml.bin) sizeof==24, dsize==24, align==4
struct FlashMenuType : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa21d60
    void Load(StreamBase *stream) override; // [1] 0xa288f0
    void Unload() override;                 // [2] 0xa34100
    uint32_t m_fields08[4];              // +0x08..+0x17
};

// [120] off_2068870 (v1.0.0_MM, menu_constants.xml.bin) sizeof==32, dsize==32, align==4
struct Map : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa21da0
    void Load(StreamBase *stream) override; // [1] 0xa2bf20
    void Unload() override;                 // [2] 0xa340b0
    uint32_t m_fields08[6];              // +0x08..+0x1f
};

// [121] off_2068888 (v1.0.0_MM, menu_constants.xml.bin) sizeof==12, dsize==12, align==4
struct MenuTexture : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa21dd0
    void Load(StreamBase *stream) override; // [1] 0xa25160
    void Unload() override;                 // [2] 0xa34060
    uint32_t m_fields08[1];              // +0x08..+0xb
};

// [122] off_20688A0 (v1.0.0_MM, menu_hudelementgroup.xml.bin) sizeof==16, dsize==16, align==4
struct HUDElemGroup : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa21df0
    void Load(StreamBase *stream) override; // [1] 0xa28830
    void Unload() override;                 // [2] 0xa34000
    uint32_t m_fields08[2];              // +0x08..+0xf
};

// [123] off_20688B8 (v1.0.0_MM, menu_hudelementgroup.xml.bin) sizeof==40, dsize==40, align==4
struct MenuControlScheme : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa21e10
    void Load(StreamBase *stream) override; // [1] 0xa2bdd0
    void Unload() override;                 // [2] 0xa33fb0
    uint32_t m_fields08[8];              // +0x08..+0x27
};

// [124] off_20688D0 (v1.0.0_MM, menu_settings.xml.bin) sizeof==16, dsize==16, align==4
struct MenuModelSetting : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa21e60
    void Load(StreamBase *stream) override; // [1] 0xa21e80
    void Unload() override;                 // [2] 0xa33f90
    uint32_t m_fields08[2];              // +0x08..+0xf
};

// [125] off_20688E8 (v1.0.0_MM, menu_tweakers.xml.bin) sizeof==56, dsize==56, align==4
struct MapTweaker : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa21ef0
    void Load(StreamBase *stream) override; // [1] 0xa21f40
    void Unload() override;                 // [2] 0xa33f70
    uint32_t m_fields08[12];              // +0x08..+0x37
};

// [126] off_2068900 (v1.0.0_MM, menu_tweakers.xml.bin) sizeof==20, dsize==20, align==4
struct HudTweaker : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa22080
    void Load(StreamBase *stream) override; // [1] 0xa220a0
    void Unload() override;                 // [2] 0xa33f50
    uint32_t m_fields08[3];              // +0x08..+0x13
};

// [127] off_2068918 (v1.0.0_MM, menu_tweakers.xml.bin) sizeof==20, dsize==20, align==4
struct MenuTweaker : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa22110
    void Load(StreamBase *stream) override; // [1] 0xa22130
    void Unload() override;                 // [2] 0xa33f30
    uint32_t m_fields08[3];              // +0x08..+0x13
};

// [128] off_2068930 (v1.8.2f_NEW, new_year_decorations.xml.bin) sizeof==16, dsize==16, align==4
struct NewYearDecorationsSchema0 : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa221a0
    void Load(StreamBase *stream) override; // [1] 0xa25070
    void Unload() override;                 // [2] 0xa33ec0
    uint32_t m_fields08[2];              // +0x08..+0xf
};

// [129] off_2068948 (v1.8.2f_NEW, new_year_decorations.xml.bin) sizeof==28, dsize==28, align==4
struct NewYearDecorationsSchema1 : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa221c0
    void Load(StreamBase *stream) override; // [1] 0xa28660
    void Unload() override;                 // [2] 0xa33e00
    uint32_t m_fields08[5];              // +0x08..+0x1b
};

// [130] off_2068960 (v1.0.0_MM, palettes.xml.bin) sizeof==24, dsize==24, align==4
struct Palette : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa22200
    void Load(StreamBase *stream) override; // [1] 0xa22220
    void Unload() override;                 // [2] 0xa33de0
    uint32_t m_fields08[4];              // +0x08..+0x17
};

// [131] off_2068978 (v1.0.0_MM, palettes.xml.bin) sizeof==16, dsize==16, align==4
struct PaletteSettings : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa222b0
    void Load(StreamBase *stream) override; // [1] 0xa24f80
    void Unload() override;                 // [2] 0xa33d70
    uint32_t m_fields08[2];              // +0x08..+0xf
};

// [132] off_2068990 (v1.8.2f_NEW, parametric_controllers.xml.bin) sizeof==12, dsize==12, align==4
struct ParametricControllersSchema : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa222d0
    void Load(StreamBase *stream) override; // [1] 0xa222f0
    void Unload() override;                 // [2] 0xa33d50
    uint32_t m_fields08[1];              // +0x08..+0xb
};

// [133] off_20689A8 (v1.0.0_MM, parametric_controllers.xml.bin) sizeof==168, dsize==168, align==4
struct ParamSet : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa22340
    void Load(StreamBase *stream) override; // [1] 0xa24300
    void Unload() override;                 // [2] 0xa33970
    uint32_t m_fields08[40];              // +0x08..+0xa7
};

// [134] off_20689C0 (v1.0.0_MM, phone_performance_profiles.xml.bin) sizeof==24, dsize==24, align==4
struct SoundMaxPlayback : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa223f0
    void Load(StreamBase *stream) override; // [1] 0xa284d0
    void Unload() override;                 // [2] 0xa338c0
    uint32_t m_fields08[4];              // +0x08..+0x17
};

// [135] off_20689D8 (v1.0.0_MM, phone_performance_profiles.xml.bin) sizeof==540, dsize==540, align==4
struct PerfProfile : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa22420
    void Load(StreamBase *stream) override; // [1] 0xa2e910
    void Unload() override;                 // [2] 0xa336f0
    uint32_t m_fields08[133];              // +0x08..+0x21b
};

// [136] off_20689F0 (v1.0.0_MM, physics.xml.bin) sizeof==72, dsize==72, align==4
struct physicsObject : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa229b0
    void Load(StreamBase *stream) override; // [1] 0xa2e730
    void Unload() override;                 // [2] 0xa336a0
    uint32_t m_fields08[16];              // +0x08..+0x47
};

// [137] off_2068A08 (v1.0.0_MM, physics.xml.bin) sizeof==12, dsize==12, align==4
struct PhysicRef : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa22a40
    void Load(StreamBase *stream) override; // [1] 0xa22a60
    void Unload() override;                 // [2] 0xa33680
    uint32_t m_fields08[1];              // +0x08..+0xb
};

// [138] off_2068A20 (v1.0.0_MM, physics_export.xml.bin) sizeof==40, dsize==40, align==4
struct PhysicsExport : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa22ab0
    void Load(StreamBase *stream) override; // [1] 0xa2e500
    void Unload() override;                 // [2] 0xa335d0
    uint32_t m_fields08[8];              // +0x08..+0x27
};

// [139] off_2068A38 (v1.0.0_MM, physics_export.xml.bin) sizeof==12, dsize==12, align==4
struct PhysicsRenameFile : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa22b00
    void Load(StreamBase *stream) override; // [1] 0xa24260
    void Unload() override;                 // [2] 0xa33580
    uint32_t m_fields08[1];              // +0x08..+0xb
};

// [140] off_2068A50 (v1.0.0_MM, physics_settings.xml.bin) sizeof==20, dsize==20, align==4
struct PhysicsWorld : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa22b20
    void Load(StreamBase *stream) override; // [1] 0xa22b40
    void Unload() override;                 // [2] 0xa33560
    uint32_t m_fields08[3];              // +0x08..+0x13
};

// [141] off_2068A68 (v1.0.0_MM, races.xml.bin) sizeof==20, dsize==20, align==4
struct Race : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa22bb0
    void Load(StreamBase *stream) override; // [1] 0xa24130
    void Unload() override;                 // [2] 0xa334e0
    uint32_t m_fields08[3];              // +0x08..+0x13
};

// [142] off_2068A80 (v1.8.2f_NEW, render_lightzones.xml.bin) sizeof==20, dsize==20, align==4
struct RenderLightzonesSchema : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa22be0
    void Load(StreamBase *stream) override; // [1] 0xa283c0
    void Unload() override;                 // [2] 0xa33470
    uint32_t m_fields08[3];              // +0x08..+0x13
};

// [143] off_2068A98 (v1.8.2f_NEW, render_rt_settings.xml.bin) sizeof==56, dsize==53, align==4 [TAIL PAD]
struct RenderRtSettingsSchema0 : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa22c10
    void Load(StreamBase *stream) override; // [1] 0xa2bc40
    void Unload() override;                 // [2] 0xa33420
    uint32_t m_fields08[11];              // +0x08..+0x33
    bool     m_tailFlag0;                 // +0x34 (dsize == 53)
};

// [144] off_2068AB0 (v1.8.2f_NEW, render_rt_settings.xml.bin) sizeof==20, dsize==20, align==4
struct RenderRtSettingsSchema1 : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa22c80
    void Load(StreamBase *stream) override; // [1] 0xa282f0
    void Unload() override;                 // [2] 0xa333c0
    uint32_t m_fields08[3];              // +0x08..+0x13
};

// [145] off_2068AC8 (v1.8.2f_NEW, render_rt_settings.xml.bin) sizeof==16, dsize==16, align==4
struct RenderRtSettingsSchema2 : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa22ca0
    void Load(StreamBase *stream) override; // [1] 0xa28230
    void Unload() override;                 // [2] 0xa33360
    uint32_t m_fields08[2];              // +0x08..+0xf
};

// [146] off_2068AE0 (v1.0.0_MM, skills_.xml.bin) sizeof==32, dsize==32, align==4
struct Skill : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa22cc0
    void Load(StreamBase *stream) override; // [1] 0xa28090
    void Unload() override;                 // [2] 0xa332d0
    uint32_t m_fields08[6];              // +0x08..+0x1f
};

// [147] off_2068AF8 (v1.0.0_MM, spawn_groups.xml.bin) sizeof==32, dsize==32, align==4
struct SpawnEntry : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa22d00
    void Load(StreamBase *stream) override; // [1] 0xa27ea0
    void Unload() override;                 // [2] 0xa33200
    uint32_t m_fields08[6];              // +0x08..+0x1f
};

// [148] off_2068B10 (v1.0.0_MM, spawn_groups.xml.bin) sizeof==12, dsize==12, align==4
struct SpawnGroupName : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa22d40
    void Load(StreamBase *stream) override; // [1] 0xa24090
    void Unload() override;                 // [2] 0xa331b0
    uint32_t m_fields08[1];              // +0x08..+0xb
};

// [149] off_2068B28 (v1.0.0_MM, stock_items.xml.bin) sizeof==40, dsize==40, align==4
struct CustomBonus : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa22d60
    void Load(StreamBase *stream) override; // [1] 0xa22d80
    void Unload() override;                 // [2] 0xa33190
    uint32_t m_fields08[8];              // +0x08..+0x27
};

// [150] off_2068B40 (v1.0.0_ORD, stock_items.xml.bin) sizeof==276, dsize==276, align==4
struct StockItem : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa22e60
    void Load(StreamBase *stream) override; // [1] 0xa2dad0
    void Unload() override;                 // [2] 0xa33030
    uint32_t m_fields08[67];              // +0x08..+0x113
};

// [151] off_2068B58 (v1.8.2f_NEW, stock_items.xml.bin) sizeof==36, dsize==36, align==4
struct StockItemsExtraSchema : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa230c0
    void Load(StreamBase *stream) override; // [1] 0xa2d910
    void Unload() override;                 // [2] 0xa32f90
    uint32_t m_fields08[7];              // +0x08..+0x23
};

// [152] off_2068B70 (v1.0.0_MM, stocks.xml.bin) sizeof==104, dsize==104, align==4
struct StockSection : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa23100
    void Load(StreamBase *stream) override; // [1] 0xa2d5e0
    void Unload() override;                 // [2] 0xa32f20
    uint32_t m_fields08[24];              // +0x08..+0x67
};

// [153] off_2068B88 (v1.8.2f_NEW, stocks.xml.bin) sizeof==12, dsize==12, align==4
struct StocksExtraSchema : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa231c0
    void Load(StreamBase *stream) override; // [1] 0xa231e0
    void Unload() override;                 // [2] 0xa32f00
    uint32_t m_fields08[1];              // +0x08..+0xb
};

// [154] off_2068BA0 (v1.0.0_MM, targeting_.xml.bin) sizeof==28, dsize==28, align==4
struct TargetFactor : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa23230
    void Load(StreamBase *stream) override; // [1] 0xa23260
    void Unload() override;                 // [2] 0xa32ee0
    uint32_t m_fields08[5];              // +0x08..+0x1b
};

// [155] off_2068BB8 (v1.0.0_MM, targeting_.xml.bin) sizeof==68, dsize==68, align==4
struct ThreatFactor : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa23300
    void Load(StreamBase *stream) override; // [1] 0xa23380
    void Unload() override;                 // [2] 0xa32ec0
    uint32_t m_fields08[15];              // +0x08..+0x43
};

// [156] off_2068BD0 (v1.0.0_MM, texture_bias.xml.bin) sizeof==16, dsize==16, align==4
struct TextureBias : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa23500
    void Load(StreamBase *stream) override; // [1] 0xa27df0
    void Unload() override;                 // [2] 0xa32e70
    uint32_t m_fields08[2];              // +0x08..+0xf
};

// [157] off_2068BE8 (v1.0.0_MM, types_info.xml.bin) sizeof==64, dsize==64, align==4
struct WeaponInfoStruct : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa23530
    void Load(StreamBase *stream) override; // [1] 0xa2b8d0
    void Unload() override;                 // [2] 0xa32d70
    uint32_t m_fields08[14];              // +0x08..+0x3f
};

// [158] off_2068C00 (v1.0.0_MM, types_info.xml.bin) sizeof==24, dsize==24, align==4
struct WeaponDeathAnimStruct : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa235b0
    void Load(StreamBase *stream) override; // [1] 0xa27ce0
    void Unload() override;                 // [2] 0xa32d00
    uint32_t m_fields08[4];              // +0x08..+0x17
};

// [159] off_2068C18 (v1.0.0_MM, vehicle_doors_and_seats.xml.bin) sizeof==48, dsize==48, align==4
struct DoorsAndSeats : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa235e0
    void Load(StreamBase *stream) override; // [1] 0xa27900
    void Unload() override;                 // [2] 0xa32b70
    uint32_t m_fields08[10];              // +0x08..+0x2f
};

// [160] off_2068C30 (v1.0.0_MM, vehicle_doors_and_seats.xml.bin) sizeof==40, dsize==40, align==4
struct DoorSeatsAndSeatDoorsStruct : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa23640
    void Load(StreamBase *stream) override; // [1] 0xa276d0
    void Unload() override;                 // [2] 0xa32ac0
    uint32_t m_fields08[8];              // +0x08..+0x27
};

// [161] off_2068C48 (v1.0.0_MM, vehicle_soundsets.xml.bin) sizeof==64, dsize==64, align==4
struct VehicleSoundSet : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa23690
    void Load(StreamBase *stream) override; // [1] 0xa23c20
    void Unload() override;                 // [2] 0xa32950
    uint32_t m_fields08[14];              // +0x08..+0x3f
};

// [162] off_2068C60 (v1.0.0_ORD, vehicle_steering_settings.xml.bin) sizeof==104, dsize==104, align==4
struct VehicleSteeringSetting : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa23720
    void Load(StreamBase *stream) override; // [1] 0xa23780
    void Unload() override;                 // [2] 0xa32930
    uint32_t m_fields08[24];              // +0x08..+0x67
};

// [163] off_2068C78 (v1.0.0_MM, xmldata_example.xml.bin) sizeof==100, dsize==100, align==4
struct StructExample : public ::xmldata::base_struct {
    void Init() override;                   // [0] 0xa239d0
    void Load(StreamBase *stream) override; // [1] 0xa2d1c0
    void Unload() override;                 // [2] 0xa32850
    uint32_t m_fields08[23];              // +0x08..+0x63
};


void VerifyXmlDataSchemaLayouts();

} // namespace structures

// Typed accessor and lifecycle for giv_wanted_level.xml.bin
// (backing globals: dword_20D9490 entries ptr, dword_20D94A0 count).
struct WantedLevelTable {
    static void Load(StreamBase *stream);                      // 0xa54de0
    static void Unload();                                      // 0xa54f30
    static structures::WantedLevel *Entries();
    static uint32_t Count();
    static const structures::WantedLevel &Get(int32_t level);
};

} // namespace xmldata
