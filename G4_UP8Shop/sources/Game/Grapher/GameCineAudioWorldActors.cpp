#include "Core/Utils/DecompTypes.h"
#include "GrapherLegacyDecls.h"
#include "Game/Grapher/GameCineAudioWorldActors.h"

#include <cstddef>
#include <cstdint>

extern "C" {
void g4r_81f960(void);
void g4r_821180(void);
void g4r_8229e0(void);
void g4r_822cb0(void);
void g4r_82c8e0(void);
void g4r_831500(void);
void g4r_831b50(void);
void g4r_832ca0(void);
void g4r_833630(void);
void g4r_8339e0(void);
void g4r_833c80(void);
void g4r_833e50(void);
void g4r_834a80(void);
void g4r_834ce0(void);
void g4r_835340(void);
void g4r_838970(void);
void g4r_838f60(void);
void g4r_8390f0(void);
void g4r_83a080(void);
void g4r_83a200(void);
void g4r_8438b0(void);
void g4r_843a60(void);
void g4r_843d70(void);
void g4r_843e30(void);
void g4r_843f10(void);
void g4r_8440d0(void);
void g4r_845d20(void);
void g4r_8464a0(void);
void g4r_846830(void);
void g4r_8470d0(void);
void g4r_847700(void);
void g4r_847b80(void);
void g4r_847f40(void);
void g4r_848450(void);
void g4r_848a00(void);
void g4r_84a690(void);
void g4r_855b10(void);
void g4r_855f30(void);
void g4r_8583a0(void);
void g4r_858760(void);
void g4r_858b80(void);
void g4r_8590c0(void);
}

namespace {
template <typename T> struct TailProbe : T { uint8_t tail; };
} // namespace

ActorAnimation::ActorAnimation(uint32_t uniqueId)
    : ActorGameBase(uniqueId), m_field34(-1) {
    sub_84BB20(reinterpret_cast<uint32_t *>(&m_field34), -1);
}
ActorAnimation::~ActorAnimation() = default;
void ActorAnimation::Init() { sub_84CB30(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorAnimation::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_858760)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorBehavior::ActorBehavior(uint32_t uniqueId) : ActorGameBase(uniqueId), m_field34(-1) {}
ActorBehavior::~ActorBehavior() = default;
void ActorBehavior::Init() { sub_84F1E0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorBehavior::Loaded() { reinterpret_cast<void (*)(uint32_t)>(&g4r_8583a0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this))); }
int ActorBehavior::Update(int dt, grapher::ActorContext *ctx) { return sub_84D9A0(reinterpret_cast<grapher::ActorBase::Self *>(this), dt, reinterpret_cast<grapher::ActorContext::Self *>(ctx)); }
void ActorBehavior::Event(int pinIndex, grapher::ActorContext *ctx) { (void)pinIndex; (void)ctx; }

ActorBehaviorChild::ActorBehaviorChild(uint32_t uniqueId) : ActorGameBase(uniqueId), m_field34(-1) {}
ActorBehaviorChild::~ActorBehaviorChild() = default;
void ActorBehaviorChild::Init() { sub_84EC10(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorBehaviorChild::Loaded() { reinterpret_cast<void (*)(uint32_t)>(&g4r_855f30)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this))); }
int ActorBehaviorChild::Update(int dt, grapher::ActorContext *ctx) { return sub_84D900(reinterpret_cast<grapher::ActorBase::Self *>(this), dt, reinterpret_cast<grapher::ActorContext::Self *>(ctx)); }
void ActorBehaviorChild::Event(int pinIndex, grapher::ActorContext *ctx) { (void)pinIndex; (void)ctx; }

ActorTimer::ActorTimer(uint32_t uniqueId)
    : ActorGameBase(uniqueId), m_field34(0), m_field38(0) {}
