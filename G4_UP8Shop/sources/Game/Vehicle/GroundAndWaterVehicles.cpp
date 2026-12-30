#include "Core/Utils/DecompTypes.h"
#include "GlitchColladaLegacyDecls.h"
#include "GlitchCoreLegacyDecls.h"
#include "GlitchVideoLegacyDecls.h"
#include "Game/Vehicle/GroundAndWaterVehicles.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

// Extracted own-field helpers in TU16_CollisionGrenadesAndSpawn.cpp
void g4_Car_InitOwnFields(uint32_t *self);
void g4_Car_DestroyOwnFields(uint32_t *self);
void g4_Hovercraft_DestroyOwnFields(uint32_t *self);
void g4_Boat_DestroyOwnFields(uint32_t *self);
int  sub_4EBE40(int a1);

extern "C" {
extern uint32_t dword_20D6ED0;
extern uint32_t dword_20D6F00;

// Shared lazy water-material init helpers (Recovered/*.c)
int32_t  g4r_da9bd0(int32_t g4p_a1, uint32_t *g4p_a2, int32_t g4p_a3, char *g4p_a4, int32_t g4p_g4x0);
uint32_t g4r_e4c670(uint32_t *g4p_a1, int32_t g4p_g4x0, int32_t g4p_g4x1, int32_t g4p_g4x2);
void     g4r_e4c230(uint32_t *g4p_this);
int32_t *g4r_f32860(uint32_t *g4p_this, char *g4p_a3);
void     g4r_e4b900(char ****g4p_this);
uint32_t g4r_dac060(uint32_t *g4p_a1);

// Car g4r_* virtual slot callees
char    *g4r_900040(uint32_t **g4p_a1, int32_t g4p_a2);
int32_t  g4r_93b1f0(void **g4p_a1);

// Hovercraft g4r_* virtual slot callees
uint8_t  g4r_8e2d20(int32_t g4p_a1);
char    *g4r_9020a0(uint32_t *g4p_arg0, int32_t g4p_arg4);

// Boat g4r_* virtual slot callees
char    *g4r_901500(uint32_t **g4p_a1, int32_t g4p_a2);
int32_t  g4r_93c8f0(int32_t *g4p_a1);
void     g4r_8ddab0(uint8_t *g4p_a1, int32_t g4p_a2);
void     g4r_935a20(int32_t g4p_a1, int32_t g4p_a2);
}

namespace {

// Exact translation of the lazy custom non-textured material initializer shared by
// Hovercraft::Hovercraft (recovered_havok.c:479913-479990 -> dword_20D6ED0) and
// Boat::Boat (recovered_havok.c:485547-485622 -> dword_20D6F00).
static void InitCustomNonTexturedMaterial(uint32_t &matSlot)
{
    uint32_t dbBuf[16];
    std::memset(dbBuf, 0, sizeof(dbBuf));
    glitch::collada::CColladaDatabase::Construct(
        reinterpret_cast<glitch::collada::CColladaDatabase::Self *>(dbBuf),
        reinterpret_cast<glitch::collada::CColladaDatabase::Self *>(const_cast<char *>("./CustomNonTextured.bdae")),
        nullptr);

    uint32_t *v35 = nullptr;
    uint32_t *v34 = nullptr;
    int32_t v18 = sub_B97E20();
    g4r_da9bd0(
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(&v34)), // G4_PTR32
        dbBuf,
        v18,
        const_cast<char *>("Custom Non Textured No Color Mask"),
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(&v35))); // G4_PTR32

    if (v35 != nullptr)
    {
        int32_t off = *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(*v35 - 16u));
        sub_5459C0(reinterpret_cast<volatile int32_t *>(reinterpret_cast<char *>(v35) + off));
    }

    uint32_t *v33 = nullptr;
    g4r_e4c670(
        reinterpret_cast<uint32_t *>(&v33),
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(&v34)), // G4_PTR32
        0,
        0);

    if (v33 != nullptr)
        __sync_add_and_fetch(reinterpret_cast<volatile int32_t *>(v33), 1);

    uint32_t *oldMat = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(matSlot));
    matSlot = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(v33)); // G4_PTR32
    if (oldMat != nullptr)
    {
        bool was2 = (*oldMat == 2u);
        __sync_synchronize();
        if (was2)
            glitch::video::CMaterial::removeFromRootSceneNode(
                reinterpret_cast<glitch::video::CMaterial::Self *>(oldMat));
        if (__sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(oldMat), -1) == 1)
        {
            g4r_e4c230(oldMat);
            sub_4EBE40(static_cast<int>(reinterpret_cast<uintptr_t>(oldMat))); // G4_PTR32
        }
    }

    if (v33 != nullptr)
    {
        bool was2 = (*v33 == 2u);
        __sync_synchronize();
        if (was2)
            glitch::video::CMaterial::removeFromRootSceneNode(
                reinterpret_cast<glitch::video::CMaterial::Self *>(v33));
        if (__sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(v33), -1) == 1)
        {
            g4r_e4c230(v33);
            sub_4EBE40(static_cast<int>(reinterpret_cast<uintptr_t>(v33))); // G4_PTR32
        }
    }

    uint32_t *v40 = reinterpret_cast<uint32_t *>(
        g4r_f32860(reinterpret_cast<uint32_t *>(const_cast<char *>("default")), nullptr));
    int techId = glitch::video::CMaterialRenderer::getTechniqueID(
        reinterpret_cast<glitch::video::CMaterialRenderer::Self *>(v34),
        reinterpret_cast<const glitch::core::SSharedString::Self *>(&v40));
    if (v40 != nullptr && __sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(v40), -1) == 1)
        glitch::core::detail::SSharedStringHeapEntry::SData::release(reinterpret_cast<const char **>(v40));

    *reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(matSlot) + 8u) = static_cast<uint8_t>(techId);

    if (v34 != nullptr && __sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(v34), -1) == 1)
    {
        g4r_e4b900(reinterpret_cast<char ****>(v34));
        sub_4EBE40(static_cast<int>(reinterpret_cast<uintptr_t>(v34))); // G4_PTR32
    }

    g4r_dac060(dbBuf);
}

