#include "Core/Utils/DecompTypes.h"
#include "GrapherLegacyDecls.h"
#include "Game/Grapher/GameConditionAndEventActors.h"

#include <cstddef>
#include <cstdint>

extern "C" {
void g4r_8316b0(void);
void g4r_834050(void);
void g4r_834450(void);
void g4r_8347d0(void);
void g4r_845ea0(void);
void g4r_c3f7f0(void);
void g4r_c41460(void);
void g4r_c41590(void);
void g4r_c41820(void);
void g4r_c418f0(void);
void g4r_c419c0(void);
void g4r_c4dd40(void);
void g4r_c4e300(void);
void g4r_c514c0(void);
void g4r_c519a0(void);
void g4r_c52190(void);
void g4r_c52a00(void);
void g4r_c52b00(void);
void g4r_c52bd0(void);
void g4r_c52d50(void);
void g4r_c52e40(void);
void g4r_c53110(void);
void g4r_c532e0(void);
void g4r_c53940(void);
void g4r_c53a80(void);
void g4r_c543f0(void);
void g4r_c548a0(void);
void g4r_c55350(void);
void g4r_c57050(void);
void g4r_c574b0(void);
}

namespace {
template <typename T> struct TailProbe : T { uint8_t tail; };

void UnregisterEventListenerAndClearList(IEventListener *listener, G4ListRaw &list, int eventId) {
    if (byte_20D5480 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5480)) != 0) {
        sub_A6BF60(static_cast<int>(reinterpret_cast<uintptr_t>(&dword_20D54A0)));
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5480));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_A732E0), &dword_20D54A0, &unk_20D1280);
    }
    int mgr = (byte_20D54A8 == 0) ? static_cast<int>(reinterpret_cast<uintptr_t>(&dword_20D54A0)) : 0;
    sub_A6C300(mgr, eventId, static_cast<int>(reinterpret_cast<uintptr_t>(listener)));
    uint32_t *cur = reinterpret_cast<uint32_t *>(list.m_next);
    uint32_t *head = reinterpret_cast<uint32_t *>(&list);
    while (cur != head) {
        uint32_t *next = reinterpret_cast<uint32_t *>(*cur);
        opDelete(cur);
        cur = next;
    }
    list.m_next = &list;
    list.m_prev = &list;
}
} // namespace

