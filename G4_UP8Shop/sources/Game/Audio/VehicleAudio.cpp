// Vehicle siren, turret, horn, door, surface, and engine audio helpers (extracted from TU15).

#include "Game/Audio/VehicleAudio.h"

#include "Core/Memory/GameAllocator.h"
#include "Core/Utils/DecompTypes.h"
#include "Core/Utils/G4SecureInt32.h"
#include "Game/CoreStates/DebugTabsAndTweaks.h"
#include "Game/CoreStates/PropertyAndPhysicsQuery.h"
#include "Game/CoreStates/TweakerSystem.h"
#include "Game/CoreStates/Wave24GameManagerDecls.h"
#include "Game/CoreStates/Wave30GlfSubclasses.h"
#include "Game/CoreStates/Wave30WorldStreamsAndPhysics.h"
#include "Game/Physics/PhysicsCollisionAndListeners.h"
#include "Game/Rendering/GameColladaFactories.h"
#include "Game/Rendering/SceneUserDataAndGameplayMisc.h"
#include "Game/Rendering/VFXAndRenderEffects.h"
#include "Game/Rendering/Wave30ColladaSceneNodes.h"
#include "Game/Rendering/Wave30GlitchLeaves.h"
#include "Game/Rendering/Wave30SceneAndStreaming.h"
#include "Game/Rendering/WorldAndRenderManagers.h"
#include "Game/Vehicle/AirVehicles.h"
#include "Game/Vehicle/Vehicle.h"
#include "Game/Weapon/Inventory.h"
#include "GlfLegacyDecls.h"
#include "GlitchColladaLegacyDecls.h"
#include "GlitchCoreLegacyDecls.h"
#include "GlitchIoLegacyDecls.h"
#include "GlitchSceneLegacyDecls.h"
#include "GlitchStreamingLegacyDecls.h"
#include "GlitchVideoLegacyDecls.h"
#include "VoxLegacyDecls.h"

#include <algorithm>
#include <cctype>
#include <cfloat>
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <new>

glitch::collada::CSkinnedMeshSceneNode *sub_860D20(int a1, glitch::collada::CSkinnedMeshSceneNode *a2);