// Exact own-field initialization from g4r_930a40 (recovered_havok.c:479860-479998)
// WITHOUT the inlined Car::Car() and WITHOUT overwriting the 4 vptrs.
static void InitHovercraftOwnFields(Hovercraft *self)
{
    uint8_t *base = reinterpret_cast<uint8_t *>(self);
    sub_5201C0(reinterpret_cast<uint32_t *>(base + 6792));
    *reinterpret_cast<int32_t *>(base + 6808) = -1;
    *reinterpret_cast<int32_t *>(base + 6812) = -1;
    *reinterpret_cast<uint32_t *>(base + 6816) = 0;
    *reinterpret_cast<uint32_t *>(base + 6820) = 0;
    *reinterpret_cast<uint32_t *>(base + 6824) = 0;
    *reinterpret_cast<uint32_t *>(base + 6828) = 0;
    *reinterpret_cast<uint32_t *>(base + 6832) = 0;
    *reinterpret_cast<uint32_t *>(base + 6804) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208D8A8)); // G4_PTR32
    sub_86AA60(
        static_cast<int>(reinterpret_cast<uintptr_t>(base + 6836)), // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(base)));       // G4_PTR32
    *reinterpret_cast<uint32_t *>(base + 6900) = 0;
    *reinterpret_cast<uint32_t *>(base + 6904) = 0;
    *reinterpret_cast<uint32_t *>(base + 6908) = 0;
    *reinterpret_cast<uint32_t *>(base + 6912) = 0;
    *reinterpret_cast<uint32_t *>(base + 6916) = 0;
    *reinterpret_cast<uint32_t *>(base + 6920) = 0;
    *reinterpret_cast<uint32_t *>(base + 6924) = 0;
    *reinterpret_cast<uint32_t *>(base + 6928) = 0;
    *reinterpret_cast<uint32_t *>(base + 6932) = 0;
    *reinterpret_cast<uint32_t *>(base + 6936) = 0;
    *reinterpret_cast<uint32_t *>(base + 6940) = 0;
    sub_5F7820(reinterpret_cast<uint32_t *>(base + 6940), 0);
    *reinterpret_cast<uint32_t *>(base + 6944) = 0;
    *reinterpret_cast<uint32_t *>(base + 6948) = 0;
    *reinterpret_cast<uint32_t *>(base + 6952) = 0;
    *reinterpret_cast<uint32_t *>(base + 6956) = 0;
    *reinterpret_cast<uint32_t *>(base + 6960) = 0;
    *reinterpret_cast<uint32_t *>(base + 6972) = 0;
    *reinterpret_cast<uint32_t *>(base + 6976) = 0;
    *reinterpret_cast<uint32_t *>(base + 6980) = 0;
    *reinterpret_cast<uint32_t *>(base + 6984) = 2;

    int v36 = 1048576000;
    int v37 = 1036831949;
    int v38 = 1048576000;
    int v39 = 1065353216;
    sub_6637F0(reinterpret_cast<uint32_t *>(base + 6988), &v36, &v37, &v38, &v39);

    *reinterpret_cast<uint32_t *>(base + 7028) = 0;
    *reinterpret_cast<uint32_t *>(base + 7024) = 0;
    *reinterpret_cast<uint32_t *>(base + 7020) = 0;
    *reinterpret_cast<uint32_t *>(base + 7032) = 0;
    *reinterpret_cast<uint32_t *>(base + 7036) = 0;
    *reinterpret_cast<uint8_t *>(base + 1311) = 1;

    if (dword_20D6ED0 == 0)
        InitCustomNonTexturedMaterial(dword_20D6ED0);

    *reinterpret_cast<uint32_t *>(base + 6848) = 0;
    *reinterpret_cast<uint32_t *>(base + 6852) = 1065353216u;
    *reinterpret_cast<uint32_t *>(base + 6856) = 0;
    *reinterpret_cast<uint32_t *>(base + 7028) = 1157234688u;
    *reinterpret_cast<uint32_t *>(base + 7024) = 1157234688u;
    *reinterpret_cast<uint32_t *>(base + 7020) = 1157234688u;
    *reinterpret_cast<uint32_t *>(base + 7032) = 0;
    *reinterpret_cast<uint32_t *>(base + 7036) = 0;
}

