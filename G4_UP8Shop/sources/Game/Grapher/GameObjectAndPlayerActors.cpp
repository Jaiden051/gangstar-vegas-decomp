#include "Core/Utils/DecompTypes.h"
#include "GrapherLegacyDecls.h"
#include "Game/Grapher/GameObjectAndPlayerActors.h"

#include <cstddef>
#include <cstdint>

extern "C" {
void g4r_831770(void);
void g4r_831970(void);
void g4r_831a20(void);
void g4r_8329e0(void);
void g4r_832a70(void);
void g4r_8331c0(void);
void g4r_c2b2c0(void);
void g4r_c2b300(void);
void g4r_c2bd50(void);
void g4r_c2bea0(void);
void g4r_c2bff0(void);
void g4r_c2c170(void);
void g4r_c2c300(void);
void g4r_c2cb30(void);
void g4r_c2cd40(void);
void g4r_c2cf50(void);
void g4r_c2dd10(void);
void g4r_c2de30(void);
void g4r_c38db0(void);
void g4r_c38f30(void);
void g4r_c38ff0(void);
void g4r_c39290(void);
void g4r_c39800(void);
void g4r_c399a0(void);
void g4r_c39ad0(void);
void g4r_c3a070(void);
void g4r_c3a130(void);
void g4r_c3a700(void);
void g4r_c3b2e0(void);
void g4r_c3b400(void);
void g4r_c3ba80(void);
void g4r_c3bd60(void);
void g4r_c3c640(void);
void g4r_c3c8e0(void);
void g4r_c3ca70(void);
void g4r_c3d810(void);
void g4r_c3dbe0(void);
}