namespace {

// ============================================================================
// Constants & binary-layout local structs
// ============================================================================

constexpr float kDefaultSoundParam = 0.05f;
constexpr float kTurretMoveSoundParam = 0.25f;
constexpr float kPoliceSirenSoundParam = 1.0f;
constexpr float kDefaultFadeSec = 1.0f;
constexpr float kTurretStopFadeSec = 0.5f;
constexpr float kNpcEngineRideSpeedThreshold = 10.0f;
constexpr float kDoorAutoCloseSpeedThreshold = 10.0f;
constexpr float kVehicleMovingSpeedThreshold = 3.0f;
constexpr float kVehicleStoppedSpeedThreshold = 1.0f;
constexpr float kTurretMotorMoveThreshold = 0.02f;
constexpr float kPoliceSirenMaxDistSqCm = 4000000.0f; // (2000 cm)^2 = (20 m)^2
constexpr float kByteToUnitColor = 0.003921569f;       // 1 / 255
constexpr int32_t kRadioTimerPeriodMs = 60000;

constexpr uint32_t kVehicleFlag_MenuCleanupMask = 0x3u;
constexpr uint32_t kVehicleFlag_ActionBit = 0x8u;
constexpr uint32_t kVehicleFlag_Driving = 0x10u;
constexpr uint32_t kVehicleFlag_AiControlled = 0x40u;
constexpr uint32_t kVehicleFlag_TurretSoundActive = 0x8000u;
constexpr uint32_t kVehicleFlag_ClearOnEmpty = 0x80000u;
constexpr uint32_t kVehicleFlag_RadioInitialized = 0x01000000u;
constexpr uint32_t kVehicleFlag_KillOnFlag = 0x02000000u;
constexpr uint32_t kVehicleFlag_CleanBit29 = 0x20000000u;

constexpr int32_t kDoorStateClosed = 0;
constexpr int32_t kDoorStateOpening = 1;
constexpr int32_t kDoorStateOpen = 2;
constexpr int32_t kDoorStateClosing = 3;

constexpr int32_t kEmitterIndexNpcEngine = 0;  // +0x6a8 (1704)
constexpr int32_t kEmitterIndexSecondary = 2;  // +0x6e8 (1768)
constexpr int32_t kEmitterIndexHorn = 3;       // +0x708 (1800)
constexpr int32_t kEmitterIndexMenu = 4;       // +0x728 (1832)
constexpr int32_t kEmitterIndexSiren = 5;      // +0x748 (1864)
constexpr int32_t kEmitterIndexTurret = 6;     // +0x768 (1896)
constexpr int32_t kEmitterIndexSurface = 9;    // +0x7c8 (1992)

constexpr int32_t kSoundCommandPlay = 1;
constexpr int32_t kSoundCommandStop = 2;

constexpr int32_t kHudRadioWidgetId = 38;
constexpr int32_t kVehicleDestroyedEventId = 21;
constexpr int32_t kVehicleLodNodeCount = 33;

struct SoundPlayParams {
    G4Vec3f position;
    float   param0C;
    float   gain;
    float   pitch;
    uint8_t loop;
    uint8_t flag19;
    uint8_t pad1A[2];
    int32_t field1C;
    uint8_t flag20;
    uint8_t pad21[3];
    int32_t field24;
};
static_assert(sizeof(SoundPlayParams) == 40, "SoundPlayParams size mismatch");

struct SeatEntry {
    void    *occupant;
    uint32_t field04;
    uint32_t field08;
    uint32_t field0C;
    uint8_t  field10;
    uint8_t  pad11[3];
};
static_assert(sizeof(SeatEntry) == 20, "SeatEntry size mismatch");

struct DoorEntry {
    Vehicle *owner;
    int32_t  doorIndex;
    int32_t  state;
    int32_t  openAnimId;
    int32_t  closeAnimId;
    uint32_t field14;
    uint32_t field18;
    int     *nodePtr;
    void    *animController;
    uint32_t handle24;
    uint8_t  flag28;
    uint8_t  pad29[3];
};
static_assert(sizeof(DoorEntry) == 44, "DoorEntry size mismatch");

struct AnimCallbackSlot {
    void    *vptr;
    uint32_t field04;
    void    *callbackFn;
    void    *userData;
    uint32_t param10;
};

struct WheelEntry {
    uint32_t               field00;
    uint32_t               fxHandle;
    uint32_t               field08[8];
    uint8_t                flag28;
    uint8_t                pad29[3];
    uint32_t               field2C[3];
    int32_t                trailHandle;
    G4VoxEmitterHandleFull emitter;
};
static_assert(sizeof(WheelEntry) == 92, "WheelEntry size mismatch");

struct VehicleSoundUpdateParams {
    int32_t rpm;
    int32_t gear;
    float   fields08[8];
    float   field28;
    float   field2C;
    float   field30;
    float   fields34[10];
    uint8_t flag5C;
};
static_assert(offsetof(VehicleSoundUpdateParams, flag5C) == 92, "VehicleSoundUpdateParams layout mismatch");

struct VehicleSoundsInitConfig {
    uint32_t voxParams[7]; // Vox3DEmitterParameters (28 B)
    float    fields1C[8];
    float    field3C;
    float    field40;
    float    field44;
    float    fields48[10];
    uint32_t tail[3];
};
static_assert(sizeof(VehicleSoundsInitConfig) == 124, "VehicleSoundsInitConfig size mismatch");

struct PhysicsVehicleStatusRaw {
    float   rpm;
    float   field04;
    float   field08;
    int32_t gear;
    uint8_t flag10;
    uint8_t pad11[3];
};

struct VehicleDestroyedEvent {
    void    *vptr;
    int32_t  eventId;
    Vehicle *vehicle;
    int32_t  param0C;
    int32_t  lastDamageFilter;
    uint32_t reserved[7];
};
static_assert(sizeof(VehicleDestroyedEvent) == 48, "VehicleDestroyedEvent size mismatch");

// ============================================================================
// Low-level helpers & Vehicle layout accessors
// ============================================================================

int32_t FloatBits(float value)
{
    int32_t bits = 0;
    std::memcpy(&bits, &value, sizeof(bits));
    return bits;
}

// Verified Vehicle sub-field accessors mapped directly to Vehicle.h's opaque m_fieldXXX slots:
void *&EngineVehicleSounds(Vehicle *v)            { return reinterpret_cast<void *&>(v->m_field5BC[5]); }
VehicleSoundUpdateParams &EngineSoundParams(Vehicle *v) { return *reinterpret_cast<VehicleSoundUpdateParams *>(&v->m_field5BC[6]); }
float &CachedEngineVolume(Vehicle *v)             { return reinterpret_cast<float &>(v->m_field638[0]); }
void *&SkidVehicleSounds(Vehicle *v)              { return reinterpret_cast<void *&>(v->m_field638[1]); }
VehicleSoundUpdateParams &SkidSoundParams(Vehicle *v) { return *reinterpret_cast<VehicleSoundUpdateParams *>(&v->m_field638[2]); }
float &CachedSkidVolume(Vehicle *v)               { return reinterpret_cast<float &>(v->m_field638[27]); }
uint32_t &VehicleFlags(Vehicle *v)                { return v->m_field3F8[0]; }
int32_t &VehicleMovingState(Vehicle *v)           { return reinterpret_cast<int32_t &>(v->m_field3F8[1]); }
uint8_t &StartedMovingFlag(Vehicle *v)            { return reinterpret_cast<uint8_t *>(&v->m_field408)[1]; }
uint8_t &StoppedMovingFlag(Vehicle *v)            { return reinterpret_cast<uint8_t *>(&v->m_field408)[2]; }
DoorEntry *DoorEntries(Vehicle *v)                { return reinterpret_cast<DoorEntry *>(static_cast<uintptr_t>(v->m_field2D4[2])); }
SeatEntry *SeatEntries(Vehicle *v)                { return static_cast<SeatEntry *>(v->m_seats); }
WheelEntry *WheelEntries(Vehicle *v)              { return static_cast<WheelEntry *>(v->m_wheelEntries); }
int32_t DoorCount(const Vehicle *v)               { return static_cast<int32_t>(v->m_field44C); }
uint8_t &DoorsEnabledFlag(Vehicle *v)             { return reinterpret_cast<uint8_t *>(&v->m_field3BC[13])[2]; }
uint8_t &HornPlayedFlag(Vehicle *v)               { return reinterpret_cast<uint8_t *>(&v->m_field318[1])[0]; }
int32_t &SirenState(Vehicle *v)                   { return reinterpret_cast<int32_t &>(v->m_field9AC); }
int32_t &SirenEnabledFlag(Vehicle *v)             { return reinterpret_cast<int32_t &>(v->m_field9B8[0]); }
uint32_t &SirenDamagedFlag(Vehicle *v)            { return reinterpret_cast<uint32_t &>(v->m_handle2B8); }
uint32_t &HornPressedFlag(Vehicle *v)             { return reinterpret_cast<uint32_t &>(v->m_handle2BC); }
int32_t &SavedRadioStation(Vehicle *v)            { return reinterpret_cast<int32_t &>(v->m_field810[0]); }
int32_t &RadioTimerMs(Vehicle *v)                 { return reinterpret_cast<int32_t &>(v->m_field810[1]); }
uint8_t &HasRadioFlag(Vehicle *v)                 { return reinterpret_cast<uint8_t *>(&v->m_field810[2])[1]; }
uint8_t &NpcEngineIdleFlag(Vehicle *v)            { return reinterpret_cast<uint8_t *>(&v->m_field85C)[1]; }
int32_t &SurfaceDriveMode(Vehicle *v)             { return reinterpret_cast<int32_t &>(v->m_field88C[0]); }
int32_t &VehiclePhysicsState(Vehicle *v)          { return reinterpret_cast<int32_t &>(v->m_field2E4[3]); }
int32_t &PrevVehiclePhysicsState(Vehicle *v)      { return reinterpret_cast<int32_t &>(v->m_field34C[3]); }
void *&TurretController(Vehicle *v)               { return reinterpret_cast<void *&>(v->m_field418); }
uint8_t &IsDeadOrInactiveFlag(Vehicle *v)         { return reinterpret_cast<uint8_t *>(&v->m_field3BC[10])[3]; }
uint8_t &IsDisabledOrParkedFlag(Vehicle *v)       { return reinterpret_cast<uint8_t *>(&v->m_field3BC[11])[0]; }
uint8_t &IsDestroyedFlag(Vehicle *v)              { return reinterpret_cast<uint8_t *>(&v->m_field3BC[12])[2]; }
float &ThrottleInput(Vehicle *v)                  { return reinterpret_cast<float &>(v->m_field1D4[3]); }
float &SteerInput(Vehicle *v)                     { return reinterpret_cast<float &>(v->m_field1D4[4]); }
float &TiltPitchInput(Vehicle *v)                 { return reinterpret_cast<float &>(v->m_field1D4[5]); }
float &TiltRollInput(Vehicle *v)                  { return reinterpret_cast<float &>(v->m_field1D4[6]); }
float &LiftInput(Vehicle *v)                      { return reinterpret_cast<float &>(v->m_field1D4[7]); }
float &LeanInput(Vehicle *v)                      { return reinterpret_cast<float &>(v->m_field55C[2]); }
int32_t &ActionParam(Vehicle *v)                  { return reinterpret_cast<int32_t &>(v->m_field55C[7]); }
uint8_t &StartDrivingFlag2D8(Vehicle *v)          { return reinterpret_cast<uint8_t *>(&v->m_field2D4[1])[0]; }
uint8_t &DestroyedStateFlag3E3(Vehicle *v)        { return reinterpret_cast<uint8_t *>(&v->m_field3BC[9])[3]; }
uint8_t &CleanedStateFlag3E2(Vehicle *v)          { return reinterpret_cast<uint8_t *>(&v->m_field3BC[9])[2]; }
uint8_t &Flag3EC(Vehicle *v)                      { return reinterpret_cast<uint8_t *>(&v->m_field3BC[12])[0]; }
uint8_t &Flag3F3(Vehicle *v)                      { return reinterpret_cast<uint8_t *>(&v->m_field3BC[13])[3]; }
uint8_t &NoDefaultTurretFlag46C(Vehicle *v)       { return reinterpret_cast<uint8_t *>(&v->m_field46C[0])[0]; }
uint8_t &LandingSoundBypassFlag46F(Vehicle *v)    { return reinterpret_cast<uint8_t *>(&v->m_field46C[0])[3]; }
uint8_t &WasAirborneFlag(Vehicle *v)              { return reinterpret_cast<uint8_t *>(&v->m_field7F0)[0]; }
uint8_t &PendingHornStopFlag(Vehicle *v)          { return reinterpret_cast<uint8_t *>(&v->m_field808)[0]; }
glitch::collada::CSkinnedMeshSceneNode *SkinMeshNode(Vehicle *v) { return reinterpret_cast<glitch::collada::CSkinnedMeshSceneNode *>(static_cast<uintptr_t>(v->m_vec3A4[2])); }
uint32_t *&ExplosionAnimRef(Vehicle *v)           { return reinterpret_cast<uint32_t *&>(v->m_field3BC[0]); }
float &CameraElevationAngle(Vehicle *v)           { return reinterpret_cast<float &>(v->m_field430); }
void **LodNodeArray(Vehicle *v)                   { return reinterpret_cast<void **>(&v->m_field8F8[1]); }
uint32_t **&ManagedObjectVecBegin(Vehicle *v)     { return reinterpret_cast<uint32_t **&>(v->m_field1D4[0]); }
uint32_t **&ManagedObjectVecEnd(Vehicle *v)       { return reinterpret_cast<uint32_t **&>(v->m_field1D4[1]); }

SoundPlayParams MakeStopSoundParams()
{
    SoundPlayParams params{};
    params.param0C = kDefaultSoundParam;
    params.gain = 1.0f;
    params.pitch = 1.0f;
    return params;
}

SoundPlayParams MakeLoopSoundParams(const G4Vec3f &position, float param0C, uint8_t flag19 = 0)
{
    SoundPlayParams params{};
    params.position = position;
    params.param0C = param0C;
    params.gain = 1.0f;
    params.pitch = 1.0f;
    params.loop = 1;
    params.flag19 = flag19;
    return params;
}

// ============================================================================
// Boundary wrappers around uncleaned external subsystems (STYLE.md 7.5)
// ============================================================================

int GetSoundManagerAddr()
{
    return static_cast<int>(reinterpret_cast<uintptr_t>(sub_5F28E0())); // G4_PTR32
}

void *GetPlayerCharacter()
{
    return reinterpret_cast<void *>(static_cast<uintptr_t>(sub_8F0680()));
}

bool IsPlayerInVehicle(Vehicle *vehicle)
{
    const int32_t seatCount = vehicle->m_seatCount;
    if (seatCount <= 0)
        return false;

    const SeatEntry *seats = SeatEntries(vehicle);
    for (int32_t i = 0; i < seatCount; ++i)
    {
        if (seats[i].occupant == GetPlayerCharacter())
            return true;
    }
    return false;
}

bool HasAnyOccupant(Vehicle *vehicle)
{
    const int32_t seatCount = vehicle->m_seatCount;
    if (seatCount <= 0)
        return false;

    const SeatEntry *seats = SeatEntries(vehicle);
    for (int32_t i = 0; i < seatCount; ++i)
    {
        if (seats[i].occupant != nullptr)
            return true;
    }
    return false;
}

vox::EmitterHandle::Self *AsEmitterHandle(void *handle)
{
    return reinterpret_cast<vox::EmitterHandle::Self *>(handle);
}

void PlayOneShot3DSound(const char *soundLabel, const G4Vec3f &pos, float param = kDefaultSoundParam)
{
    G4VoxEmitterHandleFull tempEmitter{};
    G4Vec3f posCopy = pos;
    sub_AC50D0(
        AsEmitterHandle(&tempEmitter),
        GetSoundManagerAddr(),
        reinterpret_cast<glf::Self *>(const_cast<char *>(soundLabel)),
        reinterpret_cast<int *>(&posCopy),
        FloatBits(param));
    vox::EmitterHandle::Destroy(AsEmitterHandle(&tempEmitter));
}

void PlayOneShot2DSound(const char *soundLabel, float param = kDefaultSoundParam)
{
    G4VoxEmitterHandleFull tempEmitter{};
    sub_AC4FE0(
        AsEmitterHandle(&tempEmitter),
        sub_5F28E0(),
        reinterpret_cast<glf::Self *>(const_cast<char *>(soundLabel)),
        FloatBits(param));
    vox::EmitterHandle::Destroy(AsEmitterHandle(&tempEmitter));
}

void StartLoopingSound(void *emitterHandle, int mode, const char *soundLabel, SoundPlayParams &params)
{
    G4VoxEmitterHandleFull tempEmitter{};
    sub_AC3450(
        AsEmitterHandle(&tempEmitter),
        GetSoundManagerAddr(),
        mode,
        reinterpret_cast<glf::Self *>(const_cast<char *>(soundLabel)),
        reinterpret_cast<int *>(&params));
    vox::EmitterHandle::opAssign(AsEmitterHandle(emitterHandle), AsEmitterHandle(&tempEmitter));
    vox::EmitterHandle::Destroy(AsEmitterHandle(&tempEmitter));
}

bool IsEmitterValid(void *emitterHandle)
{
    return static_cast<uint8_t>(sub_AB0DA0(GetSoundManagerAddr(), AsEmitterHandle(emitterHandle))) != 0;
}

bool IsEmitterPlaying(void *emitterHandle)
{
    return sub_AB0E80(GetSoundManagerAddr(), AsEmitterHandle(emitterHandle));
}

void SetEmitterPosition(void *emitterHandle, const G4Vec3f &pos)
{
    G4Vec3f posCopy = pos;
    sub_AB1ED0(GetSoundManagerAddr(), AsEmitterHandle(emitterHandle), &posCopy.x);
}

void SetEmitterState(void *emitterHandle, const char *stateName)
{
    sub_AB0DE0(GetSoundManagerAddr(), AsEmitterHandle(emitterHandle), const_cast<char *>(stateName));
}

void ControlEmitterWithParams(void *emitterHandle, int command, SoundPlayParams &params)
{
    sub_AB1FF0(
        GetSoundManagerAddr(),
        command,
        AsEmitterHandle(emitterHandle),
        static_cast<int>(reinterpret_cast<uintptr_t>(&params))); // G4_PTR32
}

void StopEmitterWithDefaultParams(void *emitterHandle)
{
    SoundPlayParams params = MakeStopSoundParams();
    ControlEmitterWithParams(emitterHandle, kSoundCommandStop, params);
}

void CommandEmitterFade(void *emitterHandle, int command, float fadeSec)
{
    sub_AB2FA0(GetSoundManagerAddr(), command, AsEmitterHandle(emitterHandle), FloatBits(fadeSec));
}

void ReleaseEmitter(void *emitterHandle)
{
    sub_AB2470(GetSoundManagerAddr(), AsEmitterHandle(emitterHandle));
}

void PlayEmitterWithGain(void *emitterHandle, float gain, bool flag = false)
{
    sub_AB46B0(GetSoundManagerAddr(), AsEmitterHandle(emitterHandle), FloatBits(gain), flag ? 1 : 0);
}

float ComputeEffectiveSfxVolume()
{
    const float masterGain = static_cast<float>(sub_AB1010(GetSoundManagerAddr()));
    const float sfxGain = static_cast<float>(sub_AB0FD0(GetSoundManagerAddr(), const_cast<char *>("g_sfx")));
    const float pausedGain = static_cast<float>(sub_AB0FD0(GetSoundManagerAddr(), const_cast<char *>("paused")));
    return (sfxGain * masterGain) * pausedGain;
}

void SyncVehicleSoundInstanceVolume(void *soundObj, float &cachedVolume)
{
    if (soundObj == nullptr)
        return;

    const float targetVolume = ComputeEffectiveSfxVolume();
    if (targetVolume != cachedVolume)
    {
        sub_B8E760(static_cast<int>(reinterpret_cast<uintptr_t>(soundObj)), targetVolume); // G4_PTR32
        cachedVolume = targetVolume;
    }
}

void UnregisterAndDeleteVehicleSound(void *&soundObj)
{
    if (soundObj == nullptr)
        return;

    sub_AB15B0(sub_5F28E0(), soundObj);
    if (soundObj != nullptr)
        G4_VCALL<void>(soundObj, 4);
    soundObj = nullptr;
}

void InitDefaultVehicleSoundParams(VehicleSoundUpdateParams &dst)
{
    VehicleSoundUpdateParams init{};
    init.rpm = 0;
    init.gear = -1;
    init.field28 = -1.0f;
    init.field2C = 0.0f;
    init.field30 = 1.0f;
    init.flag5C = 0;
    std::memcpy(&dst, &init, 93);
}

void InitVehicleSoundsConfig(VehicleSoundsInitConfig &cfg)
{
    std::memset(&cfg, 0, sizeof(cfg));
    vox::Vox3DEmitterParameters::Construct(
        reinterpret_cast<vox::Vox3DEmitterParameters::Self *>(cfg.voxParams));
    cfg.voxParams[0] = 1;
    cfg.voxParams[1] = static_cast<uint32_t>(FloatBits(FLT_MAX));
    cfg.voxParams[2] = static_cast<uint32_t>(FloatBits(1.0f));
    cfg.field3C = -1.0f;
    cfg.field40 = 0.0f;
    cfg.field44 = 1.0f;
}

size_t CowStringLength(const G4CowStringSlot &slot)
{
    return *reinterpret_cast<const uint32_t *>(slot.data - 12);
}

void MakeCowStringUnique(G4CowStringSlot &slot)
{
    if (*reinterpret_cast<const int32_t *>(slot.data - 4) >= 0)
        sub_19397C0(reinterpret_cast<const void **>(static_cast<void *>(&slot.data)));
}

bool IsAtvTemplate(const Vehicle *vehicle)
{
    if (CowStringLength(vehicle->m_templateId.m_name) == 0)
        return false;

    void *tmpl = vehicle->m_templateId.m_template;
    if (tmpl == nullptr)
        return false;

    if (G4_VCALL<int32_t>(tmpl, 28) == 5)
        return true;

    G4TemplateID atvId{};
    sub_AB7AC0(&atvId, reinterpret_cast<glf::Self *>(const_cast<char *>("ATV")));
    const bool isAtv = glf::Stricmp(
        reinterpret_cast<glf::Self *>(vehicle->m_templateId.m_name.data),
        atvId.m_name.data) == 0;
    g4_std::string::Destroy(&atvId.m_name);
    return isAtv;
}

bool IsTemplateType6(const Vehicle *vehicle)
{
    if (CowStringLength(vehicle->m_templateId.m_name) == 0)
        return false;
    void *tmpl = vehicle->m_templateId.m_template;
    return tmpl != nullptr && G4_VCALL<int32_t>(tmpl, 28) == 6;
}

const char *GetDoorsAndSeatsSound(int32_t seatType, size_t entryByteOffset)
{
    Vehicle::DoorsAndSeats *doorsAndSeats = Vehicle::DoorsAndSeats::GetInstance();
    const int32_t entryCount = static_cast<int32_t>(reinterpret_cast<uintptr_t>(doorsAndSeats->m_entries));
    const uintptr_t entryOffset = (seatType >= 0 && seatType < entryCount)
        ? static_cast<uintptr_t>(48 * seatType)
        : 0u;
    const uintptr_t tableBase = static_cast<uintptr_t>(dword_20D7D50);
    return *reinterpret_cast<const char *const *>(tableBase + entryOffset + entryByteOffset);
}

void *GetHudManagerInstance()
{
    if (byte_20D4980 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980)) != 0)
    {
        sub_82DAB0(&dword_20D49A0);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_835490), &dword_20D49A0, &unk_20D1280);
    }
    return byte_20D49A8 == 0 ? static_cast<void *>(&dword_20D49A0) : nullptr;
}