// Exact own-field initialization from g4r_931b30 (recovered_havok.c:485477-485629)
// WITHOUT calling Vehicle::Vehicle() and WITHOUT overwriting the 4 vptrs.
static void InitBoatOwnFields(Boat *self)
{
    uint32_t *v2 = reinterpret_cast<uint32_t *>(self);
    sub_5201C0(v2 + 634);
    v2[638] = static_cast<uint32_t>(-1);
    v2[639] = static_cast<uint32_t>(-1);
    v2[637] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208D8A8)); // G4_PTR32
    v2[640] = 0;
    v2[641] = 0;
    v2[642] = 0;
    v2[643] = 0;
    v2[644] = 0;
    sub_86AA60(
        static_cast<int>(reinterpret_cast<uintptr_t>(v2 + 645)), // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(v2)));      // G4_PTR32
    sub_86AA60(
        static_cast<int>(reinterpret_cast<uintptr_t>(v2 + 661)), // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(v2)));      // G4_PTR32
    v2[677] = 0;
    sub_8B4140(static_cast<int>(reinterpret_cast<uintptr_t>(v2 + 678))); // G4_PTR32
    v2[1215] = 0;
    v2[678] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_20668F8)); // G4_PTR32
    v2[1216] = 0;
    v2[1217] = 0;
    v2[1174] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2058ED0)); // G4_PTR32
    v2[1218] = 0;
    v2[1219] = 0;
    v2[1191] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2058E30)); // G4_PTR32
    v2[1200] = 0;
    v2[1201] = 2139095039u;
    v2[1199] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A200)); // G4_PTR32
    v2[1202] = 2139095039u;
    v2[1203] = 2139095039u;
    v2[1204] = static_cast<uint32_t>(-8388609);
    v2[1205] = static_cast<uint32_t>(-8388609);
    v2[1206] = static_cast<uint32_t>(-8388609);
    v2[1207] = 0;
    v2[1208] = 0;
    v2[1209] = 0;
    v2[1210] = 0;
    v2[1211] = 0;
    v2[1212] = 0;
    v2[1213] = 0;
    v2[1214] = 0;
    v2[1221] = 0;
    v2[1220] = 0;
    v2[1222] = 0;
    v2[1223] = 0;
    v2[1224] = 0;
    v2[1225] = 0;
    v2[1226] = 0;
    v2[1228] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&dword_213B814)); // G4_PTR32
    v2[1227] = 0;
    v2[1229] = 0;
    v2[1230] = 0;
    v2[1231] = 0;
    v2[1232] = 0;
    v2[1233] = 0;
    v2[1234] = 0;
    v2[1235] = 0;
    v2[1236] = 0;
    sub_5F7820(v2 + 1236, 0);
    v2[1237] = 0;
    v2[1238] = 0;
    v2[1239] = 0;
    v2[1240] = 0;
    v2[1241] = 0;

    if (dword_20D6F00 == 0)
        InitCustomNonTexturedMaterial(dword_20D6F00);

    v2[648] = 0;
    v2[649] = 1065353216u;
    v2[650] = 0;
    v2[664] = 0;
    v2[665] = 1065353216u;
    v2[666] = 0;
}

} // namespace

