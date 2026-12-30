#include "Core/Utils/DecompTypes.h"
#include "Game/Vehicle/AirVehicles.h"

#include <cstddef>
#include <cstdint>
#include <new>

// Extracted own-field helpers in TU16_CollisionGrenadesAndSpawn.cpp
void g4_Helicopter_InitOwnFields(uint32_t *self);
void g4_Helicopter_DestroyOwnFields(uint32_t *self);
void g4_Jetpack_InitOwnFields(uint32_t *self);
void g4_Jetpack_DestroyOwnFields(uint32_t *self);
void g4_Airplane_InitOwnFields(uint32_t *self);
void g4_Airplane_DestroyOwnFields(uint32_t *self);

// Extracted own-field helpers in TU15_SceneTweakerAndAudio.cpp
void g4_VTOL_InitOwnFields(uint32_t *self);
void g4_VTOL_DestroyOwnFields(uint32_t *self);

extern "C" {
// Helicopter g4r_* virtual slot callees
char     *g4r_900b60(int32_t g4p_arg0, int32_t g4p_arg4);
float    *g4r_93a3f0(void **g4p_a1);
uint32_t *g4r_8e4fd0(int32_t g4p_a1, int32_t g4p_a2, float g4p_a3);
double    g4r_8e0920(int32_t g4p_a1, float *g4p_a2);
int32_t   g4r_958890(char **g4p_a1);
void      g4r_935a80(int32_t g4p_a5, int32_t g4p_a2);
int32_t   g4r_8e45a0(int32_t g4p_a1, int32_t g4p_a2);

// Jetpack g4r_* virtual slot callees
void      g4r_8ff680(float *g4p_a1, int32_t g4p_a2);
uint32_t *g4r_902970(char *g4p_arg0, int32_t g4p_arg4);
void      g4r_90f7d0(int32_t g4p_a1, char *g4p_a2);
char     *g4r_93e3b0(void **g4p_a1);
double    g4r_8e32b0(int32_t g4p_a1, float *g4p_a2);
double    g4r_8dc960(int32_t g4p_a1, int32_t g4p_a2);
void      g4r_90dd60(int32_t g4p_a1, int32_t g4p_a2, int32_t g4p_a3, int32_t g4p_a4);
void      g4r_936bf0(int32_t *g4p_arg0, int32_t g4p_a2);

// Airplane g4r_* virtual slot callees
uint8_t   g4r_8e2f10(int32_t g4p_a1);
int32_t   g4r_8e04a0(int32_t g4p_a1, int32_t g4p_a2);
char     *g4r_9010a0(uint32_t **g4p_a1, int32_t g4p_a2);
float    *g4r_93cfb0(void **g4p_a1);
uint32_t *g4r_8e51f0(int32_t g4p_a1, int32_t g4p_a2, float g4p_a3);
double    g4r_8e0700(int32_t g4p_a1, float *g4p_a2);
void      g4r_939820(int32_t *g4p_a1, int32_t g4p_a2);

// VTOL g4r_* virtual slot callees
float    *g4r_893ed0(void **g4p_arg0);
int32_t   g4r_863df0(int32_t g4p_a1, int32_t g4p_a2);
void      g4r_89ecc0(int32_t *g4p_a5, int32_t g4p_a2);
}

// ============================================================================
// Helicopter
// ============================================================================

Helicopter::Helicopter(const char *className)
    : Vehicle(className)
{
    g4_Helicopter_InitOwnFields(reinterpret_cast<uint32_t *>(this));
}

Helicopter::~Helicopter()
{
    g4_Helicopter_DestroyOwnFields(reinterpret_cast<uint32_t *>(this));
}