void *GetEventManagerInstance()
{
    if (byte_20D5480 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5480)) != 0)
    {
        sub_A6BF60(static_cast<int>(reinterpret_cast<uintptr_t>(&dword_20D54A0))); // G4_PTR32
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5480));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_A732E0), &dword_20D54A0, &unk_20D1280);
    }
    return byte_20D54A8 == 0 ? static_cast<void *>(&dword_20D54A0) : nullptr;
}

void *GetVehiclePoolManagerInstance()
{
    if (byte_20D4A50 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4A50)) != 0)
    {
        sub_5B3AF0(&dword_20D4A60);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4A50));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_5ABAF0), &dword_20D4A60, &unk_20D1280);
    }
    return byte_20D4A64 == 0 ? static_cast<void *>(&dword_20D4A60) : nullptr;
}

void *GetActiveTurretWeapon(Vehicle *vehicle)
{
    void *controller = TurretController(vehicle);
    if (controller == nullptr)
        return nullptr;
    if (static_cast<uint8_t>(sub_8ED150(static_cast<int>(reinterpret_cast<uintptr_t>(controller)))) == 0)
        return nullptr;
    return reinterpret_cast<void *>(static_cast<uintptr_t>(G4_VCALL<int32_t>(controller, 32)));
}

bool HasActiveTurretController(Vehicle *vehicle)
{
    void *controller = TurretController(vehicle);
    return controller != nullptr
        && static_cast<uint8_t>(sub_8ED150(static_cast<int>(reinterpret_cast<uintptr_t>(controller)))) != 0;
}

void *FindLodNode(uint32_t *rootNode, const char *name, int32_t lodIndex)
{
    uint32_t *nodeRef = nullptr;
    sub_866F00(reinterpret_cast<uint32_t *>(&nodeRef), rootNode);
    void *found = sub_87FA20(
        reinterpret_cast<const char **>(static_cast<void *>(&nodeRef)),
        static_cast<int>(reinterpret_cast<uintptr_t>(name)),
        lodIndex);
    sub_5EDFE0(&nodeRef);
    return found;
}

const uint8_t *GetCurrentQualityConfig()
{
    const uintptr_t base = static_cast<uintptr_t>(dword_20D90F0);
    return reinterpret_cast<const uint8_t *>(base + 540u * dword_20BAD70);
}

} // namespace

// ============================================================================
// VehicleAudio implementation
// ============================================================================