ActorGameSetActionZone::ActorGameSetActionZone(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameSetActionZone::~ActorGameSetActionZone() = default;
void ActorGameSetActionZone::Init() { sub_8431B0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameSetActionZone::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_845ea0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameConditionAnimEnded::ActorGameConditionAnimEnded(uint32_t uniqueId)
    : ActorGameBase(uniqueId), m_handle34{nullptr}, m_field38(-1), m_field3C(false) {
    sub_C5A390(reinterpret_cast<uint8_t *>(&m_field3C), 0);
    sub_84BB20(reinterpret_cast<uint32_t *>(&m_field38), -1);
}
ActorGameConditionAnimEnded::~ActorGameConditionAnimEnded() {
    if (m_handle34.ptr != nullptr) {
        sub_5459F0(static_cast<int>(reinterpret_cast<uintptr_t>(&m_handle34)), static_cast<int>(reinterpret_cast<uintptr_t>(m_handle34.ptr)) + 16);
        m_handle34.ptr = nullptr;
    }
}
void ActorGameConditionAnimEnded::Init() { sub_C4BB00(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
int ActorGameConditionAnimEnded::Update(int dt, grapher::ActorContext *ctx) { return sub_C514B0(reinterpret_cast<uint32_t *>(this), dt, reinterpret_cast<char *>(ctx)); }
void ActorGameConditionAnimEnded::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c519a0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameConditionHasVehicle::ActorGameConditionHasVehicle(uint32_t uniqueId)
    : ActorGameBase(uniqueId), m_field34(0) {
    sub_84BB20(reinterpret_cast<uint32_t *>(&m_field34), 0);
}
ActorGameConditionHasVehicle::~ActorGameConditionHasVehicle() = default;
void ActorGameConditionHasVehicle::Init() { sub_C42AF0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
int ActorGameConditionHasVehicle::Update(int dt, grapher::ActorContext *ctx) { return sub_C54850(reinterpret_cast<grapher::ActorBase::Self *>(this), dt, reinterpret_cast<grapher::ActorContext::Self *>(ctx)); }
void ActorGameConditionHasVehicle::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c548a0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameConditionInRange::ActorGameConditionInRange(uint32_t uniqueId)
    : ActorGameBase(uniqueId), m_handle34{nullptr}, m_field38(0.0f), m_field3C(false), m_field3D(false) {}
ActorGameConditionInRange::~ActorGameConditionInRange() {
    if (m_handle34.ptr != nullptr) {
        sub_5459F0(static_cast<int>(reinterpret_cast<uintptr_t>(&m_handle34)), static_cast<int>(reinterpret_cast<uintptr_t>(m_handle34.ptr)) + 16);
        m_handle34.ptr = nullptr;
    }
}
void ActorGameConditionInRange::Init() { sub_C43290(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
int ActorGameConditionInRange::Update(int dt, grapher::ActorContext *ctx) { return sub_C4EA40(reinterpret_cast<char *>(this), dt, reinterpret_cast<grapher::ActorContext::Self *>(ctx)); }
void ActorGameConditionInRange::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c57050)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameConditionIsAlive::ActorGameConditionIsAlive(uint32_t uniqueId)
    : ActorGameBase(uniqueId) {
    m_map34.m_keyComparePad = 0;
    m_map34.m_headerColor = 0;
    m_map34.m_parent = nullptr;
    m_map34.m_left = &m_map34.m_headerColor;
    m_map34.m_right = &m_map34.m_headerColor;
    m_map34.m_nodeCount = 0;
}
ActorGameConditionIsAlive::~ActorGameConditionIsAlive() {
    g4_std::Rb_tree_LevelObject_const_pair_L_08e0f1::M_erase(static_cast<int>(reinterpret_cast<uintptr_t>(&m_map34)), m_map34.m_parent);
    m_map34.m_parent = nullptr;
    m_map34.m_left = &m_map34.m_headerColor;
    m_map34.m_right = &m_map34.m_headerColor;
    m_map34.m_nodeCount = 0;
}
void ActorGameConditionIsAlive::Init() { sub_C4C0E0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
int ActorGameConditionIsAlive::Update(int dt, grapher::ActorContext *ctx) { return reinterpret_cast<int (*)(uint32_t, int, uint32_t)>(&g4r_c4dd40)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), dt, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }
int ActorGameConditionIsAlive::Cancel(grapher::ActorContext *ctx) { sub_C57240(reinterpret_cast<void **>(this), reinterpret_cast<grapher::ActorContext::Self *>(ctx)); return 0; }
void ActorGameConditionIsAlive::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c514c0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameConditionIsAttacked::ActorGameConditionIsAttacked(uint32_t uniqueId)
    : ActorGameBase(uniqueId), m_field34(false) {}
ActorGameConditionIsAttacked::~ActorGameConditionIsAttacked() = default;
void ActorGameConditionIsAttacked::Init() { sub_C439E0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
int ActorGameConditionIsAttacked::Update(int dt, grapher::ActorContext *ctx) { return reinterpret_cast<int (*)(uint32_t, int, uint32_t)>(&g4r_c53110)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), dt, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }
void ActorGameConditionIsAttacked::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c418f0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameConditionIsIdle::ActorGameConditionIsIdle(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameConditionIsIdle::~ActorGameConditionIsIdle() = default;
void ActorGameConditionIsIdle::Init() { sub_C44010(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameConditionIsIdle::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c3f7f0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameConditionLanded::ActorGameConditionLanded(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameConditionLanded::~ActorGameConditionLanded() = default;
void ActorGameConditionLanded::Init() { sub_C44340(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
int ActorGameConditionLanded::Update(int dt, grapher::ActorContext *ctx) { return reinterpret_cast<int (*)(uint32_t, int, uint32_t)>(&g4r_c419c0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), dt, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }
void ActorGameConditionLanded::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c41820)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameConditionStolen::ActorGameConditionStolen(uint32_t uniqueId)
    : ActorGameBase(uniqueId), m_handle34{nullptr}, m_field38(false) {}
ActorGameConditionStolen::~ActorGameConditionStolen() {
    if (m_handle34.ptr != nullptr) {
        sub_5459F0(static_cast<int>(reinterpret_cast<uintptr_t>(&m_handle34)), static_cast<int>(reinterpret_cast<uintptr_t>(m_handle34.ptr)) + 16);
        m_handle34.ptr = nullptr;
    }
}
void ActorGameConditionStolen::Init() { sub_C44620(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
int ActorGameConditionStolen::Update(int dt, grapher::ActorContext *ctx) { return sub_C543E0(reinterpret_cast<grapher::ActorBase::Self *>(this), dt, reinterpret_cast<grapher::ActorContext::Self *>(ctx)); }
void ActorGameConditionStolen::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c543f0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameConditionWantedLevel::ActorGameConditionWantedLevel(uint32_t uniqueId)
    : ActorGameBase(uniqueId), m_field34(-1), m_field38(-1), m_flags3C(0) {}
ActorGameConditionWantedLevel::~ActorGameConditionWantedLevel() = default;
void ActorGameConditionWantedLevel::Init() { sub_C426B0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
int ActorGameConditionWantedLevel::Update(int dt, grapher::ActorContext *ctx) { return reinterpret_cast<int (*)(uint32_t, int, uint32_t)>(&g4r_c4e300)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), dt, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }
void ActorGameConditionWantedLevel::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c52e40)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameConditionWithin::ActorGameConditionWithin(uint32_t uniqueId)
    : ActorGameBase(uniqueId), m_objects34(), m_zones3C(), m_field44(0), m_field48(0) {}
ActorGameConditionWithin::~ActorGameConditionWithin() {
    g4_std::List_base_Gangstar_Handle_LevelObj_b6b765::M_clear(reinterpret_cast<std::_List_base<Gangstar::Handle<LevelObject, true>> *>(&m_objects34));
    m_objects34.m_next = &m_objects34;
    m_objects34.m_prev = &m_objects34;
    g4_std::List_base_Gangstar_Handle_TriggerZ_faa35e::M_clear(reinterpret_cast<std::_List_base<Gangstar::Handle<TriggerZone, true>> *>(&m_zones3C));
    m_zones3C.m_next = &m_zones3C;
    m_zones3C.m_prev = &m_zones3C;
}
void ActorGameConditionWithin::Init() { sub_C4C550(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
int ActorGameConditionWithin::Update(int dt, grapher::ActorContext *ctx) { return sub_C50A20(static_cast<int>(reinterpret_cast<uintptr_t>(this)), dt, reinterpret_cast<grapher::ActorContext::Self *>(ctx)); }
void ActorGameConditionWithin::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c574b0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameEventLockLootDrop::ActorGameEventLockLootDrop(uint32_t uniqueId)
    : ActorGameBase(uniqueId), IEventListener(), m_list38(), m_field40(false) {}
ActorGameEventLockLootDrop::~ActorGameEventLockLootDrop() {
    UnregisterEventListenerAndClearList(static_cast<IEventListener *>(this), m_list38, 20);
}
void ActorGameEventLockLootDrop::Init() { sub_C44B40(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameEventLockLootDrop::Unload(grapher::ActorContext *ctx) { sub_C3F7B0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(reinterpret_cast<uintptr_t>(ctx))); }
int ActorGameEventLockLootDrop::Cancel(grapher::ActorContext *ctx) { return sub_C41110(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(reinterpret_cast<uintptr_t>(ctx))); }
void ActorGameEventLockLootDrop::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c52190)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }
void ActorGameEventLockLootDrop::onEvent(const IEvent *evt, const EventManager *mgr) { (void)mgr; sub_C3F190(static_cast<int>(reinterpret_cast<uintptr_t>(this)), reinterpret_cast<uint8_t *>(const_cast<IEvent *>(evt))); }

ActorGameEventOnKill::ActorGameEventOnKill(uint32_t uniqueId)
    : ActorGameBase(uniqueId), IEventListener(), m_list38(), m_field40(0) {
    sub_84BB20(reinterpret_cast<uint32_t *>(&m_field40), 0);
}
ActorGameEventOnKill::~ActorGameEventOnKill() {
    UnregisterEventListenerAndClearList(static_cast<IEventListener *>(this), m_list38, 21);
}
void ActorGameEventOnKill::Init() { sub_C44ED0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameEventOnKill::Unload(grapher::ActorContext *ctx) { sub_C3F770(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(reinterpret_cast<uintptr_t>(ctx))); }
int ActorGameEventOnKill::Cancel(grapher::ActorContext *ctx) { return sub_C40FE0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(reinterpret_cast<uintptr_t>(ctx))); }
void ActorGameEventOnKill::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c41590)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }
void ActorGameEventOnKill::onEvent(const IEvent *evt, const EventManager *mgr) { (void)mgr; sub_C527F0(reinterpret_cast<uint32_t *>(this), static_cast<int>(reinterpret_cast<uintptr_t>(evt))); }

ActorGameEventOnPickUp::ActorGameEventOnPickUp(uint32_t uniqueId)
    : ActorGameBase(uniqueId), IEventListener(), m_list38(), m_field40(0) {
    sub_84BB20(reinterpret_cast<uint32_t *>(&m_field40), 0);
}
ActorGameEventOnPickUp::~ActorGameEventOnPickUp() {
    UnregisterEventListenerAndClearList(static_cast<IEventListener *>(this), m_list38, 27);
}
void ActorGameEventOnPickUp::Init() { sub_C45720(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
int ActorGameEventOnPickUp::Cancel(grapher::ActorContext *ctx) { sub_C40AA0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), reinterpret_cast<void *>(ctx)); return 0; }
void ActorGameEventOnPickUp::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c41460)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }
void ActorGameEventOnPickUp::onEvent(const IEvent *evt, const EventManager *mgr) { (void)mgr; sub_C52500(reinterpret_cast<grapher::ActorBase::Self *>(this), static_cast<int>(reinterpret_cast<uintptr_t>(evt))); }

ActorGameEventsHudOnTouch::ActorGameEventsHudOnTouch(uint32_t uniqueId)
    : ActorGameBase(uniqueId), m_field34(0), m_field38(false) {
    sub_84BB20(reinterpret_cast<uint32_t *>(&m_field34), 0);
}
ActorGameEventsHudOnTouch::~ActorGameEventsHudOnTouch() = default;
void ActorGameEventsHudOnTouch::Init() { sub_C45B70(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameEventsHudOnTouch::Loaded() { reinterpret_cast<void (*)(uint32_t)>(&g4r_c55350)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this))); }
void ActorGameEventsHudOnTouch::Unload(grapher::ActorContext *ctx) { sub_C3F730(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(reinterpret_cast<uintptr_t>(ctx))); }
int ActorGameEventsHudOnTouch::Update(int dt, grapher::ActorContext *ctx) { return reinterpret_cast<int (*)(uint32_t, int, uint32_t)>(&g4r_c52bd0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), dt, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }
int ActorGameEventsHudOnTouch::Cancel(grapher::ActorContext *ctx) { return reinterpret_cast<int (*)(uint32_t, uint32_t)>(&g4r_c53940)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }
void ActorGameEventsHudOnTouch::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c52d50)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameScriptLODFilter::ActorGameScriptLODFilter(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameScriptLODFilter::~ActorGameScriptLODFilter() = default;
void ActorGameScriptLODFilter::Init() { sub_C461C0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameScriptLODFilter::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c52b00)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameGangBattlesApplyProfile::ActorGameGangBattlesApplyProfile(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameGangBattlesApplyProfile::~ActorGameGangBattlesApplyProfile() = default;
void ActorGameGangBattlesApplyProfile::Init() { sub_C46510(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameGangBattlesApplyProfile::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c53a80)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameGangBattlesResetMemberList::ActorGameGangBattlesResetMemberList(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameGangBattlesResetMemberList::~ActorGameGangBattlesResetMemberList() = default;
void ActorGameGangBattlesResetMemberList::Init() { sub_C46AA0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameGangBattlesResetMemberList::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c52a00)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameGangBattlesRetrieveMember::ActorGameGangBattlesRetrieveMember(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameGangBattlesRetrieveMember::~ActorGameGangBattlesRetrieveMember() = default;
void ActorGameGangBattlesRetrieveMember::Init() { sub_C46D30(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameGangBattlesRetrieveMember::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c532e0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameScriptExec::ActorGameScriptExec(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameScriptExec::~ActorGameScriptExec() = default;
void ActorGameScriptExec::Init() { sub_824CD0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameScriptExec::Loaded() { reinterpret_cast<void (*)(uint32_t)>(&g4r_8347d0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this))); }
void ActorGameScriptExec::Unload(grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_834450)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }
void ActorGameScriptExec::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_834050)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameStatCounters::ActorGameStatCounters(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameStatCounters::~ActorGameStatCounters() = default;
void ActorGameStatCounters::Init() { sub_825670(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameStatCounters::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_8316b0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

void VerifyGameConditionAndEventActorsLayout() {
    static_assert(sizeof(ActorGameSetActionZone) == 52 && alignof(ActorGameSetActionZone) == 4, "ActorGameSetActionZone layout mismatch");
    static_assert(sizeof(ActorGameConditionAnimEnded) == 64 && alignof(ActorGameConditionAnimEnded) == 4, "ActorGameConditionAnimEnded layout mismatch");
    static_assert(sizeof(ActorGameConditionHasVehicle) == 56 && alignof(ActorGameConditionHasVehicle) == 4, "ActorGameConditionHasVehicle layout mismatch");
    static_assert(sizeof(ActorGameConditionInRange) == 64 && alignof(ActorGameConditionInRange) == 4, "ActorGameConditionInRange layout mismatch");
    static_assert(sizeof(ActorGameConditionIsAlive) == 76 && alignof(ActorGameConditionIsAlive) == 4, "ActorGameConditionIsAlive layout mismatch");
    static_assert(sizeof(ActorGameConditionIsAttacked) == 56 && alignof(ActorGameConditionIsAttacked) == 4, "ActorGameConditionIsAttacked layout mismatch");
    static_assert(sizeof(ActorGameConditionIsIdle) == 52 && alignof(ActorGameConditionIsIdle) == 4, "ActorGameConditionIsIdle layout mismatch");
    static_assert(sizeof(ActorGameConditionLanded) == 52 && alignof(ActorGameConditionLanded) == 4, "ActorGameConditionLanded layout mismatch");
    static_assert(sizeof(ActorGameConditionStolen) == 60 && alignof(ActorGameConditionStolen) == 4, "ActorGameConditionStolen layout mismatch");
    static_assert(sizeof(ActorGameConditionWantedLevel) == 64 && alignof(ActorGameConditionWantedLevel) == 4, "ActorGameConditionWantedLevel layout mismatch");
    static_assert(sizeof(ActorGameConditionWithin) == 76 && alignof(ActorGameConditionWithin) == 4, "ActorGameConditionWithin layout mismatch");
    static_assert(sizeof(ActorGameEventLockLootDrop) == 68 && alignof(ActorGameEventLockLootDrop) == 4, "ActorGameEventLockLootDrop layout mismatch");
    static_assert(sizeof(ActorGameEventOnKill) == 68 && alignof(ActorGameEventOnKill) == 4, "ActorGameEventOnKill layout mismatch");
    static_assert(sizeof(ActorGameEventOnPickUp) == 68 && alignof(ActorGameEventOnPickUp) == 4, "ActorGameEventOnPickUp layout mismatch");
    static_assert(sizeof(ActorGameEventsHudOnTouch) == 60 && alignof(ActorGameEventsHudOnTouch) == 4, "ActorGameEventsHudOnTouch layout mismatch");
    static_assert(sizeof(ActorGameScriptLODFilter) == 52 && alignof(ActorGameScriptLODFilter) == 4, "ActorGameScriptLODFilter layout mismatch");
    static_assert(sizeof(ActorGameGangBattlesApplyProfile) == 52 && alignof(ActorGameGangBattlesApplyProfile) == 4, "ActorGameGangBattlesApplyProfile layout mismatch");
    static_assert(sizeof(ActorGameGangBattlesResetMemberList) == 52 && alignof(ActorGameGangBattlesResetMemberList) == 4, "ActorGameGangBattlesResetMemberList layout mismatch");
    static_assert(sizeof(ActorGameGangBattlesRetrieveMember) == 52 && alignof(ActorGameGangBattlesRetrieveMember) == 4, "ActorGameGangBattlesRetrieveMember layout mismatch");
    static_assert(sizeof(ActorGameScriptExec) == 52 && alignof(ActorGameScriptExec) == 4, "ActorGameScriptExec layout mismatch");
    static_assert(sizeof(ActorGameStatCounters) == 52 && alignof(ActorGameStatCounters) == 4, "ActorGameStatCounters layout mismatch");
    static_assert(offsetof(TailProbe<ActorGameConditionAnimEnded>, tail) == 61, "AnimEnded dsize == 61");
    static_assert(offsetof(TailProbe<ActorGameConditionInRange>, tail) == 62, "InRange dsize == 62");
    static_assert(offsetof(TailProbe<ActorGameConditionIsAttacked>, tail) == 53, "IsAttacked dsize == 53");
    static_assert(offsetof(TailProbe<ActorGameConditionStolen>, tail) == 57, "Stolen dsize == 57");
    static_assert(offsetof(TailProbe<ActorGameConditionWantedLevel>, tail) == 61, "WantedLevel dsize == 61");
    static_assert(offsetof(TailProbe<ActorGameEventLockLootDrop>, tail) == 65, "LockLootDrop dsize == 65");
    static_assert(offsetof(TailProbe<ActorGameEventsHudOnTouch>, tail) == 57, "EventsHudOnTouch dsize == 57");
    static_assert(offsetof(ActorGameEventLockLootDrop, m_list38) == 0x38, "LockLootDrop MI +0x34 -> m_list38 +0x38");
    static_assert(offsetof(ActorGameEventOnKill, m_list38) == 0x38, "OnKill MI +0x34 -> m_list38 +0x38");
    static_assert(offsetof(ActorGameEventOnPickUp, m_list38) == 0x38, "OnPickUp MI +0x34 -> m_list38 +0x38");
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-7: Grapher & TU20 Middleware) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_205BA28, _ZTV19ActorGameScriptExec, 8); // [ZTV_PRIMARY] 0x205ba28
G4_BIND_VTABLE(off_205BB68, _ZTV21ActorGameStatCounters, 8); // [ZTV_PRIMARY] 0x205bb68
G4_BIND_VTABLE(off_205CA48, _ZTV22ActorGameSetActionZone, 8); // [ZTV_PRIMARY] 0x205ca48
G4_BIND_VTABLE(off_206C348, _ZTV27ActorGameConditionAnimEnded, 8); // [ZTV_PRIMARY] 0x206c348
G4_BIND_VTABLE(off_206C388, _ZTV28ActorGameConditionHasVehicle, 8); // [ZTV_PRIMARY] 0x206c388
G4_BIND_VTABLE(off_206C3C8, _ZTV25ActorGameConditionInRange, 8); // [ZTV_PRIMARY] 0x206c3c8
G4_BIND_VTABLE(off_206C408, _ZTV25ActorGameConditionIsAlive, 8); // [ZTV_PRIMARY] 0x206c408
G4_BIND_VTABLE(off_206C448, _ZTV28ActorGameConditionIsAttacked, 8); // [ZTV_PRIMARY] 0x206c448
G4_BIND_VTABLE(off_206C488, _ZTV24ActorGameConditionIsIdle, 8); // [ZTV_PRIMARY] 0x206c488
G4_BIND_VTABLE(off_206C4C8, _ZTV24ActorGameConditionLanded, 8); // [ZTV_PRIMARY] 0x206c4c8
G4_BIND_VTABLE(off_206C508, _ZTV24ActorGameConditionStolen, 8); // [ZTV_PRIMARY] 0x206c508
G4_BIND_VTABLE(off_206C548, _ZTV29ActorGameConditionWantedLevel, 8); // [ZTV_PRIMARY] 0x206c548
G4_BIND_VTABLE(off_206C588, _ZTV24ActorGameConditionWithin, 8); // [ZTV_PRIMARY] 0x206c588
G4_BIND_VTABLE(off_206C5C8, _ZTV26ActorGameEventLockLootDrop, 8); // [ZTV_PRIMARY] 0x206c5c8
G4_BIND_VTABLE(off_206C600, _ZTV26ActorGameEventLockLootDrop, 64); // [ZTV_MI_SECONDARY] 0x206c600
G4_BIND_VTABLE(off_206C628, _ZTV20ActorGameEventOnKill, 8); // [ZTV_PRIMARY] 0x206c628
G4_BIND_VTABLE(off_206C660, _ZTV20ActorGameEventOnKill, 64); // [ZTV_MI_SECONDARY] 0x206c660
G4_BIND_VTABLE(off_206C688, _ZTV22ActorGameEventOnPickUp, 8); // [ZTV_PRIMARY] 0x206c688
G4_BIND_VTABLE(off_206C6C0, _ZTV22ActorGameEventOnPickUp, 64); // [ZTV_MI_SECONDARY] 0x206c6c0
G4_BIND_VTABLE(off_206C6E8, _ZTV25ActorGameEventsHudOnTouch, 8); // [ZTV_PRIMARY] 0x206c6e8
G4_BIND_VTABLE(off_206C728, _ZTV24ActorGameScriptLODFilter, 8); // [ZTV_PRIMARY] 0x206c728
G4_BIND_VTABLE(off_206C768, _ZTV32ActorGameGangBattlesApplyProfile, 8); // [ZTV_PRIMARY] 0x206c768
G4_BIND_VTABLE(off_206C7A8, _ZTV35ActorGameGangBattlesResetMemberList, 8); // [ZTV_PRIMARY] 0x206c7a8
G4_BIND_VTABLE(off_206C7E8, _ZTV34ActorGameGangBattlesRetrieveMember, 8); // [ZTV_PRIMARY] 0x206c7e8
// Bound 24 strong GLOBAL GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
