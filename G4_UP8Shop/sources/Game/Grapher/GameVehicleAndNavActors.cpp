#include "Core/Utils/DecompTypes.h"
#include "GrapherLegacyDecls.h"
#include "Game/Grapher/GameVehicleAndNavActors.h"

#include <cstddef>
#include <cstdint>

extern "C" {
void g4r_821440(void);
void g4r_831c50(void);
void g4r_831fa0(void);
void g4r_832340(void);
void g4r_832f30(void);
void g4r_833400(void);
void g4r_83a510(void);
void g4r_83a5e0(void);
void g4r_83a6d0(void);
void g4r_83a8d0(void);
void g4r_83a980(void);
void g4r_846140(void);
void g4r_846f00(void);
void g4r_84a4a0(void);
void g4r_8572d0(void);
void g4r_8573a0(void);
void g4r_8574c0(void);
void g4r_8575e0(void);
void g4r_8576f0(void);
void g4r_857c70(void);
void g4r_857dc0(void);
void g4r_857ec0(void);
void g4r_858050(void);
void g4r_8581c0(void);
void g4r_858510(void);
void g4r_c5b030(void);
void g4r_c5b120(void);
void g4r_c65520(void);
void g4r_c655e0(void);
void g4r_c65850(void);
void g4r_c65910(void);
void g4r_c65b60(void);
void g4r_c66180(void);
void g4r_c66dd0(void);
void g4r_c67ba0(void);
void g4r_c67f20(void);
void g4r_c68010(void);
void g4r_c688d0(void);
void g4r_c690f0(void);
void g4r_c692b0(void);
void g4r_c69970(void);
}

namespace {
template <typename T> struct TailProbe : T { uint8_t tail; };
} // namespace