namespace VehicleAudio {

// Binary VA: 0x884390
void PlayHornSound(Vehicle *vehicle)
{
    const G4Vec3f pos = vehicle->GetPosition();
    PlayOneShot3DSound(vehicle->m_sndHornLabel.data, pos, kDefaultSoundParam);
    HornPlayedFlag(vehicle) = 1;
}

// Binary VA: 0x884420
void SyncSkidSoundVolume(Vehicle *vehicle)
{
    SyncVehicleSoundInstanceVolume(SkidVehicleSounds(vehicle), CachedSkidVolume(vehicle));
}

// Binary VA: 0x884500
void SyncEngineSoundVolume(Vehicle *vehicle)
{
    SyncVehicleSoundInstanceVolume(EngineVehicleSounds(vehicle), CachedEngineVolume(vehicle));
}

// Binary VA: 0x8845e0
void StopTankTurretSound(Vehicle *vehicle)
{
    G4VoxEmitterHandleFull &turretEmitter = vehicle->m_soundEmitters[kEmitterIndexTurret];
    if (IsEmitterPlaying(&turretEmitter))
    {
        CommandEmitterFade(&turretEmitter, kSoundCommandStop, kTurretStopFadeSec);
        ReleaseEmitter(&turretEmitter);
    }
    VehicleFlags(vehicle) &= ~kVehicleFlag_TurretSoundActive;
}

// Binary VA: 0x884670
bool StopPoliceSiren(Vehicle *vehicle)
{
    G4VoxEmitterHandleFull &sirenEmitter = vehicle->m_soundEmitters[kEmitterIndexSiren];
    if (!IsEmitterPlaying(&sirenEmitter))
        return false;

    CommandEmitterFade(&sirenEmitter, kSoundCommandStop, kDefaultFadeSec);
    SirenState(vehicle) = 0;
    return true;
}

// Binary VA: 0x8846f0
bool StopHornLoop(Vehicle *vehicle)
{
    G4VoxEmitterHandleFull &hornEmitter = vehicle->m_soundEmitters[kEmitterIndexHorn];
    if (!IsEmitterPlaying(&hornEmitter))
        return false;

    CommandEmitterFade(&hornEmitter, kSoundCommandStop, kDefaultFadeSec);
    return true;
}

// Binary VA: 0x884760
void PlayDoorCloseSound(Vehicle *vehicle)
{
    const G4Vec3f pos = vehicle->GetPosition();
    const char *closeSound = GetDoorsAndSeatsSound(vehicle->m_seatType, 16);
    PlayOneShot3DSound(closeSound, pos, kDefaultSoundParam);
}

// Binary VA: 0x884890
void CloseDoor(Vehicle *vehicle, int doorIndex)
{
    if (DoorsEnabledFlag(vehicle) == 0 || doorIndex < 0 || doorIndex >= DoorCount(vehicle))
        return;

    DoorEntry &door = DoorEntries(vehicle)[doorIndex];
    if (door.state == kDoorStateClosing || door.state == kDoorStateClosed)
        return;

    door.state = kDoorStateClosing;
    if (doorIndex < DoorCount(vehicle) && door.animController != nullptr)
    {
        sub_85D9E0(
            static_cast<int>(reinterpret_cast<uintptr_t>(vehicle)), // G4_PTR32
            doorIndex,
            door.closeAnimId,
            static_cast<int>(reinterpret_cast<uintptr_t>(&sub_860D20))); // G4_PTR32
    }

    if (GetDoorsAndSeatsSound(vehicle->m_seatType, 16) != nullptr)
        PlayDoorCloseSound(vehicle);
}

// Binary VA: 0x884a00
void DestroyVehicleSounds(Vehicle *vehicle)
{
    vehicle->_cleanupSounds(true);

    if (EngineVehicleSounds(vehicle) != nullptr)
    {
        UnregisterAndDeleteVehicleSound(EngineVehicleSounds(vehicle));
        CachedEngineVolume(vehicle) = 1.0f;
    }

    UnregisterAndDeleteVehicleSound(SkidVehicleSounds(vehicle));
}

// Binary VA: 0x884ac0
void OpenDoor(Vehicle *vehicle, int doorIndex)
{
    const int32_t doorCount = DoorCount(vehicle);
    if (doorIndex < 0 || doorIndex >= doorCount || DoorsEnabledFlag(vehicle) == 0)
        return;

    DoorEntry *doors = DoorEntries(vehicle);
    DoorEntry &door = doors[doorIndex];
    if (door.state == kDoorStateOpen || door.state == kDoorStateOpening)
        return;

    bool anyDoorNotClosed = false;
    for (int32_t i = 0; i < doorCount; ++i)
    {
        if (doors[i].state != kDoorStateClosed)
        {
            anyDoorNotClosed = true;
            break;
        }
    }

    if (!anyDoorNotClosed)
    {
        glitch::collada::CSkinnedMeshSceneNode *skinMesh = SkinMeshNode(vehicle);
        if (skinMesh != nullptr)
            glitch::collada::CSkinnedMeshSceneNode::setIsSkinningEnabled(skinMesh, true);
    }

    DoorEntry &targetDoor = DoorEntries(vehicle)[doorIndex];
    targetDoor.state = kDoorStateOpening;

    if (doorIndex < DoorCount(vehicle) && targetDoor.animController != nullptr)
    {
        G4_VCALL<void>(targetDoor.animController, 52, targetDoor.openAnimId);
        auto **cbSlotPtr = reinterpret_cast<AnimCallbackSlot **>(
            static_cast<uintptr_t>(G4_VCALL<uint32_t>(targetDoor.animController, 68)));
        AnimCallbackSlot *cbSlot = *cbSlotPtr;
        if (cbSlot != nullptr)
        {
            G4_VCALL<void>(cbSlot, 16, cbSlot->param10);
            DoorEntry *refreshedDoor = &DoorEntries(vehicle)[doorIndex];
            refreshedDoor->owner = vehicle;
            refreshedDoor->doorIndex = doorIndex;
            cbSlot->callbackFn = reinterpret_cast<void *>(&sub_85D2A0);
            cbSlot->userData = refreshedDoor;
        }
    }

    const char *openSound = GetDoorsAndSeatsSound(vehicle->m_seatType, 28);
    if (openSound == nullptr)
        return;

    G4Vec3f soundPos{-1.0f, -1.0f, -1.0f};
    if (doorIndex < DoorCount(vehicle))
    {
        int *doorNode = DoorEntries(vehicle)[doorIndex].nodePtr;
        if (doorNode != nullptr)
            sub_5EBF20(&soundPos.x, doorNode);
    }

    const char *openSoundNow = GetDoorsAndSeatsSound(vehicle->m_seatType, 28);
    PlayOneShot3DSound(openSoundNow, soundPos, kDefaultSoundParam);
}

// Binary VA: 0x884e20
void StartTankTurretSound(Vehicle *vehicle)
{
    G4VoxEmitterHandleFull &turretEmitter = vehicle->m_soundEmitters[kEmitterIndexTurret];
    if (IsEmitterPlaying(&turretEmitter))
        return;

    const G4Vec3f pos = vehicle->GetPosition();
    SoundPlayParams params = MakeLoopSoundParams(pos, kTurretMoveSoundParam);
    StartLoopingSound(&turretEmitter, 0, "tank_turret_move", params);
}

// Binary VA: 0x884f40
void StartPoliceSiren(Vehicle *vehicle)
{
    G4VoxEmitterHandleFull &sirenEmitter = vehicle->m_soundEmitters[kEmitterIndexSiren];
    if (IsEmitterPlaying(&sirenEmitter))
        return;

    const G4Vec3f pos = vehicle->GetPosition();
    const int32_t variant = static_cast<int32_t>(lrand48() % 4);
    const char *sirenName = "sfx_npc_police_siren_2";
    if (variant == 0)
        sirenName = "sfx_npc_police_siren_1";
    else if (variant == 2)
        sirenName = "sfx_npc_police_siren_3";
    else if (variant == 3)
        sirenName = "sfx_npc_police_siren_4";

    SoundPlayParams params = MakeLoopSoundParams(pos, kPoliceSirenSoundParam, 1);
    StartLoopingSound(&sirenEmitter, 1, sirenName, params);
    SirenState(vehicle) = 1;
}

// Binary VA: 0x885100
void StartHornLoop(Vehicle *vehicle)
{
    G4VoxEmitterHandleFull &hornEmitter = vehicle->m_soundEmitters[kEmitterIndexHorn];
    if (IsEmitterPlaying(&hornEmitter))
        return;

    const G4Vec3f pos = vehicle->GetPosition();
    const uintptr_t soundSetEntry = static_cast<uintptr_t>(dword_20D7D30)
        + (static_cast<uintptr_t>(vehicle->m_sndVehicleSoundSet) << 6);
    const char *hornSound = *reinterpret_cast<const char *const *>(soundSetEntry + 48);

    SoundPlayParams params = MakeLoopSoundParams(pos, kDefaultSoundParam);
    StartLoopingSound(&hornEmitter, 0, hornSound, params);
}

// Binary VA: 0x885230
void MenuCleanup(Vehicle *vehicle)
{
    StopEmitterWithDefaultParams(&vehicle->m_soundEmitters[kEmitterIndexMenu]);
    VehicleFlags(vehicle) &= ~kVehicleFlag_MenuCleanupMask;
    vehicle->UpdateCarSounds(0);
}

// Binary VA: 0x8852d0
void CleanupSounds(Vehicle *vehicle)
{
    if (vehicle->m_seatCount > 0)
    {
        void *driver = SeatEntries(vehicle)[0].occupant;
        if (driver != nullptr)
        {
            if (HasActiveTurretController(vehicle))
            {
                void *curDriver = vehicle->m_seatCount > 0 ? SeatEntries(vehicle)[0].occupant : nullptr;
                void *turretWeapon = GetActiveTurretWeapon(vehicle);
                sub_5C3D50(
                    static_cast<int>(reinterpret_cast<uintptr_t>(turretWeapon)), // G4_PTR32
                    static_cast<int>(reinterpret_cast<uintptr_t>(curDriver)),    // G4_PTR32
                    1);
            }

            void *curDriver = vehicle->m_seatCount > 0 ? SeatEntries(vehicle)[0].occupant : nullptr;
            sub_981EE0(static_cast<int>(reinterpret_cast<uintptr_t>(curDriver)), 0); // G4_PTR32
        }

        if (IsPlayerInVehicle(vehicle))
            SavedRadioStation(vehicle) = sub_AB5060(GetSoundManagerAddr());
    }

    if (EngineVehicleSounds(vehicle) != nullptr)
    {
        sub_B8E5E0(static_cast<int>(reinterpret_cast<uintptr_t>(EngineVehicleSounds(vehicle)))); // G4_PTR32
        CachedEngineVolume(vehicle) = 1.0f;
    }

    if (SkidVehicleSounds(vehicle) != nullptr)
    {
        sub_B8E5E0(static_cast<int>(reinterpret_cast<uintptr_t>(SkidVehicleSounds(vehicle)))); // G4_PTR32
        g4_std_compat::string_assign(&vehicle->m_sndSkidSounds, &unk_1B15112, 0);
    }

    StopEmitterWithDefaultParams(&vehicle->m_soundEmitters[kEmitterIndexSurface]);
    StopEmitterWithDefaultParams(&vehicle->m_soundEmitters[kEmitterIndexNpcEngine]);
    StopEmitterWithDefaultParams(&vehicle->m_ambientEmitter);
    StopEmitterWithDefaultParams(&vehicle->m_soundEmitters[kEmitterIndexSecondary]);

    vehicle->UpdateSounds(0, true);
}

// Binary VA: 0x885670 (migrated from g4r_885670)
void UpdateAmbient3dSound(Vehicle *vehicle)
{
    G4VoxEmitterHandle &ambientEmitter = vehicle->m_ambientEmitter;
    if (!IsEmitterValid(&ambientEmitter))
        return;

    const G4Vec3f pos = vehicle->GetPosition();
    SetEmitterPosition(&ambientEmitter, pos);

    if (!IsPlayerInVehicle(vehicle)
        && IsDisabledOrParkedFlag(vehicle) == 0
        && IsDeadOrInactiveFlag(vehicle) == 0
        && vehicle->m_seatCount > 0
        && SeatEntries(vehicle)[0].occupant != nullptr)
    {
        if (!IsEmitterPlaying(&ambientEmitter))
            PlayEmitterWithGain(&ambientEmitter, 0.0f, false);
        return;
    }

    StopEmitterWithDefaultParams(&ambientEmitter);
}

// Binary VA: 0x885830 (migrated from g4r_885830)
void SetVehicleActionAndIdleEngine(Vehicle *vehicle, int action)
{
    ActionParam(vehicle) = action;
    VehicleFlags(vehicle) = (VehicleFlags(vehicle) & ~0xBu) | kVehicleFlag_ActionBit;

    if (!IsPlayerInVehicle(vehicle) && NpcEngineIdleFlag(vehicle) == 0)
    {
        SetEmitterState(&vehicle->m_soundEmitters[kEmitterIndexNpcEngine], "idle");
        NpcEngineIdleFlag(vehicle) = 1;
    }
}

// Binary VA: 0x8858f0 (migrated from g4r_8858f0)
void StartDriving(Vehicle *vehicle)
{
    const bool playerInVehicle = IsPlayerInVehicle(vehicle);
    if (playerInVehicle && EngineVehicleSounds(vehicle) != nullptr)
    {
        StopEmitterWithDefaultParams(&vehicle->m_soundEmitters[kEmitterIndexNpcEngine]);
        sub_B8E510(static_cast<int>(reinterpret_cast<uintptr_t>(EngineVehicleSounds(vehicle))), 1); // G4_PTR32
        CachedEngineVolume(vehicle) = 1.0f;
        vehicle->m_isEngineAudioActive = true;
    }
    else if (!playerInVehicle)
    {
        G4VoxEmitterHandleFull &npcEngineEmitter = vehicle->m_soundEmitters[kEmitterIndexNpcEngine];
        CommandEmitterFade(&npcEngineEmitter, kSoundCommandPlay, kDefaultFadeSec);
        SetEmitterState(&npcEngineEmitter, "idle");
        NpcEngineIdleFlag(vehicle) = 1;
    }

    if (vehicle->m_seatCount > 0
        && SeatEntries(vehicle)[0].occupant == GetPlayerCharacter()
        && byte_20C15B0 != 0)
    {
        sub_62F450(0);
    }

    VehicleFlags(vehicle) |= kVehicleFlag_Driving;
    StartDrivingFlag2D8(vehicle) = 0;

    const int trailManager = sub_626240();
    if (trailManager != 0)
    {
        if (!IsPlayerInVehicle(vehicle))
        {
            VehicleFlags(vehicle) |= kVehicleFlag_AiControlled;
            return;
        }

        sub_635D40(sub_626240());
        int32_t wheelTrailWidth = vehicle->m_wheelTrailWidth;
        if (wheelTrailWidth == -1)
        {
            wheelTrailWidth = static_cast<int32_t>(static_cast<float>(vehicle->GetWheelWidth()));
            vehicle->m_wheelTrailWidth = wheelTrailWidth;
        }
        if (wheelTrailWidth > 0)
            sub_635B90(sub_626240(), FloatBits(static_cast<float>(wheelTrailWidth)));
    }

    if (vehicle->m_seatCount > 0 && SeatEntries(vehicle)[0].occupant == GetPlayerCharacter())
        VehicleFlags(vehicle) &= ~kVehicleFlag_AiControlled;
    else
        VehicleFlags(vehicle) |= kVehicleFlag_AiControlled;
}

// Binary VA: 0x885bc0
void StartTurretPlatformDriving(Vehicle *vehicle)
{
    void *turretWeapon = GetActiveTurretWeapon(vehicle);
    if (turretWeapon != nullptr && (reinterpret_cast<const uint8_t *>(turretWeapon)[601] & 0x40u) != 0)
        sub_5BE9A0(*reinterpret_cast<const int *>(reinterpret_cast<const uint8_t *>(turretWeapon) + 844), 1u);

    StartDriving(vehicle);
}

// Binary VA: 0x885c50 (migrated from g4r_885c50; phantom long double stripped)
void StopDriving(Vehicle *vehicle)
{
    vehicle->_cleanupSounds(false);

    if (vehicle->isStopped() && IsPlayerInVehicle(vehicle))
        vehicle->m_isEngineAudioActive = false;

    const int32_t wheelCount = vehicle->m_numberOfWheels;
    WheelEntry *wheels = WheelEntries(vehicle);
    for (int32_t i = wheelCount - 1; i >= 0; --i)
    {
        if (wheels[i].fxHandle != 0)
            sub_7B02E0(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(wheels[i].fxHandle)));
    }

    for (int32_t i = 0; i < vehicle->m_numberOfWheels; ++i)
    {
        WheelEntry &wheel = WheelEntries(vehicle)[i];
        if (wheel.trailHandle != 0)
        {
            sub_635CF0(sub_626240(), wheel.trailHandle);
            wheel.trailHandle = 0;
        }
    }

    if (!IsPlayerInVehicle(vehicle))
    {
        void *player = GetPlayerCharacter();
        if (G4_VCALL<int32_t>(player, 456) == 0)
            sub_AB5090(0.0L, GetSoundManagerAddr());
    }

    VehicleFlags(vehicle) &= ~kVehicleFlag_Driving;
    SteerInput(vehicle) = 0.0f;
    ThrottleInput(vehicle) = 0.0f;
    vehicle->m_field1D4[9] = 0;
}

// Binary VA: 0x885e00 (phantom long double stripped)
void StopTurretPlatformDriving(Vehicle *vehicle)
{
    void *turretWeapon = GetActiveTurretWeapon(vehicle);
    if (turretWeapon != nullptr && (reinterpret_cast<const uint8_t *>(turretWeapon)[601] & 0x40u) != 0)
        sub_5BE9A0(*reinterpret_cast<const int *>(reinterpret_cast<const uint8_t *>(turretWeapon) + 844), 1u);

    StopDriving(vehicle);
}

// Binary VA: 0x885e80
void UpdateSurfaceDriveSound(Vehicle *vehicle)
{
    G4VoxEmitterHandleFull &surfaceEmitter = vehicle->m_soundEmitters[kEmitterIndexSurface];
    if (SurfaceDriveMode(vehicle) != 2)
    {
        if (IsEmitterPlaying(&surfaceEmitter))
            StopEmitterWithDefaultParams(&surfaceEmitter);
        return;
    }

    const int32_t rearLeftMat = G4_VCALL<int32_t>(vehicle->m_physicsVehicleBody, 56, 2);
    const int32_t rearRightMat = G4_VCALL<int32_t>(vehicle->m_physicsVehicleBody, 56, 3);
    const int32_t dominantMat = std::max(rearLeftMat, rearRightMat);

    const int32_t surfaceIdx = sub_C1C090(
        static_cast<int>(reinterpret_cast<uintptr_t>(vehicle)), // G4_PTR32
        dominantMat,
        const_cast<char *>("Vehicle"));

    G4CowStringSlot targetLabel{};
    g4_std::string::construct_copy(&targetLabel, &vehicle->m_sndString858);

    if (surfaceIdx >= 0 && static_cast<uint32_t>(surfaceIdx) < dword_20D9BE0)
    {
        const uintptr_t entryAddr = static_cast<uintptr_t>(dword_20D9BD0)
            + static_cast<uintptr_t>(76 * surfaceIdx);
        const char *surfaceSound = *reinterpret_cast<const char *const *>(entryAddr + 48);
        g4_std_compat::string_assign(&targetLabel, surfaceSound, std::strlen(surfaceSound));
    }

    const size_t targetLen = CowStringLength(targetLabel);
    const size_t currentLen = CowStringLength(vehicle->m_sndString858);
    if (IsEmitterPlaying(&surfaceEmitter)
        && targetLen == currentLen
        && std::memcmp(targetLabel.data, vehicle->m_sndString858.data, targetLen) == 0)
    {
        const G4Vec3f pos = vehicle->GetPosition();
        SetEmitterPosition(&surfaceEmitter, pos);
    }
    else
    {
        g4_std::string::assign_str(&vehicle->m_sndString858, &targetLabel);
        StopEmitterWithDefaultParams(&surfaceEmitter);

        const G4Vec3f pos = vehicle->GetPosition();
        SoundPlayParams params = MakeLoopSoundParams(pos, kDefaultSoundParam);
        StartLoopingSound(&surfaceEmitter, 0, vehicle->m_sndString858.data, params);
    }

    g4_std::string::Destroy(&targetLabel);
}