// ============================================================================
// Car
// ============================================================================

Car::Car(const char *className)
    : Vehicle(className)
{
    g4_Car_InitOwnFields(reinterpret_cast<uint32_t *>(this));
}

Car::~Car()
{
    g4_Car_DestroyOwnFields(reinterpret_cast<uint32_t *>(this));
}

void Car::DeclareProperties()
{
    sub_9145A0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

void Car::PostLoadProperties()
{
    sub_8DCE70(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

const void *Car::GetRtti() const
{
    return &dword_20D6EF0;
}

const void *Car::GetRttiStatic()
{
    return &dword_20D6EF0;
}

void Car::WarmUp()
{
    sub_8DCFA0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

void Car::Update(int32_t dt)
{
    sub_9101D0(reinterpret_cast<uint8_t *>(this), dt);
}

void Car::clean()
{
    sub_8DBF70(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

void Car::grabSceneNode(bool load)
{
    g4r_900040(reinterpret_cast<uint32_t **>(this), load ? 1 : 0);
}

void Car::dropSceneNode()
{
    sub_8DCBA0(reinterpret_cast<uint32_t *>(this));
}

void Car::enable()
{
    sub_8DBFA0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

void Car::disable()
{
    sub_8DBFD0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

void Car::_cleanupSounds(bool /*flag*/)
{
    sub_90F4F0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

void Car::SmoothRPMCurveForSound(PhysicsVehicleStatus &st, int32_t dt)
{
    sub_8DDFD0(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(&st)),  // G4_PTR32
        dt);
}

void Car::playDriveSfx(uint32_t /*dt*/)
{
    // 0x8dbd10: nop
}

double Car::GetWheelWidth() const
{
    return static_cast<double>(sub_8DBCD0(static_cast<int>(reinterpret_cast<uintptr_t>(this)))); // G4_PTR32
}

void Car::CreateBody()
{
    g4r_93b1f0(reinterpret_cast<void **>(this));
}

void Car::ChangeHandling(int32_t handling)
{
    sub_8E8990(reinterpret_cast<uint32_t *>(this), handling);
}

void Car::UpdateCollision(int32_t dt)
{
    sub_8DC040(static_cast<int>(reinterpret_cast<uintptr_t>(this)), dt); // G4_PTR32
}

void Car::PostLoad(bool flag)
{
    sub_8DC0E0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), flag ? 1 : 0); // G4_PTR32
}

double Car::getMaxSpeed() const
{
    return static_cast<double>(sub_95F080(static_cast<int>(reinterpret_cast<uintptr_t>(this)))); // G4_PTR32
}

void Car::UpdateVFX(bool flag)
{
    sub_937490(static_cast<int>(reinterpret_cast<uintptr_t>(this)), flag ? 1 : 0); // G4_PTR32
}

void Car::setMaxSpeed(const float &speed)
{
    sub_8DBD20(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        reinterpret_cast<uint32_t *>(const_cast<float *>(&speed)));
}

void Car::setMaxTorque(const float &torque)
{
    sub_8DBD60(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        reinterpret_cast<uint32_t *>(const_cast<float *>(&torque)));
}

void Car::SetupSceneNodeHierarchy()
{
    sub_900410(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

const char *Car::GetAnamorphicMeshHintName() const
{
    return sub_8DBDA0();
}

const char *Car::GetGlowMeshHintName() const
{
    return sub_8DBDC0();
}

void Car::VerifyLayout()
{
    struct Probe : Car { uint8_t tail; };
    static_assert(sizeof(Car) == 0x1a88, "Car sizeof mismatch");
    static_assert(alignof(Car) == 4, "Car alignof mismatch");
    static_assert(offsetof(Probe, tail) == 0x1a88, "Car dsize mismatch");
    static_assert(offsetof(Car, m_carField9E8) == 0x9e8, "Car::m_carField9E8 offset mismatch");
    static_assert(offsetof(Car, m_carEmitter9EC) == 0x9ec, "Car::m_carEmitter9EC offset mismatch");
    static_assert(offsetof(Car, m_physicsCarCInfo) == 0xa0c, "Car::m_physicsCarCInfo offset mismatch");
    static_assert(offsetof(Car, m_vfxFlyingParticlesHitEnergyThreshold) == 0x1a74,
                  "Car::m_vfxFlyingParticlesHitEnergyThreshold offset mismatch");
}

// ============================================================================
// Hovercraft
// ============================================================================

Hovercraft::Hovercraft(const char *className)
    : Car(className)
{
    InitHovercraftOwnFields(this);
}

Hovercraft::~Hovercraft()
{
    g4_Hovercraft_DestroyOwnFields(reinterpret_cast<uint32_t *>(this));
}

void Hovercraft::DeclareProperties()
{
    sub_916E60(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

void Hovercraft::PostLoadProperties()
{
    g4r_8e2d20(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

const void *Hovercraft::GetRtti() const
{
    return &dword_20D6ED4;
}

const void *Hovercraft::GetRttiStatic()
{
    return &dword_20D6ED4;
}

void Hovercraft::Update(int32_t dt)
{
    sub_9107D0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), dt); // G4_PTR32
}

void Hovercraft::grabSceneNode(bool load)
{
    g4r_9020a0(reinterpret_cast<uint32_t *>(this), load ? 1 : 0);
}

void Hovercraft::dropSceneNode()
{
    sub_8DF080(reinterpret_cast<uint32_t *>(this));
}

double Hovercraft::GetMeshUpOffset() const
{
    return static_cast<double>(sub_8DCAC0(reinterpret_cast<float *>(const_cast<Hovercraft *>(this))));
}

void Hovercraft::startDriving()
{
    sub_8DCBD0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

void Hovercraft::stopDriving()
{
    // sub_8DC8D0 has a phantom leading long double parameter in DecompForwardDecls.h
    sub_8DC8D0(0.0L, static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

void Hovercraft::turn(bool flag, float value)
{
    sub_8DC000(static_cast<int>(reinterpret_cast<uintptr_t>(this)), flag ? 1 : 0, value); // G4_PTR32
}

bool Hovercraft::hasWheels() const
{
    return (static_cast<uint32_t>(sub_95F210()) & 0xFFu) != 0;
}

double Hovercraft::getMaxSpeed() const
{
    return static_cast<double>(sub_95F220(static_cast<int>(reinterpret_cast<uintptr_t>(this)))); // G4_PTR32
}

void Hovercraft::UpdateVFX(bool flag)
{
    sub_937D60(static_cast<int>(reinterpret_cast<uintptr_t>(this)), flag ? 1 : 0); // G4_PTR32
}

void Hovercraft::VerifyLayout()
{
    struct Probe : Hovercraft { uint8_t tail; };
    static_assert(sizeof(Hovercraft) == 0x1b80, "Hovercraft sizeof mismatch");
    static_assert(alignof(Hovercraft) == 4, "Hovercraft alignof mismatch");
    static_assert(offsetof(Probe, tail) == 0x1b80, "Hovercraft dsize mismatch");
    static_assert(offsetof(Hovercraft, m_hoverTimer1A88) == 0x1a88, "Hovercraft::m_hoverTimer1A88 offset mismatch");
    static_assert(offsetof(Hovercraft, m_hoverEmitter1A94) == 0x1a94, "Hovercraft::m_hoverEmitter1A94 offset mismatch");
    static_assert(offsetof(Hovercraft, m_hoverPropeller1AB4) == 0x1ab4, "Hovercraft::m_hoverPropeller1AB4 offset mismatch");
    static_assert(offsetof(Hovercraft, m_hoverHandle1B1C) == 0x1b1c, "Hovercraft::m_hoverHandle1B1C offset mismatch");
}

// ============================================================================
// Boat
// ============================================================================

Boat::Boat(const char *className)
    : Vehicle(className)
{
    InitBoatOwnFields(this);
}

Boat::~Boat()
{
    g4_Boat_DestroyOwnFields(reinterpret_cast<uint32_t *>(this));
}

void Boat::DeclareProperties()
{
    sub_9171F0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

void Boat::PostLoadProperties()
{
    sub_8DD080(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

const void *Boat::GetRtti() const
{
    return &dword_20D6F04;
}

const void *Boat::GetRttiStatic()
{
    return &dword_20D6F04;
}

void Boat::WarmUp()
{
    sub_8DC250(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

void Boat::Update(int32_t dt)
{
    sub_8E0610(static_cast<int>(reinterpret_cast<uintptr_t>(this)), dt); // G4_PTR32
}

void Boat::init()
{
    sub_8DBF10(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

void Boat::grabSceneNode(bool load)
{
    g4r_901500(reinterpret_cast<uint32_t **>(this), load ? 1 : 0);
}

void Boat::dropSceneNode()
{
    sub_8DCD40(reinterpret_cast<uint32_t *>(this));
}

int32_t Boat::getProperty(int32_t propId) const
{
    return sub_8DC150(static_cast<int>(reinterpret_cast<uintptr_t>(this)), propId); // G4_PTR32
}

void Boat::SpecialUpdateStatus(PhysicsVehicleStatus &st)
{
    sub_8DCFD0(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        reinterpret_cast<float *>(&st));
}

void Boat::playDriveSfx(uint32_t /*dt*/)
{
    sub_90EA00(reinterpret_cast<uint8_t *>(this));
}

void Boat::startDriving()
{
    sub_8DCC10(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

void Boat::stopDriving()
{
    // sub_8DC910 has a phantom leading long double parameter in DecompForwardDecls.h
    sub_8DC910(0.0L, static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

void Boat::CreateBody()
{
    g4r_93c8f0(reinterpret_cast<int32_t *>(this));
}

bool Boat::hasWheels() const
{
    return (static_cast<uint32_t>(sub_95F020()) & 0xFFu) != 0;
}

void Boat::PostLoad(bool flag)
{
    g4r_8ddab0(reinterpret_cast<uint8_t *>(this), flag ? 1 : 0);
}

double Boat::getMaxSpeed() const
{
    return static_cast<double>(sub_95F030(static_cast<int>(reinterpret_cast<uintptr_t>(this)))); // G4_PTR32
}

void Boat::UpdateVFX(bool flag)
{
    g4r_935a20(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), flag ? 1 : 0); // G4_PTR32
}

void Boat::setMaxSpeed(const float &speed)
{
    sub_8DBC90(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        reinterpret_cast<uint32_t *>(const_cast<float *>(&speed)));
}

void Boat::setMaxTorque(const float &torque)
{
    sub_8DBCB0(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        reinterpret_cast<uint32_t *>(const_cast<float *>(&torque)));
}

void Boat::VerifyLayout()
{
    struct Probe : Boat { uint8_t tail; };
    static_assert(sizeof(Boat) == 0x1368, "Boat sizeof mismatch");
    static_assert(alignof(Boat) == 4, "Boat alignof mismatch");
    static_assert(offsetof(Probe, tail) == 0x1368, "Boat dsize mismatch");
    static_assert(offsetof(Boat, m_boatTimer9E8) == 0x9e8, "Boat::m_boatTimer9E8 offset mismatch");
    static_assert(offsetof(Boat, m_boatEmitter9F4) == 0x9f4, "Boat::m_boatEmitter9F4 offset mismatch");
    static_assert(offsetof(Boat, m_boatPropeller0) == 0xa14, "Boat::m_boatPropeller0 offset mismatch");
    static_assert(offsetof(Boat, m_boatPropeller1) == 0xa54, "Boat::m_boatPropeller1 offset mismatch");
    static_assert(offsetof(Boat, m_physicsBoatCInfo) == 0xa98, "Boat::m_physicsBoatCInfo offset mismatch");
    static_assert(offsetof(Boat, m_boatHandle1350) == 0x1350, "Boat::m_boatHandle1350 offset mismatch");
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_20654A8, _ZTV4Boat, 8); // [ZTV] 0x20654a8
G4_BIND_VTABLE(off_20657F8, _ZTV4Boat, 856); // [ZTV] 0x20657f8
G4_BIND_VTABLE(off_2065808, _ZTV4Boat, 872); // [ZTV] 0x2065808
G4_BIND_VTABLE(off_2065814, _ZTV4Boat, 884); // [ZTV] 0x2065814
G4_BIND_VTABLE(off_2065828, _ZTV3Car, 8); // [ZTV] 0x2065828
G4_BIND_VTABLE(off_2065B78, _ZTV3Car, 856); // [ZTV] 0x2065b78
G4_BIND_VTABLE(off_2065B88, _ZTV3Car, 872); // [ZTV] 0x2065b88
G4_BIND_VTABLE(off_2065B94, _ZTV3Car, 884); // [ZTV] 0x2065b94
G4_BIND_VTABLE(off_2065F48, _ZTV10Hovercraft, 8); // [ZTV] 0x2065f48
G4_BIND_VTABLE(off_2066298, _ZTV10Hovercraft, 856); // [ZTV] 0x2066298
G4_BIND_VTABLE(off_20662A8, _ZTV10Hovercraft, 872); // [ZTV] 0x20662a8
G4_BIND_VTABLE(off_20662B4, _ZTV10Hovercraft, 884); // [ZTV] 0x20662b4
// Bound 12 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