ActorTimer::~ActorTimer() = default;
void ActorTimer::Init() { sub_84C7D0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorTimer::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_858b80)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCameraPreset::ActorGameCameraPreset(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCameraPreset::~ActorGameCameraPreset() = default;
void ActorGameCameraPreset::Init() { sub_84E170(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameCameraPreset::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_855b10)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorSoundAction::ActorSoundAction(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorSoundAction::~ActorSoundAction() = default;
void ActorSoundAction::Init() { sub_852AB0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorSoundAction::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_8590c0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCinematicDialog::ActorGameCinematicDialog(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCinematicDialog::~ActorGameCinematicDialog() = default;
void ActorGameCinematicDialog::Init() { sub_8400C0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
int ActorGameCinematicDialog::Update(int dt, grapher::ActorContext *ctx) { return reinterpret_cast<int (*)(uint32_t, int, uint32_t)>(&g4r_843e30)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), dt, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }
int ActorGameCinematicDialog::Cancel(grapher::ActorContext *ctx) { return reinterpret_cast<int (*)(uint32_t, uint32_t)>(&g4r_843d70)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }
void ActorGameCinematicDialog::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_847b80)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCinematicFadeIn::ActorGameCinematicFadeIn(uint32_t uniqueId) : ActorGameBase(uniqueId), m_field34(nullptr) {}
ActorGameCinematicFadeIn::~ActorGameCinematicFadeIn() = default;
void ActorGameCinematicFadeIn::Init() { sub_840D90(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
int ActorGameCinematicFadeIn::Update(int dt, grapher::ActorContext *ctx) { return reinterpret_cast<int (*)(uint32_t, int, uint32_t)>(&g4r_843a60)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), dt, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }
int ActorGameCinematicFadeIn::Cancel(grapher::ActorContext *ctx) { return sub_83A430(reinterpret_cast<grapher::ActorBase::Self *>(this), reinterpret_cast<grapher::ActorContext::Self *>(ctx)); }
void ActorGameCinematicFadeIn::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_846830)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCinematicFadeOut::ActorGameCinematicFadeOut(uint32_t uniqueId) : ActorGameBase(uniqueId), m_field34(nullptr) {}
ActorGameCinematicFadeOut::~ActorGameCinematicFadeOut() = default;
void ActorGameCinematicFadeOut::Init() { sub_841190(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
int ActorGameCinematicFadeOut::Update(int dt, grapher::ActorContext *ctx) { return reinterpret_cast<int (*)(uint32_t, int, uint32_t)>(&g4r_838f60)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), dt, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }
int ActorGameCinematicFadeOut::Cancel(grapher::ActorContext *ctx) { return sub_83A350(reinterpret_cast<grapher::ActorBase::Self *>(this), reinterpret_cast<grapher::ActorContext::Self *>(ctx)); }
void ActorGameCinematicFadeOut::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_8464a0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCinematicPlay::ActorGameCinematicPlay(uint32_t uniqueId)
    : ActorGameBase(uniqueId), m_field34(false), m_field35(false), m_field38(0) {}
ActorGameCinematicPlay::~ActorGameCinematicPlay() = default;
void ActorGameCinematicPlay::Init() { sub_841590(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
int ActorGameCinematicPlay::Update(int dt, grapher::ActorContext *ctx) { return reinterpret_cast<int (*)(uint32_t, int, uint32_t)>(&g4r_8470d0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), dt, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }
int ActorGameCinematicPlay::Cancel(grapher::ActorContext *ctx) { return reinterpret_cast<int (*)(uint32_t, uint32_t)>(&g4r_843f10)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }
void ActorGameCinematicPlay::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_847f40)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCinematicPlayFX::ActorGameCinematicPlayFX(uint32_t uniqueId)
    : ActorGameBase(uniqueId), m_field34(0) {
    sub_84BB20(reinterpret_cast<uint32_t *>(&m_field34), 0);
}
ActorGameCinematicPlayFX::~ActorGameCinematicPlayFX() = default;
void ActorGameCinematicPlayFX::Init() { sub_841DB0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameCinematicPlayFX::Unload(grapher::ActorContext *ctx) { sub_838F20(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(reinterpret_cast<uintptr_t>(ctx))); }
int ActorGameCinematicPlayFX::Update(int dt, grapher::ActorContext *ctx) { (void)dt; (void)ctx; return 0; }
int ActorGameCinematicPlayFX::Cancel(grapher::ActorContext *ctx) { return reinterpret_cast<int (*)(uint32_t, uint32_t)>(&g4r_845d20)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }
void ActorGameCinematicPlayFX::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_848450)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCinematicSetCam::ActorGameCinematicSetCam(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCinematicSetCam::~ActorGameCinematicSetCam() = default;
void ActorGameCinematicSetCam::Init() { sub_842450(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
int ActorGameCinematicSetCam::Update(int dt, grapher::ActorContext *ctx) { return reinterpret_cast<int (*)(uint32_t, int, uint32_t)>(&g4r_83a200)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), dt, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }
void ActorGameCinematicSetCam::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_84a690)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCinematicSetPreanimatedCam::ActorGameCinematicSetPreanimatedCam(uint32_t uniqueId) : ActorGameBase(uniqueId), m_field34(false) {}
ActorGameCinematicSetPreanimatedCam::~ActorGameCinematicSetPreanimatedCam() = default;
void ActorGameCinematicSetPreanimatedCam::Init() { sub_842BB0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
int ActorGameCinematicSetPreanimatedCam::Update(int dt, grapher::ActorContext *ctx) { return reinterpret_cast<int (*)(uint32_t, int, uint32_t)>(&g4r_8390f0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), dt, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }
int ActorGameCinematicSetPreanimatedCam::Cancel(grapher::ActorContext *ctx) { return sub_844690(reinterpret_cast<grapher::ActorBase::Self *>(this), reinterpret_cast<grapher::ActorContext::Self *>(ctx)); }
void ActorGameCinematicSetPreanimatedCam::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_848a00)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCinematicShakeCam::ActorGameCinematicShakeCam(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCinematicShakeCam::~ActorGameCinematicShakeCam() = default;
void ActorGameCinematicShakeCam::Init() { sub_83B150(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameCinematicShakeCam::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_838970)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCinematicStart::ActorGameCinematicStart(uint32_t uniqueId) : ActorGameBase(uniqueId), m_field34(false) {}
ActorGameCinematicStart::~ActorGameCinematicStart() = default;
void ActorGameCinematicStart::Init() { sub_83B290(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
int ActorGameCinematicStart::Update(int dt, grapher::ActorContext *ctx) { return reinterpret_cast<int (*)(uint32_t, int, uint32_t)>(&g4r_847700)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), dt, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }
int ActorGameCinematicStart::Cancel(grapher::ActorContext *ctx) { return sub_843990(reinterpret_cast<grapher::ActorBase::Self *>(this), reinterpret_cast<grapher::ActorContext::Self *>(ctx)); }
void ActorGameCinematicStart::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_83a080)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCinematicStop::ActorGameCinematicStop(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCinematicStop::~ActorGameCinematicStop() = default;
void ActorGameCinematicStop::Init() { sub_839180(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
int ActorGameCinematicStop::Update(int dt, grapher::ActorContext *ctx) { return reinterpret_cast<int (*)(uint32_t, int, uint32_t)>(&g4r_8438b0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), dt, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }
bool ActorGameCinematicStop::IsCancellable() const { return sub_843810() != 0; }
void ActorGameCinematicStop::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_8440d0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameSoundFX::ActorGameSoundFX(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameSoundFX::~ActorGameSoundFX() = default;
void ActorGameSoundFX::Init() { sub_824FB0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameSoundFX::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_833e50)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameSoundAmbience::ActorGameSoundAmbience(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameSoundAmbience::~ActorGameSoundAmbience() = default;
void ActorGameSoundAmbience::Init() { sub_8287D0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameSoundAmbience::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_822cb0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameSoundOneLiners::ActorGameSoundOneLiners(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameSoundOneLiners::~ActorGameSoundOneLiners() = default;
void ActorGameSoundOneLiners::Init() { sub_828950(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameSoundOneLiners::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_8229e0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameSoundMusic::ActorGameSoundMusic(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameSoundMusic::~ActorGameSoundMusic() = default;
void ActorGameSoundMusic::Init() { sub_825290(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameSoundMusic::Unload(grapher::ActorContext *ctx) { sub_81FAD0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(reinterpret_cast<uintptr_t>(ctx))); }
int ActorGameSoundMusic::Cancel(grapher::ActorContext *ctx) { return reinterpret_cast<int (*)(uint32_t, uint32_t)>(&g4r_833c80)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }
void ActorGameSoundMusic::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_834a80)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameWorldCoverEligible::ActorGameWorldCoverEligible(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameWorldCoverEligible::~ActorGameWorldCoverEligible() = default;
void ActorGameWorldCoverEligible::Init() { sub_828AD0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameWorldCoverEligible::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_821180)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameWorldItem::ActorGameWorldItem(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameWorldItem::~ActorGameWorldItem() = default;
void ActorGameWorldItem::Init() { sub_826E40(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameWorldItem::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_831500)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameWorldChangeLocation::ActorGameWorldChangeLocation(uint32_t uniqueId)
    : ActorGameBase(uniqueId), m_field34(0) {}
ActorGameWorldChangeLocation::~ActorGameWorldChangeLocation() = default;
void ActorGameWorldChangeLocation::Init() { sub_8273B0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
int ActorGameWorldChangeLocation::Update(int dt, grapher::ActorContext *ctx) { return reinterpret_cast<int (*)(uint32_t, int, uint32_t)>(&g4r_8339e0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), dt, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }
void ActorGameWorldChangeLocation::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_833630)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameWorldRace::ActorGameWorldRace(uint32_t uniqueId)
    : ActorGameBase(uniqueId), m_vec34{nullptr, nullptr, nullptr}, m_fields40{} {}
ActorGameWorldRace::~ActorGameWorldRace() {
    char *finish = reinterpret_cast<char *>(m_vec34.m_finish);
    char *start = reinterpret_cast<char *>(m_vec34.m_start);
    while (finish != start) {
        uint32_t elem = *reinterpret_cast<uint32_t *>(finish - 4);
        if (elem != 0) {
            G4_VCALL<void>(elem, 12);
            finish = reinterpret_cast<char *>(m_vec34.m_finish);
            start = reinterpret_cast<char *>(m_vec34.m_start);
        }
        finish -= 4;
        m_vec34.m_finish = finish;
    }
    if (start != nullptr) {
        opDelete(start);
    }
    m_vec34.m_start = nullptr;
    m_vec34.m_finish = nullptr;
    m_vec34.m_endOfStorage = nullptr;
}
void ActorGameWorldRace::Init() { sub_8277B0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameWorldRace::Unload(grapher::ActorContext *ctx) { sub_81FA90(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(reinterpret_cast<uintptr_t>(ctx))); }
int ActorGameWorldRace::Update(int dt, grapher::ActorContext *ctx) { return reinterpret_cast<int (*)(uint32_t, int, uint32_t)>(&g4r_82c8e0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), dt, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }
int ActorGameWorldRace::Cancel(grapher::ActorContext *ctx) { return static_cast<int>(reinterpret_cast<uintptr_t>(sub_822540(reinterpret_cast<grapher::ActorBase::Self *>(this), reinterpret_cast<grapher::ActorContext::Self *>(ctx)))); }
void ActorGameWorldRace::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_834ce0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameWorldSetLock::ActorGameWorldSetLock(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameWorldSetLock::~ActorGameWorldSetLock() = default;
void ActorGameWorldSetLock::Init() { sub_828270(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameWorldSetLock::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_81f960)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameWorldTime::ActorGameWorldTime(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameWorldTime::~ActorGameWorldTime() = default;
void ActorGameWorldTime::Init() { sub_828E80(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameWorldTime::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_832ca0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameWorldTimeFormat::ActorGameWorldTimeFormat(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameWorldTimeFormat::~ActorGameWorldTimeFormat() = default;
void ActorGameWorldTimeFormat::Init() { sub_829280(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameWorldTimeFormat::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_831b50)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameWorldTimeScale::ActorGameWorldTimeScale(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameWorldTimeScale::~ActorGameWorldTimeScale() = default;
void ActorGameWorldTimeScale::Init() { sub_8201D0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameWorldTimeScale::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_835340)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

void VerifyGameCineAudioWorldActorsLayout() {
    static_assert(sizeof(ActorAnimation) == 56 && alignof(ActorAnimation) == 4, "ActorAnimation layout mismatch");
    static_assert(sizeof(ActorBehavior) == 56 && alignof(ActorBehavior) == 4, "ActorBehavior layout mismatch");
    static_assert(sizeof(ActorBehaviorChild) == 56 && alignof(ActorBehaviorChild) == 4, "ActorBehaviorChild layout mismatch");
    static_assert(sizeof(ActorTimer) == 60 && alignof(ActorTimer) == 4, "ActorTimer layout mismatch");
    static_assert(sizeof(ActorGameCameraPreset) == 52 && alignof(ActorGameCameraPreset) == 4, "ActorGameCameraPreset layout mismatch");
    static_assert(sizeof(ActorSoundAction) == 52 && alignof(ActorSoundAction) == 4, "ActorSoundAction layout mismatch");
    static_assert(sizeof(ActorGameCinematicDialog) == 52 && alignof(ActorGameCinematicDialog) == 4, "ActorGameCinematicDialog layout mismatch");
    static_assert(sizeof(ActorGameCinematicFadeIn) == 56 && alignof(ActorGameCinematicFadeIn) == 4, "ActorGameCinematicFadeIn layout mismatch");
    static_assert(sizeof(ActorGameCinematicFadeOut) == 56 && alignof(ActorGameCinematicFadeOut) == 4, "ActorGameCinematicFadeOut layout mismatch");
    static_assert(sizeof(ActorGameCinematicPlay) == 60 && alignof(ActorGameCinematicPlay) == 4, "ActorGameCinematicPlay layout mismatch");
    static_assert(sizeof(ActorGameCinematicPlayFX) == 56 && alignof(ActorGameCinematicPlayFX) == 4, "ActorGameCinematicPlayFX layout mismatch");
    static_assert(sizeof(ActorGameCinematicSetCam) == 52 && alignof(ActorGameCinematicSetCam) == 4, "ActorGameCinematicSetCam layout mismatch");
    static_assert(sizeof(ActorGameCinematicSetPreanimatedCam) == 56 && alignof(ActorGameCinematicSetPreanimatedCam) == 4, "ActorGameCinematicSetPreanimatedCam layout mismatch");
    static_assert(sizeof(ActorGameCinematicShakeCam) == 52 && alignof(ActorGameCinematicShakeCam) == 4, "ActorGameCinematicShakeCam layout mismatch");
    static_assert(sizeof(ActorGameCinematicStart) == 56 && alignof(ActorGameCinematicStart) == 4, "ActorGameCinematicStart layout mismatch");
    static_assert(sizeof(ActorGameCinematicStop) == 52 && alignof(ActorGameCinematicStop) == 4, "ActorGameCinematicStop layout mismatch");
    static_assert(sizeof(ActorGameSoundFX) == 52 && alignof(ActorGameSoundFX) == 4, "ActorGameSoundFX layout mismatch");
    static_assert(sizeof(ActorGameSoundAmbience) == 52 && alignof(ActorGameSoundAmbience) == 4, "ActorGameSoundAmbience layout mismatch");
    static_assert(sizeof(ActorGameSoundOneLiners) == 52 && alignof(ActorGameSoundOneLiners) == 4, "ActorGameSoundOneLiners layout mismatch");
    static_assert(sizeof(ActorGameSoundMusic) == 52 && alignof(ActorGameSoundMusic) == 4, "ActorGameSoundMusic layout mismatch");
    static_assert(sizeof(ActorGameWorldCoverEligible) == 52 && alignof(ActorGameWorldCoverEligible) == 4, "ActorGameWorldCoverEligible layout mismatch");
    static_assert(sizeof(ActorGameWorldItem) == 52 && alignof(ActorGameWorldItem) == 4, "ActorGameWorldItem layout mismatch");
    static_assert(sizeof(ActorGameWorldChangeLocation) == 56 && alignof(ActorGameWorldChangeLocation) == 4, "ActorGameWorldChangeLocation layout mismatch");
    static_assert(sizeof(ActorGameWorldRace) == 92 && alignof(ActorGameWorldRace) == 4, "ActorGameWorldRace layout mismatch");
    static_assert(sizeof(ActorGameWorldSetLock) == 52 && alignof(ActorGameWorldSetLock) == 4, "ActorGameWorldSetLock layout mismatch");
    static_assert(sizeof(ActorGameWorldTime) == 52 && alignof(ActorGameWorldTime) == 4, "ActorGameWorldTime layout mismatch");
    static_assert(sizeof(ActorGameWorldTimeFormat) == 52 && alignof(ActorGameWorldTimeFormat) == 4, "ActorGameWorldTimeFormat layout mismatch");
    static_assert(sizeof(ActorGameWorldTimeScale) == 52 && alignof(ActorGameWorldTimeScale) == 4, "ActorGameWorldTimeScale layout mismatch");
    static_assert(offsetof(TailProbe<ActorGameCinematicSetPreanimatedCam>, tail) == 53, "SetPreanimatedCam dsize == 53");
    static_assert(offsetof(TailProbe<ActorGameCinematicStart>, tail) == 53, "CinematicStart dsize == 53");
    static_assert(offsetof(ActorGameWorldRace, m_vec34) == 0x34 && offsetof(ActorGameWorldRace, m_fields40) == 0x40, "WorldRace layout");
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-7: Grapher & TU20 Middleware) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_205BA68, _ZTV16ActorGameSoundFX, 8); // [ZTV_PRIMARY] 0x205ba68
G4_BIND_VTABLE(off_205BAA8, _ZTV22ActorGameSoundAmbience, 8); // [ZTV_PRIMARY] 0x205baa8
G4_BIND_VTABLE(off_205BAE8, _ZTV23ActorGameSoundOneLiners, 8); // [ZTV_PRIMARY] 0x205bae8
G4_BIND_VTABLE(off_205BB28, _ZTV19ActorGameSoundMusic, 8); // [ZTV_PRIMARY] 0x205bb28
G4_BIND_VTABLE(off_205BCE8, _ZTV27ActorGameWorldCoverEligible, 8); // [ZTV_PRIMARY] 0x205bce8
G4_BIND_VTABLE(off_205BD28, _ZTV18ActorGameWorldItem, 8); // [ZTV_PRIMARY] 0x205bd28
G4_BIND_VTABLE(off_205BD68, _ZTV28ActorGameWorldChangeLocation, 8); // [ZTV_PRIMARY] 0x205bd68
G4_BIND_VTABLE(off_205BDA8, _ZTV18ActorGameWorldRace, 8); // [ZTV_PRIMARY] 0x205bda8
G4_BIND_VTABLE(off_205BDE8, _ZTV21ActorGameWorldSetLock, 8); // [ZTV_PRIMARY] 0x205bde8
G4_BIND_VTABLE(off_205BE28, _ZTV18ActorGameWorldTime, 8); // [ZTV_PRIMARY] 0x205be28
G4_BIND_VTABLE(off_205BE68, _ZTV24ActorGameWorldTimeFormat, 8); // [ZTV_PRIMARY] 0x205be68
G4_BIND_VTABLE(off_205BEA8, _ZTV23ActorGameWorldTimeScale, 8); // [ZTV_PRIMARY] 0x205bea8
G4_BIND_VTABLE(off_205CA88, _ZTV24ActorGameCinematicDialog, 8); // [ZTV_PRIMARY] 0x205ca88
G4_BIND_VTABLE(off_205CAC8, _ZTV24ActorGameCinematicFadeIn, 8); // [ZTV_PRIMARY] 0x205cac8
G4_BIND_VTABLE(off_205CB08, _ZTV25ActorGameCinematicFadeOut, 8); // [ZTV_PRIMARY] 0x205cb08
G4_BIND_VTABLE(off_205CB48, _ZTV22ActorGameCinematicPlay, 8); // [ZTV_PRIMARY] 0x205cb48
G4_BIND_VTABLE(off_205CB88, _ZTV24ActorGameCinematicPlayFX, 8); // [ZTV_PRIMARY] 0x205cb88
G4_BIND_VTABLE(off_205CBC8, _ZTV24ActorGameCinematicSetCam, 8); // [ZTV_PRIMARY] 0x205cbc8
G4_BIND_VTABLE(off_205CC08, _ZTV35ActorGameCinematicSetPreanimatedCam, 8); // [ZTV_PRIMARY] 0x205cc08
G4_BIND_VTABLE(off_205CC48, _ZTV26ActorGameCinematicShakeCam, 8); // [ZTV_PRIMARY] 0x205cc48
G4_BIND_VTABLE(off_205CC88, _ZTV23ActorGameCinematicStart, 8); // [ZTV_PRIMARY] 0x205cc88
G4_BIND_VTABLE(off_205CCC8, _ZTV22ActorGameCinematicStop, 8); // [ZTV_PRIMARY] 0x205ccc8
G4_BIND_VTABLE(off_205D6E8, _ZTV14ActorAnimation, 8); // [ZTV_PRIMARY] 0x205d6e8
G4_BIND_VTABLE(off_205D728, _ZTV13ActorBehavior, 8); // [ZTV_PRIMARY] 0x205d728
G4_BIND_VTABLE(off_205D768, _ZTV18ActorBehaviorChild, 8); // [ZTV_PRIMARY] 0x205d768
G4_BIND_VTABLE(off_205D7A8, _ZTV10ActorTimer, 8); // [ZTV_PRIMARY] 0x205d7a8
G4_BIND_VTABLE(off_205D7E8, _ZTV21ActorGameCameraPreset, 8); // [ZTV_PRIMARY] 0x205d7e8
G4_BIND_VTABLE(off_205D928, _ZTV16ActorSoundAction, 8); // [ZTV_PRIMARY] 0x205d928
// Bound 28 strong GLOBAL GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