// Binary VA: 0x886200 (migrated from g4r_886200)
void InitSounds(Vehicle *vehicle)
{
    if (EngineVehicleSounds(vehicle) != nullptr)
        return;

    auto *engineSound = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_4EBBF0(8u, 1)));
    sub_B8DC70(engineSound);
    EngineVehicleSounds(vehicle) = engineSound;

    InitDefaultVehicleSoundParams(EngineSoundParams(vehicle));

    VehicleSoundsInitConfig initConfig{};
    InitVehicleSoundsConfig(initConfig);

    // Preserve x86 -fsigned-char tolower semantics (0x886529): sign-extended negative
    // bytes fail `cmp eax, 0xff; ja skip` and are left untouched.
    const size_t soundNameLen = CowStringLength(vehicle->m_sndVehicleSounds);
    for (size_t i = 0; i < soundNameLen; ++i)
    {
        MakeCowStringUnique(vehicle->m_sndVehicleSounds);
        char *dst = vehicle->m_sndVehicleSounds.data + i;
        MakeCowStringUnique(vehicle->m_sndVehicleSounds);
        const char ch = vehicle->m_sndVehicleSounds.data[i];
        const int32_t signedCh = static_cast<signed char>(ch);
        if (static_cast<uint32_t>(signedCh) <= 0xFFu)
            *dst = static_cast<char>(std::tolower(signedCh));
        else
            *dst = ch;
    }

    G4CowStringSlot configName{};
    g4_std::string::construct_copy(&configName, &vehicle->m_sndVehicleSoundsConfig);
    if (GetCurrentQualityConfig()[345] != 0)
        g4_std::string::assign_str(&configName, &vehicle->m_sndVehicleSoundsConfigLow);

    if (static_cast<uint8_t>(sub_BB1BA0(
            0.0L,
            reinterpret_cast<char **>(EngineVehicleSounds(vehicle)),
            vehicle->m_sndVehicleSounds.data,
            configName.data,
            reinterpret_cast<uint32_t *>(&initConfig),
            0)) != 0)
    {
        sub_AB1570(
            GetSoundManagerAddr(),
            static_cast<int>(reinterpret_cast<uintptr_t>(EngineVehicleSounds(vehicle)))); // G4_PTR32
    }

    CachedEngineVolume(vehicle) = 1.0f;
    SyncEngineSoundVolume(vehicle);
    g4_std::string::Destroy(&configName);
}

// Binary VA: 0x886660 (phantom long double stripped)
void SyncPlayerRadioHud(Vehicle *vehicle)
{
    if (byte_20C15B0 == 0)
        return;

    if (HasRadioFlag(vehicle) != 0)
    {
        if ((VehicleFlags(vehicle) & kVehicleFlag_RadioInitialized) != 0)
        {
            sub_AC41A0(0.0L, GetSoundManagerAddr(), SavedRadioStation(vehicle));
        }
        else
        {
            sub_AC41A0(0.0L, GetSoundManagerAddr(), vehicle->m_defaultRadio);
            VehicleFlags(vehicle) |= kVehicleFlag_RadioInitialized;
            SavedRadioStation(vehicle) = vehicle->m_defaultRadio;
        }

        sub_82A420(static_cast<int>(reinterpret_cast<uintptr_t>(GetHudManagerInstance())), kHudRadioWidgetId, 1); // G4_PTR32
        sub_82A280(static_cast<int>(reinterpret_cast<uintptr_t>(GetHudManagerInstance())), kHudRadioWidgetId, 1, 0); // G4_PTR32
    }
    else
    {
        sub_82A280(static_cast<int>(reinterpret_cast<uintptr_t>(GetHudManagerInstance())), kHudRadioWidgetId, 0, 0); // G4_PTR32
        sub_82A420(static_cast<int>(reinterpret_cast<uintptr_t>(GetHudManagerInstance())), kHudRadioWidgetId, 0); // G4_PTR32
    }
}

// Binary VA: 0x886940
void UpdateHornSound(Vehicle *vehicle, bool forceStop)
{
    G4VoxEmitterHandleFull &hornEmitter = vehicle->m_soundEmitters[kEmitterIndexHorn];
    if (forceStop || HornPressedFlag(vehicle) == 0)
    {
        if (IsEmitterPlaying(&hornEmitter))
            CommandEmitterFade(&hornEmitter, kSoundCommandStop, kDefaultFadeSec);
    }
    else
    {
        StartHornLoop(vehicle);
    }

    const G4Vec3f pos = vehicle->GetPosition();
    SetEmitterPosition(&hornEmitter, pos);
}

// Binary VA: 0x886a00 (migrated from g4r_886a00)
void OnVehicleDestroyed(Vehicle *vehicle)
{
    for (int32_t i = 0; i < vehicle->m_seatCount; ++i)
    {
        void *occupant = SeatEntries(vehicle)[i].occupant;
        if (occupant == nullptr)
            continue;

        if (occupant == GetPlayerCharacter())
        {
            void *player = GetPlayerCharacter();
            G4_VCALL<void>(player, 108, 1);
            void *playerAgain = GetPlayerCharacter();
            *reinterpret_cast<G4SecureInt32 *>(reinterpret_cast<uint8_t *>(playerAgain) + 288) = 0;
        }
        else
        {
            G4_VCALL<void>(occupant, 108, 1);
            *reinterpret_cast<G4SecureInt32 *>(reinterpret_cast<uint8_t *>(occupant) + 288) = 0;
        }
    }

    vehicle->stopDriving();
    vehicle->Stop();
    StopPoliceSiren(vehicle);
    sub_C1A860(vehicle);

    DestroyedStateFlag3E3(vehicle) = 1;
    if (static_cast<uint8_t>(sub_C16830(static_cast<int>(reinterpret_cast<uintptr_t>(vehicle)))) == 0)
        vehicle->setTransparent(false, 1.0f);

    vehicle->m_maxHealthSecure = 0;
    IsDestroyedFlag(vehicle) = 1;
    vehicle->onSetLod(0);

    G4Vec3f destroyedTint{
        vehicle->m_destroyedColorOffset.x * kByteToUnitColor,
        vehicle->m_destroyedColorOffset.y * kByteToUnitColor,
        vehicle->m_destroyedColorOffset.z * kByteToUnitColor};
    sub_8780D0(
        reinterpret_cast<uint32_t *>(vehicle),
        0,
        static_cast<int>(reinterpret_cast<uintptr_t>(&destroyedTint))); // G4_PTR32

    VehicleDestroyedEvent event{};
    event.vptr = &off_2061AE0;
    event.eventId = kVehicleDestroyedEventId;
    event.vehicle = vehicle;
    event.param0C = G4_VCALL<int32_t>(vehicle, 252);
    event.lastDamageFilter = vehicle->GetLastDamageFilter();

    sub_A736A0(reinterpret_cast<uint32_t *>(GetEventManagerInstance()), &event);
}

// Binary VA: 0x886ce0 (migrated from g4r_886ce0)
void UpdatePoliceSiren(Vehicle *vehicle, bool forceStop)
{
    auto notifySirenActive = [vehicle](bool active) {
        G4_VCALL<void>(vehicle, 120, 71, active ? 1 : 0);
    };

    const bool canRunSiren = !forceStop
        && SirenEnabledFlag(vehicle) != 0
        && HasAnyOccupant(vehicle)
        && SeatEntries(vehicle)[0].occupant != GetPlayerCharacter()
        && IsDeadOrInactiveFlag(vehicle) == 0
        && IsDestroyedFlag(vehicle) == 0;

    if (!canRunSiren)
    {
        if (StopPoliceSiren(vehicle))
        {
            notifySirenActive(false);
            return;
        }
        notifySirenActive(SirenState(vehicle) != 0);
        return;
    }

    void *driver = vehicle->m_seatCount > 0 ? SeatEntries(vehicle)[0].occupant : nullptr;
    void *targetObj = driver != nullptr
        ? *reinterpret_cast<void **>(reinterpret_cast<uint8_t *>(driver) + 2296)
        : nullptr;

    bool shouldSoundHornInstead = (targetObj == nullptr);
    if (targetObj != nullptr)
    {
        const G4Vec3f targetPos = G4_VCALL<G4Vec3f>(targetObj, 52);
        const G4Vec3f vehiclePos = vehicle->GetPosition();
        const float dx = vehiclePos.x - targetPos.x;
        const float dy = vehiclePos.y - targetPos.y;
        const float dz = vehiclePos.z - targetPos.z;
        const float distSq = (dy * dy + dx * dx) + dz * dz;
        shouldSoundHornInstead = (distSq <= kPoliceSirenMaxDistSqCm);
    }

    if (shouldSoundHornInstead)
    {
        StopPoliceSiren(vehicle);
        HornPlayedFlag(vehicle) = 0;
        PlayHornSound(vehicle);
        notifySirenActive(SirenState(vehicle) != 0);
        return;
    }

    StartPoliceSiren(vehicle);
    G4VoxEmitterHandleFull &sirenEmitter = vehicle->m_soundEmitters[kEmitterIndexSiren];
    if (!IsEmitterPlaying(&sirenEmitter))
    {
        notifySirenActive(SirenState(vehicle) != 0);
        return;
    }

    const G4Vec3f pos = vehicle->GetPosition();
    SetEmitterPosition(&sirenEmitter, pos);

    if (SirenDamagedFlag(vehicle) != 0)
    {
        SetEmitterState(&sirenEmitter, "damaged");
        SirenState(vehicle) = 2;
    }
    else
    {
        SetEmitterState(&sirenEmitter, "good");
        SirenState(vehicle) = 1;
    }

    notifySirenActive(true);
}

// Binary VA: 0x886fe0 (migrated from g4r_886fe0)
void UpdateCarSounds(Vehicle *vehicle, int dt)
{
    if (!IsPlayerInVehicle(vehicle))
    {
        G4VoxEmitterHandleFull &npcEngineEmitter = vehicle->m_soundEmitters[kEmitterIndexNpcEngine];
        if (NpcEngineIdleFlag(vehicle) != 0)
        {
            if (static_cast<float>(vehicle->getSpeed()) >= kNpcEngineRideSpeedThreshold)
            {
                SetEmitterState(&npcEngineEmitter, "ride");
                NpcEngineIdleFlag(vehicle) = 0;
            }
        }
        else if (static_cast<float>(vehicle->getSpeed()) < kNpcEngineRideSpeedThreshold)
        {
            SetEmitterState(&npcEngineEmitter, "idle");
            NpcEngineIdleFlag(vehicle) = 1;
        }

        if (IsEmitterValid(&npcEngineEmitter) && !IsPlayerInVehicle(vehicle))
        {
            if (IsDisabledOrParkedFlag(vehicle) != 0
                || IsDeadOrInactiveFlag(vehicle) != 0
                || vehicle->m_seatCount <= 0
                || SeatEntries(vehicle)[0].occupant == nullptr)
            {
                StopEmitterWithDefaultParams(&npcEngineEmitter);
            }
            else
            {
                PlayEmitterWithGain(&npcEngineEmitter, 1.0f, false);
            }

            const G4Vec3f pos = vehicle->GetPosition();
            SetEmitterPosition(&npcEngineEmitter, pos);
        }
        return;
    }

    void *engineSound = EngineVehicleSounds(vehicle);
    if (engineSound == nullptr || vehicle->m_soundState == 6)
        return;

    G4Vec3f listenerPos{};
    G4Vec3f listenerFwd{};
    G4Vec3f listenerUp{};
    sub_AB1400(GetSoundManagerAddr(), &listenerPos.x);
    sub_AB1490(GetSoundManagerAddr(), &listenerFwd.x, &listenerUp.x);

    VehicleSoundUpdateParams &params = EngineSoundParams(vehicle);
    std::memset(params.fields08, 0, sizeof(params.fields08));
    params.field28 = -1.0f;
    params.field2C = 0.0f;
    params.field30 = 1.0f;
    std::memset(params.fields34, 0, sizeof(params.fields34));

    PhysicsVehicleStatusRaw status{};
    if (vehicle->m_physicsVehicleBody != nullptr)
    {
        G4_VCALL<void>(vehicle->m_physicsVehicleBody, 20, &status);
        vehicle->SmoothRPMCurveForSound(reinterpret_cast<PhysicsVehicleStatus &>(status), dt);
    }
    vehicle->SpecialUpdateStatus(reinterpret_cast<PhysicsVehicleStatus &>(status));

    params.rpm = static_cast<int32_t>(status.rpm);
    params.gear = status.gear;

    const int engineSoundAddr = static_cast<int>(reinterpret_cast<uintptr_t>(engineSound)); // G4_PTR32
    if (IsAtvTemplate(vehicle) && VehiclePhysicsState(vehicle) == 3)
    {
        params.gear = 0;
        params.rpm = sub_B8E320(engineSoundAddr);
    }

    const int32_t minRpm = sub_B8E320(engineSoundAddr);
    if (params.rpm < minRpm)
    {
        params.rpm = sub_B8E320(engineSoundAddr);
    }
    else
    {
        const int32_t maxRpm = sub_B8E3A0(engineSoundAddr);
        if (params.rpm > maxRpm)
            params.rpm = sub_B8E3A0(engineSoundAddr);
    }

    vehicle->m_soundState = sub_B8E8B0(0.0L, engineSoundAddr, reinterpret_cast<int *>(&params));
    SyncEngineSoundVolume(vehicle);
    SyncSkidSoundVolume(vehicle);
    UpdateSurfaceDriveSound(vehicle);
}

