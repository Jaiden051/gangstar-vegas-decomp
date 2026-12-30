#include "Core/Utils/DecompTypes.h"
#include "GrapherLegacyDecls.h"
#include "Game/Grapher/GameHudMenuMissionActors.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

extern "C" {
void g4r_c2b430(void);
void g4r_c2c730(void);
void g4r_c395a0(void);
void g4r_c396c0(void);
void g4r_c3aee0(void);
void g4r_c3b1c0(void);
void g4r_c3b4c0(void);
void g4r_c3b760(void);
void g4r_c3cdc0(void);
void g4r_c3d040(void);
void g4r_c3d290(void);
void g4r_c40920(void);
void g4r_c409e0(void);
void g4r_c41750(void);
void g4r_c4d4d0(void);
void g4r_c4d590(void);
void g4r_c4d8d0(void);
void g4r_c52840(void);
void g4r_c533f0(void);
void g4r_c54000(void);
void g4r_c54a30(void);
void g4r_c54cd0(void);
void g4r_c55460(void);
void g4r_c55920(void);
void g4r_c55fb0(void);
void g4r_c57db0(void);
void g4r_c57e40(void);
void g4r_c58a60(void);
void g4r_c58ed0(void);
void g4r_c59ba0(void);
void g4r_c59d60(void);
}

namespace {
template <typename T> struct TailProbe : T { uint8_t tail; };
} // namespace