ActorGameCharacterCorrectCrash::ActorGameCharacterCorrectCrash(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCharacterCorrectCrash::~ActorGameCharacterCorrectCrash() = default;
void ActorGameCharacterCorrectCrash::Init() { sub_851450(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameCharacterCorrectCrash::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_8572d0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCharacterDrive::ActorGameCharacterDrive(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCharacterDrive::~ActorGameCharacterDrive() = default;
void ActorGameCharacterDrive::Init() { sub_8510B0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameCharacterDrive::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_8576f0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCharacterDrivingManeuver::ActorGameCharacterDrivingManeuver(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCharacterDrivingManeuver::~ActorGameCharacterDrivingManeuver() = default;
void ActorGameCharacterDrivingManeuver::Init() { sub_850C80(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameCharacterDrivingManeuver::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_8575e0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCharacterEjectVehicle::ActorGameCharacterEjectVehicle(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCharacterEjectVehicle::~ActorGameCharacterEjectVehicle() = default;
void ActorGameCharacterEjectVehicle::Init() { sub_8507B0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameCharacterEjectVehicle::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_8574c0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCharacterEnterVehicle::ActorGameCharacterEnterVehicle(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCharacterEnterVehicle::~ActorGameCharacterEnterVehicle() = default;
void ActorGameCharacterEnterVehicle::Init() { sub_8502E0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameCharacterEnterVehicle::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_857ec0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCharacterExitVehicle::ActorGameCharacterExitVehicle(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCharacterExitVehicle::~ActorGameCharacterExitVehicle() = default;
void ActorGameCharacterExitVehicle::Init() { sub_84FA70(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameCharacterExitVehicle::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_8573a0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCharacterFollow::ActorGameCharacterFollow(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCharacterFollow::~ActorGameCharacterFollow() = default;
void ActorGameCharacterFollow::Init() { sub_C5CE30(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
int ActorGameCharacterFollow::Cancel(grapher::ActorContext *ctx) { return sub_C5BAD0(reinterpret_cast<grapher::ActorBase::Self *>(this), reinterpret_cast<grapher::ActorContext::Self *>(ctx)); }
void ActorGameCharacterFollow::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c68010)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCharacterGetIn::ActorGameCharacterGetIn(uint32_t uniqueId)
    : ActorGameBase(uniqueId), m_field34(false), m_field35(false) {}
ActorGameCharacterGetIn::~ActorGameCharacterGetIn() = default;
void ActorGameCharacterGetIn::Init() { sub_C5DBA0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
int ActorGameCharacterGetIn::Update(int dt, grapher::ActorContext *ctx) { return reinterpret_cast<int (*)(uint32_t, int, uint32_t)>(&g4r_c66180)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), dt, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }
void ActorGameCharacterGetIn::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c69970)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCharacterGetOut::ActorGameCharacterGetOut(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCharacterGetOut::~ActorGameCharacterGetOut() = default;
void ActorGameCharacterGetOut::Init() { sub_C5E5F0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
int ActorGameCharacterGetOut::Update(int dt, grapher::ActorContext *ctx) { return reinterpret_cast<int (*)(uint32_t, int, uint32_t)>(&g4r_c65910)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), dt, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }
void ActorGameCharacterGetOut::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c688d0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCharacterGoTo::ActorGameCharacterGoTo(uint32_t uniqueId)
    : ActorGameBase(uniqueId), m_handle34{nullptr}, m_handle38{nullptr} {}
ActorGameCharacterGoTo::~ActorGameCharacterGoTo() {
    if (m_handle38.ptr != nullptr) {
        sub_5459F0(static_cast<int>(reinterpret_cast<uintptr_t>(&m_handle38)), static_cast<int>(reinterpret_cast<uintptr_t>(m_handle38.ptr)) + 16);
        m_handle38.ptr = nullptr;
    }
    if (m_handle34.ptr != nullptr) {
        sub_5459F0(static_cast<int>(reinterpret_cast<uintptr_t>(&m_handle34)), static_cast<int>(reinterpret_cast<uintptr_t>(m_handle34.ptr)) + 16);
        m_handle34.ptr = nullptr;
    }
}
void ActorGameCharacterGoTo::Init() { sub_C5F1A0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
int ActorGameCharacterGoTo::Update(int dt, grapher::ActorContext *ctx) { return reinterpret_cast<int (*)(uint32_t, int, uint32_t)>(&g4r_c5b120)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), dt, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }
int ActorGameCharacterGoTo::Cancel(grapher::ActorContext *ctx) { return reinterpret_cast<int (*)(uint32_t, uint32_t)>(&g4r_c67f20)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }
void ActorGameCharacterGoTo::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c66dd0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCharacterLaunchCharacter::ActorGameCharacterLaunchCharacter(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCharacterLaunchCharacter::~ActorGameCharacterLaunchCharacter() = default;
void ActorGameCharacterLaunchCharacter::Init() { sub_853B20(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameCharacterLaunchCharacter::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_8581c0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCharacterLockWantedLevel::ActorGameCharacterLockWantedLevel(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCharacterLockWantedLevel::~ActorGameCharacterLockWantedLevel() = default;
void ActorGameCharacterLockWantedLevel::Init() { sub_C64F90(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameCharacterLockWantedLevel::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c690f0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCharacterMove::ActorGameCharacterMove(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCharacterMove::~ActorGameCharacterMove() = default;
void ActorGameCharacterMove::Init() { sub_C5FFA0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameCharacterMove::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c65850)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCharacterParachute::ActorGameCharacterParachute(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCharacterParachute::~ActorGameCharacterParachute() = default;
void ActorGameCharacterParachute::Init() { sub_8537D0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameCharacterParachute::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_857dc0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCharacterPickUpVehicle::ActorGameCharacterPickUpVehicle(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCharacterPickUpVehicle::~ActorGameCharacterPickUpVehicle() = default;
void ActorGameCharacterPickUpVehicle::Init() { sub_853300(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameCharacterPickUpVehicle::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_858050)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCharacterPushOutOfVehicle::ActorGameCharacterPushOutOfVehicle(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCharacterPushOutOfVehicle::~ActorGameCharacterPushOutOfVehicle() = default;
void ActorGameCharacterPushOutOfVehicle::Init() { sub_C60BB0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameCharacterPushOutOfVehicle::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c65b60)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCharacterSetDriveBehaviour::ActorGameCharacterSetDriveBehaviour(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCharacterSetDriveBehaviour::~ActorGameCharacterSetDriveBehaviour() = default;
void ActorGameCharacterSetDriveBehaviour::Init() { sub_C619D0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameCharacterSetDriveBehaviour::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c655e0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCharacterSetInVehicle::ActorGameCharacterSetInVehicle(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCharacterSetInVehicle::~ActorGameCharacterSetInVehicle() = default;
void ActorGameCharacterSetInVehicle::Init() { sub_C62130(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameCharacterSetInVehicle::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c65520)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCharacterSetPath::ActorGameCharacterSetPath(uint32_t uniqueId)
    : ActorGameBase(uniqueId), m_field34(0), m_handle38{nullptr} {}
ActorGameCharacterSetPath::~ActorGameCharacterSetPath() {
    if (m_handle38.ptr != nullptr) {
        sub_5459F0(static_cast<int>(reinterpret_cast<uintptr_t>(&m_handle38)), static_cast<int>(reinterpret_cast<uintptr_t>(m_handle38.ptr)) + 16);
        m_handle38.ptr = nullptr;
    }
}
void ActorGameCharacterSetPath::Init() { sub_C63140(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
int ActorGameCharacterSetPath::Update(int dt, grapher::ActorContext *ctx) { return reinterpret_cast<int (*)(uint32_t, int, uint32_t)>(&g4r_c5b030)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), dt, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }
void ActorGameCharacterSetPath::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c692b0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCharacterSetPathDestination::ActorGameCharacterSetPathDestination(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCharacterSetPathDestination::~ActorGameCharacterSetPathDestination() = default;
void ActorGameCharacterSetPathDestination::Init() { sub_C64080(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameCharacterSetPathDestination::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_c67ba0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCharacterSetRandomDestination::ActorGameCharacterSetRandomDestination(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCharacterSetRandomDestination::~ActorGameCharacterSetRandomDestination() = default;
void ActorGameCharacterSetRandomDestination::Init() { sub_C64410(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameCharacterSetRandomDestination::Event(int pinIndex, grapher::ActorContext *ctx) { sub_C67340(reinterpret_cast<grapher::ActorBase::Self *>(this), pinIndex, reinterpret_cast<grapher::ActorContext::Self *>(ctx)); }

ActorGameCharacterSteerTowardDeepWater::ActorGameCharacterSteerTowardDeepWater(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCharacterSteerTowardDeepWater::~ActorGameCharacterSteerTowardDeepWater() = default;
void ActorGameCharacterSteerTowardDeepWater::Init() { sub_83C830(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameCharacterSteerTowardDeepWater::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_83a8d0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCharacterStopForObject::ActorGameCharacterStopForObject(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCharacterStopForObject::~ActorGameCharacterStopForObject() = default;
void ActorGameCharacterStopForObject::Init() { sub_83CAC0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameCharacterStopForObject::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_83a980)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCharacterSwitchJetpackMode::ActorGameCharacterSwitchJetpackMode(uint32_t uniqueId)
    : ActorGameBase(uniqueId), m_field34(false) {}
ActorGameCharacterSwitchJetpackMode::~ActorGameCharacterSwitchJetpackMode() = default;
void ActorGameCharacterSwitchJetpackMode::Init() { sub_852EB0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
int ActorGameCharacterSwitchJetpackMode::Update(int dt, grapher::ActorContext *ctx) { return reinterpret_cast<int (*)(uint32_t, int, uint32_t)>(&g4r_857c70)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), dt, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }
void ActorGameCharacterSwitchJetpackMode::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_858510)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCharacterThrownOutVehicle::ActorGameCharacterThrownOutVehicle(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCharacterThrownOutVehicle::~ActorGameCharacterThrownOutVehicle() = default;
void ActorGameCharacterThrownOutVehicle::Init() { sub_83CD50(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameCharacterThrownOutVehicle::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_83a510)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCharacterThrowOutOfVehicle::ActorGameCharacterThrowOutOfVehicle(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCharacterThrowOutOfVehicle::~ActorGameCharacterThrowOutOfVehicle() = default;
void ActorGameCharacterThrowOutOfVehicle::Init() { sub_83D190(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameCharacterThrowOutOfVehicle::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_83a5e0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCharacterToggleRubberBanding::ActorGameCharacterToggleRubberBanding(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCharacterToggleRubberBanding::~ActorGameCharacterToggleRubberBanding() = default;
void ActorGameCharacterToggleRubberBanding::Init() { sub_83E4C0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameCharacterToggleRubberBanding::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_84a4a0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCharacterTurnToward::ActorGameCharacterTurnToward(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCharacterTurnToward::~ActorGameCharacterTurnToward() = default;
void ActorGameCharacterTurnToward::Init() { sub_83F3F0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameCharacterTurnToward::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_846f00)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCharacterVehicleDoor::ActorGameCharacterVehicleDoor(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCharacterVehicleDoor::~ActorGameCharacterVehicleDoor() = default;
void ActorGameCharacterVehicleDoor::Init() { sub_83FC20(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameCharacterVehicleDoor::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_83a6d0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameCharacterWantedLevel::ActorGameCharacterWantedLevel(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameCharacterWantedLevel::~ActorGameCharacterWantedLevel() = default;
void ActorGameCharacterWantedLevel::Init() { sub_83AE90(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameCharacterWantedLevel::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_846140)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGamePhysicsExplosion::ActorGamePhysicsExplosion(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGamePhysicsExplosion::~ActorGamePhysicsExplosion() = default;
void ActorGamePhysicsExplosion::Init() { sub_823150(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGamePhysicsExplosion::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_831fa0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameTrackVehicleSold::ActorGameTrackVehicleSold(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameTrackVehicleSold::~ActorGameTrackVehicleSold() = default;
void ActorGameTrackVehicleSold::Init() { sub_825A20(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameTrackVehicleSold::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_831c50)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameVehicleDestroy::ActorGameVehicleDestroy(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameVehicleDestroy::~ActorGameVehicleDestroy() = default;
void ActorGameVehicleDestroy::Init() { sub_825DB0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameVehicleDestroy::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_833400)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameVehicleLockDoors::ActorGameVehicleLockDoors(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameVehicleLockDoors::~ActorGameVehicleLockDoors() = default;
void ActorGameVehicleLockDoors::Init() { sub_826340(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameVehicleLockDoors::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_821440)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameVehicleSetSpeed::ActorGameVehicleSetSpeed(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameVehicleSetSpeed::~ActorGameVehicleSetSpeed() = default;
void ActorGameVehicleSetSpeed::Init() { sub_826670(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameVehicleSetSpeed::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_832f30)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorGameVehicleToggleRadio::ActorGameVehicleToggleRadio(uint32_t uniqueId) : ActorGameBase(uniqueId) {}
ActorGameVehicleToggleRadio::~ActorGameVehicleToggleRadio() = default;
void ActorGameVehicleToggleRadio::Init() { sub_826AF0(reinterpret_cast<grapher::ActorBase::Self *>(this)); }
void ActorGameVehicleToggleRadio::Event(int pinIndex, grapher::ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_832340)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

void VerifyGameVehicleAndNavActorsLayout() {
    static_assert(sizeof(ActorGameCharacterCorrectCrash) == 52 && alignof(ActorGameCharacterCorrectCrash) == 4, "ActorGameCharacterCorrectCrash layout mismatch");
    static_assert(sizeof(ActorGameCharacterDrive) == 52 && alignof(ActorGameCharacterDrive) == 4, "ActorGameCharacterDrive layout mismatch");
    static_assert(sizeof(ActorGameCharacterDrivingManeuver) == 52 && alignof(ActorGameCharacterDrivingManeuver) == 4, "ActorGameCharacterDrivingManeuver layout mismatch");
    static_assert(sizeof(ActorGameCharacterEjectVehicle) == 52 && alignof(ActorGameCharacterEjectVehicle) == 4, "ActorGameCharacterEjectVehicle layout mismatch");
    static_assert(sizeof(ActorGameCharacterEnterVehicle) == 52 && alignof(ActorGameCharacterEnterVehicle) == 4, "ActorGameCharacterEnterVehicle layout mismatch");
    static_assert(sizeof(ActorGameCharacterExitVehicle) == 52 && alignof(ActorGameCharacterExitVehicle) == 4, "ActorGameCharacterExitVehicle layout mismatch");
    static_assert(sizeof(ActorGameCharacterFollow) == 52 && alignof(ActorGameCharacterFollow) == 4, "ActorGameCharacterFollow layout mismatch");
    static_assert(sizeof(ActorGameCharacterGetIn) == 56 && alignof(ActorGameCharacterGetIn) == 4, "ActorGameCharacterGetIn layout mismatch");
    static_assert(sizeof(ActorGameCharacterGetOut) == 52 && alignof(ActorGameCharacterGetOut) == 4, "ActorGameCharacterGetOut layout mismatch");
    static_assert(sizeof(ActorGameCharacterGoTo) == 60 && alignof(ActorGameCharacterGoTo) == 4, "ActorGameCharacterGoTo layout mismatch");
    static_assert(sizeof(ActorGameCharacterLaunchCharacter) == 52 && alignof(ActorGameCharacterLaunchCharacter) == 4, "ActorGameCharacterLaunchCharacter layout mismatch");
    static_assert(sizeof(ActorGameCharacterLockWantedLevel) == 52 && alignof(ActorGameCharacterLockWantedLevel) == 4, "ActorGameCharacterLockWantedLevel layout mismatch");
    static_assert(sizeof(ActorGameCharacterMove) == 52 && alignof(ActorGameCharacterMove) == 4, "ActorGameCharacterMove layout mismatch");
    static_assert(sizeof(ActorGameCharacterParachute) == 52 && alignof(ActorGameCharacterParachute) == 4, "ActorGameCharacterParachute layout mismatch");
    static_assert(sizeof(ActorGameCharacterPickUpVehicle) == 52 && alignof(ActorGameCharacterPickUpVehicle) == 4, "ActorGameCharacterPickUpVehicle layout mismatch");
    static_assert(sizeof(ActorGameCharacterPushOutOfVehicle) == 52 && alignof(ActorGameCharacterPushOutOfVehicle) == 4, "ActorGameCharacterPushOutOfVehicle layout mismatch");
    static_assert(sizeof(ActorGameCharacterSetDriveBehaviour) == 52 && alignof(ActorGameCharacterSetDriveBehaviour) == 4, "ActorGameCharacterSetDriveBehaviour layout mismatch");
    static_assert(sizeof(ActorGameCharacterSetInVehicle) == 52 && alignof(ActorGameCharacterSetInVehicle) == 4, "ActorGameCharacterSetInVehicle layout mismatch");
    static_assert(sizeof(ActorGameCharacterSetPath) == 60 && alignof(ActorGameCharacterSetPath) == 4, "ActorGameCharacterSetPath layout mismatch");
    static_assert(sizeof(ActorGameCharacterSetPathDestination) == 52 && alignof(ActorGameCharacterSetPathDestination) == 4, "ActorGameCharacterSetPathDestination layout mismatch");
    static_assert(sizeof(ActorGameCharacterSetRandomDestination) == 52 && alignof(ActorGameCharacterSetRandomDestination) == 4, "ActorGameCharacterSetRandomDestination layout mismatch");
    static_assert(sizeof(ActorGameCharacterSteerTowardDeepWater) == 52 && alignof(ActorGameCharacterSteerTowardDeepWater) == 4, "ActorGameCharacterSteerTowardDeepWater layout mismatch");
    static_assert(sizeof(ActorGameCharacterStopForObject) == 52 && alignof(ActorGameCharacterStopForObject) == 4, "ActorGameCharacterStopForObject layout mismatch");
    static_assert(sizeof(ActorGameCharacterSwitchJetpackMode) == 56 && alignof(ActorGameCharacterSwitchJetpackMode) == 4, "ActorGameCharacterSwitchJetpackMode layout mismatch");
    static_assert(sizeof(ActorGameCharacterThrownOutVehicle) == 52 && alignof(ActorGameCharacterThrownOutVehicle) == 4, "ActorGameCharacterThrownOutVehicle layout mismatch");
    static_assert(sizeof(ActorGameCharacterThrowOutOfVehicle) == 52 && alignof(ActorGameCharacterThrowOutOfVehicle) == 4, "ActorGameCharacterThrowOutOfVehicle layout mismatch");
    static_assert(sizeof(ActorGameCharacterToggleRubberBanding) == 52 && alignof(ActorGameCharacterToggleRubberBanding) == 4, "ActorGameCharacterToggleRubberBanding layout mismatch");
    static_assert(sizeof(ActorGameCharacterTurnToward) == 52 && alignof(ActorGameCharacterTurnToward) == 4, "ActorGameCharacterTurnToward layout mismatch");
    static_assert(sizeof(ActorGameCharacterVehicleDoor) == 52 && alignof(ActorGameCharacterVehicleDoor) == 4, "ActorGameCharacterVehicleDoor layout mismatch");
    static_assert(sizeof(ActorGameCharacterWantedLevel) == 52 && alignof(ActorGameCharacterWantedLevel) == 4, "ActorGameCharacterWantedLevel layout mismatch");
    static_assert(sizeof(ActorGamePhysicsExplosion) == 52 && alignof(ActorGamePhysicsExplosion) == 4, "ActorGamePhysicsExplosion layout mismatch");
    static_assert(sizeof(ActorGameTrackVehicleSold) == 52 && alignof(ActorGameTrackVehicleSold) == 4, "ActorGameTrackVehicleSold layout mismatch");
    static_assert(sizeof(ActorGameVehicleDestroy) == 52 && alignof(ActorGameVehicleDestroy) == 4, "ActorGameVehicleDestroy layout mismatch");
    static_assert(sizeof(ActorGameVehicleLockDoors) == 52 && alignof(ActorGameVehicleLockDoors) == 4, "ActorGameVehicleLockDoors layout mismatch");
    static_assert(sizeof(ActorGameVehicleSetSpeed) == 52 && alignof(ActorGameVehicleSetSpeed) == 4, "ActorGameVehicleSetSpeed layout mismatch");
    static_assert(sizeof(ActorGameVehicleToggleRadio) == 52 && alignof(ActorGameVehicleToggleRadio) == 4, "ActorGameVehicleToggleRadio layout mismatch");
    static_assert(offsetof(TailProbe<ActorGameCharacterGetIn>, tail) == 54, "GetIn dsize == 54");
    static_assert(offsetof(TailProbe<ActorGameCharacterSwitchJetpackMode>, tail) == 53, "SwitchJetpackMode dsize == 53");
    static_assert(offsetof(ActorGameCharacterGoTo, m_handle34) == 0x34 && offsetof(ActorGameCharacterGoTo, m_handle38) == 0x38, "GoTo handles");
    static_assert(offsetof(ActorGameCharacterSetPath, m_field34) == 0x34 && offsetof(ActorGameCharacterSetPath, m_handle38) == 0x38, "SetPath fields");
}