// Binary VA: 0x887750
void PlayHornSoundOnce(Vehicle *vehicle)
{
    if (HornPlayedFlag(vehicle) == 0)
        PlayHornSound(vehicle);
}

// Binary VA: 0x8877f0 (migrated from g4r_8877f0)
void LoadSkidSoundBank(Vehicle *vehicle, const char *bankName)
{
    if (GetCurrentQualityConfig()[472] != 0)
        return;

    if (bankName[0] != '\0'
        && g4_std::string::compare(&vehicle->m_sndSkidSounds, const_cast<char *>(bankName)) == 0)
    {
        return;
    }

    UnregisterAndDeleteVehicleSound(SkidVehicleSounds(vehicle));

    auto *skidSound = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_4EBBF0(8u, 1)));
    sub_B8DC70(skidSound);
    SkidVehicleSounds(vehicle) = skidSound;

    InitDefaultVehicleSoundParams(SkidSoundParams(vehicle));
    SkidSoundParams(vehicle).rpm = 100;

    VehicleSoundsInitConfig initConfig{};
    InitVehicleSoundsConfig(initConfig);

    if (static_cast<uint8_t>(sub_BB1BA0(
            0.0L,
            reinterpret_cast<char **>(SkidVehicleSounds(vehicle)),
            const_cast<char *>(bankName),
            vehicle->m_sndSkidSoundsConfig.data,
            reinterpret_cast<uint32_t *>(&initConfig),
            0)) != 0)
    {
        const int skidAddr = static_cast<int>(reinterpret_cast<uintptr_t>(SkidVehicleSounds(vehicle))); // G4_PTR32
        sub_AB1570(GetSoundManagerAddr(), skidAddr);
        sub_B8E510(skidAddr, 1);
    }

    g4_std::string::assign(
        &vehicle->m_sndSkidSounds,
        reinterpret_cast<int *>(const_cast<char *>(bankName)),
        std::strlen(bankName));
    CachedSkidVolume(vehicle) = 1.0f;
    SyncSkidSoundVolume(vehicle);
}

// Binary VA: 0x887e80 (migrated from g4r_887e80)
void UpdateSounds(Vehicle *vehicle, int dt, bool forceStop)
{
    UpdatePoliceSiren(vehicle, forceStop);
    UpdateHornSound(vehicle, forceStop);

    if (HasActiveTurretController(vehicle))
    {
        void *turretWeapon = GetActiveTurretWeapon(vehicle);
        void *turretMotor = *reinterpret_cast<void **>(reinterpret_cast<uint8_t *>(turretWeapon) + 844);
        bool turretMoving = false;
        if (turretMotor != nullptr)
            turretMoving = static_cast<float>(G4_VCALL<double>(turretMotor, 60)) > kTurretMotorMoveThreshold;

        void *controller = TurretController(vehicle);
        const bool turretActive = !forceStop
            && controller != nullptr
            && *reinterpret_cast<const int32_t *>(reinterpret_cast<const uint8_t *>(controller) + 52) == 1
            && turretMoving;

        if (turretActive)
        {
            StartTankTurretSound(vehicle);
            G4VoxEmitterHandleFull &turretEmitter = vehicle->m_soundEmitters[kEmitterIndexTurret];
            if (IsEmitterPlaying(&turretEmitter))
            {
                void *curTurretWeapon = GetActiveTurretWeapon(vehicle);
                const G4Vec3f turretPos = G4_VCALL<G4Vec3f>(curTurretWeapon, 52);
                SetEmitterPosition(&turretEmitter, turretPos);
            }
        }
        else
        {
            StopTankTurretSound(vehicle);
        }
    }

    const float speed = static_cast<float>(vehicle->getSpeed());
    if (speed > kVehicleMovingSpeedThreshold && VehicleMovingState(vehicle) == 0)
    {
        VehicleMovingState(vehicle) = 1;
        StartedMovingFlag(vehicle) = 1;
    }
    else if (speed < kVehicleStoppedSpeedThreshold && VehicleMovingState(vehicle) == 1)
    {
        VehicleMovingState(vehicle) = 0;
        StoppedMovingFlag(vehicle) = 1;
    }

    vehicle->playDriveSfx(static_cast<uint32_t>(speed));
    vehicle->UpdateCarSounds(dt);

    if (vehicle->m_seatCount > 0
        && SeatEntries(vehicle)[0].occupant == GetPlayerCharacter()
        && byte_20C15B0 != 0
        && static_cast<uint8_t>(sub_62F450(0)) != 0)
    {
        RadioTimerMs(vehicle) -= dt;
        if (RadioTimerMs(vehicle) <= 0)
            RadioTimerMs(vehicle) += kRadioTimerPeriodMs;
    }
}

// Binary VA: 0x888240
void CloseAllOpenDoors(Vehicle *vehicle)
{
    for (int32_t i = 0; i < DoorCount(vehicle); ++i)
    {
        if (DoorsEnabledFlag(vehicle) == 0)
            continue;

        DoorEntry &door = DoorEntries(vehicle)[i];
        if (door.state != kDoorStateOpen)
            continue;

        door.state = kDoorStateClosing;
        if (i < DoorCount(vehicle) && door.animController != nullptr)
        {
            sub_85D9E0(
                static_cast<int>(reinterpret_cast<uintptr_t>(vehicle)), // G4_PTR32
                i,
                door.closeAnimId,
                static_cast<int>(reinterpret_cast<uintptr_t>(&sub_860D20))); // G4_PTR32
        }

        if (GetDoorsAndSeatsSound(vehicle->m_seatType, 16) != nullptr)
            PlayDoorCloseSound(vehicle);
    }
}

// Binary VA: 0x8884e0 (migrated from g4r_8884e0)
void PostUpdate(Vehicle *vehicle)
{
    vehicle->m_field55C[4] = 0;
    vehicle->m_field55C[5] = 0;
    vehicle->m_field55C[7] = 0;
    vehicle->m_field55C[6] = 0;

    if (IsAtvTemplate(vehicle) || IsTemplateType6(vehicle))
    {
        const float decay = std::min(std::max(20.0f * vehicle->m_field138, 0.005f), 1.0f);
        LeanInput(vehicle) -= decay * LeanInput(vehicle);
    }
    else
    {
        LeanInput(vehicle) = 0.0f;
    }

    const float throttle = ThrottleInput(vehicle);
    if (throttle > 0.0f)
        vehicle->accelerate(throttle);
    else if (throttle < 0.0f)
        vehicle->brake(-throttle);

    const float steer = SteerInput(vehicle);
    if (steer > 0.0f)
        vehicle->turn(true, steer);
    else if (steer < 0.0f)
        vehicle->turn(false, -steer);

    const float lift = LiftInput(vehicle);
    if (lift != 0.0f)
        vehicle->lift(lift);

    const float tiltRoll = TiltRollInput(vehicle);
    if (tiltRoll != 0.0f)
        vehicle->tilt(TiltPitchInput(vehicle), tiltRoll);

    PrevVehiclePhysicsState(vehicle) = VehiclePhysicsState(vehicle);
    vehicle->m_field88C[17] = vehicle->m_field88C[15];
    reinterpret_cast<float &>(vehicle->m_field88C[15]) = LeanInput(vehicle);

    SteerInput(vehicle) = 0.0f;
    ThrottleInput(vehicle) = 0.0f;
    LiftInput(vehicle) = 0.0f;
    TiltRollInput(vehicle) = 0.0f;

    if (HasAnyOccupant(vehicle)
        && static_cast<float>(vehicle->getSpeed()) >= kDoorAutoCloseSpeedThreshold)
    {
        CloseAllOpenDoors(vehicle);
    }
}

// Binary VA: 0x888850 (migrated from g4r_888850; GCC regparm(1) helper for Vehicle::setLodNodes)
void SetupLodNodes(Vehicle *vehicle)
{
    vehicle->m_field98[1] = static_cast<uint32_t>(sub_5B3FE0(
        static_cast<int>(reinterpret_cast<uintptr_t>(vehicle->m_objManager)), // G4_PTR32
        const_cast<const char **>(&vehicle->m_lodDesc.data)));
    g4_std::string::clear(&vehicle->m_lodDesc, 0, static_cast<int>(CowStringLength(vehicle->m_lodDesc)), 0);

    void **lodNodes = LodNodeArray(vehicle);
    std::memset(lodNodes, 0, kVehicleLodNodeCount * sizeof(void *));

    auto *rootNode = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(G4_VCALL<uint32_t>(vehicle, 168)));

    lodNodes[0] = FindLodNode(rootNode, "car_body", -1);
    lodNodes[1] = FindLodNode(rootNode, "interior", -1);
    lodNodes[2] = FindLodNode(rootNode, "windows", -1);

    int32_t nextWindowSlot = 1;
    for (int32_t i = 0; i < 10; ++i)
    {
        uint32_t *nodeRef = nullptr;
        sub_866F00(reinterpret_cast<uint32_t *>(&nodeRef), rootNode);
        if (nodeRef != nullptr)
        {
            char uidBuf[64];
            std::snprintf(uidBuf, sizeof(uidBuf), "%s%d-node", "windows", i);

            uint32_t *foundRef = nullptr;
            glitch::scene::ISceneNode::getSceneNodeFromUID(
                reinterpret_cast<glitch::scene::ISceneNode::Self *>(&foundRef),
                reinterpret_cast<glitch::scene::ISceneNode::Self *>(nodeRef),
                static_cast<int>(reinterpret_cast<uintptr_t>(uidBuf)));
            void *found = foundRef;
            sub_5EDFE0(&foundRef);

            if (found != nullptr)
            {
                sub_5EDFE0(&nodeRef);
                lodNodes[2 + nextWindowSlot++] = found;
                continue;
            }

            std::snprintf(uidBuf, sizeof(uidBuf), "%s%02d-node", "windows", i);
            foundRef = nullptr;
            glitch::scene::ISceneNode::getSceneNodeFromUID(
                reinterpret_cast<glitch::scene::ISceneNode::Self *>(&foundRef),
                reinterpret_cast<glitch::scene::ISceneNode::Self *>(nodeRef),
                static_cast<int>(reinterpret_cast<uintptr_t>(uidBuf)));
            found = foundRef;
            sub_5EDFE0(&foundRef);
            sub_5EDFE0(&nodeRef);
            if (found != nullptr)
                lodNodes[2 + nextWindowSlot++] = found;
        }
        else
        {
            sub_5EDFE0(&nodeRef);
        }
    }

    lodNodes[12] = FindLodNode(rootNode, "windows_lod", 1);
    lodNodes[13] = FindLodNode(rootNode, "car_body_lod", 2);
    lodNodes[14] = FindLodNode(rootNode, "car_body_lod", 3);
    lodNodes[15] = FindLodNode(rootNode, "wheel_back", -1);
    lodNodes[16] = FindLodNode(rootNode, "wheel_front", -1);
    lodNodes[17] = FindLodNode(rootNode, "wheel_back_left", -1);
    lodNodes[18] = FindLodNode(rootNode, "wheel_back_right", -1);
    lodNodes[19] = FindLodNode(rootNode, "wheel_front_left", -1);
    lodNodes[20] = FindLodNode(rootNode, "wheel_front_right", -1);

    if (vehicle->m_numberOfWheels > 8)
    {
        lodNodes[21] = FindLodNode(rootNode, "wheel_f", -1);
        lodNodes[22] = FindLodNode(rootNode, "wheel_b", -1);
    }
    else
    {
        lodNodes[21] = FindLodNode(rootNode, "wheel", -1);
        lodNodes[22] = nullptr;
    }

    if (rootNode != nullptr && lodNodes[21] == nullptr && vehicle->hasWheels())
    {
        using GlitchString = std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, 0>>;
        alignas(4) uint32_t msgStorage = 0;
        sub_862340(
            &msgStorage,
            "[ARTIST] wheel-node doesn't exist for this vehicle\n\nPlease verify this file:");
        const char *nodeName = reinterpret_cast<const char *>(static_cast<uintptr_t>(G4_VCALL<uint32_t>(rootNode, 96)));
        g4_std::basic_string_char_char_traits_char_SA_77cf59::append(
            reinterpret_cast<GlitchString *>(&msgStorage), nodeName);
        g4_std::basic_string_char_char_traits_char_SA_77cf59::append(
            reinterpret_cast<GlitchString *>(&msgStorage), "\n\n");
        g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy(
            reinterpret_cast<GlitchString *>(&msgStorage));
    }

    vehicle->m_flag13C = true;
    vehicle->onSetLod(0);
}