void Helicopter::DeclareProperties()
{
    sub_917D50(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

void Helicopter::PostLoadProperties()
{
    sub_8DCEE0(reinterpret_cast<float *>(this));
}

const void *Helicopter::GetRtti() const
{
    return &dword_20D6EE0;
}

const void *Helicopter::GetRttiStatic()
{
    return &dword_20D6EE0;
}

void Helicopter::WarmUp()
{
    sub_8DC220(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

void Helicopter::Update(int32_t dt)
{
    sub_8DCE10(reinterpret_cast<uint8_t *>(this), dt);
}

void Helicopter::Stop()
{
    sub_8DDB60(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

void Helicopter::grabSceneNode(bool load)
{
    g4r_900b60(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), load ? 1 : 0); // G4_PTR32
}

void Helicopter::dropSceneNode()
{
    sub_8DCCA0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

int32_t Helicopter::getProperty(int32_t propId) const
{
    return sub_8DC120(static_cast<int>(reinterpret_cast<uintptr_t>(this)), propId); // G4_PTR32
}

void Helicopter::InitSounds()
{
    // 0x95f170: nop
}

void Helicopter::UpdateCarSounds(int32_t dt)
{
    sub_90F090(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        reinterpret_cast<char *>(static_cast<uintptr_t>(static_cast<uint32_t>(dt))));
}

void Helicopter::playDriveSfx(uint32_t /*dt*/)
{
    // 0x95f150: nop
}

void Helicopter::startDriving()
{
    sub_90F370(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

void Helicopter::stopDriving()
{
    // sub_90E990 has a phantom leading long double parameter in DecompForwardDecls.h
    sub_90E990(0.0L, reinterpret_cast<uint8_t *>(this));
}

bool Helicopter::isOnGround() const
{
    return sub_95F1C0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

void Helicopter::CreateBody()
{
    g4r_93a3f0(reinterpret_cast<void **>(this));
}

void Helicopter::ResetBodyPosition()
{
    sub_8E84E0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

void Helicopter::UpdateInputs(int32_t dt)
{
    sub_90BF30(static_cast<int>(reinterpret_cast<uintptr_t>(this)), dt); // G4_PTR32
}

int32_t Helicopter::getVelocityDirection() const
{
    return sub_8E0AF0(reinterpret_cast<uint32_t *>(const_cast<Helicopter *>(this)));
}

void Helicopter::setTransparent(bool transparent, float alpha)
{
    g4r_8e4fd0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), transparent ? 1 : 0, alpha); // G4_PTR32
}

bool Helicopter::hasWheels() const
{
    return (static_cast<uint32_t>(sub_95F160()) & 0xFFu) != 0;
}

double Helicopter::ComputeTurn(const G4Vec3f &/*dir*/)
{
    return static_cast<double>(sub_8DBE00());
}

double Helicopter::ComputeTilt(const G4Vec3f &dir)
{
    return g4r_8e0920(
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        const_cast<float *>(&dir.x));
}

double Helicopter::ComputeLift(const G4Vec3f &dir)
{
    return static_cast<double>(sub_8E0C90(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        const_cast<float *>(&dir.x)));
}

double Helicopter::ComputeAcceleration(const Path * /*path*/, bool /*flag*/)
{
    return static_cast<double>(sub_8DBE10());
}

bool Helicopter::isStopped() const
{
    return (static_cast<uint32_t>(sub_8DDA30(static_cast<int>(reinterpret_cast<uintptr_t>(this)))) & 0xFFu) != 0; // G4_PTR32
}

double Helicopter::getMaxSpeed() const
{
    return static_cast<double>(sub_95F180(static_cast<int>(reinterpret_cast<uintptr_t>(this)))); // G4_PTR32
}

int32_t Helicopter::getElevation()
{
    return g4r_958890(reinterpret_cast<char **>(this));
}

void Helicopter::UpdateVFX(bool flag)
{
    g4r_935a80(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), flag ? 1 : 0); // G4_PTR32
}

double Helicopter::GroundCollideRayLength()
{
    return static_cast<double>(sub_95F1B0(static_cast<int>(reinterpret_cast<uintptr_t>(this)))); // G4_PTR32
}

void Helicopter::setMaxSpeed(const float &speed)
{
    sub_8DBE60(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        reinterpret_cast<uint32_t *>(const_cast<float *>(&speed)));
}

void Helicopter::setMaxTorque(const float &torque)
{
    sub_8DBE80(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        reinterpret_cast<uint32_t *>(const_cast<float *>(&torque)));
}

void Helicopter::SetupSceneNodeHierarchy()
{
    sub_8DC1F0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

const char *Helicopter::GetAnamorphicMeshHintName() const
{
    return sub_8DBE20();
}

const char *Helicopter::GetGlowMeshHintName() const
{
    return sub_8DBE40();
}

void Helicopter::UpdateRotors(int32_t dt)
{
    g4r_8e45a0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), dt); // G4_PTR32
}

void Helicopter::vslot211_v182_added(int32_t dt)
{
    sub_8DDF60(static_cast<int>(reinterpret_cast<uintptr_t>(this)), dt); // G4_PTR32
}

bool Helicopter::vslot212_v182_added() const
{
    return sub_8DBDE0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

void Helicopter::VerifyLayout()
{
    struct Probe : Helicopter { uint8_t tail; };
    static_assert(sizeof(Helicopter) == 0x156c, "Helicopter sizeof mismatch");
    static_assert(alignof(Helicopter) == 4, "Helicopter alignof mismatch");
    static_assert(offsetof(Probe, tail) == 0x156c, "Helicopter dsize mismatch");
    static_assert(offsetof(Helicopter, m_heliEmitter9E8) == 0x9e8, "Helicopter::m_heliEmitter9E8 offset mismatch");
    static_assert(offsetof(Helicopter, m_topRotor) == 0xa10, "Helicopter::m_topRotor offset mismatch");
    static_assert(offsetof(Helicopter, m_tailRotor) == 0xa50, "Helicopter::m_tailRotor offset mismatch");
    static_assert(offsetof(Helicopter, m_physicsHeliCInfo) == 0xaac, "Helicopter::m_physicsHeliCInfo offset mismatch");
    static_assert(offsetof(Helicopter, m_vfxWindRadialMinTopRotorSpeed) == 0x1568,
                  "Helicopter::m_vfxWindRadialMinTopRotorSpeed offset mismatch");
}

// ============================================================================
// Jetpack
// ============================================================================

Jetpack::Jetpack(const char *className)
    : Helicopter(className)
{
    g4_Jetpack_InitOwnFields(reinterpret_cast<uint32_t *>(this));
}

Jetpack::~Jetpack()
{
    g4_Jetpack_DestroyOwnFields(reinterpret_cast<uint32_t *>(this));
}

void Jetpack::DeclareProperties()
{
    sub_919050(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

void Jetpack::PostLoadProperties()
{
    sub_8E11D0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

const void *Jetpack::GetRtti() const
{
    return &dword_20D6EC0;
}

const void *Jetpack::GetRttiStatic()
{
    return &dword_20D6EC0;
}

void Jetpack::Update(int32_t dt)
{
    g4r_8ff680(reinterpret_cast<float *>(this), dt);
}

void Jetpack::Stop()
{
    sub_8DDB10(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

void Jetpack::grabSceneNode(bool load)
{
    g4r_902970(reinterpret_cast<char *>(this), load ? 1 : 0);
}

void Jetpack::dropSceneNode()
{
    sub_902700(reinterpret_cast<uint32_t *>(this));
}

bool Jetpack::canDelete() const
{
    return (static_cast<uint32_t>(sub_8DC850(static_cast<int>(reinterpret_cast<uintptr_t>(this)))) & 0xFFu) != 0; // G4_PTR32
}

void Jetpack::SetPosition(const G4Vec3f &pos)
{
    sub_8DC7E0(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        reinterpret_cast<uint32_t *>(const_cast<G4Vec3f *>(&pos)));
}

void Jetpack::UpdateCarSounds(int32_t dt)
{
    g4r_90f7d0(
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        reinterpret_cast<char *>(static_cast<uintptr_t>(static_cast<uint32_t>(dt))));
}

void Jetpack::startDriving()
{
    sub_8E23D0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

void Jetpack::stopDriving()
{
    // sub_934F00 has a phantom leading long double parameter in DecompForwardDecls.h
    sub_934F00(0.0L, reinterpret_cast<uint32_t *>(this));
}

void Jetpack::CreateBody()
{
    g4r_93e3b0(reinterpret_cast<void **>(this));
}

void Jetpack::ResetBodyPosition()
{
    sub_8DCB60(reinterpret_cast<float *>(this));
}

int32_t Jetpack::vslot118_v182_added() const
{
    return sub_95F2D0();
}

void Jetpack::PostUpdate(int32_t /*dt*/)
{
    // 0x95f260: nop
}

bool Jetpack::hasWheels() const
{
    return (static_cast<uint32_t>(sub_95F270()) & 0xFFu) != 0;
}

bool Jetpack::vslot141_v182_added() const
{
    return (static_cast<uint32_t>(sub_95F2C0()) & 0xFFu) != 0;
}

double Jetpack::ComputeTilt(const G4Vec3f &dir)
{
    return g4r_8e32b0(
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        const_cast<float *>(&dir.x));
}

double Jetpack::ComputeLift(const G4Vec3f &dir)
{
    return g4r_8dc960(
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(&dir))); // G4_PTR32
}

bool Jetpack::vslot153_v182_added(int32_t /*a2*/) const
{
    return (static_cast<uint32_t>(sub_95F280()) & 0xFFu) != 0;
}

bool Jetpack::vslot154_v182_added() const
{
    return (static_cast<uint32_t>(sub_95F290()) & 0xFFu) != 0;
}

bool Jetpack::vslot155_v182_added() const
{
    return (static_cast<uint32_t>(sub_95F2A0()) & 0xFFu) != 0;
}

bool Jetpack::vslot156_v182_added() const
{
    return (static_cast<uint32_t>(sub_95F2B0()) & 0xFFu) != 0;
}

void Jetpack::vslot160_v182_added(bool a2, uint8_t a3, bool a4)
{
    g4r_90dd60(
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        a2 ? 1 : 0,
        static_cast<int32_t>(a3),
        a4 ? 1 : 0);
}

double Jetpack::getMaxSpeed() const
{
    return static_cast<double>(sub_95F2E0(static_cast<int>(reinterpret_cast<uintptr_t>(this)))); // G4_PTR32
}

void Jetpack::UpdateVFX(bool flag)
{
    g4r_936bf0(reinterpret_cast<int32_t *>(this), flag ? 1 : 0);
}

void Jetpack::UpdateRotors(int32_t /*dt*/)
{
    // 0x95f250: nop
}

void Jetpack::vslot211_v182_added(int32_t dt)
{
    sub_8E6030(static_cast<int>(reinterpret_cast<uintptr_t>(this)), dt); // G4_PTR32
}

bool Jetpack::vslot212_v182_added() const
{
    // sub_8E66F0 writes LOBYTE(v3) while bit 0x100 of v3 is set -> MUST mask & 0xFFu!
    return (static_cast<uint32_t>(sub_8E66F0(static_cast<int>(reinterpret_cast<uintptr_t>(this)))) & 0xFFu) != 0; // G4_PTR32
}

void Jetpack::VerifyLayout()
{
    struct Probe : Jetpack { uint8_t tail; };
    static_assert(sizeof(Jetpack) == 0x1fa0, "Jetpack sizeof mismatch");
    static_assert(alignof(Jetpack) == 4, "Jetpack alignof mismatch");
    static_assert(offsetof(Probe, tail) == 0x1fa0, "Jetpack dsize mismatch");
    static_assert(offsetof(Jetpack, m_jetPhysicsCInfo) == 0x156c, "Jetpack::m_jetPhysicsCInfo offset mismatch");
    static_assert(offsetof(Jetpack, m_jetWheelInfo) == 0x1d2c, "Jetpack::m_jetWheelInfo offset mismatch");
    static_assert(offsetof(Jetpack, m_pipeMass) == 0x1f9c, "Jetpack::m_pipeMass offset mismatch");
}

// ============================================================================
// Airplane
// ============================================================================

Airplane::Airplane(const char *className)
    : Vehicle(className)
{
    g4_Airplane_InitOwnFields(reinterpret_cast<uint32_t *>(this));
}

Airplane::~Airplane()
{
    g4_Airplane_DestroyOwnFields(reinterpret_cast<uint32_t *>(this));
}

void Airplane::DeclareProperties()
{
    sub_91BB80(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

void Airplane::PostLoadProperties()
{
    g4r_8e2f10(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

const void *Airplane::GetRtti() const
{
    return &dword_20D6F10;
}

const void *Airplane::GetRttiStatic()
{
    return &dword_20D6F10;
}

void Airplane::WarmUp()
{
    sub_8DC280(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

void Airplane::Update(int32_t dt)
{
    g4r_8e04a0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), dt); // G4_PTR32
}

void Airplane::init()
{
    sub_8DBF40(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

void Airplane::Stop()
{
    sub_8DDBF0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

void Airplane::grabSceneNode(bool load)
{
    g4r_9010a0(reinterpret_cast<uint32_t **>(this), load ? 1 : 0);
}

void Airplane::dropSceneNode()
{
    sub_8DCDC0(reinterpret_cast<uint32_t *>(this));
}

int32_t Airplane::getProperty(int32_t propId) const
{
    return sub_8DC180(static_cast<int>(reinterpret_cast<uintptr_t>(this)), propId); // G4_PTR32
}

void Airplane::_cleanupSounds(bool /*flag*/)
{
    sub_90EAE0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

void Airplane::UpdateCarSounds(int32_t /*dt*/)
{
    sub_8DC1B0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

void Airplane::playDriveSfx(uint32_t /*dt*/)
{
    // 0x8dbb20: nop
}

void Airplane::startDriving()
{
    sub_8DCC60(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

void Airplane::stopDriving()
{
    // sub_90ECC0 has a phantom leading long double parameter in DecompForwardDecls.h
    sub_90ECC0(0.0L, reinterpret_cast<uint32_t *>(this));
}

bool Airplane::isOnGround() const
{
    return sub_95F0E0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

double Airplane::GetWheelWidth() const
{
    return static_cast<double>(sub_8DBBD0(static_cast<int>(reinterpret_cast<uintptr_t>(this)))); // G4_PTR32
}

void Airplane::CreateBody()
{
    g4r_93cfb0(reinterpret_cast<void **>(this));
}

void Airplane::ResetBodyPosition()
{
    // 0x8dbb10: nop
}

void Airplane::setTransparent(bool transparent, float alpha)
{
    g4r_8e51f0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), transparent ? 1 : 0, alpha); // G4_PTR32
}

bool Airplane::hasWheels() const
{
    return (static_cast<uint32_t>(sub_95F0D0()) & 0xFFu) != 0;
}

int32_t Airplane::getCameraMode() const
{
    return sub_8DBBC0();
}

double Airplane::ComputeTurn(const G4Vec3f &dir)
{
    return g4r_8e0700(
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        const_cast<float *>(&dir.x));
}

double Airplane::ComputeTilt(const G4Vec3f &dir)
{
    return static_cast<double>(sub_8E0EA0(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        const_cast<float *>(&dir.x)));
}

double Airplane::ComputeAcceleration(const Path * /*path*/, bool /*flag*/)
{
    return static_cast<double>(sub_8DBB90(static_cast<int>(reinterpret_cast<uintptr_t>(this)))); // G4_PTR32
}

double Airplane::getMaxSpeed() const
{
    return static_cast<double>(sub_95F100(static_cast<int>(reinterpret_cast<uintptr_t>(this)))); // G4_PTR32
}

void Airplane::UpdateVFX(bool flag)
{
    g4r_939820(reinterpret_cast<int32_t *>(this), flag ? 1 : 0);
}

void Airplane::setMaxSpeed(const float &speed)
{
    sub_8DBC10(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        reinterpret_cast<uint32_t *>(const_cast<float *>(&speed)));
}

void Airplane::setMaxTorque(const float &torque)
{
    sub_8DBC30(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        reinterpret_cast<uint32_t *>(const_cast<float *>(&torque)));
}

void Airplane::UpdateMaxTorque(bool flag)
{
    sub_8E1970(static_cast<int>(reinterpret_cast<uintptr_t>(this)), flag ? 1 : 0); // G4_PTR32
}

const char *Airplane::GetAnamorphicMeshHintName() const
{
    return sub_8DBC50();
}

const char *Airplane::GetGlowMeshHintName() const
{
    return sub_8DBC70();
}

int32_t Airplane::getPhysicsState() const
{
    return sub_8DBB60(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

bool Airplane::ShouldPlayWingTipVFX() const
{
    return sub_8E0C20(reinterpret_cast<float *>(const_cast<Airplane *>(this)));
}

int32_t Airplane::GetJetEngineStateId() const
{
    return static_cast<int32_t>(sub_8DBB30(static_cast<int>(reinterpret_cast<uintptr_t>(this)))); // G4_PTR32
}

void Airplane::VerifyLayout()
{
    struct Probe : Airplane { uint8_t tail; };
    static_assert(sizeof(Airplane) == 0x18d4, "Airplane sizeof mismatch");
    static_assert(alignof(Airplane) == 4, "Airplane alignof mismatch");
    static_assert(offsetof(Probe, tail) == 0x18d4, "Airplane dsize mismatch");
    static_assert(offsetof(Airplane, m_airEmitters) == 0x9e8, "Airplane::m_airEmitters offset mismatch");
    static_assert(offsetof(Airplane, m_physicsAirCInfo) == 0xb00, "Airplane::m_physicsAirCInfo offset mismatch");
    static_assert(offsetof(Airplane, m_airWheelInfo) == 0x12c0, "Airplane::m_airWheelInfo offset mismatch");
    static_assert(offsetof(Airplane, m_airWheels) == 0x1384, "Airplane::m_airWheels offset mismatch");
    static_assert(offsetof(Airplane, m_propeller) == 0x1894, "Airplane::m_propeller offset mismatch");
}

// ============================================================================
// VTOL
// ============================================================================

VTOL::VTOL(const char *className)
    : Airplane(className)
{
    g4_VTOL_InitOwnFields(reinterpret_cast<uint32_t *>(this));
}

VTOL::~VTOL()
{
    g4_VTOL_DestroyOwnFields(reinterpret_cast<uint32_t *>(this));
}

void VTOL::DeclareProperties()
{
    sub_880B60(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

void VTOL::PostLoadProperties()
{
    sub_89C460(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

const void *VTOL::GetRtti() const
{
    return &dword_20D68C4;
}

const void *VTOL::GetRttiStatic()
{
    return &dword_20D68C4;
}

void VTOL::Update(int32_t dt)
{
    sub_85C8C0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), dt); // G4_PTR32
}

bool VTOL::isOnGround() const
{
    // sub_8AF260 writes LOBYTE(v2) -> mask & 0xFFu!
    return (static_cast<uint32_t>(sub_8AF260(static_cast<int>(reinterpret_cast<uintptr_t>(this)))) & 0xFFu) != 0; // G4_PTR32
}

double VTOL::GetWheelWidth() const
{
    return static_cast<double>(sub_85BA60(static_cast<int>(reinterpret_cast<uintptr_t>(this)))); // G4_PTR32
}

void VTOL::CreateBody()
{
    g4r_893ed0(reinterpret_cast<void **>(this));
}

void VTOL::UpdateInputs(int32_t dt)
{
    g4r_863df0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), dt); // G4_PTR32
}

int32_t VTOL::getVelocityDirection() const
{
    return sub_860840(reinterpret_cast<uint32_t *>(const_cast<VTOL *>(this)));
}

bool VTOL::hasWheels() const
{
    return (static_cast<uint32_t>(sub_8AD510()) & 0xFFu) != 0;
}

int32_t VTOL::getCameraMode() const
{
    return sub_85FBC0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

double VTOL::getMaxSpeed() const
{
    return static_cast<double>(sub_8AD530(static_cast<int>(reinterpret_cast<uintptr_t>(this)))); // G4_PTR32
}

void VTOL::UpdateVFX(bool flag)
{
    g4r_89ecc0(reinterpret_cast<int32_t *>(this), flag ? 1 : 0);
}

double VTOL::GroundCollideRayLength()
{
    return static_cast<double>(sub_8AD520(static_cast<int>(reinterpret_cast<uintptr_t>(this)))); // G4_PTR32
}

void VTOL::UpdateMaxSpeed(bool flag)
{
    sub_861510(static_cast<int>(reinterpret_cast<uintptr_t>(this)), flag ? 1 : 0); // G4_PTR32
}

void VTOL::UpdateMaxTorque(bool flag)
{
    sub_861410(static_cast<int>(reinterpret_cast<uintptr_t>(this)), flag ? 1 : 0); // G4_PTR32
}

int32_t VTOL::getPhysicsState() const
{
    return sub_85BA30(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

bool VTOL::ShouldPlayWingTipVFX() const
{
    // sub_85FC40 writes LOBYTE(v2) with uninitialized upper 24 bits -> MUST mask & 0xFFu!
    return (static_cast<uint32_t>(sub_85FC40(static_cast<int>(reinterpret_cast<uintptr_t>(this)))) & 0xFFu) != 0; // G4_PTR32
}

int32_t VTOL::GetJetEngineStateId() const
{
    return static_cast<int32_t>(sub_85FC00(static_cast<int>(reinterpret_cast<uintptr_t>(this)))); // G4_PTR32
}

void VTOL::vslot213_v182_added(int32_t mode)
{
    sub_86B1A0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), mode); // G4_PTR32
}

void VTOL::VerifyLayout()
{
    struct Probe : VTOL { uint8_t tail; };
    static_assert(sizeof(VTOL) == 0x2574, "VTOL sizeof mismatch");
    static_assert(alignof(VTOL) == 4, "VTOL alignof mismatch");
    static_assert(offsetof(Probe, tail) == 0x2574, "VTOL dsize mismatch");
    static_assert(offsetof(VTOL, m_vtolHeader18D4) == 0x18d4, "VTOL::m_vtolHeader18D4 offset mismatch");
    static_assert(offsetof(VTOL, m_vtolHandle1904) == 0x1904, "VTOL::m_vtolHandle1904 offset mismatch");
    static_assert(offsetof(VTOL, m_vtolHeliCInfo) == 0x1918, "VTOL::m_vtolHeliCInfo offset mismatch");
    static_assert(offsetof(VTOL, m_vtolWheelInfo) == 0x20d8, "VTOL::m_vtolWheelInfo offset mismatch");
    static_assert(offsetof(VTOL, m_vtolWheels) == 0x219c, "VTOL::m_vtolWheels offset mismatch");
    static_assert(offsetof(VTOL, m_vtolMode2570) == 0x2570, "VTOL::m_vtolMode2570 offset mismatch");
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_205E848, _ZTV4VTOL, 8); // [ZTV] 0x205e848
G4_BIND_VTABLE(off_205EBA8, _ZTV4VTOL, 872); // [ZTV] 0x205eba8
G4_BIND_VTABLE(off_205EBB8, _ZTV4VTOL, 888); // [ZTV] 0x205ebb8
G4_BIND_VTABLE(off_205EBC4, _ZTV4VTOL, 900); // [ZTV] 0x205ebc4
G4_BIND_VTABLE(off_2065108, _ZTV8Airplane, 8); // [ZTV] 0x2065108
G4_BIND_VTABLE(off_2065464, _ZTV8Airplane, 868); // [ZTV] 0x2065464
G4_BIND_VTABLE(off_2065474, _ZTV8Airplane, 884); // [ZTV] 0x2065474
G4_BIND_VTABLE(off_2065480, _ZTV8Airplane, 896); // [ZTV] 0x2065480
G4_BIND_VTABLE(off_2065BA8, _ZTV10Helicopter, 8); // [ZTV] 0x2065ba8
G4_BIND_VTABLE(off_2065F04, _ZTV10Helicopter, 868); // [ZTV] 0x2065f04
G4_BIND_VTABLE(off_2065F14, _ZTV10Helicopter, 884); // [ZTV] 0x2065f14
G4_BIND_VTABLE(off_2065F20, _ZTV10Helicopter, 896); // [ZTV] 0x2065f20
G4_BIND_VTABLE(off_20662C8, _ZTV7Jetpack, 8); // [ZTV] 0x20662c8
G4_BIND_VTABLE(off_2066624, _ZTV7Jetpack, 868); // [ZTV] 0x2066624
G4_BIND_VTABLE(off_2066634, _ZTV7Jetpack, 884); // [ZTV] 0x2066634
G4_BIND_VTABLE(off_2066640, _ZTV7Jetpack, 896); // [ZTV] 0x2066640
// Bound 16 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
