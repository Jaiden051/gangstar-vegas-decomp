#include "Core/Utils/DecompTypes.h"
#include "GrapherLegacyDecls.h"
#include "Game/Grapher/GameCharacterCombatActors.h"

#include <cstddef>
#include <cstdint>

extern "C" {
void g4r_839e40(void);
void g4r_83a800(void);
void g4r_83aa60(void);
void g4r_83ab40(void);
void g4r_844f20(void);
void g4r_846d60(void);
void g4r_8479e0(void);
void g4r_849570(void);
void g4r_849fa0(void);
void g4r_84abd0(void);
void g4r_84b2e0(void);
void g4r_84db80(void);
void g4r_856fe0(void);
void g4r_857870(void);
void g4r_857980(void);
void g4r_857ad0(void);
void g4r_857ba0(void);
void g4r_859310(void);
void g4r_859e00(void);
void g4r_c5b9c0(void);
void g4r_c656c0(void);
void g4r_c65790(void);
void g4r_c65a00(void);
void g4r_c65c50(void);
void g4r_c669a0(void);
void g4r_c67c80(void);
void g4r_c67dd0(void);
void g4r_c681f0(void);
void g4r_c68750(void);
void g4r_c68b80(void);
void g4r_c6a4a0(void);
void g4r_c6a620(void);
void g4r_c6a920(void);
void g4r_c6b8b0(void);
void g4r_c6baa0(void);
}