// Binary VA: 0x8961a0
void ReleaseDriverVfxHandle(Vehicle *vehicle)
{
    if (vehicle->m_handle2D0.ptr != nullptr)
    {
        sub_7B02E0(reinterpret_cast<uint32_t *>(vehicle->m_handle2D0.ptr));
        sub_5F7820(reinterpret_cast<uint32_t *>(&vehicle->m_handle2D0), 0);
    }
}

// Binary VA: 0x89a770
void UpdateVehicleCore(Vehicle *vehicle, int dt)
{
    sub_C16F50(vehicle, dt);
    vehicle->updateCrashed(dt);

    if (vehicle->m_seatCount > 0 && SeatEntries(vehicle)[0].occupant != nullptr)
    {
        if ((VehicleFlags(vehicle) & kVehicleFlag_Driving) == 0
            && (vehicle->m_soundState == 6 || vehicle->m_soundState == 0))
        {
            vehicle->startDriving();
        }
    }
    else
    {
        if (vehicle->m_isEngineAudioActive && vehicle->isStopped())
        {
            vehicle->m_isEngineAudioActive = false;
            vehicle->stopDriving();
        }

        VehicleFlags(vehicle) &= ~kVehicleFlag_ClearOnEmpty;
        vehicle->m_field4A8[2] = 0;
        vehicle->m_field4A8[3] = 0;
        vehicle->m_field4A8[4] = 0;
        vehicle->m_field4A8[5] = 0;
        vehicle->m_field4A8[6] = 0;

        const int32_t seatCount = vehicle->m_seatCount;
        if (!(seatCount > 0 && SeatEntries(vehicle)[0].occupant == GetPlayerCharacter()))
            VehicleFlags(vehicle) |= kVehicleFlag_AiControlled;
    }

    vehicle->UpdateDamage(dt);

    if (IsDisabledOrParkedFlag(vehicle) != 0)
    {
        if ((VehicleFlags(vehicle) & kVehicleFlag_KillOnFlag) != 0)
            vehicle->tagForKill(false);

        if (PendingHornStopFlag(vehicle) != 0)
        {
            StopEmitterWithDefaultParams(&vehicle->m_soundEmitters[kEmitterIndexHorn]);
            PendingHornStopFlag(vehicle) = 0;
        }

        if (IsDisabledOrParkedFlag(vehicle) != 0)
        {
            vehicle->UpdateTransparency(dt);
            auto *sceneNode = reinterpret_cast<glitch::scene::ISceneNode::Self *>(
                static_cast<uintptr_t>(G4_VCALL<uint32_t>(vehicle, 168)));
            glitch::scene::ISceneNode::updateAbsolutePosition(sceneNode, true);
        }
    }

    const bool airborneNow = vehicle->isAirborne();
    uint8_t &wasAirborne = WasAirborneFlag(vehicle);
    if (static_cast<uint8_t>(sub_62F450(0)) != 0
        && vehicle->hasWheels()
        && !airborneNow
        && wasAirborne != 0
        && static_cast<uint8_t>(sub_86BE80(static_cast<int>(reinterpret_cast<uintptr_t>(vehicle)))) != 0
        && (LandingSoundBypassFlag46F(vehicle) != 0
            || vehicle->m_physicsVehicleBody == nullptr
            || G4_VCALL<uint8_t>(vehicle->m_physicsVehicleBody, 32) == 0))
    {
        PlayOneShot2DSound(vehicle->m_tireLandingSound.data, kDefaultSoundParam);
    }
    wasAirborne = airborneNow ? 1 : 0;

    vehicle->UpdateMountedWeapons(dt);
    vehicle->UpdateInputs(dt);
    vehicle->UpdateHandling(dt);
    vehicle->UpdateBanking(dt);
    vehicle->UpdatePassengers(dt);
    vehicle->UpdateCollision(dt);
    vehicle->UpdateMesh(dt);
    vehicle->UpdateGroundDetectionBeforeShadowAndLights(dt);

    const int32_t frameDtMs = *reinterpret_cast<const int32_t *>(
        static_cast<uintptr_t>(dword_20DDDC0) + 1080);
    sub_8712A0(static_cast<int>(reinterpret_cast<uintptr_t>(vehicle)), static_cast<float>(frameDtMs) * 0.001f);

    vehicle->UpdateShadow(dt);
    sub_899A80(static_cast<int>(reinterpret_cast<uintptr_t>(vehicle)), dt);
    vehicle->UpdateTransparency(dt);
    vehicle->UpdateAccelerationApproxSmoothed(dt);
    vehicle->UpdateVFX(!vehicle->ShouldPlayVehicleVFX());
    vehicle->UpdateSounds(dt, false);
    vehicle->UpdateDebugInfo(dt);
    vehicle->PostUpdate(dt);
}

// Binary VA: 0x89bcf0
void PostLoadProperties(Vehicle *vehicle)
{
    auto clampIndex = [](int32_t &field, uint32_t limit) {
        if (field < 0 || static_cast<uint32_t>(field) >= limit)
            field = 0;
    };

    clampIndex(vehicle->m_drivingBehaviorCruising, dword_20D9580);
    clampIndex(vehicle->m_drivingBehaviorReckless, dword_20D9580);
    clampIndex(vehicle->m_spawnInputsPresetNPC, dword_20D9600);
    clampIndex(vehicle->m_spawnInputsPresetVehicle, dword_20D9600);
    clampIndex(vehicle->m_spawnInputsPresetParkedVehicle, dword_20D9600);
    clampIndex(vehicle->m_spawnInputsPresetCopNPC, dword_20D9600);
    clampIndex(vehicle->m_spawnInputsPresetCopCar, dword_20D9600);
    clampIndex(vehicle->m_spawnInputsPresetRoadBlock, dword_20D9600);

    const int32_t wheelCount = vehicle->m_numberOfWheels;
    auto *rawAlloc = reinterpret_cast<uint32_t *>(
        static_cast<uintptr_t>(sub_4EBC30(sizeof(WheelEntry) * static_cast<size_t>(wheelCount) + 4u, 1)));
    *rawAlloc = static_cast<uint32_t>(wheelCount);
    auto *wheels = reinterpret_cast<WheelEntry *>(rawAlloc + 1);

    for (int32_t i = 0; i < wheelCount; ++i)
    {
        WheelEntry &w = wheels[i];
        std::memset(&w, 0, sizeof(w));
        sub_5F7820(&w.fxHandle, 0);
        w.emitter.m_vptr = &off_208D8A8;
        w.emitter.m_emitterId = -1;
        w.emitter.m_groupId = -1;
    }

    vehicle->m_wheelEntries = wheels;
    for (int32_t i = 0; i < vehicle->m_numberOfWheels; ++i)
    {
        WheelEntry tmp{};
        sub_5F7820(&tmp.fxHandle, 0);
        tmp.emitter.m_vptr = &off_208D8A8;
        tmp.emitter.m_emitterId = -1;
        tmp.emitter.m_groupId = -1;

        WheelEntry &dst = WheelEntries(vehicle)[i];
        dst.field00 = tmp.field00;
        sub_5F7820(&dst.fxHandle, static_cast<int>(tmp.fxHandle));
        std::memcpy(dst.field08, tmp.field08, sizeof(dst.field08));
        dst.flag28 = tmp.flag28;
        std::memcpy(dst.field2C, tmp.field2C, sizeof(dst.field2C));
        dst.trailHandle = tmp.trailHandle;
        vox::EmitterHandle::opAssign(AsEmitterHandle(&dst.emitter), AsEmitterHandle(&tmp.emitter));
        vox::EmitterHandle::Destroy(AsEmitterHandle(&tmp.emitter));
        sub_5F7820(&tmp.fxHandle, 0);
    }

    vehicle->SetFlag(256, true);
    sub_891930(static_cast<int>(reinterpret_cast<uintptr_t>(vehicle)), vehicle->m_seatType); // G4_PTR32
    sub_C166A0(vehicle);
    sub_C180F0(vehicle, 2);

    Flag3EC(vehicle) = (vehicle->m_flags & 4u) != 0 ? 1 : 0;
    vehicle->m_interactionRadiusSq *= vehicle->m_interactionRadiusSq;

    const float minDist = static_cast<float>(vehicle->getMinDistance());
    const float elevation = static_cast<float>(vehicle->getElevation());
    float horizDist = static_cast<float>(
        std::sqrt(static_cast<double>(minDist) * minDist - static_cast<double>(elevation) * elevation));
    const float lenSq = elevation * elevation + horizDist * horizDist;
    if (lenSq != 0.0f)
    {
        const float invLen = 1.0f / std::sqrt(lenSq);
        horizDist *= ((lenSq * invLen) * invLen - 3.0f) * (invLen * -0.5f);
    }

    VehicleMovingState(vehicle) = 0;
    CameraElevationAngle(vehicle) = static_cast<float>(
        std::acos(std::fminf(std::fmaxf(horizDist, -1.0f), 1.0f)));

    if (CowStringLength(vehicle->m_explosionAnim) != 0)
    {
        vehicle->loadExplosion(vehicle->m_explosionAnim.data);
    }
    else
    {
        uint32_t *&animObj = ExplosionAnimRef(vehicle);
        uint32_t *prevAnim = animObj;
        animObj = nullptr;
        if (prevAnim != nullptr)
        {
            const int32_t vbaseOff = *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(*prevAnim) - 12u);
            sub_5459C0(reinterpret_cast<uint8_t *>(prevAnim) + vbaseOff);
        }
        vehicle->m_field3BC[1] = 0;
    }

    CleanedStateFlag3E2(vehicle) = 0;
    bool hasTurretWeapon = false;
    if (vehicle->m_weaponTurretOID >= 0
        && static_cast<uint32_t>(vehicle->m_weaponTurretOID) < dword_20D7EA0)
    {
        hasTurretWeapon = true;
    }
    else
    {
        vehicle->m_weaponTurretOID = -1;
    }

    bool hasFixedWeapon = false;
    if (vehicle->m_weaponFixedOID >= 0
        && static_cast<uint32_t>(vehicle->m_weaponFixedOID) < dword_20D7EA0)
    {
        hasFixedWeapon = true;
    }
    else
    {
        vehicle->m_weaponFixedOID = -1;
    }

    if ((hasTurretWeapon || hasFixedWeapon) && TurretController(vehicle) == nullptr)
    {
        void *ctrl = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(0x54u, 1)));
        std::memset(ctrl, 0, 0x54u);
        sub_8ECB50(static_cast<int>(reinterpret_cast<uintptr_t>(ctrl))); // G4_PTR32
        *reinterpret_cast<void **>(ctrl) = &off_2064448;
        TurretController(vehicle) = ctrl;
        G4_VCALL<void>(ctrl, 8);
    }

    if (NoDefaultTurretFlag46C(vehicle) == 0 && TurretController(vehicle) == nullptr)
    {
        void *ctrl = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(0x54u, 1)));
        std::memset(ctrl, 0, 0x54u);
        sub_8ECB50(static_cast<int>(reinterpret_cast<uintptr_t>(ctrl))); // G4_PTR32
        *reinterpret_cast<void **>(ctrl) = &off_2061AA8;
        TurretController(vehicle) = ctrl;
        G4_VCALL<void>(ctrl, 8);
        G4_VCALL<void>(TurretController(vehicle), 20);
    }
}