ActorGameObjectApplyDamage::ActorGameObjectApplyDamage(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameObjectApplyDamage::~ActorGameObjectApplyDamage() = default;
void ActorGameObjectApplyDamage::Init() { sub_C2FCD0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameObjectApplyDamage::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c39ad0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameObjectAttach::ActorGameObjectAttach(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameObjectAttach::~ActorGameObjectAttach() = default;
void ActorGameObjectAttach::Init() { sub_C303E0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameObjectAttach::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c2b300)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameObjectConvertToAsset::ActorGameObjectConvertToAsset(uint32_t uniqueId)
    : ActorGameBase(uniqueId), m_field34(0) {}
ActorGameObjectConvertToAsset::~ActorGameObjectConvertToAsset() = default;
void ActorGameObjectConvertToAsset::Init() { sub_C30830(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameObjectConvertToAsset::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c3d810)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameObjectCount::ActorGameObjectCount(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameObjectCount::~ActorGameObjectCount() = default;
void ActorGameObjectCount::Init() { sub_C30C30(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameObjectCount::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c38f30)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameObjectEnable::ActorGameObjectEnable(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameObjectEnable::~ActorGameObjectEnable() = default;
void ActorGameObjectEnable::Init() { sub_C30FC0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
int ActorGameObjectEnable::Update(int dt, grapher::ActorContext *ctx) { return reinterpret_cast<int (*)(uint32_t, int, uint32_t)>(&g4r_c2cd40)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), dt, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }
void ActorGameObjectEnable::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c2cf50)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameObjectHide::ActorGameObjectHide(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameObjectHide::~ActorGameObjectHide() = default;
void ActorGameObjectHide::Init() { sub_C31330(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameObjectHide::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c2c300)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameObjectExists::ActorGameObjectExists(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameObjectExists::~ActorGameObjectExists() = default;
void ActorGameObjectExists::Init() { sub_C31610(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameObjectExists::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c3b400)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameObjectFindRandom::ActorGameObjectFindRandom(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameObjectFindRandom::~ActorGameObjectFindRandom() = default;
void ActorGameObjectFindRandom::Init() { sub_C31A30(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameObjectFindRandom::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c2dd10)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameObjectGetProperty::ActorGameObjectGetProperty(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameObjectGetProperty::~ActorGameObjectGetProperty() = default;
void ActorGameObjectGetProperty::Init() { sub_C31E30(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameObjectGetProperty::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c3a070)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameObjectGiveHealth::ActorGameObjectGiveHealth(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameObjectGiveHealth::~ActorGameObjectGiveHealth() = default;
void ActorGameObjectGiveHealth::Init() { sub_C322B0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameObjectGiveHealth::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c3ca70)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameObjectGetHealth::ActorGameObjectGetHealth(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameObjectGetHealth::~ActorGameObjectGetHealth() = default;
void ActorGameObjectGetHealth::Init() { sub_C32A00(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameObjectGetHealth::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c38ff0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameObjectHighlight::ActorGameObjectHighlight(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameObjectHighlight::~ActorGameObjectHighlight() = default;
void ActorGameObjectHighlight::Init() { sub_C32F90(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameObjectHighlight::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c3c8e0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameObjectList::ActorGameObjectList(uint32_t uniqueId)
    : ActorGameBase(uniqueId), m_list34() {}
ActorGameObjectList::~ActorGameObjectList() {
    uint32_t *cur = reinterpret_cast<uint32_t *>(m_list34.m_next);
    uint32_t *head = reinterpret_cast<uint32_t *>(&m_list34);
    while (cur != head) {
        uint32_t *next = reinterpret_cast<uint32_t *>(*cur);
        opDelete(cur);
        cur = next;
    }
    m_list34.m_next = &m_list34;
    m_list34.m_prev = &m_list34;
}
void ActorGameObjectList::Init() { sub_C33620(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameObjectList::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c2de30)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameObjectMoveTo::ActorGameObjectMoveTo(uint32_t uniqueId)
    : ActorGameBase(uniqueId), m_vec34{}, m_field64(0.0f), m_field68(0), m_field6C(true),
      m_field70(0.0f), m_field74(0.0f), m_field78(0.0f),
      m_quat7C{0.0f, 0.0f, 0.0f, 1.0f}, m_quat8C{0.0f, 0.0f, 0.0f, 1.0f}, m_field9C(0.0f) {}
ActorGameObjectMoveTo::~ActorGameObjectMoveTo() = default;
void ActorGameObjectMoveTo::Init() { sub_C33AC0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
int ActorGameObjectMoveTo::Update(int dt, grapher::ActorContext *ctx) { return reinterpret_cast<int (*)(uint32_t, int, uint32_t)>(&g4r_c3a130)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), dt, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }
void ActorGameObjectMoveTo::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c3a700)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameObjectReplacement::ActorGameObjectReplacement(uint32_t uniqueId)
    : ActorGameBase(uniqueId), m_field34(0) {}
ActorGameObjectReplacement::~ActorGameObjectReplacement() = default;
void ActorGameObjectReplacement::Init() { sub_C343D0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameObjectReplacement::Unload(grapher::ActorContext *ctx) { sub_C2B4B0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(reinterpret_cast<uintptr_t>(ctx))); }
int ActorGameObjectReplacement::Update(int dt, grapher::ActorContext *ctx) { return reinterpret_cast<int (*)(uint32_t, int, uint32_t)>(&g4r_c2cb30)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), dt, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }
int ActorGameObjectReplacement::Cancel(grapher::ActorContext *ctx) { return sub_C2ACC0(reinterpret_cast<grapher::ActorBase::Self *>(this), reinterpret_cast<grapher::ActorContext::Self *>(ctx)); }
void ActorGameObjectReplacement::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c3dbe0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameObjectSetAnim::ActorGameObjectSetAnim(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameObjectSetAnim::~ActorGameObjectSetAnim() = default;
void ActorGameObjectSetAnim::Init() { sub_C34BF0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameObjectSetAnim::Loaded() {}
int ActorGameObjectSetAnim::Update(int dt, grapher::ActorContext *ctx) { (void)dt; (void)ctx; return 0; }
void ActorGameObjectSetAnim::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c3b2e0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameObjectSetProperty::ActorGameObjectSetProperty(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameObjectSetProperty::~ActorGameObjectSetProperty() = default;
void ActorGameObjectSetProperty::Init() { sub_C34FF0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameObjectSetProperty::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c399a0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameObjectStop::ActorGameObjectStop(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameObjectStop::~ActorGameObjectStop() = default;
void ActorGameObjectStop::Init() { sub_C35470(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameObjectStop::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c3c640)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameObjectTeleport::ActorGameObjectTeleport(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameObjectTeleport::~ActorGameObjectTeleport() = default;
void ActorGameObjectTeleport::Init() { sub_C35800(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
int ActorGameObjectTeleport::Update(int dt, grapher::ActorContext *ctx) { return sub_C2B3D0(reinterpret_cast<grapher::ActorBase::Self *>(this), dt, reinterpret_cast<grapher::ActorContext::Self *>(ctx)); }
void ActorGameObjectTeleport::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c3bd60)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGamePlayerTeleportToEstate::ActorGamePlayerTeleportToEstate(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGamePlayerTeleportToEstate::~ActorGamePlayerTeleportToEstate() = default;
void ActorGamePlayerTeleportToEstate::Init() { sub_C2D580(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGamePlayerTeleportToEstate::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c2b2c0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameObjectTestProperty::ActorGameObjectTestProperty(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameObjectTestProperty::~ActorGameObjectTestProperty() = default;
void ActorGameObjectTestProperty::Init() { sub_C35E10(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameObjectTestProperty::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c39800)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameObjectToggleCollisions::ActorGameObjectToggleCollisions(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameObjectToggleCollisions::~ActorGameObjectToggleCollisions() = default;
void ActorGameObjectToggleCollisions::Init() { sub_C36440(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameObjectToggleCollisions::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c2c170)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameObjectSetMovability::ActorGameObjectSetMovability(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameObjectSetMovability::~ActorGameObjectSetMovability() = default;
void ActorGameObjectSetMovability::Init() { sub_C36770(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameObjectSetMovability::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c3ba80)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameObjectToggleImmobilized::ActorGameObjectToggleImmobilized(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameObjectToggleImmobilized::~ActorGameObjectToggleImmobilized() = default;
void ActorGameObjectToggleImmobilized::Init() { sub_C36BF0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameObjectToggleImmobilized::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c2bff0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameObjectToggleIndestructible::ActorGameObjectToggleIndestructible(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameObjectToggleIndestructible::~ActorGameObjectToggleIndestructible() = default;
void ActorGameObjectToggleIndestructible::Init() { sub_C36F20(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameObjectToggleIndestructible::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c2bea0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameObjectToggleSpawn::ActorGameObjectToggleSpawn(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameObjectToggleSpawn::~ActorGameObjectToggleSpawn() = default;
void ActorGameObjectToggleSpawn::Init() { sub_C37250(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameObjectToggleSpawn::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c39290)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameObjectToggleTargetable::ActorGameObjectToggleTargetable(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameObjectToggleTargetable::~ActorGameObjectToggleTargetable() = default;
void ActorGameObjectToggleTargetable::Init() { sub_C375A0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameObjectToggleTargetable::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c2bd50)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameObjectValue::ActorGameObjectValue(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameObjectValue::~ActorGameObjectValue() = default;
void ActorGameObjectValue::Init() { sub_C378D0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameObjectValue::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c38db0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGamePlayerEquipGear::ActorGamePlayerEquipGear(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGamePlayerEquipGear::~ActorGamePlayerEquipGear() = default;
void ActorGamePlayerEquipGear::Init() { sub_8238A0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGamePlayerEquipGear::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_8329e0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGamePlayerGiveCurrency::ActorGamePlayerGiveCurrency(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGamePlayerGiveCurrency::~ActorGamePlayerGiveCurrency() = default;
void ActorGamePlayerGiveCurrency::Init() { sub_823BB0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGamePlayerGiveCurrency::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_831a20)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGamePlayerGiveItem::ActorGamePlayerGiveItem(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGamePlayerGiveItem::~ActorGamePlayerGiveItem() = default;
void ActorGamePlayerGiveItem::Init() { sub_823F60(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGamePlayerGiveItem::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_8331c0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGamePlayerRemoveItem::ActorGamePlayerRemoveItem(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGamePlayerRemoveItem::~ActorGamePlayerRemoveItem() = default;
void ActorGamePlayerRemoveItem::Init() { sub_824410(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGamePlayerRemoveItem::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_832a70)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGamePlayerGiveRespect::ActorGamePlayerGiveRespect(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGamePlayerGiveRespect::~ActorGamePlayerGiveRespect() = default;
void ActorGamePlayerGiveRespect::Init() { sub_8285A0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGamePlayerGiveRespect::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_831970)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGamePlayerSetThrowable::ActorGamePlayerSetThrowable(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGamePlayerSetThrowable::~ActorGamePlayerSetThrowable() = default;
void ActorGamePlayerSetThrowable::Init() { sub_824880(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGamePlayerSetThrowable::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_831770)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

void VerifyGameObjectAndPlayerActorsLayout() {
    static_assert(sizeof(ActorGameObjectApplyDamage) == 52 && alignof(ActorGameObjectApplyDamage) == 4, "ActorGameObjectApplyDamage layout mismatch");
    static_assert(sizeof(ActorGameObjectAttach) == 52 && alignof(ActorGameObjectAttach) == 4, "ActorGameObjectAttach layout mismatch");
    static_assert(sizeof(ActorGameObjectConvertToAsset) == 56 && alignof(ActorGameObjectConvertToAsset) == 4, "ActorGameObjectConvertToAsset layout mismatch");
    static_assert(sizeof(ActorGameObjectCount) == 52 && alignof(ActorGameObjectCount) == 4, "ActorGameObjectCount layout mismatch");
    static_assert(sizeof(ActorGameObjectEnable) == 52 && alignof(ActorGameObjectEnable) == 4, "ActorGameObjectEnable layout mismatch");
    static_assert(sizeof(ActorGameObjectHide) == 52 && alignof(ActorGameObjectHide) == 4, "ActorGameObjectHide layout mismatch");
    static_assert(sizeof(ActorGameObjectExists) == 52 && alignof(ActorGameObjectExists) == 4, "ActorGameObjectExists layout mismatch");
    static_assert(sizeof(ActorGameObjectFindRandom) == 52 && alignof(ActorGameObjectFindRandom) == 4, "ActorGameObjectFindRandom layout mismatch");
    static_assert(sizeof(ActorGameObjectGetProperty) == 52 && alignof(ActorGameObjectGetProperty) == 4, "ActorGameObjectGetProperty layout mismatch");
    static_assert(sizeof(ActorGameObjectGiveHealth) == 52 && alignof(ActorGameObjectGiveHealth) == 4, "ActorGameObjectGiveHealth layout mismatch");
    static_assert(sizeof(ActorGameObjectGetHealth) == 52 && alignof(ActorGameObjectGetHealth) == 4, "ActorGameObjectGetHealth layout mismatch");
    static_assert(sizeof(ActorGameObjectHighlight) == 52 && alignof(ActorGameObjectHighlight) == 4, "ActorGameObjectHighlight layout mismatch");
    static_assert(sizeof(ActorGameObjectList) == 60 && alignof(ActorGameObjectList) == 4, "ActorGameObjectList layout mismatch");
    static_assert(sizeof(ActorGameObjectMoveTo) == 160 && alignof(ActorGameObjectMoveTo) == 4, "ActorGameObjectMoveTo layout mismatch");
    static_assert(sizeof(ActorGameObjectReplacement) == 56 && alignof(ActorGameObjectReplacement) == 4, "ActorGameObjectReplacement layout mismatch");
    static_assert(sizeof(ActorGameObjectSetAnim) == 52 && alignof(ActorGameObjectSetAnim) == 4, "ActorGameObjectSetAnim layout mismatch");
    static_assert(sizeof(ActorGameObjectSetProperty) == 52 && alignof(ActorGameObjectSetProperty) == 4, "ActorGameObjectSetProperty layout mismatch");
    static_assert(sizeof(ActorGameObjectStop) == 52 && alignof(ActorGameObjectStop) == 4, "ActorGameObjectStop layout mismatch");
    static_assert(sizeof(ActorGameObjectTeleport) == 52 && alignof(ActorGameObjectTeleport) == 4, "ActorGameObjectTeleport layout mismatch");
    static_assert(sizeof(ActorGamePlayerTeleportToEstate) == 52 && alignof(ActorGamePlayerTeleportToEstate) == 4, "ActorGamePlayerTeleportToEstate layout mismatch");
    static_assert(sizeof(ActorGameObjectTestProperty) == 52 && alignof(ActorGameObjectTestProperty) == 4, "ActorGameObjectTestProperty layout mismatch");
    static_assert(sizeof(ActorGameObjectToggleCollisions) == 52 && alignof(ActorGameObjectToggleCollisions) == 4, "ActorGameObjectToggleCollisions layout mismatch");
    static_assert(sizeof(ActorGameObjectSetMovability) == 52 && alignof(ActorGameObjectSetMovability) == 4, "ActorGameObjectSetMovability layout mismatch");
    static_assert(sizeof(ActorGameObjectToggleImmobilized) == 52 && alignof(ActorGameObjectToggleImmobilized) == 4, "ActorGameObjectToggleImmobilized layout mismatch");
    static_assert(sizeof(ActorGameObjectToggleIndestructible) == 52 && alignof(ActorGameObjectToggleIndestructible) == 4, "ActorGameObjectToggleIndestructible layout mismatch");
    static_assert(sizeof(ActorGameObjectToggleSpawn) == 52 && alignof(ActorGameObjectToggleSpawn) == 4, "ActorGameObjectToggleSpawn layout mismatch");
    static_assert(sizeof(ActorGameObjectToggleTargetable) == 52 && alignof(ActorGameObjectToggleTargetable) == 4, "ActorGameObjectToggleTargetable layout mismatch");
    static_assert(sizeof(ActorGameObjectValue) == 52 && alignof(ActorGameObjectValue) == 4, "ActorGameObjectValue layout mismatch");
    static_assert(sizeof(ActorGamePlayerEquipGear) == 52 && alignof(ActorGamePlayerEquipGear) == 4, "ActorGamePlayerEquipGear layout mismatch");
    static_assert(sizeof(ActorGamePlayerGiveCurrency) == 52 && alignof(ActorGamePlayerGiveCurrency) == 4, "ActorGamePlayerGiveCurrency layout mismatch");
    static_assert(sizeof(ActorGamePlayerGiveItem) == 52 && alignof(ActorGamePlayerGiveItem) == 4, "ActorGamePlayerGiveItem layout mismatch");
    static_assert(sizeof(ActorGamePlayerRemoveItem) == 52 && alignof(ActorGamePlayerRemoveItem) == 4, "ActorGamePlayerRemoveItem layout mismatch");
    static_assert(sizeof(ActorGamePlayerGiveRespect) == 52 && alignof(ActorGamePlayerGiveRespect) == 4, "ActorGamePlayerGiveRespect layout mismatch");
    static_assert(sizeof(ActorGamePlayerSetThrowable) == 52 && alignof(ActorGamePlayerSetThrowable) == 4, "ActorGamePlayerSetThrowable layout mismatch");
    static_assert(offsetof(ActorGameObjectMoveTo, m_vec34) == 0x34, "MoveTo::m_vec34");
    static_assert(offsetof(ActorGameObjectMoveTo, m_field6C) == 0x6c, "MoveTo::m_field6C");
    static_assert(offsetof(ActorGameObjectMoveTo, m_quat7C) == 0x7c, "MoveTo::m_quat7C");
    static_assert(offsetof(ActorGameObjectMoveTo, m_quat8C) == 0x8c, "MoveTo::m_quat8C");
    static_assert(offsetof(ActorGameObjectMoveTo, m_field9C) == 0x9c, "MoveTo::m_field9C");
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-7: Grapher & TU20 Middleware) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_205B8A8, _ZTV24ActorGamePlayerEquipGear, 8); // [ZTV_PRIMARY] 0x205b8a8
G4_BIND_VTABLE(off_205B8E8, _ZTV27ActorGamePlayerGiveCurrency, 8); // [ZTV_PRIMARY] 0x205b8e8
G4_BIND_VTABLE(off_205B928, _ZTV23ActorGamePlayerGiveItem, 8); // [ZTV_PRIMARY] 0x205b928
G4_BIND_VTABLE(off_205B968, _ZTV25ActorGamePlayerRemoveItem, 8); // [ZTV_PRIMARY] 0x205b968
G4_BIND_VTABLE(off_205B9A8, _ZTV26ActorGamePlayerGiveRespect, 8); // [ZTV_PRIMARY] 0x205b9a8
G4_BIND_VTABLE(off_205B9E8, _ZTV27ActorGamePlayerSetThrowable, 8); // [ZTV_PRIMARY] 0x205b9e8
G4_BIND_VTABLE(off_206BC48, _ZTV26ActorGameObjectApplyDamage, 8); // [ZTV_PRIMARY] 0x206bc48
G4_BIND_VTABLE(off_206BC88, _ZTV21ActorGameObjectAttach, 8); // [ZTV_PRIMARY] 0x206bc88
G4_BIND_VTABLE(off_206BCC8, _ZTV29ActorGameObjectConvertToAsset, 8); // [ZTV_PRIMARY] 0x206bcc8
G4_BIND_VTABLE(off_206BD08, _ZTV20ActorGameObjectCount, 8); // [ZTV_PRIMARY] 0x206bd08
G4_BIND_VTABLE(off_206BD48, _ZTV21ActorGameObjectEnable, 8); // [ZTV_PRIMARY] 0x206bd48
G4_BIND_VTABLE(off_206BD88, _ZTV19ActorGameObjectHide, 8); // [ZTV_PRIMARY] 0x206bd88
G4_BIND_VTABLE(off_206BDC8, _ZTV21ActorGameObjectExists, 8); // [ZTV_PRIMARY] 0x206bdc8
G4_BIND_VTABLE(off_206BE08, _ZTV25ActorGameObjectFindRandom, 8); // [ZTV_PRIMARY] 0x206be08
G4_BIND_VTABLE(off_206BE48, _ZTV26ActorGameObjectGetProperty, 8); // [ZTV_PRIMARY] 0x206be48
G4_BIND_VTABLE(off_206BE88, _ZTV25ActorGameObjectGiveHealth, 8); // [ZTV_PRIMARY] 0x206be88
G4_BIND_VTABLE(off_206BEC8, _ZTV24ActorGameObjectGetHealth, 8); // [ZTV_PRIMARY] 0x206bec8
G4_BIND_VTABLE(off_206BF08, _ZTV24ActorGameObjectHighlight, 8); // [ZTV_PRIMARY] 0x206bf08
G4_BIND_VTABLE(off_206BF48, _ZTV19ActorGameObjectList, 8); // [ZTV_PRIMARY] 0x206bf48
G4_BIND_VTABLE(off_206BF88, _ZTV21ActorGameObjectMoveTo, 8); // [ZTV_PRIMARY] 0x206bf88
G4_BIND_VTABLE(off_206BFC8, _ZTV26ActorGameObjectReplacement, 8); // [ZTV_PRIMARY] 0x206bfc8
G4_BIND_VTABLE(off_206C008, _ZTV22ActorGameObjectSetAnim, 8); // [ZTV_PRIMARY] 0x206c008
G4_BIND_VTABLE(off_206C048, _ZTV26ActorGameObjectSetProperty, 8); // [ZTV_PRIMARY] 0x206c048
G4_BIND_VTABLE(off_206C088, _ZTV19ActorGameObjectStop, 8); // [ZTV_PRIMARY] 0x206c088
G4_BIND_VTABLE(off_206C0C8, _ZTV23ActorGameObjectTeleport, 8); // [ZTV_PRIMARY] 0x206c0c8
G4_BIND_VTABLE(off_206C108, _ZTV31ActorGamePlayerTeleportToEstate, 8); // [ZTV_PRIMARY] 0x206c108
G4_BIND_VTABLE(off_206C148, _ZTV27ActorGameObjectTestProperty, 8); // [ZTV_PRIMARY] 0x206c148
G4_BIND_VTABLE(off_206C188, _ZTV31ActorGameObjectToggleCollisions, 8); // [ZTV_PRIMARY] 0x206c188
G4_BIND_VTABLE(off_206C1C8, _ZTV28ActorGameObjectSetMovability, 8); // [ZTV_PRIMARY] 0x206c1c8
G4_BIND_VTABLE(off_206C208, _ZTV32ActorGameObjectToggleImmobilized, 8); // [ZTV_PRIMARY] 0x206c208
G4_BIND_VTABLE(off_206C248, _ZTV35ActorGameObjectToggleIndestructible, 8); // [ZTV_PRIMARY] 0x206c248
G4_BIND_VTABLE(off_206C288, _ZTV26ActorGameObjectToggleSpawn, 8); // [ZTV_PRIMARY] 0x206c288
G4_BIND_VTABLE(off_206C2C8, _ZTV31ActorGameObjectToggleTargetable, 8); // [ZTV_PRIMARY] 0x206c2c8
G4_BIND_VTABLE(off_206C308, _ZTV20ActorGameObjectValue, 8); // [ZTV_PRIMARY] 0x206c308
// Bound 34 strong GLOBAL GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