ActorGameCharacterAim::ActorGameCharacterAim(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCharacterAim::~ActorGameCharacterAim() = default;
void ActorGameCharacterAim::Init() { sub_8527A0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameCharacterAim::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_857ba0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCharacterAssignObject::ActorGameCharacterAssignObject(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCharacterAssignObject::~ActorGameCharacterAssignObject() = default;
void ActorGameCharacterAssignObject::Init() { sub_852110(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameCharacterAssignObject::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_859310)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCharacterAttack::ActorGameCharacterAttack(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCharacterAttack::~ActorGameCharacterAttack() = default;
void ActorGameCharacterAttack::Init() { sub_84E480(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameCharacterAttack::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_859e00)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCharacterBurst::ActorGameCharacterBurst(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCharacterBurst::~ActorGameCharacterBurst() = default;
void ActorGameCharacterBurst::Init() { sub_851E00(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameCharacterBurst::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_857ad0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCharacterCheckCollision::ActorGameCharacterCheckCollision(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCharacterCheckCollision::~ActorGameCharacterCheckCollision() = default;
void ActorGameCharacterCheckCollision::Init() { sub_851AB0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameCharacterCheckCollision::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_857980)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCharacterClimb::ActorGameCharacterClimb(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCharacterClimb::~ActorGameCharacterClimb() = default;
void ActorGameCharacterClimb::Init() { sub_851760(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameCharacterClimb::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_857870)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCharacterCover::ActorGameCharacterCover(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCharacterCover::~ActorGameCharacterCover() = default;
void ActorGameCharacterCover::Init() { sub_84F7E0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameCharacterCover::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_84db80)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCharacterCoverObject::ActorGameCharacterCoverObject(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCharacterCoverObject::~ActorGameCharacterCoverObject() = default;
void ActorGameCharacterCoverObject::Init() { sub_C5D330(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameCharacterCoverObject::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c681f0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCharacterEquipWeapon::ActorGameCharacterEquipWeapon(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCharacterEquipWeapon::~ActorGameCharacterEquipWeapon() = default;
void ActorGameCharacterEquipWeapon::Init() { sub_84FF40(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameCharacterEquipWeapon::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_856fe0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCharacterFlinch::ActorGameCharacterFlinch(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCharacterFlinch::~ActorGameCharacterFlinch() = default;
void ActorGameCharacterFlinch::Init() { sub_C5C9F0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameCharacterFlinch::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c65a00)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCharacterGetWeaponDamage::ActorGameCharacterGetWeaponDamage(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCharacterGetWeaponDamage::~ActorGameCharacterGetWeaponDamage() = default;
void ActorGameCharacterGetWeaponDamage::Init() { sub_C5EBC0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameCharacterGetWeaponDamage::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c669a0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCharacterKill::ActorGameCharacterKill(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCharacterKill::~ActorGameCharacterKill() = default;
void ActorGameCharacterKill::Init() { sub_C5F9A0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameCharacterKill::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c6a620)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCharacterMelee::ActorGameCharacterMelee(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCharacterMelee::~ActorGameCharacterMelee() = default;
void ActorGameCharacterMelee::Init() { sub_C652F0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameCharacterMelee::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c67dd0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCharacterMeleeAttack::ActorGameCharacterMeleeAttack(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCharacterMeleeAttack::~ActorGameCharacterMeleeAttack() = default;
void ActorGameCharacterMeleeAttack::Init() { sub_C5C120(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameCharacterMeleeAttack::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c6baa0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCharacterPlayAnim::ActorGameCharacterPlayAnim(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCharacterPlayAnim::~ActorGameCharacterPlayAnim() = default;
void ActorGameCharacterPlayAnim::Init() { sub_C60230(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameCharacterPlayAnim::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c6a920)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCharacterProstrate::ActorGameCharacterProstrate(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCharacterProstrate::~ActorGameCharacterProstrate() = default;
void ActorGameCharacterProstrate::Init() { sub_C5C8B0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameCharacterProstrate::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c5b9c0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCharacterRaiseWeapon::ActorGameCharacterRaiseWeapon(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCharacterRaiseWeapon::~ActorGameCharacterRaiseWeapon() = default;
void ActorGameCharacterRaiseWeapon::Init() { sub_C60FF0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameCharacterRaiseWeapon::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c65790)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCharacterReloadWeapon::ActorGameCharacterReloadWeapon(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCharacterReloadWeapon::~ActorGameCharacterReloadWeapon() = default;
void ActorGameCharacterReloadWeapon::Init() { sub_C612D0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameCharacterReloadWeapon::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c656c0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCharacterRequestToken::ActorGameCharacterRequestToken(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCharacterRequestToken::~ActorGameCharacterRequestToken() = default;
void ActorGameCharacterRequestToken::Init() { sub_C615B0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameCharacterRequestToken::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c67c80)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCharacterSetInteractionPreset::ActorGameCharacterSetInteractionPreset(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCharacterSetInteractionPreset::~ActorGameCharacterSetInteractionPreset() = default;
void ActorGameCharacterSetInteractionPreset::Init() { sub_C61D00(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameCharacterSetInteractionPreset::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c65c50)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCharacterSetMonitoredAnim::ActorGameCharacterSetMonitoredAnim(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCharacterSetMonitoredAnim::~ActorGameCharacterSetMonitoredAnim() = default;
void ActorGameCharacterSetMonitoredAnim::Init() { sub_C623C0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameCharacterSetMonitoredAnim::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c6a4a0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCharacterSetMood::ActorGameCharacterSetMood(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCharacterSetMood::~ActorGameCharacterSetMood() = default;
void ActorGameCharacterSetMood::Init() { sub_C628C0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameCharacterSetMood::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c6b8b0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCharacterSetMoveAnimation::ActorGameCharacterSetMoveAnimation(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCharacterSetMoveAnimation::~ActorGameCharacterSetMoveAnimation() = default;
void ActorGameCharacterSetMoveAnimation::Init() { sub_C62CC0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameCharacterSetMoveAnimation::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c68750)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCharacterSetWeapon::ActorGameCharacterSetWeapon(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCharacterSetWeapon::~ActorGameCharacterSetWeapon() = default;
void ActorGameCharacterSetWeapon::Init() { sub_C64A20(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameCharacterSetWeapon::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c68b80)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCharacterShoot::ActorGameCharacterShoot(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCharacterShoot::~ActorGameCharacterShoot() = default;
void ActorGameCharacterShoot::Init() { sub_83B5F0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameCharacterShoot::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_83a800)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCharacterSnapToTarget::ActorGameCharacterSnapToTarget(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCharacterSnapToTarget::~ActorGameCharacterSnapToTarget() = default;
void ActorGameCharacterSnapToTarget::Init() { sub_83AD50(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameCharacterSnapToTarget::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_839e40)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCharacterSpawnAI::ActorGameCharacterSpawnAI(uint32_t uniqueId)
    : ActorGameBase(uniqueId), m_field34(0), m_field38(0), m_field3C(-1), m_field40(0), m_field44(0) {
    sub_84BB20(&m_field38, m_field38);
    sub_84BB20(&m_field34, m_field34);
    sub_84BB20(&m_field3C, m_field3C);
    sub_84BB20(&m_field40, m_field40);
}
ActorGameCharacterSpawnAI::~ActorGameCharacterSpawnAI() = default;
void ActorGameCharacterSpawnAI::Init() { sub_83B8D0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameCharacterSpawnAI::Unload(grapher::ActorContext *ctx) { sub_84ADB0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(reinterpret_cast<uintptr_t>(ctx))); }
int ActorGameCharacterSpawnAI::Update(int dt, grapher::ActorContext *ctx) { return reinterpret_cast<int (*)(uint32_t, int, uint32_t)>(&g4r_849fa0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), dt, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }
int ActorGameCharacterSpawnAI::Cancel(grapher::ActorContext *ctx) { return sub_845CD0(reinterpret_cast<grapher::ActorBase::Self *>(this), reinterpret_cast<grapher::ActorContext::Self *>(ctx)); }
void ActorGameCharacterSpawnAI::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_849570)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCharacterState::ActorGameCharacterState(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCharacterState::~ActorGameCharacterState() = default;
void ActorGameCharacterState::Init() { sub_83C550(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameCharacterState::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_844f20)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCharacterToggleAggro::ActorGameCharacterToggleAggro(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCharacterToggleAggro::~ActorGameCharacterToggleAggro() = default;
void ActorGameCharacterToggleAggro::Init() { sub_83D5D0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameCharacterToggleAggro::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_84abd0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCharacterToggleFight::ActorGameCharacterToggleFight(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCharacterToggleFight::~ActorGameCharacterToggleFight() = default;
void ActorGameCharacterToggleFight::Init() { sub_83DC00(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameCharacterToggleFight::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_846d60)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCharacterToggleFlee::ActorGameCharacterToggleFlee(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCharacterToggleFlee::~ActorGameCharacterToggleFlee() = default;
void ActorGameCharacterToggleFlee::Init() { sub_83E190(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameCharacterToggleFlee::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_83aa60)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCharacterToggleScripted::ActorGameCharacterToggleScripted(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCharacterToggleScripted::~ActorGameCharacterToggleScripted() = default;
void ActorGameCharacterToggleScripted::Init() { sub_83EC20(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameCharacterToggleScripted::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_8479e0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCharacterToggleUseCover::ActorGameCharacterToggleUseCover(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCharacterToggleUseCover::~ActorGameCharacterToggleUseCover() = default;
void ActorGameCharacterToggleUseCover::Init() { sub_83F0C0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameCharacterToggleUseCover::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_83ab40)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCharacterUseCover::ActorGameCharacterUseCover(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCharacterUseCover::~ActorGameCharacterUseCover() = default;
void ActorGameCharacterUseCover::Init() { sub_83F8F0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameCharacterUseCover::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_84b2e0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

void VerifyGameCharacterCombatActorsLayout() {
    static_assert(sizeof(ActorGameCharacterAim) == 52 && alignof(ActorGameCharacterAim) == 4, "ActorGameCharacterAim layout mismatch");
    static_assert(sizeof(ActorGameCharacterAssignObject) == 52 && alignof(ActorGameCharacterAssignObject) == 4, "ActorGameCharacterAssignObject layout mismatch");
    static_assert(sizeof(ActorGameCharacterAttack) == 52 && alignof(ActorGameCharacterAttack) == 4, "ActorGameCharacterAttack layout mismatch");
    static_assert(sizeof(ActorGameCharacterBurst) == 52 && alignof(ActorGameCharacterBurst) == 4, "ActorGameCharacterBurst layout mismatch");
    static_assert(sizeof(ActorGameCharacterCheckCollision) == 52 && alignof(ActorGameCharacterCheckCollision) == 4, "ActorGameCharacterCheckCollision layout mismatch");
    static_assert(sizeof(ActorGameCharacterClimb) == 52 && alignof(ActorGameCharacterClimb) == 4, "ActorGameCharacterClimb layout mismatch");
    static_assert(sizeof(ActorGameCharacterCover) == 52 && alignof(ActorGameCharacterCover) == 4, "ActorGameCharacterCover layout mismatch");
    static_assert(sizeof(ActorGameCharacterCoverObject) == 52 && alignof(ActorGameCharacterCoverObject) == 4, "ActorGameCharacterCoverObject layout mismatch");
    static_assert(sizeof(ActorGameCharacterEquipWeapon) == 52 && alignof(ActorGameCharacterEquipWeapon) == 4, "ActorGameCharacterEquipWeapon layout mismatch");
    static_assert(sizeof(ActorGameCharacterFlinch) == 52 && alignof(ActorGameCharacterFlinch) == 4, "ActorGameCharacterFlinch layout mismatch");
    static_assert(sizeof(ActorGameCharacterGetWeaponDamage) == 52 && alignof(ActorGameCharacterGetWeaponDamage) == 4, "ActorGameCharacterGetWeaponDamage layout mismatch");
    static_assert(sizeof(ActorGameCharacterKill) == 52 && alignof(ActorGameCharacterKill) == 4, "ActorGameCharacterKill layout mismatch");
    static_assert(sizeof(ActorGameCharacterMelee) == 52 && alignof(ActorGameCharacterMelee) == 4, "ActorGameCharacterMelee layout mismatch");
    static_assert(sizeof(ActorGameCharacterMeleeAttack) == 52 && alignof(ActorGameCharacterMeleeAttack) == 4, "ActorGameCharacterMeleeAttack layout mismatch");
    static_assert(sizeof(ActorGameCharacterPlayAnim) == 52 && alignof(ActorGameCharacterPlayAnim) == 4, "ActorGameCharacterPlayAnim layout mismatch");
    static_assert(sizeof(ActorGameCharacterProstrate) == 52 && alignof(ActorGameCharacterProstrate) == 4, "ActorGameCharacterProstrate layout mismatch");
    static_assert(sizeof(ActorGameCharacterRaiseWeapon) == 52 && alignof(ActorGameCharacterRaiseWeapon) == 4, "ActorGameCharacterRaiseWeapon layout mismatch");
    static_assert(sizeof(ActorGameCharacterReloadWeapon) == 52 && alignof(ActorGameCharacterReloadWeapon) == 4, "ActorGameCharacterReloadWeapon layout mismatch");
    static_assert(sizeof(ActorGameCharacterRequestToken) == 52 && alignof(ActorGameCharacterRequestToken) == 4, "ActorGameCharacterRequestToken layout mismatch");
    static_assert(sizeof(ActorGameCharacterSetInteractionPreset) == 52 && alignof(ActorGameCharacterSetInteractionPreset) == 4, "ActorGameCharacterSetInteractionPreset layout mismatch");
    static_assert(sizeof(ActorGameCharacterSetMonitoredAnim) == 52 && alignof(ActorGameCharacterSetMonitoredAnim) == 4, "ActorGameCharacterSetMonitoredAnim layout mismatch");
    static_assert(sizeof(ActorGameCharacterSetMood) == 52 && alignof(ActorGameCharacterSetMood) == 4, "ActorGameCharacterSetMood layout mismatch");
    static_assert(sizeof(ActorGameCharacterSetMoveAnimation) == 52 && alignof(ActorGameCharacterSetMoveAnimation) == 4, "ActorGameCharacterSetMoveAnimation layout mismatch");
    static_assert(sizeof(ActorGameCharacterSetWeapon) == 52 && alignof(ActorGameCharacterSetWeapon) == 4, "ActorGameCharacterSetWeapon layout mismatch");
    static_assert(sizeof(ActorGameCharacterShoot) == 52 && alignof(ActorGameCharacterShoot) == 4, "ActorGameCharacterShoot layout mismatch");
    static_assert(sizeof(ActorGameCharacterSnapToTarget) == 52 && alignof(ActorGameCharacterSnapToTarget) == 4, "ActorGameCharacterSnapToTarget layout mismatch");
    static_assert(sizeof(ActorGameCharacterSpawnAI) == 72 && alignof(ActorGameCharacterSpawnAI) == 4, "ActorGameCharacterSpawnAI layout mismatch");
    static_assert(sizeof(ActorGameCharacterState) == 52 && alignof(ActorGameCharacterState) == 4, "ActorGameCharacterState layout mismatch");
    static_assert(sizeof(ActorGameCharacterToggleAggro) == 52 && alignof(ActorGameCharacterToggleAggro) == 4, "ActorGameCharacterToggleAggro layout mismatch");
    static_assert(sizeof(ActorGameCharacterToggleFight) == 52 && alignof(ActorGameCharacterToggleFight) == 4, "ActorGameCharacterToggleFight layout mismatch");
    static_assert(sizeof(ActorGameCharacterToggleFlee) == 52 && alignof(ActorGameCharacterToggleFlee) == 4, "ActorGameCharacterToggleFlee layout mismatch");
    static_assert(sizeof(ActorGameCharacterToggleScripted) == 52 && alignof(ActorGameCharacterToggleScripted) == 4, "ActorGameCharacterToggleScripted layout mismatch");
    static_assert(sizeof(ActorGameCharacterToggleUseCover) == 52 && alignof(ActorGameCharacterToggleUseCover) == 4, "ActorGameCharacterToggleUseCover layout mismatch");
    static_assert(sizeof(ActorGameCharacterUseCover) == 52 && alignof(ActorGameCharacterUseCover) == 4, "ActorGameCharacterUseCover layout mismatch");
    static_assert(offsetof(ActorGameCharacterSpawnAI, m_field34) == 0x34, "SpawnAI::m_field34 offset");
    static_assert(offsetof(ActorGameCharacterSpawnAI, m_field38) == 0x38, "SpawnAI::m_field38 offset");
    static_assert(offsetof(ActorGameCharacterSpawnAI, m_field3C) == 0x3c, "SpawnAI::m_field3C offset");
    static_assert(offsetof(ActorGameCharacterSpawnAI, m_field40) == 0x40, "SpawnAI::m_field40 offset");
    static_assert(offsetof(ActorGameCharacterSpawnAI, m_field44) == 0x44, "SpawnAI::m_field44 offset");
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-7: Grapher & TU20 Middleware) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_205C5C8, _ZTV23ActorGameCharacterShoot, 8); // [ZTV_PRIMARY] 0x205c5c8
G4_BIND_VTABLE(off_205C608, _ZTV30ActorGameCharacterSnapToTarget, 8); // [ZTV_PRIMARY] 0x205c608
G4_BIND_VTABLE(off_205C648, _ZTV25ActorGameCharacterSpawnAI, 8); // [ZTV_PRIMARY] 0x205c648
G4_BIND_VTABLE(off_205C688, _ZTV23ActorGameCharacterState, 8); // [ZTV_PRIMARY] 0x205c688
G4_BIND_VTABLE(off_205C7C8, _ZTV29ActorGameCharacterToggleAggro, 8); // [ZTV_PRIMARY] 0x205c7c8
G4_BIND_VTABLE(off_205C808, _ZTV29ActorGameCharacterToggleFight, 8); // [ZTV_PRIMARY] 0x205c808
G4_BIND_VTABLE(off_205C848, _ZTV28ActorGameCharacterToggleFlee, 8); // [ZTV_PRIMARY] 0x205c848
G4_BIND_VTABLE(off_205C8C8, _ZTV32ActorGameCharacterToggleScripted, 8); // [ZTV_PRIMARY] 0x205c8c8
G4_BIND_VTABLE(off_205C908, _ZTV32ActorGameCharacterToggleUseCover, 8); // [ZTV_PRIMARY] 0x205c908
G4_BIND_VTABLE(off_205C988, _ZTV26ActorGameCharacterUseCover, 8); // [ZTV_PRIMARY] 0x205c988
G4_BIND_VTABLE(off_205D968, _ZTV21ActorGameCharacterAim, 8); // [ZTV_PRIMARY] 0x205d968
G4_BIND_VTABLE(off_205D9A8, _ZTV30ActorGameCharacterAssignObject, 8); // [ZTV_PRIMARY] 0x205d9a8
G4_BIND_VTABLE(off_205D9E8, _ZTV24ActorGameCharacterAttack, 8); // [ZTV_PRIMARY] 0x205d9e8
G4_BIND_VTABLE(off_205DA28, _ZTV23ActorGameCharacterBurst, 8); // [ZTV_PRIMARY] 0x205da28
G4_BIND_VTABLE(off_205DA68, _ZTV32ActorGameCharacterCheckCollision, 8); // [ZTV_PRIMARY] 0x205da68
G4_BIND_VTABLE(off_205DAA8, _ZTV23ActorGameCharacterClimb, 8); // [ZTV_PRIMARY] 0x205daa8
G4_BIND_VTABLE(off_205DB28, _ZTV23ActorGameCharacterCover, 8); // [ZTV_PRIMARY] 0x205db28
G4_BIND_VTABLE(off_205DC68, _ZTV29ActorGameCharacterEquipWeapon, 8); // [ZTV_PRIMARY] 0x205dc68
G4_BIND_VTABLE(off_206CC28, _ZTV24ActorGameCharacterFlinch, 8); // [ZTV_PRIMARY] 0x206cc28
G4_BIND_VTABLE(off_206CCA8, _ZTV29ActorGameCharacterCoverObject, 8); // [ZTV_PRIMARY] 0x206cca8
G4_BIND_VTABLE(off_206CD68, _ZTV33ActorGameCharacterGetWeaponDamage, 8); // [ZTV_PRIMARY] 0x206cd68
G4_BIND_VTABLE(off_206CDE8, _ZTV22ActorGameCharacterKill, 8); // [ZTV_PRIMARY] 0x206cde8
G4_BIND_VTABLE(off_206CE68, _ZTV23ActorGameCharacterMelee, 8); // [ZTV_PRIMARY] 0x206ce68
G4_BIND_VTABLE(off_206CEA8, _ZTV29ActorGameCharacterMeleeAttack, 8); // [ZTV_PRIMARY] 0x206cea8
G4_BIND_VTABLE(off_206CF28, _ZTV26ActorGameCharacterPlayAnim, 8); // [ZTV_PRIMARY] 0x206cf28
G4_BIND_VTABLE(off_206CF68, _ZTV27ActorGameCharacterProstrate, 8); // [ZTV_PRIMARY] 0x206cf68
G4_BIND_VTABLE(off_206CFE8, _ZTV29ActorGameCharacterRaiseWeapon, 8); // [ZTV_PRIMARY] 0x206cfe8
G4_BIND_VTABLE(off_206D028, _ZTV30ActorGameCharacterReloadWeapon, 8); // [ZTV_PRIMARY] 0x206d028
G4_BIND_VTABLE(off_206D068, _ZTV30ActorGameCharacterRequestToken, 8); // [ZTV_PRIMARY] 0x206d068
G4_BIND_VTABLE(off_206D0E8, _ZTV38ActorGameCharacterSetInteractionPreset, 8); // [ZTV_PRIMARY] 0x206d0e8
G4_BIND_VTABLE(off_206D168, _ZTV34ActorGameCharacterSetMonitoredAnim, 8); // [ZTV_PRIMARY] 0x206d168
G4_BIND_VTABLE(off_206D1A8, _ZTV25ActorGameCharacterSetMood, 8); // [ZTV_PRIMARY] 0x206d1a8
G4_BIND_VTABLE(off_206D1E8, _ZTV34ActorGameCharacterSetMoveAnimation, 8); // [ZTV_PRIMARY] 0x206d1e8
G4_BIND_VTABLE(off_206D2E8, _ZTV27ActorGameCharacterSetWeapon, 8); // [ZTV_PRIMARY] 0x206d2e8
// Bound 34 strong GLOBAL GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