// Binary VA: 0x8a06b0
void Clean(Vehicle *vehicle)
{
    sub_87AD50(static_cast<int>(reinterpret_cast<uintptr_t>(vehicle))); // G4_PTR32
    vehicle->UpdateVFX(true);

    if (vehicle->m_physicsVehicleBody != nullptr)
    {
        G4_VCALL<void>(vehicle->m_physicsVehicleBody, 4);
        vehicle->m_physicsVehicleBody = nullptr;
    }

    if (vehicle->m_field310 != 0)
    {
        G4_VCALL<void>(reinterpret_cast<void *>(static_cast<uintptr_t>(vehicle->m_field310)), 4);
        vehicle->m_field310 = 0;
    }

    if (static_cast<uint8_t>(sub_520300(&vehicle->m_timer2A0)) != 0 && vehicle->m_timer2A0.m_word08 != 0)
    {
        uint8_t *timerObj = sub_520290(&vehicle->m_timer2A0);
        G4_VCALL<void>(timerObj, 76, 0);
    }

    sub_5F7770(reinterpret_cast<uint32_t *>(&vehicle->m_handle40C), 0);
    VehicleFlags(vehicle) &= ~kVehicleFlag_CleanBit29;
    Flag3F3(vehicle) = 0;

    for (int32_t i = 0; i < vehicle->m_seatCount; ++i)
    {
        SeatEntry &seat = SeatEntries(vehicle)[i];
        sub_5F7770(reinterpret_cast<uint32_t *>(&seat.occupant), 0);
        seat.field04 = 0;
        seat.field08 = 0;
        seat.field0C = 0;
        seat.field10 = 0;
    }

    for (int32_t i = 0; i < DoorCount(vehicle); ++i)
    {
        DoorEntry &door = DoorEntries(vehicle)[i];
        if (door.animController != nullptr)
        {
            auto **cbSlotPtr = reinterpret_cast<AnimCallbackSlot **>(
                static_cast<uintptr_t>(G4_VCALL<uint32_t>(door.animController, 68)));
            AnimCallbackSlot *cbSlot = *cbSlotPtr;
            if (cbSlot != nullptr)
            {
                cbSlot->callbackFn = nullptr;
                cbSlot->userData = nullptr;
            }
        }
        DoorEntry &refreshed = DoorEntries(vehicle)[i];
        refreshed.openAnimId = -1;
        refreshed.closeAnimId = -1;
        refreshed.nodePtr = nullptr;
        refreshed.animController = nullptr;
        sub_5F7770(&refreshed.handle24, 0);
        refreshed.state = kDoorStateClosed;
        refreshed.field14 = 0;
        refreshed.field18 = 0;
        refreshed.flag28 = 0;
    }

    vehicle->removeFromDebugger();
    CleanedStateFlag3E2(vehicle) = 0;

    G4VoxEmitterHandleFull &npcEngineEmitter = vehicle->m_soundEmitters[kEmitterIndexNpcEngine];
    if (IsEmitterValid(&npcEngineEmitter))
    {
        StopEmitterWithDefaultParams(&npcEngineEmitter);
        ReleaseEmitter(&npcEngineEmitter);
    }

    vehicle->Stop();
    DestroyVehicleSounds(vehicle);
    G4_VCALL<void>(vehicle, 284);

    uint32_t **&vecBegin = ManagedObjectVecBegin(vehicle);
    uint32_t **&vecEnd = ManagedObjectVecEnd(vehicle);
    for (size_t i = 0; i < static_cast<size_t>(vecEnd - vecBegin); ++i)
    {
        if (vecBegin[i] != nullptr)
        {
            sub_5D8870(
                static_cast<int>(reinterpret_cast<uintptr_t>(GetVehiclePoolManagerInstance())), // G4_PTR32
                vecBegin[i],
                0);
        }
    }

    for (uint32_t **it = vecBegin; it != vecEnd; ++it)
        sub_8BA270(reinterpret_cast<uint32_t *>(it), 0);

    vecEnd = vecBegin;
}

} // namespace VehicleAudio

// ============================================================================
// Stage 1 temporary ABI bridges for unmigrated external C++ and Recovered/*.c
// callers (remove once callers are migrated to VehicleAudio::*)
// ============================================================================

// Stage 1 temporary ABI bridge for unmigrated sources/Recovered/*.c callers (remove once migrated).
void sub_884390(int a1) { VehicleAudio::PlayHornSound(reinterpret_cast<Vehicle *>(static_cast<uintptr_t>(a1))); }

// Stage 1 temporary ABI bridge for unmigrated external C++ callers (TU09; remove once migrated).
int sub_884420(int a1) { VehicleAudio::SyncSkidSoundVolume(reinterpret_cast<Vehicle *>(static_cast<uintptr_t>(a1))); return 0; }

// Stage 1 temporary ABI bridge for unmigrated external C++/Recovered callers (TU09; remove once migrated).
int sub_884500(int a1) { VehicleAudio::SyncEngineSoundVolume(reinterpret_cast<Vehicle *>(static_cast<uintptr_t>(a1))); return 0; }

// Stage 1 temporary ABI bridge for unmigrated sources/Recovered/*.c callers (remove once migrated).
void sub_884760(uint32_t *a1) { VehicleAudio::PlayDoorCloseSound(reinterpret_cast<Vehicle *>(a1)); }

// Stage 1 temporary ABI bridge for unmigrated external C++/Recovered callers (TU17; remove once migrated).
void sub_884890(int a1, int a2) { VehicleAudio::CloseDoor(reinterpret_cast<Vehicle *>(static_cast<uintptr_t>(a1)), a2); }

// Stage 1 temporary ABI bridge for unmigrated external C++ callers (TU16; remove once migrated).
int sub_884A00(uint32_t *a1) { VehicleAudio::DestroyVehicleSounds(reinterpret_cast<Vehicle *>(a1)); return 0; }

// Stage 1 temporary ABI bridge for unmigrated external C++/Recovered callers (TU17; remove once migrated).
void sub_884AC0(int a1, int a2) { VehicleAudio::OpenDoor(reinterpret_cast<Vehicle *>(static_cast<uintptr_t>(a1)), a2); }

// Stage 1 temporary ABI bridge for unmigrated sources/Recovered/*.c callers (remove once migrated).
void sub_884E20(int a1) { VehicleAudio::StartTankTurretSound(reinterpret_cast<Vehicle *>(static_cast<uintptr_t>(a1))); }

// Stage 1 temporary ABI bridge for unmigrated sources/Recovered/*.c callers (remove once migrated).
void sub_884F40(uint32_t *a1) { VehicleAudio::StartPoliceSiren(reinterpret_cast<Vehicle *>(a1)); }

// Stage 1 temporary ABI bridge for unmigrated sources/Recovered/*.c callers (remove once migrated).
void sub_885100(uint32_t *a1) { VehicleAudio::StartHornLoop(reinterpret_cast<Vehicle *>(a1)); }

// Stage 1 temporary ABI bridge for unmigrated external C++ callers (Vehicle.cpp; remove once migrated).
int sub_885230(int *a1) { VehicleAudio::MenuCleanup(reinterpret_cast<Vehicle *>(a1)); return 0; }

// Stage 1 temporary ABI bridge for unmigrated external C++ callers (Vehicle.cpp/TU16; remove once migrated).
int sub_8852D0(const void *a1) { VehicleAudio::CleanupSounds(const_cast<Vehicle *>(static_cast<const Vehicle *>(a1))); return 0; }

// Stage 1 temporary ABI bridge for unmigrated external C++ callers (TU16; remove once migrated).
int sub_8858F0(int a1) { VehicleAudio::StartDriving(reinterpret_cast<Vehicle *>(static_cast<uintptr_t>(a1))); return 0; }

// Stage 1 temporary ABI bridge for unmigrated external C++ callers (Vehicle.cpp; remove once migrated).
int sub_885BC0(const void *a1) { VehicleAudio::StartTurretPlatformDriving(const_cast<Vehicle *>(static_cast<const Vehicle *>(a1))); return 0; }

// Stage 1 temporary ABI bridge for unmigrated external C++ callers (TU16 phantom long double; remove once migrated).
void sub_885C50(long double /*a1*/, int a2) { VehicleAudio::StopDriving(reinterpret_cast<Vehicle *>(static_cast<uintptr_t>(a2))); }

// Stage 1 temporary ABI bridge for unmigrated external C++ callers (Vehicle.cpp phantom long double; remove once migrated).
void sub_885E00(long double /*a1*/, const void *a2) { VehicleAudio::StopTurretPlatformDriving(const_cast<Vehicle *>(static_cast<const Vehicle *>(a2))); }

// Stage 1 temporary ABI bridge for unmigrated sources/Recovered/*.c callers (remove once migrated).
char sub_885E80(int a1) { VehicleAudio::UpdateSurfaceDriveSound(reinterpret_cast<Vehicle *>(static_cast<uintptr_t>(a1))); return 0; }

// Stage 1 temporary ABI bridge for unmigrated external C++ callers (CameraSubclasses.cpp phantom long double; remove once migrated).
void sub_886660(long double /*a1*/, const void *a2) { VehicleAudio::SyncPlayerRadioHud(const_cast<Vehicle *>(static_cast<const Vehicle *>(a2))); }

// Stage 1 temporary ABI bridge for unmigrated external C++/Recovered callers (TU16; remove once migrated).
char sub_886FE0(int a1, char *a2) { VehicleAudio::UpdateCarSounds(reinterpret_cast<Vehicle *>(static_cast<uintptr_t>(a1)), static_cast<int>(reinterpret_cast<intptr_t>(a2))); return 0; }

// Stage 1 temporary ABI bridge for unmigrated external C++/Recovered callers (TU17; remove once migrated).
int sub_888240(int a1) { VehicleAudio::CloseAllOpenDoors(reinterpret_cast<Vehicle *>(static_cast<uintptr_t>(a1))); return 0; }

// Stage 1 temporary ABI bridge for unmigrated external C++/Recovered callers (TU15; remove once migrated).
int sub_89A770(uint8_t *a1, int a2) { VehicleAudio::UpdateVehicleCore(reinterpret_cast<Vehicle *>(a1), a2); return 0; }

// Stage 1 temporary ABI bridge for unmigrated external C++/Recovered callers (Vehicle.cpp/TU15/TU16; remove once migrated).
int sub_89BCF0(uint32_t *a1) { VehicleAudio::PostLoadProperties(reinterpret_cast<Vehicle *>(a1)); return 0; }

// Stage 1 temporary ABI bridge for unmigrated external C++ callers (Vehicle.cpp/TU16; remove once migrated).
unsigned int sub_8A06B0(const void *a1) { VehicleAudio::Clean(const_cast<Vehicle *>(static_cast<const Vehicle *>(a1))); return 0u; }