ActorGameHUD::ActorGameHUD(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameHUD::~ActorGameHUD() = default;
void ActorGameHUD::Init() { sub_C470C0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameHUD::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c533f0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameHUDFollowerStatus::ActorGameHUDFollowerStatus(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameHUDFollowerStatus::~ActorGameHUDFollowerStatus() = default;
void ActorGameHUDFollowerStatus::Init() { sub_C478A0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameHUDFollowerStatus::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c52840)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameHUDRaceLockControls::ActorGameHUDRaceLockControls(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameHUDRaceLockControls::~ActorGameHUDRaceLockControls() = default;
void ActorGameHUDRaceLockControls::Init() { sub_C42530(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameHUDRaceLockControls::Unload(grapher::ActorContext *ctx) { sub_C3F6F0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(reinterpret_cast<uintptr_t>(ctx))); }
int ActorGameHUDRaceLockControls::Cancel(grapher::ActorContext *ctx) { return static_cast<int>(reinterpret_cast<uintptr_t>(sub_C4D420(reinterpret_cast<grapher::ActorBase::Self *>(this), reinterpret_cast<grapher::ActorContext::Self *>(ctx)))); }
void ActorGameHUDRaceLockControls::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c4d4d0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameHUDControls::ActorGameHUDControls(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameHUDControls::~ActorGameHUDControls() = default;
void ActorGameHUDControls::Init() { sub_C423B0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameHUDControls::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c4d590)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameHUDGenericText::ActorGameHUDGenericText(uint32_t uniqueId)
    : ActorGameBase(uniqueId) {
    std::memset(m_text34, 0, sizeof(m_text34));
}
ActorGameHUDGenericText::~ActorGameHUDGenericText() = default;
void ActorGameHUDGenericText::Init() { sub_C47D20(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameHUDGenericText::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c55920)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameHUDHighlight::ActorGameHUDHighlight(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameHUDHighlight::~ActorGameHUDHighlight() = default;
void ActorGameHUDHighlight::Init() { sub_C42180(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameHUDHighlight::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c54000)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameHUDSetInteractionButton::ActorGameHUDSetInteractionButton(uint32_t uniqueId)
    : ActorGameBase(uniqueId), menu::menuEventMgr::MenuEventHandler(), m_field38(0) {
    sub_84BB20(reinterpret_cast<uint32_t *>(&m_field38), 0);
}
ActorGameHUDSetInteractionButton::~ActorGameHUDSetInteractionButton() = default;
void ActorGameHUDSetInteractionButton::Init() { sub_C48F10(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
int ActorGameHUDSetInteractionButton::Update(int dt, grapher::ActorContext *ctx) { return reinterpret_cast<int (*)(uint32_t, int, uint32_t)>(&g4r_c59d60)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), dt, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }
void ActorGameHUDSetInteractionButton::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c58a60)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }
void ActorGameHUDSetInteractionButton::OnMenuEvent(int32_t eventId, int32_t param) { reinterpret_cast<void (*)(uint32_t, int32_t, int32_t)>(&g4r_c57db0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), eventId, param); }

ActorGameHUDSetText::ActorGameHUDSetText(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameHUDSetText::~ActorGameHUDSetText() = default;
void ActorGameHUDSetText::Init() { sub_C49BD0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameHUDSetText::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c57e40)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameHudSetObjective::ActorGameHudSetObjective(uint32_t uniqueId)
    : ActorGameBase(uniqueId), m_objective34{reinterpret_cast<char *>(&unk_213B814)} {}
ActorGameHudSetObjective::~ActorGameHudSetObjective() {
    g4_std::string::Destroy(&m_objective34);
}
void ActorGameHudSetObjective::Init() { sub_C49FF0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameHudSetObjective::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c55fb0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameHudSetWarning::ActorGameHudSetWarning(uint32_t uniqueId)
    : ActorGameBase(uniqueId), m_field34(0), m_field38(-1), m_field3C(false), m_field3D(false) {}
ActorGameHudSetWarning::~ActorGameHudSetWarning() = default;
void ActorGameHudSetWarning::Init() { sub_C4AAD0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameHudSetWarning::Unload(grapher::ActorContext *ctx) { sub_C3F6B0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(reinterpret_cast<uintptr_t>(ctx))); }
int ActorGameHudSetWarning::Update(int dt, grapher::ActorContext *ctx) { return reinterpret_cast<int (*)(uint32_t, int, uint32_t)>(&g4r_c59ba0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), dt, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }
int ActorGameHudSetWarning::Cancel(grapher::ActorContext *ctx) { return sub_C59AB0(reinterpret_cast<grapher::ActorBase::Self *>(this), reinterpret_cast<grapher::ActorContext::Self *>(ctx)); }
void ActorGameHudSetWarning::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c41750)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameHUDSetVarText::ActorGameHUDSetVarText(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameHUDSetVarText::~ActorGameHUDSetVarText() = default;
void ActorGameHUDSetVarText::Init() { sub_C4B1F0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameHUDSetVarText::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c58ed0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameHUDTutorial::ActorGameHUDTutorial(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameHUDTutorial::~ActorGameHUDTutorial() = default;
void ActorGameHUDTutorial::Init() { sub_C42000(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameHUDTutorial::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c4d8d0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameTimer::ActorGameTimer(uint32_t uniqueId)
    : ActorGameBase(uniqueId), m_field34(0), m_field38(0), m_field3C(0), m_field40(false) {
    sub_84BB20(reinterpret_cast<uint32_t *>(&m_field38), 0);
    sub_84BB20(reinterpret_cast<uint32_t *>(&m_field3C), 0);
    sub_84BB20(reinterpret_cast<uint32_t *>(&m_field34), 0);
    sub_C5A390(reinterpret_cast<uint8_t *>(&m_field40), 0);
}
ActorGameTimer::~ActorGameTimer() = default;
void ActorGameTimer::Init() { sub_C4CC70(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameTimer::Unload(grapher::ActorContext *ctx) { sub_C3F670(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(reinterpret_cast<uintptr_t>(ctx))); }
int ActorGameTimer::Update(int dt, grapher::ActorContext *ctx) { return reinterpret_cast<int (*)(uint32_t, int, uint32_t)>(&g4r_c54cd0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), dt, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }
int ActorGameTimer::Cancel(grapher::ActorContext *ctx) { return reinterpret_cast<int (*)(uint32_t, uint32_t)>(&g4r_c54a30)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }
void ActorGameTimer::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c55460)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameItemShop::ActorGameItemShop(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameItemShop::~ActorGameItemShop() = default;
void ActorGameItemShop::Init() { sub_C41E80(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameItemShop::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c40920)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameSkillsMenu::ActorGameSkillsMenu(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameSkillsMenu::~ActorGameSkillsMenu() = default;
void ActorGameSkillsMenu::Init() { sub_C41D00(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameSkillsMenu::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c409e0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameMenu::ActorGameMenu(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameMenu::~ActorGameMenu() = default;
void ActorGameMenu::Init() { sub_C2DFA0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
int ActorGameMenu::Update(int dt, grapher::ActorContext *ctx) { return reinterpret_cast<int (*)(uint32_t, int, uint32_t)>(&g4r_c396c0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), dt, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }
void ActorGameMenu::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c3aee0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameMenuVideo::ActorGameMenuVideo(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameMenuVideo::~ActorGameMenuVideo() = default;
void ActorGameMenuVideo::Init() { sub_C2E5F0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
int ActorGameMenuVideo::Update(int dt, grapher::ActorContext *ctx) { return reinterpret_cast<int (*)(uint32_t, int, uint32_t)>(&g4r_c2b430)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), dt, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }
void ActorGameMenuVideo::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c3d290)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameMissionStart::ActorGameMissionStart(uint32_t uniqueId)
    : ActorGameBase(uniqueId), m_field34(-1) {}
ActorGameMissionStart::~ActorGameMissionStart() = default;
void ActorGameMissionStart::Init() { sub_C2EA10(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
int ActorGameMissionStart::Update(int dt, grapher::ActorContext *ctx) { return reinterpret_cast<int (*)(uint32_t, int, uint32_t)>(&g4r_c3b760)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), dt, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }
void ActorGameMissionStart::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c2c730)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameMissionStop::ActorGameMissionStop(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameMissionStop::~ActorGameMissionStop() = default;
void ActorGameMissionStop::Init() { sub_C2EEE0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameMissionStop::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c3d040)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameMissionUnload::ActorGameMissionUnload(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameMissionUnload::~ActorGameMissionUnload() = default;
void ActorGameMissionUnload::Init() { sub_C2D6C0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameMissionUnload::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c3b4c0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameMissionIsCompleted::ActorGameMissionIsCompleted(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameMissionIsCompleted::~ActorGameMissionIsCompleted() = default;
void ActorGameMissionIsCompleted::Init() { sub_C2D8F0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameMissionIsCompleted::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c395a0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameStartModule::ActorGameStartModule(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameStartModule::~ActorGameStartModule() = default;
void ActorGameStartModule::Init() { sub_C2F920(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameStartModule::Loaded() { reinterpret_cast<void (*)(uint32_t)>(&g4r_c3b1c0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this))); }
void ActorGameStartModule::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c3cdc0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

void VerifyGameHudMenuMissionActorsLayout() {
    static_assert(sizeof(ActorGameHUD) == 52 && alignof(ActorGameHUD) == 4, "ActorGameHUD layout mismatch");
    static_assert(sizeof(ActorGameHUDFollowerStatus) == 52 && alignof(ActorGameHUDFollowerStatus) == 4, "ActorGameHUDFollowerStatus layout mismatch");
    static_assert(sizeof(ActorGameHUDRaceLockControls) == 52 && alignof(ActorGameHUDRaceLockControls) == 4, "ActorGameHUDRaceLockControls layout mismatch");
    static_assert(sizeof(ActorGameHUDControls) == 52 && alignof(ActorGameHUDControls) == 4, "ActorGameHUDControls layout mismatch");
    static_assert(sizeof(ActorGameHUDGenericText) == 308 && alignof(ActorGameHUDGenericText) == 4, "ActorGameHUDGenericText layout mismatch");
    static_assert(sizeof(ActorGameHUDHighlight) == 52 && alignof(ActorGameHUDHighlight) == 4, "ActorGameHUDHighlight layout mismatch");
    static_assert(sizeof(ActorGameHUDSetInteractionButton) == 60 && alignof(ActorGameHUDSetInteractionButton) == 4, "ActorGameHUDSetInteractionButton layout mismatch");
    static_assert(sizeof(ActorGameHUDSetText) == 52 && alignof(ActorGameHUDSetText) == 4, "ActorGameHUDSetText layout mismatch");
    static_assert(sizeof(ActorGameHudSetObjective) == 56 && alignof(ActorGameHudSetObjective) == 4, "ActorGameHudSetObjective layout mismatch");
    static_assert(sizeof(ActorGameHudSetWarning) == 64 && alignof(ActorGameHudSetWarning) == 4, "ActorGameHudSetWarning layout mismatch");
    static_assert(sizeof(ActorGameHUDSetVarText) == 52 && alignof(ActorGameHUDSetVarText) == 4, "ActorGameHUDSetVarText layout mismatch");
    static_assert(sizeof(ActorGameHUDTutorial) == 52 && alignof(ActorGameHUDTutorial) == 4, "ActorGameHUDTutorial layout mismatch");
    static_assert(sizeof(ActorGameTimer) == 68 && alignof(ActorGameTimer) == 4, "ActorGameTimer layout mismatch");
    static_assert(sizeof(ActorGameItemShop) == 52 && alignof(ActorGameItemShop) == 4, "ActorGameItemShop layout mismatch");
    static_assert(sizeof(ActorGameSkillsMenu) == 52 && alignof(ActorGameSkillsMenu) == 4, "ActorGameSkillsMenu layout mismatch");
    static_assert(sizeof(ActorGameMenu) == 52 && alignof(ActorGameMenu) == 4, "ActorGameMenu layout mismatch");
    static_assert(sizeof(ActorGameMenuVideo) == 52 && alignof(ActorGameMenuVideo) == 4, "ActorGameMenuVideo layout mismatch");
    static_assert(sizeof(ActorGameMissionStart) == 56 && alignof(ActorGameMissionStart) == 4, "ActorGameMissionStart layout mismatch");
    static_assert(sizeof(ActorGameMissionStop) == 52 && alignof(ActorGameMissionStop) == 4, "ActorGameMissionStop layout mismatch");
    static_assert(sizeof(ActorGameMissionUnload) == 52 && alignof(ActorGameMissionUnload) == 4, "ActorGameMissionUnload layout mismatch");
    static_assert(sizeof(ActorGameMissionIsCompleted) == 52 && alignof(ActorGameMissionIsCompleted) == 4, "ActorGameMissionIsCompleted layout mismatch");
    static_assert(sizeof(ActorGameStartModule) == 52 && alignof(ActorGameStartModule) == 4, "ActorGameStartModule layout mismatch");
    static_assert(offsetof(TailProbe<ActorGameHudSetWarning>, tail) == 62, "HudSetWarning dsize == 62");
    static_assert(offsetof(TailProbe<ActorGameTimer>, tail) == 65, "GameTimer dsize == 65");
    static_assert(offsetof(ActorGameHUDSetInteractionButton, m_field38) == 0x38, "InteractionButton MI +0x34 -> m_field38 +0x38");
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-7: Grapher & TU20 Middleware) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_206BA88, _ZTV13ActorGameMenu, 8); // [ZTV_PRIMARY] 0x206ba88
G4_BIND_VTABLE(off_206BAC8, _ZTV18ActorGameMenuVideo, 8); // [ZTV_PRIMARY] 0x206bac8
G4_BIND_VTABLE(off_206BB08, _ZTV21ActorGameMissionStart, 8); // [ZTV_PRIMARY] 0x206bb08
G4_BIND_VTABLE(off_206BB48, _ZTV20ActorGameMissionStop, 8); // [ZTV_PRIMARY] 0x206bb48
G4_BIND_VTABLE(off_206BB88, _ZTV22ActorGameMissionUnload, 8); // [ZTV_PRIMARY] 0x206bb88
G4_BIND_VTABLE(off_206BBC8, _ZTV27ActorGameMissionIsCompleted, 8); // [ZTV_PRIMARY] 0x206bbc8
G4_BIND_VTABLE(off_206BC08, _ZTV20ActorGameStartModule, 8); // [ZTV_PRIMARY] 0x206bc08
G4_BIND_VTABLE(off_206C828, _ZTV12ActorGameHUD, 8); // [ZTV_PRIMARY] 0x206c828
G4_BIND_VTABLE(off_206C868, _ZTV26ActorGameHUDFollowerStatus, 8); // [ZTV_PRIMARY] 0x206c868
G4_BIND_VTABLE(off_206C8A8, _ZTV28ActorGameHUDRaceLockControls, 8); // [ZTV_PRIMARY] 0x206c8a8
G4_BIND_VTABLE(off_206C8E8, _ZTV20ActorGameHUDControls, 8); // [ZTV_PRIMARY] 0x206c8e8
G4_BIND_VTABLE(off_206C928, _ZTV23ActorGameHUDGenericText, 8); // [ZTV_PRIMARY] 0x206c928
G4_BIND_VTABLE(off_206C968, _ZTV21ActorGameHUDHighlight, 8); // [ZTV_PRIMARY] 0x206c968
G4_BIND_VTABLE(off_206C9A8, _ZTV32ActorGameHUDSetInteractionButton, 8); // [ZTV_PRIMARY] 0x206c9a8
G4_BIND_VTABLE(off_206C9E0, _ZTV32ActorGameHUDSetInteractionButton, 64); // [ZTV_MI_SECONDARY] 0x206c9e0
G4_BIND_VTABLE(off_206CA08, _ZTV19ActorGameHUDSetText, 8); // [ZTV_PRIMARY] 0x206ca08
G4_BIND_VTABLE(off_206CA48, _ZTV24ActorGameHudSetObjective, 8); // [ZTV_PRIMARY] 0x206ca48
G4_BIND_VTABLE(off_206CA88, _ZTV22ActorGameHudSetWarning, 8); // [ZTV_PRIMARY] 0x206ca88
G4_BIND_VTABLE(off_206CAC8, _ZTV22ActorGameHUDSetVarText, 8); // [ZTV_PRIMARY] 0x206cac8
G4_BIND_VTABLE(off_206CB08, _ZTV20ActorGameHUDTutorial, 8); // [ZTV_PRIMARY] 0x206cb08
G4_BIND_VTABLE(off_206CB48, _ZTV14ActorGameTimer, 8); // [ZTV_PRIMARY] 0x206cb48
G4_BIND_VTABLE(off_206CB88, _ZTV17ActorGameItemShop, 8); // [ZTV_PRIMARY] 0x206cb88
G4_BIND_VTABLE(off_206CBC8, _ZTV19ActorGameSkillsMenu, 8); // [ZTV_PRIMARY] 0x206cbc8
// Bound 23 strong GLOBAL GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
